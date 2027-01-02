/* SeasonCreatedPlayerMenu, SeasonRegisterPanel and SeasonSetupCreatedPlayerMenu. Code from 0x65AF4C to 0x65C15C of ovl_main. */
#include "common.h"
#include "game/season/season_register_roster_data.h"
#include "game/roster/offset_of.h"
#include "game/season/ui/season_register_header_data.h"
#include "game/season/ui/season_register_panel_data.h"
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
#include "game/arrange/pitcher_role_menu.h"
#include "game/arrange/pitcher_select_menu.h"
#include "game/roster/player_card.h"
#include "game/season/day_simulator.h"
#include "game/season/ui/season_own_part_panel.h"
#include "game/season/ui/season_register_header.h"
#include "game/season/ui/season_register_panel.h"
#include "game/season/ui/travel_map.h"
#include "game/roster/player_sheet.h"
#include "game/season/season_practice.h"
#include "game/ui/batter_grade_row.h"
#include "game/roster/player_pack.h"
#include "game/season/schedule_maker.h"

typedef void (*MenuCallback)(void);

#pragma cplusplus on
extern "C" void Screen_Update(void *);
#pragma cplusplus reset

extern s32 Input_IsAcceptPressed(s32);
extern s32 Input_IsDataPressed(void *);
extern s32 PlayerCard_ShowById(void *, u16);
extern void *SeasonScreen_Create(void *);
extern void SeasonCreatedPlayerMenu_RefreshRosterSummary(void *);
extern s32 SeasonRegisterPanel_GetPlayerCount(void *);
extern s32 SeasonRegisterPanel_GetRoomLeft(void *);
extern void SeasonRegisterHeader_SetButtonDisabled(void *, s32, void *);
extern s32 SeasonRegisterPanel_GetFielderCount(void *);
extern s32 SeasonRegisterPanel_GetPitcherCount(void *);
extern void SeasonRegisterHeader_SetNumber(void *, s32, s32);
extern s32 SeasonRegisterPanel_IsSelectedMarked(void *);
extern void SeasonRegisterPanel_ShowCard(void *);
extern void SeasonRegisterPanel_SetCursorState(void *, s32, s32);
extern BOOL SeasonCreatedPlayerMenu_HasRosterEntries(u8 *);
extern s32 Input_IsCancelPressed(s32);
extern s32 Input_IsHelpPressed(void);
extern void SeasonScreen_OpenHelpOverlay(void *);
extern void SeasonScreen_Init(void *);
extern void fn_1_16070(void *, s32);
void* fn_1_E4D1C();
#pragma cplusplus on
extern "C" void SeasonScreen_Init(void *);
#pragma cplusplus reset
extern void SeasonScreen_Build(void *);

extern void SeasonScreen_UpdateSceneAudio(void *);
typedef struct Unk54CB10 { s32 v[3]; } Unk54CB10;

void SeasonScreen_RequestCommonFiles(void *);
void SeasonScreen_Build(void *);
extern void *PlayerTable_GetById(u32);
/* What DraftScoutingText_EvaluatePlayer finds out about a player's abilities. */
extern void *Roster_GetManager(void);

extern s32 Finance_GetMoney(void);
void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);
void fn_1_230268(void *);
void SeasonScreen_Refresh(void *);
void fn_1_14348(void *);
extern void *memset(void *, int, unsigned long);
void fn_1_17308(void *);

extern void SeasonScreen_FinishWithSound(void *, s32, s32);
extern void Screen_Update(void *);
s32 Screen_GetLayer(void *, s32);
extern void *SeasonCreatedPlayerMenu_Create(void *);
extern MenuCallback lbl_1_data_159850[];

extern void *SeasonScreen_Destroy(void *, s32);
s32 SeasonScreen_AreFilesReady(void *);
#pragma cplusplus on
extern "C" void SeasonScreen_Build(void *);
#pragma cplusplus reset

_1_649724(void *, Unk54CB10);

extern void YesNoWindow_Open(void *, s32, s32);

void SeasonScreen_Build(void *);

extern void MenuScreen_BuildBackground(void *);
extern void MenuScreen_BuildParts(void *);
extern void MenuScreen_HideSheet(void *);
extern void MenuScreen_OpenSheet(void *);
extern void MenuScreen_ShowSheet(void *);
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
extern void SeasonCreatedPlayerMenu_Build(void *arg0);
#pragma cplusplus on
extern "C" void SeasonCreatedPlayerMenu_Init(struct Obj661704 *arg0);
#pragma cplusplus reset
extern void *SeasonCreatedPlayerMenu_Release(void);
extern void SeasonCreatedPlayerMenu_RequestFiles(void *arg0);
extern void SeasonCreatedPlayerMenu_Update(void *arg0);
extern void SeasonScreen_BuildSceneHelp(void *);
extern void SeasonScreen_FinishPictureBuild(u8 *);
extern s32 SeasonScreen_HasSceneHelpMode(void);
extern void SeasonScreen_UpdateHelpOverlay(void *);
extern void SeasonScreen_UpdateLeave(u8 *);
extern void* SeasonSetupCreatedPlayerMenu_Destroy(void* arg0, int arg1);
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
extern void* SeasonCreatedPlayerMenu_Destroy(void* arg0, int arg1);
#pragma cplusplus on
extern "C" void SeasonScreen_Init(void *);
extern "C" void SeasonScreen_FinishWithSound(void *, s32, s32);
extern "C" s32 Screen_GetLayer(void *, s32);
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
#pragma cplusplus reset

extern s32 Input_IsAcceptPressed(s32);
extern void SeasonScreen_FinishWithSound(void *, s32, s32);
#pragma cplusplus on
extern "C" u32 fn_1_107A00(void *, s32, s32);
#pragma cplusplus reset

s32 Screen_GetLayer(void *, s32);

void SeasonScreen_Build(void *);
extern void *memset(void *, int, unsigned long);

extern s32 Input_IsAcceptPressed(s32);
extern s32 Input_IsCancelPressed(s32);
extern s32 Input_IsHelpPressed(void);
extern void SeasonScreen_OpenHelpOverlay(void *);

#pragma dont_inline on
#pragma use_lmw_stmw on
extern s32 Match_IsLoadedPlayerUsed(s32);
extern u8 *Match_GetLoadedPlayer(s32);
extern void Player_SetRookie(void *, s8);
extern void SeasonRegisterPanel_AddPlayer(void *, void *, s32, s32);
extern void *LastSeason_GetManager(void);
extern void *Roster_GetCreatedPlayersRoom(void);
extern void *Roster_GetOwnPlayersRoom(void);
extern void SeasonRegisterPanel_SetRoomShown(u8 *, int);
extern void SeasonRegisterPanel_RefreshPositionCounts(void *);
extern void Player_Unpack(void *, void *);
extern s32 Roster_CountPlayers(void *);
extern u32 fn_1_107A00(void *, s32, s32);
extern void SeasonRegisterRoster_SetRoom(void *, void *);
extern void SeasonRegisterPanel_ShowTitle(void *, s32, s32);

extern s32 Screen_GetLayer(void *, s32);
#pragma cplusplus on
extern "C" s32 Screen_GetLayer(void *, s32);

typedef struct { f32 v[4]; } __attribute__((aligned(16))) Vec657C18;
#pragma cplusplus reset

extern s32 Input_IsCancelPressed(s32);
extern s32 Input_IsHelpPressed(void);
extern void SeasonScreen_OpenHelpOverlay(void *);

typedef struct { f32 v[4]; } __attribute__((aligned(16))) Vec658E98;
#define A658 (*(void **)((u8 *)arg0 + 0x2C24))
#define B658 (*(void **)((u8 *)arg0 + 0x2C28))
#define C658 (*(void **)((u8 *)arg0 + 0x2C18))

#undef A658
#undef B658
#undef C658

/* Opens the created player selection. */
#pragma dont_inline reset
void *SeasonCreatedPlayerMenu_New(void *arg0) {
    void *p = Memory_New(0x2BC0);
    if (p != 0) {
        p = SeasonCreatedPlayerMenu_Create(p);
    }
    if (p != 0) {
        p = Task_Start(p, arg0, -1);
    }
    return p;
}

extern void *SeasonCreatedPlayerMenu_Create(void *);
extern MenuCallback lbl_1_data_159760[];

typedef struct SeasonCreatedPlayerMenu {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0x2B94];
    /* 2B98 */ s32 unk2B98;
    /* 2B9C */ s32 unk2B9C;
    /* 2BA0 */ u8 pad2BA0[0x4];
    /* 2BA4 */ void *unk2BA4;
    /* 2BA8 */ void *unk2BA8;
    /* 2BAC */ void *unk2BAC;
    /* 2BB0 */ void *unk2BB0;
    /* 2BB4 */ s32 unk2BB4;
    /* 2BB8 */ u8 unk2BB8;
    /* 2BB9 */ u8 pad2BB9[0x3];
    /* 2BBC */ void *unk2BBC;
} SeasonCreatedPlayerMenu;
/* Prepares the created player selection. */
#pragma dont_inline on
void *SeasonCreatedPlayerMenu_Create(void *arg0) {
    SeasonScreen_Create(arg0);
    ((SeasonCreatedPlayerMenu *)arg0)->vtable = ((u8 *)lbl_1_data_159760);
    ((SeasonCreatedPlayerMenu *)arg0)->unk2B9C = 0;
    *(s32 *)((u8 *)&((SeasonCreatedPlayerMenu *)arg0)->unk2BA8) = 0;
    ((SeasonCreatedPlayerMenu *)arg0)->unk2BB4 = 0;
    ((SeasonCreatedPlayerMenu *)arg0)->unk2BB8 = 1;
    *(s32 *)((u8 *)&((SeasonCreatedPlayerMenu *)arg0)->unk2BAC) = 0;
    *(s32 *)((u8 *)&((SeasonCreatedPlayerMenu *)arg0)->unk2BB0) = 0;
    ((SeasonCreatedPlayerMenu *)arg0)->unk2B98 = 0;
    return arg0;
}
#pragma dont_inline reset

void* SeasonCreatedPlayerMenu_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { SeasonScreen_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

/* Clears the controls from the created player selection. */
void *SeasonCreatedPlayerMenu_Release(void) {
    return fn_1_E4D1C();
}

extern void SeasonScreen_RequestRosterFiles(void *);
extern const s32 lbl_1_rodata_402A8[];
extern void SeasonCreatedPlayerMenu_BuildRosterPanels(void *);
extern void SeasonCreatedPlayerMenu_RefreshPlayerLists(void *);
extern void SeasonCreatedPlayerMenu_LoadCurrentPlayers(void *);
extern void SeasonCreatedPlayerMenu_BuildEligiblePlayerList(void *);
extern void SeasonCreatedPlayerMenu_BuildTeamPlayerList(void *);
extern void SeasonCreatedPlayerMenu_RefreshSelectionAvailability(void *);
extern void SeasonCreatedPlayerMenu_RefreshRosterControls(void *);

/* Loads the resources for the created player selection. */
void SeasonCreatedPlayerMenu_RequestFiles(void *arg0) {
    fn_1_230268(arg0);
    Scene_SetFiles(Scene_GetManager(), ((u8 *)lbl_1_rodata_402A8), 1);
    SeasonScreen_RequestCommonFiles(arg0);
    SeasonScreen_RequestRosterFiles(arg0);
}

#pragma cplusplus on
/* Initializes the created player selection. */
extern "C" void SeasonCreatedPlayerMenu_Init(Obj661704 *arg0) {
    SeasonScreen_Init(arg0);
    fn_1_16070(arg0->vfD0(), 0);
}
#pragma cplusplus reset

void SeasonCreatedPlayerMenu_BuildParts(void *);

/* Builds the created player selection. */
void SeasonCreatedPlayerMenu_Build(void *arg0) {
    SeasonScreen_Build(arg0);
    SeasonCreatedPlayerMenu_BuildParts(arg0);
}

void SeasonCreatedPlayerMenu_HandleInput(void *);
void Screen_Update(void *);

/* Updates the created player selection. */
void SeasonCreatedPlayerMenu_Update(void *arg0) {
    Screen_Update(arg0);
    SeasonCreatedPlayerMenu_HandleInput(arg0);
}

void SeasonCreatedPlayerMenu_BuildParts(void *arg0) {
    char a[16] __attribute__((aligned(16)));
    char b[16] __attribute__((aligned(16)));
    s32 Screen_GetLayer(void *, s32);
    Math_ClearVec4(a);
    Math_ClearVec4(b);
    ((SeasonCreatedPlayerMenu *)arg0)->unk2BBC = Season_GetUserTeam();
    ((SeasonCreatedPlayerMenu *)arg0)->unk2BA8 = SeasonRegisterHeader_New(arg0, (void *)Screen_GetLayer(arg0, 3));
    SeasonCreatedPlayerMenu_BuildRosterPanels(arg0);
    SeasonCreatedPlayerMenu_RefreshPlayerLists(arg0);
    SeasonCreatedPlayerMenu_RefreshRosterControls(arg0);
}
extern u32 lbl_1_data_159758[];
typedef struct { u8 pad[0x2BAC]; void *x[2]; } S65B1DC;
s32 SeasonLayout_GetMarkerHeightByPair(s32, void *);
s32 Screen_GetLayer(void *, s32);
void *SeasonRegisterPanel_New(void *, void *, void *);
void *SeasonRegisterPanel_GetNode(void *arg0);
void SeasonRegisterPanel_MoveClipRect(void *, f32, f32);

const s32 lbl_1_rodata_402A8[3] = { FILE_season_register, FILE_env_arrange_position_number, 0 };

/* An empty rectangle. Every file that used the header of the rectangle has its copy. */
__declspec(weak) void Math_ClearRect(void *arg) {
    f32 *rect = (f32 *)arg;
    rect[0] = rect[1] = rect[2] = rect[3] = 0.0f;
}

/* Creates the two roster panels and places them at their slide positions. */
void SeasonCreatedPlayerMenu_BuildRosterPanels(void *arg0) {
#define self ((S65B1DC *)arg0)
    s32 n = SeasonLayout_GetMarkerHeightByPair(FILE_season_register, ((u8 *)lbl_1_data_159758));

    s32 t[2] = { 5, 4 };
    s32 x;
    u16 i;

    for (i = 0; i < 2; i++) {

        self->x[i] = SeasonRegisterPanel_New(self, (void *)Screen_GetLayer(self, t[i]), (void *)i);
        Pane_SetRoot(SeasonRegisterPanel_GetNode(self->x[i]), 0);
        x = n * i;
        Pane_AddY(SeasonRegisterPanel_GetNode(self->x[i]), x);
        SeasonRegisterPanel_MoveClipRect(self->x[i], 0.0f, x);
        SeasonRegisterPanel_MoveCard(self->x[i], 0.0f, (-n) * i);
    }
}
#undef self

void *SeasonRegisterPanel_GetNode(void *arg0) {
    return *(void **)&((SeasonRegisterPanel *)arg0)->child2CC8;
}

/* Reloads the roster and builds the appropriate eligible player list. */
void SeasonCreatedPlayerMenu_RefreshPlayerLists(void *arg0) {
    u8 *p = arg0;
    SeasonCreatedPlayerMenu_LoadCurrentPlayers(p);
    if (((SeasonCreatedPlayerMenu *)p)->unk2B98 == 0) {
        SeasonCreatedPlayerMenu_BuildEligiblePlayerList(p);
    } else {
        SeasonCreatedPlayerMenu_BuildTeamPlayerList(p);
    }
    SeasonCreatedPlayerMenu_RefreshSelectionAvailability(p);
}

/* Updates the roster counts, available money and payroll summary. */
#pragma dont_inline on
void SeasonCreatedPlayerMenu_RefreshRosterSummary(void *self) {
    u8 *arg0 = self;
    s32 a;
    s32 sum;
    a = SeasonRegisterPanel_GetFielderCount(((SeasonCreatedPlayerMenu *)arg0)->unk2BAC);
    SeasonRegisterHeader_SetNumber(((SeasonCreatedPlayerMenu *)arg0)->unk2BA8, 0, (u16)a);
    a = SeasonRegisterPanel_GetPitcherCount(((SeasonCreatedPlayerMenu *)arg0)->unk2BAC);
    SeasonRegisterHeader_SetNumber(((SeasonCreatedPlayerMenu *)arg0)->unk2BA8, 1, (u16)a);
    a = SeasonRegisterPanel_GetPlayerCount(((SeasonCreatedPlayerMenu *)arg0)->unk2BAC);
    SeasonRegisterHeader_SetNumber(((SeasonCreatedPlayerMenu *)arg0)->unk2BA8, 2, (u16)a);
    SeasonRegisterHeader_SetNumber(((SeasonCreatedPlayerMenu *)arg0)->unk2BA8, 3, (u16)SeasonRegisterPanel_GetRoomLeft(((SeasonCreatedPlayerMenu *)arg0)->unk2BAC));
    SeasonRegisterHeader_SetNumber(((SeasonCreatedPlayerMenu *)arg0)->unk2BA8, 4, Finance_GetMoney());
    sum = ((SeasonCreatedPlayerMenu *)arg0)->unk2B9C + Finance_CalcPayroll();
    SeasonRegisterHeader_SetNumber(((SeasonCreatedPlayerMenu *)arg0)->unk2BA8, 5, sum);
    SeasonRegisterHeader_SetButtonDisabled(((SeasonCreatedPlayerMenu *)arg0)->unk2BA8, 4, (void *)((u16)a == 0));
}

/* Loads current players into the roster panel and marks rookies by pro years. */
#pragma dont_inline reset
void SeasonCreatedPlayerMenu_LoadCurrentPlayers(void *arg0) {
    void *obj;
    s32 i;
    void *p;
    obj = ((SeasonCreatedPlayerMenu *)arg0)->unk2BB0;
    for (i = 0; i < 200; i++) {
        if (Match_IsLoadedPlayerUsed(i) != 0) {
            p = Match_GetLoadedPlayer(i);
            if ((u8)Player_GetProYears(p) == 0) {
                Player_SetRookie(p, 1);
            } else {
                Player_SetRookie(p, 0);
            }
            SeasonRegisterPanel_AddPlayer(obj, p, 0, 0);
        }
    }
    LastSeason_GetManager();
    SeasonRegisterRoster_SetRoom((u8 *)obj + 0x2938, Roster_GetCreatedPlayersRoom());
    SeasonRegisterRoster_KeepStartCount((void *)((s32)obj + 0x2938));
    SeasonRegisterPanel_Refresh(obj);
    SeasonRegisterPanel_ShowTitle(obj, 1, 0x2C);
}

/* Lists created players who are available to add to the team. */
void SeasonCreatedPlayerMenu_BuildEligiblePlayerList(void *self) {
    u8 *arg0 = self;
    u8 buf[0xE4];
    void *obj = ((SeasonCreatedPlayerMenu *)arg0)->unk2BAC;
    u32 count;
    u32 id;
    u32 i;
    SeasonRegisterPanel_SetRoomShown(obj, 1);
    SeasonRegisterPanel_RefreshPositionCounts(obj);
    count = Roster_CountPlayers((void *)0x20);
    for (i = 0; i < count; i++) {
        id = fn_1_107A00((void *)0x20, i, 0x2C);
        if ((u16)(id + 0x10000 - 0xFA1) <= 0x3E7) {
            Player_Create(buf);
            memset(buf, 0, 0xE4);
            Player_Unpack(buf, PlayerTable_GetById((u16)id));
            SeasonRegisterPanel_AddPlayer(obj, buf, (u16)id, 1);
            Player_Destroy(buf, -1);
        }
    }
    LastSeason_GetManager();
    SeasonRegisterRoster_SetRoom((u8 *)obj + 0x2938, Roster_GetOwnPlayersRoom());
    SeasonRegisterRoster_KeepStartCount((void *)((s32)obj + 0x2938));
    SeasonRegisterPanel_Refresh(obj);
    SeasonRegisterPanel_ShowTitle(obj, 0, 0x2C);
}

extern void SeasonCreatedPlayerMenu_LoadCurrentPlayers(void *);
extern void SeasonCreatedPlayerMenu_BuildEligiblePlayerList(void *);
extern void SeasonCreatedPlayerMenu_BuildTeamPlayerList(void *);
extern void SeasonCreatedPlayerMenu_RefreshSelectionAvailability(void *);
extern s32 SeasonRegisterHeader_IsButtonSelected(void *, s32);
extern void SeasonRegisterHeader_SelectButton(void *, s32);
extern void *SeasonRegisterHeader_SetCursorStill(void *, s32);

#pragma dont_inline on
void SeasonRegisterPanel_SetRoomShown(u8 *arg0, int arg1) {
    struct { u8 pad[0x2D5F]; u8 a : 1; u8 b : 7; } *p = (void *)arg0;
    p->a = arg1;
}

extern u32 fn_1_107A00(void *, s32, s32);
extern void *memset(void *, int, u32);
#pragma dont_inline reset

void SeasonCreatedPlayerMenu_BuildTeamPlayerList(void *self) {
    u8 *arg0 = self;
    u8 buf[0xE4];
    void *obj = ((SeasonCreatedPlayerMenu *)arg0)->unk2BAC;
    u32 count;
    u32 id;
    u16 i;
    SeasonRegisterPanel_SetRoomShown(obj, 1);
    count = Roster_CountPlayers(((SeasonCreatedPlayerMenu *)arg0)->unk2BBC);
    for (i = 0; i < count; i++) {
        id = fn_1_107A00(((SeasonCreatedPlayerMenu *)arg0)->unk2BBC, i, 0x2C);
        Player_Create(buf);
        memset(buf, 0, 0xE4);
        Player_Unpack(buf, PlayerTable_GetById((u16)id));
        SeasonRegisterPanel_AddPlayer(obj, buf, (u16)id, 1);
        Player_Destroy(buf, -1);
    }
    SeasonRegisterRoster_SetRoom((u8 *)obj + 0x2938, (void *)(0x2C - count));
    SeasonRegisterRoster_KeepStartCount((void *)((s32)obj + 0x2938));
    SeasonRegisterPanel_Refresh(obj);
    SeasonRegisterPanel_ShowTitle(obj, 0, *(s32 *)((u8 *)&((SeasonCreatedPlayerMenu *)arg0)->unk2BBC));
}

/* Refreshes the roster totals and enables list actions when both groups are available. */
void SeasonCreatedPlayerMenu_RefreshRosterControls(void *arg0) {
    s32 a;
    u16 b;
    SeasonCreatedPlayerMenu_RefreshRosterSummary(arg0);
    a = SeasonRegisterPanel_GetPlayerCount(((SeasonCreatedPlayerMenu *)arg0)->unk2BB0);
    b = SeasonRegisterPanel_GetRoomLeft(((SeasonCreatedPlayerMenu *)arg0)->unk2BAC);
    SeasonRegisterHeader_SetButtonDisabled(((SeasonCreatedPlayerMenu *)arg0)->unk2BA8, 1, (void *)(((u16)a == 0 || b == 0) ? 1 : 0));
}
void SeasonRegisterPanel_Reset(void *);
s32 SeasonRegisterHeader_IsButtonDisabled(void *, s32);

#pragma dont_inline on
void SeasonCreatedPlayerMenu_PressHeaderButton(u8 *p) {
    void SeasonCreatedPlayerMenu_SaveChanges(u8 *arg0);
    void *SeasonRegisterHeader_GetSelectedButton(u8 *arg0);
    s32 r = (s32)SeasonRegisterHeader_GetSelectedButton(((u8 *)((SeasonCreatedPlayerMenu *)p)->unk2BA8));
    u32 i;
    if (r == 0) goto c0;
    if (r == 1) goto c1;
    if (r == 4) goto c4;
    if (r == 2) goto c2;
    return;
c0:
    Sound_PlayEffect(Engine_GetSound(), 0x1001);
    SeasonCreatedPlayerMenu_SaveChanges(p);
    SeasonScreen_FinishWithSound(p, 0, 0);
    return;
c1:
    if (SeasonRegisterHeader_IsButtonDisabled(((SeasonCreatedPlayerMenu *)p)->unk2BA8, 1) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1003);
    } else {
        SeasonRegisterPanel_SetCursorState(((SeasonCreatedPlayerMenu *)p)->unk2BB0, 0, 1);
        SeasonRegisterHeader_SetCursorStill(((SeasonCreatedPlayerMenu *)p)->unk2BA8, 1);
        ((SeasonCreatedPlayerMenu *)p)->unk2BB4 = 1;
        SeasonRegisterPanel_ShowCard(((SeasonCreatedPlayerMenu *)p)->unk2BB0);
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
    }
    return;
c4:
    if (SeasonRegisterHeader_IsButtonDisabled(((SeasonCreatedPlayerMenu *)p)->unk2BA8, 4) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1003);
    } else {
        SeasonRegisterPanel_SetCursorState(((SeasonCreatedPlayerMenu *)p)->unk2BAC, 0, 1);
        SeasonRegisterHeader_SetCursorStill(((SeasonCreatedPlayerMenu *)p)->unk2BA8, 1);
        ((SeasonCreatedPlayerMenu *)p)->unk2BB4 = 2;
        SeasonRegisterPanel_ShowCard(((SeasonCreatedPlayerMenu *)p)->unk2BAC);
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
    }
    return;
c2:
    if (SeasonRegisterHeader_IsButtonDisabled(((SeasonCreatedPlayerMenu *)p)->unk2BA8, 2) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1003);
    } else {
        for (i = 0; i < 2; i++) {
            SeasonRegisterPanel_Reset(*(void **)(p + OFFSET_OF(SeasonCreatedPlayerMenu, unk2BAC) + (u16)i * 4));
        }
        ((SeasonCreatedPlayerMenu *)p)->unk2B9C = 0;
        SeasonCreatedPlayerMenu_RefreshPlayerLists(p);
        SeasonCreatedPlayerMenu_RefreshRosterControls(p);
        Sound_PlayEffect(Engine_GetSound(), 0x100B);
    }
}

void *SeasonRegisterHeader_GetSelectedButton(u8 *arg0) {
    return *(void **)&((SeasonRegisterHeader *)arg0)->unk293C;
}

/* Moves editing focus to the roster list when selection is available. */
#pragma dont_inline reset
void SeasonCreatedPlayerMenu_OpenRosterSelection(u8 *arg0) {
    if (SeasonCreatedPlayerMenu_HasRosterEntries(((u8 *)((SeasonCreatedPlayerMenu *)arg0)->unk2BB0) + 0x2938)) {
        if (SeasonRegisterPanel_IsSelectedMarked(((SeasonCreatedPlayerMenu *)arg0)->unk2BB0) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1003);
        } else {
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            SeasonRegisterPanel_ShowCard(((SeasonCreatedPlayerMenu *)arg0)->unk2BAC);
            SeasonRegisterPanel_SetCursorState(((SeasonCreatedPlayerMenu *)arg0)->unk2BB0, 1, 1);
            SeasonRegisterPanel_SetCursorState(((SeasonCreatedPlayerMenu *)arg0)->unk2BAC, 0, 1);
            ((SeasonCreatedPlayerMenu *)arg0)->unk2BB4 = 2;
        }
    }
}

/* Checks whether the roster group contains entries before opening selection. */
BOOL SeasonCreatedPlayerMenu_HasRosterEntries(u8 *arg0) {
    return *(s32 *)(arg0 + 0x310) != 0;
}

/* Moves a created player into the selection and estimates his salary. */
void SeasonCreatedPlayerMenu_StageSelectedPlayer(u8 *self) {
    u32 SeasonRegisterPanel_GetSelected(void *);
    void SeasonRegisterPanel_SetPaused(u8 *arg0, int arg1);
    extern s32 SeasonRegisterPanel_PlacePlayer(void *, u32, s32);
    extern u32 Roster_RegisterPlayer(void *, void *, void *, s32);
    extern void Roster_PutPlayerInTeam(void *, s32, u16, void *, s32);
    extern void Roster_DeletePlayer(void *, u16);
    u32 v;
    u8 a[8];
    u8 b[0xB0];
    switch ((s32)SeasonRegisterHeader_GetSelectedButton(((u8 *)((SeasonCreatedPlayerMenu *)self)->unk2BA8))) {
    case 1:
        v = ((s32 (*)())SeasonRegisterPanel_GetSelected)(((SeasonCreatedPlayerMenu *)self)->unk2BB0);
        switch (SeasonRegisterPanel_PlacePlayer(((SeasonCreatedPlayerMenu *)self)->unk2BAC, v, -1)) {
        case 0:
            return;
        case 1:
            if (((SeasonCreatedPlayerMenu *)self)->unk2B98 == 1) {
                memset(a, 0, 8);
                memset(b, 0, 0xB0);
                Player_Pack(b, (void *)v);
                ((s32 (*)())Player_GetRoleSettings)(a, v);
                v = Roster_RegisterPlayer(Roster_GetManager(), a, b, 1);
                Roster_PutPlayerInTeam(Roster_GetManager(), 0x20, v, a, 1);
                if ((u16)v != 0) {
                    ((SeasonCreatedPlayerMenu *)self)->unk2B9C += Contract_CalcSalaryByValue((void *)((u16)v), 0);
                    Roster_DeletePlayer(Roster_GetManager(), (u16)v);
                }
            }
            break;
        case 2:
            return;
        }
        SeasonRegisterPanel_SetCursorState(((SeasonCreatedPlayerMenu *)self)->unk2BB0, 0, 1);
        SeasonRegisterPanel_SetCursorState(((SeasonCreatedPlayerMenu *)self)->unk2BAC, 1, 0);
        ((SeasonCreatedPlayerMenu *)self)->unk2BB4 = 1;
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        break;
    case 4:
        if (((s32 (*)())SeasonRegisterPanel_GetSelected)(((SeasonCreatedPlayerMenu *)self)->unk2BAC) != 0) {
            YesNoWindow_Open(((SeasonCreatedPlayerMenu *)self)->unk2BA4, 1, 1);
            ((SeasonCreatedPlayerMenu *)self)->unk2BB8 = 0;
            SeasonRegisterPanel_SetPaused(((u8 *)((SeasonCreatedPlayerMenu *)self)->unk2BAC), 1);
        }
        break;
    }
}

void SeasonRegisterPanel_SetPaused(u8 *arg0, int arg1) {
    struct { u8 pad[0x2D5E]; u8 a : 1; u8 b : 1; u8 c : 6; } *p = (void *)arg0;
    p->b = arg1;
}

extern void SeasonCreatedPlayerMenu_SaveChanges(u8 *);

void SeasonCreatedPlayerMenu_CancelHeaderFocus(u8 *arg0) {
    Sound_PlayEffect(Engine_GetSound(), 0x1002);
    if (SeasonRegisterHeader_IsButtonSelected(((SeasonCreatedPlayerMenu *)arg0)->unk2BA8, 0) != 0) {
        SeasonCreatedPlayerMenu_SaveChanges(arg0);
        SeasonScreen_FinishWithSound(arg0, 0, 1);
    } else {
        SeasonRegisterHeader_SelectButton(((SeasonCreatedPlayerMenu *)arg0)->unk2BA8, 0);
        SeasonRegisterHeader_SetCursorStill(((SeasonCreatedPlayerMenu *)arg0)->unk2BA8, 0);
    }
}

s32 SeasonRegisterHeader_IsButtonSelected(void *arg0, s32 arg1) {
    return arg1 == ((SeasonRegisterHeader *)arg0)->unk293C;
}

void SeasonCreatedPlayerMenu_CancelTeamListFocus(u8 *arg0) {
    u16 i;
    Sound_PlayEffect(Engine_GetSound(), 0x1002);
    SeasonRegisterPanel_SetCursorState(((SeasonCreatedPlayerMenu *)arg0)->unk2BB0, 1, 0);
    SeasonRegisterHeader_SetCursorStill(((SeasonCreatedPlayerMenu *)arg0)->unk2BA8, 0);
    ((SeasonCreatedPlayerMenu *)arg0)->unk2BB4 = 0;
    for (i = 0; i < 2; i++) {
        SeasonRegisterPanel_HideCard(*(void **)(arg0 + OFFSET_OF(SeasonCreatedPlayerMenu, unk2BAC) + i * 4));
    }
}
extern void *SeasonRegisterHeader_GetSelectedButton(u8 *);

void SeasonCreatedPlayerMenu_CancelEligibleListFocus(u8 *arg0) {
    Sound_PlayEffect(Engine_GetSound(), 0x1002);
    switch ((s32)SeasonRegisterHeader_GetSelectedButton(((SeasonCreatedPlayerMenu *)arg0)->unk2BA8)) {
    case 1:
        SeasonRegisterPanel_SetCursorState(((SeasonCreatedPlayerMenu *)arg0)->unk2BB0, 0, 1);
        SeasonRegisterPanel_SetCursorState(((SeasonCreatedPlayerMenu *)arg0)->unk2BAC, 1, 0);
        ((SeasonCreatedPlayerMenu *)arg0)->unk2BB4 = 1;
        break;
    case 4:
        SeasonRegisterHeader_SetCursorStill(((SeasonCreatedPlayerMenu *)arg0)->unk2BA8, 0);
        SeasonRegisterPanel_SetCursorState(((SeasonCreatedPlayerMenu *)arg0)->unk2BAC, 1, 0);
        ((SeasonCreatedPlayerMenu *)arg0)->unk2BB4 = 0;
        break;
    }
    SeasonRegisterPanel_HideCard(((SeasonCreatedPlayerMenu *)arg0)->unk2BAC);
}

/* Updates the option that depends on the current roster selection. */
void SeasonCreatedPlayerMenu_RefreshSelectionAvailability(void *arg0) {
    s32 r = SeasonRegisterRoster_HasChanges((u8 *)((SeasonCreatedPlayerMenu *)arg0)->unk2BAC + 0x2938);
    SeasonRegisterHeader_SetButtonDisabled(((SeasonCreatedPlayerMenu *)arg0)->unk2BA8, 2, (void *)((r ^ 1) != 0));
}

#pragma cplusplus on
struct P65BDB8 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v64(); };
extern "C" u32 SeasonRegisterPanel_HasReplaced(u8 *);
extern "C" s32 SeasonRegisterRoster_GetReplaced(void *);
extern "C" u8 SeasonRegisterEntry_GetPosition(s32);
extern "C" u32 SeasonRegisterPanel_HasPlaced(u8 *);
extern "C" u32 SeasonRegisterPanel_IsMoving(u8 *);
extern "C" u32 fn_1_65C004(u8 *);
extern "C" void SeasonCreatedPlayerMenu_CancelHeaderFocus(u8 *);
extern "C" void SeasonCreatedPlayerMenu_CancelTeamListFocus(u8 *);
extern "C" void SeasonCreatedPlayerMenu_CancelEligibleListFocus(u8 *);
extern "C" void SeasonCreatedPlayerMenu_PressHeaderButton(u8 *);
extern "C" void SeasonCreatedPlayerMenu_OpenRosterSelection(u8 *);
extern "C" void SeasonCreatedPlayerMenu_RefreshRosterControls(void *);
extern "C" void SeasonCreatedPlayerMenu_RefreshSelectionAvailability(void *);
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
extern "C" s32 Input_IsDataPressed(void *);
extern "C" s32 Input_IsHelpPressed(void);
extern "C" void SeasonScreen_OpenHelpOverlay(void *);
extern "C" s32 PlayerCard_ShowById(void *, u16);
extern "C" void *fn_1_E4E08(void *);
extern "C" u32 SeasonRegisterPanel_GetSelected(void *);
extern "C" void fn_1_6C2030(void *, u8);
extern "C" void fn_1_6C2430(void *);
extern "C" void SeasonCreatedPlayerMenu_StageSelectedPlayer(u8 *);
typedef struct U65BDB8 { u8 pad[0xE4]; u16 playerId; } U65BDB8;

#pragma dont_inline on
extern "C" void SeasonCreatedPlayerMenu_HandleInput(void *arg) {
#define p ((u8 *)arg)
    u16 i;
    U65BDB8 *u;
    if (SeasonRegisterPanel_HasReplaced(*(u8 **)(p + 0x2BAC)) != 0) {
        fn_1_6C2030(*(void **)(p + 0x2BB0), SeasonRegisterEntry_GetPosition(SeasonRegisterRoster_GetReplaced(*(u8 **)(p + 0x2BAC) + 0x2938)));
    }
    if (SeasonRegisterPanel_HasPlaced(*(u8 **)(p + 0x2BAC)) != 0) {
        fn_1_6C2430(*(void **)(p + 0x2BB0));
    }
    for (i = 0; i < 2; i++) {
        if (SeasonRegisterPanel_IsMoving(*(u8 **)(p + i * 4 + 0x2BAC)) != 0) return;
    }
    if ((u32)(*(s32 *)(p + 0x2BB4) - 1) <= 1 && Input_IsDataPressed(0) != 0) {
        if (*(s32 *)(p + 0x2BB4) == 2) {
            u = (U65BDB8 *)SeasonRegisterPanel_GetSelected(*(void **)(p + 0x2BAC));
        } else {
            u = (U65BDB8 *)SeasonRegisterPanel_GetSelected(*(void **)(p + 0x2BB0));
        }
        if (u != 0) {
            if (u->playerId == 0) {
                PlayerSheet_ShowPlayerWithYears(fn_1_E4E08(p), u, 6);
                ((P65BDB8 *)p)->v64();
            } else {
                PlayerCard_ShowById(p, u->playerId);
            }
        }
        return;
    }
    if (Input_IsCancelPressed(0) != 0) {
        switch (*(s32 *)(p + 0x2BB4)) {
        case 0: SeasonCreatedPlayerMenu_CancelHeaderFocus(p); break;
        case 1: SeasonCreatedPlayerMenu_CancelTeamListFocus(p); break;
        case 2: SeasonCreatedPlayerMenu_CancelEligibleListFocus(p); break;
        }
    }
    if (Input_IsAcceptPressed(0) != 0) {
        switch (*(s32 *)(p + 0x2BB4)) {
        case 0: SeasonCreatedPlayerMenu_PressHeaderButton(p); break;
        case 1: SeasonCreatedPlayerMenu_OpenRosterSelection(p); break;
        case 2: SeasonCreatedPlayerMenu_StageSelectedPlayer(p); break;
        }
    } else if (Input_IsHelpPressed() != 0) {
        SeasonScreen_OpenHelpOverlay(p);
    }
    if (SeasonRegisterPanel_HasPlaced(*(u8 **)(p + 0x2BAC)) != 0 || fn_1_65C004(*(u8 **)(p + 0x2BAC)) != 0) {
        SeasonCreatedPlayerMenu_RefreshRosterControls(p);
        SeasonCreatedPlayerMenu_RefreshSelectionAvailability(p);
    }
}
#undef p
#pragma cplusplus reset
#pragma dont_inline reset

u32 SeasonRegisterPanel_HasReplaced(u8 *arg0) {
    return (arg0[0x2D5E] >> 2) & 1;
}

s32 SeasonRegisterRoster_GetReplaced(void *arg0) {
    return ((s32)((SeasonRegisterRoster *)arg0)->unk318);
}

u8 Player_GetMainPosition(s32 arg0);

u8 SeasonRegisterEntry_GetPosition(s32 arg0) {
    return Player_GetMainPosition(arg0);
}

u32 SeasonRegisterPanel_HasPlaced(u8 *arg0) {
    return (arg0[0x2D5E] >> 1) & 1;
}

u32 SeasonRegisterPanel_IsMoving(u8 *arg0) {
    return (arg0[0x2D5E] >> 7) & 1;
}

u32 fn_1_65C004(u8 *arg0) {
    return arg0[0x2D5E] & 1;
}

void SeasonCreatedPlayerMenu_SaveChanges(u8 *arg0) {
    SeasonRegisterRoster_DeleteReplaced(((u8 *)((SeasonCreatedPlayerMenu *)arg0)->unk2BAC) + 0x2938);
    if (((SeasonCreatedPlayerMenu *)arg0)->unk2B98 == 0) {
        SeasonRegisterRoster_SaveToFreeAgents(((u8 *)((SeasonCreatedPlayerMenu *)arg0)->unk2BAC) + 0x2938);
    } else {
        SeasonRegisterRoster_SaveToTeam(((u8 *)((SeasonCreatedPlayerMenu *)arg0)->unk2BAC) + 0x2938, *(s32 *)((u8 *)&((SeasonCreatedPlayerMenu *)arg0)->unk2BBC));
    }
}

extern void *SeasonSetupCreatedPlayerMenu_Create(void *);

/* Opens the Season setup player picker. */
void *SeasonSetupCreatedPlayerMenu_New(void *arg0) {
    void *p = Memory_New(0x2BC0);
    if (p != 0) {
        p = SeasonSetupCreatedPlayerMenu_Create(p);
    }
    if (p != 0) {
        p = Task_Start(p, arg0, -1);
    }
    return p;
}

typedef struct SeasonSetupCreatedPlayerMenu {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0x2B94];
    /* 2B98 */ s32 unk2B98;
} SeasonSetupCreatedPlayerMenu;
/* Prepares the Season setup player picker. */
void *SeasonSetupCreatedPlayerMenu_Create(void *arg0) {
    SeasonCreatedPlayerMenu_Create(arg0);
    ((SeasonSetupCreatedPlayerMenu *)arg0)->vtable = lbl_1_data_159850;
    ((SeasonSetupCreatedPlayerMenu *)arg0)->unk2B98 = 1;
    return arg0;
}

/* Cleans up the Season setup player picker. */
#pragma dont_inline on
void* SeasonSetupCreatedPlayerMenu_Destroy(void* arg0, int arg1) {
    if (arg0 != 0) {
        SeasonCreatedPlayerMenu_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern void Roster_DeletePlayer(void *, u16);

#pragma cplusplus on
u32 lbl_1_data_159758[2] = { 0x400000C4, 0x400000C8 };

MenuCallback lbl_1_data_159760[60] = {
    0, 0, (MenuCallback)SeasonCreatedPlayerMenu_Destroy, (MenuCallback)UpdateTask_TryCast, (MenuCallback)Screen_ForgetChild,
    (MenuCallback)Screen_RunState, (MenuCallback)SeasonCreatedPlayerMenu_Release,
    (MenuCallback)SeasonCreatedPlayerMenu_Init, (MenuCallback)SeasonScreen_AreFilesReady,
    (MenuCallback)SeasonCreatedPlayerMenu_RequestFiles, (MenuCallback)Screen_WaitFiles,
    (MenuCallback)Screen_StartBuild, (MenuCallback)SeasonCreatedPlayerMenu_Build,
    (MenuCallback)Screen_UpdateEnter, (MenuCallback)SeasonCreatedPlayerMenu_Update,
    (MenuCallback)SeasonScreen_UpdateLeave, (MenuCallback)ScreenBase_UpdateDone, (MenuCallback)ScreenBase_UpdateExtraState,
    (MenuCallback)Screen_UpdateSheet, (MenuCallback)Screen_EndSheet,
    (MenuCallback)SeasonScreen_UpdateHelpOverlay, (MenuCallback)Screen_UpdateHide, (MenuCallback)fn_1_230DD0,
    (MenuCallback)Screen_UpdateReturn, (MenuCallback)SeasonScreen_FinishPictureBuild,
    (MenuCallback)MenuScreen_OpenSheet, (MenuCallback)MenuScreen_ShowSheet,
    (MenuCallback)MenuScreen_HideSheet, (MenuCallback)Screen_ShowMainLayers, (MenuCallback)Screen_Suspend,
    (MenuCallback)Screen_Resume, (MenuCallback)ScreenBase_OnSuspend, (MenuCallback)ScreenBase_OnResume, (MenuCallback)fn_1_14348,
    (MenuCallback)fn_1_14344, (MenuCallback)SeasonScreen_Refresh, (MenuCallback)Screen_StartSlideIn,
    (MenuCallback)fn_1_14340, (MenuCallback)fn_1_1433C, (MenuCallback)Screen_IsEnterOver,
    (MenuCallback)fn_1_17308, (MenuCallback)fn_1_14338, (MenuCallback)fn_1_14334,
    (MenuCallback)Screen_StartSlideOut, (MenuCallback)fn_1_14330, (MenuCallback)Screen_IsLeaveOver,
    (MenuCallback)fn_1_14328, (MenuCallback)Screen_GoBack, (MenuCallback)Screen_SetNextScene,
    (MenuCallback)fn_1_14320, (MenuCallback)Screen_GoToNextScene, (MenuCallback)fn_1_1431C,
    (MenuCallback)fn_1_10CA0, (MenuCallback)MenuScreen_BuildBackground, (MenuCallback)MenuScreen_BuildParts,
    (MenuCallback)SeasonScreen_UpdateSceneAudio, (MenuCallback)fn_1_34748, (MenuCallback)SeasonScreen_BuildSceneHelp,
    (MenuCallback)SeasonScreen_HasSceneHelpMode, (MenuCallback)SeasonScreen_GetSceneHelpMode,
};

MenuCallback lbl_1_data_159850[60] = {
    0, 0, (MenuCallback)SeasonSetupCreatedPlayerMenu_Destroy, (MenuCallback)UpdateTask_TryCast,
    (MenuCallback)Screen_ForgetChild, (MenuCallback)Screen_RunState,
    (MenuCallback)SeasonCreatedPlayerMenu_Release, (MenuCallback)SeasonCreatedPlayerMenu_Init,
    (MenuCallback)SeasonScreen_AreFilesReady, (MenuCallback)SeasonCreatedPlayerMenu_RequestFiles,
    (MenuCallback)Screen_WaitFiles, (MenuCallback)Screen_StartBuild,
    (MenuCallback)SeasonCreatedPlayerMenu_Build, (MenuCallback)Screen_UpdateEnter,
    (MenuCallback)SeasonCreatedPlayerMenu_Update, (MenuCallback)SeasonScreen_UpdateLeave,
    (MenuCallback)ScreenBase_UpdateDone, (MenuCallback)ScreenBase_UpdateExtraState, (MenuCallback)Screen_UpdateSheet,
    (MenuCallback)Screen_EndSheet, (MenuCallback)SeasonScreen_UpdateHelpOverlay,
    (MenuCallback)Screen_UpdateHide, (MenuCallback)fn_1_230DD0, (MenuCallback)Screen_UpdateReturn,
    (MenuCallback)SeasonScreen_FinishPictureBuild, (MenuCallback)MenuScreen_OpenSheet,
    (MenuCallback)MenuScreen_ShowSheet, (MenuCallback)MenuScreen_HideSheet,
    (MenuCallback)Screen_ShowMainLayers, (MenuCallback)Screen_Suspend, (MenuCallback)Screen_Resume,
    (MenuCallback)ScreenBase_OnSuspend, (MenuCallback)ScreenBase_OnResume, (MenuCallback)fn_1_14348, (MenuCallback)fn_1_14344,
    (MenuCallback)SeasonScreen_Refresh, (MenuCallback)Screen_StartSlideIn, (MenuCallback)fn_1_14340,
    (MenuCallback)fn_1_1433C, (MenuCallback)Screen_IsEnterOver, (MenuCallback)fn_1_17308,
    (MenuCallback)fn_1_14338, (MenuCallback)fn_1_14334, (MenuCallback)Screen_StartSlideOut,
    (MenuCallback)fn_1_14330, (MenuCallback)Screen_IsLeaveOver, (MenuCallback)fn_1_14328,
    (MenuCallback)Screen_GoBack, (MenuCallback)Screen_SetNextScene, (MenuCallback)fn_1_14320,
    (MenuCallback)Screen_GoToNextScene, (MenuCallback)fn_1_1431C, (MenuCallback)fn_1_10CA0,
    (MenuCallback)MenuScreen_BuildBackground, (MenuCallback)MenuScreen_BuildParts, (MenuCallback)SeasonScreen_UpdateSceneAudio,
    (MenuCallback)fn_1_34748, (MenuCallback)SeasonScreen_BuildSceneHelp,
    (MenuCallback)SeasonScreen_HasSceneHelpMode, (MenuCallback)SeasonScreen_GetSceneHelpMode,
};
#pragma cplusplus reset

#pragma dont_inline reset
#pragma use_lmw_stmw reset
