/* Fade. Code from 0x85B84 to 0x85F58 of ovl_main. */
#include "common.h"
#include "engine/2d/types.h"
#include "game/roster/types.h"
#include "engine/2d/update_task.h"
#include "engine/memory.h"
#include "game/roster/player_card.h"

extern void *gFade;
extern void *lbl_1_bss_7538;
extern void *lbl_1_data_8FC0[];
extern void *FadeScreen_Create(void *);

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma cplusplus on
extern "C" void* Fade_Destroy(void* arg0, int arg1);
extern "C" void fn_1_32EB0(void *);
#pragma dont_inline reset

#pragma cplusplus reset

/* Creates the curtain that covers the whole picture with a colour. */
#pragma use_lmw_stmw reset
#pragma dont_inline on
void *Fade_Create(void *arg0) {
    void *p = Memory_New(0x38);
    if (p != NULL) {
        UpdateTask_Create(p);
        *(void **)p = lbl_1_data_8FC0;
        gFade = FadeScreen_Create(p);
    }
    lbl_1_bss_7538 = p;
    if (p == NULL) {
        return p;
    }
    Task_Start(p, arg0, -1);
    return lbl_1_bss_7538;
}

s32 fn_1_85C1C(s32 arg0) {
    return FadeScreen_SetParent(gFade, arg0, -1);
}

s32 fn_1_85C30(void) {
    return FadeScreen_GetParent(gFade);
}

/* Sets the colour of the curtain, with its opacity. */
s32 Fade_SetColorVector(void *arg0) {
    return FadeScreen_SetColor(gFade, arg0);
}

/* Sets the colour of the curtain from red, green and blue. */
void Fade_SetColor(s32 arg0, s32 arg1, s32 arg2) {
    f32 vec[4] __attribute__((aligned(16)));
    vec[3] = 1.0f;
    vec[2] = 1.0f;
    vec[1] = 1.0f;
    vec[0] = 1.0f;
    Color_SetFromBytes(vec, arg0, arg1, arg2, 0x80);
    FadeScreen_SetColor(gFade, vec);
}

extern s32 FadeScreen_SetOpacity();
extern s32 FadeScreen_GetOpacity(void *);
/* Sets how much the curtain covers the picture at once. */
s32 Fade_SetOpacity(f32 arg0) {
    return FadeScreen_SetOpacity(gFade);
}

/* Tells how much the curtain covers the picture, from 0 to 1. */
s32 Fade_GetOpacity(void) {
    return FadeScreen_GetOpacity(gFade);
}

/* Sets how many frames the curtain takes. */
s32 Fade_SetFrames(void *arg0) {
    return FadeScreen_SetFrames(gFade, arg0);
}

/* Sets how many seconds the curtain takes. */
s32 Fade_SetSeconds(f32 arg0) {
    return FadeScreen_SetSeconds(gFade);
}

/* Starts to move the curtain towards a given opacity. */
s32 Fade_StartTo(f32 arg0) {
    return FadeScreen_StartTo(gFade);
}

/* Starts to uncover the picture. */
s32 Fade_StartUncover(void) {
    return FadeScreen_StartUncover(gFade);
}

/* Starts to cover the picture. */
s32 Fade_StartCover(void) {
    return FadeScreen_StartCover(gFade);
}

/* Tells whether the curtain is still moving. */
s32 Fade_IsRunning(void) {
    return FadeScreen_IsRunning(gFade);
}

/* Covers the picture with a colour and uncovers it in some frames. */
s32 Fade_UncoverFrom(s32 arg0_, s32 arg1, s32 arg2, s32 arg3) {
    void *arg0 = (void *)arg0_;
    f32 vec[4] __attribute__((aligned(16)));
    vec[3] = 1.0f;
    vec[2] = 1.0f;
    vec[1] = 1.0f;
    vec[0] = 1.0f;
    Color_SetFromBytes(vec, arg1, arg2, arg3, 0x80);
    FadeScreen_SetColor(gFade, vec);
    FadeScreen_SetFrames(gFade, arg0);
    ((s32 (*)(void *, f32))FadeScreen_SetOpacity)(gFade, 1.0f);
    return FadeScreen_StartUncover(gFade);
}

/* Covers the picture with a colour in some frames. */
void Fade_CoverWith(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    f32 vec[4] __attribute__((aligned(16)));
    f32 v;
    vec[3] = 1.0f;
    vec[2] = 1.0f;
    vec[1] = 1.0f;
    vec[0] = 1.0f;
    v = ((f32 (*)(void *))FadeScreen_GetOpacity)(gFade);
    if (!(v >= 1.0f)) {
        Color_SetFromBytes(vec, arg1, arg2, arg3, 0x80);
        vec[3] = v;
        FadeScreen_SetColor(gFade, vec);
        FadeScreen_SetFrames(gFade, arg0);
        FadeScreen_StartCover(gFade);
    }
}

/* Tells whether the picture is seen: the curtain is still and more than half open. */
s32 Fade_IsPictureVisible(void) {
    if (FadeScreen_IsRunning(gFade) == 0 && ((f32 (*)(void *))FadeScreen_GetOpacity)(gFade) < 0.5f) {
        return 1;
    }
    return 0;
}

/* Puts away the curtain. */
void* Fade_Destroy(void* arg0, int arg1) {
    if (arg0 != 0) {
        lbl_1_bss_7538 = 0;
        gFade = 0;
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Puts away the lists of made-up names. */
#pragma scheduling 750

/* Loads the file with the lists of made-up names. */
#pragma scheduling reset

/* Takes a first name, a surname and their recorded voice from a list of made-up names. */
#pragma use_lmw_stmw on

/* Tells how many names the list that goes with a nationality has. */
#pragma use_lmw_stmw reset

/* Finds a surname in the table of the ones written shorter. */
#pragma function_align 4

 /* Billingsley */

 /* Christensen */

 /* Pignatiello */

void * lbl_1_data_8FC0[8] = {
    0, 0, (void *)Fade_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)fn_1_32EB0, (void *)UpdateTask_End_4B1C, 0
};

#pragma dont_inline reset
#pragma function_align reset

#pragma cplusplus on
extern "C" {
void *lbl_1_bss_7538; /* the task that draws the fade */
void *gFade;
}
#pragma cplusplus reset
