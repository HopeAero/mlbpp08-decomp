/* PracticePitcherMenu, CELL and Player. Code from 0x297EF4 to 0x29C550 of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "game/roster/player.h"
#include "game/match/match_state.h"
#include "game/types.h"
#include "game/screen.h"
#include "engine/sound/sound.h"
#include "engine/file/surf_builder.h"
#include "engine/scene/node.h"
#include "engine/2d/update_task.h"
#include "engine/2d/picture.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/match/cpu_sub.h"
#include "game/match/game_root.h"
#include "game/match/hud/pitching_practice_panel.h"
#include "engine/2d/quad.h"
#include "engine/system/sound.h"
#include "game/arrange/fielder_select_menu.h"
#include "game/arrange/player_pick_menu.h"
#include "game/life/life_match_teams.h"
#include "game/life/life_trait_panel.h"
#include "game/menu/boot_scene.h"
#include "game/menu/name_keyboard.h"
#include "game/menu/team_picker.h"
#include "game/mii/mii.h"
#include "game/roster/player_card.h"
#include "game/roster/player_sheet.h"
#include "game/roster/player_table.h"
#include "game/season/ui/travel_map.h"
#include "game/success/success_game_over.h"
#include "game/ui/controller_prompt.h"
#include "game/ui/form_icon.h"
#include "game/ui/number_text.h"
#include "game/ui/panel.h"
#include "game/ui/stretch_frame.h"
#include "game/ui/batter_grade_row.h"
#include "engine/file/file_data.h"
#include "engine/system/engine.h"
#include "game/edit/looks_editor.h"
#include "game/roster/pitch_list.h"
#include "game/match/game_state.h"
#include "game/quick_play/mini_match_state.h"

/* Practice Pitcher Menu: 0x6500 bytes. */
typedef struct PracticePitcherMenu {
    /* 0000 */ u8 pad0[0x4];
    /* 0004 */ u8 obj4[0x293C];
    /* 2940 */ u8 clipBox[0xe0];
    /* 2A20 */ u8 listBox[0xe0];
    /* 2B00 */ u8 gridBox[0xe0];
    /* 2BE0 */ u8 rowBox[0xe0];
    /* 2CC0 */ u8 topBox[0xe0];
    /* 2DA0 */ u8 filterBox[0xe0];
    /* 2E80 */ u8 rowBack[0x100];
    /* 2F80 */ u8 items[12][0x100];
    /* 3B80 */ u32 unk3B80;
    /* 3B84 */ s32 unk3B84;
    /* 3B88 */ void *unk3B88;
    /* 3B8C */ u32 unk3B8C;
    /* 3B90 */ s32 unk3B90;
    /* 3B94 */ void *unk3B94;
    /* 3B98 */ void *panel3B98;
    /* 3B9C */ void *panel3B9C;
    /* 3BA0 */ void *panel3BA0;
    /* 3BA4 */ void *surfBuilder;
    /* 3BA8 */ void *button;
    /* 3BAC */ void *row[5];
    /* 3BC0 */ void *scrollBar;
    /* 3BC4 */ void *unk3BC4[40];
    /* 3C64 */ void *unk3C64[40];
    /* 3D04 */ u8 cards[40][0xe4];
    /* 60A4 */ void *playerCard;
    /* 60A8 */ u8 menus[3][0x6c];
    /* 61EC */ void *cursorFrame61EC;
    /* 61F0 */ void *cursorFrame61F0;
    /* 61F4 */ void *cursorFrame61F4;
    /* 61F8 */ void *teamPicker;
    /* 61FC */ void *panel61FC;
    /* 6200 */ void *teamCell;
    /* 6204 */ void *panel6204;
    /* 6208 */ u8 slideGroup[0x40];
    /* 6248 */ s32 count;
    u8 pad624C[0xC];
    /* 6258 */ s16 order[40];
    /* 62A8 */ f32 unk62A8;
    /* 62AC */ f32 unk62AC;
    u8 pad62B0[0x4];
    /* 62B4 */ f32 unk62B4;
    /* 62B8 */ f32 unk62B8;
    u8 pad62BC[0x4];
    /* 62C0 */ f32 dx[3];
    /* 62CC */ f32 dy[3];
    /* 62D8 */ f32 scrollTo;
    /* 62DC */ f32 scrollStep;
    /* 62E0 */ u8 scrolling;
    /* 62E1 */ u8 waiting;
    u8 pad62E2[0x2];
    /* 62E4 */ s32 slide;
    /* 62E8 */ f32 slideTime;
    /* 62EC */ s32 team;
    /* 62F0 */ s16 menu;
    u8 pad62F2[0x2];
    /* 62F4 */ u32 step;
    /* 62F8 */ u8 unk62F8;
    /* 62F9 */ u8 moved;
    u8 pad62FA[0x2];
    /* 62FC */ s32 askStep;
    /* 6300 */ u8 cancelled;
    u8 pad6301[0x3];
    /* 6304 */ f32 askTime;
    /* 6308 */ s32 answer;
    u8 pad630C[0x4];
    /* 6310 */ u8 shade[0xe0];
    /* 63F0 */ u8 shadeQuad[0x100];
    /* 64F0 */ void *overlay[2];
    u8 pad64F8[0x8];
} PracticePitcherMenu;
extern MSortState I296;
#define MS_I (I296.i)
#define MS_J (I296.j)
#define MS_K (I296.k)
#define MS_N (I296.n)
#define MS_A (I296.a)
#define MS_B (I296.b)
extern void *memcpy(void *, const void *, unsigned long);
static inline void Fn2C39AC_fill(Fn2C39ACS *s, s32 lo, s32 hi) {
    s32 k;
    for (k = lo; k < hi; k++) {
        s->tbl[k].a = 0;
        s->tbl[k].b = -1;
    }
}
extern s32 Player_IsUsed(void *);
extern void ListCursor_SetCount(void *, s32);
extern s32 ListCursor_GetCount(void *);
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) FQuat2AB260;
extern void ListCursor_SetIndex(void *, s32);
extern void PlayerSheet_ShowPlayer(void *, void *);
void Match_SetOptionPreset(int, int);
static inline void h2A0138(int a, u8 *p) {
    Match_SetOptionPreset(a, p[0xE]);
}
extern s32 ListCursor_GetFirstRow(void *);
extern u8 *gMiniMatch;
extern u8 gMem1Heap[];
void *memset(void *, int, unsigned long);
/* Work area of this module: freed, reallocated and cleared section by section. */
#pragma push
#pragma dont_inline off
static inline void FreeWork_29509C(void) {
    if (gMiniMatch != NULL) {
        Memory_Free(gMiniMatch);
        gMiniMatch = NULL;
    }
}
static inline void AllocWork_29509C(void) {
    if (gMiniMatch == NULL) {
        gMiniMatch = Heap_Alloc(gMem1Heap, 0xCA4, 0x20);
    }
}
static inline void ClearWork_29509C(void) {
    memset(gMiniMatch, 0, 0x1C4);
    memset(&((MiniMatchState *)gMiniMatch)->unk1C4, 0, 4);
    memset(((MiniMatchState *)gMiniMatch)->obj1C8, 0, 0x16);
    memset(&((MiniMatchState *)gMiniMatch)->unk1DE, 0, 1);
    memset(((MiniMatchState *)gMiniMatch)->obj1DF, 0, 0x1A);
    memset(&((MiniMatchState *)gMiniMatch)->ballState, 0, 0x2C4);
    memset((u8 *)&((MiniMatchState *)gMiniMatch)->man[0], 0, 0x3F0);
    memset((u8 *)&((MiniMatchState *)gMiniMatch)->run[0], 0, 0x1C0);
    memset((u8 *)&((MiniMatchState *)gMiniMatch)->marks[0], 0, 0x230);
    memset(&((MiniMatchState *)gMiniMatch)->unkCA0, 0, 2);
}
#pragma pop
extern u8 *gGameState;
#pragma cplusplus on
extern "C" {
VObjF *PadManager_GetMergedPad(intptr_t, s32);
}
#pragma cplusplus reset
#pragma cplusplus on
struct VDelObj {
    virtual void vf08(s32 arg);
    virtual void vf0C();
    virtual void vf10(s32 arg);
};
#pragma cplusplus reset
extern s32 ListCursor_GetIndex(void *);
extern void PracticePitcherMenu_RefreshPitchIcons(void *, s32);
extern s32 ListCursor_GetCount(void *);
extern s32 ListCursor_GetVisibleRows(void *);
extern void PlayerCard_SetPlayer(void *, void *);
extern void Screen_AddHelpButtonPicture(void *, s32, void *);
extern void Screen_AddHelpButton(void *, s32, s32);

#define GAME_EAD8 ((Unk28FA58 *)gMiniMatch)

extern u8 Player_GetThrowingHand(void *);
extern u8 *gMatch;
static inline s32 fn_1_290D50_ok(s32 i) {
    if (gMatch[i * 0x18 + 0x1DF38] == 0xFF) return 1;
    if (((MiniMatchState *)gMiniMatch)->run[i].state != 0) return 1;
    if (((MiniMatchState *)gMiniMatch)->run[i].step >= 2) return 1;
    return 0;
}

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline reset

extern void *Math_SetRect(void *, f32, f32, f32, f32);

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma function_align 4

#pragma function_align reset

#pragma function_align 4
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma function_align reset

#pragma use_lmw_stmw on

#pragma opt_optimizecontrolflow off
typedef struct V28295C { f32 x, y, z, w; } __attribute__((aligned(16))) V28295C;

#pragma opt_optimizecontrolflow reset

#pragma ppc_iro_level 0
#define ABS282C0C(x) ((x) >= 0 ? (x) : -(x))
#define MAX282C0C(a, b) ((a) > (b) ? (a) : (b))

#pragma ppc_iro_level reset

#pragma cplusplus on
extern "C" s32 Input_IsRightPressed(s32);
extern "C" s32 Input_IsLeftPressed(s32);
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);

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

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma opt_lifetimes off

#pragma opt_lifetimes reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

static inline f32 mirrorForSide(u8 side, f32 value) {
    if (side != 1) {
        return value;
    }
    return -value;
}

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma dont_inline on

#pragma dont_inline reset

/* The batter (0) and the runners on each base (1-3). */
static inline MatchSlot *getBaseSlot(s32 base) {
    return &((MatchState *)gMatch)->runner[base];
}

#pragma dont_inline on

#pragma dont_inline reset
#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma optimize_for_size off

#pragma opt_strength_reduction off

#pragma opt_strength_reduction reset

#pragma dont_inline on

#pragma dont_inline off

static inline void Move_292000(V3_292000 *pos, const V3_292000 *vel, f32 div)
{
    pos->z += vel->z / div;
    pos->x += vel->x / div;
    pos->y += vel->y / div;
}

#pragma dont_inline reset

#pragma function_align 4

#pragma function_align reset

#pragma opt_unroll_loops off

#pragma cplusplus on

#pragma cplusplus off
#pragma push
#pragma dont_inline off

#pragma pop
#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma opt_propagation off

#pragma opt_propagation reset

#pragma function_align 4

#pragma function_align reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

void Screen_UpdateLeave(void *);
u8 *Match_GetPracticeSettings(void);
extern void *PracticePitcherMenu_Create(void *);

/* Creates the batting practice screen for picking a pitcher, condition, and pitch type. */
void *PracticePitcherMenu_New(void *arg0) {
    void *p = Memory_NewInHeap(0x6500, 1);
    if (p != 0) {
        p = PracticePitcherMenu_Create(p);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    return p;
}

extern void PracticePitcherMenu_ShowPitchPanel(void *, s32);
extern void PracticePitcherMenu_ShowConditionPanel(void *, s32);
extern void PracticePitcherMenu_ShowTeamList(void *, s32);
extern void CursorFrame_SetStill(void *, s32);
extern void ScrollBar_Show(void *, s32);
#pragma cplusplus on
struct Layout298F54 {
    u8 pad0[0x2F80];
    u8 items[12][0x100];
    u8 pad3B80[0x2C];
    void *row[5];
    void *scrollBar;
    void *grid[40];
    u8 pad3C64[0x2444];
    u8 states[3][0x6C];
    void *cursors[3];
    u8 pad61F8[0xB0];
    f32 x[3], y[3], dx[3], dy[3];
    u8 pad62D8[0x218];
    void *overlay[2];
};
struct Panel298F54 : VDelObj {
    virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28();
    virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(f32, f32);
};
#pragma cplusplus reset
/* The trade screen's layout: boxes, the player grid, the three cursors and the menus behind them. */
typedef struct Screen2980 {
    u8 pad0[0x2940];
    u8 clipBox[0xE0];
    u8 listBox[0xE0];
    u8 gridBox[0xE0];
    u8 rowBox[0xE0];
    u8 topBox[0xE0];
    u8 filterBox[0xE0];
    u8 rowBack[0x100];
    u8 items[12][0x100];
    u8 pad3B80[4];
    f32 colorA[3];
    f32 colorB[2];
    void *listPanel;
    void *rowPanel;
    void *filterPanel;
    void *f3BA4;
    void *filterTitle;
    void *row[5];
    void *scrollBar;
    void *grid[40];
    void *players[40];
    u8 cards[40][0xE4];
    void *card;
    u8 menus[3][0x6C];
    void *cursors[3];
    void *teamList;
    void *topPanel;
    void *f6200;
    void *f6204;
    u8 tween[0x1C];
    u8 marks[12];
    /* the marks as the grid shows them, and the order in which it does */
    u8 shown[12];
    u8 slot[12];
    s32 count;
    s32 f624C[3];
    s16 order[40];
    f32 x[3], y[3], dx[3], dy[3];
    f32 scrollTo;
    f32 scrollStep;
    u8 scrolling;
    u8 waiting;
    u8 pad62E2[2];
    s32 slide;
    f32 slideTime;
    s32 team;
    s16 menu;
    u8 pad62F2[2];
    u32 step;
    u8 f62F8;
    u8 moved;
    u8 pad62FA[2];
    s32 askStep;
    u8 cancelled;
    u8 pad6301[3];
    f32 askTime;
    s32 answer;
    u8 pad630C[4];
    u8 shade[0xE0];
    u8 shadeQuad[0x100];
    void *overlay[2];
} Screen2980;
extern void *ListCursor_Create(void *);
extern void *ListCursor_Destroy(void *, s32);
extern void *SlideGroup_Create(void *);
extern void ListCursor_SetOrientation(void *, s32);
extern void fn_1_8216C(void *, s32);
extern void ListCursor_SetColumns(void *, s32);
extern void ListCursor_SetVisibleColumns(void *, s32);
extern void ListCursor_SetVisibleRows(void *, s32);
extern void *lbl_1_data_6E874[];
/* Files this screen loads (0 ends the list). */
const u32 lbl_1_rodata_23758[15] = { FILE_env_common, FILE_env_menu_common, FILE_env_camp, FILE_env_team_logo,
    FILE_env_team_logo_bg, FILE_env_ability_block, FILE_env_ability_chr, FILE_env_ability_plate,
    FILE_env_special_ability, FILE_env_team_logo, FILE_env_team_logo_bg, FILE_env_arrange_teamflag,
    FILE_env_camp_course_select, FILE_env_remocon, 0x0 };
/* Texts, places and tables of this screen. */
static s32 lbl_1_data_6E6F0[] = {
    0x400C3470, 0x400C3474, 0x400C3478
};
s32 rowIds298F54_6E6FC[] = {
    0x40044E18, 0x40044E60, 0x40044EA8, 0x40044EF0, 0x40044F38
};
s32 panelIds298F54_6E710[] = {
    0x400BADF4, 0x400BADF8
};
static s32 lbl_1_data_6E718[] = {
    0, 0x400C433C, 0x400C43CC, 0x400C4414, 0x400C445C, 0x400C44A4,
    0x400C4804, 0x400C484C, 0x400C4894, 0x400C48DC, 0x400C496C, 0x400C49B4,
    0x400C45C4, 0x400C460C, 0x400C4654, 0x400C469C, 0x400C46E4, 0x400C472C,
    0x400C4774, 0x400C47BC, 0x400C49FC, 0x400C4A44, 0x400C4A8C, 0x400C44EC,
    0x400C4534, 0x400C457C, 0x400C433C, 0x400C433C, 0x400C4AD4, 0x400C4384
};
u8 order298F54_6E790[2][6] = {
    {1, 2, 5, 4, 3, 0}, {1, 2, 5, 4, 3, 0}
};
static u8 lbl_1_data_6E79C[] = {5, 0, 1, 11, 6, 7, 4, 3, 2, 10, 9, 8};
static f32 lbl_1_data_6E7A8[][2] = {
    {19, 9}, {122, 9}, {225, 9},
    {25, 128}, {128, 128}, {231, 128},
    {25, 163}, {128, 163}, {231, 163},
    {25, 248}, {128, 248}, {231, 248},
    {25, 283}, {128, 283}, {231, 283}
};
static f32 lbl_1_data_6E820[] = {96, 70, 84, 33};
/* first and last line of each filter entry */
static u8 lbl_1_data_6E830[16][2] = { { 2, 2 }, { 0, 0 }, { 9, 9 }, { 6, 5 }, { 3, 3 }, { 5, 6 }, { 13, 12 }, { 10, 10 }, { 12, 13 }, { 8, 4 }, { 7, 7 }, { 4, 8 }, { 15, 11 }, { 14, 14 }, { 11, 15 }, { 0, 0 } };
/* Builds the trade screen: nothing loaded yet, the two menus and the marks of the six positions. */
#pragma cplusplus on
#pragma optimization_level 3
extern "C" void __construct_array(void *, void *(*)(void *), void *(*)(void *, s32), s32, s32);
/* Sets up the batting practice pitcher and pitch-type screen with default machine pitches and cursors. */
extern "C" void *PracticePitcherMenu_Create(void *arg0) {
    Screen2980 *self = (Screen2980 *)arg0;
    s32 i;
    MenuScreen_Create(self);
    *(u8 **)self = ((u8 *)lbl_1_data_6E874);
    Pane_Create(self->clipBox);
    Pane_Create(self->listBox);
    Pane_Create(self->gridBox);
    Pane_Create(self->rowBox);
    Pane_Create(self->topBox);
    Pane_Create(self->filterBox);
    Picture_Create(self->rowBack);
    __construct_array(self->items, Picture_Create, Picture_Destroy, 0x100, 12);
    self->listPanel = 0;
    self->rowPanel = 0;
    self->filterPanel = 0;
    self->filterTitle = 0;
    self->scrollBar = 0;
    __construct_array(self->cards, Player_Create, Player_Destroy, 0xE4, 40);
    self->card = 0;
    __construct_array(self->menus, ListCursor_Create, ListCursor_Destroy, 0x6C, 3);
    self->teamList = 0;
    self->topPanel = 0;
    self->f6200 = 0;
    self->f6204 = 0;
    SlideGroup_Create(self->tween);
    self->count = 0;
    self->f624C[0] = 0;
    self->f624C[1] = 0;
    self->f624C[2] = 0;
    self->scrollTo = 0.0f;
    self->scrollStep = 0.0f;
    self->scrolling = 0;
    self->waiting = 0;
    self->slide = 0;
    self->slideTime = 0.0f;
    self->f62F8 = 0;
    Pane_Create(self->shade);
    Quad_Create(self->shadeQuad);
    for (i = 0; i < 40; i++) {
        self->grid[i] = 0;
        self->order[i] = 0;
    }
    self->cursors[0] = 0;
    self->cursors[1] = 0;
    self->cursors[2] = 0;
    self->row[0] = 0;
    self->row[1] = 0;
    self->row[2] = 0;
    self->row[3] = 0;
    self->row[4] = 0;
    self->askStep = 0;
    self->askTime = 0.0f;
    self->answer = 0;
    self->overlay[0] = 0;
    self->overlay[1] = 0;
    Match_UseLoadedTeams();
    ListCursor_SetOrientation(self->menus[1], 1);
    fn_1_8216C(self->menus[1], 0);
    ListCursor_SetCount(self->menus[1], 5);
    ListCursor_SetColumns(self->menus[1], 5);
    ListCursor_SetVisibleColumns(self->menus[1], 5);
    ListCursor_SetVisibleRows(self->menus[1], 1);
    ListCursor_SetIndex(self->menus[1], 0);
    ListCursor_SetOrientation(self->menus[2], 1);
    fn_1_8216C(self->menus[2], 0);
    ListCursor_SetCount(self->menus[2], 15);
    ListCursor_SetColumns(self->menus[2], 3);
    ListCursor_SetVisibleColumns(self->menus[2], 3);
    ListCursor_SetVisibleRows(self->menus[2], 5);
    ListCursor_SetIndex(self->menus[2], 0);
    PitchSlot_SetType((u8 *)&self->marks[0], 1);
    PitchSlot_SetLevel((u8 *)&self->marks[0], 3);
    PitchSlot_SetType((u8 *)&self->marks[1], 3);
    PitchSlot_SetLevel((u8 *)&self->marks[1], 3);
    PitchSlot_SetType((u8 *)&self->marks[2], 6);
    PitchSlot_SetLevel((u8 *)&self->marks[2], 3);
    PitchSlot_SetType((u8 *)&self->marks[3], 12);
    PitchSlot_SetLevel((u8 *)&self->marks[3], 3);
    PitchSlot_SetType((u8 *)&self->marks[4], 20);
    PitchSlot_SetLevel((u8 *)&self->marks[4], 3);
    PitchSlot_SetType((u8 *)&self->marks[5], 23);
    PitchSlot_SetLevel((u8 *)&self->marks[5], 3);
    for (i = 6; i < 12; i++) {
        PitchSlot_SetType((u8 *)&self->marks[i], 0);
        PitchSlot_SetLevel((u8 *)&self->marks[i], 0);
    }
    if ((*(bool *)&self->f62F8 = Match_GetPracticeSettings()[0xA] == 0)) {
        self->step = 1;
        self->menu = 0;
    } else {
        self->step = 7;
        self->menu = 2;
    }
    return self;
}
#pragma optimization_level reset
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void __destroy_arr(void *, void *, s32, s32);
/* gives back one object of the screen */
#define FREE_298308(field) \
    obj = (VDelObj *)(field); \
    if (obj != 0) { \
        if (obj != 0) { \
            obj->vf08(1); \
        } \
        (field) = 0; \
    }
#pragma opt_common_subs off
#pragma opt_strength_reduction off
/* Cleans up the batting practice pitcher and pitch-type screen and all of its graphics. */
extern "C" void *PracticePitcherMenu_Destroy(Screen2980 *self, s32 kind) {
    VDelObj *obj;
    s32 off;
    s32 i;
    if (self != 0) {
        *(u8 **)self = ((u8 *)lbl_1_data_6E874);
        Screen_DetachNode(self->shade);
        FREE_298308(self->listPanel);
        FREE_298308(self->rowPanel);
        FREE_298308(self->filterPanel);
        FREE_298308(self->filterTitle);
        FREE_298308(self->f3BA4);
        FREE_298308(self->topPanel);
        for (i = 0, off = 0; i < 2; i++, off += 4) {
            FREE_298308(*(void **)((u8 *)self + off + 0x64F0));
        }
        for (s32 i = 0, off = 0; i < 40; i++, off += 4) {
            FREE_298308(*(void **)((u8 *)self + off + 0x3BC4));
        }
        for (s32 i = 0, off = 0; i < 3; i++, off += 4) {
            FREE_298308(*(void **)((u8 *)self + off + 0x61EC));
        }
        for (s32 i = 0, off = 0; i < 5; i++, off += 4) {
            FREE_298308(*(void **)((u8 *)self + off + 0x3BAC));
        }
        FREE_298308(self->f6200);
        FREE_298308(self->f6204);
        Quad_Destroy(self->shadeQuad, -1);
        Pane_Destroy(self->shade, -1);
        SlideGroup_Destroy(self->tween, -1);
        __destroy_arr(self->menus, (void *)ListCursor_Destroy, 0x6C, 3);
        __destroy_arr(self->cards, (void *)Player_Destroy, 0xE4, 40);
        __destroy_arr(self->items, (void *)Picture_Destroy, 0x100, 12);
        Picture_Destroy(self->rowBack, -1);
        Pane_Destroy(self->filterBox, -1);
        Pane_Destroy(self->topBox, -1);
        Pane_Destroy(self->rowBox, -1);
        Pane_Destroy(self->gridBox, -1);
        Pane_Destroy(self->listBox, -1);
        Pane_Destroy(self->clipBox, -1);
        MenuScreen_Destroy(self, 0);
        if (kind > 0) {
            Memory_Delete(self);
        }
    }
    return self;
}
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma cplusplus reset

/* Loads the graphics archive for the batting practice pitcher selection screen. */
void PracticePitcherMenu_LoadFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), (void *)lbl_1_rodata_23758, 1);
    Screen_SetState(arg0, 2);
}

#pragma cplusplus on
/* Initializes the batting practice pitcher selection screen and enables its background. */
extern "C" void PracticePitcherMenu_Init(VObj2A50DC *arg0) {
    MenuScreen_Init(arg0);
    fn_1_10C98(arg0->vfD0(), 1);
}
#pragma cplusplus reset

void PracticePitcherMenu_Build(u8 *);
/* Builds the batting practice pitcher screen layout, hides the loading sign, and starts entering. */
void PracticePitcherMenu_BuildStep(void *arg0) {
    MenuScreen_Build(arg0);
    PracticePitcherMenu_Build(arg0);
    LoadingSign_Show(0);
    Screen_SetState(arg0, 5);
}
#pragma cplusplus on
extern "C" void Screen_Update(void *);
extern "C" void SlideGroup_Update(void *);
extern "C" void PracticePitcherMenu_UpdateScrollBar(u8 *);
extern "C" void PracticePitcherMenu_UpdatePlayerCard(u8 *);
extern "C" void PracticePitcherMenu_WaitTeamSlideIn(u8 *);
extern "C" void PracticePitcherMenu_UpdatePitcherPick(Screen2980 *);
extern "C" void PracticePitcherMenu_StartConditionSlideIn(u8 *);
extern "C" void PracticePitcherMenu_WaitConditionSlideIn(u8 *);
extern "C" void PracticePitcherMenu_UpdateConditionPick(u8 *);
extern "C" void PracticePitcherMenu_SwitchFromCondition(u8 *);
extern "C" void PracticePitcherMenu_WaitPitchSlideIn(u8 *);
extern "C" void PracticePitcherMenu_UpdatePitchPick(Screen2980 *);
extern "C" void PracticePitcherMenu_ReturnToCondition(u8 *);
extern "C" void CursorFrame_SetSize(void *, f32, f32);
extern "C" s32 ListCursor_GetVisibleColumn(void *);
extern "C" s32 ListCursor_GetVisibleRow(void *);
#pragma push
#pragma dont_inline off
#pragma fp_contract off
/* Runs the active selection step and moves the highlight cursor on the practice pitcher screen. */
extern "C" void PracticePitcherMenu_Update(Screen2980 *self) {
    u8 *arg0 = (u8 *)self;
    Screen_Update(self);
    SlideGroup_Update(self->tween);
    self->moved = 0;
    if (self->waiting != 0) {
        if (SlideGroup_IsOver(self->tween) != 0) {
            self->waiting = 0;
        } else {
            return;
        }
    }
    switch (self->step) {
    case 0:
        PracticePitcherMenu_WaitTeamSlideIn(arg0);
        break;
    case 1:
        PracticePitcherMenu_UpdatePitcherPick(self);
        break;
    case 2:
        PracticePitcherMenu_StartConditionSlideIn(arg0);
        break;
    case 3:
        PracticePitcherMenu_WaitConditionSlideIn(arg0);
        break;
    case 4:
        PracticePitcherMenu_UpdateConditionPick(arg0);
        break;
    case 5:
        PracticePitcherMenu_SwitchFromCondition(arg0);
        break;
    case 6:
        PracticePitcherMenu_WaitPitchSlideIn(arg0);
        break;
    case 7:
        PracticePitcherMenu_UpdatePitchPick(self);
        break;
    case 8:
        PracticePitcherMenu_ReturnToCondition(arg0);
        break;
    }
    if (self->moved != 0) {
        ((VDelObj *)self->cursors[self->menu])->vf10(1);
        PracticePitcherMenu_UpdateScrollBar(arg0);
        PracticePitcherMenu_UpdatePlayerCard(arg0);
        s32 menu = self->menu;
        if (menu != 2) {
            Pane_SetPosXY(self->cursors[menu], self->x[menu] + self->dx[menu] * ListCursor_GetVisibleColumn(self->menus[(u32)menu]),
                self->y[menu] + self->dy[menu] * ListCursor_GetVisibleRow(self->menus[menu]));
        } else {
            if (ListCursor_GetIndex(self->menus[2]) <= 2) {
                CursorFrame_SetSize(self->cursors[2], lbl_1_data_6E820[0], lbl_1_data_6E820[1]);
            } else {
                CursorFrame_SetSize(self->cursors[2], lbl_1_data_6E820[2], lbl_1_data_6E820[3]);
            }
            Pane_SetPosXY(self->cursors[2], lbl_1_data_6E7A8[ListCursor_GetIndex(self->menus[2])][0], lbl_1_data_6E7A8[ListCursor_GetIndex(self->menus[2])][1]);
        }
    }
}
#pragma pop
#pragma cplusplus reset
#pragma cplusplus on
struct V2989 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); virtual s32 vf14(s32); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C();
    virtual void vf40(); virtual void vf44(); virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54(); virtual void vf58(); virtual void vf5C();
    virtual void vf60(); virtual void vf64(); virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74(); virtual void vf78(); virtual void vf7C();
    virtual void vf80(); virtual void vf84(); virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94(); virtual void vf98(); virtual void vf9C();
    virtual void vfA0(); virtual void vfA4(); virtual void vfA8(); virtual void vfAC(); virtual void vfB0(); virtual void vfB4(); virtual void vfB8(); virtual void vfBC();
    virtual void vfC0(s32, s32);
};
extern "C" s32 MergedPad_IsGcPadConnected(void *);
extern "C" s32 MergedPad_GetDeviceKind(void *);
extern "C" V2989 *PadManager_GetGcPad(s32, s32);
extern "C" void Input_SetControllerType(s32, s32);
extern "C" void PracticePitcherMenu_ApplyChoice(Screen2980 *);
/* "Save before leaving?": dims the screen, waits for the answer and leaves. */
#pragma opt_common_subs off
/* Shows the second-player controller prompt when selecting a human pitcher in batting practice. */
extern "C" void PracticePitcherMenu_UpdateControllerJoin(Screen2980 *self) {
    f32 alpha;
    switch (self->askStep) {
    case 0:
        self->askTime = 0.0f;
        ((V2989 *)self->shade)->vf10(1);
        Node_SetAlphaTree(self->shade, 0.0f);
        ControllerPrompt_Show(self->overlay[1], 1, self->answer, 4, 2);
        self->askStep = 1;
        break;
    case 1:
        alpha = Node_GetAlpha(self->shade) + 0.1f;
        if (alpha > 1.0f) {
            alpha = 1.0f;
        }
        Node_SetAlphaTree(self->shade, alpha);
        if (alpha >= 1.0f) {
            self->askStep = 2;
        }
        break;
    case 2:
        if (Input_IsAcceptPressed(1) != 0) {
            Sound_Post(0x1001);
            if (MergedPad_IsGcPadConnected(PadManager_GetMergedPad((s32)Engine_GetPad(), 1)) != 0 && PadManager_GetGcPad((s32)Engine_GetPad(), 1)->vf14(6) != 0) {
                self->answer = 3;
            } else {
                switch (MergedPad_GetDeviceKind(PadManager_GetMergedPad((s32)Engine_GetPad(), 1))) {
                case 1:
                    self->answer = 0;
                    break;
                case 2:
                    self->answer = 1;
                    break;
                case 3:
                    self->answer = 2;
                    break;
                default:
                    self->answer = 6;
                    break;
                }
            }
            if (self->answer == 0 || self->answer == 6) {
                ControllerPrompt_Show(self->overlay[1], 1, self->answer, 2, 2);
            } else {
                ControllerPrompt_Show(self->overlay[1], 1, self->answer, 0, 2);
                self->askTime = 0.0f;
                self->cancelled = 0;
                self->askStep = 3;
            }
        } else if (Input_IsCancelPressed(0) != 0) {
            self->cancelled = 1;
            self->askStep = 4;
        }
        break;
    case 3:
        if (Input_IsAcceptPressed(0) != 0 || Input_IsAcceptPressed(1) != 0) {
            self->askStep = 4;
        }
        self->askTime += 1.0f;
        if (self->askTime > 30.0f) {
            self->askStep = 4;
        }
        break;
    case 4:
        alpha = Node_GetAlpha(self->shade) - 0.1f;
        if (alpha < 0.0f) {
            alpha = 0.0f;
        }
        Node_SetAlphaTree(self->shade, alpha);
        if (alpha <= 0.0f) {
            ((V2989 *)self->shade)->vf10(0);
            if (self->cancelled != 0) {
                self->askStep = 6;
            } else {
                self->askStep = 5;
            }
        }
        break;
    case 5:
        self->askStep = 0;
        Input_SetControllerType(1, self->answer);
        PracticePitcherMenu_ApplyChoice(self);
        ((V2989 *)self)->vfC0(0x199, 0);
        Screen_SetState(self, 7);
        break;
    case 6:
        self->askStep = 0;
        Screen_SetState(self, 6);
        break;
    }
}
#pragma cplusplus reset

#pragma opt_common_subs reset

#pragma cplusplus on
/* Plays the screen open sound and shows the active selection cursor. */
extern "C" void PracticePitcherMenu_OnOpen(void *arg0) {
    Sound_PlayMusic(Engine_GetSound(), 0x3C01, 0);
    (*(VDelObj **)((u8 *)arg0 + ((s32)((PracticePitcherMenu *)arg0)->menu << 2) + 0x61EC))->vf10(1);
}

#pragma cplusplus on
/* Hides all cursors and top panels when leaving the batting practice pitcher screen. */
extern "C" void PracticePitcherMenu_OnClose(u8 *arg0) {
    u8 *p = arg0;
    s32 i;
    for (i = 0; i < 3; i++, p += 4) {
        (((VDelObj *)((PracticePitcherMenu *)p)->cursorFrame61EC))->vf10(0);
    }
    (((VDelObj *)((PracticePitcherMenu *)arg0)->panel61FC))->vf10(0);
    (((VDelObj *)((PracticePitcherMenu *)arg0)->panel3B9C))->vf10(0);
}

/* Adds the help bar icons appropriate for the current step of the practice pitcher screen. */
extern "C" void PracticePitcherMenu_AddHelpItems(u8 *arg0, u32 arg1) {
    switch (arg1) {
    case 0:
    case 1:
    case 2:
        Screen_AddHelpItem(arg0, 0);
        Screen_AddHelpItem(arg0, 1);
        Screen_AddHelpItem(arg0, 3);
        Screen_AddHelpButtonPicture(arg0, 8, 0);
        Screen_AddHelpButton(arg0, 9, 13);
        break;
    case 3:
    case 4:
    case 5:
        Screen_AddHelpItem(arg0, 0);
        Screen_AddHelpItem(arg0, 1);
        if (((PracticePitcherMenu *)arg0)->unk62F8 != 0) {
            Screen_AddHelpItem(arg0, 3);
        }
        Screen_AddHelpItem(arg0, 4);
        break;
    case 6:
    case 7:
    case 8:
        Screen_AddHelpItem(arg0, 0);
        Screen_AddHelpItem(arg0, 1);
        Screen_AddHelpItem(arg0, 4);
        break;
    }
}

#pragma cplusplus on
extern "C" void *TeamPicker_CreateIn(void *, void *, s32);
extern "C" s32 Team_GetByListPlace(s32);
extern "C" void TeamPicker_SetTeam(void *, s32);
extern "C" void *Math_SetRect(void *, f32, f32, f32, f32);
extern "C" void *PlayerPlate_New(void *, s32);
extern "C" void PracticePitcherMenu_FillPitchers(struct Screen2980 *, s32, s32);
extern "C" void ListCursor_SetOrientation(void *, s32);
extern "C" void fn_1_8216C(void *, s32);
extern "C" void ListCursor_SetCount(void *, s32);
extern "C" void ListCursor_SetColumns(void *, s32);
extern "C" void ListCursor_SetVisibleColumns(void *, s32);
extern "C" void ListCursor_SetVisibleRows(void *, s32);
extern "C" void ListCursor_SetScrollByLine(void *, s32);
extern "C" s32 ListCursor_CountRows(void *, s32);
extern "C" void *ScrollBar_Add(void *, void *, s32, s32, s32, s32, s32, s32, f32);
extern "C" f32 ScrollBar_SetPosX(void *, f32);
extern "C" f32 ScrollBar_SetPosY(void *, f32);
extern "C" void CursorFrame_SetSizeKind(void *, s32);
extern "C" void *PlayerCard_CreateIn(void *, void *, s32, s32, s32);
extern "C" s32 PlayerCard_GetNode(void *);
extern "C" void *PlayerCard_SetPos(void *, f32, f32);
extern "C" void PlayerCard_SetSide(void *, s32);
extern "C" void PracticePitcherMenu_UpdatePlayerCard(u8 *);
extern "C" void PlayerCard_SetInputLocked(void *, s32);
extern "C" void *FormIcon_New(void *, void *);
extern "C" void *Button_Create(void *, void *);
extern "C" void Button_SetPicture(void *, s32, u32);
extern "C" void Quad_SetRect(void *, void *);
extern "C" void Quad_SetCornerColor(void *, s32, void *);
extern "C" u32 Input_GetControllerType(s32);
extern "C" s32 Match_GetTeam(s32);
extern "C" s32 Arrange_GetTeam(s32);
typedef Layout298F54 Layout298F54A __attribute__((aligned(16)));
/* Builds the whole trade screen: boxes, team list, player grid, filters, cursors and the dimmed layer. */
#pragma push
#pragma fp_contract off
/* Builds the team picker, 40 pitcher plates, player card, 5 condition faces, 12 pitch icons, and P2 prompt. */
extern "C" void PracticePitcherMenu_Build(u8 *self) {
    s32 i;
    s16 *pos;
    u8 *p;
    FQuat2AB260 v, bounds, rect, c0, c1, c2, c3;
    f32 x, y, dx, dy;
    s16 *origin;
    Screen_AddTitle(self, FILE_env_camp, 0x400BAF44);
    Screen_AttachNode(((PracticePitcherMenu *)self)->topBox, (void *)Screen_GetLayer(self, 3));
    Pane_SetRoot(((PracticePitcherMenu *)self)->topBox, 0);
    ((PracticePitcherMenu *)self)->panel61FC = Screen_CreatePanel(((PracticePitcherMenu *)self)->topBox, 0);
    (((Panel298F54 *)((PracticePitcherMenu *)self)->panel61FC))->vf3C(339.0f, 83.0f);
    Pane_SetRoot(((PracticePitcherMenu *)self)->panel61FC, 0);
    pos = Layout_GetPlace(FILE_env_camp, 0x400BAE0C);
    Pane_SetPosXY(((PracticePitcherMenu *)self)->panel61FC, pos[0], pos[1]);
    ((PracticePitcherMenu *)self)->teamPicker = TeamPicker_CreateIn(self, ((PracticePitcherMenu *)self)->topBox, 15);
    for (s32 i = 1; i <= 30; i++) {
        if (1 <= i && i <= 14) {
            int team = i;
            if (1 <= team && team <= 5)
                TeamPicker_AddTeam(((PracticePitcherMenu *)self)->teamPicker, 0, 0, Team_GetByListPlace(team));
            else if (6 <= team && team <= 10)
                TeamPicker_AddTeam(((PracticePitcherMenu *)self)->teamPicker, 0, 1, Team_GetByListPlace(team));
            else if (11 <= team && team <= 14)
                TeamPicker_AddTeam(((PracticePitcherMenu *)self)->teamPicker, 0, 2, Team_GetByListPlace(team));
        } else if (15 <= i && i <= 30) {
            int team = i;
            if (15 <= team && team <= 19)
                TeamPicker_AddTeam(((PracticePitcherMenu *)self)->teamPicker, 1, 0, Team_GetByListPlace(team));
            else if (20 <= team && team <= 25)
                TeamPicker_AddTeam(((PracticePitcherMenu *)self)->teamPicker, 1, 1, Team_GetByListPlace(team));
            else if (26 <= team && team <= 30)
                TeamPicker_AddTeam(((PracticePitcherMenu *)self)->teamPicker, 1, 2, Team_GetByListPlace(team));
        }
    }
    TeamPicker_Add(((PracticePitcherMenu *)self)->teamPicker, 156, 1, 2, 2, 0, 0);
    for (s32 i = 166; i <= 168; i++) {
        TeamPicker_Add(((PracticePitcherMenu *)self)->teamPicker, i, 2, 2, 2, 0, 0);
    }
    p = Match_GetPracticeSettings();
    ((PracticePitcherMenu *)self)->team = *(s16 *)(p + 2);
    TeamPicker_SetTeam(((PracticePitcherMenu *)self)->teamPicker, *(s16 *)(p + 2));
    pos = Layout_GetPlace(FILE_env_camp, 0x400BAE08);
    Math_ClearVec4(&v);
    v.x = pos[0];
    v.y = pos[1];
    TeamPicker_SetPos(((PracticePitcherMenu *)self)->teamPicker, &v);

    pos = Layout_GetPlace(FILE_env_camp, lbl_1_data_6E6F0[0]);
    x = pos[0];
    y = pos[1];
    dx = Layout_GetPlace(FILE_env_camp, lbl_1_data_6E6F0[1])[0] - x;
    dy = Layout_GetPlace(FILE_env_camp, lbl_1_data_6E6F0[2])[1] - y;
    ((PracticePitcherMenu *)self)->unk62A8 = x;
    ((PracticePitcherMenu *)self)->unk62B4 = y;
    ((PracticePitcherMenu *)self)->dx[0] = dx;
    ((PracticePitcherMenu *)self)->dy[0] = dy;

    Screen_AttachNode(((PracticePitcherMenu *)self)->listBox, (void *)Screen_GetLayer(self, 3));
    Pane_SetRoot(((PracticePitcherMenu *)self)->listBox, 0);
    ((PracticePitcherMenu *)self)->panel3B98 = Screen_CreatePanel(((PracticePitcherMenu *)self)->listBox, 0);
    Pane_SetRoot(((PracticePitcherMenu *)self)->panel3B98, 0);
    pos = Layout_GetPlace(FILE_env_camp, 0x400BADFC);
    Pane_SetPosXY(((PracticePitcherMenu *)self)->panel3B98, pos[0], pos[1]);
    (((Panel298F54 *)((PracticePitcherMenu *)self)->panel3B98))->vf3C(339.0f, 245.0f);
    Screen_AttachNode(((PracticePitcherMenu *)self)->clipBox, ((PracticePitcherMenu *)self)->panel3B98);
    Pane_SetRoot(((PracticePitcherMenu *)self)->clipBox, 0);
    Pane_SetClipping(((PracticePitcherMenu *)self)->clipBox, 1);
    Pane_SetRectTransformed(((PracticePitcherMenu *)self)->clipBox, 1);
    Pane_SetTreeRect(((PracticePitcherMenu *)self)->clipBox, Math_SetRect(&bounds, x, y,
        x + (2.0f * dx) + (s16)PlayerPlate_GetWidth(),
        y + (7.0f * dy) + (s16)PlayerPlate_GetHeight()));
    Screen_AttachNode(((PracticePitcherMenu *)self)->gridBox, ((PracticePitcherMenu *)self)->clipBox);
    Pane_SetRoot(((PracticePitcherMenu *)self)->gridBox, 0);
    for (i = 0; i < 40; ++i) {
        ((PracticePitcherMenu *)self)->unk3BC4[i] = PlayerPlate_New(((PracticePitcherMenu *)self)->gridBox, 1);
        Pane_SetRoot(((PracticePitcherMenu *)self)->unk3BC4[i], 0);
        Pane_SetX(((PracticePitcherMenu *)self)->unk3BC4[i], x + (dx * (i % 3)));
        Pane_SetY(((PracticePitcherMenu *)self)->unk3BC4[i], y + (dy * (i / 3)));
        ((VDelObj *)((PracticePitcherMenu *)self)->unk3BC4[i])->vf10(0);
    }
    PracticePitcherMenu_FillPitchers((struct Screen2980 *)self, TeamPicker_GetTeam(((PracticePitcherMenu *)self)->teamPicker), 0);
    ListCursor_SetOrientation(((PracticePitcherMenu *)self)->menus[0], 1);
    fn_1_8216C(((PracticePitcherMenu *)self)->menus[0], 0);
    ListCursor_SetCount(((PracticePitcherMenu *)self)->menus[0], ((PracticePitcherMenu *)self)->count);
    ListCursor_SetColumns(((PracticePitcherMenu *)self)->menus[0], 3);
    ListCursor_SetVisibleColumns(((PracticePitcherMenu *)self)->menus[0], 3);
    ListCursor_SetVisibleRows(((PracticePitcherMenu *)self)->menus[0], 8);
    if (ListCursor_GetCount(((PracticePitcherMenu *)self)->menus[0]) > 24) {
        ListCursor_SetScrollByLine(((PracticePitcherMenu *)self)->menus[0], 1);
    }
    ListCursor_SetIndex(((PracticePitcherMenu *)self)->menus[0], 0);
    ((PracticePitcherMenu *)self)->scrollBar = ScrollBar_Add(self, ((PracticePitcherMenu *)self)->panel3B98, ListCursor_CountRows(((PracticePitcherMenu *)self)->menus[0], 0), 8,
        0, (s16)PlayerPlate_GetHeight() * 8, 0, 0, 0.125f);
    Pane_SetRoot(fn_1_10D1C(((PracticePitcherMenu *)self)->scrollBar), 0);
    pos = Layout_GetPlace(FILE_env_camp, lbl_1_data_6E6F0[1]);
    ScrollBar_SetPosX(((PracticePitcherMenu *)self)->scrollBar, 5.0f + (pos[0] + dx + (s16)PlayerPlate_GetWidth()));
    ScrollBar_SetPosY(((PracticePitcherMenu *)self)->scrollBar, pos[1]);
    if (ListCursor_GetCount(((PracticePitcherMenu *)self)->menus[0]) > 24) {
        ScrollBar_SetPosition(((PracticePitcherMenu *)self)->scrollBar, ListCursor_GetFirstRow(((PracticePitcherMenu *)self)->menus[0]) + ListCursor_GetVisibleRows(((PracticePitcherMenu *)self)->menus[0]) - 1, 0);
    }
    ((PracticePitcherMenu *)self)->cursorFrame61EC = CursorFrame_New(((PracticePitcherMenu *)self)->panel3B98, 0);
    CursorFrame_SetSizeKind(((PracticePitcherMenu *)self)->cursorFrame61EC, 1);
    Pane_SetRoot(((PracticePitcherMenu *)self)->cursorFrame61EC, 0);
    (((VDelObj *)((PracticePitcherMenu *)self)->cursorFrame61EC))->vf10(0);
    Pane_SetPosXY(((PracticePitcherMenu *)self)->cursorFrame61EC, x, y);

    ((PracticePitcherMenu *)self)->playerCard = PlayerCard_CreateIn(self, (void *)Screen_GetLayer(self, 2), 0, 0, 0);
    Pane_SetRoot((void *)PlayerCard_GetNode(((PracticePitcherMenu *)self)->playerCard), 0);
    pos = Layout_GetPlace(FILE_env_camp, 0x400BADF0);
    PlayerCard_SetPos(((PracticePitcherMenu *)self)->playerCard, pos[0], pos[1]);
    PlayerCard_SetSide(((PracticePitcherMenu *)self)->playerCard, 0);
    PracticePitcherMenu_UpdatePlayerCard(self);
    if (!((PracticePitcherMenu *)self)->unk62F8)
        PlayerCard_SetInputLocked(((PracticePitcherMenu *)self)->playerCard, 1);

    Screen_AttachNode(((PracticePitcherMenu *)self)->rowBox, (void *)Screen_GetLayer(self, 10));
    Pane_SetRoot(((PracticePitcherMenu *)self)->rowBox, 0);
    ((PracticePitcherMenu *)self)->panel3B9C = Screen_CreatePanel(((PracticePitcherMenu *)self)->rowBox, 0);
    Pane_SetRoot(((PracticePitcherMenu *)self)->panel3B9C, 0);
    pos = Layout_GetPlace(FILE_env_camp, 0x400BAE00);
    Pane_SetPosXY(((PracticePitcherMenu *)self)->panel3B9C, pos[0], pos[1]);
    (((Panel298F54 *)((PracticePitcherMenu *)self)->panel3B9C))->vf3C(339.0f, 83.0f);
    ((PracticePitcherMenu *)self)->surfBuilder = SurfBuilder_Create(64);
    for (i = 0; i < 5; i++) {
        SurfBuilder_AddFromFile(((PracticePitcherMenu *)self)->surfBuilder, FILE_env_camp, rowIds298F54_6E6FC[i]);
    }
    Screen_AttachNode(((PracticePitcherMenu *)self)->rowBack, ((PracticePitcherMenu *)self)->panel3B9C);
    Pane_SetRoot(((PracticePitcherMenu *)self)->rowBack, 0);
    Picture_SetData(((PracticePitcherMenu *)self)->rowBack, SurfBuilder_Build(((PracticePitcherMenu *)self)->surfBuilder, 1));
    f32 rowX, rowY, step, stepY;
    pos = Layout_GetPlace(FILE_env_camp, 0x40044D20);
    rowX = pos[0];
    rowY = pos[1];
    pos = Layout_GetPlace(FILE_env_camp, 0x40044D24);
    step = pos[0] - rowX;
    stepY = pos[1] - rowY;
    for (i = 0; i < 5; i++) {
        ((PracticePitcherMenu *)self)->row[i] = FormIcon_New(((PracticePitcherMenu *)self)->panel3B9C, self);
        Pane_SetRoot(((PracticePitcherMenu *)self)->row[i], 0);
        Pane_SetX(((PracticePitcherMenu *)self)->row[i], rowX + step * i);
        Pane_SetY(((PracticePitcherMenu *)self)->row[i], rowY);
    }
    FormIcon_SetForm(((PracticePitcherMenu *)self)->row[0], 0);
    FormIcon_SetForm(((PracticePitcherMenu *)self)->row[1], 1);
    FormIcon_SetForm(((PracticePitcherMenu *)self)->row[2], 2);
    FormIcon_SetForm(((PracticePitcherMenu *)self)->row[3], 3);
    FormIcon_SetForm(((PracticePitcherMenu *)self)->row[4], 4);
    ((PracticePitcherMenu *)self)->cursorFrame61F0 = CursorFrame_New(((PracticePitcherMenu *)self)->panel3B9C, 0);
    Pane_SetRoot(((PracticePitcherMenu *)self)->cursorFrame61F0, 0);
    CursorFrame_SetSize(((PracticePitcherMenu *)self)->cursorFrame61F0, 55.0f, 67.0f);
    pos = Layout_GetPlace(FILE_env_camp, 0x40099D78);
    ((PracticePitcherMenu *)self)->unk62AC = 23.0f;
    ((PracticePitcherMenu *)self)->unk62B8 = 8.0f;
    ((PracticePitcherMenu *)self)->dx[1] = 60.0f;
    ((PracticePitcherMenu *)self)->dy[1] = 0.0f;
    Pane_SetPosXY(((PracticePitcherMenu *)self)->cursorFrame61F0, pos[0], pos[1]);
    (((VDelObj *)((PracticePitcherMenu *)self)->cursorFrame61F0))->vf10(0);

    Screen_AttachNode(((PracticePitcherMenu *)self)->filterBox, (void *)Screen_GetLayer(self, 3));
    Pane_SetRoot(((PracticePitcherMenu *)self)->filterBox, 0);
    ((PracticePitcherMenu *)self)->panel3BA0 = Screen_CreatePanel(((PracticePitcherMenu *)self)->filterBox, 0);
    Pane_SetRoot(((PracticePitcherMenu *)self)->panel3BA0, 0);
    (((Panel298F54 *)((PracticePitcherMenu *)self)->panel3BA0))->vf3C(339.0f, 328.0f);
    if (((PracticePitcherMenu *)self)->unk62F8)
        pos = Layout_GetPlace(FILE_env_camp, panelIds298F54_6E710[0]);
    else
        pos = Layout_GetPlace(FILE_env_camp, panelIds298F54_6E710[1]);
    Pane_SetPosXY(((PracticePitcherMenu *)self)->panel3BA0, pos[0], pos[1]);
    ((PracticePitcherMenu *)self)->button = Button_Create(self, ((PracticePitcherMenu *)self)->panel3BA0);
    Pane_SetRoot(((PracticePitcherMenu *)self)->button, 0);
    Button_SetPicture(((PracticePitcherMenu *)self)->button, FILE_env_camp, 0x400C4300);
    f32 x1, y1, dx1, dy1;
    f32 x2, y2, dx2, dy2;
    pos = Layout_GetPlace(FILE_env_camp, 0x400C34F0);
    x1 = pos[0];
    y1 = pos[1];
    dx1 = Layout_GetPlace(FILE_env_camp, 0x400C34F4)[0] - x1;
    dy1 = Layout_GetPlace(FILE_env_camp, 0x400C34FC)[1] - y1;
    pos = Layout_GetPlace(FILE_env_camp, 0x400C34F8);
    x2 = pos[0];
    y2 = pos[1];
    dx2 = Layout_GetPlace(FILE_env_camp, 0x400C3500)[0] - x2;
    dy2 = Layout_GetPlace(FILE_env_camp, 0x400C3504)[1] - y2;
    for (i = 0; i < 12; i++) {
        Screen_AttachNode((u8 *)((PracticePitcherMenu *)self)->items[i], ((PracticePitcherMenu *)self)->panel3BA0);
        Pane_SetRoot((u8 *)((PracticePitcherMenu *)self)->items[i], 0);
        Picture_SetAutoPos((u8 *)((PracticePitcherMenu *)self)->items[i], 0);
        Picture_Load((u8 *)((PracticePitcherMenu *)self)->items[i], FILE_env_camp, lbl_1_data_6E718[29]);
        if (i < 6) {
            Pane_SetX((u8 *)((PracticePitcherMenu *)self)->items[i], x1 + (dx1 * (order298F54_6E790[0][i] % 3)));
            Pane_SetY((u8 *)((PracticePitcherMenu *)self)->items[i], y1 + (dy1 * (order298F54_6E790[0][i] / 3)));
        } else {
            Pane_SetX((u8 *)((PracticePitcherMenu *)self)->items[i], x2 + (dx2 * (order298F54_6E790[1][i - 6] % 3)));
            Pane_SetY((u8 *)((PracticePitcherMenu *)self)->items[i], y2 + (dy2 * (order298F54_6E790[1][i - 6] / 3)));
        }
    }
    ((PracticePitcherMenu *)self)->unk3B80 = (u32)FileData_LoadPalette(FILE_env_camp, 0x400E5200);
    ((PracticePitcherMenu *)self)->unk3B84 = 1;
    ((PracticePitcherMenu *)self)->unk3B88 = (u8 *)&((PracticePitcherMenu *)self)->unk3B80;
    ((PracticePitcherMenu *)self)->unk3B8C = (u32)FileData_LoadPalette(FILE_env_camp, 0x400E4FE0);
    ((PracticePitcherMenu *)self)->unk3B90 = 1;
    ((PracticePitcherMenu *)self)->unk3B94 = (u8 *)&((PracticePitcherMenu *)self)->unk3B8C;
    ((PracticePitcherMenu *)self)->cursorFrame61F4 = CursorFrame_New(((PracticePitcherMenu *)self)->panel3BA0, 0);
    Pane_SetRoot(((PracticePitcherMenu *)self)->cursorFrame61F4, 0);
    CursorFrame_SetSize(((PracticePitcherMenu *)self)->cursorFrame61F4, 96.0f, 70.0f);
    (((VDelObj *)((PracticePitcherMenu *)self)->cursorFrame61F4))->vf10(0);
    SlideGroup_Add(((PracticePitcherMenu *)self)->slideGroup, ((PracticePitcherMenu *)self)->topBox);
    SlideGroup_Add(((PracticePitcherMenu *)self)->slideGroup, ((PracticePitcherMenu *)self)->rowBox);
    SlideGroup_Add(((PracticePitcherMenu *)self)->slideGroup, ((PracticePitcherMenu *)self)->listBox);
    SlideGroup_Add(((PracticePitcherMenu *)self)->slideGroup, ((PracticePitcherMenu *)self)->filterBox);
    if (((PracticePitcherMenu *)self)->unk62F8) {
        PracticePitcherMenu_ShowTeamList(self, 1);
        PracticePitcherMenu_ShowConditionPanel(self, 0);
        PracticePitcherMenu_ShowPitchPanel(self, 0);
    } else {
        PracticePitcherMenu_ShowTeamList(self, 0);
        PracticePitcherMenu_ShowConditionPanel(self, 0);
        PracticePitcherMenu_ShowPitchPanel(self, 1);
        PlayerCard_SetVisible(((PracticePitcherMenu *)self)->playerCard, 0);
    }
    for (i = 0; i < 3; i++) {
        if (i != 2) {
            Pane_SetPosXY(((Layout298F54A *)self)->cursors[i],
                ((Layout298F54A *)self)->x[i] + (((PracticePitcherMenu *)self)->dx[i] * ListCursor_GetVisibleColumn((u8 *)((PracticePitcherMenu *)self)->menus[i])),
                ((Layout298F54A *)self)->y[i] + (((PracticePitcherMenu *)self)->dy[i] * ListCursor_GetVisibleRow((u8 *)((PracticePitcherMenu *)self)->menus[i])));
        } else {
            if (ListCursor_GetIndex((u8 *)((PracticePitcherMenu *)self)->menus[i]) <= 2)
                CursorFrame_SetSize(((Layout298F54A *)self)->cursors[i], lbl_1_data_6E820[0], lbl_1_data_6E820[1]);
            else
                CursorFrame_SetSize(((Layout298F54A *)self)->cursors[i], lbl_1_data_6E820[2], lbl_1_data_6E820[3]);
            Pane_SetPosXY(((Layout298F54A *)self)->cursors[i],
                lbl_1_data_6E7A8[ListCursor_GetIndex((u8 *)((PracticePitcherMenu *)self)->menus[i])][0], lbl_1_data_6E7A8[ListCursor_GetIndex((u8 *)((PracticePitcherMenu *)self)->menus[i])][1]);
        }
    }

    Screen_AttachNode(((PracticePitcherMenu *)self)->shade, Engine_GetRootNode());
    ((VDelObj *)(((PracticePitcherMenu *)self)->shade))->vf10(0);
    Screen_AttachNode(((PracticePitcherMenu *)self)->shadeQuad, ((PracticePitcherMenu *)self)->shade);
    Pane_SetRoot(((PracticePitcherMenu *)self)->shadeQuad, 0);
    Quad_SetRect(((PracticePitcherMenu *)self)->shadeQuad, Math_SetRect(&rect, 0.0f, 0.0f, Layout_GetWidth(), Layout_GetHeight()));
    Quad_SetCornerColor(((PracticePitcherMenu *)self)->shadeQuad, 0, Math_SetFourFloats(&c0, 0.0f, 0.0f, 0.0f, 0.75f));
    Quad_SetCornerColor(((PracticePitcherMenu *)self)->shadeQuad, 1, Math_SetFourFloats(&c1, 0.0f, 0.0f, 0.0f, 0.75f));
    Quad_SetCornerColor(((PracticePitcherMenu *)self)->shadeQuad, 2, Math_SetFourFloats(&c2, 0.0f, 0.0f, 0.0f, 0.75f));
    Quad_SetCornerColor(((PracticePitcherMenu *)self)->shadeQuad, 3, Math_SetFourFloats(&c3, 0.0f, 0.0f, 0.0f, 0.75f));
    for (i = 0; i < 2; i++) {
        ((PracticePitcherMenu *)self)->overlay[i] = ControllerPrompt_New(((PracticePitcherMenu *)self)->shade);
        Pane_SetRoot(((PracticePitcherMenu *)self)->overlay[i], 0);
    }
    ControllerPrompt_Show(((PracticePitcherMenu *)self)->overlay[0], 0, Input_GetControllerType(0), 1, 0);
    Input_SetControllerType(1, 5);
    ((PracticePitcherMenu *)self)->panel6204 = Screen_CreatePanel((void *)Screen_GetLayer(self, 12), 4);
    Pane_SetRoot(((PracticePitcherMenu *)self)->panel6204, 0);
    (((Panel298F54 *)((PracticePitcherMenu *)self)->panel6204))->vf3C(78.0f, 65.0f);
    origin = Layout_GetPlace(FILE_env_camp_course_select, 0x40000050);
    Pane_SetPosXY(((PracticePitcherMenu *)self)->panel6204, origin[0], origin[1]);
    ((PracticePitcherMenu *)self)->teamCell = TeamCell_Create((void *)Screen_GetLayer(self, 12), Match_GetTeam(0), 2);
    if (Team_IsArrange(Match_GetTeam(0)))
        (((VObjF *)((PracticePitcherMenu *)self)->teamCell))->vf40(Arrange_GetTeam(Match_GetTeam(0)));
    pos = Layout_GetPlace(FILE_env_team_logo, 0x40068980);
    Pane_SetPosXY(((PracticePitcherMenu *)self)->teamCell, origin[0] + pos[0], origin[1] + pos[1]);
    Pane_SetRoot(((PracticePitcherMenu *)self)->teamCell, 0);
    PracticePitcherMenu_AddHelpItems(self, (u32)((PracticePitcherMenu *)self)->step);
    PracticePitcherMenu_RefreshPitchIcons(self, 0);
}
#pragma pop
#pragma cplusplus reset

/* Starts smoothly scrolling the pitcher grid to keep the highlighted row visible. */
extern "C" void PracticePitcherMenu_StartGridScroll(u8 *arg0, f32 arg1) {
    if (((PracticePitcherMenu *)arg0)->menu == 0) {
        f32 f = Pane_GetY(((PracticePitcherMenu *)arg0)->gridBox);
        s32 i = ListCursor_GetFirstRow(((PracticePitcherMenu *)arg0)->menus[0]);
        ((PracticePitcherMenu *)arg0)->scrollTo = -(((PracticePitcherMenu *)arg0)->dy[0] * i);
        ((PracticePitcherMenu *)arg0)->scrolling = 1;
        ((PracticePitcherMenu *)arg0)->scrollStep = arg1 * (((PracticePitcherMenu *)arg0)->scrollTo - f);
    }
}

/* Updates the pitcher grid scroll bar thumb position. */
extern "C" void PracticePitcherMenu_UpdateScrollBar(u8 *arg0) {
    if (((PracticePitcherMenu *)arg0)->menu == 0) {
        if (ListCursor_GetCount(((PracticePitcherMenu *)arg0)->menus[0]) > 0x18) {
            ScrollBar_SetPosition(((PracticePitcherMenu *)arg0)->scrollBar, ListCursor_GetFirstRow(arg0 + 0x60A8) + ListCursor_GetVisibleRows(arg0 + 0x60A8) - 1, 0);
        }
    }
}

/* Updates the side player card to show the currently highlighted pitcher. */
extern "C" void PracticePitcherMenu_UpdatePlayerCard(u8 *arg0) {
    s32 p;
    if (((PracticePitcherMenu *)arg0)->menu == 0) {
        p = (s32)((PracticePitcherMenu *)arg0)->unk3C64[ListCursor_GetIndex(((PracticePitcherMenu *)arg0)->menus[0])];
        if (p != 0) {
            PlayerCard_SetVisible(((PracticePitcherMenu *)arg0)->playerCard, 1);
            PlayerCard_SetPlayer(((PracticePitcherMenu *)arg0)->playerCard, (void *)p);
        } else {
            PlayerCard_SetVisible(((PracticePitcherMenu *)arg0)->playerCard, 0);
        }
    }
}
#pragma cplusplus on
/* mark of a position: how good a player is there */
struct Mark29A538 { u8 v; };
extern "C" Mark29A538 Player_GetPitchSlot(void *, u8);
extern "C" void Pitch_CopySlot(void *, void *);
extern "C" void *Text_GetLanguage(void);
extern "C" void Picture_SetPalettes(void *, void *);
/* Shows the marks of a player (or the screen's own ones) in the order of the grid. */
extern "C" void PracticePitcherMenu_RefreshPitchIcons(void *screen, s32 player) {
    Screen2980 *self = (Screen2980 *)screen;
    s32 i;
    s32 k;
    s32 j;
    s32 n;
    u8 *first;
    u8 *second;
    u8 *cell;
    for (i = 0; i < 12; i++) {
        if (player != 0) {
            Mark29A538 mark = Player_GetPitchSlot((void *)player, i + 1);
            Pitch_CopySlot(&self->shown[i], &mark);
        } else {
            Pitch_CopySlot(&self->shown[i], &self->marks[i]);
        }
        self->slot[i] = i;
    }
    if (player != 0 && Player_GetThrowingHand((void *)player) != 0) {
        ((PracticePitcherMenu *)self)->slideGroup[52] = 0;
        ((PracticePitcherMenu *)self)->slideGroup[53] = 5;
        ((PracticePitcherMenu *)self)->slideGroup[54] = 4;
        ((PracticePitcherMenu *)self)->slideGroup[55] = 3;
        ((PracticePitcherMenu *)self)->slideGroup[56] = 2;
        ((PracticePitcherMenu *)self)->slideGroup[57] = 1;
        ((PracticePitcherMenu *)self)->slideGroup[58] = 6;
        ((PracticePitcherMenu *)self)->slideGroup[59] = 11;
        ((PracticePitcherMenu *)self)->slideGroup[60] = 10;
        ((PracticePitcherMenu *)self)->slideGroup[61] = 9;
        ((PracticePitcherMenu *)self)->slideGroup[62] = 8;
        ((PracticePitcherMenu *)self)->slideGroup[63] = 7;
    }
    for (j = 0; j < 6; j++) {
        first = &self->shown[self->slot[j]];
        n = self->slot[j + 6];
        second = &self->shown[n];
        if (PitchSlot_GetType(first) != 0 && PitchSlot_GetLevel(first) != 0) {
            if (PitchSlot_GetLevel(first) > 7) {
                PitchSlot_SetLevel((u8 *)first, 7);
            }
        } else if ((PitchSlot_GetType(first) != 0 && PitchSlot_GetLevel(first) == 0) || (PitchSlot_GetType(first) == 0 && PitchSlot_GetLevel(first) != 0)) {
            PitchSlot_SetType((u8 *)first, 0);
            PitchSlot_SetLevel((u8 *)first, 0);
        }
        if (PitchSlot_GetType(second) != 0 && PitchSlot_GetLevel(second) != 0) {
            if (n == 6) {
                if (PitchSlot_GetLevel(second) > 3) {
                    PitchSlot_SetLevel((u8 *)second, 3);
                }
            } else if (PitchSlot_GetType(first) == 0) {
                PitchSlot_SetType((u8 *)second, 0);
                PitchSlot_SetLevel((u8 *)second, 0);
            } else if (PitchSlot_GetLevel(second) > 7) {
                PitchSlot_SetLevel((u8 *)second, 7);
            }
        } else if ((PitchSlot_GetType(first) != 0 && PitchSlot_GetLevel(first) == 0) || (PitchSlot_GetType(first) == 0 && PitchSlot_GetLevel(first) != 0)) {
            PitchSlot_SetType((u8 *)second, 0);
            PitchSlot_SetLevel((u8 *)second, 0);
        }
    }
    for (k = 0; k < 12; k++) {
        cell = &self->shown[self->slot[k]];
        if (PitchSlot_GetType(cell) != 0) {
            if (PitchSlot_GetType(cell) == 1 && *(s8 *)Text_GetLanguage() == 1) {
                Picture_Load((u8 *)((PracticePitcherMenu *)self)->items[k], FILE_env_camp, lbl_1_data_6E718[29]);
            } else {
                Picture_Load((u8 *)((PracticePitcherMenu *)self)->items[k], FILE_env_camp, lbl_1_data_6E718[PitchSlot_GetType(cell)]);
            }
            if (k < 6) {
                Picture_SetPalettes((u8 *)((PracticePitcherMenu *)self)->items[k], self->colorA);
            } else {
                Picture_SetPalettes((u8 *)((PracticePitcherMenu *)self)->items[k], &self->colorB);
            }
            ((VDelObj *)((PracticePitcherMenu *)self)->items[k])->vf10(1);
        } else {
            ((VDelObj *)((PracticePitcherMenu *)self)->items[k])->vf10(0);
        }
    }
}
#pragma cplusplus reset

/* Shows or hides the team picker, pitcher grid, and scroll bar. */
extern "C" void PracticePitcherMenu_ShowTeamList(void *arg0, s32 arg1) {
    u8 *p;
    s32 i;
    (((VDelObj *)((PracticePitcherMenu *)arg0)->panel61FC))->vf10(arg1);
    (((VDelObj *)((PracticePitcherMenu *)arg0)->panel3B98))->vf10(arg1);
    for (p = (u8 *)arg0, i = 0; i < ((PracticePitcherMenu *)arg0)->count; p += 4, i++) {
        (*(VDelObj **)(p + 0x3BC4))->vf10(arg1);
    }
    ScrollBar_Show(((PracticePitcherMenu *)arg0)->scrollBar, arg1);
    TeamPicker_Show(((PracticePitcherMenu *)arg0)->teamPicker, arg1);
}

/* Shows or hides the pitcher condition selection panel and its five condition faces. */
extern "C" void PracticePitcherMenu_ShowConditionPanel(void *arg0, s32 arg1) {
    s32 i;
    (((VDelObj *)((PracticePitcherMenu *)arg0)->panel3B9C))->vf10(arg1);
    ((VDelObj *)(((PracticePitcherMenu *)arg0)->rowBack))->vf10(arg1);
    for (i = 0; i < 5; i++, arg0 = ((PracticePitcherMenu *)arg0)->obj4) {
        (((VDelObj *)((PracticePitcherMenu *)arg0)->row[0]))->vf10(arg1);
    }
}

/* Shows or hides the pitch-type selection panel and its twelve pitch icons. */
extern "C" void PracticePitcherMenu_ShowPitchPanel(void *arg0, s32 arg1) {
    VDelObj *o;
    s32 i;
    (((VDelObj *)((PracticePitcherMenu *)arg0)->panel3BA0))->vf10(arg1);
    o = (VDelObj *)(((PracticePitcherMenu *)arg0)->items[0]);
    for (i = 0; i < 12; i++) {
        o->vf10(arg1);
        o = (VDelObj *)((u8 *)o + 0x100);
    }
    (((VDelObj *)((PracticePitcherMenu *)arg0)->button))->vf10(arg1);
}

/* Waits for the team and pitcher panels to finish sliding in before allowing selection. */
extern "C" void PracticePitcherMenu_WaitTeamSlideIn(u8 *arg0) {
    if (SlideGroup_IsOver(((PracticePitcherMenu *)arg0)->slideGroup)) {
        ((PracticePitcherMenu *)arg0)->step = 1;
        CursorFrame_SetStill(((PracticePitcherMenu *)arg0)->cursorFrame61EC, 0);
    }
}
#pragma cplusplus on
extern "C" s32 Input_IsGroupLeftPressed(void *);
extern "C" s32 Input_IsGroupRightPressed(void *);
extern "C" s32 Input_IsTeamLeftPressed(s32);
extern "C" s32 Input_IsTeamRightPressed(s32);
extern "C" void TeamPicker_StartPreviousGroup(void *);
extern "C" void TeamPicker_StartNextGroup(void *);
extern "C" void TeamPicker_StartBack(void *);
extern "C" void TeamPicker_StartForward(void *);
extern "C" s32 Input_IsUpPressed(s32);
extern "C" s32 Input_IsDownPressed(s32);
extern "C" s32 Input_IsDataPressed(void *);
extern "C" s32 ListCursor_MoveUp(void *);
extern "C" s32 ListCursor_MoveDown(void *);
extern "C" s32 ListCursor_MoveLeft(void *);
extern "C" s32 ListCursor_MoveRight(void *);
#pragma push
#pragma dont_inline off
#pragma fp_contract off
/* Step 1: changing teams (the list slides out and in), moving on the list and choosing a player. */
extern "C" void PracticePitcherMenu_UpdatePitcherPick(Screen2980 *self) {
    f32 speed = 0.2f;
    if (self->slide != 0) {
        if (self->slideTime < 1.0f) {
            f32 next = self->slideTime + speed;
            self->slideTime = next > 1.0f ? 1.0f : next;
            if (self->slide == 1) {
                Pane_SetX(self->gridBox, 340.0f * self->slideTime);
            } else if (self->slide == 2) {
                Pane_SetX(self->gridBox, -340.0f * self->slideTime);
            }
            if (self->slideTime >= 1.0f) {
                ListCursor_SetIndex(self->menus[0], 0);
                if (ListCursor_GetCount(self->menus[0]) > 24) {
                    ScrollBar_SetPosition(self->scrollBar, ListCursor_GetFirstRow(self->menus[0]) + ListCursor_GetVisibleRows(self->menus[0]) - 1, 0);
                }
                PracticePitcherMenu_FillPitchers((struct Screen2980 *)self, self->team, 0);
                self->scrollTo = 0.0f;
                self->scrollStep = 0.0f;
                self->scrolling = 0;
                Pane_SetY(self->gridBox, 0.0f);
                s32 menu = self->menu;
                Pane_SetPosXY(self->cursors[menu], self->x[menu] + self->dx[menu] * ListCursor_GetVisibleColumn(self->menus[(u32)menu]),
                    self->y[menu] + self->dy[menu] * ListCursor_GetVisibleRow(self->menus[menu]));
                void *player = self->players[ListCursor_GetIndex(self->menus[0])];
                if (player != 0) {
                    PlayerCard_SetPlayer(self->card, (void *)player);
                }
            }
        } else if (self->slideTime < 2.0f) {
            f32 next = self->slideTime + speed;
            f32 back;
            self->slideTime = next > 2.0f ? 2.0f : next;
            back = self->slideTime - 1.0f;
            if (self->slide == 1) {
                Pane_SetX(self->gridBox, -340.0f + 340.0f * back);
            } else if (self->slide == 2) {
                Pane_SetX(self->gridBox, 340.0f + -340.0f * back);
            }
        } else {
            self->slide = 0;
            self->slideTime = 0.0f;
            self->moved = 1;
        }
    } else if (self->scrolling != 0) {
        if (self->scrollTo != Pane_GetY(self->gridBox)) {
            Pane_AddY(self->gridBox, self->scrollStep);
            if (self->scrollStep > 0.0f) {
                if (Pane_GetY(self->gridBox) > self->scrollTo) {
                    Pane_SetY(self->gridBox, self->scrollTo);
                }
            } else if (self->scrollStep < 0.0f) {
                if (Pane_GetY(self->gridBox) < self->scrollTo) {
                    Pane_SetY(self->gridBox, self->scrollTo);
                }
            }
        }
        if (self->scrollTo == Pane_GetY(self->gridBox)) {
            self->scrolling = 0;
        }
    } else if (TeamPicker_IsMoving(self->teamList) == 0 && Input_IsGroupLeftPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x100E);
        TeamPicker_StartPreviousGroup(self->teamList);
        self->slide = 3;
        self->team = TeamPicker_GetPreviousGroupTeam(self->teamList);
        PlayerCard_SetVisible(self->card, 0);
        ((VDelObj *)self->cursors[0])->vf10(0);
    } else if (TeamPicker_IsMoving(self->teamList) == 0 && Input_IsGroupRightPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x100E);
        TeamPicker_StartNextGroup(self->teamList);
        self->slide = 4;
        self->team = TeamPicker_GetNextGroupTeam(self->teamList);
        PlayerCard_SetVisible(self->card, 0);
        ((VDelObj *)self->cursors[0])->vf10(0);
    } else if (TeamPicker_IsMoving(self->teamList) == 0 && Input_IsTeamLeftPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x100E);
        TeamPicker_StartBack(self->teamList);
        self->slide = 1;
        self->team = TeamPicker_GetPreviousTeam(self->teamList);
        PlayerCard_SetVisible(self->card, 0);
        ((VDelObj *)self->cursors[0])->vf10(0);
    } else if (TeamPicker_IsMoving(self->teamList) == 0 && Input_IsTeamRightPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x100E);
        TeamPicker_StartForward(self->teamList);
        self->slide = 2;
        self->team = TeamPicker_GetNextTeam(self->teamList);
        PlayerCard_SetVisible(self->card, 0);
        ((VDelObj *)self->cursors[0])->vf10(0);
    } else if (TeamPicker_IsMoving(self->teamList) == 0 && Input_IsRightPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        ListCursor_MoveRight(self->menus[self->menu]);
        self->moved = 1;
        PracticePitcherMenu_StartGridScroll((u8 *)self, 0.125f);
    } else if (TeamPicker_IsMoving(self->teamList) == 0 && Input_IsLeftPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        ListCursor_MoveLeft(self->menus[self->menu]);
        self->moved = 1;
        PracticePitcherMenu_StartGridScroll((u8 *)self, 0.125f);
    } else if (TeamPicker_IsMoving(self->teamList) == 0 && Input_IsUpPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        ListCursor_MoveUp(self->menus[self->menu]);
        self->moved = 1;
        PracticePitcherMenu_StartGridScroll((u8 *)self, 0.125f);
    } else if (TeamPicker_IsMoving(self->teamList) == 0 && Input_IsDownPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        ListCursor_MoveDown(self->menus[self->menu]);
        self->moved = 1;
        PracticePitcherMenu_StartGridScroll((u8 *)self, 0.125f);
    } else if (TeamPicker_IsMoving(self->teamList) == 0 && Input_IsAcceptPressed(0) != 0) {
        void *player = self->players[ListCursor_GetIndex(self->menus[0])];
        if (player != 0 && Player_IsUsed(player) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            self->menu = 1;
            self->step = 2;
            CursorFrame_SetStill(self->cursors[0], 1);
            SlideGroup_Start(self->tween, self->topBox, 2, 2, 0, 5);
            self->waiting = 1;
        } else {
            Sound_PlayEffect(Engine_GetSound(), 0x1003);
        }
    } else if (TeamPicker_IsMoving(self->teamList) == 0 && Input_IsCancelPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        ((V2989 *)self)->vfC0(0x1A1, 0);
        Screen_SetState(self, 7);
    } else if (TeamPicker_IsMoving(self->teamList) == 0 && Input_IsDataPressed(0) != 0) {
        void *player = self->players[ListCursor_GetIndex(self->menus[0])];
        if (player != 0 && Player_IsUsed(player) != 0) {
            PlayerSheet_ShowPlayer(fn_1_E4E08(self), player);
            ((V2989 *)self)->vf64();
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
        }
    }
}
#pragma pop
#pragma cplusplus reset

/* Slides the condition selection bar into view after a pitcher is chosen. */
extern "C" void PracticePitcherMenu_StartConditionSlideIn(u8 *arg0) {
    if (SlideGroup_IsOver(((PracticePitcherMenu *)arg0)->slideGroup)) {
        PracticePitcherMenu_ShowConditionPanel(arg0, 1);
        SlideGroup_Start(arg0 + 0x6208, ((PracticePitcherMenu *)arg0)->rowBox, 1, 2, 0, 5);
        ((PracticePitcherMenu *)arg0)->step = 3;
        ((PracticePitcherMenu *)arg0)->waiting = 1;
    }
}

/* Waits for the condition selection bar to finish sliding in and shows its cursor. */
extern "C" void PracticePitcherMenu_WaitConditionSlideIn(u8 *arg0) {
    if (SlideGroup_IsOver(((PracticePitcherMenu *)arg0)->slideGroup)) {
        ((PracticePitcherMenu *)arg0)->step = 4;
        CursorFrame_SetStill(((PracticePitcherMenu *)arg0)->cursorFrame61EC, 1);
        (((VDelObj *)((PracticePitcherMenu *)arg0)->cursorFrame61EC))->vf10(1);
        (((VDelObj *)((PracticePitcherMenu *)arg0)->cursorFrame61F0))->vf10(1);
    }
}
#pragma cplusplus on
struct V29B3DC { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
extern "C" void CursorFrame_SetStill(void *, s32);
/* Handles choosing the pitcher's condition face or backing out to the pitcher list. */
extern "C" void PracticePitcherMenu_UpdateConditionPick(u8 *p) {
    if (Input_IsRightPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        ListCursor_MoveRight(((PracticePitcherMenu *)p)->menus[((PracticePitcherMenu *)p)->menu]);
        ((PracticePitcherMenu *)p)->moved = 1;
    } else if (Input_IsLeftPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        ListCursor_MoveLeft(((PracticePitcherMenu *)p)->menus[((PracticePitcherMenu *)p)->menu]);
        ((PracticePitcherMenu *)p)->moved = 1;
    } else if (Input_IsAcceptPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        ((PracticePitcherMenu *)p)->menu = 2;
        ((PracticePitcherMenu *)p)->step = 5;
        (((V29B3DC *)((PracticePitcherMenu *)p)->cursorFrame61EC))->vf10(0);
        (((V29B3DC *)((PracticePitcherMenu *)p)->cursorFrame61F0))->vf10(0);
        SlideGroup_Start(((PracticePitcherMenu *)p)->slideGroup, ((PracticePitcherMenu *)p)->listBox, 2, 2, 0, 5);
        SlideGroup_Start(p + 0x6208, ((PracticePitcherMenu *)p)->rowBox, 2, 2, 0, 5);
        ((PracticePitcherMenu *)p)->waiting = 1;
    } else if (Input_IsCancelPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        (((V29B3DC *)((PracticePitcherMenu *)p)->cursorFrame61F0))->vf10(0);
        SlideGroup_Start(((PracticePitcherMenu *)p)->slideGroup, ((PracticePitcherMenu *)p)->rowBox, 2, 2, 0, 5);
        CursorFrame_SetStill(((PracticePitcherMenu *)p)->cursorFrame61EC, 0);
        (((V29B3DC *)((PracticePitcherMenu *)p)->cursorFrame61F0))->vf10(0);
        ((PracticePitcherMenu *)p)->menu = 0;
        ((PracticePitcherMenu *)p)->step = 5;
        ((PracticePitcherMenu *)p)->waiting = 1;
    }
}
#pragma cplusplus reset

/* Slides either the team list or the pitch-type panel into view after leaving condition selection. */
extern "C" void PracticePitcherMenu_SwitchFromCondition(u8 *arg0) {
    if (SlideGroup_IsOver(((PracticePitcherMenu *)arg0)->slideGroup)) {
        if (((PracticePitcherMenu *)arg0)->menu == 0) {
            ((PracticePitcherMenu *)arg0)->step = 0;
            SlideGroup_Start(arg0 + 0x6208, ((PracticePitcherMenu *)arg0)->topBox, 1, 2, 0, 5);
            ((PracticePitcherMenu *)arg0)->waiting = 1;
        } else {
            ((PracticePitcherMenu *)arg0)->step = 6;
            PracticePitcherMenu_ShowPitchPanel(arg0, 1);
            SlideGroup_Start(arg0 + 0x6208, ((PracticePitcherMenu *)arg0)->filterBox, 1, 2, 0, 5);
            ((PracticePitcherMenu *)arg0)->waiting = 1;
            PracticePitcherMenu_RefreshPitchIcons(arg0, ((s32)((PracticePitcherMenu *)arg0)->unk3C64[ListCursor_GetIndex(((PracticePitcherMenu *)arg0)->menus[0])]));
        }
    }
}

/* Waits for the pitch-type panel to finish sliding in and shows its cursor. */
extern "C" void PracticePitcherMenu_WaitPitchSlideIn(u8 *arg0) {
    if (SlideGroup_IsOver(((PracticePitcherMenu *)arg0)->slideGroup)) {
        ((PracticePitcherMenu *)arg0)->step = 7;
        PracticePitcherMenu_ShowTeamList(arg0, 0);
        (((VDelObj *)((PracticePitcherMenu *)arg0)->cursorFrame61F4))->vf10(1);
    }
}

#pragma cplusplus reset

#pragma cplusplus reset
#pragma cplusplus on
struct Batter29B6D4 { u8 pad0[0xC]; void *card; };
extern "C" Batter29B6D4 *Lineup_FindPlayerByPosition(s32, s32);
/* Handles choosing a pitch type or human-pitcher mode and either starts practice or prompts for Player 2. */
extern "C" void PracticePitcherMenu_UpdatePitchPick(Screen2980 *self) {
    if (Input_IsRightPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        ListCursor_MoveRight(self->menus[self->menu]);
        self->moved = 1;
    } else if (Input_IsLeftPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        ListCursor_MoveLeft(self->menus[self->menu]);
        self->moved = 1;
    } else if (Input_IsUpPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        ListCursor_MoveUp(self->menus[self->menu]);
        self->moved = 1;
    } else if (Input_IsDownPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        ListCursor_MoveDown(self->menus[self->menu]);
        self->moved = 1;
    } else if (Input_IsAcceptPressed(0) != 0) {
        s32 allowed = 0;
        if (Match_GetPracticeSettings()[0xA] != 0) {
            u8 line = lbl_1_data_6E830[ListCursor_GetIndex(self->menus[2])][0];
            if (line < 10 || line > 15) {
                allowed = 1;
            }
        } else if (ListCursor_GetIndex(self->menus[2]) <= 1) {
            allowed = 1;
        } else if (ListCursor_GetIndex(self->menus[2]) == 2) {
            allowed = 1;
        } else if (ListCursor_GetIndex(self->menus[2]) >= 3 && ListCursor_GetIndex(self->menus[2]) <= 14) {
            if (PitchSlot_GetType(&self->shown[self->slot[lbl_1_data_6E79C[(u8)(ListCursor_GetIndex(self->menus[2]) - 3)]]]) != 0) {
                allowed = 1;
            }
        }
        if (allowed) {
            s32 side;
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            side = Player_GetThrowingHand(Lineup_FindPlayerByPosition(1, 1)->card);
            if (lbl_1_data_6E830[ListCursor_GetIndex(self->menus[2])][side] == 9) {
                if (MergedPad_IsGcPadConnected(PadManager_GetMergedPad((s32)Engine_GetPad(), 0)) != 0 && PadManager_GetGcPad((s32)Engine_GetPad(), 0)->vf14(6) != 0) {
                    self->answer = 3;
                } else {
                    switch (MergedPad_GetDeviceKind(PadManager_GetMergedPad((s32)Engine_GetPad(), 0))) {
                    case 1:
                        self->answer = 0;
                        break;
                    case 2:
                        self->answer = 1;
                        break;
                    case 3:
                        self->answer = 2;
                        break;
                    default:
                        return;
                    }
                }
                Screen_SetState(self, 15);
            } else {
                PracticePitcherMenu_ApplyChoice(self);
                ((V2989 *)self)->vfC0(0x35, 0);
                Screen_SetState(self, 7);
            }
        } else {
            Sound_PlayEffect(Engine_GetSound(), 0x1003);
        }
    } else if (Input_IsCancelPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        if (self->f62F8 != 0) {
            ((VDelObj *)self->cursors[1])->vf10(0);
            SlideGroup_Start(self->tween, self->filterBox, 2, 2, 0, 5);
            ((VDelObj *)self->cursors[2])->vf10(0);
            self->menu = 1;
            self->step = 8;
            self->waiting = 1;
        } else {
            ((V2989 *)self)->vfC0(0x1A1, 0);
            Screen_SetState(self, 7);
        }
    }
}
#pragma cplusplus reset

/* Slides the pitcher list and condition bar back into view when cancelling pitch selection. */
void PracticePitcherMenu_ReturnToCondition(u8 *arg0) {
    if (SlideGroup_IsOver(((PracticePitcherMenu *)arg0)->slideGroup)) {
        PracticePitcherMenu_ShowPitchPanel(arg0, 0);
        ((PracticePitcherMenu *)arg0)->step = 3;
        PracticePitcherMenu_ShowConditionPanel(arg0, 1);
        PracticePitcherMenu_ShowTeamList(arg0, 1);
        SlideGroup_Start(arg0 + 0x6208, ((PracticePitcherMenu *)arg0)->rowBox, 1, 2, 0, 5);
        SlideGroup_Start(arg0 + 0x6208, ((PracticePitcherMenu *)arg0)->listBox, 1, 2, 0, 5);
        ((PracticePitcherMenu *)arg0)->waiting = 1;
    }
}
/* mark of a position: how good a player is there */
typedef struct Mark29C0C8 { u8 v; } Mark29C0C8;
#pragma cplusplus on

struct Batter29C0C8 { u8 pad0[3]; s8 at, order; u8 pad5[7]; void *card; };
extern "C" void Player_SetThrowingHand(void *, s32);
extern "C" void Player_SetPitchingForm(void *, s32);
extern "C" void Player_SetPitchSpeed(void *, u8);
extern "C" void Player_SetControl(void *, u8);
extern "C" void Player_SetStamina(void *, u8);
extern "C" void Player_SetPitchSlot(u8 *, u32, Mark29C0C8);
extern "C" u8 *Match_GetSide(s32);
extern "C" void *Lineup_GetPlayerInRow(s32, s16);
extern "C" void Player_SetRecordTeam(void *, u8);
extern "C" u8 Match_GetUniformKind(s32);
extern "C" void fn_1_77A10(void *, u8);
extern "C" u8 Lineup_GetSubstituteCount(s32);
#pragma push
#pragma dont_inline off
static inline void setName29C0C8(s32 name) {
    *(s32 *)&((MatchTeam *)Match_GetSide(1))->arrangeTeam = name;
}
#pragma cplusplus on
/* one cell of the grid of players */
struct Cell29BB70 {
    virtual void vf08(s32); virtual void vf0C(); virtual void vf10(s32); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C();
    virtual void vf40(); virtual void vf44(void *); virtual void vf48(); virtual void vf4C(s32, s32, s32);
};
extern "C" void *PlayerTable_GetById(u16);
extern "C" void *Roster_GetTeamSlot(u8, s16);
extern "C" u8 PackedPlayer_GetMainPosition(void *);
extern "C" void Player_Unpack(void *, void *);
extern "C" void Player_ReadRosterEntry(void *, void *);
extern "C" void *Player_Copy(void *, void *);
#define CELL_29BB70(i) ((Cell29BB70 *)self->grid[i])
/* Fills the grid with the players of a list: a team (1 to 30), a page of the free ones or a page of the ones made in the game. */
extern "C" void PracticePitcherMenu_FillPitchers(Screen2980 *self, s32 team, s32 line) {
    u8 *made[90];
    s32 m;
    s32 all;
    s32 at;
    u8 (*cards)[0xE4];
    s32 k;
    s32 j;
    s32 from;
    cards = (u8 (*)[0xE4])self->cards;
    ((PracticePitcherMenu *)self)->count = 0;
    for (s32 i = 0; i < 40; i++) {
        CELL_29BB70(i)->vf10(0);
        self->players[i] = 0;
        memset(self->cards[i], 0, 0xE4);
        Player_SetSavedNameLetter(self->cards[i], 0, 0xFFFF);
    }
    if (team >= 1 && team <= 30) {
        for (from = Roster_CountTeamPlayers(team), j = 0; j < from; j++) {
            if (((PracticePitcherMenu *)self)->count < 40) {
                void *name = PlayerTable_GetById(Roster_GetTeamPlayerIdAt(team, j));
                void *skill = Roster_GetTeamSlot(team, j);
                if (PackedPlayer_GetMainPosition(name) == 1) {
                    Player_Unpack(self->cards[((PracticePitcherMenu *)self)->count], name);
                    Player_ReadRosterEntry(self->cards[((PracticePitcherMenu *)self)->count], skill);
                    ((PracticePitcherMenu *)self)->unk3C64[((PracticePitcherMenu *)self)->count] = self->cards[((PracticePitcherMenu *)self)->count];
                    CELL_29BB70(((PracticePitcherMenu *)self)->count)->vf10(1);
                    CELL_29BB70(((PracticePitcherMenu *)self)->count)->vf44(((PracticePitcherMenu *)self)->unk3C64[((PracticePitcherMenu *)self)->count]);
                    ((PracticePitcherMenu *)self)->count++;
                }
            }
        }
        ListCursor_SetCount((u8 *)((PracticePitcherMenu *)self)->menus[0], ((PracticePitcherMenu *)self)->count);
    } else if (team >= 0x9C && team <= 0x9F) {
        all = Roster_CountTeamPlayers(0);
        for (from = (team - 0x9C) * 40, k = 0; k < 40; k++, from++) {
            if (from < all) {
                void *name = PlayerTable_GetById(Roster_GetTeamPlayerIdAt(0, from));
                void *skill = Roster_GetTeamSlot(0, from);
                if (PackedPlayer_GetMainPosition(name) == 1) {
                    Player_Unpack(self->cards[((PracticePitcherMenu *)self)->count], name);
                    Player_ReadRosterEntry(self->cards[((PracticePitcherMenu *)self)->count], skill);
                    ((PracticePitcherMenu *)self)->unk3C64[((PracticePitcherMenu *)self)->count] = self->cards[((PracticePitcherMenu *)self)->count];
                    CELL_29BB70(((PracticePitcherMenu *)self)->count)->vf10(1);
                    CELL_29BB70(((PracticePitcherMenu *)self)->count)->vf44(((PracticePitcherMenu *)self)->unk3C64[((PracticePitcherMenu *)self)->count]);
                    ((PracticePitcherMenu *)self)->count += 1;
                }
            }
        }
        ListCursor_SetCount((u8 *)((PracticePitcherMenu *)self)->menus[0], ((PracticePitcherMenu *)self)->count);
    } else if (team >= 0xA6 && team <= 0xAA) {
        j = team - 0xA6;
        for (s32 l = 0; l < 200; l++) {
            if (l % 40 < 18) {
                made[l % 40 + l / 40 * 18] = (u8 *)&((MatchState *)gMatch)->loaded[l];
            }
        }
        for (m = 0; m < 40; m++) {
            at = j * 40 + m;
            if (at < 90) {
                u8 card[0xE4];
                Player_CreateCopy(card, made[(u32)at]);
                if (Player_IsUsed(card) == 0) {
                    Player_SetSavedNameLetter(cards[m], 0, 0xFFFF);
                    self->players[m] = 0;
                    CELL_29BB70(m)->vf4C(0, 15, 6);
                } else {
                    Player_Copy(cards[m], card);
                    self->players[m] = cards[m];
                    CELL_29BB70(m)->vf44(((PracticePitcherMenu *)self)->cards[m]);
                }
                CELL_29BB70(m)->vf10(1);
                ((PracticePitcherMenu *)self)->count++;
                Player_Destroy(card, -1);
            }
        }
        ListCursor_SetCount((u8 *)((PracticePitcherMenu *)self)->menus[0], ((PracticePitcherMenu *)self)->count);
    }
    if (ListCursor_GetCount((u8 *)((PracticePitcherMenu *)self)->menus[0]) > 24) {
        ListCursor_SetScrollByLine(self->menus[0], 1);
        if (((PracticePitcherMenu *)self)->scrollBar != 0) {
            ScrollBar_SetCount(((PracticePitcherMenu *)self)->scrollBar, ListCursor_CountRows(self->menus[0], 0));
            ScrollBar_SetPosition(((PracticePitcherMenu *)self)->scrollBar, ListCursor_GetFirstRow(self->menus[0]) + ListCursor_GetVisibleRows(self->menus[0]) - 1, 0);
        }
    } else {
        ListCursor_SetScrollByLine(self->menus[0], 0);
        if (((PracticePitcherMenu *)self)->scrollBar != 0) {
            ScrollBar_SetCount(((PracticePitcherMenu *)self)->scrollBar, ListCursor_CountRows(self->menus[0], 0));
        }
    }
    ListCursor_SetIndex(self->menus[0], line);
}
#pragma cplusplus reset

/* Writes the choice into the settings of the practice: the player, his position and the marks of a made-up one. */
extern "C" void PracticePitcherMenu_ApplyChoice(Screen2980 *self) {
    void *card = ((Batter29C0C8 *)Lineup_FindPlayerByPosition(1, 1))->card;
    u8 *set = Match_GetPracticeSettings();
    s32 i;
    u8 number;
    if (set[0xA] != 0) {
        Mark29C0C8 mark;
        Player_SetThrowingHand(card, 0);
        Player_SetPitchingForm(card, 0);
        Player_SetPitchSpeed(card, 150);
        Player_SetControl(card, 200);
        Player_SetStamina(card, 200);
        PitchSlot_SetType((u8 *)&mark, 1);
        PitchSlot_SetLevel((u8 *)&mark, 1);
        Player_SetPitchSlot((u8 *)card, 1, mark);
        PitchSlot_SetType((u8 *)&mark, 3);
        PitchSlot_SetLevel((u8 *)&mark, 4);
        Player_SetPitchSlot((u8 *)card, 2, mark);
        PitchSlot_SetType((u8 *)&mark, 6);
        PitchSlot_SetLevel((u8 *)&mark, 4);
        Player_SetPitchSlot((u8 *)card, 3, mark);
        PitchSlot_SetType((u8 *)&mark, 12);
        PitchSlot_SetLevel((u8 *)&mark, 4);
        Player_SetPitchSlot((u8 *)card, 4, mark);
        PitchSlot_SetType((u8 *)&mark, 20);
        PitchSlot_SetLevel((u8 *)&mark, 4);
        Player_SetPitchSlot((u8 *)card, 5, mark);
        PitchSlot_SetType((u8 *)&mark, 23);
        PitchSlot_SetLevel((u8 *)&mark, 4);
        Player_SetPitchSlot((u8 *)card, 6, mark);
        PitchSlot_SetType((u8 *)&mark, 2);
        PitchSlot_SetLevel((u8 *)&mark, 2);
        Player_SetPitchSlot((u8 *)card, 7, mark);
        number = 0;
        if (Team_IsArrange(((MatchTeam *)Match_GetSide(1))->team) != 0) {
            setName29C0C8(Arrange_GetTeam(((MatchTeam *)Match_GetSide(1))->team) + 0x42);
        } else {
            setName29C0C8(0);
        }
    } else {
        void *player = self->players[ListCursor_GetIndex(self->menus[0])];
        memcpy(card, player, 0xE4);
        if (self->team < 31) {
            number = self->team;
        } else if (self->team >= 0x9C && self->team < 0xA0) {
            number = 0;
        } else if (self->team >= 0xA6 && self->team < 0xAB) {
            number = Player_GetRecordTeam(player);
        } else {
            number = 0;
        }
        setName29C0C8(0);
    }
    for (i = 0; i < Lineup_GetSubstituteCount(1); i++) {
        Batter29C0C8 *batter = (Batter29C0C8 *)Lineup_GetPlayerInRow(1, i);
        batter->at = batter->order = ListCursor_GetIndex(self->menus[1]);
        Player_SetRecordTeam(batter->card, number);
        fn_1_77A10(batter->card, Match_GetUniformKind(1));
    }
    for (i = 0; i < Lineup_GetSubstituteCount(0); i++) {
        Batter29C0C8 *batter = (Batter29C0C8 *)Lineup_GetPlayerInRow(0, i);
        batter->at = batter->order = 0;
        fn_1_77A10(batter->card, Match_GetUniformKind(0));
    }
    if (set[0xA] != 0) {
        set[8] = lbl_1_data_6E830[ListCursor_GetIndex(self->menus[2])][Player_GetThrowingHand(card)];
        set[9] = 0;
        if ((s8)set[8] == 9) {
            ((GameState *)gGameState)->players = 1;
        } else {
            ((GameState *)gGameState)->players = 0;
        }
    } else {
        set[8] = 1;
        set[9] = lbl_1_data_6E830[ListCursor_GetIndex(self->menus[2])][Player_GetThrowingHand(card)];
        if ((s8)set[9] == 9) {
            ((GameState *)gGameState)->players = 1;
        } else {
            ((GameState *)gGameState)->players = 0;
        }
    }
    set[1] = ListCursor_GetIndex(self->menus[0]);
    set[0] = ListCursor_GetIndex(self->menus[2]);
    set[4] = ListCursor_GetIndex(self->menus[1]);
    *(s16 *)(set + 2) = self->team;
}
#pragma pop
#pragma cplusplus reset

extern void Pitch_CopySlot(void *, void *);
/* Writes a pitch type and break level into one of a player's twelve pitch slots. */
void Player_SetPitchSlot(u8 *arg0, u32 arg1, Mark29C0C8 mark) {
    if (arg1 > 0xC) {
        arg1 = 0xC;
    }
    Pitch_CopySlot((u8 *)(arg1 + (u32)arg0) + 0xA8, &mark);
}

extern void Screen_EndSheet(void *);
extern void Screen_ForgetChild(void *, void *);
extern void Screen_GoToNextScene(void *);
extern void Screen_Resume(void *);
extern void Screen_RunState(void *);
extern void Screen_Suspend(void *);
extern void Screen_UpdateReturn(void *);
extern void Screen_UpdateSheet(void *);
extern void Screen_WaitFiles(void *);
void *lbl_1_data_6E874[55] = {
    0, 0, (void *)PracticePitcherMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)fn_1_E4D1C, (void *)PracticePitcherMenu_Init, (void *)Screen_AreFilesReady,
    (void *)PracticePitcherMenu_LoadFiles, (void *)Screen_WaitFiles, (void *)Screen_StartBuild,
    (void *)PracticePitcherMenu_BuildStep, (void *)Screen_UpdateEnter, (void *)PracticePitcherMenu_Update,
    (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)PracticePitcherMenu_UpdateControllerJoin,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)PracticePitcherMenu_OnOpen,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)PracticePitcherMenu_OnClose, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut,
    (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack,
    (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C,
    (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts
};
