/* Functions from 0x8001258C to 0x80012660. */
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
#pragma dont_inline reset


#pragma dont_inline on
#pragma dont_inline on
extern s32 fn_80012604(s32 arg0, int arg1);
extern void fn_8001265C(void);

void *fn_8001258C(void *arg0) {
    extern void *lbl_80146678[];
    f32 *d;
    f32 k;

    ScreenEffect_Init((void **)arg0);
    *(u8 **)arg0 = ((u8 *)lbl_80146678);
    d = (f32 *)arg0;
    k = 1.0f;
    d[1] = 0.01f;
    d[4] = k;
    d[5] = k;
    d[6] = k;
    d[7] = k;
    {
        f32 v[4] __attribute__((aligned(16)));
        v[0] = k;
        v[1] = k;
        v[2] = k;
        v[3] = k;
    }
    return arg0;
}
#pragma dont_inline reset
#pragma dont_inline reset
s32 fn_80012604(s32 arg0, int arg1) {
    if (arg0 != 0) {
        ScreenEffect_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

void fn_8001265C(void) {

}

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


void *lbl_80146678[4] = { 0, 0, (void *)fn_80012604, (void *)fn_8001265C };
