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
extern "C" void CursorFrame_SetKind(void *, s32);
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
extern void ListCursor_Create(void *);
extern s32 Input_IsAcceptPressed(s32);
extern s32 Input_IsDataPressed(s32);
extern s32 PlayerCard_ShowById(void *, u16);
extern void ListCursor_SetIndex(void *, s32);
extern void Screen_SetState(void *, int);
extern void SeasonScreen_Create(void *);
extern void *Task_Start(void *, void *, int);
extern void *Memory_New(u32);
extern void __construct_array(void *, void *, void *, int, int);
extern s32 SeasonMessagePanel_SetMessageText(void *, s32);
/* lbl_1_data_15DF18 is six variables: start scale, end scale and frames of two animations */
extern double cos(double);
typedef struct { s32 a[160]; } B66F330;
#pragma cplusplus on
class Obj66FF00 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
#pragma cplusplus reset
extern void CursorFrame_FitPictureFromFile(void *, s32, s32, s32);
extern void *Picture_AddFromFile(void *, s32, s32, s32);
extern s32 Finance_CalcPayroll(void);
extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);
void ListCursor_Destroy(void *, int);
void *TradePlayerMenu_Create(void *arg0);
extern s32 Input_IsCancelPressed(s32);
extern s32 Input_IsHelpPressed(void);
extern void SeasonScreen_OpenHelpOverlay(void *);
extern s32 Input_IsUpPressed(s32);
extern s32 Input_IsDownPressed(s32);
extern s32 ListCursor_DidWrap(void *list);
extern void Memory_Delete(void *);
struct T555A84 { s32 a, b, c; };
struct TT555A84 { struct T555A84 t[4]; };
extern void *Window_New(void);
extern void Pane_SetRoot(void *, int);
s32 Contract_GetSalary(u32);
extern void Pane_SetPos(void *, void *);
void *Pane_GetPos(void);
extern void *Text_GetSeasonText(s32, s32);
#pragma cplusplus on
extern "C" s32 Input_IsNextTabPressed(s32);
extern "C" s32 Input_IsPreviousTabPressed(s32);
struct VObj659BE4 { virtual void vf08(); virtual void vf0C(); virtual void vf10(int); };
#pragma cplusplus reset
extern void SeasonScreen_Init(void *);
void* fn_1_E4D1C();
extern void *RosterPlan_GetShared(void);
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
void *OutgoingTradeMenu_Create(void *);
void TradeOffer_SetPending(s32, s32);
void *SeasonTradeState_Get(void);
void SeasonTradeState_SetRosterSelection(void *, s32);
void SeasonTradeState_SetRosterSnapshot(void *, void *);
s32 YesNoWindow_IsWaiting(s32);
s32 YesNoWindow_ReadAnswer(s32);
void CursorFrame_SetStill(s32, s32);
void TradeProposalMenu_SetStep(void *, s32);
s32 ListCursor_GetIndex(void *);
s32 TradeProposalMenu_IsPlayerOfferSlot(void *, s32);
s32 PageArrows_GetIndex(s32);
extern void TalkLog_SetEnabled(void *, s32);
extern void Screen_SetState(void *, int);
void SeasonScreen_RequestExtraFile(void *, s32);
void SeasonScreen_RequestCommonFiles(void *);
void SeasonScreen_Build(void *);
extern s32 YesNoWindow_Add(void *, s32, s32, s32, s32);
extern void fn_1_4C488(s32, s32);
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

extern void __destroy_arr(void *, void *, int, int);
#pragma cplusplus on
struct VObj64B {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32);
};
#pragma cplusplus reset
void* SeasonMessage_GetQueue(void);
extern s32 Finance_GetMoney(void);
void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);
void fn_1_230268(void *);
void SeasonScreen_Refresh(void *);
void fn_1_14348(void *);
extern void *memset(void *, int, unsigned long);
void fn_1_17308(void *);

#define N_COLOR(n) (*(s32 *)((n) + 0x148))
#define N_PAR(n) (*(u8 **)((n) + 0x14C))
#define N_L(n) (*(u8 **)((n) + 0x150))
#define N_R(n) (*(u8 **)((n) + 0x154))

extern void *lbl_1_data_15BDF0[];
extern void *TradeProposalMenu_Create(void*);
extern void Screen_Update(void *);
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
extern "C" void Window_SetImmediateDraw(void *, int);
extern "C" void Window_FlushBatch(void *);
extern "C" void Math_CopyVec4_F118(void *, void *);
extern "C" void SeasonLayout_GetIntegerBounds(void *, s32, s32, s32);
extern "C" void *PlayerNameCard_New(void *);
extern "C" void PlayerNameCard_PlacePartsAt(void *, u8 *, void *);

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

void ListCursor_InitLine(void *, int, int, int);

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

extern s32 PlayerSearch_GetMode(void);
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

void CursorFrame_SetKind(void *, s32);
void CursorFrame_FitPictureFromFile(void *, s32, s32, s32);
void fn_1_4C488(s32, s32);
void YesNoWindow_SetText(void *, void *, s32, s32, s32);
void Pane_SetRoot(void *, int);
void SeasonLayout_GetPicturePosition(void *, s32, s32);
void Pane_SetPos(void *, void *);
void PageArrows_MoveIconsToLayout(void *, s32, s32 *);
void SeasonHelpArrows_SetButtonPositions(void *, s32, s32 *);
void *CursorFrame_New(void *, s32);
void Math_CopyVec4_F118(void *, void *);
void SeasonLayout_GetIntegerBounds(void *, s32, s32, s32);
s32 Rect_GetWidth(void *);

#pragma pop

#pragma push
#pragma ppc_unroll_instructions_limit 128

#pragma pop

extern u16 TradeOffer_GetPlayer(s32, s32, s32);
extern void TradeOffer_Cancel(void *);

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
extern "C" s32 Input_IsDataPressed(s32);
extern "C" s32 Input_IsHelpPressed(void);
extern "C" void SeasonScreen_OpenHelpOverlay(void *);
extern "C" s32 PlayerCard_ShowById(void *, u16);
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

extern s32 Input_IsDataPressed(s32);
extern s32 PlayerCard_ShowById(void *, u16);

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

extern s32 Input_IsNextTabPressed(s32);
extern s32 Input_IsPreviousTabPressed(s32);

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
extern "C" void *SeasonMessagePanel_New(void *, void *);
extern "C" void Pane_SetPos(void *, void *);
extern "C" void SeasonMessagePanel_SetCharacter(void *, s32);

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
void *RosterPlan_GetShared(void);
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

/* places of the list and of the status line; pictures and marks of the two pages */
void SeasonTeamSetupMenu_InstallStepMethod(void *, void *);
#pragma dont_inline on

extern s32 ListCursor_DidWrap(void *);

#pragma dont_inline reset

#pragma cplusplus on

extern "C" void CursorFrame_SetKind(void *, s32);

#pragma cplusplus reset
#pragma dont_inline on
#pragma optimization_level 3
#pragma cplusplus on
extern "C" void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern "C" void SeasonLayout_GetIntegerBounds(void *, s32, s32, s32);
extern "C" s32 Rect_GetWidth(void *);
extern "C" void Pane_SetPos(void *, void *);
extern "C" void Pane_SetRoot(void *, int);
extern "C" void *Screen_GetLayer(void *, int);
extern "C" void *Picture_AddFromFile(void *, s32, s32, s32);
extern "C" void *Window_New(void);
extern "C" void Window_AddPicture(void *, int, s32, int, s32);
extern "C" void Window_SetImmediateDraw(void *, int);
extern "C" void Window_FlushBatch(void *);
extern "C" void *SeasonTeamCell_New(void *, int, int);
extern "C" void *CursorFrame_New(void *, s32);
extern "C" void Math_ClearVec4(void *);
typedef struct { s32 a[4]; } V66D360 __attribute__((aligned(16)));
typedef struct { f32 x, y, z, w; } F66D360 __attribute__((aligned(16)));

#pragma cplusplus reset
#pragma optimization_level reset
#pragma dont_inline reset

extern void *TradeProposalMenu_Create(void *arg0);

extern void TradeProposalMenu_HandleOfferEditor(u8 *);
extern void TradeProposalMenu_HandleTradeRosterInput(u8 *);
extern void TradeProposalMenu_RefreshRosterSelection(void *);
#pragma cplusplus on
struct VObj66EA;
extern "C" void TradeProposalMenu_FinishWithdrawPrompt(VObj66EA *);
#pragma cplusplus reset
const s32 sceneFiles_66D984[2] = { 0x368, 0 };
__declspec(section ".rodata") static struct { s32 a, b; void *run; } states_66D984[4] = { { 0, -1, TradeProposalMenu_HandleOfferEditor }, { 0, -1, TradeProposalMenu_HandleTradeRosterInput }, { 0, -1, TradeProposalMenu_RefreshRosterSelection }, { 0, -1, TradeProposalMenu_FinishWithdrawPrompt } };
s32 iconPicsA_66D984[2] = { 0x40062F58, 0x40062F10 };
s32 iconPicsB_66D984[2] = { 0x40062E80, 0 };
s32 iconPicsC_66D984[2] = { 0x40062EC8, 0x40062E38 };
s32 barPic_66D984[2] = { 0x40062FA0, 0 };
extern s32 cursorPics_66D984[8] ;
/* Opens the trade proposal screen. */
void TradeProposalMenu_New(void *arg0) {
    void *p = Memory_New(0x3010);
    void *q = p ? TradeProposalMenu_Create(p) : p;
    if (q != 0) {
        Task_Start(q, arg0, -1);
    }
}

extern void *lbl_1_data_15BB98[];
extern void CpuTrade_Free(void *);
extern void CpuTrade_New(void);
#pragma dont_inline on
/* Prepares the trade proposal screen. */
void *TradeProposalMenu_Create(void *arg0) {
    SeasonScreen_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_15BB98);
    *(s32 *)((u8 *)arg0 + 0x2BA4) = -1;
    __construct_array((u8 *)arg0 + 0x2BA8, ListCursor_Create, ListCursor_Destroy, 0x6C, 2);
    *(s32 *)((u8 *)arg0 + 0x2F88) = 0;
    *(s32 *)((u8 *)arg0 + 0x2F8C) = 0;
    *(s32 *)((u8 *)arg0 + 0x2F90) = 0;
    *(s32 *)((u8 *)arg0 + 0x2F9C) = 0;
    *(s32 *)((u8 *)arg0 + 0x2FBC) = 0;
    *(s32 *)((u8 *)arg0 + 0x2FC0) = 0;
    *(s32 *)((u8 *)arg0 + 0x2FC4) = 0;
    *(s32 *)((u8 *)arg0 + 0x3008) = 0;
    *(s32 *)((u8 *)arg0 + 0x300C) = 0;
    memset((u8 *)arg0 + 0x2F94, 0, 8);
    memset((u8 *)arg0 + 0x2FA0, 0, 0x14);
    memset((u8 *)arg0 + 0x2FB4, 0, 8);
    memset((u8 *)arg0 + 0x2FC8, 0, 8);
    memset((u8 *)arg0 + 0x2FD0, 0, 0x18);
    memset((u8 *)arg0 + 0x2FE8, 0, 0x18);
    memset((u8 *)arg0 + 0x2C80, 0, 0x280);
    CpuTrade_New();
    return arg0;
}
#pragma dont_inline reset
#pragma dont_inline on
/* Cleans up the trade proposal screen and its negotiation data. */
void *TradeProposalMenu_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_15BB98);
        CpuTrade_Free(arg0);
        __destroy_arr((u8 *)arg0 + 0x2BA8, ListCursor_Destroy, 0x6C, 2);
        SeasonScreen_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma dont_inline reset
#pragma opt_lifetimes off
#pragma cplusplus on
struct D66DB58 { virtual ~D66DB58(); };
struct S66DB58 {
    u8 pad0[0x2F90];
    D66DB58 *x2F90;
    D66DB58 *d[2];
    D66DB58 *x2F9C;
    D66DB58 *f[5];
    D66DB58 *c[2];
    D66DB58 *x2FBC;
    D66DB58 *x2FC0;
    D66DB58 *x2FC4;
    D66DB58 *e[2];
    D66DB58 *a[2][3];
    D66DB58 *b[2][3];
    u8 pad1[0x3008 - 0x3000];
    D66DB58 *x3008;
    D66DB58 *x300C;
};
#define DEL(p) if (p != 0) { delete p; p = 0; }
/* Clears the controls and pictures from the trade proposal screen. */
extern "C" void TradeProposalMenu_Release(S66DB58 *self) {
    s32 i;
    s32 j;
    fn_1_E4D1C(self);
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 3; j++) {
            DEL(self->b[i][j]);
            DEL(self->a[i][j]);
        }
    }
    for (j = 0; j < 2; j++) {
        DEL(self->c[j]);
    }
    for (j = 0; j < 2; j++) {
        DEL(self->d[j]);
        DEL(self->e[j]);
    }
    for (j = 0; j < 5; j++) {
        DEL(self->f[j]);
    }
    DEL(self->x2F9C);
    DEL(self->x3008);
    DEL(self->x2FC0);
    DEL(self->x2FBC);
    DEL(self->x2F90);
    DEL(self->x300C);
    DEL(self->x2FC4);
}
#undef DEL
#pragma cplusplus reset
#pragma opt_lifetimes reset

#pragma cplusplus on
/* Starts the entrance to the trade proposal screen. */
extern "C" void TradeProposalMenu_StartEnter(u8 *arg0) {
    fn_1_14348(arg0);
    (*(VObj64B **)(arg0 + 0x3008))->vf10(0);
}

/* Refreshes the trade proposal screen. */
extern "C" void TradeProposalMenu_Refresh(u8 *arg0) {
    SeasonScreen_Refresh(arg0);
    (*(VObj64B **)(arg0 + 0x3008))->vf10(1);
}

/* Starts leaving the trade proposal screen. */
extern "C" void TradeProposalMenu_StartLeave(u8 *arg0) {
    fn_1_17308(arg0);
    (*(VObj64B **)(arg0 + 0x3008))->vf10(0);
}

#pragma cplusplus reset

/* Loads the resources for the trade proposal screen. */
void TradeProposalMenu_RequestFiles(void *arg0) {
    fn_1_230268(arg0);
    Scene_SetFiles(Scene_GetManager(), (u8 *)sceneFiles_66D984, 1);
    SeasonScreen_RequestCommonFiles(arg0);
    SeasonScreen_RequestExtraFile(arg0, 3);
}

void TradeProposalMenu_InstallStepMethod(void *, void *);
void TradeProposalMenu_SetTradePromptText(void *, s32);
void TradeProposalMenu_BuildTradePanels(void *);
void TradeProposalMenu_InitTradeSelectors(void *);
#pragma cplusplus on
struct VObj66DF50 {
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
};
/* Sets up the trade proposal screen. */
extern "C" void TradeProposalMenu_Build(void *arg0) {
    SeasonScreen_Build(arg0);
    Screen_AddTitle(arg0, 0x368, 0x40062DCC);
    ((VObj66DF50 *)arg0)->vfF4();
    TradeProposalMenu_BuildTradePanels(arg0);
    TradeProposalMenu_InitTradeSelectors(arg0);
}

#pragma cplusplus on
/* Updates the trade proposal screen as it runs. */
extern "C" void TradeProposalMenu_Update(Ptmf655A20 *arg0) {
    Screen_Update(arg0);
    (arg0->*(arg0->pmf))();
}
#pragma cplusplus reset

#pragma cplusplus reset

typedef struct Blk66E0C { u8 d[0x280]; } Blk66E0C;
#pragma cplusplus on
struct VObj66EA;
extern "C" void TradeProposalMenu_ReturnToTeamPicker(VObj66EA *arg0);
struct V66E0C4 {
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
    virtual int vfF8(); virtual void vfFC();
};
extern "C" void TradeProposalMenu_RefreshTradeCursor(void *, s32);
extern "C" void TradeProposalMenu_RefreshOffer(void *);
#pragma cplusplus reset

#pragma dont_inline on
void *SeasonTradeState_CopyRosterSnapshot(void *, void *);
#pragma dont_inline on
#pragma use_lmw_stmw on
/* Selects the active trade proposal step. */
void TradeProposalMenu_SetStep(void *arg0, s32 arg1) {
    struct TT555A84 tbl;
    struct T555A84 sel;
    M2C_FIELD(arg0, s32 *, 0x2BA4) = arg1;
    tbl = *(const struct TT555A84 *)states_66D984;
    sel = tbl.t[arg1];
    TradeProposalMenu_InstallStepMethod(arg0, &sel);
}

#pragma cplusplus on
/* Installs the active trade proposal behavior. */
extern "C" void TradeProposalMenu_InstallStepMethod(void *__restrict arg0, void *__restrict arg1) {
    ((struct T555A84 *)((u8 *)arg0 + 0x2B98))->a = ((struct T555A84 *)arg1)->a;
    ((struct T555A84 *)((u8 *)arg0 + 0x2B98))->b = ((struct T555A84 *)arg1)->b;
    ((struct T555A84 *)((u8 *)arg0 + 0x2B98))->c = ((struct T555A84 *)arg1)->c;
}
#pragma cplusplus reset

#pragma optimize_for_size on
#pragma use_lmw_stmw off
#pragma cplusplus on
/* Handles tabs and the cursor while editing a trade offer. */
extern "C" void TradeProposalMenu_HandleOfferEditor(u8 *arg0) {
    if (Input_IsNextTabPressed(0) != 0) {
        (*(V66E0C4 **)(arg0 + 0x2FBC))->vf48();
        TradeProposalMenu_RefreshOffer(arg0);
    } else if (Input_IsPreviousTabPressed(0) != 0) {
        (*(V66E0C4 **)(arg0 + 0x2FBC))->vf44();
        TradeProposalMenu_RefreshOffer(arg0);
    } else if (Input_IsHelpPressed() != 0) {
        SeasonScreen_OpenHelpOverlay(arg0);
    } else if (Input_IsUpPressed(0) != 0) {
        ListCursor_SetIndex(arg0 + 0x2C14, 7);
        TradeProposalMenu_RefreshTradeCursor(arg0, 0);
        TradeProposalMenu_SetStep(arg0, 1);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (Input_IsDownPressed(0) != 0) {
        ListCursor_SetIndex(arg0 + 0x2C14, 0);
        TradeProposalMenu_RefreshTradeCursor(arg0, 0);
        TradeProposalMenu_SetStep(arg0, 1);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (Input_IsLeftPressed(0) != 0) {
        if (ListCursor_MoveLeft(arg0 + 0x2BA8) != 0) {
            TradeProposalMenu_RefreshTradeCursor(arg0, 1);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsRightPressed(0) != 0) {
        if (ListCursor_MoveRight(arg0 + 0x2BA8) != 0) {
            TradeProposalMenu_RefreshTradeCursor(arg0, 1);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsAcceptPressed(0) != 0) {
        if (((V66E0C4 *)arg0)->vfF8() != 0) {
            CursorFrame_SetStill(*(s32 *)(arg0 + 0x3008), 1);
            YesNoWindow_Open(*(void **)(arg0 + 0x300C), 1, 1);
            TradeProposalMenu_SetStep(arg0, 3);
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
        }
    } else if (Input_IsCancelPressed(0) != 0) {
        Blk66E0C b;
        SeasonTradeState_SetRosterSelection(SeasonTradeState_Get(), -1);
        b = *(Blk66E0C *)(arg0 + 0x2C80);
        SeasonTradeState_SetRosterSnapshot(SeasonTradeState_Get(), &b);
        ((V66E0C4 *)arg0)->vfFC();
        TradeProposalMenu_ReturnToTeamPicker((VObj66EA *)arg0);
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
    }
}
#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma optimize_for_size reset

#pragma use_lmw_stmw reset
#pragma dont_inline reset
typedef struct Blk66E3 { u8 d[0x280]; } Blk66E3;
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
/* Saves the selected roster slot for the trade proposal flow. */
void SeasonTradeState_SetRosterSelection(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x134B8) = arg1;
}

#pragma dont_inline on
/* Stores the current trade roster snapshot in season trade state. */
void SeasonTradeState_SetRosterSnapshot(void *arg0, void *arg1) {
    SeasonTradeState_CopyRosterSnapshot((char *)arg0 + 0x134BC, arg1);
}

#pragma push
#pragma cplusplus on
#pragma optimize_for_size on
#pragma scheduling off
/* Copies the player IDs and supporting fields of a trade roster snapshot. */
extern "C" void *SeasonTradeState_CopyRosterSnapshot(void *arg0, void *arg1) {
    const u16 *s;
    u16 *d;
    s32 i;
    u32 b;
    u32 a;
    const u32 *s2;
    u32 *d2;
    for (i = 96, d = (u16 *)arg0 - 1, s = (const u16 *)arg1 - 1; i > 0; i--) {
        u16 x = s[1];
        u16 y = *(s += 2);
        d[1] = x;
        *(d += 2) = y;
    }
    for (i = 32, d2 = (u32 *)((u8 *)arg0 + 0x180) - 1, s2 = (const u32 *)((u8 *)arg1 + 0x180) - 1; i > 0; i--) {
        a = s2[1];
        b = *(s2 += 2);
        d2[1] = a;
        *(d2 += 2) = b;
    }
    return arg0;
}
#pragma pop

#pragma cplusplus on
struct VObj66E3 {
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
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(s32, s32);
};
/* Runs the selected trade button, including opening player search when available. */
extern "C" s32 TradeProposalMenu_HandleTradeButtons(VObj66E3 *arg0) {
    s32 ret = 0;
    s32 idx = ListCursor_GetIndex((u8 *)arg0 + 0x2BA8);
    if (idx == 0) {
        Blk66E3 b;
        SeasonTradeState_SetRosterSelection(SeasonTradeState_Get(), -1);
        b = *(Blk66E3 *)((u8 *)arg0 + 0x2C80);
        SeasonTradeState_SetRosterSnapshot(SeasonTradeState_Get(), &b);
        arg0->vfC0(0x129, 0);
        Screen_SetState(arg0, 7);
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
    } else if (idx == 1) {
        if (Node_IsVisible(*(void **)((u8 *)arg0 + 0x2F9C)) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1003);
        } else {
            ret = 1;
            TradeProposalMenu_SetTradePromptText(arg0, 9);
        }
    }
    return ret;
}
#pragma cplusplus reset

#pragma dont_inline reset

void* Season_GetUserTeam(void);
extern void TradeOffer_Cancel(void*);
/* Withdraws the trade offer made by the user’s club. */
void TradeProposalMenu_CancelUserOffer(void) { TradeOffer_Cancel(Season_GetUserTeam()); }

/* Changes the message shown in the trade confirmation window. */
void TradeProposalMenu_SetTradePromptText(void *arg0, s32 arg1) {
    YesNoWindow_SetText(M2C_FIELD(arg0, void **, 0x300C), Text_GetSeasonText(0x19, arg1), 1, 0, 0x19);
}
#pragma dont_inline on
typedef struct { u32 w[0xA0]; } T66E500;
typedef struct { u8 pad[0x2C80]; u16 a[2][3][32]; } A66E500;
typedef struct { u8 pad[0x2E00]; s32 b[2][32]; } B66E500;
#pragma cplusplus on
class M66E500 { public:
    virtual void p08();
    virtual void p0C();
    virtual void p10();
    virtual void p14();
    virtual void p18();
    virtual void p1C();
    virtual void p20();
    virtual void p24();
    virtual void p28();
    virtual void p2C();
    virtual void p30();
    virtual void p34();
    virtual void p38();
    virtual void p3C();
    virtual void p40();
    virtual void v44();
    virtual void v48();
};
class S66E500 { public:
    virtual void p08();
    virtual void p0C();
    virtual void p10();
    virtual void p14();
    virtual void p18();
    virtual void p1C();
    virtual void p20();
    virtual void p24();
    virtual void p28();
    virtual void p2C();
    virtual void p30();
    virtual void p34();
    virtual void p38();
    virtual void p3C();
    virtual void p40();
    virtual void p44();
    virtual void p48();
    virtual void p4C();
    virtual void p50();
    virtual void p54();
    virtual void p58();
    virtual void p5C();
    virtual void p60();
    virtual void p64();
    virtual void p68();
    virtual void p6C();
    virtual void p70();
    virtual void p74();
    virtual void p78();
    virtual void p7C();
    virtual void p80();
    virtual void p84();
    virtual void p88();
    virtual void p8C();
    virtual void p90();
    virtual void p94();
    virtual void p98();
    virtual void p9C();
    virtual void pA0();
    virtual void pA4();
    virtual void pA8();
    virtual void pAC();
    virtual void pB0();
    virtual void pB4();
    virtual void pB8();
    virtual void pBC();
    virtual void vC0(s32, s32);
};
extern "C" {
s32 ListCursor_DidWrap(void *list);
s32 PageArrows_GetIndex(s32);
s32 PlayerCard_ShowById(void *, u16);
void SeasonScreen_OpenHelpOverlay(void *);
void SeasonNumberSpinner_RefreshDigitCursor(void *);
void NumberSpinner_SetValue(void *, s32);
void TradeProposalMenu_SetStep(void *arg0, s32 arg1);
void SeasonTradeState_SetRosterSelection(void *arg0, s32 arg1);
void SeasonTradeState_SetRosterSnapshot(void *arg0, void *arg1);
s32 TradeProposalMenu_IsPlayerOfferSlot(void *arg0, s32 arg1);
u16 TradeProposalMenu_GetSelectedRosterPlayer(u8 *arg0);
void TradeProposalMenu_RefreshOffer(void *);
void TradeProposalMenu_RefreshTradeCursor(void *self, s32 arg1);
void *SeasonTradeState_Get(void);
s32 Input_IsUpPressed(s32);
s32 Input_IsDownPressed(s32);
s32 Input_IsRightPressed(s32);
s32 Input_IsLeftPressed(s32);
s32 Input_IsAcceptPressed(s32);
s32 Input_IsCancelPressed(s32);
s32 Input_IsDataPressed(s32);
s32 Input_IsDeletePressed(s32);
s32 Input_IsNextTabPressed(s32);
s32 Input_IsPreviousTabPressed(s32);
s32 Input_IsHelpPressed(void);
s32 ListCursor_GetIndex(void *);
void ListCursor_MoveUp(void *);
void ListCursor_MoveDown(void *);
s32 ListCursor_MoveLeft(void *);
s32 ListCursor_MoveRight(void *);
void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);
void Screen_SetState(void *, int);
}

#pragma opt_lifetimes off
/* Lets the player browse trade candidates and switch between the club lists. */
extern "C" void TradeProposalMenu_HandleTradeRosterInput(u8 *self)
{
    s32 row;
    s32 idx;
    s32 other;
    s32 v;
    s32 n;
    if (Input_IsNextTabPressed(0) != 0) {
        (*(M66E500 **)(self + 0x2FBC))->v48();
        TradeProposalMenu_RefreshOffer(self);
    } else if (Input_IsPreviousTabPressed(0) != 0) {
        (*(M66E500 **)(self + 0x2FBC))->v44();
        TradeProposalMenu_RefreshOffer(self);
    } else if (Input_IsHelpPressed() != 0) {
        SeasonScreen_OpenHelpOverlay(self);
    } else if (Input_IsUpPressed(0) != 0) {
        if (((s32 (*)(void *))ListCursor_MoveUp)(self + 0x2C14) != 0) {
            TradeProposalMenu_RefreshTradeCursor(self, ListCursor_DidWrap(self + 0x2C14));
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsDownPressed(0) != 0) {
        if (((s32 (*)(void *))ListCursor_MoveDown)(self + 0x2C14) != 0) {
            TradeProposalMenu_RefreshTradeCursor(self, ListCursor_DidWrap(self + 0x2C14));
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsLeftPressed(0) != 0) {
        if (ListCursor_MoveLeft(self + 0x2C14) != 0) {
            TradeProposalMenu_RefreshTradeCursor(self, 0);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsRightPressed(0) != 0) {
        if (ListCursor_MoveRight(self + 0x2C14) != 0) {
            TradeProposalMenu_RefreshTradeCursor(self, 0);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsDataPressed(0) != 0) {
        PlayerCard_ShowById(self, TradeProposalMenu_GetSelectedRosterPlayer(self));
    } else if (Input_IsDeletePressed(0) != 0 && *(s32 *)(self + 0x2F00) == 0) {
        n = ListCursor_GetIndex(self + 0x2C14);
        row = n / 4;
        idx = n % 4;
        v = ((s32 *)(self + 0x2F04))[PageArrows_GetIndex(*(s32 *)(self + 0x2FBC))];
        if (TradeProposalMenu_IsPlayerOfferSlot(self, n) != 0) {
            u16 *e = &((A66E500 *)self)->a[row][idx][v];
            if (*e != 0) {
                *e = 0;
                TradeProposalMenu_RefreshOffer(self);
                Sound_PlayEffect(Engine_GetSound(), 0x1002);
            }
        } else {
            s32 *q = &((B66E500 *)self)->b[row][v];
            if (*q != 0) {
                NumberSpinner_SetValue(*(void **)(self + row * 4 + 0x3000), 0);
                *q = 0;
                TradeProposalMenu_RefreshOffer(self);
                Sound_PlayEffect(Engine_GetSound(), 0x1002);
            }
        }
        TradeProposalMenu_RefreshTradeCursor(self, 0);
    } else if (Input_IsAcceptPressed(0) != 0 && *(s32 *)(self + 0x2F00) == 0) {
        idx = ListCursor_GetIndex(self + 0x2C14);
        if (TradeProposalMenu_IsPlayerOfferSlot(self, idx) != 0) {
            T66E500 tmp;
            SeasonTradeState_SetRosterSelection(SeasonTradeState_Get(), idx);
            tmp = *(T66E500 *)(self + 0x2C80);
            SeasonTradeState_SetRosterSnapshot(SeasonTradeState_Get(), &tmp);
            ((S66E500 *)self)->vC0(0x117, 0);
            Screen_SetState(self, 7);
        } else {
            idx = idx / 4;
            SeasonNumberSpinner_RefreshDigitCursor(((void **)(self + 0x3000))[idx]);
            other = idx;
            idx = ((s32 *)(self + 0x2F04))[PageArrows_GetIndex(*(s32 *)(self + 0x2FBC))];
            other = !other;
            NumberSpinner_SetValue(*(void **)(self + other * 4 + 0x3000), 0);
            *(s32 *)(self + 0x2E00 + other * 0x80 + idx * 4) = 0;
            TradeProposalMenu_SetStep(self, 2);
        }
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
    } else if (Input_IsCancelPressed(0) != 0) {
        TradeProposalMenu_RefreshTradeCursor(self, 1);
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
    }
}
#pragma cplusplus reset
#pragma dont_inline reset

/* Checks whether the highlighted slot holds a player rather than cash. */
s32 TradeProposalMenu_IsPlayerOfferSlot(void *arg0, s32 arg1) {
    s32 r = 0;
    if ((u32)(arg1 % 4) <= 2) {
        r = 1;
    }
    return r;
}

/* Updates the selected trade roster column and refreshes the current offer. */
void TradeProposalMenu_RefreshRosterSelection(void *arg0) {
    s32 ListCursor_GetIndex(void *);
    s32 SeasonNumberSpinner_GetEditResult(s32);
    s32 PageArrows_GetIndex(s32);
    s32 NumberSpinner_GetValue(s32);
    void TradeProposalMenu_RefreshOffer(void *);
    void TradeProposalMenu_SetStep(void *, s32);
    s32 i = ListCursor_GetIndex((u8 *)arg0 + 0x2C14) / 4;
    s32 j;
    if (SeasonNumberSpinner_GetEditResult(((s32 *)((u8 *)arg0 + 0x3000))[i]) != 0) {
        j = ((s32 *)((u8 *)arg0 + 0x2F04))[PageArrows_GetIndex(M2C_FIELD(arg0, s32 *, 0x2FBC))];
        ((s32 (*)[32])((u8 *)arg0 + 0x2E00))[i][j] = NumberSpinner_GetValue(((s32 *)((u8 *)arg0 + 0x3000))[i]);
        TradeProposalMenu_RefreshOffer(arg0);
        TradeProposalMenu_SetStep(arg0, 1);
    }
}

typedef struct Blk66EA { u8 d[0x280]; } Blk66EA;
#pragma cplusplus on
struct VObj66EA;
extern "C" void TradeProposalMenu_ReturnToTeamPicker(VObj66EA *arg0);
struct VObj66EA {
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
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(s32, s32);
    virtual void vfC4(); virtual void vfC8(); virtual void vfCC(); virtual void vfD0();
    virtual void vfD4(); virtual void vfD8(); virtual void vfDC(); virtual void vfE0();
    virtual void vfE4(); virtual void vfE8(); virtual void vfEC(); virtual void vfF0();
    virtual void vfF4(); virtual void vfF8(); virtual void vfFC(); virtual void vf100();
    virtual void vf104(s32, s32);
};
/* Withdraws the pending offer if the player confirms. */
extern "C" void TradeProposalMenu_FinishWithdrawPrompt(VObj66EA *arg0) {
    if (YesNoWindow_IsWaiting(*(s32 *)((u8 *)arg0 + 0x300C)) == 0) {
        if (YesNoWindow_ReadAnswer(*(s32 *)((u8 *)arg0 + 0x300C)) != 0) {
            arg0->vf100();
            TradeProposalMenu_ReturnToTeamPicker(arg0);
        } else {
            CursorFrame_SetStill(*(s32 *)((u8 *)arg0 + 0x3008), 0);
            TradeProposalMenu_SetStep(arg0, 0);
        }
    }
}
/* Returns from the trade proposal to the team picker. */
extern "C" void TradeProposalMenu_ReturnToTeamPicker(VObj66EA *arg0) {
    Blk66EA b;
    SeasonTradeState_SetRosterSelection(SeasonTradeState_Get(), -1);
    b = *(Blk66EA *)((u8 *)arg0 + 0x2C80);
    SeasonTradeState_SetRosterSnapshot(SeasonTradeState_Get(), &b);
    arg0->vfC0(0x116, 0);
    Screen_SetState(arg0, 7);
}
#pragma cplusplus reset

/* Marks the user’s offer as waiting for an answer. */
void TradeProposalMenu_MarkOfferPending(void) {
    TradeOffer_SetPending((s32)Season_GetUserTeam(), 1);
}

/* Gets the player selected in the current trade roster column. */
u16 TradeProposalMenu_GetSelectedRosterPlayer(u8 *arg0) {
    s32 i = ListCursor_GetIndex(arg0 + 0x2C14);
    s32 j;
    if (TradeProposalMenu_IsPlayerOfferSlot(arg0, i) != 0) {
        j = ((s32 *)(arg0 + 0x2F04))[PageArrows_GetIndex(*(s32 *)(arg0 + 0x2FBC))];
        return ((u16 (*)[3][32])(arg0 + 0x2C80))[i / 4][i % 4][j];
    }
    return 0;
}
extern s32 Trade_KeepsBothTeamsLegal();
#pragma cplusplus on
class Item_66EBDC { public: virtual void v08(); virtual void v0C(); virtual void show(s32); };
typedef struct Scene_66EBDC {
    u8 pad0[0x2C80];
    u16 plays[2][3][32];
    s32 counts[2][32];
    s32 mode;
    s32 listed[32];
    u8 pad2F84[0x2F9C - 0x2F84];
    Item_66EBDC *bar;
    Item_66EBDC *stars[5];
    void *panels[2];
    s32 grid;
    void *help;
    void *title;
    void *names[2];
    Item_66EBDC *slots[2][3];
    void *labels[2][3];
    void *counters[2];
} Scene_66EBDC;
extern "C" {
void *Season_GetUserTeam(void);
void SeasonTeamCell_SetTeam(void *, void *, s32, s32);
void SeasonTradeState_SetPartnerTeam(u8 *, s32);
void NumberText_SetSymbol(void *, s32);
void PlayerNameCard_ShowPlayer(void *);
s32 Contract_GetSalary(u32);
void NumberText_SetValue(void *, s32, s32, s32);
void TradeOffer_ClearPlayers(void *);
void RosterPlan_LoadTeam(void *, s32, s32);
void TradeOffer_SetPlayer(s32, void *, s32, u16);
void TradeOffer_SetMoney(s32, void *, s32, s32);
s32 Trade_CalcAcceptChance(void *);
}
#pragma cplusplus on
extern "C" {
void *Season_GetUserTeam(void);
void SeasonTeamCell_SetTeam(void *, void *, s32, s32);
void SeasonTradeState_SetPartnerTeam(u8 *, s32);
}
/* Updates the displayed offer and checks whether both teams can make the trade. */
extern "C" void TradeProposalMenu_RefreshOffer(void *self_) {
    s32 n1;
    void *game;
    s32 ok;
    s32 n0;
    s32 id;
    s32 score;
    s32 i;
    Scene_66EBDC *self;
    n0 = 0;
    n1 = 0;
    s32 sides[2] = { 0, 1 };

    self = (Scene_66EBDC *)self_;
    game = Season_GetUserTeam();
    id = self->listed[PageArrows_GetIndex(self->grid)];
    SeasonTeamCell_SetTeam(self->panels[1], (void *)id, 2, 0);
    SeasonTradeState_SetPartnerTeam((u8 *)SeasonTradeState_Get(), id);
    for (i = 0; i < 3; i++) {
        if (self->plays[0][i][id] == 0) {
            self->slots[0][i]->show(0);
            NumberText_SetSymbol(self->labels[0][i], 12);
        } else {
            ((void (*)(void *, u32))PlayerNameCard_ShowPlayer)(self->slots[0][i], self->plays[0][i][id]);
            self->slots[0][i]->show(1);
            NumberText_SetValue(self->labels[0][i], (u16)Contract_GetSalary(self->plays[0][i][id]), 1, 0);
        }
        if (self->plays[1][i][id] == 0) {
            self->slots[1][i]->show(0);
            NumberText_SetSymbol(self->labels[1][i], 12);
        } else {
            ((void (*)(void *, u32))PlayerNameCard_ShowPlayer)(self->slots[1][i], self->plays[1][i][id]);
            self->slots[1][i]->show(1);
            NumberText_SetValue(self->labels[1][i], (u16)Contract_GetSalary(self->plays[1][i][id]), 1, 0);
        }
        NumberSpinner_SetValue(self->counters[0], self->counts[0][id]);
        NumberSpinner_SetValue(self->counters[1], self->counts[1][id]);
    }
    if (self->mode != 0) {
        if (self->mode == 2) {
            self->bar->show(!((s32 (*)(s32))Trade_KeepsBothTeamsLegal)(id));
        }
    } else {
        TradeOffer_ClearPlayers(game);
        RosterPlan_LoadTeam(RosterPlan_GetShared(), id, 0);
        for (i = 0; i < 3; i++) {
            if (self->plays[0][i][id] != 0) {
                TradeOffer_SetPlayer(sides[0], game, n0, self->plays[0][i][id]);
                n0++;
            }
            if (self->plays[1][i][id] != 0) {
                TradeOffer_SetPlayer(sides[1], game, n1, self->plays[1][i][id]);
                n1++;
            }
            TradeOffer_SetMoney(sides[0], game, self->counts[0][id], id);
            TradeOffer_SetMoney(sides[1], game, self->counts[1][id], id);
        }
        ok = 1;
        if ((n0 != 0 && n1 != 0) || (n0 != 0 && self->counts[1][id] != 0) || (n1 != 0 && self->counts[0][id] != 0)) {
            ok = 0;
        }
        score = Trade_CalcAcceptChance(game);
        
        for (s32 i = 0; i < 5; i++) {
            self->stars[i]->show(!ok && score != 0 && score / 200 >= i);
        }
        self->bar->show(((s32 (*)(void *))Trade_KeepsBothTeamsLegal)(game) == 0 || ok);
    }
}
#pragma cplusplus reset
#pragma cplusplus reset

/* Stores the selected trade partner on the season trade state. */
void SeasonTradeState_SetPartnerTeam(u8 *arg0, s32 arg1) {
    *(s32 *)(arg0 + 0x134B4) = arg1;
}

#pragma cplusplus on
/* Fits the trade cursor to the highlighted button or offer slot. */
extern "C" void TradeProposalMenu_RefreshTradeCursor(void *self, s32 arg1) {
    s32 idx;
    u8 *arg0 = (u8 *)self;
    if (arg1 != 0) {
        idx = ListCursor_GetIndex(arg0 + 0x2BA8);
        CursorFrame_FitPictureFromFile(*(void **)(arg0 + 0x3008), 0x368, iconPicsA_66D984[idx], 1);
        CursorFrame_SetKind(*(void **)(arg0 + 0x3008), 0);
        Pane_SetPos(*(void **)(arg0 + 0x3008), ((void *(*)(void *))Pane_GetPos)(((void **)(arg0 + 0x2F94))[idx]));
        ((VObj66EA *)arg0)->vf104(0, idx);
        TradeProposalMenu_SetStep(arg0, 0);
    } else {
        s32 i = ListCursor_GetIndex(arg0 + 0x2C14);
        if (TradeProposalMenu_IsPlayerOfferSlot(arg0, i) != 0) {
            CursorFrame_SetKind(*(void **)(arg0 + 0x3008), 0);
            ((VObj66EA *)arg0)->vf104(1, 0);
        } else {
            CursorFrame_SetKind(*(void **)(arg0 + 0x3008), 2);
            ((VObj66EA *)arg0)->vf104(2, 0);
        }
        CursorFrame_FitPictureFromFile(*(void **)(arg0 + 0x3008), 0x368, cursorPics_66D984[i], 1);
    }
}
#pragma cplusplus reset

void TradeProposalMenu_HandleOfferResponse(void *arg0, s32 arg1, s32 arg2) {
    if (arg1 == 0) {
        fn_1_66F148(arg0, arg2);
    } else if (arg1 == 1) {
        Season_GetUserTeam();
        if (Trade_KeepsBothTeamsLegal() != 0) {
            fn_1_66F148(arg0, 5);
        } else {
            fn_1_66F148(arg0, 0xD);
        }
    } else if (arg1 == 2) {
        Season_GetUserTeam();
        if (Trade_KeepsBothTeamsLegal() != 0) {
            fn_1_66F148(arg0, 6);
        } else {
            fn_1_66F148(arg0, 0xD);
        }
    }
}

int fn_1_66F148(arg0, arg1)
u8 *arg0;
s32 arg1;
{
    extern s32 SeasonMessagePanel_SetMessageText(void *, s32);
    SeasonMessagePanel_SetMessageText(*(void **)(arg0 + 0x2FC0), ((s32 (*)(s32))Text_GetSeasonText)(0x19));
}

#pragma use_lmw_stmw on
void *SeasonTradeState_GetPartnerTeam();
void SeasonTradeState_GetRosterSnapshot(B66F330 *, B66F330 *);
void TradeProposalMenu_LoadPartnerTeams(arg0)
u8 *arg0;
{
    extern s32 *Season_GetDivisionTeams(s32, s32);
    extern s32 Season_CountDivisionTeams(s32, s32);
    B66F330 buf;
    s32 i;
    s32 team;
    s32 *list;
    s32 k;
    s32 num;
    s32 cur;
    s32 id;

    *(s32 *)(arg0 + 0x2F84) = 0;
    for (i = 0; i < 32; i++) {
        ((s32 *)(arg0 + 0x2F04))[i] = 0x2C;
    }
    SeasonTradeState_GetSearch();
    if (PlayerSearch_GetMode() == 1) {
        cur = (s32)SeasonTradeState_GetPartnerTeam(SeasonTradeState_Get());
        for (team = 0; team < 2; team++) {
            for (i = 0; i < 3; i++) {
                list = Season_GetDivisionTeams(team, i);
                num = Season_CountDivisionTeams(team, i);
                for (k = 0; k < num; k++) {
                    id = list[k];
                    if (TradeOffer_IsToUser((void *)id) == 0 && id != (s32)Season_GetUserTeam()) {
                        if (cur == id) {
                            *(s32 *)(arg0 + 0x2F88) = *(s32 *)(arg0 + 0x2F84);
                        }
                        ((s32 *)(arg0 + 0x2F04))[*(s32 *)(arg0 + 0x2F84)] = id;
                        (*(s32 *)(arg0 + 0x2F84))++;
                    }
                }
            }
        }
        *(s32 *)(arg0 + 0x2F8C) = 2;
        *(s32 *)(arg0 + 0x2F00) = 0;
        SeasonTradeState_GetRosterSnapshot(&buf, SeasonTradeState_Get());
        SeasonTradeState_CopyRosterSnapshot(arg0 + 0x2C80, &buf);
    }
}
#pragma use_lmw_stmw reset

void *SeasonTradeState_GetPartnerTeam(arg0)
u8 *arg0;
{
    return *(void **)(arg0 + 0x134B4);
}

#pragma optimize_for_size on
/* Copies the saved trade roster snapshot to the requested destination. */
void SeasonTradeState_GetRosterSnapshot(B66F330 *arg0, B66F330 *arg1) {
    *arg0 = *(B66F330 *)((u8 *)arg1 + 0x134BC);
}
#pragma optimize_for_size reset
void TradeProposalMenu_LockOfferPartner(void *arg0, int arg1, int arg2, void *arg3) {
    u8 *p = arg0;
    *(s32 *)(p + 0x2F8C) = arg2;
    *(void **)(p + 0x2F04) = arg3;
    *(s32 *)(p + 0x2F84) = 1;
    *(s32 *)(p + 0x2F88) = 0;
    *(s32 *)(p + 0x2F00) = arg1;
}
s32 TradeOffer_GetMoney(s32, s32);
typedef struct { u8 pad[0x2C80]; u16 a[3][0x20]; u16 b[3][0x20]; s32 c[0x20]; s32 d[0x20]; } S66F37C;
/* Loads the players and cash offered by each team. */
void TradeProposalMenu_LoadOfferPlayersAndCash(void * p_, void * id_, void * idx_, int flag_) {
    u8 * p = (u8 *)p_;
    s32 id = (s32)id_;
    s32 idx = (s32)idx_;
    s32 flag = (s32)flag_;
    S66F37C *s = (S66F37C *)p;
    if (flag != 0) {
        s->b[0][idx] = TradeOffer_GetPlayer(1, id, 0);
        s->b[1][idx] = TradeOffer_GetPlayer(1, id, 1);
        s->b[2][idx] = TradeOffer_GetPlayer(1, id, 2);
        s->a[0][idx] = TradeOffer_GetPlayer(0, id, 0);
        s->a[1][idx] = TradeOffer_GetPlayer(0, id, 1);
        s->a[2][idx] = TradeOffer_GetPlayer(0, id, 2);
        s->d[idx] = TradeOffer_GetMoney(1, id);
        s->c[idx] = TradeOffer_GetMoney(0, id);
    } else {
        s->b[0][idx] = TradeOffer_GetPlayer(0, id, 0);
        s->b[1][idx] = TradeOffer_GetPlayer(0, id, 1);
        s->b[2][idx] = TradeOffer_GetPlayer(0, id, 2);
        s->a[0][idx] = TradeOffer_GetPlayer(1, id, 0);
        s->a[1][idx] = TradeOffer_GetPlayer(1, id, 1);
        s->a[2][idx] = TradeOffer_GetPlayer(1, id, 2);
        s->d[idx] = TradeOffer_GetMoney(0, id);
        s->c[idx] = TradeOffer_GetMoney(1, id);
    }
}

void TradeProposalMenu_ClearOfferPlayersAndCash(void *arg0, void *arg1) {
    typedef struct Slots66F548 {
        u8 pad0[0x2C80];
        s16 x2C80[32];
        s16 x2CC0[32];
        s16 x2D00[32];
        s16 x2D40[32];
        s16 x2D80[32];
        s16 x2DC0[32];
        s32 x2E00[32];
        s32 x2E80[32];
    } Slots66F548;
    Slots66F548 *s = arg0;
    s32 i = (s32)arg1;
    s->x2D40[i] = 0;
    s->x2D80[i] = 0;
    s->x2DC0[i] = 0;
    s->x2C80[i] = 0;
    s->x2CC0[i] = 0;
    s->x2D00[i] = 0;
    s->x2E80[i] = 0;
    s->x2E00[i] = 0;
}
#pragma legacy_struct_alignment on
#pragma optimization_level 3
#pragma fp_contract off
#pragma cplusplus on
class Item_66F580 { public: virtual void v08(); virtual void v0C(); virtual void show(s32); };
typedef struct Point_66F580 { f32 x, y, z, w; } Point_66F580 __attribute__((aligned(16)));
typedef struct { s32 a[4]; } Place_66F580 __attribute__((aligned(16)));
typedef struct Scene_66F580 {
    u8 pad0[0x2F00];
    s32 mode;
    u8 pad2F04[0x2F8C - 0x2F04];
    s32 iconCount;
    void *window;
    void *icons[2];
    Item_66F580 *bar;
    Item_66F580 *stars[5];
    void *panels[2];
    void *grid;
    void *help;
    void *title;
    void *names[2];
    void *slots[2][3];
    void *labels[2][3];
    void *counters[2];
    void *cursor;
    s32 sound;
} Scene_66F580;
extern "C" {
void *Screen_GetLayer(void *, int);
void *Window_New(void);
void Window_SetImmediateDraw(void *, int);
void Pane_SetRoot(void *, int);
void Window_AddPanelByPair(void *, s32, s32 *, s32, s32);
s32 Window_AddTextArray(...);
void Window_AddPicture(void *, int, s32, int, s32);
void Window_FlushBatch(void *);
void *Picture_AddFromFile(void *, s32, s32, s32);
void SeasonLayout_GetIntegerBounds(void *, s32, s32, s32);
s32 Rect_GetWidth(void *);
void SeasonLayout_GetPicturePosition(void *, s32, s32);
void SeasonLayout_GetColumnFirstCellPosition(void *, s32, s32 *, s32, s32);
void Pane_SetPos(void *, void *);
void *NumberText_Create(void *, s32, s32);
void NumberText_SetAlign(void *, s32);
void NumberText_SetColor(void *arg0, s32 arg1);
void *SeasonTeamCell_New(void *, int, int);
void SeasonTeamCell_PlaceAt(void *, void *);
void Math_ClearVec4(void *);
void Math_CopyVec4_F118(void *, void *);
void *PlayerNameCard_New(void *);
void PlayerNameCard_PlacePartsAt(void *, u8 *, void *);
void *SeasonHelpArrows_New(void *);
void PageArrows_MoveIconsToLayout(void *, s32, s32 *);
void SeasonHelpArrows_SetButtonPositions(void *, s32, s32 *);
void *CursorFrame_New(void *, s32);
void *SeasonMessagePanel_New(void *, void *);
void SeasonMessagePanel_SetCharacter(void *, s32);
s32 Math_CountDecimalDigits(s32);
void *NumberSpinner_New(void *, void *, s32, s32, s32);
void *NumberSpinner_GetNode(void *);
s32 YesNoWindow_Add(void *, s32, s32, s32, s32);
void fn_1_4C488(s32, s32);
}
typedef struct { s32 id[2]; } __attribute__((aligned(8))) Pair_66F580;
typedef struct { s32 id[4]; } __attribute__((aligned(8))) Quad_66F580;
typedef struct { u8 a; u8 b; u8 c; } Flags_66F580;
typedef void *(*WindowFn_66F580)(void *);
typedef void (*AnimFn_66F580)(void *, s32, s32 *, s32, s32, s32);
/* Creates the trade panels, cash controls and prompts. */
extern "C" void TradeProposalMenu_BuildTradePanels(void *self_) {
    Point_66F580 area[3];
    Quad_66F580 titleAnims = { { 0x40063134, 0x400637C4, 0x40063400, 0x40063B74 } };
    s32 titlePics[3] = { 0x400634CC, 0x40063484, 0x4006343C };
    Pair_66F580 cornerA = { { 0x40062248, 0x4006224C } };
    Pair_66F580 cornerB = { { 0x40062240, 0x40062244 } };
    Pair_66F580 cornerC = { { 0x40062238, 0x4006223C } };
    Pair_66F580 cornerD = { { 0x40062228, 0x4006222C } };
    Pair_66F580 cornerE = { { 0x40062230, 0x40062234 } };
    Pair_66F580 iconPos = { { 0x40062160, 0x40062164 } };
    s32 starPic = 0x400635F8;
    Pair_66F580 panelPos = { { 0x40062220, 0x40062224 } };
    s32 namePos[3] = { 0x400621C8, 0x400621CC, 0x400621D0 };
    Pair_66F580 gridCells = { { 0x400621A8, 0x400621AC } };
    Pair_66F580 gridArea = { { 0x40062188, 0x4006218C } };
    s32 slotPos[3] = { 0x400621B0, 0x400621B8, 0x400621B4 };
    s32 slotStep[3] = { 0x400621BC, 0x400621C4, 0x400621C0 };
    s32 labelPos[3] = { 0x400621D4, 0x400621E4, 0x400621D8 };
    Pair_66F580 counterPos = { { 0x400621DC, 0x400621EC } };
    Pair_66F580 starPos = { { 0x40062168, 0x4006216C } };
    s32 helpPos = 0x4006221C;
    Scene_66F580 *self = (Scene_66F580 *)self_;
    self->window = ((WindowFn_66F580)Window_New)(Screen_GetLayer(self, 9));
    Window_SetImmediateDraw(self->window, 0);
    Pane_SetRoot(self->window, 0);
    Window_AddPanelByPair(self->window, 0x368, cornerA.id, 0, 2);
    Window_AddPanelByPair(self->window, 0x368, cornerB.id, 0, 0);
    Window_AddPanelByPair(self->window, 0x368, cornerC.id, 0, 4);
    Window_AddPanelByPair(self->window, 0x368, cornerD.id, 1, 0);
    Window_AddPanelByPair(self->window, 0x368, cornerE.id, 1, 0);
    ((AnimFn_66F580)Window_AddTextArray)(self->window, 0x368, titleAnims.id, 4, 0, 0);
    if (self->mode == 0) {
        Window_AddPicture(self->window, 0x368, titlePics[0], 0, 0);
    } else {
        Window_AddPicture(self->window, 0x368, titlePics[1], 0, 0);
        Window_AddPicture(self->window, 0x368, titlePics[2], 0, 0);
    }
    Window_FlushBatch(self->window);
    for (s32 i = 0; i < self->iconCount; i++) {
        if (self->mode == 0) {
            self->icons[i] = Picture_AddFromFile(Screen_GetLayer(self, 0xC), 0x368, iconPicsA_66D984[i], iconPos.id[i]);
        } else if (self->mode == 1) {
            self->icons[i] = Picture_AddFromFile(Screen_GetLayer(self, 0xC), 0x368, iconPicsB_66D984[i], iconPos.id[1]);
        } else if (self->mode == 2) {
            self->icons[i] = Picture_AddFromFile(Screen_GetLayer(self, 0xC), 0x368, iconPicsC_66D984[i], iconPos.id[i]);
        }
    }
    if (self->mode == 0) {
        self->bar = (Item_66F580 *)Picture_AddFromFile(Screen_GetLayer(self, 0xC), 0x368, barPic_66D984[0], iconPos.id[1]);
    } else {
        self->bar = (Item_66F580 *)Picture_AddFromFile(Screen_GetLayer(self, 0xC), 0x368, barPic_66D984[0], iconPos.id[0]);
    }
    self->bar->show(0);
    Point_66F580 pos;
    Place_66F580 placeA;
    SeasonLayout_GetIntegerBounds(&placeA, 0x368, starPos.id[0], starPos.id[1]);
    f32 step = (f32)Rect_GetWidth(&placeA);
    for (s32 i = 0; i < 5; i++) {
        SeasonLayout_GetPicturePosition(&pos, 0x368, starPos.id[0]);
        self->stars[i] = (Item_66F580 *)Picture_AddFromFile(Screen_GetLayer(self, 9), 0x368, starPic, 0);
        pos.x += step * (f32)i;
        self->stars[i]->show(0);
        Pane_SetPos(self->stars[i], &pos);
    }
    self->title = NumberText_Create(Screen_GetLayer(self, 9), 0, 0x10);
    Pane_SetRoot(self->title, 0);
    Place_66F580 placeB;
    SeasonLayout_GetPicturePosition(&placeB, 0x368, namePos[2]);
    Pane_SetPos(self->title, &placeB);
    NumberText_SetAlign(self->title, 1);
    NumberText_SetColor(self->title, 3);
    for (s32 i = 0; i < 2; i++) {
        self->names[i] = NumberText_Create(Screen_GetLayer(self, 9), 0, 0x10);
        Pane_SetRoot(self->names[i], 0);
        Place_66F580 placeC;
        SeasonLayout_GetPicturePosition(&placeC, 0x368, namePos[i]);
        Pane_SetPos(self->names[i], &placeC);
        NumberText_SetAlign(self->names[i], 1);
        NumberText_SetColor(self->names[i], 4);
    }
    for (s32 i = 0; i < 2; i++) {
        self->panels[i] = SeasonTeamCell_New(Screen_GetLayer(self, 9), 2, 1);
        Pane_SetRoot(self->panels[i], 0);
        Place_66F580 placeD;
        SeasonLayout_GetPicturePosition(&placeD, 0x368, panelPos.id[i]);
        SeasonTeamCell_PlaceAt(self->panels[i], &placeD);
    }
    Math_ClearVec4(&area[0]);
    Math_ClearVec4(&area[1]);
    Math_ClearVec4(&area[2]);
    Flags_66F580 flags = { 1, 0, 1 };
    for (s32 i = 0; i < 2; i++) {
        for (s32 j = 0; j < 3; j++) {
            Place_66F580 placeE;
            SeasonLayout_GetColumnFirstCellPosition(&placeE, 0x368, slotPos, j + i * 3, 3);
            Math_CopyVec4_F118(&area[0], &placeE);
            Place_66F580 placeF;
            SeasonLayout_GetColumnFirstCellPosition(&placeF, 0x368, slotStep, j + i * 3, 3);
            Math_CopyVec4_F118(&area[2], &placeF);
            self->slots[i][j] = PlayerNameCard_New(Screen_GetLayer(self, 9));
            Pane_SetRoot(self->slots[i][j], 0);
            PlayerNameCard_PlacePartsAt(self->slots[i][j], &flags.a, &area[0]);
            self->labels[i][j] = NumberText_Create(Screen_GetLayer(self, 9), 0, 0x10);
            Pane_SetRoot(self->labels[i][j], 0);
            Place_66F580 placeG;
            SeasonLayout_GetColumnFirstCellPosition(&placeG, 0x368, labelPos, j + i * 3, 3);
            Pane_SetPos(self->labels[i][j], &placeG);
            NumberText_SetAlign(self->labels[i][j], 1);
        }
    }
    self->grid = SeasonHelpArrows_New(Screen_GetLayer(self, 9));
    Pane_SetRoot(self->grid, 0);
    PageArrows_MoveIconsToLayout(self->grid, 0x368, gridArea.id);
    SeasonHelpArrows_SetButtonPositions(self->grid, 0x368, gridCells.id);
    self->cursor = CursorFrame_New(Screen_GetLayer(self, 9), 0);
    Pane_SetRoot(self->cursor, 0);
    self->help = SeasonMessagePanel_New(self, Screen_GetLayer(self, 9));
    Pane_SetRoot(self->help, 0);
    Place_66F580 placeH;
    SeasonLayout_GetPicturePosition(&placeH, 0x368, helpPos);
    Pane_SetPos(self->help, &placeH);
    SeasonMessagePanel_SetCharacter(self->help, 3);
    for (s32 i = 0; i < 2; i++) {
        s32 digits = Math_CountDecimalDigits(9999999);
        self->counters[i] = NumberSpinner_New(self, Screen_GetLayer(self, 9), digits - 1, 0, 0);
        Place_66F580 placeI;
        SeasonLayout_GetPicturePosition(&placeI, 0x368, counterPos.id[i]);
        Pane_SetPos(NumberSpinner_GetNode(self->counters[i]), &placeI);
    }
    self->sound = YesNoWindow_Add(Screen_GetLayer(self, 0xD), 1, 5, 0, 0);
    fn_1_4C488(self->sound, 0);
}
#pragma cplusplus reset
#pragma fp_contract reset
#pragma optimization_level reset
#pragma legacy_struct_alignment reset

#pragma cplusplus on
extern "C" void TradeProposalMenu_HideDaysRemaining(u8 *arg0) {
    (*(Obj66FF00 **)(arg0 + 0x2FC4))->vf10(0);
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void *SeasonTradeState_GetRosterSelection(u8 *arg0);
extern "C" void NumberText_SetColor(void *arg0, s32 arg1);

struct V66FF18 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void b0(); virtual void b1(); virtual void b2(); virtual void vf3C(s32); virtual void vf40(s32); };
struct V66FF18b { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15(); virtual void a16(); virtual void a17(); virtual void a18(); virtual void a19(); virtual void a20(); virtual void a21(); virtual void a22(); virtual void a23(); virtual void a24(); virtual void a25(); virtual void a26(); virtual void a27(); virtual void a28(); virtual void a29(); virtual void a30(); virtual void a31(); virtual void a32(); virtual void a33(); virtual void a34(); virtual void a35(); virtual void a36(); virtual void a37(); virtual void a38(); virtual void a39(); virtual void a40(); virtual void a41(); virtual void a42(); virtual void a43(); virtual void a44(); virtual void a45(); virtual void a46(); virtual void a47(); virtual void a48(); virtual void a49(); virtual void a50(); virtual void a51(); virtual void a52(); virtual void a53(); virtual void a54(); virtual void a55(); virtual void a56(); virtual void a57(); virtual void vfF0(); };
extern "C" void SeasonNumberSpinner_SetValueRange(void *, s32, s32);
extern "C" void SeasonTeamCell_SetTeam(void *, void *, s32, s32);
/* Prepares the proposal’s button and player selection cursors. */
extern "C" void TradeProposalMenu_InitTradeSelectors(void *p_) {

    void *team;
    s32 item;
    s32 n;
    s32 r;
    u8 *p = (u8 *)p_;
    ListCursor_InitLine(p + 0x2BA8, *(s32 *)(p + 0x2F8C), 1, 0);
    ListCursor_SetOrientation(p + 0x2C14, 0);
    fn_1_8216C(p + 0x2C14, 1);
    ListCursor_SetColumns(p + 0x2C14, 4);
    ListCursor_SetCount(p + 0x2C14, 8);
    ListCursor_SetIndex(p + 0x2C14, 0);
    team = Season_GetUserTeam();
    item = ((s32 *)(p + 0x2F04))[*(s32 *)(p + 0x2F88)];
    (*(V66FF18 **)(p + 0x2FBC))->vf3C(*(s32 *)(p + 0x2F84));
    (*(V66FF18 **)(p + 0x2FBC))->vf40(*(s32 *)(p + 0x2F88));
    n = Finance_GetMoney();
    NumberText_SetValue(*(void **)(p + 0x2FC8), n, 1, 0);
    if (n >= 0) {
        NumberText_SetColor(*(void **)(p + 0x2FC8), 4);
    } else {
        NumberText_SetColor(*(void **)(p + 0x2FC8), 1);
    }
    NumberText_SetValue(*(void **)(p + 0x2FCC), Finance_CalcPayroll(), 1, 0);
    SeasonNumberSpinner_SetValueRange(*(void **)(p + 0x3000), n > 0 ? n : 0, 0);
    SeasonNumberSpinner_SetValueRange(*(void **)(p + 0x3004), 999999, 0);
    SeasonTeamCell_SetTeam(*(void **)(p + 0x2FB4), team, 2, 0);
    SeasonTeamCell_SetTeam(*(void **)(p + 0x2FB8), (void *)item, 2, 0);
    ((V66FF18b *)p)->vfF0();
    TradeProposalMenu_RefreshOffer(p);
    r = (s32)SeasonTradeState_GetRosterSelection((u8 *)SeasonTradeState_Get());
    if (r != -1) {
        ListCursor_SetIndex(p + 0x2C14, r);
        TradeProposalMenu_RefreshTradeCursor(p, 0);
        TradeProposalMenu_SetStep(p, 1);
    } else {
        TradeProposalMenu_RefreshTradeCursor(p, 1);
    }
}

#pragma cplusplus reset

void TradeProposalMenu_LoadPartnerTeams();
void *SeasonTradeState_GetPartnerTeam(void);
void TradeProposalMenu_LockOfferPartner(void *, int, int, void *);
void TradeProposalMenu_LoadOfferPlayersAndCash(void *, void *, void *, int);
void TradeProposalMenu_ClearOfferPlayersAndCash(void *, void *);
/* Returns the saved trade roster slot. */
void *SeasonTradeState_GetRosterSelection(u8 *arg0) {
    return *(void **)(arg0 + 0x134B8);
}

/* Allocates and attaches the outgoing trade offer screen. */
void OutgoingTradeMenu_New(void *arg0) {
    void *p = Memory_New(0x3010);
    void *q = p ? OutgoingTradeMenu_Create(p) : p;
    if (q != 0) {
        Task_Start(q, arg0, -1);
    }
}

extern void *lbl_1_data_15BCE8[];
/* Initializes the outgoing trade screen from the proposal screen base. */
void* OutgoingTradeMenu_Create(void* arg0) {
    register void* result = arg0;
    TradeProposalMenu_Create(result);
    M2C_FIELD(result, void**, 0) = ((u8 *)lbl_1_data_15BCE8);
    return result;
}

extern void *TradeProposalMenu_Destroy(void*, int);
/* Cleans up the outgoing trade offer. */
void* OutgoingTradeMenu_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { TradeProposalMenu_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

/* Loads the players and cash in the waiting outgoing offer. */
void OutgoingTradeMenu_LoadOutgoingOffer(void *arg0) {
    void *a;
    void *b;
    TradeProposalMenu_LoadPartnerTeams();
    SeasonTradeState_Get();
    a = SeasonTradeState_GetPartnerTeam();
    b = Season_GetUserTeam();
    TradeProposalMenu_LockOfferPartner(arg0, 1, 1, a);
    TradeProposalMenu_LoadOfferPlayersAndCash(arg0, b, a, 1);
}

/* Clears the outgoing offer and refreshes the proposal slots. */
void OutgoingTradeMenu_WithdrawOffer(void *arg0) {
    void *a;
    SeasonTradeState_Get();
    a = SeasonTradeState_GetPartnerTeam();
    TradeOffer_Cancel(Season_GetUserTeam());
    TradeProposalMenu_ClearOfferPlayersAndCash(arg0, a);
}

void *TradeOffer_GetDaysLeft(void);
void Trade_Make(void *);
s32 IncomingTradeMenu_GetSelectedButton(void *);
void *IncomingTradeMenu_GetBlockedTradeMark(u8 *arg0);
void *OutgoingTradeMenu_GetDaysDisplay(u8 *arg0);
#pragma cplusplus on
/* Shows how many days the outgoing offer remains open. */
extern "C" void OutgoingTradeMenu_ShowDaysRemaining(void *arg0) {
    void *a;
    Season_GetUserTeam();
    a = TradeOffer_GetDaysLeft();
    NumberText_SetValue(OutgoingTradeMenu_GetDaysDisplay((u8 *)arg0), (s32)a, 1, 0);
    ((VObj659BE4 *)OutgoingTradeMenu_GetDaysDisplay((u8 *)arg0))->vf10(1);
}
#pragma cplusplus reset
/* Retrieves the countdown display for the pending trade. */
void *OutgoingTradeMenu_GetDaysDisplay(u8 *arg0) {
    return *(void **)(arg0 + 0x2FC4);
}

s32 OutgoingTradeMenu_OpenWithdrawPrompt(void *arg0) {
    TradeProposalMenu_SetTradePromptText(arg0, 0xC);
    return 1;
}

void OutgoingTradeMenu_HandleOfferResponse(void *arg0, s32 arg1, s32 arg2) {
    Season_GetUserTeam();
    if (Trade_KeepsBothTeamsLegal() == 0) {
        fn_1_66F148(arg0, 0xD);
    } else if (arg1 == 0) {
        fn_1_66F148(arg0, arg2 + 4);
    } else if (arg1 == 1) {
        fn_1_66F148(arg0, 7);
    } else if (arg1 == 2) {
        fn_1_66F148(arg0, 8);
    }
}

void OutgoingTradeMenu_CancelUserOffer(void) {
}

extern void *IncomingTradeMenu_Create(void *);
/* Allocates and attaches the incoming trade offer screen. */
void IncomingTradeMenu_New(void *arg0) {
    void *p = Memory_New(0x3010);
    void *q = p ? IncomingTradeMenu_Create(p) : p;
    if (q != 0) {
        Task_Start(q, arg0, -1);
    }
}

/* Initializes the incoming trade screen from the proposal screen base. */
void* IncomingTradeMenu_Create(void* arg0) {
    register void* result = arg0;
    TradeProposalMenu_Create(result);
    M2C_FIELD(result, void**, 0) = ((u8 *)lbl_1_data_15BDF0);
    return result;
}

/* Cleans up the incoming trade offer. */
void* IncomingTradeMenu_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { TradeProposalMenu_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

/* Loads the players and money in the received trade proposal. */
void IncomingTradeMenu_LoadIncomingOffer(void *arg0) {
    void *a;
    TradeProposalMenu_LoadPartnerTeams();
    SeasonTradeState_Get();
    a = SeasonTradeState_GetPartnerTeam();
    TradeProposalMenu_LockOfferPartner(arg0, 2, 2, a);
    TradeProposalMenu_LoadOfferPlayersAndCash(arg0, a, a, 0);
}

/* Completes the agreed trade and clears the offer. */
void IncomingTradeMenu_AcceptOffer(void *arg0) {
    void *a;
    s32 r;
    SeasonTradeState_Get();
    a = SeasonTradeState_GetPartnerTeam();
    r = IncomingTradeMenu_GetSelectedButton(arg0);
    if (r == 0) {
        Trade_Make(a);
        TradeProposalMenu_ClearOfferPlayersAndCash(arg0, a);
    } else if (r == 1) {
        TradeOffer_Cancel(a);
        TradeProposalMenu_ClearOfferPlayersAndCash(arg0, a);
    }
}

s32 IncomingTradeMenu_GetSelectedButton(void *arg0) {
    return ListCursor_GetIndex((u8 *)arg0 + 0x2BA8);
}

#pragma cplusplus on
/* Shows how long the incoming offer will remain open. */
extern "C" void IncomingTradeMenu_ShowDaysRemaining(void *arg0) {
    void *a;
    SeasonTradeState_Get();
    SeasonTradeState_GetPartnerTeam();
    a = TradeOffer_GetDaysLeft();
    NumberText_SetValue(OutgoingTradeMenu_GetDaysDisplay((u8 *)arg0), (s32)a, 1, 0);
    ((VObj659BE4 *)OutgoingTradeMenu_GetDaysDisplay((u8 *)arg0))->vf10(1);
}
#pragma cplusplus reset

/* Opens the appropriate response prompt or signals when it is blocked. */
s32 IncomingTradeMenu_OpenResponsePrompt(void *arg0) {
    s32 r = IncomingTradeMenu_GetSelectedButton(arg0);
    if (r == 0) {
        if (Node_IsVisible(IncomingTradeMenu_GetBlockedTradeMark((u8 *)arg0)) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1003);
            return 0;
        }
        TradeProposalMenu_SetTradePromptText(arg0, 0xA);
        return 1;
    }
    if (r == 1) {
        TradeProposalMenu_SetTradePromptText(arg0, 0xB);
        return 1;
    }
    return r;
}

void *IncomingTradeMenu_GetBlockedTradeMark(u8 *arg0) {
    return *(void **)(arg0 + 0x2F9C);
}

/* Checks legality before handling the response to a received trade offer. */
void IncomingTradeMenu_HandleOfferResponse(void *arg0, s32 arg1, s32 arg2) {
    SeasonTradeState_Get();
    SeasonTradeState_GetPartnerTeam();
    if (Trade_KeepsBothTeamsLegal() == 0) {
        fn_1_66F148(arg0, 0xD);
    } else if (arg1 == 0) {
        fn_1_66F148(arg0, arg2 + 2);
    } else if (arg1 == 1) {
        fn_1_66F148(arg0, 7);
    } else if (arg1 == 2) {
        fn_1_66F148(arg0, 8);
    }
}

void IncomingTradeMenu_CancelUserOffer(void) {
}

void TradePlayerMenu_New(void *arg0) {
    void *p = Memory_New(0x2D80);
    void *q = p ? TradePlayerMenu_Create(p) : p;
    if (q != 0) {
        Task_Start(q, arg0, -1);
    }
}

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
const f32 lbl_1_rodata_40B68[2] = { 0.0f, 1.0f };
s32 cursorPics_66D984[8] = {
    0x40063800, 0x40063848, 0x40063890, 0x40063320, 0x400639b0, 0x400639f8, 0x40063a40, 0x400633b0
};
void *lbl_1_data_15BB98[84] = {
    0, 0, (void *)TradeProposalMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)TradeProposalMenu_Release, (void *)SeasonScreen_Init,
    (void *)SeasonScreen_AreFilesReady, (void *)TradeProposalMenu_RequestFiles, (void *)Screen_WaitFiles,
    (void *)Screen_StartBuild, (void *)TradeProposalMenu_Build, (void *)Screen_UpdateEnter,
    (void *)TradeProposalMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn,
    (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet,
    (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume,
    (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)TradeProposalMenu_StartEnter, (void *)fn_1_14344,
    (void *)TradeProposalMenu_Refresh, (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C,
    (void *)Screen_IsEnterOver, (void *)TradeProposalMenu_StartLeave, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328,
    (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts,
    (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748, (void *)SeasonScreen_BuildSceneHelp,
    (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode, (void *)TradeProposalMenu_HideDaysRemaining, (void *)TradeProposalMenu_LoadPartnerTeams,
    (void *)TradeProposalMenu_HandleTradeButtons, (void *)TradeProposalMenu_CancelUserOffer,
    (void *)TradeProposalMenu_MarkOfferPending, (void *)TradeProposalMenu_HandleOfferResponse, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0
};
void *lbl_1_data_15BCE8[66] = {
    0, 0, (void *)OutgoingTradeMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)TradeProposalMenu_Release, (void *)SeasonScreen_Init,
    (void *)SeasonScreen_AreFilesReady, (void *)TradeProposalMenu_RequestFiles, (void *)Screen_WaitFiles,
    (void *)Screen_StartBuild, (void *)TradeProposalMenu_Build, (void *)Screen_UpdateEnter,
    (void *)TradeProposalMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn,
    (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet,
    (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume,
    (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)TradeProposalMenu_StartEnter, (void *)fn_1_14344,
    (void *)TradeProposalMenu_Refresh, (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C,
    (void *)Screen_IsEnterOver, (void *)TradeProposalMenu_StartLeave, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328,
    (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts,
    (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748, (void *)SeasonScreen_BuildSceneHelp,
    (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode, (void *)OutgoingTradeMenu_ShowDaysRemaining,
    (void *)OutgoingTradeMenu_LoadOutgoingOffer, (void *)OutgoingTradeMenu_OpenWithdrawPrompt, (void *)OutgoingTradeMenu_CancelUserOffer,
    (void *)OutgoingTradeMenu_WithdrawOffer, (void *)OutgoingTradeMenu_HandleOfferResponse
};
void *lbl_1_data_15BDF0[66] = {
    0, 0, (void *)IncomingTradeMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)TradeProposalMenu_Release, (void *)SeasonScreen_Init,
    (void *)SeasonScreen_AreFilesReady, (void *)TradeProposalMenu_RequestFiles, (void *)Screen_WaitFiles,
    (void *)Screen_StartBuild, (void *)TradeProposalMenu_Build, (void *)Screen_UpdateEnter,
    (void *)TradeProposalMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn,
    (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet,
    (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume,
    (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)TradeProposalMenu_StartEnter, (void *)fn_1_14344,
    (void *)TradeProposalMenu_Refresh, (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C,
    (void *)Screen_IsEnterOver, (void *)TradeProposalMenu_StartLeave, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328,
    (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts,
    (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748, (void *)SeasonScreen_BuildSceneHelp,
    (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode, (void *)IncomingTradeMenu_ShowDaysRemaining,
    (void *)IncomingTradeMenu_LoadIncomingOffer, (void *)IncomingTradeMenu_OpenResponsePrompt, (void *)IncomingTradeMenu_CancelUserOffer,
    (void *)IncomingTradeMenu_AcceptOffer, (void *)IncomingTradeMenu_HandleOfferResponse
};
