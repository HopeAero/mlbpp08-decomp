/* Functions from 0x80051474 to 0x80053924. */
#include "common.h"
#include "engine/system/engine.h"
#include "engine/memory.h"
#include "unk8003E330.h"
#include "engine/gfx/gfx.h"
/* not from their header: this file has another function of it with other types */
#ifdef __cplusplus
extern "C" {
#endif
s32 TexSet_Init(void *, s32);
void TexSet_InvalidateAll(void);
void TexSet_Reload(void *, s32);
void TexSet_Reset(void *);
s32 Texture_IsBadPalette(void *);
void Texture_SetCacheRegion(s32, void *);
#ifdef __cplusplus
}
#endif
typedef struct { f32 x, y, z; } GfxVec;
typedef struct { GfxVec pos; GfxVec up; GfxVec at; f32 unk24, unk28, unk2C; } GfxCamera;
typedef struct { f32 m[3][4]; } GfxMtx34;
typedef struct { f32 m[4][4]; } GfxMtx44;
typedef struct { f32 x, y, w, h, nearZ, farZ; } GfxViewport;
typedef struct GfxState {
    u8 pad0[0x1E40];
    s32 unk1E40;
    u8 pad1E44[0x1ECC - 0x1E44];
    s32 width;
    s32 height;
    u8 pad1ED4[0x1F3C - 0x1ED4];
    f32 offsetX;
    f32 offsetY;
    GfxViewport viewport;
    GfxCamera camA;
    GfxMtx44 proj;
    GfxCamera camB;
    GfxMtx34 view;
    s32 matrixList;
    u8 hasBones;
    void *boneMatrices;
    s32 boneCount;
    u8 pad203C[0x2040 - 0x203C];
    f32 tevColor[4];
    u8 pad2050[0x2059 - 0x2050];
    u8 lighting;
    u8 vertexColor;
    u8 pad205B[0x20E0 - 0x205B];
    s32 cullMode;
    u8 zCompLoc;
    u8 pad20E5[0x2108 - 0x20E5];
    u8 colorUpdate;
    u8 alphaUpdate;
    s32 alphaComp0;
    u8 alphaRef0;
    s32 alphaOp;
    s32 alphaComp1;
    u8 alphaRef1;
    u8 pad211D[0x2124 - 0x211D];
    u8 zEnable;
    s32 zFunc;
    u8 zUpdate;
    s32 blendType;
    s32 blendSrc;
    s32 blendDst;
    s32 blendOp;
    u8 pad2140[0x2158 - 0x2140];
    f32 viewportRaw[6];
    s32 clipMode;
    u8 pad2174[0x2180 - 0x2174];
    u8 cacheValid;
    s32 colorChannels;
    s32 tevStages;
    s32 texMaps;
    s32 texCoords;
    s32 unk2194;
    s32 quadList;
    s32 quadVertices;
    s32 quadSize;
} GfxState;

#pragma cplusplus on
struct Vec4_42730 {
    f32 x, y, z, w;
    Vec4_42730(f32 x_, f32 y_, f32 z_, f32 w_) : x(x_), y(y_), z(z_), w(w_) {}
} __attribute__((aligned(16)));
#pragma cplusplus reset

#pragma cplusplus on
struct PtmfHolder {
    char pad0[8];
    void (PtmfHolder::*pmf8)();
    char pad14[0x3c - 0x14];
    void (PtmfHolder::*pmf3C)();
    char pad48[0x60 - 0x48];
    void (PtmfHolder::*pmf60)();
    char pad6C[0x14C - 0x6C];
    s32 requestKind;
    s32 path;
    s8 permission;
    char pad155[3];
    s32 result;
    u8 fileOpen;
    char pad15D[3];
    s32 ioResult;
    s32 cardFlags;
    s32 buffer;
    s32 filePos;
    s32 bytesLeft;
    s32 size;
    s32 start;
    s32 data;
    s32 dataPos;
    char pad184[12];
    s32 waitFrames;
    s8 waiting;
    char pad195[11];
    void (PtmfHolder::*pmf1A0)(s32);
};
extern "C" void (PtmfHolder::*gHomeMenuStates[])();
extern "C" void (PtmfHolder::*gHomeMenuDrawStates[])();
extern "C" void (PtmfHolder::*lbl_80155FFC)(s32);
extern "C" void (PtmfHolder::*lbl_80155FF0)(s32);
extern "C" void (PtmfHolder::*lbl_80155FD8)(s32);
extern "C" void (PtmfHolder::*lbl_80155FE4)(s32);
extern "C" void (PtmfHolder::*lbl_80155FCC)(s32);
extern "C" void (PtmfHolder::*lbl_80155FC0)(s32);

extern "C" void (PtmfHolder::*lbl_80155FB4)(s32);
extern "C" void (PtmfHolder::*lbl_80155FA8)(s32);
extern "C" void (PtmfHolder::*lbl_80155F90)(s32);
extern "C" void (PtmfHolder::*lbl_80155F9C)(s32);

#pragma cplusplus reset

void *memset(void *, int, unsigned long);

typedef struct Unk80053698Desc {
    u16 count;
    s32 format;
    s32 data;
} Unk80053698Desc;

typedef struct Unk80053698Entry {
    u8 unk0[0xC];
    s32 palette;
    u8 unk10[0x24];
    u8 tlutObj[0x14];
    Unk80053698Desc *paletteData;
    u8 unk4C[0x2C];
} Unk80053698Entry;


extern struct { u8 unk0[32]; } gMem2Heap;

extern void* memset(void*, int, u32);


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma push
#pragma ppc_iro_level 1

/* Starts the renderer: video mode, frame buffer, command buffer, copy buffer, default lights and a first clear. */

#pragma pop

#pragma dont_inline on

#pragma dont_inline reset

#pragma schedule twice
#pragma scheduling reset

GfxMtx34 Mtx_Concat3(GfxCamera *, GfxCamera *);
void GXLoadPosMtxImm(GfxMtx34 *, s32);
void GXLoadNrmMtxImm3x3(f32 (*)[3], s32);

static inline void GfxUpdateView(GfxState *__restrict p) {
    f32 nrm[3][3];
    p->view = Mtx_Concat3(&p->camA, &p->camB);
    nrm[0][0] = p->view.m[0][0];
    nrm[0][1] = p->view.m[0][1];
    nrm[0][2] = p->view.m[0][2];
    nrm[1][0] = p->view.m[1][0];
    nrm[1][1] = p->view.m[1][1];
    nrm[1][2] = p->view.m[1][2];
    nrm[2][0] = p->view.m[2][0];
    nrm[2][1] = p->view.m[2][1];
    nrm[2][2] = p->view.m[2][2];
    GXLoadPosMtxImm(&p->view, 0);
    GXLoadNrmMtxImm3x3(nrm, 0);
}

/* Loads the bone matrices of a model (or only the view when there are none) and their rotation part. */

#define MAX_466D8(a, b) ((a) > (b) ? (a) : (b))
#define MIN_466D8(a, b) ((a) > (b) ? (b) : (a))
#define ABS_466D8(a) ((a) >= 0 ? (a) : -(a))

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#define GFX_MAX(a, b) ((a) > (b) ? (a) : (b))
#define GFX_MIN(a, b) ((a) > (b) ? (b) : (a))
#define GFX_ABS(a) ((a) >= 0 ? (a) : -(a))

/* 2D camera for a picture of Layout_GetWidth x Layout_GetHeight units, centred vertically on the screen. */

/* 2D camera that covers the whole screen, one unit per pixel. */

#pragma scheduling 603
#pragma scheduling 750
#pragma scheduling once

#pragma scheduling reset
#pragma scheduling reset

#pragma push
#pragma fp_contract off
#define GX_FIFO_F32 (*(volatile f32 *)0xCC008000)

#pragma push
#pragma fp_contract off
#pragma ppc_iro_level 1
#define GX_FIFO_F32_8004A0B0 (*(volatile f32 *)0xCC008000)

/* Textured rectangle in one colour. rect and uv are {x0, y0, x1, y1}; snap rounds the corners to whole pixels. */

#pragma pop

/* Textured quadrilateral in one colour, as a strip of 4 free corners; uv is {u0, v0, u1, v1}. snap rounds the corners to whole pixels. */

#pragma pop
#pragma push
#pragma fp_contract off
#pragma ppc_iro_level 1
#define GX_FIFO_F32_8004ABA4 (*(volatile f32 *)0xCC008000)

/* Rectangle of the loaded texture in one colour; uv is given in texels and divided by the size of the texture. */

#pragma pop

#define MAX_4C3E0(a, b) ((a) > (b) ? (a) : (b))
#define MIN_4C3E0(a, b) ((a) > (b) ? (b) : (a))
#define ABS_4C3E0(a) ((a) >= 0 ? (a) : -(a))

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void (PtmfHolder::*gHomeMenuStates[])();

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
extern "C" {  }

#pragma cplusplus reset
#pragma pop

/* Runs the HOME button menu for one frame: opens it, waits for the choice, fades the sound. */

#pragma pop

#pragma cplusplus on
#pragma opt_optimizecontrolflow off

#pragma opt_optimizecontrolflow reset
#pragma cplusplus reset

#pragma push
#pragma dont_inline on
#pragma opt_optimizecontrolflow off

/* Draws the HOME button menu, or the fading "HOME is not available" icon. */

#pragma pop

#define GX_FIFO_S16_8004DD84 (*(volatile s16 *)0xCC008000)
/* Draws the "HOME button not available" icon with the given opacity and puts the renderer state back. */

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
/* Callback-driven request setup. */

#pragma use_lmw_stmw off

#pragma use_lmw_stmw reset

#pragma cplusplus reset
/* End request setup. */
#pragma use_lmw_stmw reset

#pragma cplusplus on
extern "C" void (PtmfHolder::*lbl_80156050)(s32);

#pragma cplusplus reset
#pragma cplusplus on
extern "C" void (PtmfHolder::*lbl_8015605C)(s32);

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void (PtmfHolder::*lbl_80156068)(s32);

#pragma cplusplus on
extern "C" void (PtmfHolder::*lbl_80156074)(s32);

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void (PtmfHolder::*lbl_80156080)(s32);

#pragma cplusplus on
extern "C" void (PtmfHolder::*lbl_8015608C)(s32);

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset
#pragma cplusplus on
extern "C" void (PtmfHolder::*lbl_80156098)(s32);
extern "C" void (PtmfHolder::*lbl_801560A4)(s32);
static inline void Change_80050A54(PtmfHolder *arg0, void (PtmfHolder::*callback)(s32)) {
    (arg0->*arg0->pmf1A0)(2);
    arg0->pmf1A0 = callback;
    M2C_FIELD(arg0, s32 *, 0x1AC) = 0;
    M2C_FIELD(arg0, s32 *, 0x1B0) = 0;
    (arg0->*arg0->pmf1A0)(1);
}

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
    switch (*(u32 *)((u8 *)arg0 + 4)) {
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
    return *(u32 *)((u8 *)arg0 + 4) <= 2;
}

s32 Texture_IsBadPalette(void *arg0) {
    if ((s32)arg0 == 0) {
        return 1;
    }
    if (M2C_FIELD(arg0, u32 *, 4) > 2U) {
        return 1;
    }
    return M2C_FIELD(arg0, s32 *, 8) == 0;
}

/* Gives the texture object one of the two cache regions (12 or 13), chosen by the parity of the texture map. */
void Texture_SetCacheRegion(s32 arg0, void *arg1) {
    void GXInitTexObjUserData(void *, void *);
    extern u8 gTexRegions[224];
    GXInitTexObjUserData(arg1, gTexRegions + (arg0 % 2 + 12) * 16);
}

void *TexSet_Create(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    memset((u8 *)arg0 + 8, 0, 0x1E00);
    M2C_FIELD(arg0, s32 *, 0x1E08) = 0;
    M2C_FIELD(arg0, s32 *, 0x1E0C) = 0;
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
extern void TexSet_SetupRegions(void *, s32);
extern void GXInvalidateTexAll(void);
#pragma dont_inline on
s32 TexSet_Init(void *arg0, s32 arg1) {
    s32 i;
    void *r;
    *(s32 *)arg0 = arg1;
    memset((u8 *)arg0 + 8, 0, 0x1E00);
    for (i = 0; i < 64; i++) {
        *(s32 *)((u8 *)arg0 + i * 0x78 + 8) = 0xFF;
        *(s32 *)((u8 *)arg0 + i * 0x78 + 0x7C) = -1;
    }
    *(s32 *)((u8 *)arg0 + 4) = 0;
    *(s32 *)((u8 *)arg0 + 0x1E08) = -1;
    r = (void *)Engine_GetGraphics();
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
void TexSet_SetupRegions(void *arg0, s32 arg1) {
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
        M2C_FIELD(arg0, void **, 0x1E0C) = GXSetTexRegionCallback(TexSet_GetTexRegion);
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
            GXInitTexObjUserData((u8 *)arg0 + 0x14 + j * 0x78, gTexRegions + 0xC0);
        }
        break;
    case 0:
        if (M2C_FIELD(arg0, void **, 0x1E0C) != 0) {
            GXSetTexRegionCallback(M2C_FIELD(arg0, void **, 0x1E0C));
            M2C_FIELD(arg0, void **, 0x1E0C) = 0;
        }
        break;
    }
}
#pragma pop

void TexSet_Reset(void *arg0) {
    s32 i;
    void *r;
    memset((u8 *)arg0 + 8, 0, 0x1E00);
    for (i = 0; i < 64; i++) {
        *(s32 *)((u8 *)arg0 + i * 0x78 + 8) = 0xFF;
        *(s32 *)((u8 *)arg0 + i * 0x78 + 0x7C) = -1;
    }
    *(s32 *)((u8 *)arg0 + 4) = 0;
    *(s32 *)((u8 *)arg0 + 0x1E08) = -1;
    r = (void *)Engine_GetGraphics();
    Gfx_ResetTexCoords(r);
    Gfx_ResetTexMaps(r);
}
#pragma dont_inline reset
typedef struct Image_80053464 { u16 height; u16 width; u32 format; void *data; } Image_80053464;
typedef struct Slot_80053464 { s32 map; u32 palette; u8 hasMatrix; u32 obj[11]; u32 mips; const Image_80053464 *image; u32 paletteData; f32 matrix[3][4]; s32 preset; } Slot_80053464;
typedef struct TexSet_80053464 { void *renderer; s32 used; Slot_80053464 slots[64]; s32 current; } TexSet_80053464;
#pragma push
#pragma dont_inline off
static inline s32 IsIndexed_80053464(u32 format) {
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
typedef struct Tlut_8005326C { s32 unk0; u32 format; s32 data; } Tlut_8005326C;
typedef struct Image_8005326C { u32 magic; u32 format; } Image_8005326C;
/* the lists hold handles (a pointer in a struct of its own), which are copied by value */
typedef struct ImageRef_8005326C { Image_8005326C *image; } ImageRef_8005326C;
typedef struct TlutRef_8005326C { Tlut_8005326C *tlut; } TlutRef_8005326C;
typedef struct Item_8005326C { ImageRef_8005326C ref; s32 mips; } Item_8005326C;
typedef struct Palette_8005326C { TlutRef_8005326C ref; s32 unk4; } Palette_8005326C;
typedef struct Slot_8005326C { u8 pad0[0x38]; s32 mips; Image_8005326C *image; Tlut_8005326C *tlut; u8 pad44[0x78 - 0x44]; } Slot_8005326C;
typedef struct Set_8005326C { void *renderer; s32 used; Slot_8005326C slots[64]; } Set_8005326C;

static inline s32 IsSupported_8005326C(u32 format) {
    switch (format) {
    case 0: case 1: case 2: case 3: case 4: case 5: case 6: case 8: case 9: case 10: case 14: case 17: case 19: case 22: case 32: case 34: case 35:
    case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 48: case 57: case 58: case 60:
        return 1;
    default:
        return 0;
    }
}

static inline s32 IsBadTlut_8005326C(const Tlut_8005326C *tlut) {
    if (tlut == 0) return 1;
    if (tlut->format > 2) return 1;
    return tlut->data == 0;
}

static inline Slot_8005326C *NextSlot_8005326C(Set_8005326C *set) {
    s32 offset = set->used * sizeof(Slot_8005326C);
    set->used++;
    return (Slot_8005326C *)((u8 *)set->slots + offset);
}

/* fills the texture slots from a list of images and palettes; an image with mip levels keeps the following entries as its levels */
s32 TexSet_AddImages(Set_8005326C *set, Item_8005326C *items, Palette_8005326C *palettes) {
    Slot_8005326C *mipSlot;
    Slot_8005326C *slot;
    s32 inMips = 0;

    for (; items->ref.image != 0; items++, palettes++) {
        if (inMips) {
            set->used++;
            if (items->mips == 0) {
                inMips = 0;
            }
        } else if (items->mips != 0) {
            ImageRef_8005326C image;
            TlutRef_8005326C palette;

            mipSlot = NextSlot_8005326C(set);
            if (mipSlot == 0) return 0;
            image = items->ref;
            if (image.image->magic == 'COMP') return 0;
            if (!IsSupported_8005326C(image.image->format)) return 0;
            mipSlot->image = image.image;
            palette = palettes->ref;
            if (palette.tlut != 0) {
                if (!IsBadTlut_8005326C(palette.tlut)) mipSlot->tlut = palette.tlut;
            }
            mipSlot->mips = items->mips;
            inMips = 1;
        } else {
            ImageRef_8005326C image;
            TlutRef_8005326C palette;

            slot = NextSlot_8005326C(set);
            if (slot == 0) return 0;
            image = items->ref;
            if (image.image->magic == 'COMP') return 0;
            if (!IsSupported_8005326C(image.image->format)) return 0;
            slot->image = image.image;
            palette = palettes->ref;
            if (palette.tlut != 0) {
                if (!IsBadTlut_8005326C(palette.tlut)) slot->tlut = palette.tlut;
            }
        }
    }
    return 1;
}
#pragma pop

void TexSet_LoadImage(TexSet_80053464 *arg0, const Image_80053464 *arg1, s32 arg2) {
    void GXInitTexObjCI(void *, void *, u16, u16, s32, s32, s32, u8, u32);
    void GXInitTexObj(void *, void *, u16, u16, s32, s32, s32, u8);
    void GXInitTexObjLOD(void *, s32, s32, f32, f32, f32, u8, u8, s32);
    void GXInitTexObjUserData(void *, void *);
    void GXLoadTexObj(void *, s32);
    void GXLoadTexMtxImm(void *, s32, s32);
    M2C_UNK GXSetTexCoordGen2(s32, s32, s32, s32, s32, s32);
    extern u8 gTexRegions[];
    extern f32 lbl_8031A208;
    extern u8 lbl_8031AE68;
    extern u8 lbl_8031AE69;
    extern s32 lbl_8031AE6C;
    Slot_80053464 *entry = &arg0->slots[arg2];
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
    if (IsIndexed_80053464(entry->image->format)) {
        GXInitTexObjCI(entry->obj, arg1->data, arg1->width, arg1->height, arg1->format, wrapS, wrapT, mip, entry->palette);
    } else {
        GXInitTexObj(entry->obj, arg1->data, arg1->width, arg1->height, arg1->format, wrapS, wrapT, mip);
    }
    if (mip != 0) {
        GXInitTexObjLOD(entry->obj, minFilter, magFilter, 0.0f, entry->mips, lbl_8031A208, lbl_8031AE68, lbl_8031AE69, lbl_8031AE6C);
    } else {
        GXInitTexObjLOD(entry->obj, minFilter, magFilter, 0.0f, 0.0f, 0.0f, 0, 0, 0);
    }
    GXInitTexObjUserData(entry->obj, gTexRegions + 0xC0);
    GXLoadTexObj(entry->obj, entry->map);
    coord = ((s32 (*)(void *))Gfx_AddTexCoord)((void *)Engine_GetGraphics());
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
struct TexSet_80053464; struct Image_80053464; void TexSet_LoadImage(struct TexSet_80053464 *, const struct Image_80053464 *, s32);
void TexSet_LoadPalette(Unk80053698Entry *arg0, const Unk80053698Desc *arg1, s32 arg2) {
    Unk80053698Entry *entry = &arg0[arg2];
    entry->paletteData = (Unk80053698Desc *)arg1;
    entry->palette = 0;
    GXInitTlutObj(entry->tlutObj, arg1->data, arg1->format, arg1->count);
    GXLoadTlut(entry->tlutObj, entry->palette);
}

void TexSet_SetTexObj(void *arg0, s32 arg1, s32 *__restrict arg2, s32 arg3) {
    u8 *entry = (u8 *)arg0 + arg1 * 0x78;
    M2C_FIELD(entry, s32 *, 0x8) = arg3;
    M2C_FIELD(entry, s32 *, 0x14) = arg2[0];
    M2C_FIELD(entry, s32 *, 0x18) = arg2[1];
    M2C_FIELD(entry, s32 *, 0x1C) = arg2[2];
    M2C_FIELD(entry, s32 *, 0x20) = arg2[3];
    M2C_FIELD(entry, s32 *, 0x24) = arg2[4];
    M2C_FIELD(entry, s32 *, 0x28) = arg2[5];
    M2C_FIELD(entry, s32 *, 0x2C) = arg2[6];
    M2C_FIELD(entry, s32 *, 0x30) = arg2[7];
}

void TexSet_SetMatrix(void *arg0, s32 arg1, s32 *__restrict arg2) {
    u8 *entry = (u8 *)arg0 + arg1 * 0x78;
    M2C_FIELD(entry, u8 *, 0x10) = 1;
    M2C_FIELD(entry, s32 *, 0x4C) = arg2[0];
    M2C_FIELD(entry, s32 *, 0x50) = arg2[1];
    M2C_FIELD(entry, s32 *, 0x54) = arg2[2];
    M2C_FIELD(entry, s32 *, 0x58) = arg2[3];
    M2C_FIELD(entry, s32 *, 0x5C) = arg2[4];
    M2C_FIELD(entry, s32 *, 0x60) = arg2[5];
    M2C_FIELD(entry, s32 *, 0x64) = arg2[6];
    M2C_FIELD(entry, s32 *, 0x68) = arg2[7];
    M2C_FIELD(entry, s32 *, 0x6C) = arg2[8];
    M2C_FIELD(entry, s32 *, 0x70) = arg2[9];
    M2C_FIELD(entry, s32 *, 0x74) = arg2[10];
    M2C_FIELD(entry, s32 *, 0x78) = arg2[11];
}

void TexSet_Reload(void *arg0, s32 arg1) {
    Unk80053698Entry *entry = &((Unk80053698Entry *)arg0)[arg1];
    s32 slot;
    Unk80053698Desc *d = entry->paletteData;
    if (d != 0) {
        entry->paletteData = d;
        entry->palette = 0;
        GXInitTlutObj(entry->tlutObj, d->data, d->format, d->count);
        GXLoadTlut(entry->tlutObj, entry->palette);
    }
    slot = *(s32 *)((u8 *)entry + 0x7C);
    if (slot >= 0) {
        GXLoadTexObjPreLoaded(((u8 *)gPreloadTexObjs) + slot * 0x20, gTexRegions + slot * 0x10, 0);
    } else {
        TexSet_LoadImage((struct TexSet_80053464 *)arg0, *(struct Image_80053464 **)((u8 *)entry + 0x44), arg1);
    }
}

void TexSet_SetCurrent(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x1E08) = arg1;
}

s32 TexSet_GetCurrent(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x1E08);
}

u16 TexSet_GetWidth(void *arg0, s32 arg1) {
    s32 GXGetTexObjWidth(void *);
    u8 *entry = (u8 *)arg0 + arg1 * 0x78;
    u16 *desc = M2C_FIELD(entry, u16 **, 0x44);
    if (desc != 0) {
        return desc[1];
    }
    return GXGetTexObjWidth(entry + 0x14);
}

u16 TexSet_GetHeight(void *arg0, s32 arg1) {
    s32 GXGetTexObjHeight(void *);
    u8 *entry = (u8 *)arg0 + arg1 * 0x78;
    u16 *desc = M2C_FIELD(entry, u16 **, 0x44);
    u16 result;
    if (desc != 0) {
        result = desc[0];
    } else {
        result = GXGetTexObjHeight(entry + 0x14);
    }
    return result;
}

void TexSet_InvalidateAll(void) {
    void GXInvalidateTexAll(void);
    GXInvalidateTexAll();
}

void TexSet_InvalidateAll_80053914(void *arg0, void *arg1) {
    void GXInvalidateTexAll(void);
    GXInvalidateTexAll();
}

void TexSet_InvalidateAll_80053918(void *arg0, void *arg1) {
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

f32 lbl_8031A208 = -3.5f;
u32 gPreloadTexObjs[96];
u8 gTexRegions[224];

s32 lbl_8031AE6C;
u8 lbl_8031AE69;
u8 lbl_8031AE68;
