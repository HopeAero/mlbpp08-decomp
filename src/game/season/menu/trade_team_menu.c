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
struct Ptmf655A20 {
    u8 pad[0x2B98];
    void (Ptmf655A20::*pmf)();
};
extern "C" void Screen_Update(void *);
struct VObjDel44E4D4 { virtual ~VObjDel44E4D4(); };
struct Del68105CA { virtual void va(); virtual void vb(); virtual void vc(); virtual void vd(); virtual ~Del68105CA(); };
struct Ptr68105CA { Del68105CA *p; inline ~Ptr68105CA() { if (p != 0) delete p; } };
struct Ptr68105CB { VObjDel44E4D4 *p; inline ~Ptr68105CB() { if (p != 0) delete p; } };
#pragma cplusplus reset

extern s32 TradeOffer_IsToUser(void *);
extern s32 TradeOffer_IsUserPending(void);
extern void ListCursor_Create(void *);
extern s32 Input_IsAcceptPressed(s32);
extern void ListCursor_SetIndex(void *, s32);
extern void Screen_SetState(void *, int);
extern void SeasonScreen_Create(void *);
extern void SeasonModeTask_Get(void);
extern void *Task_Start(void *, void *, int);
extern void *Memory_New(u32);
#pragma cplusplus on
class Obj657618 { public: virtual ~Obj657618(); virtual void vf08(s32); };
#pragma cplusplus reset
extern void *lbl_1_data_15BFE8[];
extern void SearchSession_SetMode(void *, int);
extern void SeasonTradeState_Open(void);
extern void SeasonSceneQueue_Clear();
/* lbl_1_data_15DF18 is six variables: start scale, end scale and frames of two animations */
extern double cos(double);
extern void *Picture_AddFromFile(void *, s32, s32, s32);
extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);
void ListCursor_Destroy(void *, int);
void *SeasonModeTask_GetSceneQueue();
void *SeasonSceneQueue_PopScene();
extern s32 Input_IsCancelPressed(s32);
extern s32 Input_IsHelpPressed(void);
extern void SeasonScreen_OpenHelpOverlay(void *);
extern s32 Input_IsUpPressed(s32);
extern s32 Input_IsDownPressed(s32);
extern void Memory_Delete(void *);
extern void *Window_New(void);
extern void Pane_SetRoot(void *, int);
extern void Pane_SetPos(void *, void *);
void *Pane_GetPos(void);
extern void *Text_GetSeasonText(s32, s32);
extern void SeasonScreen_Init(void *);
void* fn_1_E4D1C();
#pragma cplusplus on
extern "C" void SeasonScreen_Init(void *);
#pragma cplusplus reset
#pragma cplusplus on
class VObj65D {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int);
};
#pragma cplusplus reset
extern void SeasonScreen_Build(void *);
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern u8 *SeasonTradeState_GetSearch(void);

extern void SeasonScreen_UpdateSceneAudio(void *);
#pragma cplusplus on
struct VObjC0 {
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
    virtual void vfB8(); virtual void vfBC();
    virtual void vfC0(void *, int);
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

void *TalkLog_Get(void);
void *Season_GetUserTeam(void);
void *SeasonTradeState_Get(void);
s32 ListCursor_GetIndex(void *);
extern void TalkLog_SetEnabled(void *, s32);
extern void Screen_SetState(void *, int);
void SeasonScreen_RequestCommonFiles(void *);
void SeasonScreen_Build(void *);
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

#pragma cplusplus on
struct VObj64B {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32);
};
#pragma cplusplus reset
void* SeasonMessage_GetQueue(void);
void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);
void fn_1_230268(void *);
void SeasonScreen_Refresh(void *);
void fn_1_14348(void *);
extern void *memset(void *, int, unsigned long);
void fn_1_17308(void *);
typedef struct Unk55CDA8 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Unk55CDA8;

#define N_COLOR(n) (*(s32 *)((n) + 0x148))
#define N_PAR(n) (*(u8 **)((n) + 0x14C))
#define N_L(n) (*(u8 **)((n) + 0x150))
#define N_R(n) (*(u8 **)((n) + 0x154))

extern void Screen_Update(void *);
extern void CursorFrame_SetSizeKind(void *, int);
#pragma cplusplus on
static inline void fn_1_65DC3C_vf10(VObj65D *o, int v) { o->vf10(v); }
#pragma cplusplus reset
void *Screen_GetLayer(void *, int);
extern void *Memory_New(u32);

extern void SeasonScreen_Destroy(void*, int);
int SeasonScreen_AreFilesReady(void);
#pragma cplusplus on

/* split prep (SeasonOptionsMenu_Create): */
void* SeasonGrowthMenu_Destroy(void* arg0, int arg1);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void SeasonScreen_Build(void *);
extern "C" void Screen_AddTitle(void *, s32, u32);

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

_1_649724(void *, Unk54CB10);
#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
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

void ListCursor_MoveUp(void *);
void ListCursor_MoveDown(void *);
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

extern void SeasonTradeState_Close(void);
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

void SeasonScreen_Build(void *);
void Screen_AddTitle(void *, s32, u32);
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

void CursorFrame_SetSizeKind(void *, int);
void YesNoWindow_SetText(void *, void *, s32, s32, s32);
void Pane_SetRoot(void *, int);
void SeasonLayout_GetPicturePosition(void *, s32, s32);
void Pane_SetPos(void *, void *);
void SeasonLayout_GetGridCellPosition(void *, s32, s32 *, s32, s32);
void *CursorFrame_New(void *, s32);
void Math_CopyVec4_F118(void *, void *);

#pragma pop

#pragma push
#pragma ppc_unroll_instructions_limit 128

#pragma pop

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma cplusplus reset

extern s32 Screen_IsLeaveOver(void *);

#pragma cplusplus reset

extern void *SeasonGrowthMenu_Destroy(void *, int);

#pragma cplusplus on
extern "C" void SeasonScreen_Init(void *);

#pragma cplusplus reset

void SeasonScreen_Refresh(void *);

#pragma cplusplus on
struct V653128 { f32 a, b, c, d; } __attribute__((aligned(16)));
extern "C" void Screen_AddTitle(void *, s32, u32);
extern "C" void *Memory_New(u32);
extern "C" void *Screen_GetLayer(void *, int);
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

void *Screen_GetLayer(void *, int);

#pragma dont_inline on

#pragma dont_inline reset

void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);

void SeasonScreen_Build(void *);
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

void Screen_GoToNextScene(void *);

extern void SeasonScreen_BuildSceneHelp(void *);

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

extern void *Screen_GetLayer(void *, int);

#pragma cplusplus reset
#pragma cplusplus on
struct V657890 { f32 a, b, c, d; } __attribute__((aligned(16)));
extern "C" void *Screen_GetLayer(void *, int);
extern "C" s32 Season_CountDivisionTeams(s32, s32);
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
extern "C" s32 ListCursor_MoveLeft(void *);
extern "C" s32 ListCursor_MoveRight(void *);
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

extern void fn_1_14340(void *);

extern void fn_1_14330(void *);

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

void Screen_Update(void *);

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

extern void Screen_WaitFiles(void *);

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

#pragma push
#pragma ppc_iro_level 1
struct V6638E8 { f32 v[4]; } __attribute__((aligned(16)));

#pragma pop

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
extern "C" void *Screen_GetLayer(void *, int);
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
extern s32 ListCursor_MoveLeft(void *);
extern s32 ListCursor_MoveRight(void *);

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
extern "C" s32 Window_AddTextArray(...);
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
extern void ListCursor_SetOrientation(void *, s32);
extern void fn_1_8216C(void *, s32);
extern void ListCursor_SetColumns(void *, s32);
extern void ListCursor_SetCount(void *, s32);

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
extern "C" void SeasonScreen_Refresh(void *);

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
void *SeasonTradeState_GetPartnerTeam();

#pragma use_lmw_stmw reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma cplusplus on

extern "C" void SeasonTeamCell_SetTeam(void *, void *, s32, s32);

#pragma cplusplus reset

void *SeasonTradeState_GetPartnerTeam(void);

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
extern void *TradeTeamMenu_Create(u8 *);
extern void *TradeTeamMenu_Create(u8 *);

/* Prepares the trade partner list. */
void *TradeTeamMenu_Create(u8 *arg0) {
    SeasonScreen_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_15BFE8);
    *(s32 *)(arg0 + 0x2BA4) = -1;
    ListCursor_Create(arg0 + 0x2BA8);
    *(s32 *)(arg0 + 0x2C1C) = 0;
    *(s32 *)(arg0 + 0x2C20) = 0;
    memset(arg0 + 0x2C14, 0, 8);
    memset(arg0 + 0x2C24, 0, 0xA8);
    memset(arg0 + 0x2CCC, 0, 0xA8);
    memset(arg0 + 0x2D74, 0, 0xA8);
    if (SeasonTradeState_Get() == 0) {
        SeasonTradeState_Open();
        SearchSession_SetMode(SeasonTradeState_GetSearch(), 1);
    }
    return arg0;
}

/* Cleans up the trade partner list. */
void *TradeTeamMenu_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        ListCursor_Destroy((u8 *)arg0 + 0x2BA8, -1);
        SeasonScreen_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
/* Clears the controls from the trade partner list. */
extern "C" void TradeTeamMenu_Release(u8 *arg0) {
    s32 i;
    fn_1_E4D1C(arg0);
    for (i = 0; i < 42; i++) {
        if (*(Obj657618 **)(arg0 + i * 4 + 0x2CCC) != 0) {
            delete *(Obj657618 **)(arg0 + i * 4 + 0x2CCC);
            *(Obj657618 **)(arg0 + i * 4 + 0x2CCC) = 0;
        }
        if (*(Obj657618 **)(arg0 + i * 4 + 0x2D74) != 0) {
            delete *(Obj657618 **)(arg0 + i * 4 + 0x2D74);
            *(Obj657618 **)(arg0 + i * 4 + 0x2D74) = 0;
        }
        if (*(Obj657618 **)(arg0 + i * 4 + 0x2C24) != 0) {
            delete *(Obj657618 **)(arg0 + i * 4 + 0x2C24);
            *(Obj657618 **)(arg0 + i * 4 + 0x2C24) = 0;
        }
    }
    for (i = 0; i < 2; i++) {
        if (*(Obj657618 **)(arg0 + i * 4 + 0x2C14) != 0) {
            delete *(Obj657618 **)(arg0 + i * 4 + 0x2C14);
            *(Obj657618 **)(arg0 + i * 4 + 0x2C14) = 0;
        }
    }
    if (*(Obj657618 **)(arg0 + 0x2C20) != 0) {
        delete *(Obj657618 **)(arg0 + 0x2C20);
        *(Obj657618 **)(arg0 + 0x2C20) = 0;
    }
    if (*(Obj657618 **)(arg0 + 0x2C1C) != 0) {
        delete *(Obj657618 **)(arg0 + 0x2C1C);
        *(Obj657618 **)(arg0 + 0x2C1C) = 0;
    }
}
#pragma cplusplus reset

#pragma cplusplus on
/* Starts the entrance to the trade partner list. */
extern "C" void TradeTeamMenu_StartEnter(u8 *arg0) {
    fn_1_14348(arg0);
    (*(VObj64B **)(arg0 + 0x2C20))->vf10(0);
}

#pragma cplusplus on
/* Refreshes the trade partner list. */
extern "C" void TradeTeamMenu_Refresh(u8 *arg0) {
    SeasonScreen_Refresh(arg0);
    (*(VObj64B **)(arg0 + 0x2C20))->vf10(1);
}

#pragma cplusplus on
/* Starts leaving the trade partner list. */
extern "C" void TradeTeamMenu_StartLeave(u8 *arg0) {
    fn_1_17308(arg0);
    (*(VObj64B **)(arg0 + 0x2C20))->vf10(0);
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

struct S671AEC;
const s32 screenFiles671628[2] = { 0x368, 0 };
/* Loads the resources for the trade partner list. */
void TradeTeamMenu_RequestFiles(void *arg0) {
    fn_1_230268(arg0);
    Scene_SetFiles(Scene_GetManager(), (void *)screenFiles671628, 1);
    SeasonScreen_RequestCommonFiles(arg0);
}

extern void TradeTeamMenu_FillDivisionTeams(struct S671AEC *self);
extern void TradeTeamMenu_RefreshTeamCursor(void *, s32);
extern void TradeTeamMenu_SetStep(void *, s32);
/* Builds the trade partner list. */
void TradeTeamMenu_Build(u8 *arg0) {
    SeasonScreen_Build(arg0);
    Screen_AddTitle(arg0, 0x368, 0x40000B1C);
    ListCursor_SetOrientation(arg0 + 0x2BA8, 1);
    fn_1_8216C(arg0 + 0x2BA8, 1);
    ListCursor_SetColumns(arg0 + 0x2BA8, 7);
    ListCursor_SetCount(arg0 + 0x2BA8, 0x2A);
    ListCursor_SetIndex(arg0 + 0x2BA8, 0);
    TradeTeamMenu_FillDivisionTeams((struct S671AEC *)arg0);
    TradeTeamMenu_RefreshTeamCursor(arg0, 0);
    TradeTeamMenu_SetStep(arg0, 0);
}

#pragma cplusplus on
/* Updates the trade partner list. */
extern "C" void TradeTeamMenu_Update(Ptmf655A20 *arg0) {
    Screen_Update(arg0);
    (arg0->*(arg0->pmf))();
}
#pragma cplusplus reset

void TradeTeamMenu_SelectTradePartner(u8 *);
__declspec(section ".rodata") static Unk55CDA8 lbl_1_rodata_40BC8[1] = { { 0, -1, (s32)TradeTeamMenu_SelectTradePartner } };
void TradeTeamMenu_SetStep(void *, s32);
void TradeTeamMenu_InstallStepMethod(void *, Unk55CDA8);
/* Selects the team picker’s input step. */
void TradeTeamMenu_SetStep(void *arg0, s32 arg1) {
    Unk55CDA8 tbl[1];
    M2C_FIELD(arg0, s32 *, 0x2BA4) = arg1;
    tbl[0] = lbl_1_rodata_40BC8[0];
    TradeTeamMenu_InstallStepMethod(arg0, tbl[arg1]);
}

/* Installs the active trade partner picker behavior. */
void TradeTeamMenu_InstallStepMethod(void *__restrict arg0, Unk55CDA8 arg1) {
    Unk55CDA8 *__restrict dst = (Unk55CDA8 *)((u8 *)arg0 + 0x2B98);
    Unk55CDA8 *__restrict src = &arg1;
    dst->unk0 = src->unk0;
    dst->unk4 = src->unk4;
    dst->unk8 = src->unk8;
}

#pragma cplusplus on
struct VObj6717CC {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual s32 vf54();
};
#pragma cplusplus reset
extern s32 TeamLogo_GetTeam(void *);
extern s32 TradeOffer_IsFromUser(s32);
extern void SeasonSceneQueue_QueueOfficeReturn();
/* Opens a new, outgoing or incoming trade for the highlighted club. */
void TradeTeamMenu_SelectTradePartner(u8 *arg0) {
    u8 *q;
    s32 t;
    void *p;
    if (Input_IsUpPressed(0) != 0) {
        if (((s32 (*)(void *))ListCursor_MoveUp)(arg0 + 0x2BA8) != 0) {
            TradeTeamMenu_RefreshTeamCursor(arg0, 0);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsDownPressed(0) != 0) {
        if (((s32 (*)(void *))ListCursor_MoveDown)(arg0 + 0x2BA8) != 0) {
            TradeTeamMenu_RefreshTeamCursor(arg0, 0);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsLeftPressed(0) != 0) {
        if (ListCursor_MoveLeft(arg0 + 0x2BA8) != 0) {
            TradeTeamMenu_RefreshTeamCursor(arg0, 0);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsRightPressed(0) != 0) {
        if (ListCursor_MoveRight(arg0 + 0x2BA8) != 0) {
            TradeTeamMenu_RefreshTeamCursor(arg0, 0);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsAcceptPressed(0) != 0) {
        s32 idx = ListCursor_GetIndex(arg0 + 0x2BA8);
        q = arg0 + idx * 4;
        t = TeamLogo_GetTeam(*(void **)(q + 0x2C24));
        if ((*(struct VObj6717CC **)(q + 0x2C24))->vf54() != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1003);
        } else if (t != 0x2C) {
            SeasonTradeState_SetPartnerTeam(SeasonTradeState_Get(), t);
            if (TradeOffer_IsUserPending() != 0 && TradeOffer_IsFromUser(t) != 0) {
                ((struct VObjC0 *)arg0)->vfC0((void *)0x119, 0);
            } else if (TradeOffer_IsToUser((void *)t) != 0) {
                ((struct VObjC0 *)arg0)->vfC0((void *)0x11A, 0);
            } else {
                ((struct VObjC0 *)arg0)->vfC0((void *)0x118, 0);
            }
            Screen_SetState(arg0, 7);
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
        }
    } else if (Input_IsCancelPressed(0) != 0) {
        SeasonTradeState_Close();
        SeasonModeTask_Get();
        SeasonModeTask_GetSceneQueue();
        SeasonSceneQueue_Clear();
        SeasonModeTask_Get();
        SeasonModeTask_GetSceneQueue();
        SeasonSceneQueue_QueueOfficeReturn();
        SeasonModeTask_Get();
        p = SeasonModeTask_GetSceneQueue();
        ((struct VObjC0 *)arg0)->vfC0(SeasonSceneQueue_PopScene(p), 0);
        Screen_SetState(arg0, 7);
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
    } else if (Input_IsHelpPressed() != 0) {
        SeasonScreen_OpenHelpOverlay(arg0);
    }
}

/* Places the frame on the highlighted trade partner. */
void TradeTeamMenu_RefreshTeamCursor(void *self, s32 unused) {
    u8 *arg0 = (u8 *)self;
    s32 idx = ListCursor_GetIndex(arg0 + 0x2BA8);
    CursorFrame_SetSizeKind(*(void **)(arg0 + 0x2C20), 8);
    Pane_SetPos(*(void **)(arg0 + 0x2C20), ((void *(*)(void *))Pane_GetPos)(*(void **)(arg0 + idx * 4 + 0x2C24)));
}
struct S671AEC { u8 pad0[0x2BA8]; u8 cursor[0x74]; void *m2C1C; void *m2C20; void *m2C24[42]; void *m2CCC[42]; void *m2D74[42]; };
#pragma dont_inline on
#pragma use_lmw_stmw on
#pragma optimization_level 3
#pragma cplusplus on
extern "C" s32 *Season_GetDivisionTeams(s32, s32);
extern "C" void *SeasonTeamCell_New(void *, s32, u8);
extern "C" void Vec_Add(void *, void *, void *);
extern "C" void Vec_Subtract(void *, void *, void *);
extern "C" void Window_AddPanelByPair(void *, s32, void *, s32, s32);
struct V671AEC { s32 v[4]; } __attribute__((aligned(16)));
struct O671AEC { virtual void v08(); virtual void v0C(); virtual void v10(s32); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C(); virtual void v50(s32); };
/* Lists the clubs in the chosen division and marks teams with trade offers. */
extern "C" void TradeTeamMenu_FillDivisionTeams(S671AEC *self) {
    s32 t1C0[7] = { 0x40001124, 0x400013F0, 0x40000C70, 0x40000E58, 0x4000171C, 0x40001560, 0x40001618 };
    s32 t40[2] = { 0x4000142C, 0x40001474 };
    s32 t38[2] = { 0x400000D0, 0x400000D4 };
    s32 t30[2] = { 0x400000D8, 0x400000DC };
    s32 t28[2] = { 0x400000E0, 0x400000E4 };
    s32 t20[2] = { 0x400000E8, 0x400000EC };
    s32 t18C[3] = { 0x400000F0, 0x400000F4, 0x400000F8 };
    s32 t180[3] = { 0x40000100, 0x40000104, 0x40000108 };
    s32 t18[2] = { 0x40000110, 0x40000118 };
    s32 t10[2] = { 0x40000114, 0x4000011C };
    self->m2C1C = ((void *(*)(void *))Window_New)(Screen_GetLayer(self, 9));
    Pane_SetRoot(self->m2C1C, 0);
    ((void (*)(void *, s32, s32 *, s32, s32))Window_AddPanelByPair)(self->m2C1C, 0x368, t38, 0, 2);
    ((void (*)(void *, s32, s32 *, s32, s32))Window_AddPanelByPair)(self->m2C1C, 0x368, t30, 0, 0);
    ((void (*)(void *, s32, s32 *, s32, s32))Window_AddPanelByPair)(self->m2C1C, 0x368, t28, 1, 0);
    ((void (*)(void *, s32, s32 *, s32, s32))Window_AddPanelByPair)(self->m2C1C, 0x368, t20, 1, 0);
    ((void (*)(void *, s32, s32 *, s32, s32, s32))Window_AddTextArray)(self->m2C1C, 0x368, t1C0, 7, 0, 0);
    for (s32 i = 0; i < 42; i++) {
        V671AEC pos;
        V671AEC mark[2];
        Math_ClearVec4(&pos);
        Math_ClearVec4(&mark[0]);
        Math_ClearVec4(&mark[1]);
        if (i < 21) {
            Math_CopyVec4_F118(&pos, &((V671AEC (*)(s32, s32 *, s32, s32))SeasonLayout_GetGridCellPosition)(0x368, t18C, i, 7));
            Math_CopyVec4_F118(&mark[0], &((V671AEC (*)(void *, void *))Vec_Add)(&pos, &((V671AEC (*)(void *, void *))Vec_Subtract)(&((V671AEC (*)(s32, s32))SeasonLayout_GetPicturePosition)(0x368, t18[0]), &((V671AEC (*)(s32, s32))SeasonLayout_GetPicturePosition)(0x368, t18C[0]))));
            Math_CopyVec4_F118(&mark[1], &((V671AEC (*)(void *, void *))Vec_Add)(&pos, &((V671AEC (*)(void *, void *))Vec_Subtract)(&((V671AEC (*)(s32, s32))SeasonLayout_GetPicturePosition)(0x368, t18[1]), &((V671AEC (*)(s32, s32))SeasonLayout_GetPicturePosition)(0x368, t18C[0]))));
        } else {
            Math_CopyVec4_F118(&pos, &((V671AEC (*)(s32, s32 *, s32, s32))SeasonLayout_GetGridCellPosition)(0x368, t180, i - 21, 7));
            Math_CopyVec4_F118(&mark[0], &((V671AEC (*)(void *, void *))Vec_Add)(&pos, &((V671AEC (*)(void *, void *))Vec_Subtract)(&((V671AEC (*)(s32, s32))SeasonLayout_GetPicturePosition)(0x368, t10[0]), &((V671AEC (*)(s32, s32))SeasonLayout_GetPicturePosition)(0x368, t180[0]))));
            Math_CopyVec4_F118(&mark[1], &((V671AEC (*)(void *, void *))Vec_Add)(&pos, &((V671AEC (*)(void *, void *))Vec_Subtract)(&((V671AEC (*)(s32, s32))SeasonLayout_GetPicturePosition)(0x368, t10[1]), &((V671AEC (*)(s32, s32))SeasonLayout_GetPicturePosition)(0x368, t180[0]))));
        }
        self->m2C24[i] = ((void *(*)(void *, s32, s32))SeasonTeamCell_New)(Screen_GetLayer(self, 9), 1, 0);
        Pane_SetRoot(self->m2C24[i], 0);
        Pane_SetPos(self->m2C24[i], &pos);
        self->m2CCC[i] = Picture_AddFromFile(Screen_GetLayer(self, 9), 0x368, t40[0], 0);
        Pane_SetRoot(self->m2CCC[i], 0);
        ((O671AEC *)self->m2CCC[i])->v10(0);
        Pane_SetPos(self->m2CCC[i], &mark[0]);
        self->m2D74[i] = Picture_AddFromFile(Screen_GetLayer(self, 9), 0x368, t40[1], 0);
        Pane_SetRoot(self->m2D74[i], 0);
        ((O671AEC *)self->m2D74[i])->v10(0);
        Pane_SetPos(self->m2D74[i], &mark[1]);
    }
    self->m2C20 = CursorFrame_New(Screen_GetLayer(self, 9), 0);
    Pane_SetRoot(self->m2C20, 0);
    for (s32 k = 0; k < 6; k++) {
        bool team = k >= 3 ? true : false;
        s32 sub = k % 3;
        s32 *list = Season_GetDivisionTeams(team, sub);
        s32 n = Season_CountDivisionTeams(team, sub);
        s32 j;
        for (j = 0; j < 7; j++) {
            s32 id;
            s32 idx = j + k * 7;
            if (j < n) {
                id = *list;
                if (TradeOffer_IsUserPending() && !TradeOffer_IsToUser((void *)*list) && !TradeOffer_IsFromUser(*list)) {
                    ((O671AEC *)self->m2C24[idx])->v50(1);
                } else if ((s32)Season_GetUserTeam() == *list) {
                    ((O671AEC *)self->m2C24[idx])->v50(1);
                }
                if (TradeOffer_IsUserPending() && TradeOffer_IsFromUser(*list)) {
                    ((O671AEC *)self->m2CCC[idx])->v10(1);
                } else if (TradeOffer_IsToUser((void *)*list)) {
                    ((O671AEC *)self->m2D74[idx])->v10(1);
                }
                if (*list == ((s32 (*)(void *))SeasonTradeState_GetPartnerTeam)(SeasonTradeState_Get())) {
                    ListCursor_SetIndex(self->cursor, idx);
                }
            } else {
                id = 0x2C;
            }
            ((void (*)(void *, s32, s32, s32))SeasonTeamCell_SetTeam)(self->m2C24[idx], id, team, 0);
            list++;
        }
    }
}
#pragma cplusplus reset
#pragma optimization_level reset
#pragma use_lmw_stmw reset
#pragma dont_inline reset

extern void *SeasonFielderRoleMenu_Create(char *);
/* Opens the Season fielder roles screen. */
void *SeasonFielderRoleMenu_New(void *arg0) {
    void *p = Memory_New(0x12700);
    if (p != NULL) {
        p = SeasonFielderRoleMenu_Create(p);
    }
    if (p != NULL) {
        Task_Start(p, arg0, -1);
    }
    return p;
}

extern void *Season_GetUserTeam(void);

extern void MenuScreen_BuildBackground(void);
extern void MenuScreen_BuildParts(void);
extern void MenuScreen_HideSheet(void);
extern void MenuScreen_OpenSheet(void);
extern void MenuScreen_ShowSheet(void);
extern void Screen_EndSheet(void);
extern void Screen_ForgetChild(void);
extern void Screen_GoBack(void);
extern void Screen_IsEnterOver(void);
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
extern void SeasonScreen_FinishPictureBuild(void);
extern void SeasonScreen_HasSceneHelpMode(void);
extern void SeasonScreen_UpdateHelpOverlay(void);
extern void SeasonScreen_UpdateLeave(void);
extern void fn_1_10CA0(void);
extern void fn_1_1431C(void);
extern void fn_1_14320(void);
extern void fn_1_14328(void);
extern void fn_1_14334(void);
extern void fn_1_14338(void);
extern void fn_1_1433C(void);
extern void fn_1_14344(void);
extern void fn_1_230DD0(void);
extern void fn_1_34748(void);
extern void SeasonScreen_GetSceneHelpMode(void);
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateExtraState(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void UpdateTask_TryCast(void);
const f32 lbl_1_rodata_40C40[2] = { 0.0f, 1.0f };
void *lbl_1_data_15BFE8[60] = {
    0, 0, (void *)TradeTeamMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)TradeTeamMenu_Release, (void *)SeasonScreen_Init, (void *)SeasonScreen_AreFilesReady,
    (void *)TradeTeamMenu_RequestFiles, (void *)Screen_WaitFiles, (void *)Screen_StartBuild,
    (void *)TradeTeamMenu_Build, (void *)Screen_UpdateEnter, (void *)TradeTeamMenu_Update,
    (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet,
    (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay, (void *)Screen_UpdateHide, (void *)fn_1_230DD0,
    (void *)Screen_UpdateReturn, (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet,
    (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume,
    (void *)TradeTeamMenu_StartEnter, (void *)fn_1_14344, (void *)TradeTeamMenu_Refresh,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)TradeTeamMenu_StartLeave, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut,
    (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack,
    (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C,
    (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, (void *)SeasonScreen_UpdateSceneAudio,
    (void *)fn_1_34748, (void *)SeasonScreen_BuildSceneHelp, (void *)SeasonScreen_HasSceneHelpMode,
    (void *)SeasonScreen_GetSceneHelpMode
};
