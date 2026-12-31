/* Functions from 0x80060ABC to 0x80060C54, found by decomp-toolkit. */
#include "common.h"
#include "unk8003E330.h"
#include "engine/model/projected_shadow_shader.h"

extern void **gCurrentModelRender;
extern void *lbl_8031AFC4;
extern void ModelRender_Init(void*);
extern void *lbl_80168A08[];
extern u8 gDefaultRenderTypeTag[4];
int ModelRender_QueryType(int, void*, int*);
void *DefaultRender_Get(void) {
    s32 Memory_New(M2C_UNK);
    extern void *gDefaultRender;
    s32 temp_r3;

    if ((s32)gDefaultRender != 0) {
        M2C_FIELD(gDefaultRender, s32 *, 8) += 1;
        return gDefaultRender;
    }
    temp_r3 = Memory_New(0x10);
    if (temp_r3 != 0) {
        ModelRender_Init((void *)temp_r3);
        M2C_FIELD(temp_r3, void **, 0) = ((u8 *)lbl_80168A08);
    }
    if (temp_r3 != 0) {
        M2C_FIELD(temp_r3, s8 *, 4) = 1;
        M2C_FIELD(temp_r3, s32 *, 8) += 1;
    }
    gDefaultRender = (void *)temp_r3;
    return (void *)temp_r3;
}

int DefaultRender_QueryType(int arg0, void *arg1, int *arg2) {
    if (arg1 == gDefaultRenderTypeTag) {
        *arg2 = arg0;
        return 1;
    }
    return ModelRender_QueryType(arg0, arg1, arg2);
}

#include "VObj80060B68.h"
#pragma cplusplus on
extern "C" void DefaultRender_DrawPass(VObj80060B68 *arg0, void *arg1) {
    s32 value;
    lbl_8031AFC4 = arg1;
    value = M2C_FIELD(arg1, s32 *, 4);
    gCurrentModelRender = (void **)arg0;
    arg0->vf24(value);
    gCurrentModelRender = 0;
}
#pragma cplusplus reset

Unk8003E330* DefaultRender_Init(register Unk8003E330* arg0) {
    void* table = ((u8 *)lbl_80168A08);
    ModelRender_Init(arg0);
    arg0->unk0 = table;
    return arg0;
}

void *DefaultRender_Destroy(void *arg0, s32 arg1) {
    void Memory_Delete(void *);
    void ModelRender_Destroy(void *, s32);
    extern void *gDefaultRender;

    if (arg0 != 0) {
        if (gDefaultRender == arg0) {
            gDefaultRender = NULL;
        }
        ModelRender_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}


extern void RefObject_Release(void);
extern void ModelRender_BeginPass(void);
extern void ModelRender_EndPass(void);
extern void ModelRender_BeginModel(void);
extern void ModelRender_SetVertexFormat(void);
extern void ModelRender_SetSurface(void);
extern void ModelRender_SetTexture(void);
extern void ModelRender_LoadMatrixList(void);
extern void ModelRender_EndModel(void);
extern void ModelRender_DrawModel(void);
void *lbl_80168A08[16] = {
    0, 0, (void *)RefObject_Release, (void *)DefaultRender_QueryType, (void *)DefaultRender_Destroy, (void *)fn_8000E184, (void *)ModelRender_BeginPass,
    (void *)ModelRender_EndPass, (void *)DefaultRender_DrawPass, (void *)ModelRender_DrawModel, (void *)ModelRender_BeginModel, (void *)ModelRender_SetVertexFormat,
    (void *)ModelRender_SetSurface, (void *)ModelRender_SetTexture, (void *)ModelRender_EndModel, (void *)ModelRender_LoadMatrixList
};
void * lbl_8031AFC4;
u32 gModelRenderPass;
void ** gCurrentModelRender;
u32 gModelRenderTypeTag;
void * gDefaultRender;
u8 gDefaultRenderTypeTag[4];
