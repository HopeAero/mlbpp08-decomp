/* SeasonPreviousMonthFinance, FinanceDisplayHolder and SeasonNoticeRule. Code from 0x67E884 to 0x67EF94 of ovl_main. */
#include "common.h"
#include "game/season/menu/office_menu_data.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/season/types.h"
#include "engine/sound/sound.h"
#include "engine/2d/update_task.h"
#include "engine/system/engine.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/edit/looks_editor.h"
#include "game/life/life_talk_stage.h"
#include "game/roster/player_card.h"
#include "game/season/draft_prospects.h"
#include "game/season/menu/season_growth_menu.h"
#include "game/season/menu/season_options_menu.h"
#include "game/season/menu/team_entry_menu.h"
#include "game/season/message_queue.h"
#include "game/season/player_generator.h"
#include "game/season/season_setup_and_calendar.h"
#include "game/season/ui/retired_players_panel.h"
#include "game/ui/number_text.h"
#include "game/ui/scroll_window.h"
#include "game/quick_play/mini_match_pitch.h"
#include "game/ui/batter_grade_row.h"
#include "game/season/finance_display.h"
#include "game/season/season_match_bonus.h"
#include "game/season/season_scenes.h"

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
extern s32 *FileData_GetAddress(s32, intptr_t);
extern s32 Input_IsCancelPressed(s32);
extern s32 Input_IsHelpPressed(void);
extern void SeasonScreen_OpenHelpOverlay(void *);
extern s32 Input_IsUpPressed(s32);
extern s32 Input_IsDownPressed(s32);
extern void WindowHolder_Set(void *, void *);
extern void *WindowHolder_Access(void *);
extern void Pane_SetPos(void *, void *);
extern void *Text_GetSeasonText(s32, s32);
s32 Season_GetMonth(void);
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);

#pragma cplusplus on
typedef void (Obj6813::*Obj6813Fn)();
#pragma cplusplus reset
typedef struct Unk54CB10 { s32 v[3]; } Unk54CB10;

extern void TalkLog_SetEnabled(void *, s32);
/* What DraftScoutingText_EvaluatePlayer finds out about a player's abilities. */

extern void *lbl_1_data_15DDD0[];
extern void *FinanceDisplayHolder_Destroy(void *, int);
extern void *NumberTextHolder_Destroy(void *, s32);
extern void *WindowHolder_Destroy(void *, s32);
extern void __destroy_arr(void *, void *, int, int);
extern void EventPanel_Destroy(void *, int);
extern void EventPanel_Create(void *);
extern void WindowHolder_Init(void *, int);
extern void NumberTextHolder_Init(void *, int);
extern void FinanceDisplayHolder_InitNull(void *);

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

extern void NumberText_SetValue(void *, s32, s32, s32);
extern void NumberText_SetSymbol(void *, s32);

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

extern void *NumberTextHolder_Access(void *);
#pragma cplusplus on
struct Buf6621EC { u8 b[16]; } __attribute__((aligned(16)));

#pragma cplusplus reset

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset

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

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma push
#pragma dont_inline on

#pragma pop

extern s32 fn_1_67EEBC(void *, s32);

extern void *SeasonNoticeRule_Get(s32);
extern s32 SeasonNoticeRule_IsInHelpTab(void *, s32);

#pragma dont_inline on

#pragma dont_inline reset

#pragma push
#pragma opt_optimizecontrolflow off

#pragma pop

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

extern void *FinanceDisplayHolder_Access(void *);
void SeasonPreviousMonthFinance_SetProfitColor(void *, int);

typedef struct SeasonPreviousMonthFinance {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0x198];
    /* 019C */ u8 obj19C[0x8];
    /* 01A4 */ u8 obj1A4[0x4];
    /* 01A8 */ u8 obj1A8[0x4];
} SeasonPreviousMonthFinance;
void *SeasonPreviousMonthFinance_Init(void *arg0, int arg1, int arg2) {
    EventPanel_Create(arg0);
    ((SeasonPreviousMonthFinance *)arg0)->vtable = ((u8 *)lbl_1_data_15DDD0);
    __construct_array(((SeasonPreviousMonthFinance *)arg0)->obj19C, FinanceDisplayHolder_InitNull, FinanceDisplayHolder_Destroy, 4, 2);
    WindowHolder_Init(((SeasonPreviousMonthFinance *)arg0)->obj1A4, 0);
    NumberTextHolder_Init(((SeasonPreviousMonthFinance *)arg0)->obj1A8, 0);
    return arg0;
}

extern void FinanceDisplayHolder_Init(int *, int);
extern void FinanceDisplayHolder_InitNull(void *);
void FinanceDisplayHolder_InitNull(void *arg0) {
    FinanceDisplayHolder_Init(arg0, 0);
}

#pragma dont_inline on
void *SeasonPreviousMonthFinance_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        NumberTextHolder_Destroy(((SeasonPreviousMonthFinance *)arg0)->obj1A8, -1);
        WindowHolder_Destroy(((SeasonPreviousMonthFinance *)arg0)->obj1A4, -1);
        __destroy_arr(((SeasonPreviousMonthFinance *)arg0)->obj19C, FinanceDisplayHolder_Destroy, 4, 2);
        EventPanel_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void *SeasonPreviousMonthFinance_Create(void *arg0, int arg1, int arg2) {
    void *p = Memory_New(0x1AC);
    if (p != 0) {
        p = SeasonPreviousMonthFinance_Init(p, arg1, arg2);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    return p;
}
#pragma cplusplus on
extern "C" void FinanceDisplayHolder_Set(VObjDel44E4D4 **arg0, VObjDel44E4D4 *arg1);
extern "C" void Window_AddTextArray(void *, s32, s32 *, s32, s32, s32);
extern "C" void NumberTextHolder_Set(void *, void *);
extern "C" void WindowHolder_Set(void *, void *);
extern "C" void NumberText_SetAlign(void *, s32);
extern "C" void NumberText_SetSymbol(void *, s32);
struct VObj67EA14 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60();
};
typedef struct Table67EA14_1 { s32 v[3]; } Table67EA14_1;
__declspec(section ".rodata") static Table67EA14_1 lbl_1_rodata_40F38 = { {0x400003E0, 0x400002DC, 0x40000270} };
typedef struct Table67EA14_2 { s32 v[2]; } Table67EA14_2;
__declspec(section ".rodata") static Table67EA14_2 lbl_1_rodata_40F48 = { {0x40000060, 0x40000064} };
extern "C" void SeasonPreviousMonthFinance_Build(void * arg0_) {
    u8 * arg0 = (u8 *)arg0_;
    Table67EA14_1 a __attribute__((aligned(16))) = lbl_1_rodata_40F38;
    Table67EA14_2 b __attribute__((aligned(16))) = lbl_1_rodata_40F48;
    u8 buf1[16] __attribute__((aligned(16)));
    u8 buf2[16] __attribute__((aligned(16)));
    u8 *p;
    s32 *q;
    s32 i;
    u8 *self = arg0;
    EventPanel_Build(self);
    p = ((SeasonPreviousMonthFinance *)self)->obj19C;
    q = b.v;
    for (i = 0; i < 2; i++, q++, p += 4) {
        FinanceDisplayHolder_Set((VObjDel44E4D4 **)p, (VObjDel44E4D4 *)FinanceDisplay_New(TalkPanel_GetContent(self), (void *)i));
        Pane_SetRoot(FinanceDisplayHolder_Access(p), 0);
        SeasonLayout_GetPicturePosition(buf1, FILE_season_event_money, *q);
        Pane_SetPos(FinanceDisplayHolder_Access(p), buf1);
    }
    ((s32 (*)(s32, s32))WindowHolder_Set)((s32)(((SeasonPreviousMonthFinance *)self)->obj1A4), (s32)(((s32 (*)(s32))Window_New)((s32)(TalkPanel_GetContent(self)))));
    Window_AddTextArray(WindowHolder_Access(((SeasonPreviousMonthFinance *)self)->obj1A4), FILE_season_event_money, a.v, 3, 0, 0);
    NumberTextHolder_Set(((SeasonPreviousMonthFinance *)self)->obj1A8, NumberText_Create(TalkPanel_GetContent(self), 2, 0x10));
    Pane_SetRoot(NumberTextHolder_Access(((SeasonPreviousMonthFinance *)self)->obj1A8), 0);
    NumberText_SetAlign(NumberTextHolder_Access(((SeasonPreviousMonthFinance *)self)->obj1A8), 1);
    NumberText_SetColor(NumberTextHolder_Access(((SeasonPreviousMonthFinance *)self)->obj1A8), 4);
    NumberText_SetSymbol(NumberTextHolder_Access(((SeasonPreviousMonthFinance *)self)->obj1A8), 0xC);
    SeasonLayout_GetPicturePosition(buf2, FILE_season_event_money, 0x40000068);
    Pane_SetPos(NumberTextHolder_Access(((SeasonPreviousMonthFinance *)self)->obj1A8), buf2);
    ((VObj67EA14 *)self)->vf60();
}
#pragma cplusplus reset

void SeasonPreviousMonthFinance_FillLedger(u8 *arg0) {
    u8 *p;
    int n;
    int i;
    int v;
    Season_GetCalendar();
    n = Season_GetMonth() - 1;
    if (n < 1) {
        n = 12;
    }
    p = ((SeasonPreviousMonthFinance *)arg0)->obj19C;
    for (i = 0; i < 2; i++) {
        FinanceDisplay_FillMonthlyLedger(FinanceDisplayHolder_Access(p), Season_GetYearIndex(), (void *)n);
        p += 4;
    }
    v = Finance_CalcMonthProfit((void *)n);
    NumberText_SetValue(NumberTextHolder_Access(((SeasonPreviousMonthFinance *)arg0)->obj1A8), v, 1, 0);
    SeasonPreviousMonthFinance_SetProfitColor(arg0, v);
}

void SeasonPreviousMonthFinance_SetProfitColor(void *arg0, int arg1) {
    if (arg1 > 0) {
        NumberText_SetColor(NumberTextHolder_Access(((SeasonPreviousMonthFinance *)arg0)->obj1A8), 3);
    } else if (arg1 < 0) {
        NumberText_SetColor(NumberTextHolder_Access(((SeasonPreviousMonthFinance *)arg0)->obj1A8), 1);
    } else {
        NumberText_SetColor(NumberTextHolder_Access(((SeasonPreviousMonthFinance *)arg0)->obj1A8), 4);
    }
}

struct Unk12 { s32 a; s32 b; s32 c; };
__declspec(section ".rodata") struct Unk12 lbl_1_rodata_40F50 = { FILE_season_money, FILE_season_event_money, 0 };
void SeasonPreviousMonthFinance_RequestFiles(void* arg0) {
    struct Unk12 s = lbl_1_rodata_40F50;
    EventPanel_LoadFiles(arg0, &s);
}

void FinanceDisplayHolder_Init(int* arg0, int arg1) { *arg0 = arg1; }

#pragma cplusplus on
extern "C" void *FinanceDisplayHolder_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        VObjDel649A74 *p = *(VObjDel649A74 **)arg0;
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern "C" void * FinanceDisplayHolder_Get(void *p);
extern "C" void * FinanceDisplayHolder_Access(void *p) { return FinanceDisplayHolder_Get(p); }
extern "C" void *FinanceDisplayHolder_Get(void *p) {
    return *(void **)p;
}

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void FinanceDisplayHolder_Set(VObjDel44E4D4 **arg0, VObjDel44E4D4 *arg1) {
    VObjDel44E4D4 *p = *arg0;
    if (p != 0 && p != arg1) {
        delete p;
    }
    *arg0 = arg1;
}
#pragma cplusplus reset

s32 SeasonNoticeRule_IsForClub(s32 *arg0, s32 arg1) {
    s32 v = *arg0;
    if ((u32)(v - 1) > 0x1D) {
        return 1;
    }
    if ((u32)(arg1 - 1) > 0x1D) {
        return 0;
    }
    return v == arg1;
}

typedef struct SeasonNoticeRule {
    /* 0000 */ u8 pad0[0xC];
    /* 000C */ u8 objC[0x4];
} SeasonNoticeRule;
s32 SeasonNoticeRule_IsInHelpTab(void *arg0, s32 arg1) {
    return *(s32 *)((SeasonNoticeRule *)arg0)->objC == arg1;
}

s32 fn_1_67EE58(void *arg0, s32 arg1) {
    if (*(s32 *)((u8 *)arg0 + 0x10) == 2) {
        return 1;
    }
    return *(s32 *)((u8 *)arg0 + 0x10) == arg1;
}

void *SeasonNoticeRule_Get(s32 arg0) {
    return (u8 *)FileData_GetAddress(FILE_season_event_option, 0x40000020) + arg0 * 0x18;
}

s32 fn_1_67EEBC(void *arg0, s32 arg1) {
    if ((u32)arg1 <= 4) {
        return FileData_GetAddress(FILE_season_event_option, 0x40000020)[(s32)arg0 * 6 + 1] == arg1;
    }
    return 0;
}

s32 SeasonNoticeRule_DependsOnOption(s32 arg0, u32 arg1) {
    if (arg1 <= 4) {
        return FileData_GetAddress(FILE_season_event_option, 0x40000020)[arg0 * 6 + 2] == arg1;
    }
    return 0;
}

#pragma cplusplus on
#pragma function_align 4

extern "C" void TalkPanel_TurnPage(void *);
extern "C" void TalkPanel_StepEnter(void *);
void *lbl_1_data_15DDD0[26] = {
    0, 0, (void *)SeasonPreviousMonthFinance_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)InsertPanel_Update, (void *)UpdateTask_End_4B1C,
    (void *)SeasonPreviousMonthFinance_Build, (void *)InsertPanel_IsStepDone, (void *)TalkPanel_HasMorePages, (void *)TalkPanel_StartEnter, (void *)TalkPanel_StartLeave, (void
    *)TalkPanel_TurnPage, (void *)SeasonPreviousMonthFinance_RequestFiles, (void *)InsertPanel_FreeFiles, (void *)fn_1_5E2AC4, (void *)TalkPanel_NeedsAccept, (void
    *)fn_1_457928, (void *)InsertPanel_StepNone, (void *)TalkPanel_StepEnter, (void *)TalkPanel_UpdateOpen, (void *)InsertPanel_StepDone, (void
    *)TalkPanel_StepLeave, (void *)EventPanel_LoadFiles, (void *)SeasonPreviousMonthFinance_FillLedger, 0
};

#pragma cplusplus reset
extern void TalkPanel_TurnPage(void *);
extern void TalkPanel_StepEnter(void *);
