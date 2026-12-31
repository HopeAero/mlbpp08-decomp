/* Functions from 0x0027F380 to 0x002C474C of ovl_main, found by decomp-toolkit. */
#include "common.h"
typedef struct MSortState { u32 i; u32 j; u32 k; u32 n; u8 *a; u8 *b; } MSortState;
extern MSortState I296;
#define MS_I (I296.i)
#define MS_J (I296.j)
#define MS_K (I296.k)
#define MS_N (I296.n)
#define MS_A (I296.a)
#define MS_B (I296.b)
extern void *memcpy(void *, const void *, unsigned long);
typedef struct { s32 a; s32 b; } Fn2C39ACE;
typedef struct {
    u8 pad0[0x200];
    s32 count;
    s32 units;
    u8 pad1[4];
    u8 list[0x714];
    Fn2C39ACE tbl[200];
} Fn2C39ACS;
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
extern void *Player_Destroy(void *, s32);
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) FQuat2AB260;
#pragma cplusplus on
extern "C" int Screen_SetState(void *, s32);
class VObj2A50DC {
public:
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
    virtual void vfC8(); virtual void vfCC(); virtual void *vfD0();
};
extern "C" void MenuScreen_Init(void *);
extern "C" void fn_1_10C98(void *, s32);
#pragma cplusplus reset
extern void ListCursor_SetIndex(void *, s32);
extern void PlayerSheet_ShowPlayer(void *, void *);
void Match_SetOptionPreset(int, int);
static inline void h2A0138(int a, u8 *p) {
    Match_SetOptionPreset(a, p[0xE]);
}
extern f32 Pane_GetY(void *);
extern s32 ListCursor_GetFirstRow(void *);
extern s32 PlayerPlate_GetHeight(void);
extern u8 *gMiniMatch;
extern void Memory_Free(void *);
extern void *Heap_Alloc(void *, s32, s32);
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
    memset(gMiniMatch + 0x1C4, 0, 4);
    memset(gMiniMatch + 0x1C8, 0, 0x16);
    memset(gMiniMatch + 0x1DE, 0, 1);
    memset(gMiniMatch + 0x1DF, 0, 0x1A);
    memset(gMiniMatch + 0x1FC, 0, 0x2C4);
    memset(gMiniMatch + 0x4C0, 0, 0x3F0);
    memset(gMiniMatch + 0x8B0, 0, 0x1C0);
    memset(gMiniMatch + 0xA70, 0, 0x230);
    memset(gMiniMatch + 0xCA0, 0, 2);
}
#pragma pop
extern void Pane_Create(void *);
#pragma cplusplus on
extern "C" void Pane_Destroy(void *, s32);
#pragma cplusplus reset
extern void Pane_SetY(void *, f32);
extern s32 Picture_Load(void *, s32, s32);
extern void MenuScreen_Build(void *);
extern void *Scene_GetManager(void);
extern void LoadingSign_Show(s32);
extern u8 *gGameState;
extern s32 Engine_GetPad(void);
#pragma cplusplus on
struct VObjF {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C();
    virtual s32 vf40(s32 arg);
    virtual void vf44();
    virtual s32 vf48(s32 arg);
};
extern "C" {
VObjF *PadManager_GetMergedPad(s32, s32);
}
#pragma cplusplus reset
#pragma cplusplus on
struct VDelObj {
    virtual void vf08(s32 arg);
    virtual void vf0C();
    virtual void vf10(s32 arg);
};
#pragma cplusplus reset
extern void *Engine_GetSound(void);
extern void Sound_PlayMusic(void *, s32, s32);
extern void fn_1_E4D1C(void *);
extern void *Memory_NewInHeap(s32, s32);
extern void *Task_Start(void *, void *, s32);
extern void Memory_Delete(void *);
extern void MenuScreen_Destroy(void *, int);
extern s32 ListCursor_GetIndex(void *);
extern void PracticePitcherMenu_RefreshPitchIcons(void *, s32);
extern s32 ListCursor_GetCount(void *);
extern s32 ListCursor_GetVisibleRows(void *);
extern void ScrollBar_SetPosition(void *, s32, s32);
extern void PlayerCard_SetPlayer(void *, s32);
extern void Screen_AddHelpItem(void *, s32);
extern void Screen_AddHelpButtonPicture(void *, s32, s32);
extern void Screen_AddHelpButton(void *, s32, s32);

extern void MenuScreen_Create(void *);

typedef struct Unk28FA58Elem {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3[0x41];
    u8 unk44;
    u8 unk45[0x2B];
} Unk28FA58Elem;

typedef struct Unk28FA58 {
    u8 unk0[0x10];
    u8 unk10;
    u8 unk11[0x89F];
    Unk28FA58Elem unk8B0[4];
} Unk28FA58;

#define GAME_EAD8 ((Unk28FA58 *)gMiniMatch)

extern u8 Player_GetThrowingHand(void *);
extern u8 *gMatch;
static inline s32 fn_1_290D50_ok(s32 i) {
    if (gMatch[i * 0x18 + 0x1DF38] == 0xFF) return 1;
    if (gMiniMatch[i * 0x70 + 0x8B0] != 0) return 1;
    if (gMiniMatch[i * 0x70 + 0x8B1] >= 2) return 1;
    return 0;
}
void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);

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

extern void Pane_SetPosXY(void *, f32, f32);
extern void Pane_SetRectTransformed(void *, s32);
extern void Pane_SetClipping(void *, s32);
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
#pragma cplusplus on
extern "C" void Screen_AttachNode(void *, void *);

#pragma cplusplus reset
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
extern "C" void *Engine_GetSound(void);
extern "C" void Sound_PlayEffect(void *, s32);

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
typedef struct { u8 player; u8 pad[0x17]; } BaseSlot;
typedef struct { u8 pad[0x19F38]; BaseSlot slot[4]; } BaseSlotOwner;
static inline BaseSlot *getBaseSlot(s32 base) {
    return &((BaseSlotOwner *)gMatch)->slot[base];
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
typedef struct V3_292000 { f32 x, y, z; } V3_292000;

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

void Scene_SetFiles(void *, void *, s32);

void Screen_UpdateLeave(void);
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
extern s32 SlideGroup_IsOver(void *);
extern void CursorFrame_SetStill(void *, s32);
extern void ScrollBar_Show(void *, s32);
extern void TeamPicker_Show(void *, s32);
extern void SlideGroup_Start(void *, void *, s32, s32, s32, s32);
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
extern void *Picture_Create(void *);
extern void *Picture_Destroy(void *, s32);
extern void *Player_Create(void *);
extern void *ListCursor_Create(void *);
extern void *ListCursor_Destroy(void *, s32);
extern void *SlideGroup_Create(void *);
extern void *Quad_Create(void *);
extern void Match_UseLoadedTeams(void);
extern void ListCursor_SetOrientation(void *, s32);
extern void fn_1_8216C(void *, s32);
extern void ListCursor_SetColumns(void *, s32);
extern void ListCursor_SetVisibleColumns(void *, s32);
extern void ListCursor_SetVisibleRows(void *, s32);
extern void PitchSlot_SetType(void *, s32);
extern void PitchSlot_SetLevel(void *, s32);
extern void *lbl_1_data_6E874[];
/* Files this screen loads (0 ends the list). */
const u32 lbl_1_rodata_23758[15] = { 0x1f, 0x647, 0x495, 0x687, 0xbdd, 0x134, 0x689, 0x29f, 0x7bf, 0x687, 0xbdd, 0x219, 0x1084, 0xd96, 0x0 };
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
extern "C" void MenuScreen_Create(void *);
extern "C" void Pane_Create(void *);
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
    PitchSlot_SetType(&self->marks[0], 1);
    PitchSlot_SetLevel(&self->marks[0], 3);
    PitchSlot_SetType(&self->marks[1], 3);
    PitchSlot_SetLevel(&self->marks[1], 3);
    PitchSlot_SetType(&self->marks[2], 6);
    PitchSlot_SetLevel(&self->marks[2], 3);
    PitchSlot_SetType(&self->marks[3], 12);
    PitchSlot_SetLevel(&self->marks[3], 3);
    PitchSlot_SetType(&self->marks[4], 20);
    PitchSlot_SetLevel(&self->marks[4], 3);
    PitchSlot_SetType(&self->marks[5], 23);
    PitchSlot_SetLevel(&self->marks[5], 3);
    for (i = 6; i < 12; i++) {
        PitchSlot_SetType(&self->marks[i], 0);
        PitchSlot_SetLevel(&self->marks[i], 0);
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
extern "C" void Quad_Destroy(void *, s32);
extern "C" void SlideGroup_Destroy(void *, s32);
extern "C" void Screen_DetachNode(void *);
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
extern "C" f32 Node_GetAlpha(void *);
extern "C" void Node_SetAlphaTree(void *, f32);
extern "C" void ControllerPrompt_Show(void *, s32, s32, s32, s32);
extern "C" void Sound_Post(s32);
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
            if (MergedPad_IsGcPadConnected(PadManager_GetMergedPad(Engine_GetPad(), 1)) != 0 && PadManager_GetGcPad(Engine_GetPad(), 1)->vf14(6) != 0) {
                self->answer = 3;
            } else {
                switch (MergedPad_GetDeviceKind(PadManager_GetMergedPad(Engine_GetPad(), 1))) {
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
    (*(VDelObj **)((u8 *)arg0 + ((s32)*(s16 *)((u8 *)arg0 + 0x62F0) << 2) + 0x61EC))->vf10(1);
}

#pragma cplusplus on
/* Hides all cursors and top panels when leaving the batting practice pitcher screen. */
extern "C" void PracticePitcherMenu_OnClose(u8 *arg0) {
    u8 *p = arg0;
    s32 i;
    for (i = 0; i < 3; i++, p += 4) {
        (*(VDelObj **)(p + 0x61EC))->vf10(0);
    }
    (*(VDelObj **)(arg0 + 0x61FC))->vf10(0);
    (*(VDelObj **)(arg0 + 0x3B9C))->vf10(0);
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
        if (arg0[0x62F8] != 0) {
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
extern "C" void Screen_AddTitle(void *, s32, s32);
extern "C" void *Screen_GetLayer(void *, s32);
extern "C" void Pane_SetRoot(void *, s32);
extern "C" void *Screen_CreatePanel(void *, s32);
extern "C" s16 *Layout_GetPlace(s32, s32);
extern "C" void *TeamPicker_CreateIn(void *, void *, s32);
extern "C" s32 Team_GetByListPlace(s32);
extern "C" void TeamPicker_AddTeam(void *, s32, s32, s32);
extern "C" void TeamPicker_Add(void *, s32, s32, s32, s32, s32, s32);
extern "C" void TeamPicker_SetTeam(void *, s32);
extern "C" void Math_ClearVec4(void *);
extern "C" void TeamPicker_SetPos(void *, void *);
extern "C" s32 PlayerPlate_GetWidth(void);
extern "C" void *Math_SetRect(void *, f32, f32, f32, f32);
extern "C" void Pane_SetTreeRect(void *, void *);
extern "C" void *PlayerPlate_New(void *, s32);
extern "C" void Pane_SetX(void *, f32);
extern "C" s32 TeamPicker_GetTeam(void *);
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
extern "C" void *fn_1_10D1C(void *);
extern "C" void ScrollBar_SetPosX(void *, f32);
extern "C" void ScrollBar_SetPosY(void *, f32);
extern "C" void *CursorFrame_New(void *, s32);
extern "C" void CursorFrame_SetSizeKind(void *, s32);
extern "C" void *PlayerCard_CreateIn(void *, void *, s32, s32, s32);
extern "C" void *PlayerCard_GetNode(void *);
extern "C" void PlayerCard_SetPos(void *, f32, f32);
extern "C" void PlayerCard_SetSide(void *, s32);
extern "C" void PracticePitcherMenu_UpdatePlayerCard(u8 *);
extern "C" void PlayerCard_SetInputLocked(void *, s32);
extern "C" void *SurfBuilder_Create(s32);
extern "C" void SurfBuilder_AddFromFile(void *, s32, s32);
extern "C" void *SurfBuilder_Build(void *, s32);
extern "C" void Picture_SetData(void *, void *);
extern "C" void *FormIcon_New(void *, void *);
extern "C" void FormIcon_SetForm(void *, u8);
extern "C" void *Button_Create(void *, void *);
extern "C" void Button_SetPicture(void *, s32, u32);
extern "C" void Picture_SetAutoPos(void *, s32);
extern "C" u32 FileData_LoadPalette(int, u32);
extern "C" void SlideGroup_Add(void *, void *);
extern "C" void PlayerCard_SetVisible(void *arg0, s32 arg1);
extern "C" void *Engine_GetRootNode(void);
extern "C" s32 Layout_GetHeight(void);
extern "C" s32 Layout_GetWidth(void);
extern "C" void Quad_SetRect(void *, void *);
extern "C" void *Math_SetFourFloats(void *, f32, f32, f32, f32);
extern "C" void Quad_SetCornerColor(void *, s32, void *);
extern "C" void *ControllerPrompt_New(void *);
extern "C" s32 Input_GetControllerType(s32);
extern "C" s32 Match_GetTeam(s32);
extern "C" void *TeamCell_Create(void *, s32, s32);
extern "C" s32 Team_IsArrange(s32);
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
    Screen_AddTitle(self, 0x495, 0x400BAF44);
    Screen_AttachNode(self + 0x2CC0, Screen_GetLayer(self, 3));
    Pane_SetRoot(self + 0x2CC0, 0);
    *(void **)(self + 0x61FC) = Screen_CreatePanel(self + 0x2CC0, 0);
    (*(Panel298F54 **)(self + 0x61FC))->vf3C(339.0f, 83.0f);
    Pane_SetRoot(*(void **)(self + 0x61FC), 0);
    pos = Layout_GetPlace(0x495, 0x400BAE0C);
    Pane_SetPosXY(*(void **)(self + 0x61FC), pos[0], pos[1]);
    *(void **)(self + 0x61F8) = TeamPicker_CreateIn(self, self + 0x2CC0, 15);
    for (s32 i = 1; i <= 30; i++) {
        if (1 <= i && i <= 14) {
            int team = i;
            if (1 <= team && team <= 5)
                TeamPicker_AddTeam(*(void **)(self + 0x61F8), 0, 0, Team_GetByListPlace(team));
            else if (6 <= team && team <= 10)
                TeamPicker_AddTeam(*(void **)(self + 0x61F8), 0, 1, Team_GetByListPlace(team));
            else if (11 <= team && team <= 14)
                TeamPicker_AddTeam(*(void **)(self + 0x61F8), 0, 2, Team_GetByListPlace(team));
        } else if (15 <= i && i <= 30) {
            int team = i;
            if (15 <= team && team <= 19)
                TeamPicker_AddTeam(*(void **)(self + 0x61F8), 1, 0, Team_GetByListPlace(team));
            else if (20 <= team && team <= 25)
                TeamPicker_AddTeam(*(void **)(self + 0x61F8), 1, 1, Team_GetByListPlace(team));
            else if (26 <= team && team <= 30)
                TeamPicker_AddTeam(*(void **)(self + 0x61F8), 1, 2, Team_GetByListPlace(team));
        }
    }
    TeamPicker_Add(*(void **)(self + 0x61F8), 156, 1, 2, 2, 0, 0);
    for (s32 i = 166; i <= 168; i++) {
        TeamPicker_Add(*(void **)(self + 0x61F8), i, 2, 2, 2, 0, 0);
    }
    p = Match_GetPracticeSettings();
    *(s32 *)(self + 0x62EC) = *(s16 *)(p + 2);
    TeamPicker_SetTeam(*(void **)(self + 0x61F8), *(s16 *)(p + 2));
    pos = Layout_GetPlace(0x495, 0x400BAE08);
    Math_ClearVec4(&v);
    v.x = pos[0];
    v.y = pos[1];
    TeamPicker_SetPos(*(void **)(self + 0x61F8), &v);

    pos = Layout_GetPlace(0x495, lbl_1_data_6E6F0[0]);
    x = pos[0];
    y = pos[1];
    dx = Layout_GetPlace(0x495, lbl_1_data_6E6F0[1])[0] - x;
    dy = Layout_GetPlace(0x495, lbl_1_data_6E6F0[2])[1] - y;
    *(f32 *)(self + 0x62A8) = x;
    *(f32 *)(self + 0x62B4) = y;
    *(f32 *)(self + 0x62C0) = dx;
    *(f32 *)(self + 0x62CC) = dy;

    Screen_AttachNode(self + 0x2A20, Screen_GetLayer(self, 3));
    Pane_SetRoot(self + 0x2A20, 0);
    *(void **)(self + 0x3B98) = Screen_CreatePanel(self + 0x2A20, 0);
    Pane_SetRoot(*(void **)(self + 0x3B98), 0);
    pos = Layout_GetPlace(0x495, 0x400BADFC);
    Pane_SetPosXY(*(void **)(self + 0x3B98), pos[0], pos[1]);
    (*(Panel298F54 **)(self + 0x3B98))->vf3C(339.0f, 245.0f);
    Screen_AttachNode(self + 0x2940, *(void **)(self + 0x3B98));
    Pane_SetRoot(self + 0x2940, 0);
    Pane_SetClipping(self + 0x2940, 1);
    Pane_SetRectTransformed(self + 0x2940, 1);
    Pane_SetTreeRect(self + 0x2940, Math_SetRect(&bounds, x, y,
        x + (2.0f * dx) + (s16)PlayerPlate_GetWidth(),
        y + (7.0f * dy) + (s16)PlayerPlate_GetHeight()));
    Screen_AttachNode(self + 0x2B00, self + 0x2940);
    Pane_SetRoot(self + 0x2B00, 0);
    for (i = 0; i < 40; ++i) {
        ((Layout298F54A *)self)->grid[i] = PlayerPlate_New(self + 0x2B00, 1);
        Pane_SetRoot(((Layout298F54A *)self)->grid[i], 0);
        Pane_SetX(((Layout298F54A *)self)->grid[i], x + (dx * (i % 3)));
        Pane_SetY(((Layout298F54A *)self)->grid[i], y + (dy * (i / 3)));
        ((VDelObj *)((Layout298F54A *)self)->grid[i])->vf10(0);
    }
    PracticePitcherMenu_FillPitchers((struct Screen2980 *)self, TeamPicker_GetTeam(*(void **)(self + 0x61F8)), 0);
    ListCursor_SetOrientation(self + 0x60A8, 1);
    fn_1_8216C(self + 0x60A8, 0);
    ListCursor_SetCount(self + 0x60A8, *(s32 *)(self + 0x6248));
    ListCursor_SetColumns(self + 0x60A8, 3);
    ListCursor_SetVisibleColumns(self + 0x60A8, 3);
    ListCursor_SetVisibleRows(self + 0x60A8, 8);
    if (ListCursor_GetCount(self + 0x60A8) > 24) {
        ListCursor_SetScrollByLine(self + 0x60A8, 1);
    }
    ListCursor_SetIndex(self + 0x60A8, 0);
    *(void **)(self + 0x3BC0) = ScrollBar_Add(self, *(void **)(self + 0x3B98), ListCursor_CountRows(self + 0x60A8, 0), 8,
        0, (s16)PlayerPlate_GetHeight() * 8, 0, 0, 0.125f);
    Pane_SetRoot(fn_1_10D1C(*(void **)(self + 0x3BC0)), 0);
    pos = Layout_GetPlace(0x495, lbl_1_data_6E6F0[1]);
    ScrollBar_SetPosX(*(void **)(self + 0x3BC0), 5.0f + (pos[0] + dx + (s16)PlayerPlate_GetWidth()));
    ScrollBar_SetPosY(*(void **)(self + 0x3BC0), pos[1]);
    if (ListCursor_GetCount(self + 0x60A8) > 24) {
        ScrollBar_SetPosition(*(void **)(self + 0x3BC0), ListCursor_GetFirstRow(self + 0x60A8) + ListCursor_GetVisibleRows(self + 0x60A8) - 1, 0);
    }
    *(void **)(self + 0x61EC) = CursorFrame_New(*(void **)(self + 0x3B98), 0);
    CursorFrame_SetSizeKind(*(void **)(self + 0x61EC), 1);
    Pane_SetRoot(*(void **)(self + 0x61EC), 0);
    (*(VDelObj **)(self + 0x61EC))->vf10(0);
    Pane_SetPosXY(*(void **)(self + 0x61EC), x, y);

    *(void **)(self + 0x60A4) = PlayerCard_CreateIn(self, Screen_GetLayer(self, 2), 0, 0, 0);
    Pane_SetRoot(PlayerCard_GetNode(*(void **)(self + 0x60A4)), 0);
    pos = Layout_GetPlace(0x495, 0x400BADF0);
    PlayerCard_SetPos(*(void **)(self + 0x60A4), pos[0], pos[1]);
    PlayerCard_SetSide(*(void **)(self + 0x60A4), 0);
    PracticePitcherMenu_UpdatePlayerCard(self);
    if (!self[0x62F8])
        PlayerCard_SetInputLocked(*(void **)(self + 0x60A4), 1);

    Screen_AttachNode(self + 0x2BE0, Screen_GetLayer(self, 10));
    Pane_SetRoot(self + 0x2BE0, 0);
    *(void **)(self + 0x3B9C) = Screen_CreatePanel(self + 0x2BE0, 0);
    Pane_SetRoot(*(void **)(self + 0x3B9C), 0);
    pos = Layout_GetPlace(0x495, 0x400BAE00);
    Pane_SetPosXY(*(void **)(self + 0x3B9C), pos[0], pos[1]);
    (*(Panel298F54 **)(self + 0x3B9C))->vf3C(339.0f, 83.0f);
    *(void **)(self + 0x3BA4) = SurfBuilder_Create(64);
    for (i = 0; i < 5; i++) {
        SurfBuilder_AddFromFile(*(void **)(self + 0x3BA4), 0x495, rowIds298F54_6E6FC[i]);
    }
    Screen_AttachNode(self + 0x2E80, *(void **)(self + 0x3B9C));
    Pane_SetRoot(self + 0x2E80, 0);
    Picture_SetData(self + 0x2E80, SurfBuilder_Build(*(void **)(self + 0x3BA4), 1));
    f32 rowX, rowY, step, stepY;
    pos = Layout_GetPlace(0x495, 0x40044D20);
    rowX = pos[0];
    rowY = pos[1];
    pos = Layout_GetPlace(0x495, 0x40044D24);
    step = pos[0] - rowX;
    stepY = pos[1] - rowY;
    for (i = 0; i < 5; i++) {
        ((Layout298F54A *)self)->row[i] = FormIcon_New(*(void **)(self + 0x3B9C), self);
        Pane_SetRoot(((Layout298F54A *)self)->row[i], 0);
        Pane_SetX(((Layout298F54A *)self)->row[i], rowX + step * i);
        Pane_SetY(((Layout298F54A *)self)->row[i], rowY);
    }
    FormIcon_SetForm(*(void **)(self + 0x3BAC), 0);
    FormIcon_SetForm(*(void **)(self + 0x3BB0), 1);
    FormIcon_SetForm(*(void **)(self + 0x3BB4), 2);
    FormIcon_SetForm(*(void **)(self + 0x3BB8), 3);
    FormIcon_SetForm(*(void **)(self + 0x3BBC), 4);
    *(void **)(self + 0x61F0) = CursorFrame_New(*(void **)(self + 0x3B9C), 0);
    Pane_SetRoot(*(void **)(self + 0x61F0), 0);
    CursorFrame_SetSize(*(void **)(self + 0x61F0), 55.0f, 67.0f);
    pos = Layout_GetPlace(0x495, 0x40099D78);
    *(f32 *)(self + 0x62AC) = 23.0f;
    *(f32 *)(self + 0x62B8) = 8.0f;
    *(f32 *)(self + 0x62C4) = 60.0f;
    *(f32 *)(self + 0x62D0) = 0.0f;
    Pane_SetPosXY(*(void **)(self + 0x61F0), pos[0], pos[1]);
    (*(VDelObj **)(self + 0x61F0))->vf10(0);

    Screen_AttachNode(self + 0x2DA0, Screen_GetLayer(self, 3));
    Pane_SetRoot(self + 0x2DA0, 0);
    *(void **)(self + 0x3BA0) = Screen_CreatePanel(self + 0x2DA0, 0);
    Pane_SetRoot(*(void **)(self + 0x3BA0), 0);
    (*(Panel298F54 **)(self + 0x3BA0))->vf3C(339.0f, 328.0f);
    if (self[0x62F8])
        pos = Layout_GetPlace(0x495, panelIds298F54_6E710[0]);
    else
        pos = Layout_GetPlace(0x495, panelIds298F54_6E710[1]);
    Pane_SetPosXY(*(void **)(self + 0x3BA0), pos[0], pos[1]);
    *(void **)(self + 0x3BA8) = Button_Create(self, *(void **)(self + 0x3BA0));
    Pane_SetRoot(*(void **)(self + 0x3BA8), 0);
    Button_SetPicture(*(void **)(self + 0x3BA8), 0x495, 0x400C4300);
    f32 x1, y1, dx1, dy1;
    f32 x2, y2, dx2, dy2;
    pos = Layout_GetPlace(0x495, 0x400C34F0);
    x1 = pos[0];
    y1 = pos[1];
    dx1 = Layout_GetPlace(0x495, 0x400C34F4)[0] - x1;
    dy1 = Layout_GetPlace(0x495, 0x400C34FC)[1] - y1;
    pos = Layout_GetPlace(0x495, 0x400C34F8);
    x2 = pos[0];
    y2 = pos[1];
    dx2 = Layout_GetPlace(0x495, 0x400C3500)[0] - x2;
    dy2 = Layout_GetPlace(0x495, 0x400C3504)[1] - y2;
    for (i = 0; i < 12; i++) {
        Screen_AttachNode(((Layout298F54A *)self)->items[i], *(void **)(self + 0x3BA0));
        Pane_SetRoot(((Layout298F54A *)self)->items[i], 0);
        Picture_SetAutoPos(((Layout298F54A *)self)->items[i], 0);
        Picture_Load(((Layout298F54A *)self)->items[i], 0x495, lbl_1_data_6E718[29]);
        if (i < 6) {
            Pane_SetX(((Layout298F54A *)self)->items[i], x1 + (dx1 * (order298F54_6E790[0][i] % 3)));
            Pane_SetY(((Layout298F54A *)self)->items[i], y1 + (dy1 * (order298F54_6E790[0][i] / 3)));
        } else {
            Pane_SetX(((Layout298F54A *)self)->items[i], x2 + (dx2 * (order298F54_6E790[1][i - 6] % 3)));
            Pane_SetY(((Layout298F54A *)self)->items[i], y2 + (dy2 * (order298F54_6E790[1][i - 6] / 3)));
        }
    }
    *(u32 *)(self + 0x3B80) = FileData_LoadPalette(0x495, 0x400E5200);
    *(s32 *)(self + 0x3B84) = 1;
    *(void **)(self + 0x3B88) = self + 0x3B80;
    *(u32 *)(self + 0x3B8C) = FileData_LoadPalette(0x495, 0x400E4FE0);
    *(s32 *)(self + 0x3B90) = 1;
    *(void **)(self + 0x3B94) = self + 0x3B8C;
    *(void **)(self + 0x61F4) = CursorFrame_New(*(void **)(self + 0x3BA0), 0);
    Pane_SetRoot(*(void **)(self + 0x61F4), 0);
    CursorFrame_SetSize(*(void **)(self + 0x61F4), 96.0f, 70.0f);
    (*(VDelObj **)(self + 0x61F4))->vf10(0);
    SlideGroup_Add(self + 0x6208, self + 0x2CC0);
    SlideGroup_Add(self + 0x6208, self + 0x2BE0);
    SlideGroup_Add(self + 0x6208, self + 0x2A20);
    SlideGroup_Add(self + 0x6208, self + 0x2DA0);
    if (self[0x62F8]) {
        PracticePitcherMenu_ShowTeamList(self, 1);
        PracticePitcherMenu_ShowConditionPanel(self, 0);
        PracticePitcherMenu_ShowPitchPanel(self, 0);
    } else {
        PracticePitcherMenu_ShowTeamList(self, 0);
        PracticePitcherMenu_ShowConditionPanel(self, 0);
        PracticePitcherMenu_ShowPitchPanel(self, 1);
        PlayerCard_SetVisible(*(void **)(self + 0x60A4), 0);
    }
    for (i = 0; i < 3; i++) {
        if (i != 2) {
            Pane_SetPosXY(((Layout298F54A *)self)->cursors[i],
                ((Layout298F54A *)self)->x[i] + (((Layout298F54A *)self)->dx[i] * ListCursor_GetVisibleColumn(((Layout298F54A *)self)->states[i])),
                ((Layout298F54A *)self)->y[i] + (((Layout298F54A *)self)->dy[i] * ListCursor_GetVisibleRow(((Layout298F54A *)self)->states[i])));
        } else {
            if (ListCursor_GetIndex(((Layout298F54A *)self)->states[i]) <= 2)
                CursorFrame_SetSize(((Layout298F54A *)self)->cursors[i], lbl_1_data_6E820[0], lbl_1_data_6E820[1]);
            else
                CursorFrame_SetSize(((Layout298F54A *)self)->cursors[i], lbl_1_data_6E820[2], lbl_1_data_6E820[3]);
            Pane_SetPosXY(((Layout298F54A *)self)->cursors[i],
                lbl_1_data_6E7A8[ListCursor_GetIndex(((Layout298F54A *)self)->states[i])][0], lbl_1_data_6E7A8[ListCursor_GetIndex(((Layout298F54A *)self)->states[i])][1]);
        }
    }

    Screen_AttachNode(self + 0x6310, Engine_GetRootNode());
    ((VDelObj *)(self + 0x6310))->vf10(0);
    Screen_AttachNode(self + 0x63F0, self + 0x6310);
    Pane_SetRoot(self + 0x63F0, 0);
    Quad_SetRect(self + 0x63F0, Math_SetRect(&rect, 0.0f, 0.0f, Layout_GetWidth(), Layout_GetHeight()));
    Quad_SetCornerColor(self + 0x63F0, 0, Math_SetFourFloats(&c0, 0.0f, 0.0f, 0.0f, 0.75f));
    Quad_SetCornerColor(self + 0x63F0, 1, Math_SetFourFloats(&c1, 0.0f, 0.0f, 0.0f, 0.75f));
    Quad_SetCornerColor(self + 0x63F0, 2, Math_SetFourFloats(&c2, 0.0f, 0.0f, 0.0f, 0.75f));
    Quad_SetCornerColor(self + 0x63F0, 3, Math_SetFourFloats(&c3, 0.0f, 0.0f, 0.0f, 0.75f));
    for (i = 0; i < 2; i++) {
        ((Layout298F54A *)self)->overlay[i] = ControllerPrompt_New(self + 0x6310);
        Pane_SetRoot(((Layout298F54A *)self)->overlay[i], 0);
    }
    ControllerPrompt_Show(*(void **)(self + 0x64F0), 0, Input_GetControllerType(0), 1, 0);
    Input_SetControllerType(1, 5);
    *(void **)(self + 0x6204) = Screen_CreatePanel(Screen_GetLayer(self, 12), 4);
    Pane_SetRoot(*(void **)(self + 0x6204), 0);
    (*(Panel298F54 **)(self + 0x6204))->vf3C(78.0f, 65.0f);
    origin = Layout_GetPlace(0x1084, 0x40000050);
    Pane_SetPosXY(*(void **)(self + 0x6204), origin[0], origin[1]);
    *(void **)(self + 0x6200) = TeamCell_Create(Screen_GetLayer(self, 12), Match_GetTeam(0), 2);
    if (Team_IsArrange(Match_GetTeam(0)))
        (*(VObjF **)(self + 0x6200))->vf40(Arrange_GetTeam(Match_GetTeam(0)));
    pos = Layout_GetPlace(0x687, 0x40068980);
    Pane_SetPosXY(*(void **)(self + 0x6200), origin[0] + pos[0], origin[1] + pos[1]);
    Pane_SetRoot(*(void **)(self + 0x6200), 0);
    PracticePitcherMenu_AddHelpItems(self, *(u32 *)(self + 0x62F4));
    PracticePitcherMenu_RefreshPitchIcons(self, 0);
}
#pragma pop
#pragma cplusplus reset

/* Starts smoothly scrolling the pitcher grid to keep the highlighted row visible. */
extern "C" void PracticePitcherMenu_StartGridScroll(u8 *arg0, f32 arg1) {
    if (*(s16 *)(arg0 + 0x62F0) == 0) {
        f32 f = Pane_GetY(arg0 + 0x2B00);
        s32 i = ListCursor_GetFirstRow(arg0 + 0x60A8);
        *(f32 *)(arg0 + 0x62D8) = -(*(f32 *)(arg0 + 0x62CC) * i);
        *(u8 *)(arg0 + 0x62E0) = 1;
        *(f32 *)(arg0 + 0x62DC) = arg1 * (*(f32 *)(arg0 + 0x62D8) - f);
    }
}

/* Updates the pitcher grid scroll bar thumb position. */
extern "C" void PracticePitcherMenu_UpdateScrollBar(u8 *arg0) {
    if (*(s16 *)(arg0 + 0x62F0) == 0) {
        if (ListCursor_GetCount(arg0 + 0x60A8) > 0x18) {
            ScrollBar_SetPosition(*(void **)(arg0 + 0x3BC0), ListCursor_GetFirstRow(arg0 + 0x60A8) + ListCursor_GetVisibleRows(arg0 + 0x60A8) - 1, 0);
        }
    }
}

extern "C" void PlayerCard_SetVisible(void *, s32);
/* Updates the side player card to show the currently highlighted pitcher. */
extern "C" void PracticePitcherMenu_UpdatePlayerCard(u8 *arg0) {
    s32 p;
    if (*(s16 *)(arg0 + 0x62F0) == 0) {
        p = *(s32 *)(arg0 + (ListCursor_GetIndex(arg0 + 0x60A8) << 2) + 0x3C64);
        if (p != 0) {
            PlayerCard_SetVisible(*(void **)(arg0 + 0x60A4), 1);
            PlayerCard_SetPlayer(*(void **)(arg0 + 0x60A4), p);
        } else {
            PlayerCard_SetVisible(*(void **)(arg0 + 0x60A4), 0);
        }
    }
}
#pragma cplusplus on
/* mark of a position: how good a player is there */
struct Mark29A538 { u8 v; };
extern "C" Mark29A538 Player_GetPitchSlot(void *, u8);
extern "C" void Pitch_CopySlot(void *, void *);
extern "C" u8 PitchSlot_GetType(void *);
extern "C" u8 PitchSlot_GetLevel(void *);
extern "C" s8 *Text_GetLanguage(void);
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
        self->slot[0] = 0;
        self->slot[1] = 5;
        self->slot[2] = 4;
        self->slot[3] = 3;
        self->slot[4] = 2;
        self->slot[5] = 1;
        self->slot[6] = 6;
        self->slot[7] = 11;
        self->slot[8] = 10;
        self->slot[9] = 9;
        self->slot[10] = 8;
        self->slot[11] = 7;
    }
    for (j = 0; j < 6; j++) {
        first = &self->shown[self->slot[j]];
        n = self->slot[j + 6];
        second = &self->shown[n];
        if (PitchSlot_GetType(first) != 0 && PitchSlot_GetLevel(first) != 0) {
            if (PitchSlot_GetLevel(first) > 7) {
                PitchSlot_SetLevel(first, 7);
            }
        } else if ((PitchSlot_GetType(first) != 0 && PitchSlot_GetLevel(first) == 0) || (PitchSlot_GetType(first) == 0 && PitchSlot_GetLevel(first) != 0)) {
            PitchSlot_SetType(first, 0);
            PitchSlot_SetLevel(first, 0);
        }
        if (PitchSlot_GetType(second) != 0 && PitchSlot_GetLevel(second) != 0) {
            if (n == 6) {
                if (PitchSlot_GetLevel(second) > 3) {
                    PitchSlot_SetLevel(second, 3);
                }
            } else if (PitchSlot_GetType(first) == 0) {
                PitchSlot_SetType(second, 0);
                PitchSlot_SetLevel(second, 0);
            } else if (PitchSlot_GetLevel(second) > 7) {
                PitchSlot_SetLevel(second, 7);
            }
        } else if ((PitchSlot_GetType(first) != 0 && PitchSlot_GetLevel(first) == 0) || (PitchSlot_GetType(first) == 0 && PitchSlot_GetLevel(first) != 0)) {
            PitchSlot_SetType(second, 0);
            PitchSlot_SetLevel(second, 0);
        }
    }
    for (k = 0; k < 12; k++) {
        cell = &self->shown[self->slot[k]];
        if (PitchSlot_GetType(cell) != 0) {
            if (PitchSlot_GetType(cell) == 1 && *Text_GetLanguage() == 1) {
                Picture_Load(self->items[k], 0x495, lbl_1_data_6E718[29]);
            } else {
                Picture_Load(self->items[k], 0x495, lbl_1_data_6E718[PitchSlot_GetType(cell)]);
            }
            if (k < 6) {
                Picture_SetPalettes(self->items[k], self->colorA);
            } else {
                Picture_SetPalettes(self->items[k], &self->colorB);
            }
            ((VDelObj *)self->items[k])->vf10(1);
        } else {
            ((VDelObj *)self->items[k])->vf10(0);
        }
    }
}
#pragma cplusplus reset

/* Shows or hides the team picker, pitcher grid, and scroll bar. */
extern "C" void PracticePitcherMenu_ShowTeamList(void *arg0, s32 arg1) {
    u8 *p;
    s32 i;
    (*(VDelObj **)((u8 *)arg0 + 0x61FC))->vf10(arg1);
    (*(VDelObj **)((u8 *)arg0 + 0x3B98))->vf10(arg1);
    for (p = (u8 *)arg0, i = 0; i < *(s32 *)((u8 *)arg0 + 0x6248); p += 4, i++) {
        (*(VDelObj **)(p + 0x3BC4))->vf10(arg1);
    }
    ScrollBar_Show(*(void **)((u8 *)arg0 + 0x3BC0), arg1);
    TeamPicker_Show(*(void **)((u8 *)arg0 + 0x61F8), arg1);
}

/* Shows or hides the pitcher condition selection panel and its five condition faces. */
extern "C" void PracticePitcherMenu_ShowConditionPanel(void *arg0, s32 arg1) {
    s32 i;
    (*(VDelObj **)((u8 *)arg0 + 0x3B9C))->vf10(arg1);
    ((VDelObj *)((u8 *)arg0 + 0x2E80))->vf10(arg1);
    for (i = 0; i < 5; i++, arg0 = (u8 *)arg0 + 4) {
        (*(VDelObj **)((u8 *)arg0 + 0x3BAC))->vf10(arg1);
    }
}

/* Shows or hides the pitch-type selection panel and its twelve pitch icons. */
extern "C" void PracticePitcherMenu_ShowPitchPanel(void *arg0, s32 arg1) {
    VDelObj *o;
    s32 i;
    (*(VDelObj **)((u8 *)arg0 + 0x3BA0))->vf10(arg1);
    o = (VDelObj *)((u8 *)arg0 + 0x2F80);
    for (i = 0; i < 12; i++) {
        o->vf10(arg1);
        o = (VDelObj *)((u8 *)o + 0x100);
    }
    (*(VDelObj **)((u8 *)arg0 + 0x3BA8))->vf10(arg1);
}

/* Waits for the team and pitcher panels to finish sliding in before allowing selection. */
extern "C" void PracticePitcherMenu_WaitTeamSlideIn(u8 *arg0) {
    if (SlideGroup_IsOver(arg0 + 0x6208)) {
        *(s32 *)(arg0 + 0x62F4) = 1;
        CursorFrame_SetStill(*(void **)(arg0 + 0x61EC), 0);
    }
}
#pragma cplusplus on
extern "C" void Pane_AddY(void *, f32);
extern "C" s32 TeamPicker_IsMoving(void *);
extern "C" s32 Input_IsGroupLeftPressed(s32);
extern "C" s32 Input_IsGroupRightPressed(s32);
extern "C" s32 Input_IsTeamLeftPressed(s32);
extern "C" s32 Input_IsTeamRightPressed(s32);
extern "C" void TeamPicker_StartPreviousGroup(void *);
extern "C" void TeamPicker_StartNextGroup(void *);
extern "C" void TeamPicker_StartBack(void *);
extern "C" void TeamPicker_StartForward(void *);
extern "C" s32 TeamPicker_GetPreviousGroupTeam(void *);
extern "C" s32 TeamPicker_GetNextGroupTeam(void *);
extern "C" s32 TeamPicker_GetPreviousTeam(void *);
extern "C" s32 TeamPicker_GetNextTeam(void *);
extern "C" s32 Input_IsUpPressed(s32);
extern "C" s32 Input_IsDownPressed(s32);
extern "C" s32 Input_IsDataPressed(s32);
extern "C" void ListCursor_MoveUp(void *);
extern "C" void ListCursor_MoveDown(void *);
extern "C" void ListCursor_MoveLeft(void *);
extern "C" void ListCursor_MoveRight(void *);
extern "C" void *fn_1_E4E08(void *);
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
                    PlayerCard_SetPlayer(self->card, (s32)player);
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
    if (SlideGroup_IsOver(arg0 + 0x6208)) {
        PracticePitcherMenu_ShowConditionPanel(arg0, 1);
        SlideGroup_Start(arg0 + 0x6208, arg0 + 0x2BE0, 1, 2, 0, 5);
        *(s32 *)(arg0 + 0x62F4) = 3;
        arg0[0x62E1] = 1;
    }
}

/* Waits for the condition selection bar to finish sliding in and shows its cursor. */
extern "C" void PracticePitcherMenu_WaitConditionSlideIn(u8 *arg0) {
    if (SlideGroup_IsOver(arg0 + 0x6208)) {
        *(s32 *)(arg0 + 0x62F4) = 4;
        CursorFrame_SetStill(*(void **)(arg0 + 0x61EC), 1);
        (*(VDelObj **)(arg0 + 0x61EC))->vf10(1);
        (*(VDelObj **)(arg0 + 0x61F0))->vf10(1);
    }
}
#pragma cplusplus on
struct V29B3DC { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
extern "C" void *Engine_GetSound(void);
extern "C" void Sound_PlayEffect(void *, s32);
extern "C" void SlideGroup_Start(void *, void *, s32, s32, s32, s32);
extern "C" void CursorFrame_SetStill(void *, s32);
/* Handles choosing the pitcher's condition face or backing out to the pitcher list. */
extern "C" void PracticePitcherMenu_UpdateConditionPick(u8 *p) {
    if (Input_IsRightPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        ListCursor_MoveRight(p + *(s16 *)(p + 0x62F0) * 0x6C + 0x60A8);
        p[0x62F9] = 1;
    } else if (Input_IsLeftPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        ListCursor_MoveLeft(p + *(s16 *)(p + 0x62F0) * 0x6C + 0x60A8);
        p[0x62F9] = 1;
    } else if (Input_IsAcceptPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        *(s16 *)(p + 0x62F0) = 2;
        *(s32 *)(p + 0x62F4) = 5;
        (*(V29B3DC **)(p + 0x61EC))->vf10(0);
        (*(V29B3DC **)(p + 0x61F0))->vf10(0);
        SlideGroup_Start(p + 0x6208, p + 0x2A20, 2, 2, 0, 5);
        SlideGroup_Start(p + 0x6208, p + 0x2BE0, 2, 2, 0, 5);
        p[0x62E1] = 1;
    } else if (Input_IsCancelPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        (*(V29B3DC **)(p + 0x61F0))->vf10(0);
        SlideGroup_Start(p + 0x6208, p + 0x2BE0, 2, 2, 0, 5);
        CursorFrame_SetStill(*(void **)(p + 0x61EC), 0);
        (*(V29B3DC **)(p + 0x61F0))->vf10(0);
        *(s16 *)(p + 0x62F0) = 0;
        *(s32 *)(p + 0x62F4) = 5;
        p[0x62E1] = 1;
    }
}
#pragma cplusplus reset

/* Slides either the team list or the pitch-type panel into view after leaving condition selection. */
extern "C" void PracticePitcherMenu_SwitchFromCondition(u8 *arg0) {
    if (SlideGroup_IsOver(arg0 + 0x6208)) {
        if (*(s16 *)(arg0 + 0x62F0) == 0) {
            *(s32 *)(arg0 + 0x62F4) = 0;
            SlideGroup_Start(arg0 + 0x6208, arg0 + 0x2CC0, 1, 2, 0, 5);
            arg0[0x62E1] = 1;
        } else {
            *(s32 *)(arg0 + 0x62F4) = 6;
            PracticePitcherMenu_ShowPitchPanel(arg0, 1);
            SlideGroup_Start(arg0 + 0x6208, arg0 + 0x2DA0, 1, 2, 0, 5);
            arg0[0x62E1] = 1;
            PracticePitcherMenu_RefreshPitchIcons(arg0, *(s32 *)(arg0 + ListCursor_GetIndex(arg0 + 0x60A8) * 4 + 0x3C64));
        }
    }
}

/* Waits for the pitch-type panel to finish sliding in and shows its cursor. */
extern "C" void PracticePitcherMenu_WaitPitchSlideIn(u8 *arg0) {
    if (SlideGroup_IsOver(arg0 + 0x6208)) {
        *(s32 *)(arg0 + 0x62F4) = 7;
        PracticePitcherMenu_ShowTeamList(arg0, 0);
        (*(VDelObj **)(arg0 + 0x61F4))->vf10(1);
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
                if (MergedPad_IsGcPadConnected(PadManager_GetMergedPad(Engine_GetPad(), 0)) != 0 && PadManager_GetGcPad(Engine_GetPad(), 0)->vf14(6) != 0) {
                    self->answer = 3;
                } else {
                    switch (MergedPad_GetDeviceKind(PadManager_GetMergedPad(Engine_GetPad(), 0))) {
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
    if (SlideGroup_IsOver(arg0 + 0x6208)) {
        PracticePitcherMenu_ShowPitchPanel(arg0, 0);
        *(s32 *)(arg0 + 0x62F4) = 3;
        PracticePitcherMenu_ShowConditionPanel(arg0, 1);
        PracticePitcherMenu_ShowTeamList(arg0, 1);
        SlideGroup_Start(arg0 + 0x6208, arg0 + 0x2BE0, 1, 2, 0, 5);
        SlideGroup_Start(arg0 + 0x6208, arg0 + 0x2A20, 1, 2, 0, 5);
        arg0[0x62E1] = 1;
    }
}
/* mark of a position: how good a player is there */
typedef struct Mark29C0C8 { u8 v; } Mark29C0C8;
#pragma cplusplus on

struct Batter29C0C8 { u8 pad0[3]; s8 at, order; u8 pad5[7]; void *card; };
extern "C" void Player_SetThrowingHand(void *, s32);
extern "C" void Player_SetPitchingForm(void *, s32);
extern "C" void Player_SetPitchSpeed(void *, s32);
extern "C" void Player_SetControl(void *, s32);
extern "C" void Player_SetStamina(void *, s32);
extern "C" void Player_SetPitchSlot(u8 *, u32, Mark29C0C8);
extern "C" u8 *Match_GetSide(s32);
extern "C" u8 Player_GetRecordTeam(void *);
extern "C" Batter29C0C8 *Lineup_GetPlayerInRow(s32, s16);
extern "C" void Player_SetRecordTeam(void *, u8);
extern "C" u8 Match_GetUniformKind(s32);
extern "C" void fn_1_77A10(void *, u8);
extern "C" u8 Lineup_GetSubstituteCount(s32);
#pragma push
#pragma dont_inline off
static inline void setName29C0C8(s32 name) {
    *(s32 *)(Match_GetSide(1) + 0x894) = name;
}
#pragma cplusplus on
/* one cell of the grid of players */
struct Cell29BB70 {
    virtual void vf08(s32); virtual void vf0C(); virtual void vf10(s32); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C();
    virtual void vf40(); virtual void vf44(void *); virtual void vf48(); virtual void vf4C(s32, s32, s32);
};
extern "C" s32 Roster_CountTeamPlayers(u8);
extern "C" u16 Roster_GetTeamPlayerIdAt(u8, s16);
extern "C" void *PlayerTable_GetById(u16);
extern "C" void *Roster_GetTeamSlot(u8, s16);
extern "C" u8 PackedPlayer_GetMainPosition(void *);
extern "C" void Player_Unpack(void *, void *);
extern "C" void Player_ReadRosterEntry(void *, void *);
extern "C" void Player_SetSavedNameLetter(void *, s32, u16);
extern "C" void Player_CreateCopy(void *, void *);
extern "C" void *Player_Copy(void *, void *);
extern "C" void ScrollBar_SetCount(void *, s32);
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
    self->count = 0;
    for (s32 i = 0; i < 40; i++) {
        CELL_29BB70(i)->vf10(0);
        self->players[i] = 0;
        memset(self->cards[i], 0, 0xE4);
        Player_SetSavedNameLetter(self->cards[i], 0, 0xFFFF);
    }
    if (team >= 1 && team <= 30) {
        for (from = Roster_CountTeamPlayers(team), j = 0; j < from; j++) {
            if (self->count < 40) {
                void *name = PlayerTable_GetById(Roster_GetTeamPlayerIdAt(team, j));
                void *skill = Roster_GetTeamSlot(team, j);
                if (PackedPlayer_GetMainPosition(name) == 1) {
                    Player_Unpack(self->cards[self->count], name);
                    Player_ReadRosterEntry(self->cards[self->count], skill);
                    self->players[self->count] = self->cards[self->count];
                    CELL_29BB70(self->count)->vf10(1);
                    CELL_29BB70(self->count)->vf44(self->players[self->count]);
                    self->count++;
                }
            }
        }
        ListCursor_SetCount(self->menus[0], self->count);
    } else if (team >= 0x9C && team <= 0x9F) {
        all = Roster_CountTeamPlayers(0);
        for (from = (team - 0x9C) * 40, k = 0; k < 40; k++, from++) {
            if (from < all) {
                void *name = PlayerTable_GetById(Roster_GetTeamPlayerIdAt(0, from));
                void *skill = Roster_GetTeamSlot(0, from);
                if (PackedPlayer_GetMainPosition(name) == 1) {
                    Player_Unpack(self->cards[self->count], name);
                    Player_ReadRosterEntry(self->cards[self->count], skill);
                    self->players[self->count] = self->cards[self->count];
                    CELL_29BB70(self->count)->vf10(1);
                    CELL_29BB70(self->count)->vf44(self->players[self->count]);
                    self->count += 1;
                }
            }
        }
        ListCursor_SetCount(self->menus[0], self->count);
    } else if (team >= 0xA6 && team <= 0xAA) {
        j = team - 0xA6;
        for (s32 l = 0; l < 200; l++) {
            if (l % 40 < 18) {
                made[l % 40 + l / 40 * 18] = gMatch + 0xECD0 + l * 0xE4;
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
                    CELL_29BB70(m)->vf44((u8 *)self->cards[0] + m * 0xE4);
                }
                CELL_29BB70(m)->vf10(1);
                self->count++;
                Player_Destroy(card, -1);
            }
        }
        ListCursor_SetCount(self->menus[0], self->count);
    }
    if (ListCursor_GetCount(self->menus[0]) > 24) {
        ListCursor_SetScrollByLine(self->menus[0], 1);
        if (self->scrollBar != 0) {
            ScrollBar_SetCount(self->scrollBar, ListCursor_CountRows(self->menus[0], 0));
            ScrollBar_SetPosition(self->scrollBar, ListCursor_GetVisibleRows(self->menus[0]) + ListCursor_GetFirstRow(self->menus[0]) - 1, 0);
        }
    } else {
        ListCursor_SetScrollByLine(self->menus[0], 0);
        if (self->scrollBar != 0) {
            ScrollBar_SetCount(self->scrollBar, ListCursor_CountRows(self->menus[0], 0));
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
        PitchSlot_SetType(&mark, 1);
        PitchSlot_SetLevel(&mark, 1);
        Player_SetPitchSlot((u8 *)card, 1, mark);
        PitchSlot_SetType(&mark, 3);
        PitchSlot_SetLevel(&mark, 4);
        Player_SetPitchSlot((u8 *)card, 2, mark);
        PitchSlot_SetType(&mark, 6);
        PitchSlot_SetLevel(&mark, 4);
        Player_SetPitchSlot((u8 *)card, 3, mark);
        PitchSlot_SetType(&mark, 12);
        PitchSlot_SetLevel(&mark, 4);
        Player_SetPitchSlot((u8 *)card, 4, mark);
        PitchSlot_SetType(&mark, 20);
        PitchSlot_SetLevel(&mark, 4);
        Player_SetPitchSlot((u8 *)card, 5, mark);
        PitchSlot_SetType(&mark, 23);
        PitchSlot_SetLevel(&mark, 4);
        Player_SetPitchSlot((u8 *)card, 6, mark);
        PitchSlot_SetType(&mark, 2);
        PitchSlot_SetLevel(&mark, 2);
        Player_SetPitchSlot((u8 *)card, 7, mark);
        number = 0;
        if (Team_IsArrange(*Match_GetSide(1)) != 0) {
            setName29C0C8(Arrange_GetTeam(*Match_GetSide(1)) + 0x42);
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
        Batter29C0C8 *batter = Lineup_GetPlayerInRow(1, i);
        batter->at = batter->order = ListCursor_GetIndex(self->menus[1]);
        Player_SetRecordTeam(batter->card, number);
        fn_1_77A10(batter->card, Match_GetUniformKind(1));
    }
    for (i = 0; i < Lineup_GetSubstituteCount(0); i++) {
        Batter29C0C8 *batter = Lineup_GetPlayerInRow(0, i);
        batter->at = batter->order = 0;
        fn_1_77A10(batter->card, Match_GetUniformKind(0));
    }
    if (set[0xA] != 0) {
        set[8] = lbl_1_data_6E830[ListCursor_GetIndex(self->menus[2])][Player_GetThrowingHand(card)];
        set[9] = 0;
        if ((s8)set[8] == 9) {
            gGameState[0xE] = 1;
        } else {
            gGameState[0xE] = 0;
        }
    } else {
        set[8] = 1;
        set[9] = lbl_1_data_6E830[ListCursor_GetIndex(self->menus[2])][Player_GetThrowingHand(card)];
        if ((s8)set[9] == 9) {
            gGameState[0xE] = 1;
        } else {
            gGameState[0xE] = 0;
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

extern void MenuScreen_BuildBackground(void);
extern void MenuScreen_BuildParts(void);
extern void MenuScreen_CompilePictures(void);
extern void MenuScreen_HideSheet(void);
extern void MenuScreen_OpenSheet(void);
extern void MenuScreen_ShowSheet(void);
extern void Screen_AreFilesReady(void);
extern void Screen_EndSheet(void);
extern void Screen_ForgetChild(void);
extern void Screen_GoBack(void);
extern void Screen_GoToNextScene(void);
extern void Screen_IsEnterOver(void);
extern void Screen_IsLeaveOver(void);
extern void Screen_Resume(void);
extern void Screen_RunState(void);
extern void Screen_SetNextScene(void);
extern void Screen_ShowMainLayers(void);
extern void Screen_StartBuild(void);
extern void Screen_StartSlideIn(void);
extern void Screen_StartSlideOut(void);
extern void Screen_Suspend(void);
extern void Screen_UpdateEnter(void);
extern void Screen_UpdateHide(void);
extern void Screen_UpdateReturn(void);
extern void Screen_UpdateSheet(void);
extern void Screen_WaitFiles(void);
extern void fn_1_10CA0(void);
extern void fn_1_1431C(void);
extern void fn_1_14320(void);
extern void fn_1_14328(void);
extern void fn_1_14330(void);
extern void fn_1_14334(void);
extern void fn_1_14338(void);
extern void fn_1_1433C(void);
extern void fn_1_14340(void);
extern void fn_1_14344(void);
extern void fn_1_14348(void);
extern void fn_1_230DD0(void);
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateHelpOverlay(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void UpdateTask_TryCast(void);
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
