/* SeasonAdvanceButton, N and DEL. Code from 0x67D6B8 to 0x67E884 of ovl_main. */
#include "common.h"
#include "game/season/menu/office_menu_data.h"
#include "game/roster/offset_of.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/season/types.h"
#include "game/screen.h"
#include "engine/sound/sound.h"
#include "engine/scene/node.h"
#include "engine/2d/update_task.h"
#include "engine/2d/picture.h"
#include "engine/system/engine.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/match/hud/pitching_practice_panel.h"
#include "engine/2d/quad.h"
#include "engine/gfx/render_state.h"
#include "game/arrange/fielder_role_menu.h"
#include "game/edit/looks_editor.h"
#include "game/life/life_talk_stage.h"
#include "game/roster/player_card.h"
#include "game/season/draft_prospects.h"
#include "game/season/menu/season_growth_menu.h"
#include "game/season/menu/season_options_menu.h"
#include "game/season/menu/team_entry_menu.h"
#include "game/season/message_queue.h"
#include "game/season/season_setup_and_calendar.h"
#include "game/ui/label_and_slides.h"
#include "engine/2d/picture_group.h"
#include "game/arrange/pitcher_role_menu.h"
#include "game/quick_play/mini_match_pitch.h"
#include "game/ui/batter_grade_row.h"
#include "game/edit/pitch_name_keyboard.h"

/* Season Advance Button: 0x1CC bytes. */
typedef struct SeasonAdvanceButton {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0x16C];
    /* 0170 */ void *unk170;
    /* 0174 */ void *unk174;
    /* 178 */ void *unk178;
    /* 17C */ void *unk17C;
    /* 180 */ void *unk180;
    /* 184 */ s32 unk184;
    /* 0188 */ void *unk188[2];
    /* 0190 */ u8 obj190[0x20];
    /* 1B0 */ s32 unk1B0;
    /* 1B4 */ f32 unk1B4;
    /* 1B8 */ f32 unk1B8;
    /* 01BC */ u8 unk1BC;
    /* 01BD */ u8 pad1BD[0x7];
    /* 01C4 */ s32 unk1C4;
    /* 1C8 */ u16 unk1C8;
    u8 pad1CA[0x2];
} SeasonAdvanceButton;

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
/* lbl_1_data_15DF18 is six variables: start scale, end scale and frames of two animations */
extern double cos(double);
extern u32 PlayerTable_GetMainPosition(u16);
extern u32 PlayerTable_GetBattingSide(u16);
extern u32 PlayerTable_GetThrowingHand(u16);
extern void *Picture_AddFromFile(void *, s32, s32, s32);
extern void *InsertPanel_Create(void *);
extern void *lbl_1_data_15DD68[];
extern s32 Input_IsCancelPressed(s32);
extern s32 Input_IsHelpPressed(void);
extern void SeasonScreen_OpenHelpOverlay(void *);
extern s32 Input_IsUpPressed(s32);
extern s32 Input_IsDownPressed(s32);
extern s32 InsertPanel_GetParent(void *);
extern void Pane_SetPos(void *, void *);
extern void *Text_GetSeasonText(s32, s32);

typedef struct Unk2B200 { s32 a; s32 b; } Unk2B200;
void InsertPanel_LoadFiles(void *, void *);
void InsertPanel_SetStepDone(void *arg0, s32 arg1);
#pragma cplusplus on
typedef void (Obj6813::*Obj6813Fn)();
#pragma cplusplus reset
typedef struct Unk54CB10 { s32 v[3]; } Unk54CB10;

extern void TalkLog_SetEnabled(void *, s32);
/* What DraftScoutingText_EvaluatePlayer finds out about a player's abilities. */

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
extern "C" void Quad_SetCornerColor(void *, int, void *);
extern "C" void Quad_SetRect(void *, void *);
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

extern s32 Season_IsOffSeason(void *);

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

#pragma dont_inline on

#pragma dont_inline reset

#pragma push
#pragma opt_optimizecontrolflow off

#pragma pop

/* what each kind of button is made of: its text and the entries of its pictures and places */
typedef struct {
    s32 text;
    s32 image;
    s32 glow;
    s32 place;
    s32 smallPlace;
    s32 end;
} Button_67D6B8;
const Button_67D6B8 buttons_67D6B8[13] = {
    { FILE_season_month, 0, 0, 0, 0, 0 },
    { FILE_season_month_01, 0x40000178, 0x4000010C, 0x40000030, 0x40000034, 0x40000038 },
    { FILE_season_month_02, 0x40000178, 0x4000010C, 0x40000030, 0x40000034, 0x40000038 },
    { FILE_season_month_03, 0x40000178, 0x4000010C, 0x40000030, 0x40000034, 0x40000038 },
    { FILE_season_month_04, 0x40000178, 0x4000010C, 0x40000030, 0x40000034, 0x40000038 },
    { FILE_season_month_05, 0x40000178, 0x4000010C, 0x40000030, 0x40000034, 0x40000038 },
    { FILE_season_month_06, 0x40000178, 0x4000010C, 0x40000030, 0x40000034, 0x40000038 },
    { FILE_season_month_07, 0x40000178, 0x4000010C, 0x40000030, 0x40000034, 0x40000038 },
    { FILE_season_month_08, 0x40000178, 0x4000010C, 0x40000030, 0x40000034, 0x40000038 },
    { FILE_season_month_09, 0x40000178, 0x4000010C, 0x40000030, 0x40000034, 0x40000038 },
    { FILE_season_month_10, 0x40000178, 0x4000010C, 0x40000030, 0x40000034, 0x40000038 },
    { FILE_season_month_11, 0x40000178, 0x4000010C, 0x40000030, 0x40000034, 0x40000038 },
    { FILE_season_month_12, 0x40000178, 0x4000010C, 0x40000030, 0x40000034, 0x40000038 },
};
/* how the glow moves when the button appears and when it is pressed: x, y, width, height and alpha */
const f32 appear_67D6B8[2][5] = { { 125.0f, 0.0f, 1.0f, 1.0f, 0.15f }, { 0.0f, 0.0f, 1.0f, 1.0f, 0.02f } };
const f32 press_67D6B8[2][5] = { { 0.0f, 0.0f, 1.0f, 1.0f, 0.3f }, { 0.0f, 0.0f, 1.0f, 1.5f, 0.0f } };
const f32 half_67D6B8[1] = { 4.0f };
/* Prepares the animated Season advance button. */
void *SeasonAdvanceButton_Create(void *arg0, int arg1, int arg2) {
    char *p;
    InsertPanel_Create(arg0);
    ((SeasonAdvanceButton *)arg0)->vtable = ((u32 *)lbl_1_data_15DD68);
    p = (char *)arg0 + OFFSET_OF(SeasonAdvanceButton, obj190);
    do {
        Math_ClearRect(p);
        p += 0x10;
    } while ((u32)p < (u32)arg0 + OFFSET_OF(SeasonAdvanceButton, unk1B0));
    ((SeasonAdvanceButton *)arg0)->unk1B0 = 0;
    ((SeasonAdvanceButton *)arg0)->unk1B4 = 0.0f;
    ((SeasonAdvanceButton *)arg0)->unk1BC = arg2;
    ((SeasonAdvanceButton *)arg0)->unk1C4 = 10;
    ((SeasonAdvanceButton *)arg0)->unk1C8 = 0x3C23;
    return arg0;
}

#pragma use_lmw_stmw on
#pragma cplusplus on
/* Cleans up the advance button, its glow and masks. */
extern "C" void *SeasonAdvanceButton_Destroy(void *arg0, s32 arg1) {
    u8 *self = (u8 *)arg0;
    s32 off;
    s32 i;
    if (arg0 != 0) {
        VObjDel44E4D4 *obj = ((VObjDel44E4D4 *)((SeasonAdvanceButton *)self)->unk174);
        ((SeasonAdvanceButton *)self)->vtable = ((u32 *)lbl_1_data_15DD68);
        if (obj != 0) {
            delete obj;
            *(VObjDel44E4D4 **)((u8 *)&((SeasonAdvanceButton *)self)->unk174) = 0;
        }
        obj = ((VObjDel44E4D4 *)((SeasonAdvanceButton *)self)->unk178);
        if (obj != 0) {
            delete obj;
            *(VObjDel44E4D4 **)((u8 *)&((SeasonAdvanceButton *)self)->unk178) = 0;
        }
        for (i = 0, off = 0; i < 2; i++, off += 4) {
            obj = *(VObjDel44E4D4 **)(self + off + OFFSET_OF(SeasonAdvanceButton, unk17C));
            if (obj != 0) {
                delete obj;
                *(VObjDel44E4D4 **)(self + (u32)off + OFFSET_OF(SeasonAdvanceButton, unk17C)) = 0;
            }
        }
        for (s32 i = 0, off = 0; i < 2; i++, off += 4) {
            obj = *(VObjDel44E4D4 **)(self + off + OFFSET_OF(SeasonAdvanceButton, unk188));
            if (obj != 0) {
                delete obj;
                *(VObjDel44E4D4 **)(self + (u32)off + OFFSET_OF(SeasonAdvanceButton, unk188)) = 0;
            }
        }
        obj = ((VObjDel44E4D4 *)((SeasonAdvanceButton *)self)->unk170);
        if (obj != 0) {
            delete obj;
            *(VObjDel44E4D4 **)((u8 *)&((SeasonAdvanceButton *)self)->unk170) = 0;
        }
        InsertPanel_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset
#pragma use_lmw_stmw reset

void *SeasonAdvanceButton_Create(void *, int, int);
/* Adds the Season advance button to the screen. */
void *SeasonAdvanceButton_New(void *arg0, int arg1, int arg2) {
    void *p = Memory_New(0x1cc);
    if (p != 0) {
        p = SeasonAdvanceButton_Create(p, arg1, arg2);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    return p;
}

extern void Vec_Subtract(void *, void *, void *);
extern s32 SeasonAdvanceButton_UpdateEntrance(void *);
extern s32 SeasonAdvanceButton_UpdatePressedExit(void *);
s32 fn_1_67E138(void *);
extern void Sound_CheckPlaying(void *, s32);
void fn_1_67D95C(void) {
}
#pragma cplusplus on
extern "C" void SeasonAdvanceButton_GetFullButtonPosition(void *arg0, s32 arg1);
extern "C" void SeasonAdvanceButton_GetSmallButtonPosition(void *arg0, s32 arg1);
extern "C" f32 SeasonAdvanceButton_GetSlideDistance(s32 arg0);
#pragma dont_inline off
struct Quad_67D960 {
    f32 x, y, z, w;
    Quad_67D960() {}
} __attribute__((aligned(16)));
struct Sprite_67D960 { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
struct Button_67D960 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18();
    virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28();
    u8 pad4[0x16C];
    void *text;                /* 0x170 */
    Sprite_67D960 *image;      /* 0x174 */
    Sprite_67D960 *middle;     /* 0x178 */
    Sprite_67D960 *glows[2];   /* 0x17C */
    u32 moves;                 /* 0x184 */
    Sprite_67D960 *masks[2];   /* 0x188 */
    Quad_67D960 maskPlaces[2]; /* 0x190 */
    s32 state;                 /* 0x1B0 */
    f32 time;                  /* 0x1B4 */
    f32 speed;                 /* 0x1B8 */
    u8 kind;                   /* 0x1BC */
    u8 pad1BD[7];
    s32 wait;                  /* 0x1C4 */
    u16 sound;                 /* 0x1C8 */
};
struct Color_67D960 {
    f32 r, g, b, a;
    Color_67D960(const Quad_67D960 &from) { Color_Copy((f32 *)this, (f32 *)((void *)&from)); }
} __attribute__((aligned(16)));
#define PLACE_67D960(kind) (((Quad_67D960 (*)(s32))SeasonAdvanceButton_GetFullButtonPosition)(kind))
#define SMALL_PLACE_67D960(kind) (((Quad_67D960 (*)(s32))SeasonAdvanceButton_GetSmallButtonPosition)(kind))
#define RECT_67D960(x, y, z, w) (((const Quad_67D960 &(*)(const Quad_67D960 &, f32, f32, f32, f32))Math_SetRect)(Quad_67D960(), x, y, z, w))
#define CORNER_67D960(sprite, i, alpha) ((void (*)(void *, s32, const Quad_67D960 &))Quad_SetCornerColor)(sprite, i, ((const Quad_67D960 &(*)(const Color_67D960 &, f32))Color_SetAlpha)(Color_67D960(((const Quad_67D960 &(*)(const Quad_67D960 &, f32, f32, f32, f32))Math_SetFourFloats)(Quad_67D960(), 0.752941191f, 0.752941191f, 0.752941191f, 1.0f)), alpha))
extern "C" void *Picture_AddFromFile(void *, s32, s32, s32);
extern "C" s32 InsertPanel_GetParent(void *);
extern "C" void InsertPanel_SetStepDone(void *arg0, s32 arg1);
/* Creates the advance button and its lighting effects. */
extern "C" void SeasonAdvanceButton_Build(void *arg0) {
    u32 i;
    Sprite_67D960 *p;
    Button_67D960 *self = (Button_67D960 *)arg0;
    self->text = Node_AddChild(((void *(*)(void *))InsertPanel_GetParent)(self));
    if (self->text == 0) {
        return;
    }
    ((void (*)(void *, const Quad_67D960 &))Pane_SetPos)(self->text, PLACE_67D960(self->kind));
    self->image = (Sprite_67D960 *)Picture_AddFromFile(self->text, buttons_67D6B8[self->kind].text, buttons_67D6B8[self->kind].image, 0);
    if (self->image == 0) {
        return;
    }
    Picture_SetAutoPos(self->image, 1);
    Node_SetAlpha(self->image, 0.0f);
    for (i = 0; i < 2; i++) {
        self->glows[i] = (Sprite_67D960 *)Picture_AddFromFile(self->text, buttons_67D6B8[self->kind].text, buttons_67D6B8[self->kind].glow, 0);
        if (self->glows[i] == 0) {
            return;
        }
        Picture_SetAutoPos(self->glows[i], 1);
        self->glows[i]->vf10(0);
        Node_SetAlpha(self->glows[i], 0.0f);
        p = (Sprite_67D960 *)RenderState_GetAdditiveOverlay();
        Picture_SetRenderState(self->glows[i], p);
        if (p != 0) {
            p->vf08();
        }
    }
    self->middle = (Sprite_67D960 *)Picture_AddFromFile(self->text, buttons_67D6B8[self->kind].text, buttons_67D6B8[self->kind].glow, 0);
    if (self->middle == 0) {
        return;
    }
    Picture_SetAutoPos(self->middle, 1);
    Node_SetAlpha(self->middle, 0.0f);
    {
        void *p = Memory_New(0x100);
        if (p != 0) {
            p = Quad_Create(p);
        }
        self->masks[0] = (Sprite_67D960 *)p;
    }
    Screen_AttachNode(self->masks[0], ((void *(*)(void *))InsertPanel_GetParent)(self));
    Pane_SetRoot(self->masks[0], 0);
    CORNER_67D960(self->masks[0], 0, 0.0f);
    CORNER_67D960(self->masks[0], 1, 0.0f);
    CORNER_67D960(self->masks[0], 2, 1.0f);
    CORNER_67D960(self->masks[0], 3, 1.0f);
    ((void (*)(void *, const Quad_67D960 &))Pane_SetPos)(self->masks[0], PLACE_67D960(self->kind));
    ((void (*)(void *, const Quad_67D960 &))Math_CopyVec4)(&self->maskPlaces[0], RECT_67D960(0.0f, 0.0f, 0.0f, -10.0f));
    Quad_SetRect(self->masks[0], &self->maskPlaces[0]);
    {
        void *p = Memory_New(0x100);
        if (p != 0) {
            p = Quad_Create(p);
        }
        self->masks[1] = (Sprite_67D960 *)p;
    }
    Screen_AttachNode(self->masks[1], ((void *(*)(void *))InsertPanel_GetParent)(self));
    Pane_SetRoot(self->masks[1], 0);
    CORNER_67D960(self->masks[1], 0, 1.0f);
    CORNER_67D960(self->masks[1], 1, 1.0f);
    CORNER_67D960(self->masks[1], 2, 0.0f);
    CORNER_67D960(self->masks[1], 3, 0.0f);
    ((void (*)(void *, const Quad_67D960 &))Pane_SetPos)(self->masks[1], SMALL_PLACE_67D960(self->kind));
    ((void (*)(void *, const Quad_67D960 &))Math_CopyVec4)(&self->maskPlaces[1], RECT_67D960(0.0f, 0.0f, 0.0f, 10.0f));
    Quad_SetRect(self->masks[1], &self->maskPlaces[1]);
    InsertPanel_SetStepDone(self, 0);
    self->vf28();
    self->state = 1;
}
#pragma cplusplus reset
#pragma dont_inline reset

/* Chooses the text for the current advance button type. */
void SeasonAdvanceButton_RequestFiles(u8 *arg0) {
    Unk2B200 s;
    s.a = 0;
    s.b = 0;
    s.a = buttons_67D6B8[((SeasonAdvanceButton *)arg0)->unk1BC].text;
    InsertPanel_LoadFiles(arg0, &s);
}

/* Updates the entrance or pressed exit of the advance button. */
void SeasonAdvanceButton_Update(SeasonAdvanceButton *self) {
    switch (self->unk1B0) {
    case 1:
        if (SeasonAdvanceButton_UpdateEntrance((u8 *)self) != 0) {
            self->unk1B0 = 2;
        }
        break;
    case 2:
        InsertPanel_SetStepDone((u8 *)self, 1);
        fn_1_67E138((u8 *)self);
        break;
    case 3:
        if (SeasonAdvanceButton_UpdatePressedExit((u8 *)self) != 0) {
            self->unk1B0 = 4;
            InsertPanel_SetStepDone((u8 *)self, 1);
        }
        break;
    case 4:
        Sound_CheckPlaying(Engine_GetSound(), self->unk1C8);
        break;
    }
}
#pragma ppc_iro_level 1
#pragma cplusplus on
extern "C" float Math_MinFloat(float a, float b);
extern "C" void SeasonAdvanceButton_ApplyButtonMotion(void * o_, void * tr_, f32 t);
extern "C" s32 Season_IsOffSeason(void *);
#define LERP_67D960 ((f32 (*)(const f32 &, const f32 &, const f32 &))Math_Mix)
/* a step of the button that appears: 1 when it is all there */
extern "C" s32 SeasonAdvanceButton_UpdateEntrance(void *arg0) {
    Button_67D960 *self = (Button_67D960 *)arg0;
    f64 alpha;
    if (Season_IsOffSeason(Season_GetCalendar())) {
        self->sound = 0x3C24;
    } else {
        self->sound = 0x3C23;
    }
    Sound_PlayMusic(Engine_GetSound(), self->sound, 0);
    if (self->wait > 0) {
        self->wait--;
        return 0;
    }
    self->time = Math_MinFloat(self->time + self->speed, 1.0f);
    self->maskPlaces[0].z = LERP_67D960(PLACE_67D960(self->kind).x, PLACE_67D960(self->kind).x + SeasonAdvanceButton_GetSlideDistance(self->kind), self->time);
    self->maskPlaces[1].x = LERP_67D960(SMALL_PLACE_67D960(self->kind).x + SeasonAdvanceButton_GetSlideDistance(self->kind), SMALL_PLACE_67D960(self->kind).x, self->time);
    Quad_SetRect(self->masks[0], &self->maskPlaces[0]);
    Quad_SetRect(self->masks[1], &self->maskPlaces[1]);
    alpha = LERP_67D960(0.0f, 1.0f, self->time);
    Node_SetAlpha(self->image, alpha);
    Node_SetAlpha(self->middle, alpha);
    SeasonAdvanceButton_ApplyButtonMotion(self, (void *)appear_67D6B8, self->time);
    if (1.0f <= self->time) {
        self->glows[0]->vf10(0);
        self->glows[1]->vf10(0);
        self->time = 0.0f;
        return 1;
    }
    return 0;
}
#pragma cplusplus reset
#pragma ppc_iro_level reset

float Math_MinFloat(float, float);
float Math_MinFloat(float a, float b) {
    return a < b ? a : b;
}

s32 fn_1_67E138(void *arg0) { return 0; }

#pragma dont_inline off
#pragma cplusplus on
/* a step of the button that has been pressed: 1 when it is gone */
extern "C" s32 SeasonAdvanceButton_UpdatePressedExit(void *arg0) {
    f32 alpha;
    f64 maskAlpha;
    u32 i, j;
    Button_67D960 *self = (Button_67D960 *)arg0;
    self->time = Math_MinFloat(self->speed + self->time, 1.0f);
    alpha = LERP_67D960(1.0f, 0.0f, self->time);
    Node_SetAlpha(self->image, alpha);
    Node_SetAlpha(self->middle, alpha);
    maskAlpha = LERP_67D960(1.0f, 0.0f, Math_MinFloat(1.0f, 2.0f * self->time));
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 4; j++) {
            Quad_67D960 color = ((Quad_67D960 (*)(void *, s32))Quad_GetCornerColor)(self->masks[i], j);
            Color_SetAlpha(&color, maskAlpha);
            Quad_SetCornerColor(self->masks[i], j, &color);
        }
    }
    SeasonAdvanceButton_ApplyButtonMotion(self, (void *)press_67D6B8, self->time);
    return 1.0f <= self->time;
}
#pragma cplusplus reset
#pragma dont_inline reset
typedef struct { u8 p[0x178]; void *src; void *a; void *b; u32 fl; } O67E28C;
typedef struct { f32 from[5]; f32 to[5]; } T67E28C;
/* Moves and sizes both halves of the animated button. */
void SeasonAdvanceButton_ApplyButtonMotion(void * o_, void * tr_, f32 t) {
    O67E28C * o = (O67E28C *)o_;
    T67E28C * tr = (T67E28C *)tr_;
    f64 v;
    if (o->fl & 1) {
        v = Math_Mix(&tr->from[0], &tr->to[0], &t);
        if (((s32 (*)())Node_IsVisible)(o->a)) Pane_SetX(o->a, (f32)v + Pane_GetX(o->src));
        if (((s32 (*)())Node_IsVisible)(o->b)) Pane_SetX(o->b, -(f32)v + Pane_GetX(o->src));
    }
    if (o->fl & 2) {
        v = Math_Mix(&tr->from[1], &tr->to[1], &t);
        if (((s32 (*)())Node_IsVisible)(o->a)) Pane_SetY(o->a, (f32)v + Pane_GetY(o->src));
        if (((s32 (*)())Node_IsVisible)(o->b)) Pane_SetY(o->b, -(f32)v + Pane_GetY(o->src));
    }
    if (o->fl & 4) {
        v = Math_Mix(&tr->from[2], &tr->to[2], &t);
        if (((s32 (*)())Node_IsVisible)(o->a)) Pane_SetScaleX(o->a, v);
        if (((s32 (*)())Node_IsVisible)(o->b)) Pane_SetScaleX(o->b, v);
    }
    if (o->fl & 8) {
        v = Math_Mix(&tr->from[3], &tr->to[3], &t);
        if (((s32 (*)())Node_IsVisible)(o->a)) Pane_SetScaleY(o->a, v);
        if (((s32 (*)())Node_IsVisible)(o->b)) Pane_SetScaleY(o->b, v);
    }
    if (o->fl & 16) {
        v = Math_Mix(&tr->from[4], &tr->to[4], &t);
        if (((s32 (*)())Node_IsVisible)(o->a)) Node_SetAlpha(o->a, v);
        if (((s32 (*)())Node_IsVisible)(o->b)) Node_SetAlpha(o->b, v);
    }
}
#pragma dont_inline off
#pragma cplusplus on
/* the button as it has to be for its entrance */
extern "C" void SeasonAdvanceButton_PrepareEntrance(void *arg0) {
    Button_67D960 *self = (Button_67D960 *)arg0;
    ((void (*)(void *, const Quad_67D960 &))Math_CopyVec4)(&self->maskPlaces[0], RECT_67D960(PLACE_67D960(self->kind).x, 0.0f, (f32)PLACE_67D960(self->kind).x, -half_67D6B8[0]));
    Quad_SetRect(self->masks[0], &self->maskPlaces[0]);
    ((void (*)(void *, const Quad_67D960 &))Math_CopyVec4)(&self->maskPlaces[1], RECT_67D960(SMALL_PLACE_67D960(self->kind).x + SeasonAdvanceButton_GetSlideDistance(self->kind), 0.0f, SMALL_PLACE_67D960(self->kind).x + SeasonAdvanceButton_GetSlideDistance(self->kind), half_67D6B8[0]));
    Quad_SetRect(self->masks[1], &self->maskPlaces[1]);
    self->glows[0]->vf10(1);
    Node_SetAlpha(self->glows[0], 0.0f);
    self->glows[1]->vf10(1);
    Node_SetAlpha(self->glows[1], 0.0f);
    self->moves = 0x11;
    self->time = 0.0f;
    self->speed = 0.0333333351f;
    self->state = 1;
}
#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus on
/* Restores the advance button’s original artwork positions. */
extern "C" void SeasonAdvanceButton_RestoreButtonPlacement(SeasonAdvanceButton *self) {
    Pane_SetPos(self->unk17C, ((void *(*)(void *))Pane_GetPos)(self->unk178));
    Pane_SetPos(self->unk180, ((void *(*)(void *))Pane_GetPos)(self->unk178));
    (((Obj66FF00 *)((SeasonAdvanceButton *)self)->unk17C))->vf10(1);
    (((Obj66FF00 *)((SeasonAdvanceButton *)self)->unk180))->vf10(0);
    self->unk184 = 0x18;
    self->unk1B4 = 0.0f;
    self->unk1B8 = 0.1f;
    self->unk1B0 = 3;
}
#pragma cplusplus reset
/* Clears the button’s pressed state and restores its position. */
void SeasonAdvanceButton_ResetButtonDisplay(void *arg0) {
    InsertPanel_SetStepDone(arg0, 0);
    SeasonAdvanceButton_RestoreButtonPlacement(arg0);
}

/* Reads the advance button’s full-size position. */
void SeasonAdvanceButton_GetFullButtonPosition(void *arg0, s32 arg1) {
    Math_ClearVec4(arg0);
    Layout_LoadPoint(arg0, FILE_season_month, buttons_67D6B8[arg1].place);
}

/* Reads the compact advance button’s position. */
void SeasonAdvanceButton_GetSmallButtonPosition(void *arg0, s32 arg1) {
    Math_ClearVec4(arg0);
    Layout_LoadPoint(arg0, FILE_season_month, buttons_67D6B8[arg1].smallPlace);
}

f32 SeasonAdvanceButton_GetSlideDistance(s32 arg0) {
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    f32 c[4] __attribute__((aligned(16)));
    Math_ClearVec4(a);
    Math_ClearVec4(b);
    Layout_LoadPoint(a, FILE_season_month, buttons_67D6B8[arg0].place);
    Layout_LoadPoint(b, FILE_season_month, buttons_67D6B8[arg0].end);
    Vec_Subtract(c, b, a);
    return c[0];
}

void *lbl_1_data_15DD68[26] = {
    0, 0, (void *)SeasonAdvanceButton_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage,
    (void *)SeasonAdvanceButton_Update, (void *)UpdateTask_End_4B1C, (void *)SeasonAdvanceButton_Build, (void *)InsertPanel_IsStepDone,
    (void *)fn_1_5E2AC8, (void *)SeasonAdvanceButton_PrepareEntrance,
    (void *)SeasonAdvanceButton_ResetButtonDisplay, (void *)InsertPanel_TurnPage, (void *)SeasonAdvanceButton_RequestFiles,
    (void *)InsertPanel_FreeFiles, (void *)fn_1_5E2AC4, (void *)fn_1_5E2AF0, (void *)fn_1_457928, (void *)InsertPanel_StepNone,
    (void *)InsertPanel_StepEnter, (void *)InsertPanel_StepShown, (void *)InsertPanel_StepDone, (void *)InsertPanel_StepLeave, (void *)InsertPanel_LoadFiles,
    (void *)fn_1_67D95C, 0
};
