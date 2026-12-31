/* Functions from 0x0055C88C to 0x00573DB0 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#pragma cplusplus on
struct Ptmf56E6D4 {
    u8 pad[0x2B98];
    void (Ptmf56E6D4::*pmf)();
};
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
extern "C" void SeasonScreen_FinishWithSound(void *, s32, s32);
struct Obj5718C8 { char pad[0xF0]; s32 mF0; };
typedef void (Obj5718C8::*Obj5718C8Fn)();
extern "C" void Screen_Update(void *);
#pragma cplusplus reset
extern void SeasonLayout_GetPicturePosition(void *, void *, s32);


extern void *Scene_GetManager(void);
extern void *SeasonScreen_Create(void *);
extern void SeasonScreen_Init(void *);
extern void *Screen_GetLayer();
extern void fn_1_17308(void *);
extern void SeasonScreen_Refresh(void *);
extern void fn_1_E4D1C(void *);
extern void Memory_Delete(void *);
extern void fn_1_14348(void *);
typedef struct Unk55CDA8 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Unk55CDA8;
extern s32 lbl_1_data_147EE0[];
extern void *lbl_1_data_147EE8[];
void *StatsRowList_GetCursor(s32, s32);
void SeasonScreen_Build(void *);
void Screen_AddTitle(void *, s32, s32);
void PlayerSearchResultsMenu_BuildResultList(void *);
void fn_1_55D20C(void *);
void PlayerSearchResultsMenu_SetStep(void *, s32);
void PlayerSearchResultsMenu_InstallStepMethod(void *, Unk55CDA8);
void SeasonScreen_RequestCommonFiles(void *);
void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);
void fn_1_230268(void *);
extern void Screen_Update(void *);
extern s32 Input_IsAcceptPressed(s32);
extern s32 Input_IsCancelPressed(s32);
extern void Math_ClearVec4(void *);
#pragma cplusplus on
#define VSLOT4B(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3();
class VtObj55D080 {
public:
    VSLOT4B(a) VSLOT4B(b) VSLOT4B(c) VSLOT4B(d) VSLOT4B(e) VSLOT4B(f) VSLOT4B(g) VSLOT4B(h) VSLOT4B(i) VSLOT4B(j) VSLOT4B(k) VSLOT4B(l) VSLOT4B(m) VSLOT4B(n)
    virtual void t0(); virtual void t1();
    virtual s32 vfF0(s32);
};
class VtObj55CE2C {
public:
    VSLOT4B(a) VSLOT4B(b) VSLOT4B(c) VSLOT4B(d) VSLOT4B(e) VSLOT4B(f) VSLOT4B(g) VSLOT4B(h) VSLOT4B(i) VSLOT4B(j) VSLOT4B(k) VSLOT4B(l) VSLOT4B(m) VSLOT4B(n)
    virtual void t0(); virtual void t1();
    virtual void vfF0();
    virtual void vfF4();
};
class Vt55CE2C {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38();
    virtual s32 vf3C();
};
extern "C" void *GridScrollList_GetColumnList(void *);
extern "C" void Memory_Delete(void *);
class Unk55D030 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32);
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4C();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5C();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6C();
    virtual void vf70(void *);
    virtual void vf74();
    virtual void vf78();
    virtual void vf7C();
    virtual void vf80();
    virtual void vf84();
    virtual void vf88();
    virtual void vf8C();
    virtual void vf90();
    virtual void vf94();
    virtual void vf98();
    virtual void vf9C();
    virtual void vfA0();
    virtual void vfA4();
    virtual void vfA8();
    virtual void vfAC();
    virtual void vfB0();
    virtual void vfB4();
    virtual void vfB8(s32);
    virtual void vfBC();
    virtual void vfC0(s32, s32);
};
#pragma cplusplus reset
extern void *SearchSession_Get(void);
extern s32 SearchSession_GetReturnScene(void *);
extern s32 PlayerSearch_GetMode(void);
extern s32 PlayerSearchResultList_IsSelectedBlocked(void *);
extern s32 PlayerSearchResultList_GetSelectedPlayer(void *);
extern void SearchSession_SetChosenPlayer(void *, u16);
extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);
extern void Screen_SetState(void *, s32);
extern void PlayerSearchResultsMenu_FillResults(void *);
void SeasonLayout_GetPicturePosition(void *, void *, s32);
extern void *PlayerSearchResultList_New(void *, void *);
extern void *SearchSession_Get(void);

/* Prepares the player search results. */
void *PlayerSearchResultsMenu_Create(void *arg0) {
    SeasonScreen_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_147EE8);
    *(s32 *)((u8 *)arg0 + 0x2BA4) = -1;
    *(u8 *)((u8 *)arg0 + 0x2BA8) = 0;
    *(s32 *)((u8 *)arg0 + 0x2BAC) = 0;
    return arg0;
}

extern void SeasonScreen_Destroy(void *, int);
/* Cleans up the player search results. */
s32 PlayerSearchResultsMenu_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        SeasonScreen_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

/* Clears the controls from the player search results. */
void PlayerSearchResultsMenu_Release(void *arg0) {
    fn_1_E4D1C(arg0);
}

#pragma cplusplus on
struct V55CB78 { virtual void vf8(); virtual void vfC(); virtual void vf10(int); };
/* Starts the entrance to the player search results. */
extern "C" void PlayerSearchResultsMenu_StartEnter(u8 *arg0) {
    ((V55CB78 *)StatsRowList_GetCursor(*(s32 *)(arg0 + 0x2BAC), 0))->vf10(0);
    ((V55CB78 *)StatsRowList_GetCursor(*(s32 *)(arg0 + 0x2BAC), 1))->vf10(0);
    fn_1_14348(arg0);
}
/* Refreshes the player search results. */
extern "C" void PlayerSearchResultsMenu_Refresh(u8 *arg0) {
    ((V55CB78 *)StatsRowList_GetCursor(*(s32 *)(arg0 + 0x2BAC), 0))->vf10(1);
    ((V55CB78 *)StatsRowList_GetCursor(*(s32 *)(arg0 + 0x2BAC), 1))->vf10(1);
    SeasonScreen_Refresh(arg0);
}

/* Starts leaving the player search results. */
extern "C" void PlayerSearchResultsMenu_StartLeave(u8 *arg0) {
    ((V55CB78 *)StatsRowList_GetCursor(*(s32 *)(arg0 + 0x2BAC), 0))->vf10(0);
    ((V55CB78 *)StatsRowList_GetCursor(*(s32 *)(arg0 + 0x2BAC), 1))->vf10(0);
    fn_1_17308(arg0);
}
#pragma cplusplus reset

__declspec(section ".rodata") static s32 lbl_1_rodata_37BF0[2] = { 633, 0 };
/* Loads the resources for the player search results. */
void PlayerSearchResultsMenu_RequestFiles(void *arg0) {
    fn_1_230268(arg0);
    Scene_SetFiles(Scene_GetManager(), lbl_1_rodata_37BF0, 1);
    SeasonScreen_RequestCommonFiles(arg0);
}

/* Builds the player search results. */
void PlayerSearchResultsMenu_Build(void *arg0) {
    SeasonScreen_Build(arg0);
    Screen_AddTitle(arg0, 0x279, (*(s32 *)lbl_1_data_147EE0));
    PlayerSearchResultsMenu_BuildResultList(arg0);
    fn_1_55D20C(arg0);
    PlayerSearchResultsMenu_SetStep(arg0, 0);
}

#pragma cplusplus on
/* Updates the player search results. */
extern "C" void PlayerSearchResultsMenu_Update(Ptmf56E6D4 *arg0) {
    Screen_Update(arg0);
    (arg0->*(arg0->pmf))();
}
#pragma cplusplus reset

extern void PlayerSearchResultsMenu_HandleResultInput(u8 *arg0);
__declspec(section ".rodata") static Unk55CDA8 lbl_1_rodata_37BF8[1] = {
    { 0, -1, (s32)PlayerSearchResultsMenu_HandleResultInput }
};
/* Selects the active step for the player search results. */
void PlayerSearchResultsMenu_SetStep(void *arg0, s32 arg1) {
    Unk55CDA8 tbl[1];
    M2C_FIELD(arg0, s32 *, 0x2BA4) = arg1;
    tbl[0] = lbl_1_rodata_37BF8[0];
    PlayerSearchResultsMenu_InstallStepMethod(arg0, tbl[arg1]);
}

/* Installs the behavior for the active step of the player search results. */
void PlayerSearchResultsMenu_InstallStepMethod(void *__restrict arg0, Unk55CDA8 arg1) {
    Unk55CDA8 *__restrict dst = (Unk55CDA8 *)((u8 *)arg0 + 0x2B98);
    Unk55CDA8 *__restrict src = &arg1;
    dst->unk0 = src->unk0;
    dst->unk4 = src->unk4;
    dst->unk8 = src->unk8;
}

#pragma cplusplus on
extern "C" s32 ScrollList_DidSelectionChange(void *);
extern "C" s32 Input_IsDataPressed(s32);
extern "C" s32 Input_IsDeletePressed(s32);
extern "C" s32 Input_IsHelpPressed(void);
extern "C" void PlayerCard_ShowById(void *, u16);
extern "C" void SeasonScreen_OpenHelpOverlay(void *);
/* Lets the player select a result, open its player card or go back. */
extern "C" void PlayerSearchResultsMenu_HandleResultInput(u8 *arg0) {
    s32 r;
    if (((Vt55CE2C *)*(void **)(arg0 + 0x2BAC))->vf3C() != 0 ||
        ((Vt55CE2C *)GridScrollList_GetColumnList(*(void **)(arg0 + 0x2BAC)))->vf3C() != 0) {
        return;
    }
    if (ScrollList_DidSelectionChange(GridScrollList_GetColumnList(*(void **)(arg0 + 0x2BAC))) != 0) {
        *(u8 *)(arg0 + 0x2BA8) = 0;
    } else if (Input_IsAcceptPressed(0) != 0) {
        ((VtObj55CE2C *)arg0)->vfF4();
    } else if (Input_IsDataPressed(0) != 0) {
        r = PlayerSearchResultList_GetSelectedPlayer(*(void **)(arg0 + 0x2BAC));
        PlayerCard_ShowById(arg0, (u16)r);
    } else if (Input_IsDeletePressed(0) != 0) {
        PlayerSearchResultsMenu_FillResults(arg0);
        *(bool *)(arg0 + 0x2BA8) = *(u8 *)(arg0 + 0x2BA8) == 0;
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
    } else if (Input_IsCancelPressed(0) != 0) {
        SeasonScreen_FinishWithSound(arg0, 0, 1);
    } else if (Input_IsHelpPressed() != 0) {
        SeasonScreen_OpenHelpOverlay(arg0);
    }
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 PlayerSearchResultsMenu_ChooseSelectedPlayer(Unk55D030 *arg0) {
    s32 r;
    SearchSession_Get();
    if (PlayerSearch_GetMode() == 0) {
        return 0;
    }
    if (PlayerSearchResultList_IsSelectedBlocked(*(void **)((u8 *)arg0 + 0x2BAC)) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1003);
        return 0;
    }
    r = PlayerSearchResultList_GetSelectedPlayer(*(void **)((u8 *)arg0 + 0x2BAC));
    SearchSession_SetChosenPlayer(SearchSession_Get(), (u16)r);
    arg0->vfB8(0);
    Screen_SetState(arg0, 7);
    Sound_PlayEffect(Engine_GetSound(), 0x1001);
    return r;
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 PlayerSearchResultsMenu_SelectOption(Unk55D030 *arg0) {
    arg0->vfC0(SearchSession_GetReturnScene(SearchSession_Get()), 0);
    return 1;
}

#pragma dont_inline on
#pragma cplusplus on
extern "C" void *GridScrollList_GetColumnList(void *);
extern "C" s32 ScrollListBase_GetIndex(void);
extern "C" s32 PlayerSearch_GetResultCount(void *);
extern "C" s32 PlayerSearch_GetResult(void *, s32);
extern "C" void SearchSession_SortResults(void *, s32, s32);
extern "C" void PlayerSearchResultList_AppendPlayerRow(void *, s32, s32);
extern "C" void ScrollList_SetCount(void *, s32, s32);
/* Fills the player list with the current search results. */
extern "C" void PlayerSearchResultsMenu_FillResults(void *arg0) {
    s32 a, n, i, v;
    u8 *self = (u8 *)arg0;
    GridScrollList_GetColumnList(*(void **)(self + 0x2BAC));
    a = ScrollListBase_GetIndex();
    SearchSession_SortResults(SearchSession_Get(), a, *(u8 *)(self + 0x2BA8));
    ((Unk55D030 *)*(void **)(self + 0x2BAC))->vf7C();
    n = PlayerSearch_GetResultCount(SearchSession_Get());
    for (i = 0; i < n; i++) {
        v = PlayerSearch_GetResult(SearchSession_Get(), i);
        PlayerSearchResultList_AppendPlayerRow(*(void **)(self + 0x2BAC), (u16)v, ((VtObj55D080 *)arg0)->vfF0((u16)v));
    }
    ScrollList_SetCount(*(void **)(self + 0x2BAC), n, -1);
}
#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus reset

s32 PlayerSearchResultsMenu_IsPlayerBlocked(void) { return 0; }

#pragma cplusplus on
struct TexId55D164 { s32 v; };
__declspec(section ".rodata") static TexId55D164 lbl_1_rodata_37C04 = { 0x40000040 };
/* Creates the results list and places it on the screen. */
extern "C" void PlayerSearchResultsMenu_BuildResultList(void *arg0) {
    f32 pos[4] __attribute__((aligned(16)));
    TexId55D164 id = lbl_1_rodata_37C04;
    *(void **)((u8 *)arg0 + 0x2BAC) = PlayerSearchResultList_New(arg0, Screen_GetLayer(arg0, 9));
    SeasonLayout_GetPicturePosition(pos, (void *)0x279, id.v);
    (*(Unk55D030 **)((u8 *)arg0 + 0x2BAC))->vf70(pos);
    ((Unk55D030 *)StatsRowList_GetCursor(*(s32 *)((u8 *)arg0 + 0x2BAC), 0))->vf10(1);
}
#pragma cplusplus reset
void fn_1_55D20C(void *arg0) {
    PlayerSearchResultsMenu_FillResults(arg0);
}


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
extern void fn_1_14330(void);
extern void fn_1_14334(void);
extern void fn_1_14338(void);
extern void fn_1_1433C(void);
extern void fn_1_14340(void);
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
s32 lbl_1_data_147EE0[2] = { 0x400000C4, 0 };
void *lbl_1_data_147EE8[62] = {
    0, 0, (void *)PlayerSearchResultsMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)PlayerSearchResultsMenu_Release, (void *)SeasonScreen_Init,
    (void *)SeasonScreen_AreFilesReady, (void *)PlayerSearchResultsMenu_RequestFiles, (void *)Screen_WaitFiles,
    (void *)Screen_StartBuild, (void *)PlayerSearchResultsMenu_Build, (void *)Screen_UpdateEnter,
    (void *)PlayerSearchResultsMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone,
    (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn,
    (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet,
    (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume,
    (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)PlayerSearchResultsMenu_StartEnter, (void *)fn_1_14344,
    (void *)PlayerSearchResultsMenu_Refresh, (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C,
    (void *)Screen_IsEnterOver, (void *)PlayerSearchResultsMenu_StartLeave, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)PlayerSearchResultsMenu_SelectOption,
    (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts,
    (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748, (void *)SeasonScreen_BuildSceneHelp,
    (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode, (void *)PlayerSearchResultsMenu_IsPlayerBlocked, (void *)PlayerSearchResultsMenu_ChooseSelectedPlayer
};


extern void SeasonScreen_Destroy(void *, int);


#pragma dont_inline on


#pragma dont_inline reset


#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset


#pragma cplusplus on
/* a point that starts at the origin */
struct Point55D {
    f32 x, y, z, w;
    Point55D() { Math_ClearVec4(this); }
} __attribute__((aligned(16)));
#pragma legacy_struct_alignment on
#pragma legacy_struct_alignment reset
#pragma cplusplus reset


