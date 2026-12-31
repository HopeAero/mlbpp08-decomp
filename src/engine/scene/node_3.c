/* Functions from 0x80012488 to 0x8001258C. */
#include "common.h"

void *ScreenEffect_Destroy(void *, int);
void Memory_Delete(void *);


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
    M2C_FIELD(arg0, u8 **, 0) = ((u8 *)lbl_80146668);
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, f32 *, 0x10) = k;
    M2C_FIELD(arg0, f32 *, 0x14) = k;
    M2C_FIELD(arg0, f32 *, 0x18) = k;
    M2C_FIELD(arg0, f32 *, 0x1C) = a;
    M2C_FIELD(arg0, f32 *, 0x20) = b;
    M2C_FIELD(arg0, s32 *, 0x24) = 3;
    M2C_FIELD(arg0, s32 *, 0x28) = 0x100;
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
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        if (M2C_FIELD(arg0, s32 *, 0x24) != 0) {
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
