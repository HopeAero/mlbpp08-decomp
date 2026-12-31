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

typedef struct Obj685244 {
    void *vtbl;
    u16 arr[27];
    u16 unk3A;
    u16 unk3C;
    u8 unk3E;
} Obj685244;
extern s32 lbl_1_bss_22958[29];
extern void *lbl_1_data_15E0B4[];
extern s32 Input_IsAcceptPressed(s32);
extern void ListCursor_SetIndex(void *, s32);
extern void Screen_SetState(void *, int);
/* lbl_1_data_15DF18 is six variables: start scale, end scale and frames of two animations */
extern f32 lbl_1_data_15DF18_00;
extern u32 PlayerTable_GetMainPosition(u16);
extern u32 PlayerTable_GetBattingSide(u16);
extern u32 PlayerTable_GetThrowingHand(u16);
extern s32 Random_GetBelow(s32);
extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);
extern s32 *ExpansionGradeList_GetAt(void *, u32);
extern s32 Input_IsCancelPressed(s32);
extern s32 Input_IsHelpPressed(void);
extern void SeasonScreen_OpenHelpOverlay(void *);
extern s32 Input_IsUpPressed(s32);
extern s32 Input_IsDownPressed(s32);
extern void Memory_Delete(void *);
#pragma cplusplus on
struct VObj676B78 { virtual void vf08(int); };
struct DCF0Obj {
    virtual void vf08(int);
    DCF0Obj *next;
    DCF0Obj *prev;
};
#pragma cplusplus reset
extern void *lbl_1_data_15E094[];
s32 Season_GetPlaceRecord(s32);
extern void *Text_GetSeasonText(s32, s32);
extern void *lbl_1_data_15E07C[];
u8 *ExpansionPositionList_GetAt(void *, int);
void ExpansionPositionList_SwapAt(void *, int, int);
void ExpansionPositionList_CopyEntry(void *, void *);
#pragma cplusplus on
class VObj65D {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int);
};
#pragma cplusplus reset

#pragma cplusplus on
struct V6813 { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
struct Obj6813 {
    char pad0[0xE0]; V6813 *m0E0; V6813 *m0E4; s32 m0E8; s32 m0EC; u8 m0F0;
    void fn681398();
};
typedef void (Obj6813::*Obj6813Fn)();
#pragma cplusplus reset
typedef struct Unk54CB10 { s32 v[3]; } Unk54CB10;

void *Memory_NewInHeap(s32, s32);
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

void* SeasonMessage_GetQueue(void);

#define N_COLOR(n) (*(s32 *)((n) + 0x148))
#define N_PAR(n) (*(u8 **)((n) + 0x14C))
#define N_L(n) (*(u8 **)((n) + 0x150))
#define N_R(n) (*(u8 **)((n) + 0x154))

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
void *Season_GetUserTeam(void);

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

#pragma peephole off

#pragma peephole reset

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
void SeasonExpansionRoster_PickPresetClubs(void);

void *ExpansionCountryList_Init(void *);
extern void *lbl_1_data_15E04C[];

void *ExpansionCountryList_Create(void *arg0) {
    M2C_FIELD(arg0, u32 *, 0x11C) = (u32)((u8 *)lbl_1_data_15E04C);
    ExpansionCountryList_Init(arg0);
    return arg0;
}

void *ExpansionCountryList_Free(void *, int);
void *ExpansionCountryList_Destroy(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        ExpansionCountryList_Free(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void *ExpansionGradeList_Init(void *);
extern void *lbl_1_data_15E040[];
void *ExpansionGradeList_Create(void *arg0) {
    M2C_FIELD(arg0, u32 *, 0x11C) = (u32)((u8 *)lbl_1_data_15E040);
    ExpansionGradeList_Init(arg0);
    return arg0;
}

void *ExpansionGradeList_Free(void *, int);
void *ExpansionGradeList_Destroy(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        ExpansionGradeList_Free(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void *ExpansionPositionList_Init(void *);
extern void *lbl_1_data_15E034[];
void *ExpansionPositionList_Create(void *arg0) {
    M2C_FIELD(arg0, u32 *, 0x9C) = (u32)((u8 *)lbl_1_data_15E034);
    ExpansionPositionList_Init(arg0);
    return arg0;
}

void *ExpansionPositionList_Free(void *, int);
void *ExpansionPositionList_Destroy(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        ExpansionPositionList_Free(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

int ExpansionCountryList_GetCount(int *arg0);
s32 *ExpansionCountryList_GetAt(void *arg0, u32 arg1);
void ExpansionCountryList_SwapAt(void *arg0, int a, int b);
int ExpansionCountryList_RemoveLast(void *arg0);
int ExpansionCountryList_GetSize(void *arg0) { return ExpansionCountryList_GetCount(arg0); }

s32 *ExpansionCountryList_At(void *arg0, u32 arg1) { return ExpansionCountryList_GetAt(arg0, arg1); }

void ExpansionCountryList_Swap(void *arg0, int a, int b) { ExpansionCountryList_SwapAt(arg0, a, b); }

int ExpansionCountryList_Pop(void *arg0) { return ExpansionCountryList_RemoveLast(arg0); }

int ExpansionGradeList_GetSize(void *arg0) { return ExpansionGradeList_GetCount(arg0); }

s32 *ExpansionGradeList_At(void *arg0, u32 arg1) { return ExpansionGradeList_GetAt(arg0, arg1); }

void ExpansionGradeList_SwapAt(void *, int, int);
void ExpansionGradeList_Swap(void *arg0, int a, int b) { ExpansionGradeList_SwapAt(arg0, a, b); }

int ExpansionGradeList_Pop(void *arg0) { return ExpansionGradeList_RemoveLast(arg0); }

int ExpansionPositionList_GetSize(void *arg0) { return ExpansionPositionList_GetCount(arg0); }

u8 *ExpansionPositionList_At(void *arg0, int arg1) { return ExpansionPositionList_GetAt(arg0, arg1); }

void ExpansionPositionList_Swap(void *arg0, int a, int b) { ExpansionPositionList_SwapAt(arg0, a, b); }

int ExpansionPositionList_Pop(void *arg0) { return ExpansionPositionList_RemoveLast(arg0); }

extern int ExpansionCountryList_Append();
extern int ExpansionGradeList_Append();
#pragma cplusplus on
/* 40 places: a random number of each kind, kind 0 in the rest */
typedef void (*AddKind)(void *list, const s32 &kind);
extern "C" s32 Random_GetRange(s32, s32);
extern "C" void ExpansionCountryList_Add(void);
extern "C" void SeasonExpansionRoster_FillCountries(void *arg0) {
    s32 i;
    s32 n;
    s32 total = 0;
    n = Random_GetRange(0, 3);
    for (i = 0; i < n; total++, i++) ((AddKind)ExpansionCountryList_Add)(arg0, 1);
    n = Random_GetRange(0, 2);
    for (i = 0; i < n; total++, i++) ((AddKind)ExpansionCountryList_Add)(arg0, 2);
    n = Random_GetRange(0, 2);
    for (i = 0; i < n; total++, i++) ((AddKind)ExpansionCountryList_Add)(arg0, 6);
    n = Random_GetRange(2, 5);
    for (i = 0; i < n; total++, i++) ((AddKind)ExpansionCountryList_Add)(arg0, 7);
    n = Random_GetRange(1, 4);
    for (i = 0; i < n; total++, i++) ((AddKind)ExpansionCountryList_Add)(arg0, 8);
    n = Random_GetRange(0, 4);
    for (i = 0; i < n; total++, i++) ((AddKind)ExpansionCountryList_Add)(arg0, 9);
    n = Random_GetRange(0, 2);
    for (i = 0; i < n; total++, i++) ((AddKind)ExpansionCountryList_Add)(arg0, 11);
    n = Random_GetRange(0, 3);
    for (i = 0; i < n; total++, i++) ((AddKind)ExpansionCountryList_Add)(arg0, 10);
    n = Random_GetRange(0, 3);
    for (i = 0; i < n; total++, i++) ((AddKind)ExpansionCountryList_Add)(arg0, 3);
    for (; total < 40; total++) ((AddKind)ExpansionCountryList_Add)(arg0, 0);
}
#pragma cplusplus reset

extern u8 lbl_1_data_15E000[];
extern s32 Random_GetRange(s32, s32);
void ExpansionGradeList_Add(void *arg0, void *arg1);
void ExpansionCountryList_Add(void) {
    ExpansionCountryList_Append();
}

void SeasonExpansionRoster_FillGrades(void *arg0) {
    u8 *p = lbl_1_data_15E000;
    s32 n;
    s32 j;
    s32 i;
    n = Random_GetBelow(2);
    i = 0;
    for (j = 0; j < n; j++) {
        ExpansionGradeList_Add(arg0, p + 0x28);
        i++;
    }
    {
        s32 k;
        n = Random_GetRange(0xD, 0x11);
        for (k = 0; k < n; k++) {
            ExpansionGradeList_Add(arg0, p + 0x2C);
            i++;
        }
    }
    while (i < 0x28) {
        ExpansionGradeList_Add(arg0, p + 0x30);
        i++;
    }
}

void ExpansionGradeList_Add();
void ExpansionGradeList_Add() {
    ExpansionGradeList_Append();
}
typedef struct { u8 a; u8 b; } P683F84;
__declspec(section ".rodata") static P683F84 lbl_1_rodata_41458 = { 1, 0 };
__declspec(section ".rodata") static P683F84 lbl_1_rodata_4145C = { 1, 1 };
__declspec(section ".rodata") static P683F84 lbl_1_rodata_41460 = { 1, 2 };
__declspec(section ".rodata") static P683F84 lbl_1_rodata_41464 = { 2, 2 };
__declspec(section ".rodata") static P683F84 lbl_1_rodata_41468 = { 3, 2 };
__declspec(section ".rodata") static P683F84 lbl_1_rodata_4146C = { 4, 2 };
__declspec(section ".rodata") static P683F84 lbl_1_rodata_41470 = { 5, 2 };
__declspec(section ".rodata") static P683F84 lbl_1_rodata_41474 = { 6, 2 };
__declspec(section ".rodata") static P683F84 lbl_1_rodata_41478 = { 7, 2 };
__declspec(section ".rodata") static P683F84 lbl_1_rodata_4147C = { 8, 2 };
__declspec(section ".rodata") static P683F84 lbl_1_rodata_41480 = { 9, 2 };
__declspec(section ".rodata") static P683F84 lbl_1_rodata_41484 = { 1, 0 };
__declspec(section ".rodata") static P683F84 lbl_1_rodata_41488 = { 0, 2 };
#pragma legacy_struct_alignment on
extern s32 Random_GetRange(s32, s32);
void SeasonExpansionRoster_FillPositions(void *arg0) {
    s32 i;

    for (i = 0; i < 5; i++) {
        union { P683F84 t; s32 pad; } u;
        u.t = lbl_1_rodata_41458;
        ExpansionPositionList_Add(arg0, &u.t);
    }
    {
        union { P683F84 t; s32 pad; } u;
        u.t = lbl_1_rodata_4145C;
        ExpansionPositionList_Add(arg0, &u.t);
    }
    {
        union { P683F84 t; s32 pad; } u;
        u.t = lbl_1_rodata_41460;
        ExpansionPositionList_Add(arg0, &u.t);
    }
    for (i = 0; i < 3; i++) {
        union { P683F84 t; s32 pad; } u;
        u.t = lbl_1_rodata_41464;
        ExpansionPositionList_Add(arg0, &u.t);
    }
    for (i = 0; i < 2; i++) {
        union { P683F84 t; s32 pad; } u;
        u.t = lbl_1_rodata_41468;
        ExpansionPositionList_Add(arg0, &u.t);
    }
    for (i = 0; i < 2; i++) {
        union { P683F84 t; s32 pad; } u;
        u.t = lbl_1_rodata_4146C;
        ExpansionPositionList_Add(arg0, &u.t);
    }
    for (i = 0; i < 2; i++) {
        union { P683F84 t; s32 pad; } u;
        u.t = lbl_1_rodata_41470;
        ExpansionPositionList_Add(arg0, &u.t);
    }
    for (i = 0; i < 2; i++) {
        union { P683F84 t; s32 pad; } u;
        u.t = lbl_1_rodata_41474;
        ExpansionPositionList_Add(arg0, &u.t);
    }
    for (i = 0; i < 2; i++) {
        union { P683F84 t; s32 pad; } u;
        u.t = lbl_1_rodata_41478;
        ExpansionPositionList_Add(arg0, &u.t);
    }
    for (i = 0; i < 2; i++) {
        union { P683F84 t; s32 pad; } u;
        u.t = lbl_1_rodata_4147C;
        ExpansionPositionList_Add(arg0, &u.t);
    }
    for (i = 0; i < 2; i++) {
        union { P683F84 t; s32 pad; } u;
        u.t = lbl_1_rodata_41480;
        ExpansionPositionList_Add(arg0, &u.t);
    }
    for (i = 0; i < 11; i++) {
        union { P683F84 t; s32 pad; } u;
        u.t = lbl_1_rodata_41484;
        u.t.b = Random_GetRange(0, 3);
        ExpansionPositionList_Add(arg0, &u.t);
    }
    for (i = 0; i < 5; i++) {
        union { P683F84 t; s32 pad; } u;
        u.t = lbl_1_rodata_41488;
        u.t.a = Random_GetRange(2, 10);
        ExpansionPositionList_Add(arg0, &u.t);
    }
}
#pragma legacy_struct_alignment reset

int ExpansionPositionList_Append(void *, void *);
int ExpansionPositionList_Add(void *arg0, void *arg1) {
    return ExpansionPositionList_Append(arg0, arg1);
}

void PlaceRecord_SetExpansionPreset(s32, s32, s32);
void Season_SetArrangeFlag(s32, s32);
void SeasonExpansionRoster_PickPresetClubs(void) {
    s32 a = Random_GetBelow(6);
    s32 b;
    PlaceRecord_SetExpansionPreset(a, Season_GetPlaceRecord(0x1e), 0);
    b = Random_GetBelow(6);
    while (a == b) {
        b = Random_GetBelow(6);
    }
    PlaceRecord_SetExpansionPreset(b, Season_GetPlaceRecord(0x1f), 0);
    Season_SetArrangeFlag(0x1e, 1);
    Season_SetArrangeFlag(0x1f, 1);
}

u8 *Season_GetArrangeRecord(s32);
int Season_IsTeamCountChanged(void);
int Season_GetClubId(void *);
void Roster_ReplanTeam(void *);
int ExpansionPositionList_AddBlock(void *);
void fn_1_6842E4(void) {
    u8 *a = Season_GetArrangeRecord(0x1e);
    u8 *b = Season_GetArrangeRecord(0x1f);
    if (Season_IsTeamCountChanged()) {
        if (Season_GetClubId(Season_GetUserTeam()) == 0x41) {
            Roster_ReplanTeam(Season_GetUserTeam());
        }
    } else {
        a[0x1b] = 0;
        b[0x1b] = 0;
    }
}

extern void *lbl_1_data_15E064[];
void *ExpansionPositionList_InitBlock(void *);
void *ExpansionPositionList_Init(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)((u8 *)lbl_1_data_15E064);
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    ExpansionPositionList_InitBlock((char *)arg0 + 0x10);
    return arg0;
}

int ExpansionPositionList_Clear(void *);
void *ExpansionPositionList_DestroyBlock(void *, s32);
void *ExpansionPositionList_Free(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_15E064);
        ExpansionPositionList_Clear(arg0);
        *(int *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
        *(int *)((char *)arg0 + 0x18) = 0;
        ExpansionPositionList_DestroyBlock((char *)arg0 + 0x10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

int ExpansionPositionList_Append(void *arg0, void *arg1) {
    ExpansionPositionList_CopyEntry(*(char **)((char *)arg0 + 0x18) + *(s32 *)((char *)arg0 + 0xc) * 2 + 0xc, arg1);
    *(s32 *)((char *)arg0 + 4) += 1;
    if (++*(s32 *)((char *)arg0 + 0xc) >= 0x40) {
        ExpansionPositionList_AddBlock(arg0);
    }
    return 1;
}

int ExpansionPositionList_DropLastBlock(void *);
int ExpansionPositionList_RemoveLast(void *arg0) {
    s32 *p = (s32 *)arg0;
    p[1]--;
    if (--p[3] < 0) {
        ExpansionPositionList_DropLastBlock(arg0);
    }
    return 1;
}

u8 *ExpansionPositionList_GetAt(void *arg0, int arg1) {
    u32 n = (u32)arg1 >> 6;
    u32 off = (u32)arg1 & 0x3F;
    char *node = (char *)arg0 + 0x10;
    u32 i;
    for (i = 0; i < n; i++) {
        node = *(char **)(node + 4);
    }
    return (u8 *)(node + off * 2 + 0xc);
}

void ExpansionPositionList_SwapAt(void *arg0, int a, int b) {
    u8 tmp[2];
    u8 *p = ExpansionPositionList_GetAt(arg0, a);
    tmp[0] = p[0];
    tmp[1] = p[1];
    ExpansionPositionList_CopyEntry(ExpansionPositionList_GetAt(arg0, a), ExpansionPositionList_GetAt(arg0, b));
    ExpansionPositionList_CopyEntry(ExpansionPositionList_GetAt(arg0, b), tmp);
}

int ExpansionPositionList_GetCount(int* arg0) { return arg0[1]; }

#pragma cplusplus on
extern "C" int ExpansionPositionList_Clear(void *arg0) {
    VObj676B78 *p;
    *(s32 *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
    *(s32 *)((char *)arg0 + 0x18) = 0;
    p = *(VObj676B78 **)((char *)arg0 + 0x14);
    if (p != 0) {
        p->vf08(1);
    }
    *(void **)((char *)arg0 + 0x18) = (char *)arg0 + 0x10;
    *(void **)((char *)arg0 + 0x14) = (char *)arg0 + 0x10;
    *(s32 *)((char *)arg0 + 4) = 0;
    *(s32 *)((char *)arg0 + 8) = 1;
    *(s32 *)((char *)arg0 + 0xc) = 0;
    return 1;
}
#pragma cplusplus reset

void *ExpansionGradeList_InitBlock(void *);
void *ExpansionPositionList_InitBlock(void *);
u8 *ExpansionPositionList_GetAt(void *, int);
void ExpansionPositionList_CopyEntry(void *, void *);
int ExpansionPositionList_AddBlock(void *arg0) {
    void *node = Memory_NewInHeap(0x8c, 1);
    if (node != 0) {
        node = ExpansionPositionList_InitBlock(node);
    }
    if (node == 0) {
        return 0;
    }
    *(void **)((char *)node + 8) = *(void **)((char *)arg0 + 0x18);
    *(void **)((char *)node + 4) = (char *)arg0 + 0x10;
    *(void **)((char *)*(void **)((char *)arg0 + 0x18) + 4) = node;
    *(void **)((char *)arg0 + 0x18) = node;
    *(s32 *)((char *)arg0 + 8) += 1;
    *(s32 *)((char *)arg0 + 0xc) = 0;
    return 1;
}

#pragma cplusplus on
struct ListNode684704 {
    virtual void vf08(int);
    ListNode684704 *next;
    ListNode684704 *prev;
};
extern "C" int ExpansionPositionList_DropLastBlock(void *arg0) {
    ListNode684704 *node = *(ListNode684704 **)((char *)arg0 + 0x18);
    if ((void *)node == (char *)arg0 + 0x10) {
        return 0;
    }
    node->prev->next = node->next;
    node->next->prev = node->prev;
    node->prev = 0;
    node->next = 0;
    if (node != 0) {
        node->vf08(1);
    }
    *(s32 *)((char *)arg0 + 0xc) = 0x3f;
    *(s32 *)((char *)arg0 + 8) -= 1;
    return 1;
}
#pragma cplusplus reset

void *ExpansionGradeList_Init(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)((u8 *)lbl_1_data_15E07C);
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    ExpansionGradeList_InitBlock((char *)arg0 + 0x10);
    return arg0;
}

int ExpansionGradeList_Clear(void *);
void *ExpansionGradeList_DestroyBlock(void *, s32);
void *ExpansionGradeList_Free(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_15E07C);
        ExpansionGradeList_Clear(arg0);
        *(int *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
        *(int *)((char *)arg0 + 0x18) = 0;
        ExpansionGradeList_DestroyBlock((char *)arg0 + 0x10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern int ExpansionGradeList_AddBlock();
int ExpansionGradeList_Append(s32 *__restrict arg0, s32 *__restrict arg1) {
    s32 n;
    s32 t;
    ((s32 *)arg0[6])[arg0[3] + 3] = *arg1;
    n = arg0[3];
    t = arg0[1];
    arg0[3] = n + 1;
    arg0[1] = t + 1;
    if (arg0[3] >= 0x40) {
        ExpansionGradeList_AddBlock(arg0);
    }
    return 1;
}

int ExpansionGradeList_DropLastBlock(void *);
int ExpansionGradeList_RemoveLast(void *arg0) {
    s32 *p = (s32 *)arg0;
    p[1]--;
    if (--p[3] < 0) {
        ExpansionGradeList_DropLastBlock(arg0);
    }
    return 1;
}

s32 *ExpansionGradeList_GetAt(void *, u32);
s32 *ExpansionGradeList_GetAt(void *arg0, u32 arg1) {
    u32 n = arg1 >> 6;
    u32 off = arg1 & 0x3F;
    char *node = (char *)arg0 + 0x10;
    u32 i;
    for (i = 0; i < n; i++) {
        node = *(char **)(node + 4);
    }
    return (s32 *)(node + off * 4 + 0xc);
}

void ExpansionGradeList_SwapAt(void *arg0, int a, int b) {
    u32 y, x;
    x = *ExpansionGradeList_GetAt(arg0, a);
    y = *ExpansionGradeList_GetAt(arg0, b);
    *ExpansionGradeList_GetAt(arg0, a) = y;
    *ExpansionGradeList_GetAt(arg0, b) = x;
}

int ExpansionGradeList_GetCount(int* arg0) { return arg0[1]; }

#pragma cplusplus on
extern "C" int ExpansionGradeList_Clear(void *arg0) {
    VObj676B78 *p;
    *(s32 *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
    *(s32 *)((char *)arg0 + 0x18) = 0;
    p = *(VObj676B78 **)((char *)arg0 + 0x14);
    if (p != 0) {
        p->vf08(1);
    }
    *(void **)((char *)arg0 + 0x18) = (char *)arg0 + 0x10;
    *(void **)((char *)arg0 + 0x14) = (char *)arg0 + 0x10;
    *(s32 *)((char *)arg0 + 4) = 0;
    *(s32 *)((char *)arg0 + 8) = 1;
    *(s32 *)((char *)arg0 + 0xc) = 0;
    return 1;
}
#pragma cplusplus reset

int ExpansionGradeList_AddBlock(void *arg0) {
    void *node = Memory_NewInHeap(0x10c, 1);
    if (node != 0) {
        node = ExpansionGradeList_InitBlock(node);
    }
    if (node == 0) {
        return 0;
    }
    *(void **)((char *)node + 8) = *(void **)((char *)arg0 + 0x18);
    *(void **)((char *)node + 4) = (char *)arg0 + 0x10;
    *(void **)((char *)*(void **)((char *)arg0 + 0x18) + 4) = node;
    *(void **)((char *)arg0 + 0x18) = node;
    *(s32 *)((char *)arg0 + 8) += 1;
    *(s32 *)((char *)arg0 + 0xc) = 0;
    return 1;
}

#pragma cplusplus on
extern "C" int ExpansionGradeList_DropLastBlock(void *arg0) {
    ListNode684704 *node = *(ListNode684704 **)((char *)arg0 + 0x18);
    if ((void *)node == (char *)arg0 + 0x10) {
        return 0;
    }
    node->prev->next = node->next;
    node->next->prev = node->prev;
    node->prev = 0;
    node->next = 0;
    if (node != 0) {
        node->vf08(1);
    }
    *(s32 *)((char *)arg0 + 0xc) = 0x3f;
    *(s32 *)((char *)arg0 + 8) -= 1;
    return 1;
}
#pragma cplusplus reset

extern void *ExpansionCountryList_InitBlock(void *);
extern void *Growth_GetRecordAt(int);
void *ExpansionCountryList_Init(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)((u8 *)lbl_1_data_15E094);
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    ExpansionCountryList_InitBlock((char *)arg0 + 0x10);
    return arg0;
}

int ExpansionCountryList_Clear(void *);
void *ExpansionCountryList_DestroyBlock(void *, s32);
void *ExpansionCountryList_Free(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_15E094);
        ExpansionCountryList_Clear(arg0);
        *(int *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
        *(int *)((char *)arg0 + 0x18) = 0;
        ExpansionCountryList_DestroyBlock((char *)arg0 + 0x10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

int ExpansionCountryList_Append(s32 *__restrict arg0, s32 *__restrict arg1) {
    s32 n;
    s32 t;
    ((s32 *)arg0[6])[arg0[3] + 3] = *arg1;
    n = arg0[3];
    t = arg0[1];
    arg0[3] = n + 1;
    arg0[1] = t + 1;
    if (arg0[3] >= 0x40) {
        ExpansionCountryList_AddBlock(arg0);
    }
    return 1;
}

int ExpansionCountryList_DropLastBlock(void *);
int ExpansionCountryList_RemoveLast(void *arg0) {
    s32 *p = (s32 *)arg0;
    p[1]--;
    if (--p[3] < 0) {
        ExpansionCountryList_DropLastBlock(arg0);
    }
    return 1;
}

s32 *ExpansionCountryList_GetAt(void *, u32);
s32 *ExpansionCountryList_GetAt(void *arg0, u32 arg1) {
    u32 n = arg1 >> 6;
    u32 off = arg1 & 0x3F;
    char *node = (char *)arg0 + 0x10;
    u32 i;
    for (i = 0; i < n; i++) {
        node = *(char **)(node + 4);
    }
    return (s32 *)(node + off * 4 + 0xc);
}

void ExpansionCountryList_SwapAt(void *arg0, int a, int b) {
    u32 y, x;
    x = *ExpansionCountryList_GetAt(arg0, a);
    y = *ExpansionCountryList_GetAt(arg0, b);
    *ExpansionCountryList_GetAt(arg0, a) = y;
    *ExpansionCountryList_GetAt(arg0, b) = x;
}

int ExpansionCountryList_GetCount(int* arg0) { return arg0[1]; }

#pragma cplusplus on
extern "C" int ExpansionCountryList_Clear(void *arg0) {
    VObj676B78 *p;
    *(s32 *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
    *(s32 *)((char *)arg0 + 0x18) = 0;
    p = *(VObj676B78 **)((char *)arg0 + 0x14);
    if (p != 0) {
        p->vf08(1);
    }
    *(void **)((char *)arg0 + 0x18) = (char *)arg0 + 0x10;
    *(void **)((char *)arg0 + 0x14) = (char *)arg0 + 0x10;
    *(s32 *)((char *)arg0 + 4) = 0;
    *(s32 *)((char *)arg0 + 8) = 1;
    *(s32 *)((char *)arg0 + 0xc) = 0;
    return 1;
}
#pragma cplusplus reset

int ExpansionCountryList_AddBlock(void *arg0) {
    void *node = Memory_NewInHeap(0x10c, 1);
    if (node != 0) {
        node = ExpansionCountryList_InitBlock(node);
    }
    if (node == 0) {
        return 0;
    }
    *(void **)((char *)node + 8) = *(void **)((char *)arg0 + 0x18);
    *(void **)((char *)node + 4) = (char *)arg0 + 0x10;
    *(void **)((char *)*(void **)((char *)arg0 + 0x18) + 4) = node;
    *(void **)((char *)arg0 + 0x18) = node;
    *(s32 *)((char *)arg0 + 8) += 1;
    *(s32 *)((char *)arg0 + 0xc) = 0;
    return 1;
}

#pragma cplusplus on
extern "C" int ExpansionCountryList_DropLastBlock(void *arg0) {
    DCF0Obj *node = *(DCF0Obj **)((char *)arg0 + 0x18);
    if ((void *)node == (char *)arg0 + 0x10) {
        return 0;
    }
    node->prev->next = node->next;
    node->next->prev = node->prev;
    node->prev = 0;
    node->next = 0;
    if (node != 0) {
        node->vf08(1);
    }
    *(s32 *)((char *)arg0 + 0xc) = 0x3f;
    *(s32 *)((char *)arg0 + 8) -= 1;
    return 1;
}
#pragma cplusplus reset

extern void *lbl_1_data_15E0A0[];
void *ExpansionCountryList_InitBlock(void *arg0) {
    M2C_FIELD(arg0, void **, 0) = ((u32 *)lbl_1_data_15E0A0);
    M2C_FIELD(arg0, s32 *, 8) = (s32)arg0;
    M2C_FIELD(arg0, s32 *, 4) = (s32)arg0;
    return arg0;
}

#pragma cplusplus on
extern "C" void *ExpansionCountryList_DestroyBlock(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObj676B78 *obj = *(VObj676B78 **)((char *)arg0 + 4);
        *(void **)arg0 = ((u32 *)lbl_1_data_15E0A0);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            *(VObj676B78 **)((char *)arg0 + 4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

extern void *lbl_1_data_15E088[];
void *ExpansionGradeList_InitBlock(void *arg0) {
    M2C_FIELD(arg0, void **, 0) = ((u32 *)lbl_1_data_15E088);
    M2C_FIELD(arg0, s32 *, 8) = (s32)arg0;
    M2C_FIELD(arg0, s32 *, 4) = (s32)arg0;
    return arg0;
}

#pragma cplusplus on
extern "C" void *ExpansionGradeList_DestroyBlock(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObj676B78 *obj = *(VObj676B78 **)((char *)arg0 + 4);
        *(void **)arg0 = ((u32 *)lbl_1_data_15E088);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            *(VObj676B78 **)((char *)arg0 + 4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void ExpansionPositionList_CopyEntry(void *arg0, void *__restrict arg1) {
    ((u8 *)arg0)[0] = ((u8 *)arg1)[0];
    ((u8 *)arg0)[1] = ((u8 *)arg1)[1];
}

#pragma cplusplus reset

extern void *lbl_1_data_15E070[];
void *ExpansionPositionList_InitBlock(void *arg0) {
    M2C_FIELD(arg0, void **, 0) = ((u32 *)lbl_1_data_15E070);
    M2C_FIELD(arg0, s32 *, 8) = (s32)arg0;
    M2C_FIELD(arg0, s32 *, 4) = (s32)arg0;
    return arg0;
}

#pragma cplusplus on
extern "C" void *ExpansionPositionList_DestroyBlock(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObj676B78 *obj = *(VObj676B78 **)((char *)arg0 + 4);
        *(void **)arg0 = ((u32 *)lbl_1_data_15E070);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            *(VObj676B78 **)((char *)arg0 + 4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

void *Growth_FindRecord(u32 arg0) {
    s32 i;
    for (i = 0; i < 0x2c; i++) {
        void *p = Growth_GetRecordAt(i);
        if (*(u16 *)((char *)p + 0x40) == arg0) {
            return p;
        }
    }
    return 0;
}

void* fn_1_6CC6CC(void);
extern void* SeasonPracticeData_GetRecordAt(void*, int);
void* Growth_GetRecordAt(int arg0) { return SeasonPracticeData_GetRecordAt(fn_1_6CC6CC(), arg0); }

void *Growth_GetRecord(u32 arg0) {
    return Growth_FindRecord(arg0);
}

void Growth_CreateRecord(Obj685244 *self)
{
    int i;
    self->vtbl = ((char *)lbl_1_data_15E0B4);
    self->unk3A = 0;
    self->unk3C = 0;
    self->unk3E = 0x22;
    for (i = 0; i < 27; i++) {
        self->arr[i] = lbl_1_bss_22958[i];
    }
}

int Growth_DestroyRecord(int arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete((void *)arg0);
        }
    }
    return arg0;
}

/* Keeps how far a player has got in one of the 27 kinds of growth. */
void Growth_SetValue(u8 *arg0, s32 arg1, s32 arg2) {
    if (arg2 < 0) {
        arg2 = 0;
    }
    if (arg2 > 0xFF) {
        arg2 = 0xFF;
    }
    *(u16 *)(arg0 + arg1 * 2 + 4) = arg2;
}

u8 Growth_GetValue(u8 *arg0, s32 arg1) {
    return ((u16 *)arg0)[arg1 + 2];
}

void Growth_SetChosenBattingForm(u8 *arg0, u16 arg1) {
    *(u16 *)(arg0 + 0x3A) = arg1;
}

u16 Growth_GetChosenBattingForm(u8 *arg0) { return *(u16 *)(arg0 + 0x3A); }

void Growth_SetChosenPitchingForm(u8 *arg0, u16 arg1) {
    *(u16 *)(arg0 + 0x3C) = arg1;
}

u16 Growth_GetChosenPitchingForm(u8 *arg0) {
    return *(u16 *)(arg0 + 0x3C);
}

void Growth_SetChosenTrait(u8 *arg0, u8 arg1) { *(u8 *)(arg0 + 0x3E) = arg1; }

u8 Growth_GetChosenTrait(u8 *arg0) { return *(u8 *)(arg0 + 0x3E); }

int Growth_HasChosenTrait(u8 *arg0) { return arg0[0x3E] < 0x21; }

extern void fn_1_6837A0(void);
s32 lbl_1_data_15E028[3] = { 4, 3, 2 };
void *lbl_1_data_15E034[3] = { 0, 0, (void *)ExpansionPositionList_Destroy };
void *lbl_1_data_15E040[3] = { 0, 0, (void *)ExpansionGradeList_Destroy };
void *lbl_1_data_15E04C[3] = { 0, 0, (void *)ExpansionCountryList_Destroy };
void *lbl_1_data_15E058[3] = { 0, 0, (void *)fn_1_6837A0 };
void *lbl_1_data_15E064[3] = { 0, 0, (void *)ExpansionPositionList_Free };
void *lbl_1_data_15E070[3] = { 0, 0, (void *)ExpansionPositionList_DestroyBlock };
void *lbl_1_data_15E07C[3] = { 0, 0, (void *)ExpansionGradeList_Free };
void *lbl_1_data_15E088[3] = { 0, 0, (void *)ExpansionGradeList_DestroyBlock };
void *lbl_1_data_15E094[3] = { 0, 0, (void *)ExpansionCountryList_Free };
void *lbl_1_data_15E0A0[4] = { 0, 0, (void *)ExpansionCountryList_DestroyBlock, 0 };
s32 lbl_1_data_15E0B0[1] = { 127 };
void *lbl_1_data_15E0B4[3] = { 0, 0, (void *)Growth_DestroyRecord };
