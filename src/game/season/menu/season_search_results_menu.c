/* SeasonSearchResultsMenu and TradePlayer. Code from 0x65D2F4 to 0x65D50C of ovl_main. */
#include "common.h"
#include "game/types.h"
#include "game/season/types.h"
#include "game/season/menu/types.h"
#include "engine/2d/update_task.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "game/arrange/pitcher_select_menu.h"
#include "game/season/day_simulator.h"
#include "game/season/menu/player_search_results_menu.h"
#include "game/season/ui/offer_dialog.h"
#include "game/season/ui/travel_map.h"
#include "game/season/injuries_and_player_worth.h"
#include "game/season/search_session_and_feats.h"

typedef void (*MenuCallback)(void);

extern void *Player_GetTeam(void *);
extern s32 Condition_IsMoveLocked(void);
extern s32 TradeOffer_IsToUser(void *);
extern s32 TradeOffer_HasPlayer(s32);
extern s32 SeasonTradeState_HasPlayer(void *, void *);
extern s32 TradeOffer_IsUserPending(void);
extern s32 Season_IsTradeTime(void);
extern void SeasonScreen_Init(void *);
extern void *Season_GetCalendar(void);
#pragma cplusplus on
extern "C" void SeasonScreen_Init(void *);
#pragma cplusplus reset

extern void SeasonScreen_UpdateSceneAudio(void *);
typedef struct Unk54CB10 { s32 v[3]; } Unk54CB10;

extern void *Season_GetCalendar(void);
typedef struct Unk8003E330 {
 void* unk0;
 s32 unk4;
 u8 unk8[12];
 s32 unk14;
 u8 unk18[92];
 void* unk74;
} Unk8003E330;
Unk8003E330* SeasonSearchResultsMenu_Create(Unk8003E330* arg0);

s32 SeasonScreen_AreFilesReady(void *);

_1_649724(void *, Unk54CB10);

extern s32 PlayerSearch_GetMode(void);

extern void MenuScreen_BuildBackground(void *);
extern void MenuScreen_BuildParts(void *);
extern void MenuScreen_HideSheet(void *);
extern void MenuScreen_OpenSheet(void *);
extern void MenuScreen_ShowSheet(void *);
extern void PlayerSearchResultsMenu_Update(void *);
extern void Screen_EndSheet(void *);
extern void Screen_ForgetChild(void *, void *);
extern s32 Screen_GoBack(void *);
extern void Screen_GoToNextScene(void *);
extern s32 Screen_IsEnterOver(u8 *);
extern s32 Screen_IsLeaveOver(u8 *);
extern void Screen_Resume(void *);
extern void Screen_RunState(void *);
extern void Screen_SetNextScene(void *, s32, s32);
extern void Screen_ShowMainLayers(u8 *);
extern void Screen_StartSlideIn(u8 *);
extern void Screen_StartSlideOut(void *);
extern void Screen_Suspend(void *);
extern void Screen_UpdateEnter(void *);
extern void Screen_UpdateHide(void *);
extern void Screen_UpdateReturn(void *);
extern void Screen_UpdateSheet(void *);
extern void Screen_WaitFiles(void *);
extern void SeasonScreen_BuildSceneHelp(void *);
extern void SeasonScreen_FinishPictureBuild(u8 *);
extern s32 SeasonScreen_HasSceneHelpMode(void);
extern void SeasonScreen_UpdateHelpOverlay(void *);
extern void SeasonScreen_UpdateLeave(u8 *);
extern s32 TradePlayer_IsChoiceBlocked(void *arg0, void *arg1);
extern void *fn_1_10CA0(void *);
extern void fn_1_1431C(void);
extern s32 fn_1_14320(void *);
extern void fn_1_14330(void *);
extern void fn_1_14334(void);
extern void fn_1_14338(void);
extern void fn_1_1433C(void);
extern void fn_1_14340(void *);
extern void fn_1_14344(void);
extern void fn_1_230DD0(void *);
extern u32 PlayerSearchResultsMenu_ChooseSelectedPlayer(void);
extern s32 PlayerSearchResultsMenu_SelectOption(void *);
extern void SeasonScreen_GetSceneHelpMode(void);
extern void* SeasonSearchResultsMenu_Destroy(void* arg0, int arg1);
extern u32 SeasonSearchResultsMenu_ChoosePlayer(void);

extern u32 SeasonOptions_AreTradesOn(void);
#pragma cplusplus on
extern "C" void SeasonScreen_Init(void *);
#pragma cplusplus reset

#pragma dont_inline on
#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" void *Season_GetCalendar(void);

typedef struct { f32 v[4]; } __attribute__((aligned(16))) Vec657C18;
#pragma cplusplus reset

typedef struct { f32 v[4]; } __attribute__((aligned(16))) Vec658E98;
#define A658 (*(void **)((u8 *)arg0 + 0x2C24))
#define B658 (*(void **)((u8 *)arg0 + 0x2C28))
#define C658 (*(void **)((u8 *)arg0 + 0x2C18))

#undef A658
#undef B658
#undef C658

extern void PlayerSearchResultsMenu_Destroy(void*, int);

#undef self
#pragma cplusplus on
#undef p
#pragma cplusplus reset

#pragma dont_inline reset

void *SeasonSearchResultsMenu_New(void *arg0) {
    Unk8003E330 *p = Memory_New(0x2BB0);
    if (p != 0) {
        p = SeasonSearchResultsMenu_Create(p);
    }
    if (p != 0) {
        p = Task_Start(p, arg0, -1);
    }
    return p;
}

extern MenuCallback lbl_1_data_159BC0[];

Unk8003E330* SeasonSearchResultsMenu_Create(register Unk8003E330* arg0) {
    PlayerSearchResultsMenu_Create(arg0);
    arg0->unk0 = ((u8 *)lbl_1_data_159BC0);
    return arg0;
}

void* SeasonSearchResultsMenu_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { PlayerSearchResultsMenu_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

extern void SeasonTradeState_TakeSearchResult(void *, u32);

u32 SeasonSearchResultsMenu_ChoosePlayer(void) {
    u32 r = PlayerSearchResultsMenu_ChooseSelectedPlayer();
    if ((u16)r != 0) {
        SeasonTradeState_TakeSearchResult(SeasonTradeState_Get(), (u16)r);
    }
    return r;
}

/* Checks whether a player is unavailable as a trade selection. */
s32 TradePlayer_IsChoiceBlocked(void *arg0, void *arg1) {
    s32 r = 0;
    s32 p;
    SearchSession_Get();
    if (PlayerSearch_GetMode() == 1) {
        p = (s32)Player_GetTeam(arg1);
        if (p == (s32)Season_GetUserTeam()) {
            r = 1;
        }
        Player_GetConditionData((u32)arg1);
        if (Condition_IsMoveLocked()) {
            r = 1;
        }
        if (TradeOffer_IsToUser((void *)p)) {
            r = 1;
        }
        if (TradeOffer_HasPlayer((s32)arg1)) {
            r = 1;
        }
        if (SeasonTradeState_HasPlayer(SeasonTradeState_Get(), arg1)) {
            r = 1;
        }
        if (TradeOffer_IsUserPending() || (Season_GetCalendar(), Season_IsTradeTime() == 0) || SeasonOptions_AreTradesOn() == 0) {
            r = 1;
        }
    }
    return r;
}

MenuCallback lbl_1_data_159BC0[62] = {
    0, 0, (MenuCallback)SeasonSearchResultsMenu_Destroy, (MenuCallback)UpdateTask_TryCast, (MenuCallback)Screen_ForgetChild,
    (MenuCallback)Screen_RunState, (MenuCallback)PlayerSearchResultsMenu_Release,
    (MenuCallback)SeasonScreen_Init, (MenuCallback)SeasonScreen_AreFilesReady,
    (MenuCallback)PlayerSearchResultsMenu_RequestFiles, (MenuCallback)Screen_WaitFiles,
    (MenuCallback)Screen_StartBuild, (MenuCallback)PlayerSearchResultsMenu_Build,
    (MenuCallback)Screen_UpdateEnter, (MenuCallback)PlayerSearchResultsMenu_Update,
    (MenuCallback)SeasonScreen_UpdateLeave, (MenuCallback)ScreenBase_UpdateDone, (MenuCallback)ScreenBase_UpdateExtraState,
    (MenuCallback)Screen_UpdateSheet, (MenuCallback)Screen_EndSheet,
    (MenuCallback)SeasonScreen_UpdateHelpOverlay, (MenuCallback)Screen_UpdateHide, (MenuCallback)fn_1_230DD0,
    (MenuCallback)Screen_UpdateReturn, (MenuCallback)SeasonScreen_FinishPictureBuild,
    (MenuCallback)MenuScreen_OpenSheet, (MenuCallback)MenuScreen_ShowSheet,
    (MenuCallback)MenuScreen_HideSheet, (MenuCallback)Screen_ShowMainLayers, (MenuCallback)Screen_Suspend,
    (MenuCallback)Screen_Resume, (MenuCallback)ScreenBase_OnSuspend, (MenuCallback)ScreenBase_OnResume,
    (MenuCallback)PlayerSearchResultsMenu_StartEnter, (MenuCallback)fn_1_14344,
    (MenuCallback)PlayerSearchResultsMenu_Refresh, (MenuCallback)Screen_StartSlideIn,
    (MenuCallback)fn_1_14340, (MenuCallback)fn_1_1433C, (MenuCallback)Screen_IsEnterOver,
    (MenuCallback)PlayerSearchResultsMenu_StartLeave, (MenuCallback)fn_1_14338, (MenuCallback)fn_1_14334,
    (MenuCallback)Screen_StartSlideOut, (MenuCallback)fn_1_14330, (MenuCallback)Screen_IsLeaveOver,
    (MenuCallback)PlayerSearchResultsMenu_SelectOption, (MenuCallback)Screen_GoBack, (MenuCallback)Screen_SetNextScene,
    (MenuCallback)fn_1_14320, (MenuCallback)Screen_GoToNextScene, (MenuCallback)fn_1_1431C,
    (MenuCallback)fn_1_10CA0, (MenuCallback)MenuScreen_BuildBackground, (MenuCallback)MenuScreen_BuildParts,
    (MenuCallback)SeasonScreen_UpdateSceneAudio, (MenuCallback)fn_1_34748, (MenuCallback)SeasonScreen_BuildSceneHelp,
    (MenuCallback)SeasonScreen_HasSceneHelpMode, (MenuCallback)SeasonScreen_GetSceneHelpMode,
    (MenuCallback)TradePlayer_IsChoiceBlocked, (MenuCallback)SeasonSearchResultsMenu_ChoosePlayer,
};
#pragma use_lmw_stmw reset
