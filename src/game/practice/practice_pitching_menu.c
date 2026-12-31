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
extern u8 lbl_1_data_6E970[224];
extern void *Player_Destroy(void *, s32);
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) FQuat2AB260;
#pragma cplusplus on
struct VObjA8F60 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual int vf28(); virtual int vf2C();
};
struct ObjA8F60 {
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
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(int, int); virtual void vfC4();
    virtual void vfC8(); virtual void vfCC(); virtual void vfD0(); virtual void vfD4();
    virtual void vfD8(); virtual void vfDC();
    u8 pad[0x2A20 - 4];
    VObjA8F60 *obj;
};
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
extern void *lbl_1_data_6EB50[];
void MatchOptionsMenu_Init(void *);
void *Match_GetPracticeOptions(int);
void MatchOptionsMenu_Create(void *);
void MatchOptions_CopyBlock(void *, void *);
void Match_SetOptions(int, void *);
void Match_SetOptionPreset(int, int);
static inline void h2A0138(int a, u8 *p) {
    Match_SetOptionPreset(a, p[0xE]);
}
typedef struct V2A0248 { void **vt; } V2A0248;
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
extern void MenuScreen_Build(void *);
extern void *PracticePitchingMenu_Create(void *);
extern void *Scene_GetManager(void);
extern s32 fn_1_DA32C(void *);
extern void Scene_ShowBackground(void *);
extern void PracticePitchingMenu_Build(void *);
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
extern void Screen_AddHelpItem(void *, s32);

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

extern s32 SlideGroup_IsOver(void *);
extern void CursorFrame_SetStill(void *, s32);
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
extern "C" void *Math_SetRect(void *, f32, f32, f32, f32);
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
extern "C" void *SurfBuilder_Create(s32);
extern "C" void SurfBuilder_AddFromFile(void *, s32, s32);
extern "C" void *SurfBuilder_Build(void *, s32);
extern "C" void Picture_SetData(void *, void *);
extern "C" void *FormIcon_New(void *, void *);
extern "C" void FormIcon_SetForm(void *, u8);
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
extern "C" void CursorFrame_SetStill(void *, s32);

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

/* packs the screen needs (0 ends the list) */
#pragma cplusplus on
extern "C" {
extern u8 lbl_1_data_6E970[];
extern u8 lbl_1_data_6E970[];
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
    inline Base29C5C4() { MenuScreen_Create(this); vtable = lbl_1_data_6E970; }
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

#pragma opt_common_subs reset
#pragma pop
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

void SlideGroup_Update(void *);
void Screen_Update(void *);

void *Lineup_GetPlayerInRow(s32, s16);
void SlideGroup_Start(void *, void *, s32, s32, s32, s32);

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

#undef F
#undef X
#pragma fp_contract reset
#pragma inline_depth(smart)
#pragma dont_inline reset

/* packs the screen needs (0 ends the list) */
const u32 packs29E54C[11] = { 0x1F, 0x647, 0x495, 0x687, 0xBDD, 0x134, 0x689, 0x219, 0x29F, 0x7BF, 0 };
#pragma cplusplus on
extern "C" {
extern void *lbl_1_data_6EA74[];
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
    inline Base29E54C() { MenuScreen_Create(this); vtable = ((u8 *)lbl_1_data_6EA74); }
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

/* Sets up the pitching practice screen and collects all pitchers from the selected team. */
extern "C" void *PracticePitchingMenu_Create(void *self) {
    ((Screen29E54C *)self)->__ct();
    return self;
}
#pragma opt_common_subs reset
#pragma pop
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on
extern void *lbl_1_data_6EA74[];
/* Cleans up the pitching practice selection screen and all of its UI parts. */
extern "C" void *PracticePitchingMenu_Destroy(void *arg0, s32 arg1) {
    extern void __destroy_arr(void *, void *, s32, s32);
    extern void *Picture_Destroy(void *, s32);
    extern void ListCursor_Destroy(void *, s32);
    extern void SlideGroup_Destroy(void *, s32);
    u8 *self = (u8 *)arg0;
    u32 off;
    s32 i;
    s32 j;
    u32 joff;
    s32 k;
    u32 koff;
    VObj296FE0 *obj;
    if (arg0 != 0) {
        *(void **)self = ((u8 *)lbl_1_data_6EA74);
        obj = *(VObj296FE0 **)(self + 0x2BE0);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)(self + 0x2BE0) = 0;
        }
        obj = *(VObj296FE0 **)(self + 0x2D00);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)(self + 0x2D00) = 0;
        }
        obj = *(VObj296FE0 **)(self + 0x2DEC);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)(self + 0x2DEC) = 0;
        }
        obj = *(VObj296FE0 **)(self + 0x2BE4);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)(self + 0x2BE4) = 0;
        }
        obj = *(VObj296FE0 **)(self + 0x2BFC);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)(self + 0x2BFC) = 0;
        }
        for (i = 0, off = 0; i < 2; i++, off += 4) {
            obj = *(VObj296FE0 **)(self + off + 0x2DE4);
            if (obj != 0) {
                if (obj != 0) obj->vf08(1);
                *(VObj296FE0 **)(self + (s32)off + 0x2DE4) = 0;
            }
        }
        for (j = 0, joff = 0; j < 40; j++, joff += 4) {
            obj = *(VObj296FE0 **)(self + joff + 0x2DF0);
            if (obj != 0) {
                if (obj != 0) obj->vf08(1);
                *(VObj296FE0 **)(self + (s32)joff + 0x2DF0) = 0;
            }
        }
        for (k = 0, koff = 0; k < 5; k++, koff += 4) {
            obj = *(VObj296FE0 **)(self + koff + 0x2BE8);
            if (obj != 0) {
                if (obj != 0) obj->vf08(1);
                *(VObj296FE0 **)(self + (s32)koff + 0x2BE8) = 0;
            }
        }
        SlideGroup_Destroy(self + 0x2E90, -1);
        __destroy_arr(self + 0x2D0C, (void *)ListCursor_Destroy, 0x6C, 2);
        Picture_Destroy(self + 0x2C00, -1);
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

#pragma cplusplus on
/* Initializes the pitching practice selection screen and enables its background. */
extern "C" void PracticePitchingMenu_Init(VObj2A50DC *arg0) {
    MenuScreen_Init(arg0);
    fn_1_10C98(arg0->vfD0(), 1);
}
#pragma cplusplus reset

/* Loads the graphics archive for the pitching practice selection screen. */
void PracticePitchingMenu_LoadFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), (void *)packs29E54C, 1);
    Screen_SetState(arg0, 2);
}

/* Builds the pitching practice selection screen, hides the loading sign, and opens it. */
void PracticePitchingMenu_BuildStep(void *arg0) {
    if (fn_1_DA32C(Scene_GetManager()) == 0) {
        Scene_ShowBackground(Scene_GetManager());
    }
    MenuScreen_Build(arg0);
    PracticePitchingMenu_Build(arg0);
    LoadingSign_Show(0);
    Screen_SetState(arg0, 5);
}
#pragma cplusplus on
#pragma fp_contract off
#pragma opt_common_subs off
extern "C" {
void Screen_Update(void *);
void SlideGroup_Update(void *);
s32 SlideGroup_IsOver(void *);
void SlideGroup_Start(void *, void *, s32, s32, s32, s32);
f32 Pane_GetY(void *);
void Pane_SetY(void *, f32);
void Pane_SetPosXY(void *, f32, f32);
s32 Input_IsUpPressed(s32);
s32 Input_IsDownPressed(s32);
s32 Input_IsRightPressed(s32);
s32 Input_IsLeftPressed(s32);
s32 Input_IsAcceptPressed(s32);
s32 Input_IsCancelPressed(s32);
s32 Input_IsDataPressed(s32);
s32 ListCursor_MoveUp(void *);
s32 ListCursor_MoveDown(void *);
void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);
void PracticePitchingMenu_StartGridScroll(void *, f32);
void PracticePitchingMenu_UpdatePlayerCard(void *);
void PracticePitchingMenu_UpdateScrollBar(void *);
s32 PracticePitchingMenu_GetPlayerData(void *, s16);
void CursorFrame_SetStill(void *, s32);
s32 ListCursor_GetIndex(void *);
s32 ListCursor_GetVisibleColumn(void *);
s32 ListCursor_GetVisibleRow(void *);
void Lineup_SwapPlayers(s32, s16, s16, s32);
void *Lineup_GetPlayerInRow(s32, s16);
s32 Match_GetUniformKind(s32);
void fn_1_77A10(void *, u8);
u8 *Match_GetPracticeSettings(void);
int Screen_SetState(void *, s32);
s32 Player_IsUsed(void *);
void PlayerSheet_ShowPlayer(void *, void *);
void *fn_1_E4E08(void *);
}
/* the screen as something with calls */
struct Control29ED50 {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C(); virtual void v60(); virtual void showPlayer();
    virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8C(); virtual void v90(); virtual void v94();
    virtual void v98(); virtual void v9C(); virtual void vA0(); virtual void vA4(); virtual void vA8(); virtual void vAC();
    virtual void vB0(); virtual void vB4(); virtual void vB8(); virtual void vBC(); virtual void leave(s32 next, s32 arg);
};
/* Handles picking a pitcher, sliding in the five condition faces, and starting pitching practice. */
extern "C" void PracticePitchingMenu_Update(void *arg0) {
    Screen29E54C *self = (Screen29E54C *)arg0;
    s32 count;
    Player29E54C *player;
    s32 j;
    void *data;
    s32 i;
    s32 moved;
    s32 step;
    Screen_Update(self);
    SlideGroup_Update(&self->slide);
    moved = 0;
    if (self->sliding) {
        if (SlideGroup_IsOver(&self->slide)) {
            self->sliding = 0;
            self->cursor[self->step]->show(1);
        } else {
            return;
        }
    } else if (self->moving) {
        if (self->target != Pane_GetY(&self->cardRoot)) {
            ((void (*)(void *, f32))Pane_AddY)(&self->cardRoot, self->speed);
            if (self->speed > 0.0f) {
                if (Pane_GetY(&self->cardRoot) > self->target) {
                    Pane_SetY(&self->cardRoot, self->target);
                }
            } else if (self->speed < 0.0f) {
                if (Pane_GetY(&self->cardRoot) < self->target) {
                    Pane_SetY(&self->cardRoot, self->target);
                }
            }
        }
        if (self->target == Pane_GetY(&self->cardRoot)) {
            self->moving = 0;
        }
        return;
    } else if (Input_IsRightPressed(0)) {
        if (((s32 (*)(void *))ListCursor_MoveRight)(&self->list.item[self->step])) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
        moved = 1;
        PracticePitchingMenu_StartGridScroll(self, 0.125f);
    } else if (Input_IsLeftPressed(0)) {
        if (((s32 (*)(void *))ListCursor_MoveLeft)(&self->list.item[self->step])) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
        moved = 1;
        PracticePitchingMenu_StartGridScroll(self, 0.125f);
    } else if (Input_IsUpPressed(0)) {
        if (ListCursor_MoveUp(&self->list.item[self->step])) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
        moved = 1;
        PracticePitchingMenu_StartGridScroll(self, 0.125f);
    } else if (Input_IsDownPressed(0)) {
        if (ListCursor_MoveDown(&self->list.item[self->step])) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
        moved = 1;
        PracticePitchingMenu_StartGridScroll(self, 0.125f);
    } else if (Input_IsAcceptPressed(0)) {
        CursorFrame_SetStill(self->cursor[self->step], 1);
        self->step++;
        if (self->step >= 2) {
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            self->step = 1;
            Lineup_SwapPlayers(0, self->current, self->player[ListCursor_GetIndex(&self->list.item[0])], 1);
            Lineup_SwapPlayers(1, self->current, self->player[ListCursor_GetIndex(&self->list.item[0])], 1);
            for (i = 0; i < 2; i++) {
                count = Lineup_GetStarterCount((u8)i);
                for (j = 0; j < count; j++) {
                    player = (Player29E54C *)Lineup_GetPlayerInRow((u8)i, j);
                    player->pad3[0] = ListCursor_GetIndex(&self->list.item[1]);
                    player->pad3[1] = ListCursor_GetIndex(&self->list.item[1]);
                    s32 side = Match_GetUniformKind(i);
                    fn_1_77A10(player->data, side);
                }
            }
            u8 *game = Match_GetPracticeSettings();
            game[1] = ListCursor_GetIndex(&self->list.item[0]);
            game[4] = ListCursor_GetIndex(&self->list.item[1]);
            ((Control29ED50 *)self)->leave(0x199, 0);
            Screen_SetState(self, 7);
        } else if (self->step == 1) {
            Sound_PlayEffect(Engine_GetSound(), 0x100A);
            SlideGroup_Start(&self->slide, &self->page, 1, 2, 0, 5);
            self->stylePanel->show(1);
            ((Part29E54C *)&self->back)->show(1);
            self->sliding = 1;
        }
        CursorFrame_SetStill(self->cursor[self->step], 0);
        moved = 1;
    } else if (Input_IsCancelPressed(0)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        self->cursor[self->step]->show(0);
        self->step--;
        if (self->step < 0) {
            self->step = 0;
            ((Control29ED50 *)self)->leave(0x1A1, 0);
            Screen_SetState(self, 7);
        } else if (self->step == 0) {
            SlideGroup_Start(&self->slide, &self->page, 2, 2, 0, 5);
            self->sliding = 1;
        }
        CursorFrame_SetStill(self->cursor[self->step], 0);
        moved = 1;
    } else if (Input_IsDataPressed(0) && self->step == 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        data = (void *)PracticePitchingMenu_GetPlayerData(self, self->player[ListCursor_GetIndex(&self->list.item[0])]);
        if (data != 0 && Player_IsUsed(data)) {
            PlayerSheet_ShowPlayer(fn_1_E4E08(self), data);
            ((Control29ED50 *)self)->showPlayer();
        }
    }
    if (moved) {
        PracticePitchingMenu_UpdatePlayerCard(self);
        step = self->step;
        u32 at = step * sizeof(f32);
        f32 y = *(f32 *)((u8 *)self->y + at) + *(f32 *)((u8 *)self->stepY + at) * ListCursor_GetVisibleRow(&self->list.item[step]);
        f32 x = *(f32 *)((u8 *)self->x + at) + *(f32 *)((u8 *)self->stepX + at) * ListCursor_GetVisibleColumn(&self->list.item[step]);
        Pane_SetPosXY(*(Part29E54C **)((u8 *)self->cursor + at), x, y);
        PracticePitchingMenu_UpdateScrollBar(self);
    }
}
#pragma opt_common_subs reset
#pragma fp_contract reset
#pragma cplusplus reset

extern void PracticePitchingMenu_Build(void *);
extern void *PracticePitchingMenu_Create(void *);
#pragma cplusplus on
/* Plays the screen open sound and shows the active selection cursor. */
extern "C" void PracticePitchingMenu_OnOpen(void *arg0) {
    Sound_PlayMusic(Engine_GetSound(), 0x3C01, 0);
    (*(VDelObj **)((u8 *)arg0 + ((s32)*(s16 *)((u8 *)arg0 + 0x2F3C) << 2) + 0x2DE4))->vf10(1);
}

/* Hides both cursors when leaving the pitching practice selection screen. */
extern "C" void PracticePitchingMenu_OnClose(u8 *arg0) {
    u8 *p = arg0;
    s32 i;
    for (i = 0; i < 2; i++, p += 4) {
        (*(VDelObj **)(p + 0x2DE4))->vf10(0);
    }
}
#pragma cplusplus reset
#pragma cplusplus on
#pragma fp_contract off
extern "C" {
void Screen_AddTitle(void *, s32, s32);
void *Screen_GetLayer(void *, s32);
void *Screen_CreatePanel(void *, s32);
void Pane_SetRoot(void *, s32);
s16 *Layout_GetPlace(s32, s32);
void Pane_SetX(void *, f32);
s32 Match_GetTeam(s32);
void *TeamCell_Create(void *, s32, s32);
s32 Team_IsArrange(s32);
s32 Arrange_GetTeam(s32);
void Screen_AttachNode(void *, void *);
void Screen_AddHelpItem(void *, s32);
s32 PlayerPlate_GetWidth(void);
s32 PlayerPlate_GetHeight(void);
void *PlayerPlate_New(void *, s32);
void *SurfBuilder_Create(s32);
void SurfBuilder_AddFromFile(void *, s32, s32);
void *SurfBuilder_Build(void *, s32);
void Picture_SetData(void *, void *);
void Pane_SetClipping(void *, s32);
void Pane_SetRectTransformed(void *, s32);
void Pane_SetTreeRect(void *, void *);
void *Math_SetRect(void *, f32, f32, f32, f32);
s32 ListCursor_CountRows(void *, s32);
void *ScrollBar_Add(void *, void *, s32, s32, s32, s32, s32, s32, f32);
void *fn_1_10D1C(void *);
void ScrollBar_SetPosX(void *, f32);
void ScrollBar_SetPosY(void *, f32);
void ScrollBar_SetPosition(void *, s32, s32);
void ScrollBar_Show(void *, s32);
void *PlayerCard_CreateIn(void *, void *, s32, s32, s32);
void *PlayerCard_GetNode(void *);
s32 ListCursor_GetFirstRow(void *);
s32 ListCursor_GetVisibleRows(void *);
s32 PracticePitchingMenu_GetPlayerData(void *, s16);
void PlayerCard_SetPos(void *, f32, f32);
void PlayerCard_SetVisible(void *, s32);
void PlayerCard_SetSide(void *, s32);
void PlayerCard_SetPlayer(void *, s32);
void *FormIcon_New(void *, void *);
void FormIcon_SetPlaying(void *, s32);
void FormIcon_SetForm(void *, u8);
void *CursorFrame_New(void *, s32);
void CursorFrame_SetSizeKind(void *, s32);
void CursorFrame_SetSize(void *, f32, f32);
void SlideGroup_Add(void *, void *);
}
struct Rect29F474 { f32 left, top, right, bottom; };
/* positions and textures inside the screen's pack */
extern u32 cardPos29F474[4] ;
extern u32 styleTexture29F474[5] ;
/* builds every part of the screen */
extern "C" void PracticePitchingMenu_Build(void *arg0) {
    s16 *pos;
    s32 i;
    Screen29E54C *self = (Screen29E54C *)arg0;
    Screen_AddTitle(self, 0x495, 0x4009A02C);
    Screen_AddHelpItem(self, 0);
    Screen_AddHelpItem(self, 1);
    Screen_AddHelpItem(self, 3);
    Screen_AddHelpItem(self, 4);
    self->title = (Part29E54C *)Screen_CreatePanel(Screen_GetLayer(self, 7), 4);
    Pane_SetRoot(self->title, 0);
    self->title->setSize(78.0f, 65.0f);
    pos = Layout_GetPlace(0x495, 0x40099D70);
    Pane_SetPosXY(self->title, pos[0], pos[1]);
    self->logo = (Part29E54C *)TeamCell_Create(self->title, Match_GetTeam(0), 2);
    if (Team_IsArrange(Match_GetTeam(0))) {
        self->logo->setTeam(Arrange_GetTeam(Match_GetTeam(0)));
    }
    pos = Layout_GetPlace(0x1F, 0x40091500);
    Pane_SetPosXY(self->logo, pos[0], pos[1]);
    Pane_SetRoot(self->logo, 0);

    /* the cards */
    pos = Layout_GetPlace(0x495, cardPos29F474[0]);
    f32 left = pos[0];
    f32 top = pos[1];
    f32 stepX = Layout_GetPlace(0x495, cardPos29F474[1])[0] - left;
    f32 stepY = Layout_GetPlace(0x495, cardPos29F474[3])[1] - top;
    self->x[0] = left;
    self->y[0] = top - 1.0f;
    self->stepX[0] = stepX;
    self->stepY[0] = stepY;
    self->panel = (Part29E54C *)Screen_CreatePanel(Screen_GetLayer(self, 3), 0);
    Pane_SetRoot(self->panel, 0);
    self->panel->setSize(339.0f, 328.0f);
    pos = Layout_GetPlace(0x495, 0x40099D78);
    Pane_SetPosXY(self->panel, pos[0], pos[1]);
    Screen_AttachNode(&self->clip, Screen_GetLayer(self, 3));
    Pane_SetRoot(&self->clip, 0);
    Pane_SetClipping(&self->clip, 1);
    Pane_SetRectTransformed(&self->clip, 1);
    {
        Rect29F474 area;
        Pane_SetTreeRect(&self->clip, Math_SetRect(&area, 0.0f, top - 1.0f, 441.0f, top + 10.0f * stepY + (s16)PlayerPlate_GetHeight() - 2.0f));
    }
    Screen_AttachNode(&self->cardRoot, &self->clip);
    Pane_SetRoot(&self->cardRoot, 0);
    for (i = 0; i < self->players; i++) {
        void *player = (void *)PracticePitchingMenu_GetPlayerData(self, self->player[i]);
        self->card[i] = (Part29E54C *)PlayerPlate_New(&self->cardRoot, 1);
        Pane_SetRoot(self->card[i], 0);
        self->card[i]->setPlayer(player);
        Pane_SetX(self->card[i], left + stepX * (i % 3));
        Pane_SetY(self->card[i], top + stepY * (i / 3) - 1.0f);
    }
    self->bar = ScrollBar_Add(self, Screen_GetLayer(self, 3), ListCursor_CountRows(&self->list.item[0], 0), 11, 0, (s16)PlayerPlate_GetHeight() * 11, 0, 0, 0.125f);
    Pane_SetRoot(fn_1_10D1C(self->bar), 0);
    pos = Layout_GetPlace(0x495, cardPos29F474[2]);
    ScrollBar_SetPosX(self->bar, 5.0f + (pos[0] + (s16)PlayerPlate_GetWidth()));
    ScrollBar_SetPosY(self->bar, pos[1]);
    if (ListCursor_GetCount(&self->list.item[0]) > 33) {
        ScrollBar_SetPosition(self->bar, ListCursor_GetFirstRow(&self->list.item[0]) + ListCursor_GetVisibleRows(&self->list.item[0]) - 1, 0);
    }
    ScrollBar_Show(self->bar, 1);

    /* the detail of the player */
    self->detail = PlayerCard_CreateIn(self, Screen_GetLayer(self, 9), 0, 0, 0);
    Pane_SetRoot(PlayerCard_GetNode(self->detail), 0);
    pos = Layout_GetPlace(0x495, 0x40099D74);
    PlayerCard_SetPos(self->detail, pos[0], pos[1]);
    PlayerCard_SetPlayer(self->detail, PracticePitchingMenu_GetPlayerData(self, self->player[ListCursor_GetIndex(&self->list.item[0])]));
    PlayerCard_SetSide(self->detail, 0);
    PlayerCard_SetVisible(self->detail, 1);

    /* the ways to play */
    Screen_AttachNode(&self->page, Screen_GetLayer(self, 10));
    Pane_SetRoot(&self->page, 0);
    self->stylePanel = (Part29E54C *)Screen_CreatePanel(&self->page, 0);
    Pane_SetRoot(self->stylePanel, 0);
    self->stylePanel->setSize(339.0f, 83.0f);
    pos = Layout_GetPlace(0x495, 0x40099D78);
    Pane_SetPosXY(self->stylePanel, pos[0], pos[1]);
    self->stylePanel->show(0);
    self->texture = SurfBuilder_Create(0x40);
    for (i = 0; i < 5; i++) {
        SurfBuilder_AddFromFile(self->texture, 0x495, styleTexture29F474[i]);
    }
    Screen_AttachNode(&self->back, self->stylePanel);
    Picture_SetData(&self->back, SurfBuilder_Build(self->texture, 1));
    Pane_SetRoot(&self->back, 0);
    ((Part29E54C *)&self->back)->show(0);
    pos = Layout_GetPlace(0x495, 0x40044D20);
    f32 styleX = pos[0];
    f32 styleY = pos[1];
    pos = Layout_GetPlace(0x495, 0x40044D24);
    f32 styleStepX = pos[0] - styleX;
    f32 styleStepY = pos[1] - styleY;
    for (i = 0; i < 5; i++) {
        self->style[i] = (Part29E54C *)FormIcon_New(self->stylePanel, self);
        Pane_SetX(self->style[i], styleX + styleStepX * i);
        Pane_SetY(self->style[i], styleY);
        Pane_SetRoot(self->style[i], 0);
        FormIcon_SetPlaying(self->style[i], 1);
    }
    FormIcon_SetForm(self->style[0], 0);
    FormIcon_SetForm(self->style[1], 1);
    FormIcon_SetForm(self->style[2], 2);
    FormIcon_SetForm(self->style[3], 3);
    FormIcon_SetForm(self->style[4], 4);

    /* the cursors */
    self->cursor[0] = (Part29E54C *)CursorFrame_New(Screen_GetLayer(self, 3), 0);
    CursorFrame_SetSizeKind(self->cursor[0], 1);
    Pane_SetRoot(self->cursor[0], 0);
    self->cursor[0]->show(0);
    Pane_SetPosXY(self->cursor[0], left, top);
    self->cursor[1] = (Part29E54C *)CursorFrame_New(Screen_GetLayer(self, 10), 0);
    Pane_SetRoot(self->cursor[1], 0);
    self->cursor[1]->show(0);
    pos = Layout_GetPlace(0x495, 0x40099D78);
    self->x[1] = 23.0f + pos[0];
    self->y[1] = 8.0f + pos[1];
    self->stepX[1] = 60.0f;
    self->stepY[1] = 0.0f;
    CursorFrame_SetSize(self->cursor[1], 55.0f, 67.0f);
    Pane_SetPosXY(self->cursor[1], 23.0f, 8.0f);
    SlideGroup_Add(&self->slide, &self->page);
}
#pragma fp_contract reset
#pragma cplusplus reset

/* Gets the player record for a pitcher lineup slot on the pitching practice screen. */
s32 PracticePitchingMenu_GetPlayerData(void *arg0, s16 arg1) {
    return M2C_FIELD(Lineup_GetPlayerInRow(0, arg1), s32 *, 0xC);
}

/* Starts smoothly scrolling the pitcher grid when moving past visible rows. */
void PracticePitchingMenu_StartGridScroll(void *arg0, f32 arg1) {
    if (M2C_FIELD(arg0, s16 *, 0x2F3C) != 1) {
        f32 f = Pane_GetY((u8 *)arg0 + 0x2A20);
        s32 i = ListCursor_GetFirstRow((u8 *)arg0 + 0x2D0C);
        M2C_FIELD(arg0, f32 *, 0x2F38) = -(M2C_FIELD(arg0, f32 *, 0x2F28) * i);
        M2C_FIELD(arg0, u8 *, 0x2F30) = 1;
        M2C_FIELD(arg0, f32 *, 0x2F34) = arg1 * (M2C_FIELD(arg0, f32 *, 0x2F38) - f);
    }
}

/* Updates the side player card to show the currently highlighted pitcher. */
void PracticePitchingMenu_UpdatePlayerCard(void *arg0) {
    u8 *self = arg0;
    if (M2C_FIELD(arg0, s16 *, 0x2F3C) != 1) {
        u16 i = ListCursor_GetIndex(&self[0x2D0C]);
        s32 r = PracticePitchingMenu_GetPlayerData(arg0, M2C_FIELD(self + i * 2, s16 *, 0x2EAC));
        PlayerCard_SetPlayer(M2C_FIELD(arg0, void **, 0x2D08), r);
    }
}

/* Updates the pitcher grid scroll bar thumb position. */
void PracticePitchingMenu_UpdateScrollBar(void *arg0) {
    u8 *self = arg0;
    if (M2C_FIELD(arg0, s16 *, 0x2F3C) != 1) {
        if (ListCursor_GetCount(&self[0x2D0C]) > 0x21) {
            ScrollBar_SetPosition(M2C_FIELD(self, void **, 0x2D04), ListCursor_GetFirstRow(&self[0x2D0C]) + ListCursor_GetVisibleRows(&self[0x2D0C]) - 1, 0);
        }
    }
}

/* Creates the practice mode match options screen. */
void *PracticeOptionsMenu_New(void *arg0) {
    extern void *PracticeOptionsMenu_Create(char *);
    void *p = Memory_NewInHeap(0x31D0, 1);
    if (p != 0) {
        p = PracticeOptionsMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

/* Sets up the practice options screen and clears its saved option backups. */
void *PracticeOptionsMenu_Create(char *arg0) {
    char *p;
    int i;
    MatchOptionsMenu_Create(arg0);
    *(u8 **)arg0 = ((u8 *)lbl_1_data_6EB50);
    p = arg0 + 0x3198;
    *(int *)(arg0 + 0x3194) = 0;
    *(int *)(arg0 + 0x3190) = 0;
    *(u8 *)(arg0 + 0x31CA) = 0;
    for (i = 0; i < 2; i++) {
        memset(p, 0, 0x19);
        p += 0x19;
    }
    return arg0;
}

extern void MatchOptionsMenu_Destroy(void*, int);
/* Cleans up the practice options screen. */
void* PracticeOptionsMenu_Destroy(register void* arg0, register int arg1) {
    if (arg0 != 0) {
        MatchOptionsMenu_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Loads current practice options and preset into the options menu and backs them up. */
void PracticeOptionsMenu_LoadSettings(char *arg0) {
    u8 *p;
    MatchOptionsMenu_Init(arg0);
    MatchOptions_CopyBlock(arg0 + 0x3198, Match_GetPracticeOptions(0));
    MatchOptions_CopyBlock(arg0 + 0x31B1, Match_GetPracticeOptions(1));
    Match_SetOptions(0, Match_GetPracticeOptions(0));
    Match_SetOptions(1, Match_GetPracticeOptions(1));
    p = Match_GetPracticeSettings();
    Match_SetOptionPreset(0, *(u8 *)((int)p + 0xE));
    Match_SetOptionPreset(1, 3);
}

#pragma cplusplus on
/* Leaves the practice options screen back to the practice menu. */
extern "C" s32 PracticeOptionsMenu_OnCancel(ObjA8F60 *arg0) {
    arg0->vfC0(0x1A1, 0);
    return 1;
}
#pragma cplusplus reset

void MatchOptionsMenu_BuildParts(void *);
int MainSavePort_New(void *, int);
/* Builds the practice options screen and creates its save job helper. */
void PracticeOptionsMenu_Build(char *arg0) {
    MatchOptionsMenu_BuildParts(arg0);
    *(int *)(arg0 + 0x3194) = MainSavePort_New(arg0, 0);
}

void MatchOptionsMenu_SetSaveMode(char *, int);
#pragma cplusplus on
struct ObjVtFC {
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
    virtual void vfF8(); virtual void vfFC();
};
extern "C" int PracticeOptionsMenu_HasChanges(char *);
/* Applies edited practice options and triggers saving if anything changed. */
extern "C" void PracticeOptionsMenu_OnConfirm(V2A0248 *arg0) {
    ((ObjVtFC *)arg0)->vfFC();
    if (PracticeOptionsMenu_HasChanges((char *)arg0) != 0) {
        MatchOptionsMenu_SetSaveMode((char *)arg0, 1);
    } else {
        Screen_SetState(arg0, 7);
    }
}
#pragma cplusplus reset

/* Sets the post-confirm save state on a match options screen. */
void MatchOptionsMenu_SetSaveMode(char* arg0, int arg1) {
    *(int*)(arg0 + 0x3090) = arg1;
}

/* Runs the save sequence that writes updated practice options to storage. */
int PracticeOptionsMenu_UpdateSave(char* arg0) {
    switch (*(int*)(arg0 + 0x3190)) {
    case 0:
        *(int*)(arg0 + 0x3190) = 1;
    case 1:
        *(int*)(arg0 + 0x3190) = 2;
        break;
    case 2:
        MainSavePort_StartWrite(*(int*)(arg0 + 0x3194), 10, PracticeOptions_Pack(), 0x36);
        *(int*)(arg0 + 0x3190) = 3;
        break;
    case 3:
        if (SavePort_IsBusy(*(int*)(arg0 + 0x3194)) == 0) {
            Popup_Get();
            if (fn_1_B8908() == 0) {
                SavePort_GetResult(*(int*)(arg0 + 0x3194));
                return 1;
            }
        }
        break;
    }
    return 0;
}

/* Exits the practice options screen once saving has completed. */
void PracticeOptionsMenu_FinishSave(void* arg0) {
    Screen_SetState(arg0, 7);
}

void MatchOptionsMenu_ApplySettings(void *);
void MatchOptionsMenu_ReadLockedOptions(void *, int, void *);
void Match_SetOptionsAtStart(int, void *);
u8 MatchOptionsMenu_GetPresetChoice(void *, int);
int Match_GetOptionPreset(int);
#pragma scheduling off
/* Commits the edited option values and preset back into practice settings. */
void PracticeOptionsMenu_ApplySettings(char *arg0) {
    u8 *p;
    MatchOptionsMenu_ApplySettings(arg0);
    MatchOptionsMenu_ReadLockedOptions(arg0, 0, Match_GetPracticeOptions(0));
    MatchOptionsMenu_ReadLockedOptions(arg0, 1, Match_GetPracticeOptions(1));
    Match_SetOptionsAtStart(0, Match_GetPracticeOptions(0));
    Match_SetOptionsAtStart(1, Match_GetPracticeOptions(1));
    Match_SetOptionPreset(0, MatchOptionsMenu_GetPresetChoice(arg0, 0));
    Match_SetOptionPreset(1, MatchOptionsMenu_GetPresetChoice(arg0, 1));
    p = Match_GetPracticeSettings();
    if (p[0xE] != Match_GetOptionPreset(0)) {
        arg0[0x31CA] = 1;
    }
    p[0xE] = Match_GetOptionPreset(0);
}
#pragma scheduling reset
/* Checks whether the player changed any practice option or preset. */
int PracticeOptionsMenu_HasChanges(char* arg0) {
    if (*(unsigned char*)(arg0 + 0x31CA) != 0) {
        return 1;
    }
    if (memcmp(arg0 + 0x3198, Match_GetPracticeOptions(0), 0x19) != 0) {
        return 1;
    }
    return memcmp(arg0 + 0x31B1, Match_GetPracticeOptions(1), 0x19) != 0;
}
extern void MatchOptionsMenu_Build(void);
extern void MatchOptionsMenu_ChooseLayoutMode(void);
extern void MatchOptionsMenu_LoadFiles(void);
extern void MatchOptionsMenu_LoadSettings(void);
extern void MatchOptionsMenu_Refresh(void);
extern void MatchOptionsMenu_RefreshSide(void);
extern void MatchOptionsMenu_Release(void);
extern void MatchOptionsMenu_StartBuild(void);
extern void MatchOptionsMenu_StartLeave(void);
extern void MatchOptionsMenu_Update(void);
extern void MatchOptionsMenu_UpdateInput(void);
extern void MatchOptionsMenu_UpdateRowLocks(void);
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
extern void ScreenBase_UpdateExtraState(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void UpdateTask_TryCast(void);
u32 cardPos29F474[4] = { 0x40099d7c, 0x40099d80, 0x40099d84, 0x40099d88 };
u32 styleTexture29F474[5] = { 0x40044e18, 0x40044e60, 0x40044ea8, 0x40044ef0, 0x40044f38 };
void *lbl_1_data_6EA74[55] = {
    0, 0, (void *)PracticePitchingMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)fn_1_E4D1C, (void *)PracticePitchingMenu_Init, (void *)Screen_AreFilesReady,
    (void *)PracticePitchingMenu_LoadFiles, (void *)Screen_WaitFiles, (void *)Screen_StartBuild,
    (void *)PracticePitchingMenu_BuildStep, (void *)Screen_UpdateEnter, (void *)PracticePitchingMenu_Update,
    (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet,
    (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide, (void *)fn_1_230DD0,
    (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures, (void *)MenuScreen_OpenSheet,
    (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348,
    (void *)fn_1_14344, (void *)PracticePitchingMenu_OnOpen, (void *)Screen_StartSlideIn, (void *)fn_1_14340,
    (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)PracticePitchingMenu_OnClose, (void *)fn_1_14338,
    (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver,
    (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320,
    (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground,
    (void *)MenuScreen_BuildParts
};
void *lbl_1_data_6EB50[66] = {
    0, 0, (void *)PracticeOptionsMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)MatchOptionsMenu_Release, (void *)PracticeOptionsMenu_LoadSettings,
    (void *)Screen_AreFilesReady, (void *)MatchOptionsMenu_LoadFiles, (void *)Screen_WaitFiles,
    (void *)MatchOptionsMenu_StartBuild, (void *)MatchOptionsMenu_Build, (void *)Screen_UpdateEnter,
    (void *)MatchOptionsMenu_Update, (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)MatchOptionsMenu_Refresh,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)MatchOptionsMenu_StartLeave, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut,
    (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)PracticeOptionsMenu_OnCancel, (void *)Screen_GoBack,
    (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C,
    (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts,
    (void *)PracticeOptionsMenu_Build, (void *)MatchOptionsMenu_LoadSettings, (void *)MatchOptionsMenu_RefreshSide,
    (void *)MatchOptionsMenu_UpdateRowLocks, (void *)MatchOptionsMenu_UpdateInput,
    (void *)PracticeOptionsMenu_UpdateSave, (void *)PracticeOptionsMenu_OnConfirm,
    (void *)PracticeOptionsMenu_FinishSave, (void *)PracticeOptionsMenu_ApplySettings,
    (void *)MatchOptionsMenu_ChooseLayoutMode, 0
};
