/* Functions from 0x00646588 to 0x00685400 of ovl_main, found by decomp-toolkit. */
#include "common.h"

typedef struct Node_682 {
    u8 pad[0x148];
    s32 unk148;
    struct Node_682 *unk14C;
    struct Node_682 *unk150;
    struct Node_682 *unk154;
} Node_682;

/* SeasonSetupMenu_RefreshSetupCursor's message ids (.data+0x15B7B8); first in .data so they are reached from its base. */

/* Options screen (scene 0x12D): its option values, 3 tabs (Game Setup, Controller Setup, Season Settings) x up
   to 18 rows, as shown and as they were when the screen opened, and where each row's help messages start. */
typedef struct OptionsValues {
    u8 pad0[0x2B98];
    s32 cur[3][18];  /* 0x2B98 */
    u8 pad1[0x2C84 - 0x2C70];
    s32 help[18];    /* 0x2C84 */
    s32 orig[3][18]; /* 0x2CCC */
    s32 padBackup[17]; /* 0x2DA4: Controller Setup values kept when a row becomes 3 */
    u8 pad3[0x2DEC - 0x2DE8];
    u8 linked;        /* 0x2DEC: Season rows 4-5 follow row 3 unless set */
    u8 pad4[3];
    void *cursor;     /* 0x2DF0: the list cursor */
    void *buttons[2]; /* 0x2DF4: OK, CANCEL */
    void *arrows[2];  /* 0x2DFC: L/R tab arrows */
    void *tabs;       /* 0x2E04: the 3-tab control */
    void *rows[18];   /* 0x2E08: row widgets */
} OptionsValues;

/* One tab of option values (2 columns x 9 rows), copied as a whole. */
typedef struct OptionsTab {
    u32 v[2][9];
} OptionsTab;
/* Controller Setup value names per controller: [value][row] (3 = the value as it is). */
extern s32 lbl_1_data_158288[4][17];
/* Declared further down the file; the options screen builder (SeasonOptionsMenu_BuildParts) calls them first. */
void Math_ClearVec4(void *);
#define VCALL670C34(o, off) ((*(int (**)(void *))(*(u8 **)(o) + (off)))(o))
#pragma cplusplus on
struct VObj670C34 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual int vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual int vf4C();
};
static inline int fn670C34_v3C(void *o) { return ((VObj670C34 *)o)->vf3C(); }
static inline int fn670C34_v4C(void *o) { return ((VObj670C34 *)o)->vf4C(); }
#pragma cplusplus reset
#pragma cplusplus on
struct VObjDel44E4D4 { virtual ~VObjDel44E4D4(); };
struct Del68105CA { virtual void va(); virtual void vb(); virtual void vc(); virtual void vd(); virtual ~Del68105CA(); };
struct Ptr68105CA { Del68105CA *p; inline ~Ptr68105CA() { if (p != 0) delete p; } };
struct Ptr68105CB { VObjDel44E4D4 *p; inline ~Ptr68105CB() { if (p != 0) delete p; } };
struct Unk68105C { char pad[0xDC]; Ptr68105CB m_DC; Ptr68105CB m_E0; Ptr68105CB m_E4; Ptr68105CA m_E8; };
#pragma cplusplus reset

extern void Picture_Load(void *, int, int);
extern s32 Input_IsAcceptPressed(s32);
extern void ListCursor_SetIndex(void *, s32);
extern void Screen_SetState(void *, int);
extern void Pane_Create(void *);
extern void Node_SetAlphaTree(void *, f32);
extern f32 TimedValue_GetCurrentValue(void *);
extern f32 TimedValue_GetProgress(void *);
extern void Pane_SetScaleXY(void *, f32, f32);
#pragma cplusplus on
class Obj68143C_A { public: virtual void v08(); virtual void v0C(); virtual int v10(); };
class Obj68143C_B { public: virtual void v08(); virtual void v0C(); virtual void v10(s32); };
struct Obj68143C { char pad0[0xE4]; Obj68143C_B *m0E4; Obj68143C_A *m0E8; s32 m0EC; };
class Obj681508_A { public: virtual void v08(f32, f32, f32); };
struct Obj681508 { char pad0[0xE4]; Obj68143C_B *m0E4; Obj681508_A *m0E8; s32 m0EC; };
#pragma cplusplus reset
/* lbl_1_data_15DF18 is six variables: start scale, end scale and frames of two animations */
f32 lbl_1_data_15DF18_00 = 0.9f;
f32 lbl_1_data_15DF18_04 = 1.0f;
s32 lbl_1_data_15DF18_08 = 30;
f32 lbl_1_data_15DF18_0C = 0.9f;
f32 lbl_1_data_15DF18_10 = 1.0f;
s32 lbl_1_data_15DF18_14 = 30;
extern double cos(double);
extern void *Pane_Destroy(void *, int);
extern void Pane_SetPosXY(void *, f32, f32);
extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);
extern s32 Input_IsCancelPressed(s32);
extern s32 Input_IsHelpPressed(void);
extern void SeasonScreen_OpenHelpOverlay(void *);
extern s32 Input_IsUpPressed(s32);
extern s32 Input_IsDownPressed(s32);
extern void Memory_Delete(void *);
typedef struct { char b[0x6C]; } Blk6C;
typedef struct Blk6C3 { Blk6C a, b, c; } Blk6C3;
extern void Pane_SetPos(void *, void *);
extern void *Text_GetSeasonText(s32, s32);
#pragma cplusplus on
class VObj65D {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int);
};
#pragma cplusplus reset
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);

#pragma cplusplus on
struct V6813 { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
struct V681168Node { virtual ~V681168Node(); virtual void vf0C(); virtual void vf10(s32); };
struct V681168Ref { virtual void vf08(); };
struct V681168Anim { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual ~V681168Anim(); };
struct Obj681168 { char pad0[0xE0]; V681168Node *m0E0; V681168Node *m0E4; V681168Anim *m0E8; };
struct Obj6813 {
    char pad0[0xE0]; V6813 *m0E0; V6813 *m0E4; s32 m0E8; s32 m0EC; u8 m0F0;
    void fn681398();
};
typedef void (Obj6813::*Obj6813Fn)();
extern void *lbl_1_data_15DF30[];
#pragma cplusplus reset
extern void Pane_Draw(void *);
extern void Node_SetVisible(void *, s32);
typedef struct Unk54CB10 { s32 v[3]; } Unk54CB10;

extern int NumberTree_IsLess(void *, void *, void *);
void *Memory_NewInHeap(s32, s32);
void *TalkLog_Get(void);
extern void TalkLog_SetEnabled(void *, s32);
extern void Screen_SetState(void *, int);
/* What DraftScoutingText_EvaluatePlayer finds out about a player's abilities. */
typedef struct AbilityReview {
    s32 score;
    s32 flags;
    u8 position;
    s32 lowStat;
    s32 lowRank;
    s32 highStat;
    s32 highRank;
} AbilityReview;
extern void OfficeMenu_ChangePanel(void *);
extern void OfficeMenu_SetStep(void *, s32);

void* SeasonMessage_GetQueue(void);
extern void *memset(void *, int, unsigned long);

typedef struct D8008_Node {
    u8 pad0[0x8];
    struct D8008_Node *unk8;
    struct D8008_Node *unkC;
    struct D8008_Node *unk10;
    struct D8008_Node *unk14;
} D8008_Node;
typedef struct {
    D8008_Node *root;
    s32 unk4;
    s32 cmp;
} D8008_Tree;
typedef struct Node_682 Node_682;
#define N_COLOR(n) (*(s32 *)((n) + 0x148))
#define N_PAR(n) (*(u8 **)((n) + 0x14C))
#define N_L(n) (*(u8 **)((n) + 0x150))
#define N_R(n) (*(u8 **)((n) + 0x154))
void GrowthValuesTree_Rebalance(void *, void *);
void GrowthValuesTree_SplitNode(u8 **, u8 *);
Node_682 *GrowthValuesTree_InitNode(Node_682 *, const u16 *, s32, s32, Node_682 *, Node_682 *, Node_682 *);
void *GrowthValues_Clear(void *);

#pragma cplusplus on
static inline void fn_1_65DC3C_vf10(VObj65D *o, int v) { o->vf10(v); }
#pragma cplusplus reset

#pragma cplusplus on

/* split prep (SeasonOptionsMenu_Create): */
void* SeasonGrowthMenu_Destroy(void* arg0, int arg1);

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
extern "C" void *Picture_AddEmpty(void *);

#pragma cplusplus reset

#pragma cplusplus on
struct Obj64A8B8 {
    char pad0[0x2BE8]; s32 m2BE8;
};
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

extern void YesNoWindow_Open(void *, s32, s32);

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
struct VCursor65015C { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34(); virtual s32 vf38(); };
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

extern void *SeasonGrowthMenu_Destroy(void *, int);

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
extern "C" void *Engine_GetSound(void);
extern "C" void Sound_PlayEffect(void *, s32);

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

void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);

void Math_ClearVec4(void *);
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
extern void Sound_PlayEffect(void *, s32);
extern void *Engine_GetSound(void);
extern void OfficeMenu_UpdateHelp(u8 *);
extern void *OfficeActions_GetRootNode(u8 *);
extern u8 OfficeActions_IsSubmenuMoving(u8 *);
void (OfficeMenu_HandleOfficeInput)(u8 *p) {
    extern int OfficeActions_MoveActionUp(void *);
    extern int OfficeActions_MoveActionDown(void *);
    extern int OfficeActions_MoveActionLeft(void *);
    extern int OfficeActions_OpenActionSubmenu(void *);
    extern int OfficeActions_CloseActionSubmenu(void *);
    extern int OfficeActions_ChooseAction(void *);
    extern int OfficeActions_SaveAdvanceChoices(void *);
    if (Input_IsMinusPressed(0) != 0) {
        OfficeMenu_ChangePanel(p);
    } else if (Node_IsVisible(OfficeActions_GetRootNode(*(u8 **)(p + 0x2BC8))) != 0 && ((s32 (*)(u8 *))OfficeActions_IsSubmenuMoving)(*(u8 **)(p + 0x2BC8)) == 0) {
        if (Input_IsUpPressed(0) != 0) {
            OfficeActions_MoveActionUp(*(void **)(p + 0x2BC8));
        } else if (Input_IsDownPressed(0) != 0) {
            OfficeActions_MoveActionDown(*(void **)(p + 0x2BC8));
        } else if (Input_IsRightPressed(0) != 0) {
            OfficeActions_OpenActionSubmenu(*(void **)(p + 0x2BC8));
        } else if (Input_IsLeftPressed(0) != 0) {
            OfficeActions_MoveActionLeft(*(void **)(p + 0x2BC8));
        } else if (Input_IsCancelPressed(0) != 0) {
            OfficeActions_CloseActionSubmenu(*(void **)(p + 0x2BC8));
        } else if (Input_IsDeletePressed(0) != 0) {
            if (OfficeActions_SaveAdvanceChoices(*(void **)(p + 0x2BC8)) != 0) {
                if (TalkLog_Get() != 0) {
                    TalkLog_SetEnabled(TalkLog_Get(), 0);
                }
                *(s32 *)(p + 0x2BB0) = 0xEF;
                Screen_SetState(p, 7);
            }
        } else if (Input_IsAcceptPressed(0) != 0) {
            s32 r = OfficeActions_ChooseAction(*(void **)(p + 0x2BC8));
            if (r != 0) {
                if (TalkLog_Get() != 0) {
                    TalkLog_SetEnabled(TalkLog_Get(), 0);
                }
                *(s32 *)(p + 0x2BB0) = r;
                if (r == 5) {
                    YesNoWindow_SetText(*(void **)(p + 0x2BDC), Text_GetSeasonText(0x13, 0), 1, 1, 0x19);
                    YesNoWindow_Open(*(void **)(p + 0x2BDC), 1, 1);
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
extern "C" void Math_ClearVec4(void *);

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
struct V658E98 { virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(f32); virtual void v44(f32); };
static inline void v40658E98(void *p, f32 a) { ((V658E98 *)p)->v40(a); }
static inline void v44658E98(void *p, f32 a) { ((V658E98 *)p)->v44(a); }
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
struct Obj65FC00 {
    char pad0[0x2BB0]; s32 m2BB0; char pad1[0x2BCC - 0x2BB4]; char m2BCC[12]; void *m2BD8;
};
typedef void (Obj65FC00::*Obj65FC00Fn)();

#pragma cplusplus reset

#pragma inline_depth(8)
#pragma cplusplus on
struct V6601C0 { virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual s32 v3C(); };
static inline s32 vt6601C0(void *p) { return ((V6601C0 *)p)->v3C(); }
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

void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);

extern void Screen_SetState(void *, int);

#pragma cplusplus on
struct V661980 { virtual void v08(s32, s32); };
class W661980 {
public:
    virtual void f8();
    virtual void fC();
    virtual void f10();
    virtual void f14();
    virtual void f18();
    virtual void f1C();
    virtual void f20();
    virtual void f24();
    virtual void f28();
    virtual void f2C();
    virtual void f30();
    virtual void f34();
    virtual void f38();
    virtual void f3C();
    virtual void f40();
    virtual void f44();
    virtual void f48();
    virtual void f4C();
    virtual void f50();
    virtual void f54();
    virtual void f58();
    virtual void f5C();
    virtual void f60();
    virtual void f64();
    virtual void f68();
    virtual void f6C();
    virtual void f70();
    virtual void f74();
    virtual void f78();
    virtual void f7C();
    virtual void f80();
    virtual void f84();
    virtual void f88();
    virtual void f8C();
    virtual void f90();
    virtual void f94();
    virtual void f98();
    virtual void f9C();
    virtual void fA0();
    virtual void fA4();
    virtual void fA8();
    virtual void fAC();
    virtual void fB0();
    virtual void fB4();
    virtual void fB8();
    virtual void fBC();
    virtual void fC0(s32, s32);
};
static inline void v08661980(void *p, s32 a) { ((V661980 *)p)->v08(a, 0); }
static inline void vC0661980(void *p, s32 a) { ((W661980 *)p)->fC0(a, 0); }
#pragma cplusplus reset
#define G(n) v08661980(SeasonMessage_GetQueue(), n)

#undef G

#pragma dont_inline on

#pragma cplusplus on
extern "C" void Picture_Load(void *, int, int);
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
typedef struct L672E_Dst { u16 id; u16 a : 4; u16 b : 1; u16 rest : 11; } L672E_Dst;
#pragma cplusplus on
#pragma cplusplus on
#pragma cplusplus reset
/* One row of the MLB/AAA list (read back by ArrangeExport_ConfirmPlayers). */
typedef struct RosterItem664 {
    u16 id;       /* +0x0 */
    u8 pad2[6];
    bool isAAA;   /* +0x8: slot level 2 */
    bool locked;  /* +0x9: in a lineup or in the Rotation_GetPitcher list */
    u8 mode;      /* +0xA */
} RosterItem664;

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
struct V664888 {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual s32 v3C(); virtual void v40(); virtual void v44(); virtual void v48(); virtual s32 v4C();
};
static inline s32 v3C664888(void *o) { return ((V664888 *)o)->v3C(); }
static inline s32 v4C664888(void *o) { return ((V664888 *)o)->v4C(); }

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
class VX66767C { public: virtual void v08(); virtual void v0C(); virtual void v10(s32); };
static inline void a66767C(void *o, s32 x) { ((VX66767C *)o)->v10(x); }
#pragma cplusplus reset
#pragma inline_depth(8)
#pragma dont_inline off

#pragma inline_depth(smart)
#pragma dont_inline reset

#pragma dont_inline on

#pragma cplusplus on
struct V667A08 { virtual void v08(); virtual void v0C(); virtual void v10(s32); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual s32 v3C(); };
static inline void v10667A08(void *p, s32 a) { ((V667A08 *)p)->v10(a); }
static inline s32 v3C667A08(void *p) { return ((V667A08 *)p)->v3C(); }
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
void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);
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

extern void TeamEntryMenu_PlaceSelectionCursor(void *, s32);

extern u8 *Arrange_GetSlot(s32);
#pragma dont_inline on

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline reset

extern void TeamGrid_SetCursorInUse(void *, s32);
void (fn_1_66B5F4)(u8 *p) {
    extern int TeamGrid_IsAtTop(void *);
    extern int TeamGrid_MoveUp(void *);
    extern int TeamGrid_IsAtBottom(void *);
    extern int TeamGrid_MoveDown(void *);
    extern int TeamGrid_MoveLeft(void *);
    extern int TeamGrid_MoveRight(void *);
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
struct IdPair66E354 { u16 a, b; };
struct Table66E354 {
    IdPair66E354 ids[96];
    u32 values[64];
};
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
typedef struct LineupPlayer672 {
    void *rec;    /* +0x0: PlayerTable_GetById(id) */
    void *slot;   /* +0x4: roster slot */
    s32 index;    /* +0x8: card index */
} LineupPlayer672;
/* One batting-order row of the lineup screen (read back by SeasonBattingOrderMenu_CopyOrderToRoster). */
typedef struct LineupRow672 {
    u8 index;     /* card index, 0xFF for the pitcher's slot */
    u8 pos;       /* L672E_Dst.a */
    u8 flag;      /* L672E_Dst.b */
} LineupRow672;
/* Map from player id to LineupPlayer672 (vtable, then the tree header used by LineupSnapshotMap_InitTree). */
typedef struct LineupMap672 { void *vtbl; u8 tree[0xC]; } LineupMap672;
/* What the map's iterator points at (LineupSnapshotMap_GetRecordAtPosition). */
typedef struct LineupPair672 {
    u16 id;
    LineupPlayer672 value;
} LineupPair672;

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma legacy_struct_alignment on
void *memset(void *, int, u32);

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

extern void *lbl_1_data_15DF58[];

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma push
#pragma dont_inline on

#pragma pop

extern void *Memory_NewInHeap(s32, s32);

#pragma dont_inline on

#pragma dont_inline reset

#pragma push
#pragma opt_optimizecontrolflow off

#pragma pop

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma cplusplus on
#pragma function_align 4

#pragma function_align reset
#pragma cplusplus reset
#pragma dont_inline off
#pragma auto_inline on
#pragma cplusplus on
struct C67FE68 { virtual void v08(int, int); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual int v24(); };
static inline void c08_67FE68(void *o, int a, int b) { ((C67FE68 *)o)->v08(a, b); }
static inline int c24_67FE68(void *o) { return ((C67FE68 *)o)->v24(); }
#pragma cplusplus reset

#pragma auto_inline reset
#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus off

#pragma cplusplus on
#pragma cplusplus off
#pragma function_align 4

#pragma cplusplus on
#pragma cplusplus off
#pragma cplusplus on
#pragma cplusplus off
#pragma use_lmw_stmw on
#pragma cplusplus on

#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma function_align reset

#pragma cplusplus reset

#pragma cplusplus reset
#pragma cplusplus on

#pragma cplusplus off

#pragma cplusplus on
#pragma cplusplus off
#pragma cplusplus on
#pragma cplusplus off
#pragma cplusplus on
#pragma cplusplus off
#pragma cplusplus on
#pragma cplusplus off
#pragma cplusplus on
#pragma cplusplus off
#pragma cplusplus reset

#pragma cplusplus reset

void *RatingDisplayBase_Create(void *arg0) {
    Pane_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_15DF58);
    *(s32 *)((u8 *)arg0 + 0xDC) = 0;
    *(s32 *)((u8 *)arg0 + 0xE0) = 0;
    *(s32 *)((u8 *)arg0 + 0xE4) = 0;
    *(s32 *)((u8 *)arg0 + 0xE8) = 0;
    *(s32 *)((u8 *)arg0 + 0xEC) = 0;
    *((u8 *)arg0 + 0xF0) = 1;
    return arg0;
}

#pragma cplusplus on
extern "C" void *RatingDisplayBase_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        Unk68105C *q = (Unk68105C *)arg0;
        if (&q->m_E8 != 0) {
            if (q->m_E8.p != 0) delete q->m_E8.p;
        }
        if (&q->m_E4 != 0) {
            if (q->m_E4.p != 0) delete q->m_E4.p;
        }
        if (&q->m_E0 != 0) {
            if (q->m_E0.p != 0) delete q->m_E0.p;
        }
        if (&q->m_DC != 0) {
            if (q->m_DC.p != 0) delete q->m_DC.p;
        }
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

extern "C" void Picture_SetAutoPos(void *, s32);
extern "C" void *RenderState_GetAdditiveOverlay(void);
extern "C" void Picture_SetRenderState(void *, void *);
extern "C" void *TimedValue_New(void);
extern "C" void RatingDisplayBase_Build(Obj681168 *self, void *arg1) {
    f32 pos[4] __attribute__((aligned(16)));
    V681168Node *first;
    V681168Node *node;
    V681168Node *obj;
    V681168Ref *ref;
    V681168Anim *anim;

    first = (V681168Node *)Picture_AddEmpty(arg1);
    if (self->m0E0 != 0 && self->m0E0 != first) {
        delete self->m0E0;
    }
    self->m0E0 = first;
    Picture_SetAutoPos(first, 0);

    node = (V681168Node *)Picture_AddEmpty(self);
    if (self->m0E4 != 0 && self->m0E4 != node) {
        delete self->m0E4;
    }
    self->m0E4 = node;
    Picture_Load(node, 0xC06, 0x40044A28);
    self->m0E4->vf10(0);

    obj = self->m0E4;
    SeasonLayout_GetPicturePosition(pos, 0xC06, 0x40041C4C);
    Pane_SetPos(obj, pos);

    ref = (V681168Ref *)RenderState_GetAdditiveOverlay();
    Picture_SetRenderState(self->m0E4, ref);
    if (ref != 0) {
        ref->vf08();
    }

    anim = (V681168Anim *)TimedValue_New();
    if (self->m0E8 != 0 && self->m0E8 != anim) {
        delete self->m0E8;
    }
    self->m0E8 = anim;
}

#pragma cplusplus reset

void RatingDisplayBase_SetPosXY(void *arg0, f32 arg1, f32 arg2) {
    Pane_SetPosXY(arg0, arg1, arg2);
    Pane_SetPosXY(*(void **)((u8 *)arg0 + 0xE0), arg1, arg2);
}

#pragma cplusplus on
extern "C" void RatingDisplayBase_SetVisible(Obj6813 *arg0, s32 arg1) {
    Node_SetVisible(arg0, arg1);
    arg0->m0E0->vf10(arg1);
}

extern "C" void RatingDisplayBase_Draw(Obj6813 *arg0) {
    Pane_Draw(arg0);
    if (arg0->m0F0 != 0) {
        (arg0->*((Obj6813Fn *)lbl_1_data_15DF30)[arg0->m0EC])();
    }
}

extern "C" void fn_1_6813F0(void) {
}

extern "C" void RatingDisplayBase_StopGlow(Obj6813 *arg0) {
    arg0->m0E4->vf10(0);
    arg0->m0EC = 0;
}

extern "C" void RatingDisplayBase_StepGlowOut(u8 *arg0) {
    Obj68143C *self = (Obj68143C *)arg0;
    void *part;
    void *anim;
    if (self->m0E8->v10() == 0) {
        self->m0E4->v10(0);
        self->m0EC = 0;
    }
    anim = self->m0E8;
    part = self->m0E4;
    Pane_SetScaleXY(part, TimedValue_GetCurrentValue(anim), TimedValue_GetCurrentValue(anim));
    part = self->m0E4;
    Node_SetAlphaTree(part, 1.0f - TimedValue_GetProgress(self->m0E8));
}

#pragma fp_contract off
#pragma fp_contract off
#pragma dont_inline off
#pragma auto_inline on
#pragma inline_depth(8)
class ScaleAnim { public: virtual void v08(f32, f32, f32); virtual void v0C(); virtual int v10(); };
struct PulsePart { char pad0[0xE4]; Obj68143C_B *m0E4; ScaleAnim *m0E8; s32 m0EC; };
static void startPulse(PulsePart *self) {
    self->m0E4->v10(1);
    self->m0E8->v08(lbl_1_data_15DF18_0C, lbl_1_data_15DF18_10, (f32)lbl_1_data_15DF18_14);
}
static inline void drawPulse(PulsePart *self) {
    f32 phase = 3.1415927f + 6.2831855f * TimedValue_GetProgress(self->m0E8);
    f32 alpha = 0.5f + 0.5f * (f32)cos(phase);
    Pane_SetScaleXY(self->m0E4, 1.0f, 1.0f);
    Node_SetAlphaTree(self->m0E4, alpha);
}
extern "C" void RatingDisplayBase_StartPulse(Obj681508 *arg0) {
    PulsePart *self = (PulsePart *)arg0;
    startPulse(self);
    drawPulse(self);
    self->m0EC = 2;
}
#pragma fp_contract reset
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void RatingDisplayBase_StepPulse(PulsePart *self) {
    if (self->m0E8->v10() == 0) {
        startPulse(self);
        drawPulse(self);
        self->m0EC = 2;
    } else {
        drawPulse(self);
    }
}
#pragma cplusplus reset
#pragma inline_depth(smart)
#pragma auto_inline reset
#pragma dont_inline reset
#pragma fp_contract reset

void RatingDisplayBase_PauseGlow(char *arg0) {
    *(u8 *)(arg0 + 0xF0) = 0;
}

void RatingDisplayBase_ResumeGlow(char *arg0) {
    *(u8 *)(arg0 + 0xF0) = 1;
}

BOOL RatingDisplayBase_IsGlowing(u8 *arg0) {
    return *(s32 *)(arg0 + 0xEC) != 0;
}

struct Unk12 { s32 a; s32 b; s32 c; };
extern struct Unk12 lbl_1_rodata_4119C;
void RatingDisplayBase_SetBackground(u8 *arg0, s32 arg1) {
    void Picture_Load(void *, int, int);
    struct Unk12 s = lbl_1_rodata_4119C;
    Picture_Load(*(void **)(arg0 + 0xE0), 0xC06, ((s32 *)&s)[arg1]);
}
__declspec(section ".rodata") struct Unk12 lbl_1_rodata_4119C = { 0x40042f18, 0x40042ed0, 0x40042f60 };

void *GrowthValues_Clear(void *arg0) {
    memset(arg0, 0, 0x6C);
    memset((u8 *)arg0 + 0x6C, 0, 0x6C);
    memset((u8 *)arg0 + 0xD8, 0, 0x6C);
    return arg0;
}

Blk6C3 *GrowthValues_Copy(Blk6C3 *, Blk6C3 *);
void GrowthValues_Reset(Blk6C3 *arg0) {
    u8 buf[0x150];
    GrowthValues_Copy(arg0, (Blk6C3 *)GrowthValues_Clear(buf));
}

void *GrowthValues_Clear(void *);
#pragma optimize_for_size on
Blk6C3 *GrowthValues_Copy(Blk6C3 *dst, Blk6C3 *src) {
    dst->a = src->a;
    dst->b = src->b;
    dst->c = src->c;
    return dst;
}
#pragma optimize_for_size reset
extern void *lbl_1_data_15DFA0[];
void *GrowthSource_Create(void *);
void *GrowthValuesMap_Create(void *);
void *GrowthSource_Create(void *arg0) {
    *(void **)arg0 = ((u8 *)lbl_1_data_15DFA0);
    GrowthValuesMap_Create((char *)arg0 + 4);
    return arg0;
}

void *GrowthValuesMap_Destroy(void *, s32);
int GrowthValuesMap_ArePositionsEqual(void *, void *);
int GrowthValuesMap_GetNode(int *);
void GrowthValuesMap_Clear(void *);
void GrowthValuesMap_GetEnd(int *, void *);
void GrowthValuesMap_Find(s32 *, void *, void *);
void GrowthValuesTree_Init(void *);
s32 GrowthValuesTree_Destroy(s32, int);
extern void *lbl_1_data_15DFAC[];
typedef struct Struct_681A00 {
    void *vtable;
    u8 tree[8];
} Struct_681A00;
void GrowthValuesMap_Insert(void *, void *, void *, void *);
void GrowthValuesMap_Remove(void *, void *);
void GrowthValuesMap_SetPosition(int *, int);
void *GrowthSource_Destroy(void *arg0, s32 arg1) {
    if (arg0 != NULL) {
        GrowthValuesMap_Destroy((char *)arg0 + 4, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void GrowthSource_RemovePlayer(void *arg0, s16 arg1) {
    s16 v = arg1;
    GrowthValuesMap_Remove((char *)arg0 + 4, &v);
}

void *GrowthValuesTree_Insert(void *, void *, void *);
void GrowthValuesMap_Remove(void *, void *);
void GrowthSource_AddPlayer(void *arg0, s16 arg1, void *arg2) {
    s16 v = arg1;
    u8 out[4];
    GrowthValuesMap_Insert(out, (u8 *)arg0 + 4, &v, arg2);
}

void *GrowthSource_FindPlayer(Struct_681A00 *arg0, u16 arg1) {
    s32 it;
    int end;
    GrowthValuesMap_Find(&it, arg0->tree, &arg1);
    GrowthValuesMap_GetEnd(&end, arg0->tree);
    if (GrowthValuesMap_ArePositionsEqual(&it, &end)) {
        return NULL;
    }
    return (void *)(GrowthValuesMap_GetNode((int *)&it) + 4);
}

int GrowthValuesMap_ArePositionsEqual(void *arg0, void *arg1) {
    return *(s32 *)arg0 == *(s32 *)arg1;
}

int GrowthValuesMap_GetNode(int* arg0) { return *arg0; }

void *GrowthValuesMap_Create(void *arg0) {
    *(void **)arg0 = ((u8 *)lbl_1_data_15DFAC);
    GrowthValuesTree_Init((char *)arg0 + 4);
    return arg0;
}

void *GrowthValuesMap_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_15DFAC);
        GrowthValuesMap_Clear(arg0);
        GrowthValuesTree_Destroy((s32)((char *)arg0 + 4), -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void GrowthValuesMap_Insert(void *arg0, void *arg1, void *arg2, void *arg3) {
    GrowthValuesMap_SetPosition((int *)arg0, (int)GrowthValuesTree_Insert((char *)arg1 + 4, arg2, arg3));
}

int GrowthValuesMap_ArePositionsDifferent(void *, void *);
s32 *GrowthValuesMap_CopyPosition(s32 *, s32 *);
void GrowthValuesMap_SetPosition(int *, int);
extern void GrowthValuesTree_Clear(void *);
void *GrowthValuesTree_Find(void *, void *);
void GrowthValuesMap_RemoveAt(void *, s32 *);
void GrowthValuesMap_GetEnd(int *, void *);
void GrowthValuesMap_Find(s32 *, void *, void *);

void GrowthValuesMap_Remove(void *arg0, void *arg1) {
    s32 it;
    int end;
    s32 tmp;
    GrowthValuesMap_Find(&it, arg0, arg1);
    GrowthValuesMap_GetEnd(&end, arg0);
    if (GrowthValuesMap_ArePositionsDifferent(&it, &end)) {
        GrowthValuesMap_RemoveAt(arg0, GrowthValuesMap_CopyPosition(&tmp, &it));
    }
}

void GrowthValuesMap_Clear(void *arg0) {
    GrowthValuesTree_Clear((char *)arg0 + 4);
}

void GrowthValuesMap_GetEnd(int *arg0, void *arg1) {
    GrowthValuesMap_SetPosition(arg0, 0);
}

void GrowthValuesMap_Find(s32 *arg0, void *arg1, void *arg2) {
    GrowthValuesMap_SetPosition((int *)arg0, (int)GrowthValuesTree_Find((D8008_Tree *)((char *)arg1 + 4), arg2));
}

int GrowthValuesMap_ArePositionsDifferent(void *arg0, void *arg1) {
    return !GrowthValuesMap_ArePositionsEqual(arg0, arg1);
}

s32 *GrowthValuesMap_CopyPosition(s32 *arg0, s32 *arg1) { *arg0 = *arg1; return arg0; }

void GrowthValuesMap_SetPosition(int* arg0, int arg1) { *arg0 = arg1; }

void GrowthValuesTree_Init(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

extern void GrowthValuesTree_Clear(void *);
s32 GrowthValuesTree_Destroy(s32 arg0, int arg1);
s32 GrowthValuesTree_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        GrowthValuesTree_Clear((void *)arg0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

void *GrowthValuesTree_Insert(void *arg0, void *arg1, void *arg2)
{
    u8 *parent = 0;
    u8 *node = (u8 *)((D8008_Tree *)arg0)->root;
    D8008_Tree *tree = (D8008_Tree *)arg0;
    while (node != 0) {
        parent = node;
        if (NumberTree_IsLess(&tree->cmp, node, arg1)) {
            node = N_R(node);
        } else if (NumberTree_IsLess(&tree->cmp, arg1, node)) {
            node = N_L(node);
        } else {
            return 0;
        }
    }
    node = (u8 *)Memory_NewInHeap(0x158, 1);
    if (node != 0) {
        node = (u8 *)GrowthValuesTree_InitNode((Node_682 *)node, (const u16 *)arg1, (s32)arg2, 1, 0, 0, 0);
    }
    if (parent == 0) {
        tree->root = (D8008_Node *)node;
    } else if (NumberTree_IsLess(&tree->cmp, parent, node)) {
        N_R(parent) = node;
        N_PAR(node) = parent;
        if (N_L(parent) != 0 && N_COLOR(N_L(parent)) == 1) {
            GrowthValuesTree_SplitNode((u8 **)tree, parent);
        }
        if (N_COLOR(parent) == 1) {
            GrowthValuesTree_Rebalance(tree, node);
        }
    } else {
        N_L(parent) = node;
        N_PAR(node) = parent;
        if (N_R(parent) != 0 && N_COLOR(N_R(parent)) == 1) {
            GrowthValuesTree_SplitNode((u8 **)tree, parent);
        }
        if (N_COLOR(parent) == 1) {
            GrowthValuesTree_Rebalance(tree, node);
        }
    }
    N_COLOR((u8 *)tree->root) = 0;
    tree->unk4++;
    return node;
}

void *GrowthValuesTree_Find(void *arg0, void *key) {
    D8008_Tree *tree = (D8008_Tree *)arg0;
    u8 *node = (u8 *)tree->root;
    while (node != 0) {
        if (NumberTree_IsLess(&tree->cmp, node, key)) {
            node = *(u8 **)(node + 0x154);
        } else if (NumberTree_IsLess(&tree->cmp, key, node)) {
            node = *(u8 **)(node + 0x150);
        } else {
            return node;
        }
    }
    return 0;
}

void GrowthValuesTree_SplitNode(u8 **arg0, u8 *arg1) {
    *(s32 *)(*(u8 **)(arg1 + 0x150) + 0x148) = 0;
    *(s32 *)(*(u8 **)(arg1 + 0x154) + 0x148) = 0;
    if (arg1 != *arg0) {
        *(s32 *)(arg1 + 0x148) = 1;
        if (*(s32 *)(*(u8 **)(arg1 + 0x14C) + 0x148) == 1) {
            GrowthValuesTree_Rebalance(arg0, arg1);
        }
    }
}

typedef struct Unk85028Node_681F9C {
    u8 pad_0[0x148];
    s32 unk4;
    struct Unk85028Node_681F9C *unk8;
    struct Unk85028Node_681F9C *unkC;
    struct Unk85028Node_681F9C *unk10;
} Unk85028Node_681F9C;
typedef struct {
    Unk85028Node_681F9C *root;
    u8 pad_0[0x144];
    s32 unk4;
    s32 cmp;
} Unk85028Tree_681F9C;
void GrowthValuesTree_Rebalance(void *arg0, void *arg1)
{
    typedef struct Link {
    s32 key;
    u8 pad_0[0x144];
    s32 color;
    struct Link *parent;
} Link;
    static Unk85028Node_681F9C *a[3];
    static Unk85028Node_681F9C *b[4];
    Unk85028Tree_681F9C *tree = arg0;
    Unk85028Node_681F9C *node = arg1;
    Unk85028Node_681F9C *great = (Unk85028Node_681F9C *)((Link *)node)->parent->parent->parent;

    if (node->unk8->unkC == node && node->unk8->unk8->unkC == node->unk8) {
        a[0] = node;
        a[1] = node->unk8;
        a[2] = node->unk8->unk8;
        b[0] = node->unkC;
        b[1] = node->unk10;
        b[2] = node->unk8->unk10;
        b[3] = node->unk8->unk8->unk10;
    } else if (node->unk8->unk10 == node && node->unk8->unk8->unk10 == node->unk8) {
        a[0] = node->unk8->unk8;
        a[1] = node->unk8;
        a[2] = node;
        b[0] = node->unk8->unk8->unkC;
        b[1] = node->unk8->unkC;
        b[2] = node->unkC;
        b[3] = node->unk10;
    } else if (node->unk8->unk10 == node) {
        a[0] = node->unk8;
        a[1] = node;
        a[2] = node->unk8->unk8;
        b[0] = node->unk8->unkC;
        b[1] = node->unkC;
        b[2] = node->unk10;
        b[3] = node->unk8->unk8->unk10;
    } else {
        a[0] = node->unk8->unk8;
        a[1] = node;
        a[2] = node->unk8;
        b[0] = node->unk8->unk8->unkC;
        b[1] = node->unkC;
        b[2] = node->unk10;
        b[3] = node->unk8->unk10;
    }
    if (great != 0) {
        if (great->unkC == node->unk8->unk8) {
            great->unkC = a[1];
        } else {
            great->unk10 = a[1];
        }
    } else {
        tree->root = a[1];
    }
    a[1]->unkC = a[0];
    a[1]->unk10 = a[2];
    a[1]->unk8 = great;
    if (great != 0) {
        a[1]->unk4 = 1;
    } else {
        a[1]->unk4 = 0;
    }
    a[0]->unkC = b[0];
    a[0]->unk10 = b[1];
    a[0]->unk8 = a[1];
    a[0]->unk4 = 0;
    a[2]->unkC = b[2];
    a[2]->unk10 = b[3];
    a[2]->unk8 = a[1];
    a[2]->unk4 = 0;
    if (b[0] != 0) b[0]->unk8 = a[0];
    if (b[1] != 0) b[1]->unk8 = a[0];
    if (b[2] != 0) b[2]->unk8 = a[2];
    if (b[3] != 0) b[3]->unk8 = a[2];
    if (great != 0 && great->unk4 == 1) {
        GrowthValuesTree_Rebalance(tree, a[1]);
    }
}

Node_682 *GrowthValuesTree_GetPrevious(Node_682 *node);
void GrowthValuesTree_FreeNodes(void *tree, Node_682 *node)
{
    if (node->unk150 != 0) {
        GrowthValuesTree_FreeNodes(tree, node->unk150);
    }
    if (node->unk154 != 0) {
        GrowthValuesTree_FreeNodes(tree, node->unk154);
    }
    Memory_Delete(node);
}

void GrowthValuesTree_Clear(void *arg0) {
    s32 *p = (s32 *)arg0;
    if (p[0] != 0) {
        GrowthValuesTree_FreeNodes(arg0, (void *)p[0]);
        p[0] = 0;
        p[1] = 0;
    }
}

void GrowthValuesTree_Remove(void *, int);
#pragma dont_inline on
void GrowthValuesMap_RemoveAt(void *arg0, s32 *arg1)
{
    GrowthValuesTree_Remove((char *)arg0 + 4, GrowthValuesMap_GetNode((int *)arg1));
}
#pragma dont_inline reset

void *GrowthValuesTree_SetPair(u16 *arg0, const u16 *arg1, s32 arg2);
Node_682 *GrowthValuesTree_InitNode(Node_682 *arg0, const u16 *arg1, s32 arg2, s32 arg3, Node_682 *arg4, Node_682 *arg5, Node_682 *arg6)
{
    GrowthValuesTree_SetPair((u16 *)arg0, arg1, arg2);
    arg0->unk148 = arg3;
    arg0->unk14C = arg4;
    arg0->unk150 = arg5;
    arg0->unk154 = arg6;
    return arg0;
}

extern void *GrowthValues_CopyInNode(void *, s32);
void *GrowthValuesTree_SetPair(u16 *arg0, const u16 *arg1, s32 arg2) {
    arg0[0] = arg1[0];
    GrowthValues_CopyInNode(arg0 + 2, arg2);
    return arg0;
}

#pragma optimize_for_size on
void *GrowthValues_CopyInNode(void *d, s32 s) {
    ((Blk6C3 *)d)->a = ((Blk6C3 *)s)->a;
    ((Blk6C3 *)d)->b = ((Blk6C3 *)s)->b;
    ((Blk6C3 *)d)->c = ((Blk6C3 *)s)->c;
    return d;
}

#pragma use_lmw_stmw off
void GrowthValuesTree_Remove(void *arg0, int key) {
    D8008_Tree *tree = (D8008_Tree *)arg0;
    Node_682 *node;
    Node_682 *parent;
    Node_682 *succ;
    Node_682 *child;
    node = (Node_682 *)GrowthValuesTree_Find(arg0, (void *)key);
    if (node != 0) {
        if (node->unk150 == 0 && node->unk154 == 0) {
            parent = node->unk14C;
            if (parent == 0) {
                *(Node_682 **)tree = 0;
            } else if (parent->unk150 == node) {
                parent->unk150 = 0;
            } else {
                parent->unk154 = 0;
            }
        } else if (node->unk150 == 0 || node->unk154 == 0) {
            if (node->unk150 != 0) {
                node->unk150->unk14C = node->unk14C;
                parent = node->unk14C;
                if (parent != 0) {
                    if (parent->unk150 == node) {
                        parent->unk150 = node->unk150;
                    } else {
                        parent->unk154 = node->unk150;
                    }
                } else {
                    child = node->unk150;
                    *(Node_682 **)tree = child;
                    child->unk148 = 0;
                }
            } else {
                node->unk154->unk14C = node->unk14C;
                parent = node->unk14C;
                if (parent != 0) {
                    if (parent->unk150 == node) {
                        parent->unk150 = node->unk154;
                    } else {
                        parent->unk154 = node->unk154;
                    }
                } else {
                    child = node->unk154;
                    *(Node_682 **)tree = child;
                    child->unk148 = 0;
                }
            }
        } else {
            succ = GrowthValuesTree_GetPrevious(node);
            if (succ->unk14C == node) {
                succ->unk154 = node->unk154;
                succ->unk14C = node->unk14C;
                node->unk154->unk14C = succ;
            } else {
                succ->unk14C->unk154 = succ->unk150;
                if (succ->unk150 != 0) {
                    succ->unk150->unk14C = succ->unk14C;
                }
                succ->unk14C = node->unk14C;
                succ->unk154 = node->unk154;
                succ->unk150 = node->unk150;
                node->unk150->unk14C = succ;
                node->unk154->unk14C = succ;
            }
            parent = node->unk14C;
            if (parent != 0) {
                if (parent->unk150 == node) {
                    parent->unk150 = succ;
                } else {
                    parent->unk154 = succ;
                }
            } else {
                *(Node_682 **)tree = succ;
            }
            succ->unk148 = node->unk148;
        }
        tree->unk4--;
        Memory_Delete(node);
    }
}

#pragma use_lmw_stmw on
#pragma optimize_for_size reset
Node_682 *GrowthValuesTree_GetPrevious(Node_682 *node)
{
    Node_682 *p = node->unk150;
    if (p != 0) {
        while (p->unk154 != 0) p = p->unk154;
    } else {
        while ((p = node->unk14C) != 0 && p->unk150 == node) node = p;
    }
    return p;
}

extern void Screen_AttachNodeAt(void);
extern void Node_DrawEntry(void);
extern void Node_DrawChildren(void);
extern void Pane_TryCast(void);
extern void Pane_GetLocalRect(void);
extern void Pane_Update(void);
extern void Pane_UpdateMatrix(void);
extern void Pane_ClearChanged(void);
extern void Pane_StartClip(void);
extern void Pane_EndClip(void);
void *lbl_1_data_15DF30[10] = {
    0, (void *)0xffffffff, (void *)fn_1_6813F0, 0, (void *)0xffffffff, (void *)RatingDisplayBase_StepGlowOut, 0, (void *)0xffffffff,
    (void *)RatingDisplayBase_StepPulse, 0
};
void *lbl_1_data_15DF58[18] = {
    0, 0, (void *)RatingDisplayBase_Destroy, (void *)Pane_TryCast, (void *)RatingDisplayBase_SetVisible, (void *)RatingDisplayBase_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)RatingDisplayBase_PauseGlow, (void *)RatingDisplayBase_ResumeGlow,
    (void *)RatingDisplayBase_Build
};
void *lbl_1_data_15DFA0[3] = { 0, 0, (void *)GrowthSource_Destroy };
void *lbl_1_data_15DFAC[3] = { 0, 0, (void *)GrowthValuesMap_Destroy };
s32 lbl_1_bss_22958[28];
