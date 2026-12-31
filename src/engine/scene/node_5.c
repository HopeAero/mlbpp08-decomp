/* Functions from 0x80012660 to 0x800127D0. */
#include "common.h"

void *ScreenEffect_Destroy(void *, int);
void Memory_Delete(void *);


extern void *lbl_80146688[];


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
#pragma dont_inline reset


#pragma dont_inline on
#pragma dont_inline on
extern void *fn_800126F0(void *arg0, s32 arg1);
extern void fn_800127CC(void);

#pragma dont_inline reset
#pragma dont_inline reset


#pragma dont_inline on
void *fn_80012660(void *arg0) {
    f32 v[4] __attribute__((aligned(16)));
    f32 k;
    ScreenEffect_Init((void **)arg0);
    k = 1.0f;
    M2C_FIELD(arg0, u8 **, 0) = ((u8 *)lbl_80146688);
    M2C_FIELD(arg0, s32 *, 4) = 0x200;
    M2C_FIELD(arg0, s32 *, 8) = 0x100;
    M2C_FIELD(arg0, s32 *, 0xC) = 4;
    M2C_FIELD(arg0, f32 *, 0x10) = k;
    M2C_FIELD(arg0, f32 *, 0x14) = k;
    M2C_FIELD(arg0, f32 *, 0x18) = k;
    M2C_FIELD(arg0, f32 *, 0x1C) = k;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    v[0] = k;
    v[1] = k;
    v[2] = k;
    v[3] = k;
    return arg0;
}
#pragma dont_inline reset
void *fn_800126F0(void *arg0, s32 arg1) {
    M2C_UNK Memory_Free(s32);
    if (arg0 != 0) {
        M2C_FIELD(arg0, u8 **, 0) = ((u8 *)lbl_80146688);
        if (M2C_FIELD(arg0, s32 *, 0x20) != 0) {
            Memory_Free(M2C_FIELD(arg0, s32 *, 0x20));
            M2C_FIELD(arg0, s32 *, 0x20) = 0;
        }
        ScreenEffect_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

s32 fn_80012774(void *arg0, s32 arg1) {
    M2C_UNK Memory_Free(s32);
    if (M2C_FIELD(arg0, s32 *, 0x20) != 0) {
        Memory_Free(M2C_FIELD(arg0, s32 *, 0x20));
        M2C_FIELD(arg0, s32 *, 0x20) = 0;
    }
    M2C_FIELD(arg0, s32 *, 4) = arg1;
    return 1;
}

void fn_800127CC(void) {

}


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


void *lbl_80146688[4] = { 0, 0, (void *)fn_800126F0, (void *)fn_800127CC };
