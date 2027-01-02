/* SeasonOptions, SeasonOptionsMenu and SeasonOptionsRowHolder. Code from 0x64F41C to 0x6528C4 of ovl_main. */
#include "common.h"
#include "game/season/option_row_data.h"
#include "game/roster/offset_of.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/season/types.h"
#include "game/season/menu/types.h"
#include "game/screen.h"
#include "engine/sound/sound.h"
#include "engine/scene/node.h"
#include "engine/2d/update_task.h"
#include "engine/system/engine.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/match/hud/pitching_practice_panel.h"
#include "engine/2d/quad.h"
#include "engine/gfx/movie.h"
#include "engine/math/math.h"
#include "engine/system/scene.h"
#include "game/arrange/batting_order_menu.h"
#include "game/arrange/pitcher_role_menu.h"
#include "game/arrange/pitcher_select_menu.h"
#include "game/league/league_flow.h"
#include "game/life/life_items_menu.h"
#include "game/life/life_trait_panel.h"
#include "game/menu/keyboard_screen.h"
#include "game/roster/batting_record_panel.h"
#include "game/roster/player_card.h"
#include "game/season/day_simulator.h"
#include "game/season/decline.h"
#include "game/season/expansion_roster_lists.h"
#include "game/season/menu/ability_search_menu.h"
#include "game/season/menu/league_records_menu.h"
#include "game/season/menu/renewal_menu.h"
#include "game/season/menu/player_search_results_menu.h"
#include "game/season/menu/season_help_panel.h"
#include "game/season/menu/season_name_search_menu.h"
#include "game/season/menu/season_player_search_menu.h"
#include "game/season/menu/season_team_picker.h"
#include "game/season/menu/year_stats_menu.h"
#include "game/season/message_queue.h"
#include "game/season/season_dates.h"
#include "game/season/season_mode_data.h"
#include "game/season/season_mode_task.h"
#include "game/season/team_growth_sources.h"
#include "game/season/team_score_list.h"
#include "game/season/ui/growth_row_group.h"
#include "game/season/ui/leader_snapshot.h"
#include "game/season/ui/offer_dialog.h"
#include "game/season/ui/player_move_list.h"
#include "game/season/ui/season_animated_picture.h"
#include "game/season/ui/season_division_panel.h"
#include "game/season/ui/season_own_part_panel.h"
#include "game/season/ui/season_register_header.h"
#include "game/season/ui/season_register_panel.h"
#include "game/season/ui/season_release_list.h"
#include "game/season/ui/travel_map.h"
#include "game/ui/levels_menu.h"
#include "game/ui/message_window.h"
#include "game/ui/panel.h"
#include "game/ui/points_screen.h"
#include "game/ui/stretch_frame.h"
#include "game/ui/talk_log.h"
#include "engine/2d/picture_group.h"
#include "game/match/menu/batter_stats_panel.h"
#include "game/roster/player_sheet.h"
#include "game/season/injuries_and_player_worth.h"
#include "game/season/season_practice.h"
#include "game/season/ui/finance_graph.h"
#include "game/season/ui/roster_panel.h"
#include "game/ui/batter_grade_row.h"
#include "game/ui/text_window.h"
#include "game/arrange/original_team_menu.h"
#include "game/arrange/team_name_mark_menu.h"
#include "game/edit/pitch_name_keyboard.h"
#include "game/life/life_menu.h"
#include "game/life/life_position_panel.h"
#include "game/match/game_root.h"
#include "game/roster/player_pack.h"
#include "game/season/menu/season_growth_menu.h"
#include "game/season/schedule_maker.h"
#include "game/season/search_session_and_feats.h"
#include "game/season/season_match_bonus.h"
#include "game/season/ui/season_change_gauge.h"
#include "game/season/ui/season_picture.h"
#include "game/season/ui/speech_balloon.h"

typedef void (*MenuCallback)(void);

/* SeasonSetupMenu_RefreshSetupCursor's message ids (.data+0x15B7B8); first in .data so they are reached from its base. */

/* Options screen (scene 0x12D): its option values, 3 tabs (Game Setup, Controller Setup, Season Settings) x up
   to 18 rows, as shown and as they were when the screen opened, and where each row's help messages start. */

/* One tab of option values (2 columns x 9 rows), copied as a whole. */
/* Controller Setup value names per controller: [value][row] (3 = the value as it is). */
extern s32 lbl_1_data_158288[4][17];
/* Declared further down the file; the options screen builder (SeasonOptionsMenu_BuildParts) calls them first. */
extern int ScrollListBase_GetIndex();
#define VCALL670C34(o, off) ((*(int (**)(void *))(*(u8 **)(o) + (off)))(o))
s32 OptionRow_IsLocked(void *);
#pragma cplusplus on
extern "C" void CursorFrame_SetKind(void *, s32);
extern "C" void Screen_Update(void *);
struct Ptr68105CA { Del68105CA *p; inline ~Ptr68105CA() { if (p != 0) delete p; } };
struct Ptr68105CB { VObjDel44E4D4 *p; inline ~Ptr68105CB() { if (p != 0) delete p; } };
#pragma cplusplus reset

extern void *SeasonOptionsTabHolder_Destroy(void *, int);
extern void *SeasonOptionsRowHolder_Destroy(void *, int);
extern s32 Input_IsAcceptPressed(s32);
extern s32 SeasonOptions_IsWindOn(void);
extern u32 SeasonOptions_IsRainOn(void);
extern s32 SeasonOptions_AreInjuriesOn(void);
extern s32 SeasonOptions_AreErrorsOn(void);
extern s32 SeasonOptions_GetPitchSpeed(void);
extern s32 SeasonOptions_GetReplayAmount(void);
extern s32 SeasonOptions_IsMatchInfoHidden(void);
extern u8 SeasonOptions_GetCpuBattingLevel(void);
extern u8 SeasonOptions_GetCpuRunningLevel(void);
extern u8 SeasonOptions_GetCpuPitchingLevel(void);
extern u8 SeasonOptions_GetCpuFieldingLevel(void);
extern s32 SeasonOptions_GetCpuBattingCursor(void);
extern s32 SeasonOptions_GetCpuPitchCursor(void);
extern s32 SeasonOptions_GetCpuPitchMark(void);
extern s32 SeasonOptions_GetCpuPitchDisplay(void);
extern s32 SeasonOptions_IsCpuStrikeZoneHidden(void);
extern s32 SeasonOptions_IsCpuCatchMarkHidden(void);
extern void *SeasonScreen_Create(void *);
extern void __construct_array(void *, void *, void *, int, int);
/* lbl_1_data_15DF18 is six variables: start scale, end scale and frames of two animations */
extern double cos(double);
typedef struct Obj650D38 { u8 pad[0x2B98]; u32 a[18]; u32 b[17]; u32 pad2; u32 c[14]; u8 pad3[0x144]; u32 d[17]; } Obj650D38;
u32 SeasonOptionsMenu_ReadMatchOption(u32);
u32 SeasonOptionsMenu_ReadControlOption(u32);
u32 SeasonOptionsMenu_ReadSeasonRule(u32);
void SeasonOptionsMenu_WriteMatchOption(s32, u32);
void SeasonOptionsMenu_WriteControlOption(s32, u32);
void SeasonOptionsMenu_WriteSeasonRule(s32, u32);
void SeasonTradeOptions_CancelIneligibleOffers(void *);
extern s32 Input_IsCancelPressed(s32);
extern s32 Input_IsHelpPressed(void);
extern void SeasonScreen_OpenHelpOverlay(void *);
extern s32 SeasonOptions_IsConditionHidden(void);
extern void Menu_SetButtonDisabled(void *, int);
void SeasonOptionsMenu_SetState(void *, s32);
extern void Pane_SetPos(void *, void *);
extern void *Text_GetSeasonText(s32, s32);
extern void HelpBox_SetText(void *, void *);
extern __declspec(section ".rodata") s32 lbl_1_rodata_40178[];
#pragma cplusplus on
extern "C" s32 Input_IsNextTabPressed(s32);
extern "C" s32 Input_IsPreviousTabPressed(s32);
#pragma cplusplus reset
extern void SeasonScreen_Init(void *);
#pragma cplusplus on
class Unk64F690 {
public:
    char pad[0x2C74];
    void (Unk64F690::*cb)();
};
#pragma cplusplus reset
void* fn_1_E4D1C();
extern u32 Season_GetPlayStyle(void);
extern void *Season_GetCalendar(void);
#pragma cplusplus on
extern "C" void SeasonScreen_Init(void *);
#pragma cplusplus reset
#pragma cplusplus on
extern "C" VObj65D *CursorFrameHolder_Access(void *);
#pragma cplusplus reset
extern void *CursorFrameHolder_Destroy(void *, s32);
extern void *HelpBoxHolder_Destroy(void *, s32);
extern void SeasonScreen_Build(void *);
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);

extern void SeasonScreen_UpdateSceneAudio(void *);
#pragma cplusplus on
typedef void (Obj6813::*Obj6813Fn)();
#pragma cplusplus reset
void* fn_1_3041EC(void);
u32 SeasonOptions_ReadControlSlot2Field(void *p);
u32 SeasonOptions_ReadControlSlot3Field(void *p);
typedef struct Unk54CB10 { s32 v[3]; } Unk54CB10;

void CursorFrame_SetStill(void *, s32);
s32 PageArrows_GetIndex(void *);
void SeasonScreen_Build(void *);
extern s32 YesNoWindow_Add(void *, s32, s32, s32, s32);
extern void *PlayerTable_GetById(u32);
/* What DraftScoutingText_EvaluatePlayer finds out about a player's abilities. */
extern void *Roster_GetManager(void);
typedef struct UnkBits6522 { u32 b0 : 1; u32 b1 : 1; u32 b2 : 1; u32 b3 : 1; u32 b4 : 1; u32 rest : 27; } UnkBits6522;

extern void SeasonOptionsRowHolder_InitNull(void *);
extern void HelpBoxHolder_Init(void *, int);
extern void SeasonOptionsTabHolder_Init(int *, int);
extern MenuCallback lbl_1_data_15845C[];
extern void __destroy_arr(void *, void *, int, int);
extern s32 Season_CountTeams();
void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);
void fn_1_230268(void *);
void SeasonScreen_Refresh(void *);
void fn_1_14348(void *);
extern void *memset(void *, int, unsigned long);
void fn_1_17308(void *);

#define N_COLOR(n) (*(s32 *)((n) + 0x148))
#define N_PAR(n) (*(u8 **)((n) + 0x14C))
#define N_L(n) (*(u8 **)((n) + 0x150))
#define N_R(n) (*(u8 **)((n) + 0x154))

extern void *SeasonOptionsMenu_Create(void*);
extern void SeasonOptionsMenu_ApplySettings(void *);
extern void SeasonScreen_FinishWithSound(void *, s32, s32);
extern void *SeasonOptionsTabHolder_Get(void *);
extern void *SeasonOptionsRowHolder_Get(void *);
extern s32 Season_CanChangeOptions(void *);
extern void *Season_GetCalendar(void);
extern void Screen_Update(void *);
extern s32 Input_IsRumbleEnabled(s32);
void* SeasonOptions_GetData(void);
extern void *MenuButtonHolder_Access(void *);
extern void CursorFrame_SetSizeKind(void *, int);
s32 Screen_GetLayer(void *, s32);

extern void *SeasonScreen_Destroy(void *, s32);
s32 SeasonScreen_AreFilesReady(void *);
#pragma cplusplus on

/* split prep (SeasonOptionsMenu_Create): */

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void SeasonScreen_Build(void *);
extern "C" void Screen_AddTitle(void *, s32, s32);

#pragma cplusplus reset

_1_649724(void *, Unk54CB10);

#pragma cplusplus on
extern "C" void SeasonLayout_GetIntegerBounds(void *, s32, s32, s32);
extern "C" s32 Rect_GetHeight(void *);

#pragma cplusplus reset

#pragma cplusplus on
typedef void (Obj64A8B8::*Obj64A8B8Fn)();

#pragma cplusplus reset

s32 Input_IsDeletePressed(s32);

extern void ScrollList_SetCount(void *, s32, s32);

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

typedef struct SeasonOptionsMenu {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0x2C6C];
    /* 2C70 */ u8 obj2C70[0x4];
    /* 2C74 */ u8 obj2C74[0xC];
    /* 2C80 */ s32 unk2C80;
    /* 2C84 */ u8 obj2C84[0x168];
    /* 2DEC */ u8 unk2DEC;
    /* 2DED */ u8 pad2DED[0x3];
    /* 2DF0 */ void *unk2DF0;
    /* 2DF4 */ u8 obj2DF4[0x4];
    /* 2DF8 */ u8 obj2DF8[0x4];
    /* 2DFC */ u8 obj2DFC[0x4];
    /* 2E00 */ u8 obj2E00[0x4];
    /* 2E04 */ u8 obj2E04[0x4];
    /* 2E08 */ u8 obj2E08[0x4];
    /* 2E0C */ u8 obj2E0C[0x4];
    /* 2E10 */ u8 obj2E10[0x4];
    /* 2E14 */ u8 obj2E14[0x4];
    /* 2E18 */ u8 obj2E18[0x4];
    /* 2E1C */ u8 obj2E1C[0x2C];
    /* 2E48 */ u8 obj2E48[0x8];
    /* 2E50 */ u8 obj2E50[0x4];
} SeasonOptionsMenu;
/* Starts the Season options screen. */
void *SeasonOptionsMenu_Create(void *arg0) {
    SeasonScreen_Create(arg0);
    ((SeasonOptionsMenu *)arg0)->vtable = ((u8 *)lbl_1_data_15845C);
    YesNoWindowHolder_Init(((SeasonOptionsMenu *)arg0)->obj2C70, 0);
    ((SeasonOptionsMenu *)arg0)->unk2C80 = -1;
    ((SeasonOptionsMenu *)arg0)->unk2DEC = 0;
    *(s32 *)((u8 *)&((SeasonOptionsMenu *)arg0)->unk2DF0) = 0;
    __construct_array(((SeasonOptionsMenu *)arg0)->obj2DF4, CursorFrameHolder_InitNull, CursorFrameHolder_Destroy, 4, 2);
    __construct_array(((SeasonOptionsMenu *)arg0)->obj2DFC, MenuButtonHolder_InitNull, MenuButtonHolder_Destroy, 4, 2);
    SeasonOptionsTabHolder_Init((int *)(((SeasonOptionsMenu *)arg0)->obj2E04), 0);
    __construct_array(((SeasonOptionsMenu *)arg0)->obj2E08, SeasonOptionsRowHolder_InitNull, SeasonOptionsRowHolder_Destroy, 4, 0x12);
    HelpBoxHolder_Init(((SeasonOptionsMenu *)arg0)->obj2E50, 0);
    memset(((SeasonOptionsMenu *)arg0)->obj2C84, 0, 0x48);
    return arg0;
}
#pragma dont_inline reset

#pragma cplusplus on
struct VObj64F604 {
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
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(); virtual void vfC4();
    virtual void vfC8(); virtual void vfCC(); virtual void vfD0(); virtual void vfD4();
    virtual void vfD8(); virtual void vfDC(); virtual void vfE0(); virtual void vfE4();
    virtual void vfE8(); virtual void vfEC(); virtual void vfF0(); virtual void vfF4();
    virtual void vfF8();
};
#pragma cplusplus reset
extern f32 lbl_1_data_158280[];
void SeasonScreen_Build(void *);
void Screen_AddTitle(void *, s32, s32);
void SeasonOptionsMenu_BuildParts(void *);
void SeasonOptionsMenu_KeepOriginals(void *);
void SeasonOptionsMenu_FillTab(void *);
void SeasonOptionsMenu_ShowHelp(void *, s32);
void SeasonOptionsMenu_RefreshButtons(void *);
void SeasonOptionsMenu_SetState(void *, s32);
void SeasonOptionsMenu_InstallStepMethod(void *, struct Rod12 *);
void SeasonOptionsMenu_MoveCursor(u8 *);
void SeasonOptionsMenu_FinishApplyPrompt(u8 *);
#pragma cplusplus on
/* The options list cursor (scene 0x12D, +0x2DF0): vf38 says whether the row under it changed. */
#pragma cplusplus reset
void SeasonOptionsRowHolder_Init(int *, int);
void SeasonOptionsRowHolder_InitNull(void *arg0) {
    SeasonOptionsRowHolder_Init(arg0, 0);
}

#pragma dont_inline on
/* Cleans up the Season options. */
void *SeasonOptionsMenu_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        HelpBoxHolder_Destroy(((SeasonOptionsMenu *)arg0)->obj2E50, -1);
        __destroy_arr(((SeasonOptionsMenu *)arg0)->obj2E08, SeasonOptionsRowHolder_Destroy, 4, 0x12);
        SeasonOptionsTabHolder_Destroy(((SeasonOptionsMenu *)arg0)->obj2E04, -1);
        __destroy_arr(((SeasonOptionsMenu *)arg0)->obj2DFC, MenuButtonHolder_Destroy, 4, 2);
        __destroy_arr(((SeasonOptionsMenu *)arg0)->obj2DF4, CursorFrameHolder_Destroy, 4, 2);
        YesNoWindowHolder_Destroy(((SeasonOptionsMenu *)arg0)->obj2C70, -1);
        SeasonScreen_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma dont_inline reset

const s32 lbl_1_rodata_3FEB8[] = {FILE_season_option, 0};
/* Loads the Season options screen resources. */
void SeasonOptionsMenu_RequestFiles(void *arg0) {
    fn_1_230268(arg0);
    Scene_SetFiles(Scene_GetManager(), (void *)lbl_1_rodata_3FEB8, 1);
}

/* Builds the Season options screen and shows its first tab. */
void SeasonOptionsMenu_Build(void *arg0) {
    SeasonScreen_Build(arg0);
    Screen_AddTitle(arg0, FILE_season_option, (*(u32 *)lbl_1_data_158280));
    SeasonOptionsMenu_BuildParts(arg0);
    ((struct VObj64F604 *)arg0)->vfF4();
    SeasonOptionsMenu_KeepOriginals(arg0);
    SeasonOptionsMenu_FillTab(arg0);
    SeasonOptionsMenu_ShowHelp(arg0, 1);
    SeasonOptionsMenu_RefreshButtons(arg0);
    SeasonOptionsMenu_SetState(arg0, 0);
}

#pragma cplusplus on
/* One frame of the OPTIONS screen of Season. */
extern "C" void SeasonOptionsMenu_Update(Unk64F690 *arg0) {
    s32 r;
    if (PageArrows_GetIndex((void *)((s32)SeasonOptionsTabHolder_Get(((SeasonOptionsMenu *)arg0)->obj2E04))) == 1) {
        r = Input_IsRumbleEnabled(0) == 0;
        OptionsRow_SetLockIndicator(SeasonOptionsRowHolder_Get(((SeasonOptionsMenu *)arg0)->obj2E48), r);
    }
    Screen_Update(arg0);
    (arg0->*(arg0->cb))();
}
#pragma cplusplus reset

#pragma push
#pragma scheduling 750
/* Confirms the options screen and applies the displayed settings. */
s32 SeasonOptionsMenu_ConfirmAndApply(void *arg0) {
    SeasonScreen_FinishWithSound(arg0, 1, 1);
    SeasonOptionsMenu_ApplySettings(arg0);
    return 1;
}
#pragma pop
__declspec(section ".rodata") struct Rod12 lbl_1_rodata_3FEC0[2] = {
    {0, -1, (u32)SeasonOptionsMenu_MoveCursor},
    {0, -1, (u32)SeasonOptionsMenu_FinishApplyPrompt}
};

#pragma dont_inline on
/* Changes what the Season options screen does in each frame. */
void SeasonOptionsMenu_SetState(void *self, s32 idx) {
    struct Rod12 tbl[2];
    struct Rod12 v;
    ((SeasonOptionsMenu *)self)->unk2C80 = idx;
    tbl[0] = lbl_1_rodata_3FEC0[0];
    tbl[1] = lbl_1_rodata_3FEC0[1];
    v = tbl[idx];
    SeasonOptionsMenu_InstallStepMethod(self, &v);
}
#pragma dont_inline reset

/* Installs the behavior for the active step of the Season options. */
void SeasonOptionsMenu_InstallStepMethod(void *__restrict self, struct Rod12 *__restrict v) {
    struct Rod12 *__restrict dst = (struct Rod12 *)(((SeasonOptionsMenu *)self)->obj2C74);
    dst->a = v->a;
    dst->b = v->b;
    dst->c = v->c;
}
#pragma cplusplus on
extern "C" void SeasonOptionsMenu_RestoreOriginalValues(OptionsValues *p);
extern "C" s32 Menu_IsButtonDisabled(void *);
extern "C" s32 TabbedScrollList_GetHeaderIndex(void *);
extern "C" s32 OptionRow_GetValue(void *arg0);
extern "C" void SeasonOptionsMenu_ChangeValue(void *arg0);
struct V64F7E8 { virtual void v8(); virtual void vc(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual s32 v38(); virtual s32 v3c(); virtual void v40(); virtual void v44(); virtual void v48(); virtual s32 v4c(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c(); virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c(); virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c(); virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c(); virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c(); virtual void va0(); virtual void va4(); virtual void va8(); virtual void vac(); virtual void vb0(); virtual void vb4(); virtual void vb8(s32); };
/* Reads the buttons of the Season OPTIONS: changes tab, row and value, accepts or cancels. */
extern "C" void SeasonOptionsMenu_MoveCursor(u8 *self) {
    s32 m = (((V64F7E8 *)((SeasonOptionsMenu *)self)->unk2DF0))->v4c();
    if (m == 4 || m == 2) {
        SeasonOptionsMenu_ShowHelp(self, 1);
    } else if (m == 1) {
        SeasonOptionsMenu_ShowHelp(self, 0);
    } else if ((((V64F7E8 *)((SeasonOptionsMenu *)self)->unk2DF0))->v3c() == 0) {
        if (Input_IsNextTabPressed(0) != 0) {
            ((V64F7E8 *)SeasonOptionsTabHolder_Get(((SeasonOptionsMenu *)self)->obj2E04))->v48();
            SeasonOptionsMenu_FillTab(self);
        } else if (Input_IsPreviousTabPressed(0) != 0) {
            ((V64F7E8 *)SeasonOptionsTabHolder_Get(((SeasonOptionsMenu *)self)->obj2E04))->v44();
            SeasonOptionsMenu_FillTab(self);
        } else if (Input_IsHelpPressed() != 0) {
            SeasonScreen_OpenHelpOverlay(self);
        } else if ((((V64F7E8 *)((SeasonOptionsMenu *)self)->unk2DF0))->v38() != 0) {
            if (Input_IsAcceptPressed(0) != 0) {
                if (((s32 (*)(void *))SeasonOptionsMenu_ChangeValue)(self) != 0) {
                    Sound_PlayEffect(Engine_GetSound(), 0x1003);
                } else {
                    Sound_PlayEffect(Engine_GetSound(), 0x1001);
                }
            } else if (Input_IsDeletePressed(0) != 0) {
                s32 i = ((u32 (*)(void *))ScrollListBase_GetIndex)(((SeasonOptionsMenu *)self)->unk2DF0);
                if (((s32 (*)(void *))OptionsRow_PreviousValue)(SeasonOptionsRowHolder_Get(((SeasonOptionsMenu *)self)->obj2E08 + i * 4)) != 0) {
                    s32 row = ((s32 (*)(void *))PageArrows_GetIndex)(SeasonOptionsTabHolder_Get(((SeasonOptionsMenu *)self)->obj2E04));
                    s32 v = OptionRow_GetValue(SeasonOptionsRowHolder_Get(((SeasonOptionsMenu *)self)->obj2E08 + i * 4));
                    ((s32 *)(self + row * 0x48 + 0x2B98))[i] = v;
                    SeasonOptionsMenu_RefreshButtons(self);
                    SeasonOptionsMenu_ShowHelp(self, 0);
                    Sound_PlayEffect(Engine_GetSound(), 0x1001);
                }
            }
        } else {
            s32 n = ((s32 (*)(void *))TabbedScrollList_GetHeaderIndex)(((SeasonOptionsMenu *)self)->unk2DF0);
            if (n == 0) {
                if (Input_IsAcceptPressed(0) != 0) {
                    CursorFrame_SetStill((void *)CursorFrameHolder_Access(((SeasonOptionsMenu *)self)->obj2DF4), 1);
                    ((V64F7E8 *)self)->vb8(0);
                } else if (Input_IsCancelPressed(0) != 0) {
                    SeasonScreen_FinishWithSound(self, 0, 1);
                }
            } else if (n == 1) {
                if (Input_IsAcceptPressed(0) != 0) {
                    if (Menu_IsButtonDisabled(MenuButtonHolder_Access(((SeasonOptionsMenu *)self)->obj2E00)) != 0) {
                        Sound_PlayEffect(Engine_GetSound(), 0x1003);
                    } else {
                        ((void (*)(void *))SeasonOptionsMenu_RestoreOriginalValues)(self);
                        Sound_PlayEffect(Engine_GetSound(), 0x1002);
                    }
                }
            }
        }
    }
}
#pragma cplusplus reset

/* Reads the choice currently shown in an options row. */
s32 OptionRow_GetValue(void *arg0) {
    return ((OptionRow *)arg0)->value;
}

void Input_TestRumble(s32);
#pragma push
#pragma dont_inline on
/* Goes on to the next value of the option under the cursor and greys the options that depend on it. */
void SeasonOptionsMenu_ChangeValue(void *arg0) {
    u8 *self = arg0;
    OptionsValues *o = arg0;
    s32 tab;
    s32 row;
    u32 value;
    s32 j;
    s32 i;
    void **widget;
    tab = PageArrows_GetIndex((void *)SeasonOptionsTabHolder_Get(((SeasonOptionsMenu *)self)->obj2E04));
    row = ScrollListBase_GetIndex(*(s32 *)((u8 *)&((SeasonOptionsMenu *)self)->unk2DF0));
    if (tab == 1 && (u32)o->cur[tab][row] == 3) {
        for (i = 0; i < 17; i++) {
            o->padBackup[i] = o->cur[tab][i];
        }
    }
    widget = &o->rows[row];
    OptionsRow_NextValue(SeasonOptionsRowHolder_Get(widget));
    o->cur[tab][row] = OptionRow_GetValue(SeasonOptionsRowHolder_Get(widget));
    if (o->linked == 0 && tab == 2) {
        if (row == 3) {
            o->cur[tab][4] = 0;
            OptionsRow_SetLockIndicator(SeasonOptionsRowHolder_Get(&o->rows[4]), o->cur[tab][row] == 0);
            OptionRow_SetValue(SeasonOptionsRowHolder_Get(&o->rows[4]), 0);
            o->cur[tab][5] = 0;
            OptionsRow_SetLockIndicator(SeasonOptionsRowHolder_Get(&o->rows[5]), 1);
            OptionRow_SetValue(SeasonOptionsRowHolder_Get(&o->rows[5]), 0);
        } else if (row == 4) {
            if (OptionRow_IsLocked(SeasonOptionsRowHolder_Get(&o->rows[4])) == 0) {
                o->cur[tab][5] = 0;
                OptionsRow_SetLockIndicator(SeasonOptionsRowHolder_Get(&o->rows[5]), o->cur[tab][row] == 0);
                OptionRow_SetValue(SeasonOptionsRowHolder_Get(&o->rows[5]), 0);
            }
        }
    } else if (tab == 1 && row == 1) {
        for (j = 0; j < 17; j++) {
            if (j >= 3 && j != 8 && j != 10 && j != 16) {
                value = o->cur[tab][row];
                if (value == 3) {
                    OptionRow_SetValue(SeasonOptionsRowHolder_Get(&o->rows[j]), (void *)o->cur[tab][j]);
                } else {
                    OptionRow_SetValue(SeasonOptionsRowHolder_Get(&o->rows[j]), (void *)(lbl_1_data_158288[o->cur[tab][row]][j]));
                }
                OptionsRow_SetLockIndicator(SeasonOptionsRowHolder_Get(&o->rows[j]), (u32)o->cur[tab][row] != 3);
            }
        }
    } else if (tab == 1 && row == 16 && (u32)o->cur[tab][row] == 1) {
        Input_TestRumble(0);
    }
    SeasonOptionsMenu_RefreshButtons(self);
    SeasonOptionsMenu_ShowHelp(self, 0);
    OptionRow_IsLocked(SeasonOptionsRowHolder_Get(widget));
}
#pragma pop

/* Checks whether the options row is unavailable for editing. */
s32 OptionRow_IsLocked(void *arg0) {
    return ((OptionRow *)arg0)->disabled;
}

/* Applies the edited options when the player confirms and returns to the options list. */
void SeasonOptionsMenu_FinishApplyPrompt(u8 *arg0) {
    if (YesNoWindow_IsWaiting((void *)YesNoWindowHolder_Get(((SeasonOptionsMenu *)arg0)->obj2C70)) == 0) {
        if (YesNoWindow_ReadAnswer((void *)YesNoWindowHolder_Get((u8 *)&((SeasonOptionsMenu *)arg0)->vtable + OFFSET_OF(SeasonOptionsMenu, obj2C70))) != 0) {
            ((struct VObj64F604 *)arg0)->vfF8();
            SeasonOptionsMenu_ApplySettings(arg0);
        } else {
            CursorFrame_SetStill((void *)CursorFrameHolder_Access(((SeasonOptionsMenu *)arg0)->obj2DF4), 0);
            SeasonOptionsMenu_SetState(arg0, 0);
        }
    }
}

void SeasonOptionsMenu_OnApplyConfirmed(void) {
}

#pragma function_align 4
/* Lights or shades the button that undoes the changes, depending on whether anything changed. */
void SeasonOptionsMenu_RefreshButtons(void *arg0_) {
    typedef struct { u8 pad[0x2B98]; u32 value[3][18]; u8 pad2C70[0x5C]; u32 saved[3][18]; } Self;
    Self *self = arg0_;
    u32 same = 1;
    s32 i;
    s32 j;
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 18; j++) {
            if (self->value[i][j] != self->saved[i][j]) {
                same = 0;
            }
        }
    }
    Menu_SetButtonDisabled(MenuButtonHolder_Access(((SeasonOptionsMenu *)self)->obj2E00), same);
}
#pragma function_align reset
/* Restores the option values from before the current edits. */
void SeasonOptionsMenu_RestoreOriginalValues(OptionsValues *p) {
    s32 t;
    s32 r;
    for (t = 0; t < 3; t++) {
        for (r = 0; r < 18; r++) {
            p->cur[t][r] = p->orig[t][r];
        }
    }
    SeasonOptionsMenu_FillTab(p);
    Menu_SetButtonDisabled(MenuButtonHolder_Access(((SeasonOptionsMenu *)p)->obj2E00), 1);
}

extern s32 lbl_1_data_158288[4][17];
#pragma cplusplus on
#pragma dont_inline on
extern "C" {
s32 PageArrows_GetIndex(void *);
void ScrollList_SetCount(void *, s32, s32);
void SeasonOptionsMenu_ShowHelp(void *, s32);
void *SeasonOptionsRowHolder_Get(void *);
void *SeasonOptionsTabHolder_Get(void *);
}
/* Fills the rows of the chosen tab of the Season options. */
extern "C" void SeasonOptionsMenu_FillTab(void *arg0) {
    s32 i;
    u8 *self;
    OptionsValues *o;
    void * arg0_ = (void *)arg0;
    s32 help;
    int tab;
    o = (OptionsValues *)arg0_;
    self = (u8 *)arg0_;
    help = 0;
    tab = PageArrows_GetIndex((void *)SeasonOptionsTabHolder_Get(((SeasonOptionsMenu *)self)->obj2E04));
    s32 counts[3] = { 0x12, 0x11, 0xE };
    for (s32 i = 0; i < counts[tab]; i++) {
        OptionRow_SetOption(SeasonOptionsRowHolder_Get(&o->rows[i]), i, (void *)o->cur[tab][i], tab);
        OptionsRow_SetLockIndicator(SeasonOptionsRowHolder_Get(&o->rows[i]), 0);
        o->help[i] = help;
    help = help + ((s32)OptionsMenu_CountChoices(SeasonOptionsRowHolder_Get(&o->rows[i])));
    }
    ScrollList_SetCount(o->cursor, counts[tab], 2);
    if (tab == 2) {
        if (o->cur[tab][3] == 0) {
            OptionsRow_SetLockIndicator(SeasonOptionsRowHolder_Get(&o->rows[4]), 1);
        }
        if (o->cur[tab][4] == 0) {
            OptionsRow_SetLockIndicator(SeasonOptionsRowHolder_Get(&o->rows[5]), 1);
        }
        ((struct VObj64F604 *)self)->vfF0();
    } else if (1 == tab) {
        for (s32 i = 0; i < 17; i++) {
            if (3 <= i && i != 8 && i != 10 && 16 != i) {
                if ((u32)o->cur[tab][1] == 3) {
                    OptionRow_SetValue(SeasonOptionsRowHolder_Get(&o->rows[i]), (void *)o->cur[tab][i]);
                } else {
                    OptionRow_SetValue(SeasonOptionsRowHolder_Get(&o->rows[i]), (void *)(lbl_1_data_158288[o->cur[tab][1]][i]));
                }
                OptionsRow_SetLockIndicator(SeasonOptionsRowHolder_Get(&o->rows[i]), (u32)o->cur[tab][1] != 3);
            }
        }
    }
    if (((struct VCursor65015C *)o->cursor)->vf38()) {
        SeasonOptionsMenu_ShowHelp(self, 0);
    }
}
#pragma dont_inline reset
#pragma cplusplus reset

/* Greys the options that can only be changed in winter. */
void SeasonOptionsMenu_LockRows(void *arg0) {
    u32 r = !Season_CanChangeOptions(Season_GetCalendar());
    *((u8 *)&((SeasonOptionsMenu *)arg0)->unk2DEC) = r;
    if (r) {
        OptionsRow_SetLockIndicator(SeasonOptionsRowHolder_Get(((SeasonOptionsMenu *)arg0)->obj2E08), 1);
        OptionsRow_SetLockIndicator(SeasonOptionsRowHolder_Get(((SeasonOptionsMenu *)arg0)->obj2E0C), 1);
        OptionsRow_SetLockIndicator(SeasonOptionsRowHolder_Get(((SeasonOptionsMenu *)arg0)->obj2E10), 1);
        OptionsRow_SetLockIndicator(SeasonOptionsRowHolder_Get(((SeasonOptionsMenu *)arg0)->obj2E14), 1);
        OptionsRow_SetLockIndicator(SeasonOptionsRowHolder_Get(((SeasonOptionsMenu *)arg0)->obj2E18), 1);
        OptionsRow_SetLockIndicator(SeasonOptionsRowHolder_Get(((SeasonOptionsMenu *)arg0)->obj2E1C), 1);
    }
}

s32 OptionRow_GetValue(void *);
u32 Input_GetControllerType(s32);
s32 TabbedScrollList_GetHeaderIndex(void *);
#pragma push
#pragma dont_inline on
/* Shows the text that explains the chosen option of the Season OPTIONS. */
void SeasonOptionsMenu_ShowHelp(void *arg0, s32 arg1) {
    u8 *self = arg0;
    s32 tab;
    s32 row;
    s32 value;
    s32 msg;
    s32 pad;
    tab = PageArrows_GetIndex((void *)SeasonOptionsTabHolder_Get(((SeasonOptionsMenu *)self)->obj2E04));
    row = ScrollListBase_GetIndex(*(s32 *)((u8 *)&((SeasonOptionsMenu *)self)->unk2DF0));
    value = OptionRow_GetValue(SeasonOptionsRowHolder_Get((u8 *)((s32 *)(((SeasonOptionsMenu *)self)->obj2E08) + row)));
    if (tab == 0) {
        msg = value + ((s32 *)(((SeasonOptionsMenu *)self)->obj2C84))[row] + 4;
    } else if (tab == 1) {
        msg = value + ((s32 *)(((SeasonOptionsMenu *)self)->obj2C84))[row] + 0x3E;
    } else if (tab == 2) {
        msg = value + ((s32 *)(((SeasonOptionsMenu *)self)->obj2C84))[row] + 0x8F;
    }
    pad = Input_GetControllerType(0);
    if (tab == 1) {
        if (row == 2) {
            if (pad == 1) {
                if (value == 0) {
                    msg = value + ((s32 *)(((SeasonOptionsMenu *)self)->obj2C84))[row] + 0x3E;
                } else {
                    msg = 0xB1;
                }
            } else if (value / 2 == 0) {
                msg = value / 2 + ((s32 *)(((SeasonOptionsMenu *)self)->obj2C84))[row] + 0x3E;
            } else if (pad == 3) {
                msg = value % 2 + 0xAF;
            } else if (pad == 2) {
                msg = value % 2 + 0xB3;
            }
        } else if (row == 8) {
            if (pad == 3) {
                msg = value + 0xB5;
            } else if (pad == 1) {
                msg = value + 0xB7;
            } else if (pad == 2) {
                msg = value + 0xB9;
            }
        } else if (row == 10) {
            if (pad == 3) {
                msg = value + 0xBB;
            } else if (pad == 1) {
                msg = value + 0xBD;
            } else if (pad == 2) {
                msg = value + 0xBF;
            }
        } else if (row == 16) {
            msg = value + 0xC1;
        }
    }
    if (arg1 != 0) {
        msg = TabbedScrollList_GetHeaderIndex((void *)(*(s32 *)((u8 *)&((SeasonOptionsMenu *)self)->unk2DF0))) + 2;
    }
    HelpBox_SetText(HelpBoxHolder_Access(((SeasonOptionsMenu *)self)->obj2E50), Text_GetSeasonText(0x12, msg));
}

void CursorFrame_SetKind(void *, s32);
void CursorFrame_SetSizeKind(void *, int);
void YesNoWindow_SetText(void *, void *, s32, s32, s32);
void SeasonLayout_GetPicturePosition(void *, s32, s32);
void Pane_SetPos(void *, void *);
void SeasonOptionsTabHolder_Replace(struct VObjDel649A74 **, struct VObjDel649A74 *);
void SeasonOptionsRowHolder_Replace(struct VObjDel649A74 **, struct VObjDel649A74 *);
void *TabbedScrollList_New(void *, void *);
void *ScrollListBase_GetLayerNode(void *, s32);
void *SeasonButton_New(void *, s32);
void *TabPanel_New(void *, s32, s32);
void TabPanel_SetTabPictures(void *, s32, s32 *, s32);
void PageArrows_MoveIconsToLayout(void *, s32, s32 *);
void SeasonLayout_GetGridCellPosition(void *, s32, s32 *, s32, s32);
void *HelpBox_New(void *, s32, s32);
void HelpBoxHolder_Set(void *, void *);
void CursorFrameHolder_Set(void *, void *);
void SeasonLayout_GetIntegerBounds(void *, s32, s32, s32);
s32 Rect_GetWidth(void *);
s32 Rect_GetHeight(void *);
void *CursorFrameHolder_Get_38AA84(void *);
void ScrollList_Init(void *, void *, void *, void *, s32, s32, s32);
void ScrollListBase_AddRowNode(void *, void *, s32);
void ScrollListBase_AddScrollBarByIds(void *, s32, s32 *, s32);
void TabbedScrollList_InitHeaderByIds(void *, void *, s32, s32 *, s32, s32, s32);
/* Creates the pieces of the Season options screen: tabs, arrows, 18 rows, help and question box. */
void SeasonOptionsMenu_BuildParts(void *arg0) {
    u8 *self = arg0;
    OptionsValues *o = arg0;
    s32 arrows[2] = {0x40000174, 0x40000178};
    s32 help = 0x40000170;
    s32 tab0[15] = {0x400047A4, 0x400047EC, 0x40004834, 0x400048A8, 0x400048F0, 0x40004938, 0x40004980, 0x400049C8,
                    0x40004A10, 0x40004A58, 0x40004AA0, 0x40004AE8, 0x40004B30, 0x400053F8, 0x400046A0};
    s32 tab1[15] = {0x40004BC0, 0x40004C08, 0x40004C50, 0x40004CC4, 0x40004D0C, 0x40004D54, 0x40004D9C, 0x40004DE4,
                    0x40004E2C, 0x40004E74, 0x40004EBC, 0x40004F04, 0x40004F4C, 0x40005440, 0x400046E8};
    s32 tab2[15] = {0x40004FDC, 0x40005024, 0x4000506C, 0x400050E0, 0x40005128, 0x40005170, 0x400051B8, 0x40005200,
                    0x40005248, 0x40005290, 0x400052D8, 0x40005320, 0x40005368, 0x40005488, 0x40004730};
    s32 rows[3] = {0x40000130, 0x40000138, 0x40000134};
    s32 tabOn[2] = {0x40000168, 0x4000016C};
    s32 tabOff[2] = {0x40000160, 0x40000164};
    s32 cursor[2] = {0x4000017C, 0x40000180};
    u8 rowNode[16] __attribute__((aligned(16)));
    f32 pos[4] __attribute__((aligned(16)));
    f32 step[4] __attribute__((aligned(16)));
    u8 arrowNode[16];
    u8 helpNode[16];
    u8 stepNode[16];
    u8 xNode[16];
    u8 yNode[16];
    void *msg;
    s32 i, j;

    ((SeasonOptionsMenu *)self)->unk2DF0 = TabbedScrollList_New(self, (void *)Screen_GetLayer(self, 9));
    for (j = 0; j < 2; j++) {
        MenuButtonHolder_Set(&o->arrows[j], SeasonButton_New(ScrollListBase_GetLayerNode(((SeasonOptionsMenu *)self)->unk2DF0, 1), j));
        Pane_SetRoot(MenuButtonHolder_Access(&o->arrows[j]), 0);
        SeasonLayout_GetPicturePosition(arrowNode, FILE_season_option, arrows[j]);
        Pane_SetPos(MenuButtonHolder_Access(&o->arrows[j]), arrowNode);
    }
    SeasonOptionsTabHolder_Replace((struct VObjDel649A74 **)(((SeasonOptionsMenu *)self)->obj2E04), (struct VObjDel649A74 *)TabPanel_New(ScrollListBase_GetLayerNode(((SeasonOptionsMenu *)self)->unk2DF0, 1), 3, 0));
    Pane_SetRoot(SeasonOptionsTabHolder_Get(((SeasonOptionsMenu *)self)->obj2E04), 0);
    TabPanel_SetTabPictures(SeasonOptionsTabHolder_Get(((SeasonOptionsMenu *)self)->obj2E04), FILE_season_option, tab0, 15);
    TabPanel_SetTabPictures(SeasonOptionsTabHolder_Get(((SeasonOptionsMenu *)self)->obj2E04), FILE_season_option, tab1, 15);
    TabPanel_SetTabPictures(SeasonOptionsTabHolder_Get(((SeasonOptionsMenu *)self)->obj2E04), FILE_season_option, tab2, 15);
    PageArrows_MoveIconsToLayout(SeasonOptionsTabHolder_Get(((SeasonOptionsMenu *)self)->obj2E04), FILE_season_option, tabOff);
    SeasonHelpArrows_SetButtonPositions(SeasonOptionsTabHolder_Get(((SeasonOptionsMenu *)self)->obj2E04), FILE_season_option, tabOn);
    for (i = 0; i < 18; i++) {
        SeasonLayout_GetGridCellPosition(rowNode, FILE_season_option, rows, i, 2);
        SeasonOptionsRowHolder_Replace((struct VObjDel649A74 **)&o->rows[i], (struct VObjDel649A74 *)OptionRow_New(ScrollListBase_GetLayerNode(((SeasonOptionsMenu *)self)->unk2DF0, 3)));
        Pane_SetRoot(SeasonOptionsRowHolder_Get(&o->rows[i]), 0);
        Pane_SetPos(SeasonOptionsRowHolder_Get(&o->rows[i]), rowNode);
    }
    HelpBoxHolder_Set(((SeasonOptionsMenu *)self)->obj2E50, HelpBox_New(ScrollListBase_GetLayerNode(((SeasonOptionsMenu *)self)->unk2DF0, 1), 0x100, 0x30));
    Pane_SetRoot(HelpBoxHolder_Access(((SeasonOptionsMenu *)self)->obj2E50), 0);
    HelpBox_SetLines(HelpBoxHolder_Access(((SeasonOptionsMenu *)self)->obj2E50), 2);
    SeasonLayout_GetPicturePosition(helpNode, FILE_season_option, help);
    Pane_SetPos(HelpBoxHolder_Access(((SeasonOptionsMenu *)self)->obj2E50), helpNode);
    for (i = 0; i < 2; i++) {
        CursorFrameHolder_Set(&o->buttons[i], CursorFrame_New(ScrollListBase_GetLayerNode(((SeasonOptionsMenu *)self)->unk2DF0, 0), 0));
        Pane_SetRoot((void *)CursorFrameHolder_Access(&o->buttons[i]), 0);
    }
    CursorFrame_SetSizeKind((void *)CursorFrameHolder_Access(((SeasonOptionsMenu *)self)->obj2DF4), 6);
    CursorFrame_SetKind((void *)CursorFrameHolder_Access(((SeasonOptionsMenu *)self)->obj2DF8), 1);
    CursorFrame_FitPictureFromFile((void *)CursorFrameHolder_Access(((SeasonOptionsMenu *)self)->obj2DF8), FILE_season_option, 0x400045C8, 1);
    YesNoWindowHolder_Set(((SeasonOptionsMenu *)self)->obj2C70, (void *)(YesNoWindow_Add((void *)Screen_GetLayer(self, 0xD), 1, 5, 0, 0)));
    fn_1_4C488((void *)YesNoWindowHolder_Get(((SeasonOptionsMenu *)self)->obj2C70), 0);
    msg = Text_GetSeasonText(0x12, 1);
    YesNoWindow_SetText(YesNoWindowHolder_Get(((SeasonOptionsMenu *)self)->obj2C70), msg, 1, 1, 0x19);
    Math_ClearVec4(pos);
    Math_ClearVec4(step);
    SeasonLayout_GetPicturePosition(stepNode, FILE_season_option, rows[0]);
    Math_CopyVec4_F118(step, stepNode);
    SeasonLayout_GetIntegerBounds(xNode, FILE_season_option, rows[0], rows[1]);
    pos[0] = Rect_GetWidth(xNode);
    SeasonLayout_GetIntegerBounds(yNode, FILE_season_option, rows[0], rows[2]);
    pos[1] = Rect_GetHeight(yNode);
    ScrollList_Init(((SeasonOptionsMenu *)self)->unk2DF0, CursorFrameHolder_Get_38AA84(((SeasonOptionsMenu *)self)->obj2DF8), pos, step, 0x10, 0x12, 2);
    for (i = 0; i < 18; i++) {
        ScrollListBase_AddRowNode(((SeasonOptionsMenu *)self)->unk2DF0, (void *)(SeasonOptionsRowHolder_Access((int *)&o->rows[i])), 0);
    }
    ScrollListBase_AddScrollBarByIds(((SeasonOptionsMenu *)self)->unk2DF0, FILE_season_option, cursor, 1);
    TabbedScrollList_InitHeaderByIds(((SeasonOptionsMenu *)self)->unk2DF0, CursorFrameHolder_Get_38AA84(((SeasonOptionsMenu *)self)->obj2DF4),
        FILE_season_option, arrows, 2, 0, 0);
}

#pragma pop
/* Loads current values for all three Season option tabs. */
void SeasonOptionsMenu_ReadOptionTabs(Obj650D38 *arg0) {
    s32 i;
    s32 j;
    s32 k;
    for (i = 0; i < 18; i++) {
        arg0->a[i] = SeasonOptionsMenu_ReadMatchOption(i);
    }
    for (j = 0; j < 17; j++) {
        u32 v = SeasonOptionsMenu_ReadControlOption(j);
        arg0->b[j] = v;
        arg0->d[j] = v;
    }
    for (k = 0; k < 14; k++) {
        arg0->c[k] = SeasonOptionsMenu_ReadSeasonRule(k);
    }
}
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
extern void SeasonScreen_BuildSceneHelp(void *);
extern void SeasonScreen_FinishPictureBuild(u8 *);
extern s32 SeasonScreen_HasSceneHelpMode(void);
extern void SeasonScreen_UpdateHelpOverlay(void *);
extern void SeasonScreen_UpdateLeave(u8 *);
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
extern void SeasonScreen_GetSceneHelpMode(void);
f32 lbl_1_data_158280[2] = { 2.0020752f, 0.0f };
s32 lbl_1_data_158288[4][17] = {
    { -1, -1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 1, 2, 1, 1, 0 },
    { -1, -1, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 1, 0, 0, 0 },
    { -1, -1, 0, 0, 7, 0, 7, 1, 0, 5, 0, 0, 0, 1, 0, 0, 0 },
    { -1, -1, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 1, 0, 0, 0 }
};

/* Reads the current value for a match setting on the options screen. */
u32 SeasonOptionsMenu_ReadMatchOption(u32 arg0) {
    switch (arg0) {
    case 0: return SeasonOptions_IsWindOn();
    case 1: return SeasonOptions_IsRainOn();
    case 2: return SeasonOptions_IsConditionHidden();
    case 3: return SeasonOptions_AreInjuriesOn();
    case 4: return SeasonOptions_AreErrorsOn();
    case 5: return SeasonOptions_GetPitchSpeed();
    case 6: return SeasonOptions_GetReplayAmount();
    case 7: return SeasonOptions_IsMatchInfoHidden();
    case 8: return SeasonOptions_GetCpuBattingLevel();
    case 9: return SeasonOptions_GetCpuRunningLevel();
    case 10: return SeasonOptions_GetCpuPitchingLevel();
    case 11: return SeasonOptions_GetCpuFieldingLevel();
    case 12: return SeasonOptions_GetCpuBattingCursor();
    case 13: return SeasonOptions_GetCpuPitchCursor();
    case 14: return SeasonOptions_GetCpuPitchMark();
    case 15: return SeasonOptions_GetCpuPitchDisplay();
    case 16: return SeasonOptions_IsCpuStrikeZoneHidden();
    case 17: return SeasonOptions_IsCpuCatchMarkHidden();
    }
    return 0;
}

extern u32 SeasonOptions_GetControlPreset(void);
u32 SeasonOptions_GetControlSlot2(void);
u32 SeasonOptions_GetControlSlot3(void);
u32 SeasonOptions_GetControlSlot4(void);
u32 SeasonOptions_GetControlSlot5(void);
u32 SeasonOptions_GetControlSlot6(void);
u32 SeasonOptions_GetControlSlot7(void);
u32 SeasonOptions_GetControlSlot8(void);
u32 SeasonOptions_GetControlSlot9(void);
u32 SeasonOptions_GetControlSlot10(void);
u32 SeasonOptions_GetControlSlot11(void);
u32 SeasonOptions_GetControlSlot12(void);
u32 SeasonOptions_GetControlSlot13(void);
u32 SeasonOptions_GetControlSlot14(void);
u32 SeasonOptions_GetControlSlot15(void);
u32 SeasonOptions_GetControlSlot16(void);
/* Reads the current value of a control option. */
u32 SeasonOptionsMenu_ReadControlOption(u32 arg0) {
    switch (arg0) {
    case 0: return Season_GetPlayStyle();
    case 1: return SeasonOptions_GetControlPreset();
    case 2: return SeasonOptions_GetControlSlot2();
    case 3: return SeasonOptions_GetControlSlot3();
    case 4: return SeasonOptions_GetControlSlot4();
    case 5: return SeasonOptions_GetControlSlot5();
    case 6: return SeasonOptions_GetControlSlot6();
    case 7: return SeasonOptions_GetControlSlot7();
    case 8: return SeasonOptions_GetControlSlot8();
    case 9: return SeasonOptions_GetControlSlot9();
    case 10: return SeasonOptions_GetControlSlot10();
    case 11: return SeasonOptions_GetControlSlot11();
    case 12: return SeasonOptions_GetControlSlot12();
    case 13: return SeasonOptions_GetControlSlot13();
    case 14: return SeasonOptions_GetControlSlot14();
    case 15: return SeasonOptions_GetControlSlot15();
    case 16: return SeasonOptions_GetControlSlot16();
    }
    return 0;
}

/* Reads the control setting at menu index 2. */
u32 SeasonOptions_GetControlSlot2(void) { return SeasonOptions_ReadControlSlot2Field(fn_1_3041EC()); }

extern u32 SeasonOptions_ReadControlSlot2Field(void*);
extern u32 SeasonOptions_ReadControlSlot3Field(void*);
/* Extracts the packed field for control setting slot 2. */
u32 SeasonOptions_ReadControlSlot2Field(void *p) { return (*(u32 *)p >> 26) & 3; }

/* Reads the control setting at menu index 3. */
u32 SeasonOptions_GetControlSlot3(void) { return SeasonOptions_ReadControlSlot3Field(fn_1_3041EC()); }

/* Extracts the packed field for control setting slot 3. */
u32 SeasonOptions_ReadControlSlot3Field(void *p) { return (*(u32 *)p >> 22) & 0xF; }

extern u32 SeasonOptions_ReadControlSlot4Field(void*);
/* Reads the control setting at menu index 4. */
u32 SeasonOptions_GetControlSlot4(void) { return SeasonOptions_ReadControlSlot4Field(fn_1_3041EC()); }

/* Extracts the packed field for control setting slot 4. */
u32 SeasonOptions_ReadControlSlot4Field(void *p) { return (*(u32 *)p >> 18) & 0xF; }

extern u32 SeasonOptions_ReadControlSlot5Field(void*);
/* Reads the control setting at menu index 5. */
u32 SeasonOptions_GetControlSlot5(void) { return SeasonOptions_ReadControlSlot5Field(fn_1_3041EC()); }

/* Extracts the packed field for control setting slot 5. */
u32 SeasonOptions_ReadControlSlot5Field(void *p) { return (*(u32 *)p >> 14) & 0xF; }

extern u32 SeasonOptions_ReadControlSlot6Field(void*);
/* Reads the control setting at menu index 6. */
u32 SeasonOptions_GetControlSlot6(void) { return SeasonOptions_ReadControlSlot6Field(fn_1_3041EC()); }

/* Extracts the packed field for control setting slot 6. */
u32 SeasonOptions_ReadControlSlot6Field(void *p) { return (*(u32 *)p >> 10) & 0xF; }

extern u32 SeasonOptions_ReadControlSlot7Field(void*);
/* Reads the control setting at menu index 7. */
u32 SeasonOptions_GetControlSlot7(void) { return SeasonOptions_ReadControlSlot7Field(fn_1_3041EC()); }

/* Extracts the packed field for control setting slot 7. */
u32 SeasonOptions_ReadControlSlot7Field(void *p) { return (*(u32 *)p >> 9) & 1; }

extern u32 SeasonOptions_ReadControlSlot8Field(void*);
/* Reads the control setting at menu index 8. */
u32 SeasonOptions_GetControlSlot8(void) { return SeasonOptions_ReadControlSlot8Field(fn_1_3041EC()); }

/* Extracts the packed field for control setting slot 8. */
u32 SeasonOptions_ReadControlSlot8Field(void *p) { return (*(u32 *)p >> 8) & 1; }

extern u32 SeasonOptions_ReadControlSlot9Field(void*);
/* Reads the control setting at menu index 9. */
u32 SeasonOptions_GetControlSlot9(void) { return SeasonOptions_ReadControlSlot9Field(fn_1_3041EC()); }

/* Extracts the packed field for control setting slot 9. */
u32 SeasonOptions_ReadControlSlot9Field(void *p) { return (*(u32 *)p >> 5) & 7; }

extern s32 SeasonOptions_ReadControlSlot10Field(void*);
/* Reads the control setting at menu index 10. */
u32 SeasonOptions_GetControlSlot10(void) { return SeasonOptions_ReadControlSlot10Field(fn_1_3041EC()); }

/* Extracts the packed field for control setting slot 10. */
s32 SeasonOptions_ReadControlSlot10Field(void *arg0) {
    return (*(u32 *)arg0 >> 4) & 1;
}

extern s32 SeasonOptions_ReadControlSlot11Field(void*);
/* Reads the control setting at menu index 11. */
u32 SeasonOptions_GetControlSlot11(void) { return SeasonOptions_ReadControlSlot11Field(fn_1_3041EC()); }

/* Extracts the packed field for control setting slot 11. */
s32 SeasonOptions_ReadControlSlot11Field(void *arg0) {
    return (*(u32 *)arg0 >> 2) & 3;
}

extern s32 SeasonOptions_ReadControlSlot12Field(void*);
/* Reads the control setting at menu index 12. */
u32 SeasonOptions_GetControlSlot12(void) { return SeasonOptions_ReadControlSlot12Field(fn_1_3041EC()); }

/* Extracts the packed field for control setting slot 12. */
s32 SeasonOptions_ReadControlSlot12Field(void *arg0) {
    return (*(u32 *)arg0 >> 1) & 1;
}

extern u32 SeasonOptions_ReadControlSlot13Field(u32*);
/* Reads the control setting at menu index 13. */
u32 SeasonOptions_GetControlSlot13(void) { return SeasonOptions_ReadControlSlot13Field(fn_1_3041EC()); }

/* Extracts the packed field for control setting slot 13. */
u32 SeasonOptions_ReadControlSlot13Field(u32 *arg0) {
    return arg0[1] >> 30;
}

extern u32 SeasonOptions_ReadControlSlot14Field(void*);
/* Reads the control setting at menu index 14. */
u32 SeasonOptions_GetControlSlot14(void) { return SeasonOptions_ReadControlSlot14Field(fn_1_3041EC()); }

/* Extracts the packed field for control setting slot 14. */
u32 SeasonOptions_ReadControlSlot14Field(void *p) { return (((u32 *)p)[1] >> 29) & 1; }

extern u32 SeasonOptions_ReadControlSlot15Field(void*);
/* Reads the control setting at menu index 15. */
u32 SeasonOptions_GetControlSlot15(void) { return SeasonOptions_ReadControlSlot15Field(fn_1_3041EC()); }

/* Extracts the packed field for control setting slot 15. */
u32 SeasonOptions_ReadControlSlot15Field(void *p) { return (((u32 *)p)[1] >> 28) & 1; }

extern u32 SeasonOptions_ReadControlSlot16Field(void*);
/* Reads the control setting at menu index 16. */
u32 SeasonOptions_GetControlSlot16(void) { return SeasonOptions_ReadControlSlot16Field(fn_1_3041EC()); }

/* Extracts the packed field for control setting slot 16. */
u32 SeasonOptions_ReadControlSlot16Field(void *p) { return (((u32 *)p)[1] >> 27) & 1; }

extern u32 SeasonOptions_AreFreeAgentsOn(void);
extern u32 SeasonOptions_IsDraftOn(void);
extern u32 SeasonOptions_AreTradesOn(void);
extern u32 SeasonOptions_AreCpuTradesOn(void);
extern u32 SeasonOptions_CanTradeCreated(void);
extern u32 SeasonOptions_GetRuleSlot8(void);
extern u32 SeasonOptions_GetRuleSlot9(void);
extern u32 SeasonOptions_GetRuleSlot10(void);
extern u32 SeasonOptions_GetRuleSlot11(void);
extern u32 SeasonOptions_GetRuleSlot12(void);
extern u32 SeasonOptions_GetRuleSlot13(void);
/* Reads the current value for a Season rule on the options screen. */
u32 SeasonOptionsMenu_ReadSeasonRule(u32 arg0) {
    switch (arg0) {
    case 0: return SeasonOptions_IsImprovementOn();
    case 1: return SeasonOptions_AreFreeAgentsOn();
    case 2: return SeasonOptions_IsDraftOn();
    case 3: return SeasonOptions_AreTradesOn();
    case 4: return SeasonOptions_AreCpuTradesOn();
    case 5: return SeasonOptions_CanTradeCreated();
    case 6: return PlayerPlate_AreIconsHidden();
    case 7: return Season_AreMilestonesOff();
    case 8: return SeasonOptions_GetRuleSlot8();
    case 9: return SeasonOptions_GetRuleSlot9();
    case 10: return SeasonOptions_GetRuleSlot10();
    case 11: return SeasonOptions_GetRuleSlot11();
    case 12: return SeasonOptions_GetRuleSlot12();
    case 13: return SeasonOptions_GetRuleSlot13();
    }
    return 0;
}

extern u32 SeasonOptions_ReadRuleSlot8Field(void*);
/* Reads the season rule at menu index 8. */
u32 SeasonOptions_GetRuleSlot8(void) { return SeasonOptions_ReadRuleSlot8Field(Season_GetOptions()); }

/* Extracts the packed field for season rule slot 8. */
u32 SeasonOptions_ReadRuleSlot8Field(void *arg0) {
    struct { u32 pre : 8; u32 b : 2; u32 rest : 22; } *p = arg0;
    return p->b;
}

extern u32 SeasonOptions_ReadRuleSlot9Field(void*);
/* Reads the season rule at menu index 9. */
u32 SeasonOptions_GetRuleSlot9(void) { return SeasonOptions_ReadRuleSlot9Field(Season_GetOptions()); }

/* Extracts the packed field for season rule slot 9. */
u32 SeasonOptions_ReadRuleSlot9Field(void *arg0) {
    struct { u32 pre : 10; u32 b : 2; u32 rest : 20; } *p = arg0;
    return p->b;
}

extern u32 SeasonOptions_ReadRuleSlot10Field(void*);
/* Reads the season rule at menu index 10. */
u32 SeasonOptions_GetRuleSlot10(void) { return SeasonOptions_ReadRuleSlot10Field(Season_GetOptions()); }

/* Extracts the packed field for season rule slot 10. */
u32 SeasonOptions_ReadRuleSlot10Field(void *p) {
    return (*(u32 *)p >> 18) & 3;
}

extern u32 SeasonOptions_ReadRuleSlot11Field(void*);
/* Reads the season rule at menu index 11. */
u32 SeasonOptions_GetRuleSlot11(void) { return SeasonOptions_ReadRuleSlot11Field(Season_GetOptions()); }

/* Extracts the packed field for season rule slot 11. */
u32 SeasonOptions_ReadRuleSlot11Field(void *p) {
    return (*(u32 *)p >> 16) & 3;
}

extern u32 SeasonOptions_ReadRuleSlot12Field(void*);
/* Reads the season rule at menu index 12. */
u32 SeasonOptions_GetRuleSlot12(void) { return SeasonOptions_ReadRuleSlot12Field(Season_GetOptions()); }

/* Extracts the packed field for season rule slot 12. */
u32 SeasonOptions_ReadRuleSlot12Field(void *p) {
    return (*(u32 *)p >> 15) & 1;
}

extern u32 SeasonOptions_ReadRuleSlot13Field(void*);
/* Reads the season rule at menu index 13. */
u32 SeasonOptions_GetRuleSlot13(void) { return SeasonOptions_ReadRuleSlot13Field(Season_GetOptions()); }

/* Extracts the packed field for season rule slot 13. */
u32 SeasonOptions_ReadRuleSlot13Field(void *p) {
    return (*(u32 *)p >> 14) & 1;
}

#pragma push
#pragma ppc_unroll_instructions_limit 128
#pragma push
#pragma dont_inline off
#pragma ppc_unroll_instructions_limit 128
#pragma opt_common_subs off
typedef struct { u8 pad[0x2B98]; u32 cur[3][9]; u8 pad2[0x2CCC-0x2B98-0x6C]; u32 old[3][9]; } U651378;

static inline void cu651378(U651378 *s) { s32 i; s32 j; for(i=0;i<3;i++) for(j=0;j<9;j++) s->old[i][j]=s->cur[i][j]; }
/* Keeps a copy of the options as they were on entering the screen. */
void SeasonOptionsMenu_KeepOriginals(void *arg0) {
cu651378(arg0); cu651378((U651378*)((u8*)arg0+0x6C));
}
#pragma pop
#pragma pop
/* Puts the chosen options into force. */
void SeasonOptionsMenu_ApplySettings(void *arg0) {
    struct { u8 pad[0x2B98]; u32 a[18]; u32 b[17]; u32 pad2; u32 c[14]; u8 pad3[0x18C]; u8 flag; } *p = arg0;
    s32 i;
    for (i = 0; i < 18; i++) {
        SeasonOptionsMenu_WriteMatchOption(i, p->a[i]);
    }
    for (i = 0; i < 17; i++) {
        SeasonOptionsMenu_WriteControlOption(i, p->b[i]);
    }
    for (i = 0; i < 14; i++) {
        SeasonOptionsMenu_WriteSeasonRule(i, p->c[i]);
    }
    if (p->flag == 0) {
        SeasonTradeOptions_CancelIneligibleOffers(p);
    }
}

void SeasonOptions_SetWind(int);
void SeasonOptions_SetWeather(int);
void SeasonOptions_SetConditionHidden(int);
void SeasonOptions_SetInjuries(int);
void SeasonOptions_SetErrors(int);
void SeasonOptions_SetPitchSpeed(int);
void SeasonOptions_SetCpuBattingLevel(int);
void SeasonOptions_SetCpuRunningLevel(int);
void SeasonOptions_SetCpuPitchingLevel(int);
void SeasonOptions_SetCpuFieldingLevel(int);
void SeasonOptions_SetCpuBattingCursor(int);
void SeasonOptions_SetCpuPitchCursor(int);
void SeasonOptions_SetCpuPitchMark(int);
void SeasonOptions_SetCpuPitchDisplay(int);
void SeasonOptions_SetCpuStrikeZoneHidden(int);
void SeasonOptions_SetCpuCatchMarkHidden(int);
/* Applies a selected match option value. */
void SeasonOptionsMenu_WriteMatchOption(s32 kind, u32 item) {
    if (kind == 0) {
        SeasonOptions_SetWind(item);
    }
    if (kind == 1) {
        SeasonOptions_SetWeather(item);
    }
    if (kind == 2) {
        SeasonOptions_SetConditionHidden(item);
    }
    if (kind == 3) {
        SeasonOptions_SetInjuries(item);
    }
    if (kind == 4) {
        SeasonOptions_SetErrors(item);
    }
    if (kind == 5) {
        SeasonOptions_SetPitchSpeed(item);
    }
    if (kind == 6) {
        SeasonOptions_SetReplayAmount(item);
    }
    if (kind == 7) {
        SeasonOptions_SetMatchInfoHidden(item);
    }
    if (kind == 8) {
        SeasonOptions_SetCpuBattingLevel((u8)item);
    }
    if (kind == 9) {
        SeasonOptions_SetCpuRunningLevel((u8)item);
    }
    if (kind == 10) {
        SeasonOptions_SetCpuPitchingLevel((u8)item);
    }
    if (kind == 11) {
        SeasonOptions_SetCpuFieldingLevel((u8)item);
    }
    if (kind == 12) {
        SeasonOptions_SetCpuBattingCursor(item);
    }
    if (kind == 13) {
        SeasonOptions_SetCpuPitchCursor(item);
    }
    if (kind == 14) {
        SeasonOptions_SetCpuPitchMark(item);
    }
    if (kind == 15) {
        SeasonOptions_SetCpuPitchDisplay(item);
    }
    if (kind == 16) {
        SeasonOptions_SetCpuStrikeZoneHidden(item);
    }
    if (kind == 17) {
        SeasonOptions_SetCpuCatchMarkHidden(item);
    }
}

extern void SeasonOptions_WriteWindField(void*, int);
/* Changes the Season setting for wind. */
void SeasonOptions_SetWind(int arg0) { SeasonOptions_WriteWindField(SeasonOptions_GetData(), arg0); }

/* Stores the setting for wind in the supplied options. */
void SeasonOptions_WriteWindField(void *arg0, int arg1) {
    struct { u32 b : 1; u32 rest : 31; } *p = arg0;
    p->b = arg1;
}

extern void SeasonOptions_WriteWeatherField(void*, int);
void SeasonOptions_SetWeather(int arg0) { SeasonOptions_WriteWeatherField(SeasonOptions_GetData(), arg0); }

void SeasonOptions_WriteWeatherField(void *arg0, int arg1) {
    struct { u32 pre : 1; u32 b : 1; u32 rest : 30; } *p = arg0;
    p->b = arg1;
}

extern void SeasonOptions_WriteConditionHiddenField(void*, int);
/* Changes the Season setting for player condition visibility. */
void SeasonOptions_SetConditionHidden(int arg0) { SeasonOptions_WriteConditionHiddenField(SeasonOptions_GetData(), arg0); }

/* Stores the setting for player condition visibility in the supplied options. */
void SeasonOptions_WriteConditionHiddenField(void *arg0, int arg1) {
    struct { u32 pre : 2; u32 b : 1; u32 rest : 29; } *p = arg0;
    p->b = arg1;
}

extern void SeasonOptions_WriteInjuriesField(void*, int);
/* Changes the Season setting for injuries. */
void SeasonOptions_SetInjuries(int arg0) { SeasonOptions_WriteInjuriesField(SeasonOptions_GetData(), arg0); }

/* Stores the setting for injuries in the supplied options. */
void SeasonOptions_WriteInjuriesField(void *arg0, int arg1) {
    struct { u32 pre : 3; u32 b : 1; u32 rest : 28; } *p = arg0;
    p->b = arg1;
}

extern void SeasonOptions_WriteErrorsField(void*, int);
/* Changes the Season setting for fielding errors. */
void SeasonOptions_SetErrors(int arg0) { SeasonOptions_WriteErrorsField(SeasonOptions_GetData(), arg0); }

/* Stores the setting for fielding errors in the supplied options. */
void SeasonOptions_WriteErrorsField(void *arg0, int arg1) {
    struct { u32 pre : 4; u32 b : 1; u32 rest : 27; } *p = arg0;
    p->b = arg1;
}

extern void SeasonOptions_WritePitchSpeedField(void*, int);
/* Changes the Season setting for pitch speed. */
void SeasonOptions_SetPitchSpeed(int arg0) { SeasonOptions_WritePitchSpeedField(SeasonOptions_GetData(), arg0); }

/* Stores the setting for pitch speed in the supplied options. */
void SeasonOptions_WritePitchSpeedField(void *arg0, int arg1) {
    struct { u32 unk0_0 : 5; u32 unk0_5 : 2; u32 unk0_7 : 25; } *p = arg0;
    p->unk0_5 = arg1;
}

extern void SeasonOptions_WriteCpuBattingLevelField(void*, int);
/* Changes the Season setting for CPU batting difficulty. */
void SeasonOptions_SetCpuBattingLevel(int arg0) { SeasonOptions_WriteCpuBattingLevelField(SeasonOptions_GetData(), arg0); }

/* Stores the setting for CPU batting difficulty in the supplied options. */
void SeasonOptions_WriteCpuBattingLevelField(void *arg0, int arg1) {
    struct { u32 pre : 10; u32 b : 3; u32 rest : 19; } *p = arg0;
    p->b = arg1;
}

extern void SeasonOptions_WriteCpuRunningLevelField(void*, int);
/* Changes the Season setting for CPU baserunning difficulty. */
void SeasonOptions_SetCpuRunningLevel(int arg0) { SeasonOptions_WriteCpuRunningLevelField(SeasonOptions_GetData(), arg0); }

/* Stores the setting for CPU baserunning difficulty in the supplied options. */
void SeasonOptions_WriteCpuRunningLevelField(void *arg0, int arg1) {
    struct { u32 pre : 13; u32 b : 3; u32 rest : 16; } *p = arg0;
    p->b = arg1;
}

extern void SeasonOptions_WriteCpuPitchingLevelField(void*, int);
/* Changes the Season setting for CPU pitching difficulty. */
void SeasonOptions_SetCpuPitchingLevel(int arg0) { SeasonOptions_WriteCpuPitchingLevelField(SeasonOptions_GetData(), arg0); }

/* Stores the setting for CPU pitching difficulty in the supplied options. */
void SeasonOptions_WriteCpuPitchingLevelField(void *arg0, int arg1) {
    struct { u32 pre : 16; u32 b : 3; u32 rest : 13; } *p = arg0;
    p->b = arg1;
}

extern void SeasonOptions_WriteCpuFieldingLevelField(void*, int);
/* Changes the Season setting for CPU fielding difficulty. */
void SeasonOptions_SetCpuFieldingLevel(int arg0) { SeasonOptions_WriteCpuFieldingLevelField(SeasonOptions_GetData(), arg0); }

/* Stores the setting for CPU fielding difficulty in the supplied options. */
void SeasonOptions_WriteCpuFieldingLevelField(void *arg0, int arg1) {
    struct { u32 pad : 19; u32 f : 3; u32 pad2 : 10; } *p = arg0;
    p->f = arg1;
}

extern void SeasonOptions_WriteCpuBattingCursorField(void*, int);
/* Changes the Season setting for the CPU batting cursor setting. */
void SeasonOptions_SetCpuBattingCursor(int arg0) { SeasonOptions_WriteCpuBattingCursorField(SeasonOptions_GetData(), arg0); }

/* Stores the setting for the CPU batting cursor setting in the supplied options. */
void SeasonOptions_WriteCpuBattingCursorField(void *arg0, int arg1) {
    struct { u32 pad : 22; u32 f : 3; u32 pad2 : 7; } *p = arg0;
    p->f = arg1;
}

extern void SeasonOptions_WriteCpuPitchCursorField(void*, int);
/* Changes the Season setting for the CPU pitching cursor setting. */
void SeasonOptions_SetCpuPitchCursor(int arg0) { SeasonOptions_WriteCpuPitchCursorField(SeasonOptions_GetData(), arg0); }

/* Stores the setting for the CPU pitching cursor setting in the supplied options. */
void SeasonOptions_WriteCpuPitchCursorField(void *arg0, int arg1) {
    struct { u32 pre : 25; u32 b : 2; u32 rest : 5; } *p = arg0;
    p->b = arg1;
}

extern void SeasonOptions_WriteCpuPitchMarkField(void*, int);
/* Changes the Season setting for the CPU pitch marker setting. */
void SeasonOptions_SetCpuPitchMark(int arg0) { SeasonOptions_WriteCpuPitchMarkField(SeasonOptions_GetData(), arg0); }

/* Stores the setting for the CPU pitch marker setting in the supplied options. */
void SeasonOptions_WriteCpuPitchMarkField(void *arg0, int arg1) {
    struct { u32 pre : 27; u32 b : 1; u32 rest : 4; } *p = arg0;
    p->b = arg1;
}

extern void SeasonOptions_WriteCpuPitchDisplayField(void*, int);
/* Changes the Season setting for the CPU pitch display setting. */
void SeasonOptions_SetCpuPitchDisplay(int arg0) { SeasonOptions_WriteCpuPitchDisplayField(SeasonOptions_GetData(), arg0); }

/* Stores the setting for the CPU pitch display setting in the supplied options. */
void SeasonOptions_WriteCpuPitchDisplayField(void *arg0, int arg1) {
    struct { u32 pre : 28; u32 b : 2; u32 rest : 2; } *p = arg0;
    p->b = arg1;
}

extern void SeasonOptions_WriteCpuStrikeZoneHiddenField(void*, int);
/* Changes the Season setting for CPU strike zone visibility. */
void SeasonOptions_SetCpuStrikeZoneHidden(int arg0) { SeasonOptions_WriteCpuStrikeZoneHiddenField(SeasonOptions_GetData(), arg0); }

/* Stores the setting for CPU strike zone visibility in the supplied options. */
void SeasonOptions_WriteCpuStrikeZoneHiddenField(void *arg0, int arg1) {
    struct { u32 pre : 30; u32 b : 1; u32 rest : 1; } *p = arg0;
    p->b = arg1;
}

extern void SeasonOptions_WriteCpuCatchMarkHiddenField(void*, int);
/* Changes the Season setting for CPU catch marker visibility. */
void SeasonOptions_SetCpuCatchMarkHidden(int arg0) { SeasonOptions_WriteCpuCatchMarkHiddenField(SeasonOptions_GetData(), arg0); }

/* Stores the setting for CPU catch marker visibility in the supplied options. */
void SeasonOptions_WriteCpuCatchMarkHiddenField(void *arg0, int arg1) {
    struct { u32 pad : 31; u32 f : 1; } *p = arg0;
    p->f = arg1;
}

extern void SeasonOptions_SetControlSlot1(int item);
extern void SeasonOptions_SetControlSlot2(int item);
extern void SeasonOptions_SetControlSlot3(int item);
extern void SeasonOptions_SetControlSlot4(int item);
extern void SeasonOptions_SetControlSlot5(int item);
extern void SeasonOptions_SetControlSlot6(int item);
extern void SeasonOptions_SetControlSlot7(int item);
extern void SeasonOptions_SetControlSlot8(int item);
extern void SeasonOptions_SetControlSlot9(int item);
extern void SeasonOptions_SetControlSlot10(int item);
extern void SeasonOptions_SetControlSlot11(int item);
extern void SeasonOptions_SetControlSlot12(int item);
extern void SeasonOptions_SetControlSlot13(int item);
extern void SeasonOptions_SetControlSlot14(int item);
extern void SeasonOptions_SetControlSlot15(int item);
extern void SeasonOptions_SetControlSlot16(int item);
/* Applies a selected control option value. */
void SeasonOptionsMenu_WriteControlOption(s32 kind, u32 item) {
    if (kind == 0) {
        Season_SetPlayStyle(item);
    }
    if (kind == 1) {
        SeasonOptions_SetControlSlot1(item);
    }
    if (kind == 2) {
        SeasonOptions_SetControlSlot2(item);
    }
    if (kind == 3) {
        SeasonOptions_SetControlSlot3(item);
    }
    if (kind == 4) {
        SeasonOptions_SetControlSlot4(item);
    }
    if (kind == 5) {
        SeasonOptions_SetControlSlot5(item);
    }
    if (kind == 6) {
        SeasonOptions_SetControlSlot6(item);
    }
    if (kind == 7) {
        SeasonOptions_SetControlSlot7(item);
    }
    if (kind == 8) {
        SeasonOptions_SetControlSlot8(item);
    }
    if (kind == 9) {
        SeasonOptions_SetControlSlot9(item);
    }
    if (kind == 10) {
        SeasonOptions_SetControlSlot10(item);
    }
    if (kind == 11) {
        SeasonOptions_SetControlSlot11(item);
    }
    if (kind == 12) {
        SeasonOptions_SetControlSlot12(item);
    }
    if (kind == 13) {
        SeasonOptions_SetControlSlot13(item);
    }
    if (kind == 14) {
        SeasonOptions_SetControlSlot14(item);
    }
    if (kind == 15) {
        SeasonOptions_SetControlSlot15(item);
    }
    if (kind == 16) {
        SeasonOptions_SetControlSlot16(item);
    }
}

extern void SeasonOptions_WriteControlSlot1Field(void*, int);
/* Updates the control setting at menu index 1. */
void SeasonOptions_SetControlSlot1(int arg0) { SeasonOptions_WriteControlSlot1Field(fn_1_3041EC(), arg0); }

/* Stores the packed field for control setting slot 1. */
void SeasonOptions_WriteControlSlot1Field(void *arg0, int arg1) {
    struct { u32 pad : 2; u32 f : 2; u32 pad2 : 28; } *p = arg0;
    p->f = arg1;
}

extern void SeasonOptions_WriteControlSlot2Field(void*, int);
/* Updates the control setting at menu index 2. */
void SeasonOptions_SetControlSlot2(int arg0) { SeasonOptions_WriteControlSlot2Field(fn_1_3041EC(), arg0); }

/* Stores the packed field for control setting slot 2. */
void SeasonOptions_WriteControlSlot2Field(void *arg0, int arg1) {
    struct { u32 pre : 4; u32 f : 2; u32 rest : 26; } *p = arg0;
    p->f = arg1;
}

extern void SeasonOptions_WriteControlSlot3Field(void*, int);
/* Updates the control setting at menu index 3. */
void SeasonOptions_SetControlSlot3(int arg0) { SeasonOptions_WriteControlSlot3Field(fn_1_3041EC(), arg0); }

/* Stores the packed field for control setting slot 3. */
void SeasonOptions_WriteControlSlot3Field(void *arg0, int arg1) {
    struct { u32 pre : 6; u32 f : 4; u32 rest : 22; } *p = arg0;
    p->f = arg1;
}

extern void SeasonOptions_WriteControlSlot4Field(void*, int);
/* Updates the control setting at menu index 4. */
void SeasonOptions_SetControlSlot4(int arg0) { SeasonOptions_WriteControlSlot4Field(fn_1_3041EC(), arg0); }

/* Stores the packed field for control setting slot 4. */
void SeasonOptions_WriteControlSlot4Field(void *arg0, int arg1) {
    struct { u32 pre : 10; u32 f : 4; u32 rest : 18; } *p = arg0;
    p->f = arg1;
}

extern void SeasonOptions_WriteControlSlot5Field(void*, int);
/* Updates the control setting at menu index 5. */
void SeasonOptions_SetControlSlot5(int arg0) { SeasonOptions_WriteControlSlot5Field(fn_1_3041EC(), arg0); }

/* Stores the packed field for control setting slot 5. */
void SeasonOptions_WriteControlSlot5Field(void *arg0, int arg1) {
    struct { u32 pre : 14; u32 b : 4; u32 rest : 14; } *p = arg0;
    p->b = arg1;
}

extern void SeasonOptions_WriteControlSlot6Field(void*, int);
/* Updates the control setting at menu index 6. */
void SeasonOptions_SetControlSlot6(int arg0) { SeasonOptions_WriteControlSlot6Field(fn_1_3041EC(), arg0); }

/* Stores the packed field for control setting slot 6. */
void SeasonOptions_WriteControlSlot6Field(void *arg0, int arg1) {
    struct { u32 pre : 18; u32 b : 4; u32 rest : 10; } *p = arg0;
    p->b = arg1;
}

extern void SeasonOptions_WriteControlSlot7Field(void*, int);
/* Updates the control setting at menu index 7. */
void SeasonOptions_SetControlSlot7(int arg0) { SeasonOptions_WriteControlSlot7Field(fn_1_3041EC(), arg0); }

/* Stores the packed field for control setting slot 7. */
void SeasonOptions_WriteControlSlot7Field(void *arg0, int arg1) {
    struct { u32 pre : 22; u32 b : 1; u32 rest : 9; } *p = arg0;
    p->b = arg1;
}

extern void SeasonOptions_WriteControlSlot8Field(void*, int);
/* Updates the control setting at menu index 8. */
void SeasonOptions_SetControlSlot8(int arg0) { SeasonOptions_WriteControlSlot8Field(fn_1_3041EC(), arg0); }

/* Stores the packed field for control setting slot 8. */
void SeasonOptions_WriteControlSlot8Field(void *arg0, int arg1) {
    struct { u32 pre : 23; u32 b : 1; u32 rest : 8; } *p = arg0;
    p->b = arg1;
}

extern void SeasonOptions_WriteControlSlot9Field(void*, int);
/* Updates the control setting at menu index 9. */
void SeasonOptions_SetControlSlot9(int arg0) { SeasonOptions_WriteControlSlot9Field(fn_1_3041EC(), arg0); }

/* Stores the packed field for control setting slot 9. */
void SeasonOptions_WriteControlSlot9Field(void *arg0, int arg1) {
    struct { u32 pre : 24; u32 b : 3; u32 rest : 5; } *p = arg0;
    p->b = arg1;
}

extern void SeasonOptions_WriteControlSlot10Field(void*, int);
/* Updates the control setting at menu index 10. */
void SeasonOptions_SetControlSlot10(int arg0) { SeasonOptions_WriteControlSlot10Field(fn_1_3041EC(), arg0); }

/* Stores the packed field for control setting slot 10. */
void SeasonOptions_WriteControlSlot10Field(void *arg0, int arg1) {
    struct { u32 pre : 27; u32 b : 1; u32 rest : 4; } *p = arg0;
    p->b = arg1;
}

extern void SeasonOptions_WriteControlSlot11Field(void*, int);
/* Updates the control setting at menu index 11. */
void SeasonOptions_SetControlSlot11(int arg0) { SeasonOptions_WriteControlSlot11Field(fn_1_3041EC(), arg0); }

/* Stores the packed field for control setting slot 11. */
void SeasonOptions_WriteControlSlot11Field(void *arg0, int arg1) {
    struct { u32 pre : 28; u32 b : 2; u32 rest : 2; } *p = arg0;
    p->b = arg1;
}

extern void SeasonOptions_WriteControlSlot12Field(void*, int);
/* Updates the control setting at menu index 12. */
void SeasonOptions_SetControlSlot12(int arg0) { SeasonOptions_WriteControlSlot12Field(fn_1_3041EC(), arg0); }

/* Stores the packed field for control setting slot 12. */
void SeasonOptions_WriteControlSlot12Field(void *arg0, int arg1) {
    struct { u32 pre : 30; u32 b : 1; u32 rest : 1; } *p = arg0;
    p->b = arg1;
}

extern void SeasonOptions_WriteControlSlot13Field(void*, int);
/* Updates the control setting at menu index 13. */
void SeasonOptions_SetControlSlot13(int arg0) { SeasonOptions_WriteControlSlot13Field(fn_1_3041EC(), arg0); }

/* Stores the packed field for control setting slot 13. */
void SeasonOptions_WriteControlSlot13Field(void *arg0, int arg1) {
    struct { u32 unk0; u32 b : 2; u32 rest : 30; } *p = arg0;
    p->b = arg1;
}

extern void SeasonOptions_WriteControlSlot14Field(void*, int);
/* Updates the control setting at menu index 14. */
void SeasonOptions_SetControlSlot14(int arg0) { SeasonOptions_WriteControlSlot14Field(fn_1_3041EC(), arg0); }

/* Stores the packed field for control setting slot 14. */
void SeasonOptions_WriteControlSlot14Field(void *arg0, int arg1) {
    struct { u32 w0; u32 pre : 2; u32 b : 1; u32 rest : 29; } *p = arg0;
    p->b = arg1;
}

extern void SeasonOptions_WriteControlSlot15Field(void*, int);
/* Updates the control setting at menu index 15. */
void SeasonOptions_SetControlSlot15(int arg0) { SeasonOptions_WriteControlSlot15Field(fn_1_3041EC(), arg0); }

/* Stores the packed field for control setting slot 15. */
void SeasonOptions_WriteControlSlot15Field(void *arg0, int arg1) {
    struct { u32 w0; u32 pre : 3; u32 b : 1; u32 rest : 28; } *p = arg0;
    p->b = arg1;
}

extern void SeasonOptions_WriteControlSlot16Field(void*, int);
/* Updates the control setting at menu index 16. */
void SeasonOptions_SetControlSlot16(int arg0) { SeasonOptions_WriteControlSlot16Field(fn_1_3041EC(), arg0); }

/* Stores the packed field for control setting slot 16. */
void SeasonOptions_WriteControlSlot16Field(void *arg0, int arg1) {
    struct { u32 w0; u32 pre : 4; u32 b : 1; u32 rest : 27; } *p = arg0;
    p->b = arg1;
}

extern void SeasonOptions_SetPlayerGrowth(int item);
extern void SeasonOptions_SetFreeAgency(int item);
extern void SeasonOptions_SetDraft(int item);
extern void SeasonOptions_SetTrades(int item);
extern void SeasonOptions_SetCpuTrades(int item);
extern void SeasonOptions_SetCreatedPlayerTrades(int item);
extern void SeasonOptions_SetPlayerIconsHidden(int item);
extern void SeasonOptions_SetMilestonesOff(int item);
extern void SeasonOptions_SetRuleSlot8(int item);
extern void SeasonOptions_SetRuleSlot9(int item);
extern void SeasonOptions_SetRuleSlot10(int item);
extern void SeasonOptions_SetRuleSlot11(int item);
extern void SeasonOptions_SetRuleSlot12(int item);
extern void SeasonOptions_SetRuleSlot13(int item);
/* Applies a selected Season rule value. */
void SeasonOptionsMenu_WriteSeasonRule(s32 kind, u32 item) {
    if (kind == 0) {
        SeasonOptions_SetPlayerGrowth(item);
    }
    if (kind == 1) {
        SeasonOptions_SetFreeAgency(item);
    }
    if (kind == 2) {
        SeasonOptions_SetDraft(item);
    }
    if (kind == 3) {
        SeasonOptions_SetTrades(item);
    }
    if (kind == 4) {
        SeasonOptions_SetCpuTrades(item);
    }
    if (kind == 5) {
        SeasonOptions_SetCreatedPlayerTrades(item);
    }
    if (kind == 6) {
        SeasonOptions_SetPlayerIconsHidden(item);
    }
    if (kind == 7) {
        SeasonOptions_SetMilestonesOff(item);
    }
    if (kind == 8) {
        SeasonOptions_SetRuleSlot8(item);
    }
    if (kind == 9) {
        SeasonOptions_SetRuleSlot9(item);
    }
    if (kind == 10) {
        SeasonOptions_SetRuleSlot10(item);
    }
    if (kind == 11) {
        SeasonOptions_SetRuleSlot11(item);
    }
    if (kind == 12) {
        SeasonOptions_SetRuleSlot12(item);
    }
    if (kind == 13) {
        SeasonOptions_SetRuleSlot13(item);
    }
}

extern void SeasonOptions_WritePlayerGrowthField(void*, int);
/* Changes the Season setting for player development. */
void SeasonOptions_SetPlayerGrowth(int arg0) { SeasonOptions_WritePlayerGrowthField(Season_GetOptions(), arg0); }

/* Stores the setting for player development in the supplied options. */
void SeasonOptions_WritePlayerGrowthField(void *arg0, int arg1) {
    struct { u32 b : 1; u32 rest : 31; } *p = arg0;
    p->b = arg1;
}

extern void SeasonOptions_WriteFreeAgencyField(void*, int);
/* Changes the Season setting for free agency. */
void SeasonOptions_SetFreeAgency(int arg0) { SeasonOptions_WriteFreeAgencyField(Season_GetOptions(), arg0); }

/* Stores the setting for free agency in the supplied options. */
void SeasonOptions_WriteFreeAgencyField(void *arg0, int arg1) { ((UnkBits6522 *)arg0)->b1 = arg1; }

extern void SeasonOptions_WriteDraftField(void*, int);
/* Changes the Season setting for the draft. */
void SeasonOptions_SetDraft(int arg0) { SeasonOptions_WriteDraftField(Season_GetOptions(), arg0); }

/* Stores the setting for the draft in the supplied options. */
void SeasonOptions_WriteDraftField(void *arg0, int arg1) { ((UnkBits6522 *)arg0)->b2 = arg1; }

extern void SeasonOptions_WriteTradesField(void*, int);
/* Changes the Season setting for trades. */
void SeasonOptions_SetTrades(int arg0) { SeasonOptions_WriteTradesField(Season_GetOptions(), arg0); }

/* Stores the setting for trades in the supplied options. */
void SeasonOptions_WriteTradesField(void *arg0, int arg1) { ((UnkBits6522 *)arg0)->b3 = arg1; }

extern void SeasonOptions_WriteCpuTradesField(void*, int);
/* Changes the Season setting for CPU trades. */
void SeasonOptions_SetCpuTrades(int arg0) { SeasonOptions_WriteCpuTradesField(Season_GetOptions(), arg0); }

/* Stores the setting for CPU trades in the supplied options. */
void SeasonOptions_WriteCpuTradesField(void *arg0, int arg1) { ((UnkBits6522 *)arg0)->b4 = arg1; }

extern void SeasonOptions_WriteCreatedPlayerTradesField(void*, int);
/* Changes the Season setting for trading created players. */
void SeasonOptions_SetCreatedPlayerTrades(int arg0) { SeasonOptions_WriteCreatedPlayerTradesField(Season_GetOptions(), arg0); }

/* Stores the setting for trading created players in the supplied options. */
void SeasonOptions_WriteCreatedPlayerTradesField(void *arg0, int arg1) {
    struct { u32 pre : 5; u32 b : 1; u32 rest : 26; } *p = arg0;
    p->b = arg1;
}

extern void SeasonOptions_WritePlayerIconsHiddenField(void*, int);
/* Changes the Season setting for player icon visibility. */
void SeasonOptions_SetPlayerIconsHidden(int arg0) { SeasonOptions_WritePlayerIconsHiddenField(Season_GetOptions(), arg0); }

/* Stores the setting for player icon visibility in the supplied options. */
void SeasonOptions_WritePlayerIconsHiddenField(void *arg0, int arg1) {
    struct { u32 pre : 6; u32 b : 1; u32 rest : 25; } *p = arg0;
    p->b = arg1;
}

extern void SeasonOptions_WriteMilestonesOffField(void*, int);
/* Changes the Season setting for milestone tracking. */
void SeasonOptions_SetMilestonesOff(int arg0) { SeasonOptions_WriteMilestonesOffField(Season_GetOptions(), arg0); }

/* Stores the setting for milestone tracking in the supplied options. */
void SeasonOptions_WriteMilestonesOffField(void *arg0, int arg1) {
    struct { u32 pre : 7; u32 b : 1; u32 rest : 24; } *p = arg0;
    p->b = arg1;
}

extern void SeasonOptions_WriteRuleSlot8Field(void*, int);
/* Updates the season rule at menu index 8. */
void SeasonOptions_SetRuleSlot8(int arg0) { SeasonOptions_WriteRuleSlot8Field(Season_GetOptions(), arg0); }

/* Stores the packed field for season rule slot 8. */
void SeasonOptions_WriteRuleSlot8Field(void *arg0, int arg1) {
    struct { u32 pre : 8; u32 b : 2; u32 rest : 22; } *p = arg0;
    p->b = arg1;
}

extern void SeasonOptions_WriteRuleSlot9Field(void*, int);
/* Updates the season rule at menu index 9. */
void SeasonOptions_SetRuleSlot9(int arg0) { SeasonOptions_WriteRuleSlot9Field(Season_GetOptions(), arg0); }

/* Stores the packed field for season rule slot 9. */
void SeasonOptions_WriteRuleSlot9Field(void *arg0, int arg1) {
    struct { u32 pre : 10; u32 b : 2; u32 rest : 20; } *p = arg0;
    p->b = arg1;
}

extern void SeasonOptions_WriteRuleSlot10Field(void*, int);
/* Updates the season rule at menu index 10. */
void SeasonOptions_SetRuleSlot10(int arg0) { SeasonOptions_WriteRuleSlot10Field(Season_GetOptions(), arg0); }

/* Stores the packed field for season rule slot 10. */
void SeasonOptions_WriteRuleSlot10Field(void *arg0, int arg1) {
    struct { u32 pre : 12; u32 b : 2; u32 rest : 18; } *p = arg0;
    p->b = arg1;
}

extern void SeasonOptions_WriteRuleSlot11Field(void*, int);
/* Updates the season rule at menu index 11. */
void SeasonOptions_SetRuleSlot11(int arg0) { SeasonOptions_WriteRuleSlot11Field(Season_GetOptions(), arg0); }

/* Stores the packed field for season rule slot 11. */
void SeasonOptions_WriteRuleSlot11Field(void *arg0, int arg1) {
    struct { u32 pre : 14; u32 b : 2; u32 rest : 16; } *p = arg0;
    p->b = arg1;
}

extern void SeasonOptions_WriteRuleSlot12Field(void*, int);
/* Updates the season rule at menu index 12. */
void SeasonOptions_SetRuleSlot12(int arg0) { SeasonOptions_WriteRuleSlot12Field(Season_GetOptions(), arg0); }

/* Stores the packed field for season rule slot 12. */
void SeasonOptions_WriteRuleSlot12Field(void *arg0, int arg1) {
    struct { u32 pre : 16; u32 b : 1; u32 rest : 15; } *p = arg0;
    p->b = arg1;
}

extern void SeasonOptions_WriteRuleSlot13Field(void*, int);
/* Updates the season rule at menu index 13. */
void SeasonOptions_SetRuleSlot13(int arg0) { SeasonOptions_WriteRuleSlot13Field(Season_GetOptions(), arg0); }

/* Stores the packed field for season rule slot 13. */
void SeasonOptions_WriteRuleSlot13Field(void *arg0, int arg1) {
    struct { u32 pre : 17; u32 b : 1; u32 rest : 14; } *p = arg0;
    p->b = arg1;
}

typedef struct SeasonTradeOptions {
    /* 0000 */ u8 pad0[0x2C28];
    /* 2C28 */ u32 unk2C28;
    /* 2C2C */ u8 pad2C2C[0x8];
    /* 2C34 */ s32 unk2C34;
    /* 2C38 */ s32 unk2C38;
    /* 2C3C */ s32 unk2C3C;
    /* 2C40 */ u8 pad2C40[0x11C];
    /* 2D5C */ u32 unk2D5C;
} SeasonTradeOptions;
extern u16 TradeOffer_GetPlayer(s32, void *, s32);
extern u8 PackedPlayer_GetOrigin(void *);
extern void TradeOffer_Cancel(void *);
/* Clears trade offers that conflict with the updated Season rules. */
void SeasonTradeOptions_CancelIneligibleOffers(void *arg0) {
    u8 *self = (u8 *)arg0;
    s32 n = (u8)(s32)Season_CountTeams();
    s32 i;
    s32 j;
    s32 k;
    if (((SeasonTradeOptions *)self)->unk2C3C == 0) {
        for (i = 0; i < n; i++) {
            if (i != (s32)Season_GetUserTeam()) {
                for (j = 0; j < 3; j++) {
                    u16 id = TradeOffer_GetPlayer(1, (void *)i, j);
                    if (id != 0 && PackedPlayer_GetOrigin(PlayerTable_GetById(id)) == 5) {
                        TradeOffer_Cancel((void *)i);
                        break;
                    }
                }
            }
        }
    }
    if (((SeasonTradeOptions *)self)->unk2C38 == 0) {
        for (k = 0; k < n; k++) {
            if (k != (s32)Season_GetUserTeam()) {
                TradeOffer_Cancel((void *)k);
            }
        }
    }
    if (((SeasonTradeOptions *)self)->unk2C34 == 0) {
        TradeOffer_Cancel(Season_GetUserTeam());
    }
    if (((SeasonTradeOptions *)self)->unk2C28 != ((SeasonTradeOptions *)self)->unk2D5C) {
        DayWork_ResetAdvanceChoices();
    }
}

void SeasonOptionsRowHolder_Init(int* arg0, int arg1) { *arg0 = arg1; }

#pragma cplusplus on
/* Releases the row control owned by the season options list. */
extern "C" void *SeasonOptionsRowHolder_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        VObjDel649A74 *p = *(VObjDel649A74 **)arg0;
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

void *SeasonOptionsRowHolder_Get(void *arg0) { return (void *)SeasonOptionsRowHolder_Access((int *)arg0); }

int SeasonOptionsRowHolder_Access(int* arg0) { return *arg0; }

#pragma cplusplus on
/* Replaces the row control owned by the season options list. */
extern "C" void SeasonOptionsRowHolder_Replace(VObjDel649A74 **arg0, VObjDel649A74 *arg1) {
    VObjDel649A74 *p = *arg0;
    if (p != 0 && p != arg1) {
        delete p;
    }
    *arg0 = arg1;
}
#pragma cplusplus reset

void SeasonOptionsTabHolder_Init(int* arg0, int arg1) { *arg0 = arg1; }

#pragma cplusplus on
/* Releases the tab selector owned by the season options screen. */
extern "C" void *SeasonOptionsTabHolder_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        D6A40_Del *p = *(D6A40_Del **)arg0;
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

int SeasonOptionsTabHolder_Access(int *);
extern "C" void * SeasonOptionsTabHolder_Access(void *arg0);
/* Gives the row of tabs of the Season OPTIONS. */
extern "C" void * SeasonOptionsTabHolder_Get(void *arg0) { return SeasonOptionsTabHolder_Access(arg0); }
extern "C" void * SeasonOptionsTabHolder_Access(void *arg0) { return *(void **)arg0; }

#pragma cplusplus reset

#pragma cplusplus on
/* Replaces the season options tab selector with a new control. */
extern "C" void SeasonOptionsTabHolder_Replace(VObjDel649A74 **arg0, VObjDel649A74 *arg1) {
    VObjDel649A74 *p = *arg0;
    if (p != 0 && p != arg1) {
        delete p;
    }
    *arg0 = arg1;
}
#pragma cplusplus reset

#pragma dont_inline on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void SeasonScreen_Init(void *);
extern "C" void SeasonScreen_FinishWithSound(void *, s32, s32);

#pragma cplusplus reset

#pragma cplusplus on
struct V653128 { f32 a, b, c, d; } __attribute__((aligned(16)));
extern "C" void Screen_AddTitle(void *, s32, s32);
extern "C" s32 Screen_GetLayer(void *, s32);
extern "C" void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern "C" void Pane_SetPos(void *, void *);
const f32 lbl_1_rodata_3FFD0[2] = { 0.0f, 1.0f };

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on
extern "C" s32 Input_IsDeletePressed(s32);
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);

#pragma cplusplus reset

#pragma cplusplus reset

extern s32 Input_IsAcceptPressed(s32);
extern void SeasonScreen_FinishWithSound(void *, s32, s32);

#pragma push
#pragma use_lmw_stmw on
#pragma push
#pragma use_lmw_stmw on

#pragma pop

#pragma dont_inline reset

#pragma push
#pragma peephole off
#pragma opt_optimizecontrolflow off

#pragma pop

/* Keeps the ordered collection searchable after insertion. */

s32 Screen_GetLayer(void *, s32);

void SeasonScreen_Build(void *);
extern void *memset(void *, int, unsigned long);

extern __declspec(section ".rodata") void *lbl_1_rodata_40038[];

#pragma cplusplus on
struct V656008 { s32 a[4]; } __attribute__((aligned(16)));

#pragma cplusplus reset

#pragma dont_inline on

extern s32 Input_IsAcceptPressed(s32);
extern s32 Input_IsCancelPressed(s32);
extern s32 Input_IsDeletePressed(s32);
extern s32 Input_IsHelpPressed(void);
extern void SeasonScreen_OpenHelpOverlay(void *);
#pragma dont_inline reset

extern void YesNoWindow_SetText(void *, void *, s32, s32, s32);

extern s32 Screen_GetLayer(void *, s32);

#pragma cplusplus reset
#pragma cplusplus on
struct V657890 { f32 a, b, c, d; } __attribute__((aligned(16)));
extern "C" s32 Screen_GetLayer(void *, s32);
extern "C" void *Season_GetCalendar(void);

#pragma cplusplus reset

#pragma cplusplus on

typedef struct { f32 v[4]; } __attribute__((aligned(16))) Vec657C18;

#pragma cplusplus reset

extern s32 Input_IsCancelPressed(s32);
extern s32 Input_IsHelpPressed(void);
extern void SeasonScreen_OpenHelpOverlay(void *);

extern __declspec(section ".rodata") void *lbl_1_rodata_40108[];

extern __declspec(section ".rodata") void *lbl_1_rodata_40118[];

extern __declspec(section ".rodata") void *lbl_1_rodata_40130[];

typedef struct { f32 v[4]; } __attribute__((aligned(16))) Vec658E98;
#define A658 (*(void **)((u8 *)arg0 + 0x2C24))
#define B658 (*(void **)((u8 *)arg0 + 0x2C28))
#define C658 (*(void **)((u8 *)arg0 + 0x2C18))

#undef A658
#undef B658
#undef C658

#pragma cplusplus on
struct S6595D0 { u8 b[16]; } __attribute__((aligned(16)));

#pragma cplusplus reset

#pragma use_lmw_stmw on
struct Tbl6599C8 { s32 a[2]; };
extern __declspec(section ".rodata") struct Tbl6599C8 lbl_1_rodata_40188;

extern void *SeasonOptionsMenu_Destroy(void*, int);

extern __declspec(section ".rodata") void *lbl_1_rodata_40290[];

#pragma cplusplus reset

void Screen_Update(void *);

s32 Screen_GetLayer(void *, s32);

#undef self

extern void *memset(void *, int, u32);

#pragma cplusplus on
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
extern "C" s32 Input_IsHelpPressed(void);
extern "C" void SeasonScreen_OpenHelpOverlay(void *);
#undef p
#pragma cplusplus reset

extern __declspec(section ".rodata") void *lbl_1_rodata_402E0[];

#pragma cplusplus on
#pragma push
#pragma ppc_iro_level 1
#pragma global_optimizer off
struct V65D0CC { f32 x, y, z, w; } __attribute__((aligned(16)));

MenuCallback lbl_1_data_15845C[63] = {
    0, 0, (MenuCallback)SeasonOptionsMenu_Destroy, (MenuCallback)UpdateTask_TryCast,
    (MenuCallback)Screen_ForgetChild, (MenuCallback)Screen_RunState, (MenuCallback)fn_1_E4D1C,
    (MenuCallback)SeasonScreen_Init, (MenuCallback)SeasonScreen_AreFilesReady,
    (MenuCallback)SeasonOptionsMenu_RequestFiles, (MenuCallback)Screen_WaitFiles,
    (MenuCallback)Screen_StartBuild, (MenuCallback)SeasonOptionsMenu_Build, (MenuCallback)Screen_UpdateEnter,
    (MenuCallback)SeasonOptionsMenu_Update, (MenuCallback)SeasonScreen_UpdateLeave, (MenuCallback)ScreenBase_UpdateDone,
    (MenuCallback)ScreenBase_UpdateExtraState, (MenuCallback)Screen_UpdateSheet, (MenuCallback)Screen_EndSheet,
    (MenuCallback)SeasonScreen_UpdateHelpOverlay, (MenuCallback)Screen_UpdateHide, (MenuCallback)fn_1_230DD0,
    (MenuCallback)Screen_UpdateReturn, (MenuCallback)SeasonScreen_FinishPictureBuild,
    (MenuCallback)MenuScreen_OpenSheet, (MenuCallback)MenuScreen_ShowSheet,
    (MenuCallback)MenuScreen_HideSheet, (MenuCallback)Screen_ShowMainLayers, (MenuCallback)Screen_Suspend,
    (MenuCallback)Screen_Resume, (MenuCallback)ScreenBase_OnSuspend, (MenuCallback)ScreenBase_OnResume, (MenuCallback)fn_1_14348,
    (MenuCallback)fn_1_14344, (MenuCallback)SeasonScreen_Refresh, (MenuCallback)Screen_StartSlideIn,
    (MenuCallback)fn_1_14340, (MenuCallback)fn_1_1433C, (MenuCallback)Screen_IsEnterOver,
    (MenuCallback)fn_1_17308, (MenuCallback)fn_1_14338, (MenuCallback)fn_1_14334,
    (MenuCallback)Screen_StartSlideOut, (MenuCallback)fn_1_14330, (MenuCallback)Screen_IsLeaveOver,
    (MenuCallback)SeasonOptionsMenu_ConfirmAndApply, (MenuCallback)Screen_GoBack,
    (MenuCallback)Screen_SetNextScene, (MenuCallback)fn_1_14320, (MenuCallback)Screen_GoToNextScene,
    (MenuCallback)fn_1_1431C, (MenuCallback)fn_1_10CA0, (MenuCallback)MenuScreen_BuildBackground,
    (MenuCallback)MenuScreen_BuildParts, (MenuCallback)SeasonScreen_UpdateSceneAudio, (MenuCallback)fn_1_34748,
    (MenuCallback)SeasonScreen_BuildSceneHelp, (MenuCallback)SeasonScreen_HasSceneHelpMode,
    (MenuCallback)SeasonScreen_GetSceneHelpMode, (MenuCallback)SeasonOptionsMenu_LockRows,
    (MenuCallback)SeasonOptionsMenu_ReadOptionTabs, (MenuCallback)SeasonOptionsMenu_OnApplyConfirmed,
};

#pragma pop
#pragma cplusplus reset
