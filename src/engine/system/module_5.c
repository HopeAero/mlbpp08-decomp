/* Functions from 0x80053924 to 0x80053CA4. */
#include "common.h"
#include "engine/gfx/gfx.h"
#include "engine/types.h"
#include "engine/gfx/types.h"
#include "engine/memory.h"
#include "unk8003E330.h"
#include "engine/gfx/camera.h"
#include "engine/gfx/polygon_list.h"
#include "engine/model/projected_shadow_shader.h"
#include "engine/file/disc_queue.h"
#include "engine/system/task.h"
extern s32 gPolygonRenderCount;


#pragma cplusplus on


#pragma cplusplus reset

extern struct { u8 unk0[32]; } gMem2Heap;

extern s32 gModelRenderTexCoordCount;
extern s32 gModelRenderVertexFlags;
extern s32 gModelRenderNormalAttr;
extern s8 gModelRenderNormalStride;

s32 GXSetVtxDesc(s32, s32);
s32 GXClearVtxDesc(void);
s32 GXSetVtxAttrFmt(s32, s32, s32, s32, s32);

extern s32 gModelRenderShape;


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

extern int PolygonRender_QueryType(int arg0, void *arg1, int *arg2);
extern void* PolygonRender_Destroy(void* arg0, s32 arg1);
extern void PolygonRender_DrawPass(void *arg0, s32 arg1);
extern void ModelRender_BeginPass(s32, s32);
extern void ModelRender_EndPass(void *);
extern void ModelRender_SetTexture(void);

#pragma dont_inline on

#pragma dont_inline reset

#pragma push
#pragma fp_contract off
/* Same as GXProject: a model point to screen x, y and depth. */
void Gfx_Project(f32 mtx[3][4], const f32 *pm, f32 *vp, f32 *sx, f32 *sy, f32 *sz, f32 x, f32 y, f32 z) {
    GfxVec peye;
    f32 xc, yc, zc, wc;

    peye.x = mtx[0][3] + ((mtx[0][2] * z) + ((mtx[0][0] * x) + (mtx[0][1] * y)));
    peye.y = mtx[1][3] + ((mtx[1][2] * z) + ((mtx[1][0] * x) + (mtx[1][1] * y)));
    peye.z = mtx[2][3] + ((mtx[2][2] * z) + ((mtx[2][0] * x) + (mtx[2][1] * y)));
    if (pm[0] == 0.0f) {
        xc = (peye.x * pm[1]) + (peye.z * pm[2]);
        yc = (peye.y * pm[3]) + (peye.z * pm[4]);
        zc = pm[6] + (peye.z * pm[5]);
        if (peye.z == 0.0f) {
            wc = 0.0f;
        } else {
            wc = 1.0f / -peye.z;
        }
    } else {
        xc = pm[2] + (peye.x * pm[1]);
        yc = pm[4] + (peye.y * pm[3]);
        zc = pm[6] + (peye.z * pm[5]);
        wc = 1.0f;
    }
    *sx = (vp[2] / 2.0f) + (vp[0] + (wc * (xc * vp[2] / 2.0f)));
    *sy = (vp[3] / 2.0f) + (vp[1] + (wc * (-yc * vp[3] / 2.0f)));
    *sz = vp[5] + (wc * (zc * (vp[5] - vp[4])));
}
#pragma pop

void OSYieldThread(void);
M2C_UNK Thread_Yield(void) {
    OSYieldThread();
}

extern s32 gPolygonRenderTypeTag;
int ModelRender_QueryType(int, void*, int*);
int PolygonRender_QueryType(int arg0, void *arg1, int *arg2) {
    if (arg1 == &gPolygonRenderTypeTag) {
        *arg2 = arg0;
        return 1;
    }
    return ModelRender_QueryType(arg0, arg1, arg2);
}

void *PolygonRender_Init(void *arg0) {
    M2C_UNK ModelRender_Init();
    extern void *gPolygonRenderVtable[];
    extern s32 gPolygonRenderCount;
    ModelRender_Init();
    ((PolygonList *)arg0)->vtbl = gPolygonRenderVtable;
    gPolygonRenderCount += 1;
    ((s32 *)arg0)[4] = 0;
    return arg0;
}

void* PolygonRender_Destroy(void* arg0, s32 arg1) {
    if (arg0 != 0) {
        gPolygonRenderCount--;
        ModelRender_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void PolygonRender_DrawPass(void *arg0, s32 arg1) {
    gModelRenderShape = arg1;
}

void Gfx_SetVertexFormat(void *arg0, s32 arg1) {
    s32 flags;

    flags = arg1 & 0x7FFFFFFF;
    gModelRenderVertexFlags = flags;
    GXClearVtxDesc();
    GXSetVtxDesc(9, 1);
    GXSetVtxAttrFmt(0, 9, 1, 4, 0);
    GXSetVtxDesc(0xA, 1);
    GXSetVtxAttrFmt(0, 0xA, 0, 4, 0);
    gModelRenderNormalAttr = 0xA;
    gModelRenderNormalStride = 0xC;
    if (flags & 0x10) {
        GXSetVtxDesc(0xB, 1);
        GXSetVtxAttrFmt(0, 0xB, 1, 5, 0);
        Gfx_SetVertexColor(gGraphics, 1);
    }
    if (flags & 0x20) {
        gModelRenderTexCoordCount = 1;
        GXSetVtxDesc(0xD, 1);
        GXSetVtxAttrFmt(0, 0xD, 1, 4, 0);
    } else {
        gModelRenderTexCoordCount = 0;
    }
}

void fn_80053C98(void *arg0) {
    extern s32 lbl_8031AE78;
    lbl_8031AE78 = -1;
}

void *gPolygonRenderVtable[16] = {
    0, 0, (void *)RefObject_Release, (void *)PolygonRender_QueryType, (void *)PolygonRender_Destroy, (void *)ModelRender_GetPassCount, (void *)ModelRender_BeginPass,
    (void *)ModelRender_EndPass, (void *)PolygonRender_DrawPass, (void *)ModelRender_DrawModel, (void *)ModelRender_BeginModel, (void *)ModelRender_SetVertexFormat,
    (void *)ModelRender_SetSurface, (void *)ModelRender_SetTexture, (void *)ModelRender_EndModel, (void *)ModelRender_LoadMatrixList
};
void *gPolygonListVtable[16] = {
    0, 0, (void *)RefObject_Release, (void *)PolygonList_TryCast, (void *)PolygonList_Destroy, (void *)ModelRender_GetPassCount, (void *)ModelRender_BeginPass,
    (void *)ModelRender_EndPass, (void *)PolygonList_Draw, (void *)ModelRender_DrawModel, (void *)ModelRender_BeginModel, (void *)ModelRender_SetVertexFormat,
    (void *)ModelRender_SetSurface, (void *)ModelRender_SetTexture, (void *)ModelRender_EndModel, (void *)ModelRender_LoadMatrixList
};
u32 gCameraTypeTag[2];
u32 gPolygonListTypeTag[2];
u32 gap_10_8031AE7C_sbss;
s32 lbl_8031AE78;
s32 gPolygonRenderCount;
s32 gPolygonRenderTypeTag;
