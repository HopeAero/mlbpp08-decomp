/* Functions from 0x0027F380 to 0x002C474C of ovl_main, found by decomp-toolkit. */
#include "common.h"
/* Packs this screen loads (0 ends the list). */
enum { ROW2A_LIST = 1, ROW2A_TAB, ROW2A_LEFT, ROW2A_RIGHT };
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
extern s32 ListCursor_GetColumn(void *);
extern void ListCursor_SetIndex(void *, s32);
extern void PlayerSheet_ShowPlayer(void *, void *);
void Match_SetOptionPreset(int, int);
static inline void h2A0138(int a, u8 *p) {
    Match_SetOptionPreset(a, p[0xE]);
}
extern f32 Pane_GetY(void *);
extern s32 ListCursor_GetFirstRow(void *);
extern s32 PlayerPlate_GetHeight(void);
typedef struct S2A7F10 {
    u8 pad0[0x2CC0];
    u8 view[2][0xE0];        /* 0x2CC0 */
    u8 pad2E80[0x83C];
    u8 items[2][4][0x6C];    /* 0x36BC */
    u8 pad3A1C[0xC];
    s32 page;                /* 0x3A28 */
    u8 pad3A2C[0x40];
    u8 flag[4];              /* 0x3A6C */
    f32 x[2];                /* 0x3A70 */
    f32 y[2];                /* 0x3A78 */
} S2A7F10;
extern u8 *gMiniMatch;
extern u8 Lineup_GetFirstReliever(u8);
extern void Pane_Create(void *);
#pragma cplusplus on
extern "C" void Pane_Destroy(void *, s32);
#pragma cplusplus reset
extern void Pane_SetY(void *, f32);
extern s32 Picture_Load(void *, s32, s32);
extern void MenuScreen_Build(void *);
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

#pragma dont_inline reset

extern void Pane_SetPosXY(void *, f32, f32);

extern void Pane_SetRectTransformed(void *, s32);
extern void Pane_SetClipping(void *, s32);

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
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" void Screen_AttachNode(void *, void *);

#pragma cplusplus reset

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

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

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

#pragma dont_inline reset

#pragma opt_unroll_loops off

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

void Scene_SetFiles(void *, void *, s32);

void Screen_UpdateLeave(void);
u8 *Match_GetPracticeSettings(void);

extern void CursorFrame_SetStill(void *, s32);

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
extern "C" void *CursorFrame_New(void *, s32);
extern "C" void CursorFrame_SetSizeKind(void *, s32);
extern "C" void *PlayerCard_CreateIn(void *, void *, s32, s32, s32);
extern "C" void *PlayerCard_GetNode(void *);
extern "C" void PlayerCard_SetPos(void *, f32, f32);
extern "C" void *SurfBuilder_Create(s32);
extern "C" void SurfBuilder_AddFromFile(void *, s32, s32);
extern "C" void *SurfBuilder_Build(void *, s32);
extern "C" void Picture_SetData(void *, void *);
extern "C" void PlayerCard_SetVisible(void *arg0, s32 arg1);
extern "C" s32 ListCursor_GetVisibleRow(void *);
extern "C" s32 ListCursor_GetVisibleColumn(void *);
extern "C" s32 Match_GetTeam(s32);
extern "C" void *TeamCell_Create(void *, s32, s32);
extern "C" s32 Team_IsArrange(s32);
extern "C" s32 Arrange_GetTeam(s32);

#pragma cplusplus reset

extern "C" void PlayerCard_SetVisible(void *, s32);

#pragma cplusplus reset

#pragma cplusplus reset

void Screen_Update(void *);

void *Lineup_GetPlayerInRow(s32, s16);

#pragma scheduling off

#pragma scheduling reset

extern s32 ListCursor_GetRow(void *);
extern f32 Pane_GetX(void *);
extern void Pane_AddY(void *, f32);
extern s32 Input_IsPreviousTabPressed(s32);
extern s32 Input_IsNextTabPressed(s32);
extern s32 ListCursor_GetColumnBottom(void *, s32);
extern void ListCursor_MoveRight(void *);
extern void ListCursor_MoveLeft(void *);
extern void ListCursor_MoveUp(void *);
extern void ListCursor_MoveDown(void *);
extern s32 ListCursor_DidMove(void *);
extern s32 fn_1_83590(void *);
extern s32 Input_IsUpPressed(s32);
extern s32 Input_IsDownPressed(s32);
extern s32 Input_IsDataPressed(s32);
extern void PlayerCard_SetSideByPosition(void *);
extern void ListCursor_CopyPlace(void *, void *);
extern void *fn_1_E4E08(void *);

void *PracticeOrderMenu_Create(void *);

#pragma cplusplus on
#pragma scheduling 750

#pragma scheduling reset
#pragma cplusplus reset

/* Creates the batting order and baserunning practice lineup screen. */
void *PracticeOrderMenu_New(void *arg0) {
    void *p = Memory_NewInHeap(0x3A90, 1);
    if (p != 0) {
        p = PracticeOrderMenu_Create(p);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    return p;
}
#pragma cplusplus on
extern "C" {
extern void *Picture_Create(void *);
extern void *Picture_Destroy(void *, s32);
extern void __construct_array(void *, void *, void *, s32, s32);
extern void __destroy_arr(void *, void *, s32, s32);
extern void MenuScreen_Create(void *);
extern void MenuScreen_Destroy(void *, int);
extern void ListCursor_Destroy(void *, s32);
extern void ListCursor_Create(void *);
extern void *lbl_1_data_6EE64[];
void Match_UseLoadedTeams(void);
u8 Lineup_GetStarterCount(s32 team);
u8 Lineup_GetFirstStarter(s32 team);
u8 Lineup_GetBenchCount(s32 team);
u8 Lineup_GetFirstBench(s32 team);
u8 Lineup_GetRelieverCount(s32 team);
u8 Lineup_GetMinorFielderCount(s32 team);
u8 Lineup_GetFirstMinorFielder(s32 team);
u8 Lineup_GetMinorPitcherCount(s32 team);
u8 Lineup_GetFirstMinorPitcher(s32 team);
void ListCursor_SetVerticalMode(void *, s32);
void ListCursor_SetHorizontalMode(void *, s32);
void fn_1_8215C(void *, s32);
void ListCursor_SetOrientation(void *, s32);
void fn_1_8216C(void *, s32);
void ListCursor_SetColumns(void *, s32);
void ListCursor_SetVisibleRows(void *, s32);
void ListCursor_SetVisibleColumns(void *, s32);
void fn_1_C7D24(void *, s32);
void fn_1_C7D2C(void *, s32);
void fn_1_C7D34(void *, s32);
void fn_1_C7D3C(void *, s32);
void ListCursor_SetScrollByLine(void *, s32);
}
#pragma push
#pragma dont_inline off
#pragma inline_depth(8)
#pragma inline_max_size(2000)
#pragma opt_unroll_loops on
/* things the screen draws: made by other files, freed through their own destructor */
struct Part_2A45AC {
    virtual ~Part_2A45AC();
    virtual void vf0C(); virtual void show(s32 on); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void setSize(f32 w, f32 h); virtual void setTeam(s32 team); virtual void setPlayer(void *player);
};
struct Base_2A45AC {
    void *vtable;
    u8 pad4[0x2934];
    inline Base_2A45AC() { MenuScreen_Create(this); vtable = ((u8 *)lbl_1_data_6EE64); }
    inline ~Base_2A45AC() {}
};
struct Node_2A45AC {
    u8 data[0xE0];
    inline Node_2A45AC() { Pane_Create(this); }
    inline ~Node_2A45AC() {}
};
struct Image_2A45AC {
    u8 data[0x100];
    inline Image_2A45AC() { Picture_Create(this); }
    inline ~Image_2A45AC() {}
};
struct ImagePair_2A45AC {
    u8 item[2][0x100];
    inline ImagePair_2A45AC() { __construct_array(this, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 2); }
    inline ~ImagePair_2A45AC() {}
};
/* a list the cursor walks: the names are guesses, the calls belong to another file */
struct List_2A45AC {
    u8 data[0x6C];
};
struct Lists_2A45AC {
    List_2A45AC item[2][4];
    inline Lists_2A45AC() { __construct_array(this, (void *)ListCursor_Create, (void *)ListCursor_Destroy, 0x6C, 8); }
    inline ~Lists_2A45AC() {}
};
/* change of the batting order: the nine starters, the bench and the pitchers.
   "row" is the list the cursor is in: 0 the title, 1 the batting order, 2 the bench, 3 the pitchers */
struct Screen_2A45AC : public Base_2A45AC {
    Part_2A45AC *title;             /* 0x2938 */
    Part_2A45AC *logo;              /* 0x293C */
    Node_2A45AC clip0, clip1;       /* 0x2940 */
    Node_2A45AC page0, page1;       /* 0x2B00 */
    Node_2A45AC cards0, cards1;     /* 0x2CC0 */
    Node_2A45AC cursorClip;         /* 0x2E80 */
    Node_2A45AC cursorRoot;         /* 0x2F60 */
    Part_2A45AC *header;            /* 0x3040 */
    Part_2A45AC *number[9];         /* 0x3044 */
    Part_2A45AC *texture[2];        /* 0x3068 */
    ImagePair_2A45AC pageImage;     /* 0x3070 */
    Image_2A45AC back;              /* 0x3270 */
    ImagePair_2A45AC unk3370;       /* 0x3370 */
    Part_2A45AC *starterCard[9];    /* 0x3570 */
    Part_2A45AC *benchCard[17];     /* 0x3594 */
    Part_2A45AC *pitcherCard[19];   /* 0x35D8 */
    void *benchBar;                 /* 0x3624 */
    void *pitcherBar;               /* 0x3628 */
    Part_2A45AC *arrow[2];          /* 0x362C */
    Part_2A45AC *button[2];         /* 0x3634 */
    void *detail[2];                /* 0x363C */
    Part_2A45AC *detailFrame[2];    /* 0x3644 */
    Part_2A45AC *cursor[2];         /* 0x364C */
    s32 starters;                   /* 0x3654 */
    s32 benchers;                   /* 0x3658 */
    s32 pitchers;                   /* 0x365C */
    s16 starter[9];                 /* 0x3660 */
    s16 bench[17];                  /* 0x3672 */
    s16 pitcher[19];                /* 0x3694 */
    u8 pad36BA[2];              
    Lists_2A45AC list;              /* 0x36BC */
    s32 side;                       /* 0x3A1C */
    s32 row;                        /* 0x3A20 */
    s32 pickedRow;                  /* 0x3A24 */
    s32 picking;                    /* 0x3A28 */
    f32 x[4];                       /* 0x3A2C */
    f32 y[4];                       /* 0x3A3C */
    f32 stepX[4];                   /* 0x3A4C */
    f32 stepY[4];                   /* 0x3A5C */
    u8 moving[4];                   /* 0x3A6C */
    f32 speed[2];                   /* 0x3A70 */
    f32 target[2];                  /* 0x3A78 */
    u8 hasDetail;                   /* 0x3A80 */
    inline Screen_2A45AC(List_2A45AC *&cur);
    inline ~Screen_2A45AC() {}
};
/* packs the screen needs (0 ends the list) */
const u32 packs_2A5124[12] = { 0x1F, 0x647, 0x495, 0x69B, 0x689, 0x134, 0x687, 0xBDD, 0x219, 0x29F, 0x7BF, 0 };
/* positions and textures inside the screen's pack */
u32 arrowPos_2A6BC0[2] = { 0x400E5338, 0x400E533C };
u32 arrowPosB_2A6BC0[2] = { 0x400E5340, 0x400E5344 };
u32 detailPos_2A6BC0[2] = { 0x400E5358, 0x400E535C };
u32 pageTexture_2A6BC0[2][15] = {
    { 0x400E5EB8, 0x400E5F00, 0x400E5F48, 0x400E5F90, 0x400E5FD8, 0x400E6020, 0x400E6068, 0x400E60B0,
      0x400E60F8, 0x400E6140, 0x400E6634, 0x400E5DB4, 0x400E5DFC, 0x400E5E44, 0x400E66C4 },
    { 0x400E62D4, 0x400E631C, 0x400E6364, 0x400E63AC, 0x400E63F4, 0x400E643C, 0x400E6484, 0x400E64CC,
      0x400E6514, 0x400E655C, 0x400E65EC, 0x400E61D0, 0x400E6218, 0x400E6260, 0x400E667C },
};
static u8 rowHasDetail_2A6BC0[4] = { 0, 1, 1, 1 };
inline Screen_2A45AC::Screen_2A45AC(List_2A45AC *&cur) : title(0), logo(0), header(0), benchBar(0), pitcherBar(0), starters(0), benchers(0), pitchers(0) {
    s32 i;
    s16 first;
    s16 last;
    pickedRow = 5;
    side = 0;
    row = 0;
    picking = 0;
    for (i = 0; i < 9; i++) {
        starterCard[i] = 0;
        starter[i] = 0;
    }
    for (i = 0; i < 17; i++) {
        benchCard[i] = 0;
        bench[i] = 0;
    }
    for (i = 0; i < 19; i++) {
        pitcherCard[i] = 0;
        pitcher[i] = 0;
    }
    for (i = 0; i < 2; i++) {
        detail[i] = 0;
        detailFrame[i] = 0;
        cursor[i] = 0;
    }
    x[4] = 0.0f;
    y[4] = 0.0f;
    stepX[4] = 0.0f;
    stepY[4] = 0.0f;
    for (i = 0; i < 2; i++) {
        moving[i] = 0;
        speed[i] = 0.0f;
        target[i] = 0.0f;
    }
    for (i = 0; i < 9; i++) {
        number[i] = 0;
    }
    for (i = 0; i < 2; i++) {
        texture[i] = 0;
        arrow[i] = 0;
    }
    Match_UseLoadedTeams();
    first = Lineup_GetFirstStarter(0);
    for (i = 0; i < Lineup_GetStarterCount(0); i++) {
        starter[i] = first + i;
        starters++;
    }
    first = Lineup_GetFirstBench(0);
    last = Lineup_GetFirstReliever(0);
    if (first <= last) last = first;
    for (i = 0; i < Lineup_GetBenchCount(0) + Lineup_GetRelieverCount(0); i++) {
        if (benchers >= 17) break;
        bench[i] = last + i;
        benchers++;
    }
    first = Lineup_GetFirstMinorFielder(0);
    last = Lineup_GetFirstMinorPitcher(0);
    if (first <= last && Lineup_GetMinorFielderCount(0)) last = first;
    for (i = 0; i < Lineup_GetMinorFielderCount(0) + Lineup_GetMinorPitcherCount(0); i++) {
        if (pitchers >= 19) break;
        pitcher[i] = last + i;
        pitchers++;
    }
    for (i = 0; i < 2; i++) {
        ListCursor_SetOrientation(&list.item[i][0], 1);
        cur = &list.item[i][0];
        ListCursor_SetVerticalMode(cur, 0);
        ListCursor_SetHorizontalMode(cur, 2);
        ListCursor_SetCount(cur, 1);
        ListCursor_SetColumns(&list.item[i][0], 1);
        ListCursor_SetIndex(&list.item[i][0], 0);
        ListCursor_SetOrientation(&list.item[i][1], 0);
        cur = &list.item[i][1];
        ListCursor_SetVerticalMode(cur, 0);
        ListCursor_SetHorizontalMode(cur, 0);
        ListCursor_SetCount(cur, starters);
        ListCursor_SetColumns(&list.item[i][1], 9);
        ListCursor_SetIndex(&list.item[i][1], 0);
        if (benchers != 0) {
            ListCursor_SetOrientation(&list.item[i][2], 1);
            fn_1_8216C(&list.item[i][2], 0);
            cur = &list.item[i][2];
            fn_1_C7D24(cur, 2);
            fn_1_C7D2C(cur, 2);
            fn_1_C7D34(cur, 2);
            fn_1_C7D3C(cur, 2);
            fn_1_8215C(cur, 1);
            ListCursor_SetScrollByLine(cur, 1);
            ListCursor_SetCount(cur, benchers);
            ListCursor_SetColumns(&list.item[i][2], 3);
            ListCursor_SetVisibleColumns(&list.item[i][2], 3);
            if (benchers >= 15) ListCursor_SetVisibleRows(&list.item[i][2], 5);
            else ListCursor_SetVisibleRows(&list.item[i][2], (benchers - 1) / 3 + 1);
            ListCursor_SetIndex(&list.item[i][2], 0);
        }
        if (pitchers != 0) {
            ListCursor_SetOrientation(&list.item[i][3], 1);
            fn_1_8216C(&list.item[i][3], 0);
            cur = &list.item[i][3];
            fn_1_C7D24(cur, 2);
            fn_1_C7D2C(cur, 2);
            fn_1_C7D34(cur, 2);
            fn_1_C7D3C(cur, 2);
            fn_1_8215C(cur, 1);
            ListCursor_SetScrollByLine(cur, 1);
            ListCursor_SetCount(cur, pitchers);
            ListCursor_SetColumns(&list.item[i][3], 3);
            ListCursor_SetVisibleColumns(&list.item[i][3], 3);
            if (pitchers >= 15) ListCursor_SetVisibleRows(&list.item[i][3], 5);
            else ListCursor_SetVisibleRows(&list.item[i][3], (pitchers - 1) / 3 + 1);
            ListCursor_SetIndex(&list.item[i][3], 0);
        }
    }
    side = benchers == 0;
}
/* Sets up the practice batting order screen with numbered order spots, bench, and minor league grids. */
extern "C" void *PracticeOrderMenu_Create(void *arg0) {
    List_2A45AC *cur;
    ((Screen_2A45AC *)arg0)->__ct(cur);
    return arg0;
}
#pragma pop
#pragma cplusplus reset
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma opt_strength_reduction off
#pragma opt_loop_invariants off
#pragma opt_propagation off
#define FREE_2A4CF8(part) if ((part) != 0) { delete (part); (part) = 0; }
/* frees entry "off" of one of the screen's tables; the entry's address is worked out again after the call */
#define AT_2A4CF8(table) ((Screen_2A45AC *)p)->table[0]
#define FREE_AT_2A4CF8(off, none, table) if (AT_2A4CF8(table) != 0) { delete AT_2A4CF8(table); p = (u8 *)self + off; AT_2A4CF8(table) = none; }
/* Cleans up the practice batting order screen and all of its plates, numbers, and cursors. */
extern "C" void *PracticeOrderMenu_Destroy(Screen_2A45AC *self, s32 arg1) {
    u8 *p;
    s32 off;
    s32 numberOff;
    Part_2A45AC *none;
    s32 h;
    s32 i;
    s32 j;
    s32 k;
    s32 m;
    s32 n;
    if (self != 0) {
        self->vtable = ((u8 *)lbl_1_data_6EE64);
        FREE_2A4CF8(self->title)
        FREE_2A4CF8(self->header)
        FREE_2A4CF8(self->logo)
        for (h = 0, numberOff = 0, none = 0; h < 9; h++, numberOff += 4) {
            p = (u8 *)self + numberOff;
            FREE_AT_2A4CF8(numberOff, none, number)
        }
        for (i = 0, off = 0, none = 0; i < 2; i++, off += 4) {
            p = (u8 *)self + off;
            FREE_AT_2A4CF8(off, none, texture)
            FREE_AT_2A4CF8(off, none, arrow)
            FREE_AT_2A4CF8(off, none, button)
        }
        for (j = 0, off = 0, none = 0; j < 9; j++, off += 4) {
            p = (u8 *)self + off;
            FREE_AT_2A4CF8(off, none, starterCard)
        }
        for (k = 0, off = 0, none = 0; k < 17; k++, off += 4) {
            p = (u8 *)self + off;
            FREE_AT_2A4CF8(off, none, benchCard)
        }
        for (m = 0, off = 0, none = 0; m < 19; m++, off += 4) {
            p = (u8 *)self + off;
            FREE_AT_2A4CF8(off, none, pitcherCard)
        }
        for (n = 0, off = 0, none = 0; n < 2; n++, off += 4) {
            p = (u8 *)self + off;
            FREE_AT_2A4CF8(off, none, detailFrame)
            FREE_AT_2A4CF8(off, none, cursor)
        }
        __destroy_arr(&self->list, (void *)ListCursor_Destroy, 0x6C, 8);
        __destroy_arr(&self->unk3370, (void *)Picture_Destroy, 0x100, 2);
        Picture_Destroy(&self->back, -1);
        __destroy_arr(&self->pageImage, (void *)Picture_Destroy, 0x100, 2);
        Pane_Destroy(&self->cursorRoot, -1);
        Pane_Destroy(&self->cursorClip, -1);
        Pane_Destroy(&self->cards1, -1);
        Pane_Destroy(&self->cards0, -1);
        Pane_Destroy(&self->page1, -1);
        Pane_Destroy(&self->page0, -1);
        Pane_Destroy(&self->clip1, -1);
        Pane_Destroy(&self->clip0, -1);
        MenuScreen_Destroy(self, 0);
        if (arg1 > 0) Memory_Delete(self);
    }
    return self;
}
#pragma opt_propagation reset
#pragma opt_loop_invariants reset
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
/* Initializes the practice batting order screen and enables its background. */
extern "C" void PracticeOrderMenu_Init(VObj2A50DC *arg0) {
    MenuScreen_Init(arg0);
    fn_1_10C98(arg0->vfD0(), 1);
}
#pragma cplusplus reset

/* Loads the graphics archive for the practice batting order screen. */
void PracticeOrderMenu_LoadFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), (void *)packs_2A5124, 1);
    Screen_SetState(arg0, 2);
}

extern void PracticeOrderMenu_Build(void *);
/* Builds the practice batting order screen, hides the loading sign, and opens it. */
void PracticeOrderMenu_BuildStep(void *arg0) {
    if (fn_1_DA32C(Scene_GetManager()) == 0) {
        Scene_ShowBackground(Scene_GetManager());
    }
    MenuScreen_Build(arg0);
    PracticeOrderMenu_Build(arg0);
    LoadingSign_Show(0);
    Screen_SetState(arg0, 5);
}

extern void PracticeOrderMenu_StartScroll(u8 *, s32, f32);
extern s32 PracticeOrderMenu_GetLineupRow(u8 *, int, int);
extern s32 PracticeOrderMenu_GetPlayerData(void *, s16);
extern void PracticeOrderMenu_SwapSlots(u8 *, int, int, int, int);
extern u8 lbl_1_data_6EE60[];
/* Handles switching reserve pages, swapping players in the batting order, and starting practice. */
void PracticeOrderMenu_Update(u8 *p) {
    s32 next, i, limit;
    u8 *obj;
    void *item;
    s32 changed;
    Screen_Update(p);
    changed = 0;
    if ((u32)((*(s32 *)(p + 0x3A24)) - 2) <= 1) {
        Pane_SetClipping(p + 0x2E80, 1);
        Pane_SetX((*(void * *)(p + 0x364C)), ((f32 *)(p + 0x3A2C))[*(s32 *)(p + 0x3A24)] + (f32)(((f32 *)(p + 0x3A4C))[*(s32 *)(p + 0x3A24)] * ListCursor_GetColumn(p + (*(s32 *)(p + 0x3A24)) * 0x6C + 0x36BC)));
        Pane_SetY((*(void * *)(p + 0x364C)), ((f32 *)(p + 0x3A3C))[*(s32 *)(p + 0x3A24)] + (f32)(((f32 *)(p + 0x3A5C))[*(s32 *)(p + 0x3A24)] * ListCursor_GetRow(p + (*(s32 *)(p + 0x3A24)) * 0x6C + 0x36BC)));
        if ((*(s32 *)(p + 0x3A24)) == 2) {
            Pane_SetX(p + 0x2F60, Pane_GetX(p + 0x2CC0));
            Pane_SetY(p + 0x2F60, Pane_GetY(p + 0x2CC0));
        } else if ((*(s32 *)(p + 0x3A24)) == 3) {
            Pane_SetX(p + 0x2F60, Pane_GetX(p + 0x2DA0));
            Pane_SetY(p + 0x2F60, Pane_GetY(p + 0x2DA0));
        }
    } else {
        Pane_SetPosXY(p + 0x2F60, 0.0f, 0.0f);
        Pane_SetClipping(p + 0x2E80, 0);
    }
    if (p[(*(s32 *)(p + 0x3A1C)) + 0x3A6C]) {
        obj = (*(s32 *)(p + 0x3A1C)) == 0 ? p + 0x2CC0 : p + 0x2DA0;
        if (((f32 *)(p + 0x3A78))[*(s32 *)(p + 0x3A1C)] != Pane_GetY(obj)) {
            Pane_AddY(obj, ((f32 *)(p + 0x3A70))[*(s32 *)(p + 0x3A1C)]);
            i = (*(s32 *)(p + 0x3A1C));
            if (((f32 *)(p + 0x3A70))[i] > 0.0f) {
                if (Pane_GetY(obj) > ((f32 *)(p + 0x3A78))[i])
                    Pane_SetY(obj, ((f32 *)(p + 0x3A78))[i]);
            } else if (((f32 *)(p + 0x3A70))[i] < 0.0f) {
                if (Pane_GetY(obj) < ((f32 *)(p + 0x3A78))[i])
                    Pane_SetY(obj, ((f32 *)(p + 0x3A78))[i]);
            }
        }
        i = (*(s32 *)(p + 0x3A1C));
        if (((f32 *)(p + 0x3A78))[i] == Pane_GetY(obj))
            p[i + 0x3A6C] = 0;
        return;
    }
    if (Input_IsPreviousTabPressed(0)) {
        if ((*(s32 *)(p + 0x3658)) && (*(s32 *)(p + 0x365C)) && (*(s32 *)(p + 0x3A1C)) != 0 && (*(s32 *)(p + 0x3A28)) != 1) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            (*(s32 *)(p + 0x3A1C)) = 0;
            ((struct VDelObj *)(p + 0x2B00))->vf10(1);
            ((struct VDelObj *)(p + 0x2BE0))->vf10(0);
            if ((*(s32 *)(p + 0x3A20)) == 3) (*(s32 *)(p + 0x3A20)) = 2;
            ListCursor_SetIndex(p + (*(s32 *)(p + 0x3A28)) * 0x1B0 + 0x3794, 0);
            ListCursor_SetIndex(p + (*(s32 *)(p + 0x3A28)) * 0x1B0 + 0x3800, 0);
            Pane_SetY(p + 0x2CC0, 0.0f);
            obj = p + 0x3794 + (*(s32 *)(p + 0x3A28)) * 0x1B0;
            if (ListCursor_GetCount(obj) > 15)
                ScrollBar_SetPosition((*(void * *)(p + 0x3624)), ListCursor_GetFirstRow(obj) + ListCursor_GetVisibleRows(obj) - 1, 0);
            changed = 1;
        }
    }
    else if (Input_IsNextTabPressed(0)) {
        if ((*(s32 *)(p + 0x3658)) && (*(s32 *)(p + 0x365C)) && (*(s32 *)(p + 0x3A1C)) != 1 && (*(s32 *)(p + 0x3A28)) != 1) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            (*(s32 *)(p + 0x3A1C)) = 1;
            ((struct VDelObj *)(p + 0x2B00))->vf10(0);
            ((struct VDelObj *)(p + 0x2BE0))->vf10(1);
            if ((*(s32 *)(p + 0x3A20)) == 2) (*(s32 *)(p + 0x3A20)) = 3;
            ListCursor_SetIndex(p + (*(s32 *)(p + 0x3A28)) * 0x1B0 + 0x3794, 0);
            ListCursor_SetIndex(p + (*(s32 *)(p + 0x3A28)) * 0x1B0 + 0x3800, 0);
            Pane_SetY(p + 0x2DA0, 0.0f);
            obj = p + 0x3800 + (*(s32 *)(p + 0x3A28)) * 0x1B0;
            if (ListCursor_GetCount(obj) > 15)
                ScrollBar_SetPosition((*(void * *)(p + 0x3628)), ListCursor_GetFirstRow(obj) + ListCursor_GetVisibleRows(obj) - 1, 0);
            changed = 1;
        }
    }
    else if (Input_IsRightPressed(0)) {
        if ((*(s32 *)(p + 0x3A20)) == 1) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            next = (*(s32 *)(p + 0x3A1C)) == 0 ? ROW2A_TAB : ROW2A_LEFT;
                i = ListCursor_GetIndex(p + 0x36BC + (*(s32 *)(p + 0x3A28)) * 0x1B0 + (*(s32 *)(p + 0x3A20)) * 0x6C);
                if (i - 4 < 0)
                    i = ListCursor_GetFirstRow(p + 0x36BC + (*(s32 *)(p + 0x3A28)) * 0x1B0 + next * 0x6C) * 3;
                else
                    i = (i - 4 + ListCursor_GetFirstRow(p + 0x36BC + (*(s32 *)(p + 0x3A28)) * 0x1B0 + next * 0x6C)) * 3;
                limit = ListCursor_GetColumnBottom(p + 0x36BC + (*(s32 *)(p + 0x3A28)) * 0x1B0 + next * 0x6C, 0);
                (*(s32 *)(p + 0x3A20)) = next;
                if (i <= limit) ListCursor_SetIndex(p + 0x36BC + (*(s32 *)(p + 0x3A28)) * 0x1B0 + (*(s32 *)(p + 0x3A20)) * 0x6C, i);
                else ListCursor_SetIndex(p + 0x36BC + (*(s32 *)(p + 0x3A28)) * 0x1B0 + (*(s32 *)(p + 0x3A20)) * 0x6C, limit);
                PracticeOrderMenu_StartScroll(p, (*(s32 *)(p + 0x3A1C)), 0.125f);
        } else if ((*(s32 *)(p + 0x3A20)) == 2) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            ListCursor_MoveRight(p + 0x36BC + (*(s32 *)(p + 0x3A28)) * 0x1B0 + (*(s32 *)(p + 0x3A20)) * 0x6C);
            if (ListCursor_DidMove(p + 0x36BC + (*(s32 *)(p + 0x3A28)) * 0x1B0 + (*(s32 *)(p + 0x3A20)) * 0x6C)) {
                i = fn_1_83590(p + 0x36BC + (*(s32 *)(p + 0x3A28)) * 0x1B0 + (*(s32 *)(p + 0x3A20)) * 0x6C);
                if (i > 4) i = 4;
                (*(s32 *)(p + 0x3A20)) = 1;
                ListCursor_SetIndex(p + 0x36BC + (*(s32 *)(p + 0x3A28)) * 0x1B0 + (*(s32 *)(p + 0x3A20)) * 0x6C, i + 4);
            }
        } else if ((*(s32 *)(p + 0x3A20)) == 3) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            ListCursor_MoveRight(p + 0x36BC + (*(s32 *)(p + 0x3A28)) * 0x1B0 + (*(s32 *)(p + 0x3A20)) * 0x6C);
            if (ListCursor_DidMove(p + 0x36BC + (*(s32 *)(p + 0x3A28)) * 0x1B0 + (*(s32 *)(p + 0x3A20)) * 0x6C)) {
                i = fn_1_83590(p + 0x36BC + (*(s32 *)(p + 0x3A28)) * 0x1B0 + (*(s32 *)(p + 0x3A20)) * 0x6C);
                if (i > 4) i = 4;
                (*(s32 *)(p + 0x3A20)) = 1;
                ListCursor_SetIndex(p + 0x36BC + (*(s32 *)(p + 0x3A28)) * 0x1B0 + (*(s32 *)(p + 0x3A20)) * 0x6C, i + 4);
            }
        } else if (ListCursor_GetIndex(p + 0x36BC + (*(s32 *)(p + 0x3A28)) * 0x1B0 + (*(s32 *)(p + 0x3A20)) * 0x6C)) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
        changed = 1;
    }
    else if (Input_IsLeftPressed(0)) {
        if ((*(s32 *)(p + 0x3A20)) == 1) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            i = ListCursor_GetIndex(p + 0x36BC + (*(s32 *)(p + 0x3A28)) * 0x1B0 + (*(s32 *)(p + 0x3A20)) * 0x6C);
            next = (*(s32 *)(p + 0x3A1C)) == 0 ? ROW2A_TAB : ROW2A_LEFT;
            if (i - 4 < 0)
                i = ListCursor_GetFirstRow(p + 0x36BC + (*(s32 *)(p + 0x3A28)) * 0x1B0 + next * 0x6C) * 3 + 2;
            else
                i = (i - 4 + ListCursor_GetFirstRow(p + 0x36BC + (*(s32 *)(p + 0x3A28)) * 0x1B0 + next * 0x6C)) * 3 + 2;
            limit = ListCursor_GetCount(p + 0x36BC + (*(s32 *)(p + 0x3A28)) * 0x1B0 + next * 0x6C) - 1;
            (*(s32 *)(p + 0x3A20)) = next;
            if (i <= limit) ListCursor_SetIndex(p + 0x36BC + (*(s32 *)(p + 0x3A28)) * 0x1B0 + (*(s32 *)(p + 0x3A20)) * 0x6C, i);
            else if (limit <= 2) ListCursor_SetIndex(p + 0x36BC + (*(s32 *)(p + 0x3A28)) * 0x1B0 + (*(s32 *)(p + 0x3A20)) * 0x6C, limit);
            else ListCursor_SetIndex(p + 0x36BC + (*(s32 *)(p + 0x3A28)) * 0x1B0 + (*(s32 *)(p + 0x3A20)) * 0x6C, ListCursor_GetColumnBottom(p + 0x36BC + (*(s32 *)(p + 0x3A28)) * 0x1B0 + (*(s32 *)(p + 0x3A20)) * 0x6C, 2));
            PracticeOrderMenu_StartScroll(p, (*(s32 *)(p + 0x3A1C)), 0.125f);
        } else if ((*(s32 *)(p + 0x3A20)) == 2) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            ListCursor_MoveLeft(p + 0x36BC + (*(s32 *)(p + 0x3A28)) * 0x1B0 + (*(s32 *)(p + 0x3A20)) * 0x6C);
            if (ListCursor_DidMove(p + 0x36BC + (*(s32 *)(p + 0x3A28)) * 0x1B0 + (*(s32 *)(p + 0x3A20)) * 0x6C)) {
                i = fn_1_83590(p + 0x36BC + (*(s32 *)(p + 0x3A28)) * 0x1B0 + (*(s32 *)(p + 0x3A20)) * 0x6C);
                if (i > 4) i = 4;
                (*(s32 *)(p + 0x3A20)) = 1;
                ListCursor_SetIndex(p + 0x36BC + (*(s32 *)(p + 0x3A28)) * 0x1B0 + (*(s32 *)(p + 0x3A20)) * 0x6C, i + 4);
            }
        } else if ((*(s32 *)(p + 0x3A20)) == 3) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            ListCursor_MoveLeft(p + 0x36BC + (*(s32 *)(p + 0x3A28)) * 0x1B0 + (*(s32 *)(p + 0x3A20)) * 0x6C);
            if (ListCursor_DidMove(p + 0x36BC + (*(s32 *)(p + 0x3A28)) * 0x1B0 + (*(s32 *)(p + 0x3A20)) * 0x6C)) {
                i = fn_1_83590(p + 0x36BC + (*(s32 *)(p + 0x3A28)) * 0x1B0 + (*(s32 *)(p + 0x3A20)) * 0x6C);
                if (i > 4) i = 4;
                (*(s32 *)(p + 0x3A20)) = 1;
                ListCursor_SetIndex(p + 0x36BC + (*(s32 *)(p + 0x3A28)) * 0x1B0 + (*(s32 *)(p + 0x3A20)) * 0x6C, i + 4);
            }
        } else if (ListCursor_GetIndex(p + 0x36BC + (*(s32 *)(p + 0x3A28)) * 0x1B0 + (*(s32 *)(p + 0x3A20)) * 0x6C)) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
        changed = 1;
    }
    else if (Input_IsUpPressed(0)) {
        ListCursor_MoveUp(p + 0x36BC + (*(s32 *)(p + 0x3A28)) * 0x1B0 + (*(s32 *)(p + 0x3A20)) * 0x6C);
        if ((*(s32 *)(p + 0x3A20)) == 1) {
            if ((*(s32 *)(p + 0x3A28)) == 0 && ListCursor_DidMove(p + 0x36BC + (*(s32 *)(p + 0x3A28)) * 0x1B0 + (*(s32 *)(p + 0x3A20)) * 0x6C)) {
                (*(s32 *)(p + 0x3A20)) = 0;
                ListCursor_SetIndex(p + 0x36BC + (*(s32 *)(p + 0x3A28)) * 0x1B0 + (*(s32 *)(p + 0x3A20)) * 0x6C, 0);
            }
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        } else if ((*(s32 *)(p + 0x3A20)) == 2) {
            if ((*(s32 *)(p + 0x3A28)) == 0 && ListCursor_DidMove(p + 0x36BC + (*(s32 *)(p + 0x3A28)) * 0x1B0 + (*(s32 *)(p + 0x3A20)) * 0x6C)) {
                (*(s32 *)(p + 0x3A20)) = 0;
                ListCursor_SetIndex(p + 0x36BC + (*(s32 *)(p + 0x3A28)) * 0x1B0 + (*(s32 *)(p + 0x3A20)) * 0x6C, 0);
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
            } else {
                if ((*(s32 *)(p + 0x3A28)) != 1 || !ListCursor_DidMove(p + 0x36BC + (*(s32 *)(p + 0x3A28)) * 0x1B0 + (*(s32 *)(p + 0x3A20)) * 0x6C)) {
                    PracticeOrderMenu_StartScroll(p, (*(s32 *)(p + 0x3A1C)), 0.125f);
                    Sound_PlayEffect(Engine_GetSound(), 0x1000);
                }
            }
        } else if ((*(s32 *)(p + 0x3A20)) == 3) {
            if ((*(s32 *)(p + 0x3A28)) == 0 && ListCursor_DidMove(p + 0x36BC + (*(s32 *)(p + 0x3A28)) * 0x1B0 + (*(s32 *)(p + 0x3A20)) * 0x6C)) {
                (*(s32 *)(p + 0x3A20)) = 0;
                ListCursor_SetIndex(p + 0x36BC + (*(s32 *)(p + 0x3A28)) * 0x1B0 + (*(s32 *)(p + 0x3A20)) * 0x6C, 0);
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
            } else {
                if ((*(s32 *)(p + 0x3A28)) != 1 || !ListCursor_DidMove(p + 0x36BC + (*(s32 *)(p + 0x3A28)) * 0x1B0 + (*(s32 *)(p + 0x3A20)) * 0x6C)) {
                    PracticeOrderMenu_StartScroll(p, (*(s32 *)(p + 0x3A1C)), 0.125f);
                    Sound_PlayEffect(Engine_GetSound(), 0x1000);
                }
            }
        } else {
            (*(s32 *)(p + 0x3A20)) = 1;
            ListCursor_SetIndex(p + 0x36BC + (*(s32 *)(p + 0x3A28)) * 0x1B0 + (*(s32 *)(p + 0x3A20)) * 0x6C, 8);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
        changed = 1;
    }
    else if (Input_IsDownPressed(0)) {
        ListCursor_MoveDown(p + 0x36BC + (*(s32 *)(p + 0x3A28)) * 0x1B0 + (*(s32 *)(p + 0x3A20)) * 0x6C);
        if ((*(s32 *)(p + 0x3A20)) == 1) {
            if ((*(s32 *)(p + 0x3A28)) == 0 && ListCursor_DidMove(p + 0x36BC + (*(s32 *)(p + 0x3A28)) * 0x1B0 + (*(s32 *)(p + 0x3A20)) * 0x6C)) {
                (*(s32 *)(p + 0x3A20)) = 0;
                ListCursor_SetIndex(p + 0x36BC + (*(s32 *)(p + 0x3A28)) * 0x1B0 + (*(s32 *)(p + 0x3A20)) * 0x6C, 0);
            }
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        } else if ((*(s32 *)(p + 0x3A20)) == 2) {
            if ((*(s32 *)(p + 0x3A28)) == 0 && ListCursor_DidMove(p + 0x36BC + (*(s32 *)(p + 0x3A28)) * 0x1B0 + (*(s32 *)(p + 0x3A20)) * 0x6C)) {
                (*(s32 *)(p + 0x3A20)) = 0;
                ListCursor_SetIndex(p + 0x36BC + (*(s32 *)(p + 0x3A28)) * 0x1B0 + (*(s32 *)(p + 0x3A20)) * 0x6C, 0);
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
            } else {
                if ((*(s32 *)(p + 0x3A28)) != 1 || !ListCursor_DidMove(p + 0x36BC + (*(s32 *)(p + 0x3A28)) * 0x1B0 + (*(s32 *)(p + 0x3A20)) * 0x6C)) {
                    PracticeOrderMenu_StartScroll(p, (*(s32 *)(p + 0x3A1C)), 0.125f);
                    Sound_PlayEffect(Engine_GetSound(), 0x1000);
                }
            }
        } else if ((*(s32 *)(p + 0x3A20)) == 3) {
            if ((*(s32 *)(p + 0x3A28)) == 0 && ListCursor_DidMove(p + 0x36BC + (*(s32 *)(p + 0x3A28)) * 0x1B0 + (*(s32 *)(p + 0x3A20)) * 0x6C)) {
                (*(s32 *)(p + 0x3A20)) = 0;
                ListCursor_SetIndex(p + 0x36BC + (*(s32 *)(p + 0x3A28)) * 0x1B0 + (*(s32 *)(p + 0x3A20)) * 0x6C, 0);
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
            } else {
                if ((*(s32 *)(p + 0x3A28)) != 1 || !ListCursor_DidMove(p + 0x36BC + (*(s32 *)(p + 0x3A28)) * 0x1B0 + (*(s32 *)(p + 0x3A20)) * 0x6C)) {
                    PracticeOrderMenu_StartScroll(p, (*(s32 *)(p + 0x3A1C)), 0.125f);
                    Sound_PlayEffect(Engine_GetSound(), 0x1000);
                }
            }
        } else {
            (*(s32 *)(p + 0x3A20)) = 1;
            ListCursor_SetIndex(p + 0x36BC + (*(s32 *)(p + 0x3A28)) * 0x1B0 + (*(s32 *)(p + 0x3A20)) * 0x6C, 0);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
        changed = 1;
    }
    else if (Input_IsAcceptPressed(0)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        if ((*(s32 *)(p + 0x3A20)) == 0) {
            ((struct ObjA8F60 *)p)->vfC0(0x199, 0);
            Screen_SetState(p, 7);
        } else if ((*(s32 *)(p + 0x3A28)) == 0) {
            CursorFrame_SetStill(((void **)(p + 0x364C))[(*(s32 *)(p + 0x3A28))], 1);
            obj = p + 0x36BC + (*(s32 *)(p + 0x3A28)) * 0x1B0 + (*(s32 *)(p + 0x3A20)) * 0x6C;
            i = PracticeOrderMenu_GetLineupRow(p, (*(s32 *)(p + 0x3A20)), ListCursor_GetIndex(obj));
            PlayerCard_SetPlayer((*(void * *)(p + 0x363C)), PracticeOrderMenu_GetPlayerData(p, i));
            PlayerCard_SetSideByPosition((*(void * *)(p + 0x363C)));
            (*(s32 *)(p + 0x3A28)) = 1;
            ((struct VDelObj *)((void **)(p + 0x364C))[(*(s32 *)(p + 0x3A28))])->vf10(1);
            ListCursor_CopyPlace(p + 0x36BC + (*(s32 *)(p + 0x3A28)) * 0x1B0 + (*(s32 *)(p + 0x3A20)) * 0x6C, obj);
            (*(s32 *)(p + 0x3A24)) = (*(s32 *)(p + 0x3A20));
            ListCursor_CopyPlace(p + 0x3944, p + 0x3794);
            ListCursor_CopyPlace(p + 0x39B0, p + 0x3800);
        } else if ((*(s32 *)(p + 0x3A28)) == 1) {
            PracticeOrderMenu_SwapSlots(p, (*(s32 *)(p + 0x3A24)), ListCursor_GetIndex(p + (*(s32 *)(p + 0x3A24)) * 0x6C + 0x36BC), (*(s32 *)(p + 0x3A20)), ListCursor_GetIndex(p + (*(u32 *)(p + 0x3A20)) * 0x6C + 0x386C));
            ((struct VDelObj *)((void **)(p + 0x364C))[(*(s32 *)(p + 0x3A28))])->vf10(0);
            i = ListCursor_GetIndex(p + 0x36BC + (*(s32 *)(p + 0x3A28)) * 0x1B0 + (*(s32 *)(p + 0x3A20)) * 0x6C);
            (*(s32 *)(p + 0x3A28)) = 0;
            CursorFrame_SetStill(((void **)(p + 0x364C))[*(s32 *)(p + 0x3A28)], 0);
            ListCursor_SetIndex(p + 0x36BC + (*(s32 *)(p + 0x3A28)) * 0x1B0 + (*(s32 *)(p + 0x3A20)) * 0x6C, i);
            (*(s32 *)(p + 0x3A24)) = 5;
            ListCursor_CopyPlace(p + 0x3794, p + 0x3944);
            ListCursor_CopyPlace(p + 0x3800, p + 0x39B0);
        }
        changed = 1;
    }
    else if (Input_IsCancelPressed(0)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        if (!(*(s32 *)(p + 0x3A20))) {
            ((struct ObjA8F60 *)p)->vfC0(0x1A1, 0);
            Screen_SetState(p, 7);
        } else if ((*(s32 *)(p + 0x3A28)) == 0) {
            (*(s32 *)(p + 0x3A20)) = 0;
            ListCursor_SetIndex(p + 0x36BC + (*(s32 *)(p + 0x3A28)) * 0x1B0 + (*(s32 *)(p + 0x3A20)) * 0x6C, 0);
            (*(s32 *)(p + 0x3A24)) = 5;
        } else if ((*(s32 *)(p + 0x3A28)) == 1) {
            ((struct VDelObj *)((void **)(p + 0x364C))[(*(s32 *)(p + 0x3A28))])->vf10(0);
            obj = p + 0x36BC + (*(s32 *)(p + 0x3A28)) * 0x1B0 + (*(s32 *)(p + 0x3A20)) * 0x6C;
            (*(s32 *)(p + 0x3A28)) = 0;
            ListCursor_CopyPlace(p + 0x36BC + (*(s32 *)(p + 0x3A28)) * 0x1B0 + (*(s32 *)(p + 0x3A20)) * 0x6C, obj);
            CursorFrame_SetStill(((void **)(p + 0x364C))[(*(s32 *)(p + 0x3A28))], 0);
            (*(s32 *)(p + 0x3A24)) = 5;
            ListCursor_CopyPlace(p + 0x3794, p + 0x3944);
            ListCursor_CopyPlace(p + 0x3800, p + 0x39B0);
        }
        changed = 1;
    }
    else if (Input_IsDataPressed(0) && (*(u8 *)(p + 0x3A80))) {
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        i = PracticeOrderMenu_GetLineupRow(p, (*(s32 *)(p + 0x3A20)), ListCursor_GetIndex(p + 0x36BC + (*(s32 *)(p + 0x3A28)) * 0x1B0 + (*(s32 *)(p + 0x3A20)) * 0x6C));
        item = (void *)PracticeOrderMenu_GetPlayerData(p, i);
        if (item && Player_IsUsed(item)) {
            PlayerSheet_ShowPlayer(fn_1_E4E08(p), item);
            ((struct ObjA8F60 *)p)->vf64();
        }
    }
    if (!changed) return;
    obj = p + 0x36BC + (*(s32 *)(p + 0x3A28)) * 0x1B0 + (*(s32 *)(p + 0x3A20)) * 0x6C;
    if ((*(s32 *)(p + 0x3A20)) == 1) {
        Pane_SetX(((void **)(p + 0x364C))[(*(s32 *)(p + 0x3A28))], ((f32 *)(p + 0x3A2C))[*(s32 *)(p + 0x3A20)] + (f32)(((f32 *)(p + 0x3A4C))[*(s32 *)(p + 0x3A20)] * ListCursor_GetColumn(obj)));
        Pane_SetY(((void **)(p + 0x364C))[(*(s32 *)(p + 0x3A28))], ((f32 *)(p + 0x3A3C))[*(s32 *)(p + 0x3A20)] + (f32)(((f32 *)(p + 0x3A5C))[*(s32 *)(p + 0x3A20)] * ListCursor_GetRow(obj)));
        CursorFrame_SetSizeKind(((void **)(p + 0x364C))[(*(s32 *)(p + 0x3A28))], 1);
        i = PracticeOrderMenu_GetLineupRow(p, (*(s32 *)(p + 0x3A20)), ListCursor_GetIndex(obj));
        PlayerCard_SetPlayer((*(void * *)(p + 0x3640)), PracticeOrderMenu_GetPlayerData(p, i));
        PlayerCard_SetSideByPosition((*(void * *)(p + 0x3640)));
    } else if ((*(s32 *)(p + 0x3A20)) == 2) {
        Pane_SetX(((void **)(p + 0x364C))[(*(s32 *)(p + 0x3A28))], ((f32 *)(p + 0x3A2C))[*(s32 *)(p + 0x3A20)] + (f32)(((f32 *)(p + 0x3A4C))[*(s32 *)(p + 0x3A20)] * ListCursor_GetVisibleColumn(obj)));
        Pane_SetY(((void **)(p + 0x364C))[(*(s32 *)(p + 0x3A28))], ((f32 *)(p + 0x3A3C))[*(s32 *)(p + 0x3A20)] + (f32)(((f32 *)(p + 0x3A5C))[*(s32 *)(p + 0x3A20)] * ListCursor_GetVisibleRow(obj)));
        CursorFrame_SetSizeKind(((void **)(p + 0x364C))[(*(s32 *)(p + 0x3A28))], 1);
        i = PracticeOrderMenu_GetLineupRow(p, (*(s32 *)(p + 0x3A20)), ListCursor_GetIndex(obj));
        PlayerCard_SetPlayer((*(void * *)(p + 0x3640)), PracticeOrderMenu_GetPlayerData(p, i));
        PlayerCard_SetSideByPosition((*(void * *)(p + 0x3640)));
        if (ListCursor_GetCount(obj) > 15)
            ScrollBar_SetPosition((*(void * *)(p + 0x3624)), ListCursor_GetFirstRow(obj) + ListCursor_GetVisibleRows(obj) - 1, 0);
    } else if ((*(s32 *)(p + 0x3A20)) == 3) {
        Pane_SetX(((void **)(p + 0x364C))[(*(s32 *)(p + 0x3A28))], ((f32 *)(p + 0x3A2C))[*(s32 *)(p + 0x3A20)] + (f32)(((f32 *)(p + 0x3A4C))[*(s32 *)(p + 0x3A20)] * ListCursor_GetVisibleColumn(obj)));
        Pane_SetY(((void **)(p + 0x364C))[(*(s32 *)(p + 0x3A28))], ((f32 *)(p + 0x3A3C))[*(s32 *)(p + 0x3A20)] + (f32)(((f32 *)(p + 0x3A5C))[*(s32 *)(p + 0x3A20)] * ListCursor_GetVisibleRow(obj)));
        CursorFrame_SetSizeKind(((void **)(p + 0x364C))[(*(s32 *)(p + 0x3A28))], 1);
        i = PracticeOrderMenu_GetLineupRow(p, (*(s32 *)(p + 0x3A20)), ListCursor_GetIndex(obj));
        PlayerCard_SetPlayer((*(void * *)(p + 0x3640)), PracticeOrderMenu_GetPlayerData(p, i));
        PlayerCard_SetSideByPosition((*(void * *)(p + 0x3640)));
        if (ListCursor_GetCount(obj) > 15)
            ScrollBar_SetPosition((*(void * *)(p + 0x3628)), ListCursor_GetFirstRow(obj) + ListCursor_GetVisibleRows(obj) - 1, 0);
    } else {
        Pane_SetX(((void **)(p + 0x364C))[(*(s32 *)(p + 0x3A28))], ((f32 *)(p + 0x3A2C))[*(s32 *)(p + 0x3A20)] + (f32)(((f32 *)(p + 0x3A4C))[*(s32 *)(p + 0x3A20)] * ListCursor_GetColumn(obj)));
        Pane_SetY(((void **)(p + 0x364C))[(*(s32 *)(p + 0x3A28))], ((f32 *)(p + 0x3A3C))[*(s32 *)(p + 0x3A20)] + (f32)(((f32 *)(p + 0x3A5C))[*(s32 *)(p + 0x3A20)] * ListCursor_GetRow(obj)));
        CursorFrame_SetSizeKind(((void **)(p + 0x364C))[(*(s32 *)(p + 0x3A28))], 6);
        PlayerCard_SetVisible((*(void * *)(p + 0x363C)), 0);
        PlayerCard_SetVisible((*(void * *)(p + 0x3640)), 0);
    }
    if ((*(s32 *)(p + 0x3A20))) {
        if ((*(s32 *)(p + 0x3A24)) == 5) {
            PlayerCard_SetVisible((*(void * *)(p + 0x363C)), 0);
            PlayerCard_SetVisible((*(void * *)(p + 0x3640)), 1);
        } else {
            PlayerCard_SetVisible((*(void * *)(p + 0x363C)), 1);
            PlayerCard_SetVisible((*(void * *)(p + 0x3640)), 1);
        }
    } else {
        PlayerCard_SetVisible((*(void * *)(p + 0x363C)), 0);
        PlayerCard_SetVisible((*(void * *)(p + 0x3640)), 0);
    }
    if ((*(s32 *)(p + 0x3658)) && (*(s32 *)(p + 0x365C))) {
        if ((*(s32 *)(p + 0x3A24)) != 5) {
            ((struct VDelObj *)(*(void * *)(p + 0x362C)))->vf10(0);
            ((struct VDelObj *)(*(void * *)(p + 0x3630)))->vf10(0);
            ((struct VDelObj *)(*(void * *)(p + 0x3634)))->vf10(0);
            ((struct VDelObj *)(*(void * *)(p + 0x3638)))->vf10(0);
        } else {
            ((struct VDelObj *)(*(void * *)(p + 0x362C)))->vf10(1);
            ((struct VDelObj *)(*(void * *)(p + 0x3630)))->vf10(1);
            ((struct VDelObj *)(*(void * *)(p + 0x3634)))->vf10(1);
            ((struct VDelObj *)(*(void * *)(p + 0x3638)))->vf10(1);
        }
    }
    if ((*(u8 *)(p + 0x3A80)) != lbl_1_data_6EE60[(*(s32 *)(p + 0x3A20))])
        (*(u8 *)(p + 0x3A80)) = lbl_1_data_6EE60[(*(s32 *)(p + 0x3A20))];
}

/* Plays the screen open sound and shows the primary selection cursor. */
void PracticeOrderMenu_OnOpen(u8 *arg0) {
    Sound_PlayMusic(Engine_GetSound(), 0x3C01, 0);
    (*(struct VDelObj **)(arg0 + 0x364C))->vf10(1);
    (*(struct VDelObj **)(arg0 + 0x3650))->vf10(0);
}

/* Hides both selection cursors when leaving the practice batting order screen. */
void PracticeOrderMenu_OnClose(u8 *arg0) {
    (*(struct VDelObj **)(arg0 + 0x364C))->vf10(0);
    (*(struct VDelObj **)(arg0 + 0x3650))->vf10(0);
}

extern void ListCursor_Destroy(void *, s32);
/* The match settings word of Match_GetRules, with the two flags of Bits297E7C.b apart. */
typedef struct Bits2A8078 {
    u32 a : 3;
    u32 pad1 : 6;
    u32 b0 : 1;
    u32 b1 : 1;
    u32 c : 2;
    u32 f : 1;
    u32 pad2 : 11;
    u32 d : 1;
    u32 pad3 : 6;
} Bits2A8078;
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
s32 PracticeOrderMenu_GetLineupRow(u8 *, int, int);
s32 PracticeOrderMenu_GetPlayerData(void *, s16);
void *NumberText_Create(void *, s32, s32);
void NumberText_SetValue(void *, s32, s32, s32);
void NumberText_SetAlign(void *, s32);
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
void ScrollBar_SetPos(void *, f32, f32);
void *ButtonPicture_New(void *);
void ButtonPicture_SetButton(void *, s32, s32);
s32 Input_IsWiiRemote(s32);
void *Screen_CreateButtonIcon(void *, s32);
void *PlayerCard_CreateIn(void *, void *, s32, s32, s32);
void *PlayerCard_GetNode(void *);
void PlayerCard_SetPos(void *, f32, f32);
void PlayerCard_SetVisible(void *, s32);
void *CursorFrame_New(void *, s32);
void CursorFrame_SetStill(void *, s32);
void CursorFrame_SetSizeKind(void *, s32);
s32 ListCursor_GetColumn(void *);
s32 ListCursor_GetRow(void *);
}
struct Rect_2A6BC0 { f32 left, top, right, bottom; };
/* builds every part of the screen */
extern "C" void PracticeOrderMenu_Build(void *arg0) {
    Screen_2A45AC *self = (Screen_2A45AC *)arg0;
    u16 mode;
    s16 *pos;
    s16 *shift;
    s32 i;
    s32 side;
    s32 id;
    void *player;
    List_2A45AC *list;
    mode = *(u16 *)(Match_GetPracticeSettings() + 6);
    if (mode == 3) {
        Screen_AddTitle(self, 0x495, 0x400E6814);
        Screen_AddTitle(self, 0x495, 0x400E685C);
    } else if (mode == 4) {
        Screen_AddTitle(self, 0x495, 0x400E68CC);
        Screen_AddTitle(self, 0x495, 0x400E6914);
    }
    self->title = (Part_2A45AC *)Screen_CreatePanel(Screen_GetLayer(self, 12), 4);
    Pane_SetRoot(self->title, 0);
    self->title->setSize(78.0f, 65.0f);
    pos = Layout_GetPlace(0x495, 0x400E5310);
    Pane_SetPosXY(self->title, pos[0], pos[1]);
    self->logo = (Part_2A45AC *)TeamCell_Create(Screen_GetLayer(self, 12), Match_GetTeam(0), 2);
    if (Team_IsArrange(Match_GetTeam(0))) self->logo->setTeam(Arrange_GetTeam(Match_GetTeam(0)));
    {
        f32 x = pos[0];
        f32 y = pos[1];
        shift = Layout_GetPlace(0x1F, 0x40091500);
        Pane_SetPosXY(self->logo, x + shift[0], y + shift[1]);
    }
    Pane_SetRoot(self->logo, 0);
    Screen_AttachNode(&self->back, Screen_GetLayer(self, 12));
    Pane_SetRoot(&self->back, 0);
    Picture_Load(&self->back, 0x495, 0x400E673C);
    Screen_AddHelpItem(self, 0);
    Screen_AddHelpItem(self, 1);
    Screen_AddHelpItem(self, 3);
    Screen_AddHelpItem(self, 4);

    /* the batting order */
    pos = Layout_GetPlace(0x495, 0x400E531C);
    self->x[1] = pos[0];
    self->y[1] = pos[1];
    self->stepX[1] = (s16)PlayerPlate_GetWidth();
    self->stepY[1] = (s16)PlayerPlate_GetHeight();
    self->header = (Part_2A45AC *)Screen_CreatePanel(Screen_GetLayer(self, 10), 0);
    Pane_SetRoot(self->header, 0);
    self->header->setSize(144.0f, 312.0f);
    pos = Layout_GetPlace(0x495, 0x400E5314);
    Pane_SetPosXY(self->header, pos[0], pos[1]);
    pos = Layout_GetPlace(0x495, 0x400E5318);
    for (i = 0; i < 9; i++) {
        self->number[i] = (Part_2A45AC *)NumberText_Create(Screen_GetLayer(self, 10), 6, 16);
        Pane_SetRoot(self->number[i], 0);
        Pane_SetPosXY(self->number[i], pos[0], pos[1] + i * (s16)PlayerPlate_GetHeight());
        NumberText_SetValue(self->number[i], i + 1, 1, 0);
        NumberText_SetAlign(self->number[i], 1);
    }
    for (i = 0; i < self->starters; i++) {
        id = PracticeOrderMenu_GetLineupRow((u8 *)self, 1, i);
        player = (void *)PracticeOrderMenu_GetPlayerData(self, id);
        self->starterCard[i] = (Part_2A45AC *)PlayerPlate_New(Screen_GetLayer(self, 10), 1);
        Pane_SetRoot(self->starterCard[i], 0);
        self->starterCard[i]->setPlayer(player);
        Pane_SetX(self->starterCard[i], self->x[1]);
        Pane_SetY(self->starterCard[i], self->y[1] + self->stepY[1] * i);
    }
    pos = Layout_GetPlace(0x495, 0x400E5348);
    self->x[2] = pos[0];
    self->y[2] = pos[1];
    pos = Layout_GetPlace(0x495, 0x400E534C);
    self->stepX[2] = pos[0] - self->x[2];
    self->stepY[2] = (s16)PlayerPlate_GetHeight();
    self->x[3] = self->x[2];
    self->y[3] = self->y[2];
    self->stepX[3] = self->stepX[2];
    self->stepY[3] = self->stepY[2];

    /* the bench */
    Screen_AttachNode(&self->page0, Screen_GetLayer(self, 9));
    Pane_SetRoot(&self->page0, 0);
    self->texture[0] = (Part_2A45AC *)SurfBuilder_Create(0x40);
    for (i = 0; i < 15; i++) {
        SurfBuilder_AddFromFile(self->texture[0], 0x495, pageTexture_2A6BC0[0][i]);
    }
    Screen_AttachNode(&self->pageImage.item[0], &self->page0);
    Pane_SetRoot(&self->pageImage.item[0], 0);
    Picture_SetData(&self->pageImage.item[0], SurfBuilder_Build(self->texture[0], 1));
    Screen_AttachNode(&self->clip0, &self->page0);
    Pane_SetRoot(&self->clip0, 0);
    Pane_SetClipping(&self->clip0, 1);
    Pane_SetRectTransformed(&self->clip0, 1);
    {
        Rect_2A6BC0 area;
        Pane_SetTreeRect(&self->clip0, Math_SetRect(&area, self->x[2], self->y[2],
            self->x[2] + 2.0f * self->stepX[2] + (s16)PlayerPlate_GetWidth(), self->y[2] + 4.0f * self->stepY[2] + (s16)PlayerPlate_GetHeight()));
    }
    Screen_AttachNode(&self->cards0, &self->clip0);
    Pane_SetRoot(&self->cards0, 0);
    for (i = 0; i < self->benchers; i++) {
        id = PracticeOrderMenu_GetLineupRow((u8 *)self, 2, i);
        player = (void *)PracticeOrderMenu_GetPlayerData(self, id);
        self->benchCard[i] = (Part_2A45AC *)PlayerPlate_New(&self->cards0, 1);
        Pane_SetRoot(self->benchCard[i], 0);
        self->benchCard[i]->setPlayer(player);
        Pane_SetX(self->benchCard[i], self->x[2] + self->stepX[2] * (i % 3));
        Pane_SetY(self->benchCard[i], self->y[2] + self->stepY[2] * (i / 3));
    }
    self->benchBar = ScrollBar_Add(self, &self->page0, ListCursor_CountRows(&self->list.item[0][2], 0), 5, 0, (s16)PlayerPlate_GetHeight() * 5, 0, 0, 0.6f);
    Pane_SetRoot(fn_1_10D1C(self->benchBar), 0);
    pos = Layout_GetPlace(0x495, 0x400E5350);
    ScrollBar_SetPos(self->benchBar, pos[0], pos[1]);

    /* the pitchers */
    Screen_AttachNode(&self->page1, Screen_GetLayer(self, 10));
    Pane_SetRoot(&self->page1, 0);
    self->texture[1] = (Part_2A45AC *)SurfBuilder_Create(0x40);
    for (i = 0; i < 15; i++) {
        SurfBuilder_AddFromFile(self->texture[1], 0x495, pageTexture_2A6BC0[1][i]);
    }
    Screen_AttachNode(&self->pageImage.item[1], &self->page1);
    Pane_SetRoot(&self->pageImage.item[1], 0);
    Picture_SetData(&self->pageImage.item[1], SurfBuilder_Build(self->texture[1], 1));
    Screen_AttachNode(&self->clip1, &self->page1);
    Pane_SetRoot(&self->clip1, 0);
    Pane_SetClipping(&self->clip1, 1);
    Pane_SetRectTransformed(&self->clip1, 1);
    {
        Rect_2A6BC0 area;
        Pane_SetTreeRect(&self->clip1, Math_SetRect(&area, self->x[2], self->y[2],
            self->x[2] + 2.0f * self->stepX[2] + (s16)PlayerPlate_GetWidth(), self->y[2] + 4.0f * self->stepY[2] + (s16)PlayerPlate_GetHeight()));
    }
    Screen_AttachNode(&self->cards1, &self->clip1);
    Pane_SetRoot(&self->cards1, 0);
    for (i = 0; i < self->pitchers; i++) {
        id = PracticeOrderMenu_GetLineupRow((u8 *)self, 3, i);
        player = (void *)PracticeOrderMenu_GetPlayerData(self, id);
        self->pitcherCard[i] = (Part_2A45AC *)PlayerPlate_New(&self->cards1, 1);
        Pane_SetRoot(self->pitcherCard[i], 0);
        self->pitcherCard[i]->setPlayer(player);
        Pane_SetX(self->pitcherCard[i], self->x[3] + self->stepX[3] * (i % 3));
        Pane_SetY(self->pitcherCard[i], self->y[3] + self->stepY[3] * (i / 3));
    }
    self->pitcherBar = ScrollBar_Add(self, &self->page1, ListCursor_CountRows(&self->list.item[0][3], 0), 5, 0, (s16)PlayerPlate_GetHeight() * 5, 0, 0, 0.6f);
    Pane_SetRoot(fn_1_10D1C(self->pitcherBar), 0);
    pos = Layout_GetPlace(0x495, 0x400E5350);
    ScrollBar_SetPos(self->pitcherBar, pos[0], pos[1]);

    /* the arrows and buttons that change page */
    self->arrow[0] = (Part_2A45AC *)ButtonPicture_New(&self->page1);
    self->arrow[1] = (Part_2A45AC *)ButtonPicture_New(&self->page0);
    for (i = 0; i < 2; i++) {
        Pane_SetRoot(self->arrow[i], 0);
        if (Input_IsWiiRemote(0) == 0) pos = Layout_GetPlace(0x495, arrowPos_2A6BC0[i]);
        else pos = Layout_GetPlace(0x495, arrowPosB_2A6BC0[i]);
        Pane_SetPosXY(self->arrow[i], pos[0], pos[1]);
    }
    ButtonPicture_SetButton(self->arrow[0], 4, 0);
    ButtonPicture_SetButton(self->arrow[1], 5, 0);
    self->button[0] = (Part_2A45AC *)Screen_CreateButtonIcon(&self->page1, 0);
    Pane_SetRoot(self->button[0], 0);
    if (Input_IsWiiRemote(0) == 0) pos = Layout_GetPlace(0x495, 0x400E5328);
    else pos = Layout_GetPlace(0x495, 0x400E5330);
    Pane_SetPosXY(self->button[0], pos[0], pos[1]);
    self->button[1] = (Part_2A45AC *)Screen_CreateButtonIcon(&self->page0, 1);
    Pane_SetRoot(self->button[1], 0);
    if (Input_IsWiiRemote(0) == 0) pos = Layout_GetPlace(0x495, 0x400E532C);
    else pos = Layout_GetPlace(0x495, 0x400E5334);
    Pane_SetPosXY(self->button[1], pos[0], pos[1]);

    /* the two player details and the cursors */
    for (side = 0; side < 2; side++) {
        self->detail[side] = PlayerCard_CreateIn(self, Screen_GetLayer(self, 13), 0, 0, 0);
        Pane_SetRoot(PlayerCard_GetNode(self->detail[side]), 0);
        pos = Layout_GetPlace(0x495, detailPos_2A6BC0[side]);
        PlayerCard_SetPos(self->detail[side], pos[0], pos[1]);
        PlayerCard_SetVisible(self->detail[side], 0);
        self->detailFrame[side] = (Part_2A45AC *)CursorFrame_New(PlayerCard_GetNode(self->detail[side]), 0);
        Pane_SetRoot(self->detailFrame[side], 0);
        CursorFrame_SetSizeKind(self->detailFrame[side], 7);
        CursorFrame_SetStill(self->detailFrame[side], side == 0);
    }
    self->x[0] = Pane_GetX(&self->back);
    self->y[0] = Pane_GetY(&self->back);
    self->stepX[0] = 65.0f;
    self->stepY[0] = 45.0f;
    Screen_AttachNode(&self->cursorClip, Screen_GetLayer(self, 13));
    Pane_SetRoot(&self->cursorClip, 0);
    Pane_SetClipping(&self->cursorClip, 0);
    Pane_SetRectTransformed(&self->cursorClip, 1);
    {
        Rect_2A6BC0 area;
        Pane_SetTreeRect(&self->cursorClip, Math_SetRect(&area, self->x[2] - 5.0f, self->y[2] - 5.0f,
            5.0f + (self->x[2] + 2.0f * self->stepX[2] + (s16)PlayerPlate_GetWidth()), 5.0f + (self->y[2] + 4.0f * self->stepY[2] + (s16)PlayerPlate_GetHeight())));
    }
    Screen_AttachNode(&self->cursorRoot, &self->cursorClip);
    Pane_SetRoot(&self->cursorRoot, 0);
    self->cursor[0] = (Part_2A45AC *)CursorFrame_New(&self->cursorRoot, 0);
    Pane_SetRoot(self->cursor[0], 0);
    self->cursor[0]->show(0);
    self->cursor[1] = (Part_2A45AC *)CursorFrame_New(Screen_GetLayer(self, 13), 0);
    Pane_SetRoot(self->cursor[1], 0);
    self->cursor[1]->show(0);

    if (self->benchers == 0 || self->pitchers == 0) {
        self->arrow[0]->show(0);
        self->arrow[1]->show(0);
        self->button[0]->show(0);
        self->button[1]->show(0);
    } else {
        self->arrow[0]->show(1);
        self->arrow[1]->show(1);
        self->button[0]->show(1);
        self->button[1]->show(1);
    }
    if (self->side == 0) {
        ((Part_2A45AC *)&self->page0)->show(1);
        ((Part_2A45AC *)&self->page1)->show(0);
    } else {
        ((Part_2A45AC *)&self->page0)->show(0);
        ((Part_2A45AC *)&self->page1)->show(1);
    }
    list = &self->list.item[self->picking][self->row];
    Pane_SetX(self->cursor[self->picking], self->x[self->row] + self->stepX[self->row] * ListCursor_GetColumn(list));
    Pane_SetY(self->cursor[self->picking], self->y[self->row] + self->stepY[self->row] * ListCursor_GetRow(list));
    CursorFrame_SetSizeKind(self->cursor[self->picking], 6);
    self->hasDetail = rowHasDetail_2A6BC0[self->row];
}
#pragma fp_contract reset
#pragma cplusplus reset

/* Gets the player plate widget for a given section and slot on the practice batting order screen. */
s32 PracticeOrderMenu_GetPlate(u8 *arg0, int arg1, int arg2) {
    if (arg1 == 1) return *(s32 *)(arg0 + arg2 * 4 + 0x3570);
    if (arg1 == 2) return *(s32 *)(arg0 + arg2 * 4 + 0x3594);
    if (arg1 == 3) return *(s32 *)(arg0 + arg2 * 4 + 0x35D8);
    return 0;
}

/* Gets the lineup row index stored in a given section and slot of the practice batting order screen. */
s32 PracticeOrderMenu_GetLineupRow(u8 *arg0, int arg1, int arg2) {
    if (arg1 == 1) return *(s16 *)(arg0 + arg2 * 2 + 0x3660);
    if (arg1 == 2) return *(s16 *)(arg0 + arg2 * 2 + 0x3672);
    if (arg1 == 3) return *(s16 *)(arg0 + arg2 * 2 + 0x3694);
    return 0;
}

/* Gets the player record for a lineup row on the practice batting order screen. */
s32 PracticeOrderMenu_GetPlayerData(void *arg0, s16 arg1) {
    return M2C_FIELD(Lineup_GetPlayerInRow(0, arg1), s32 *, 0xC);
}

extern void Lineup_SwapPlayers(s32, s16, s16, s32);
#pragma cplusplus on
struct V2A7E40 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44(s32 v);
};
#pragma use_lmw_stmw on
/* Swaps two players in the practice batting order and refreshes both of their plates. */
extern "C" void PracticeOrderMenu_SwapSlots(u8 *arg0, int arg1, int arg2, int arg3, int arg4) {
    s32 a = PracticeOrderMenu_GetLineupRow(arg0, arg1, arg2);
    s32 b = PracticeOrderMenu_GetLineupRow(arg0, arg3, arg4);
    Lineup_SwapPlayers(0, a, b, 0);
    ((V2A7E40 *)PracticeOrderMenu_GetPlate(arg0, arg1, arg2))->vf44(PracticeOrderMenu_GetPlayerData(arg0, a));
    ((V2A7E40 *)PracticeOrderMenu_GetPlate(arg0, arg3, arg4))->vf44(PracticeOrderMenu_GetPlayerData(arg0, b));
}

/* Starts smoothly scrolling either the bench or minor league player grid. */
extern "C" void PracticeOrderMenu_StartScroll(u8 *arg0, s32 arg1, f32 arg2) {
    S2A7F10 *self = (S2A7F10 *)arg0;
    u8 *view;
    u8 *item;
    f32 pos;
    if (arg1 == 0) {
        view = self->view[0];
        item = self->items[self->page][2];
    } else {
        view = self->view[1];
        item = self->items[self->page][3];
    }
    pos = Pane_GetY(view);
    self->y[arg1] = -(ListCursor_GetFirstRow(item) * (s16)PlayerPlate_GetHeight());
    self->x[arg1] = arg2 * (self->y[arg1] - pos);
    self->flag[arg1] = 1;
}

#pragma use_lmw_stmw reset
#pragma cplusplus reset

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
void *lbl_1_data_6EE64[55] = {
    0, 0, (void *)PracticeOrderMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)fn_1_E4D1C, (void *)PracticeOrderMenu_Init, (void *)Screen_AreFilesReady,
    (void *)PracticeOrderMenu_LoadFiles, (void *)Screen_WaitFiles, (void *)Screen_StartBuild,
    (void *)PracticeOrderMenu_BuildStep, (void *)Screen_UpdateEnter, (void *)PracticeOrderMenu_Update,
    (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet,
    (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide, (void *)fn_1_230DD0,
    (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures, (void *)MenuScreen_OpenSheet,
    (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348,
    (void *)fn_1_14344, (void *)PracticeOrderMenu_OnOpen, (void *)Screen_StartSlideIn, (void *)fn_1_14340,
    (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)PracticeOrderMenu_OnClose, (void *)fn_1_14338,
    (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver,
    (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320,
    (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground,
    (void *)MenuScreen_BuildParts
};
