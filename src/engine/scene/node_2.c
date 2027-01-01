/* Functions from 0x800123B0 to 0x80012488. */
#include "common.h"
#include "engine/gfx/types.h"
#include "engine/memory.h"

/* A screen effect. The method that applies it is empty in the game: what it did is not known. */
typedef struct RemovedEffect {
    /* 00 */ void *vtbl;
    /* 04 */ u8 unk4[0xC];
    /* 10 */ Vec4f color;
    /* 20 */ s32 unk20;
    /* 24 */ s32 unk24;
} RemovedEffect;


void *ScreenEffect_Destroy(void *, int);


void **ScreenEffect_Init(void **arg0);

#pragma dont_inline on
void *ScreenEffect_Destroy(void *arg0, int arg1);
#pragma dont_inline reset


#pragma dont_inline on
#pragma dont_inline on
#pragma dont_inline reset
#pragma dont_inline reset
void *ScreenEffect_Destroy(void *, int);


#pragma dont_inline on
void *fn_800123B0(void *arg0) {
    extern void *lbl_80146658[];
    f32 v[4] __attribute__((aligned(16)));
    ScreenEffect_Init((void **)arg0);
    ((RemovedEffect *)arg0)->color.x = 1.0f;
    ((RemovedEffect *)arg0)->vtbl = (void *)lbl_80146658;
    ((RemovedEffect *)arg0)->color.y = 1.0f;
    ((RemovedEffect *)arg0)->color.z = 1.0f;
    ((RemovedEffect *)arg0)->color.w = 1.0f;
    ((RemovedEffect *)arg0)->unk20 = 0;
    ((RemovedEffect *)arg0)->unk24 = 0;
    v[0] = 1.0f;
    v[1] = 1.0f;
    v[2] = 1.0f;
    v[3] = 1.0f;
    return arg0;
}
#pragma dont_inline reset
intptr_t fn_8001242C(void *arg0, int arg1) {
    if (arg0 != 0) {
        ScreenEffect_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return (intptr_t)arg0;
}

void fn_80012484(void) {

}

#pragma dont_inline on
#pragma dont_inline reset


#pragma dont_inline on
#pragma dont_inline on
const f32 lbl_8031BA90[2] = { 1.0f, 0.0f };

#pragma dont_inline reset
#pragma dont_inline reset


#pragma dont_inline on
#pragma dont_inline reset


#pragma dont_inline on
#pragma dont_inline reset


#pragma scheduling off
#pragma scheduling reset

#pragma dont_inline on
#pragma dont_inline reset


#pragma cplusplus on

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma cplusplus reset

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on


#pragma cplusplus on
#pragma dont_inline on
#pragma cplusplus on
#pragma dont_inline off
#pragma dont_inline reset
#pragma cplusplus reset
#pragma dont_inline reset


#pragma cplusplus reset
#pragma cplusplus reset


void *lbl_80146658[4] = { 0, 0, (void *)fn_8001242C, (void *)fn_80012484 };
