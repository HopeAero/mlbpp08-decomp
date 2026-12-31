/* Functions from 0x0055C88C to 0x00573DB0 of ovl_main, found by decomp-toolkit. */
#include "common.h"
static s32 s_560EE4_first[2];
static s32 s_560EE4_a[2];
static s32 s_560EE4_b[2];
static s32 s_560EE4_c[2][20];
static s32 s_560EE4_first[2];
static s32 s_560EE4_a[2];
static s32 s_560EE4_b[2];
static s32 s_560EE4_c[2][20];
static u32 s_571C28_0;
static u32 s_571C28_1[3];
static u32 s_571C28_2;
#pragma cplusplus on
struct Obj5718C8 { char pad[0xF0]; s32 mF0; };
typedef void (Obj5718C8::*Obj5718C8Fn)();
#pragma cplusplus reset
typedef struct { s32 a, b, c; } Words3_5739;
static inline void cp573174(void *dst, void *src) {
    *(Words3_5739 *)dst = *(Words3_5739 *)src;
}

extern s32 NameKeyboard_HasText(void *, s32);
extern void NameKeyboard_GetText(void *, s32, void *);
extern void SearchSession_SetNames(void *, void *, void *, void *);
extern void SearchSession_SetNameFilterOn(void *, s32);
extern void NameKeyboard_SetText(void *, int, void *);
extern void NameKeyboard_Destroy(void *, int);
extern void fn_1_230DD0(void *);
extern void fn_1_17308(void *);
extern void Memory_Delete(void *);
void *Task_Start(void *, void *, int);
void *Memory_New(u32);
extern void fn_1_14348(void *);
void Screen_AddTitle(void *, s32, s32);
#pragma cplusplus on
#define VSLOT4B(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3();
extern "C" void *Memory_New(u32);
extern "C" void Memory_Delete(void *);
extern s32 lbl_1_data_148930[][2]; /* [1]: title, [2]: icon, [3]...: name[2][30] */
extern const s32 rowCounts563880[];
#pragma cplusplus reset
extern void *SearchSession_Get(void);
extern void NameKeyboard_Create(void *);
extern void *lbl_1_data_147DE8[62];
extern void SearchSession_GetNames(void *, void *, void *, void *);
extern void NameKeyboard_GoBack(void *);
void *SeasonNameSearchMenu_Create(void *arg0);
void SeasonNameSearchMenu_New(void *arg0) {
    void *p = Memory_New(0x2F10);
    void *q = p ? SeasonNameSearchMenu_Create(p) : p;
    if (q != 0) {
        Task_Start(q, arg0, -1);
    }
}

void *SeasonNameSearchMenu_Create(void *arg0) {
    NameKeyboard_Create(arg0);
    *(void **)arg0 = lbl_1_data_147DE8;
    ((u8 *)arg0)[0x2F00] = 0;
    return arg0;
}

s32 SeasonNameSearchMenu_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        NameKeyboard_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

void SeasonNameSearchMenu_LoadTexts(void *arg0) {
    u8 a[0x1c];
    u8 b[0x1c];
    u8 c[0x14];
    SearchSession_GetNames(SearchSession_Get(), a, b, c);
    NameKeyboard_SetText(arg0, 0, a);
    NameKeyboard_SetText(arg0, 1, b);
    NameKeyboard_SetText(arg0, 2, c);
}

void SeasonNameSearchMenu_StoreTexts(void *arg0) {
    f32 a[7];
    f32 b[7];
    f32 c[5];
    if (*(u8 *)((u8 *)arg0 + 0x2F00) != 0) {
        NameKeyboard_GetText(arg0, 0, a);
        NameKeyboard_GetText(arg0, 1, b);
        NameKeyboard_GetText(arg0, 2, c);
        SearchSession_SetNames(SearchSession_Get(), a, b, c);
        if (NameKeyboard_HasText(arg0, 0) != 0 || NameKeyboard_HasText(arg0, 1) != 0 || NameKeyboard_HasText(arg0, 2) != 0) {
            SearchSession_SetNameFilterOn(SearchSession_Get(), 1);
        } else {
            SearchSession_SetNameFilterOn(SearchSession_Get(), 0);
        }
    }
}

void SeasonNameSearchMenu_SelectOption(void *arg0) {
    ((u8 *)arg0)[0x2F00] = 1;
    NameKeyboard_GoBack(arg0);
}

void SeasonNameSearchMenu_AddTitle(void *arg0) {
    Screen_AddTitle(arg0, 0x36B, 0x4002BD50);
}

extern void KeyboardScreen_ReceiveKey(void);
extern void KeyboardScreen_UpdateKeyboard(void);
extern void MenuScreen_BuildBackground(void);
extern void MenuScreen_BuildParts(void);
extern void MenuScreen_CompilePictures(void);
extern void MenuScreen_HideSheet(void);
extern void MenuScreen_OpenSheet(void);
extern void MenuScreen_ShowSheet(void);
extern void NameKeyboard_Build(void);
extern void NameKeyboard_Init(void);
extern void NameKeyboard_LeaveLetters(void);
extern void NameKeyboard_LoadFiles(void);
extern void NameKeyboard_Refresh(void);
extern void NameKeyboard_Release(void);
extern void NameKeyboard_TypeLetter(void);
extern void NameKeyboard_Update(void);
extern void Screen_AreFilesReady(void);
extern void Screen_EndSheet(void);
extern void Screen_GoBack(void);
extern void Screen_GoToNextScene(void);
extern void Screen_IsEnterOver(void);
extern void Screen_IsLeaveOver(void);
extern void Screen_Resume(void);
extern void Screen_RunState(void);
extern void Screen_SetNextScene(void);
extern void Screen_ShowMainLayers(void);
extern void Screen_StartBuild(void);
extern void Screen_StartSlideIn(void);
extern void Screen_StartSlideOut(void);
extern void Screen_Suspend(void);
extern void Screen_UpdateEnter(void);
extern void Screen_UpdateHide(void);
extern void Screen_UpdateLeave(void);
extern void Screen_UpdateReturn(void);
extern void Screen_UpdateSheet(void);
extern void Screen_WaitFiles(void);
extern void fn_1_10CA0(void);
extern void fn_1_1431C(void);
extern void fn_1_14320(void);
extern void fn_1_14330(void);
extern void fn_1_14334(void);
extern void fn_1_14338(void);
extern void fn_1_1433C(void);
extern void fn_1_14340(void);
extern void fn_1_14344(void);
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateHelpOverlay(void);
extern void ScreenBase_UpdateExtraState(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void UpdateTask_TryCast(void);
void * lbl_1_data_147DE8[62] = {
    0, 0, (void *)SeasonNameSearchMenu_Destroy, (void *)UpdateTask_TryCast, (void *)KeyboardScreen_ReceiveKey, (void *)Screen_RunState,
    (void *)NameKeyboard_Release, (void *)NameKeyboard_Init, (void *)Screen_AreFilesReady,
    (void *)NameKeyboard_LoadFiles, (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)NameKeyboard_Build,
    (void *)Screen_UpdateEnter, (void *)NameKeyboard_Update, (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone,
    (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)NameKeyboard_Refresh,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330,
    (void *)Screen_IsLeaveOver, (void *)SeasonNameSearchMenu_SelectOption, (void *)Screen_GoBack, (void *)Screen_SetNextScene,
    (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, (void *)KeyboardScreen_UpdateKeyboard,
    (void *)NameKeyboard_TypeLetter, (void *)NameKeyboard_LeaveLetters, (void *)SeasonNameSearchMenu_LoadTexts, (void *)SeasonNameSearchMenu_StoreTexts,
    (void *)SeasonNameSearchMenu_AddTitle, 0
};
