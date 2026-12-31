/* Functions from 0x00646588 to 0x00685400 of ovl_main, found by decomp-toolkit. */
#include "common.h"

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

extern void Picture_Load(void *, int, int);
extern s32 Input_IsAcceptPressed(s32);
extern void ListCursor_SetIndex(void *, s32);
extern void Screen_SetState(void *, int);
extern void *Memory_New(u32);
extern void ButtonIcon_SetPressed(void *, s32);
extern void Pane_Create(void *);
extern void *lbl_1_data_15D448[];
extern void *DraftBoard_Create(void *);
#pragma cplusplus on
struct VObj6797B0 { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual VObj6797B0 *vf20(void *, s32); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C(void *, void *, void *); };
#pragma cplusplus reset
/* lbl_1_data_15DF18 is six variables: start scale, end scale and frames of two animations */
extern double cos(double);
extern u32 PlayerTable_GetMainPosition(u16);
extern u32 PlayerTable_GetBattingSide(u16);
extern u32 PlayerTable_GetThrowingHand(u16);
extern void *Pane_Destroy(void *, int);
extern const u32 lbl_1_rodata_40CC8[];
extern void *lbl_1_data_15D4D0[];
extern void HelpBox_Create(void);
extern int Panel_Init(void);
extern void *Label_Add(void *, s32, s32);
extern void Pane_SetPosXY(void *, f32, f32);
extern void Text_SetLineSpacing(void *, s32);
#pragma cplusplus on
class Obj67A038 { public: virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C(); virtual int v50(); };
class Obj67A120 { public: virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(f32, f32); };
class Obj67A1CC { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(); };
#pragma cplusplus reset
extern void *Picture_AddFromFile(void *, s32, s32, s32);
extern s32 DreamDraftTeam_CalcPayroll(u8 *);
extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);
extern void Screen_AttachNode(void *, void *);
extern void DraftBoard_SetPromptPressed(void *, s32);
extern s32 Input_IsCancelPressed(s32);
extern s32 Input_IsHelpPressed(void);
extern void SeasonScreen_OpenHelpOverlay(void *);
extern s32 Input_IsUpPressed(s32);
extern s32 Input_IsDownPressed(s32);
extern void Memory_Delete(void *);
extern void Panel_SetOuterWidth(void *, f32);
extern void *Window_New(void);
extern void Pane_SetRoot(void *, int);
s32 Contract_GetSalary(u32);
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
struct Obj6813 {
    char pad0[0xE0]; V6813 *m0E0; V6813 *m0E4; s32 m0E8; s32 m0EC; u8 m0F0;
    void fn681398();
};
typedef void (Obj6813::*Obj6813Fn)();
#pragma cplusplus reset
extern void Pane_Draw(void *);
extern void Node_SetVisible(void *, s32);
typedef struct Unk54CB10 { s32 v[3]; } Unk54CB10;

void *TalkLog_Get(void);
void *Season_GetUserTeam(void);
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

extern u8 DreamDraftTeam_CountFieldersInGroup(void *, int);
extern u8 DreamDraftTeam_CountPitchersInGroup(void *, int);
void* SeasonMessage_GetQueue(void);
extern void *memset(void *, int, unsigned long);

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

extern void DraftBoard_SetPromptPressed(void *, s32);

_1_649724(void *, Unk54CB10);
#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
extern "C" void *SeasonTextRollAwardsPanel_New(void *);
extern "C" void Math_CopyVec4_F118(void *, void *);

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
void Math_CopyVec4_F118(void *, void *);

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
extern "C" void *Memory_New(u32);
extern "C" void Screen_AttachNode(void *, void *);
extern "C" void Pane_SetRoot(void *, int);
extern "C" void *Season_GetUserTeam(void);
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
#pragma cplusplus on
struct V656008 { s32 a[4]; } __attribute__((aligned(16)));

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

#pragma function_align 4

#pragma function_align reset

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
#pragma cplusplus on
struct V6635A8 { s32 a[4]; } __attribute__((aligned(16)));

#pragma cplusplus reset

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

extern void DreamDraftTeam_AddPick(u8 *, u16);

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
void DreamDraftTeam_AddPick(u8 *arg0, u16 arg1);
void *Text_GetSeasonText(s32, s32);
}

#pragma cplusplus reset
#pragma dont_inline reset

extern u16 DreamDraftTeam_GetPickPlayer(u8 *, u8);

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

void* Season_GetUserTeam(void);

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

extern void *Season_GetUserTeam(void);

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off

#pragma opt_strength_reduction reset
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

void* Season_GetUserTeam(void);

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

#pragma cplusplus on

/* Makes a page of the draft board. */
extern "C" void *DraftBoard_New(void *arg0, void *arg1, void *arg2, void *arg3) {
    void *p = Memory_New(0x390);
    VObj6797B0 *q;
    if (p != 0) {
        p = DraftBoard_Create(p);
    }
    q = (VObj6797B0 *)p;
    if (q != 0) {
        q = q->vf20(arg0, -1);
        if (q != 0) {
            q->vf3C(arg1, arg2, arg3);
        }
    }
    return q;
}
#pragma cplusplus reset

/* Prepares an empty draft board and its team slots. */
void *DraftBoard_Create(void *arg0) {
    u8 *p = (u8 *)arg0;
    Pane_Create(arg0);
    *(void **)p = ((u32 *)lbl_1_data_15D448);
    *(s32 *)(p + 0xDC) = 0;
    *(s32 *)(p + 0xE0) = 0;
    memset(p + 0xE4, 0, 8);
    memset(p + 0xEC, 0, 0x80);
    memset(p + 0x16C, 0, 0x80);
    memset(p + 0x1EC, 0, 0x80);
    memset(p + 0x26C, 0, 0x80);
    memset(p + 0x2EC, 0, 0x80);
    return arg0;
}

#pragma cplusplus on
struct VObj679AF0 {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int);
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48(int);
};
#pragma cplusplus on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
struct Icon6798F0 { virtual ~Icon6798F0(); };
/* Clears the draft board's team rows and prompts when it closes. */
extern "C" void *DraftBoard_Destroy(u8 *self, s32 flag) {
    if (self != 0) {
        s32 n;
        s32 i;
        s32 off;
        *(void **)self = ((u32 *)lbl_1_data_15D448);
        for (i = 0, off = 0; i < 32; i++, off += 4) {
            u8 *slot = self + off;
            Icon6798F0 *icon = *(Icon6798F0 **)(slot + 0xEC);
            if (icon != 0) {
                delete icon;
                slot = self + off;
                *(Icon6798F0 **)(slot + 0xEC) = 0;
            }
            icon = *(Icon6798F0 **)(slot + 0x16C);
            if (icon != 0) {
                delete icon;
                slot = self + off;
                *(Icon6798F0 **)(slot + 0x16C) = 0;
            }
            icon = *(Icon6798F0 **)(slot + 0x1EC);
            if (icon != 0) {
                delete icon;
                slot = self + off;
                *(Icon6798F0 **)(slot + 0x1EC) = 0;
            }
            icon = *(Icon6798F0 **)(slot + 0x26C);
            if (icon != 0) {
                delete icon;
                slot = self + off;
                *(Icon6798F0 **)(slot + 0x26C) = 0;
            }
            icon = *(Icon6798F0 **)(slot + 0x2EC);
            if (icon != 0) {
                delete icon;
                *(Icon6798F0 **)(self + off + 0x2EC) = 0;
            }
        }
        for (n = 0, off = 0; n < 2; n++, off += 4) {
            Icon6798F0 *icon = *(Icon6798F0 **)(self + off + 0xE4);
            if (icon != 0) {
                delete icon;
                *(Icon6798F0 **)(self + off + 0xE4) = 0;
            }
        }
        if (*(Icon6798F0 **)(self + 0xE0) != 0) {
            delete *(Icon6798F0 **)(self + 0xE0);
            *(Icon6798F0 **)(self + 0xE0) = 0;
        }
        if (*(Icon6798F0 **)(self + 0xDC) != 0) {
            delete *(Icon6798F0 **)(self + 0xDC);
            *(Icon6798F0 **)(self + 0xDC) = 0;
        }
        Pane_Destroy(self, 0);
        if (flag > 0) {
            Memory_Delete(self);
        }
    }
    return self;
}
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma cplusplus reset

extern u32 lbl_1_data_15D400[];
extern u8 lbl_1_data_15D40C[];
extern "C" void SeasonLayout_GetColumnFirstCellPosition(void *, s32, void *, s32, s32);
extern "C" void Picture_LoadPalettes(void *, s32, void *);
#pragma cplusplus on
struct V679C74 { s32 a[4]; } __attribute__((aligned(16)));
struct O679C74 { virtual void v08(); virtual void v0C(); virtual void v10(s32); };
struct P679C74 { s32 n; void **p; };
struct S679C74 { u8 pad0[0xE0]; void *e0; O679C74 *e4; O679C74 *e8; O679C74 *ec[32]; void *m16c[32]; void *m1ec[32]; void *m26c[32]; void *m2ec[32]; P679C74 a36c; P679C74 a374; void *m37c; void *m380; };
s32 lbl_1_data_15D3F8[2] = { 0x40000690, 0x400006D8 };
static s32 x8_679C74[2] = { 0x4000056C, 0x400005B4 };
s32 lbl_1_data_15D408 = 0x40000624;
static s32 c14_679C74[3] = { 0x400000A8, 0x400000B0, 0x400000AC };
s32 lbl_1_data_15D418[3] = { 0x40000088, 0x40000090, 0x4000008C };
s32 lbl_1_data_15D424[3] = { 0x40000098, 0x400000A0, 0x4000009C };
s32 lbl_1_data_15D430[3] = { 0x400000B8, 0x400000C0, 0x400000BC };
s32 lbl_1_data_15D440[2] = { 0x40040980, 0x40041940 };
#pragma dont_inline off
#pragma inline_depth(8)
static inline void *At679AF0(u8 *base, s32 offset) { return *(void **)(base + offset + 0x1EC); }
/* Writes on the draft board the player taken in a pick, or that the team passed. */
extern "C" void DraftBoard_ShowPick(u8 *arg0, s32 idx, s32 arg2) {
    char buf[0x10] __attribute__((aligned(16)));
    u8 *p;
    s32 off;
    if (arg2 != 0) {
        off = idx * 4;
        p = arg0 + off;
        (*(VObj679AF0 **)(p + 0xEC))->vf48(arg2);
        (*(VObj679AF0 **)(p + 0xEC))->vf10(1);
        (*(VObj679AF0 **)(p + 0x16C))->vf10(0);
    } else {
        off = idx * 4;
        p = arg0 + off;
        Picture_Load(*(void **)(p + 0x16C), 0x369, lbl_1_data_15D400[1]);
        (*(VObj679AF0 **)(p + 0x16C))->vf10(1);
        SeasonLayout_GetColumnFirstCellPosition(buf, 0x369, lbl_1_data_15D40C, idx, 0xB);
        Pane_SetPos(*(void **)(p + 0x16C), buf);
        (*(VObj679AF0 **)(p + 0xEC))->vf10(0);
    }
    Picture_LoadPalettes(At679AF0(arg0, off), 0x369, arg0 + 0x36C);

}
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma cplusplus reset
#pragma cplusplus reset

/* Changes the two draft board prompts to their pressed appearance. */
void DraftBoard_SetPromptPressed(void *arg0, s32 arg1) {
    ButtonIcon_SetPressed(*(void **)((u8 *)arg0 + 0xE4), arg1);
    ButtonIcon_SetPressed(*(void **)((u8 *)arg0 + 0xE8), arg1);
}
#pragma cplusplus on
extern "C" s32 SeasonTeamCell_SetTeam(...);
extern "C" void *SeasonTeamCell_New(void *arg0, s32 arg1, u8 arg2);
extern "C" void NumberText_SetColor(void *arg0, s32 arg1);
extern "C" void NumberText_SetAlign(void *, u32 arg1);
extern "C" void *NumberText_Create(void *arg0, s32 arg1, s32 arg2);
extern "C" void *SeasonRosterNameRow_New(void *arg0, void *arg1);
extern "C" void *Screen_CreateButtonIcon(void *arg0, s32 arg1);
extern "C" void Window_AddPicture(void *arg0, void *arg1, s32 arg2, void *arg3, s32 arg4);
extern "C" void *FileData_LoadPalette(s32, s32);
extern "C" void Pane_SetScaleX(void *, f32);
extern "C" void Window_AddPanelByIds(void *, s32, s32, s32, s32, s32);
/* Builds one page of the draft board: the round, and a row for each team. */
extern "C" void DraftBoard_BuildPage(S679C74 *self, s32 n, s32 *ids, s32 sel) {
    s32 i;
    V679C74 v80, v70, v60;
    self->e0 = ((void *(*)(void *))Window_New)(self);
    Pane_SetRoot(self->e0, 0);
    ((void (*)(void *, s32, s32, s32, s32, s32))Window_AddPanelByIds)(self->e0, 0x369, 0x400000D0, 0x400000D4, 0, 0);
    ((void (*)(void *, s32, s32, s32, s32))Window_AddPicture)(self->e0, 0x369, lbl_1_data_15D3F8[sel], 0, 0);
    self->e4 = (O679C74 *)((void *(*)(void *, s32))Screen_CreateButtonIcon)(self, 2);
    Pane_SetRoot(self->e4, 0);
    SeasonLayout_GetPicturePosition(&v70, 0x369, 0x400000C8);
    Pane_SetPos(self->e4, &v70);
    self->e8 = (O679C74 *)((void *(*)(void *, s32))Screen_CreateButtonIcon)(self, 3);
    Pane_SetRoot(self->e8, 0);
    SeasonLayout_GetPicturePosition(&v60, 0x369, 0x400000CC);
    Pane_SetPos(self->e8, &v60);
    if (sel == 0) {
        self->e4->v10(0);
    } else {
        self->e8->v10(0);
    }
    self->m37c = ((void *(*)(s32, s32))FileData_LoadPalette)(0x369, lbl_1_data_15D440[0]);
    self->a36c.n = 1;
    self->a36c.p = &self->m37c;
    self->m380 = ((void *(*)(s32, s32))FileData_LoadPalette)(0x369, lbl_1_data_15D440[1]);
    self->a374.n = 1;
    self->a374.p = &self->m380;
    Math_ClearVec4(&v80);
    for (i = 0; i < n; i++) {
        V679C74 v50, v40, v30, v20, v10;
        SeasonLayout_GetColumnFirstCellPosition(&v50, 0x369, c14_679C74, i, 0xB);
        Math_CopyVec4_F118(&v80, &v50);
        self->ec[i] = (O679C74 *)((void *(*)(void *, s32))SeasonRosterNameRow_New)(self, 1);
        Pane_SetRoot(self->ec[i], 0);
        self->ec[i]->v10(0);
        Pane_SetPos(self->ec[i], &v80);
        SeasonLayout_GetColumnFirstCellPosition(&v40, 0x369, c14_679C74, i, 0xB);
        Math_CopyVec4_F118(&v80, &v40);
        self->m16c[i] = Picture_AddFromFile(self, 0x369, x8_679C74[0], 0);
        Pane_SetRoot(self->m16c[i], 0);
        Pane_SetPos(self->m16c[i], &v80);
        SeasonLayout_GetColumnFirstCellPosition(&v30, 0x369, lbl_1_data_15D430, i, 0xB);
        Math_CopyVec4_F118(&v80, &v30);
        self->m1ec[i] = Picture_AddFromFile(self, 0x369, lbl_1_data_15D408, 0);
        Pane_SetRoot(self->m1ec[i], 0);
        Pane_SetPos(self->m1ec[i], &v80);
        Picture_LoadPalettes(self->m1ec[i], 0x369, &self->a374);
        SeasonLayout_GetColumnFirstCellPosition(&v20, 0x369, lbl_1_data_15D418, i, 0xB);
        Math_CopyVec4_F118(&v80, &v20);
        self->m26c[i] = ((void *(*)(void *, s32, s32))NumberText_Create)(self, 6, 0x10);
        Pane_SetRoot(self->m26c[i], 0);
        Pane_SetPos(self->m26c[i], &v80);
        ((void (*)(void *, s32))NumberText_SetAlign)(self->m26c[i], 1);
        NumberText_SetValue(self->m26c[i], i + 1, 1, 0);
        if (ids[i] == (s32)Season_GetUserTeam()) ((void (*)(void *, s32))NumberText_SetColor)(self->m26c[i], 1);
        if (i + 1 >= 10) ((void (*)(void *, f32))Pane_SetScaleX)(self->m26c[i], 0.8f);
        SeasonLayout_GetColumnFirstCellPosition(&v10, 0x369, lbl_1_data_15D424, i, 0xB);
        Math_CopyVec4_F118(&v80, &v10);
        self->m2ec[i] = ((void *(*)(void *, s32, s32))SeasonTeamCell_New)(self, 0, 0);
        Pane_SetRoot(self->m2ec[i], 0);
        Pane_SetPos(self->m2ec[i], &v80);
        ((void (*)(void *, s32, s32, s32))SeasonTeamCell_SetTeam)(self->m2ec[i], ids[i], 2, 0);
    }
}
#pragma cplusplus reset

#pragma cplusplus on
/* Adds the draft help box to the screen. */
extern "C" void *DraftHelpBox_New(void *arg0) {
    Obj67A038 *p = (Obj67A038 *)Memory_New(0x160);
    if (p != 0) {
        HelpBox_Create();
        *(void **)p = ((u8 *)lbl_1_data_15D4D0);
    }
    if (p != 0) {
        if (p->v50() == 0) {
            return 0;
        }
        Screen_AttachNode(p, arg0);
    }
    return p;
}
#pragma cplusplus reset
extern void HelpBox_Destroy(void*, int);
/* Cleans up the draft help box. */
void* DraftHelpBox_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { HelpBox_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

#pragma cplusplus on
/* Creates the help text display used during the draft. */
extern "C" s32 DraftHelpBox_Build(Obj67A120 *arg0) {
    const f32 *t = ((const f32 *)lbl_1_rodata_40CC8);
    if (Panel_Init() == 0) {
        return 0;
    }
    arg0->v34(t[0], t[1]);
    *(void **)((u8 *)arg0 + 0x158) = Label_Add(arg0, 0x200, 0x1c);
    Pane_SetRoot(*(void **)((u8 *)arg0 + 0x158), 0);
    Pane_SetPosXY(*(void **)((u8 *)arg0 + 0x158), t[2], t[3] - t[8]);
    Text_SetLineSpacing(*(void **)((u8 *)arg0 + 0x158), -8);
    return 1;
}
#pragma cplusplus reset
#pragma cplusplus on
/* Shows or hides the draft help text. */
extern "C" void DraftHelpBox_SetHelpTextVisible(u8 *arg0) {
    (*(Obj67A1CC **)(arg0 + 0x158))->vf10();
}

extern "C" void Panel_SetOuterWidth(void *, f32);
extern "C" void DraftHelpBox_ResetWidth(void *arg0) {
    Panel_SetOuterWidth(arg0, ((const f32 *)lbl_1_rodata_40CC8)[0]);
}

#pragma cplusplus reset
extern void *lbl_1_data_15D530[];
/* Prepares a team’s draft picks and running totals. */
void DreamDraftTeam_Create(u8 *arg0) {
    u16 *a = (u16 *)(arg0 + 4);
    *(void **)arg0 = ((u8 *)lbl_1_data_15D530);
    arg0[0x54] = 0;
    arg0[0x55] = 0;
    arg0[0x56] = 0;
    arg0[0x57] = 0;
    arg0[0x58] = 0;
    a[0] = 0; a[1] = 0; a[2] = 0; a[3] = 0; a[4] = 0;
    a[5] = 0; a[6] = 0; a[7] = 0; a[8] = 0; a[9] = 0;
    a[10] = 0; a[11] = 0; a[12] = 0; a[13] = 0; a[14] = 0;
    a[15] = 0; a[16] = 0; a[17] = 0; a[18] = 0; a[19] = 0;
    a[20] = 0; a[21] = 0; a[22] = 0; a[23] = 0; a[24] = 0;
    a[25] = 0; a[26] = 0; a[27] = 0; a[28] = 0; a[29] = 0;
    a[30] = 0; a[31] = 0; a[32] = 0; a[33] = 0; a[34] = 0;
    a[35] = 0; a[36] = 0; a[37] = 0; a[38] = 0; a[39] = 0;
}
/* Adds the selected player to the team and updates its pitcher or fielder count. */
void DreamDraftTeam_AddPick(u8 *arg0, u16 arg1) {
    *(u16 *)(arg0 + arg0[0x56] * 2 + 4) = arg1;
    if ((u8)PlayerTable_GetMainPosition(arg1) == 1) {
        arg0[0x54]++;
    } else {
        arg0[0x55]++;
    }
    arg0[0x56]++;
}

/* Finds the player drafted at the selected spot in the list. */
u16 DreamDraftTeam_GetPickPlayer(u8 *arg0, u8 arg1) {
    return *(u16 *)(arg0 + (arg1 << 1) + 4);
}

extern u8 DreamDraftTeam_GetPitcherCount(void *);
int DreamDraftTeam_CanPickPitcher(void *arg0, u32 arg1) {
    return (DreamDraftTeam_GetPitcherCount(arg0) + 9) != arg1;
}

extern u8 DreamDraftTeam_GetFielderCount(void *);
int DreamDraftTeam_CanPickFielder(void *arg0, u32 arg1) {
    return (DreamDraftTeam_GetFielderCount(arg0) + 1) != arg1;
}

/* Adds the salaries of the players drafted by the team. */
s32 DreamDraftTeam_CalcPayroll(u8 *arg0) {
    u16 *p = (u16 *)arg0;
    u32 sum = 0;
    u32 i = 0;
    for (; i < arg0[0x56]; p++, i++) {
        sum += (u16)Contract_GetSalary(p[2]);
    }
    return sum;
}

void DreamDraftTeam_CountRightBatters(void *arg0) {
    DreamDraftTeam_CountFieldersInGroup(arg0, 0);
}

void DreamDraftTeam_CountLeftBatters(void *arg0) {
    DreamDraftTeam_CountFieldersInGroup(arg0, 1);
}

void DreamDraftTeam_CountSwitchHitters(void *arg0) {
    DreamDraftTeam_CountFieldersInGroup(arg0, 2);
}

void DreamDraftTeam_CountRightPitchers(void *arg0) {
    DreamDraftTeam_CountPitchersInGroup(arg0, 0);
}

void DreamDraftTeam_CountLeftPitchers(void *arg0) {
    DreamDraftTeam_CountPitchersInGroup(arg0, 1);
}

extern u8 DreamDraftTeam_CountPlayersAtPosition(void *, int);
void DreamDraftTeam_CountPitchers(void *arg0) {
    DreamDraftTeam_CountPlayersAtPosition(arg0, 1);
}

void DreamDraftTeam_CountCatchers(void *arg0) {
    DreamDraftTeam_CountPlayersAtPosition(arg0, 2);
}

void DreamDraftTeam_CountFirstBasemen(void *arg0) {
    DreamDraftTeam_CountPlayersAtPosition(arg0, 3);
}

void DreamDraftTeam_CountSecondBasemen(void *arg0) {
    DreamDraftTeam_CountPlayersAtPosition(arg0, 4);
}

void DreamDraftTeam_CountThirdBasemen(void *arg0) {
    DreamDraftTeam_CountPlayersAtPosition(arg0, 5);
}

void DreamDraftTeam_CountShortstops(void *arg0) {
    DreamDraftTeam_CountPlayersAtPosition(arg0, 6);
}

void DreamDraftTeam_CountLeftFielders(void* arg0) {
    DreamDraftTeam_CountPlayersAtPosition(arg0, 7);
}

void DreamDraftTeam_CountCenterFielders(void* arg0) {
    DreamDraftTeam_CountPlayersAtPosition(arg0, 8);
}

void DreamDraftTeam_CountRightFielders(void* arg0) {
    DreamDraftTeam_CountPlayersAtPosition(arg0, 9);
}

extern u8 DreamDraftTeam_CountSecondaryPositionPlayers(void *, int);
void DreamDraftTeam_CountSecondaryPitchers(void *arg0) {
    DreamDraftTeam_CountSecondaryPositionPlayers(arg0, 1);
}

void DreamDraftTeam_CountSecondaryCatchers(void *arg0) {
    DreamDraftTeam_CountSecondaryPositionPlayers(arg0, 2);
}

void DreamDraftTeam_CountSecondaryFirstBasemen(void *arg0) {
    DreamDraftTeam_CountSecondaryPositionPlayers(arg0, 3);
}

void DreamDraftTeam_CountSecondarySecondBasemen(void *arg0) {
    DreamDraftTeam_CountSecondaryPositionPlayers(arg0, 4);
}

void DreamDraftTeam_CountSecondaryThirdBasemen(void *arg0) {
    DreamDraftTeam_CountSecondaryPositionPlayers(arg0, 5);
}

void DreamDraftTeam_CountSecondaryShortstops(void *arg0) {
    DreamDraftTeam_CountSecondaryPositionPlayers(arg0, 6);
}

void DreamDraftTeam_CountSecondaryLeftFielders(void* arg0) {
    DreamDraftTeam_CountSecondaryPositionPlayers(arg0, 7);
}

void DreamDraftTeam_CountSecondaryCenterFielders(void* arg0) {
    DreamDraftTeam_CountSecondaryPositionPlayers(arg0, 8);
}

void DreamDraftTeam_CountSecondaryRightFielders(void* arg0) {
    DreamDraftTeam_CountSecondaryPositionPlayers(arg0, 9);
}

extern u32 Season_GetTeamOfPlayer(u16);
extern u32 PlayerTable_GetAptitude(u16, u32);
/* Counts picked fielders in the requested summary range. */
u8 DreamDraftTeam_CountFieldersInSummaryRange(u8 *arg0, u32 arg1, u32 arg2) {
    u16 *p = (u16 *)arg0;
    u8 count = 0;
    u32 i = 0;
    for (; i < arg0[0x56]; p++, i++) {
        u32 v;
        if ((u8)PlayerTable_GetMainPosition(p[2]) == 1) continue;
        v = Season_GetTeamOfPlayer(p[2]);
        if (v < arg1 || v > arg2) continue;
        count++;
    }
    return count;
}

/* Counts picked pitchers in the requested summary range. */
u8 DreamDraftTeam_CountPitchersInSummaryRange(u8 *arg0, u32 arg1, u32 arg2) {
    u16 *p = (u16 *)arg0;
    u8 count = 0;
    u32 i = 0;
    for (; i < arg0[0x56]; p++, i++) {
        u32 v;
        if ((u8)PlayerTable_GetMainPosition(p[2]) != 1) continue;
        v = Season_GetTeamOfPlayer(p[2]);
        if (v < arg1 || v > arg2) continue;
        count++;
    }
    return count;
}

/* Counts drafted fielders who meet the group filter. */
u8 DreamDraftTeam_CountFieldersInGroup(void *arg0, int arg1) {
    u16 *p = (u16 *)arg0;
    u8 count = 0;
    u32 i = 0;
    for (; i < ((u8 *)arg0)[0x56]; p++, i++) {
        if ((u8)PlayerTable_GetMainPosition(p[2]) != 1 && (u32)arg1 == (u8)PlayerTable_GetBattingSide(p[2])) count++;
    }
    return count;
}

/* Counts drafted pitchers who meet the group filter. */
u8 DreamDraftTeam_CountPitchersInGroup(void *arg0, int arg1) {
    u16 *p = (u16 *)arg0;
    u8 count = 0;
    u32 i = 0;
    for (; i < ((u8 *)arg0)[0x56]; p++, i++) {
        if ((u8)PlayerTable_GetMainPosition(p[2]) == 1 && (u32)arg1 == (u8)PlayerTable_GetThrowingHand(p[2])) count++;
    }
    return count;
}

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

/* Counts drafted players with the chosen main position. */
u8 DreamDraftTeam_CountPlayersAtPosition(void *arg0, int arg1) {
    u16 *p = (u16 *)arg0;
    u8 count = 0;
    u32 i = 0;
    for (; i < ((u8 *)arg0)[0x56]; p++, i++) {
        if ((u32)arg1 == (u8)PlayerTable_GetMainPosition(p[2])) count++;
    }
    return count;
}

/* Counts picked players eligible at the position outside their main position. */
u8 DreamDraftTeam_CountSecondaryPositionPlayers(void *arg0, int arg1) {
    u16 *p = (u16 *)arg0;
    u8 count = 0;
    u32 i = 0;
    for (; i < ((u8 *)arg0)[0x56]; p++, i++) {
        if ((u32)arg1 == (u8)PlayerTable_GetMainPosition(p[2])) continue;
        if ((u8)PlayerTable_GetAptitude(p[2], arg1) < 4) continue;
        count++;
    }
    return count;
}

extern void Screen_AttachNode(void *, void *);
extern void *SeasonTextRollAwardsPanel_Create(void *);
#pragma cplusplus on
struct Unk67A808Cls { virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4(); virtual void vf5(); virtual void vf6(); virtual void vf7(); virtual void vf8(); virtual void vf9(); virtual void vf10(); virtual void vf11(); virtual void vf12(); virtual void vf13(); virtual void vf14(); virtual void vf15(); };
extern "C" void *SeasonTextRollAwardsPanel_New(void *arg0) {
    void *p = Memory_New(0x1B0);
    if (p != 0) {
        p = SeasonTextRollAwardsPanel_Create(p);
    }
    if (p != 0) {
        Screen_AttachNode(p, arg0);
        ((Unk67A808Cls *)p)->vf13();
    }
    return p;
}
#pragma cplusplus reset

extern void DreamDraftTeam_Destroy(void);
extern void Panel_SetSize(void);
extern void Screen_AttachNodeAt(void);
extern void Panel_SetInnerSize(void);
extern void Panel_Draw(void);
extern void Panel_SetInnerWidth(void);
extern void Panel_SetOuterHeight(void);
extern void Panel_SetInnerHeight(void);
extern void Panel_GetInnerPos(void);
extern void Node_DrawEntry(void);
extern void Node_DrawChildren(void);
extern void Pane_TryCast(void);
extern void Pane_GetLocalRect(void);
extern void Pane_Update(void);
extern void Pane_UpdateMatrix(void);
extern void Pane_ClearChanged(void);
extern void Pane_StartClip(void);
extern void Pane_EndClip(void);
extern void Picture_TryCast(void);
extern void Picture_GetLocalRect(void);
extern void Picture_Draw(void);
const u32 lbl_1_rodata_40CC8[10] = {
    0x43960000, 0x42840000, 0x41c80000, 0x41a00000, 0x41200000, 0x41a00000, 28, 0xfffffffe, 0x41400000, 0
};
void *lbl_1_data_15D448[34] = {
    0, 0, (void *)DraftBoard_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect,
    (void *)DraftBoard_BuildPage, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
void *lbl_1_data_15D4D0[24] = {
    0, 0, (void *)DraftHelpBox_Destroy, (void *)Picture_TryCast, (void *)Node_SetVisible, (void *)Panel_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Picture_Draw, (void *)Pane_EndClip, (void *)Picture_GetLocalRect, (void *)Panel_SetSize,
    (void *)DraftHelpBox_ResetWidth, (void *)Panel_SetOuterHeight, (void *)Panel_SetInnerSize, (void *)Panel_SetInnerWidth, (void *)Panel_SetInnerHeight,
    (void *)Panel_GetInnerPos, (void *)DraftHelpBox_Build, 0
};
void *lbl_1_data_15D530[4] = { 0, 0, (void *)DreamDraftTeam_Destroy, 0 };
