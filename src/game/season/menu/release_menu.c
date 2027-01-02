/* ReleaseMenu and ReleaseList. Code from 0x65C344 to 0x65D2F4 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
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
#include "game/season/day_simulator.h"
#include "game/season/menu/renewal_menu.h"
#include "game/season/ui/season_own_part_panel.h"
#include "game/season/ui/season_release_list.h"
#include "game/season/ui/travel_map.h"
#include "game/ui/message_window.h"
#include "game/ui/stretch_frame.h"
#include "game/season/ui/roster_panel.h"
#include "game/ui/batter_grade_row.h"
#include "game/season/ui/season_change_gauge.h"

typedef void (*MenuCallback)(void);

#pragma cplusplus on
extern "C" void Screen_Update(void *);
#pragma cplusplus reset
typedef struct Unk435214 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Unk435214;
typedef struct Unk435214Tbl {
    Unk435214 e[2];
} Unk435214Tbl;

extern s32 TradeOffer_HasPlayer(s32);
extern void *ListCursor_Create(void *);
extern s32 Input_IsAcceptPressed(s32);
extern s32 Input_IsDataPressed(void *);
extern s32 PlayerCard_ShowById(void *, u16);
extern void *SeasonScreen_Create(void *);
extern void __construct_array(void *, void *, void *, int, int);
extern u32 PlayerTable_GetMainPosition(u16);
void *ListCursor_Destroy(void *, s32);
extern void *ReleaseMenu_Create(void *);
extern s32 Input_IsCancelPressed(s32);
extern s32 Input_IsHelpPressed(void);
extern void SeasonScreen_OpenHelpOverlay(void *);

#pragma cplusplus on
struct VObj65CF58 { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28(void *); };

struct Tbl159A28 { s32 unk0; s32 rosterPanelPos; s32 playerListPos; s32 unkC; s32 buttonPos[2]; };

struct Scr65CF58 { u8 pad0[0x30AC]; void *buttons[2]; VObj65CF58 *playerList; void *messageWindow; void *cursorFrame; void *rosterPanel; };
#pragma cplusplus reset
s32 Contract_GetSalary(u32);
extern void Menu_SetButtonDisabled(void *, int);
extern void Pane_SetPos(void *, void *);
extern void *Text_GetSeasonText(s32, s32);
extern void SeasonScreen_Init(void *);
void* fn_1_E4D1C();
#pragma cplusplus on
extern "C" void SeasonScreen_Init(void *);
#pragma cplusplus reset
extern void SeasonScreen_Build(void *);
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern MenuCallback lbl_1_data_159A40[];

extern void SeasonScreen_UpdateSceneAudio(void *);
typedef struct Unk54CB10 { s32 v[3]; } Unk54CB10;

void SeasonScreen_Build(void *);
extern void *PlayerTable_GetById(u32);
extern u8 PackedPlayer_GetMainPosition(void *);
/* What DraftScoutingText_EvaluatePlayer finds out about a player's abilities. */
extern void *Roster_GetManager(void);
extern s32 Roster_FindPlayer(void *, u32);

extern void __destroy_arr(void *, void *, int, int);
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
void ReleaseMenu_RefreshReleaseRows(void *);
extern void CursorFrame_SetSizeKind(void *, int);
s32 Screen_GetLayer(void *, s32);

extern void *SeasonScreen_Destroy(void *, s32);
s32 SeasonScreen_AreFilesReady(void *);
#pragma cplusplus on
extern "C" void SeasonScreen_Build(void *);
extern "C" void Screen_AddTitle(void *, s32, s32);
#pragma cplusplus reset

_1_649724(void *, Unk54CB10);
#pragma cplusplus on
extern "C" void SeasonLayout_GetIntegerBounds(void *, s32, s32, s32);
#pragma cplusplus reset

void ListCursor_InitLine(void *, int, int, int);

s32 Input_IsDeletePressed(s32);

extern void ScrollList_SetCount(void *, s32, s32);
extern void MessageWindow_SetText(void *, void *, s32);

void SeasonScreen_Build(void *);
void Screen_AddTitle(void *, s32, s32);
#pragma cplusplus on
/* The options list cursor (scene 0x12D, +0x2DF0): vf38 says whether the row under it changed. */
extern "C" s32 Menu_IsButtonDisabled(void *);
extern "C" s32 TabbedScrollList_GetHeaderIndex(void *);
#pragma cplusplus reset

#pragma cplusplus on
extern "C" {
void ScrollList_SetCount(void *, s32, s32);
}
#pragma cplusplus reset

s32 TabbedScrollList_GetHeaderIndex(void *);

void SeasonLayout_GetPicturePosition(void *, s32, s32);
void Pane_SetPos(void *, void *);
void *SeasonButton_New(void *, s32);
void SeasonLayout_GetIntegerBounds(void *, s32, s32, s32);
s32 Rect_GetWidth(void *);

extern void MenuScreen_BuildBackground(void *);
extern void MenuScreen_BuildParts(void *);
extern void MenuScreen_HideSheet(void *);
extern void MenuScreen_OpenSheet(void *);
extern void MenuScreen_ShowSheet(void *);
extern void ReleaseMenu_Build(void *arg0);
extern void *ReleaseMenu_Destroy(void *arg0, int arg1);
extern void ReleaseMenu_Refresh(u8 *arg0);
extern void ReleaseMenu_Release(u8 *arg0);
extern void ReleaseMenu_RequestFiles(void *arg0);
extern void ReleaseMenu_StartEnter(u8 *arg0);
extern void ReleaseMenu_StartLeave(u8 *arg0);
#pragma cplusplus on
extern "C" void ReleaseMenu_Update(struct Ptmf655A20 *arg0);
#pragma cplusplus reset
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
extern void ReleaseMenu_HandleListInput(u8 *arg0);
extern void ReleaseMenu_WaitWarningClosed(u8 *arg0);
#pragma cplusplus on
extern "C" void SeasonScreen_Init(void *);
extern "C" void SeasonScreen_FinishWithSound(void *, s32, s32);
extern "C" void Screen_AddTitle(void *, s32, s32);
extern "C" s32 Screen_GetLayer(void *, s32);
extern "C" void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern "C" void Pane_SetPos(void *, void *);
extern "C" void ScrollList_SetCursorStill(void *, int);
extern "C" s32 Input_IsDeletePressed(s32);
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
extern s32 Input_IsDeletePressed(s32);
extern s32 Input_IsHelpPressed(void);
extern void SeasonScreen_OpenHelpOverlay(void *);

#pragma dont_inline on
#pragma use_lmw_stmw on
extern s32 Roster_CountPlayers(void *);
extern u32 fn_1_107A00(void *, s32, s32);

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

void Screen_Update(void *);

s32 Screen_GetLayer(void *, s32);

#undef self

extern u32 fn_1_107A00(void *, s32, s32);
extern void *memset(void *, int, u32);
#pragma cplusplus on
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
extern "C" s32 Input_IsDataPressed(void *);
extern "C" s32 Input_IsHelpPressed(void);
extern "C" void SeasonScreen_OpenHelpOverlay(void *);
extern "C" s32 PlayerCard_ShowById(void *, u16);
#undef p
#pragma cplusplus reset

/* Opens the player release screen. */
#pragma dont_inline reset
void ReleaseMenu_New(void *arg0) {
    void *p = Memory_New(0x30D0);
    void *q = p ? ReleaseMenu_Create(p) : p;
    if (q != 0) {
        Task_Start(q, arg0, -1);
    }
}

typedef struct ReleaseMenu {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0x2B94];
    /* 2B98 */ u8 obj2B98[0xC];
    /* 2BA4 */ int unk2BA4;
    /* 2BA8 */ u8 obj2BA8[0xDA];
    /* 2C82 */ u16 unk2C82;
    /* 2C84 */ u8 pad2C84[0xC];
    /* 2C90 */ u32 unk2C90;
    /* 2C94 */ u8 unk2C94;
    /* 2C95 */ u8 pad2C95[0x40B];
    /* 30A0 */ s32 unk30A0;
    /* 30A4 */ s32 unk30A4;
    /* 30A8 */ s32 unk30A8;
    /* 30AC */ u8 obj30AC[0x4];
    /* 30B0 */ void *unk30B0;
    /* 30B4 */ void *unk30B4;
    /* 30B8 */ void *unk30B8;
    /* 30BC */ void *unk30BC;
    /* 30C0 */ void *unk30C0;
} ReleaseMenu;
/* Prepares the player release screen. */
void *ReleaseMenu_Create(void *arg0) {
    SeasonScreen_Create(arg0);
    ((ReleaseMenu *)arg0)->vtable = ((u8 *)lbl_1_data_159A40);
    ((ReleaseMenu *)arg0)->unk2BA4 = -1;
    __construct_array(((ReleaseMenu *)arg0)->obj2BA8, ListCursor_Create, ListCursor_Destroy, 0x6C, 2);
    *(int *)((u8 *)&((ReleaseMenu *)arg0)->unk30B4) = 0;
    *(int *)((u8 *)&((ReleaseMenu *)arg0)->unk30B8) = 0;
    *(int *)((u8 *)&((ReleaseMenu *)arg0)->unk30BC) = 0;
    *(int *)((u8 *)&((ReleaseMenu *)arg0)->unk30C0) = 0;
    memset(((ReleaseMenu *)arg0)->obj30AC, 0, 8);
    return arg0;
}

extern void Roster_RefreshCurrentTeam(s32);

/* Cleans up the player release screen. */
void *ReleaseMenu_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        ((ReleaseMenu *)arg0)->vtable = ((u8 *)lbl_1_data_159A40);
        Roster_RefreshCurrentTeam(3);
        __destroy_arr(((ReleaseMenu *)arg0)->obj2BA8, ListCursor_Destroy, 0x6C, 2);
        SeasonScreen_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
/* Clears the controls from the player release screen. */
extern "C" void ReleaseMenu_Release(u8 *arg0) {
    s32 i;
    fn_1_E4D1C(arg0);
    for (i = 0; i < 2; i++) {
        if (*(Obj657618 * *)((u8 *)&((ReleaseMenu *)arg0)->vtable + i * 4 + OFFSET_OF(ReleaseMenu, obj30AC)) != 0) {
            delete *(Obj657618 **)((u8 *)&((ReleaseMenu *)arg0)->vtable + i * 4 + OFFSET_OF(ReleaseMenu, obj30AC));
            *(Obj657618 * *)((u8 *)&((ReleaseMenu *)arg0)->vtable + i * 4 + OFFSET_OF(ReleaseMenu, obj30AC)) = 0;
        }
    }
    if (((Obj657618 *)((ReleaseMenu *)arg0)->unk30B8) != 0) {
        delete ((Obj657618 *)((ReleaseMenu *)arg0)->unk30B8);
        *(Obj657618 **)((u8 *)&((ReleaseMenu *)arg0)->unk30B8) = 0;
    }
    if (((Obj657618 *)((ReleaseMenu *)arg0)->unk30BC) != 0) {
        delete ((Obj657618 *)((ReleaseMenu *)arg0)->unk30BC);
        *(Obj657618 **)((u8 *)&((ReleaseMenu *)arg0)->unk30BC) = 0;
    }
    if (((Obj657618 *)((ReleaseMenu *)arg0)->unk30C0) != 0) {
        delete ((Obj657618 *)((ReleaseMenu *)arg0)->unk30C0);
        *(Obj657618 **)((u8 *)&((ReleaseMenu *)arg0)->unk30C0) = 0;
    }
}

/* Starts the entrance to the player release screen. */
extern "C" void ReleaseMenu_StartEnter(u8 *arg0) {
    fn_1_14348(arg0);
    (((VObj64B *)((ReleaseMenu *)arg0)->unk30BC))->vf10(0);
}

/* Refreshes the player release screen. */
extern "C" void ReleaseMenu_Refresh(u8 *arg0) {
    SeasonScreen_Refresh(arg0);
    (((VObj64B *)((ReleaseMenu *)arg0)->unk30BC))->vf10(1);
}

/* Starts leaving the player release screen. */
extern "C" void ReleaseMenu_StartLeave(u8 *arg0) {
    fn_1_17308(arg0);
    (((VObj64B *)((ReleaseMenu *)arg0)->unk30BC))->vf10(0);
}
#pragma cplusplus reset

const s32 lbl_1_rodata_402D0[4] = { FILE_season_release, FILE_season_sub_infomation, 0, 0 };

/* Loads the resources for the player release screen. */
void ReleaseMenu_RequestFiles(void *arg0) {
    fn_1_230268(arg0);
    Scene_SetFiles(Scene_GetManager(), ((u8 *)lbl_1_rodata_402D0), 1);
}

extern void ReleaseMenu_BuildParts(void *);
extern void ReleaseMenu_FillList(void *);
extern void ReleaseMenu_SetStep(void *, int);
extern u32 lbl_1_data_159A28[];
extern void ScrollList_SetCursorStill(void *, int);

#pragma cplusplus on
struct V65C97C { virtual void vf08(u32); };
#pragma cplusplus reset
extern struct V65C97C *Season_GetPlayerForgetter(void);
extern void Roster_DeletePlayer(void *, u16);
extern void Finance_AddExpense(s32, s32);
extern void Roster_SendToFreeAgents(void *, s32, s32);

/* Sets up the player release list and its controls. */
void ReleaseMenu_Build(void *arg0) {
    SeasonScreen_Build(arg0);
    Screen_AddTitle(arg0, FILE_season_release, (*(u32 *)lbl_1_data_159A28));
    ReleaseMenu_BuildParts(arg0);
    ReleaseMenu_FillList(arg0);
    ReleaseMenu_SetStep(arg0, 0);
}

#pragma cplusplus on
/* Updates the player release screen. */
extern "C" void ReleaseMenu_Update(Ptmf655A20 *arg0) {
    Screen_Update(arg0);
    (arg0->*(arg0->pmf))();
}
#pragma cplusplus reset

void ReleaseMenu_InstallStepMethod(void *arg0, Unk435214 arg1);

#pragma dont_inline on
__declspec(section ".rodata") void * lbl_1_rodata_402E0[6] = {
    0, (void *)0xffffffff, (void *)ReleaseMenu_HandleListInput, 0, (void *)0xffffffff, (void *)ReleaseMenu_WaitWarningClosed
};

void ReleaseMenu_SetStep(void *arg0, int arg1) {
    Unk435214Tbl tbl;
    *(s32 *)&((ReleaseMenu *)arg0)->unk2BA4 = arg1;
    tbl = *(Unk435214Tbl *)((u8 *)lbl_1_rodata_402E0);
    ReleaseMenu_InstallStepMethod(arg0, tbl.e[arg1]);
}

void ReleaseMenu_InstallStepMethod(void *__restrict arg0, Unk435214 arg1) {
    Unk435214 *__restrict dst = (Unk435214 *)(((ReleaseMenu *)arg0)->obj2B98);
    Unk435214 *__restrict src = &arg1;
    dst->unk0 = src->unk0;
    dst->unk4 = src->unk4;
    dst->unk8 = src->unk8;
}

#pragma cplusplus on
struct Obj65C7E4 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual s32 vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual s32 vf64();
};
extern "C" u16 *ReleaseList_GetSelectedRow(void *);
extern "C" void ReleaseMenu_ShowReleaseWarning(u8 *);
extern "C" void ReleaseMenu_ApplyReleases(u8 *, int);
extern "C" void ReleaseMenu_ResetReleaseSelections(u8 *);
#pragma dont_inline reset

extern "C" void ReleaseMenu_HandleListInput(u8 *arg0) {
    s32 r;
    if (((Obj65C7E4 *)((ReleaseMenu *)arg0)->unk30B4)->vf64() != 0) {
        return;
    }
    if (Input_IsHelpPressed() != 0) {
        SeasonScreen_OpenHelpOverlay(arg0);
    } else if (Input_IsDeletePressed(0) != 0) {
        RosterPanel_ShowNextPage(((ReleaseMenu *)arg0)->unk30C0);
    } else if (((Obj65C7E4 *)((ReleaseMenu *)arg0)->unk30B4)->vf38() != 0) {
        if (Input_IsAcceptPressed(0) != 0) {
            ReleaseMenu_ShowReleaseWarning(arg0);
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
        } else if (Input_IsDataPressed(0) != 0) {
            PlayerCard_ShowById(arg0, ReleaseList_GetSelectedRow(((ReleaseMenu *)arg0)->unk30B4)[1]);
        }
    } else {
        r = ((s32 (*)(void *))TabbedScrollList_GetHeaderIndex)(((ReleaseMenu *)arg0)->unk30B4);
        if (r == 0) {
            if (Input_IsAcceptPressed(0) != 0) {
                ReleaseMenu_ApplyReleases(arg0, 0);
                SeasonScreen_FinishWithSound(arg0, 1, 1);
            } else if (Input_IsCancelPressed(0) != 0) {
                SeasonScreen_FinishWithSound(arg0, 0, 1);
            }
        } else if (r == 1) {
            if (Input_IsAcceptPressed(0) != 0) {
                if (Menu_IsButtonDisabled(((ReleaseMenu *)arg0)->unk30B0) != 0) {
                    Sound_PlayEffect(Engine_GetSound(), 0x1003);
                } else {
                    ReleaseMenu_ResetReleaseSelections(arg0);
                    Sound_PlayEffect(Engine_GetSound(), 0x1002);
                }
            }
        }
    }
}

/* Processes the marked player releases and charges any release fees. */
extern "C" void ReleaseMenu_ApplyReleases(u8 *arg0, int arg1) {
    u8 *p;
    void *cur;
    int i;
    cur = Season_GetUserTeam();
    p = arg0;
    for (i = 0; i < ((ReleaseMenu *)arg0)->unk30A8; i++) {
        if (((ReleaseMenu *)p)->unk2C94 != 0) {
            u16 id = ((ReleaseMenu *)p)->unk2C82;
            if (arg1 != 0) {
                Season_GetPlayerForgetter()->vf08(id);
                Roster_DeletePlayer(Roster_GetManager(), id);
            } else {
                s32 r = Roster_FindPlayer(cur, id);
                Finance_AddExpense(7, ((ReleaseMenu *)p)->unk2C90);
                Roster_SendToFreeAgents(Roster_GetManager(), (s32)cur, (u32)((u16)r));
            }
        }
        p += 0x18;
    }
}
#pragma cplusplus reset
s32 ReleaseMenu_CheckMinimumPositionCounts(u8 *);
s32 fn_1_591B18(void *);

/* Shows a warning when the selected player cannot be released. */
void ReleaseMenu_ShowReleaseWarning(u8 *p) {
    u8 *e;
    u16 code;
    s32 ok = 1;
    s32 r;
    e = (u8 *)ReleaseList_GetSelectedRow(((ReleaseMenu *)p)->unk30B4);
    code = *(u16 *)(e + 2);
    r = ReleaseMenu_CheckMinimumPositionCounts(p);
    if (r == 1) {
        MessageWindow_SetText(((ReleaseMenu *)p)->unk30B8, Text_GetSeasonText(0x1A, 0), 1);
    } else if (r == 2) {
        MessageWindow_SetText(((ReleaseMenu *)p)->unk30B8, Text_GetSeasonText(0x1A, 1), 1);
    } else if (TradeOffer_HasPlayer((s32)code) != 0) {
        MessageWindow_SetText(((ReleaseMenu *)p)->unk30B8, Text_GetSeasonText(0x1A, 2), 1);
    } else if (fn_1_591B18((void *)code) != 0) {
        MessageWindow_SetText(((ReleaseMenu *)p)->unk30B8, Text_GetSeasonText(0x1A, 3), 1);
    } else {
        ((ReleaseMenu *)p)->unk30A0 -= *(s32 *)(e + 0xC);
        ((ReleaseMenu *)p)->unk30A4 -= *(s32 *)(e + 0x10);
        ((u8 *)ReleaseList_GetSelectedRow(((ReleaseMenu *)p)->unk30B4))[0x14] = 1;
        ReleaseMenu_RefreshReleaseRows(p);
        ok = 0;
    }
    if (ok != 0) {
        MessageWindow_Open(((ReleaseMenu *)p)->unk30B8, 1, 1);
        ScrollList_SetCursorStill(((ReleaseMenu *)p)->unk30B4, 1);
        ReleaseMenu_SetStep(p, 1);
    }
}

void ReleaseMenu_WaitWarningClosed(u8 *arg0) {
    if (Window_IsMoving(((ReleaseMenu *)arg0)->unk30B8) == 0) {
        ScrollList_SetCursorStill(((ReleaseMenu *)arg0)->unk30B4, 0);
        ReleaseMenu_SetStep(arg0, 0);
    }
}

/* Checks whether releasing a player would leave too few pitchers or fielders. */
s32 ReleaseMenu_CheckMinimumPositionCounts(u8 *p) {
    void *ReleaseList_GetRowCount(u8 *arg0);
    u16 code = ReleaseList_GetSelectedRow(((ReleaseMenu *)p)->unk30B4)[1];
    u8 flag = *(u8 *)ReleaseList_GetSelectedRow(((ReleaseMenu *)p)->unk30B4);
    u8 kind = PackedPlayer_GetMainPosition(PlayerTable_GetById(code));
    s32 n = (s32)ReleaseList_GetRowCount(((u8 *)((ReleaseMenu *)p)->unk30B4));
    s32 a = 0;
    s32 b = 0;
    s32 i;
    for (i = 0; i < n; i++) {
        u8 *e = (u8 *)ReleaseList_GetRow(((u8 *)((ReleaseMenu *)p)->unk30B4), i);
        if (e[0] == 0) {
            s32 x = PackedPlayer_GetMainPosition(PlayerTable_GetById(*(u16 *)(e + 2))) == 1;
            if (x) a++;
            if (!x) b++;
        }
    }
    if (kind == 1 && a <= 1 && flag == 0) return 1;
    if (kind != 1 && b <= 9 && flag == 0) return 2;
    return 0;
}

void *ReleaseList_GetRowCount(u8 *arg0) {
    return *(void **)(arg0 + 0xEC4);
}
#pragma cplusplus on
extern "C" void ReleaseMenu_RefreshConfirmButton(u8 *arg0);

class V65CD18 { public:
    virtual void vf8();
    virtual void vfC();
    virtual void vf10();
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
    virtual void vf70();
};

struct I65CD18 { u16 x0, x2; u8 p4[0x10]; u8 x14; u8 p15[3]; };

struct S65CD18 { u8 p0[0x2C80]; I65CD18 item[44]; u8 p30A0_[0x30A0 - 0x2C80 - 44 * 0x18]; s32 payroll, money, count; u8 p30AC[8]; V65CD18 *playerList; u8 p30B8[8]; void *rosterPanel; };
extern "C" void ReleaseList_AddRow(void *, void *);

#pragma opt_lifetimes off
#pragma dont_inline off
static inline bool E65CD18(u16 v, s32 k) { extern u32 PlayerTable_GetMainPosition(u16); return (u8)PlayerTable_GetMainPosition(v) == k; }

/* Refreshes the release list after the player changes the filters or marked players. */
extern "C" void ReleaseMenu_RefreshReleaseRows(void *arg0) {
    s32 n; s32 i; s32 k; s32 a, b, j;
    S65CD18 *self = (S65CD18 *)arg0;
    self->playerList->vf70();
    n = 0;
    for (i = 0; i < self->count; i++) {
        if (self->item[i].x14 == 0) {
            ReleaseList_AddRow(self->playerList, &self->item[i]);
            n++;
        }
    }
    ScrollList_SetCount(self->playerList, n != 0 ? n : 1, -1);
    i = 0;
    n = 0;
    for (k = 0; k < 9; k++) {
        a = 0;
        b = 0;
        for (j = 0; j < self->count; j++) {
            if (E65CD18(self->item[j].x2, k + 1)) {
                if (self->item[j].x14 == 0) { a++; i++; }
                else { b++; n++; }
            }
        }
        RosterPanel_SetCellValue(self->rosterPanel, 0, k, a);
        RosterPanel_SetCellValue(self->rosterPanel, 1, k, b);
    }
    RosterPanel_SetCellValue(self->rosterPanel, 0, 9, i);
    RosterPanel_SetCellValue(self->rosterPanel, 1, 9, n);
    RosterPanel_SetCellValue(self->rosterPanel, 2, 0, self->payroll);
    RosterPanel_SetCellValue(self->rosterPanel, 2, 2, self->money);
    ReleaseMenu_RefreshConfirmButton((u8 *)self);
}
#pragma cplusplus reset

/* Enables confirmation when at least one player is marked for release. */
#pragma dont_inline reset
#pragma opt_lifetimes reset
void ReleaseMenu_RefreshConfirmButton(u8 *arg0) {
    int i;
    int flag = 1;
    u8 *p = arg0;
    for (i = 0; i < ((ReleaseMenu *)arg0)->unk30A8; i++) {
        if (((ReleaseMenu *)p)->unk2C94 != 0) {
            flag = 0;
        }
        p += 0x18;
    }
    Menu_SetButtonDisabled(((ReleaseMenu *)arg0)->unk30B0, flag);
}

/* Clears all release selections and refreshes starting budget values. */
#pragma optimize_for_size on
void ReleaseMenu_ResetReleaseSelections(u8 *arg0) {
    u8 *p = arg0;
    int i;
    for (i = 0; i < ((ReleaseMenu *)arg0)->unk30A8; i++) {
        ((ReleaseMenu *)p)->unk2C94 = 0;
        p += 0x18;
    }
    ((ReleaseMenu *)arg0)->unk30A4 = Finance_GetMoney();
    ((ReleaseMenu *)arg0)->unk30A0 = Finance_CalcPayroll();
    ReleaseMenu_RefreshReleaseRows(arg0);
}
#pragma cplusplus on
extern "C" void *RosterPanel_New(void *);

extern "C" void ReleaseMenu_BuildParts(void *arg0) {
    Tbl159A28 *tbl = (Tbl159A28 *)&(*(u32 *)lbl_1_data_159A28);
    Scr65CF58 *p;
    s32 *src;
    s32 i;
    Scr65CF58 *self = (Scr65CF58 *)arg0;
    f32 pos0[4] __attribute__((aligned(16)));
    f32 pos1[4] __attribute__((aligned(16)));
    f32 pos2[4] __attribute__((aligned(16)));
    p = self;
    src = tbl->buttonPos;
    for (i = 0; i < 2; i++) {
        p->buttons[0] = SeasonButton_New((void *)Screen_GetLayer(self, 0xC), i);
        Pane_SetRoot(p->buttons[0], 0);
        SeasonLayout_GetPicturePosition(pos0, FILE_season_release, *src);
        Pane_SetPos(p->buttons[0], pos0);
        p = (Scr65CF58 *)((u8 *)p + 4);
        src++;
    }
    self->rosterPanel = RosterPanel_New((void *)Screen_GetLayer(self, 9));
    Pane_SetRoot(self->rosterPanel, 0);
    RosterPanel_SetMode(self->rosterPanel, 0);
    SeasonLayout_GetPicturePosition(pos1, FILE_season_release, tbl->rosterPanelPos);
    Pane_SetPos(self->rosterPanel, pos1);
    self->playerList = (VObj65CF58 *)ReleaseList_New(self, (void *)Screen_GetLayer(self, 9));
    SeasonLayout_GetPicturePosition(pos2, FILE_season_release, tbl->playerListPos);
    self->playerList->vf28(pos2);
    self->cursorFrame = CursorFrame_New((void *)Screen_GetLayer(self, 0xC), 0);
    Pane_SetRoot(self->cursorFrame, 0);
    CursorFrame_SetSizeKind(self->cursorFrame, 6);
    self->messageWindow = MessageWindow_New((void *)Screen_GetLayer(self, 0xD), 1, 5);
    Pane_SetRoot(self->messageWindow, 0);
}
extern "C" s32 Contract_GetYearsWithTeam(void *);
extern "C" u8 Roster_GetSlotLevel(void *);
struct V65D0CC { f32 x, y, z, w; } __attribute__((aligned(16)));

struct P65D0CC { bool flag; u8 pad1; u16 id; u32 a; u32 b; u32 c; void *d; u8 e; u8 pad2[3]; };

struct S65D0CC { u8 pad0[0x2BA8]; u8 m2BA8[0xD8]; P65D0CC list[44]; s32 payroll; s32 money; s32 n30A8; u8 pad4[8]; void *playerList; void *messageWindow; void *cursorFrame; };
#pragma optimize_for_size reset

#pragma ppc_iro_level 1
#pragma global_optimizer off
static inline bool is65D0CC(u8 x) { if (x == 2) { return true; } else { return false; } }
extern "C" void TabbedScrollList_InitHeader(void *, void *, void *, void *, s32, s32, s32);
extern "C" s32 Contract_CalcReleaseCost(void *);
extern "C" s32 Contract_GetYears(void *);
extern "C" void RosterSort_SortIdsByLevel(u16 *, s32, void *);

u32 lbl_1_data_159A28[4] = { 0x400000D4, 0x4000004C, 0x40000040, 0 };

/* Lists the players of the user's team who can be released, with level, salary and years left. */
extern "C" void ReleaseMenu_FillList(void *self_) {
    static s32 tbl[2] = { 0x40000044, 0x40000048 };
    s32 j;
    S65D0CC *self = (S65D0CC *)self_;
    void *obj;
    s32 i;
    u16 ids[44];
    self->money = Finance_GetMoney();
    self->payroll = Finance_CalcPayroll();
    ListCursor_InitLine(self->m2BA8, 2, 1, 0);
    V65D0CC a, b, c, d, e;
    Math_ClearVec4(&a);
    Math_ClearVec4(&b);
    SeasonLayout_GetIntegerBounds(&c, FILE_season_release, tbl[0], tbl[1]);
    a.x = (f32)Rect_GetWidth(&c);
    a.y = 0.0f;
    SeasonLayout_GetPicturePosition(&d, FILE_season_release, tbl[0]);
    b.x = d.x;
    SeasonLayout_GetPicturePosition(&e, FILE_season_release, tbl[0]);
    b.y = e.y;
    TabbedScrollList_InitHeader(self->playerList, self->cursorFrame, &b, &a, 2, 0, 0);
    obj = Season_GetUserTeam();
    self->n30A8 = Roster_CountPlayers(obj);
    for (i = 0; i < self->n30A8; i++) ids[i] = fn_1_107A00(obj, i, 0x2C);
    RosterSort_SortIdsByLevel(ids, self->n30A8, obj);
    for (j = 0; j < self->n30A8; j++) {
        self->list[j].flag = is65D0CC(Roster_GetSlotLevel(Roster_GetPlayerSlot((void *)ids[j])));
        self->list[j].id = ids[j];
        self->list[j].a = (u8)Contract_GetYearsWithTeam((void *)ids[j]);
        self->list[j].b = (u8)((int (*)(u32))Contract_GetYears)(ids[j]);
        self->list[j].c = (u16)Contract_GetSalary(ids[j]);
        self->list[j].d = ((void *(*)(u32))Contract_CalcReleaseCost)(ids[j]);
        self->list[j].e = 0;
    }
    ReleaseMenu_RefreshReleaseRows(self);
}
#pragma cplusplus reset

MenuCallback lbl_1_data_159A40[96] = {
    0, 0, (MenuCallback)ReleaseMenu_Destroy, (MenuCallback)UpdateTask_TryCast, (MenuCallback)Screen_ForgetChild,
    (MenuCallback)Screen_RunState, (MenuCallback)ReleaseMenu_Release, (MenuCallback)SeasonScreen_Init,
    (MenuCallback)SeasonScreen_AreFilesReady, (MenuCallback)ReleaseMenu_RequestFiles,
    (MenuCallback)Screen_WaitFiles, (MenuCallback)Screen_StartBuild, (MenuCallback)ReleaseMenu_Build,
    (MenuCallback)Screen_UpdateEnter, (MenuCallback)ReleaseMenu_Update,
    (MenuCallback)SeasonScreen_UpdateLeave, (MenuCallback)ScreenBase_UpdateDone, (MenuCallback)ScreenBase_UpdateExtraState,
    (MenuCallback)Screen_UpdateSheet, (MenuCallback)Screen_EndSheet,
    (MenuCallback)SeasonScreen_UpdateHelpOverlay, (MenuCallback)Screen_UpdateHide, (MenuCallback)fn_1_230DD0,
    (MenuCallback)Screen_UpdateReturn, (MenuCallback)SeasonScreen_FinishPictureBuild,
    (MenuCallback)MenuScreen_OpenSheet, (MenuCallback)MenuScreen_ShowSheet,
    (MenuCallback)MenuScreen_HideSheet, (MenuCallback)Screen_ShowMainLayers, (MenuCallback)Screen_Suspend,
    (MenuCallback)Screen_Resume, (MenuCallback)ScreenBase_OnSuspend, (MenuCallback)ScreenBase_OnResume,
    (MenuCallback)ReleaseMenu_StartEnter, (MenuCallback)fn_1_14344, (MenuCallback)ReleaseMenu_Refresh,
    (MenuCallback)Screen_StartSlideIn, (MenuCallback)fn_1_14340, (MenuCallback)fn_1_1433C,
    (MenuCallback)Screen_IsEnterOver, (MenuCallback)ReleaseMenu_StartLeave, (MenuCallback)fn_1_14338,
    (MenuCallback)fn_1_14334, (MenuCallback)Screen_StartSlideOut, (MenuCallback)fn_1_14330,
    (MenuCallback)Screen_IsLeaveOver, (MenuCallback)fn_1_14328, (MenuCallback)Screen_GoBack,
    (MenuCallback)Screen_SetNextScene, (MenuCallback)fn_1_14320, (MenuCallback)Screen_GoToNextScene,
    (MenuCallback)fn_1_1431C, (MenuCallback)fn_1_10CA0, (MenuCallback)MenuScreen_BuildBackground,
    (MenuCallback)MenuScreen_BuildParts, (MenuCallback)SeasonScreen_UpdateSceneAudio, (MenuCallback)fn_1_34748,
    (MenuCallback)SeasonScreen_BuildSceneHelp, (MenuCallback)SeasonScreen_HasSceneHelpMode,
    (MenuCallback)SeasonScreen_GetSceneHelpMode, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
};
#pragma ppc_iro_level reset
#pragma use_lmw_stmw reset
#pragma global_optimizer reset
