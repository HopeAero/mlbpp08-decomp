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

/* A model that shows one picture after another (FlipSprite_Load). Each list ends in a null picture. */
typedef struct FlipSprite {
    /* 000 */ void *vtbl;
    /* 004 */ u8 pad4[0x3C];
    /* 040 */ u8 model[0x110];    /* ModelNode */
    /* 150 */ s32 (*images)[2];   /* the picture, and the frame it ends */
    /* 154 */ s32 (*palettes)[2];
    /* 158 */ u8 textures[0x20];  /* TextureSwap */
    /* 178 */ s32 image;
    /* 17C */ f32 imageTime;
    /* 180 */ s32 palette;
    /* 184 */ f32 paletteTime;
    /* 188 */ f32 speed;
    /* 18C */ s32 age;
    /* 190 */ s32 delay;
    /* 194 */ s32 lifetime;
    /* 198 */ s32 imageLoops;
    /* 19C */ s32 paletteLoops;
    /* 1A0 */ s32 maxImageLoops;  /* -1: without end */
    /* 1A4 */ s32 maxPaletteLoops;
    /* 1A8 */ u8 unk1A8[0x20];
    /* 1C8 */ s32 updateFunc;
    /* 1CC */ s32 endFunc;
    /* 1D0 */ u8 keepWhenDone;
} FlipSprite;


extern void *lbl_80145EE8[];
extern s32 lbl_8031AA70;

#pragma cplusplus on
class VObj8000AD2C {
public:
    virtual void vf08();
};
struct Obj8000AD2C {
    u8 pad0[0x40];
    u8 unk40[0x118];
    u8 unk158[0x88];
};
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

/* sprite: a queue of offsets, a queue of images and two tables of ids */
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
 *arg0 = lbl_80145EE8;
 lbl_8031AA70++;
 return arg0;
}

void* FlipSpriteBase_Destroy(void* arg0, s32 arg1) {
    if (arg0 != 0) {
        lbl_8031AA70--;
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
    VObj8000AD2C *o;
    Obj8000AD2C *obj = (Obj8000AD2C *)Memory_New(0x1E0);
    if (obj != 0) {
        obj = (Obj8000AD2C *)FlipSprite_Init(obj);
    }
    if (obj != 0) {
        Node_Detach(obj->unk40);
        o = (VObj8000AD2C *)RenderState_GetBlended();
        ModelNode_SetRenderState(obj->unk40, o);
        if (o != 0) {
            o->vf08();
        }
        o = (VObj8000AD2C *)TextureSet_Create();
        ModelNode_SetTextureSet(obj->unk40, o);
        TextureSet_AddHook(o, obj->unk158);
        if (o != 0) {
            o->vf08();
        }
        obj = (Obj8000AD2C *)Task_Start(obj, arg0, -1);
    }
    return obj;
}
#pragma pop

#pragma cplusplus on
class VObj8000AE14 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
};
extern "C" void FlipSprite_Show(void *arg0, s32 arg1) {
    ((VObj8000AE14 *)((u8 *)arg0 + 0x40))->vf10();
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
void *lbl_80145EE8[8] = { 0, 0, (void *)FlipSpriteBase_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)UpdateTask_Update, (void *)UpdateTask_End, 0 };
/* fixes the file offsets and coded constants of a material block just after loading it */

/* reads the display list of a mesh and notes, for every vertex number, which bone matrix it uses */

s32 lbl_8031AA70;
