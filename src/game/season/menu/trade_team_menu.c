/* TradeTeamMenu, DEL and SeasonFielderRoleMenu. Code from 0x6712CC to 0x67219C of ovl_main. */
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
#include "game/arrange/pitcher_select_menu.h"
#include "game/life/life_tutorial_panel.h"
#include "game/menu/name_keyboard.h"
#include "game/mii/mii.h"
#include "game/season/day_simulator.h"
#include "game/season/menu/season_growth_menu.h"
#include "game/season/menu/season_options_menu.h"
#include "game/season/menu/team_entry_menu.h"
#include "game/season/menu/trade_team_menu.h"
#include "game/season/message_queue.h"
#include "game/season/season_mode_task.h"
#include "game/season/season_setup_and_calendar.h"
#include "game/season/ui/season_screen.h"
#include "game/season/ui/season_team_cell.h"
#include "game/season/ui/travel_map.h"
#include "game/ui/number_text.h"
#include "game/ui/scroll_window.h"
#include "game/ui/stretch_frame.h"
#include "game/quick_play/mini_match_pitch.h"
#include "game/season/menu/season_lineup_menus.h"
#include "game/season/menu/season_team_voice_menu.h"
#include "game/ui/batter_grade_row.h"
#include "game/season/ui/offer_dialog.h"

/* Trade Team Menu: 0x2E20 bytes. */
typedef struct TradeTeamMenu {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0x2B94];
    /* 2B98 */ u8 obj2B98[0xC];
    /* 2BA4 */ s32 unk2BA4;
    /* 2BA8 */ u8 obj2BA8[0x6C];
    /* 2C14 */ u8 obj2C14[0x8];
    /* 2C1C */ void *unk2C1C;
    /* 2C20 */ void *unk2C20;
    /* 2C24 */ u8 obj2C24[0xA8];
    /* 2CCC */ u8 obj2CCC[0xA8];
    /* 2D74 */ u8 obj2D74[0x4];
    /* 2D78 */ u8 pad2D78[0xA8];
} TradeTeamMenu;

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

extern s32 TradeOffer_IsToUser(void *);
extern s32 TradeOffer_IsUserPending(void);
extern void *ListCursor_Create(void *);
extern s32 Input_IsAcceptPressed(s32);
extern void ListCursor_SetIndex(void *, s32);
extern void Screen_SetState(void *, int);
extern void *lbl_1_data_15BFE8[];
extern void SearchSession_SetMode(void *, int);
extern void SeasonSceneQueue_Clear();
/* lbl_1_data_15DF18 is six variables: start scale, end scale and frames of two animations */
extern double cos(double);
extern void *Picture_AddFromFile(void *, s32, s32, s32);
void *ListCursor_Destroy(void *, s32);
s32 SeasonSceneQueue_PopScene(void *);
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
extern void SeasonLayout_GetPicturePosition(void *, void *, s32);

#pragma cplusplus on
struct VObjC0 {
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
    virtual void vfB8(); virtual void vfBC();
    virtual void vfC0(void *, int);
};
#pragma cplusplus reset
#pragma cplusplus on
typedef void (Obj6813::*Obj6813Fn)();
#pragma cplusplus reset
typedef struct Unk54CB10 { s32 v[3]; } Unk54CB10;

s32 ListCursor_GetIndex(void *);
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
typedef void (Obj64A8B8::*Obj64A8B8Fn)();

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset
#pragma cplusplus reset

s32 ListCursor_MoveUp(void *);
s32 ListCursor_MoveDown(void *);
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
void SeasonLayout_GetPicturePosition(void *, void *, s32);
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
extern "C" void SeasonScreen_Init(void *);

#pragma cplusplus reset

void SeasonScreen_Refresh(void *);

#pragma cplusplus on
struct V653128 { f32 a, b, c, d; } __attribute__((aligned(16)));
extern "C" s32 Screen_GetLayer(void *, s32);
extern "C" void SeasonLayout_GetPicturePosition(void *, void *, s32);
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

extern s32 Screen_GetLayer(void *, s32);

#pragma cplusplus reset
#pragma cplusplus on
struct V657890 { f32 a, b, c, d; } __attribute__((aligned(16)));
extern "C" s32 Screen_GetLayer(void *, s32);
extern "C" s32 Season_CountDivisionTeams(void *, s32);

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
extern "C" s32 ListCursor_MoveLeft(void *);
extern "C" s32 ListCursor_MoveRight(void *);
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

void Screen_Update(void *);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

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
extern "C" void SeasonLayout_GetPicturePosition(void *, void *, s32);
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
extern s32 ListCursor_MoveLeft(void *);
extern s32 ListCursor_MoveRight(void *);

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
extern "C" void Window_AddTextArray(void *, void *, void *, s32, void *, s32 *);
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

extern void ListCursor_SetOrientation(void *, s32);
extern void fn_1_8216C(void *, s32);
extern void ListCursor_SetColumns(void *, s32);
extern void ListCursor_SetCount(void *, s32);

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
void *SeasonTradeState_GetPartnerTeam();

#pragma use_lmw_stmw reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

void *SeasonTradeState_GetPartnerTeam(void);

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

/* Prepares the trade partner list. */
void *TradeTeamMenu_Create(u8 *arg0) {
    SeasonScreen_Create(arg0);
    ((TradeTeamMenu *)arg0)->vtable = ((u8 *)lbl_1_data_15BFE8);
    ((TradeTeamMenu *)arg0)->unk2BA4 = -1;
    ListCursor_Create(((TradeTeamMenu *)arg0)->obj2BA8);
    *(s32 *)((u8 *)&((TradeTeamMenu *)arg0)->unk2C1C) = 0;
    *(s32 *)((u8 *)&((TradeTeamMenu *)arg0)->unk2C20) = 0;
    memset(((TradeTeamMenu *)arg0)->obj2C14, 0, 8);
    memset(((TradeTeamMenu *)arg0)->obj2C24, 0, 0xA8);
    memset(((TradeTeamMenu *)arg0)->obj2CCC, 0, 0xA8);
    memset(((TradeTeamMenu *)arg0)->obj2D74, 0, 0xA8);
    if (SeasonTradeState_Get() == 0) {
        SeasonTradeState_Open();
        SearchSession_SetMode((u8 *)SeasonTradeState_GetSearch(), 1);
    }
    return arg0;
}

/* Cleans up the trade partner list. */
void *TradeTeamMenu_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        ListCursor_Destroy(((TradeTeamMenu *)arg0)->obj2BA8, -1);
        SeasonScreen_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
/* Clears the controls from the trade partner list. */
extern "C" void TradeTeamMenu_Release(u8 *arg0) {
    s32 i;
    fn_1_E4D1C(arg0);
    for (i = 0; i < 42; i++) {
        if (*(Obj657618 **)(arg0 + i * 4 + OFFSET_OF(TradeTeamMenu, obj2CCC)) != 0) {
            delete *(Obj657618 **)(arg0 + i * 4 + OFFSET_OF(TradeTeamMenu, obj2CCC));
            *(Obj657618 **)(arg0 + i * 4 + OFFSET_OF(TradeTeamMenu, obj2CCC)) = 0;
        }
        if (*(Obj657618 **)(arg0 + i * 4 + OFFSET_OF(TradeTeamMenu, obj2D74)) != 0) {
            delete *(Obj657618 **)(arg0 + i * 4 + OFFSET_OF(TradeTeamMenu, obj2D74));
            *(Obj657618 **)(arg0 + i * 4 + OFFSET_OF(TradeTeamMenu, obj2D74)) = 0;
        }
        if (*(Obj657618 **)(arg0 + i * 4 + OFFSET_OF(TradeTeamMenu, obj2C24)) != 0) {
            delete *(Obj657618 **)(arg0 + i * 4 + OFFSET_OF(TradeTeamMenu, obj2C24));
            *(Obj657618 **)(arg0 + i * 4 + OFFSET_OF(TradeTeamMenu, obj2C24)) = 0;
        }
    }
    for (i = 0; i < 2; i++) {
        if (*(Obj657618 **)(arg0 + i * 4 + OFFSET_OF(TradeTeamMenu, obj2C14)) != 0) {
            delete *(Obj657618 **)(arg0 + i * 4 + OFFSET_OF(TradeTeamMenu, obj2C14));
            *(Obj657618 **)(arg0 + i * 4 + OFFSET_OF(TradeTeamMenu, obj2C14)) = 0;
        }
    }
    if (((Obj657618 *)((TradeTeamMenu *)arg0)->unk2C20) != 0) {
        delete ((Obj657618 *)((TradeTeamMenu *)arg0)->unk2C20);
        *(Obj657618 **)((u8 *)&((TradeTeamMenu *)arg0)->unk2C20) = 0;
    }
    if (((Obj657618 *)((TradeTeamMenu *)arg0)->unk2C1C) != 0) {
        delete ((Obj657618 *)((TradeTeamMenu *)arg0)->unk2C1C);
        *(Obj657618 **)((u8 *)&((TradeTeamMenu *)arg0)->unk2C1C) = 0;
    }
}
#pragma cplusplus reset

#pragma cplusplus on
/* Starts the entrance to the trade partner list. */
extern "C" void TradeTeamMenu_StartEnter(u8 *arg0) {
    fn_1_14348(arg0);
    (((VObj64B *)((TradeTeamMenu *)arg0)->unk2C20))->vf10(0);
}

#pragma cplusplus on
/* Refreshes the trade partner list. */
extern "C" void TradeTeamMenu_Refresh(u8 *arg0) {
    SeasonScreen_Refresh(arg0);
    (((VObj64B *)((TradeTeamMenu *)arg0)->unk2C20))->vf10(1);
}

#pragma cplusplus on
/* Starts leaving the trade partner list. */
extern "C" void TradeTeamMenu_StartLeave(u8 *arg0) {
    fn_1_17308(arg0);
    (((VObj64B *)((TradeTeamMenu *)arg0)->unk2C20))->vf10(0);
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

struct S671AEC;
const s32 screenFiles671628[2] = { FILE_season_trade, 0 };
/* Loads the resources for the trade partner list. */
void TradeTeamMenu_RequestFiles(void *arg0) {
    fn_1_230268(arg0);
    Scene_SetFiles(Scene_GetManager(), (void *)screenFiles671628, 1);
    SeasonScreen_RequestCommonFiles(arg0);
}

extern void TradeTeamMenu_FillDivisionTeams(struct S671AEC *self);
extern void TradeTeamMenu_RefreshTeamCursor(void *, s32);
extern void TradeTeamMenu_SetStep(void *, s32);
/* Builds the trade partner list. */
void TradeTeamMenu_Build(u8 *arg0) {
    SeasonScreen_Build(arg0);
    Screen_AddTitle(arg0, FILE_season_trade, 0x40000B1C);
    ListCursor_SetOrientation(((TradeTeamMenu *)arg0)->obj2BA8, 1);
    fn_1_8216C(arg0 + OFFSET_OF(TradeTeamMenu, obj2BA8), 1);
    ListCursor_SetColumns(arg0 + OFFSET_OF(TradeTeamMenu, obj2BA8), 7);
    ListCursor_SetCount(arg0 + OFFSET_OF(TradeTeamMenu, obj2BA8), 0x2A);
    ListCursor_SetIndex(arg0 + OFFSET_OF(TradeTeamMenu, obj2BA8), 0);
    TradeTeamMenu_FillDivisionTeams((struct S671AEC *)arg0);
    TradeTeamMenu_RefreshTeamCursor(arg0, 0);
    TradeTeamMenu_SetStep(arg0, 0);
}

#pragma cplusplus on
/* Updates the trade partner list. */
extern "C" void TradeTeamMenu_Update(Ptmf655A20 *arg0) {
    Screen_Update(arg0);
    (arg0->*(arg0->pmf))();
}
#pragma cplusplus reset

void TradeTeamMenu_SelectTradePartner(u8 *);
__declspec(section ".rodata") static Unk55CDA8 lbl_1_rodata_40BC8[1] = { { 0, -1, (s32)TradeTeamMenu_SelectTradePartner } };
void TradeTeamMenu_SetStep(void *, s32);
void TradeTeamMenu_InstallStepMethod(void *, Unk55CDA8);
/* Selects the team picker’s input step. */
void TradeTeamMenu_SetStep(void *arg0, s32 arg1) {
    Unk55CDA8 tbl[1];
    ((TradeTeamMenu *)arg0)->unk2BA4 = arg1;
    tbl[0] = lbl_1_rodata_40BC8[0];
    TradeTeamMenu_InstallStepMethod(arg0, tbl[arg1]);
}

/* Installs the active trade partner picker behavior. */
void TradeTeamMenu_InstallStepMethod(void *__restrict arg0, Unk55CDA8 arg1) {
    Unk55CDA8 *__restrict dst = (Unk55CDA8 *)(((TradeTeamMenu *)arg0)->obj2B98);
    Unk55CDA8 *__restrict src = &arg1;
    dst->unk0 = src->unk0;
    dst->unk4 = src->unk4;
    dst->unk8 = src->unk8;
}

#pragma cplusplus on
struct VObj6717CC {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual s32 vf54();
};
#pragma cplusplus reset
extern s32 TradeOffer_IsFromUser(void *);
extern void SeasonSceneQueue_QueueOfficeReturn();
/* Opens a new, outgoing or incoming trade for the highlighted club. */
void TradeTeamMenu_SelectTradePartner(u8 *arg0) {
    u8 *q;
    s32 t;
    void *p;
    if (Input_IsUpPressed(0) != 0) {
        if (((s32 (*)(void *))ListCursor_MoveUp)(((TradeTeamMenu *)arg0)->obj2BA8) != 0) {
            TradeTeamMenu_RefreshTeamCursor(arg0, 0);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsDownPressed(0) != 0) {
        if (((s32 (*)(void *))ListCursor_MoveDown)(((TradeTeamMenu *)arg0)->obj2BA8) != 0) {
            TradeTeamMenu_RefreshTeamCursor(arg0, 0);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsLeftPressed(0) != 0) {
        if (ListCursor_MoveLeft(((TradeTeamMenu *)arg0)->obj2BA8) != 0) {
            TradeTeamMenu_RefreshTeamCursor(arg0, 0);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsRightPressed(0) != 0) {
        if (ListCursor_MoveRight(((TradeTeamMenu *)arg0)->obj2BA8) != 0) {
            TradeTeamMenu_RefreshTeamCursor(arg0, 0);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsAcceptPressed(0) != 0) {
        s32 idx = ListCursor_GetIndex(((TradeTeamMenu *)arg0)->obj2BA8);
        q = (u8 *)&((TradeTeamMenu *)arg0)->vtable + idx * 4;
        t = TeamLogo_GetTeam(*(void * *)((TradeTeamMenu *)q)->obj2C24);
        if ((*(struct VObj6717CC * *)((TradeTeamMenu *)q)->obj2C24)->vf54() != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1003);
        } else if (t != 0x2C) {
            SeasonTradeState_SetPartnerTeam(SeasonTradeState_Get(), t);
            if (TradeOffer_IsUserPending() != 0 && TradeOffer_IsFromUser((void *)t) != 0) {
                ((struct VObjC0 *)arg0)->vfC0((void *)0x119, 0);
            } else if (TradeOffer_IsToUser((void *)t) != 0) {
                ((struct VObjC0 *)arg0)->vfC0((void *)0x11A, 0);
            } else {
                ((struct VObjC0 *)arg0)->vfC0((void *)0x118, 0);
            }
            Screen_SetState(arg0, 7);
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
        }
    } else if (Input_IsCancelPressed(0) != 0) {
        SeasonTradeState_Close();
        SeasonModeTask_Get();
        SeasonModeTask_GetSceneQueue();
        SeasonSceneQueue_Clear();
        SeasonModeTask_Get();
        SeasonModeTask_GetSceneQueue();
        SeasonSceneQueue_QueueOfficeReturn();
        SeasonModeTask_Get();
        p = SeasonModeTask_GetSceneQueue();
        ((struct VObjC0 *)arg0)->vfC0((void *)SeasonSceneQueue_PopScene(p), 0);
        Screen_SetState(arg0, 7);
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
    } else if (Input_IsHelpPressed() != 0) {
        SeasonScreen_OpenHelpOverlay(arg0);
    }
}

/* Places the frame on the highlighted trade partner. */
void TradeTeamMenu_RefreshTeamCursor(void *self, s32 unused) {
    u8 *arg0 = (u8 *)self;
    s32 idx = ListCursor_GetIndex(((TradeTeamMenu *)arg0)->obj2BA8);
    CursorFrame_SetSizeKind(((TradeTeamMenu *)arg0)->unk2C20, 8);
    Pane_SetPos(((TradeTeamMenu *)arg0)->unk2C20, ((void *(*)(void *))Pane_GetPos)(*(void * *)(((TradeTeamMenu *)arg0)->obj2C24 + idx * 4)));
}
struct S671AEC { u8 pad0[0x2BA8]; u8 cursor[0x74]; void *m2C1C; void *m2C20; void *m2C24[42]; void *m2CCC[42]; void *m2D74[42]; };
#pragma dont_inline on
#pragma use_lmw_stmw on
#pragma optimization_level 3
#pragma cplusplus on
extern "C" s32 *Season_GetDivisionTeams(s32, s32);
extern "C" void Vec_Add(void *, void *, void *);
extern "C" void Vec_Subtract(void *, void *, void *);
extern "C" void Window_AddPanelByPair(void *, s32, void *, s32, void *);
struct V671AEC { s32 v[4]; } __attribute__((aligned(16)));
struct O671AEC { virtual void v08(); virtual void v0C(); virtual void v10(s32); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C(); virtual void v50(s32); };
/* Lists the clubs in the chosen division and marks teams with trade offers. */
extern "C" void TradeTeamMenu_FillDivisionTeams(S671AEC *self) {
    s32 t1C0[7] = { 0x40001124, 0x400013F0, 0x40000C70, 0x40000E58, 0x4000171C, 0x40001560, 0x40001618 };
    s32 t40[2] = { 0x4000142C, 0x40001474 };
    s32 t38[2] = { 0x400000D0, 0x400000D4 };
    s32 t30[2] = { 0x400000D8, 0x400000DC };
    s32 t28[2] = { 0x400000E0, 0x400000E4 };
    s32 t20[2] = { 0x400000E8, 0x400000EC };
    s32 t18C[3] = { 0x400000F0, 0x400000F4, 0x400000F8 };
    s32 t180[3] = { 0x40000100, 0x40000104, 0x40000108 };
    s32 t18[2] = { 0x40000110, 0x40000118 };
    s32 t10[2] = { 0x40000114, 0x4000011C };
    self->m2C1C = ((void *(*)(void *))Window_New)((void *)Screen_GetLayer(self, 9));
    Pane_SetRoot(self->m2C1C, 0);
    ((void (*)(void *, s32, s32 *, s32, s32))Window_AddPanelByPair)(self->m2C1C, FILE_season_trade, t38, 0, 2);
    ((void (*)(void *, s32, s32 *, s32, s32))Window_AddPanelByPair)(self->m2C1C, FILE_season_trade, t30, 0, 0);
    ((void (*)(void *, s32, s32 *, s32, s32))Window_AddPanelByPair)(self->m2C1C, FILE_season_trade, t28, 1, 0);
    ((void (*)(void *, s32, s32 *, s32, s32))Window_AddPanelByPair)(self->m2C1C, FILE_season_trade, t20, 1, 0);
    ((void (*)(void *, s32, s32 *, s32, s32, s32))Window_AddTextArray)(self->m2C1C, FILE_season_trade, t1C0, 7, 0, 0);
    for (s32 i = 0; i < 42; i++) {
        V671AEC pos;
        V671AEC mark[2];
        Math_ClearVec4(&pos);
        Math_ClearVec4(&mark[0]);
        Math_ClearVec4(&mark[1]);
        if (i < 21) {
            Math_CopyVec4_F118(&pos, &((V671AEC (*)(s32, s32 *, s32, s32))SeasonLayout_GetGridCellPosition)(FILE_season_trade, t18C, i, 7));
            Math_CopyVec4_F118(&mark[0], &((V671AEC (*)(void *, void *))Vec_Add)(&pos, &((V671AEC (*)(void *,
                void *))Vec_Subtract)(&((V671AEC (*)(s32, s32))SeasonLayout_GetPicturePosition)(FILE_season_trade,
                t18[0]), &((V671AEC (*)(s32, s32))SeasonLayout_GetPicturePosition)(FILE_season_trade, t18C[0]))));
            Math_CopyVec4_F118(&mark[1], &((V671AEC (*)(void *, void *))Vec_Add)(&pos, &((V671AEC (*)(void *,
                void *))Vec_Subtract)(&((V671AEC (*)(s32, s32))SeasonLayout_GetPicturePosition)(FILE_season_trade,
                t18[1]), &((V671AEC (*)(s32, s32))SeasonLayout_GetPicturePosition)(FILE_season_trade, t18C[0]))));
        } else {
            Math_CopyVec4_F118(&pos, &((V671AEC (*)(s32, s32 *, s32,
                s32))SeasonLayout_GetGridCellPosition)(FILE_season_trade, t180, i - 21, 7));
            Math_CopyVec4_F118(&mark[0], &((V671AEC (*)(void *, void *))Vec_Add)(&pos, &((V671AEC (*)(void *,
                void *))Vec_Subtract)(&((V671AEC (*)(s32, s32))SeasonLayout_GetPicturePosition)(FILE_season_trade,
                t10[0]), &((V671AEC (*)(s32, s32))SeasonLayout_GetPicturePosition)(FILE_season_trade, t180[0]))));
            Math_CopyVec4_F118(&mark[1], &((V671AEC (*)(void *, void *))Vec_Add)(&pos, &((V671AEC (*)(void *,
                void *))Vec_Subtract)(&((V671AEC (*)(s32, s32))SeasonLayout_GetPicturePosition)(FILE_season_trade,
                t10[1]), &((V671AEC (*)(s32, s32))SeasonLayout_GetPicturePosition)(FILE_season_trade, t180[0]))));
        }
        self->m2C24[i] = ((void *(*)(void *, s32, s32))SeasonTeamCell_New)((void *)Screen_GetLayer(self, 9), 1, 0);
        Pane_SetRoot(self->m2C24[i], 0);
        Pane_SetPos(self->m2C24[i], &pos);
        self->m2CCC[i] = Picture_AddFromFile((void *)Screen_GetLayer(self, 9), FILE_season_trade, t40[0], 0);
        Pane_SetRoot(self->m2CCC[i], 0);
        ((O671AEC *)self->m2CCC[i])->v10(0);
        Pane_SetPos(self->m2CCC[i], &mark[0]);
        self->m2D74[i] = Picture_AddFromFile((void *)Screen_GetLayer(self, 9), FILE_season_trade, t40[1], 0);
        Pane_SetRoot(self->m2D74[i], 0);
        ((O671AEC *)self->m2D74[i])->v10(0);
        Pane_SetPos(self->m2D74[i], &mark[1]);
    }
    self->m2C20 = CursorFrame_New((void *)Screen_GetLayer(self, 9), 0);
    Pane_SetRoot(self->m2C20, 0);
    for (s32 k = 0; k < 6; k++) {
        bool team = k >= 3 ? true : false;
        s32 sub = k % 3;
        s32 *list = Season_GetDivisionTeams(team, sub);
        s32 n = Season_CountDivisionTeams((void *)team, sub);
        s32 j;
        for (j = 0; j < 7; j++) {
            s32 id;
            s32 idx = j + k * 7;
            if (j < n) {
                id = *list;
                if (TradeOffer_IsUserPending() && !TradeOffer_IsToUser((void *)*list) && !TradeOffer_IsFromUser((void *)*list)) {
                    ((O671AEC *)self->m2C24[idx])->v50(1);
                } else if ((s32)Season_GetUserTeam() == *list) {
                    ((O671AEC *)self->m2C24[idx])->v50(1);
                }
                if (TradeOffer_IsUserPending() && TradeOffer_IsFromUser((void *)*list)) {
                    ((O671AEC *)self->m2CCC[idx])->v10(1);
                } else if (TradeOffer_IsToUser((void *)*list)) {
                    ((O671AEC *)self->m2D74[idx])->v10(1);
                }
                if (*list == ((s32 (*)(void *))SeasonTradeState_GetPartnerTeam)(SeasonTradeState_Get())) {
                    ListCursor_SetIndex(self->cursor, idx);
                }
            } else {
                id = 0x2C;
            }
            ((void (*)(void *, s32, s32, s32))SeasonTeamCell_SetTeam)(self->m2C24[idx], id, team, 0);
            list++;
        }
    }
}
#pragma cplusplus reset
#pragma optimization_level reset
#pragma use_lmw_stmw reset
#pragma dont_inline reset

/* Opens the Season fielder roles screen. */
void *SeasonFielderRoleMenu_New(void *arg0) {
    void *p = Memory_New(0x12700);
    if (p != NULL) {
        p = SeasonFielderRoleMenu_Create(p);
    }
    if (p != NULL) {
        Task_Start(p, arg0, -1);
    }
    return p;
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
const f32 lbl_1_rodata_40C40[2] = { 0.0f, 1.0f };
void *lbl_1_data_15BFE8[60] = {
    0, 0, (void *)TradeTeamMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)TradeTeamMenu_Release, (void *)SeasonScreen_Init, (void *)SeasonScreen_AreFilesReady,
    (void *)TradeTeamMenu_RequestFiles, (void *)Screen_WaitFiles, (void *)Screen_StartBuild,
    (void *)TradeTeamMenu_Build, (void *)Screen_UpdateEnter, (void *)TradeTeamMenu_Update,
    (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet,
    (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay, (void *)Screen_UpdateHide, (void *)fn_1_230DD0,
    (void *)Screen_UpdateReturn, (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet,
    (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume,
    (void *)TradeTeamMenu_StartEnter, (void *)fn_1_14344, (void *)TradeTeamMenu_Refresh,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)TradeTeamMenu_StartLeave, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut,
    (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack,
    (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C,
    (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, (void *)SeasonScreen_UpdateSceneAudio,
    (void *)fn_1_34748, (void *)SeasonScreen_BuildSceneHelp, (void *)SeasonScreen_HasSceneHelpMode,
    (void *)SeasonScreen_GetSceneHelpMode
};
