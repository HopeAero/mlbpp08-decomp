/* Functions from 0x8000AC60 to 0x8000AE4C. */
#include "common.h"
#include "engine/file/types.h"
#include "engine/2d/update_task.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/file/disc_queue.h"
#include "engine/file/flip_sprite.h"
#include "engine/gfx/render_state.h"
#include "engine/model/texture_set.h"

extern void *gFlipSpriteBaseVtable[];
extern s32 gFlipSpriteCount;

#pragma dont_inline on

#pragma dont_inline reset

#pragma push
#pragma cplusplus on
#pragma always_inline on
#pragma optimize_for_size off
#pragma function_align 4
#pragma cplusplus reset
#pragma pop

f32 NullPad_GetAxisWithDeadZone(void) { return 0.0f; }

s32 NullPad_IsHeld(void) { return 0; }

s32 NullPad_IsPressed(void) { return 0; }

void UpdateTask_End(void) {}

void* FlipSpriteBase_Create(void** arg0) {
 UpdateTask_Create(arg0);
 *arg0 = gFlipSpriteBaseVtable;
 gFlipSpriteCount++;
 return arg0;
}

void* FlipSpriteBase_Destroy(void* arg0, s32 arg1) {
    if (arg0 != 0) {
        gFlipSpriteCount--;
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void UpdateTask_Update(void) {

}

#pragma cplusplus on
extern "C" void ModelNode_SetRenderState(void *, void *);
extern "C" void ModelNode_SetTextureSet(void *, void *);
extern "C" void TextureSet_AddHook(void *, void *);
#pragma cplusplus reset

#pragma push
#pragma optimize_for_size off
#pragma dont_inline on
#pragma cplusplus on
extern "C" void *FlipSprite_Create(void *arg0) {
    Releasable *o;
    FlipSprite *obj = (FlipSprite *)Memory_New(sizeof(FlipSprite));
    if (obj != 0) {
        obj = (FlipSprite *)FlipSprite_Init(obj);
    }
    if (obj != 0) {
        Node_Detach(obj->model);
        o = (Releasable *)RenderState_GetBlended();
        ModelNode_SetRenderState(obj->model, o);
        if (o != 0) {
            o->Release();
        }
        o = (Releasable *)TextureSet_Create();
        ModelNode_SetTextureSet(obj->model, o);
        TextureSet_AddHook(o, obj->textures);
        if (o != 0) {
            o->Release();
        }
        obj = (FlipSprite *)Task_Start(obj, arg0, -1);
    }
    return obj;
}
#pragma pop

#pragma cplusplus on
extern "C" void FlipSprite_Show(void *arg0, s32 arg1) {
    ((NodeMethods *)((FlipSprite *)arg0)->model)->setVisible(arg1);
}
#pragma cplusplus reset

s32 FlipSprite_GetFrame(void *arg0) {
    return ((FlipSprite *)arg0)->image;
}

void FlipSprite_SetDelay(void *arg0, s32 arg1) {
    ((FlipSprite *)arg0)->delay = arg1;
}

void FlipSprite_SetLifetime(void *arg0, s32 arg1) {
    ((FlipSprite *)arg0)->lifetime = arg1;
}

void FlipSprite_SetLoops(void *arg0, s32 arg1) {
    ((FlipSprite *)arg0)->maxImageLoops = arg1;
}

s32 FlipSprite_GetAge(void *arg0) {
    return ((FlipSprite *)arg0)->age;
}

#pragma push
#pragma dont_inline on
#pragma pop

/* {key, value} lookup tables for KeyTable_Find, ended by a key of -1 */
void *gFlipSpriteBaseVtable[8] = { 0, 0, (void *)FlipSpriteBase_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)UpdateTask_Update, (void *)UpdateTask_End, 0 };
s32 gFlipSpriteCount;
