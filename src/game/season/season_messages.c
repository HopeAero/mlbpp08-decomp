/* Functions from 0x00646588 to 0x00685400 of ovl_main, found by decomp-toolkit. */
#include "common.h"

int Season_GetUserLeague();

/* SeasonSetupMenu_RefreshSetupCursor's message ids (.data+0x15B7B8); first in .data so they are reached from its base. */
s32 sMsg66A9A4[2] = { 0x40000078, 0x4000007C };
s32 sPos66A9A4[2] = { 0x4000008C, 0x40000090 };
s32 sTitle66A9A4[2] = { 0x400002D0, 0 };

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
struct C680420 { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual int vf14(s32); };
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

extern void *Player_GetTeam(void *);
extern s32 Input_IsAcceptPressed(s32);
extern void ListCursor_SetIndex(void *, s32);
extern void Screen_SetState(void *, int);
extern void SeasonMessage_QueueDraftPicks(void);
extern void *Task_Start(void *, void *, int);
extern void *Memory_New(u32);
#pragma cplusplus on
struct VObj655070 { virtual void vf08(s32, s32); };
#pragma cplusplus reset
#pragma cplusplus on
struct VObj62B6C8 { virtual u8 *vf08(s32, s32); };
#pragma cplusplus reset
extern void fn_1_5E870C(void *);
extern void Draft_GetUserPicks(void *, void *, void *);
extern void fn_1_459228(void *, void *);
/* lbl_1_data_15DF18 is six variables: start scale, end scale and frames of two animations */
f32 lbl_1_data_15DF18_00 = 0.9f;
f32 lbl_1_data_15DF18_04 = 1.0f;
s32 lbl_1_data_15DF18_08 = 30;
f32 lbl_1_data_15DF18_0C = 0.9f;
f32 lbl_1_data_15DF18_10 = 1.0f;
s32 lbl_1_data_15DF18_14 = 30;
extern u32 PlayerTable_GetMainPosition(u16);
extern u32 PlayerTable_GetBattingSide(u16);
extern u32 PlayerTable_GetThrowingHand(u16);
extern s32 Random_GetBelow(s32);
extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);
extern s32 Input_IsCancelPressed(s32);
extern s32 Input_IsHelpPressed(void);
extern void SeasonScreen_OpenHelpOverlay(void *);
extern s32 Input_IsUpPressed(s32);
extern s32 Input_IsDownPressed(s32);
extern void Memory_Delete(void *);
void *ModeMatch_Get(void);
typedef struct { char b[0x20]; } Blk20;
extern void Awards_GetWinner(Blk20 *, int, int);
extern void *Text_GetSeasonText(s32, s32);
s32 Season_GetMonth(void);
s32 Season_GetYearIndex(void);
extern void *Season_GetCalendar(void);
#pragma cplusplus on
class VObj65D {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int);
};
#pragma cplusplus reset

extern void InsertPanel_Update(void *);
#pragma cplusplus on
struct V6813 { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
struct Obj6813 {
    char pad0[0xE0]; V6813 *m0E0; V6813 *m0E4; s32 m0E8; s32 m0EC; u8 m0F0;
    void fn681398();
};
typedef void (Obj6813::*Obj6813Fn)();
#pragma cplusplus reset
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

extern void *SeasonPreviousMonthFinance_Init();
extern void *Season_CountTeams(void);
void* SeasonMessage_GetQueue(void);

#define N_COLOR(n) (*(s32 *)((n) + 0x148))
#define N_PAR(n) (*(u8 **)((n) + 0x14C))
#define N_L(n) (*(u8 **)((n) + 0x150))
#define N_R(n) (*(u8 **)((n) + 0x154))

extern void *Season_GetCalendar(void);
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
extern "C" Blk20 *Postseason_GetMvp(void);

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

#pragma pop

extern u32 SeasonOptions_IsImprovementOn(void);
extern u32 SeasonOptions_AreFreeAgentsOn(void);
extern u32 SeasonOptions_IsDraftOn(void);
extern u32 SeasonOptions_AreTradesOn(void);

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
extern "C" void *Season_GetUserTeam(void);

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

#pragma cplusplus on
extern "C" u32 fn_1_107A00(void *, s32, s32);

#pragma cplusplus reset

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

extern s32 fn_1_697CB4(s32);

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

#pragma dont_inline on
#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus reset

extern s32 SeasonTrophies_GetDivisionTitles(void);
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

extern s32 Roster_CountPlayers(void *);
extern u32 fn_1_107A00(void *, s32, s32);
extern s32 Season_GetToday(void);

#pragma cplusplus reset
#pragma cplusplus on
struct V657890 { f32 a, b, c, d; } __attribute__((aligned(16)));
extern "C" void *Season_GetCalendar(void);
extern "C" void Math_ClearVec4(void *);

#pragma cplusplus reset

#pragma cplusplus on

extern "C" s32 Season_IsPeriodStart(s32, s32, s32);
extern "C" int Season_IsRuleDay();
extern "C" s32 Season_IsInPeriod(void *, s32, s32);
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

extern u32 fn_1_107A00(void *, s32, s32);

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

int Season_GetClubId();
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

extern void *NumberMap_Create(void *);
extern void *NumberMap_Destroy(void *, int);
extern void NumberMap_Insert(void *, void *, void *, void *);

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

#pragma legacy_struct_alignment reset

#pragma legacy_struct_alignment on

#pragma legacy_struct_alignment reset

extern s32 Season_IsInPeriod(void *, s32, s32);

int Season_IsRuleDay();

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#define FN676860_ARG2 s32

#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus on
extern "C" s32 Season_GetYearIndex(void);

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

#pragma cplusplus on
struct Unk680A74Cls { virtual void vf2(s32, s32); virtual void vf0(s32, s32); };
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

void Finance_AddIncome(s32, s32);

#pragma push
#pragma dont_inline on

#pragma pop

void *Season_GetCalendar(void);
s32 Season_IsPeriodStart(s32, s32, s32);
s32 Season_GetYearIndex(void);
void Season_QueueFreeAgentRumors(void);

#pragma dont_inline on

#pragma dont_inline reset

#pragma push
#pragma opt_optimizecontrolflow off

#pragma pop

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

extern void *FinanceDisplayHolder_Access(void *);
void SeasonPreviousMonthFinance_SetProfitColor(void *, int);
extern s32 Finance_CalcMonthProfit(s32);

#pragma dont_inline on

extern void *Season_GetCalendar(void);
extern void Season_IsEventDay(void *arg0, s32 arg1, s32 arg2);

typedef struct EventMessage {
    s32 event;
    s32 message;
} EventMessage;
typedef struct EventMessageTable {
    EventMessage entries[10];
} EventMessageTable;
#pragma cplusplus on
#pragma dont_inline on
s32 Team_GetLeague(...);
struct Q67F580 { virtual u8 *vf08(s32, s32); };
struct Pairs67F580 { struct { s32 a, b; } e[4]; };
struct Tri67F580 { struct { s32 a, b, c; } e[10]; };
extern "C" {
void Team_GetDivision(void *);
s32 Season_GetEventDate(void *, s32);
s32 Season_GetInterleagueDay(void);
s32 Postseason_GetTeamWinsNow(void *, s32);
s32 Season_IsOffsetDay(void *, s32, s32);
u8 *AllStar_GetVoteCandidate(void *, s32, s32);
s32 AllStar_GetHostLeague(s32);
s32 SeasonTrophies_GetWildCards(void);
}
#define MSG(n) ((Q67F580 *)SeasonMessage_GetQueue())->vf08(n, 0)
#define F68(a, b) ((s32 (*)(void *, s32, s32))Season_IsEventDay)(Season_GetCalendar(), a, b)
#define FB0(a, b) ((s32 (*)(void *, s32, s32))Season_IsRuleDay)(Season_GetCalendar(), a, b)
extern const s32 first40F78[16] = { 9, 0x19, 0x14, 6, 3, 0x11, 0x10, 4, 0x1c, 0xb, 0xc, 0x1e, 0xe, 0x16, 0x13, 1 };
const s32 msgs67F580[13] = { 0xffff, 0x77, 0x79, 0x7a, 0x7b, 0x7c, 0x7f, 0x80, 0x81, 0x84, 0x85, 0x86, 0x87 };
const Pairs67F580 pairs67F580 = { { { 8, 0x20 }, { 0xa, 0x21 }, { 9, 0x22 }, { 0xb, 0x23 } } };
const Tri67F580 lbl_1_rodata_41010 = { { { 1, 1, 0x27 }, { 2, 2, 0x27 }, { 3, 3, 0x27 }, { 4, 4, 0x27 }, { 5, 5, 0x27 }, { 6, 1, 0x28 }, { 7, 2, 0x28 }, { 8, 3, 0x28 }, { 9, 4, 0x28 }, { 0xa, 5, 0x28 } } };
extern "C" void SeasonMessage_QueueMonthlyNotices(void);
extern "C" void SeasonMessages_QueueFinanceSummary(void);
extern "C" void SeasonMessages_QueueRosterCalendarNews(void);
extern "C" void SeasonMessages_QueueRivalSeriesNews(void);
extern "C" void fn_1_680088(void);
extern "C" void Season_QueueStadiumMessage(void);
/* Chooses the messages the user gets today: tutorials, All-Star votes, playoffs, draft and market. */
extern "C" void Season_QueueDayMessages(void) {
    s32 num;
    void *team;
    void *data;
    num = Season_GetToday();
    team = Season_GetUserTeam();
    data = ((void *(*)(void))Team_GetLeague)();
    Team_GetDivision(team);
    SeasonMessage_QueueMonthlyNotices();
    SeasonMessages_QueueFinanceSummary();
    SeasonMessages_QueueRosterCalendarNews();
    if (Season_GetYearIndex() == 0) {
        s32 i = num - Season_GetEventDate(Season_GetCalendar(), 0x25);
        if (i >= 0 && (u32)i < 13) {
            s32 msg = msgs67F580[i];
            if (msg != 0xffff) {
                s32 ok = 1;
                if (!SeasonOptions_AreTradesOn() && msg == 0x79) ok = 0;
                if (!SeasonOptions_IsImprovementOn() && (u32)(msg - 0x7a) <= 2) ok = 0;
                if (ok) MSG(msg);
            }
        }
        s32 next = num + 1;
        if (Season_IsInPeriod(Season_GetCalendar(), 0, next) && next == Season_GetInterleagueDay()) MSG(0x99);
        SeasonMessages_QueueRivalSeriesNews();
    }
    if (Season_GetYearIndex() == 1 && F68(0x1f, num) && SeasonOptions_IsImprovementOn()) MSG(0x7d);
    Pairs67F580 pairs = pairs67F580;
    for (s32 i = 0; i < 4; i++) {
        if (FB0(pairs.e[i].a, num)) MSG(pairs.e[i].b);
    }
    Tri67F580 tri = lbl_1_rodata_41010;
    for (s32 i = 0; i < 10; i++) {
        if (Season_IsOffsetDay(Season_GetCalendar(), tri.e[i].a, num)) {
            u8 *p = MSG(tri.e[i].c);
            *(s32 *)(p + 0x18) = tri.e[i].b;
        }
    }
    if (Season_IsOffsetDay(Season_GetCalendar(), 0xc, num)) {
        s32 count = 0;
        for (s32 j = 0; j < 8; j++) {
            if (j == 7) continue;
            for (s32 k = 0; k < 3; k++) {
                if (j != 5 && k >= 1) continue;
                u8 *p = AllStar_GetVoteCandidate(data, j, k + 1);
                if (!p) break;
                if (*(u16 *)(p + 0x1c) == 0) break;
                if (*(s32 *)(p + 0x18) != (s32)team) continue;
                count++;
            }
        }
        s32 max = 8;
        if (AllStar_GetHostLeague(Season_GetYearIndex()) == 0 && Season_GetUserLeague() == 0) max = 9;
        if (count == 0) {
            MSG(0x29);
        } else if (count == max) {
            MSG(0x2b);
        } else {
            u8 *p = MSG(0x2a);
            *(s32 *)(p + 0x18) = count;
        }
    }
    if (F68(0, num + 1)) {
        data = (void *)SeasonTrophies_GetWildCards();
        s32 n = (s32)data + SeasonTrophies_GetDivisionTitles();
        if (n == 0) {
            MSG(0x8a);
        } else if (n == 1) {
            MSG(0x88);
        } else {
            MSG(0x89);
        }
    }
    if (F68(0, num)) {
        s32 found = 0;
        for (u32 i = 0; i <= 3; i++) {
            if (Postseason_GetTeamWinsNow(team, i) >= 0) {
                found = 1;
                break;
            }
        }
        if (found) MSG(0x64);
    }
    if (F68(5, num)) {
        s32 found = 0;
        for (s32 i = 4; i <= 5; i++) {
            if (Postseason_GetTeamWinsNow(team, i) >= 0) {
                found = 1;
                break;
            }
        }
        if (found) MSG(0x69);
    }
    if (F68(0xc, num) && Postseason_GetTeamWinsNow(team, 6) >= 0) MSG(0x6e);
    if (Season_GetYearIndex() == 0 && FB0(1, num + 1)) MSG(0x8b);
    if (FB0(1, num)) MSG(0x58);
    if (F68(0x1c, num) && SeasonOptions_AreFreeAgentsOn() && Season_GetYearIndex() < 9) {
        if (Season_GetYearIndex() == 0) MSG(0x8c);
        MSG(0x98);
    }
    if (FB0(0, num) && SeasonOptions_IsDraftOn()) {
        if (Season_GetYearIndex() == 0) {
            MSG(0x53);
        } else {
            MSG(0x54);
        }
    }
    if (((s32 (*)(void *, s32, s32))Season_IsPeriodStart)(Season_GetCalendar(), 0xc, num) && Season_GetYearIndex() == 0) MSG(0x83);
    if (F68(0x2d, num) && Season_GetYearIndex() < 9 && SeasonOptions_AreFreeAgentsOn()) fn_1_680088();
    Season_QueueStadiumMessage();
}
#pragma dont_inline reset
#pragma cplusplus reset

void SeasonAwardsMenu_CopyAwardDisplayRecord(void *, void *);
int LeaderBoard_CountTeamPlaces(int, int);

extern const EventMessageTable lbl_1_rodata_41088;

#pragma cplusplus on
extern "C" s32 Season_IsStartOfMonth(void *game, s32 event, s32 mgr);
extern "C" s32 SpringCamp_GetLeague(void *team);
extern "C" s32 Team_GetDivisionPlace(void *team);
extern "C" s32 Team_IsLastInDivision(void *team);
#pragma function_align 4

/* Queues month-opening messages, with branches for spring camp and division placement. */
extern "C" void SeasonMessage_QueueMonthlyNotices(void) {
    s32 mgr = Season_GetToday();
    void *team = Season_GetUserTeam();
    EventMessageTable table = lbl_1_rodata_41088;
    s32 i;

    for (i = 0; i < 10; i++) {
        if (Season_IsStartOfMonth(Season_GetCalendar(), table.entries[i].event, mgr) != 0) {
            ((VObj655070 *)SeasonMessage_GetQueue())->vf08(table.entries[i].message, 0);
        }
    }
    if (Season_IsStartOfMonth(Season_GetCalendar(), 3, mgr) != 0) {
        if (SpringCamp_GetLeague(team) == 1) {
            ((VObj655070 *)SeasonMessage_GetQueue())->vf08(0x41, 0);
        } else {
            ((VObj655070 *)SeasonMessage_GetQueue())->vf08(0x42, 0);
        }
    }
    if (Season_IsStartOfMonth(Season_GetCalendar(), 5, mgr) != 0) {
        if (Team_GetDivisionPlace(team) <= 2) {
            ((VObj655070 *)SeasonMessage_GetQueue())->vf08(0x35, 0);
        } else if (Team_IsLastInDivision(team) != 0) {
            ((VObj655070 *)SeasonMessage_GetQueue())->vf08(0x37, 0);
        } else {
            ((VObj655070 *)SeasonMessage_GetQueue())->vf08(0x36, 0);
        }
    }
}
#pragma function_align reset
#pragma cplusplus reset
#pragma dont_inline off
#pragma auto_inline on
#pragma cplusplus on
struct C67FE68 { virtual void v08(int, int); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual int v24(); };
static inline void c08_67FE68(void *o, int a, int b) { ((C67FE68 *)o)->v08(a, b); }
static inline int c24_67FE68(void *o) { return ((C67FE68 *)o)->v24(); }
#pragma cplusplus reset
extern const s32 lbl_1_rodata_410D8[30] ;
int Season_IsRegularSeason(void *);
s32 Season_PickStadium();
void Schedule_FindScheduledRival(s32, void *, s32 *, s32 *);
void *Season_GetUserTeam(void);
/* Now and then, on a regular season day, adds a message; away from home, one about the stadium visited. */
void Season_QueueStadiumMessage(void) {
    s32 r;
    s32 a;
    s32 b;

    if (((s32 (*)(void *))Season_IsRegularSeason)(Season_GetCalendar())) {
        if (c24_67FE68((void *)SeasonMessage_GetQueue()) == 0) {
            r = ((s32 (*)(void *))Season_GetMonth)(Season_GetCalendar());
            if (Season_GetYearIndex() == 0) {
                if (r >= 3 && r <= 4) {
                    return;
                }
            }
            if (fn_1_697CB4(0xC1) == 0) {
                c08_67FE68((void *)SeasonMessage_GetQueue(), 0xC1, 0);
            } else if (fn_1_697CB4(0xC2) == 0) {
                c08_67FE68((void *)SeasonMessage_GetQueue(), 0xC2, 0);
            } else if (fn_1_697CB4(0xC0) == 0) {
                c08_67FE68((void *)SeasonMessage_GetQueue(), 0xC0, 0);
            } else {
                s32 v = Season_GetToday();
                void *q = (void *)Season_GetUserTeam();
                a = 0x2C;
                b = 2;
                Schedule_FindScheduledRival(v, q, &a, &b);
                if (b == 1) {
                    u32 n = Season_PickStadium(a) - 1;
                    if (n <= 0x1D) {
                        s32 id = lbl_1_rodata_410D8[n];
                        if (fn_1_697CB4(id) == 0) {
                            u32 count = 0;
                            u32 need = (Season_GetYearIndex() + 1) * 3;
                            u32 i;
                            for (i = 0; i < 30; i++) {
                                if (fn_1_697CB4(lbl_1_rodata_410D8[i])) {
                                    ++count;
                                }
                                if (count >= need) {
                                        return;
                                    }
                            }
                            c08_67FE68((void *)SeasonMessage_GetQueue(), id, 0);
                        }
                    }
                }
            }
        }
    }
}
#pragma auto_inline reset
#pragma dont_inline reset

void fn_1_68003C(void) {
    s32 temp_r31 = Season_GetToday();

    Season_IsEventDay(Season_GetCalendar(), 0x1C, temp_r31);
    Season_IsEventDay(Season_GetCalendar(), 0x18, temp_r31);
}

void fn_1_680088(void) {
    if (!SeasonOptions_AreFreeAgentsOn()) {
        return;
    }
}

#pragma cplusplus on
extern "C" void SeasonMessage_QueueDraftPicks(void) {
    u8 *obj;
    s32 sel;
    u16 pos[2];
    u8 buf[4];

    if (SeasonOptions_IsDraftOn() == 0) {
        return;
    }
    sel = 0;
    fn_1_5E870C(buf);
    Draft_GetUserPicks(buf, pos, &sel);
    obj = 0;
    switch (sel) {
    case 0:
        obj = ((VObj62B6C8 *)SeasonMessage_GetQueue())->vf08(0x57, 0);
        *(u16 *)(obj + 4) = pos[0];
        *(u16 *)(obj + 6) = pos[1];
        break;
    case 1:
        obj = ((VObj62B6C8 *)SeasonMessage_GetQueue())->vf08(0x56, 0);
        *(u16 *)(obj + 4) = pos[0];
        *(u16 *)(obj + 6) = pos[1];
        break;
    case 2:
        obj = ((VObj62B6C8 *)SeasonMessage_GetQueue())->vf08(0x55, 0);
        *(u16 *)(obj + 4) = pos[0];
        *(u16 *)(obj + 6) = pos[1];
        break;
    }
    if (obj != 0) {
        fn_1_459228(obj + 0x2B8, buf);
    }
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" s32 TeamRecord_GetWins(void *);
extern "C" s32 TeamRecord_GetLosses(void *);
extern "C" s32 Schedule_GetDayWinner(s32, void *);
extern "C" void SeasonMessage_QueueWinLossMilestone(void) {
    s32 n;
    void *obj;
    s32 a;
    s32 b;
    s32 c;
    s32 r30;
    s32 r31;
    s32 x;
    if (Season_IsRegularSeason(Season_GetCalendar()) == 0) return;
    n = Season_GetToday() - 1;
    obj = Season_GetUserTeam();
    if (n < 1) return;
    a = 0x2C;
    b = 2;
    Schedule_FindScheduledRival(n, obj, &a, &b);
    if (a == 0x2C) return;
    r30 = TeamRecord_GetWins(obj);
    r31 = Schedule_GetDayWinner(n, obj);
    if (r31 == 2) return;
    a = 0x2C;
    c = 2;
    Schedule_FindScheduledRival(n, obj, &a, &c);
    if (c == 2) return;
    if (r31 == c && r30 == 0x52) {
        ((VObj62B6C8 *)SeasonMessage_GetQueue())->vf08(0xB, 0);
    }
    x = TeamRecord_GetLosses(obj);
    if (r31 != c && x == 0x52) {
        ((VObj62B6C8 *)SeasonMessage_GetQueue())->vf08(0xC, 0);
    }
}

extern int Season_IsRegularSeason(void *);
extern s32 TeamRecord_GetWinStreak(void *);
extern s32 TeamRecord_GetLossStreak(void *);
extern void Schedule_FindScheduledRival(s32, void *, s32 *, s32 *);
#pragma cplusplus on
/* Queues regular-season notices for five- or ten-game winning and losing streaks. */
extern "C" void SeasonMessage_QueueStreakNotice(void) {
    void *team;
    s32 n;
    s32 v;
    s32 a;
    s32 b;
    if (Season_IsRegularSeason(Season_GetCalendar()) == 0) {
        return;
    }
    team = Season_GetUserTeam();
    n = TeamRecord_GetWinStreak(team);
    if (n < 2) {
        v = TeamRecord_GetLossStreak(team);
        n = v - v * 2;
    }
    v = Season_GetToday() - 1;
    if (v < 1) {
        return;
    }
    a = 0x2C;
    b = 2;
    Schedule_FindScheduledRival(v, team, &a, &b);
    if (a == 0x2C) {
        return;
    }
    switch (n) {
    case -10:
        ((VObj655070 *)SeasonMessage_GetQueue())->vf08(10, 0);
        break;
    case -5:
        ((VObj655070 *)SeasonMessage_GetQueue())->vf08(9, 0);
        break;
    case 5:
        ((VObj655070 *)SeasonMessage_GetQueue())->vf08(7, 0);
        break;
    case 10:
        ((VObj655070 *)SeasonMessage_GetQueue())->vf08(8, 0);
        break;
    }
}

#pragma cplusplus off
/* Checks for the opening of the scheduled interleague matchup against a given club. */
s32 SeasonMessages_IsSpecialSeriesOpening(void *arg0, s32 arg1) {
    s32 mgr;
    void *team;
    s32 id;
    s32 other;
    void *obj;

    if (!Season_IsRegularSeason(Season_GetCalendar())) {
        return 0;
    }
    mgr = Season_GetToday();
    team = Season_GetUserTeam();
    id = 0x2C;
    Schedule_FindScheduledRival(mgr, team, &id, &other);
    obj = ModeMatch_Get();
#pragma cplusplus on
    if (!((C680420 *)obj)->vf14(id)) {
        return 0;
    }
#pragma cplusplus reset
    if (arg1 == Season_GetClubId(id)) {
        u8 a = HeadToHead_GetWins(team, id);
        u8 b = HeadToHead_GetLosses(team, id);
        if (a == 0 && b == 0 && ((s32 (*)(s32))Team_GetLeague)((s32)team) != ((s32 (*)(s32))Team_GetLeague)((s32)id)) {
            return 1;
        }
    }
    return 0;
}
#pragma cplusplus on
#pragma cplusplus off
extern const s32 lbl_1_rodata_40F78[][2];
extern const s32 lbl_1_rodata_41150[];
#pragma function_align 4
/* Queues news for a scheduled rivalry matchup. */
void SeasonMessages_QueueRivalSeriesNews(void) {
    void *team;
    s32 id;
    void *obj;
    u32 i;
    s32 j;

    if (Season_IsRegularSeason(Season_GetCalendar()) != 0) {
        team = Season_GetUserTeam();
        id = Season_GetClubId(team);
        obj = ModeMatch_Get();
#pragma cplusplus on
        if (!((C680420 *)obj)->vf14((s32)team)) {
            return;
        }
#pragma cplusplus reset
        for (i = 0; i < 8; i++) {
            for (j = 0; j < 2; j++) {
                if (id == lbl_1_rodata_40F78[i][j]) {
                    if (SeasonMessages_IsSpecialSeriesOpening((void *)i, lbl_1_rodata_40F78[i][!j]) != 0) {
#pragma cplusplus on
                        ((VObj655070 *)SeasonMessage_GetQueue())->vf08(lbl_1_rodata_41150[i], 0);
#pragma cplusplus reset
                    }
                    return;
                }
            }
        }
    }
}
#pragma cplusplus on
#pragma cplusplus off
#pragma cplusplus on
#pragma cplusplus off
extern void *LeaderBoard_New(void);
extern void LeaderBoard_Fill(int, int);
extern int LeaderBoard_CountTeamPlaces(int, int);
extern int LeaderBoard_CountPlayers(int, int, int);
extern void LeaderBoard_ListTeamPlayers(int, int, void *);
extern void LeaderBoard_Free(void);
extern void NumberMap_Clear(void *);
extern void NumberMap_End(void *, void *);
extern void NumberMap_Find(void *, void *, void *);
extern int NumberMap_AreDifferent(void *, void *);
extern int NumberMap_AreSame(void *, void *);
extern void SeasonAwardsMenu_CopyAwardDisplayRecord(void *, void *);
#pragma use_lmw_stmw on
#pragma cplusplus on
/* Queues news about the user club’s places among the statistical leaders. */
extern "C" void SeasonMessages_QueueTeamLeadersNews(void) {
    int id;
    int team;
    int base;
    u8 set[16];
    int count;
    int i;
    int total;

    LeaderBoard_New();
    LeaderBoard_Fill(1, 0);
    id = (int)Season_GetUserTeam();
    team = Season_GetUserLeague();
    LeaderBoard_CountTeamPlaces(team, id);
    base = LeaderBoard_CountPlayers(team, id, 0);
    NumberMap_Create(set);
    NumberMap_Clear(set);
    LeaderBoard_ListTeamPlayers(team, id, set);
    count = 0;
    for (i = 0; i <= 24; i++) {
        Blk20 player;
        Awards_GetWinner(&player, i, team);
        if (*(int *)(player.b + 0x18) == id) {
            int found;
            int end;
            NumberMap_End(&end, set);
            NumberMap_Find(&found, set, player.b + 0x1E);
            if (!NumberMap_AreDifferent(&found, &end)) {
                int out;
                count++;
                NumberMap_Insert(&out, set, player.b + 0x1E, player.b + 0x1E);
            }
        }
    }
    {
        Blk20 player;
        SeasonAwardsMenu_CopyAwardDisplayRecord(&player, Postseason_GetMvp());
        if (*(int *)(player.b + 0x18) == id) {
            int found;
            int end;
            NumberMap_End(&end, set);
            NumberMap_Find(&found, set, player.b + 0x1E);
            if (NumberMap_AreSame(&found, &end)) {
                int out;
                count++;
                NumberMap_Insert(&out, set, player.b + 0x1E, player.b + 0x1E);
            }
        }
    }
    total = base + count;
    if (total == 0) {
        ((VObj62B6C8 *)SeasonMessage_GetQueue())->vf08(0x25, 0);
    } else {
        *(int *)(((VObj62B6C8 *)SeasonMessage_GetQueue())->vf08(0x24, 0) + 0x18) = total;
    }
    LeaderBoard_Free();
    NumberMap_Destroy(set, -1);
}
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma function_align reset
#pragma cplusplus on
extern "C" int Finance_CalcYearProfit(int idx);
extern "C" s32 Finance_CalcMonthProfit(s32);
extern "C" s32 Season_IsStartOfMonth(void *game, s32 n, s32 team);
/* Queues the monthly or yearly budget news at the calendar checkpoint. */
extern "C" void SeasonMessages_QueueFinanceSummary(void) {
    s32 team = Season_GetToday();
    s32 n;
    s32 game;

    Season_GetCalendar();
    n = Season_GetMonth();
    game = Season_GetYearIndex();

    if (Season_IsStartOfMonth(Season_GetCalendar(), n, team) != 0) {
        if (Season_GetYearIndex() != 0 || n != 4) {
            s32 prev = game - 1;
            s32 rest;

            if (prev < 0) {
                prev = 0;
            }
            rest = n - 1;
            if (rest < 1) {
                rest = 1;
            }
            if (n == 1) {
                s32 r = Finance_CalcYearProfit(prev);

                if (r < 0) {
                    ((VObj655070 *)SeasonMessage_GetQueue())->vf08(0x31, 0);
                } else if (r > 0) {
                    ((VObj655070 *)SeasonMessage_GetQueue())->vf08(0x30, 0);
                } else {
                    ((VObj655070 *)SeasonMessage_GetQueue())->vf08(0x32, 0);
                }
            } else {
                s32 r = Finance_CalcMonthProfit(rest);

                if (r < 0) {
                    ((VObj655070 *)SeasonMessage_GetQueue())->vf08(0x2E, 0);
                } else if (r > 0) {
                    ((VObj655070 *)SeasonMessage_GetQueue())->vf08(0x2D, 0);
                } else {
                    ((VObj655070 *)SeasonMessage_GetQueue())->vf08(0x2F, 0);
                }
            }
        }
    }
}
#pragma cplusplus reset

#pragma cplusplus reset

extern "C" void *MonthlyAward_GetPlayer(void *, s32, s32);
extern "C" void *MonthlyAward_GetRookie(void *, s32);
extern "C" void *MonthlyAward_GetReliever(void *);
#pragma cplusplus on
/* Announces monthly award winners and pays bonuses for the user's winners. */
extern "C" void SeasonMessages_QueueMonthlyAwards(void *arg0) {
    s32 team = (s32)Season_GetUserTeam();
    s32 t = Season_GetUserLeague();
    u8 *a = (u8 *)MonthlyAward_GetPlayer(arg0, 1, t);
    u8 *b = (u8 *)MonthlyAward_GetPlayer(arg0, 0, t);
    u8 *c = (u8 *)MonthlyAward_GetRookie(arg0, t);
    u8 *d = (u8 *)MonthlyAward_GetReliever(arg0);
    s32 count = 0;
    if (*(s32 *)(a + 0x18) == team) {
        count++;
    }
    if (*(s32 *)(b + 0x18) == team) {
        count++;
    }
    if (*(s32 *)(c + 0x18) == team) {
        count++;
    }
    if (*(s32 *)(d + 0x18) == team) {
        count++;
    }
    if (count == 0) {
        ((VObj655070 *)SeasonMessage_GetQueue())->vf08(0x1E, 0);
    } else {
        ((VObj655070 *)SeasonMessage_GetQueue())->vf08(0x1F, 0);
        Finance_AddIncome(1, count * 0xFA);
    }
}
#pragma cplusplus reset

#pragma cplusplus reset
extern void *WeeklyAward_GetToday(s32, s32);
extern int Season_GetUserLeague();
#pragma cplusplus on
/* Announces weekly awards and pays bonuses for the user’s winners. */
extern "C" void SeasonMessages_QueueWeeklyAwards(void) {
    s32 a = (s32)Season_GetUserTeam();
    s32 b = Season_GetUserLeague();
    s32 count = 0;
    s32 i = 0;
    do {
        u8 *p = (u8 *)WeeklyAward_GetToday(i, b);
        if (p != 0 && *(s32 *)(p + 0x18) == a) {
            count++;
        }
        i++;
    } while (i < 2);
    if (count == 0) {
        ((Unk680A74Cls *)SeasonMessage_GetQueue())->vf2(0x1C, 0);
    } else {
        ((Unk680A74Cls *)SeasonMessage_GetQueue())->vf2(0x1D, 0);
        Finance_AddIncome(1, count * 100);
    }
}
extern "C" void PlayerRanking_Create(void *);
extern "C" void PlayerScoreList_Create(void *);
extern "C" void PlayerScoreList_Destroy(void *, s32);
extern "C" void PlayerScoreList_Add(void *, void *);
extern "C" s32 PlayerScoreList_IsEmpty(void *);
extern "C" void PlayerRanking_Destroy(void *, s32);
extern "C" void PlayerRanking_SetPlayers(void *, void *);
extern "C" void PlayerList_SortByKey(void *, s32, s32);
extern "C" s32 PlayerRanking_GetPlayer(void *, s32);
extern "C" s32 PlayerRanking_GetCount(void *);
extern "C" void PlayerScoreEntry_Init(void *, u16, s32);
extern "C" s32 Contract_WillBeFreeAgent(u16, s32);
/* Adds news about up to three of the best players who may change team this winter. */
extern "C" void Season_QueueFreeAgentRumors(void) {
    u8 a[0x1AE0];
    u8 b[0x520];
    u8 c[0x18];
    s32 t;
    s32 n;
    s32 cnt;
    s32 j;
    s32 k;
    PlayerRanking_Create(a);
    PlayerScoreList_Create(b);
    n = (s32)Season_CountTeams();
    for (t = 0; t < n; t++) {
        s32 m = Roster_CountPlayers((void *)t);
        s32 i;
        for (i = 0; i < m; i++) {
            u32 id = fn_1_107A00((void *)t, i, 0x2C);
            if (Contract_WillBeFreeAgent(id, 0) != 0) {
                PlayerScoreEntry_Init(c, id, 0);
                PlayerScoreList_Add(b, c);
            }
        }
    }
    if (PlayerScoreList_IsEmpty(b) != 0) {
        PlayerScoreList_Destroy(b, -1);
        PlayerRanking_Destroy(a, -1);
        return;
    }
    PlayerRanking_SetPlayers(a, b);
    PlayerList_SortByKey(a, 0x18, 0);
    cnt = PlayerRanking_GetCount(a);
    k = 0;
    for (j = 0; j < cnt; j++) {
        if ((u32)Random_GetBelow(0x64) < 0x50) {
            s32 v = PlayerRanking_GetPlayer(a, j);
            u8 *o = ((VObj62B6C8 *)SeasonMessage_GetQueue())->vf08(0x97, 0);
            *(u16 *)(o + 4) = v;
            *(void **)(o + 0x10) = Player_GetTeam((void *)(u16)v);
            if (++k >= 3) break;
        }
    }
    PlayerScoreList_Destroy(b, -1);
    PlayerRanking_Destroy(a, -1);
}

#pragma cplusplus off
/* Queues roster notices when the calendar reaches the relevant dates. */
void SeasonMessages_QueueRosterCalendarNews(void) {
    s32 team = Season_GetToday();
    s32 n = Season_GetPreviousDay(Season_GetCalendar(), team);

    if (((int (*)(void *, int, s32))Season_IsEventDay)(Season_GetCalendar(), 0x3A, team) != 0) {
        if (Season_GetYearIndex() == 0) {
#pragma cplusplus on
            ((VObj655070 *)SeasonMessage_GetQueue())->vf08(0x5D, 0);
#pragma cplusplus reset
        } else {
#pragma cplusplus on
            ((VObj655070 *)SeasonMessage_GetQueue())->vf08(0x5E, 0);
#pragma cplusplus reset
        }
    } else if (Season_IsStopDay(Season_GetCalendar(), 0x13, n) != 0 && Season_GetYearIndex() > 0) {
#pragma cplusplus on
        ((VObj655070 *)SeasonMessage_GetQueue())->vf08(0x5F, 0);
#pragma cplusplus reset
    } else if (((int (*)(void *, int, s32))Season_IsEventDay)(Season_GetCalendar(), 0x15, team) != 0) {
#pragma cplusplus on
        ((VObj655070 *)SeasonMessage_GetQueue())->vf08(0x60, 0);
#pragma cplusplus reset
    } else if (((int (*)(void *, int, s32))Season_IsEventDay)(Season_GetCalendar(), 0x20, team) != 0) {
#pragma cplusplus on
        ((VObj655070 *)SeasonMessage_GetQueue())->vf08(0x61, 0);
#pragma cplusplus reset
    }
}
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
extern void *lbl_1_data_15DEB0[];
/* Initializes the previous-year finance panel. */
void* SeasonPreviousYearFinance_Init(void* arg0) {
    void* result = arg0;
    SeasonPreviousMonthFinance_Init(result);
    M2C_FIELD(result, void**, 0) = ((u8 *)lbl_1_data_15DEB0);
    return result;
}

/* Destroys the previous-year finance panel. */
void* SeasonPreviousYearFinance_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { SeasonPreviousMonthFinance_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

extern void *SeasonPreviousYearFinance_Init();
extern void SeasonPreviousMonthFinance_Build(void *);
extern void FinanceDisplay_FillYearlyLedger(void *, int);
extern int Finance_CalcYearProfit(int);
/* Allocates and attaches the previous-year finance panel. */
void *SeasonPreviousYearFinance_Create(void *arg0, int arg1, int arg2) {
    void *p = Memory_New(0x1AC);
    if (p != 0) {
        p = SeasonPreviousYearFinance_Init(p, arg1, arg2);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    return p;
}

void SeasonPreviousYearFinance_Build(void *arg0) {
    SeasonPreviousMonthFinance_Build(arg0);
}

/* Fills both ledger panes and the displayed total for the previous season. */
void SeasonPreviousYearFinance_FillLedger(u8 *arg0) {
    u8 *p;
    int idx;
    int i;
    int v;
    idx = Season_GetYearIndex() - 1;
    if (idx < 0) {
        idx = 0;
    }
    p = arg0 + 0x19C;
    for (i = 0; i < 2; i++) {
        FinanceDisplay_FillYearlyLedger(FinanceDisplayHolder_Access(p), idx);
        p += 4;
    }
    v = Finance_CalcYearProfit(idx);
    NumberText_SetValue(NumberTextHolder_Access(arg0 + 0x1A8), v, 1, 0);
    SeasonPreviousMonthFinance_SetProfitColor(arg0, v);
}

void SeasonPreviousYearFinance_RequestFiles(void *arg0) {
    SeasonPreviousMonthFinance_RequestFiles(arg0);
}

extern void fn_1_457928(void);
extern void UpdateTask_End_4B1C(void);
extern void InsertPanel_StepNone(void);
extern void InsertPanel_StepDone(void);
extern void InsertPanel_FreeFiles(void);
extern void InsertPanel_IsStepDone(void);
extern void fn_1_5E2AC4(void);
extern void TalkPanel_StepEnter(void);
extern void TalkPanel_UpdateOpen(void);
extern void TalkPanel_StepLeave(void);
extern void TalkPanel_StartEnter(void);
extern void TalkPanel_StartLeave(void);
extern void TalkPanel_TurnPage(void);
extern void TalkPanel_HasMorePages(void);
extern void TalkPanel_NeedsAccept(void);
extern void EventPanel_LoadFiles(void);
extern void UpdateTask_TryCast(void);
extern void UpdateTask_OnMessage(void);
const EventMessageTable lbl_1_rodata_41088 = {
    { { 1, 63 }, { 2, 64 }, { 4, 52 }, { 6, 56 }, { 7, 57 }, { 8, 58 }, { 9, 59 }, { 10, 60 }, { 11, 61 }, { 12, 62 } }
};
const s32 lbl_1_rodata_410D8[30] = {
    162, 163, 164, 165, 166, 167, 168, 169, 170, 171, 172, 173, 174, 175, 176, 177, 178, 179, 180, 181, 182, 183,
    184, 185, 186, 187, 188, 189, 190, 191
};
const s32 lbl_1_rodata_41150[12] = { 160, 154, 155, 156, 157, 158, 159, 161, 10, 4, 10, 0 };
void *lbl_1_data_15DEB0[26] = {
    0, 0, (void *)SeasonPreviousYearFinance_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)InsertPanel_Update,
    (void *)UpdateTask_End_4B1C, (void *)SeasonPreviousYearFinance_Build, (void *)InsertPanel_IsStepDone, (void *)TalkPanel_HasMorePages, (void *)TalkPanel_StartEnter,
    (void *)TalkPanel_StartLeave, (void *)TalkPanel_TurnPage, (void *)SeasonPreviousYearFinance_RequestFiles, (void *)InsertPanel_FreeFiles, (void *)fn_1_5E2AC4,
    (void *)TalkPanel_NeedsAccept, (void *)fn_1_457928, (void *)InsertPanel_StepNone, (void *)TalkPanel_StepEnter, (void *)TalkPanel_UpdateOpen,
    (void *)InsertPanel_StepDone, (void *)TalkPanel_StepLeave, (void *)EventPanel_LoadFiles, (void *)SeasonPreviousYearFinance_FillLedger, 0
};
