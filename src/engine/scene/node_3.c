/* Functions from 0x80012488 to 0x8001258C. */
#include "common.h"
#include "engine/gfx/types.h"
#include "engine/memory.h"

typedef struct ScreenEffect_80012488 {
    /* 00 */ void *vtbl;
    /* 04 */ s32 unk4;
    /* 08 */ u8 unk8[8];
    /* 10 */ Vec4f color;
    /* 20 */ f32 unk20;
    /* 24 */ s32 unk24;
    /* 28 */ s32 unk28;
} ScreenEffect_80012488;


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
#pragma dont_inline reset


#pragma dont_inline on
void *fn_80012488(void *arg0) {
    extern void *lbl_80146668[];
    f32 b;
    f32 a;
    f32 k;
    f32 v[4] __attribute__((aligned(16)));
    ScreenEffect_Init((void **)arg0);
    k = 1.0f;
    a = 0.2f;
    b = 0.75f;
    ((ScreenEffect_80012488 *)arg0)->vtbl = (void *)lbl_80146668;
    ((ScreenEffect_80012488 *)arg0)->unk4 = 0;
    ((ScreenEffect_80012488 *)arg0)->color.x = k;
    ((ScreenEffect_80012488 *)arg0)->color.y = k;
    ((ScreenEffect_80012488 *)arg0)->color.z = k;
    ((ScreenEffect_80012488 *)arg0)->color.w = a;
    ((ScreenEffect_80012488 *)arg0)->unk20 = b;
    ((ScreenEffect_80012488 *)arg0)->unk24 = 3;
    ((ScreenEffect_80012488 *)arg0)->unk28 = 0x100;
    v[0] = k;
    v[1] = k;
    v[2] = k;
    v[3] = k;
    return arg0;
}
#pragma dont_inline reset
s32 fn_8001251C(s32 arg0, int arg1) {
    if (arg0 != 0) {
        ScreenEffect_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

void fn_80012574(void *arg0) {
    if (((ScreenEffect_80012488 *)arg0)->unk4 != 0) {
        if (((ScreenEffect_80012488 *)arg0)->unk24 != 0) {
            return;
        }
    }
}

#pragma dont_inline on
#pragma dont_inline on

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


void *lbl_80146668[4] = { 0, 0, (void *)fn_8001251C, (void *)fn_80012574 };
