/* OfficeMenu, OfficeActions and OfficeDivisionStandings. Code from 0x6561BC to 0x658024 of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/season/types.h"
#include "game/season/menu/types.h"
#include "engine/sound/sound.h"
#include "engine/2d/update_task.h"
#include "engine/system/engine.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/arrange/batting_order_menu.h"
#include "game/season/day_simulator.h"
#include "game/season/decline.h"
#include "game/season/message_queue.h"
#include "game/season/season_dates.h"
#include "game/season/season_mode_task.h"
#include "game/season/team_score_list.h"
#include "game/season/ui/season_animated_picture.h"
#include "game/season/ui/season_own_part_panel.h"
#include "game/season/ui/travel_map.h"
#include "game/ui/talk_log.h"
#include "engine/2d/picture_group.h"
#include "game/ui/batter_grade_row.h"
#include "game/ui/text_window.h"
#include "game/arrange/original_team_menu.h"
#include "game/arrange/team_name_mark_menu.h"
#include "game/season/ui/speech_balloon.h"

typedef void (*MenuCallback)(void);

#pragma cplusplus on
extern "C" void Screen_Update(void *);
#pragma cplusplus reset

extern s32 TradeOffer_IsUserPending(void);
extern void *OfficeStadiumPicture_New();
extern void *OfficeHeader_Create();
extern void OfficeStadiumPicture_ShowCurrent(void *);
extern void OfficeHeader_Refresh(u8 *);
extern s32 Input_IsAcceptPressed(s32);
extern void SeasonCharacter_SetPlace(void *, s32);
extern void Screen_SetState(void *, int);
extern void *SeasonScreen_Create(void *);
extern void SeasonCharacter_SetKindAndFace(void *, s32, s32);
extern void *NodeHolder_Get(void *);
s32 SeasonSceneQueue_PopScene(void *);
extern s32 Input_IsCancelPressed(s32);
extern s32 Input_IsHelpPressed(void);
extern void SeasonScreen_OpenHelpOverlay(void *);
extern s32 Input_IsUpPressed(s32);
extern s32 Input_IsDownPressed(s32);
typedef struct Unk65683C_Table { Unk556F1C_Entry e[8]; } Unk65683C_Table;
extern void *const lbl_1_rodata_40090[];
extern void OfficeMenu_InstallStepMethod(void *, Unk556F1C_Entry *);
extern void Pane_SetPos(void *, void *);
extern void *Text_GetSeasonText(s32, s32);

#pragma cplusplus on
struct Obj6567E4 { char pad0[0x2B9C]; void (Obj6567E4::*m2B9C)(); };
#pragma cplusplus reset
extern void SeasonScreen_Init(void *);
void* fn_1_E4D1C();
extern void *Season_GetCalendar(void);
#pragma cplusplus on
extern "C" void SeasonScreen_Init(void *);
#pragma cplusplus reset
extern void SeasonScreen_Build(void *);

extern void SeasonScreen_UpdateSceneAudio(void *);
typedef struct Unk54CB10 { s32 v[3]; } Unk54CB10;

extern void TalkLog_SetEnabled(void *, s32);
extern void Screen_SetState(void *, int);
void SeasonScreen_RequestExtraFile(void *, s32);
void SeasonScreen_RequestCommonFiles(void *);
void SeasonScreen_Build(void *);
extern void TextWindow_SetVisible(void *, s32);
extern void TalkLog_SetActive(void *, s32);
extern void *Season_GetTeamStadium(void *);
extern s32 OfficeStadiumPicture_GetStadiumFile();
extern s32 OfficeStadiumPicture_GetCurrentTierFile(void);
extern void Scene_AddFile(void *, s32);
extern s32 Season_FindTodaysRival(void *, void *);
extern void OfficeMenu_BuildOfficeControls(void *);
extern void OfficeMenu_RequestPanels(u8 *, u32);
extern void OfficeMenu_ApplyPanelRequests(u8 *);
extern s32 YesNoWindow_Add(void *, s32, s32, s32, s32);
extern void OfficeMenu_ChangePanel(void *);
extern void OfficeMenu_SetStep(void *, s32);
extern void OfficeMenu_RemoveDateDisplay(u8 *);
extern void OfficeMenu_RemoveCalendarPanel(u8 *);
extern void OfficeMenu_RemoveSecretary(u8 *);
extern void OfficeMenu_RemoveScheduleDisplay(u8 *);
extern void SlideGroup_Update(void *);
extern s32 SlideGroup_IsOver(void *);
typedef struct Vt65728C {
    void *pad[10];
    s32 (*vf28)(void *);
} Vt65728C;
typedef struct Obj65728C {
    Vt65728C *vt;
} Obj65728C;
extern const s32 lbl_1_rodata_40068[];
typedef struct Unk6566CC { u8 pad[0x2BE0]; s32 a; s32 b; s32 c; s32 d; s32 pad2; s32 pad3; s32 e; } Unk6566CC;

void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);
void fn_1_230268(void *);
void SeasonScreen_Refresh(void *);
void fn_1_14348(void *);
void fn_1_17308(void *);
void OfficeBalloon_SetPictureSet(void *, s32);

extern void *Season_GetCalendar(void);
extern void Screen_Update(void *);
s32 Screen_GetLayer(void *, s32);

extern void *SeasonScreen_Destroy(void *, s32);
s32 SeasonScreen_AreFilesReady(void *);
#pragma cplusplus on
extern "C" void SeasonScreen_Build(void *);
#pragma cplusplus reset

_1_649724(void *, Unk54CB10);

extern void *SeasonMessage_Add(void *, void *, void *, void *, void *);

extern void *OfficeBalloon_New();

s32 Input_IsDeletePressed(s32);

extern void SlideGroup_Reset(void);
extern void SlideGroup_Add(void *, void *);

extern void YesNoWindow_Open(void *, s32, s32);

void SeasonScreen_Build(void *);

void YesNoWindow_SetText(void *, void *, s32, s32, s32);
void Pane_SetPos(void *, void *);

extern void MenuScreen_BuildBackground(void *);
extern void MenuScreen_BuildParts(void *);
extern void MenuScreen_HideSheet(void *);
extern void MenuScreen_OpenSheet(void *);
extern void MenuScreen_ShowSheet(void *);
#pragma cplusplus on
extern "C" void OfficeMenu_Build(struct Unk6566CC *arg0);
#pragma cplusplus reset
extern void OfficeMenu_BuildHelpBar(void *arg0);
extern void* OfficeMenu_Destroy(void* arg0, int arg1);
extern void OfficeMenu_FinishOfficePanelSlide(u8 *arg0);
extern void OfficeMenu_FinishOfficePrompt(u8 *arg0);
#pragma cplusplus on
extern "C" void OfficeMenu_OpenQueuedOfficeDestination(struct VObj652B *arg0);
#pragma cplusplus reset
extern void OfficeMenu_Refresh(void *arg0);
extern void OfficeMenu_Release(u8 *arg0);
extern void OfficeMenu_RequestFiles(void *arg0);
extern void OfficeMenu_StartEnter(void *arg0);
extern void OfficeMenu_StartLeave(void *arg0);
extern void OfficeMenu_StartOfficePanelSlide(u8 *p);
#pragma cplusplus on
extern "C" void OfficeMenu_Update(struct Obj6567E4 *self);
#pragma cplusplus reset
extern void OfficeMenu_UpdateFirstExitPrompt(void *arg0);
extern void OfficeMenu_WaitForStadiumArt(u8 *arg0);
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
extern void *fn_1_10CA0(void *);
extern void fn_1_1431C(void);
extern s32 fn_1_14320(void *);
extern s32 fn_1_14328(void);
extern void fn_1_14330(void *);
extern void fn_1_14334(void);
extern void fn_1_14338(void);
extern void fn_1_1433C(void);
extern void fn_1_14340(void *);
extern void fn_1_14344(void);
extern void fn_1_230DD0(void *);
extern void SeasonScreen_GetSceneHelpMode(void);
extern void OfficeMenu_OnHelpOverlayClosed(void);
extern void OfficeMenu_HandleOfficeInput(u8 *p);
extern void OfficeMenu_WaitToShowPanels(void *arg0);

extern u32 SeasonOptions_AreFreeAgentsOn(void);
extern u32 SeasonOptions_IsDraftOn(void);
#pragma cplusplus on
extern "C" void SeasonScreen_Init(void *);
extern "C" s32 Screen_GetLayer(void *, s32);
extern "C" void *NodeHolder_Get(void *);
extern "C" void Pane_SetPos(void *, void *);
extern "C" s32 Input_IsDeletePressed(s32);
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
extern "C" void *NodeHolder_Get(void *);
#pragma cplusplus reset

extern unsigned int Node_IsVisible(void *);
extern s32 Input_IsAcceptPressed(s32);

s32 Screen_GetLayer(void *, s32);

void SeasonScreen_Build(void *);

extern void *OfficeMenu_Create(void *);

/* Opens the Season office. */
#pragma use_lmw_stmw on
void *OfficeMenu_New(void *arg0) {
    void *p = Memory_New(0x2C20);
    if (p != 0) {
        p = OfficeMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

extern MenuCallback lbl_1_data_158AE0[];
extern s32 lbl_1_data_158AD8[];

typedef struct OfficeMenu {
    /* 0000 */ void *unk0;
    /* 0004 */ u8 pad4[0x2B94];
    /* 2B98 */ s32 unk2B98;
    /* 2B9C */ u8 obj2B9C[0xC];
    /* 2BA8 */ u32 unk2BA8;
    /* 2BAC */ u32 unk2BAC;
    /* 2BB0 */ s32 unk2BB0;
    /* 2BB4 */ void *unk2BB4;
    /* 2BB8 */ void *unk2BB8;
    /* 2BBC */ void *unk2BBC;
    /* 2BC0 */ void *unk2BC0;
    /* 2BC4 */ void *unk2BC4;
    /* 2BC8 */ void *unk2BC8;
    /* 2BCC */ void *unk2BCC;
    /* 2BD0 */ void *unk2BD0;
    /* 2BD4 */ void *unk2BD4;
    /* 2BD8 */ void *unk2BD8;
    /* 2BDC */ s32 unk2BDC;
    /* 2BE0 */ s32 unk2BE0;
    /* 2BE4 */ s32 unk2BE4;
    /* 2BE8 */ s32 unk2BE8;
    /* 2BEC */ s32 unk2BEC;
    /* 2BF0 */ u8 unk2BF0;
    /* 2BF1 */ u8 pad2BF1[0x3];
    /* 2BF4 */ s32 unk2BF4;
    /* 2BF8 */ s32 unk2BF8;
    /* 2BFC */ s32 unk2BFC;
    /* 2C00 */ s32 unk2C00;
    /* 2C04 */ s32 unk2C04;
    /* 2C08 */ s32 unk2C08;
    /* 2C0C */ s32 unk2C0C;
    /* 2C10 */ s32 unk2C10;
} OfficeMenu;
/* Prepares the Season office. */
void *OfficeMenu_Create(void *arg0) {
    SeasonScreen_Create(arg0);
    ((OfficeMenu *)arg0)->unk0 = ((u8 *)lbl_1_data_158AE0);
    M2C_FIELD(arg0, s32 *, 0x2BA8) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BAC) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BB4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BB8) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BBC) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BC0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BC4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BC8) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BCC) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BD0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BD4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BD8) = 0;
    ((OfficeMenu *)arg0)->unk2BDC = 0;
    ((OfficeMenu *)arg0)->unk2BE0 = 2;
    ((OfficeMenu *)arg0)->unk2BE4 = 3;
    ((OfficeMenu *)arg0)->unk2BE8 = 0x2C;
    ((OfficeMenu *)arg0)->unk2BEC = 2;
    ((OfficeMenu *)arg0)->unk2BF0 = 1;
    ((OfficeMenu *)arg0)->unk2BF4 = 0;
    ((OfficeMenu *)arg0)->unk2BF8 = 1;
    ((OfficeMenu *)arg0)->unk2BFC = 1;
    ((OfficeMenu *)arg0)->unk2C08 = 0;
    ((OfficeMenu *)arg0)->unk2C00 = -1;
    ((OfficeMenu *)arg0)->unk2C10 = -1;
    (*(s32 *)lbl_1_data_158AD8) = -1;
    return arg0;
}

/* Cleans up the Season office. */
void* OfficeMenu_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { SeasonScreen_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

void *OfficeMenu_ResolveOfficeDestination(void *, void *);
extern void Season_PlanWeeklyScenes();
extern void SeasonSceneQueue_QueuePointsThenTarget(void *, void *);

#pragma cplusplus on
/* Leaves the office for the selected destination. */
extern "C" void OfficeMenu_OpenQueuedOfficeDestination(VObj652B *arg0) {
    void *r = OfficeMenu_ResolveOfficeDestination(arg0, M2C_FIELD(arg0, void **, 0x2BB0));
    M2C_FIELD(arg0, void **, 0x2BB0) = r;
    arg0->vfC0((int)r, 0);
    Screen_GoToNextScene(arg0);
}

/* Clears the controls from the Season office. */
extern "C" void OfficeMenu_Release(u8 *arg0) {
    fn_1_E4D1C(arg0);
    if (((Obj657618 *)((OfficeMenu *)arg0)->unk2BCC) != 0) {
        delete ((Obj657618 *)((OfficeMenu *)arg0)->unk2BCC);
        *(Obj657618 **)((u8 *)&((OfficeMenu *)arg0)->unk2BCC) = 0;
    }
    if (((Obj657618 *)((OfficeMenu *)arg0)->unk2BB4) != 0) {
        delete ((Obj657618 *)((OfficeMenu *)arg0)->unk2BB4);
        *(Obj657618 **)((u8 *)&((OfficeMenu *)arg0)->unk2BB4) = 0;
    }
    if (((Obj657618 *)((OfficeMenu *)arg0)->unk2BB8) != 0) {
        delete ((Obj657618 *)((OfficeMenu *)arg0)->unk2BB8);
        *(Obj657618 **)((u8 *)&((OfficeMenu *)arg0)->unk2BB8) = 0;
    }
    if (((Obj657618 *)((OfficeMenu *)arg0)->unk2BBC) != 0) {
        delete ((Obj657618 *)((OfficeMenu *)arg0)->unk2BBC);
        *(Obj657618 **)((u8 *)&((OfficeMenu *)arg0)->unk2BBC) = 0;
    }
    if (((Obj657618 *)((OfficeMenu *)arg0)->unk2BD0) != 0) {
        delete ((Obj657618 *)((OfficeMenu *)arg0)->unk2BD0);
        *(Obj657618 **)((u8 *)&((OfficeMenu *)arg0)->unk2BD0) = 0;
    }
    if (((Obj657618 *)((OfficeMenu *)arg0)->unk2BD4) != 0) {
        delete ((Obj657618 *)((OfficeMenu *)arg0)->unk2BD4);
        *(Obj657618 **)((u8 *)&((OfficeMenu *)arg0)->unk2BD4) = 0;
    }
    if (((Obj657618 *)((OfficeMenu *)arg0)->unk2BC4) != 0) {
        delete ((Obj657618 *)((OfficeMenu *)arg0)->unk2BC4);
        *(Obj657618 **)((u8 *)&((OfficeMenu *)arg0)->unk2BC4) = 0;
    }
    if (((Obj657618 *)((OfficeMenu *)arg0)->unk2BD8) != 0) {
        delete ((Obj657618 *)((OfficeMenu *)arg0)->unk2BD8);
        *(Obj657618 **)((u8 *)&((OfficeMenu *)arg0)->unk2BD8) = 0;
    }
    if (*(Obj657618 **)((u8 *)&((OfficeMenu *)arg0)->unk2BDC) != 0) {
        delete *(Obj657618 **)((u8 *)&((OfficeMenu *)arg0)->unk2BDC);
        *(Obj657618 **)((u8 *)&((OfficeMenu *)arg0)->unk2BDC) = 0;
    }
}
#pragma cplusplus reset

/* Starts the entrance to the Season office. */
void OfficeMenu_StartEnter(void *arg0) {
    fn_1_14348(arg0);
    TextWindow_SetVisible(((OfficeMenu *)arg0)->unk2BC0, 0);
}

/* Refreshes the Season office. */
void OfficeMenu_Refresh(void *arg0) {
    SeasonScreen_Refresh(arg0);
    TextWindow_SetVisible(((OfficeMenu *)arg0)->unk2BC0, 1);
    if (TalkLog_Get() != 0) {
        TalkLog_SetActive(TalkLog_Get(), 1);
        TalkLog_SetEnabled(TalkLog_Get(), 1);
    }
}

/* Starts leaving the Season office. */
void OfficeMenu_StartLeave(void *arg0) {
    fn_1_17308(arg0);
    TextWindow_SetVisible(((OfficeMenu *)arg0)->unk2BC0, 0);
}

void OfficeMenu_OnHelpOverlayClosed(void) {
    if (TalkLog_Get() != 0) {
        TalkLog_SetEnabled(TalkLog_Get(), 1);
    }
}

/* Loads the office resources and the team's stadium artwork. */
void OfficeMenu_RequestFiles(void *arg0) {
    s32 v;
    fn_1_230268(arg0);
    Scene_SetFiles(Scene_GetManager(), ((u8 *)lbl_1_rodata_40068), 1);
    Season_GetTeamStadium(Season_GetUserTeam());
    v = OfficeStadiumPicture_GetStadiumFile();
    Scene_AddFile(Scene_GetManager(), v);
    v = OfficeStadiumPicture_GetCurrentTierFile();
    Scene_AddFile(Scene_GetManager(), v);
    SeasonScreen_RequestExtraFile(arg0, 3);
    SeasonScreen_RequestCommonFiles(arg0);
}

/* Sets up the office for the user's club and today's opponent. */
void OfficeMenu_Build(Unk6566CC *arg0) {
    SeasonScreen_Build(arg0);
    Season_GetUserPlace(&arg0->a, &arg0->b);
    Season_FindTodaysRival(&arg0->c, &arg0->d);
    OfficeMenu_BuildOfficeControls(arg0);
    if (arg0->c == 0x2C) {
        arg0->e = 0;
    } else {
        arg0->e = 1;
    }
    OfficeMenu_ChangePanel(arg0);
    OfficeMenu_SetStep(arg0, 1);
    Screen_SetState(arg0, 5);
}

extern s32 Season_IsOffSeason(void *);
extern s32 Season_IsDraftDay(void *);
extern s32 Draft_WasHeld(void);
extern void Screen_ClearHelpBar(void *);
extern void Screen_FinishHelpBar(void *);
extern void SeasonScreen_AddConfiguredHelpButtons(void *, void *);

/* Puts the buttons on the help bar of the Season menu, with other ones in winter and on the day of the draft. */
void OfficeMenu_BuildHelpBar(void *arg0) {
    if (Season_IsOffSeason(Season_GetCalendar()) != 0 || (Season_IsDraftDay(Season_GetCalendar()) != 0 && Draft_WasHeld() == 0 && SeasonOptions_IsDraftOn() != 0)) {
        Screen_ClearHelpBar(arg0);
        SeasonScreen_AddConfiguredHelpButtons(arg0, SeasonHelpSet_GetOffSeasonOffice());
        Screen_FinishHelpBar(arg0);
        return;
    }
    SeasonScreen_BuildSceneHelp(arg0);
}

#pragma cplusplus on
/* Updates the Season office. */
extern "C" void OfficeMenu_Update(Obj6567E4 *self) {
    Screen_Update(self);
    if (TalkLog_Get() == 0 || TalkLog_IsVisible(TalkLog_Get()) == 0) {
        (self->*self->m2B9C)();
    }
}
#pragma cplusplus reset

extern void OfficeMenu_ShowSelectedPanel(void *);
extern void OfficeStadiumPicture_Draw(void *, void *);

/* Selects the active step for the Season office. */
#pragma dont_inline on
void OfficeMenu_SetStep(void *arg0, s32 arg1) {
    Unk65683C_Table tbl;
    Unk556F1C_Entry sel;
    ((OfficeMenu *)arg0)->unk2B98 = arg1;
    tbl = (*(Unk65683C_Table *)lbl_1_rodata_40090);
    sel = tbl.e[((OfficeMenu *)arg0)->unk2B98];
    OfficeMenu_InstallStepMethod(arg0, &sel);
}

void OfficeMenu_InstallStepMethod(void *__restrict arg0, Unk556F1C_Entry *__restrict arg1) {
    Unk556F1C_Entry *dst = (Unk556F1C_Entry *)(((OfficeMenu *)arg0)->obj2B9C);
    dst->unk0 = arg1->unk0;
    dst->unk4 = arg1->unk4;
    dst->unk8 = arg1->unk8;
}

/* Creates the office panels and confirmation dialog. */
void OfficeMenu_BuildOfficeControls(void *self) {
    u8 *arg0 = (u8 *)self;
    OfficeMenu_RequestPanels(arg0, 1);
    OfficeMenu_RequestPanels(arg0, 4);
    OfficeMenu_RequestPanels(arg0, 8);
    OfficeMenu_RequestPanels(arg0, 0x10);
    OfficeMenu_RequestPanels(arg0, 2);
    OfficeMenu_RequestPanels(arg0, 0x20);
    OfficeMenu_RequestPanels(arg0, 0x80);
    OfficeMenu_RequestPanels(arg0, 0x40);
    OfficeMenu_ApplyPanelRequests(arg0);
    ((OfficeMenu *)arg0)->unk2BDC = YesNoWindow_Add((void *)Screen_GetLayer(arg0, 0xD), 1, 5, 0, 0);
    fn_1_4C488((void *)(((OfficeMenu *)arg0)->unk2BDC), 0);
}
extern s32 Input_IsRightPressed(s32);
extern s32 Input_IsLeftPressed(s32);
extern s32 Input_IsAcceptPressed(s32);
extern s32 Input_IsCancelPressed(s32);
extern s32 Input_IsDeletePressed(s32);
extern s32 Input_IsMinusPressed(s32);
extern s32 Input_IsHelpPressed(void);
extern void SeasonScreen_OpenHelpOverlay(void *);
extern void Screen_SetState(void *, int);
extern void OfficeMenu_UpdateHelp(u8 *);
extern void *OfficeActions_GetRootNode(u8 *);
extern u8 OfficeActions_IsSubmenuMoving(u8 *);

void OfficeMenu_RequestPanels(u8 *arg0, u32 arg1) { ((OfficeMenu *)arg0)->unk2BA8 |= arg1; }

#pragma dont_inline off
void OfficeMenu_HandleOfficeInput(u8 *p) {
    extern int OfficeActions_MoveActionUp(void *);
    extern int OfficeActions_MoveActionDown(void *);
    extern int OfficeActions_MoveActionLeft(void *);
    extern int OfficeActions_OpenActionSubmenu(void *);
    extern int OfficeActions_CloseActionSubmenu(void *);
    extern int OfficeActions_ChooseAction(void *);
    extern int OfficeActions_SaveAdvanceChoices(void *);
    if (Input_IsMinusPressed(0) != 0) {
        OfficeMenu_ChangePanel(p);
    } else if (Node_IsVisible(OfficeActions_GetRootNode(((u8 *)((OfficeMenu *)p)->unk2BC8))) != 0 && ((s32 (*)(u8 *))OfficeActions_IsSubmenuMoving)(((u8 *)((OfficeMenu *)p)->unk2BC8)) == 0) {
        if (Input_IsUpPressed(0) != 0) {
            OfficeActions_MoveActionUp(((OfficeMenu *)p)->unk2BC8);
        } else if (Input_IsDownPressed(0) != 0) {
            OfficeActions_MoveActionDown(((OfficeMenu *)p)->unk2BC8);
        } else if (Input_IsRightPressed(0) != 0) {
            OfficeActions_OpenActionSubmenu(((OfficeMenu *)p)->unk2BC8);
        } else if (Input_IsLeftPressed(0) != 0) {
            OfficeActions_MoveActionLeft(((OfficeMenu *)p)->unk2BC8);
        } else if (Input_IsCancelPressed(0) != 0) {
            OfficeActions_CloseActionSubmenu(((OfficeMenu *)p)->unk2BC8);
        } else if (Input_IsDeletePressed(0) != 0) {
            if (OfficeActions_SaveAdvanceChoices(((OfficeMenu *)p)->unk2BC8) != 0) {
                if (TalkLog_Get() != 0) {
                    TalkLog_SetEnabled(TalkLog_Get(), 0);
                }
                ((OfficeMenu *)p)->unk2BB0 = 0xEF;
                Screen_SetState(p, 7);
            }
        } else if (Input_IsAcceptPressed(0) != 0) {
            s32 r = OfficeActions_ChooseAction(((OfficeMenu *)p)->unk2BC8);
            if (r != 0) {
                if (TalkLog_Get() != 0) {
                    TalkLog_SetEnabled(TalkLog_Get(), 0);
                }
                ((OfficeMenu *)p)->unk2BB0 = r;
                if (r == 5) {
                    YesNoWindow_SetText(*(void **)((u8 *)&((OfficeMenu *)p)->unk2BDC), Text_GetSeasonText(0x13, 0), 1, 1, 0x19);
                    YesNoWindow_Open(*(void **)((u8 *)&((OfficeMenu *)p)->unk2BDC), 1, 1);
                    OfficeMenu_SetStep(p, 6);
                } else {
                    Screen_SetState(p, 7);
                }
                Sound_PlayEffect(Engine_GetSound(), 0x1001);
            }
        } else if (Input_IsHelpPressed() != 0) {
            if (TalkLog_Get() != 0) {
                TalkLog_SetEnabled(TalkLog_Get(), 0);
            }
            SeasonScreen_OpenHelpOverlay(p);
        }
    }
    OfficeMenu_UpdateHelp(p);
}
#pragma dont_inline reset

extern void *NodeHolder_Get(void *);
extern s32 Scene_AreFilesLoaded(void *);
extern void fn_1_DA87C(void *, s32);
extern void *OfficeStadiumPicture_GetTierFile(s32);

void *OfficeActions_GetRootNode(u8 *arg0) { return NodeHolder_Get(arg0 + 0x368); }

u8 OfficeActions_IsSubmenuMoving(u8 *arg0) { return arg0[0x360]; }

extern void OfficeMenu_RefreshStadiumPanel(void *);

/* Refreshes the office stadium display once its resources are ready. */
void OfficeMenu_WaitForStadiumArt(u8 *arg0) {
    s32 v;
    if (Scene_AreFilesLoaded(Scene_GetManager()) != 0) {
        if (((OfficeMenu *)arg0)->unk2C08 != 0) {
            v = OfficeStadiumPicture_GetStadiumFile(((OfficeMenu *)arg0)->unk2C08);
            fn_1_DA87C(Scene_GetManager(), v);
        }
        if (((OfficeMenu *)arg0)->unk2C10 != -1) {
            v = (s32)OfficeStadiumPicture_GetTierFile(((OfficeMenu *)arg0)->unk2C10);
            fn_1_DA87C(Scene_GetManager(), v);
        }
        OfficeMenu_RefreshStadiumPanel(arg0);
        OfficeMenu_SetStep(arg0, 1);
    }
}

/* Updates the stadium information shown from the office. */
#pragma dont_inline reset
void OfficeMenu_RefreshStadiumPanel(void *arg0) {
    struct {
        s32 unk0;
        s32 unk4;
        u8 unk8;
        u8 unk9;
        u8 unkA;
        u8 unkB;
    } info;
    info.unk0 = ((OfficeMenu *)arg0)->unk2C0C;
    info.unk4 = ((OfficeMenu *)arg0)->unk2C04;
    info.unk8 = SeasonTrophies_GetDivisionTitles() != 0;
    info.unk9 = SeasonTrophies_GetDivisionSeries() != 0;
    info.unkA = SeasonTrophies_GetPennants() != 0;
    info.unkB = SeasonTrophies_GetWorldSeries() != 0;
    OfficeStadiumPicture_Draw(((OfficeMenu *)arg0)->unk2BC4, &info);
}

/* Changes the lower panel of the office menu. */
void OfficeMenu_ChangePanel(void *arg0) {
    s32 *p = (s32 *)((u8 *)&((OfficeMenu *)arg0)->unk2BF8);
    if (*(s32 *)((u8 *)&((OfficeMenu *)arg0)->unk2BCC) == 0) {
        return;
    }
    if (((OfficeMenu *)arg0)->unk2BE8 == 0x2C) {
        if (*p == 0) {
            *p = 1;
        } else if (*p == 1) {
            *p = 0;
        }
    } else {
        if (*p == 0) {
            *p = 1;
        } else if (*p == 1) {
            *p = 2;
        } else if (*p == 2) {
            *p = 0;
        }
    }
    OfficeMenu_ShowSelectedPanel(arg0);
}

extern s32 OfficeDivisionStandings_GetPanel(void *);

void OfficeMenu_ShowSelectedPanel(void *self) {
    u8 *arg0 = self;
    s32 mode = ((OfficeMenu *)arg0)->unk2BF8;
    if (mode == 0) {
        (((struct VObj64C *)((OfficeMenu *)arg0)->unk2BD8))->vf10(0);
        ((struct VObj64C *)OfficeDivisionStandings_GetPanel(((OfficeMenu *)arg0)->unk2BCC))->vf10(0);
    } else if (mode == 1) {
        (((struct VObj64C *)((OfficeMenu *)arg0)->unk2BD8))->vf10(0);
        ((struct VObj64C *)OfficeDivisionStandings_GetPanel(((OfficeMenu *)arg0)->unk2BCC))->vf10(1);
    } else if (mode == 2) {
        (((struct VObj64C *)((OfficeMenu *)arg0)->unk2BD8))->vf10(1);
        ((struct VObj64C *)OfficeDivisionStandings_GetPanel(((OfficeMenu *)arg0)->unk2BCC))->vf10(0);
    }
}

s32 OfficeDivisionStandings_GetPanel(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xDC);
}

s32 OfficeCalendarActionIcons_GetPanel(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xDC);
}

/* Handles the first office confirmation and opens the follow-up prompt if needed. */
void OfficeMenu_UpdateFirstExitPrompt(void *arg0) {
    if (YesNoWindow_IsWaiting((void *)(((OfficeMenu *)arg0)->unk2BDC)) == 0) {
        if (YesNoWindow_ReadAnswer((void *)(((OfficeMenu *)arg0)->unk2BDC)) != 0) {
            ((OfficeMenu *)arg0)->unk2BB0 = 0x124;
            Screen_SetState(arg0, 7);
        } else {
            YesNoWindow_SetText(*(void **)((u8 *)&((OfficeMenu *)arg0)->unk2BDC), Text_GetSeasonText(0x14, 0), 1, 0, 0x19);
            YesNoWindow_Open(*(void **)((u8 *)&((OfficeMenu *)arg0)->unk2BDC), 1, 1);
            OfficeMenu_SetStep(arg0, 7);
        }
    }
}

/* Applies the answer to the office confirmation dialog. */
void OfficeMenu_FinishOfficePrompt(u8 *arg0) {
    if (YesNoWindow_IsWaiting((void *)(((OfficeMenu *)arg0)->unk2BDC)) == 0) {
        if (YesNoWindow_ReadAnswer((void *)(((OfficeMenu *)arg0)->unk2BDC)) != 0) {
            ((OfficeMenu *)arg0)->unk2BB0 = 5;
            Screen_SetState(arg0, 7);
        } else {
            OfficeMenu_SetStep(arg0, 1);
            if (TalkLog_Get() != 0) {
                TalkLog_SetEnabled(TalkLog_Get(), 1);
            }
        }
    }
}

/* Resolves the next actual screen for the office choice. */
void *OfficeMenu_ResolveOfficeDestination(void *arg0, void *arg1) {
    void *p;
    if (TalkLog_Get() != 0) {
        TalkLog_SetActive(TalkLog_Get(), 0);
    }
    if ((s32)arg1 == 0xE3) {
        SeasonModeTask_Get();
        p = SeasonModeTask_GetSceneQueue();
        Season_PlanWeeklyScenes();
        return (void *)SeasonSceneQueue_PopScene(p);
    } else if ((s32)arg1 == 0x124 || (s32)arg1 == 0x125 || (s32)arg1 == 5) {
        SeasonModeTask_Get();
        p = SeasonModeTask_GetSceneQueue();
        SeasonSceneQueue_QueuePointsThenTarget(p, (void *)arg1);
        return (void *)SeasonSceneQueue_PopScene(p);
    }
    return arg1;
}

/* Starts changing the office information panel. */
#pragma dont_inline on
void OfficeMenu_StartOfficePanelSlide(u8 *p) {
    void SlideGroup_Start(void *, void *, s32, s32, s32, s32);
    s32 n = 1;
    if (p[0x2BF0] != 0) n = 2;
    Screen_GetTransitions(p);
    SlideGroup_Reset();
    if (((OfficeMenu *)p)->unk2BC8 != 0) {
        SlideGroup_Add(Screen_GetTransitions(p), OfficeActions_GetRootNode(((u8 *)((OfficeMenu *)p)->unk2BC8)));
        ((s32 (*)())SlideGroup_Start)(Screen_GetTransitions(p), OfficeActions_GetRootNode(((u8 *)((OfficeMenu *)p)->unk2BC8)), n, 2, 1, 5);
    }
    if (((OfficeMenu *)p)->unk2BD4 != 0) {
        SlideGroup_Add(Screen_GetTransitions(p), (void *)OfficeCalendarActionIcons_GetPanel(((OfficeMenu *)p)->unk2BD4));
        ((s32 (*)())SlideGroup_Start)(Screen_GetTransitions(p), (void *)OfficeCalendarActionIcons_GetPanel(((OfficeMenu *)p)->unk2BD4), n, 2, 1, 5);
    }
    if (((OfficeMenu *)p)->unk2BCC != 0) {
        SlideGroup_Add(Screen_GetTransitions(p), (void *)OfficeDivisionStandings_GetPanel(((OfficeMenu *)p)->unk2BCC));
        ((s32 (*)())SlideGroup_Start)(Screen_GetTransitions(p), (void *)OfficeDivisionStandings_GetPanel(((OfficeMenu *)p)->unk2BCC), n, 3, 1, 5);
    }
    if (((OfficeMenu *)p)->unk2BD8 != 0) {
        SlideGroup_Add(Screen_GetTransitions(p), ((OfficeMenu *)p)->unk2BD8);
        ((s32 (*)())SlideGroup_Start)(Screen_GetTransitions(p), ((OfficeMenu *)p)->unk2BD8, n, 3, 1, 5);
    }
    OfficeBalloon_SetPictureSet(((OfficeMenu *)p)->unk2BBC, p[0x2BF0] != 0 ? 3 : 1);
    TextWindow_SetVisible(((OfficeMenu *)p)->unk2BC0, p[0x2BF0] == 0);
    OfficeMenu_SetStep(p, 3);
}

/* Finishes the office panel change and restores input. */
#pragma dont_inline reset
void OfficeMenu_FinishOfficePanelSlide(u8 *arg0) {
    SlideGroup_Update(Screen_GetTransitions(arg0));
    if (SlideGroup_IsOver(Screen_GetTransitions(arg0)) != 0) {
        if (arg0[0x2BF0] != 0) {
            OfficeMenu_SetStep(arg0, 4);
            arg0[0x2BF0] = 0;
        } else {
            OfficeMenu_SetStep(arg0, 1);
            arg0[0x2BF0] = 1;
            *(u32 *)((u8 *)&((OfficeMenu *)arg0)->unk2BF4) = 0;
        }
    }
}

extern Obj65728C *PadManager_GetMergedPad(void *, s32);
extern void OfficeMenu_RemoveDivisionStandings(u8 *);
extern void OfficeMenu_RemoveHeader(u8 *);
extern void OfficeMenu_RemoveCalendarActions(u8 *);
extern void OfficeMenu_RemoveGameWeather(u8 *);
extern void OfficeMenu_ClearOfficePanels(u8 *, u32);
extern void OfficeMenu_RefreshOfficePanels(u8 *, u32);
extern void OfficeMenu_BuildDateDisplay(u8 *);
extern void OfficeMenu_BuildCalendarPanel(u8 *);
extern void OfficeMenu_BuildSecretary(u8 *);
extern void OfficeMenu_BuildOfficeMessagePanel(u8 *);
extern void OfficeMenu_BuildOfficeHeader();
extern void *SeasonCharacter_New(void);
extern void OfficeMenu_RefreshDivisionStandings(u8 *, s32, s32);
extern void OfficeMenu_UpdateCalendarActions(u8 *);
extern void OfficeMenu_RefreshGameWeather(u8 *);
extern void OfficeMenu_InitGameWeatherInfo(s32 *);
extern s32 Season_GetToday(void);
extern s32 Schedule_GetWeather(void *, s32);
extern void *Schedule_GetTeamStartTime(s32, s32);

#pragma cplusplus on
struct VObj65728C {
    virtual void vf00(); virtual void vf04(); virtual void vf08(); virtual void vf0C();
    virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual s32 vf20();
};

extern "C" void OfficeMenu_WaitToShowPanels(void *arg0) {
    VObj65728C *obj = (VObj65728C *)PadManager_GetMergedPad(Engine_GetPad(), 0);
    if (obj->vf20() != 0) {
        OfficeMenu_SetStep(arg0, 2);
    }
}
#pragma cplusplus reset

void OfficeMenu_ApplyPanelRequests(u8 *arg0) {
    u32 a = ((OfficeMenu *)arg0)->unk2BA8;
    u32 b = ((OfficeMenu *)arg0)->unk2BAC;
    OfficeMenu_ClearOfficePanels(arg0, b & ~a);
    OfficeMenu_RefreshOfficePanels(arg0, a & ~b);
    ((OfficeMenu *)arg0)->unk2BAC = ((OfficeMenu *)arg0)->unk2BA8;
    ((OfficeMenu *)arg0)->unk2BA8 = 0;
}

/* Clears the office information panels before changing them. */
void OfficeMenu_ClearOfficePanels(u8 *arg0, u32 arg1) {
    if (arg1 & 1) OfficeMenu_RemoveDateDisplay(arg0);
    if (arg1 & 2) OfficeMenu_RemoveDivisionStandings(arg0);
    if (arg1 & 4) OfficeMenu_RemoveCalendarPanel(arg0);
    if (arg1 & 8) OfficeMenu_RemoveSecretary(arg0);
    if (arg1 & 0x10) OfficeMenu_RemoveScheduleDisplay(arg0);
    if (arg1 & 0x80) OfficeMenu_RemoveCalendarActions(arg0);
    if (arg1 & 0x20) OfficeMenu_RemoveHeader(arg0);
    if (arg1 & 0x40) OfficeMenu_RemoveGameWeather(arg0);
}

/* Fills office panels with standings, calendar and team information. */
void OfficeMenu_RefreshOfficePanels(u8 *arg0, u32 arg1) {
    if (arg1 & 1) OfficeMenu_BuildDateDisplay(arg0);
    if (arg1 & 2) OfficeMenu_RefreshDivisionStandings(arg0, ((OfficeMenu *)arg0)->unk2BE0, ((OfficeMenu *)arg0)->unk2BE4);
    if (arg1 & 4) OfficeMenu_BuildCalendarPanel(arg0);
    if (arg1 & 8) OfficeMenu_BuildSecretary(arg0);
    if (arg1 & 0x10) OfficeMenu_BuildOfficeMessagePanel(arg0);
    if (arg1 & 0x80) OfficeMenu_UpdateCalendarActions(arg0);
    if (arg1 & 0x20) OfficeMenu_BuildOfficeHeader(arg0, ((OfficeMenu *)arg0)->unk2BE0, ((OfficeMenu *)arg0)->unk2BE4);
    if (arg1 & 0x40) OfficeMenu_RefreshGameWeather(arg0);
}

/* Creates and positions the office date display. */
void OfficeMenu_BuildDateDisplay(u8 *arg0) {
    char pos[16] __attribute__((aligned(16)));
    if (((OfficeMenu *)arg0)->unk2BC8 == 0) {
        Math_ClearVec4(pos);
        Layout_LoadPoint(pos, FILE_season_main, 0x4000010C);
        *(s32 *)((u8 *)&((OfficeMenu *)arg0)->unk2BC8) = OfficeActions_New(arg0, (int)Screen_GetLayer(arg0, 3));
        Pane_SetPos(OfficeActions_GetRootNode((u8 *)*(s32 *)((u8 *)&((OfficeMenu *)arg0)->unk2BC8)), pos);
    }
}

extern s32 Screen_GetLayer(void *, s32);
extern void *OfficeStadiumPicture_New(void);
extern void *OfficeBalloon_New(void);
extern void *OfficeActions_GetSelectedDestination(void *);
extern void TextWindow_SetText(void *, u16 *, s32, s32, s32);
extern void TextWindow_SetWaitMarkEnabled(void *, s32);

/* Removes the office date display. */
void OfficeMenu_RemoveDateDisplay(u8 *arg0) {
    if (((OfficeMenu *)arg0)->unk2BC8 != 0) {
        Task_Kill(((OfficeMenu *)arg0)->unk2BC8);
        ((OfficeMenu *)arg0)->unk2BC8 = 0;
    }
}

/* Creates and positions the supplemental office calendar panel. */
void OfficeMenu_BuildCalendarPanel(u8 *arg0) {
    char pos[16] __attribute__((aligned(16)));
    Math_ClearVec4(pos);
    if (((OfficeMenu *)arg0)->unk2BC4 == 0) {
        Screen_GetLayer(arg0, 1);
        ((OfficeMenu *)arg0)->unk2BC4 = OfficeStadiumPicture_New();
    }
    {
        Layout_LoadPoint(pos, FILE_season_main, 0x40000000 + 0x118);
        Pane_SetRoot(((OfficeMenu *)arg0)->unk2BC4, 0);
        OfficeStadiumPicture_ShowCurrent(((OfficeMenu *)arg0)->unk2BC4);
        Pane_SetPos(((OfficeMenu *)arg0)->unk2BC4, pos);
    }
}

#pragma cplusplus on
/* Removes the supplemental office calendar panel. */
extern "C" void OfficeMenu_RemoveCalendarPanel(u8 *arg0) {
    if (((Obj657618 *)((OfficeMenu *)arg0)->unk2BC4) != 0) {
        delete ((Obj657618 *)((OfficeMenu *)arg0)->unk2BC4);
        *(Obj657618 **)((u8 *)&((OfficeMenu *)arg0)->unk2BC4) = 0;
    }
}

/* Puts the secretary in the office. */
void OfficeMenu_BuildSecretary(u8 *arg0) {
    if (((OfficeMenu *)arg0)->unk2BB8 == 0) {
        Screen_GetLayer(arg0, 1);
        ((OfficeMenu *)arg0)->unk2BB8 = SeasonCharacter_New();
    }
    {
        Pane_SetRoot(((OfficeMenu *)arg0)->unk2BB8, 0);
        SeasonCharacter_SetKindAndFace(((OfficeMenu *)arg0)->unk2BB8, 3, 0);
        SeasonCharacter_SetPlace(((OfficeMenu *)arg0)->unk2BB8, 1);
    }
}

/* Removes the office button guide. */
extern "C" void OfficeMenu_RemoveSecretary(u8 *arg0) {
    if (((Obj657618 *)((OfficeMenu *)arg0)->unk2BB8) != 0) {
        delete ((Obj657618 *)((OfficeMenu *)arg0)->unk2BB8);
        *(Obj657618 **)((u8 *)&((OfficeMenu *)arg0)->unk2BB8) = 0;
    }
}

/* Creates the office display for Season messages. */
void OfficeMenu_BuildOfficeMessagePanel(u8 *arg0) {
    if (((OfficeMenu *)arg0)->unk2BBC == 0) {
        Screen_GetLayer(arg0, 1);
        ((OfficeMenu *)arg0)->unk2BBC = OfficeBalloon_New();
    }
    Pane_SetRoot(((OfficeMenu *)arg0)->unk2BBC, 0);
    if (((OfficeMenu *)arg0)->unk2BC0 == 0) {
        ((OfficeMenu *)arg0)->unk2BC0 = SeasonMessage_Add(arg0, (void *)Screen_GetLayer(arg0, 1), (void *)3, (void *)1, (void *)0);
    }
    {
        TextWindow_SetSpeed(((OfficeMenu *)arg0)->unk2BC0, 0);
        TextWindow_SetWaitMarkEnabled(((OfficeMenu *)arg0)->unk2BC0, 0);
        SpeechBalloon_SetMessage(((OfficeMenu *)arg0)->unk2BBC, ((OfficeMenu *)arg0)->unk2BC0);
    }
}
#pragma cplusplus reset

extern void *OfficeBalloon_New(void);

/* Removes the schedule display from the office. */
void OfficeMenu_RemoveScheduleDisplay(u8 *arg0) {
    if (((OfficeMenu *)arg0)->unk2BC0 != 0) {
        Task_Kill(((OfficeMenu *)arg0)->unk2BC0);
        ((OfficeMenu *)arg0)->unk2BC0 = 0;
    }
}

/* Shows the explanation of the option under the cursor of the office menu. */
void OfficeMenu_UpdateHelp(u8 *arg0) {
    s32 v = (s32)OfficeActions_GetSelectedDestination(((OfficeMenu *)arg0)->unk2BC8);
    if (((OfficeMenu *)arg0)->unk2C00 != v) {
        TextWindow_SetText(((OfficeMenu *)arg0)->unk2BC0, Text_GetSeasonText(0x15, v), 0x21, 1, 1);
        ((OfficeMenu *)arg0)->unk2C00 = v;
    }
}
#pragma cplusplus on
extern "C" s32 OfficeMenu_InitDivisionStandingRow(s32 arg0);
struct V657890 { f32 a, b, c, d; } __attribute__((aligned(16)));

struct S657890 { s32 x; s32 type; f32 val; };
extern "C" s32 Screen_GetLayer(void *, s32);
extern "C" void *Season_GetCalendar(void);
extern "C" s32 Season_IsPlayingTime(void *);
extern "C" s32 Season_CountDivisionTeams(void *, s32);
extern "C" void *OfficeDivisionStandings_Create(void *, void *, void *);
extern "C" void OfficeDivisionStandings_SetPanelPosition(void *, void *);
extern "C" s32 Season_GetLastSeasonIndex(void *);
extern "C" u8 *Standings_GetDivisionRow(void *, s32, s32);
extern "C" void StandingsEntry_Copy(s32 *, s32 *);
extern "C" s32 StandingsRow_GetTeam(void *);
extern "C" s32 Team_IsMagicNumberLit(s32);
extern "C" s32 Standings_CalcMagicNumber(s32, s32);
extern "C" void *Postseason_IsDivisionWinner(void *, s32, u32);
extern "C" s32 Postseason_IsWildCard(s32, s32);
extern "C" s32 Season_IsSpringTraining(void *);
extern "C" void OfficeDivisionStandings_AddValue(void *, void *);
extern "C" void OfficeDivisionStandings_RefreshRows(void *);

const s32 lbl_1_rodata_40068[10] = { FILE_season_main, FILE_season_main_bg, FILE_env_team_logo, FILE_env_team_logo_bg,
    FILE_env_teamname, FILE_season_mask, FILE_season_window_message, FILE_league_direction, 0, 0 };

void *const  lbl_1_rodata_40090[24] = {
    0, (void *)0xffffffff, (void *)OfficeMenu_BuildOfficeControls, 0, (void *)0xffffffff, (void *)OfficeMenu_HandleOfficeInput, 0,
    (void *)0xffffffff, (void *)OfficeMenu_StartOfficePanelSlide, 0, (void *)0xffffffff,
    (void *)OfficeMenu_FinishOfficePanelSlide, 0, (void *)0xffffffff, (void *)OfficeMenu_WaitToShowPanels, 0, (void *)0xffffffff,
    (void *)OfficeMenu_WaitForStadiumArt, 0, (void *)0xffffffff, (void *)OfficeMenu_UpdateFirstExitPrompt, 0,
    (void *)0xffffffff, (void *)OfficeMenu_FinishOfficePrompt
};

/* Updates the office standings, including clinched places and magic numbers. */
extern "C" void OfficeMenu_RefreshDivisionStandings(u8 *arg0, s32 a, s32 b) {
    if (Season_IsPlayingTime(Season_GetCalendar())) {
        s32 *it;
        s32 n = Season_CountDivisionTeams((void *)a, b);
        if (((OfficeMenu *)arg0)->unk2BCC == 0) {

            ((OfficeMenu *)arg0)->unk2BCC = OfficeDivisionStandings_Create((void *)Screen_GetLayer(arg0, 2), (void *)a, (void *)n);
        }
        V657890 v;
            Math_ClearVec4(&v);
            Layout_LoadPoint(&v, FILE_season_main, 0x40000110);
            OfficeDivisionStandings_SetPanelPosition(((OfficeMenu *)arg0)->unk2BCC, &v);
            Pane_SetRoot(((OfficeMenu *)arg0)->unk2BCC, 0);
        s32 *list = (s32 *)Standings_GetDivisionRow((void *)((u8)Season_GetLastSeasonIndex(Season_GetCalendar())), a, b);
        it = list;
        for (u32 i = 0; i < (u32)n; it++, i++) {
            S657890 st;
            ((void (*)(void *))OfficeMenu_InitDivisionStandingRow)(&st);
            StandingsEntry_Copy((s32 *)&st, (s32 *)it);
            st.val = ((f32 (*)(s32, s32))TeamRecord_CalcGamesBehind)(StandingsRow_GetTeam(list), StandingsRow_GetTeam(it));
            st.type = 0;
            if (Team_IsMagicNumberLit(StandingsRow_GetTeam(it))) {
                st.type = 3;
                st.val = (f32)Standings_CalcMagicNumber(a, b);
            }
            if ((s32)Postseason_IsDivisionWinner((void *)a, b, (s32)StandingsRow_GetTeam(it))) {
                st.type = 1;
                st.val = 0.0f;
            }
            if (Postseason_IsWildCard(a, StandingsRow_GetTeam(it))) {
                st.type = 2;
                st.val = 0.0f;
            }
            if (Season_IsSpringTraining(Season_GetCalendar())) {
                st.type = 0;
                st.val = -1.0f;
            }
            OfficeDivisionStandings_AddValue(((OfficeMenu *)arg0)->unk2BCC, &st);
        }
        OfficeDivisionStandings_RefreshRows(((OfficeMenu *)arg0)->unk2BCC);
    }
}
#pragma cplusplus reset

/* Initializes a row for the office division standings. */
s32 OfficeMenu_InitDivisionStandingRow(s32 arg0) {
    M2C_UNK StandingsEntry_Init();
    StandingsEntry_Init();
    return arg0;
}

#pragma cplusplus on
/* Removes the division standings from the office. */
extern "C" void OfficeMenu_RemoveDivisionStandings(u8 *arg0) {
    if (((Obj657618 *)((OfficeMenu *)arg0)->unk2BCC) != 0) {
        delete ((Obj657618 *)((OfficeMenu *)arg0)->unk2BCC);
        *(Obj657618 **)((u8 *)&((OfficeMenu *)arg0)->unk2BCC) = 0;
    }
}
#pragma cplusplus reset

extern void *OfficeHeader_Create(void);

/* Creates and refreshes the club information at the top of the office. */
void OfficeMenu_BuildOfficeHeader(u8 *arg0) {
    if (((OfficeMenu *)arg0)->unk2BD0 == 0) {
        Screen_GetLayer(arg0, 0xC);
        ((OfficeMenu *)arg0)->unk2BD0 = OfficeHeader_Create();
    }
    {
        Pane_SetRoot(((OfficeMenu *)arg0)->unk2BD0, 0);
        OfficeHeader_Refresh(((OfficeMenu *)arg0)->unk2BD0);
    }
}

#pragma cplusplus on
/* Removes the office header. */
extern "C" void OfficeMenu_RemoveHeader(u8 *arg0) {
    if (((Obj657618 *)((OfficeMenu *)arg0)->unk2BD0) != 0) {
        delete ((Obj657618 *)((OfficeMenu *)arg0)->unk2BD0);
        *(Obj657618 **)((u8 *)&((OfficeMenu *)arg0)->unk2BD0) = 0;
    }
}
extern "C" s32 Season_IsPeriodStart(void *, s32, s32);
extern "C" s32 Season_IsInPeriod(void *, s32, s32);
typedef struct { f32 v[4]; } __attribute__((aligned(16))) Vec657C18;
extern "C" void *OfficeCalendarActionIcons_Create(void *, int);
extern "C" void OfficeCalendarActionIcons_AddAction(void *, int);
extern "C" void OfficeCalendarActionIcons_SetPanelPosition(void *, void *);
extern "C" s32 Season_GetPhaseAt(void *, s32);
extern "C" s32 TradeOffer_HasAnyToUser(void);
extern "C" s32 Season_IsLastDayOfAugust(void *);
extern "C" s32 Season_IsSeptember(void *);
extern "C" s32 Season_GetNextDay(void *, s32);

/* Enables office actions according to the schedule and outstanding offers. */
extern "C" void OfficeMenu_UpdateCalendarActions(u8 *arg0) {
    Vec657C18 pos;
    s32 id;
    if (((OfficeMenu *)arg0)->unk2BD4 != 0) {
    } else {
        ((OfficeMenu *)arg0)->unk2BD4 = OfficeCalendarActionIcons_Create((void *)Screen_GetLayer(arg0, 1), 4);
    }
    Pane_SetRoot(((OfficeMenu *)arg0)->unk2BD4, 0);
    Math_ClearVec4(&pos);
    Layout_LoadPoint(&pos, FILE_season_main, 0x40000000 + 0xE8);
    OfficeCalendarActionIcons_SetPanelPosition(((OfficeMenu *)arg0)->unk2BD4, &pos);
    id = Season_GetToday();
    switch (Season_GetPhaseAt(Season_GetCalendar(), id)) {
    case 0:
        OfficeCalendarActionIcons_AddAction(((OfficeMenu *)arg0)->unk2BD4, 1);
        break;
    case 2:
    case 3:
    case 4:
        OfficeCalendarActionIcons_AddAction(((OfficeMenu *)arg0)->unk2BD4, 2);
        break;
    case 6:
        if (SeasonOptions_IsImprovementOn() != 0) {
            OfficeCalendarActionIcons_AddAction(((OfficeMenu *)arg0)->unk2BD4, 3);
        }
        break;
    case 7:
        OfficeCalendarActionIcons_AddAction(((OfficeMenu *)arg0)->unk2BD4, 0);
        break;
    }
    if (Season_IsInPeriod(Season_GetCalendar(), 0xC, id) != 0) {
        OfficeCalendarActionIcons_AddAction(((OfficeMenu *)arg0)->unk2BD4, 5);
    }
    if (Season_IsInPeriod(Season_GetCalendar(), 0xD, id) != 0 && SeasonOptions_AreFreeAgentsOn() != 0) {
        OfficeCalendarActionIcons_AddAction(((OfficeMenu *)arg0)->unk2BD4, 4);
    }
    if (((s32 (*)(s32, s32, s32))Season_IsRuleDay)((s32)(Season_GetCalendar()), (s32)(0), (s32)(id)) != 0 && Draft_WasHeld() == 0 && SeasonOptions_IsDraftOn() != 0) {
        OfficeCalendarActionIcons_AddAction(((OfficeMenu *)arg0)->unk2BD4, 6);
    }
    if (((s32 (*)(s32, s32, s32))Season_IsRuleDay)((s32)(Season_GetCalendar()), (s32)(1), (s32)(id)) != 0) {
        OfficeCalendarActionIcons_AddAction(((OfficeMenu *)arg0)->unk2BD4, 7);
    }
    if (TradeOffer_IsUserPending() != 0) {
        OfficeCalendarActionIcons_AddAction(((OfficeMenu *)arg0)->unk2BD4, 8);
    }
    if (TradeOffer_HasAnyToUser() != 0) {
        OfficeCalendarActionIcons_AddAction(((OfficeMenu *)arg0)->unk2BD4, 9);
    }
    if (Season_IsLastDayOfAugust(Season_GetCalendar()) != 0) {
        OfficeCalendarActionIcons_AddAction(((OfficeMenu *)arg0)->unk2BD4, 0xB);
    }
    if (Season_IsSeptember(Season_GetCalendar()) != 0) {
        OfficeCalendarActionIcons_AddAction(((OfficeMenu *)arg0)->unk2BD4, 0xA);
    }
    id = Season_GetToday();
    id = Season_GetNextDay(Season_GetCalendar(), id);
    if (Season_IsPeriodStart((void *)Season_GetCalendar(), 0, id) != 0) {
        OfficeCalendarActionIcons_AddAction(((OfficeMenu *)arg0)->unk2BD4, 0xC);
    }
}

/* Removes the office calendar action icons. */
extern "C" void OfficeMenu_RemoveCalendarActions(u8 *arg0) {
    if (((Obj657618 *)((OfficeMenu *)arg0)->unk2BD4) != 0) {
        delete ((Obj657618 *)((OfficeMenu *)arg0)->unk2BD4);
        *(Obj657618 **)((u8 *)&((OfficeMenu *)arg0)->unk2BD4) = 0;
    }
}

/* Shows the scheduled weather and start time for today's game. */
void OfficeMenu_RefreshGameWeather(u8 *arg0) {
    s32 info[3] __attribute__((aligned(16)));
    f32 pos[2] __attribute__((aligned(16)));
    OfficeMenu_InitGameWeatherInfo(info);
    info[0] = ((OfficeMenu *)arg0)->unk2BE8;
    if (info[0] != 0x2C) {
        s32 q = Season_GetToday();
        info[1] = (s32)Schedule_GetWeather((void *)q, ((OfficeMenu *)arg0)->unk2BE8);
        info[2] = (s32)Schedule_GetTeamStartTime(q, ((OfficeMenu *)arg0)->unk2BE8);
    }
    if (*(s32 *)((u8 *)&((OfficeMenu *)arg0)->unk2BD8) == 0) {
        ((OfficeMenu *)arg0)->unk2BD8 = OfficeGameWeather_New((void *)Screen_GetLayer(arg0, 2), info);
    }
    Pane_SetRoot(((OfficeMenu *)arg0)->unk2BD8, 0);
    Math_ClearVec4(pos);
    Layout_LoadPoint(pos, FILE_season_main, 0x40000114);
    Pane_SetPos(((OfficeMenu *)arg0)->unk2BD8, pos);
}
#pragma cplusplus reset

/* Initializes the weather details with no club and blank conditions and time. */
void OfficeMenu_InitGameWeatherInfo(s32 *arg0) {
    arg0[0] = 0x2C;
    arg0[1] = 0;
    arg0[2] = 0;
}

#pragma cplusplus on
/* Removes the game weather and start time display. */
extern "C" void OfficeMenu_RemoveGameWeather(u8 *arg0) {
    if (((Obj657618 *)((OfficeMenu *)arg0)->unk2BD8) != 0) {
        delete ((Obj657618 *)((OfficeMenu *)arg0)->unk2BD8);
        *(Obj657618 **)((u8 *)&((OfficeMenu *)arg0)->unk2BD8) = 0;
    }
}

#pragma cplusplus reset

extern s32 Input_IsCancelPressed(s32);
extern s32 Input_IsHelpPressed(void);
extern void SeasonScreen_OpenHelpOverlay(void *);

#pragma cplusplus on
extern "C" s32 Input_IsLeftPressed(s32);
extern "C" s32 Input_IsRightPressed(s32);
extern "C" void Screen_SetState(void *, int);
#pragma cplusplus reset

typedef struct { f32 v[4]; } __attribute__((aligned(16))) Vec658E98;
#define A658 (*(void **)((u8 *)arg0 + 0x2C24))
#define B658 (*(void **)((u8 *)arg0 + 0x2C28))
#define C658 (*(void **)((u8 *)arg0 + 0x2C18))

#undef A658
#undef B658
#undef C658

extern void SlideGroup_Start(void *, void *, s32, s32, s32, s32);

void Screen_Update(void *);

s32 Screen_GetLayer(void *, s32);

#undef self
#pragma cplusplus on
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
extern "C" s32 Input_IsHelpPressed(void);
extern "C" void SeasonScreen_OpenHelpOverlay(void *);
#undef p
#pragma cplusplus reset

#pragma cplusplus on
s32 lbl_1_data_158AD8[2] = { -1, 0 };

MenuCallback lbl_1_data_158AE0[60] = {
    0, 0, (MenuCallback)OfficeMenu_Destroy, (MenuCallback)UpdateTask_TryCast, (MenuCallback)Screen_ForgetChild,
    (MenuCallback)Screen_RunState, (MenuCallback)OfficeMenu_Release, (MenuCallback)SeasonScreen_Init,
    (MenuCallback)SeasonScreen_AreFilesReady, (MenuCallback)OfficeMenu_RequestFiles,
    (MenuCallback)Screen_WaitFiles, (MenuCallback)Screen_StartBuild, (MenuCallback)OfficeMenu_Build,
    (MenuCallback)Screen_UpdateEnter, (MenuCallback)OfficeMenu_Update, (MenuCallback)SeasonScreen_UpdateLeave,
    (MenuCallback)ScreenBase_UpdateDone, (MenuCallback)ScreenBase_UpdateExtraState, (MenuCallback)Screen_UpdateSheet,
    (MenuCallback)Screen_EndSheet, (MenuCallback)SeasonScreen_UpdateHelpOverlay,
    (MenuCallback)Screen_UpdateHide, (MenuCallback)fn_1_230DD0, (MenuCallback)Screen_UpdateReturn,
    (MenuCallback)SeasonScreen_FinishPictureBuild, (MenuCallback)MenuScreen_OpenSheet,
    (MenuCallback)MenuScreen_ShowSheet, (MenuCallback)MenuScreen_HideSheet,
    (MenuCallback)Screen_ShowMainLayers, (MenuCallback)Screen_Suspend, (MenuCallback)Screen_Resume,
    (MenuCallback)ScreenBase_OnSuspend, (MenuCallback)ScreenBase_OnResume, (MenuCallback)OfficeMenu_StartEnter,
    (MenuCallback)fn_1_14344, (MenuCallback)OfficeMenu_Refresh, (MenuCallback)Screen_StartSlideIn,
    (MenuCallback)fn_1_14340, (MenuCallback)fn_1_1433C, (MenuCallback)Screen_IsEnterOver,
    (MenuCallback)OfficeMenu_StartLeave, (MenuCallback)fn_1_14338, (MenuCallback)fn_1_14334,
    (MenuCallback)Screen_StartSlideOut, (MenuCallback)fn_1_14330, (MenuCallback)Screen_IsLeaveOver,
    (MenuCallback)fn_1_14328, (MenuCallback)Screen_GoBack, (MenuCallback)Screen_SetNextScene,
    (MenuCallback)fn_1_14320, (MenuCallback)OfficeMenu_OpenQueuedOfficeDestination, (MenuCallback)fn_1_1431C,
    (MenuCallback)fn_1_10CA0, (MenuCallback)MenuScreen_BuildBackground, (MenuCallback)MenuScreen_BuildParts,
    (MenuCallback)SeasonScreen_UpdateSceneAudio, (MenuCallback)OfficeMenu_OnHelpOverlayClosed, (MenuCallback)OfficeMenu_BuildHelpBar,
    (MenuCallback)SeasonScreen_HasSceneHelpMode, (MenuCallback)SeasonScreen_GetSceneHelpMode,
};
#pragma cplusplus reset
#pragma use_lmw_stmw reset
