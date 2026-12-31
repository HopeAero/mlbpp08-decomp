#include "common.h"
typedef struct { f32 r, g, b, a; } Color80060C60;
static Color80060C60 lbl_802B5910 = {0}; static Color80060C60 lbl_802B5920[2] = {0}; static Color80060C60 lbl_802B5940 = {0};
extern s32 gGraphics;
extern u8 gModelRenderSurfaceLighting;
void Gfx_SetAmbientColor(s32, Color80060C60 *);
Color80060C60 *Gfx_GetAmbientColor(s32);
void Gfx_SetLightColor(s32, u32, Color80060C60 *);
Color80060C60 *Gfx_GetLightColor(s32, u32);
void fn_80045CE4(s32, Color80060C60 *);
Color80060C60 *fn_80045D08(s32);
static inline void copy80060C60(Color80060C60 *d, const Color80060C60 *s) {
    d->r = s->r;
    d->g = s->g;
    d->b = s->b;
    d->a = s->a;
}
void ModelRender_SetSurfaceLighting(s32 arg0) {
    u32 i;

    if (gModelRenderSurfaceLighting != 0 && arg0 == 0) {
        Gfx_SetAmbientColor(gGraphics, &lbl_802B5910);
        for (i = 0; i < 2; i++) {
            Gfx_SetLightColor(gGraphics, i, &lbl_802B5920[i]);
        }
        fn_80045CE4(gGraphics, &lbl_802B5940);
    }
    if (gModelRenderSurfaceLighting == 0 && arg0 != 0) {
        copy80060C60(&lbl_802B5910, Gfx_GetAmbientColor(gGraphics));
        for (i = 0; i < 2; i++) {
            copy80060C60(&lbl_802B5920[i], Gfx_GetLightColor(gGraphics, i));
        }
        copy80060C60(&lbl_802B5940, fn_80045D08(gGraphics));
    }
    gModelRenderSurfaceLighting = arg0;
}

/* Functions from 0x80060C60 to 0x80060E78, found by decomp-toolkit. */
#include "common.h"

extern u8 gModelRenderTypeTag[4];
s32 ModelRender_QueryType(s32 arg0, void *arg1, s32 *arg2) {
    if (arg1 == gModelRenderTypeTag) {
        *arg2 = arg0;
        return 1;
    }
    return 0;
}

void ModelRender_BeginPass(s32 arg0, s32 arg1) {
    extern s32 gCurrentModelRender;
    extern s32 gModelRenderPass;
    gCurrentModelRender = arg0;
    gModelRenderPass = arg1;
}

extern s32 gModelRenderCount;
extern void *lbl_80168A48[];
extern u8 lbl_8031A080[8];
void Memory_Delete(void *);
void ModelRender_EndPass(void *arg0) {
    extern s32 gCurrentModelRender;
    extern s32 gModelRenderPass;
    if ((u32)gCurrentModelRender == (u32)arg0) {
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
    p->unkC = lbl_8031A080;
    p->vtbl = ((u8 *)lbl_80168A48);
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


extern void DiscQueue_RunStop(void);
extern void RefObject_Release(void);
extern void fn_8000E184(void);
extern void ModelRender_BeginModel(void);
extern void ModelRender_SetVertexFormat(void);
extern void ModelRender_SetSurface(void);
extern void ModelRender_SetTexture(void);
extern void ModelRender_LoadMatrixList(void);
extern void ModelRender_EndModel(void);
extern void ModelRender_DrawModel(void);
extern u8 lbl_8031A248[];
extern u8 lbl_8031A258[];
extern u8 lbl_8031A268[];
extern u8 lbl_8031A278[];
extern u8 lbl_8031A288[];
extern u8 lbl_8031A298[];
extern u8 lbl_8031A2A8[];
extern u8 lbl_8031A2B8[];
extern u8 lbl_8031A2C8[];
extern u8 lbl_8031A2D8[];
extern u8 lbl_8031A2E8[];
extern u8 lbl_8031A2F8[];
extern u8 lbl_8031A308[];
extern u8 lbl_8031A318[];
extern u8 lbl_8031A328[];
extern u8 lbl_8031A338[];
extern u8 lbl_8031A348[];
extern u8 lbl_8031A358[];
extern u8 lbl_8031A368[];
extern u8 lbl_8031A378[];
extern u8 lbl_8031A388[];
extern u8 lbl_8031A398[];
extern u8 lbl_8031A3A8[];
extern u8 lbl_8031A3B8[];
extern u8 lbl_8031A3C8[];
extern u8 lbl_8031A3D8[];
extern u8 lbl_8031A3E8[];
extern u8 lbl_8031A3F8[];
extern u8 lbl_8031A408[];
extern u8 lbl_8031A418[];
extern u8 lbl_8031A428[];
extern u8 lbl_8031A438[];
extern u8 lbl_8031A448[];
extern u8 lbl_8031A458[];
extern u8 lbl_8031A468[];
extern u8 lbl_8031A478[];
extern u8 lbl_8031A488[];
extern u8 lbl_8031A498[];
extern u8 lbl_8031A4A8[];
extern u8 lbl_8031A4B8[];
extern u8 lbl_80168AE0[512];
extern u8 lbl_80168CE0[262144];
extern u8 lbl_801A8D20[512];
extern u8 lbl_801A8F20[65536];
extern u8 lbl_801B8F60[512];
extern u8 lbl_801B9160[23072];
extern u8 lbl_801C91A0[512];
extern u8 lbl_801C93A0[31504];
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
extern u8 lbl_8020A120[28];
extern u8 lbl_8020A168[28];
extern u8 lbl_8020A1B0[28];
extern u8 lbl_8020A1F8[28];
extern u8 lbl_8020A240[28];
extern u8 lbl_8020A288[28];
extern u8 lbl_8020A2D0[28];
extern u8 lbl_8020A318[28];
extern u8 lbl_8020A360[28];
extern u8 lbl_8020A3A8[28];
extern u8 lbl_8020A3F0[28];
extern u8 lbl_8020A438[28];
extern u8 lbl_8020A480[28];
extern u8 lbl_8020A4C8[28];
extern u8 lbl_8020A510[28];
extern u8 lbl_8020A558[28];
extern u8 lbl_8020A5A0[28];
extern u8 lbl_8020A5E8[28];
extern u8 lbl_8020A630[28];
extern u8 lbl_8020A678[28];
extern u8 lbl_8020A6C0[28];
extern u8 lbl_8020A708[28];
extern u8 lbl_8020A750[28];
extern u8 lbl_8020A798[28];
extern u8 lbl_8020A7E0[28];
extern u8 lbl_8020A828[28];
extern u8 lbl_8020A880[32];
extern u8 lbl_8020A900[4096];
extern char lbl_8020B900[12];
extern char lbl_8020B90C[20];
void *lbl_80168A48[22] = {
    0, 0, (void *)RefObject_Release, (void *)ModelRender_QueryType, (void *)ModelRender_Destroy, (void *)fn_8000E184, (void *)ModelRender_BeginPass,
    (void *)ModelRender_EndPass, 0, (void *)ModelRender_DrawModel, (void *)ModelRender_BeginModel, (void *)ModelRender_SetVertexFormat, (void *)ModelRender_SetSurface,
    (void *)ModelRender_SetTexture, (void *)ModelRender_EndModel, (void *)ModelRender_LoadMatrixList, 0, 0, 0, 0, 0, 0
};
void *lbl_80168AA0[10] = {
    (void *)0x2000200, (void *)0x9, (void *)&lbl_80168CE0, 0, 0, (void *)0x1, (void *)0x1, 0, 0, 0
};
void *lbl_80168AC8[6] = { (void *)0x1000000, (void *)0x2, (void *)&lbl_80168AE0, 0, 0, 0 };
u8 lbl_80168AE0[512] = {
#include "assets/lbl_80168AE0.inc"
};
u8 lbl_80168CE0[262144] = {
#include "assets/lbl_80168CE0.inc"
};
void *lbl_801A8CE0[10] = {
    (void *)0x800200, (void *)0x9, (void *)&lbl_801A8F20, 0, 0, (void *)0x1, (void *)0x1, 0, 0, 0
};
void *lbl_801A8D08[6] = { (void *)0x1000000, (void *)0x2, (void *)&lbl_801A8D20, 0, 0, 0 };
u8 lbl_801A8D20[512] = {
#include "assets/lbl_801A8D20.inc"
};
u8 lbl_801A8F20[65536] = {
#include "assets/lbl_801A8F20.inc"
};
void *lbl_801B8F20[10] = {
    (void *)0x800200, (void *)0x9, (void *)&lbl_801B9160, 0, 0, (void *)0x1, (void *)0x1, 0, 0, 0
};
void *lbl_801B8F48[6] = { (void *)0x1000000, (void *)0x2, (void *)&lbl_801B8F60, 0, 0, 0 };
u8 lbl_801B8F60[512] = {
#include "assets/lbl_801B8F60.inc"
};
u8 lbl_801B9160[23072] = {
#include "assets/lbl_801B9160.inc"
};
u8 lbl_801BEB80[42464] = {
#include "assets/lbl_801BEB80.inc"
};
void *lbl_801C9160[10] = {
    (void *)0x800200, (void *)0x9, (void *)&lbl_801C93A0, 0, 0, (void *)0x1, (void *)0x1, 0, 0, 0
};
void *lbl_801C9188[6] = { (void *)0x1000000, (void *)0x2, (void *)&lbl_801C91A0, 0, 0, 0 };
u8 lbl_801C91A0[512] = {
#include "assets/lbl_801C91A0.inc"
};
u8 lbl_801C93A0[31504] = {
#include "assets/lbl_801C93A0.inc"
};
u8 lbl_801D0EB0[34032] = {
#include "assets/lbl_801D0EB0.inc"
};
void *lbl_801D93A0[10] = {
    (void *)0x800100, (void *)0x9, (void *)&lbl_801D95E0, 0, 0, (void *)0x1, (void *)0x1, 0, 0, 0
};
void *lbl_801D93C8[6] = { (void *)0x1000000, (void *)0x2, (void *)&lbl_801D93E0, 0, 0, 0 };
u8 lbl_801D93E0[512] = {
#include "assets/lbl_801D93E0.inc"
};
u8 lbl_801D95E0[32768] = {
#include "assets/lbl_801D95E0.inc"
};
void *lbl_801E15E0[10] = {
    (void *)0x800100, (void *)0x9, (void *)&lbl_801E1820, 0, 0, (void *)0x1, (void *)0x1, 0, 0, 0
};
void *lbl_801E1608[6] = { (void *)0x1000000, (void *)0x2, (void *)&lbl_801E1620, 0, 0, 0 };
u8 lbl_801E1620[512] = {
#include "assets/lbl_801E1620.inc"
};
u8 lbl_801E1820[32768] = {
#include "assets/lbl_801E1820.inc"
};
void *lbl_801E9820[10] = {
    (void *)0x800100, (void *)0x9, (void *)&lbl_801E9A60, 0, 0, (void *)0x1, (void *)0x1, 0, 0, 0
};
void *lbl_801E9848[6] = { (void *)0x1000000, (void *)0x2, (void *)&lbl_801E9860, 0, 0, 0 };
u8 lbl_801E9860[512] = {
#include "assets/lbl_801E9860.inc"
};
u8 lbl_801E9A60[32768] = {
#include "assets/lbl_801E9A60.inc"
};
void *lbl_801F1A60[10] = {
    (void *)0x800100, (void *)0x9, (void *)&lbl_801F1CA0, 0, 0, (void *)0x1, (void *)0x1, 0, 0, 0
};
void *lbl_801F1A88[6] = { (void *)0x1000000, (void *)0x2, (void *)&lbl_801F1AA0, 0, 0, 0 };
u8 lbl_801F1AA0[512] = {
#include "assets/lbl_801F1AA0.inc"
};
u8 lbl_801F1CA0[32768] = {
#include "assets/lbl_801F1CA0.inc"
};
void *lbl_801F9CA0[10] = {
    (void *)0x800100, (void *)0x9, (void *)&lbl_801F9EE0, 0, 0, (void *)0x1, (void *)0x1, 0, 0, 0
};
void *lbl_801F9CC8[6] = { (void *)0x1000000, (void *)0x2, (void *)&lbl_801F9CE0, 0, 0, 0 };
u8 lbl_801F9CE0[512] = {
#include "assets/lbl_801F9CE0.inc"
};
u8 lbl_801F9EE0[32768] = {
#include "assets/lbl_801F9EE0.inc"
};
void *lbl_80201EE0[10] = {
    (void *)0x800100, (void *)0x9, (void *)&lbl_80202120, 0, 0, (void *)0x1, (void *)0x1, 0, 0, 0
};
void *lbl_80201F08[6] = { (void *)0x1000000, (void *)0x2, (void *)&lbl_80201F20, 0, 0, 0 };
u8 lbl_80201F20[512] = {
#include "assets/lbl_80201F20.inc"
};
u8 lbl_80202120[32768] = {
#include "assets/lbl_80202120.inc"
};
u8 lbl_8020A120[28] = {
    0, 0, 0, 0, 0, 0, 0, 0, 0, 180, 1, 43, 0, 2, 0, 0, 0, 182, 1, 43, 255, 255, 255, 255, 0, 0, 0, 0
};
void *lbl_8020A13C[11] = {
    (void *)0x53555246, (void *)0x2c, 0, (void *)0x200023, (void *)0x640064, (void *)0x40001, (void *)&lbl_8020A120,
    (void *)&lbl_8031A248, (void *)&lbl_8031A258, 0, 0
};
u8 lbl_8020A168[28] = {
    0, 0, 0, 0, 0, 0, 0, 0, 0, 248, 0, 128, 0, 182, 0, 0, 1, 174, 0, 128, 255, 255, 255, 255, 0, 0, 0, 0
};
void *lbl_8020A184[11] = {
    (void *)0x53555246, (void *)0x2c, 0, (void *)0xd7004d, (void *)0x640064, (void *)0x40001, (void *)&lbl_8020A168,
    (void *)&lbl_8031A248, (void *)&lbl_8031A258, 0, 0
};
u8 lbl_8020A1B0[28] = {
    0, 0, 0, 0, 0, 0, 0, 0, 0, 248, 0, 128, 0, 182, 0, 128, 1, 174, 1, 0, 255, 255, 255, 255, 0, 0, 0, 0
};
void *lbl_8020A1CC[11] = {
    (void *)0x53555246, (void *)0x2c, 0, (void *)0xd7004d, (void *)0x640064, (void *)0x40001, (void *)&lbl_8020A1B0,
    (void *)&lbl_8031A248, (void *)&lbl_8031A258, 0, 0
};
u8 lbl_8020A1F8[28] = {
    0, 0, 0, 0, 0, 0, 0, 0, 0, 96, 0, 35, 0, 182, 1, 0, 1, 22, 1, 35, 255, 255, 255, 255, 0, 0, 0, 0
};
void *lbl_8020A214[11] = {
    (void *)0x53555246, (void *)0x2c, 0, (void *)0x17f0026, (void *)0x640064, (void *)0x40001,
    (void *)&lbl_8020A1F8, (void *)&lbl_8031A248, (void *)&lbl_8031A258, 0, 0
};
u8 lbl_8020A240[28] = {
    0, 0, 0, 0, 0, 0, 0, 0, 1, 240, 0, 128, 0, 0, 0, 0, 1, 240, 0, 128, 255, 255, 255, 255, 0, 0, 0, 0
};
void *lbl_8020A25C[11] = {
    (void *)0x53555246, (void *)0x2c, 0, (void *)0x14d, (void *)0x640064, (void *)0x40001, (void *)&lbl_8020A240,
    (void *)&lbl_8031A268, (void *)&lbl_8031A278, 0, 0
};
u8 lbl_8020A288[28] = {
    0, 0, 0, 0, 0, 0, 0, 0, 1, 240, 0, 128, 0, 0, 0, 0, 1, 240, 0, 128, 255, 255, 255, 255, 0, 0, 0, 0
};
void *lbl_8020A2A4[11] = {
    (void *)0x53555246, (void *)0x2c, 0, (void *)0x14d, (void *)0x640064, (void *)0x40001, (void *)&lbl_8020A288,
    (void *)&lbl_8031A288, (void *)&lbl_8031A298, 0, 0
};
u8 lbl_8020A2D0[28] = {
    0, 0, 0, 0, 0, 0, 0, 0, 1, 240, 0, 128, 0, 0, 0, 0, 1, 240, 0, 128, 255, 255, 255, 255, 0, 0, 0, 0
};
void *lbl_8020A2EC[11] = {
    (void *)0x53555246, (void *)0x2c, 0, (void *)0x14d, (void *)0x640064, (void *)0x40001, (void *)&lbl_8020A2D0,
    (void *)&lbl_8031A2A8, (void *)&lbl_8031A2B8, 0, 0
};
u8 lbl_8020A318[28] = {
    0, 0, 0, 0, 0, 0, 0, 0, 0, 248, 0, 128, 0, 0, 0, 0, 0, 248, 0, 128, 255, 255, 255, 255, 0, 0, 0, 0
};
void *lbl_8020A334[11] = {
    (void *)0x53555246, (void *)0x2c, 0, (void *)0xd700cd, (void *)0x640064, (void *)0x40001, (void *)&lbl_8020A318,
    (void *)&lbl_8031A2C8, (void *)&lbl_8031A2D8, 0, 0
};
u8 lbl_8020A360[28] = {
    0, 0, 0, 0, 0, 0, 0, 0, 0, 252, 0, 128, 0, 0, 0, 0, 0, 252, 0, 128, 255, 255, 255, 255, 0, 0, 0, 0
};
void *lbl_8020A37C[11] = {
    (void *)0x53555246, (void *)0x2c, 0, (void *)0xd700cd, (void *)0x640064, (void *)0x40001, (void *)&lbl_8020A360,
    (void *)&lbl_8031A2E8, (void *)&lbl_8031A2F8, 0, 0
};
u8 lbl_8020A3A8[28] = {
    0, 0, 0, 0, 0, 0, 0, 0, 0, 248, 0, 128, 0, 0, 0, 0, 0, 248, 0, 128, 255, 255, 255, 255, 0, 0, 0, 0
};
void *lbl_8020A3C4[11] = {
    (void *)0x53555246, (void *)0x2c, 0, (void *)0xd700cd, (void *)0x640064, (void *)0x40001, (void *)&lbl_8020A3A8,
    (void *)&lbl_8031A308, (void *)&lbl_8031A318, 0, 0
};
u8 lbl_8020A3F0[28] = {
    0, 0, 0, 0, 0, 0, 0, 0, 0, 248, 0, 128, 0, 0, 0, 0, 0, 248, 0, 128, 255, 255, 255, 255, 0, 0, 0, 0
};
void *lbl_8020A40C[11] = {
    (void *)0x53555246, (void *)0x2c, 0, (void *)0xd700cd, (void *)0x640064, (void *)0x40001, (void *)&lbl_8020A3F0,
    (void *)&lbl_8031A328, (void *)&lbl_8031A338, 0, 0
};
u8 lbl_8020A438[28] = {
    0, 0, 0, 0, 0, 0, 0, 0, 0, 248, 0, 128, 0, 0, 0, 0, 0, 248, 0, 128, 255, 255, 255, 255, 0, 0, 0, 0
};
void *lbl_8020A454[11] = {
    (void *)0x53555246, (void *)0x2c, 0, (void *)0xd700cd, (void *)0x640064, (void *)0x40001, (void *)&lbl_8020A438,
    (void *)&lbl_8031A348, (void *)&lbl_8031A358, 0, 0
};
u8 lbl_8020A480[28] = {
    0, 0, 0, 0, 0, 0, 0, 0, 0, 252, 0, 128, 0, 0, 0, 0, 0, 252, 0, 128, 255, 255, 255, 255, 0, 0, 0, 0
};
void *lbl_8020A49C[11] = {
    (void *)0x53555246, (void *)0x2c, 0, (void *)0xd700cd, (void *)0x640064, (void *)0x40001, (void *)&lbl_8020A480,
    (void *)&lbl_8031A368, (void *)&lbl_8031A378, 0, 0
};
u8 lbl_8020A4C8[28] = {
    0, 0, 0, 0, 0, 0, 0, 0, 0, 180, 1, 43, 0, 2, 0, 0, 0, 182, 1, 43, 255, 255, 255, 255, 0, 0, 0, 0
};
void *lbl_8020A4E4[11] = {
    (void *)0x53555246, (void *)0x2c, 0, (void *)0x590023, (void *)0x490064, (void *)0x40001, (void *)&lbl_8020A4C8,
    (void *)&lbl_8031A388, (void *)&lbl_8031A398, 0, 0
};
u8 lbl_8020A510[28] = {
    0, 0, 0, 0, 0, 0, 0, 0, 0, 248, 0, 128, 0, 182, 0, 0, 1, 174, 0, 128, 255, 255, 255, 255, 0, 0, 0, 0
};
void *lbl_8020A52C[11] = {
    (void *)0x53555246, (void *)0x2c, 0, (void *)0xe2004d, (void *)0x4b0064, (void *)0x40001, (void *)&lbl_8020A510,
    (void *)&lbl_8031A388, (void *)&lbl_8031A398, 0, 0
};
u8 lbl_8020A558[28] = {
    0, 0, 0, 0, 0, 0, 0, 0, 0, 248, 0, 128, 0, 182, 0, 128, 1, 174, 1, 0, 255, 255, 255, 255, 0, 0, 0, 0
};
void *lbl_8020A574[11] = {
    (void *)0x53555246, (void *)0x2c, 0, (void *)0xe2004d, (void *)0x4b0064, (void *)0x40001, (void *)&lbl_8020A558,
    (void *)&lbl_8031A388, (void *)&lbl_8031A398, 0, 0
};
u8 lbl_8020A5A0[28] = {
    0, 0, 0, 0, 0, 0, 0, 0, 0, 96, 0, 35, 0, 182, 1, 0, 1, 22, 1, 35, 255, 255, 255, 255, 0, 0, 0, 0
};
void *lbl_8020A5BC[11] = {
    (void *)0x53555246, (void *)0x2c, 0, (void *)0x1600026, (void *)0x4b0064, (void *)0x40001,
    (void *)&lbl_8020A5A0, (void *)&lbl_8031A388, (void *)&lbl_8031A398, 0, 0
};
u8 lbl_8020A5E8[28] = {
    0, 0, 0, 0, 0, 0, 0, 0, 1, 240, 0, 128, 0, 0, 0, 0, 1, 240, 0, 128, 255, 255, 255, 255, 0, 0, 0, 0
};
void *lbl_8020A604[11] = {
    (void *)0x53555246, (void *)0x2c, 0, (void *)0x41014d, (void *)0x4b0064, (void *)0x40001, (void *)&lbl_8020A5E8,
    (void *)&lbl_8031A3A8, (void *)&lbl_8031A3B8, 0, 0
};
u8 lbl_8020A630[28] = {
    0, 0, 0, 0, 0, 0, 0, 0, 1, 240, 0, 128, 0, 0, 0, 0, 1, 240, 0, 128, 255, 255, 255, 255, 0, 0, 0, 0
};
void *lbl_8020A64C[11] = {
    (void *)0x53555246, (void *)0x2c, 0, (void *)0x41014d, (void *)0x4b0064, (void *)0x40001, (void *)&lbl_8020A630,
    (void *)&lbl_8031A3C8, (void *)&lbl_8031A3D8, 0, 0
};
u8 lbl_8020A678[28] = {
    0, 0, 0, 0, 0, 0, 0, 0, 1, 240, 0, 128, 0, 0, 0, 0, 1, 240, 0, 128, 255, 255, 255, 255, 0, 0, 0, 0
};
void *lbl_8020A694[11] = {
    (void *)0x53555246, (void *)0x2c, 0, (void *)0x41014d, (void *)0x4b0064, (void *)0x40001, (void *)&lbl_8020A678,
    (void *)&lbl_8031A3E8, (void *)&lbl_8031A3F8, 0, 0
};
u8 lbl_8020A6C0[28] = {
    0, 0, 0, 0, 0, 0, 0, 0, 0, 248, 0, 128, 0, 0, 0, 0, 0, 248, 0, 128, 255, 255, 255, 255, 0, 0, 0, 0
};
void *lbl_8020A6DC[11] = {
    (void *)0x53555246, (void *)0x2c, 0, (void *)0xe200cd, (void *)0x430064, (void *)0x40001, (void *)&lbl_8020A6C0,
    (void *)&lbl_8031A408, (void *)&lbl_8031A418, 0, 0
};
u8 lbl_8020A708[28] = {
    0, 0, 0, 0, 0, 0, 0, 0, 0, 252, 0, 128, 0, 0, 0, 0, 0, 252, 0, 128, 255, 255, 255, 255, 0, 0, 0, 0
};
void *lbl_8020A724[11] = {
    (void *)0x53555246, (void *)0x2c, 0, (void *)0xe200cc, (void *)0x4b0064, (void *)0x40001, (void *)&lbl_8020A708,
    (void *)&lbl_8031A428, (void *)&lbl_8031A438, 0, 0
};
u8 lbl_8020A750[28] = {
    0, 0, 0, 0, 0, 0, 0, 0, 0, 248, 0, 128, 0, 0, 0, 0, 0, 248, 0, 128, 255, 255, 255, 255, 0, 0, 0, 0
};
void *lbl_8020A76C[11] = {
    (void *)0x53555246, (void *)0x2c, 0, (void *)0xe200cd, (void *)0x4b0064, (void *)0x40001, (void *)&lbl_8020A750,
    (void *)&lbl_8031A448, (void *)&lbl_8031A458, 0, 0
};
u8 lbl_8020A798[28] = {
    0, 0, 0, 0, 0, 0, 0, 0, 0, 248, 0, 128, 0, 0, 0, 0, 0, 248, 0, 128, 255, 255, 255, 255, 0, 0, 0, 0
};
void *lbl_8020A7B4[11] = {
    (void *)0x53555246, (void *)0x2c, 0, (void *)0xe200cd, (void *)0x4b0064, (void *)0x40001, (void *)&lbl_8020A798,
    (void *)&lbl_8031A468, (void *)&lbl_8031A478, 0, 0
};
u8 lbl_8020A7E0[28] = {
    0, 0, 0, 0, 0, 0, 0, 0, 0, 248, 0, 128, 0, 0, 0, 0, 0, 248, 0, 128, 255, 255, 255, 255, 0, 0, 0, 0
};
void *lbl_8020A7FC[11] = {
    (void *)0x53555246, (void *)0x2c, 0, (void *)0xe200cd, (void *)0x4b0064, (void *)0x40001, (void *)&lbl_8020A7E0,
    (void *)&lbl_8031A488, (void *)&lbl_8031A498, 0, 0
};
u8 lbl_8020A828[28] = {
    0, 0, 0, 0, 0, 0, 0, 0, 0, 252, 0, 128, 0, 0, 0, 0, 0, 252, 0, 128, 255, 255, 255, 255, 0, 0, 0, 0
};
void *lbl_8020A844[15] = {
    (void *)0x53555246, (void *)0x2c, 0, (void *)0xe200cd, (void *)0x4b0064, (void *)0x40001, (void *)&lbl_8020A828,
    (void *)&lbl_8031A4A8, (void *)&lbl_8031A4B8, 0, 0, 0, 0, 0, 0
};
u8 lbl_8020A880[32] = {
    9, 153, 15, 255, 63, 255, 74, 170, 95, 255, 111, 255, 120, 154, 124, 187, 127, 255, 132, 171, 152, 169, 192,
    200, 161, 112, 220, 231, 225, 140, 243, 123
};
void *lbl_8020A8A0[8] = { (void *)0x100000, (void *)0x81006000, (void *)&lbl_8020A880, 0, 0, 0, 0, 0 };
void *lbl_8020A8C0[16] = {
    (void *)0x200100, (void *)0x8, (void *)&lbl_8020A900, 0, 0, (void *)0x1, (void *)0x1, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
u8 lbl_8020A900[4096] = {
#include "assets/lbl_8020A900.inc"
};
char lbl_8020B900[12] = "ovl_main";
char lbl_8020B90C[20] = "ovl_main.rel";
void *gModuleTable[20] = {
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, (void *)0x1, (void *)&lbl_8020B900, (void *)0xaf, (void *)&lbl_8020B90C, 0, 0, 0,
    0, 0, 0
};
u8 lbl_8031AFE4;
u32 lbl_8031AFE0;
u32 gModelRenderVertexFlags;
u32 gModelRenderTexCoordCount;
u8 lbl_8031AFD1[7];
u8 gModelRenderSurfaceLighting;
s32 gModelRenderCount;
u32 gModelRenderModel;
