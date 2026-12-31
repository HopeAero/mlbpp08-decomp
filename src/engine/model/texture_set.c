/* Functions from 0x80015DC8 to 0x8001775C, found by decomp-toolkit. */
#include "common.h"

typedef union Unk8001614CColor {
    u16 value;
    struct { u16 format : 1; u16 r : 5; u16 g : 5; u16 b : 5; } rgb;
    struct { u16 format : 1; u16 a : 3; u16 r : 4; u16 g : 4; u16 b : 4; } rgba;
} Unk8001614CColor;

static inline u8 clampPaletteComponent(u32 component) {
    return component > 0xFFU ? 0xFFU : component;
}

extern u8 gTextureSetType[8];
extern void *lbl_801467D8[];
extern u8 lbl_80145FF0[24];
int ModelTextures_QueryType(int, void*, int*);
void* Memory_New(s32);
void ModelTextures_Init(void*);
void DCFlushRange(void *, u32);
void *memset(void *, int, u32);
void DeferredFree_Add(s32);
void TexSet_InvalidateAll_80053918(s32, void *);
s32 Gfx_GetTextures(s32);
extern s32 gGraphics;

typedef struct Unk80015FD4Desc {
    u16 count;
    u16 unk2;
    u32 unk4;
    void *data;
    u16 mul;
    u16 unkE;
} Unk80015FD4Desc;

typedef struct Unk80015FD4Obj {
    s32 unk0;
    void *unk4;
    void *unk8;
    s32 unkC;
    Unk80015FD4Desc desc;
    void *buf;
    u32 size;
} Unk80015FD4Obj;

extern u8 gMem1Heap[32];
extern void *Heap_Alloc(void *, s32, s32);

#pragma cplusplus on
struct Node80016780Base {
    Node80016780Base *next;
    int unk4;
};
struct Node80016780 : Node80016780Base {
    virtual void vf08();
    virtual void vf0C(s32 first, s32 second);
    virtual void vf10(s32 first, s32 second);
    virtual void vf14();
};
#pragma cplusplus reset

static inline void releaseHandle(void **handle) {
    if (*handle) {
        DeferredFree_Add((s32)*handle);
        *handle = NULL;
    }
}

extern void* FileData_LoadPalette(void*, s32);
typedef struct { u8 r, g, b, a; } Color_80015DFC; struct Palette_80015DFC; extern Color_80015DFC Palette_GetColor(const struct Palette_80015DFC *, s32);
void Palette_GetFileColor(void* arg0, s32 arg1, s32 arg2) {
    Palette_GetColor((const struct Palette_80015DFC *)FileData_LoadPalette(arg0, arg1), arg2);
}
/* one RGB5A3 palette entry, read back as an RGBA colour */
#pragma push
#pragma opt_lifetimes off
typedef struct Palette_80015DFC {
    u8 pad0[8];
    const Unk8001614CColor *data;
} Palette_80015DFC;

/* widens a 5-bit component to 8 bits */
static inline u32 expand5_80015DFC(u32 x) {
    u32 y = x << 3;
    y += x >> 2;
    return y;
}

Color_80015DFC Palette_GetColor(const Palette_80015DFC *self, s32 index) {
    const Unk8001614CColor *p = self->data;
    u32 b4, b8, r8, r4, g4, g8;
    u16 v;
    Color_80015DFC c;
    if (p != NULL) p += index;
    if (p != NULL) {
        v = p->value;
        if ((v >> 15) & 1) {
            c.a = 0xFF;
            c.r = expand5_80015DFC((v >> 10) & 0x1F);
            c.g = expand5_80015DFC((v >> 5) & 0x1F);
            c.b = expand5_80015DFC(v & 0x1F);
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


void Memory_Delete(void *);
void *PaletteCopy_Init(void *arg0) {
    memset(arg0, 0, 8);
    memset((u8 *)arg0 + 8, 0, 8);
    memset((u8 *)arg0 + 0x10, 0, 0x10);
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    return arg0;
}

void *PaletteCopy_Destroy(void *arg0, s32 arg1) {
    if (arg0 != NULL) {
        if (M2C_FIELD(arg0, s32 *, 0x20) != 0) {
            releaseHandle(&M2C_FIELD(arg0, void **, 0x20));
            M2C_FIELD(arg0, s32 *, 0x20) = 0;
            memset((u8 *)arg0 + 0x10, 0, 0x10);
            M2C_FIELD(arg0, s32 *, 0x24) = 0;
        }
        memset(arg0, 0, 8);
        memset((u8 *)arg0 + 8, 0, 8);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void *memcpy(void *, const void *, u32);
s32 PaletteCopy_Load(Unk80015FD4Obj *obj, const Unk80015FD4Desc *desc)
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
  obj->unk0 = 1;
  obj->unk4 = &obj->unk8;
  obj->unk8 = &obj->desc;
  DCFlushRange(obj->buf, obj->size);
  TexSet_InvalidateAll_80053918(Gfx_GetTextures(gGraphics), &obj->desc);
  return 1;
}

void PaletteCopy_Free(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x20) != 0) {
        releaseHandle(&M2C_FIELD(arg0, void **, 0x20));
        M2C_FIELD(arg0, s32 *, 0x20) = 0;
        memset((u8 *)arg0 + 0x10, 0, 0x10);
        M2C_FIELD(arg0, s32 *, 0x24) = 0;
    }
    memset(arg0, 0, 8);
    memset((u8 *)arg0 + 8, 0, 8);
}

static inline Unk8001614CColor *get8001614C(void *o, s32 i) {
    Unk8001614CColor *p = M2C_FIELD(o, Unk8001614CColor **, 0x18);
    if (p != NULL) p += i;
    return p;
}
void PaletteCopy_SetColor(void *arg0, s32 arg1, const u8 *arg2) {
    u32 alpha;
    Unk8001614CColor *p = get8001614C(arg0, arg1);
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
typedef struct Color_80016264 { u8 r, g, b, a; } Color_80016264;
typedef struct Palette_80016264 {
    u8 pad0[0x18];
    const Unk8001614CColor *data;
} Palette_80016264;

/* widens a 5-bit component to 8 bits */
static inline u32 expand5_80016264(u32 x) {
    u32 y = x << 3;
    y += x >> 2;
    return y;
}

Color_80016264 PaletteCopy_GetColor(const Palette_80016264 *self, s32 index) {
    const Unk8001614CColor *p = self->data;
    u32 b4, b8, r8, r4, g4, g8;
    u16 v;
    Color_80016264 c;
    if (p != NULL) p += index;
    if (p != NULL) {
        v = p->value;
        if ((v >> 15) & 1) {
            c.a = 0xFF;
            c.r = expand5_80016264((v >> 10) & 0x1F);
            c.g = expand5_80016264((v >> 5) & 0x1F);
            c.b = expand5_80016264(v & 0x1F);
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
    DCFlushRange(M2C_FIELD(arg0, void **, 0x20), M2C_FIELD(arg0, u32 *, 0x24));
    TexSet_InvalidateAll_80053918(Gfx_GetTextures(gGraphics), (u8 *)arg0 + 0x10);
}

s32 PaletteCopy_GetPalette(s32 arg0) {
    return arg0 + 0x10;
}

void fn_80016374(void) {

}

void* TextureSet_Create(void) {
    void* result = Memory_New(0x78);
    if ((s32)result != 0) {
        ModelTextures_Init(result);
        M2C_FIELD(result, void**, 0) = ((u8 *)lbl_801467D8);
        M2C_FIELD(result, s32*, 0x1C) = 0;
        M2C_FIELD(result, s32*, 0x20) = 0;
        M2C_FIELD(result, void**, 0x24) = lbl_80145FF0;
        M2C_FIELD(result, s32*, 0x28) = 0;
        M2C_FIELD(result, s32*, 0x2C) = 0;
        M2C_FIELD(result, s32*, 0x30) = 0;
        M2C_FIELD(result, s16*, 0x34) = 0;
        M2C_FIELD(result, s16*, 0x36) = 0;
    }
    if ((s32)result != 0) {
        M2C_FIELD(result, s8*, 4) = 1;
        M2C_FIELD(result, s32*, 8) += 1;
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
    return M2C_FIELD(arg0, s16 *, 0x34);
}

void *TextureSet_GetTexture(void *arg0, s32 arg1) {
    u8 *object = M2C_FIELD(arg0, u8 **, 0x2C);
    if ((s32)object == 0) return NULL;
    return object + arg1 * 8;
}

void *TextureSet_GetPalette(void *arg0, s32 arg1) {
    u8 *object = M2C_FIELD(arg0, u8 **, 0x30);
    if ((s32)object == 0) return NULL;
    return object + arg1 * 8;
}

typedef struct Link80016CDC {
    struct Link80016CDC *next;
    struct Link80016CDC *prev;
} Link80016CDC;

void Link_SetPrev(Link80016CDC *arg0, Link80016CDC *arg1);
static void Link_DetachPrev(Link80016CDC *arg0);

static inline void Link_DetachPrev(Link80016CDC *arg0) {
    Link80016CDC *prev;
    prev = arg0->prev;
    if (prev != NULL) {
        prev->next = NULL;
        arg0->prev = NULL;
    }
}
/* copies a texture list into the material; short lists use the room inside the material itself */
typedef struct Slot_800167E0 {
    s32 texture;
    s32 extra;
} Slot_800167E0;
typedef struct Material_800167E0 {
    u8 pad0[0x2C];
    Slot_800167E0 *slots;
    Slot_800167E0 *otherSlots;
    s16 slotCount;
    s16 otherCount;
    Slot_800167E0 ownSlots[4];
    Slot_800167E0 ownOtherSlots[4];
} Material_800167E0;
s32 TextureSet_SetTextures(void *arg0, s32 arg1) {
    u32 PairList_Count(void *);
    void Memory_DeleteArray(void *);
    void *Memory_NewArray(u32);
    Material_800167E0 *self = arg0;
    Slot_800167E0 *source = (Slot_800167E0 *)arg1;
    s32 i;
    u32 count = PairList_Count(source);

    if (self->slots != 0 && count != PairList_Count(self->slots)) {
        if (self->slots == self->ownSlots) {
            self->slots = 0;
        } else if (self->slots != 0) {
            Memory_DeleteArray(self->slots);
            self->slots = 0;
        }
        self->slotCount = 0;
    }
    if (self->slots == 0) {
        if (count + 1 <= 4) {
            self->slots = self->ownSlots;
        } else {
            self->slots = Memory_NewArray((count + 1) * sizeof(Slot_800167E0));
        }
        if (self->slots == 0) {
            return 0;
        }
        memset(self->slots, 0, (count + 1) * sizeof(Slot_800167E0));
        self->slotCount = count;
    }
    {
    s32 n = self->slotCount;
    Slot_800167E0 *slot = self->slots;
    for (; n > 0; n--) {
        slot->texture = source->texture;
        slot++;
        source++;
    }
    }
    return 1;
}
/* copies the second texture list into the material; short lists use the room inside the material itself */
typedef struct Slot_8001698C {
    s32 texture;
    s32 extra;
} Slot_8001698C;
typedef struct Material_8001698C {
    u8 pad0[0x2C];
    Slot_8001698C *slots;
    Slot_8001698C *otherSlots;
    s16 slotCount;
    s16 otherCount;
    Slot_8001698C ownSlots[4];
    Slot_8001698C ownOtherSlots[4];
} Material_8001698C;
s32 TextureSet_SetPalettes(void *arg0, s32 arg1) {
    u32 PairList_Count2(void *);
    void Memory_DeleteArray(void *);
    void *Memory_NewArray(u32);
    Material_8001698C *self = arg0;
    Slot_8001698C *source = (Slot_8001698C *)arg1;
    s32 i;
    u32 count = PairList_Count2(source);

    if (self->otherSlots != 0 && count != PairList_Count2(self->otherSlots)) {
        if (self->otherSlots == self->ownOtherSlots) {
            self->otherSlots = 0;
        } else if (self->otherSlots != 0) {
            Memory_DeleteArray(self->otherSlots);
            self->otherSlots = 0;
        }
        self->otherCount = 0;
    }
    if (self->otherSlots == 0) {
        if (count + 1 <= 4) {
            self->otherSlots = self->ownOtherSlots;
        } else {
            self->otherSlots = Memory_NewArray((count + 1) * sizeof(Slot_8001698C));
        }
        if (self->otherSlots == 0) {
            return 0;
        }
        memset(self->otherSlots, 0, (count + 1) * sizeof(Slot_8001698C));
        self->otherCount = count;
    }
    {
    s32 n = self->otherCount;
    Slot_8001698C *slot = self->otherSlots;
    for (; n > 0; n--) {
        slot->texture = source->texture;
        slot++;
        source++;
    }
    }
    return 1;
}
#pragma cplusplus on
extern "C" u8 lbl_80146008[];
struct Link_80016B38 {
    Link_80016B38 *next;
    Link_80016B38 *prev;
    void *vtbl;
    void *owner;
    inline void unlink() {
        Link_80016B38 *n;
        Link_80016B38 *p;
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
        vtbl = lbl_80146008;
        unlink();
    }
    inline void destroy() {
        vtbl = lbl_80145FF0;
        if (owner != 0) {
            unlink();
            owner = 0;
        }
        if (this != 0) {
            destroyBase();
        }
    }
};
typedef struct Material_80016B38 {
    void *vtbl;
    u8 pad4[0x18];
    Link_80016B38 list;
    void *slots;
    void *otherSlots;
    s16 slotCount;
    s16 otherCount;
    u8 ownSlots[0x20];
    u8 ownOtherSlots[0x20];
} Material_80016B38;
extern "C" {
    extern u8 lbl_80146008[];
    void Memory_DeleteArray(void *);
    void *ModelTextures_Destroy(void *, s32);
}
extern "C" void *TextureSet_Destroy(Material_80016B38 *self, s32 arg1) {
    if (self != 0) {
        self->vtbl = ((u8 *)lbl_801467D8);
        while (self->list.next != 0) {
            Link_80016B38 *node = self->list.next;
            node->owner = 0;
            node = self->list.next;
            node->unlink();
        }
        if (self->slots == self->ownSlots) {
            self->slots = 0;
        } else if (self->slots != 0) {
            Memory_DeleteArray(self->slots);
            self->slots = 0;
        }
        if (self->otherSlots == self->ownOtherSlots) {
            self->otherSlots = 0;
        } else if (self->otherSlots != 0) {
            Memory_DeleteArray(self->otherSlots);
            self->otherSlots = 0;
        }
        {
            Link_80016B38 *list = &self->list;
            if (list != 0) {
                list->vtbl = lbl_80145FF0;
                if (list->owner != 0) {
                    {
                        Link_80016B38 *n;
                        Link_80016B38 *p;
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
                    list->vtbl = lbl_80146008;
                    {
                        Link_80016B38 *n;
                        Link_80016B38 *p;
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



#pragma push
#pragma inline_depth(0)
static inline void Link_SetNext(Link80016CDC *arg0, Link80016CDC *arg1) {
    if (arg0->next != arg1) {
        if (arg0->next != NULL) {
            Link80016CDC *cur = arg0->next;
            Link_DetachPrev(cur);
            Link_SetPrev(cur, arg1);
            Link_SetNext(arg1, cur);
        }
        arg0->next = arg1;
        Link_SetPrev(arg1, arg0);
    }
}
#pragma pop
/* adds a node at the end of a list; the list becomes its owner */
typedef struct Node_80016474 {
    Link80016CDC link;
    void *vtbl;
    void *owner;
} Node_80016474;
static inline Link80016CDC *Last_80016474(Link80016CDC *link) {
    while (link->next != NULL) {
        link = link->next;
    }
    return link;
}
#pragma push
#pragma use_lmw_stmw on
#pragma always_inline on
#pragma inline_depth(5)
void TextureSet_AddHook(void *self, Node_80016474 *node) {
    if (node == NULL) {
        return;
    }
    node->owner = self;
    Link_SetNext(Last_80016474((Link80016CDC *)((u8 *)self + 0x1C)), &node->link);
}
#pragma pop


void TextureSet_RemoveHook(void *arg0, void *arg1) {
    void *next;
    void **prev;

    prev = M2C_FIELD(arg1, void ***, 4);
    next = M2C_FIELD(arg1, void **, 0);
    M2C_FIELD(arg1, void **, 4) = NULL;
    M2C_FIELD(arg1, void **, 0) = NULL;
    if ((s32)prev != 0) {
        *prev = next;
    }
    if ((s32)next != 0) {
        M2C_FIELD(next, void ***, 4) = prev;
    }
    M2C_FIELD(arg1, s32 *, 0xC) = 0;
}

#pragma cplusplus on
extern "C" {
s32 TextureSet_SetTextures(void *, s32);
s32 TextureSet_SetPalettes(void *, s32);
void Gfx_SetLinearFilter(s32, s32);
void TexSet_Reset(s32);
void TexSet_AddImages(s32, s32, s32);
void TextureSource_Apply(void *);
void TextureSource_AddImages(void *, s32, s32);
void ModelTextures_AfterDraw(void *);
}

extern "C" void TextureSet_Apply(void *arg0, void *arg1) {
    TextureSource_Apply(arg0);
    if (M2C_FIELD(arg1, s32 *, 8) != 0) {
        s32 loaded = TextureSet_SetTextures(arg0, M2C_FIELD(arg1, s32 *, 8)) & 1;
        bool valid = loaded & TextureSet_SetPalettes(arg0, M2C_FIELD(arg1, s32 *, 0xC));
        s32 first = M2C_FIELD(arg0, s32 *, 0x2C);
        s32 second = M2C_FIELD(arg0, s32 *, 0x30);
        if (valid) {
            TexSet_Reset(Gfx_GetTextures(gGraphics));
            for (Node80016780 *node = M2C_FIELD(arg0, Node80016780 **, 0x1C); node != 0; node = (Node80016780 *)node->next) {
                node->vf0C(first, second);
            }
            Gfx_SetLinearFilter(gGraphics, (M2C_FIELD(arg0, u8 *, 0x10) >> 7) & 1);
            TexSet_AddImages(Gfx_GetTextures(gGraphics), first, second);
            for (Node80016780 *node = M2C_FIELD(arg0, Node80016780 **, 0x1C); node != 0; node = (Node80016780 *)node->next) {
                node->vf10(first, second);
            }
        } else {
            TextureSource_AddImages(arg0, M2C_FIELD(arg1, s32 *, 8), M2C_FIELD(arg1, s32 *, 0xC));
        }
    }
}

extern "C" void TextureSet_AfterDraw(void *arg0) {
    Node80016780 *node;
    for (node = *(Node80016780 **)((u8 *)arg0 + 0x1C); node != 0; node = (Node80016780 *)node->next) {
        node->vf14();
    }
    ModelTextures_AfterDraw(arg0);
}
#pragma cplusplus reset




extern void RefObject_Release(void);
extern void fn_8000F570(void);
extern void TextureSource_SetLinearFilter(void);
extern void fn_8005F444(void);
extern void fn_8005F454(void);
void *lbl_801467D8[14] = {
    0, 0, (void *)RefObject_Release, (void *)TextureSet_QueryType, (void *)TextureSet_Destroy, (void *)TextureSet_Apply, (void *)TextureSet_AfterDraw,
    (void *)TextureSet_GetTextureCount, (void *)TextureSet_GetTexture, (void *)TextureSet_GetPalette, (void *)TextureSource_SetLinearFilter, (void *)fn_8005F444,
    (void *)fn_8005F454, (void *)fn_8000F570
};
