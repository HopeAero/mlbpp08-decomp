/* Functions from 0x00646588 to 0x00685400 of ovl_main, found by decomp-toolkit. */
#include "common.h"
void *fn_1_246094(void *);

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
#pragma cplusplus reset

extern s32 Growth_MirrorPitchForLefty(u16, s32);
extern s32 Growth_GetValueKey(void);
extern f32 PlayerRatingDisplay_CalcRatingFraction(void *, void *, s32);
extern void SeasonGauge_SetValue(f32);
extern void *PlayerRatingDisplay_Create(void *);
extern void Picture_Load(void *, int, int);
#pragma cplusplus on
class Obj682878 { public: virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(void *); };
#pragma cplusplus reset
extern s32 Input_IsAcceptPressed(s32);
extern void ListCursor_SetIndex(void *, s32);
extern void Screen_SetState(void *, int);
extern void *Memory_New(u32);
extern void __construct_array(void *, void *, void *, int, int);
extern void NumberTextHolder_InitNull(void);
#pragma cplusplus on
class Obj68143C_B { public: virtual void v08(); virtual void v0C(); virtual void v10(s32); };
class Obj681508_A { public: virtual void v08(f32, f32, f32); };
struct Obj681508 { char pad0[0xE4]; Obj68143C_B *m0E4; Obj681508_A *m0E8; s32 m0EC; };
#pragma cplusplus reset
/* lbl_1_data_15DF18 is six variables: start scale, end scale and frames of two animations */
extern f32 lbl_1_data_15DF18_00;
extern u32 PlayerTable_GetMainPosition(u16);
extern u32 PlayerTable_GetBattingSide(u16);
extern u32 PlayerTable_GetThrowingHand(u16);
extern s32 Random_GetBelow(s32);
extern void Pane_SetPosXY(void *, f32, f32);
extern void *NodeHolder_Get(void *);
extern void PictureHolder_Set(void *, void *);
extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);
extern void Screen_AttachNode(void *, void *);
extern s32 Input_IsCancelPressed(s32);
extern s32 Input_IsHelpPressed(void);
extern void SeasonScreen_OpenHelpOverlay(void *);
extern s32 Input_IsUpPressed(s32);
extern s32 Input_IsDownPressed(s32);
extern void Memory_Delete(void *);
extern void Pane_SetRoot(void *, int);
extern void Pane_SetPos(void *, void *);
void *PictureHolder_Access(void *);
extern void *Text_GetSeasonText(s32, s32);
#pragma cplusplus on
class VObj65D {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int);
};
#pragma cplusplus reset
extern void PictureHolder_Destroy(void *, int);
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);

#pragma cplusplus on
struct V6813 { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
struct V681168Node { virtual ~V681168Node(); virtual void vf0C(); virtual void vf10(s32); };
struct V681168Anim { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual ~V681168Anim(); };
struct Obj681168 { char pad0[0xE0]; V681168Node *m0E0; V681168Node *m0E4; V681168Anim *m0E8; };
struct Obj6813 {
    char pad0[0xE0]; V6813 *m0E0; V6813 *m0E4; s32 m0E8; s32 m0EC; u8 m0F0;
    void fn681398();
};
typedef void (Obj6813::*Obj6813Fn)();
#pragma cplusplus reset
typedef struct Unk54CB10 { s32 v[3]; } Unk54CB10;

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

extern void NumberTextHolder_Destroy(void *, int);
extern void __destroy_arr(void *, void *, int, int);
extern void NumberTextHolder_Init(void *, int);
#pragma cplusplus on
struct VObj64B {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32);
};
#pragma cplusplus reset
void* SeasonMessage_GetQueue(void);

#define N_COLOR(n) (*(s32 *)((n) + 0x148))
#define N_PAR(n) (*(u8 **)((n) + 0x14C))
#define N_L(n) (*(u8 **)((n) + 0x150))
#define N_R(n) (*(u8 **)((n) + 0x154))

#pragma cplusplus on
static inline void fn_1_65DC3C_vf10(VObj65D *o, int v) { o->vf10(v); }
#pragma cplusplus reset
extern void *Memory_New(u32);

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
extern "C" void *Node_AddChild(void *);
extern "C" void NodeHolder_Set(void *, void *);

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
void Pane_SetRoot(void *, int);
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

extern void NodeHolder_Init(int *, int);

extern void Memory_DestroyHolder(void *, int);
extern void *SeasonGrowthMenu_Destroy(void *, int);

#pragma cplusplus on
struct V653128 { f32 a, b, c, d; } __attribute__((aligned(16)));
extern "C" void *Memory_New(u32);
extern "C" void Screen_AttachNode(void *, void *);
extern "C" void *NodeHolder_Get(void *);
extern "C" void Pane_SetRoot(void *, int);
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
extern "C" void *NodeHolder_Get(void *);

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

extern void *NodeHolder_Get(void *);

#pragma dont_inline reset

extern void YesNoWindow_SetText(void *, void *, s32, s32, s32);

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset
#pragma cplusplus on
struct V657890 { f32 a, b, c, d; } __attribute__((aligned(16)));
extern "C" void Math_ClearVec4(void *);
extern "C" void Pane_SetRoot(void *, int);

#pragma cplusplus reset

#pragma cplusplus on

typedef struct { f32 v[4]; } __attribute__((aligned(16))) Vec657C18;

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

void *Memory_New(u32);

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
extern "C" void SeasonExpansionRoster_PickPresetClubs(void);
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

extern void *NumberTextHolder_Access(void *);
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
void *Season_GetMode(void);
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

void *Season_GetMode(void);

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

void tmp_a(void *arg0, int arg1) {
    u8 count = 0;
    u16 *p = (u16 *)arg0;
    u32 i = 0;
    for (; i < ((u8 *)arg0)[0x56]; p++, i++) {
        if ((u8)PlayerTable_GetMainPosition(p[2]) != 1 && (u32)arg1 == (u8)PlayerTable_GetBattingSide(p[2])) count++;
    }
}

void tmp_b(void *arg0, int arg1) {
    u8 count = 0;
    u16 *p = (u16 *)arg0;
    u32 i = 0;
    for (; i < ((u8 *)arg0)[0x56]; p++, i++) {
        if ((u8)PlayerTable_GetMainPosition(p[2]) == 1 && (u32)arg1 == (u8)PlayerTable_GetThrowingHand(p[2])) count++;
    }
}

extern void Screen_AttachNode(void *, void *);
extern void PictureHolder_Init(void *, int);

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

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

extern void NumberText_SetColor(void *, s32);

#pragma dont_inline on

#pragma cplusplus on
extern "C" void *NumberText_Create(void *, s32, s32);
extern "C" void NumberTextHolder_Set(void *, void *);
extern "C" void NumberText_SetAlign(void *, s32);
extern "C" void NumberText_SetColor(void *, s32);
extern "C" void NumberText_SetSymbol(void *, s32);

#pragma cplusplus reset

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

#pragma cplusplus on

extern "C" void Picture_SetAutoPos(void *, s32);

#pragma cplusplus reset

#pragma cplusplus on

#pragma fp_contract off

#pragma fp_contract reset
#pragma cplusplus reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma optimize_for_size on

#pragma use_lmw_stmw off

#pragma use_lmw_stmw on
#pragma optimize_for_size reset

extern void fn_1_246018(void *, s32);
extern void GradeIconHolder_Init(void *, s32);
extern void *lbl_1_data_15DFB8[];

/* Prepares the rating display and its picture holders. */
void *PlayerRatingDisplay_Create(void *arg0) {
    RatingDisplayBase_Create(arg0);
    *(void **)arg0 = ((s32 *)lbl_1_data_15DFB8);
    NodeHolder_Init((int *)((u8 *)arg0 + 0xf4), 0);
    PictureHolder_Init((u8 *)arg0 + 0xf8, 0);
    PictureHolder_Init((u8 *)arg0 + 0xfc, 0);
    fn_1_246018((u8 *)arg0 + 0x100, 0);
    PictureHolder_Init((u8 *)arg0 + 0x104, 0);
    GradeIconHolder_Init((u8 *)arg0 + 0x108, 0);
    NumberTextHolder_Init((u8 *)arg0 + 0x10c, 0);
    PictureHolder_Init((u8 *)arg0 + 0x110, 0);
    PictureHolder_Init((u8 *)arg0 + 0x114, 0);
    __construct_array((u8 *)arg0 + 0x118, NumberTextHolder_InitNull, NumberTextHolder_Destroy, 4, 3);
    *(s32 *)((u8 *)arg0 + 0x128) = -1;
    *(s32 *)((u8 *)arg0 + 0x12c) = 0;
    *(s32 *)((u8 *)arg0 + 0x130) = 1;
    *(s16 *)((u8 *)arg0 + 0x134) = 0;
    *(s32 *)((u8 *)arg0 + 0x138) = 0;
    *(s32 *)((u8 *)arg0 + 0x13c) = 0;
    return arg0;
}

extern void GradeIconHolder_Destroy(void *, int);
extern void fn_1_246020(void *, int);
/* Cleans up the rating display and its graphic holders. */
void *PlayerRatingDisplay_Destroy(u8 *arg0, int arg1) {
    if (arg0 != 0) {
        __destroy_arr(arg0 + 0x118, NumberTextHolder_Destroy, 4, 3);
        PictureHolder_Destroy(arg0 + 0x114, -1);
        PictureHolder_Destroy(arg0 + 0x110, -1);
        NumberTextHolder_Destroy(arg0 + 0x10C, -1);
        GradeIconHolder_Destroy(arg0 + 0x108, -1);
        PictureHolder_Destroy(arg0 + 0x104, -1);
        fn_1_246020(arg0 + 0x100, -1);
        PictureHolder_Destroy(arg0 + 0xFC, -1);
        PictureHolder_Destroy(arg0 + 0xF8, -1);
        Memory_DestroyHolder(arg0 + 0xF4, -1);
        RatingDisplayBase_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

/* Adds a player rating comparison to the screen. */
void *PlayerRatingDisplay_New(void *arg0, void *arg1) {
    void *obj = Memory_New(0x140);
    if (obj != 0) {
        obj = PlayerRatingDisplay_Create(obj);
    }
    if (obj != 0) {
        Screen_AttachNode(obj, arg0);
        ((struct Obj682878 *)obj)->v44(arg1);
    }
    return obj;
}
#pragma cplusplus on
#pragma fp_contract off
class V682900 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec682900;
#define VF0(o) ((V682900 *)(o))->vf10(0)
#define W(f) ((void *(*)(void *))(f))
extern "C" {
void *SeasonChangeGauge_New(void *, s32);
void GradeIconHolder_Set(void *, void *);
void *SeasonGradeIcon_New(void *);
void *GradeIconHolder_Get(void *);
}
extern "C" void RatingDisplayBase_Build(Obj681168 *self, void *arg1);
extern "C" void fn_1_2460A0(VObjDel44E4D4 **arg0, void *arg1);
extern "C" void SeasonGauge_SetWidthByPictures(void *, s32, s32 *);
extern "C" s32 fn_1_605760(void);
/* Creates the grade images and rating markers for the comparison. */
extern "C" void PlayerRatingDisplay_Build(u8 *self, void *arg1) {
    Vec682900 v1, v2, v3, v4, v5, v6;
    s32 i;
    ((void (*)(void *, void *))(RatingDisplayBase_Build))(self, arg1);
    Pane_SetRoot(self, 0);
    s32 a[2] = { 0x40041BF8, 0x40041BFC };
    s32 b[2] = { 0x4004460C, 0x40044654 };
    NodeHolder_Set(self + 0xF4, Node_AddChild(self));
    ((void (*)(void *, void *))(fn_1_2460A0))(self + 0x100, SeasonChangeGauge_New(NodeHolder_Get(self + 0xF4), 1));
    SeasonLayout_GetPicturePosition(&v1, 0xC06, a[0]);
    Pane_SetPos(fn_1_246094(self + 0x100), &v1);
    ((void (*)(void *, s32, s32 *))(SeasonGauge_SetWidthByPictures))(fn_1_246094(self + 0x100), 0xC06, a);
    ((void (*)(void *, f32))(SeasonGauge_SetValue))(fn_1_246094(self + 0x100), 0.5f);
    PictureHolder_Set(self + 0x104, Picture_AddEmpty(NodeHolder_Get(self + 0xF4)));
    Picture_SetAutoPos(PictureHolder_Access(self + 0x104), 0);
    SeasonLayout_GetPicturePosition(&v2, 0xC06, 0x40041C00);
    Pane_SetPos(PictureHolder_Access(self + 0x104), &v2);
    PictureHolder_Set(self + 0x110, Picture_AddEmpty(NodeHolder_Get(self + 0xF4)));
    Picture_Load(PictureHolder_Access(self + 0x110), 0xC06, b[((s32 (*)(void))(fn_1_605760))()]);
    SeasonLayout_GetPicturePosition(&v3, 0xC06, 0x40041BEC);
    Pane_SetPos(PictureHolder_Access(self + 0x110), &v3);
    VF0(PictureHolder_Access(self + 0x110));
    PictureHolder_Set(self + 0x114, Picture_AddEmpty(NodeHolder_Get(self + 0xF4)));
    SeasonLayout_GetPicturePosition(&v4, 0xC06, 0x40041BF4);
    Pane_SetPos(PictureHolder_Access(self + 0x114), &v4);
    Picture_SetAutoPos(PictureHolder_Access(self + 0x114), 0);
    ((void (*)(void *, void *))(GradeIconHolder_Set))(self + 0x108, W(SeasonGradeIcon_New)(NodeHolder_Get(self + 0xF4)));
    Pane_SetRoot(GradeIconHolder_Get(self + 0x108), 0);
    SeasonLayout_GetPicturePosition(&v5, 0xC06, 0x40041BE8);
    Pane_SetPos(GradeIconHolder_Get(self + 0x108), &v5);
    VF0(GradeIconHolder_Get(self + 0x108));
    NumberTextHolder_Set(self + 0x10C, NumberText_Create(NodeHolder_Get(self + 0xF4), 2, 0x10));
    Pane_SetRoot(NumberTextHolder_Access(self + 0x10C), 0);
    NumberText_SetAlign(NumberTextHolder_Access(self + 0x10C), 1);
    VF0(NumberTextHolder_Access(self + 0x10C));
    PictureHolder_Set(self + 0xF8, Picture_AddEmpty(NodeHolder_Get(self + 0xF4)));
    Picture_SetAutoPos(PictureHolder_Access(self + 0xF8), 0);
    SeasonLayout_GetPicturePosition(&v6, 0xC06, 0x40041C50);
    Pane_SetPos(PictureHolder_Access(self + 0xF8), &v6);
    VF0(PictureHolder_Access(self + 0xF8));
    PictureHolder_Set(self + 0xFC, Picture_AddEmpty(NodeHolder_Get(self + 0xF4)));
    Picture_Load(PictureHolder_Access(self + 0xFC), 0xC06, 0x40042FD4);
    VF0(PictureHolder_Access(self + 0xFC));
    for (i = 0; i < 3; i++) {
        void **p = (void **)(self + 0x118) + i;
        NumberTextHolder_Set(p, NumberText_Create(NodeHolder_Get(self + 0xF4), 2, 0x10));
        Pane_SetRoot(NumberTextHolder_Access(p), 0);
        Pane_SetPosXY(NumberTextHolder_Access(p), 30.0f + 30.0f * (f32)i, -5.0f);
        VF0(NumberTextHolder_Access(p));
    }
    NumberText_SetSymbol(NumberTextHolder_Access(self + 0x11C), 0xD);
}
#pragma fp_contract reset
#pragma cplusplus reset

void RatingDisplayBase_Draw(struct Obj6813 *);
void PlayerRatingDisplay_RefreshGrade(void *);
/* Updates the rating value and refreshes its comparison graphics. */
void PlayerRatingDisplay_Refresh(void *arg0) {
    PlayerRatingDisplay_RefreshGrade(arg0);
    RatingDisplayBase_Draw(arg0);
}
#pragma peephole off
void *fn_1_246094(void *);
s32 SeasonChangeGauge_HasWrapped(void *);
s32 SeasonChangeGauge_HasWrappedUp(void *);
s32 SeasonChangeGauge_HasWrappedDown(void *);
s32 Pitch_KmhToMph(u8);
void *GradeIconHolder_Get(void *);
void GradeIcon_ShowValue(void *, s32, s32);
typedef struct { u8 pad[0x128]; s32 x128; } S682D70;
#pragma cplusplus on
extern "C" void RatingDisplayBase_StartPulse(Obj681508 *);
#pragma cplusplus reset
/* Updates the rating and its grade indicator for the selected player. */
void PlayerRatingDisplay_RefreshGrade(void * p_) {
    void *Player_GetValueByKey(void *, s32);
    u8 * p = (u8 *)p_;
    s32 v;
    s32 f;
    if (SeasonChangeGauge_HasWrapped(fn_1_246094(p + 0x100)) != 0) {
        v = (s32)((s32 (*)())Player_GetValueByKey)(*(void **)(p + 0x138), *(u16 *)(p + 0x134));
        if (*(s32 *)(p + 0x124) == 7) v = (u8)Pitch_KmhToMph(v);
        if (SeasonChangeGauge_HasWrappedUp(fn_1_246094(p + 0x100)) != 0) {
            f = 0;
            if (*(s32 *)(p + 0x12C) <= v) {
                NumberText_SetColor(NumberTextHolder_Access(p + 0x10C), 3);
                f = 1;
                *(s32 *)(p + 0x12C) += *(s32 *)(p + 0x130);
            } else if ((u32)(*(s32 *)(p + 0x124) - 0x16) <= 4) {
                f = 1;
            }
            if (f != 0) {
                if (RatingDisplayBase_IsGlowing(p) == 0) ((void (*)(u8 *))RatingDisplayBase_StartPulse)(p);
                Sound_PlayEffect(Engine_GetSound(), 0x21C1);
            }
        } else if (SeasonChangeGauge_HasWrappedDown(fn_1_246094(p + 0x100)) != 0) {
            if (v <= *(s32 *)(p + 0x12C)) {
                NumberText_SetColor(NumberTextHolder_Access(p + 0x10C), 1);
                *(s32 *)(p + 0x12C) -= *(s32 *)(p + 0x130);
                Sound_PlayEffect(Engine_GetSound(), 0x21C0);
            }
        }
        NumberText_SetValue(NumberTextHolder_Access(p + 0x10C), *(s32 *)(p + 0x12C), 1, 0);
        if (((S682D70 *)p)->x128 != -1) {
            GradeIcon_ShowValue(GradeIconHolder_Get(p + 0x108), *(s32 *)(p + 0x12C), *(s32 *)(p + 0x128));
        }
    }
}
#pragma peephole reset
#pragma cplusplus on
class V682EF0 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec682EF0;
typedef struct { s32 n; bool v[4]; } E682EF0;
typedef struct { s32 a, b, c; } C682EF0;
typedef struct { s32 v[13]; } RankText;
__declspec(section ".rodata") static RankText rankTextInit = { {0x00000000,0x400448bc,0x400447e4,0x4004479c,0x40044754,0x4004470c,0x400446c4,0x400448bc,0x40044994,0x4004494c,0x40044904,0x40044874,0x4004482c} };
typedef struct { s32 v[27]; } TitleText;
static const TitleText titleTextInit = { {0x400442d0,0x40044318,0x40044360,0x40044480,0x40044438,0x400443a8,0x400443f0,0x40044168,0x400440d8,0x40044120,0x00000000,0x00000000,0x00000000,0x00000000,0x00000000,0x00000000,0x00000000,0x00000000,0x00000000,0x00000000,0x00000000,0x00000000,0x00000000,0x40044240,0x400441b0,0x400441f8,0x40044288} };
typedef struct { s32 v[29]; } GroupText;
static const GroupText groupTextInit = { {0x00000000,0x00000000,0x40043fb8,0x40043d30,0x40044090,0x40043a60,0x400439d0,0x40043ca0,0x40043ce8,0x40043c58,0x40043c10,0x40043e98,0x40043dc0,0x40043d78,0x40043f70,0x40043988,0x40044000,0x40043ee0,0x40043f28,0x40043aa8,0x40043bc8,0x40043b80,0x40043b38,0x40043a18,0x40043e08,0x40043e50,0x40043af0,0x40043af0,0x40043af0} };
typedef struct { s32 v[33]; } NumberText;
static const NumberText numberTextInit = { {0x40043940,0x400438f8,0x400438b0,0x40043868,0x40043820,0x400437d8,0x40043790,0x40043748,0x40043700,0x40043040,0x400436b8,0x40043670,0x40043628,0x400435e0,0x40043598,0x40043550,0x40043508,0x40043478,0x40043430,0x400433e8,0x400433a0,0x40043358,0x40043310,0x400432c8,0x40043280,0x40043238,0x400431f0,0x400431a8,0x40043160,0x40043118,0x400430d0,0x40043088,0x400434c0} };
typedef struct { E682EF0 v[27]; } PanelParts;
__declspec(section ".rodata") static PanelParts panelPartsInit = { {{(s32)0x0000000c,{0x01,0x01,0x00,0x00}},{(s32)0x00000000,{0x01,0x01,0x00,0x00}},{(s32)0x00000001,{0x01,0x01,0x00,0x00}},{(s32)0x00000002,{0x01,0x01,0x00,0x00}},{(s32)0x00000003,{0x01,0x01,0x00,0x00}},{(s32)0x00000004,{0x01,0x01,0x00,0x00}},{(s32)0x00000005,{0x01,0x01,0x00,0x00}},{(s32)0xffffffff,{0x00,0x01,0x01,0x00}},{(s32)0x00000006,{0x01,0x01,0x00,0x00}},{(s32)0x00000007,{0x01,0x01,0x00,0x00}},{(s32)0xffffffff,{0x00,0x01,0x00,0x01}},{(s32)0xffffffff,{0x00,0x01,0x00,0x01}},{(s32)0xffffffff,{0x00,0x01,0x00,0x01}},{(s32)0xffffffff,{0x00,0x01,0x00,0x01}},{(s32)0xffffffff,{0x00,0x01,0x00,0x01}},{(s32)0xffffffff,{0x00,0x01,0x00,0x01}},{(s32)0xffffffff,{0x00,0x01,0x00,0x01}},{(s32)0xffffffff,{0x00,0x01,0x00,0x01}},{(s32)0xffffffff,{0x00,0x01,0x00,0x01}},{(s32)0xffffffff,{0x00,0x01,0x00,0x01}},{(s32)0xffffffff,{0x00,0x01,0x00,0x01}},{(s32)0xffffffff,{0x00,0x01,0x00,0x01}},{(s32)0xffffffff,{0x00,0x00,0x00,0x00}},{(s32)0xffffffff,{0x00,0x00,0x00,0x00}},{(s32)0xffffffff,{0x00,0x00,0x00,0x00}},{(s32)0xffffffff,{0x00,0x00,0x00,0x00}},{(s32)0xffffffff,{0x00,0x00,0x00,0x00}}} };
__declspec(section ".rodata") static C682EF0 placeInit = {0x40041bd0,0x40041bd8,0x40041bd4};
#define VF(o, a) ((V682EF0 *)(o))->vf10(a)
#define S(off) (*(s32 *)(self + (off)))
extern "C" void RatingDisplayBase_SetBackground(u8 *arg0, s32 arg1);
extern "C" int NumberTextHolder_Get(void *arg0);
extern "C" s32 SeasonGradeIcon_ShowPlayerValue(void *arg0, void *arg1, void *arg2, s32 arg3, void *arg4);
extern "C" int fn_1_605788(void);
extern "C" u32 Pitch_ClampSpeedKmh(u32 arg0);
extern "C" u8 Player_GetPitchSpeed(void *arg0);
extern "C" u8 PitchSlot_MirrorForHand(u8 x, void *p);
extern "C" u8 Player_GetPitchLevel(void *arg0, u32 arg1);
extern "C" u32 Player_GetPitchType(void *arg0, u32 arg1);
/* Configures the rating display for the selected kind of rating. */
extern "C" void PlayerRatingDisplay_SetRatingMode(u8 *self, s32 mode, void *p5, void *p6, s32 n7) {
    s32 kind = mode;
    bool y;
    bool z;
    bool x;
    RankText rankText = rankTextInit;
    TitleText titleText = titleTextInit;
    GroupText groupText = groupTextInit;
    NumberText numberText = numberTextInit;
    PanelParts parts = panelPartsInit;
    C682EF0 place = placeInit;
    
    S(0x124) = kind;
    NumberText_SetColor(NumberTextHolder_Access(self + 0x10C), 0);
    if ((u32)mode <= 6) {
        RatingDisplayBase_SetBackground(self, 0);
    } else if ((u32)(kind - 7) <= 0xE) {
        RatingDisplayBase_SetBackground(self, 1);
    } else {
        RatingDisplayBase_SetBackground(self, 2);
    }
    if (titleText.v[kind] != 0) {
        Picture_Load(PictureHolder_Access(self + 0x104), 0xC06, titleText.v[kind]);
    }
    if (kind == 0x16) {
        Picture_Load(PictureHolder_Access(self + 0x104), 0xC06, numberText.v[n7]);
    }
    VF(GradeIconHolder_Get(self + 0x108), parts.v[kind].v[0]);
    x = parts.v[kind].v[1];

    VF(NumberTextHolder_Access(self + 0x10C), x);
    y = parts.v[kind].v[2];

    VF(PictureHolder_Access(self + 0x110), y);
    z = parts.v[kind].v[3];

    VF(PictureHolder_Access(self + 0x114), z);
    if (parts.v[kind].n != -1) {
        S(0x128) = parts.v[kind].n;
        S(0x12C) = ((s32 (*)(void *, s32, void *, s32, void *))(SeasonGradeIcon_ShowPlayerValue))(GradeIconHolder_Get(self + 0x108), 0, p5, S(0x128), ((void *(*)(void *))(NumberTextHolder_Get))(self + 0x10C));
    }
    if (y != 0) {
        if (((s32 (*)(void))(fn_1_605788))() != 0) {
            S(0x12C) = (u8)((s32 (*)(u8))(Pitch_ClampSpeedKmh))(((s32 (*)(void *))(Player_GetPitchSpeed))(p5));
        } else {
            S(0x12C) = (u8)Pitch_KmhToMph(((s32 (*)(void *))(Player_GetPitchSpeed))(p5));
        }
        NumberText_SetValue(NumberTextHolder_Access(self + 0x10C), S(0x12C), 1, 0);
    }
    if (z != 0) {
        s32 pos = ((s32 (*)(void *, void *))(PitchSlot_MirrorForHand))(p6, p5); Picture_Load(PictureHolder_Access(self + 0x114), 0xC06, rankText.v[(u8)pos]);
        S(0x12C) = (u8)((s32 (*)(void *, void *))(Player_GetPitchLevel))(p5, p6);
        NumberText_SetValue(NumberTextHolder_Access(self + 0x10C), S(0x12C), 1, 0);
        Picture_Load(PictureHolder_Access(self + 0x104), 0xC06, groupText.v[(u8)((s32 (*)(void *, void *))(Player_GetPitchType))(p5, p6)]);
    }
    if (x != 0) {
        if (y != 0) {
            Vec682EF0 v1;
            SeasonLayout_GetPicturePosition(&v1, 0xC06, place.b);
            Pane_SetPos(NumberTextHolder_Access(self + 0x10C), &v1);
        } else if (z != 0) {
            Vec682EF0 v2;
            SeasonLayout_GetPicturePosition(&v2, 0xC06, place.c);
            Pane_SetPos(NumberTextHolder_Access(self + 0x10C), &v2);
        } else {
            Vec682EF0 v3;
            SeasonLayout_GetPicturePosition(&v3, 0xC06, place.a);
            Pane_SetPos(NumberTextHolder_Access(self + 0x10C), &v3);
        }
    }
    S(0x130) = 1;
}
#pragma cplusplus reset

typedef struct MarkerPictures { s32 a; s32 b; } MarkerPictures;
__declspec(section ".rodata") static MarkerPictures lbl_1_rodata_41450 = { 0x40044a94, 0x40044adc };
/* Selects the artwork for the direction of the rating comparison. */
void PlayerRatingDisplay_SetComparisonMarkerArtwork(u8 *arg0, s32 arg1) {
    MarkerPictures s = lbl_1_rodata_41450;
    Picture_Load(PictureHolder_Access(arg0 + 0xF8), 0xC06, ((s32 *)&s)[arg1]);
}

/* Shows one normalized player rating and updates its displayed component numbers. */
void PlayerRatingDisplay_ShowRatingFraction(u8 *arg0, void *arg1, void *arg2, s32 arg3) {
    f32 f;
    *(u16 *)(arg0 + 0x134) = arg3;
    Growth_MirrorPitchForLefty(arg3, *(s32 *)(arg0 + 0x124));
    *(s32 *)(arg0 + 0x138) = Growth_GetValueKey();
    f = PlayerRatingDisplay_CalcRatingFraction(arg0, arg2, 1);
    fn_1_246094(arg0 + 0x100);
    SeasonGauge_SetValue(f);
}
#pragma cplusplus on
struct V683430 { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
extern "C" void SeasonChangeGauge_SetChange(void *, s32, f32, f32);
/* Compares two normalized values and shows the direction of the change. */
extern "C" void PlayerRatingDisplay_ShowRatingComparison(u8 *p, s32 unused, void *a, void *b, s32 n, s32 id) {
    f32 x;
    f32 y;
    *(u16 *)(p + 0x134) = id;
    Growth_MirrorPitchForLefty((u16)id, *(s32 *)(p + 0x124));
    *(s32 *)(p + 0x138) = Growth_GetValueKey();
    *(s32 *)(p + 0x13C) = n;
    x = PlayerRatingDisplay_CalcRatingFraction(p, a, 0);
    y = (f32)n + PlayerRatingDisplay_CalcRatingFraction(p, b, 1);
    SeasonChangeGauge_SetChange(fn_1_246094(p + 0x100), 1, x, y);
    ((V683430 *)PictureHolder_Access(p + 0xF8))->vf10(1);
    if (n > 0) {
        PlayerRatingDisplay_SetComparisonMarkerArtwork(p, 0);
    } else if (n < 0) {
        PlayerRatingDisplay_SetComparisonMarkerArtwork(p, 1);
    } else if (x < y) {
        PlayerRatingDisplay_SetComparisonMarkerArtwork(p, 0);
    } else if (x > y) {
        PlayerRatingDisplay_SetComparisonMarkerArtwork(p, 1);
    } else {
        ((V683430 *)PictureHolder_Access(p + 0xF8))->vf10(0);
    }
}
#pragma cplusplus reset

extern void *Player_GetValueByKey(void *, s32);
extern s32 Growth_GetLevelCost(void *, void *);
/* Works out how far the selected rating should fill its display. */
f32 PlayerRatingDisplay_CalcRatingFraction(void *arg0, void *arg1, s32 arg2) {
    u8 *p = arg0;
    s32 b = Growth_GetLevelCost(*(void **)(p + 0x138), Player_GetValueByKey(*(void **)(p + 0x138), *(u16 *)(p + 0x134)));
    if (arg2 != 0) {
        NumberText_SetValue(NumberTextHolder_Access(p + 0x118), (s32)arg1, 1, 0);
        NumberText_SetValue(NumberTextHolder_Access(p + 0x120), b, 1, 0);
    }
    return (f32)(s32)arg1 / (f32)b;
}

/* Shows or hides the comparison marker. */
void PlayerRatingDisplay_SetComparisonMarkerVisible(u8 *arg0, s32 arg1) {
    ((struct VObj64B *)PictureHolder_Access(arg0 + 0xFC))->vf10(arg1);
}

void PlayerRatingDisplay_StartChange(char *arg0) {
    fn_1_246094(arg0 + 0x100);
    SeasonChangeGauge_StartChange();
}

/* Takes the rating to its last value at once and keeps the size of the change. */
void PlayerRatingDisplay_FinishChange(char *arg0) {
    int v = *(int *)(arg0 + 0x13c);
    fn_1_246094(arg0 + 0x100);
    SeasonChangeGauge_FinishChange();
    *(int *)(arg0 + 0x130) = v < 0 ? -v : v;
}

void RatingDisplayBase_PauseGlow(char *arg0);
void SeasonChangeGauge_Pause(void);
int PlayerGenerator_New(void *arg0, int arg1);
/* Pauses the change of the rating. */
void PlayerRatingDisplay_Pause(char *arg0) {
    RatingDisplayBase_PauseGlow(arg0);
    fn_1_246094(arg0 + 0x100);
    SeasonChangeGauge_Pause();
}

void RatingDisplayBase_ResumeGlow(char *arg0);
void SeasonChangeGauge_Resume(void);
/* Goes on with the change of the rating. */
void PlayerRatingDisplay_Resume(char *arg0) {
    RatingDisplayBase_ResumeGlow(arg0);
    fn_1_246094(arg0 + 0x100);
    SeasonChangeGauge_Resume();
}

int fn_1_6837A0(int arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete((void *)arg0);
        }
    }
    return arg0;
}

/* Prepares the generator used to create expansion rosters. */
int SeasonExpansionRoster_StartPlayerGenerator(void *arg0) {
    return PlayerGenerator_New(arg0, 1) != 0;
}

void* PlayerGenerator_Get(void);
extern void PlayerGenerator_IsReady(void*);
void PlayerGenerator_IsInstanceReady(void) { PlayerGenerator_IsReady(PlayerGenerator_Get()); }

/* One generated player of SeasonExpansionRoster_GeneratePlayers (16 bytes, read by PlayerGenerator_MakePlayers). */
typedef struct GenPlayer {
    s32 team;  /* +0x0 */
    s32 unk4;  /* +0x4: drawn from pool A */
    s32 unk8;  /* +0x8: drawn from pool B */
    u8 unkC;   /* +0xC: drawn from pool C */
    u8 unkD;   /* +0xD */
    u8 unkE;   /* +0xE: random 0..2 */
    u8 unkF;   /* +0xF */
} GenPlayer;
typedef struct SeasonPlayer683 { u8 data[0xB0]; } SeasonPlayer683;
typedef struct SeasonData683 {
    u8 unk0[0x4B464];
    SeasonPlayer683 players[1686]; /* +0x4B464: ids 7001.. */
} SeasonData683;
typedef struct Pool683A { u8 data[0x120]; } Pool683A;
typedef struct Pool683B { u8 data[0x120]; } Pool683B;
typedef struct Pool683C { u8 data[0xA0]; } Pool683C;
void *ExpansionCountryList_Create(void *);
void *ExpansionCountryList_Destroy(void *, int);
void *ExpansionGradeList_Create(void *);
void *ExpansionGradeList_Destroy(void *, int);
void *ExpansionPositionList_Create(void *);
void *ExpansionPositionList_Destroy(void *, int);
void SeasonExpansionRoster_FillCountries(void *);
void SeasonExpansionRoster_FillGrades(void *);
void SeasonExpansionRoster_FillPositions(void *);
int ExpansionCountryList_GetSize(void *);
s32 *ExpansionCountryList_At(void *, u32);
void ExpansionCountryList_Swap(void *, int, int);
int ExpansionCountryList_Pop(void *);
int ExpansionGradeList_GetSize(void *);
s32 *ExpansionGradeList_At(void *, u32);
void ExpansionGradeList_Swap(void *, int, int);
int ExpansionGradeList_Pop(void *);
int ExpansionPositionList_GetSize(void *);
u8 *ExpansionPositionList_At(void *, int);
void ExpansionPositionList_Swap(void *, int, int);
int ExpansionPositionList_Pop(void *);
void PlayerGenerator_MakePlayers(void *, GenPlayer *, SeasonPlayer683 *, s32, s32);
void PackedPlayer_SetId(SeasonPlayer683 *, u16);
s32 Contract_CalcExpansionSalary(u16);
void Contract_SetSalary(u16, u16);
void Contract_SetYears(u16, u8);
void PackedPlayer_SetRookie(SeasonPlayer683 *, s32);
void Roster_RenumberTeam(s32);
void PlayerGenerator_Free(void);
void SeasonExpansionRoster_PickPresetClubs(void);
#pragma cplusplus on
struct VObj683834 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(s32, u16);
};
/* Fills each expansion team with generated players and sets up their contracts. */
extern "C" void SeasonExpansionRoster_GeneratePlayers(void) {
    GenPlayer gen[40];

    for (s32 i = 0; i < 2; i++) {
        s32 team = i + 30;
        Pool683A a;
        Pool683B b;
        Pool683C c;
        ExpansionCountryList_Create(&a);
        SeasonExpansionRoster_FillCountries(&a);
        ExpansionGradeList_Create(&b);
        SeasonExpansionRoster_FillGrades(&b);
        ExpansionPositionList_Create(&c);
        SeasonExpansionRoster_FillPositions(&c);
        for (u32 k = 0; k < 40; k++) {
            gen[k].team = team;
            s32 ra = Random_GetBelow(ExpansionCountryList_GetSize(&a));
            gen[k].unk4 = *ExpansionCountryList_At(&a, ra);
            ExpansionCountryList_Swap(&a, ra, ExpansionCountryList_GetSize(&a) - 1);
            ExpansionCountryList_Pop(&a);
            s32 rb = Random_GetBelow(ExpansionGradeList_GetSize(&b));
            gen[k].unk8 = *ExpansionGradeList_At(&b, rb);
            ExpansionGradeList_Swap(&b, rb, ExpansionGradeList_GetSize(&b) - 1);
            ExpansionGradeList_Pop(&b);
            s32 rc = Random_GetBelow(ExpansionPositionList_GetSize(&c));
            gen[k].unkC = ExpansionPositionList_At(&c, rc)[0];
            gen[k].unkD = ExpansionPositionList_At(&c, rc)[1];
            ExpansionPositionList_Swap(&c, rc, ExpansionPositionList_GetSize(&c) - 1);
            ExpansionPositionList_Pop(&c);
            gen[k].unkE = Random_GetBelow(3);
            gen[k].unkF = 1;
        }
        SeasonPlayer683 *rec = &((SeasonData683 *)Season_GetData())->players[1320 + i * 40];
        PlayerGenerator_MakePlayers(PlayerGenerator_Get(), gen, rec, 40, 0);
        for (s32 j = 0; j < sizeof(gen) / sizeof(gen[0]); j++, rec++) {
            u16 id = j + i * 40 + 8321;
            PackedPlayer_SetId(rec, id);
            ((VObj683834 *)Season_GetMode())->vf3C(team, id);
            Contract_SetSalary(id, Contract_CalcExpansionSalary(id));
            Contract_SetYears(id, Random_GetBelow(3) + 1);
            PackedPlayer_SetRookie(rec, 1);
        }
        ExpansionPositionList_Destroy(&c, -1);
        ExpansionGradeList_Destroy(&b, -1);
        ExpansionCountryList_Destroy(&a, -1);
    }
    for (s32 t = 0; t < 2; t++) {
        Roster_RenumberTeam(t + 30);
    }
    PlayerGenerator_Free();
    SeasonExpansionRoster_PickPresetClubs();
}
#pragma cplusplus reset

extern void Screen_AttachNodeAt(void);
extern void RatingDisplayBase_SetVisible(void);
extern void Node_DrawEntry(void);
extern void Node_DrawChildren(void);
extern void Pane_TryCast(void);
extern void Pane_GetLocalRect(void);
extern void Pane_Update(void);
extern void Pane_UpdateMatrix(void);
extern void Pane_ClearChanged(void);
extern void Pane_StartClip(void);
extern void Pane_EndClip(void);
void *lbl_1_data_15DFB8[18] = {
    0, 0, (void *)PlayerRatingDisplay_Destroy, (void *)Pane_TryCast, (void *)RatingDisplayBase_SetVisible,
    (void *)PlayerRatingDisplay_Refresh, (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt,
    (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip,
    (void *)Pane_GetLocalRect, (void *)PlayerRatingDisplay_Pause,
    (void *)PlayerRatingDisplay_Resume, (void *)PlayerRatingDisplay_Build
};
