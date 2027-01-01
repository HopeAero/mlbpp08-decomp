/* Functions from 0x80060ABC to 0x80060C54. */
#include "common.h"
#include "engine/file/file_format.h"
#include "engine/gfx/types.h"
#include "engine/model/types.h"
#include "engine/model/projected_shadow_shader.h"
#include "engine/file/disc_queue.h"
#include "engine/system/task.h"
#include "engine/memory.h"

extern void **gCurrentModelRender;
extern void *gModelRenderShape;
extern void *ModelRender_Init(void *);
extern void *gDefaultRenderVtable[];
extern u8 gDefaultRenderTypeTag[4];
int ModelRender_QueryType(int, void*, int*);
void *DefaultRender_Get(void) {
    extern void *gDefaultRender;
    s32 temp_r3;

    if ((s32)gDefaultRender != 0) {
        ((RefObject *)gDefaultRender)->refCount += 1;
        return gDefaultRender;
    }
    temp_r3 = (s32)Memory_New(0x10);
    if (temp_r3 != 0) {
        ModelRender_Init((void *)temp_r3);
        ((RefObject *)temp_r3)->vtbl = (void *)gDefaultRenderVtable;
    }
    if (temp_r3 != 0) {
        ((RefObject *)temp_r3)->counted = 1;
        ((RefObject *)temp_r3)->refCount += 1;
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

#pragma cplusplus on
extern "C" void DefaultRender_DrawPass(ModelShader *arg0, void *arg1) {
    s32 value;
    gModelRenderShape = arg1;
    value = (s32)((ShapeData *)arg1)->geometry;
    gCurrentModelRender = (void **)arg0;
    arg0->drawModel(value);
    gCurrentModelRender = 0;
}
#pragma cplusplus reset

RefObject* DefaultRender_Init(register RefObject* arg0) {
    void* table = ((u8 *)gDefaultRenderVtable);
    ModelRender_Init(arg0);
    arg0->vtbl = table;
    return arg0;
}

void *DefaultRender_Destroy(void *arg0, s32 arg1) {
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


extern void ModelRender_BeginPass(s32, s32);
extern void ModelRender_EndPass(void *);
extern void ModelRender_SetTexture(void);
void *gDefaultRenderVtable[16] = {
    0, 0, (void *)RefObject_Release, (void *)DefaultRender_QueryType, (void *)DefaultRender_Destroy, (void *)ModelRender_GetPassCount, (void *)ModelRender_BeginPass,
    (void *)ModelRender_EndPass, (void *)DefaultRender_DrawPass, (void *)ModelRender_DrawModel, (void *)ModelRender_BeginModel, (void *)ModelRender_SetVertexFormat,
    (void *)ModelRender_SetSurface, (void *)ModelRender_SetTexture, (void *)ModelRender_EndModel, (void *)ModelRender_LoadMatrixList
};
void * gDefaultRender;
u8 gDefaultRenderTypeTag[4];
