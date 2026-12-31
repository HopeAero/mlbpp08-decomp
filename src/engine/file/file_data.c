/* Functions from 0x8000BBFC to 0x8000DC78. */
#include "common.h"

void *FileData_GetAddress(s32, s32);
void *FileData_LoadTexture(s32, s32);
void *FileData_LoadPalette(s32, s32);
extern void *lbl_80146008[];
extern void *lbl_80145FF0[];


extern void* TextureSwap_Destroy_8000C71C(void*, s32);
extern void Memory_Delete(void*);
extern void Memory_DeleteArray(void*);
#pragma cplusplus on
struct Pad8000CB18 { s32 a, b, c; };
class VObj8000CB18 : public Pad8000CB18 {
public:
    virtual void vf08(s32);
};
#pragma cplusplus reset


#pragma cplusplus on
struct RefCounted80008134 {
    virtual void vf08();
    virtual void vf0C();
    virtual ~RefCounted80008134();
    u8 unk4;
    s32 unk8;
};
#pragma cplusplus reset


#pragma dont_inline on


#pragma dont_inline reset


struct Sprite_800083DC; struct Sprite_800083DC *SurfBuilder_Init(struct Sprite_800083DC *, s32);


#pragma push
#pragma scheduling off

#pragma scheduling on
#pragma always_inline on
#pragma dont_inline off

#pragma always_inline reset
#pragma dont_inline reset

#pragma cplusplus on
extern "C" void RefObject_Release(RefCounted80008134 *obj);
#pragma cplusplus reset

#pragma scheduling reset

#pragma pop

extern s32 gModelRenderPass;
void DefaultRender_DrawPass(void *, void *);
void AdditiveShader_DrawPass(void *, void *);
void ModelRender_SetTexture(void *);


struct Node_800083DC;
typedef struct Head_800083DC { void *vtbl; struct Node_800083DC *next; struct Node_800083DC *prev; } Head_800083DC;
typedef struct Queue_800083DC { void *vtbl; s32 size; s32 blocks; s32 used; Head_800083DC head; } Queue_800083DC;
/* sprite: a queue of offsets, a queue of images and two tables of ids */
typedef struct Sprite_800083DC {
    void *vtbl;
    Queue_800083DC layers;
    u8 pad20[0x100];
    void *vtbl120;
    Queue_800083DC offsets;
    u8 pad140[0x80];
    void *vtbl1C0;
    u16 unk1C4;
    u16 unk1C6;
    u16 unk1C8;
    u16 capacity;
    u8 unk1CC;
    u8 unk1CD;
    u32 *idsA;
    u32 *idsB;
    void *unk1D8;
} Sprite_800083DC;
#pragma push
#pragma cplusplus on
#pragma always_inline on
#pragma optimize_for_size off
#pragma function_align 4
extern "C" Sprite_800083DC *SurfBuilder_Init(Sprite_800083DC *self, s32 capacity);
#pragma cplusplus reset
#pragma pop


extern void Memory_Delete(void *);


extern void Memory_Delete(void*);


#pragma cplusplus on
extern "C" void *Memory_New(s32);
#pragma cplusplus reset


extern void TextureSwap_SetPicturePair(void *arg0, s32 arg1, s32 arg2);
extern void TextureSwap_SetPalettePair(void *arg0, s32 arg1, s32 arg2);
extern void TextureSwap_Init(void *);


#pragma cplusplus on
extern "C" {
void TextureSwap_SetPicturePair(void *, s32, s32);
void TextureSwap_SetPalettePair(void *, s32, s32);
}
#pragma cplusplus reset


#pragma push
#pragma ppc_iro_level 0
#pragma optimize_for_size off
#pragma use_lmw_stmw on
#pragma fp_contract off
#pragma cplusplus on
struct Color_8000B5D8 { u8 r, g, b, a; };
extern "C" {
void fn_800451D8(s32);
f32 *Gfx_GetTevColor(s32);
u8 Gfx_GetZUpdate(s32);
void Gfx_SetZCompLoc(s32, u8);
void Gfx_SetBlendMode(s32, s32, s32, s32, s32);
s32 Gfx_GetBlendType(s32);
s32 Gfx_GetBlendSrc(s32);
s32 Gfx_GetBlendDst(s32);
s32 Gfx_GetBlendOp(s32);
void Gfx_SetAlphaCompare(s32, s32, u8, s32, s32, u8);
s32 Gfx_GetAlphaComp0(s32);
u8 Gfx_GetAlphaRef0(s32);
s32 Gfx_GetAlphaOp(s32);
s32 Gfx_GetAlphaComp1(s32);
u8 Gfx_GetAlphaRef1(s32);
void GXSetTevColorIn(s32, s32, s32, s32, s32);
void GXSetTevAlphaIn(s32, s32, s32, s32, s32);
void GXSetTevColorOp(s32, s32, s32, s32, s32, s32);
void GXSetTevAlphaOp(s32, s32, s32, s32, s32, s32);
void GXSetTevColor(s32, const Color_8000B5D8 &);
void GXSetTevOrder(s32, s32, s32, s32);
extern s32 gGraphics;
}
static inline void SetTevColor_8000B5D8(s32 reg, Color_8000B5D8 color) {
    GXSetTevColor(reg, color);
}
extern "C" void *TextureSetHook_Destroy(void *arg0, s32 arg1);
extern "C" void TextureSwap_ApplyLists(u8 *arg0, u32 *arg1, u32 *arg2);
extern "C" void TextureSetHook_AfterDraw(void);
extern "C" void TextureSetHook_AfterLoad(void);
extern "C" void TextureSetHook_EditLists(void);
extern "C" void *TextureHook_Remove(void *arg0, s32 arg1);
extern "C" void fn_8000C964(void);
extern "C" void fn_8000C968(void *arg0, void *arg1);
extern "C" void *AdditiveShader_Destroy(void *arg0, s32 arg1);
extern "C" void fn_8000CC08(void *arg0, u8 *arg1);
extern "C" void fn_8000D0A0(void *arg0);
extern "C" void fn_8000D0B4(void);
extern "C" s32 fn_8000DC70(void);
extern "C" void ModelRender_BeginPass(void);
extern "C" void ModelRender_EndPass(void);
extern "C" void ModelRender_BeginModel(void);
extern "C" void ModelRender_SetVertexFormat(void);
extern "C" void ModelRender_EndModel(void);
extern "C" void ModelRender_DrawModel(void);

#pragma cplusplus reset
#pragma pop


void *Engine_GetFiles(void);
void PackFile_Init(void *);
void PackFile_Destroy(void *, s32);
s32 PackFile_Open(void *, void *, s32);
s32 PackFile_FindOffset(void *, s32);
void *FileLoader_GetBuffer(void *, s32);

#pragma push
#pragma optimize_for_size off
/* Turns a reference inside a loaded file (0x4... an offset, 0x6... through the table of the file) into an address. */
void *FileData_GetAddress(s32 arg0, s32 arg1) {
    u32 context[3];
    u8 *base;

    if (arg1 == 0) {
        return 0;
    }
    PackFile_Init(context);
    switch ((u32)arg1 & 0xF0000000) {
    case 0x40000000:
        base = FileLoader_GetBuffer(Engine_GetFiles(), arg0);
        if (base == 0) {
            PackFile_Destroy(context, -1);
            return 0;
        }
        arg1 = (s32)(base + (arg1 & 0x0FFFFFFF));
        break;
    case 0x60000000:
        base = FileLoader_GetBuffer(Engine_GetFiles(), arg0);
        if (base == 0) {
            PackFile_Destroy(context, -1);
            return 0;
        }
        PackFile_Open(context, FileLoader_GetBuffer(Engine_GetFiles(), arg0), arg0);
        arg1 = (s32)(base + (PackFile_FindOffset(context, arg1) & 0x0FFFFFFF));
        break;
    }
    PackFile_Destroy(context, -1);
    return (void *)arg1;
}
#pragma pop
s32 FileData_GetOffset(s32 arg0, s32 arg1) {
    u32 context[3];
    s32 result;

    if (arg1 == 0) {
        return 0;
    }
    PackFile_Init(context);
    switch ((u32)arg1 & 0xF0000000) {
    case 0x40000000:
        PackFile_Destroy(context, -1);
        return arg1 - 0x40000000;
    case 0x60000000:
        if (FileLoader_GetBuffer(Engine_GetFiles(), arg0) == 0) {
            PackFile_Destroy(context, -1);
            return 0;
        }
        PackFile_Open(context, FileLoader_GetBuffer(Engine_GetFiles(), arg0), arg0);
        result = PackFile_FindOffset(context, arg1);
        PackFile_Destroy(context, -1);
        return result;
    }
    PackFile_Destroy(context, -1);
    return 0;
}

/* {key, value} lookup tables for KeyTable_Find, ended by a key of -1 */
/* The three pictures of the start screen: header, palette header, palette and pixels. The pixels come from your own copy of the game. */
extern const u8 lbl_80129EE0[112];
u8 lbl_80145F60[32] = {
    0x81, 0, 0x40, 0, 0, 0, 0, 0, 0x81, 0, 0x30, 0, 0, 0, 0, 1,
    0x81, 0, 0x60, 0, 0, 0, 0, 2, 0xFF, 0xFF, 0xFF, 0xFF, 0, 0, 0, 1
};
u8 lbl_80145F80[32] = {
    0x82, 0, 0, 0, 0, 0, 0, 0, 0x80, 0, 0, 0, 0, 0, 0, 1,
    0x81, 0, 0, 0, 0, 0, 0, 2, 0xFF, 0xFF, 0xFF, 0xFF, 0, 0, 0, 1
};
u8 lbl_80145FA0[56] = {
    0x82, 0, 0, 0, 0, 0, 0, 1, 0x81, 0, 0, 0, 0, 0, 0, 0,
    0x86, 0, 0, 0, 0, 0, 0, 2, 0x87, 0, 0, 0, 0, 0, 0, 4,
    0x88, 0, 0, 0, 0, 0, 0, 3, 0x89, 0, 0, 0, 0, 0, 0, 5,
    0xFF, 0xFF, 0xFF, 0xFF, 0, 0, 0, 1
};
/* fixes the file offsets and coded constants of a material block just after loading it */
#pragma push
#pragma use_lmw_stmw on
#pragma always_inline on
typedef struct TextureHead_8000BE08 {
    s32 size;
    s32 format;
    s32 pixels;
    s32 unkC;
} TextureHead_8000BE08;
typedef struct Texture_8000BE08 {
    s32 size;
    s32 format;
    s32 pixels;
    s32 wrapS;
    s32 wrapT;
    s32 minFilter;
    s32 magFilter;
} Texture_8000BE08;
typedef struct TextureSlot_8000BE08 {
    Texture_8000BE08 *texture;
    s32 unk4;
} TextureSlot_8000BE08;
typedef struct Block_8000BE08 {
    s32 unk0;
    s32 unk4;
    TextureSlot_8000BE08 *textures;
    TextureSlot_8000BE08 *palettes;
    s32 unk10[6];
} Block_8000BE08;
/* tables of {code in the file, GX constant}: palette formats, wrap modes, filters */
static inline void FixTexture_8000BE08(s32 file, Texture_8000BE08 *t) {
    s32 KeyTable_Find(void *, s32);
    extern const u8 lbl_80129EE0[112];
    t->pixels = (s32)FileData_GetAddress(file, t->pixels);
    t->format = KeyTable_Find((void *)lbl_80129EE0, t->format);
    t->wrapS = KeyTable_Find(lbl_80145F80, t->wrapS);
    t->wrapT = KeyTable_Find(lbl_80145F80, t->wrapT);
    t->minFilter = KeyTable_Find(lbl_80145FA0, t->minFilter);
    t->magFilter = KeyTable_Find(lbl_80145FA0, t->magFilter);
}
static inline Texture_8000BE08 *LoadTexture_8000BE08(s32 file, s32 offset) {
    Texture_8000BE08 *t = FileData_GetAddress(file, offset);
    if (t != 0) {
        FixTexture_8000BE08(file, t);
    }
    return t;
}
static inline Texture_8000BE08 *LoadPalette_8000BE08(s32 file, s32 offset) {
    s32 KeyTable_Find(void *, s32);
    s32 Texture_IsPaletteFormat(void *);
    s32 Texture_IsImageFormat(void *);
    Texture_8000BE08 *t = FileData_GetAddress(file, offset);
    if (t != 0) {
        TextureHead_8000BE08 head = *(TextureHead_8000BE08 *)t;
        head.pixels = (s32)FileData_GetAddress(file, t->pixels);
        head.format = KeyTable_Find(lbl_80145F60, t->format);
        if (Texture_IsPaletteFormat(&head) != 0) {
            t->pixels = (s32)FileData_GetAddress(file, t->pixels);
            t->format = KeyTable_Find(lbl_80145F60, t->format);
        } else if (Texture_IsImageFormat(&head) != 0) {
            t = LoadTexture_8000BE08(file, (s32)t);
        }
    }
    return t;
}
static inline TextureSlot_8000BE08 *LoadTextures_8000BE08(s32 file, s32 offset) {
    TextureSlot_8000BE08 *slots = FileData_GetAddress(file, offset);
    TextureSlot_8000BE08 *slot;
    if (slots == 0) {
        return 0;
    }
    for (slot = slots; slot->texture != 0; slot++) {
        slot->texture = LoadTexture_8000BE08(file, (s32)slot->texture);
    }
    return slots;
}
void *FileData_LoadMaterials(s32 file, s32 offset) {
    void *fn_8000C18C(void *, void *);
    s32 KeyTable_Find(void *, s32);
    s32 Texture_IsPaletteFormat(void *);
    s32 Texture_IsImageFormat(void *);
    Texture_8000BE08 *t;
    TextureSlot_8000BE08 *slot;
    TextureSlot_8000BE08 *slots;
    Block_8000BE08 *block;
    block = FileData_GetAddress(file, offset);
    if (block != 0) {
        block->unk4 = (s32)fn_8000C18C((void *)file, (void *)block->unk4);
        block->textures = LoadTextures_8000BE08(file, (s32)block->textures);
        slots = FileData_GetAddress(file, (s32)block->palettes);
        if (slots == 0) {
            slots = 0;
        } else {
            for (slot = slots; slot->texture != 0; slot++) {
                t = LoadPalette_8000BE08(file, (s32)slot->texture);
                slot->texture = t;
            }
        }
        block->palettes = slots;
        block->unk10[2] = (s32)FileData_GetAddress(file, block->unk10[2]);
        block->unk10[3] = (s32)FileData_GetAddress(file, block->unk10[3]);
        block->unk10[4] = (s32)FileData_GetAddress(file, block->unk10[4]);
        block->unk10[5] = (s32)FileData_GetAddress(file, block->unk10[5]);
        block->unk10[0] = (s32)FileData_GetAddress(file, block->unk10[0]);
        block->unk10[1] = (s32)FileData_GetAddress(file, block->unk10[1]);
    }
    return block;
}
#pragma pop


void *FileData_LoadMotion(s32 arg0, s32 arg1) {
    void *p = FileData_GetAddress(arg0, arg1);
    if (p != 0) {
        M2C_FIELD(p, s32 *, 0x10) = (s32)FileData_GetAddress(arg0, M2C_FIELD(p, s32 *, 0x10));
        M2C_FIELD(p, s32 *, 0x18) = (s32)FileData_GetAddress(arg0, M2C_FIELD(p, s32 *, 0x18));
        M2C_FIELD(p, s32 *, 0x1c) = (s32)FileData_GetAddress(arg0, M2C_FIELD(p, s32 *, 0x1c));
        M2C_FIELD(p, s32 *, 0x24) = (s32)FileData_GetAddress(arg0, M2C_FIELD(p, s32 *, 0x24));
        M2C_FIELD(p, s32 *, 0x2c) = (s32)FileData_GetAddress(arg0, M2C_FIELD(p, s32 *, 0x2c));
        M2C_FIELD(p, s32 *, 0x34) = (s32)FileData_GetAddress(arg0, M2C_FIELD(p, s32 *, 0x34));
        M2C_FIELD(p, s32 *, 0x3c) = (s32)FileData_GetAddress(arg0, M2C_FIELD(p, s32 *, 0x3c));
        M2C_FIELD(p, s32 *, 0x40) = (s32)FileData_GetAddress(arg0, M2C_FIELD(p, s32 *, 0x40));
    }
    return p;
}
typedef struct { u8 pad0[8]; void *p8; void *pC; void *p10; void *p14; void *p18; } CC18C;
typedef struct { s16 pad0; s16 num; CC18C *items; } BC18C;
typedef struct { s16 num; s16 pad2; BC18C *items; u8 pad8[4]; } AC18C;
typedef struct { u32 numA; AC18C *a; u32 numB; void **b; u32 pad10; void *c; u32 pad18; void *d; } DC18C;
#pragma push
#pragma use_lmw_stmw on
#pragma optimize_for_size off
void *fn_8000C18C(void *base, void *data) {
    DC18C *p = (DC18C *)FileData_GetAddress((s32)base, (s32)data);
    u32 n;
    u32 i;
    AC18C *a;
    s32 j;
    BC18C *b;
    s32 k;
    CC18C *c;

    if (p == NULL) {
        return NULL;
    }
    p->a = (AC18C *)FileData_GetAddress((s32)base, (s32)p->a);
    p->b = (void **)FileData_GetAddress((s32)base, (s32)p->b);
    p->c = FileData_GetAddress((s32)base, (s32)p->c);
    p->d = FileData_GetAddress((s32)base, (s32)p->d);
    for (n = 0; n < p->numB; n++) {
        p->b[n] = FileData_GetAddress((s32)base, (s32)p->b[n]);
    }
    for (i = 0; i < p->numA; i++) {
        a = &p->a[i];
        a->items = (BC18C *)FileData_GetAddress((s32)base, (s32)a->items);
        for (j = 0; j < a->num; j++) {
            b = &a->items[j];
            b->items = (CC18C *)FileData_GetAddress((s32)base, (s32)b->items);
            for (k = 0; k < b->num; k++) {
                c = &b->items[k];
                c->p8 = FileData_GetAddress((s32)base, (s32)c->p8);
                c->pC = FileData_GetAddress((s32)base, (s32)c->pC);
                c->p10 = FileData_GetAddress((s32)base, (s32)c->p10);
                c->p14 = FileData_GetAddress((s32)base, (s32)c->p14);
                c->p18 = FileData_GetAddress((s32)base, (s32)c->p18);
            }
        }
    }
    return p;
}
#pragma pop


void *FileData_LoadTexture(s32 arg0, s32 arg1) {
    void *FileData_GetAddress(s32, s32);
    s32 KeyTable_Find(void *, s32);
    extern const u8 lbl_80129EE0[112];
    extern u8 lbl_80145F80[32];
    extern u8 lbl_80145FA0[56];
    void *p = FileData_GetAddress(arg0, arg1);
    if (p != NULL) {
        M2C_FIELD(p, s32 *, 8) = (s32)FileData_GetAddress(arg0, M2C_FIELD(p, s32 *, 8));
        M2C_FIELD(p, s32 *, 4) = KeyTable_Find((void *)lbl_80129EE0, M2C_FIELD(p, s32 *, 4));
        M2C_FIELD(p, s32 *, 0xC) = KeyTable_Find(lbl_80145F80, M2C_FIELD(p, s32 *, 0xC));
        M2C_FIELD(p, s32 *, 0x10) = KeyTable_Find(lbl_80145F80, M2C_FIELD(p, s32 *, 0x10));
        M2C_FIELD(p, s32 *, 0x14) = KeyTable_Find(lbl_80145FA0, M2C_FIELD(p, s32 *, 0x14));
        M2C_FIELD(p, s32 *, 0x18) = KeyTable_Find(lbl_80145FA0, M2C_FIELD(p, s32 *, 0x18));
    }
    return p;
}


#pragma push
#pragma optimize_for_size off
void *FileData_LoadPalette(s32 arg0, s32 arg1) {
    s32 KeyTable_Find(void *, s32);
    s32 Texture_IsPaletteFormat(void *);
    s32 Texture_IsImageFormat(void *);
    extern const u8 lbl_80129EE0[112];
    typedef struct { s32 unk0; s32 unk4; s32 unk8; s32 unkC; } Head;
    void *p = FileData_GetAddress(arg0, arg1);
    if (p != NULL) {
        Head head = *(Head *)p;
        head.unk8 = (s32)FileData_GetAddress(arg0, M2C_FIELD(p, s32 *, 8));
        head.unk4 = KeyTable_Find(lbl_80145F60, M2C_FIELD(p, s32 *, 4));
        if (Texture_IsPaletteFormat(&head) != 0) {
            M2C_FIELD(p, s32 *, 8) = (s32)FileData_GetAddress(arg0, M2C_FIELD(p, s32 *, 8));
            M2C_FIELD(p, s32 *, 4) = KeyTable_Find(lbl_80145F60, M2C_FIELD(p, s32 *, 4));
        } else if (Texture_IsImageFormat(&head) != 0) {
            p = FileData_GetAddress(arg0, (s32)p);
            if (p != NULL) {
                M2C_FIELD(p, s32 *, 8) = (s32)FileData_GetAddress(arg0, M2C_FIELD(p, s32 *, 8));
                M2C_FIELD(p, s32 *, 4) = KeyTable_Find((void *)lbl_80129EE0, M2C_FIELD(p, s32 *, 4));
                M2C_FIELD(p, s32 *, 0xC) = KeyTable_Find(lbl_80145F80, M2C_FIELD(p, s32 *, 0xC));
                M2C_FIELD(p, s32 *, 0x10) = KeyTable_Find(lbl_80145F80, M2C_FIELD(p, s32 *, 0x10));
                M2C_FIELD(p, s32 *, 0x14) = KeyTable_Find(lbl_80145FA0, M2C_FIELD(p, s32 *, 0x14));
                M2C_FIELD(p, s32 *, 0x18) = KeyTable_Find(lbl_80145FA0, M2C_FIELD(p, s32 *, 0x18));
            }
        }
    }
    return p;
}
#pragma pop
s32 Model_GetMatrixCount(void *arg0) {
    struct Sums8000C534 { u8 unk_0x00[0x2C]; s32 unk_2C[2]; s32 unk_34[3]; };
    struct Sums8000C534 *s = arg0;
    return s->unk_2C[0] + s->unk_2C[1] + s->unk_34[0] + s->unk_34[1] + s->unk_34[2];
}

typedef struct { u8 unk0[0x2C]; s32 a[2]; s32 b[3]; } Sums_8000C55C;
typedef struct { Sums_8000C55C **items; } List_8000C55C;
typedef struct { s32 unk0; List_8000C55C *list; } Source_8000C55C;
static inline s32 Sum_8000C55C(const Sums_8000C55C *s) { return s->a[0] + s->a[1] + s->b[0] + s->b[1] + s->b[2]; }
#pragma push
#pragma optimize_for_size off
s32 Model_GetMaxMatrixCount(void *arg0, void *arg1) {
    const Sums_8000C55C *self = arg0; const Source_8000C55C *source = arg1;
    if (source->list != NULL) {
        Sums_8000C55C **items = source->list->items;
        s32 best = 0;
        s32 i;
        for (i = 0; i < 3; i++) {
            s32 n = Sum_8000C55C(items[i]); if (best < n) best = n;
        }
        return best;
    }
    return Sum_8000C55C(self);
}
#pragma pop

void TextureSwap_Init(void *arg0) {
    extern void *lbl_80145FD8[];
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, u8 **, 8) = ((u8 *)lbl_80145FD8);
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
}

void *TextureSetHook_Destroy(void *arg0, s32 arg1) {
    void TextureSet_RemoveHook(s32, void *);
    s32 value;
    void **prev;
    void *next;
    if ((s32)arg0 != 0) {
        value = M2C_FIELD(arg0, s32 *, 0xC);
        M2C_FIELD(arg0, u8 **, 8) = ((u8 *)lbl_80145FF0);
        if (value != 0) {
            TextureSet_RemoveHook(value, arg0);
        }
        if ((s32)arg0 != 0) {
            prev = M2C_FIELD(arg0, void ***, 4);
            next = M2C_FIELD(arg0, void **, 0);
            M2C_FIELD(arg0, u8 **, 8) = ((u8 *)lbl_80146008);
            M2C_FIELD(arg0, void ***, 4) = NULL;
            M2C_FIELD(arg0, void **, 0) = NULL;
            if ((s32)prev != 0) {
                *prev = next;
            }
            if ((s32)next != 0) {
                M2C_FIELD(next, void ***, 4) = prev;
            }
        }
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void *TextureSwap_Destroy_8000C71C(void *arg0, s32 arg1) {
    void TextureSet_RemoveHook(s32, void *);
    s32 value;
    void *next;
    void **prev;
    if (arg0 != NULL) {
        if ((s32)arg0 != 0) {
            value = M2C_FIELD(arg0, s32 *, 0xC);
            M2C_FIELD(arg0, u8 **, 8) = ((u8 *)lbl_80145FF0);
            if (value != 0) { TextureSet_RemoveHook(value, arg0); }
            if ((s32)arg0 != 0) {
                prev = M2C_FIELD(arg0, void ***, 4);
                next = M2C_FIELD(arg0, void **, 0);
                M2C_FIELD(arg0, u8 **, 8) = ((u8 *)lbl_80146008);
                M2C_FIELD(arg0, void ***, 4) = NULL;
                M2C_FIELD(arg0, void **, 0) = NULL;
                if ((s32)prev != 0) { *prev = next; }
                if ((s32)next != 0) { M2C_FIELD(next, void ***, 4) = prev; }
            }
        }
        if (arg1 > 0) { Memory_Delete(arg0); }
    }
    return arg0;
}

void TextureSwap_SetPicturePair(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x10) = arg1;
    M2C_FIELD(arg0, s32 *, 0x14) = arg2;
}

void TextureSwap_SetPalettePair(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x18) = arg1;
    M2C_FIELD(arg0, s32 *, 0x1C) = arg2;
}

void TextureSwap_ApplyLists(u8 *arg0, u32 *arg1, u32 *arg2) {
    if (*(u32 *)(arg0 + 0x10) != 0) {
        while (*arg1 != 0) {
            if (*arg1 == *(u32 *)(arg0 + 0x10)) {
                *arg1 = *(u32 *)(arg0 + 0x14);
            }
            arg1 += 2;
        }
    }
    if (*(u32 *)(arg0 + 0x18) != 0) {
        while (*arg2 != 0) {
            if (*arg2 == *(u32 *)(arg0 + 0x18)) {
                *arg2 = *(u32 *)(arg0 + 0x1C);
            }
            arg2 += 2;
        }
    }
}

void TextureSetHook_AfterDraw(void) {

}

void TextureSetHook_AfterLoad(void) {

}

void TextureSetHook_EditLists(void) {

}

void *TextureHook_Remove(void *arg0, s32 arg1) {
    void *next;
    void **prev;
    if ((s32)arg0 != 0) {
        prev = M2C_FIELD(arg0, void ***, 4);
        next = M2C_FIELD(arg0, void **, 0);
        M2C_FIELD(arg0, u8 **, 8) = ((u8 *)lbl_80146008);
        M2C_FIELD(arg0, void ***, 4) = NULL;
        M2C_FIELD(arg0, void **, 0) = NULL;
        if ((s32)prev != 0) {
            *prev = next;
        }
        if ((s32)next != 0) {
            M2C_FIELD(next, void ***, 4) = prev;
        }
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void* Memory_New(s32);
void DefaultRender_Init(void*);
extern void *lbl_80146018[];
void* AdditiveShader_Create(void) {
    void* result = Memory_New(0x28);
    if ((s32)result != 0) {
        DefaultRender_Init(result);
        M2C_FIELD(result, void**, 0) = ((u8 *)lbl_80146018);
        M2C_FIELD(result, s32*, 0x10) = 0;
        M2C_FIELD(result, s32*, 0x14) = 0;
        M2C_FIELD(result, s32*, 0x18) = 0;
        M2C_FIELD(result, s32*, 0x1C) = 0;
        M2C_FIELD(result, s32*, 0x20) = 0;
        M2C_FIELD(result, s32*, 0x24) = 0;
    }
    if ((s32)result != 0) {
        M2C_FIELD(result, s8*, 4) = 1;
        M2C_FIELD(result, s32*, 8) += 1;
    }
    return result;
}

void fn_8000C964(void) {
    M2C_UNK DefaultRender_QueryType();
    DefaultRender_QueryType();
}

void fn_8000C968(void *arg0, void *arg1) {
    if (gModelRenderPass == 0) {
        DefaultRender_DrawPass(arg0, arg1);
    } else if (M2C_FIELD(arg0, s32 *, 0x18) != 0) {
        AdditiveShader_DrawPass(arg0, arg1);
    }
}

void AdditiveShader_SetTexture(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x10) = arg1;
}

void AdditiveShader_SetPalette(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x14) = arg1;
}

#pragma cplusplus on
#pragma push
#pragma use_lmw_stmw on
extern "C" s32 fn_8000D2AC(void *, void *);
extern "C" s32 AdditiveShader_SetModel(void *arg0, void *arg1) {
    u32 i;
    s32 off;
    s32 off2;
    u32 j;
    if (*(u8 **)((u8 *)arg0 + 0x20) != 0) {
        for (i = 0, off = 0; i < *(u32 *)((u8 *)arg0 + 0x1C); off += 4, i++) {
            if (*(void **)(*(u8 **)((u8 *)arg0 + 0x20) + off) != 0) {
                Memory_DeleteArray(*(void **)(*(u8 **)((u8 *)arg0 + 0x20) + off));
                *(void **)(*(u8 **)((u8 *)arg0 + 0x20) + off) = 0;
            }
        }
        if (*(u8 **)((u8 *)arg0 + 0x20) != 0) {
            Memory_DeleteArray(*(u8 **)((u8 *)arg0 + 0x20));
            *(void **)((u8 *)arg0 + 0x20) = 0;
        }
    }
    VObj8000CB18 *obj = *(VObj8000CB18 **)((u8 *)arg0 + 0x18);
    if (obj != 0) {
        if (obj != 0) {
            obj->vf08(1);
        }
        *(VObj8000CB18 **)((u8 *)arg0 + 0x18) = 0;
    }
    *(void **)((u8 *)arg0 + 0x24) = arg1;
    if (arg1 != 0 && fn_8000D2AC(arg0, *(void **)(*(u8 **)((u8 *)arg1 + 0xC) + 4)) == 0) {
        if (*(u8 **)((u8 *)arg0 + 0x20) != 0) {
            for (j = 0, off2 = 0; j < *(u32 *)((u8 *)arg0 + 0x1C); off2 += 4, j++) {
                if (*(void **)(*(u8 **)((u8 *)arg0 + 0x20) + off2) != 0) {
                    Memory_DeleteArray(*(void **)(*(u8 **)((u8 *)arg0 + 0x20) + off2));
                    *(void **)(*(u8 **)((u8 *)arg0 + 0x20) + off2) = 0;
                }
            }
            if (*(u8 **)((u8 *)arg0 + 0x20) != 0) {
                Memory_DeleteArray(*(u8 **)((u8 *)arg0 + 0x20));
                *(void **)((u8 *)arg0 + 0x20) = 0;
            }
        }
        VObj8000CB18 *old = *(VObj8000CB18 **)((u8 *)arg0 + 0x18);
        if (old != 0) {
            if (old != 0) {
                old->vf08(1);
            }
            *(VObj8000CB18 **)((u8 *)arg0 + 0x18) = 0;
        }
        return 0;
    }
    return 1;
}
#pragma pop
#pragma cplusplus reset

extern void DefaultRender_Destroy(void *, s32);
extern u8 gModelRenderSurfaceLighting;
extern s32 gGraphics;
extern f32 lbl_80236600[4];
extern f32 lbl_802B5940[4];
extern void ModelRender_SetSurface(void *, void *);
extern void Math_MultiplyVec4InPlace(f32 *, f32 *);
extern void Math_MultiplyVec4(f32 *, f32 *, f32 *);
extern void Gfx_SetTevColor(s32, f32 *);
#pragma cplusplus on
#pragma push
#pragma use_lmw_stmw on
extern "C" void *AdditiveShader_Destroy(void *arg0, s32 arg1) {
    u32 i;
    s32 off;
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_80146018);
        if (*(u8 **)((u8 *)arg0 + 0x20) != 0) {
            for (i = 0, off = 0; i < *(u32 *)((u8 *)arg0 + 0x1C); off += 4, i++) {
                if (*(void **)(*(u8 **)((u8 *)arg0 + 0x20) + off) != 0) {
                    Memory_DeleteArray(*(void **)(*(u8 **)((u8 *)arg0 + 0x20) + off));
                    *(void **)(*(u8 **)((u8 *)arg0 + 0x20) + off) = 0;
                }
            }
            if (*(u8 **)((u8 *)arg0 + 0x20) != 0) {
                Memory_DeleteArray(*(u8 **)((u8 *)arg0 + 0x20));
                *(void **)((u8 *)arg0 + 0x20) = 0;
            }
        }
        VObj8000CB18 *obj = *(VObj8000CB18 **)((u8 *)arg0 + 0x18);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            *(VObj8000CB18 **)((u8 *)arg0 + 0x18) = 0;
        }
        DefaultRender_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern u8 gModelRenderSurfaceLighting;
extern "C" void fn_8000CC08(void *arg0, u8 *arg1) {
    f32 color[4] __attribute__((aligned(16)));
    f32 result[4] __attribute__((aligned(16)));

    if (gModelRenderSurfaceLighting != 0) {
        ModelRender_SetSurface(arg0, arg1);
        if (gModelRenderPass == 1 && !(*(u32 *)(arg1 + 0x30) & 1)) {
            f32 a = (1.0f / 255.0f) * arg1[0xF];
            f32 b = (1.0f / 255.0f) * arg1[0xE];
            f32 g = (1.0f / 255.0f) * arg1[0xD];
            f32 r = (1.0f / 255.0f) * arg1[0xC];
            color[3] = a;
            color[2] = b;
            color[1] = g;
            color[0] = r;
            Math_MultiplyVec4InPlace(color, lbl_802B5940);
            Math_MultiplyVec4(result, lbl_80236600, color);
            Gfx_SetTevColor(gGraphics, result);
        }
    }
}

#pragma pop
#pragma cplusplus reset
typedef struct Color_8000CD0C { f32 r, g, b, a; } Color_8000CD0C;
typedef struct Mesh_8000CD0C {
    s16 material;
    s16 partCount;
    void *parts;
} Mesh_8000CD0C;
typedef struct MeshGroup_8000CD0C {
    s16 count;
    Mesh_8000CD0C *meshes;
    s32 unk8;
} MeshGroup_8000CD0C;
typedef struct Texture_8000CD0C { u8 pad0[0x4C]; } Texture_8000CD0C;
typedef struct Material_8000CD0C {
    s16 unk0;
    s16 texture;
    u8 pad4[0x14];
    void *state;
    u8 pad1C[0x18];
} Material_8000CD0C;
typedef struct Model_8000CD0C {
    s32 groupCount;
    MeshGroup_8000CD0C *groups;
    u8 pad8[0xC];
    Texture_8000CD0C *textures;
    s32 unk18;
    Material_8000CD0C *materials;
    void *state;
} Model_8000CD0C;
typedef struct Shape_8000CD0C {
    u8 pad0[0x10];
    u8 *models;
    s32 current;
    s32 modelSize;
} Shape_8000CD0C;
#pragma cplusplus on
struct ReflectModel_8000D770;
class Handler_8000CD0C {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(void *); virtual void vf2C(void *);
    virtual void vf30(Material_8000CD0C *); virtual void vf34(Texture_8000CD0C *);
    virtual void vf38();
    u8 pad4[0x14];
    Shape_8000CD0C *shape;
};
extern "C" {
void fn_8000D770(ReflectModel_8000D770 *);
void fn_8000D0B8(void *);
extern s32 gGraphics;
extern s32 lbl_8031AA80;
extern Model_8000CD0C *gModelRenderModel;
extern f32 lbl_80236600[4];
void Gfx_SetLighting(s32, bool);
bool Gfx_IsLightingOn(s32);
void Gfx_SetTextured(s32, u8);
void Gfx_SetTevColor(s32, f32 *);
f32 *Gfx_GetTevColor(s32);
void Gfx_SetLinearFilter(s32, s32);
s32 Gfx_GetLinearFilter(s32);
void Gfx_SetTextureWrap(s32, s32, s32);
s32 Gfx_GetTextureWrapS(s32);
s32 Gfx_GetTextureWrapT(s32);
void Gfx_SetZUpdate(s32, u8);
u8 Gfx_GetZUpdate(s32);
void Gfx_SetZCompLoc(s32, u8);
void Gfx_SetBlendMode(s32, s32, s32, s32, s32);
s32 Gfx_GetBlendType(s32);
s32 Gfx_GetBlendSrc(s32);
s32 Gfx_GetBlendDst(s32);
s32 Gfx_GetBlendOp(s32);
void Gfx_SetAlphaCompare(s32, s32, u8, s32, s32, u8);
s32 Gfx_GetAlphaComp0(s32);
u8 Gfx_GetAlphaRef0(s32);
s32 Gfx_GetAlphaOp(s32);
s32 Gfx_GetAlphaComp1(s32);
u8 Gfx_GetAlphaRef1(s32);
void ModelRender_DrawMesh(void *, Mesh_8000CD0C *);
void GXSetTexCoordScaleManually(s32, s32, s32, s32);
void GXSetTexCoordBias(s32, s32, s32);
}
extern "C" void AdditiveShader_DrawPass(void *arg0, void *arg1) {
    Handler_8000CD0C *self = (Handler_8000CD0C *)arg0;
    Model_8000CD0C *model;
    bool lighting;
    u8 zUpdate;
    s32 alphaComp0;
    u8 alphaRef0;
    s32 alphaOp, alphaComp1;
    u8 alphaRef1;
    s32 blendMode, blendSrc, blendDst, blendLogic;
    s32 flag205B, wrapS, wrapT;
    void *state;
    MeshGroup_8000CD0C *group;
    s32 groups;
    Material_8000CD0C *lastMaterial;
    Texture_8000CD0C *lastTexture;

    fn_8000D770((ReflectModel_8000D770 *)arg0);
    fn_8000D0B8(self);
    model = (Model_8000CD0C *)(self->shape->models + self->shape->current * self->shape->modelSize);
    gModelRenderModel = model;
    lighting = Gfx_IsLightingOn(gGraphics);
    Gfx_SetLighting(gGraphics, 0);
    {
        Color_8000CD0C *color = (Color_8000CD0C *)Gfx_GetTevColor(gGraphics);
        lbl_80236600[0] = color->r;
        lbl_80236600[1] = color->g;
        lbl_80236600[2] = color->b;
        lbl_80236600[3] = color->a;
    }
    zUpdate = Gfx_GetZUpdate(gGraphics);
    Gfx_SetZUpdate(gGraphics, 0);
    alphaComp0 = Gfx_GetAlphaComp0(gGraphics);
    alphaRef0 = Gfx_GetAlphaRef0(gGraphics);
    alphaOp = Gfx_GetAlphaOp(gGraphics);
    alphaComp1 = Gfx_GetAlphaComp1(gGraphics);
    alphaRef1 = Gfx_GetAlphaRef1(gGraphics);
    Gfx_SetAlphaCompare(gGraphics, 4, 0, 1, 0, 0xFF);
    Gfx_SetZCompLoc(gGraphics, 0);
    blendMode = Gfx_GetBlendType(gGraphics);
    blendSrc = Gfx_GetBlendSrc(gGraphics);
    blendDst = Gfx_GetBlendDst(gGraphics);
    blendLogic = Gfx_GetBlendOp(gGraphics);
    Gfx_SetBlendMode(gGraphics, 1, 4, 1, 0);
    flag205B = Gfx_GetLinearFilter(gGraphics);
    wrapS = Gfx_GetTextureWrapS(gGraphics);
    wrapT = Gfx_GetTextureWrapT(gGraphics);
    Gfx_SetLinearFilter(gGraphics, 1);
    Gfx_SetTextureWrap(gGraphics, 0, 0);

    state = model->state;
    self->vf28(state);
    self->vf2C(state);
    lastMaterial = 0;
    lastTexture = 0;
    group = model->groups;
    for (groups = model->groupCount; groups > 0; groups--, group++) {
        Mesh_8000CD0C *mesh = group->meshes;
        s32 meshes;
        for (meshes = group->count; meshes > 0; meshes--, mesh++) {
            Material_8000CD0C *material = &model->materials[mesh->material];
            if (lastMaterial != material) {
                self->vf30(material);
                if (state != material->state) {
                    self->vf2C(state);
                    state = material->state;
                }
                if (material->texture >= 0) {
                    Texture_8000CD0C *texture = &model->textures[material->texture];
                    if (lastTexture != texture) {
                        self->vf34(texture);
                        Gfx_SetTextured(gGraphics, 1);
                        lastTexture = texture;
                    }
                } else {
                    Gfx_SetTextured(gGraphics, 0);
                }
                lastMaterial = material;
            }
            ModelRender_DrawMesh(self, mesh);
        }
    }
    self->vf38();

    Gfx_SetTevColor(gGraphics, lbl_80236600);
    Gfx_SetLighting(gGraphics, lighting);
    Gfx_SetZUpdate(gGraphics, zUpdate);
    Gfx_SetAlphaCompare(gGraphics, alphaComp0, alphaRef0, alphaOp, alphaComp1, alphaRef1);
    Gfx_SetBlendMode(gGraphics, blendMode, blendSrc, blendDst, blendLogic);
    Gfx_SetLinearFilter(gGraphics, flag205B);
    Gfx_SetTextureWrap(gGraphics, wrapS, wrapT);
    GXSetTexCoordScaleManually(lbl_8031AA80, 0, 0, 0);
    GXSetTexCoordBias(lbl_8031AA80, 0, 0);
}
#pragma cplusplus reset


void fn_8000D0A0(void *arg0) {
    if (gModelRenderPass == 0) {
        ModelRender_SetTexture(arg0);
    }
}

void fn_8000D0B4(void) {
    M2C_UNK ModelRender_LoadMatrixList();
    ModelRender_LoadMatrixList();
}
typedef struct ColorF_8000D0B8 { f32 r, g, b, a; } ColorF_8000D0B8;
typedef struct Handler_8000D0B8 {
    void *vtbl;
    u8 pad4[0xC];
    void *texture;
    void *palette;
} Handler_8000D0B8;
#pragma cplusplus on
extern "C" {
extern s32 gGraphics;
extern s32 lbl_8031AA7C;
extern s32 lbl_8031AA80;
void *Gfx_GetTextures(s32);
void Gfx_ResetTevStages(s32);
s32 Gfx_AddTevStage(s32);
s32 Gfx_GetLastTexMap(s32);
s32 Gfx_GetLastTexCoord(s32);
void fn_800451D8(s32);
f32 *Gfx_GetTevColor(s32);
s32 Texture_IsBadPalette(void *);
void TexSet_Reset(void *);
void TexSet_LoadImage(void *, void *, s32);
void TexSet_LoadPalette(void *, void *, s32);
void GXSetTevColorIn(s32, s32, s32, s32, s32);
void GXSetTevAlphaIn(s32, s32, s32, s32, s32);
void GXSetTevColorOp(s32, s32, s32, s32, s32, s32);
void GXSetTevAlphaOp(s32, s32, s32, s32, s32, s32);
void GXSetTevOrder(s32, s32, s32, s32);
void GXSetBlendMode(s32, s32, s32, s32);
}
extern "C" void fn_8000D0B8(void *arg0) {
    Handler_8000D0B8 *self = (Handler_8000D0B8 *)arg0;
    s32 stage;
    s32 texCoord;
    ColorF_8000D0B8 *source;
    ColorF_8000D0B8 color __attribute__((aligned(16)));
    Color_8000B5D8 tev;

    fn_800451D8(gGraphics);
    Gfx_ResetTevStages(gGraphics);
    TexSet_Reset(Gfx_GetTextures(gGraphics));
    if (self->palette != 0 && Texture_IsBadPalette(self->palette) == 0) {
        TexSet_LoadPalette(Gfx_GetTextures(gGraphics), self->palette, 0);
    }
    TexSet_LoadImage(Gfx_GetTextures(gGraphics), self->texture, 0);
    stage = Gfx_AddTevStage(gGraphics);
    lbl_8031AA7C = stage;
    texCoord = Gfx_GetLastTexCoord(gGraphics);
    lbl_8031AA80 = texCoord;
    GXSetTevOrder(stage, texCoord, Gfx_GetLastTexMap(gGraphics), 0xFF);
    source = (ColorF_8000D0B8 *)Gfx_GetTevColor(gGraphics);
    color.r = source->r;
    color.g = source->g;
    color.b = source->b;
    color.a = source->a;
    GXSetBlendMode(1, 4, 5, 0);
    tev.r = 255.9f * color.r;
    tev.g = 255.9f * color.g;
    tev.b = 255.9f * color.b;
    tev.a = 255.9f * color.a;
    SetTevColor_8000B5D8(1, tev);
    GXSetTevColorOp(stage, 0, 0, 0, 1, 0);
    GXSetTevColorIn(stage, 0xF, 8, 2, 0xF);
    GXSetTevAlphaOp(stage, 0, 0, 0, 1, 0);
    GXSetTevAlphaIn(stage, 7, 4, 1, 7);
}
#pragma cplusplus reset


#pragma cplusplus on
#pragma push
#pragma use_lmw_stmw on
/* the drawing commands of a mesh */
typedef struct DisplayList_8000D57C {
    s32 unk0;
    s32 size;
    u8 *data;
} DisplayList_8000D57C;
extern "C" void *Shape_Create(void *, s32);
extern "C" s32 Shape_CopyUVs(void *);
extern "C" u32 Shape_GetMeshCount(void *);
extern "C" void **Shape_GetMesh(void *, u32);
extern "C" void *Memory_NewArray(u32);
extern "C" void fn_8000D57C(void *, u8 **, const DisplayList_8000D57C *, void *);
extern "C" s32 fn_8000D2AC(void *arg0, void *arg1) {
    u32 i;
    s32 off;
    u32 j;
    s32 off2;
    if (*(u8 **)((u8 *)arg0 + 0x20) != 0) {
        for (i = 0, off = 0; i < *(u32 *)((u8 *)arg0 + 0x1C); off += 4, i++) {
            if (*(void **)(*(u8 **)((u8 *)arg0 + 0x20) + off) != 0) {
                Memory_DeleteArray(*(void **)(*(u8 **)((u8 *)arg0 + 0x20) + off));
                *(void **)(*(u8 **)((u8 *)arg0 + 0x20) + off) = 0;
            }
        }
        if (*(u8 **)((u8 *)arg0 + 0x20) != 0) {
            Memory_DeleteArray(*(u8 **)((u8 *)arg0 + 0x20));
            *(void **)((u8 *)arg0 + 0x20) = 0;
        }
    }
    VObj8000CB18 *obj = *(VObj8000CB18 **)((u8 *)arg0 + 0x18);
    if (obj != 0) {
        if (obj != 0) {
            obj->vf08(1);
        }
        *(VObj8000CB18 **)((u8 *)arg0 + 0x18) = 0;
    }
    if ((*(void **)((u8 *)arg0 + 0x18) = Shape_Create(arg1, 2)) == 0) {
        return 0;
    }
    if (Shape_CopyUVs(*(void **)((u8 *)arg0 + 0x18)) == 0) {
        return 0;
    }
    *(u32 *)((u8 *)arg0 + 0x1C) = Shape_GetMeshCount(*(void **)((u8 *)arg0 + 0x18));
    if ((*(void **)((u8 *)arg0 + 0x20) = Memory_NewArray(*(u32 *)((u8 *)arg0 + 0x1C) * 4)) == 0) {
        return 0;
    }
    for (j = 0, off2 = 0; j < *(u32 *)((u8 *)arg0 + 0x1C); off2 += 4, j++) {
        fn_8000D57C(arg0, (u8 **)(*(u8 **)((u8 *)arg0 + 0x20) + off2),
                    (DisplayList_8000D57C *)*Shape_GetMesh(*(void **)((u8 *)arg0 + 0x18), j), *(void **)((u8 *)arg1 + 0x20));
    }
    return 1;
}
#pragma pop
#pragma cplusplus reset
typedef struct Vec3_8000D770 { f32 x, y, z; } Vec3_8000D770;
typedef struct Uv_8000D770 { f32 u, v; } Uv_8000D770;
typedef struct Mtx34_8000D770 { f32 m[3][4]; } Mtx34_8000D770;
typedef struct Scale_8000D770 { f32 x, y, z, w; } __attribute__((aligned(16))) Scale_8000D770;
typedef struct Renderer_8000D770 {
    u8 pad0[0x1F5C];
    Mtx34_8000D770 modelView;
    u8 pad1F8C[0x40];
    Mtx34_8000D770 view;
} Renderer_8000D770;
/* handler object that draws a model with a reflection pass */
struct ReflectModel_8000D770 {
    void *vtbl;
    u8 pad4[0x14];
    void *shape;      /* own copy of the shape, with its own texture coordinates */
    u32 meshCount;
    u8 **matrixIndex; /* one list per mesh: bone matrix of each vertex */
    void *source;
};
#pragma push
#pragma optimize_for_size off
#pragma opt_optimizecontrolflow off
s32 fn_8000D40C(void *arg0, u32 flags) {
    s32 n;
    s32 size;

    if (!(flags & 1)) {
        return 0;
    }
    switch (flags & 2) { case 0: return 0; }
    if (flags & 0x2000) {
        return 0;
    }
    n = 0;
    if (flags & 8) {
        for (n = 0; n < 8; n++) {
            if (!(flags & (0x4000 << n))) {
                break;
            }
        }
    }
    size = n * 2 + 5;
    if (flags & 0x10) {
        size += 2;
    }
    for (n = 0; n < 8; n++) {
        if (!(flags & (0x20 << n))) {
            break;
        }
    }
    return size + n * 2;
}
#pragma pop
/* reads the display list of a mesh and notes, for every vertex number, which bone matrix it uses */
#pragma push
#pragma cplusplus on
extern "C" s32 fn_8000D40C(void *, u32);
#pragma optimize_for_size off
#pragma function_align 4
#pragma use_lmw_stmw on
extern "C" void fn_8000D57C(void *self, u8 **out, const DisplayList_8000D57C *list, void *vertexFormat) {
    u16 highest = 0;
    u8 *p = list->data;
    u8 *end = p + list->size;
    u8 *bones;
    s32 count;
    s32 stride = fn_8000D40C(self, (u32)vertexFormat);

    if (stride == 0) {
        return;
    }
    while (p < end) {
        if (*p != 0x98 && *p != 0x90) {
            break;
        }
        count = *(u16 *)(p + 1);
        p += 3;
        for (; count != 0; count--) {
            u16 vertex = *(u16 *)(p + 1);
            if (highest < vertex) {
                highest = vertex;
            }
            p += stride;
        }
    }
    bones = (u8 *)Memory_NewArray(highest + 1);
    *out = bones;
    p = list->data;
    while (p < end) {
        if (*p != 0x98 && *p != 0x90) {
            break;
        }
        count = *(u16 *)(p + 1);
        p += 3;
        for (; count != 0; count--) {
            bones[*(u16 *)(p + 1)] = *p / 3;
            p += stride;
        }
    }
}
#pragma cplusplus reset
#pragma pop


#pragma push
#pragma optimize_for_size off
#pragma fp_contract off
#pragma use_lmw_stmw on

void fn_8000D770(struct ReflectModel_8000D770 *self) {
    extern s32 gGraphics;
    extern void Gfx_GetBoneMatrices(s32, Mtx34_8000D770 **, s32 *);
    extern void Shape_SelectNextBuffer(void *);
    extern Uv_8000D770 *Shape_GetUVs(void *, s32);
    extern Vec3_8000D770 *Shape_GetPositions(void *, s32);
    extern Vec3_8000D770 *Shape_GetNormals(void *, s32);
    extern s32 Shape_GetVertexCount(void *, s32);
    extern void Shape_FlushMeshes(void *);
    extern void Mtx_Concat3(Mtx34_8000D770 *, Mtx34_8000D770 *, Mtx34_8000D770 *);
    extern void Vec_Normalize(Vec3_8000D770 *, Vec3_8000D770 *);
    extern void PSMTXMultVec(Mtx34_8000D770 *, Vec3_8000D770 *, Vec3_8000D770 *);
    extern void PSMTXMultVecSR(Mtx34_8000D770 *, Vec3_8000D770 *, Vec3_8000D770 *);
    extern void GXInvalidateVtxCache(void);
    extern f64 sqrt(f64);
    if (self->shape != 0) {
        Scale_8000D770 scale;
        Mtx34_8000D770 view __attribute__((aligned(16)));
        Mtx34_8000D770 modelView __attribute__((aligned(16)));
        Mtx34_8000D770 rotation __attribute__((aligned(16)));
        s32 paletteCount;
        Mtx34_8000D770 *palette;

        scale.x = 1.0f;
        scale.y = 1.0f;
        scale.z = 1.0f;
        scale.w = 1.0f;
        Shape_SelectNextBuffer(self->shape);
        view = ((Renderer_8000D770 *)gGraphics)->view;
        Mtx_Concat3(&modelView, &((Renderer_8000D770 *)gGraphics)->modelView, &view);
        rotation = modelView;
        rotation.m[0][3] = 0.0f;
        rotation.m[1][3] = 0.0f;
        rotation.m[2][3] = 0.0f;
        Gfx_GetBoneMatrices(gGraphics, &palette, &paletteCount);
        if (palette == 0) {
            Vec3_8000D770 *pos;
            s32 meshes;
            s32 vertices;
            Vec3_8000D770 *nrm;
            Uv_8000D770 *uv;
            s32 i;
            s32 j;
            meshes = Shape_GetMeshCount(self->shape);
            for (i = 0; i < meshes; i++) {
                pos = Shape_GetPositions(self->shape, i);
                nrm = Shape_GetNormals(self->shape, i);
                uv = Shape_GetUVs(self->shape, i);
                vertices = Shape_GetVertexCount(self->shape, i);
                for (j = 0; j < vertices; j++) {
                    Vec3_8000D770 eye;
                    Vec3_8000D770 n;
                    Vec3_8000D770 r;
                    f32 d;
                    f32 m;
                    PSMTXMultVec(&modelView, pos, &eye);
                    PSMTXMultVec(&rotation, nrm, &n);
                    Vec_Normalize(&eye, &eye);
                    d = 2.0f * (eye.x * n.x + eye.y * n.y + eye.z * n.z);
                    r.x = eye.x - n.x * d;
                    r.y = eye.y - n.y * d;
                    r.z = eye.z - n.z * d;
                    r.z = 1.0f + r.z;
                    m = sqrt(r.x * r.x + r.y * r.y + r.z * r.z);
                    if (0.0f == m) {
                        m = 1e-7f;
                    }
                    m = 0.5f / m;
                    uv->u = scale.x * (0.5f - r.x * m);
                    uv->v = scale.y * (0.5f - r.y * m);
                    pos++;
                    nrm++;
                    uv++;
                }
            }
        } else {
            s32 vertices;
            s32 meshes;
            s32 i;
            Vec3_8000D770 *pos;
            Vec3_8000D770 *nrm;
            Uv_8000D770 *uv;
            u8 *index;
            s32 j;
            meshes = Shape_GetMeshCount(self->shape);
            for (i = 0; i < meshes; i++) {
                pos = Shape_GetPositions(self->shape, i);
                nrm = Shape_GetNormals(self->shape, i);
                uv = Shape_GetUVs(self->shape, i);
                Shape_GetMesh(self->shape, i);
                index = self->matrixIndex[i];
                vertices = Shape_GetVertexCount(self->shape, i);
                for (j = 0; j < vertices; j++, index++) {
                    Vec3_8000D770 eye;
                    Vec3_8000D770 n;
                    Vec3_8000D770 r;
                    f32 d;
                    f32 m;
                    Mtx34_8000D770 *bone = &palette[*index];
                    PSMTXMultVec(bone, pos, &eye);
                    PSMTXMultVecSR(bone, nrm, &n);
                    Vec_Normalize(&eye, &eye);
                    d = 2.0f * (eye.x * n.x + eye.y * n.y + eye.z * n.z);
                    r.x = eye.x - n.x * d;
                    r.y = eye.y - n.y * d;
                    r.z = eye.z - n.z * d;
                    r.z = 1.0f + r.z;
                    m = sqrt(r.x * r.x + r.y * r.y + r.z * r.z);
                    if (0.0f == m) {
                        m = 1e-7f;
                    }
                    m = 0.5f / m;
                    uv->u = scale.x * (0.5f - r.x * m);
                    uv->v = scale.y * (0.5f - r.y * m);
                    pos++;
                    nrm++;
                    uv++;
                }
            }
        }
        Shape_FlushMeshes(self->shape);
        GXInvalidateVtxCache();
    }
}
#pragma pop


s32 fn_8000DC70(void) {
    return 2;
}

void *lbl_80145FD8[6] = { 0, 0, (void *)TextureSwap_Destroy_8000C71C, (void *)TextureSwap_ApplyLists, (void *)TextureSetHook_AfterLoad, (void *)TextureSetHook_AfterDraw };
void *lbl_80145FF0[6] = { 0, 0, (void *)TextureSetHook_Destroy, (void *)TextureSetHook_EditLists, (void *)TextureSetHook_AfterLoad, (void *)TextureSetHook_AfterDraw };
void *lbl_80146008[4] = { 0, 0, (void *)TextureHook_Remove, 0 };
void *lbl_80146018[16] = {
    0, 0, (void *)RefObject_Release, (void *)fn_8000C964, (void *)AdditiveShader_Destroy, (void *)fn_8000DC70, (void *)ModelRender_BeginPass,
    (void *)ModelRender_EndPass, (void *)fn_8000C968, (void *)ModelRender_DrawModel, (void *)ModelRender_BeginModel, (void *)ModelRender_SetVertexFormat,
    (void *)fn_8000CC08, (void *)fn_8000D0A0, (void *)ModelRender_EndModel, (void *)fn_8000D0B4
};
const u8 lbl_80129EE0[112] = { 0x84, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x82, 0x00, 0x10, 0x00, 0x00, 0x00, 0x00, 0x01, 0x82, 0x00, 0x30, 0x00, 0x00, 0x00, 0x00, 0x02, 0x81, 0x00, 0x40, 0x00, 0x00, 0x00, 0x00, 0x03, 0x84, 0x00, 0x10, 0x00, 0x00, 0x00, 0x00, 0x00, 0x82, 0x00, 0x20, 0x00, 0x00, 0x00, 0x00, 0x01, 0x84, 0x00, 0x20, 0x00, 0x00, 0x00, 0x00, 0x08, 0x82, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x09, 0x81, 0x00, 0x50, 0x00, 0x00, 0x00, 0x00, 0x0A, 0x81, 0x00, 0x30, 0x00, 0x00, 0x00, 0x00, 0x04, 0x81, 0x00, 0x60, 0x00, 0x00, 0x00, 0x00, 0x05, 0x80, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x06, 0x83, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x0E, 0xFF, 0xFF, 0xFF, 0xFF, 0x80, 0x00, 0x00, 0x00 };
f32 lbl_80236600[4];
u32 lbl_8031AA90[2];
u32 lbl_8031AA88[2];

s32 lbl_8031AA80;
s32 lbl_8031AA7C;
u32 lbl_8031AA78;
