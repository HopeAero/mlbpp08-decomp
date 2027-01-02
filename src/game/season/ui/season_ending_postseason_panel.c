/* SeasonEndingPostseasonPanel, SeasonEndingDivisionPanel and N. Code from 0x67B73C to 0x67BFFC of ovl_main. */
#include "common.h"
#include "game/season/menu/office_menu_data.h"
#include "game/season/menu/season_ending_postseason_panel_data.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/season/types.h"
#include "game/season/ui/types.h"
#include "game/screen.h"
#include "engine/sound/sound.h"
#include "engine/scene/node.h"
#include "engine/system/engine.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/edit/looks_editor.h"
#include "game/league/league_flow.h"
#include "game/roster/pitch_chart.h"
#include "game/season/menu/season_growth_menu.h"
#include "game/season/menu/season_options_menu.h"
#include "game/season/menu/team_entry_menu.h"
#include "game/season/message_queue.h"
#include "game/season/roster_and_period_stats.h"
#include "game/season/season_setup_and_calendar.h"
#include "game/season/team_score_list.h"
#include "game/season/ui/all_star_row.h"
#include "game/season/ui/season_picture.h"
#include "game/season/ui/trade_panel.h"
#include "game/ui/scroll_window.h"
#include "game/quick_play/mini_match_pitch.h"
#include "game/season/menu/season_team_voice_menu.h"
#include "game/ui/batter_grade_row.h"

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
struct Ptr68105CA { Del68105CA *p; inline ~Ptr68105CA() { if (p != 0) delete p; } };
struct Ptr68105CB { VObjDel44E4D4 *p; inline ~Ptr68105CB() { if (p != 0) delete p; } };
#pragma cplusplus reset

extern s32 Input_IsAcceptPressed(s32);
extern void ListCursor_SetIndex(void *, s32);
extern void __construct_array(void *, void *, void *, int, int);
/* lbl_1_data_15DF18 is six variables: start scale, end scale and frames of two animations */
extern double cos(double);
extern u32 PlayerTable_GetMainPosition(u16);
extern u32 PlayerTable_GetBattingSide(u16);
extern u32 PlayerTable_GetThrowingHand(u16);
extern void *SeasonEndingDivisionPanel_New(void *);
extern s32 Input_IsCancelPressed(s32);
extern s32 Input_IsHelpPressed(void);
extern void SeasonScreen_OpenHelpOverlay(void *);
extern s32 Input_IsUpPressed(s32);
extern s32 Input_IsDownPressed(s32);
extern void WindowHolder_Set(void *, void *);
extern void *WindowHolder_Access(void *);
extern void Pane_SetPos(void *, void *);
extern void *Text_GetSeasonText(s32, s32);
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);

#pragma cplusplus on
typedef void (Obj6813::*Obj6813Fn)();
#pragma cplusplus reset
extern void Pane_Draw(void *);
typedef struct Unk54CB10 { s32 v[3]; } Unk54CB10;

extern void TalkLog_SetEnabled(void *, s32);
/* What DraftScoutingText_EvaluatePlayer finds out about a player's abilities. */

extern void *SeasonTeamCellHolder_Destroy(void *, s32);
extern void *NumberTextHolder_Destroy(void *, s32);
extern void *WindowHolder_Destroy(void *, s32);
extern void __destroy_arr(void *, void *, int, int);
extern void WindowHolder_Init(void *, int);

#define N_COLOR(n) (*(s32 *)((n) + 0x148))
#define N_PAR(n) (*(u8 **)((n) + 0x14C))
#define N_L(n) (*(u8 **)((n) + 0x150))
#define N_R(n) (*(u8 **)((n) + 0x154))

#pragma cplusplus on
static inline void fn_1_65DC3C_vf10(VObj65D *o, int v) { o->vf10(v); }
#pragma cplusplus reset

#pragma cplusplus on

/* split prep (SeasonOptionsMenu_Create): */

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

_1_649724(void *, Unk54CB10);
#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
extern "C" void Window_SetImmediateDraw(void *, int);
extern "C" void Window_AddPictureAtXY(void *, s32, s32, s16, s16);
extern "C" void *PaletteWindow_New(void *);
extern "C" void PaletteWindow_SetPalette(void *, s32, s32);
extern "C" void SeasonEndingPostseasonPanel_FillRound(void *, int);
extern "C" s32 Rect_GetHeight(void *);
extern "C" void Window_AddTextAtXY(void *, s32, s32, s16, s16);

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

void YesNoWindow_SetText(void *, void *, s32, s32, s32);
void SeasonLayout_GetPicturePosition(void *, s32, s32);
void Pane_SetPos(void *, void *);
s32 Rect_GetHeight(void *);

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
struct V653128 { f32 a, b, c, d; } __attribute__((aligned(16)));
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

#pragma dont_inline on

#pragma dont_inline reset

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

#pragma dont_inline on

extern s32 Input_IsRightPressed(s32);
extern s32 Input_IsLeftPressed(s32);
extern s32 Input_IsAcceptPressed(s32);
extern s32 Input_IsCancelPressed(s32);
extern s32 Input_IsDeletePressed(s32);
extern s32 Input_IsMinusPressed(s32);
extern s32 Input_IsHelpPressed(void);
extern void SeasonScreen_OpenHelpOverlay(void *);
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

#pragma cplusplus reset
#pragma cplusplus on
struct V657890 { f32 a, b, c, d; } __attribute__((aligned(16)));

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

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma cplusplus on
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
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

#pragma cplusplus on

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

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

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline off

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off

#pragma opt_strength_reduction reset
#pragma cplusplus reset

/* Value stored per player id in the lineup screen's map (LineupSnapshotMap_InsertRecord inserts it). */
/* One batting-order row of the lineup screen (read back by SeasonBattingOrderMenu_CopyOrderToRoster). */
/* Map from player id to LineupPlayer672 (vtable, then the tree header used by LineupSnapshotMap_InitTree). */
/* What the map's iterator points at (LineupSnapshotMap_GetRecordAtPosition). */

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma legacy_struct_alignment on

#pragma legacy_struct_alignment reset

#pragma legacy_struct_alignment on

#pragma legacy_struct_alignment reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#define FN676860_ARG2 s32

#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma opt_optimizecontrolflow off

#pragma opt_optimizecontrolflow reset

#pragma cplusplus reset

#pragma dont_inline reset

#pragma peephole off

#pragma peephole reset
#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma push
#pragma optimization_level 1

#pragma pop

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma cplusplus on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma cplusplus reset

#pragma cplusplus on
struct V679C74 { s32 a[4]; } __attribute__((aligned(16)));
#pragma dont_inline off
#pragma inline_depth(8)
static inline void *At679AF0(u8 *base, s32 offset) { return *(void **)(base + offset + 0x1EC); }

#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma cplusplus reset
#pragma cplusplus reset

static void tmp_a(void *arg0, int arg1) {
    u8 count = 0;
    u16 *p = (u16 *)arg0;
    u32 i = 0;
    for (; i < ((u8 *)arg0)[0x56]; p++, i++) {
        if ((u8)PlayerTable_GetMainPosition(p[2]) != 1 && (u32)arg1 == (u8)PlayerTable_GetBattingSide(p[2])) count++;
    }
}

static void tmp_b(void *arg0, int arg1) {
    u8 count = 0;
    u16 *p = (u16 *)arg0;
    u32 i = 0;
    for (; i < ((u8 *)arg0)[0x56]; p++, i++) {
        if ((u8)PlayerTable_GetMainPosition(p[2]) == 1 && (u32)arg1 == (u8)PlayerTable_GetThrowingHand(p[2])) count++;
    }
}

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

extern void *SeasonEndingPostseasonPanel_Create(void *);
extern void *SeasonEndingDivisionPanel_Create(void *);
extern void *lbl_1_data_15D790[];
extern u8 lbl_1_data_15D848[];
extern void fn_1_67BF14(void *);

void *SeasonEndingPostseasonPanel_Create(void *arg0) {
    Pane_Create(arg0);
    ((SeasonEndingPostseasonPanel *)arg0)->vtable = ((u8 *)lbl_1_data_15D790);
    ((SeasonEndingPostseasonPanel *)arg0)->unkDC = 0;
    __construct_array(((SeasonEndingPostseasonPanel *)arg0)->objE4, WindowHolder_InitNull, WindowHolder_Destroy, 4, 4);
    __construct_array(((SeasonEndingPostseasonPanel *)arg0)->objF4, PaletteWindowHolder_InitNull, PaletteWindowHolder_Destroy, 4, 8);
    __construct_array(((SeasonEndingPostseasonPanel *)arg0)->obj114, TeamNameHolder_InitNull, TeamNameHolder_Destroy, 4, 8);
    return arg0;
}

void *SeasonEndingPostseasonPanel_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        __destroy_arr(((SeasonEndingPostseasonPanel *)arg0)->obj114, TeamNameHolder_Destroy, 4, 8);
        __destroy_arr(((SeasonEndingPostseasonPanel *)arg0)->objF4, PaletteWindowHolder_Destroy, 4, 8);
        __destroy_arr(((SeasonEndingPostseasonPanel *)arg0)->objE4, WindowHolder_Destroy, 4, 4);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus on
extern "C" void TeamNameHolder_Set(void *, void *);
struct V67B884 { s32 a[4]; } __attribute__((aligned(16)));
struct O67B884 { virtual void v08(); virtual void v0C(); virtual void v10(s32); };
struct S67B884 { u8 pad0[0xE4]; void *e4[4]; void *f4[2][4]; void *m114[2][4]; };
s32 labelMsg_67B9F8[3] = { 0x40002550, 0x400024C0, 0x40002508 };
s32 rankMsg_67B9F8[5] = { 0x40002324, 0x4000236C, 0x400023B4, 0x400023FC, 0x40002444 };
s32 sepMsg_67B9F8[2] = { 0x40001550, 0 };
s32 rankPos_67B9F8[2] = { 0x400001B4, 0x400001B8 };
s32 cardPos_67B9F8[2] = { 0x400001BC, 0x400001C0 };
s32 rowRect_67B9F8[2] = { 0x400001C4, 0x400001C8 };
s32 iconMsg_67B9F8[2] = { 0x400827E0, 0x40082A00 };
extern "C" void SeasonEndingPostseasonPanel_Build(void *self_) {
    s32 i;
    s32 j;
    S67B884 *self = (S67B884 *)self_;
    for (i = 0; i < 4; i++) {
        WindowHolder_Set(&self->e4[i], ((void *(*)(void *))Window_New)(self));
        Pane_SetRoot(WindowHolder_Access(&self->e4[i]), 0);
        ((O67B884 *)WindowHolder_Access(&self->e4[i]))->v10(0);
        for (j = 0; j < 2; j++) {
            V67B884 v;
            PaletteWindowHolder_Set(&self->f4[j][i], PaletteWindow_New(self));
            Pane_SetRoot(PaletteWindowHolder_Access(&self->f4[j][i]), 0);
            ((O67B884 *)PaletteWindowHolder_Access(&self->f4[j][i]))->v10(0);
            ((void (*)(void *, void *))TeamNameHolder_Set)(&self->m114[j][i], ((void *(*)(void *, s32, s32))TeamName_Create)(self, 1, 1));
            Pane_SetRoot(((void *(*)(void *))TeamNameHolder_Access)(&self->m114[j][i]), 0);
            ((O67B884 *)((void *(*)(void *))TeamNameHolder_Access)(&self->m114[j][i]))->v10(0);
            SeasonLayout_GetPicturePosition(&v, FILE_season_ending, cardPos_67B9F8[j]);
            Pane_SetPos(((void *(*)(void *))TeamNameHolder_Access)(&self->m114[j][i]), &v);
        }
    }
}
#pragma cplusplus reset
#pragma cplusplus on
#pragma push
#pragma ppc_iro_level 1
struct V67B9F8 { f32 x, y, z, w; } __attribute__((aligned(16)));
struct O67B9F8 { virtual void v08(); virtual void v0C(); virtual void v10(s32); };
struct S67B9F8 { u8 pad0[0xDC]; s32 dc; u8 pad1[4]; void *e4[4]; void *f4[2][4]; void *m114[2][4]; };
typedef V67B9F8 (*Pos67B9F8)(s32, s32);
typedef V67B9F8 (*GetSize67B9F8)(s32, s32, s32);
extern "C" void TeamName_ShowTeam(void *, s32);
extern "C" void SeasonEndingPostseasonPanel_FillRound(void *self_, int side) {
    S67B9F8 *self = (S67B9F8 *)self_;
    s32 a[3] = { 4, 2, 1 };
    s32 b[3] = { 0, 4, 6 };
    s32 n;
    s32 base;
    s32 i;
    base = b[side];
    n = a[side];
    for (i = 0; i < n; i++) {
        s32 idx = i + base;
        s32 p0 = ((s32 (*)(s32, s32))Postseason_GetWins)(idx, 0);
        s32 p1 = ((s32 (*)(s32, s32))Postseason_GetWins)(idx, 1);
        s32 q0 = ((s32 (*)(s32, s32))Postseason_GetSeriesTeam)(idx, 0);
        s32 q1 = ((s32 (*)(s32, s32))Postseason_GetSeriesTeam)(idx, 1);
        ((O67B9F8 *)WindowHolder_Access(&self->e4[i]))->v10(1);
        Window_SetImmediateDraw(WindowHolder_Access(&self->e4[i]), 0);
        Window_AddPictureAtXY(WindowHolder_Access(&self->e4[i]), FILE_season_ending, labelMsg_67B9F8[0], 0, self->dc);
        Window_AddTextAtXY(WindowHolder_Access(&self->e4[i]), FILE_season_ending, sepMsg_67B9F8[0], 0, self->dc);
        Window_FlushBatch(WindowHolder_Access(&self->e4[i]));
        s32 j;
        for (j = 0; j < 2; j++) {
            s32 c, t;
            if (p0 > p1) {
                if (j == 0) { c = p0; t = q0; } else { c = p1; t = q1; }
            } else {
                if (j == 0) { c = p1; t = q1; } else { c = p0; t = q0; }
            }
            ((O67B9F8 *)PaletteWindowHolder_Access(&self->f4[j][i]))->v10(1);
            Window_SetImmediateDraw(PaletteWindowHolder_Access(&self->f4[j][i]), 0);
            Window_AddPictureAtXY(PaletteWindowHolder_Access(&self->f4[j][i]), FILE_season_ending,
                labelMsg_67B9F8[(u32)(j + 1)], 0, self->dc);
            Window_AddPictureAtXY(PaletteWindowHolder_Access(&self->f4[j][i]), FILE_season_ending, rankMsg_67B9F8[c],
                ((Pos67B9F8)SeasonLayout_GetPicturePosition)(FILE_season_ending, rankPos_67B9F8[j]).x, self->dc);
            Window_FlushBatch(PaletteWindowHolder_Access(&self->f4[j][i]));
            PaletteWindow_SetPalette(PaletteWindowHolder_Access(&self->f4[j][i]), FILE_season_ending, iconMsg_67B9F8[j]);
            ((O67B9F8 *)((void *(*)(void *))TeamNameHolder_Access)(&self->m114[j][i]))->v10(1);
            Pane_AddY(((void *(*)(void *))TeamNameHolder_Access)(&self->m114[j][i]), (f32)self->dc);
            ((void (*)(void *, s32))TeamName_ShowTeam)(((void *(*)(void *))TeamNameHolder_Access)(&self->m114[j][i]), t);
        }
        self->dc += Rect_GetHeight(&((GetSize67B9F8)SeasonLayout_GetIntegerBounds)(FILE_season_ending,
            rowRect_67B9F8[0], rowRect_67B9F8[1]));
    }
}
#pragma pop
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *SeasonEndingDivisionPanel_New(void *arg0) {
    void *p = Memory_New(0x1B0);
    if (p != 0) {
        p = SeasonEndingDivisionPanel_Create(p);
    }
    if (p != 0) {
        Screen_AttachNode(p, arg0);
        ((Unk67A808Cls *)p)->vf13();
    }
    return p;
}

#include "game/season/ui/season_ending_division_panel_data.h"
void *SeasonEndingDivisionPanel_Create(void *arg0) {
    Pane_Create(arg0);
    ((SeasonEndingDivisionPanel *)arg0)->vtable = lbl_1_data_15D848;
    ((SeasonEndingDivisionPanel *)arg0)->unkDC = 0;
    WindowHolder_Init(((SeasonEndingDivisionPanel *)arg0)->objE0, 0);
    __construct_array(((SeasonEndingDivisionPanel *)arg0)->objE4, SeasonTeamCellHolder_InitNull, SeasonTeamCellHolder_Destroy, 4, 7);
    __construct_array(((SeasonEndingDivisionPanel *)arg0)->obj100, TeamNameHolder_InitNull, TeamNameHolder_Destroy, 4, 7);
    __construct_array(((SeasonEndingDivisionPanel *)arg0)->obj11C, fn_1_67BF14, PlaceNumberHolder_Destroy, 4, 7);
    __construct_array(((SeasonEndingDivisionPanel *)arg0)->obj138, NumberTextHolder_InitNull, NumberTextHolder_Destroy, 4, 0x15);
    __construct_array(((SeasonEndingDivisionPanel *)arg0)->obj18C, WindowHolder_InitNull, WindowHolder_Destroy, 4, 7);
    return arg0;
}

#pragma cplusplus reset

#pragma cplusplus reset

void fn_1_67BF14(void *arg0) {
    PlaceNumberHolder_Init(arg0, 0);
}

#pragma dont_inline on
void *SeasonEndingDivisionPanel_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        __destroy_arr(((SeasonEndingDivisionPanel *)arg0)->obj18C, WindowHolder_Destroy, 4, 7);
        __destroy_arr(((SeasonEndingDivisionPanel *)arg0)->obj138, NumberTextHolder_Destroy, 4, 0x15);
        __destroy_arr(((SeasonEndingDivisionPanel *)arg0)->obj11C, PlaceNumberHolder_Destroy, 4, 7);
        __destroy_arr(((SeasonEndingDivisionPanel *)arg0)->obj100, TeamNameHolder_Destroy, 4, 7);
        __destroy_arr(((SeasonEndingDivisionPanel *)arg0)->objE4, SeasonTeamCellHolder_Destroy, 4, 7);
        WindowHolder_Destroy(((SeasonEndingDivisionPanel *)arg0)->objE0, -1);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma dont_inline reset
#pragma cplusplus on
extern "C" void TeamName_ShowTeam(void *, s32);

extern "C" void Pane_Update(void *);
extern "C" void Pane_UpdateMatrix(void *);
void *lbl_1_data_15D790[34] = {
    0, 0, (void *)SeasonEndingPostseasonPanel_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)SeasonEndingPostseasonPanel_Build, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0
};
