/* Functions from 0x8001258C to 0x80012660. */
#include "common.h"
#include "engine/memory.h"

/* A screen effect. The method that applies it is empty in the game: what it did is not known. */
typedef struct RemovedEffect {
    /* 00 */ void *vtbl;
    /* 04 */ f32 unk4;
    /* 08 */ u8 unk8[8];
    /* 10 */ f32 color[4];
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
#pragma dont_inline reset


#pragma dont_inline on
#pragma dont_inline reset


#pragma dont_inline on
#pragma dont_inline on
extern intptr_t fn_80012604(intptr_t arg0, int arg1);
extern void fn_8001265C(void);

void *fn_8001258C(void *arg0) {
    extern void *lbl_80146678[];
    RemovedEffect *d;
    f32 k;

    ScreenEffect_Init((void **)arg0);
    ((RemovedEffect *)arg0)->vtbl = lbl_80146678;
    d = (RemovedEffect *)arg0;
    k = 1.0f;
    d->unk4 = 0.01f;
    d->color[0] = k;
    d->color[1] = k;
    d->color[2] = k;
    d->color[3] = k;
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
intptr_t fn_80012604(intptr_t arg0, int arg1) {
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
