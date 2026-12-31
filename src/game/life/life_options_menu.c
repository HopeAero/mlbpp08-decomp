/* Functions from 0x0044E770 to 0x004542C4 of ovl_main, found by decomp-toolkit. */
#include "common.h"
typedef struct UnkBits_1_538 {
    u32 unk0_0 : 12;
    u32 unk0_12 : 1;
    u32 unk0_13 : 19;
} UnkBits_1_538;

#pragma cplusplus on
struct V44E874 {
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
};
#pragma cplusplus reset

extern void *Memory_New(u32);
extern void Task_Start(void *, void *, s32);
u32 *LifeSkipDaysScreen_Create(u32 *arg0);
extern void *LifeSceneQueue_Get(void);
extern void LifeSceneQueue_AddDayChange(void *);
extern s32 Life_PopNextScene(void *);
extern void *lbl_1_data_138628[];
extern void SkipDaysMenu_Create(void*);
extern void *LifeText_Get(s32, s32);

/* Creates the screen where the days go by without the player. */
void *LifeSkipDaysScreen_New(void *arg0) {
    void *p = Memory_New(0x2CF0);
    if (p != 0) {
        p = LifeSkipDaysScreen_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

/* Starts the screen where the days go by without the player. */
u32* LifeSkipDaysScreen_Create(u32* arg0) {
    u32 table = (u32)((u8 *)lbl_1_data_138628);
    SkipDaysMenu_Create(arg0);
    *arg0 = table;
    return arg0;
}

extern void SkipDaysMenu_Destroy(void *, int);
extern void Memory_Delete(void *);
/* Deletes the screen where the days go by without the player. */
s32 LifeSkipDaysScreen_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        SkipDaysMenu_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

void SkipDaysMenu_Release();
void LifeDayGames_New();
void LifeDayAdvance_New();
void fn_1_4CED80();
/* Frees everything the screen where the days go by without the player built. */
void LifeSkipDaysScreen_Release() { SkipDaysMenu_Release(); }

/* Creates the list of the games of the day for the days that go by. */
void LifeSkipDaysScreen_NewDayGames() { LifeDayGames_New(); }

/* Creates the step to the next day for the days that go by. */
void LifeSkipDaysScreen_NewDayAdvance() { LifeDayAdvance_New(); }

void fn_1_44E870() { fn_1_4CED80(); }

#pragma cplusplus on
/* Goes on with the postseason when the regular season ends while the days go by. */
extern "C" void LifeSkipDaysScreen_GoToPostseason(V44E874 *arg0) {
    arg0->vfC0(0x157, 0);
}

#pragma cplusplus on
/* Stops the days that go by and opens the screens that close the day. */
extern "C" void LifeSkipDaysScreen_Finish(V44E874 *arg0) {
    void *p = LifeSceneQueue_Get();
    LifeSceneQueue_AddDayChange(p);
    arg0->vfC0(Life_PopNextScene(p), 0);
}
#pragma cplusplus reset

#pragma cplusplus reset

s32 fn_1_44E8EC(void) { return 0; }

s32 fn_1_44E8F4(void) { return 0; }

extern s32 Season_GetToday(void);
extern void *LifeDay_GetFlags(void);
extern u16 Life_GetDebutDay(void);
u32 LifeDayFlags_WasTraded(UnkBits_1_538 *arg0);
extern u32 LifeDayFlags_IsBabyBorn(void*);
#pragma dont_inline on
/* Tells whether the days that go by must stop today because the player is needed. */
s32 LifeDay_MustStopSkipping(void) {
    s32 id = Season_GetToday();
    if (LifeDayFlags_WasTraded(LifeDay_GetFlags()) || LifeDayFlags_IsBabyBorn(LifeDay_GetFlags()) || id == Life_GetDebutDay()) {
        return 1;
    }
    return 0;
}
#pragma dont_inline reset

u32 LifeDayFlags_WasTraded(UnkBits_1_538* arg0) {
    return arg0->unk0_12;
}

u32 LifeDayFlags_IsBabyBorn(void* arg0) { return (*(u32*)arg0 >> 24) & 1; }

/* Tells whether the screen has to stop the days. */
s32 LifeSkipDaysScreen_MustStop(void) {
    return LifeDay_MustStopSkipping();
}

extern void *Memory_New(u32);
extern void Task_Start(void *, void *, s32);

extern void MenuScreen_BuildBackground(void);
extern void MenuScreen_BuildParts(void);
extern void MenuScreen_HideSheet(void);
extern void MenuScreen_OpenSheet(void);
extern void MenuScreen_ShowSheet(void);
extern void Screen_EndSheet(void);
extern void Screen_ForgetChild(void);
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
extern void Screen_UpdateReturn(void);
extern void Screen_UpdateSheet(void);
extern void Screen_WaitFiles(void);
extern void SeasonScreen_AreFilesReady(void);
extern void SeasonScreen_BuildSceneHelp(void);
extern void SeasonScreen_FinishPictureBuild(void);
extern void SeasonScreen_HasSceneHelpMode(void);
extern void SeasonScreen_Init(void *);
extern void SeasonScreen_UpdateHelpOverlay(void);
extern void SeasonScreen_UpdateLeave(void);
extern void fn_1_10CA0(void);
extern void fn_1_1431C(void);
extern void fn_1_14320(void);
extern void fn_1_14328(void);
extern void fn_1_14334(void);
extern void fn_1_14338(void);
extern void fn_1_1433C(void);
extern void fn_1_14344(void);
extern void fn_1_14348(void *);
extern void fn_1_17308(void *);
extern void fn_1_230DD0(void);
extern void fn_1_34748(void);
extern void SeasonScreen_UpdateSceneAudio(void);
extern void SeasonScreen_GetSceneHelpMode(void);
extern void SkipDaysMenu_RequestFiles(void);
extern void SkipDaysMenu_Build(void);
extern void SkipDaysMenu_StartEnter(void);
extern void SkipDaysMenu_StartLeave(void);
extern void SkipDaysMenu_Refresh(void);
extern void SkipDaysMenu_Update(void);
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateExtraState(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void UpdateTask_TryCast(void);
void *lbl_1_data_138628[68] = {
    0, 0, (void *)LifeSkipDaysScreen_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)LifeSkipDaysScreen_Release, (void *)SeasonScreen_Init,
    (void *)SeasonScreen_AreFilesReady, (void *)SkipDaysMenu_RequestFiles, (void *)Screen_WaitFiles, (void *)Screen_StartBuild,
    (void *)SkipDaysMenu_Build, (void *)Screen_UpdateEnter, (void *)SkipDaysMenu_Update, (void *)SeasonScreen_UpdateLeave,
    (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet, (void *)Screen_EndSheet,
    (void *)SeasonScreen_UpdateHelpOverlay, (void *)Screen_UpdateHide, (void *)fn_1_230DD0,
    (void *)Screen_UpdateReturn, (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet,
    (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348,
    (void *)fn_1_14344, (void *)SkipDaysMenu_Refresh, (void *)Screen_StartSlideIn, (void *)SkipDaysMenu_StartEnter, (void *)fn_1_1433C,
    (void *)Screen_IsEnterOver, (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)SkipDaysMenu_StartLeave, (void *)Screen_IsLeaveOver, (void *)fn_1_14328,
    (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts,
    (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748, (void *)SeasonScreen_BuildSceneHelp,
    (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode, (void *)LifeSkipDaysScreen_NewDayGames,
    (void *)LifeSkipDaysScreen_NewDayAdvance, (void *)fn_1_44E870, (void *)LifeSkipDaysScreen_GoToPostseason,
    (void *)LifeSkipDaysScreen_Finish, (void *)LifeSkipDaysScreen_MustStop, (void *)fn_1_44E8F4, (void *)fn_1_44E8EC
};

extern void SeasonScreen_Init(void *);

extern void fn_1_14348(void *);


#pragma cplusplus on


extern void fn_1_17308(void *);

#pragma cplusplus reset


void *LifeSeason_GetSettings(void);
typedef struct {
    u32 a0 : 4, a1 : 4, a2 : 4, a3 : 4, a4 : 4, a5 : 4, a6 : 4, a7 : 4;
    u32 b0 : 4, b1 : 4, b2 : 4, b3 : 4, b4 : 4, b5 : 4, b6 : 4, b7 : 4;
    u32 c0 : 4;
} B44F520;
#define F ((B44F520 *)(self + 0x2b98))
#define G(fn) ((u32 (*)(void *))fn)(LifeSeason_GetSettings())
#define SET self[0x2ba9] = 1
#define CHK(x, fn) if (x != G(fn)) { SET; }

void *LifeSeason_GetSettings(void);
#pragma opt_optimizecontrolflow off
#pragma opt_optimizecontrolflow reset


typedef struct { f32 x, y, z, w; } V44FB3C __attribute__((aligned(16)));


#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma cplusplus on
extern void *(FileData_LoadPalette)(s32, s32);


#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma use_lmw_stmw on
#pragma cplusplus on
/* Makes the texts of the page: each gets its picture, its list of fonts and its place, and starts hidden. */
#pragma opt_propagation off
#pragma opt_propagation reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma cplusplus reset


extern "C" void LifeTextFrame_SetLine(void *, void *, s32);

#pragma opt_optimizecontrolflow off
#define CALL_451950(id) LifeTextFrame_SetLine(self->h, LifeText_Get(0x1B, id), 0)
extern void MenuScreen_BuildBackground(void);
extern void MenuScreen_BuildParts(void);
extern void MenuScreen_HideSheet(void);
extern void MenuScreen_OpenSheet(void);
extern void MenuScreen_ShowSheet(void);
extern void Screen_EndSheet(void);
extern void Screen_ForgetChild(void);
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
extern void Screen_UpdateReturn(void);
extern void Screen_UpdateSheet(void);
extern void Screen_WaitFiles(void);
extern void SeasonScreen_AreFilesReady(void);
extern void SeasonScreen_BuildSceneHelp(void);
extern void SeasonScreen_FinishPictureBuild(void);
extern void SeasonScreen_HasSceneHelpMode(void);
extern void SeasonScreen_UpdateHelpOverlay(void);
extern void SeasonScreen_UpdateLeave(void);
extern void fn_1_10CA0(void);
extern void fn_1_1431C(void);
extern void fn_1_14320(void);
extern void fn_1_14328(void);
extern void fn_1_14334(void);
extern void fn_1_14338(void);
extern void fn_1_1433C(void);
extern void fn_1_14344(void);
extern void fn_1_230DD0(void);
extern void fn_1_34748(void);
extern void SeasonScreen_UpdateSceneAudio(void);
extern void SeasonScreen_GetSceneHelpMode(void);
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateExtraState(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void UpdateTask_TryCast(void);


#undef CALL_451950
#pragma opt_optimizecontrolflow reset

#pragma opt_optimizecontrolflow off
#pragma opt_optimizecontrolflow reset


extern "C" void LifeTextFrame_SetLine(void *, void *, s32);

extern "C" s32 Sound_PlayEffect(...);
extern "C" s32 Engine_GetSound(...);
#pragma dont_inline on
#pragma dont_inline reset
#define SND_452B5C(id) ((void (*)(s32, s32))Sound_PlayEffect)(((s32 (*)(void))Engine_GetSound)(), id)

#undef SND_452B5C

extern "C" s32 Sound_PlayEffect(...);
extern "C" s32 Engine_GetSound(...);
struct B453174 { u32 a : 4, b : 4, c : 4, d : 4, e : 4, f : 4, g : 4, h : 4; };
#define W ((B453174 *)(self + 0x2B98))
#define Z ((B453174 *)(self + 0x2B9C))
#pragma dont_inline on
#pragma dont_inline reset
#undef W
#undef Z


struct B453B00 { u32 a : 4, b : 4, c : 4, d : 4, e : 4, f : 4, g : 4, h : 4; };
class O453B00 { public: virtual void v08(); virtual void v0C(); virtual void v10(s32); };
#define W ((B453B00 *)(self + 0x2B98))
#define Z ((B453B00 *)(self + 0x2B9C))
#define Y ((B453B00 *)(self + 0x2BA0))
#define O(off) (*(O453B00 **)(self + off))
#define A(off) ((O453B00 **)(self + off))
#pragma dont_inline on
#pragma dont_inline reset


#pragma cplusplus reset


