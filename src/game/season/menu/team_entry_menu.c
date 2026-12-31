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

extern void ListCursor_Create(void *);
extern s32 Input_IsAcceptPressed(s32);
extern void ListCursor_SetIndex(void *, s32);
extern void Screen_SetState(void *, int);
extern void SeasonScreen_Create(void *);
extern void *Task_Start(void *, void *, int);
extern void *Memory_New(u32);
/* lbl_1_data_15DF18 is six variables: start scale, end scale and frames of two animations */
extern double cos(double);
extern void Pane_SetPosXY(void *, f32, f32);
extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);
void ListCursor_Destroy(void *, int);
extern s32 Input_IsCancelPressed(s32);
extern s32 Input_IsHelpPressed(void);
extern void SeasonScreen_OpenHelpOverlay(void *);
extern s32 Input_IsUpPressed(s32);
extern s32 Input_IsDownPressed(s32);
extern void Memory_Delete(void *);
extern void *Window_New(void);
extern void Pane_SetRoot(void *, int);
extern void Menu_SetButtonDisabled(void *, int);
extern void Pane_SetPos(void *, void *);
void *Pane_GetPos(void);
void *SeasonSetup_Get(void);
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
typedef struct Unk54CB10Tbl { Unk54CB10 e[3]; } Unk54CB10Tbl;

void *TalkLog_Get(void);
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

#define N_COLOR(n) (*(s32 *)((n) + 0x148))
#define N_PAR(n) (*(u8 **)((n) + 0x14C))
#define N_L(n) (*(u8 **)((n) + 0x150))
#define N_R(n) (*(u8 **)((n) + 0x154))

extern void SeasonScreen_FinishWithSound(void *, s32, s32);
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

extern "C" void Window_AddPictureArray(void *, int, void *, int, int, void *);

#pragma cplusplus reset

_1_649724(void *, Unk54CB10);
#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
extern "C" s32 SeasonLayout_GetMarkerWidth(s32, s32, s32);
extern "C" void Window_SetImmediateDraw(void *, int);
extern "C" void Window_FlushBatch(void *);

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
void *SeasonButton_New(void *, s32);
void *CursorFrame_New(void *, s32);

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
extern "C" void SeasonScreen_FinishWithSound(void *, s32, s32);

#pragma cplusplus reset

#pragma cplusplus on
struct V653128 { f32 a, b, c, d; } __attribute__((aligned(16)));
extern "C" void Screen_AddTitle(void *, s32, u32);
extern "C" void *Memory_New(u32);
extern "C" void *Screen_GetLayer(void *, int);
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

#pragma cplusplus reset

#pragma cplusplus reset

extern unsigned int Node_IsVisible(void *);
extern s32 Input_IsAcceptPressed(s32);
extern void SeasonScreen_FinishWithSound(void *, s32, s32);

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
void Layout_LoadPoint(void *, int, int);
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
extern "C" void *Screen_CreatePanel(void *, s32);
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
extern "C" void Math_ClearVec4(void *);
extern "C" void Layout_LoadPoint(void *, int, int);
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
void *Screen_CreatePanel(void *, s32);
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
extern "C" s32 Menu_IsButtonDisabled(void *);

#pragma cplusplus reset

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
void SeasonScreen_FinishWithSound(void *, s32, s32);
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
extern "C" s32 SeasonLayout_GetMarkerHeight(s32, s32, s32);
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

extern void *TeamEntryMenu_Create(void *);

extern void *lbl_1_data_15B908[];
extern void SeasonTeamEntry_Init(void *);

/* Prepares the custom team entry. */
void *TeamEntryMenu_Create(void *arg0) {
    u8 *p = (u8 *)arg0;
    u8 *end;
    u8 *it;
    SeasonScreen_Create(arg0);
    *(void **)p = ((u8 *)lbl_1_data_15B908);
    *(s32 *)(p + 0x2BA4) = -1;
    ListCursor_Create(p + 0x2BA8);
    ListCursor_Create(p + 0x2C14);
    it = p + 0x2D84;
    end = p + 0x3204;
    do {
        SeasonTeamEntry_Init(it);
        it += 0x24;
    } while (it < end);
    *(s32 *)(p + 0x3204) = 0;
    *(s32 *)(p + 0x3218) = 0;
    *(s32 *)(p + 0x321C) = 0;
    *(s32 *)(p + 0x3220) = 0;
    *(s32 *)(p + 0x3224) = 0;
    *(s32 *)(p + 0x32AC) = 0;
    memset(p + 0x2C80, 0, 0x80);
    memset(p + 0x322C, 0, 0x80);
    memset(p + 0x3208, 0, 8);
    memset(p + 0x3210, 0, 8);
    memset(p + 0x2D00, 0, 0x80);
    return arg0;
}

/* Cleans up the custom team entry screen when it closes. */
void *TeamEntryMenu_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        ListCursor_Destroy((u8 *)arg0 + 0x2C14, -1);
        ListCursor_Destroy((u8 *)arg0 + 0x2BA8, -1);
        SeasonScreen_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus on
struct Obj_66AECC { virtual ~Obj_66AECC(); };
struct Self_66AECC {
    u8 pad0[0x3204];
    Obj_66AECC *x3204;
    Obj_66AECC *a[2];
    Obj_66AECC *b[2];
    Obj_66AECC *x3218;
    Obj_66AECC *x321c;
    Obj_66AECC *x3220;
    Obj_66AECC *x3224;
    u8 pad3228[4];
    Obj_66AECC *c[0x20];
    Obj_66AECC *x32ac;
};
#define DEL_66AECC(p) if (p) { delete p; p = 0; }
/* Clears the controls and pictures from the custom team entry screen. */
extern "C" void TeamEntryMenu_Release(Self_66AECC *self) {
    s32 i;
    ((s32 (*)(s32))fn_1_E4D1C)((s32)(self));
    for (i = 0; i < 0x20; i++) {
        DEL_66AECC(self->c[i]);
    }
    for (i = 0; i < 2; i++) {
        DEL_66AECC(self->a[i]);
        DEL_66AECC(self->b[i]);
    }
    DEL_66AECC(self->x3204);
    DEL_66AECC(self->x3220);
    DEL_66AECC(self->x3224);
    DEL_66AECC(self->x32ac);
    DEL_66AECC(self->x321c);
    DEL_66AECC(self->x3218);
}
#pragma cplusplus reset

#pragma cplusplus on
/* Starts the entrance to the custom team entry. */
extern "C" void TeamEntryMenu_StartEnter(u8 *arg0) {
    fn_1_14348(arg0);
    (*(VObj64B **)(arg0 + 0x3204))->vf10(0);
}

#pragma cplusplus on
/* Refreshes the custom team entry. */
extern "C" void TeamEntryMenu_Refresh(u8 *arg0) {
    SeasonScreen_Refresh(arg0);
    (*(VObj64B **)(arg0 + 0x3204))->vf10(1);
}

/* Starts leaving the custom team entry. */
extern "C" void TeamEntryMenu_StartLeave(u8 *arg0) {
    fn_1_17308(arg0);
    (*(VObj64B **)(arg0 + 0x3204))->vf10(0);
}

#pragma cplusplus reset

#pragma cplusplus reset

void *memcpy(void *, const void *, unsigned long);
const s32 screenFiles66B194[3] = { 0x8BB, 0x1039, 0 };
/* Loads the resources for the custom team entry screen. */
void TeamEntryMenu_RequestFiles(void *arg0) {
    fn_1_230268(arg0);
    Scene_SetFiles(Scene_GetManager(), (void *)screenFiles66B194, 1);
    SeasonScreen_RequestCommonFiles(arg0);
}

struct S66BEC4;
extern void TeamEntryMenu_BuildClubGrid(struct S66BEC4 *self);
extern void TeamEntryMenu_PlaceSelectionCursor(void *, s32);
extern s32 SeasonSetup_GetTeamCount(void);
typedef struct { char pad0[0x2BA8]; u8 m2BA8[0x6C]; u8 m2C14[4]; } L66B1_Obj;
extern void ListCursor_SetOrientation(void *, s32);
extern void fn_1_8216C(void *, s32);
extern void ListCursor_SetColumns(void *, s32);
extern void ListCursor_SetCount(void *, s32);
/* Opens the screen where arrange teams enter a season. */
void TeamEntryMenu_Start(L66B1_Obj *arg0) {
    s32 v;
    SeasonScreen_Build(arg0);
    Screen_AddTitle(arg0, 0x8BB, 0x400001CC);
    ListCursor_InitLine(arg0->m2C14, 2, 1, 0);
    SeasonSetup_Get();
    v = SeasonSetup_GetTeamCount();
    ListCursor_SetOrientation(arg0->m2BA8, 1);
    fn_1_8216C(arg0->m2BA8, 1);
    ListCursor_SetColumns(arg0->m2BA8, 10);
    ListCursor_SetCount(arg0->m2BA8, v);
    ListCursor_SetIndex(arg0->m2BA8, 0);
    TeamEntryMenu_BuildClubGrid((struct S66BEC4 *)arg0);
    TeamEntryMenu_PlaceSelectionCursor(arg0, 1);
}

#pragma cplusplus on
/* Updates the custom team entry screen as it runs. */
extern "C" void TeamEntryMenu_Update(Ptmf655A20 *arg0) {
    Screen_Update(arg0);
    (arg0->*(arg0->pmf))();
}
#pragma cplusplus reset

extern u8 *Arrange_GetSlot(s32);
void TeamEntryMenu_RefreshButtons(void *);
extern void *SeasonSetup_GetTeam(void *, s32);
extern void *SeasonSetup_GetShownTeam(void *, void *);
extern void SeasonTeamCell_ShowTeamWithNumber(void *, void *, s32, s32, u8);
void TeamEntryMenu_HandleEntryButtons(u8 *);
void fn_1_66B5F4(u8 *);
void TeamEntryMenu_HandleClubGrid(u8 *);
__declspec(section ".rodata") static Unk54CB10Tbl lbl_1_rodata_40974 = { { { 0, -1, (s32)TeamEntryMenu_HandleEntryButtons }, { 0, -1, (s32)fn_1_66B5F4 }, { 0, -1, (s32)TeamEntryMenu_HandleClubGrid } } };
void TeamEntryMenu_InstallStepMethod(void *, Unk54CB10);
#pragma dont_inline on
void TeamEntryMenu_SetStep(void *arg0, int arg1) {
    Unk54CB10Tbl tbl;
    *(int *)((char *)arg0 + 0x2ba4) = arg1;
    tbl = lbl_1_rodata_40974;
    TeamEntryMenu_InstallStepMethod(arg0, tbl.e[arg1]);
}

void TeamEntryMenu_InstallStepMethod(void *__restrict arg0, Unk54CB10 arg1) {
    Unk54CB10 *__restrict dst = (Unk54CB10 *)((u8 *)arg0 + 0x2B98);
    Unk54CB10 *__restrict src = &arg1;
    dst->v[0] = src->v[0];
    dst->v[1] = src->v[1];
    dst->v[2] = src->v[2];
}

#pragma cplusplus on
#pragma dont_inline on
extern "C" void fn_1_244AE8(void *, s32);
extern "C" void TeamGrid_SetIndex(void *, s32, s32);
extern "C" void TeamEntryMenu_Confirm(u8 *);
extern "C" void TeamEntryMenu_RestoreDefaultTeams(u8 *);
extern "C" void SeasonSetup_SaveWorkingTeamList(void *);
/* Lets the player move between the team grid and the confirmation buttons. */
extern "C" void TeamEntryMenu_HandleEntryButtons(u8 *arg0) {
    if (Input_IsUpPressed(0) != 0) {
        (*(VObj64B **)(arg0 + 0x3204))->vf10(0);
        fn_1_244AE8(*(void **)(arg0 + 0x3228), 1);
        TeamGrid_SetIndex(*(void **)(arg0 + 0x3228), 0x1F, 0);
        TeamEntryMenu_SetStep(arg0, 1);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (Input_IsDownPressed(0) != 0) {
        (*(VObj64B **)(arg0 + 0x3204))->vf10(0);
        fn_1_244AE8(*(void **)(arg0 + 0x3228), 1);
        TeamGrid_SetIndex(*(void **)(arg0 + 0x3228), 0, 0);
        TeamEntryMenu_SetStep(arg0, 1);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (Input_IsLeftPressed(0) != 0) {
        if (ListCursor_MoveLeft(arg0 + 0x2C14) != 0) {
            TeamEntryMenu_PlaceSelectionCursor(arg0, 1);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsRightPressed(0) != 0) {
        if (ListCursor_MoveRight(arg0 + 0x2C14) != 0) {
            TeamEntryMenu_PlaceSelectionCursor(arg0, 1);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsAcceptPressed(0) != 0) {
        s32 r = ListCursor_GetIndex(arg0 + 0x2C14);
        if (r == 0) {
            TeamEntryMenu_Confirm(arg0);
            SeasonScreen_FinishWithSound(arg0, 1, 1);
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            SeasonSetup_SaveWorkingTeamList(SeasonSetup_Get());
        } else if (r == 1) {
            if (Menu_IsButtonDisabled(*(void **)(arg0 + 0x3214)) != 0) {
                Sound_PlayEffect(Engine_GetSound(), 0x1003);
            } else {
                TeamEntryMenu_RestoreDefaultTeams(arg0);
                Sound_PlayEffect(Engine_GetSound(), 0x1002);
            }
        }
    } else if (Input_IsCancelPressed(0) != 0) {
        if (ListCursor_GetIndex(arg0 + 0x2C14) == 0) {
            SeasonScreen_FinishWithSound(arg0, 0, 1);
        } else {
            ListCursor_SetIndex(arg0 + 0x2C14, 0);
            TeamEntryMenu_PlaceSelectionCursor(arg0, 1);
            Sound_PlayEffect(Engine_GetSound(), 0x1002);
        }
    } else if (Input_IsHelpPressed() != 0) {
        SeasonScreen_OpenHelpOverlay(arg0);
    }
}
#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline reset

typedef struct Entry66BA1C {
    s32 kind;
    s32 altKind;
    s32 value;
    s32 unkC;
    u8 *player;
    s32 unk14;
    s32 number;
    s32 unk1C[2];
} Entry66BA1C;
typedef struct Screen66BA1C {
    u8 pad0[0x2BA8];
    u8 teamCursor[0xD8];
    s32 numbers[32];
    u8 pad2D00[0x80];
    s32 current;
    Entry66BA1C entries[32];
    u8 pad3204[0x28];
    void *teamLogos[32];
} Screen66BA1C;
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

void TeamEntryMenu_PlaceTeam(Screen66BA1C *self);
extern void fn_1_244AE8(void *, s32);
extern s32 Arrange_IsTeamUnedited(u8 *);
extern void TeamName_Show(void *, s32, s32, s32);
#pragma cplusplus on
#pragma dont_inline on
/* Lets the player move around the club grid and place the selected team. */
extern "C" void TeamEntryMenu_HandleClubGrid(u8 *arg0) {
    if (Input_IsUpPressed(0) != 0) {
        if (((s32 (*)(void *))ListCursor_MoveUp)(arg0 + 0x2BA8) != 0) {
            TeamEntryMenu_PlaceSelectionCursor(arg0, 0);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsDownPressed(0) != 0) {
        if (((s32 (*)(void *))ListCursor_MoveDown)(arg0 + 0x2BA8) != 0) {
            TeamEntryMenu_PlaceSelectionCursor(arg0, 0);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsLeftPressed(0) != 0) {
        if (ListCursor_MoveLeft(arg0 + 0x2BA8) != 0) {
            TeamEntryMenu_PlaceSelectionCursor(arg0, 0);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsRightPressed(0) != 0) {
        if (ListCursor_MoveRight(arg0 + 0x2BA8) != 0) {
            TeamEntryMenu_PlaceSelectionCursor(arg0, 0);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsAcceptPressed(0) != 0) {
        TeamEntryMenu_PlaceTeam((Screen66BA1C *)arg0);
        (*(VObj64B **)(arg0 + 0x3204))->vf10(0);
        (*(VObj64B **)(arg0 + 0x32AC))->vf10(0);
        TeamGrid_SetCursorInUse(*(void **)(arg0 + 0x3228), 0);
        TeamEntryMenu_SetStep(arg0, 1);
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
    } else if (Input_IsCancelPressed(0) != 0) {
        (*(VObj64B **)(arg0 + 0x3204))->vf10(0);
        (*(VObj64B **)(arg0 + 0x32AC))->vf10(0);
        TeamGrid_SetCursorInUse(*(void **)(arg0 + 0x3228), 0);
        TeamEntryMenu_SetStep(arg0, 1);
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
    } else if (Input_IsHelpPressed() != 0) {
        SeasonScreen_OpenHelpOverlay(arg0);
    }
}
#pragma dont_inline reset
#pragma cplusplus reset

/* Puts the chosen arrange team in the place of an MLB team. */
void TeamEntryMenu_PlaceTeam(Screen66BA1C *self) {
    u8 *src;
    s32 idx;
    s32 alt;
    s32 value;
    src = Arrange_GetSlot(self->current);
    idx = ListCursor_GetIndex(self->teamCursor);
    self->numbers[idx] = self->current + 1;
    alt = src[2];
    value = ((Entry66BA1C *)SeasonSetup_GetTeam(SeasonSetup_Get(), idx))->value;
    self->entries[idx].kind = src[1] + 0x21;
    self->entries[idx].altKind = alt;
    self->entries[idx].value = value;
    self->entries[idx].player = src + 0x42;
    self->entries[idx].number = self->numbers[idx];
    SeasonTeamCell_ShowTeamWithNumber(self->teamLogos[idx], SeasonSetup_GetShownTeam(SeasonSetup_Get(), &self->entries[idx]), self->entries[idx].value, (s32)self->entries[idx].player, (u8)self->entries[idx].unk14);
    TeamEntryMenu_RefreshButtons(self);
}

/* Shades the button that undoes the changes of the team entry screen when nothing has changed. */
void TeamEntryMenu_RefreshButtons(void *arg0) {
    extern void *SeasonSetup_MatchesBaselineTeams(void *, void *);
    Menu_SetButtonDisabled(*(void **)((u8 *)arg0 + 0x3214), (int)SeasonSetup_MatchesBaselineTeams(SeasonSetup_Get(), (u8 *)arg0 + 0x2D84));
}

extern void SeasonSetup_RestoreDefaultTeamList();
extern void *SeasonSetup_GetTeam();
extern void *SeasonSetup_GetTeam(void *, s32);
/* Restores default teams and redraws the club grid and cached team records. */
void TeamEntryMenu_RestoreDefaultTeams(u8 *arg0) {
    s32 i;
    s32 n;
    u8 *ent;
    SeasonSetup_Get();
    SeasonSetup_RestoreDefaultTeamList();
    SeasonSetup_Get();
    n = (s32)SeasonSetup_GetTeamCount();
    for (i = 0; i < n; i++) {
        ent = SeasonSetup_GetTeam(SeasonSetup_Get(), i);
        SeasonTeamCell_ShowTeamWithNumber(*(void **)(arg0 + i * 4 + 0x322C), SeasonSetup_GetShownTeam(SeasonSetup_Get(), ent), *(s32 *)(ent + 8), *(s32 *)(ent + 0x10), (u8)*(s32 *)(ent + 0x14));
        memcpy(arg0 + 0x2D84 + i * 0x24, ent, 0x24);
        *(s32 *)(arg0 + i * 4 + 0x2C80) = *(s32 *)(arg0 + i * 0x24 + 0x2D9C);
    }
    Menu_SetButtonDisabled(*(void **)(arg0 + 0x3214), 1);
}
#pragma opt_optimizecontrolflow off
#pragma function_align 4
/* Enters the chosen arrange teams in the season. */
void TeamEntryMenu_Confirm(u8 *arg0) {
    extern void SeasonSetup_WriteTeamEntry(void *, s32, s32, s32, s32);
    extern void SeasonSetup_SetArrangeTeam(void *, s32, u8 *, s32, s32, s32, s32);
    Screen66BA1C *self = (Screen66BA1C *)arg0;
    s32 n = ((s32 (*)())SeasonSetup_GetTeamCount)(SeasonSetup_Get());
    s32 i;
    s32 j;
    for (i = 0; i < n; i++) {
        if (self->entries[i].player != 0 && self->entries[i].kind != 0x41 && self->entries[i].kind != 0x42) {
            self->numbers[i] = self->entries[i].number;
        }
    }
    for (j = 0; j < 32; j++) {
        if (self->numbers[j] != 0) {
            s32 count = 0;
            s32 seq;
            s32 k;
            for (i = 0; i < n; i++) {
                if (self->numbers[i] == self->numbers[j]) {
                    count++;
                }
            }
            seq = 0;
            for (k = 0; k < n; k++) {
                if (self->numbers[k] == self->numbers[j]) {
                    s32 id = self->numbers[j] - 1;
                    Entry66BA1C *ent;
                    s32 flag;
                    u8 *p;
                    if (count >= 2) {
                        seq++;
                    }
                    ent = (Entry66BA1C *)SeasonSetup_GetTeam(SeasonSetup_Get(), k);
                    if ((u32)(ent->kind - 0x41) <= 1) {
                        flag = 1;
                    } else {
                        flag = 0;
                        SeasonSetup_WriteTeamEntry(SeasonSetup_Get(), k, id + 0x21, ent->value, ent->unkC);
                    }
                    p = ((u8 **)self->pad2D00)[id];
                    SeasonSetup_SetArrangeTeam(SeasonSetup_Get(), k, p + 0x42, p[2], seq, p[1] + 1, flag);
                }
            }
        }
    }
}
#pragma function_align reset
#pragma opt_optimizecontrolflow reset

#pragma cplusplus on
extern "C" void TeamEntryMenu_PlaceSelectionCursor(void *self, s32 arg1) {
    struct Entry {
        s32 kind;
        s32 altKind;
        s32 value;
        s32 unkC;
        u8 *player;
        s32 unk14[4];
    };
    struct Screen {
        u8 pad0[0x2BA8];
        u8 teamCursor[0x6C];
        u8 buttonCursor[0x170];
        Entry entries[32];
        void *cursorFrame;
        u8 pad3208[8];
        void *buttons[6];
        void *arrangeGrid;
        void *teamLogos[32];
        VObj64B *teamName;
    };
    Screen *s = (Screen *)self;
    s32 idx;
    if (arg1 != 0) {
        idx = ListCursor_GetIndex(s->buttonCursor);
        CursorFrame_SetSizeKind(s->cursorFrame, 6);
        Pane_SetPos(s->cursorFrame, ((void *(*)(void *))Pane_GetPos)(s->buttons[idx]));
        s->teamName->vf10(0);
        fn_1_244AE8(s->arrangeGrid, 0);
        TeamEntryMenu_SetStep((u8 *)s, 0);
    } else {
        idx = ListCursor_GetIndex(s->teamCursor);
        CursorFrame_SetSizeKind(s->cursorFrame, 8);
        Pane_SetPos(s->cursorFrame, ((void *(*)(void *))Pane_GetPos)(s->teamLogos[idx]));
        if (s->entries[idx].player != 0 && Arrange_IsTeamUnedited(s->entries[idx].player) != 0) {
            TeamName_Show(s->teamName, s->entries[idx].altKind, s->entries[idx].value, (s32)s->entries[idx].player);
        } else {
            TeamName_Show(s->teamName, s->entries[idx].kind, s->entries[idx].value, (s32)s->entries[idx].player);
        }
        s->teamName->vf10(1);
    }
    ((VObj64B *)s->cursorFrame)->vf10(1);
}
#pragma cplusplus reset
struct R66BEC4 { s32 x0; s32 x4; s32 x8; s32 xC; s32 x10; s32 x14; s32 x18; s32 x1C; s32 x20; };
struct S66BEC4 { u8 pad0[0x2C80]; s32 numbers[32]; u8 *arrangeSlots[32]; u8 pad1[4]; struct R66BEC4 entries[32];  void *cursorFrame; void *m3208; void *m320C; void *buttons[2]; void *m3218; u8 pad3[0xC]; void *arrangeGrid; void *teamLogos[32]; void *teamName; };
#pragma dont_inline on
#pragma cplusplus on
extern "C" void TeamGrid_ShowCellMark(u8 *arg0, s32 arg1, s32 arg2);
extern "C" int Arrange_IsSlotUsed(int);
extern "C" void *TeamGrid_GetRoot(void *arg0);
extern "C" void fn_1_3EAEC(void *, s32);
extern "C" void *TeamGrid_New(void *, void *, void *, void *, void *, void *, void *, void *, f32);
extern "C" void *SeasonTeamCell_New(void *, s32, u8);
extern "C" void *TeamName_Create(void *, s32, s32);
typedef struct { f32 x, y, z, w; } V66BEC4 __attribute__((aligned(16)));
struct O66BEC4 { virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(f32); virtual void v44(f32); };
#pragma optimization_level 3
/* Builds the team entry buttons, logos and cursor for the club grid. */
extern "C" void TeamEntryMenu_BuildClubGrid(S66BEC4 *self) {
    s32 a8[3] = { 0x40000238, 0x40000280, 0x400002C8 };
    s32 spare[1] = { 0x40000098 };
    s32 t20[2] = { 0x4000006C, 0x40000070 };
    s32 t18[2] = { 0x40000074, 0x40000078 };
    s32 t9c[3] = { 0x40000050, 0x40000054, 0x40000058 };
    s32 t90[3] = { 0x40000084, 0x40000088, 0x4000008C };
    s32 t10[2] = { 0x40000090, 0x40000094 };
    V66BEC4 w, v1, v2, v3, v4, v5;
    s32 n = ((s32 (*)(void *))SeasonSetup_GetTeamCount)(SeasonSetup_Get());
    s32 flag;
    if (n == 0x20) flag = 0; else flag = 1;
    for (s32 i = 0; i < 2; i++) {
        self->buttons[i] = SeasonButton_New(Screen_GetLayer(self, 0xC), i);
        Pane_SetRoot(self->buttons[i], 0);
        SeasonLayout_GetPicturePosition(&v1, 0x8BB, t20[i]);
        Pane_SetPos(self->buttons[i], &v1);
    }
    self->m3218 = ((void *(*)(void *))Window_New)(Screen_GetLayer(self, 9));
    Pane_SetRoot(self->m3218, 0);
    Window_SetImmediateDraw(self->m3218, 0);
    Window_AddPictureArray(self->m3218, 0x8BB, a8, 3, 0, 0);
    Window_FlushBatch(self->m3218);
    self->m3208 = Screen_CreatePanel(Screen_GetLayer(self, 9), 0);
    Pane_SetRoot(self->m3208, 0);
    SeasonLayout_GetPicturePosition(&v2, 0x8BB, t18[0]);
    Pane_SetPos(self->m3208, &v2);
    ((O66BEC4 *)self->m3208)->v40((f32)SeasonLayout_GetMarkerWidth(0x8BB, t18[0], t18[1]));
    ((O66BEC4 *)self->m3208)->v44((f32)SeasonLayout_GetMarkerHeight(0x8BB, t18[0], t18[1]));
    self->m320C = Screen_CreatePanel(Screen_GetLayer(self, 9), 1);
    Pane_SetRoot(self->m320C, 0);
    SeasonLayout_GetPicturePosition(&v3, 0x8BB, t90[!flag]);
    Pane_SetPos(self->m320C, &v3);
    ((O66BEC4 *)self->m320C)->v40((f32)SeasonLayout_GetMarkerWidth(0x8BB, t90[!flag], t90[2]));
    ((O66BEC4 *)self->m320C)->v44((f32)SeasonLayout_GetMarkerHeight(0x8BB, t90[!flag], t90[2]));
    self->teamName = ((void *(*)(void *, s32, s32))TeamName_Create)(Screen_GetLayer(self, 9), 1, 1);
    Pane_SetRoot(self->teamName, 0);
    SeasonLayout_GetPicturePosition(&v4, 0x8BB, t10[!flag]);
    Pane_SetPos(self->teamName, &v4);
    Math_ClearVec4(&w);
    Layout_LoadPoint(&w, 0x8BB, t9c[0]);
    s32 sx = SeasonLayout_GetMarkerWidth(0x8BB, t9c[0], t9c[1]);
    s32 sy = SeasonLayout_GetMarkerHeight(0x8BB, t9c[1], t9c[2]);
    for (s32 i = 0; i < n; i++) {
        R66BEC4 *q = (R66BEC4 *)SeasonSetup_GetTeam(SeasonSetup_Get(), i);
        void *p = SeasonSetup_GetShownTeam(SeasonSetup_Get(), q);
        s32 ix = w.x + sx * (i % 10);
        s32 iy = w.y + sy * (i / 10);
        self->teamLogos[i] = ((void *(*)(void *, s32, s32))SeasonTeamCell_New)(Screen_GetLayer(self, 9), 1, 0);
        Pane_SetRoot(self->teamLogos[i], 0);
        Pane_SetPosXY(self->teamLogos[i], (f32)ix, (f32)iy);
        SeasonTeamCell_ShowTeamWithNumber(self->teamLogos[i], p, q->x8, q->x10, q->x14);
        memcpy(&self->entries[i], q, 0x24);
        self->numbers[i] = self->entries[i].x18;
    }
    self->arrangeGrid = ((void *(*)(void *, void *, s32, s32, s32, s32, s32, s32, f32))TeamGrid_New)(self, Screen_GetLayer(self, 0xA), 4, 0xA, 3, 0x92, 0, 1, 0.0f);
    ((void (*)(void *, s32))fn_1_3EAEC)(self->arrangeGrid, 0);
    SeasonLayout_GetPicturePosition(&v5, 0x8BB, 0x4000005C);
    Pane_SetPos(TeamGrid_GetRoot(self->arrangeGrid), &v5);
    fn_1_244AE8(self->arrangeGrid, 0);
    self->cursorFrame = CursorFrame_New(Screen_GetLayer(self, 0xA), 0);
    Pane_SetRoot(self->cursorFrame, 0);
    for (s32 k = 0; k < 32; k++) {
        if (Arrange_IsSlotUsed(k)) {
            u8 *e = Arrange_GetSlot(k);
            self->arrangeSlots[k] = e;
            if ((s32)e[2] == 0x1F || (s32)e[2] == 0x20) {
                ((void (*)(void *, s32, s32))TeamGrid_ShowCellMark)(self->arrangeGrid, k, 1);
            }
        } else {
            self->arrangeSlots[k] = 0;
        }
    }
    TeamEntryMenu_RefreshButtons(self);
}
#pragma cplusplus reset
#pragma dont_inline reset
#pragma optimization_level reset

void *TeamGrid_GetRoot(void *arg0) {
    return (u8 *)arg0 + 0x140;
}

/* Opens the Season team setup screen. */
void SeasonTeamSetupMenu_New(void *arg0) {
    extern void *SeasonTeamSetupMenu_Create(void *);
    void *p = Memory_New(0x2D30);
    void *q = p ? SeasonTeamSetupMenu_Create(p) : p;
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
const f32 lbl_1_rodata_409E8[2] = { 1.0f, 2.000022f };
void *lbl_1_data_15B908[60] = {
    0, 0, (void *)TeamEntryMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)TeamEntryMenu_Release, (void *)SeasonScreen_Init, (void *)SeasonScreen_AreFilesReady,
    (void *)TeamEntryMenu_RequestFiles, (void *)Screen_WaitFiles, (void *)Screen_StartBuild,
    (void *)TeamEntryMenu_Start, (void *)Screen_UpdateEnter, (void *)TeamEntryMenu_Update,
    (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet,
    (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay, (void *)Screen_UpdateHide, (void *)fn_1_230DD0,
    (void *)Screen_UpdateReturn, (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet,
    (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume,
    (void *)TeamEntryMenu_StartEnter, (void *)fn_1_14344, (void *)TeamEntryMenu_Refresh,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)TeamEntryMenu_StartLeave, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut,
    (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack,
    (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C,
    (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, (void *)SeasonScreen_UpdateSceneAudio,
    (void *)fn_1_34748, (void *)SeasonScreen_BuildSceneHelp, (void *)SeasonScreen_HasSceneHelpMode,
    (void *)SeasonScreen_GetSceneHelpMode
};
