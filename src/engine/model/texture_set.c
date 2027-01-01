/* Functions from 0x80015DC8 to 0x8001775C, found by decomp-toolkit. */
#include "common.h"
#include "engine/file/file_format.h"
#include "engine/model/types.h"
#include "engine/memory.h"
#include "engine/gfx/types.h"
#include "engine/gfx/gfx.h"
#include "engine/model/shadow.h"
#include "engine/model/texture_source.h"
#include "engine/file/disc_queue.h"
#include "engine/model/texture_set_link.h"
#include "engine/file/file_data.h"
#include "engine/model/skin_model.h"
#include "engine/system/tex_set.h"

/* A texture source whose textures can be changed by the hooks each time it is used. */
typedef struct TextureSet {
    /* 00 */ TextureSource source;
    /* 1C */ TextureSetHook hooks;    /* start of the list */
    /* 2C */ TextureRef *textures;
    /* 30 */ PaletteRef *palettes;
    /* 34 */ s16 textureCount;
    /* 36 */ s16 paletteCount;
    /* 38 */ TextureRef ownTextures[4]; /* room for lists of up to three */
    /* 58 */ PaletteRef ownPalettes[4];
} TextureSet;


typedef union PaletteColor {
    u16 value;
    struct { u16 format : 1; u16 r : 5; u16 g : 5; u16 b : 5; } rgb;
    struct { u16 format : 1; u16 a : 3; u16 r : 4; u16 g : 4; u16 b : 4; } rgba;
} PaletteColor;

static inline u8 clampPaletteComponent(u32 component) {
    return component > 0xFFU ? 0xFFU : component;
}

extern u8 gTextureSetType[8];
extern void *gTextureSetVtable[];
extern u8 gTextureSetHookVtable[24];
int ModelTextures_QueryType(int, void*, int*);
void *ModelTextures_Init(void *);
void DCFlushRange(void *, u32);
void *memset(void *, int, u32);

/* PaletteData as PaletteCopy_Load reads it */
typedef struct PaletteCopyDesc {
    u16 count;
    u16 unk2;
    u32 format;
    void *data;
    u16 mul;          /* not 0: there are this many times count colours */
    u16 unkE;
} PaletteCopyDesc;

/* A palette that can be changed, and the list with it that a picture uses. */
typedef struct PaletteCopy {
    /* 00 */ PictureList list;      /* of one */
    /* 08 */ void *items[2];
    /* 10 */ PaletteCopyDesc desc;
    /* 20 */ void *buf;
    /* 24 */ u32 size;
} PaletteCopy;

extern u8 gMem1Heap[32];

#pragma cplusplus on
/* a TextureSetHook, with its methods */
struct HookLink {
    HookLink *next;
    void *prevLink;
};
struct HookObject : HookLink {
    virtual void destroy();
    virtual void editLists(intptr_t textures, intptr_t palettes);
    virtual void afterLoad(intptr_t textures, intptr_t palettes);
    virtual void afterDraw();
};
#pragma cplusplus reset

static inline void releaseHandle(void **handle) {
    if (*handle) {
        DeferredFree_Add((void *)*handle);
        *handle = NULL;
    }
}

typedef struct { u8 r, g, b, a; } PaletteRGBA; extern PaletteRGBA Palette_GetColor(const PaletteData *, s32);
void Palette_GetFileColor(void* file, s32 offset, s32 arg2) {
    Palette_GetColor((const PaletteData *)FileData_LoadPalette((intptr_t)file, offset), arg2);
}
/* one RGB5A3 palette entry, read back as an RGBA colour */
#pragma push
#pragma opt_lifetimes off
/* widens a 5-bit component to 8 bits */
static inline u32 Expand5(u32 x) {
    u32 y = x << 3;
    y += x >> 2;
    return y;
}

PaletteRGBA Palette_GetColor(const PaletteData *self, s32 index) {
    const PaletteColor *p = (const PaletteColor *)self->colors;
    u32 b4, b8, r8, r4, g4, g8;
    u16 v;
    PaletteRGBA c;
    if (p != NULL) p += index;
    if (p != NULL) {
        v = p->value;
        if ((v >> 15) & 1) {
            c.a = 0xFF;
            c.r = Expand5((v >> 10) & 0x1F);
            c.g = Expand5((v >> 5) & 0x1F);
            c.b = Expand5(v & 0x1F);
        } else {
            c.a = (v >> 7) & 0xE0;
            r4 = (v >> 8) & 0xF;
            g4 = (v >> 4) & 0xF;
            b4 = v & 0xF;
            r8 = r4 << 4;
            r8 += r4;
            c.r = r8;
            g8 = g4 << 4;
            g8 += g4;
            c.g = g8;
            b8 = b4 << 4;
            b8 += b4;
            c.b = b8;
        }
    } else {
        c.r = c.g = c.b = c.a = 0;
    }
    return c;
}
#pragma pop

void *PaletteCopy_Init(void *arg0) {
    memset(arg0, 0, 8);
    memset(((PaletteCopy *)arg0)->items, 0, 8);
    memset(&((PaletteCopy *)arg0)->desc, 0, 0x10);
    ((PaletteCopy *)arg0)->buf = 0;
    ((PaletteCopy *)arg0)->size = 0;
    return arg0;
}

void *PaletteCopy_Destroy(void *arg0, s32 arg1) {
    if (arg0 != NULL) {
        if (((PaletteCopy *)arg0)->buf != 0) {
            releaseHandle(&((PaletteCopy *)arg0)->buf);
            ((PaletteCopy *)arg0)->buf = 0;
            memset(&((PaletteCopy *)arg0)->desc, 0, 0x10);
            ((PaletteCopy *)arg0)->size = 0;
        }
        memset(arg0, 0, 8);
        memset(((PaletteCopy *)arg0)->items, 0, 8);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void *memcpy(void *, const void *, u32);
s32 PaletteCopy_Load(PaletteCopy *obj, const PaletteCopyDesc *desc)
{
  u32 count = desc->count;
  u32 size;
  u32 *new_var;
  if (count == 0xFFFF)
  {
    count = 0;
  }
  else
  {
    if (desc->mul != 0)
    {
      count = count * desc->mul;
    }
    if (obj && obj)
    {
    }
  }
  size = count * 2;
  new_var = &size;
  obj->buf = Heap_Alloc(gMem1Heap, *new_var, 0x20);
  if (obj->buf == NULL)
  {
    return 0;
  }
  obj->size = *new_var;
  memcpy(&obj->desc, desc, 0x10);
  obj->desc.data = obj->buf;
  memcpy(obj->desc.data, desc->data, *new_var);
  obj->list.count = 1;
  obj->list.items = obj->items;
  obj->items[0] = &obj->desc;
  DCFlushRange(obj->buf, obj->size);
  TexSet_InvalidatePalette(Gfx_GetTextures(gGraphics), &obj->desc);
  return 1;
}

void PaletteCopy_Free(void *arg0) {
    if (((PaletteCopy *)arg0)->buf != 0) {
        releaseHandle(&((PaletteCopy *)arg0)->buf);
        ((PaletteCopy *)arg0)->buf = 0;
        memset(&((PaletteCopy *)arg0)->desc, 0, 0x10);
        ((PaletteCopy *)arg0)->size = 0;
    }
    memset(arg0, 0, 8);
    memset(((PaletteCopy *)arg0)->items, 0, 8);
}

static inline PaletteColor *GetColorEntry(void *o, s32 i) {
    PaletteColor *p = (PaletteColor *)((PaletteCopy *)o)->desc.data;
    if (p != NULL) p += i;
    return p;
}
void PaletteCopy_SetColor(void *arg0, s32 arg1, const u8 *arg2) {
    u32 alpha;
    PaletteColor *p = GetColorEntry(arg0, arg1);
    alpha = arg2[3];
    if (alpha == 0xFF) {
        p->rgb.format = 1;
        p->rgb.r = clampPaletteComponent(arg2[0]) >> 3;
        p->rgb.g = clampPaletteComponent(arg2[1]) >> 3;
        p->rgb.b = clampPaletteComponent(arg2[2]) >> 3;
    } else {
        p->rgba.format = 0;
        p->rgba.a = clampPaletteComponent(alpha) >> 5;
        p->rgba.r = clampPaletteComponent(arg2[0]) >> 4;
        p->rgba.g = clampPaletteComponent(arg2[1]) >> 4;
        p->rgba.b = clampPaletteComponent(arg2[2]) >> 4;
    }
}
/* one RGB5A3 palette entry, read back as an RGBA colour */
#pragma push
#pragma opt_lifetimes off
/* widens a 5-bit component to 8 bits */
static inline u32 Expand5Copy(u32 x) {
    u32 y = x << 3;
    y += x >> 2;
    return y;
}

PaletteRGBA PaletteCopy_GetColor(const PaletteCopy *self, s32 index) {
    const PaletteColor *p = (const PaletteColor *)self->desc.data;
    u32 b4, b8, r8, r4, g4, g8;
    u16 v;
    PaletteRGBA c;
    if (p != NULL) p += index;
    if (p != NULL) {
        v = p->value;
        if ((v >> 15) & 1) {
            c.a = 0xFF;
            c.r = Expand5Copy((v >> 10) & 0x1F);
            c.g = Expand5Copy((v >> 5) & 0x1F);
            c.b = Expand5Copy(v & 0x1F);
        } else {
            c.a = (v >> 7) & 0xE0;
            r4 = (v >> 8) & 0xF;
            g4 = (v >> 4) & 0xF;
            b4 = v & 0xF;
            r8 = r4 << 4;
            r8 += r4;
            c.r = r8;
            g8 = g4 << 4;
            g8 += g4;
            c.g = g8;
            b8 = b4 << 4;
            b8 += b4;
            c.b = b8;
        }
    } else {
        c.r = c.g = c.b = c.a = 0;
    }
    return c;
}
#pragma pop

void PaletteCopy_Upload(void *arg0) {
    DCFlushRange(((PaletteCopy *)arg0)->buf, ((PaletteCopy *)arg0)->size);
    TexSet_InvalidatePalette(Gfx_GetTextures(gGraphics), &((PaletteCopy *)arg0)->desc);
}

intptr_t PaletteCopy_GetPalette(PaletteCopy *arg0) {
    return (intptr_t)&arg0->desc;
}

void fn_80016374(void *arg0) {

}

void* TextureSet_Create(void) {
    void* result = Memory_New(sizeof(TextureSet));
    if ((intptr_t)result != 0) {
        ModelTextures_Init(result);
        ((TextureSet *)result)->source.ref.vtbl = ((u8 *)gTextureSetVtable);
        ((TextureSet *)result)->hooks.next = 0;
        ((TextureSet *)result)->hooks.prevLink = 0;
        ((TextureSet *)result)->hooks.vtbl = (void **)gTextureSetHookVtable;
        ((TextureSet *)result)->hooks.set = 0;
        ((TextureSet *)result)->textures = 0;
        ((TextureSet *)result)->palettes = 0;
        ((TextureSet *)result)->textureCount = 0;
        ((TextureSet *)result)->paletteCount = 0;
    }
    if ((intptr_t)result != 0) {
        ((TextureSet *)result)->source.ref.counted = 1;
        ((TextureSet *)result)->source.ref.refCount += 1;
    }
    return result;
}

int TextureSet_QueryType(int arg0, void *arg1, int *arg2) {
    if (arg1 == gTextureSetType) {
        *arg2 = arg0;
        return 1;
    }
    return ModelTextures_QueryType(arg0, arg1, arg2);
}

s16 TextureSet_GetTextureCount(void *arg0) {
    return ((TextureSet *)arg0)->textureCount;
}

void *TextureSet_GetTexture(void *arg0, s32 arg1) {
    u8 *object = (u8 *)((TextureSet *)arg0)->textures;
    if ((intptr_t)object == 0) return NULL;
    return object + arg1 * 8;
}

void *TextureSet_GetPalette(void *arg0, s32 arg1) {
    u8 *object = (u8 *)((TextureSet *)arg0)->palettes;
    if ((intptr_t)object == 0) return NULL;
    return object + arg1 * 8;
}

__declspec(weak) inline void Link_DetachPrev(ListLink *arg0) {
    ListLink *prev;
    prev = arg0->prev;
    if (prev != NULL) {
        prev->next = NULL;
        arg0->prev = NULL;
    }
}
#pragma cplusplus on
extern "C" u8 gTextureHookVtable[];
/* a TextureSetHook that takes itself out of the list */
struct HookNode {
    HookNode *next;
    HookNode *prev;
    void *vtbl;
    void *owner;
    inline void unlink() {
        HookNode *n;
        HookNode *p;
        p = prev;
        n = next;
        prev = 0;
        next = 0;
        if (p != 0) {
            p->next = n;
        }
        if (n != 0) {
            n->prev = p;
        }
    }
    inline void destroyBase() {
        vtbl = gTextureHookVtable;
        unlink();
    }
    inline void destroy() {
        vtbl = gTextureSetHookVtable;
        if (owner != 0) {
            unlink();
            owner = 0;
        }
        if (this != 0) {
            destroyBase();
        }
    }
};
extern "C" {
    extern u8 gTextureHookVtable[];
    void *ModelTextures_Destroy(void *, s32);
}

#pragma cplusplus reset

#pragma push
#pragma inline_depth(0)
__declspec(weak) inline void Link_SetNext(ListLink *arg0, ListLink *arg1) {
    if (arg0->next != arg1) {
        if (arg0->next != NULL) {
            ListLink *cur = arg0->next;
            Link_DetachPrev(cur);
            Link_SetPrev(cur, arg1);
            Link_SetNext(arg1, cur);
        }
        arg0->next = arg1;
        Link_SetPrev(arg1, arg0);
    }
}
#pragma pop
/* adds a hook at the end of the list of a set */
static inline ListLink *GetLastLink(ListLink *link) {
    while (link->next != NULL) {
        link = link->next;
    }
    return link;
}
#pragma push
#pragma use_lmw_stmw on
#pragma always_inline on
#pragma inline_depth(5)
void TextureSet_AddHook(void *self, TextureSetHook *node) {
    if (node == NULL) {
        return;
    }
    node->set = self;
    Link_SetNext(GetLastLink((ListLink *)&((TextureSet *)self)->hooks), (ListLink *)node);
}
#pragma pop

void TextureSet_RemoveHook(void *arg0, void *arg1) {
    TextureSetHook *next;
    TextureSetHook **prev;

    prev = ((TextureSetHook *)arg1)->prevLink;
    next = ((TextureSetHook *)arg1)->next;
    ((TextureSetHook *)arg1)->prevLink = NULL;
    ((TextureSetHook *)arg1)->next = NULL;
    if (prev != NULL) {
        *prev = next;
    }
    if (next != NULL) {
        next->prevLink = prev;
    }
    ((TextureSetHook *)arg1)->set = 0;
}

#pragma cplusplus on
extern "C" {
s32 TextureSet_SetTextures(void *, intptr_t);
s32 TextureSet_SetPalettes(void *, intptr_t);
void TextureSource_Apply(void *);
void TextureSource_AddImages(void *, intptr_t, intptr_t);
void ModelTextures_AfterDraw(void *);
}

extern "C" void TextureSet_Apply(void *arg0, void *arg1) {
    TextureSource_Apply(arg0);
    if ((intptr_t)((ShapeData *)arg1)->textures != 0) {
        s32 loaded = TextureSet_SetTextures(arg0, (intptr_t)((ShapeData *)arg1)->textures) & 1;
        bool valid = loaded & TextureSet_SetPalettes(arg0, (intptr_t)((ShapeData *)arg1)->palettes);
        void *first = ((TextureSet *)arg0)->textures;
        void *second = ((TextureSet *)arg0)->palettes;
        if (valid) {
            TexSet_Reset(Gfx_GetTextures(gGraphics));
            for (HookObject *node = (HookObject *)((TextureSet *)arg0)->hooks.next; node != 0; node = (HookObject *)node->next) {
                node->editLists((intptr_t)first, (intptr_t)second);
            }
            Gfx_SetLinearFilter(gGraphics, ((TextureSet *)arg0)->source.linearFilter);
            TexSet_AddImages(Gfx_GetTextures(gGraphics), first, second);
            for (HookObject *node = (HookObject *)((TextureSet *)arg0)->hooks.next; node != 0; node = (HookObject *)node->next) {
                node->afterLoad((intptr_t)first, (intptr_t)second);
            }
        } else {
            TextureSource_AddImages(arg0, (intptr_t)((ShapeData *)arg1)->textures, (intptr_t)((ShapeData *)arg1)->palettes);
        }
    }
}

extern "C" void TextureSet_AfterDraw(void *arg0) {
    HookObject *node;
    for (node = (HookObject *)((TextureSet *)arg0)->hooks.next; node != 0; node = (HookObject *)node->next) {
        node->afterDraw();
    }
    ModelTextures_AfterDraw(arg0);
}

#pragma cplusplus reset
/* Copies a texture list into the set; short lists use the room inside the set itself. */
s32 TextureSet_SetTextures(void *arg0, intptr_t arg1) {
    u32 PairList_Count(void *);
    TextureSet *self = arg0;
    TextureRef *source = (TextureRef *)arg1;
    s32 i;
    u32 count = PairList_Count(source);

    if (self->textures != 0 && count != PairList_Count(self->textures)) {
        if (self->textures == self->ownTextures) {
            self->textures = 0;
        } else if (self->textures != 0) {
            Memory_DeleteArray(self->textures);
            self->textures = 0;
        }
        self->textureCount = 0;
    }
    if (self->textures == 0) {
        if (count + 1 <= 4) {
            self->textures = self->ownTextures;
        } else {
            self->textures = Memory_NewArray((count + 1) * sizeof(TextureRef));
        }
        if (self->textures == 0) {
            return 0;
        }
        memset(self->textures, 0, (count + 1) * sizeof(TextureRef));
        self->textureCount = count;
    }
    {
    s32 n = self->textureCount;
    TextureRef *slot = self->textures;
    for (; n > 0; n--) {
        slot->texture = source->texture;
        slot++;
        source++;
    }
    }
    return 1;
}

s32 TextureSet_SetPalettes(void *arg0, intptr_t arg1) {
    u32 PairList_Count2(void *);
    TextureSet *self = arg0;
    PaletteRef *source = (PaletteRef *)arg1;
    s32 i;
    u32 count = PairList_Count2(source);

    if (self->palettes != 0 && count != PairList_Count2(self->palettes)) {
        if (self->palettes == self->ownPalettes) {
            self->palettes = 0;
        } else if (self->palettes != 0) {
            Memory_DeleteArray(self->palettes);
            self->palettes = 0;
        }
        self->paletteCount = 0;
    }
    if (self->palettes == 0) {
        if (count + 1 <= 4) {
            self->palettes = self->ownPalettes;
        } else {
            self->palettes = Memory_NewArray((count + 1) * sizeof(PaletteRef));
        }
        if (self->palettes == 0) {
            return 0;
        }
        memset(self->palettes, 0, (count + 1) * sizeof(PaletteRef));
        self->paletteCount = count;
    }
    {
    s32 n = self->paletteCount;
    PaletteRef *slot = self->palettes;
    for (; n > 0; n--) {
        slot->palette = source->palette;
        slot++;
        source++;
    }
    }
    return 1;
}
#pragma cplusplus on

extern "C" void *TextureSet_Destroy(TextureSet *self, s32 arg1) {
    if (self != 0) {
        self->source.ref.vtbl = (void *)gTextureSetVtable;
        while (self->hooks.next != 0) {
            HookNode *node = (HookNode *)self->hooks.next;
            node->owner = 0;
            node = (HookNode *)self->hooks.next;
            node->unlink();
        }
        if (self->textures == self->ownTextures) {
            self->textures = 0;
        } else if (self->textures != 0) {
            Memory_DeleteArray(self->textures);
            self->textures = 0;
        }
        if (self->palettes == self->ownPalettes) {
            self->palettes = 0;
        } else if (self->palettes != 0) {
            Memory_DeleteArray(self->palettes);
            self->palettes = 0;
        }
        {
            HookNode *list = (HookNode *)&self->hooks;
            if (list != 0) {
                list->vtbl = gTextureSetHookVtable;
                if (list->owner != 0) {
                    {
                        HookNode *n;
                        HookNode *p;
                        p = list->prev;
                        n = list->next;
                        list->prev = 0;
                        list->next = 0;
                        if (p != 0) {
                            p->next = n;
                        }
                        if (n != 0) {
                            n->prev = p;
                        }
                    }
                    list->owner = 0;
                }
                if (list != 0) {
                    list->vtbl = gTextureHookVtable;
                    {
                        HookNode *n;
                        HookNode *p;
                        p = list->prev;
                        n = list->next;
                        list->prev = 0;
                        list->next = 0;
                        if (p != 0) {
                            p->next = n;
                        }
                        if (n != 0) {
                            n->prev = p;
                        }
                    }
                }
            }
        }
        ModelTextures_Destroy(self, 0);
        if (arg1 > 0) {
            Memory_Delete(self);
        }
    }
    return self;
}

#pragma cplusplus reset

void *gTextureSetVtable[14] = {
    0, 0, (void *)RefObject_Release, (void *)TextureSet_QueryType, (void *)TextureSet_Destroy, (void *)TextureSet_Apply, (void *)TextureSet_AfterDraw,
    (void *)TextureSet_GetTextureCount, (void *)TextureSet_GetTexture, (void *)TextureSet_GetPalette, (void *)TextureSource_SetLinearFilter, (void *)fn_8005F444,
    (void *)fn_8005F454, (void *)TextureSource_SetMatrix
};
