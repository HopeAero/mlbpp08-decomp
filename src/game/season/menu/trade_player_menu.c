/* TradePlayerMenu, DEL and TradeTeamMenu. Code from 0x6707D4 to 0x6712CC of ovl_main. */
#include "common.h"
#include "game/season/menu/office_menu_data.h"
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
#include "game/arrange/fielder_role_menu.h"
#include "game/arrange/pitcher_select_menu.h"
#include "game/menu/name_keyboard.h"
#include "game/mii/mii.h"
#include "game/season/menu/season_growth_menu.h"
#include "game/season/menu/season_options_menu.h"
#include "game/season/menu/team_entry_menu.h"
#include "game/season/menu/trade_player_menu.h"
#include "game/season/menu/trade_team_menu.h"
#include "game/season/message_queue.h"
#include "game/season/season_setup_and_calendar.h"
#include "game/season/ui/offer_dialog.h"
#include "game/season/ui/season_screen.h"
#include "game/season/ui/season_team_logo.h"
#include "game/season/ui/team_player_info_list.h"
#include "game/season/ui/travel_map.h"
#include "game/ui/label_and_slides.h"
#include "game/ui/number_text.h"
#include "game/ui/scroll_window.h"
#include "game/ui/stretch_frame.h"
#include "game/quick_play/mini_match_pitch.h"
#include "game/ui/batter_grade_row.h"
#include "game/season/injuries_and_player_worth.h"
#include "game/season/trade.h"
#include "game/ui/page_scroll_list.h"

/* Trade Player Menu: 0x2D80 bytes. */
typedef struct TradePlayerMenu {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0x2B94];
    /* 2B98 */ u8 obj2B98[0xC];
    /* 2BA4 */ s32 unk2BA4;
    /* 2BA8 */ u16 unk2BA8[44];
    /* 2C00 */ s32 unk2C00;
    /* 2C04 */ s32 unk2C04;
    /* 2C08 */ void *unk2C08;
    /* 2C0C */ s32 unk2C0C;
    /* 2C10 */ u8 obj2C10[0xB0];
    /* 2CC0 */ void *seasonPlayerCard;
    /* 2CC4 */ u8 obj2CC4[0x4];
    /* 2CC8 */ u8 pad2CC8[0xB8];
} TradePlayerMenu;

/* SeasonSetupMenu_RefreshSetupCursor's message ids (.data+0x15B7B8); first in .data so they are reached from its base. */

/* Options screen (scene 0x12D): its option values, 3 tabs (Game Setup, Controller Setup, Season Settings) x up
   to 18 rows, as shown and as they were when the screen opened, and where each row's help messages start. */

/* One tab of option values (2 columns x 9 rows), copied as a whole. */
/* Controller Setup value names per controller: [value][row] (3 = the value as it is). */
extern s32 lbl_1_data_158288[4][17];
/* Declared further down the file; the options screen builder (SeasonOptionsMenu_BuildParts) calls them first. */
#define VCALL670C34(o, off) ((*(int (**)(void *))(*(u8 **)(o) + (off)))(o))
#pragma cplusplus on
static inline int fn670C34_v3C(VObj670C34 *self) { return self->vf3C(); }
static inline int fn670C34_v4C(VObj670C34 *self) { return self->vf4C(); }
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void Screen_Update(void *);
struct Ptr68105CA { Del68105CA *p; inline ~Ptr68105CA() { if (p != 0) delete p; } };
struct Ptr68105CB { VObjDel44E4D4 *p; inline ~Ptr68105CB() { if (p != 0) delete p; } };
#pragma cplusplus reset

extern s32 SeasonTradeState_HasPlayer(void *, void *);
extern s32 Input_IsAcceptPressed(s32);
extern s32 Input_IsDataPressed(void *);
extern void ListCursor_SetIndex(void *, s32);
extern void Screen_SetState(void *, int);
/* lbl_1_data_15DF18 is six variables: start scale, end scale and frames of two animations */
extern double cos(double);
extern void *lbl_1_data_15BEF8[];
extern s32 Input_IsCancelPressed(s32);
extern s32 Input_IsHelpPressed(void);
extern void SeasonScreen_OpenHelpOverlay(void *);
extern s32 Input_IsUpPressed(s32);
extern s32 Input_IsDownPressed(s32);
extern void Pane_SetPos(void *, void *);
extern void *Text_GetSeasonText(s32, s32);
extern void SeasonScreen_Init(void *);
#pragma cplusplus on
extern "C" void SeasonScreen_Init(void *);
#pragma cplusplus reset
extern void SeasonScreen_Build(void *);
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);

#pragma cplusplus on
typedef void (Obj6813::*Obj6813Fn)();
#pragma cplusplus reset
typedef struct Unk54CB10 { s32 v[3]; } Unk54CB10;

extern void *SeasonTradeState_GetSelectedTeam(void *);
extern void *Season_GetTeamLogoFile(void *, s32);
void SeasonPlayerCard_ShowById(void *, u16);
struct S670D90;
const s32 screenFiles670AA8[3] = { FILE_season_trade, FILE_env_teamname, 0 };
extern void TalkLog_SetEnabled(void *, s32);
extern void Screen_SetState(void *, int);
void SeasonScreen_RequestCommonFiles(void *);
void SeasonScreen_Build(void *);
/* What DraftScoutingText_EvaluatePlayer finds out about a player's abilities. */

void SeasonScreen_Refresh(void *);
void fn_1_14348(void *);
extern void *memset(void *, int, unsigned long);
void fn_1_17308(void *);

#define N_COLOR(n) (*(s32 *)((n) + 0x148))
#define N_PAR(n) (*(u8 **)((n) + 0x14C))
#define N_L(n) (*(u8 **)((n) + 0x150))
#define N_R(n) (*(u8 **)((n) + 0x154))

extern void Screen_Update(void *);
extern void CursorFrame_SetSizeKind(void *, int);
#pragma cplusplus on
static inline void fn_1_65DC3C_vf10(VObj65D *o, int v) { o->vf10(v); }
#pragma cplusplus reset
s32 Screen_GetLayer(void *, s32);

#pragma cplusplus on

/* split prep (SeasonOptionsMenu_Create): */

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void SeasonScreen_Build(void *);

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

_1_649724(void *, Unk54CB10);
#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
extern "C" void SeasonLayout_GetIntegerBounds(void *, s32, s32, s32);
extern "C" s32 Rect_GetHeight(void *);
extern "C" void PlayerNameCard_PlacePartsAt(void *, void *, void *);

#pragma cplusplus reset

#pragma cplusplus on
typedef void (Obj64A8B8::*Obj64A8B8Fn)();

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset
#pragma cplusplus reset

s32 Input_IsDeletePressed(s32);

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

extern void ScrollList_SetCount(void *, s32, s32);

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

void SeasonScreen_Build(void *);
#pragma cplusplus on
/* The options list cursor (scene 0x12D, +0x2DF0): vf38 says whether the row under it changed. */
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma push
#pragma scheduling 750

#pragma pop

#pragma dont_inline on

#pragma dont_inline reset

#pragma push
#pragma dont_inline on

#pragma pop

#pragma function_align 4

#pragma function_align reset

extern s32 lbl_1_data_158288[4][17];

#pragma push
#pragma dont_inline on

void CursorFrame_SetSizeKind(void *, int);
void YesNoWindow_SetText(void *, void *, s32, s32, s32);
void SeasonLayout_GetPicturePosition(void *, s32, s32);
void Pane_SetPos(void *, void *);
void SeasonLayout_GetGridCellPosition(void *, s32, s32 *, s32, s32);
void SeasonLayout_GetIntegerBounds(void *, s32, s32, s32);
s32 Rect_GetWidth(void *);
s32 Rect_GetHeight(void *);
void ScrollList_Init(void *, void *, void *, void *, s32, s32, s32);
void ScrollListBase_AddScrollBarByIds(void *, s32, s32 *, s32);

#pragma pop

#pragma push
#pragma ppc_unroll_instructions_limit 128

#pragma pop

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void SeasonScreen_Init(void *);

#pragma cplusplus reset

void SeasonScreen_Refresh(void *);

#pragma cplusplus on
struct V653128 { f32 a, b, c, d; } __attribute__((aligned(16)));
extern "C" s32 Screen_GetLayer(void *, s32);
extern "C" void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern "C" void Pane_SetPos(void *, void *);

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on
extern "C" s32 Input_IsDeletePressed(s32);
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);

#pragma cplusplus reset

#pragma cplusplus reset

extern unsigned int Node_IsVisible(void *);
extern s32 Input_IsAcceptPressed(s32);

#pragma push
#pragma use_lmw_stmw on
#pragma push
#pragma use_lmw_stmw on

#pragma pop

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
extern "C" u32 fn_1_107A00(void *, s32, s32);

#pragma cplusplus reset

#pragma push
#pragma peephole off
#pragma opt_optimizecontrolflow off

#pragma pop

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

s32 Screen_GetLayer(void *, s32);

#pragma dont_inline on

#pragma dont_inline reset

void SeasonScreen_Build(void *);
extern void *memset(void *, int, unsigned long);
#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma dont_inline on
#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus reset
#pragma cplusplus on
struct V656008 { s32 a[4]; } __attribute__((aligned(16)));

#pragma cplusplus reset

void Screen_GoToNextScene(void *);

#pragma dont_inline on

extern s32 Input_IsRightPressed(s32);
extern s32 Input_IsLeftPressed(s32);
extern s32 Input_IsAcceptPressed(s32);
extern s32 Input_IsCancelPressed(s32);
extern s32 Input_IsDeletePressed(s32);
extern s32 Input_IsMinusPressed(s32);
extern s32 Input_IsHelpPressed(void);
extern void SeasonScreen_OpenHelpOverlay(void *);
extern void Screen_SetState(void *, int);
__declspec(weak) void (OfficeMenu_HandleOfficeInput)(u8 *p) {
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
                    YesNoWindow_SetText(((void *)((OfficeMenu *)p)->unk2BDC), Text_GetSeasonText(0x13, 0), 1, 1, 0x19);
                    YesNoWindow_Open(((void *)((OfficeMenu *)p)->unk2BDC), 1, 1);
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

extern void YesNoWindow_SetText(void *, void *, s32, s32, s32);

#pragma dont_inline on

#pragma dont_inline reset

extern s32 Roster_CountPlayers(void *);
extern u32 fn_1_107A00(void *, s32, s32);

extern s32 Screen_GetLayer(void *, s32);

#pragma cplusplus reset
#pragma cplusplus on
struct V657890 { f32 a, b, c, d; } __attribute__((aligned(16)));
extern "C" s32 Screen_GetLayer(void *, s32);

#pragma cplusplus reset

#pragma cplusplus on

typedef struct { f32 v[4]; } __attribute__((aligned(16))) Vec657C18;

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

extern s32 Input_IsCancelPressed(s32);
extern s32 Input_IsHelpPressed(void);
extern void SeasonScreen_OpenHelpOverlay(void *);

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 Input_IsLeftPressed(s32);
extern "C" s32 Input_IsRightPressed(s32);
extern "C" void Screen_SetState(void *, int);

#pragma cplusplus reset

typedef struct { f32 v[4]; } __attribute__((aligned(16))) Vec658E98;
#pragma cplusplus on
static inline void v40658E98(V658E98 *self, f32 a) { self->v40(a); }
static inline void v44658E98(V658E98 *self, f32 a) { self->v44(a); }
#pragma cplusplus reset
#define A658 (*(void **)((u8 *)arg0 + 0x2C24))
#define B658 (*(void **)((u8 *)arg0 + 0x2C28))
#define C658 (*(void **)((u8 *)arg0 + 0x2C18))

#undef A658
#undef B658
#undef C658

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
struct S6595D0 { u8 b[16]; } __attribute__((aligned(16)));

#pragma cplusplus reset

extern void fn_1_14340(void);

extern void fn_1_14330(void);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma function_align 4

#pragma function_align reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

extern void SeasonScreen_RequestRosterFiles(void *);

void Screen_Update(void *);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern u32 fn_1_107A00(void *, s32, s32);
extern void *memset(void *, int, u32);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma cplusplus on
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
extern "C" s32 Input_IsDataPressed(void *);
extern "C" s32 Input_IsHelpPressed(void);
extern "C" void SeasonScreen_OpenHelpOverlay(void *);
#pragma dont_inline on

#pragma dont_inline reset
#undef p
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma optimize_for_size on

#pragma optimize_for_size reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma push
#pragma ppc_iro_level 1
#pragma global_optimizer off
struct V65D0CC { f32 x, y, z, w; } __attribute__((aligned(16)));
static inline bool is65D0CC(u8 x) { if (x == 2) { return true; } else { return false; } }
extern "C" void RosterSort_SortIdsByLevel(u16 *, s32, void *);

#pragma pop
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma push
#pragma optimization_level 0
#pragma peephole off

#pragma pop

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline on

extern void Screen_WaitFiles(void *);

#pragma cplusplus on
typedef void (Obj65FC00::*Obj65FC00Fn)();

#pragma cplusplus reset

#pragma inline_depth(8)
#pragma cplusplus on
static inline s32 vt6601C0(V6601C0 *self) { return self->v3C(); }
#pragma cplusplus reset
#pragma opt_optimizecontrolflow off
#pragma dont_inline off

#pragma dont_inline reset
#pragma opt_optimizecontrolflow reset
#pragma inline_depth(smart)

#pragma inline_depth(8)
#pragma dont_inline off

#pragma dont_inline reset
#pragma inline_depth(smart)

extern s32 Input_IsDataPressed(void *);

#pragma cplusplus on

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern void Screen_SetState(void *, int);

#pragma cplusplus on
static inline void v08661980(V661980 *self, s32 a) { self->v08(a, 0); }
static inline void vC0661980(W661980 *self, s32 a) { self->fC0(a, 0); }
#pragma cplusplus reset
#define G(n) v08661980(SeasonMessage_GetQueue(), n)

#undef G

#pragma dont_inline on

#pragma cplusplus on
struct Buf6621EC { u8 b[16]; } __attribute__((aligned(16)));

#pragma cplusplus reset

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma cplusplus on
struct V6635A8 { s32 a[4]; } __attribute__((aligned(16)));

#pragma cplusplus reset

#pragma dont_inline reset

#pragma push
#pragma ppc_iro_level 1
struct V6638E8 { f32 v[4]; } __attribute__((aligned(16)));

#pragma pop

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

/* A batting-order slot of the team data (Lineup_GetSavedWithoutDh/Lineup_GetSavedWithDh return 9 of them). */
#pragma cplusplus on
#pragma cplusplus on
#pragma cplusplus reset
/* One row of the MLB/AAA list (read back by ArrangeExport_ConfirmPlayers). */

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on
#pragma cplusplus on
extern "C" s32 Screen_GetLayer(void *, s32);
extern "C" void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern "C" void Pane_SetPos(void *, void *);

#pragma cplusplus reset
#pragma dont_inline reset
void SeasonScreen_OpenHelpOverlay(void *);
#define O664888 (*(void **)(arg0 + 0x2B98))
#pragma cplusplus on
static inline s32 v3C664888(V664888 *self) { return self->v3C(); }
static inline s32 v4C664888(V664888 *self) { return self->v4C(); }

#pragma cplusplus reset
#undef O664888

#pragma push
#pragma optimization_level 2
#pragma dont_inline on

#pragma dont_inline reset
#pragma pop

#pragma dont_inline on

#pragma dont_inline reset

extern s32 Input_IsLeftPressed(s32);
extern s32 Input_IsRightPressed(s32);

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma cplusplus on
#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus reset

#pragma use_lmw_stmw reset
#pragma cplusplus on
#pragma dont_inline on

#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus on
#pragma push
#pragma pool_data off
struct V6662EC { s32 a[4]; } __attribute__((aligned(16)));

#pragma pop
#pragma cplusplus reset

#pragma cplusplus on
#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus off

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus  on
static inline void a66767C(VX66767C *self, s32 x) { self->v10(x); }
#pragma cplusplus reset
#pragma inline_depth(8)
#pragma dont_inline off

#pragma inline_depth(smart)
#pragma dont_inline reset

#pragma dont_inline on

#pragma cplusplus on
static inline void v10667A08(V667A08 *self, s32 a) { self->v10(a); }
static inline s32 v3C667A08(V667A08 *self) { return self->v3C(); }
#pragma cplusplus reset
#define P(o) (*(void **)(arg0 + (o)))
#define I(o) (*(s32 *)(arg0 + (o)))
#pragma inline_depth(8)
#pragma dont_inline off

#undef P
#undef I
#pragma inline_depth(smart)
#pragma dont_inline reset

#pragma dont_inline reset

#pragma function_align 4

#pragma function_align reset

#pragma cplusplus on
#pragma dont_inline on

#pragma cplusplus reset
#pragma dont_inline reset

#pragma dont_inline on
#pragma cplusplus on
extern "C" {
s32 Input_IsCancelPressed(s32);
void *Text_GetSeasonText(s32, s32);
}

#pragma cplusplus reset
#pragma dont_inline reset

#pragma opt_propagation off

#pragma opt_propagation reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#define DEL_66AECC(p) if (p) { delete p; p = 0; }

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

extern u8 *Arrange_GetSlot(s32);
#pragma dont_inline on

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline reset

extern void TeamGrid_SetCursorInUse(void *, s32);
__declspec(weak) void (fn_1_66B5F4)(u8 *p) {
    extern int TeamGrid_IsAtTop(void *);
    extern void *TeamGrid_MoveUp(void *);
    extern int TeamGrid_IsAtBottom(void *);
    extern void *TeamGrid_MoveDown(void *);
    extern void *TeamGrid_MoveLeft(void *);
    extern void *TeamGrid_MoveRight(void *);
    extern int TeamGrid_GetTeam(void *, int);
    extern int Arrange_IsSlotUsed(int);
    if (Input_IsUpPressed(0) != 0) {
        if (TeamGrid_IsAtTop(*(void **)(p + 0x3228)) != 0) {
            TeamEntryMenu_PlaceSelectionCursor(p, 1);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        } else if (TeamGrid_MoveUp(*(void **)(p + 0x3228)) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsDownPressed(0) != 0) {
        if (TeamGrid_IsAtBottom(*(void **)(p + 0x3228)) != 0) {
            TeamEntryMenu_PlaceSelectionCursor(p, 1);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        } else if (TeamGrid_MoveDown(*(void **)(p + 0x3228)) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsLeftPressed(0) != 0) {
        if (TeamGrid_MoveLeft(*(void **)(p + 0x3228)) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsRightPressed(0) != 0) {
        if (TeamGrid_MoveRight(*(void **)(p + 0x3228)) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsAcceptPressed(0) != 0) {
        s32 id = TeamGrid_GetTeam(*(void **)(p + 0x3228), 0);
        if (Arrange_IsSlotUsed(id - 0x21) != 0) {
            s32 k = id - 0x21;
            *(s32 *)(p + 0x2D80) = k;
            if ((u32)(Arrange_GetSlot(k)[2] - 0x1F) <= 1) {
                Sound_PlayEffect(Engine_GetSound(), 0x1003);
            } else {
                TeamGrid_SetCursorInUse(*(void **)(p + 0x3228), 2);
                ListCursor_SetIndex(p + 0x2BA8, 0);
                TeamEntryMenu_PlaceSelectionCursor(p, 0);
                TeamEntryMenu_SetStep(p, 2);
                Sound_PlayEffect(Engine_GetSound(), 0x1001);
            }
        }
    } else if (Input_IsCancelPressed(0) != 0) {
        TeamEntryMenu_PlaceSelectionCursor(p, 1);
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
    } else if (Input_IsHelpPressed() != 0) {
        SeasonScreen_OpenHelpOverlay(p);
    }
}

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma push
#pragma cplusplus on

#pragma pop

#pragma cplusplus on

#pragma cplusplus on
extern "C" void SeasonScreen_Refresh(void *);

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset
#pragma opt_lifetimes off
#pragma cplusplus on
#define DEL(p) if (p != 0) { delete p; p = 0; }

#undef DEL
#pragma cplusplus reset
#pragma opt_lifetimes reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on
#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma optimize_for_size on
#pragma use_lmw_stmw off

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset

#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma cplusplus on
inline Table66E354 *copyTable66E354(Table66E354 *dst, const Table66E354 *src) {
    *dst = *src;
    return dst;
}
#pragma cplusplus reset

#pragma dont_inline on

#pragma push
#pragma cplusplus on
#pragma optimize_for_size on
#pragma scheduling off

#pragma pop

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

void *TradePlayerMenu_Create(void *arg0) {
    TradePlayerMenu *self = (TradePlayerMenu *)arg0;
    SeasonScreen_Create(self);
    self->vtable = ((u8 *)lbl_1_data_15BEF8);
    self->unk2BA4 = -1;
    self->unk2C00 = 0;
    self->unk2C04 = 0;
    *(s32 *)&((TradePlayerMenu *)self)->unk2C08 = 0;
    self->unk2C0C = 0;
    *(s32 *)&((TradePlayerMenu *)self)->seasonPlayerCard = 0;
    memset(((TradePlayerMenu *)self)->obj2C10, 0, 0xB0);
    memset(((TradePlayerMenu *)self)->obj2CC4, 0, 0xB0);
    return self;
}

void* TradePlayerMenu_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { SeasonScreen_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

#pragma cplusplus on
extern "C" void TradePlayerMenu_Release(u8 *arg0) {
    s32 i;
    fn_1_E4D1C(arg0);
    for (i = 0; i < 0x2C; i++) {
        if (*(Obj657618 **)(arg0 + i * 4 + OFFSET_OF(TradePlayerMenu, obj2C10)) != 0) {
            delete *(Obj657618 **)(arg0 + i * 4 + OFFSET_OF(TradePlayerMenu, obj2C10));
            *(Obj657618 **)(arg0 + i * 4 + OFFSET_OF(TradePlayerMenu, obj2C10)) = 0;
        }
        if (*(Obj657618 **)(arg0 + i * 4 + OFFSET_OF(TradePlayerMenu, obj2CC4)) != 0) {
            delete *(Obj657618 **)(arg0 + i * 4 + OFFSET_OF(TradePlayerMenu, obj2CC4));
            *(Obj657618 **)(arg0 + i * 4 + OFFSET_OF(TradePlayerMenu, obj2CC4)) = 0;
        }
    }
    if (*(Obj657618 **)((u8 *)&((TradePlayerMenu *)arg0)->unk2C0C) != 0) {
        delete *(Obj657618 **)((u8 *)&((TradePlayerMenu *)arg0)->unk2C0C);
        *(Obj657618 **)((u8 *)&((TradePlayerMenu *)arg0)->unk2C0C) = 0;
    }
    if (*(Obj657618 **)((u8 *)&((TradePlayerMenu *)arg0)->unk2C04) != 0) {
        delete *(Obj657618 **)((u8 *)&((TradePlayerMenu *)arg0)->unk2C04);
        *(Obj657618 **)((u8 *)&((TradePlayerMenu *)arg0)->unk2C04) = 0;
    }
    if (*(Obj657618 **)((u8 *)&((TradePlayerMenu *)arg0)->unk2C00) != 0) {
        delete *(Obj657618 **)((u8 *)&((TradePlayerMenu *)arg0)->unk2C00);
        *(Obj657618 **)((u8 *)&((TradePlayerMenu *)arg0)->unk2C00) = 0;
    }
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void TradePlayerMenu_StartEnter(u8 *arg0) {
    fn_1_14348(arg0);
    (*(VObj64B **)((u8 *)&((TradePlayerMenu *)arg0)->unk2C00))->vf10(0);
}

#pragma cplusplus on
extern "C" void TradePlayerMenu_Refresh(u8 *arg0) {
    SeasonScreen_Refresh(arg0);
    (*(VObj64B **)((u8 *)&((TradePlayerMenu *)arg0)->unk2C00))->vf10(1);
}

#pragma cplusplus on
extern "C" void TradePlayerMenu_StartLeave(u8 *arg0) {
    fn_1_17308(arg0);
    (*(VObj64B **)((u8 *)&((TradePlayerMenu *)arg0)->unk2C00))->vf10(0);
}

extern "C" void TradePlayerMenu_RequestFiles(void *arg0) {
    void *v = SeasonTradeState_GetSelectedTeam(SeasonTradeState_Get());
    fn_1_230268(arg0);
    Scene_SetFiles(Scene_GetManager(), (void *)screenFiles670AA8, 1);
    v = Season_GetTeamLogoFile(v, 0);
    Scene_AddFile(Scene_GetManager(), (s32)v);
    SeasonScreen_RequestCommonFiles(arg0);
    SeasonScreen_RequestRosterFiles(arg0);
}

extern "C" void TradePlayerMenu_BuildControls(struct S670D90 *self);
extern "C" void TradePlayerMenu_Build(void *arg0) {
    SeasonScreen_Build(arg0);
    Screen_AddTitle(arg0, FILE_season_trade, 0x40083EE4);
    TradePlayerMenu_BuildControls((struct S670D90 *)arg0);
}

#pragma cplusplus on
extern "C" void TradePlayerMenu_Update(Ptmf655A20 *arg0) {
    Screen_Update(arg0);
    (arg0->*(arg0->pmf))();
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

void TradePlayerMenu_SelectPlayer(TradePlayerMenu *);
__declspec(section ".rodata") static Unk55CDA8 lbl_1_rodata_40B7C[1] = { { 0, -1, (s32)TradePlayerMenu_SelectPlayer } };
void TradePlayerMenu_SetStep(void *, s32);
void TradePlayerMenu_InstallStepMethod(void *, void *);
void TradePlayerMenu_SetStep(void *arg0, s32 arg1) {
    Unk55CDA8 tbl[1];
    Unk55CDA8 sel;
    ((TradePlayerMenu *)arg0)->unk2BA4 = arg1;
    tbl[0] = lbl_1_rodata_40B7C[0];
    sel = tbl[arg1];
    TradePlayerMenu_InstallStepMethod(arg0, &sel);
}

void TradePlayerMenu_InstallStepMethod(void *__restrict arg0, void *__restrict arg1) {
    ((struct T555A84 *)(((TradePlayerMenu *)arg0)->obj2B98))->a = ((struct T555A84 *)arg1)->a;
    ((struct T555A84 *)(((TradePlayerMenu *)arg0)->obj2B98))->b = ((struct T555A84 *)arg1)->b;
    ((struct T555A84 *)(((TradePlayerMenu *)arg0)->obj2B98))->c = ((struct T555A84 *)arg1)->c;
}

#pragma dont_inline off
void TradePlayerMenu_SelectPlayer(TradePlayerMenu *self) {
    s32 row = (s32)ScrollListBase_GetIndex(self->unk2C08);
    u16 id = ((TradePlayerMenu *)self)->unk2BA8[row];
    fn670C34_v4C(self->unk2C08);
    if (fn670C34_v4C(self->unk2C08) == 1) {
        SeasonPlayerCard_ShowById(self->seasonPlayerCard, id);
    } else if (fn670C34_v3C(self->unk2C08) == 0) {
        if (Input_IsAcceptPressed(0) != 0) {
            if (PlayerNameCard_IsMarkVisible(*(void * *)(((TradePlayerMenu *)self)->obj2C10 + row * 4)) != 0) {
                Sound_PlayEffect(Engine_GetSound(), 0x1003);
            } else {
                SeasonTradeState_SetSelectedPlayer(SeasonTradeState_Get(), id);
                SeasonScreen_FinishWithSound((u8 *)self, 1, 1);
            }
        } else if (Input_IsCancelPressed(0) != 0) {
            SeasonScreen_FinishWithSound((u8 *)self, 0, 1);
        } else if (Input_IsDataPressed(0) != 0) {
            PlayerCard_ShowById((u8 *)self, id);
        } else if (Input_IsHelpPressed() != 0) {
            SeasonScreen_OpenHelpOverlay((u8 *)self);
        }
    }
}
#pragma dont_inline reset
struct S670D90 { u8 pad0[0x2BA8]; u16 m2BA8[0x2C]; void *m2C00; void *m2C04; void *m2C08; void *m2C0C; void *m2C10[0x2C]; void *m2CC0; void *m2CC4[0x2C]; };
#pragma dont_inline on
#pragma optimization_level 3
#pragma legacy_struct_alignment on
#pragma cplusplus on
extern "C" void PlayerNameCard_SetMarkVisible(void *, u8);
extern "C" void PlayerNameCard_ShowPlayer(void *, void *);
extern "C" void *SeasonPlayerCard_New(void *, void *, s32, s32, s32);
extern "C" void Vec_Subtract(void *, void *, void *);
extern "C" void *ScrollList_New(void *, void *, s32);
extern "C" void Window_AddPanelByPair(void *, s32, void *, s32, void *);
typedef struct { f32 x, y, z, w; } V670D90 __attribute__((aligned(16)));
struct B670D90 { u8 a, b, c; };
struct O670D90 { virtual void v08(); virtual void v0C(); virtual void v10(s32); };
extern "C" void TradePlayerMenu_BuildControls(S670D90 *self) {
    s32 i;
    V670D90 v3, v2, v1;
    void *obj;
    s32 m;
    s32 tA[2] __attribute__((aligned(8))) = { 0x40083E50, 0x40083E54 };
    s32 k1 = 0x40083E34;
    s32 k2 = 0x40083E20;
    s32 k3 = 0x40083E24;
    s32 tB[2] __attribute__((aligned(8))) = { 0x40083E48, 0x40083E4C };
    s32 tC[3] = { 0x40083E28, 0x40083E2C, 0x40083E30 };
    V670D90 a, b, w, p, q, r, u, t, s, x, y;
    self->m2C04 = ((void *(*)(void *))Window_New)((void *)Screen_GetLayer(self, 9));
    Pane_SetRoot(self->m2C04, 0);
    ((void (*)(void *, s32, s32 *, s32, s32))Window_AddPanelByPair)(self->m2C04, FILE_season_trade, tA, 0, 0);
    self->m2C08 = ((void *(*)(void *, void *, s32))ScrollList_New)(self, (void *)Screen_GetLayer(self, 9), 0);
    self->m2C00 = CursorFrame_New(((void *(*)(void *))ScrollListBase_GetRootNode)(self->m2C08), 0);
    Pane_SetRoot(self->m2C00, 0);
    CursorFrame_SetSizeKind(self->m2C00, 1);
    Math_ClearVec4(&a);
    Math_ClearVec4(&b);
    SeasonLayout_GetPicturePosition(&p, FILE_season_trade, tC[0]);
    Math_CopyVec4_F118(&b, &p);
    SeasonLayout_GetIntegerBounds(&q, FILE_season_trade, tC[0], tC[1]);
    a.x = (f32)Rect_GetWidth(&q);
    SeasonLayout_GetIntegerBounds(&r, FILE_season_trade, tC[0], tC[2]);
    a.y = (f32)Rect_GetHeight(&r);
    B670D90 c = { 1, 0, 1 };
    Math_ClearVec4(&v1);
    Math_ClearVec4(&v2);
    Math_ClearVec4(&v3);
    SeasonLayout_GetPicturePosition(&s, FILE_season_trade, tC[0]);
    SeasonLayout_GetPicturePosition(&t, FILE_season_trade, k1);
    ((void (*)(void *, void *, void *))Vec_Subtract)(&u, &t, &s);
    Math_CopyVec4_F118(&v3, &u);
    for (i = 0; i < 0x2C; i++) {
        SeasonLayout_GetGridCellPosition(&w, FILE_season_trade, tC, i, 2);
        self->m2CC4[i] = Node_AddChild(((void *(*)(void *))ScrollListBase_GetContentNode)(self->m2C08));
        Pane_SetPos(self->m2CC4[i], &w);
        self->m2C10[i] = PlayerNameCard_New(self->m2CC4[i]);
        Pane_SetRoot(self->m2C10[i], 0);
        ((O670D90 *)self->m2C10[i])->v10(0);
        PlayerNameCard_PlacePartsAt(self->m2C10[i], (u8 *)&c, &v1);
        ScrollListBase_AddRowNode(self->m2C08, (void *)self->m2CC4[i], 0);
    }
    self->m2CC0 = ((void *(*)(void *, void *, s32, s32, s32))SeasonPlayerCard_New)(self, (void *)Screen_GetLayer(self, 9), 1, 0, 0);
    Pane_SetRoot(((void *(*)(void *))PlayerCard_GetNode)(self->m2CC0), 0);
    SeasonLayout_GetPicturePosition(&x, FILE_season_trade, k2);
    Pane_SetPos(((void *(*)(void *))PlayerCard_GetNode)(self->m2CC0), &x);
    self->m2C0C = ((void *(*)(void *, s32))SeasonTeamLogo_New)((void *)Screen_GetLayer(self, 9), 2);
    Pane_SetRoot(self->m2C0C, 0);
    SeasonLayout_GetPicturePosition(&y, FILE_season_trade, k3);
    Pane_SetPos(self->m2C0C, &y);
    obj = SeasonTradeState_GetSelectedTeam(SeasonTradeState_Get());
    ((void (*)(void *, void *, s32))SeasonTeamLogo_SetTeam)(self->m2C0C, obj, 0);
    s32 n = Roster_CountPlayers(obj);
    ScrollList_Init(self->m2C08, self->m2C00, &a, &b, 0x16, 0x2C, 2);
    ScrollListBase_AddScrollBarByIds(self->m2C08, FILE_season_trade, tB, 1);
    ScrollList_SetCount(self->m2C08, n, 2);
    for (m = 0; m < n; m++) self->m2BA8[m] = fn_1_107A00(obj, m, 0x2C);
    ((void (*)(u16 *, s32, void *))RosterSort_SortIdsByLevel)(self->m2BA8, n, obj);
    s32 j;
    for (j = 0; j < n; j++) {
        ((void (*)(void *, u16))PlayerNameCard_ShowPlayer)(self->m2C10[j], self->m2BA8[j]);
        ((O670D90 *)self->m2C10[j])->v10(1);
        if (SeasonTradeState_HasPlayer(SeasonTradeState_Get(), (void *)self->m2BA8[j]))
            ((void (*)(void *, s32))PlayerNameCard_SetMarkVisible)(self->m2C10[j], 1);
        if (((s32 (*)(s32))Condition_IsMoveLocked)((u32)Player_GetConditionData(self->m2BA8[j])))
            ((void (*)(void *, s32))PlayerNameCard_SetMarkVisible)(self->m2C10[j], 1);
        if (TradeOffer_HasPlayer((s32)self->m2BA8[j]))
            ((void (*)(void *, s32))PlayerNameCard_SetMarkVisible)(self->m2C10[j], 1);
    }
    SeasonPlayerCard_ShowById(self->m2CC0, self->m2BA8[0]);
    TradePlayerMenu_SetStep(self, 0);
}
#pragma cplusplus reset
#pragma legacy_struct_alignment reset
#pragma optimization_level reset
#pragma dont_inline reset

void TradeTeamMenu_New(void *arg0) {
    void *p = Memory_New(0x2E20);
    void *q = p ? TradeTeamMenu_Create(p) : p;
    if (q != 0) {
        Task_Start(q, arg0, -1);
    }
}

extern void Screen_EndSheet(void *);
extern void Screen_ForgetChild(void *, void *);
extern void Screen_Resume(void *);
extern void Screen_RunState(void *);
extern void Screen_Suspend(void *);
extern void Screen_UpdateReturn(void *);
extern void Screen_UpdateSheet(void *);
extern void SeasonScreen_UpdateHelpOverlay(void *);
extern void *fn_1_10CA0(void *);
extern void fn_1_1431C(void);
extern s32 fn_1_14320(void *);
extern s32 fn_1_14328(void);
extern void fn_1_14334(void);
extern void fn_1_14338(void);
extern void fn_1_1433C(void);
extern void fn_1_14344(void);
const u8 lbl_1_rodata_40BB0[16] = { 0, 0, 0, 0, 63, 128, 0, 0, 0, 0, 0, 2, 0, 0, 0, 11 };
void *lbl_1_data_15BEF8[60] = {
    0, 0, (void *)TradePlayerMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)TradePlayerMenu_Release, (void *)SeasonScreen_Init, (void *)SeasonScreen_AreFilesReady, (void *)TradePlayerMenu_RequestFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)TradePlayerMenu_Build, (void *)Screen_UpdateEnter,
    (void *)TradePlayerMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn,
    (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet,
    (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume,
    (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)TradePlayerMenu_StartEnter, (void *)fn_1_14344, (void *)TradePlayerMenu_Refresh,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)TradePlayerMenu_StartLeave, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330,
    (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene,
    (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748,
    (void *)SeasonScreen_BuildSceneHelp, (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode
};
