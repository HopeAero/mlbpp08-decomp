/* Functions from 0x80012660 to 0x800127D0. */
#include "common.h"
#include "engine/gfx/types.h"
#include "engine/memory.h"

/* A screen effect that draws into a picture of its own. */
typedef struct ScreenEffect_80012660 {
    /* 00 */ void *vtbl;
    /* 04 */ s32 width;
    /* 08 */ s32 height;
    /* 0C */ s32 unkC;
    /* 10 */ Vec4f color;
    /* 20 */ void *pixels;
} ScreenEffect_80012660;


void *ScreenEffect_Destroy(void *, int);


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
    ((ScreenEffect_80012660 *)arg0)->vtbl = (void *)lbl_80146688;
    ((ScreenEffect_80012660 *)arg0)->width = 0x200;
    ((ScreenEffect_80012660 *)arg0)->height = 0x100;
    ((ScreenEffect_80012660 *)arg0)->unkC = 4;
    ((ScreenEffect_80012660 *)arg0)->color.x = k;
    ((ScreenEffect_80012660 *)arg0)->color.y = k;
    ((ScreenEffect_80012660 *)arg0)->color.z = k;
    ((ScreenEffect_80012660 *)arg0)->color.w = k;
    ((ScreenEffect_80012660 *)arg0)->pixels = 0;
    v[0] = k;
    v[1] = k;
    v[2] = k;
    v[3] = k;
    return arg0;
}
#pragma dont_inline reset
void *fn_800126F0(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        ((ScreenEffect_80012660 *)arg0)->vtbl = (void *)lbl_80146688;
        if (((ScreenEffect_80012660 *)arg0)->pixels != 0) {
            Memory_Free((void *)((ScreenEffect_80012660 *)arg0)->pixels);
            ((ScreenEffect_80012660 *)arg0)->pixels = 0;
        }
        ScreenEffect_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

s32 fn_80012774(void *arg0, s32 arg1) {
    if (((ScreenEffect_80012660 *)arg0)->pixels != 0) {
        Memory_Free((void *)((ScreenEffect_80012660 *)arg0)->pixels);
        ((ScreenEffect_80012660 *)arg0)->pixels = 0;
    }
    ((ScreenEffect_80012660 *)arg0)->width = arg1;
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
