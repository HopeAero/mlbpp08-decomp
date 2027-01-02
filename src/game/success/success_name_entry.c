/* SuccessPoints, SuccessNameEntry and NameScreen. Code from 0x1F6D48 to 0x1F7214 of ovl_main. */
#include "common.h"
#include "engine/2d/types.h"
#include "game/success/name_screen_data.h"
#include "game/success/success_state_data.h"
#include "game/ui/points_screen_data.h"
#include "game/success/types.h"
#include "engine/2d/update_task.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "game/arrange/batting_order_menu.h"
#include "game/menu/name_keyboard.h"
#include "game/season/ui/travel_map.h"
#include "game/success/success_place_menu.h"
#include "game/ui/number_text.h"
#include "game/ui/points_screen.h"
#include "engine/2d/palette_anim.h"

extern s32 gSuccessPhase;
extern void Fade_SetFrames(int);

extern u8 lbl_1_bss_BA58[];
extern s32 Fade_StartTo(f32);
extern f32 Fade_GetOpacity(void);

#pragma cplusplus on
struct Obj1F73C8 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74();
    virtual void vf78(); virtual void vf7C(); virtual void vf80(); virtual void vf84();
    virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94();
    virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4();
    virtual void vfA8(); virtual void vfAC(); virtual void vfB0(); virtual void vfB4();
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(s32, s32);
    virtual void vfC4(); virtual void vfC8(); virtual void vfCC(); virtual void vfD0();
    virtual void vfD4(); virtual void vfD8(); virtual s32 vfDC();
};
#pragma cplusplus reset

extern void *lbl_1_data_53398[];
extern f32 lbl_1_rodata_18550[2];
extern s32 Fade_StartUncover(void);

/* 0x3C60 bytes */
typedef struct SuccessPoints {
    /* 0000 */ PointsScreen screen;
} SuccessPoints;

/* Prepares the points screen shown when a story ends. */
#pragma dont_inline on
void *SuccessPoints_Create(void *arg0) {
    PointsScreen_Create(arg0);
    *(u8 * *)&((SuccessPoints *)arg0)->screen.menu.screen.base.task.vtbl = ((u8 *)lbl_1_data_53398);
    if (Fade_GetOpacity() != lbl_1_rodata_18550[0]) {
        Fade_SetFrames(0x1E);
        Fade_StartTo(lbl_1_rodata_18550[0]);
        Fade_StartUncover();
    }
    return arg0;
}

extern void *PointsScreen_Destroy(void *, s32);

/* Destroys the points screen of Success. */
#pragma dont_inline reset
void* SuccessPoints_Destroy(register void* arg0, register int arg1) {
    if (arg0 != 0) {
        PointsScreen_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Makes the points screen of Success. */
void *SuccessPoints_New(void *arg0) {
    extern void *SuccessPoints_Create(void *);
    void *p = Memory_New(0x3C60);
    if (p != 0) {
        p = SuccessPoints_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    return p;
}

extern void *SuccessPoints_Create(void *);
extern void *lbl_1_data_534B8[];

/* Gives the points won with the story. */
u16 SuccessPoints_GetPoints(void) {
    return ((SuccessState *)lbl_1_bss_BA58)->points;
}

#pragma cplusplus on
/* Goes to the main menu when the points screen ends. */
extern "C" void SuccessPoints_GoToMainMenu(Obj1F73C8 *arg0) {
    arg0->vfC0(5, 0);
}
#pragma cplusplus reset

/* 0x48 bytes */
typedef struct SuccessNameEntry {
    /* 00 */ UpdateTask task;
    /* 38 */ s32 unk38;
    /* 3C */ s32 unk3C;
    /* 40 */ u8 pad40[0x4];
    /* 44 */ void *nameScreen;
} SuccessNameEntry;

/* Prepares the step where the new player is given his names. */
#pragma dont_inline on
void *SuccessNameEntry_Create(void *arg0, s32 arg1) {
    UpdateTask_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_534B8);
    ((SuccessNameEntry *)arg0)->unk3C = arg1;
    ((SuccessNameEntry *)arg0)->unk38 = 1;
    *(s32 *)((u8 *)&((SuccessNameEntry *)arg0)->nameScreen) = 0;
    ((SuccessState *)lbl_1_bss_BA58)->flags138 |= 0x40;
    return arg0;
}

extern void *Player_GetFirstName(void *);
extern void *Player_GetLastName(void *);
extern s32 gSuccessNameEntry[2];

/* Destroys the name entry step. */
#pragma dont_inline reset
void* SuccessNameEntry_Destroy(void* arg0, int arg1) {
    if (arg0 != 0) {
        gSuccessNameEntry[0] = 0;
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Makes the name entry step of a new player. */
void SuccessNameEntry_New(void *arg0, void *arg1) {
    void *p = Memory_New(0x48);
    if (p != 0) {
        p = SuccessNameEntry_Create(p, (s32)arg1);
    }
    gSuccessNameEntry[0] = (s32)p;
    if (p != 0) {
        gSuccessNameEntry[0] = (s32)((void *(*)(void *, void *, s32))Task_Start)(p, arg0, -1);
    }
}

/* Opens the name screen with the names the player has now. */
void SuccessNameEntry_OpenKeyboard(void *arg0) {
    ((SuccessNameEntry *)arg0)->nameScreen = NameScreen_New(arg0);
    NameScreen_SetFirstName(((SuccessNameEntry *)arg0)->nameScreen, Player_GetFirstName(lbl_1_bss_BA58));
    NameScreen_SetLastName(((SuccessNameEntry *)arg0)->nameScreen, Player_GetLastName(lbl_1_bss_BA58));
    NameScreen_SetShownName(((SuccessNameEntry *)arg0)->nameScreen, Player_GetSavedName(lbl_1_bss_BA58));
}
extern void PointsScreen_Update(void *);
extern void Screen_EndSheet(void *);
extern void Screen_ForgetChild(void *, void *);
extern void Screen_GoToNextScene(void *);
extern void Screen_Resume(void *);
extern void Screen_RunState(void *);
extern void Screen_Suspend(void *);
extern void Screen_UpdateLeave(void *);
extern void Screen_UpdateReturn(void *);
extern void Screen_UpdateSheet(void *);
extern void Screen_WaitFiles(void *);
extern void SuccessNameEntry_Update(void *arg0);
extern void *fn_1_10CA0(void *);
extern void fn_1_1431C(void);
extern s32 fn_1_14320(void *);
extern s32 fn_1_14328(void);
extern void fn_1_14330(void);
extern void fn_1_14334(void);
extern void fn_1_14338(void);
extern void fn_1_1433C(void);
extern void fn_1_14340(void);
extern void fn_1_14344(void);
extern void fn_1_14348(void);
extern void fn_1_1F71C8(void);
extern void fn_1_1F71CC(void *arg0, void *arg1);

void *lbl_1_data_53398[58] = {
    0, 0, (void *)SuccessPoints_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)fn_1_E4D1C, (void *)MenuScreen_Init, (void *)Screen_AreFilesReady, (void *)PointsScreen_LoadFiles,
    (void *)Screen_WaitFiles, (void *)PointsScreen_StartBuild, (void *)PointsScreen_Build,
    (void *)Screen_UpdateEnter, (void *)PointsScreen_Update, (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone,
    (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)PointsScreen_EndEnter,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)fn_1_E1C94, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330,
    (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene,
    (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, (void *)SuccessPoints_GetPoints,
    (void *)SuccessPoints_GoToMainMenu, 0
};

/* Opens the name screen, waits for it and keeps the names. */
#pragma dont_inline on
void SuccessNameEntry_Update(void *arg0) {
    void *NameScreen_GetAnswer(void *arg0);
    typedef struct { u8 a[0x38]; s32 st; u8 b[8]; void *x44; } S;
    S *p = (S *)arg0;
    switch (p->st) {
    case 1:
        SuccessNameEntry_OpenKeyboard(p);
        p->st = 2;
        break;
    case 2:
        p->st = 3;
        break;
    case 3:
        p->st = 7;
        break;
    case 7:
        p->st = 8;
        break;
    case 8:
        if (((s32 (*)(void *))NameScreen_IsDone)(p->x44) != 0) {
            NameScreen_GetFirstName(p->x44, Player_GetFirstName(lbl_1_bss_BA58));
            NameScreen_GetLastName(p->x44, Player_GetLastName(lbl_1_bss_BA58));
            NameScreen_GetShownName(p->x44, Player_GetSavedName(lbl_1_bss_BA58));
            if ((s32)NameScreen_GetAnswer(p->x44) == 1) {
                p->st = 12;
            } else if ((s32)NameScreen_GetAnswer(p->x44) == 2) {
                p->st = 10;
            }
            if (p->x44 != 0) {
                ((s32 (*)(void *))Task_Kill)(p->x44);
                p->x44 = 0;
            }
        }
        break;
    case 10:
        p->st = 11;
        break;
    case 11:
        p->st = 13;
        break;
    case 13:
        gSuccessPhase = 2;
        ((s32 (*)())UpdateTask_SetFinished)(p, 1);
        break;
    case 12:
        gSuccessPhase = 10;
        ((s32 (*)())UpdateTask_SetFinished)(p, 1);
        break;
    }
}

/* Tells whether the names were accepted or cancelled. */
#pragma dont_inline reset
void *NameScreen_GetAnswer(void *arg0) {
    return ((NameScreen *)arg0)->answer;
}

void fn_1_1F71C8(void) {
}

void fn_1_1F71CC(void *arg0, void *arg1) {
    fn_1_B84E0(arg1);
    UpdateTask_OnMessage(arg0, arg1);
}
#pragma cplusplus on
extern "C" u8 *gGameState[];

__declspec(section ".rodata") f32 lbl_1_rodata_18550[2] = { 0.0f, 0.0f };
typedef struct { u32 a : 15; u32 b15 : 1; u32 c : 3; u32 d : 5; u32 b24 : 1; u32 b25 : 1; u32 b26 : 1; u32 e : 5; } Flags1F8F20;
#define P (gGameState[0])
#define F (*(Flags1F8F20 *)(P + 0x14C))
#define B lbl_1_bss_BA58

void *lbl_1_data_534B8[8] = {
    0, 0, (void *)SuccessNameEntry_Destroy, (void *)UpdateTask_TryCast, (void *)fn_1_1F71CC,
    (void *)SuccessNameEntry_Update, (void *)fn_1_1F71C8, 0
};
#undef P
#undef F
#undef B

s32 gSuccessNameEntry[2];
#pragma cplusplus reset
