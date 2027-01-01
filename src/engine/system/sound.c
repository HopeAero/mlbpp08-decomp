/* Functions from 0x8006161C to 0x80061D8C. */
#include "common.h"
#include "engine/memory.h"
#include "engine/sound/sound_engine.h"
#include "engine/sound/sound_load.h"


extern void KssStream_GetQueuedCount(void);
extern f32 Vec_GetLength(void *);
extern f64 sin(f64);
extern f64 cos(f64);


/* quaternion object: vtable at 0, components at 0x10 */
typedef struct QuatPart { f32 x, y, z, w; } QuatPart;
typedef struct QuatObj {
    /* 0x00 */ void *vtbl;
    /* 0x04 */ u8 pad4[0xC];
    /* 0x10 */ QuatPart rotation;
} QuatObj;
extern void *gQuatObjVtable[];


#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma push
#pragma optimize_for_size on
#pragma opt_propagation off
#include "common.h"

#pragma pop


#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern const f32 lbl_8031C0A8, lbl_8031C0AC;
void QuatObj_SetAxisAngle(QuatObj *arg0, f32 *arg1, f32 arg2) {
    f32 scale;
    f32 angle = lbl_8031C0A8 * arg2;
    scale = Vec_GetLength(arg1);
    if (0.0f != scale) {
        scale = (f32)sin(angle) / scale;
    }
    arg0->rotation.w = cos(angle);
    arg0->rotation.x = arg1[0] * scale;
    arg0->rotation.y = arg1[1] * scale;
    arg0->rotation.z = arg1[2] * scale;
}

intptr_t QuatObj_Destroy(intptr_t arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete((void *)arg0);
        }
    }
    return arg0;
}
#pragma push
#pragma fp_contract off

void QuatObj_GetMatrix(f32 (*m)[4], const QuatObj *self) { const QuatPart *q = &self->rotation; m[0][0] = 1.0f - lbl_8031C0AC * (q->y * q->y + q->z * q->z); m[0][1] = lbl_8031C0AC * (q->x * q->y - q->w * q->z); m[0][2] = lbl_8031C0AC * (q->x * q->z + q->w * q->y); m[0][3] = 0.0f; m[1][0] = lbl_8031C0AC * (q->x * q->y + q->w * q->z); m[1][1] = 1.0f - lbl_8031C0AC * (q->x * q->x + q->z * q->z); m[1][2] = lbl_8031C0AC * (q->y * q->z - q->w * q->x); m[1][3] = 0.0f; m[2][0] = lbl_8031C0AC * (q->x * q->z - q->w * q->y); m[2][1] = lbl_8031C0AC * (q->y * q->z + q->w * q->x); m[2][2] = 1.0f - lbl_8031C0AC * (q->x * q->x + q->y * q->y); m[2][3] = 0.0f; }

const f32 lbl_8031C0A8 = 0.5f;
const f32 lbl_8031C0AC = 2.0f;

#pragma pop


#pragma fp_contract off
void QuatObj_Multiply(QuatObj *out, const QuatObj *a, const QuatObj *b) {
    out->vtbl = gQuatObjVtable;
    out->rotation.w = a->rotation.w * b->rotation.w - a->rotation.x * b->rotation.x - a->rotation.y * b->rotation.y - a->rotation.z * b->rotation.z;
    out->rotation.x = a->rotation.w * b->rotation.x + a->rotation.x * b->rotation.w + a->rotation.y * b->rotation.z - a->rotation.z * b->rotation.y;
    out->rotation.y = a->rotation.w * b->rotation.y - a->rotation.x * b->rotation.z + a->rotation.y * b->rotation.w + a->rotation.z * b->rotation.x;
    out->rotation.z = a->rotation.w * b->rotation.z + a->rotation.x * b->rotation.y - a->rotation.y * b->rotation.x + a->rotation.z * b->rotation.w;
}
#pragma fp_contract reset
s32 Sound_Init(void) {
    void SoundEngine_Setup(void);
    void SoundLoad_Init(void);
    extern s32 lbl_8031AFE8;
    SoundLoad_Init();
    SoundEngine_Setup();
    lbl_8031AFE8 = -1;
    return 1;
}

void KssStream_FindQueuedPhrase(s32);

void Sound_Post(s32 arg0) {
    SoundEngine_PostOrder(arg0, 0, 0, 0);
}

void Sound_PostOrder(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    SoundEngine_PostOrder(arg0, arg1, arg2, arg3);
}

void Sound_PostChange(s32 arg0, s32 arg1, s16 arg2) {
    SoundEngine_PostChange(arg0, arg1, arg2, 0);
}

void Sound_FindQueuedPhrase(s32 arg0) {
    KssStream_FindQueuedPhrase(arg0);
}

void Sound_GetQueuedCount(s32 arg0) {
    KssStream_GetQueuedCount();
}

void fn_800618FC(void) {
    SoundLoad_RequestMode(0, 0);
}

s32 fn_80061908(void) { return 0; }

void fn_80061910(s32 arg0) {

}


#pragma opt_propagation off
#pragma opt_lifetimes off
#pragma optimize_for_size on
#pragma inline_depth(4)
#pragma always_inline on
#pragma always_inline reset
#pragma inline_depth(smart)
#pragma optimize_for_size reset
#pragma opt_lifetimes reset
#pragma opt_propagation reset
#pragma function_align 4
#pragma function_align reset

#pragma optimize_for_size reset


#pragma function_align 4
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma function_align reset


#pragma function_align 4
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma function_align reset


void *gQuatObjVtable[4] = { 0, 0, (void *)QuatObj_Destroy, 0 };

s32 lbl_8031AFE8;
