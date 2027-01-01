/* Functions from 0x80051474 to 0x80053924. */
#include "common.h"
#include "engine/types.h"
#include "engine/system/engine.h"
#include "engine/memory.h"
#include "unk8003E330.h"
#include "engine/gfx/gfx.h"
#include "engine/file/file_format.h"
/* not from their header: this file has another function of it with other types */
#ifdef __cplusplus
extern "C" {
#endif
s32 TexSet_Init(void *, intptr_t);
void TexSet_InvalidateAll(void);
void TexSet_Reload(void *, s32);
void TexSet_Reset(void *);
s32 Texture_IsBadPalette(void *);
void Texture_SetCacheRegion(s32, void *);
#ifdef __cplusplus
}
#endif


#pragma cplusplus on


#pragma cplusplus reset

void *memset(void *, int, unsigned long);

/* One of the texture units: what is loaded in it. */
typedef struct TexSlot {
    /* 00 */ s32 map;            /* 0xFF: nothing yet */
    /* 04 */ u32 tlut;           /* place of the palette in the GPU */
    /* 08 */ u8 hasMatrix;
    /* 0C */ s32 texObj[8];      /* GXTexObj */
    /* 2C */ s32 tlutObj[3];     /* GXTlutObj */
    /* 38 */ u32 mips;           /* smaller copies of the image: they are in the next slots */
    /* 3C */ const TextureData *image;
    /* 40 */ const PaletteData *palette;
    /* 44 */ s32 matrix[3][4];   /* floats */
    /* 74 */ s32 preload;        /* number in gPreloadTexObjs; -1: none */
} TexSlot;

/* The textures loaded in the GPU. */
typedef struct TexSet {
    /* 0000 */ void *renderer;
    /* 0004 */ s32 used;
    /* 0008 */ TexSlot slots[64];
    /* 1E08 */ s32 current;
    /* 1E0C */ void *regionCallback; /* the one GX had before TexSet_SetupRegions */
} TexSet;

extern struct { u8 unk0[32]; } gMem2Heap;

extern void* memset(void*, int, u32);


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma push
#pragma ppc_iro_level 1

#pragma pop

#pragma dont_inline on

#pragma dont_inline reset

#pragma schedule twice
#pragma scheduling reset


#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


#pragma scheduling 603
#pragma scheduling 750
#pragma scheduling once

#pragma scheduling reset
#pragma scheduling reset

#pragma push
#pragma fp_contract off

#pragma push
#pragma fp_contract off
#pragma ppc_iro_level 1

#pragma pop

#pragma pop
#pragma push
#pragma fp_contract off
#pragma ppc_iro_level 1

#pragma pop


#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma opt_propagation off

#pragma opt_propagation reset
#pragma cplusplus reset
#pragma push
#pragma cplusplus on
#pragma function_align 4
#pragma push
#pragma use_lmw_stmw on
#pragma opt_propagation off
#pragma dont_inline on
#pragma cplusplus on
#pragma cplusplus reset
#pragma pop

#pragma pop

#pragma cplusplus on
#pragma opt_optimizecontrolflow off

#pragma opt_optimizecontrolflow reset
#pragma cplusplus reset

#pragma push
#pragma dont_inline on
#pragma opt_optimizecontrolflow off

#pragma pop

#pragma opt_propagation off

#pragma opt_propagation reset

#pragma use_lmw_stmw on
#pragma opt_propagation off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_propagation reset
#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw off

#pragma use_lmw_stmw reset

#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma cplusplus reset
#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset

#pragma scheduling on
#pragma scheduling reset

#pragma dont_inline on
#pragma scheduling 603
#pragma scheduling on
#pragma scheduling reset
#pragma scheduling reset
#pragma dont_inline reset

#pragma peephole on

#pragma peephole reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma optimize_for_size on
#pragma optimize_for_size reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma optimize_for_size on
#pragma optimize_for_size reset

#pragma scheduling off

#pragma scheduling reset

#pragma scheduling off
#pragma scheduling reset

#pragma dont_inline on

#pragma dont_inline reset

s32 Texture_IsImageFormat(void *arg0) {
    switch (((TextureData *)arg0)->format) {
    case 0: case 1: case 2: case 3: case 4: case 5: case 6:
    case 8: case 9: case 10:
    case 14: case 17: case 19: case 22:
    case 32: case 34: case 35:
    case 38: case 39: case 40: case 41: case 42: case 43: case 44:
    case 48: case 57: case 58: case 60:
        return 1;
    }
    return 0;
}

s32 Texture_IsPaletteFormat(void *arg0) {
    return ((PaletteData *)arg0)->format <= 2;
}

s32 Texture_IsBadPalette(void *arg0) {
    if ((intptr_t)arg0 == 0) {
        return 1;
    }
    if (((PaletteData *)arg0)->format > 2U) {
        return 1;
    }
    return ((PaletteData *)arg0)->colors == 0;
}

/* Gives the texture object one of the two cache regions (12 or 13), chosen by the parity of the texture map. */
void Texture_SetCacheRegion(s32 arg0, void *arg1) {
    void GXInitTexObjUserData(void *, void *);
    extern u8 gTexRegions[224];
    GXInitTexObjUserData(arg1, gTexRegions + (arg0 % 2 + 12) * 16);
}

void *TexSet_Create(TexSet *arg0) {
    arg0->renderer = 0;
    arg0->used = 0;
    memset(arg0->slots, 0, sizeof(arg0->slots));
    arg0->current = 0;
    arg0->regionCallback = 0;
    return arg0;
}

s32 *TexSet_Destroy(s32 *arg0, s32 arg1) {
    if (arg0 != 0) {
        *arg0 = 0;
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern void GXTexModeSync(void);
extern void TexSet_SetupRegions(TexSet *, s32);
extern void GXInvalidateTexAll(void);
#pragma dont_inline on
s32 TexSet_Init(void *arg0, intptr_t arg1) {
    s32 i;
    void *r;
    ((TexSet *)arg0)->renderer = (void *)arg1;
    memset(((TexSet *)arg0)->slots, 0, sizeof(((TexSet *)arg0)->slots));
    for (i = 0; i < 64; i++) {
        ((TexSet *)arg0)->slots[i].map = 0xFF;
        ((TexSet *)arg0)->slots[i].preload = -1;
    }
    ((TexSet *)arg0)->used = 0;
    ((TexSet *)arg0)->current = -1;
    r = Engine_GetGraphics();
    Gfx_ResetTexCoords(r);
    Gfx_ResetTexMaps(r);
    GXTexModeSync();
    TexSet_SetupRegions(arg0, 0);
    GXInvalidateTexAll();
    return 1;
}
#pragma push
#pragma use_lmw_stmw on
/* 1: twelve preloaded 128x128 regions, two cache regions and the region callback; 0: puts the previous callback back. */
void TexSet_SetupRegions(TexSet *arg0, s32 arg1) {
    void GXInitTexCacheRegion(void *, u8, u32, s32, u32, s32);
    u32 GXGetTexBufferSize(u16, u16, s32, u8, u8);
    void GXInitTexObj(void *, void *, u16, u16, s32, s32, s32, u8);
    void GXInitTexObjUserData(void *, void *);
    void GXInitTexPreLoadRegion(void *, u32, u32, s32, s32);
    void *GXSetTexRegionCallback(void *);
    s32 TexSet_GetTexRegion(void *);
    extern u8 gTexRegions[];
    extern u32 gPreloadTexObjs[];
    u32 tmem;
    u32 size;
    u32 i;
    u32 j;

    switch (arg1) {
    case 1:
        arg0->regionCallback = GXSetTexRegionCallback(TexSet_GetTexRegion);
        tmem = 0x20000;
        size = GXGetTexBufferSize(0x80, 0x80, 4, 0, 0);
        for (i = 0; i < 14; i++) {
            if (i < 12) {
                GXInitTexObj(((u8 *)gPreloadTexObjs) + i * 0x20, 0, 0x80, 0x80, 4, 1, 1, 0);
                GXInitTexPreLoadRegion(gTexRegions + i * 16, tmem, size, 0xA0000, 0);
                tmem += size;
            } else {
                GXInitTexCacheRegion(gTexRegions + i * 16, 0, (i - 12) << 16, 0, ((i - 12) << 16) + 0x8000, 0);
            }
        }
        for (j = 0; j < 64; j++) {
            GXInitTexObjUserData(arg0->slots[j].texObj, gTexRegions + 0xC0);
        }
        break;
    case 0:
        if (arg0->regionCallback != 0) {
            GXSetTexRegionCallback(arg0->regionCallback);
            arg0->regionCallback = 0;
        }
        break;
    }
}
#pragma pop

void TexSet_Reset(void *arg0) {
    s32 i;
    void *r;
    memset(((TexSet *)arg0)->slots, 0, sizeof(((TexSet *)arg0)->slots));
    for (i = 0; i < 64; i++) {
        ((TexSet *)arg0)->slots[i].map = 0xFF;
        ((TexSet *)arg0)->slots[i].preload = -1;
    }
    ((TexSet *)arg0)->used = 0;
    ((TexSet *)arg0)->current = -1;
    r = Engine_GetGraphics();
    Gfx_ResetTexCoords(r);
    Gfx_ResetTexMaps(r);
}
#pragma dont_inline reset
#pragma push
#pragma dont_inline off
static inline s32 TexSet_IsIndexedFormat(u32 format) {
    switch (format) {
    case 8:
    case 9:
    case 10:
        return 1;
    case 0: case 1: case 2: case 3: case 4: case 5: case 6: case 14: case 17: case 19: case 22: case 32: case 34: case 35:
    case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 48: case 57: case 58: case 60:
        return 0;
    default:
        return 0;
    }
}
#pragma push
#pragma dont_inline off
#pragma push
#pragma dont_inline off
/* the entries of TextureRef and PaletteRef, with the pointer in a struct of its own: it is copied by value */
typedef struct TexImageRef { TextureData *image; } TexImageRef;
typedef struct TexPaletteRef { PaletteData *palette; } TexPaletteRef;
typedef struct TexImageItem { TexImageRef ref; s32 mips; } TexImageItem;
typedef struct TexPaletteItem { TexPaletteRef ref; s32 unk4; } TexPaletteItem;

static inline s32 TexSet_IsImageFormat(u32 format) {
    switch (format) {
    case 0: case 1: case 2: case 3: case 4: case 5: case 6: case 8: case 9: case 10: case 14: case 17: case 19: case 22: case 32: case 34: case 35:
    case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 48: case 57: case 58: case 60:
        return 1;
    default:
        return 0;
    }
}

static inline s32 TexSet_IsBadPalette(const PaletteData *palette) {
    if (palette == 0) return 1;
    if (palette->format > 2) return 1;
    return palette->colors == 0;
}

static inline TexSlot *TexSet_TakeSlot(TexSet *set) {
    s32 offset = set->used * sizeof(TexSlot);
    set->used++;
    return (TexSlot *)((u8 *)set->slots + offset);
}

/* fills the texture slots from a list of images and palettes; an image with mip levels keeps the following entries as its levels */
s32 TexSet_AddImages(TexSet *set, TexImageItem *items, TexPaletteItem *palettes) {
    TexSlot *mipSlot;
    TexSlot *slot;
    s32 inMips = 0;

    for (; items->ref.image != 0; items++, palettes++) {
        if (inMips) {
            set->used++;
            if (items->mips == 0) {
                inMips = 0;
            }
        } else if (items->mips != 0) {
            TexImageRef image;
            TexPaletteRef palette;

            mipSlot = TexSet_TakeSlot(set);
            if (mipSlot == 0) return 0;
            image = items->ref;
            if (*(u32 *)image.image == 'COMP') return 0;
            if (!TexSet_IsImageFormat(image.image->format)) return 0;
            mipSlot->image = image.image;
            palette = palettes->ref;
            if (palette.palette != 0) {
                if (!TexSet_IsBadPalette(palette.palette)) mipSlot->palette = palette.palette;
            }
            mipSlot->mips = items->mips;
            inMips = 1;
        } else {
            TexImageRef image;
            TexPaletteRef palette;

            slot = TexSet_TakeSlot(set);
            if (slot == 0) return 0;
            image = items->ref;
            if (*(u32 *)image.image == 'COMP') return 0;
            if (!TexSet_IsImageFormat(image.image->format)) return 0;
            slot->image = image.image;
            palette = palettes->ref;
            if (palette.palette != 0) {
                if (!TexSet_IsBadPalette(palette.palette)) slot->palette = palette.palette;
            }
        }
    }
    return 1;
}
#pragma pop

void TexSet_LoadImage(TexSet *arg0, const TextureData *arg1, s32 arg2) {
    void GXInitTexObjCI(void *, void *, u16, u16, s32, s32, s32, u8, u32);
    void GXInitTexObj(void *, void *, u16, u16, s32, s32, s32, u8);
    void GXInitTexObjLOD(void *, s32, s32, f32, f32, f32, u8, u8, s32);
    void GXInitTexObjUserData(void *, void *);
    void GXLoadTexObj(void *, s32);
    void GXLoadTexMtxImm(void *, s32, s32);
    M2C_UNK GXSetTexCoordGen2(s32, s32, s32, s32, s32, s32);
    extern u8 gTexRegions[];
    extern f32 gTexLodBias;
    extern u8 gTexLodBiasClamp;
    extern u8 gTexEdgeLod;
    extern s32 gTexMaxAniso;
    TexSlot *entry = &arg0->slots[arg2];
    s32 wrapS;
    s32 wrapT;
    u8 mip;
    s32 minFilter;
    s32 magFilter;
    s32 linear;
    s32 coord;

    arg0->current = arg2;
    wrapS = ((s32 (*)(void *))Gfx_GetTextureWrapS)(arg0->renderer);
    wrapT = ((s32 (*)(void *))Gfx_GetTextureWrapT)(arg0->renderer);
    entry->image = arg1;
    mip = 0;
    entry->map = 0;
    minFilter = 0;
    magFilter = 0;
    linear = ((s32 (*)(void *))Gfx_GetLinearFilter)(arg0->renderer);
    if (entry->mips != 0) {
        mip = 1;
        if (linear != 0) {
            minFilter = 5;
            magFilter = 1;
        }
    } else if (linear != 0) {
        minFilter = 1;
        magFilter = 1;
    }
    if (TexSet_IsIndexedFormat(entry->image->format)) {
        GXInitTexObjCI(entry->texObj, arg1->pixels, arg1->width, arg1->height, arg1->format, wrapS, wrapT, mip, entry->tlut);
    } else {
        GXInitTexObj(entry->texObj, arg1->pixels, arg1->width, arg1->height, arg1->format, wrapS, wrapT, mip);
    }
    if (mip != 0) {
        GXInitTexObjLOD(entry->texObj, minFilter, magFilter, 0.0f, entry->mips, gTexLodBias, gTexLodBiasClamp, gTexEdgeLod, gTexMaxAniso);
    } else {
        GXInitTexObjLOD(entry->texObj, minFilter, magFilter, 0.0f, 0.0f, 0.0f, 0, 0, 0);
    }
    GXInitTexObjUserData(entry->texObj, gTexRegions + 0xC0);
    GXLoadTexObj(entry->texObj, entry->map);
    coord = ((s32 (*)(void *))Gfx_AddTexCoord)(Engine_GetGraphics());
    if (entry->hasMatrix != 0) {
        GXLoadTexMtxImm(entry->matrix, 30, 0);
        GXSetTexCoordGen2(coord, 0, 4, 30, 0, 125);
    } else {
        GXSetTexCoordGen2(coord, 1, 4, 60, 0, 125);
    }
}
#pragma pop
#pragma pop

extern u8 gTexRegions[224];
extern u32 gPreloadTexObjs[];
void GXLoadTexObjPreLoaded(void *, void *, s32);
struct TexSet; struct TextureData; void TexSet_LoadImage(struct TexSet *, const struct TextureData *, s32);
void TexSet_LoadPalette(TexSet *arg0, const PaletteData *arg1, s32 arg2) {
    TexSlot *entry = &arg0->slots[arg2];
    entry->palette = arg1;
    entry->tlut = 0;
    GXInitTlutObj(entry->tlutObj, (intptr_t)arg1->colors, arg1->format, arg1->count);
    GXLoadTlut(entry->tlutObj, entry->tlut);
}

void TexSet_SetTexObj(void *arg0, s32 arg1, s32 *__restrict arg2, s32 arg3) {
    TexSlot *entry = &((TexSet *)arg0)->slots[arg1];
    entry->map = arg3;
    entry->texObj[0] = arg2[0];
    entry->texObj[1] = arg2[1];
    entry->texObj[2] = arg2[2];
    entry->texObj[3] = arg2[3];
    entry->texObj[4] = arg2[4];
    entry->texObj[5] = arg2[5];
    entry->texObj[6] = arg2[6];
    entry->texObj[7] = arg2[7];
}

void TexSet_SetMatrix(void *arg0, s32 arg1, s32 *__restrict arg2) {
    TexSlot *entry = &((TexSet *)arg0)->slots[arg1];
    entry->hasMatrix = 1;
    entry->matrix[0][0] = arg2[0];
    entry->matrix[0][1] = arg2[1];
    entry->matrix[0][2] = arg2[2];
    entry->matrix[0][3] = arg2[3];
    entry->matrix[1][0] = arg2[4];
    entry->matrix[1][1] = arg2[5];
    entry->matrix[1][2] = arg2[6];
    entry->matrix[1][3] = arg2[7];
    entry->matrix[2][0] = arg2[8];
    entry->matrix[2][1] = arg2[9];
    entry->matrix[2][2] = arg2[10];
    entry->matrix[2][3] = arg2[11];
}

void TexSet_Reload(void *arg0, s32 arg1) {
    TexSlot *entry = &((TexSet *)arg0)->slots[arg1];
    s32 slot;
    const PaletteData *d = entry->palette;
    if (d != 0) {
        entry->palette = d;
        entry->tlut = 0;
        GXInitTlutObj(entry->tlutObj, (intptr_t)d->colors, d->format, d->count);
        GXLoadTlut(entry->tlutObj, entry->tlut);
    }
    slot = entry->preload;
    if (slot >= 0) {
        GXLoadTexObjPreLoaded(((u8 *)gPreloadTexObjs) + slot * 0x20, gTexRegions + slot * 0x10, 0);
    } else {
        TexSet_LoadImage((struct TexSet *)arg0, entry->image, arg1);
    }
}

void TexSet_SetCurrent(TexSet *arg0, s32 arg1) {
    arg0->current = arg1;
}

s32 TexSet_GetCurrent(TexSet *arg0) {
    return arg0->current;
}

u16 TexSet_GetWidth(void *arg0, s32 arg1) {
    s32 GXGetTexObjWidth(void *);
    TexSlot *entry = &((TexSet *)arg0)->slots[arg1];
    const TextureData *desc = entry->image;
    if (desc != 0) {
        return desc->width;
    }
    return GXGetTexObjWidth(entry->texObj);
}

u16 TexSet_GetHeight(void *arg0, s32 arg1) {
    s32 GXGetTexObjHeight(void *);
    TexSlot *entry = &((TexSet *)arg0)->slots[arg1];
    const TextureData *desc = entry->image;
    u16 result;
    if (desc != 0) {
        result = desc->height;
    } else {
        result = GXGetTexObjHeight(entry->texObj);
    }
    return result;
}

void TexSet_InvalidateAll(void) {
    void GXInvalidateTexAll(void);
    GXInvalidateTexAll();
}

void TexSet_InvalidateImage(void *arg0, void *arg1) {
    void GXInvalidateTexAll(void);
    GXInvalidateTexAll();
}

void TexSet_InvalidatePalette(void *arg0, void *arg1) {
    void GXInvalidateTexAll(void);
    GXInvalidateTexAll();
}

void TexSet_InvalidateBuffer(void) {
    void GXInvalidateTexAll(void);
    GXInvalidateTexAll();
}

s32 TexSet_GetTexRegion(void *object) {
    s32 GXGetTexObjUserData(void *);
    return GXGetTexObjUserData(object);
}

f32 gTexLodBias = -3.5f;
u32 gPreloadTexObjs[96];
u8 gTexRegions[224];

s32 gTexMaxAniso;
u8 gTexEdgeLod;
u8 gTexLodBiasClamp;
