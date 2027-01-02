/* SeasonSetupMenu, SeasonSetup and TeamEntryMenu. Code from 0x66A14C to 0x66AD6C of ovl_main. */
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
#include "game/menu/name_keyboard.h"
#include "game/mii/mii.h"
#include "game/season/day_simulator.h"
#include "game/season/menu/season_growth_menu.h"
#include "game/season/menu/season_options_menu.h"
#include "game/season/menu/team_entry_menu.h"
#include "game/season/message_queue.h"
#include "game/season/season_match_bonus.h"
#include "game/season/ui/season_character.h"
#include "game/season/ui/travel_map.h"
#include "game/ui/number_text.h"
#include "game/ui/stretch_frame.h"
#include "game/arrange/home_stadium_menu.h"
#include "game/match/menu/batter_stats_panel.h"
#include "game/quick_play/mini_match_pitch.h"
#include "game/roster/player_sheet.h"
#include "game/ui/batter_grade_row.h"
#include "game/season/season_setup_and_calendar.h"

/* Season Setup Menu: 0x2C40 bytes. */
typedef struct SeasonSetupMenu {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0x2B94];
    /* 2B98 */ u8 obj2B98[0xC];
    /* 2BA4 */ int unk2BA4;
    /* 2BA8 */ u8 obj2BA8[0x6C];
    /* 2C14 */ s8 unk2C14;
    /* 2C15 */ u8 pad2C15[0x3];
    /* 2C18 */ s32 unk2C18;
    /* 2C1C */ void *unk2C1C;
    /* 2C20 */ void *unk2C20;
    /* 2C24 */ void *unk2C24;
    /* 2C28 */ void *unk2C28;
    /* 2C2C */ u8 pad2C2C[0x4];
    /* 2C30 */ void *unk2C30;
    /* 2C34 */ void *unk2C34;
    /* 2C38 */ void *unk2C38;
    /* 2C3C */ u8 pad2C3C[0x4];
} SeasonSetupMenu;

/* SeasonSetupMenu_RefreshSetupCursor's message ids (.data+0x15B7B8); first in .data so they are reached from its base. */
s32 sMsg66A9A4_15B7B8[2] = { 0x40000078, 0x4000007C };
s32 sPos66A9A4[2] = { 0x4000008C, 0x40000090 };
s32 sTitle66A9A4_15B7C8[2] = { 0x400002D0, 0 };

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
typedef struct Unk435214 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Unk435214;
typedef struct Unk435214Tbl {
    Unk435214 e[2];
} Unk435214Tbl;

extern void *ListCursor_Create(void *);
extern s32 Input_IsAcceptPressed(s32);
extern void ListCursor_SetIndex(void *, s32);
extern void Screen_SetState(void *, int);
extern void *SeasonScreen_Create(void *);
/* lbl_1_data_15DF18 is six variables: start scale, end scale and frames of two animations */
extern double cos(double);
extern void *Picture_AddFromFile(void *, s32, s32, s32);
void *ListCursor_Destroy(void *, s32);
extern s32 Input_IsCancelPressed(s32);
extern s32 Input_IsHelpPressed(void);
extern void SeasonScreen_OpenHelpOverlay(void *);
extern s32 Input_IsUpPressed(s32);
extern s32 Input_IsDownPressed(s32);
extern void SeasonSetupMenu_RefreshSetupCursor(void *, int);
extern void *Window_New(void);
extern void Pane_SetPos(void *, void *);
extern void *Text_GetSeasonText(s32, s32);
extern void HelpBox_SetText(void *, void *);
extern void SeasonScreen_Init(void *);
#pragma cplusplus on
extern "C" void SeasonScreen_Init(void *);
#pragma cplusplus reset
extern void SeasonScreen_Build(void *);
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);

extern void SeasonScreen_UpdateSceneAudio(void);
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
void SeasonScreen_Build(void *);
/* What DraftScoutingText_EvaluatePlayer finds out about a player's abilities. */

extern s32 SeasonDataBase_IsReady(void);
extern void SeasonDataBase_RunSetup(void *, int);
extern const s32 lbl_1_rodata_40930[2];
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

extern void *SeasonScreen_Destroy(void *, s32);
int SeasonScreen_AreFilesReady(void);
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
extern "C" s32 SeasonLayout_GetMarkerWidth(s32, s32, s32);
extern "C" void Window_SetImmediateDraw(void *, int);
extern "C" void Window_FlushBatch(void *);

#pragma cplusplus reset

#pragma cplusplus on
typedef void (Obj64A8B8::*Obj64A8B8Fn)();

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset
#pragma cplusplus reset

void ListCursor_InitLine(void *, int, int, int);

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
void SeasonLayout_GetPicturePosition(void *, s32, s32);
void Pane_SetPos(void *, void *);
void *HelpBox_New(void *, s32, s32);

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
extern "C" void *Season_GetData(void);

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

extern void SeasonScreen_BuildSceneHelp(void *);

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
extern "C" void CursorFrame_SetHeight(void *, f32);
extern "C" s32 SeasonLayout_GetMarkerHeight(s32, s32, s32);
extern "C" void CursorFrame_SetWidth(void *, f32);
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

extern void *lbl_1_data_15B7D0[78];

/* Prepares the Season setup screen. */
void *SeasonSetupMenu_Create(void *arg0) {
    SeasonScreen_Create(arg0);
    ((SeasonSetupMenu *)arg0)->vtable = lbl_1_data_15B7D0;
    ((SeasonSetupMenu *)arg0)->unk2BA4 = -1;
    ListCursor_Create(((SeasonSetupMenu *)arg0)->obj2BA8);
    *((u8 *)&((SeasonSetupMenu *)arg0)->unk2C14) = 0;
    *(int *)((u8 *)&((SeasonSetupMenu *)arg0)->unk2C18) = 0;
    *(int *)((u8 *)&((SeasonSetupMenu *)arg0)->unk2C1C) = 0;
    *(int *)((u8 *)&((SeasonSetupMenu *)arg0)->unk2C20) = 0;
    *(int *)((u8 *)&((SeasonSetupMenu *)arg0)->unk2C38) = 0;
    memset((u8 *)&((SeasonSetupMenu *)arg0)->unk2C28, 0, 8);
    memset((u8 *)&((SeasonSetupMenu *)arg0)->unk2C30, 0, 8);
    return arg0;
}

/* Cleans up the Season setup screen. */
void *SeasonSetupMenu_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        ListCursor_Destroy(((SeasonSetupMenu *)arg0)->obj2BA8, -1);
        SeasonScreen_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
/* Clears the controls from the Season setup screen. */
extern "C" void SeasonSetupMenu_Release(u8 *arg0) {
    s32 i;
    fn_1_E4D1C(arg0);
    for (i = 0; i < 2; i++) {
        if (*(Obj657618 **)(arg0 + i * 4 + OFFSET_OF(SeasonSetupMenu, unk2C28)) != 0) {
            delete *(Obj657618 **)(arg0 + i * 4 + OFFSET_OF(SeasonSetupMenu, unk2C28));
            *(Obj657618 **)(arg0 + i * 4 + OFFSET_OF(SeasonSetupMenu, unk2C28)) = 0;
        }
        if (*(Obj657618 **)(arg0 + i * 4 + OFFSET_OF(SeasonSetupMenu, unk2C30)) != 0) {
            delete *(Obj657618 **)(arg0 + i * 4 + OFFSET_OF(SeasonSetupMenu, unk2C30));
            *(Obj657618 **)(arg0 + i * 4 + OFFSET_OF(SeasonSetupMenu, unk2C30)) = 0;
        }
    }
    if (((Obj657618 *)((SeasonSetupMenu *)arg0)->unk2C20) != 0) {
        delete ((Obj657618 *)((SeasonSetupMenu *)arg0)->unk2C20);
        *(Obj657618 **)((u8 *)&((SeasonSetupMenu *)arg0)->unk2C20) = 0;
    }
    if (((Obj657618 *)((SeasonSetupMenu *)arg0)->unk2C24) != 0) {
        delete ((Obj657618 *)((SeasonSetupMenu *)arg0)->unk2C24);
        *(Obj657618 **)((u8 *)&((SeasonSetupMenu *)arg0)->unk2C24) = 0;
    }
    if (((Obj657618 *)((SeasonSetupMenu *)arg0)->unk2C38) != 0) {
        delete ((Obj657618 *)((SeasonSetupMenu *)arg0)->unk2C38);
        *(Obj657618 **)((u8 *)&((SeasonSetupMenu *)arg0)->unk2C38) = 0;
    }
}
#pragma cplusplus reset

#pragma cplusplus on
/* Starts the entrance to the Season setup screen. */
extern "C" void SeasonSetupMenu_StartEnter(u8 *arg0) {
    fn_1_14348(arg0);
    (((VObj64B *)((SeasonSetupMenu *)arg0)->unk2C20))->vf10(0);
}

#pragma cplusplus on
/* Refreshes the Season setup screen. */
extern "C" void SeasonSetupMenu_Refresh(u8 *arg0) {
    SeasonScreen_Refresh(arg0);
    (((VObj64B *)((SeasonSetupMenu *)arg0)->unk2C20))->vf10(1);
}

/* Starts leaving the Season setup screen. */
extern "C" void SeasonSetupMenu_StartLeave(u8 *arg0) {
    fn_1_17308(arg0);
    (((VObj64B *)((SeasonSetupMenu *)arg0)->unk2C20))->vf10(0);
}

#pragma cplusplus reset

#pragma cplusplus reset

const s32 lbl_1_rodata_40930[2] = { FILE_season_opening_startsetting, 0 };
/* Loads the resources for the Season setup screen. */
void SeasonSetupMenu_RequestFiles(void *arg0) {
    extern void *Season_GetData(void);
    fn_1_230268(arg0);
    Scene_SetFiles(Scene_GetManager(), (void *)lbl_1_rodata_40930, 1);
    Season_GetData();
    if (SeasonDataBase_IsReady() != 0) {
        ((SeasonSetupMenu *)arg0)->unk2C1C = 0;
    } else {
        SeasonDataBase_RunSetup(Season_GetData(), 4);
        ((SeasonSetupMenu *)arg0)->unk2C1C = (void *)Season_CountTeams();
    }
}

extern void *SeasonSetupMenu_BuildNextTeamLineup(void *);
/* Checks whether the resources are ready for the Season setup screen. */
void *SeasonSetupMenu_AreFilesReady(void *arg0) {
    void *r = 0;
    if (SeasonScreen_AreFilesReady() != 0) {
        r = SeasonSetupMenu_BuildNextTeamLineup(arg0);
    }
    return r;
}

/* Prepares the next team's lineup during Season setup. */
void *SeasonSetupMenu_BuildNextTeamLineup(void *arg0) {
    extern void Lineup_BuildForTeam(int, u8);
    extern void *Season_GetData(void);
    u8 *p = arg0;
    void *ret = 0;
    if (((SeasonSetupMenu *)p)->unk2C18 >= *(s32 *)((u8 *)&((SeasonSetupMenu *)p)->unk2C1C)) {
        ret = (void *)1;
    } else {
        Lineup_BuildForTeam(((SeasonSetupMenu *)p)->unk2C18, *(u8 *)&((SeasonSetupMenu *)p)->unk2C14);
        if (*(u8 *)&((SeasonSetupMenu *)p)->unk2C14 != 0) {
            ((SeasonSetupMenu *)p)->unk2C18 += 1;
        }
        ((SeasonSetupMenu *)p)->unk2C14 = !*(u8 *)&((SeasonSetupMenu *)p)->unk2C14;
        if (((SeasonSetupMenu *)p)->unk2C18 >= *(s32 *)((u8 *)&((SeasonSetupMenu *)p)->unk2C1C)) {
            SeasonDataBase_RunSetup(Season_GetData(), 8);
            ret = (void *)1;
        }
    }
    return ret;
}

/* Builds the Season setup screen. */
void SeasonSetupMenu_Build(u8 *arg0) {
    extern void SeasonSetupMenu_BuildSetupRows(void *);
    extern void SeasonSetupMenu_RefreshSetupCursor(void *, int);
    SeasonScreen_Build(arg0);
    Screen_AddTitle(arg0, FILE_season_opening_startsetting, 0x40000264);
    ListCursor_SetVerticalMode(((SeasonSetupMenu *)arg0)->obj2BA8, 0);
    ListCursor_InitLine(arg0 + OFFSET_OF(SeasonSetupMenu, obj2BA8), 2, 0, 0);
    SeasonSetupMenu_BuildSetupRows(arg0);
    SeasonSetupMenu_RefreshSetupCursor(arg0, 1);
}

#pragma cplusplus on
/* Updates the Season setup screen. */
extern "C" void SeasonSetupMenu_Update(Ptmf655A20 *arg0) {
    Screen_Update(arg0);
    (arg0->*(arg0->pmf))();
}
#pragma cplusplus reset

extern Unk435214Tbl lbl_1_rodata_40938;
void SeasonSetupMenu_InstallInputHandler(void *arg0, Unk435214 arg1);
/* Selects the season setup input handler from its mode table. */
void SeasonSetupMenu_SetInputMode(void *arg0, int arg1) {
    Unk435214Tbl tbl;
    *(s32 *)&((SeasonSetupMenu *)arg0)->unk2BA4 = arg1;
    tbl = lbl_1_rodata_40938;
    SeasonSetupMenu_InstallInputHandler(arg0, tbl.e[arg1]);
}
void SeasonSetupMenu_HandleOptionsButton(u8 *arg0);
void SeasonSetupMenu_HandleSetupRows(u8 *arg0);
__declspec(section ".rodata") Unk435214Tbl lbl_1_rodata_40938 = {
    { { 0, -1, (s32)SeasonSetupMenu_HandleOptionsButton }, { 0, -1, (s32)SeasonSetupMenu_HandleSetupRows } }
};

/* Copies the selected input method into the season setup screen. */
void SeasonSetupMenu_InstallInputHandler(void *__restrict arg0, Unk435214 arg1) {
    Unk435214 *__restrict dst = (Unk435214 *)(((SeasonSetupMenu *)arg0)->obj2B98);
    Unk435214 *__restrict src = &arg1;
    dst->unk0 = src->unk0;
    dst->unk4 = src->unk4;
    dst->unk8 = src->unk8;
}

#pragma cplusplus on
extern "C" void SeasonSetupMenu_HandleOptionsButton(u8 *arg0) {
    if (Input_IsUpPressed(0) != 0) {
        ListCursor_SetIndex(((SeasonSetupMenu *)arg0)->obj2BA8, 1);
        SeasonSetupMenu_RefreshSetupCursor(arg0, 0);
        ((void (*)(void *, int))SeasonSetupMenu_SetInputMode)(arg0, 1);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (Input_IsDownPressed(0) != 0) {
        ListCursor_SetIndex(((SeasonSetupMenu *)arg0)->obj2BA8, 0);
        SeasonSetupMenu_RefreshSetupCursor(arg0, 0);
        ((void (*)(void *, int))SeasonSetupMenu_SetInputMode)(arg0, 1);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (Input_IsAcceptPressed(0) != 0) {
        ((struct VObjC0 *)arg0)->vfC0((void *)0xCF, 0);
        Screen_SetState(arg0, 7);
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
    } else if (Input_IsHelpPressed() != 0) {
        SeasonScreen_OpenHelpOverlay(arg0);
    }
}

/* Moves the cursor through setup rows and handles selection input. */
extern "C" void SeasonSetupMenu_HandleSetupRows(u8 *arg0) {
    if (Input_IsUpPressed(0) != 0) {
        if (((s32 (*)(void *))ListCursor_MoveUp)(((SeasonSetupMenu *)arg0)->obj2BA8) != 0) {
            SeasonSetupMenu_RefreshSetupCursor(arg0, ListCursor_DidWrap(arg0 + OFFSET_OF(SeasonSetupMenu, obj2BA8)));
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsDownPressed(0) != 0) {
        if (((s32 (*)(void *))ListCursor_MoveDown)(((SeasonSetupMenu *)arg0)->obj2BA8) != 0) {
            SeasonSetupMenu_RefreshSetupCursor(arg0, ListCursor_DidWrap(arg0 + OFFSET_OF(SeasonSetupMenu, obj2BA8)));
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsAcceptPressed(0) != 0) {
        if (ListCursor_GetIndex(((SeasonSetupMenu *)arg0)->obj2BA8) == 0) {
            ((VObj652B *)arg0)->vfC0(0xC8, 0);
            Screen_SetState(arg0, 7);
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
        } else if (ListCursor_GetIndex(arg0 + OFFSET_OF(SeasonSetupMenu, obj2BA8)) == 1) {
            if (Node_IsVisible(((SeasonSetupMenu *)arg0)->unk2C34) != 0) {
                Sound_PlayEffect(Engine_GetSound(), 0x1003);
            } else {
                ((VObj652B *)arg0)->vfC0(0xC9, 0);
                Screen_SetState(arg0, 7);
                Sound_PlayEffect(Engine_GetSound(), 0x1001);
            }
        }
    } else if (Input_IsCancelPressed(0) != 0) {
        SeasonSetupMenu_RefreshSetupCursor(arg0, 1);
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
    } else if (Input_IsHelpPressed() != 0) {
        SeasonScreen_OpenHelpOverlay(arg0);
    }
}

/* Updates the setup cursor, its help text, and the input mode for the selected row. */
void SeasonSetupMenu_RefreshSetupCursor(void *arg0, int arg1) {
    extern void CursorFrame_SetSizeKind(void *, int);
    extern void Pane_SetPos(void *, void *);
    extern void SeasonSetupMenu_SetInputMode(void *, int);
    extern void *Text_GetSeasonText(s32, s32);
    extern void HelpBox_SetText(void *, void *);
    extern s32 ListCursor_GetIndex(void *);
    extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
    extern s32 SeasonLayout_GetMarkerWidth(s32, s32, s32);
    u8 *self = (u8 *)arg0;
    if (arg1 != 0) {
        CursorFrame_SetSizeKind(((SeasonSetupMenu *)self)->unk2C20, 6);
        Pane_SetPos(((SeasonSetupMenu *)self)->unk2C20, ((void *(*)(void *))Pane_GetPos)(((SeasonSetupMenu *)self)->unk2C38));
        ((void (*)(void *, int))SeasonSetupMenu_SetInputMode)(self, 0);
        HelpBox_SetText(((SeasonSetupMenu *)self)->unk2C24, Text_GetSeasonText(0x10, 0));
    } else {
        f32 buf[4] __attribute__((aligned(16)));
        s32 idx = ListCursor_GetIndex(((SeasonSetupMenu *)self)->obj2BA8);
        CursorFrame_FitPictureFromFile(((SeasonSetupMenu *)self)->unk2C20, FILE_season_opening_startsetting, sTitle66A9A4_15B7C8[0], 1);
        SeasonLayout_GetPicturePosition(buf, FILE_season_opening_startsetting, sMsg66A9A4_15B7B8[idx]);
        Pane_SetPos(((SeasonSetupMenu *)self)->unk2C20, buf);
        CursorFrame_SetWidth(((SeasonSetupMenu *)self)->unk2C20, SeasonLayout_GetMarkerWidth(FILE_season_opening_startsetting,
            sPos66A9A4[0], sPos66A9A4[1]));
        CursorFrame_SetHeight(((SeasonSetupMenu *)self)->unk2C20, SeasonLayout_GetMarkerHeight(FILE_season_opening_startsetting,
            sPos66A9A4[0], sPos66A9A4[1]));
        HelpBox_SetText(((SeasonSetupMenu *)self)->unk2C24, Text_GetSeasonText(0x10, idx + 1));
    }
}

#pragma cplusplus reset
// x
#pragma cplusplus on
struct Obj66AB04 { virtual void v08(); virtual void v0C(); virtual void v10(s32); };
struct Self66AB04 {
    u8 pad[0x2C20];
    void *f2C20;
    void *f2C24;
    void *f2C28[2];
    Obj66AB04 *f2C30[1];
    Obj66AB04 *f2C34;
    void *f2C38;
};
extern "C" {
s32 Screen_GetLayer(void *, s32);
void *Picture_AddFromFile(void *, s32, s32, s32);
void *HelpBox_New(void *, s32, s32);
void *Window_New(void);
void Window_AddPicture(void *, s32, s32, s32, s32);
void Window_SetImmediateDraw(void *, int);
void Window_FlushBatch(void *);
void SeasonLayout_GetPicturePosition(void *, s32, s32);
u8 SeasonSetup_IsDreamDraftDone(u8 *);
s32 Roster_CountPlayers(void *);
void Pane_SetPos(void *, void *);
}
struct Two66AB04 { s32 v[2]; };
__declspec(section ".rodata") static Two66AB04 lbl_1_rodata_40958 = { 0x4000033C, 0x40000384 };
__declspec(section ".rodata") static Two66AB04 lbl_1_rodata_40960 = { 0x40000084, 0x40000088 };
extern "C" void SeasonSetupMenu_BuildSetupRows(Self66AB04 *self) {
    Two66AB04 a = lbl_1_rodata_40958; Two66AB04 b = lbl_1_rodata_40960;
    self->f2C38 = SeasonButton_New((void *)Screen_GetLayer(self, 0xC), 0);
    Pane_SetRoot(self->f2C38, 0);
    f32 p[4] __attribute__((aligned(16)));
    SeasonLayout_GetPicturePosition(p, FILE_season_opening_startsetting, 0x40000074);
    Pane_SetPos(self->f2C38, p);
    {
        u8 *w;
        s32 *d;
        s32 *pb;
        s32 *pa;
        s32 i;
        w = (u8 *)self;
        d = sMsg66A9A4_15B7B8;
        pb = ((s32 *)&b);
        pa = ((s32 *)&a);
        for (i = 0; i < 2; i++) {
            Screen_GetLayer(self, 9);
            ((SeasonSetupMenu *)w)->unk2C28 = Window_New();
            Pane_SetRoot(((SeasonSetupMenu *)w)->unk2C28, 0);
            Window_SetImmediateDraw(((SeasonSetupMenu *)w)->unk2C28, 0);
            Window_AddPicture(((SeasonSetupMenu *)w)->unk2C28, FILE_season_opening_startsetting, sTitle66A9A4_15B7C8[0],
                FILE_season_opening_startsetting, *d);
            Window_AddPicture(((SeasonSetupMenu *)w)->unk2C28, FILE_season_opening_startsetting, *pa, FILE_season_opening_startsetting, *pb);
            Window_FlushBatch(((SeasonSetupMenu *)w)->unk2C28);
            ((SeasonSetupMenu *)w)->unk2C30 = Picture_AddFromFile((void *)Screen_GetLayer(self, 9),
                FILE_season_opening_startsetting, 0x400003F4, *d);
            (((Obj66AB04 *)((SeasonSetupMenu *)w)->unk2C30))->v10(0);
             w += 4; d++; pb++; pa++;
        }
    }
    self->f2C24 = HelpBox_New((void *)Screen_GetLayer(self, 0xA), 0x100, 0x30);
    Pane_SetRoot(self->f2C24, 0);
    HelpBox_SetLines(self->f2C24, 2);
    f32 q[4] __attribute__((aligned(16)));
    SeasonLayout_GetPicturePosition(q, FILE_season_opening_startsetting, 0x40000070);
    Pane_SetPos(self->f2C24, q);
    self->f2C20 = CursorFrame_New((void *)Screen_GetLayer(self, 9), 0);
    Pane_SetRoot(self->f2C20, 0);
    if (Roster_CountPlayers(Season_GetUserTeam()) > 0x2C || (s32)((s32 (*)(u8 *))SeasonSetup_IsDreamDraftDone)((u8 *)SeasonSetup_Get()) != 0) {
        self->f2C34->v10(1);
    }
}
#pragma cplusplus reset

u8 SeasonSetup_IsDreamDraftDone(u8 *arg0) {
    return arg0[0x112];
}

/* Opens the custom team entry screen. */
void TeamEntryMenu_New(void *arg0) {
    void *p = Memory_New(0x32B0);
    void *q = p;
    if (p) q = TeamEntryMenu_Create(p);
    if (q != 0) {
        Task_Start(q, arg0, -1);
    }
}

extern void Screen_ForgetChild(void *, void *);
extern void Screen_RunState(void *);
extern void SeasonScreen_UpdateLeave(u8 *);
extern void Screen_UpdateSheet(void *);
extern void Screen_EndSheet(void *);
extern void SeasonScreen_UpdateHelpOverlay(void *);
extern void Screen_UpdateReturn(void *);
extern void SeasonScreen_FinishPictureBuild(u8 *);
extern void Screen_Suspend(void *);
extern void Screen_Resume(void *);
extern void fn_1_14344(void);
extern void fn_1_1433C(void);
extern void fn_1_14338(void);
extern void fn_1_14334(void);
extern s32 fn_1_14328(void);
extern s32 fn_1_14320(void *);
extern void fn_1_1431C(void);
extern void *fn_1_10CA0(void *);
extern s32 SeasonScreen_HasSceneHelpMode(void);
extern void SeasonScreen_GetSceneHelpMode(void);
void *lbl_1_data_15B7D0[78] = {
    0, 0, (void *)SeasonSetupMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)SeasonSetupMenu_Release, (void *)SeasonScreen_Init, (void *)SeasonSetupMenu_AreFilesReady,
    (void *)SeasonSetupMenu_RequestFiles, (void *)Screen_WaitFiles, (void *)Screen_StartBuild,
    (void *)SeasonSetupMenu_Build, (void *)Screen_UpdateEnter, (void *)SeasonSetupMenu_Update,
    (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet,
    (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay, (void *)Screen_UpdateHide, (void *)fn_1_230DD0,
    (void *)Screen_UpdateReturn, (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet,
    (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume,
    (void *)SeasonSetupMenu_StartEnter, (void *)fn_1_14344, (void *)SeasonSetupMenu_Refresh,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)SeasonSetupMenu_StartLeave, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut,
    (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack,
    (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C,
    (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, (void *)SeasonScreen_UpdateSceneAudio,
    (void *)fn_1_34748, (void *)SeasonScreen_BuildSceneHelp, (void *)SeasonScreen_HasSceneHelpMode,
    (void *)SeasonScreen_GetSceneHelpMode, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
