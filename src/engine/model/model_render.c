#include "common.h"
#include "engine/memory.h"
#include "engine/model/projected_shadow_shader.h"
#include "engine/file/disc_queue.h"
#include "engine/system/task.h"
#include "engine/system/types.h"
#include "engine/gfx/gfx.h"
#include "engine/model/types.h"
#include "engine/file/file_format.h"
#include "engine/gfx/types.h"
#pragma cplusplus on
static inline s32 ModelRender_MakeTypeTag(void) { return 0x23D; }
/* A colour; it starts as opaque white. */
struct ModelColor {
    f32 r, g, b, a;
    ModelColor() { r = g = b = a = 1.0f; }
} __attribute__((aligned(16)));
typedef struct ModelColor ModelColor;

static inline void ModelColor_Copy(ModelColor *d, const ModelColor *s) {
    d->r = s->r;
    d->g = s->g;
    d->b = s->b;
    d->a = s->a;
}

extern "C" {
s32 gModelRenderTypeTag = ModelRender_MakeTypeTag();
/* The light of the scene, kept here while the surfaces are drawn with none. */
ModelColor lbl_802B5910;    /* ambient */
ModelColor lbl_802B5920[2]; /* the two lights */
ModelColor lbl_802B5940;    /* the main light */
}
#pragma cplusplus reset
extern u8 gModelRenderSurfaceLighting;
void ModelRender_SetSurfaceLighting(s32 arg0) {
    u32 i;

    if (gModelRenderSurfaceLighting != 0 && arg0 == 0) {
        Gfx_SetAmbientColor(gGraphics, (f32 *)&lbl_802B5910);
        for (i = 0; i < 2; i++) {
            Gfx_SetLightColor(gGraphics, i, (f32 *)&lbl_802B5920[i]);
        }
        Gfx_SetKeyLightColor(gGraphics, (f32 *)&lbl_802B5940);
    }
    if (gModelRenderSurfaceLighting == 0 && arg0 != 0) {
        ModelColor_Copy(&lbl_802B5910, (ModelColor *)Gfx_GetAmbientColor(gGraphics));
        for (i = 0; i < 2; i++) {
            ModelColor_Copy(&lbl_802B5920[i], (ModelColor *)Gfx_GetLightColor(gGraphics, i));
        }
        ModelColor_Copy(&lbl_802B5940, (ModelColor *)Gfx_GetKeyLightColor(gGraphics));
    }
    gModelRenderSurfaceLighting = arg0;
}

/* Functions from 0x80060C60 to 0x80060E78, found by decomp-toolkit. */
#include "common.h"

s32 ModelRender_QueryType(s32 arg0, void *arg1, s32 *arg2) {
    if (arg1 == &gModelRenderTypeTag) {
        *arg2 = arg0;
        return 1;
    }
    return 0;
}

void ModelRender_BeginPass(s32 arg0, s32 arg1) {
    extern intptr_t gCurrentModelRender;
    extern s32 gModelRenderPass;
    gCurrentModelRender = arg0;
    gModelRenderPass = arg1;
}

extern s32 gModelRenderCount;
extern void *gModelRenderVtable[];
extern u8 gEmptyName[8];
void ModelRender_EndPass(void *arg0) {
    extern intptr_t gCurrentModelRender;
    extern s32 gModelRenderPass;
    if ((uintptr_t)gCurrentModelRender == (uintptr_t)arg0) {
        gCurrentModelRender = 0;
    }
    gModelRenderPass = -1;
}

void *ModelRender_Init(void *arg0) {
    struct {
        void *vtbl;
        u8 heapAllocated;
        s32 refs;
        void *unkC;
    } *p = arg0;
    p->heapAllocated = 0;
    p->refs = 0;
    p->unkC = gEmptyName;
    p->vtbl = ((u8 *)gModelRenderVtable);
    gModelRenderCount++;
    return arg0;
}

void *ModelRender_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        gModelRenderCount--;
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern void ModelRender_SetTexture(void);
extern PictureList lbl_8031A248;
extern PictureList lbl_8031A258;
extern PictureList lbl_8031A268;
extern PictureList lbl_8031A278;
extern PictureList lbl_8031A288;
extern PictureList lbl_8031A298;
extern PictureList lbl_8031A2A8;
extern PictureList lbl_8031A2B8;
extern PictureList lbl_8031A2C8;
extern PictureList lbl_8031A2D8;
extern PictureList lbl_8031A2E8;
extern PictureList lbl_8031A2F8;
extern PictureList lbl_8031A308;
extern PictureList lbl_8031A318;
extern PictureList lbl_8031A328;
extern PictureList lbl_8031A338;
extern PictureList lbl_8031A348;
extern PictureList lbl_8031A358;
extern PictureList lbl_8031A368;
extern PictureList lbl_8031A378;
extern PictureList lbl_8031A388;
extern PictureList lbl_8031A398;
extern PictureList lbl_8031A3A8;
extern PictureList lbl_8031A3B8;
extern PictureList lbl_8031A3C8;
extern PictureList lbl_8031A3D8;
extern PictureList lbl_8031A3E8;
extern PictureList lbl_8031A3F8;
extern PictureList lbl_8031A408;
extern PictureList lbl_8031A418;
extern PictureList lbl_8031A428;
extern PictureList lbl_8031A438;
extern PictureList lbl_8031A448;
extern PictureList lbl_8031A458;
extern PictureList lbl_8031A468;
extern PictureList lbl_8031A478;
extern PictureList lbl_8031A488;
extern PictureList lbl_8031A498;
extern PictureList lbl_8031A4A8;
extern PictureList lbl_8031A4B8;
extern u8 lbl_80168AE0[512];
extern u8 lbl_80168CE0[262144];
extern u8 lbl_801A8D20[512];
extern u8 lbl_801A8F20[65536];
extern u8 lbl_801B8F60[512];
extern u8 lbl_801B9160[65536];
extern u8 lbl_801C91A0[512];
extern u8 lbl_801C93A0[65536];
extern u8 lbl_801D93E0[512];
extern u8 lbl_801D95E0[32768];
extern u8 lbl_801E1620[512];
extern u8 lbl_801E1820[32768];
extern u8 lbl_801E9860[512];
extern u8 lbl_801E9A60[32768];
extern u8 lbl_801F1AA0[512];
extern u8 lbl_801F1CA0[32768];
extern u8 lbl_801F9CE0[512];
extern u8 lbl_801F9EE0[32768];
extern u8 lbl_80201F20[512];
extern u8 lbl_80202120[32768];
extern PicturePart lbl_8020A120;
extern PicturePart lbl_8020A168;
extern PicturePart lbl_8020A1B0;
extern PicturePart lbl_8020A1F8;
extern PicturePart lbl_8020A240;
extern PicturePart lbl_8020A288;
extern PicturePart lbl_8020A2D0;
extern PicturePart lbl_8020A318;
extern PicturePart lbl_8020A360;
extern PicturePart lbl_8020A3A8;
extern PicturePart lbl_8020A3F0;
extern PicturePart lbl_8020A438;
extern PicturePart lbl_8020A480;
extern PicturePart lbl_8020A4C8;
extern PicturePart lbl_8020A510;
extern PicturePart lbl_8020A558;
extern PicturePart lbl_8020A5A0;
extern PicturePart lbl_8020A5E8;
extern PicturePart lbl_8020A630;
extern PicturePart lbl_8020A678;
extern PicturePart lbl_8020A6C0;
extern PicturePart lbl_8020A708;
extern PicturePart lbl_8020A750;
extern PicturePart lbl_8020A798;
extern PicturePart lbl_8020A7E0;
extern PicturePart lbl_8020A828;
extern u8 lbl_8020A880[32];
extern u8 lbl_8020A900[4096];
extern char lbl_8020B900[12];
extern char lbl_8020B90C[20];
void *gModelRenderVtable[22] = {
    0, 0, (void *)RefObject_Release, (void *)ModelRender_QueryType, (void *)ModelRender_Destroy, (void *)ModelRender_GetPassCount, (void *)ModelRender_BeginPass,
    (void *)ModelRender_EndPass, 0, (void *)ModelRender_DrawModel, (void *)ModelRender_BeginModel, (void *)ModelRender_SetVertexFormat, (void *)ModelRender_SetSurface,
    (void *)ModelRender_SetTexture, (void *)ModelRender_EndModel, (void *)ModelRender_LoadMatrixList, 0, 0, 0, 0, 0, 0
};
/* palettes and textures with the filler that aligns what comes after them */
typedef struct BuiltinPalette { PaletteData palette; u32 pad10[2]; } BuiltinPalette;
typedef struct LoadingSignPalette { PaletteData palette; u32 pad10[4]; } LoadingSignPalette;
typedef struct LoadingSignTexture { TextureImage image; u32 pad24[7]; } LoadingSignTexture;
BuiltinTexture lbl_80168AA0 = { { 512, 512, 9, lbl_80168CE0, 0, 0, 1, 1 } };
BuiltinPalette lbl_80168AC8 = { { 256, 0, 2, lbl_80168AE0, 0 } };
u8 lbl_80168AE0[512] = {
#include "assets/lbl_80168AE0.inc"
};
u8 lbl_80168CE0[262144] = {
#include "assets/lbl_80168CE0.inc"
};
BuiltinTexture lbl_801A8CE0 = { { 128, 512, 9, lbl_801A8F20, 0, 0, 1, 1 } };
BuiltinPalette lbl_801A8D08 = { { 256, 0, 2, lbl_801A8D20, 0 } };
u8 lbl_801A8D20[512] = {
#include "assets/lbl_801A8D20.inc"
};
u8 lbl_801A8F20[65536] = {
#include "assets/lbl_801A8F20.inc"
};
BuiltinTexture lbl_801B8F20 = { { 128, 512, 9, lbl_801B9160, 0, 0, 1, 1 } };
BuiltinPalette lbl_801B8F48 = { { 256, 0, 2, lbl_801B8F60, 0 } };
u8 lbl_801B8F60[512] = {
#include "assets/lbl_801B8F60.inc"
};
u8 lbl_801B9160[65536] = {
#include "assets/lbl_801B9160.inc"
};
BuiltinTexture lbl_801C9160 = { { 128, 512, 9, lbl_801C93A0, 0, 0, 1, 1 } };
BuiltinPalette lbl_801C9188 = { { 256, 0, 2, lbl_801C91A0, 0 } };
u8 lbl_801C91A0[512] = {
#include "assets/lbl_801C91A0.inc"
};
u8 lbl_801C93A0[65536] = {
#include "assets/lbl_801C93A0.inc"
};
BuiltinTexture lbl_801D93A0 = { { 128, 256, 9, lbl_801D95E0, 0, 0, 1, 1 } };
BuiltinPalette lbl_801D93C8 = { { 256, 0, 2, lbl_801D93E0, 0 } };
u8 lbl_801D93E0[512] = {
#include "assets/lbl_801D93E0.inc"
};
u8 lbl_801D95E0[32768] = {
#include "assets/lbl_801D95E0.inc"
};
BuiltinTexture lbl_801E15E0 = { { 128, 256, 9, lbl_801E1820, 0, 0, 1, 1 } };
BuiltinPalette lbl_801E1608 = { { 256, 0, 2, lbl_801E1620, 0 } };
u8 lbl_801E1620[512] = {
#include "assets/lbl_801E1620.inc"
};
u8 lbl_801E1820[32768] = {
#include "assets/lbl_801E1820.inc"
};
BuiltinTexture lbl_801E9820 = { { 128, 256, 9, lbl_801E9A60, 0, 0, 1, 1 } };
BuiltinPalette lbl_801E9848 = { { 256, 0, 2, lbl_801E9860, 0 } };
u8 lbl_801E9860[512] = {
#include "assets/lbl_801E9860.inc"
};
u8 lbl_801E9A60[32768] = {
#include "assets/lbl_801E9A60.inc"
};
BuiltinTexture lbl_801F1A60 = { { 128, 256, 9, lbl_801F1CA0, 0, 0, 1, 1 } };
BuiltinPalette lbl_801F1A88 = { { 256, 0, 2, lbl_801F1AA0, 0 } };
u8 lbl_801F1AA0[512] = {
#include "assets/lbl_801F1AA0.inc"
};
u8 lbl_801F1CA0[32768] = {
#include "assets/lbl_801F1CA0.inc"
};
BuiltinTexture lbl_801F9CA0 = { { 128, 256, 9, lbl_801F9EE0, 0, 0, 1, 1 } };
BuiltinPalette lbl_801F9CC8 = { { 256, 0, 2, lbl_801F9CE0, 0 } };
u8 lbl_801F9CE0[512] = {
#include "assets/lbl_801F9CE0.inc"
};
u8 lbl_801F9EE0[32768] = {
#include "assets/lbl_801F9EE0.inc"
};
BuiltinTexture lbl_80201EE0 = { { 128, 256, 9, lbl_80202120, 0, 0, 1, 1 } };
BuiltinPalette lbl_80201F08 = { { 256, 0, 2, lbl_80201F20, 0 } };
u8 lbl_80201F20[512] = {
#include "assets/lbl_80201F20.inc"
};
u8 lbl_80202120[32768] = {
#include "assets/lbl_80202120.inc"
};
PicturePart lbl_8020A120 = { 0, 0, 0, 180, 299, 2, 0, 182, 299, 255, 255, 255, 255, 0, 0 };
PictureData lbl_8020A13C = {
    'SURF', 0x2c, 0, 32, 35, 100, 100, 4, 1, &lbl_8020A120, &lbl_8031A248, &lbl_8031A258
};
PicturePart lbl_8020A168 = { 0, 0, 0, 248, 128, 182, 0, 430, 128, 255, 255, 255, 255, 0, 0 };
PictureData lbl_8020A184 = {
    'SURF', 0x2c, 0, 215, 77, 100, 100, 4, 1, &lbl_8020A168, &lbl_8031A248, &lbl_8031A258
};
PicturePart lbl_8020A1B0 = { 0, 0, 0, 248, 128, 182, 128, 430, 256, 255, 255, 255, 255, 0, 0 };
PictureData lbl_8020A1CC = {
    'SURF', 0x2c, 0, 215, 77, 100, 100, 4, 1, &lbl_8020A1B0, &lbl_8031A248, &lbl_8031A258
};
PicturePart lbl_8020A1F8 = { 0, 0, 0, 96, 35, 182, 256, 278, 291, 255, 255, 255, 255, 0, 0 };
PictureData lbl_8020A214 = {
    'SURF', 0x2c, 0, 383, 38, 100, 100, 4, 1, &lbl_8020A1F8, &lbl_8031A248, &lbl_8031A258
};
PicturePart lbl_8020A240 = { 0, 0, 0, 496, 128, 0, 0, 496, 128, 255, 255, 255, 255, 0, 0 };
PictureData lbl_8020A25C = {
    'SURF', 0x2c, 0, 0, 333, 100, 100, 4, 1, &lbl_8020A240, &lbl_8031A268, &lbl_8031A278
};
PicturePart lbl_8020A288 = { 0, 0, 0, 496, 128, 0, 0, 496, 128, 255, 255, 255, 255, 0, 0 };
PictureData lbl_8020A2A4 = {
    'SURF', 0x2c, 0, 0, 333, 100, 100, 4, 1, &lbl_8020A288, &lbl_8031A288, &lbl_8031A298
};
PicturePart lbl_8020A2D0 = { 0, 0, 0, 496, 128, 0, 0, 496, 128, 255, 255, 255, 255, 0, 0 };
PictureData lbl_8020A2EC = {
    'SURF', 0x2c, 0, 0, 333, 100, 100, 4, 1, &lbl_8020A2D0, &lbl_8031A2A8, &lbl_8031A2B8
};
PicturePart lbl_8020A318 = { 0, 0, 0, 248, 128, 0, 0, 248, 128, 255, 255, 255, 255, 0, 0 };
PictureData lbl_8020A334 = {
    'SURF', 0x2c, 0, 215, 205, 100, 100, 4, 1, &lbl_8020A318, &lbl_8031A2C8, &lbl_8031A2D8
};
PicturePart lbl_8020A360 = { 0, 0, 0, 252, 128, 0, 0, 252, 128, 255, 255, 255, 255, 0, 0 };
PictureData lbl_8020A37C = {
    'SURF', 0x2c, 0, 215, 205, 100, 100, 4, 1, &lbl_8020A360, &lbl_8031A2E8, &lbl_8031A2F8
};
PicturePart lbl_8020A3A8 = { 0, 0, 0, 248, 128, 0, 0, 248, 128, 255, 255, 255, 255, 0, 0 };
PictureData lbl_8020A3C4 = {
    'SURF', 0x2c, 0, 215, 205, 100, 100, 4, 1, &lbl_8020A3A8, &lbl_8031A308, &lbl_8031A318
};
PicturePart lbl_8020A3F0 = { 0, 0, 0, 248, 128, 0, 0, 248, 128, 255, 255, 255, 255, 0, 0 };
PictureData lbl_8020A40C = {
    'SURF', 0x2c, 0, 215, 205, 100, 100, 4, 1, &lbl_8020A3F0, &lbl_8031A328, &lbl_8031A338
};
PicturePart lbl_8020A438 = { 0, 0, 0, 248, 128, 0, 0, 248, 128, 255, 255, 255, 255, 0, 0 };
PictureData lbl_8020A454 = {
    'SURF', 0x2c, 0, 215, 205, 100, 100, 4, 1, &lbl_8020A438, &lbl_8031A348, &lbl_8031A358
};
PicturePart lbl_8020A480 = { 0, 0, 0, 252, 128, 0, 0, 252, 128, 255, 255, 255, 255, 0, 0 };
PictureData lbl_8020A49C = {
    'SURF', 0x2c, 0, 215, 205, 100, 100, 4, 1, &lbl_8020A480, &lbl_8031A368, &lbl_8031A378
};
PicturePart lbl_8020A4C8 = { 0, 0, 0, 180, 299, 2, 0, 182, 299, 255, 255, 255, 255, 0, 0 };
PictureData lbl_8020A4E4 = {
    'SURF', 0x2c, 0, 89, 35, 73, 100, 4, 1, &lbl_8020A4C8, &lbl_8031A388, &lbl_8031A398
};
PicturePart lbl_8020A510 = { 0, 0, 0, 248, 128, 182, 0, 430, 128, 255, 255, 255, 255, 0, 0 };
PictureData lbl_8020A52C = {
    'SURF', 0x2c, 0, 226, 77, 75, 100, 4, 1, &lbl_8020A510, &lbl_8031A388, &lbl_8031A398
};
PicturePart lbl_8020A558 = { 0, 0, 0, 248, 128, 182, 128, 430, 256, 255, 255, 255, 255, 0, 0 };
PictureData lbl_8020A574 = {
    'SURF', 0x2c, 0, 226, 77, 75, 100, 4, 1, &lbl_8020A558, &lbl_8031A388, &lbl_8031A398
};
PicturePart lbl_8020A5A0 = { 0, 0, 0, 96, 35, 182, 256, 278, 291, 255, 255, 255, 255, 0, 0 };
PictureData lbl_8020A5BC = {
    'SURF', 0x2c, 0, 352, 38, 75, 100, 4, 1, &lbl_8020A5A0, &lbl_8031A388, &lbl_8031A398
};
PicturePart lbl_8020A5E8 = { 0, 0, 0, 496, 128, 0, 0, 496, 128, 255, 255, 255, 255, 0, 0 };
PictureData lbl_8020A604 = {
    'SURF', 0x2c, 0, 65, 333, 75, 100, 4, 1, &lbl_8020A5E8, &lbl_8031A3A8, &lbl_8031A3B8
};
PicturePart lbl_8020A630 = { 0, 0, 0, 496, 128, 0, 0, 496, 128, 255, 255, 255, 255, 0, 0 };
PictureData lbl_8020A64C = {
    'SURF', 0x2c, 0, 65, 333, 75, 100, 4, 1, &lbl_8020A630, &lbl_8031A3C8, &lbl_8031A3D8
};
PicturePart lbl_8020A678 = { 0, 0, 0, 496, 128, 0, 0, 496, 128, 255, 255, 255, 255, 0, 0 };
PictureData lbl_8020A694 = {
    'SURF', 0x2c, 0, 65, 333, 75, 100, 4, 1, &lbl_8020A678, &lbl_8031A3E8, &lbl_8031A3F8
};
PicturePart lbl_8020A6C0 = { 0, 0, 0, 248, 128, 0, 0, 248, 128, 255, 255, 255, 255, 0, 0 };
PictureData lbl_8020A6DC = {
    'SURF', 0x2c, 0, 226, 205, 67, 100, 4, 1, &lbl_8020A6C0, &lbl_8031A408, &lbl_8031A418
};
PicturePart lbl_8020A708 = { 0, 0, 0, 252, 128, 0, 0, 252, 128, 255, 255, 255, 255, 0, 0 };
PictureData lbl_8020A724 = {
    'SURF', 0x2c, 0, 226, 204, 75, 100, 4, 1, &lbl_8020A708, &lbl_8031A428, &lbl_8031A438
};
PicturePart lbl_8020A750 = { 0, 0, 0, 248, 128, 0, 0, 248, 128, 255, 255, 255, 255, 0, 0 };
PictureData lbl_8020A76C = {
    'SURF', 0x2c, 0, 226, 205, 75, 100, 4, 1, &lbl_8020A750, &lbl_8031A448, &lbl_8031A458
};
PicturePart lbl_8020A798 = { 0, 0, 0, 248, 128, 0, 0, 248, 128, 255, 255, 255, 255, 0, 0 };
PictureData lbl_8020A7B4 = {
    'SURF', 0x2c, 0, 226, 205, 75, 100, 4, 1, &lbl_8020A798, &lbl_8031A468, &lbl_8031A478
};
PicturePart lbl_8020A7E0 = { 0, 0, 0, 248, 128, 0, 0, 248, 128, 255, 255, 255, 255, 0, 0 };
PictureData lbl_8020A7FC = {
    'SURF', 0x2c, 0, 226, 205, 75, 100, 4, 1, &lbl_8020A7E0, &lbl_8031A488, &lbl_8031A498
};
PicturePart lbl_8020A828 = { 0, 0, 0, 252, 128, 0, 0, 252, 128, 255, 255, 255, 255, 0, 0 };
/* with filler, so that the palette after it starts at a multiple of 32 */
struct { PictureData picture; u32 pad2C[4]; } lbl_8020A844 = { {
    'SURF', 0x2c, 0, 226, 205, 75, 100, 4, 1, &lbl_8020A828, &lbl_8031A4A8, &lbl_8031A4B8
} };
u8 lbl_8020A880[32] = {
    9, 153, 15, 255, 63, 255, 74, 170, 95, 255, 111, 255, 120, 154, 124, 187, 127, 255, 132, 171, 152, 169, 192,
    200, 161, 112, 220, 231, 225, 140, 243, 123
};
LoadingSignPalette gLoadingSignPalette = { { 16, 0, 0x81006000, lbl_8020A880, 0 } };
LoadingSignTexture gLoadingSignTexture = { { 32, 256, 8, lbl_8020A900, 0, 0, 1, 1 } };
u8 lbl_8020A900[4096] = {
#include "assets/lbl_8020A900.inc"
};
char lbl_8020B900[12] = "ovl_main";
char lbl_8020B90C[20] = "ovl_main.rel";
ModuleEntry gModuleTable[2] = {
    { 0 },
    { 1, lbl_8020B900, 175, lbl_8020B90C }
};
u8 gModelRenderSurfaceLighting;
s32 gModelRenderCount;
u32 gModelRenderModel;
void *gModelRenderShape;
s32 gModelRenderPass;
intptr_t gCurrentModelRender;
