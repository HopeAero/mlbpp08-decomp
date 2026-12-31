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
#pragma cplusplus on
struct VObj296FE0 { virtual void vf08(s32 flag); };
#pragma cplusplus reset
extern void *lbl_1_data_6E970[];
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
extern u8 Lineup_GetFirstReliever(u8);
extern void Pane_Create(void *);
#pragma cplusplus on
extern "C" void Pane_Destroy(void *, s32);
#pragma cplusplus reset
extern void Pane_SetY(void *, f32);
extern s32 Picture_Load(void *, s32, s32);
extern void MenuScreen_Build(void *);
extern void *PracticePitchingMenu_Create(void *);
extern void *Scene_GetManager(void);
extern s32 fn_1_DA32C(void *);
extern void Scene_ShowBackground(void *);
extern void LoadingSign_Show(s32);
#pragma cplusplus on
extern "C" {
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
extern s32 ListCursor_GetCount(void *);
extern s32 ListCursor_GetVisibleRows(void *);
extern void ScrollBar_SetPosition(void *, s32, s32);
extern void PlayerCard_SetPlayer(void *, s32);
extern void Screen_ClearHelpBar(void *);
extern void Screen_AddHelpItem(void *, s32);
extern void Screen_FinishHelpBar(void *);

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

extern u8 *gMatch;
static inline s32 fn_1_290D50_ok(s32 i) {
    if (gMatch[i * 0x18 + 0x1DF38] == 0xFF) return 1;
    if (gMiniMatch[i * 0x70 + 0x8B0] != 0) return 1;
    if (gMiniMatch[i * 0x70 + 0x8B1] >= 2) return 1;
    return 0;
}
void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);

typedef struct Unk29DADCVTable {
    u8 pad0[0x10];
    void (*unk10)(void *, s32);
} Unk29DADCVTable;

typedef struct Unk29DADCObj {
    Unk29DADCVTable *vtable;
} Unk29DADCObj;

typedef struct Unk29DF5C {
    u8 pad0[0x2CC0];
    u8 unk2CC0[0xE0];
    u8 unk2DA0[0x2E8];
    u8 unk3088[0x24];
    Unk29DADCObj *unk30AC;
    u8 pad30B0[0x56AC - 0x30B0];
    s32 unk56AC;
} Unk29DF5C;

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

extern void PracticeBatterMenu_ShowBatterList(void *, s32);
extern void PracticeBatterMenu_ShowModeOptions(void *, s32);
extern s32 SlideGroup_IsOver(void *);
extern void ScrollBar_Show(void *, s32);
extern void SlideGroup_Start(void *, void *, s32, s32, s32, s32);

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on
extern "C" void Screen_AddTitle(void *, s32, s32);
extern "C" void *Screen_GetLayer(void *, s32);
extern "C" void Pane_SetRoot(void *, s32);
extern "C" void *Screen_CreatePanel(void *, s32);
extern "C" s16 *Layout_GetPlace(s32, s32);
extern "C" s32 PlayerPlate_GetWidth(void);
extern "C" void Pane_SetTreeRect(void *, void *);
extern "C" void *PlayerPlate_New(void *, s32);
extern "C" void Pane_SetX(void *, f32);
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
extern "C" void PlayerCard_SetInputLocked(void *, s32);
extern "C" void CursorFrame_SetSize(void *, f32, f32);
extern "C" void SlideGroup_Add(void *, void *);
extern "C" void PlayerCard_SetVisible(void *arg0, s32 arg1);
extern "C" s32 ListCursor_GetVisibleRow(void *);
extern "C" s32 ListCursor_GetVisibleColumn(void *);
extern "C" s32 Match_GetTeam(s32);
extern "C" void *TeamCell_Create(void *, s32, s32);
extern "C" s32 Team_IsArrange(s32);
extern "C" s32 Arrange_GetTeam(s32);

#pragma cplusplus reset

extern "C" void PlayerCard_SetVisible(void *, s32);

#pragma cplusplus on
extern "C" s32 Input_IsRightPressed(s32);
extern "C" s32 Input_IsLeftPressed(s32);
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
extern "C" void *Engine_GetSound(void);
extern "C" void Sound_PlayEffect(void *, s32);
extern "C" void ListCursor_MoveRight(void *);
extern "C" void ListCursor_MoveLeft(void *);
extern "C" void SlideGroup_Start(void *, void *, s32, s32, s32, s32);

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

extern void *PracticeBatterMenu_Create(void *);
extern void PracticeBatterMenu_Build(void *);

/* Creates the batting practice screen for picking a batter and pitcher type. */
void *PracticeBatterMenu_New(void *arg0) {
    void *p = Memory_NewInHeap(0x56C0, 1);
    if (p != 0) {
        p = PracticeBatterMenu_Create(p);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    return p;
}
/* packs the screen needs (0 ends the list) */
const u32 packs29C5C4[11] = { 0x1F, 0x647, 0x495, 0x689, 0x134, 0x687, 0xBDD, 0x219, 0x29F, 0x7BF, 0 };
#pragma cplusplus on
extern "C" {
extern void *lbl_1_data_6E970[];
void *Picture_Create(void *);
void __construct_array(void *, void *, void *, s32, s32);
void MenuScreen_Create(void *);
void ListCursor_Create(void *);
void *Picture_Destroy(void *, s32);
void *Player_Create(void *);
void *Player_Destroy(void *, s32);
void Player_Copy(void *, s32);
s32 PracticeBatterMenu_GetPlayerData(void *, s16);
void RosterSort_SortTeam(s32, void *, s32 *);
s32 Scene_GetPrevious(void *);
s32 Scene_GetCurrent(void *);
s32 Scene_LoadCursor(void *, s32, s32);
void SlideGroup_Create(void *);
void Lineup_InitRequest(void *);
s32 Team_IsArrange(s32);
s32 Match_GetTeam(s32);
void Match_BuildArrangeTeam(s32, s32, s32);
void fn_1_3FE010(s32, u8, void *);
u8 Lineup_GetStarterCount(s32 team);
u8 Lineup_GetFirstStarter(s32 team);
u8 Lineup_GetBenchCount(s32 team);
u8 Lineup_GetFirstBench(s32 team);
u8 Lineup_GetRelieverCount(s32 team);
u8 Lineup_GetMinorFielderCount(s32 team);
u8 Lineup_GetFirstMinorFielder(s32 team);
u8 Lineup_GetMinorPitcherCount(s32 team);
u8 Lineup_GetFirstMinorPitcher(s32 team);
u8 Player_GetMainPosition(void *);
void *Lineup_GetRow(s32, s16);
void ListCursor_SetOrientation(void *, s32);
void fn_1_8216C(void *, s32);
void ListCursor_SetCount(void *, s32);
void ListCursor_SetColumns(void *, s32);
void ListCursor_SetIndex(void *, s32);
void ListCursor_SetVisibleRows(void *, s32);
void ListCursor_SetVisibleColumns(void *, s32);
s32 ListCursor_GetCount(void *);
void ListCursor_SetScrollByLine(void *, s32);
}
#pragma push
#pragma opt_common_subs off
#pragma dont_inline off
#pragma inline_depth(8)
#pragma inline_max_size(2000)
#pragma opt_unroll_loops on
/* things the screen draws: made by other files, freed through their own destructor */
struct Part29C5C4 {
    virtual ~Part29C5C4();
    virtual void vf0C(); virtual void show(s32 on); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void setSize(f32 w, f32 h); virtual void setTeam(s32 team); virtual void setPlayer(void *player);
};
struct Base29C5C4 {
    void *vtable;
    u8 pad4[0x293C];
    inline Base29C5C4() { MenuScreen_Create(this); vtable = ((u8 *)lbl_1_data_6E970); }
    inline ~Base29C5C4() {}
};
struct Node29C5C4 {
    u8 data[0xE0];
    inline Node29C5C4() { Pane_Create(this); }
    inline ~Node29C5C4() {}
};
struct Image29C5C4 {
    u8 data[0x100];
    inline Image29C5C4() { Picture_Create(this); }
    inline ~Image29C5C4() {}
};
struct List29C5C4 {
    u8 data[0x6C];
    inline List29C5C4() { ListCursor_Create(this); }
    inline ~List29C5C4() {}
};
struct Slide29C5C4 {
    u8 data[0x1C];
    inline Slide29C5C4() { SlideGroup_Create(this); }
    inline ~Slide29C5C4() {}
};
struct Nodes29C5C4 {
    u8 item[2][0xE0];
    inline Nodes29C5C4() { __construct_array(this, (void *)Pane_Create, (void *)Pane_Destroy, 0xE0, 2); }
    inline ~Nodes29C5C4() {}
};
struct Images29C5C4 {
    u8 item[2][0x100];
    inline Images29C5C4() { __construct_array(this, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 2); }
    inline ~Images29C5C4() {}
};
struct Card29C5C4 { u8 data[0xE4]; };
struct Cards29C5C4 {
    Card29C5C4 item[40];
    inline Cards29C5C4() { __construct_array(this, (void *)Player_Create, (void *)Player_Destroy, 0xE4, 40); }
    inline ~Cards29C5C4() {}
};
/* choice of the player: first the player, then what to do with him */
struct Screen29C5C4 : public Base29C5C4 {
    Node29C5C4 clip;                /* 0x2940 */
    Node29C5C4 cardPage;            /* 0x2A20 */
    Node29C5C4 cardRoot;            /* 0x2B00 */
    Node29C5C4 detailRoot;          /* 0x2BE0 */
    Nodes29C5C4 option;             /* 0x2CC0 */
    Images29C5C4 optionImage;       /* 0x2E80 */
    Part29C5C4 *button[2];          /* 0x3080 */
    Slide29C5C4 slide;              /* 0x3088 */
    Part29C5C4 *logo;               /* 0x30A4 */
    Part29C5C4 *title;              /* 0x30A8 */
    Part29C5C4 *cursor;             /* 0x30AC */
    Part29C5C4 *optionCursor;       /* 0x30B0 */
    List29C5C4 list;                /* 0x30B4 */
    List29C5C4 options;             /* 0x3120 */
    f32 x;                          /* 0x318C */
    f32 y;                          /* 0x3190 */
    f32 stepX;                      /* 0x3194 */
    f32 stepY;                      /* 0x3198 */
    u8 moving;                      /* 0x319C */
    f32 target;                     /* 0x31A0 */
    f32 speed;                      /* 0x31A4 */
    void *detail;                   /* 0x31A8 */
    Part29C5C4 *panel;              /* 0x31AC */
    void *bar;                      /* 0x31B0 */
    Part29C5C4 *card[40];           /* 0x31B4 */
    s32 player[40];                 /* 0x3254 */
    Cards29C5C4 sort;               /* 0x32F4 */
    s16 current;                    /* 0x5694 */
    s32 players;                    /* 0x5698 */
    s32 starters;                   /* 0x569C */
    s32 benchers;                   /* 0x56A0 */
    s32 pitchers;                   /* 0x56A4 */
    s32 x56A8;
    s32 state;                      /* 0x56AC */
    u8 replay;                      /* 0x56B0 */
    inline Screen29C5C4();
    inline ~Screen29C5C4() {}
};
struct Options29C5C4 { u8 a, b, level, kind; u8 rest[4]; inline Options29C5C4() { Lineup_InitRequest(this); } };
inline Screen29C5C4::Screen29C5C4() : optionCursor(0), moving(0), target(0.0f), speed(0.0f), detail(0), panel(0), bar(0),
    players(0), starters(0), benchers(0), pitchers(0), replay(0) {
    s32 i;
    s16 first;
    s16 last;
    s16 total;
    for (i = 0; i < 40; i++) {
        card[i] = 0;
        player[i] = 0;
    }
    for (i = 0; i < 2; i++) {
        button[i] = 0;
    }
    Options29C5C4 rules;
    rules.level = 2;
    rules.kind = 1;
    if (Team_IsArrange(Match_GetTeam(0))) {
        Match_BuildArrangeTeam(0, Match_GetTeam(0), 2);
    } else {
        fn_1_3FE010(0, Match_GetTeam(0), &rules);
    }
    if (Team_IsArrange(Match_GetTeam(1))) {
        Match_BuildArrangeTeam(1, Match_GetTeam(1), 2);
    } else {
        fn_1_3FE010(1, Match_GetTeam(1), &rules);
    }
    total = 0;
    first = Lineup_GetFirstStarter(0);
    for (i = 0; i < Lineup_GetStarterCount(0); i++) {
        if (i == 0) {
            current = i;
        }
        player[total] = first + i;
        Player_Copy(&sort.item[total], PracticeBatterMenu_GetPlayerData(this, first + i));
        starters++;
        total++;
    }
    first = Lineup_GetFirstBench(0);
    last = Lineup_GetFirstReliever(0);
    if (first <= last) last = first;
    for (i = 0; i < Lineup_GetBenchCount(0) + Lineup_GetRelieverCount(0); i++) {
        if (benchers >= 17) break;
        player[total] = last + i;
        Player_Copy(&sort.item[total], PracticeBatterMenu_GetPlayerData(this, last + i));
        benchers++;
        total++;
    }
    first = Lineup_GetFirstMinorFielder(0);
    last = Lineup_GetFirstMinorPitcher(0);
    if (first <= last) last = first;
    for (i = 0; i < Lineup_GetMinorFielderCount(0) + Lineup_GetMinorPitcherCount(0); i++) {
        if (pitchers >= 19) break;
        player[total] = last + i;
        Player_Copy(&sort.item[total], PracticeBatterMenu_GetPlayerData(this, last + i));
        pitchers++;
        total++;
    }
    players = starters + benchers + pitchers;
    RosterSort_SortTeam(players, sort.item, player);
    ListCursor_SetOrientation(&list, 1);
    fn_1_8216C(&list, 0);
    ListCursor_SetCount(&list, players);
    ListCursor_SetColumns(&list, 3);
    ListCursor_SetVisibleColumns(&list, 3);
    ListCursor_SetVisibleRows(&list, 11);
    if (ListCursor_GetCount(&list) > 33) {
        ListCursor_SetScrollByLine(&list, 1);
    }
    ListCursor_SetIndex(&list, 0);
    ListCursor_SetOrientation(&options, 1);
    fn_1_8216C(&options, 1);
    ListCursor_SetCount(&options, 2);
    ListCursor_SetColumns(&options, 2);
    ListCursor_SetIndex(&options, 0);
    state = 1;
    if (Scene_GetPrevious(Scene_GetManager()) == 0x30) {
        replay = 1;
        state = 5;
        u8 *game = Match_GetPracticeSettings();
        ListCursor_SetIndex(&options, game[10] != 1);
        ListCursor_SetIndex(&list, Scene_LoadCursor(Scene_GetManager(), Scene_GetCurrent(Scene_GetManager()), 0));
    }
}
/* Sets up the batting practice batter screen, loads the team roster, and restores state when returning. */
extern "C" void *PracticeBatterMenu_Create(void *self) {
    ((Screen29C5C4 *)self)->__ct();
    return self;
}
#pragma opt_common_subs reset
#pragma pop
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on
/* Cleans up the batting practice batter selection screen and all of its UI parts. */
extern "C" void *PracticeBatterMenu_Destroy(void *arg0, s32 arg1) {
    extern void __destroy_arr(void *, void *, s32, s32);
    extern void *Picture_Destroy(void *, s32);
    extern void ListCursor_Destroy(void *, s32);
    extern void SlideGroup_Destroy(void *, s32);
    u8 *self = (u8 *)arg0;
    u32 off;
    s32 i;
    s32 j;
    u32 joff;
    VObj296FE0 *obj;
    if (arg0 != 0) {
        *(void **)self = ((u8 *)lbl_1_data_6E970);
        obj = *(VObj296FE0 **)(self + 0x30A4);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)(self + 0x30A4) = 0;
        }
        obj = *(VObj296FE0 **)(self + 0x30AC);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)(self + 0x30AC) = 0;
        }
        obj = *(VObj296FE0 **)(self + 0x30B0);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)(self + 0x30B0) = 0;
        }
        obj = *(VObj296FE0 **)(self + 0x31AC);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)(self + 0x31AC) = 0;
        }
        obj = *(VObj296FE0 **)(self + 0x30A8);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)(self + 0x30A8) = 0;
        }
        for (i = 0, off = 0; i < 40; i++, off += 4) {
            obj = *(VObj296FE0 **)(self + off + 0x31B4);
            if (obj != 0) {
                if (obj != 0) obj->vf08(1);
                *(VObj296FE0 **)(self + (s32)off + 0x31B4) = 0;
            }
        }
        for (j = 0, joff = 0; j < 2; j++, joff += 4) {
            obj = *(VObj296FE0 **)(self + joff + 0x3080);
            if (obj != 0) {
                if (obj != 0) obj->vf08(1);
                *(VObj296FE0 **)(self + (s32)joff + 0x3080) = 0;
            }
        }
        __destroy_arr(self + 0x32F4, (void *)Player_Destroy, 0xE4, 0x28);
        ListCursor_Destroy(self + 0x3120, -1);
        ListCursor_Destroy(self + 0x30B4, -1);
        SlideGroup_Destroy(self + 0x3088, -1);
        __destroy_arr(self + 0x2E80, (void *)Picture_Destroy, 0x100, 2);
        __destroy_arr(self + 0x2CC0, (void *)Pane_Destroy, 0xE0, 2);
        Pane_Destroy(self + 0x2BE0, -1);
        Pane_Destroy(self + 0x2B00, -1);
        Pane_Destroy(self + 0x2A20, -1);
        Pane_Destroy(self + 0x2940, -1);
        MenuScreen_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

void SlideGroup_Update(void *);
void Screen_Update(void *);
void PracticeBatterMenu_WaitListSlideIn(Unk29DF5C *);
void PracticeBatterMenu_StartModeSlideIn(Unk29DF5C *);
void PracticeBatterMenu_UpdateBatterPick(void *);
void PracticeBatterMenu_WaitModeSlideIn(void *);
void PracticeBatterMenu_UpdateModePick(void *);
void PracticeBatterMenu_StartListSlideIn(void *);
/* Loads the graphics archive for the batting practice batter selection screen. */
void PracticeBatterMenu_LoadFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), (void *)packs29C5C4, 1);
    Screen_SetState(arg0, 2);
}

#pragma cplusplus on
/* Initializes the batting practice batter selection screen and enables its background. */
extern "C" void PracticeBatterMenu_Init(VObj2A50DC *arg0) {
    MenuScreen_Init(arg0);
    fn_1_10C98(arg0->vfD0(), 1);
}
#pragma cplusplus reset

/* Builds the batting practice batter screen and opens either the batter grid or the pitcher-type options. */
void PracticeBatterMenu_BuildStep(u8 *arg0) {
    if (fn_1_DA32C(Scene_GetManager()) == 0) {
        Scene_ShowBackground(Scene_GetManager());
    }
    MenuScreen_Build(arg0);
    PracticeBatterMenu_Build(arg0);
    if (arg0[0x56B0] != 0) {
        PracticeBatterMenu_ShowBatterList(arg0, 0);
        PracticeBatterMenu_ShowModeOptions(arg0, 1);
    } else {
        PracticeBatterMenu_ShowBatterList(arg0, 1);
        PracticeBatterMenu_ShowModeOptions(arg0, 0);
    }
    LoadingSign_Show(0);
    Screen_SetState(arg0, 5);
}

/* Updates animations and runs the active step of the batting practice batter screen. */
void PracticeBatterMenu_Update(u8 *arg0) {
    Screen_Update(arg0);
    SlideGroup_Update(arg0 + 0x3088);
    switch (*(s32 *)(arg0 + 0x56AC)) {
    case 0:
        PracticeBatterMenu_WaitListSlideIn((Unk29DF5C *)arg0);
        break;
    case 1:
        PracticeBatterMenu_UpdateBatterPick(arg0);
        break;
    case 2:
        PracticeBatterMenu_StartModeSlideIn((Unk29DF5C *)arg0);
        break;
    case 4:
        PracticeBatterMenu_WaitModeSlideIn(arg0);
        break;
    case 5:
        PracticeBatterMenu_UpdateModePick(arg0);
        break;
    case 6:
        PracticeBatterMenu_StartListSlideIn(arg0);
        break;
    }
}

/* Plays the screen open sound and shows the cursor for whichever panel is active. */
void PracticeBatterMenu_OnOpen(u8 *arg0) {
    Sound_PlayMusic(Engine_GetSound(), 0x3C01, 0);
    if (arg0[0x56B0] != 0) {
        (*(struct VDelObj **)(arg0 + 0x30B0))->vf10(1);
    } else {
        (*(struct VDelObj **)(arg0 + 0x30AC))->vf10(1);
    }
}

/* Hides both cursors when closing the batting practice batter screen. */
void PracticeBatterMenu_OnClose(u8 *arg0) {
    (*(struct VDelObj **)(arg0 + 0x30AC))->vf10(0);
    (*(struct VDelObj **)(arg0 + 0x30B0))->vf10(0);
}

void fn_1_29D034(void) {
    Screen_UpdateLeave();
}
#pragma cplusplus on
#pragma fp_contract off
extern "C" {
u8 *Match_GetPracticeSettings(void);
void Screen_AddTitle(void *, s32, s32);
void *Screen_GetLayer(void *, s32);
void *Screen_CreatePanel(void *, s32);
void Pane_SetRoot(void *, s32);
s16 *Layout_GetPlace(s32, s32);
void Pane_SetPosXY(void *, f32, f32);
void Pane_SetX(void *, f32);
void Pane_SetY(void *, f32);
f32 Pane_GetX(void *);
f32 Pane_GetY(void *);
s32 Match_GetTeam(s32);
void *TeamCell_Create(void *, s32, s32);
s32 Team_IsArrange(s32);
s32 Arrange_GetTeam(s32);
void Screen_AttachNode(void *, void *);
s32 Picture_Load(void *, s32, s32);
void Screen_AddHelpItem(void *, s32);
s32 PlayerPlate_GetWidth(void);
s32 PlayerPlate_GetHeight(void);
void *PlayerPlate_New(void *, s32);
void Pane_SetClipping(void *, s32);
void Pane_SetRectTransformed(void *, s32);
void Pane_SetTreeRect(void *, void *);
void Math_ClearRect(void *);
s32 ListCursor_CountRows(void *, s32);
void *ScrollBar_Add(void *, void *, s32, s32, s32, s32, s32, s32, f32);
void *fn_1_10D1C(void *);
void ScrollBar_SetPosX(void *, f32);
void ScrollBar_SetPosY(void *, f32);
void ScrollBar_SetPosition(void *, s32, s32);
void ScrollBar_Show(void *, s32);
void *PlayerCard_CreateIn(void *, void *, s32, s32, s32);
void *PlayerCard_GetNode(void *);
void PlayerCard_SetInputLocked(void *, s32);
s32 ListCursor_GetFirstRow(void *);
s32 ListCursor_GetVisibleRows(void *);
void PlayerCard_SetPos(void *, f32, f32);
void PlayerCard_SetVisible(void *, s32);
void PlayerCard_SetSide(void *, s32);
void PlayerCard_SetPlayer(void *, s32);
void *CursorFrame_New(void *, s32);
void CursorFrame_SetSizeKind(void *, s32);
void CursorFrame_SetSize(void *, f32, f32);
s32 ListCursor_GetIndex(void *);
s32 ListCursor_GetVisibleColumn(void *);
s32 ListCursor_GetVisibleRow(void *);
void SlideGroup_Add(void *, void *);
}
struct Rect29D038 { f32 left, top, right, bottom; };
/* positions and textures inside the screen's pack */
u32 cardPos29D038[4] = { 0x40099D7C, 0x40099D80, 0x40099D84, 0x40099D88 };
u32 optionTexture29D038[2] = { 0x400AAAB8, 0x400AAB00 };
u32 optionPos29D038[2] = { 0x400AAA20, 0x400AAA24 };
/* builds every part of the screen */
extern "C" void PracticeBatterMenu_Build(void *arg0) {
    s16 *pos;
    s32 i;
    s32 left;
    s32 top;
    s32 stepX;
    s32 stepY;
    Screen29C5C4 *self = (Screen29C5C4 *)arg0;
    Screen_AddTitle(self, 0x495, 0x40099FC0);
    Screen_AddHelpItem(self, 0);
    Screen_AddHelpItem(self, 1);
    if (self->replay == 0) {
        Screen_AddHelpItem(self, 3);
    }
    Screen_AddHelpItem(self, 4);
    self->title = (Part29C5C4 *)Screen_CreatePanel(Screen_GetLayer(self, 7), 4);
    Pane_SetRoot(self->title, 0);
    self->title->setSize(78.0f, 65.0f);
    pos = Layout_GetPlace(0x495, 0x40099D70);
    Pane_SetPosXY(self->title, pos[0], pos[1]);
    self->logo = (Part29C5C4 *)TeamCell_Create(self->title, Match_GetTeam(0), 2);
    if (Team_IsArrange(Match_GetTeam(0))) {
        self->logo->setTeam(Arrange_GetTeam(Match_GetTeam(0)));
    }
    pos = Layout_GetPlace(0x1F, 0x40091500);
    Pane_SetPosXY(self->logo, pos[0], pos[1]);
    Pane_SetRoot(self->logo, 0);

    /* the cards */
    pos = Layout_GetPlace(0x495, cardPos29D038[0]);
    left = pos[0];
    top = pos[1];
    stepX = Layout_GetPlace(0x495, cardPos29D038[1])[0] - left;
    stepY = Layout_GetPlace(0x495, cardPos29D038[3])[1] - top;
    self->x = left;
    self->y = top - 1;
    self->stepX = stepX;
    self->stepY = stepY;
    Screen_AttachNode(&self->cardPage, Screen_GetLayer(self, 10));
    Pane_SetRoot(&self->cardPage, 0);
    self->panel = (Part29C5C4 *)Screen_CreatePanel(&self->cardPage, 0);
    Pane_SetRoot(self->panel, 0);
    self->panel->setSize(339.0f, 328.0f);
    pos = Layout_GetPlace(0x495, 0x40099D78);
    Pane_SetPosXY(self->panel, pos[0], pos[1]);
    self->panel->show(0);
    Screen_AttachNode(&self->clip, &self->cardPage);
    Pane_SetRoot(&self->clip, 0);
    Pane_SetClipping(&self->clip, 1);
    Pane_SetRectTransformed(&self->clip, 1);
    {
        Rect29D038 area;
        Math_ClearRect(&area);
        pos = Layout_GetPlace(0x495, 0x40099D8C);
        area.left = pos[0];
        area.top = pos[1] - 1;
        pos = Layout_GetPlace(0x495, 0x40099D90);
        area.right = pos[0] - 1;
        area.bottom = pos[1] - 1;
        Pane_SetTreeRect(&self->clip, &area);
    }
    Screen_AttachNode(&self->cardRoot, &self->clip);
    Pane_SetRoot(&self->cardRoot, 0);
    for (i = 0; i < self->players; i++) {
        self->card[i] = (Part29C5C4 *)PlayerPlate_New(&self->cardRoot, 1);
        Pane_SetRoot(self->card[i], 0);
        self->card[i]->setPlayer(&self->sort.item[i]);
        Pane_SetX(self->card[i], left + stepX * (i % 3));
        Pane_SetY(self->card[i], top + stepY * (i / 3) - 1);
        self->card[i]->show(0);
    }
    self->bar = ScrollBar_Add(self, &self->cardPage, ListCursor_CountRows(&self->list, 0), 11, 0, (s16)PlayerPlate_GetHeight() * 11, 0, 0, 0.125f);
    Pane_SetRoot(fn_1_10D1C(self->bar), 0);
    pos = Layout_GetPlace(0x495, cardPos29D038[2]);
    ScrollBar_SetPosX(self->bar, 5.0f + (pos[0] + (s16)PlayerPlate_GetWidth()));
    ScrollBar_SetPosY(self->bar, pos[1]);
    if (ListCursor_GetCount(&self->list) > 33) {
        ScrollBar_SetPosition(self->bar, ListCursor_GetFirstRow(&self->list) + ListCursor_GetVisibleRows(&self->list) - 1, 0);
    }
    ScrollBar_Show(self->bar, 0);

    /* the detail of the player */
    Screen_AttachNode(&self->detailRoot, Screen_GetLayer(self, 9));
    Pane_SetRoot(&self->detailRoot, 0);
    self->detail = PlayerCard_CreateIn(self, &self->detailRoot, 0, 0, 0);
    Pane_SetRoot(PlayerCard_GetNode(self->detail), 0);
    pos = Layout_GetPlace(0x495, 0x40099D74);
    PlayerCard_SetPos(self->detail, pos[0], pos[1]);
    PlayerCard_SetPlayer(self->detail, (s32)&self->sort.item[ListCursor_GetIndex(&self->list)]);
    PlayerCard_SetSide(self->detail, 1);
    PlayerCard_SetVisible(self->detail, 0);
    if (self->replay) {
        PlayerCard_SetInputLocked(self->detail, 1);
    }

    /* the two options */
    for (i = 0; i < 2; i++) {
        if (i == 0) {
            Screen_AttachNode(&self->option.item[i], Screen_GetLayer(self, 10));
        } else {
            Screen_AttachNode(&self->option.item[i], Screen_GetLayer(self, 9));
        }
        Pane_SetRoot(&self->option.item[i], 0);
        self->button[i] = (Part29C5C4 *)Screen_CreatePanel(&self->option.item[i], 0);
        Pane_SetRoot(self->button[i], 0);
        self->button[i]->setSize(192.0f, 160.0f);
        pos = Layout_GetPlace(0x495, optionPos29D038[i]);
        Pane_SetPosXY(self->button[i], pos[0], pos[1]);
        self->button[i]->show(0);
        Screen_AttachNode(&self->optionImage.item[i], &self->option.item[i]);
        Picture_Load(&self->optionImage.item[i], 0x495, optionTexture29D038[i]);
        Pane_SetRoot(&self->optionImage.item[i], 0);
        ((Part29C5C4 *)&self->optionImage.item[i])->show(0);
    }
    self->cursor = (Part29C5C4 *)CursorFrame_New(Screen_GetLayer(self, 13), 0);
    Pane_SetRoot(self->cursor, 0);
    self->cursor->show(0);
    CursorFrame_SetSizeKind(self->cursor, 1);
    self->optionCursor = (Part29C5C4 *)CursorFrame_New(Screen_GetLayer(self, 13), 0);
    Pane_SetRoot(self->optionCursor, 0);
    self->optionCursor->show(0);
    CursorFrame_SetSize(self->optionCursor, 192.0f, 160.0f);
    Pane_SetPosXY(self->optionCursor, Pane_GetX(self->button[ListCursor_GetIndex(&self->options)]), Pane_GetY(self->button[ListCursor_GetIndex(&self->options)]));
    SlideGroup_Add(&self->slide, &self->cardPage);
    SlideGroup_Add(&self->slide, &self->detailRoot);
    SlideGroup_Add(&self->slide, &self->option.item[0]);
    SlideGroup_Add(&self->slide, &self->option.item[1]);
    Pane_SetPosXY(self->cursor, self->x + self->stepX * ListCursor_GetVisibleColumn(&self->list), self->y + self->stepY * ListCursor_GetVisibleRow(&self->list));
    if (ListCursor_GetCount(&self->list) > 33) {
        ScrollBar_SetPosition(self->bar, ListCursor_GetFirstRow(&self->list) + ListCursor_GetVisibleRows(&self->list) - 1, 1);
    }
    Pane_SetY(&self->cardRoot, -(self->stepY * ListCursor_GetFirstRow(&self->list)));
}
#pragma fp_contract reset
#pragma cplusplus reset

void *Lineup_GetPlayerInRow(s32, s16);
void SlideGroup_Start(void *, void *, s32, s32, s32, s32);
void PracticeBatterMenu_ShowBatterList(void *, s32);
void PracticeBatterMenu_ShowModeOptions(void *, s32);
void PracticeBatterMenu_SetHelpBar(void *, s32);
/* Gets the player record stored in a given lineup slot of the batting practice team. */
s32 PracticeBatterMenu_GetPlayerData(void *arg0, s16 arg1) {
    return M2C_FIELD(Lineup_GetPlayerInRow(0, arg1), s32 *, 0xC);
}

/* Starts smoothly scrolling the batter grid to match the cursor's top visible row. */
void PracticeBatterMenu_StartGridScroll(void *arg0, f32 arg1) {
    f32 f = Pane_GetY((u8 *)arg0 + 0x2B00);
    s32 i = ListCursor_GetFirstRow((u8 *)arg0 + 0x30B4);
    M2C_FIELD(arg0, f32 *, 0x31A0) = -(M2C_FIELD(arg0, f32 *, 0x3198) * i);
    M2C_FIELD(arg0, u8 *, 0x319C) = 1;
    M2C_FIELD(arg0, f32 *, 0x31A4) = arg1 * (M2C_FIELD(arg0, f32 *, 0x31A0) - f);
}

#pragma cplusplus on
/* Waits for the batter list to finish sliding in and enables batter selection. */
extern "C" void PracticeBatterMenu_WaitListSlideIn(Unk29DF5C *arg0) {
    if (SlideGroup_IsOver(arg0->unk3088)) {
        (*(VDelObj **)((u8 *)arg0 + 0x30AC))->vf10(1);
        arg0->unk56AC = 1;
    }
}
#pragma cplusplus reset
void Pane_AddY();
#pragma cplusplus  on
#pragma dont_inline off
#pragma inline_depth(8)
class V29DB34 { public:
 virtual void v08(); virtual void v0C(); virtual void v10(s32); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
 virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
 virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C();
 virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8C(); virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9C(); virtual void vA0(); virtual void vA4();
 virtual void vA8(); virtual void vAC(); virtual void vB0(); virtual void vB4(); virtual void vB8(); virtual void vBC(); virtual void vC0(s32, s32); };
static inline void V10_29DB34(void *p, s32 n) { ((V29DB34 *)p)->v10(n); }
static inline void V64_29DB34(void *p) { ((V29DB34 *)p)->v64(); }
static inline void VC0_29DB34(void *p, s32 a, s32 b) { ((V29DB34 *)p)->vC0(a, b); }
#pragma cplusplus reset
#pragma fp_contract off
#define F(o) (*(f32 *)(self + (o)))
#define X (self + 0x30B4)
static inline s32 Get29DB34(u8 *self, u16 i) {
    return PracticeBatterMenu_GetPlayerData(self, ((s32 *)(self + 0x3254))[i]);
}
/* Handles browsing the batter grid, viewing player details, and confirming a batter. */
void PracticeBatterMenu_UpdateBatterPick(void * self_) {
    s32 fn_1_E4E08();
    s32 Input_IsDataPressed();
    s32 ListCursor_MoveDown();
    s32 Input_IsDownPressed();
    s32 ListCursor_MoveUp();
    s32 Input_IsUpPressed();
    u8 * self = (u8 *)self_;
    s32 flag = 0;
    if (self[0x319C] != 0) {
        if (F(0x31A0) != Pane_GetY(self + 0x2B00)) {
            ((void (*)(void *, f32))Pane_AddY)(self + 0x2B00, F(0x31A4));
            if (F(0x31A4) > 0.0f) {
                if (Pane_GetY(self + 0x2B00) > F(0x31A0)) {
                    Pane_SetY(self + 0x2B00, F(0x31A0));
                }
            } else if (F(0x31A4) < 0.0f) {
                if (Pane_GetY(self + 0x2B00) < F(0x31A0)) {
                    Pane_SetY(self + 0x2B00, F(0x31A0));
                }
            }
        }
        if (F(0x31A0) == Pane_GetY(self + 0x2B00)) {
            self[0x319C] = 0;
        }
        return;
    }
    if (((s32 (*)(s32))Input_IsRightPressed)(0)) {
        if (((s32 (*)(void *))ListCursor_MoveRight)(X)) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
        flag = 1;
        PracticeBatterMenu_StartGridScroll(self, 0.125f);
    } else if (((s32 (*)(s32))Input_IsLeftPressed)(0)) {
        if (((s32 (*)(void *))ListCursor_MoveLeft)(X)) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
        flag = 1;
        PracticeBatterMenu_StartGridScroll(self, 0.125f);
    } else if (((s32 (*)(s32))Input_IsUpPressed)(0)) {
        if (((s32 (*)(void *))ListCursor_MoveUp)(X)) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
        flag = 1;
        PracticeBatterMenu_StartGridScroll(self, 0.125f);
    } else if (((s32 (*)(s32))Input_IsDownPressed)(0)) {
        if (((s32 (*)(void *))ListCursor_MoveDown)(X)) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
        flag = 1;
        PracticeBatterMenu_StartGridScroll(self, 0.125f);
    } else if (((s32 (*)(s32))Input_IsAcceptPressed)(0)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        SlideGroup_Start(self + 0x3088, self + 0x2A20, 2, 2, 0, 5);
        SlideGroup_Start(self + 0x3088, self + 0x2BE0, 2, 3, 0, 5);
        V10_29DB34(*(void **)(self + 0x30AC), 0);
        *(s32 *)(self + 0x56AC) = 2;
        flag = 1;
    } else if (((s32 (*)(s32))Input_IsCancelPressed)(0)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        VC0_29DB34(self, 0x1A1, 0);
        Screen_SetState(self, 7);
        flag = 1;
    } else if (((s32 (*)(s32))Input_IsDataPressed)(0)) {
        void *p = (void *)PracticeBatterMenu_GetPlayerData(self, ((s32 *)(self + 0x3254))[ListCursor_GetIndex(X)]);
        if (p != 0 && Player_IsUsed(p) != 0) {
            PlayerSheet_ShowPlayer(((void *(*)(void *))fn_1_E4E08)(self), p);
            V64_29DB34(self);
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
        }
    }
    if (flag != 0) {
        PlayerCard_SetPlayer(*(void **)(self + 0x31A8), Get29DB34(self, ListCursor_GetIndex(X)));
        {
        f32 y = F(0x3190) + F(0x3198) * ListCursor_GetVisibleRow(X);
        f32 x = F(0x318C) + F(0x3194) * ListCursor_GetVisibleColumn(X);
        Pane_SetPosXY(*(void **)(self + 0x30AC), x, y);
        }
        if (ListCursor_GetCount(X) > 0x21) {
            ScrollBar_SetPosition(*(void **)(self + 0x31B0), ListCursor_GetFirstRow(X) + ListCursor_GetVisibleRows(X) - 1, 0);
        }
    }
}
#undef F
#undef X
#pragma fp_contract reset
#pragma inline_depth(smart)
#pragma dont_inline reset

/* Switches from the batter grid to sliding in the pitching machine vs. real pitcher choice. */
void PracticeBatterMenu_StartModeSlideIn(Unk29DF5C *arg0) {
    if (SlideGroup_IsOver(arg0->unk3088)) {
        PracticeBatterMenu_ShowBatterList(arg0, 0);
        PracticeBatterMenu_ShowModeOptions(arg0, 1);
        SlideGroup_Start(arg0->unk3088, arg0->unk2CC0, 1, 2, 0, 5);
        SlideGroup_Start(arg0->unk3088, arg0->unk2DA0, 1, 3, 0, 5);
        PracticeBatterMenu_SetHelpBar(arg0, 0);
        arg0->unk56AC = 4;
    }
}

extern void PlayerCard_SetInputLocked(void *, s32);
/* Waits for the pitcher-type option panels to finish sliding in and shows their cursor. */
void PracticeBatterMenu_WaitModeSlideIn(void *a) {
    u8 *arg0 = a;
    if (SlideGroup_IsOver(arg0 + 0x3088)) {
        (*(struct VDelObj **)(arg0 + 0x30B0))->vf10(1);
        *(s32 *)(arg0 + 0x56AC) = 5;
        PlayerCard_SetInputLocked(*(void **)(arg0 + 0x31A8), 1);
    }
}
#pragma cplusplus on
extern "C" {
s32 Input_IsRightPressed(s32);
s32 Input_IsLeftPressed(s32);
s32 Input_IsAcceptPressed(s32);
s32 Input_IsCancelPressed(s32);
void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);
void ListCursor_MoveRight(void *);
void ListCursor_MoveLeft(void *);
void Lineup_SwapPlayers(s32, s32, s32, s32);
void *Lineup_GetPlayerInRow(s32, s16);
void *Scene_GetManager(void);
void Scene_SaveCursor(void *, s32, s32);
s16 TeamList_GetTeam(s32, s32);
int Screen_SetState(void *, s32);
void SlideGroup_Start(void *, void *, s32, s32, s32, s32);
void Pane_SetX(void *, f32);
}
/* the screen as something with calls */
struct Control29E05C {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64();
    virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8C(); virtual void v90(); virtual void v94();
    virtual void v98(); virtual void v9C(); virtual void vA0(); virtual void vA4(); virtual void vA8(); virtual void vAC();
    virtual void vB0(); virtual void vB4(); virtual void vB8(); virtual void vBC(); virtual void leave(s32 next, s32 arg);
};
/* the two options for the chosen player */
extern "C" void PracticeBatterMenu_UpdateModePick(void *arg0) {
    u8 *game;
    s32 moved;
    Screen29C5C4 *self = (Screen29C5C4 *)arg0;
    moved = 0;
    if (Input_IsRightPressed(0)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        ListCursor_MoveRight(&self->options);
        moved = 1;
    } else if (Input_IsLeftPressed(0)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        ListCursor_MoveLeft(&self->options);
        moved = 1;
    } else if (Input_IsAcceptPressed(0)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        game = Match_GetPracticeSettings();
        game[10] = ListCursor_GetIndex(&self->options) != 1;
        if (ListCursor_GetIndex(&self->options) == 1) {
            game[8] = 1;
        }
        Lineup_SwapPlayers(0, self->current, (s16)self->player[ListCursor_GetIndex(&self->list)], 1);
        Scene_SaveCursor(Scene_GetManager(), Scene_GetCurrent(Scene_GetManager()), ListCursor_GetIndex(&self->list));
        u8 *player = (u8 *)Lineup_GetPlayerInRow(0, self->current);
        player[3] = 0;
        player[4] = 0;
        game[0] = 0;
        game[1] = 0;
        *(s16 *)(game + 2) = TeamList_GetTeam(0, 0);
        Screen_SetState(self, 7);
        ((Control29E05C *)self)->leave(0x30, 0);
    } else if (Input_IsCancelPressed(0)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        SlideGroup_Start(&self->slide, &self->option.item[0], 2, 2, 0, 5);
        SlideGroup_Start(&self->slide, &self->option.item[1], 2, 3, 0, 5);
        self->state = 6;
        self->optionCursor->show(0);
    }
    if (moved) {
        Pane_SetX(self->optionCursor, Pane_GetX(self->button[ListCursor_GetIndex(&self->options)]));
    }
}
#pragma cplusplus reset

/* Switches back from pitcher-type options to sliding the batter grid back in. */
void PracticeBatterMenu_StartListSlideIn(void *a) {
    u8 *arg0 = a;
    if (SlideGroup_IsOver(arg0 + 0x3088)) {
        PracticeBatterMenu_ShowBatterList(arg0, 1);
        PracticeBatterMenu_ShowModeOptions(arg0, 0);
        SlideGroup_Start(arg0 + 0x3088, arg0 + 0x2A20, 1, 2, 0, 5);
        SlideGroup_Start(arg0 + 0x3088, arg0 + 0x2BE0, 1, 3, 0, 5);
        PracticeBatterMenu_SetHelpBar(arg0, 1);
        *(s32 *)(arg0 + 0x56AC) = 0;
        PlayerCard_SetInputLocked(*(void **)(arg0 + 0x31A8), 0);
    }
}

/* Shows or hides the batter grid panel, plates, scroll bar, and player card. */
void PracticeBatterMenu_ShowBatterList(void *a, s32 arg1) {
    u8 *p;
    s32 i;
    (*(struct VDelObj **)((u8 *)a + 0x31AC))->vf10(arg1);
    ScrollBar_Show(*(void **)((u8 *)a + 0x31B0), arg1);
    PlayerCard_SetVisible(*(void **)((u8 *)a + 0x31A8), arg1);
    for (p = a, i = 0; i < *(s32 *)((u8 *)a + 0x5698); p += 4, i++) {
        (*(struct VDelObj **)(p + 0x31B4))->vf10(arg1);
    }
}

/* Shows or hides the two pitcher-type option panels and their images. */
void PracticeBatterMenu_ShowModeOptions(void *a, s32 arg1) {
    u8 *arg0 = a;
    u8 *p = arg0;
    u8 *q = arg0 + 0x2E80;
    s32 i;
    for (i = 0; i < 2; i++, p += 4, q += 0x100) {
        (*(struct VDelObj **)(p + 0x3080))->vf10(arg1);
        ((struct VDelObj *)q)->vf10(arg1);
    }
}

/* Rebuilds the help bar with or without the player-data button depending on the active step. */
void PracticeBatterMenu_SetHelpBar(void *arg0, s32 arg1) {
    Screen_ClearHelpBar(arg0);
    Screen_AddHelpItem(arg0, 0);
    Screen_AddHelpItem(arg0, 1);
    if (arg1 != 0) {
        Screen_AddHelpItem(arg0, 3);
    }
    Screen_AddHelpItem(arg0, 4);
    Screen_FinishHelpBar(arg0);
}

/* Creates the pitching practice screen for picking a pitcher and condition. */
void *PracticePitchingMenu_New(void *arg0) {
    void *p = Memory_NewInHeap(0x2F40, 1);
    if (p != 0) {
        p = PracticePitchingMenu_Create(p);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    return p;
}
/* packs the screen needs (0 ends the list) */
#pragma cplusplus on
extern "C" {
extern u8 lbl_1_data_6EA74[];
void ListCursor_Destroy(void *, s32);
s32 Team_IsArrange(s32);
s32 Match_GetTeam(s32);
void ListCursor_SetOrientation(void *, s32);
void fn_1_8216C(void *, s32);
void ListCursor_SetCount(void *, s32);
void ListCursor_SetColumns(void *, s32);
void ListCursor_SetVisibleRows(void *, s32);
void ListCursor_SetVisibleColumns(void *, s32);
void ListCursor_SetScrollByLine(void *, s32);
}
#pragma push
#pragma opt_common_subs off
#pragma dont_inline off
#pragma inline_depth(8)
#pragma inline_max_size(2000)
#pragma opt_unroll_loops on
/* things the screen draws: made by other files, freed through their own destructor */
struct Part29E54C {
    virtual ~Part29E54C();
    virtual void vf0C(); virtual void show(s32 on); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void setSize(f32 w, f32 h); virtual void setTeam(s32 team); virtual void setPlayer(void *player);
};
struct Base29E54C {
    void *vtable;
    u8 pad4[0x293C];
    inline Base29E54C() { MenuScreen_Create(this); vtable = lbl_1_data_6EA74; }
};
struct Node29E54C {
    u8 data[0xE0];
    inline Node29E54C() { Pane_Create(this); }
};
struct Image29E54C {
    u8 data[0x100];
    inline Image29E54C() { Picture_Create(this); }
};
struct List29E54C { u8 data[0x6C]; };
struct Lists29E54C {
    List29E54C item[2];
    inline Lists29E54C() { __construct_array(this, (void *)ListCursor_Create, (void *)ListCursor_Destroy, 0x6C, 2); }
};
struct Slide29E54C {
    u8 data[0x1C];
    inline Slide29E54C() { SlideGroup_Create(this); }
};
struct Player29E54C { u8 pad0[2]; u8 order; u8 pad3[9]; void *data; };
/* choice of the starting pitcher: first the pitcher, then how he starts */
struct Screen29E54C : public Base29E54C {
    Node29E54C clip;                /* 0x2940 */
    Node29E54C cardRoot;            /* 0x2A20 */
    Node29E54C page;                /* 0x2B00 */
    Part29E54C *title;              /* 0x2BE0 */
    Part29E54C *stylePanel;         /* 0x2BE4 */
    Part29E54C *style[5];           /* 0x2BE8 */
    void *texture;                  /* 0x2BFC */
    Image29E54C back;               /* 0x2C00 */
    Part29E54C *logo;               /* 0x2D00 */
    void *bar;                      /* 0x2D04 */
    void *detail;                   /* 0x2D08 */
    Lists29E54C list;               /* 0x2D0C */
    Part29E54C *cursor[2];          /* 0x2DE4 */
    Part29E54C *panel;              /* 0x2DEC */
    Part29E54C *card[40];           /* 0x2DF0 */
    Slide29E54C slide;              /* 0x2E90 */
    s16 player[40];                 /* 0x2EAC */
    s32 current;                    /* 0x2EFC */
    s32 x2F00;
    s32 x2F04;
    s32 x2F08;
    s32 players;                    /* 0x2F0C */
    f32 x[2];                       /* 0x2F10 */
    f32 y[2];                       /* 0x2F18 */
    f32 stepX[2];                   /* 0x2F20 */
    f32 stepY[2];                   /* 0x2F28 */
    u8 moving;                      /* 0x2F30 */
    u8 sliding;                     /* 0x2F31 */
    f32 speed;                      /* 0x2F34 */
    f32 target;                     /* 0x2F38 */
    s16 step;                       /* 0x2F3C */
    inline Screen29E54C();
};
struct Options29E54C { u8 a, b, level, kind; u8 rest[4]; inline Options29E54C() { Lineup_InitRequest(this); } };
inline Screen29E54C::Screen29E54C() : title(0), stylePanel(0), texture(0), logo(0), bar(0), detail(0), panel(0),
    x2F00(0), x2F04(0), x2F08(0), players(0), moving(0), sliding(0), speed(0.0f), target(0.0f) {
    s32 i;
    s16 first;
    s16 last;
    for (i = 0; i < 40; i++) {
        card[i] = 0;
        player[i] = 0;
    }
    for (i = 0; i < 2; i++) {
        cursor[i] = 0;
    }
    for (i = 0; i < 5; i++) {
        style[i] = 0;
    }
    Options29E54C options;
    options.level = 2;
    options.kind = 1;
    if (Team_IsArrange(Match_GetTeam(0))) {
        Match_BuildArrangeTeam(0, Match_GetTeam(0), 2);
    } else {
        fn_1_3FE010(0, Match_GetTeam(0), &options);
    }
    if (Team_IsArrange(Match_GetTeam(1))) {
        Match_BuildArrangeTeam(1, Match_GetTeam(1), 2);
    } else {
        fn_1_3FE010(1, Match_GetTeam(1), &options);
    }
    first = Lineup_GetFirstStarter(0);
    for (i = 0; i < Lineup_GetStarterCount(0); i++) {
        Player29E54C *info = (Player29E54C *)Lineup_GetRow(0, first + i);
        if (Player_GetMainPosition(((Player29E54C *)Lineup_GetPlayerInRow(0, first + i))->data) == 1) {
            if (info->order == 1) {
                current = i;
            }
            player[players] = first + i;
            players++;
        }
    }
    first = Lineup_GetFirstBench(0);
    last = Lineup_GetFirstReliever(0);
    if (first <= last) last = first;
    for (i = 0; i < Lineup_GetBenchCount(0) + Lineup_GetRelieverCount(0); i++) {
        if (Player_GetMainPosition(((Player29E54C *)Lineup_GetPlayerInRow(0, last + i))->data) == 1) {
            player[players] = last + i;
            players++;
        }
    }
    first = Lineup_GetFirstMinorFielder(0);
    last = Lineup_GetFirstMinorPitcher(0);
    if (first <= last) last = first;
    for (i = 0; i < Lineup_GetMinorFielderCount(0) + Lineup_GetMinorPitcherCount(0); i++) {
        if (Player_GetMainPosition(((Player29E54C *)Lineup_GetPlayerInRow(0, last + i))->data) == 1) {
            player[players] = last + i;
            players++;
        }
    }
    ListCursor_SetOrientation(&list.item[0], 1);
    fn_1_8216C(&list.item[0], 0);
    ListCursor_SetCount(&list.item[0], players);
    ListCursor_SetColumns(&list.item[0], 3);
    ListCursor_SetVisibleColumns(&list.item[0], 3);
    ListCursor_SetVisibleRows(&list.item[0], 11);
    if (ListCursor_GetCount(&list.item[0]) > 33) {
        ListCursor_SetScrollByLine(&list.item[0], 1);
    }
    ListCursor_SetIndex(&list.item[0], 0);
    ListCursor_SetOrientation(&list.item[1], 1);
    fn_1_8216C(&list.item[1], 0);
    ListCursor_SetCount(&list.item[1], 5);
    ListCursor_SetColumns(&list.item[1], 5);
    ListCursor_SetVisibleColumns(&list.item[1], 5);
    ListCursor_SetVisibleRows(&list.item[1], 1);
    ListCursor_SetIndex(&list.item[1], 0);
    step = 0;
}

extern "C" void MenuScreen_BuildBackground(void);
extern "C" void MenuScreen_BuildParts(void);
extern "C" void MenuScreen_CompilePictures(void);
extern "C" void MenuScreen_HideSheet(void);
extern "C" void MenuScreen_OpenSheet(void);
extern "C" void MenuScreen_ShowSheet(void);
extern "C" void Screen_AreFilesReady(void);
extern "C" void Screen_EndSheet(void);
extern "C" void Screen_ForgetChild(void);
extern "C" void Screen_GoBack(void);
extern "C" void Screen_GoToNextScene(void);
extern "C" void Screen_IsEnterOver(void);
extern "C" void Screen_IsLeaveOver(void);
extern "C" void Screen_Resume(void);
extern "C" void Screen_RunState(void);
extern "C" void Screen_SetNextScene(void);
extern "C" void Screen_ShowMainLayers(void);
extern "C" void Screen_StartBuild(void);
extern "C" void Screen_StartSlideIn(void);
extern "C" void Screen_StartSlideOut(void);
extern "C" void Screen_Suspend(void);
extern "C" void Screen_UpdateEnter(void);
extern "C" void Screen_UpdateHide(void);
extern "C" void Screen_UpdateReturn(void);
extern "C" void Screen_UpdateSheet(void);
extern "C" void Screen_WaitFiles(void);
extern "C" void fn_1_10CA0(void);
extern "C" void fn_1_1431C(void);
extern "C" void fn_1_14320(void);
extern "C" void fn_1_14328(void);
extern "C" void fn_1_14330(void);
extern "C" void fn_1_14334(void);
extern "C" void fn_1_14338(void);
extern "C" void fn_1_1433C(void);
extern "C" void fn_1_14340(void);
extern "C" void fn_1_14344(void);
extern "C" void fn_1_14348(void);
extern "C" void fn_1_230DD0(void);
extern "C" void ScreenBase_UpdateDone(void);
extern "C" void ScreenBase_UpdateHelpOverlay(void);
extern "C" void ScreenBase_UpdateExtraState(void);
extern "C" void ScreenBase_OnSuspend(void);
extern "C" void ScreenBase_OnResume(void);
extern "C" void UpdateTask_TryCast(void);
void *lbl_1_data_6E970[56] = {
    0, 0, (void *)PracticeBatterMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)fn_1_E4D1C, (void *)PracticeBatterMenu_Init, (void *)Screen_AreFilesReady,
    (void *)PracticeBatterMenu_LoadFiles, (void *)Screen_WaitFiles, (void *)Screen_StartBuild,
    (void *)PracticeBatterMenu_BuildStep, (void *)Screen_UpdateEnter, (void *)PracticeBatterMenu_Update,
    (void *)fn_1_29D034, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet,
    (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide, (void *)fn_1_230DD0,
    (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures, (void *)MenuScreen_OpenSheet,
    (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348,
    (void *)fn_1_14344, (void *)PracticeBatterMenu_OnOpen, (void *)Screen_StartSlideIn, (void *)fn_1_14340,
    (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)PracticeBatterMenu_OnClose, (void *)fn_1_14338,
    (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver,
    (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320,
    (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground,
    (void *)MenuScreen_BuildParts, 0
};
