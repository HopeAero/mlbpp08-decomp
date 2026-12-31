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

extern void Picture_Load(void *, int, int);
extern void ListCursor_Create(void *);
extern s32 Input_IsAcceptPressed(s32);
extern void ListCursor_SetIndex(void *, s32);
extern void Screen_SetState(void *, int);
extern void SeasonScreen_Create(void *);
extern void __construct_array(void *, void *, void *, int, int);
/* lbl_1_data_15DF18 is six variables: start scale, end scale and frames of two animations */
extern double cos(double);
extern void Pane_SetPosXY(void *, f32, f32);
#pragma cplusplus on
class Obj66FF00 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
#pragma cplusplus reset
extern void CursorFrame_FitPictureFromFile(void *, s32, s32, s32);
extern void *Picture_AddFromFile(void *, s32, s32, s32);
extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);
void ListCursor_Destroy(void *, int);
extern s32 Input_IsCancelPressed(s32);
extern s32 Input_IsHelpPressed(void);
extern void SeasonScreen_OpenHelpOverlay(void *);
extern s32 Input_IsUpPressed(s32);
extern s32 Input_IsDownPressed(s32);
extern s32 ListCursor_DidWrap(void *list);
extern void Memory_Delete(void *);
struct T555A84 { s32 a, b, c; };
extern void *Window_New(void);
extern void Pane_SetRoot(void *, int);
extern void Window_AddText(void *, int, u32, int, int);
extern void Pane_SetPos(void *, void *);
void *Pane_GetPos(void);
void *SeasonSetup_Get(void);
extern void *Text_GetSeasonText(s32, s32);
extern void *Screen_GetTransitions(void *);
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
extern void SlideGroup_Update(void *);
extern s32 SlideGroup_IsOver(void *);

extern void __destroy_arr(void *, void *, int, int);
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
extern "C" void SeasonLayout_GetIntegerBounds(void *, s32, s32, s32);
extern "C" s32 Rect_GetHeight(void *);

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

extern void SlideGroup_Reset(void);
extern void SlideGroup_Add(void *, void *);
extern void SlideGroup_StartAll(void *, s32, s32, s32, s32);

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

void CursorFrame_SetKind(void *, s32);
void CursorFrame_SetSizeKind(void *, int);
void CursorFrame_FitPictureFromFile(void *, s32, s32, s32);
void YesNoWindow_SetText(void *, void *, s32, s32, s32);
void Pane_SetRoot(void *, int);
void SeasonLayout_GetPicturePosition(void *, s32, s32);
void Pane_SetPos(void *, void *);
void *HelpBox_New(void *, s32, s32);
void HelpBox_SetLines(void *, s32);
void *CursorFrame_New(void *, s32);
void SeasonLayout_GetIntegerBounds(void *, s32, s32, s32);
s32 Rect_GetWidth(void *);
s32 Rect_GetHeight(void *);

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

void SeasonScreen_Refresh(void *);

#pragma cplusplus on
struct V653128 { f32 a, b, c, d; } __attribute__((aligned(16)));
extern "C" void Screen_AddTitle(void *, s32, u32);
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

extern void SlideGroup_Add(void *, void *);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

extern s32 fn_1_65A2DC(u8 *);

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

void *SeasonSetup_Get(void);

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
extern void SeasonTeamSetupMenu_SetStep(void *, int);
extern s32 SeasonSetup_GetTeamCount(void);
extern void ListCursor_SetOrientation(void *, s32);
extern void fn_1_8216C(void *, s32);
extern void ListCursor_SetColumns(void *, s32);
extern void ListCursor_SetCount(void *, s32);

extern u8 *Arrange_GetSlot(s32);
extern void *SeasonSetup_GetTeam(void *, s32);
extern void *SeasonSetup_GetShownTeam(void *, void *);
extern void SeasonTeamCell_ShowTeamWithNumber(void *, void *, s32, s32, u8);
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

extern void *SeasonSetup_GetTeam();
extern void *SeasonSetup_GetShownTeam(void *, void *);
extern void SeasonTeamCell_ShowTeamWithNumber(void *, void *, s32, s32, u8);
extern void *SeasonSetup_GetTeam(void *, s32);

/* Prepares the Season team setup. */
void *SeasonTeamSetupMenu_Create(void *arg0) {
    extern void *lbl_1_data_15BA20[];
    extern void __construct_array(void *, void *, void *, int, int);
    SeasonScreen_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_15BA20);
    *(int *)((u8 *)arg0 + 0x2BA4) = -1;
    __construct_array((u8 *)arg0 + 0x2BA8, ListCursor_Create, ListCursor_Destroy, 0x6C, 2);
    *(int *)((u8 *)arg0 + 0x2C80) = 0;
    *(int *)((u8 *)arg0 + 0x2C8C) = 0;
    *(int *)((u8 *)arg0 + 0x2C98) = 0;
    *(int *)((u8 *)arg0 + 0x2C9C) = 0;
    *(int *)((u8 *)arg0 + 0x2D20) = 0;
    *(int *)((u8 *)arg0 + 0x2D24) = 0;
    *((u8 *)arg0 + 0x2D28) = 0;
    *((u8 *)arg0 + 0x2D29) = 0;
    *(int *)((u8 *)arg0 + 0x2D2C) = 0;
    memset((u8 *)arg0 + 0x2C90, 0, 8);
    memset((u8 *)arg0 + 0x2CA0, 0, 0x80);
    memset((u8 *)arg0 + 0x2C84, 0, 8);
    return arg0;
}

/* Cleans up the Season team setup screen when it closes. */
void *SeasonTeamSetupMenu_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        __destroy_arr((u8 *)arg0 + 0x2BA8, ListCursor_Destroy, 0x6C, 2);
        SeasonScreen_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma push
#pragma cplusplus on
struct Del66C670 { virtual ~Del66C670(); };
struct Obj66C670 {
    u8 pad0[0x2C80];
    Del66C670 *m2C80;
    Del66C670 *m2C84[2];
    Del66C670 *m2C8C;
    Del66C670 *m2C90[2];
    Del66C670 *m2C98;
    Del66C670 *m2C9C;
    Del66C670 *m2CA0[32];
    Del66C670 *m2D20;
    Del66C670 *m2D24;
};
/* Clears the controls and pictures from the Season team setup screen. */
extern "C" void SeasonTeamSetupMenu_Release(u8 *p) {
    Obj66C670 *o = (Obj66C670 *)p;
    int i;
    fn_1_E4D1C(p);
    for (i = 0; i < 32; i++) {
        if (o->m2CA0[i] != 0) {
            delete o->m2CA0[i];
            o->m2CA0[i] = 0;
        }
    }
    for (i = 0; i < 2; i++) {
        if (o->m2C84[i] != 0) {
            delete o->m2C84[i];
            o->m2C84[i] = 0;
        }
        if (o->m2C90[i] != 0) {
            delete o->m2C90[i];
            o->m2C90[i] = 0;
        }
    }
    if (o->m2D24 != 0) {
        delete o->m2D24;
        o->m2D24 = 0;
    }
    if (o->m2C8C != 0) {
        delete o->m2C8C;
        o->m2C8C = 0;
    }
    if (o->m2C98 != 0) {
        delete o->m2C98;
        o->m2C98 = 0;
    }
    if (o->m2C80 != 0) {
        delete o->m2C80;
        o->m2C80 = 0;
    }
    if (o->m2C9C != 0) {
        delete o->m2C9C;
        o->m2C9C = 0;
    }
    if (o->m2D20 != 0) {
        delete o->m2D20;
        o->m2D20 = 0;
    }
}
#pragma pop

#pragma cplusplus on
/* Starts the entrance to the Season team setup. */
extern "C" void SeasonTeamSetupMenu_StartEnter(u8 *arg0) {
    fn_1_14348(arg0);
    (*(VObj64B **)(arg0 + 0x2C80))->vf10(0);
}

#pragma cplusplus on
extern "C" void SeasonScreen_Refresh(void *);
/* Refreshes the Season team setup. */
extern "C" void SeasonTeamSetupMenu_Refresh(void *arg0) {
    SeasonScreen_Refresh(arg0);
    (*(Obj66FF00 **)((u8 *)arg0 + 0x2C80))->vf10(1);
}
#pragma cplusplus reset

/* Starts leaving the Season team setup. */
extern "C" void SeasonTeamSetupMenu_StartLeave(u8 *arg0) {
    fn_1_17308(arg0);
    (*(VObj64B **)(arg0 + 0x2C80))->vf10(0);
}
#pragma cplusplus reset

struct S66D360;
extern void SeasonTeamSetupMenu_BuildTeamSelectionPanels(struct S66D360 *self);
const s32 screenFiles66C938[4] = { 0x7ED, 0x1039, 0xBF1, 0 };
/* Loads the resources for the Season team setup screen. */
void SeasonTeamSetupMenu_RequestFiles(void *arg0) {
    fn_1_230268(arg0);
    Scene_SetFiles(Scene_GetManager(), (void *)screenFiles66C938, 1);
    SeasonScreen_RequestCommonFiles(arg0);
}

/* Sets up the Season team setup screen. */
void SeasonTeamSetupMenu_Build(u8 *arg0) {
    extern void SeasonTeamSetupMenu_PlaceSelectionCursor(void *, int);
    s32 var;
    SeasonScreen_Build(arg0);
    Screen_AddTitle(arg0, 0x7ED, 0x40000320);
    SeasonSetup_Get();
    var = SeasonSetup_GetTeamCount();
    ListCursor_InitLine(arg0 + 0x2BA8, 2, 1, 0);
    ListCursor_SetOrientation(arg0 + 0x2C14, 1);
    fn_1_8216C(arg0 + 0x2C14, 1);
    ListCursor_SetColumns(arg0 + 0x2C14, 10);
    ListCursor_SetCount(arg0 + 0x2C14, var);
    ListCursor_SetIndex(arg0 + 0x2C14, 0);
    SeasonTeamSetupMenu_BuildTeamSelectionPanels((struct S66D360 *)arg0);
    SeasonTeamSetupMenu_PlaceSelectionCursor(arg0, 0);
    SeasonTeamSetupMenu_SetStep(arg0, 0);
}

#pragma cplusplus on
/* Updates the Season team setup screen as it runs. */
extern "C" void SeasonTeamSetupMenu_Update(Ptmf655A20 *arg0) {
    Screen_Update(arg0);
    (arg0->*(arg0->pmf))();
}
#pragma cplusplus reset

void SeasonTeamSetupMenu_ConfirmUserClub(u8 *);
void SeasonTeamSetupMenu_OpenTeamEntry(u8 *);
void SeasonTeamSelection_UpdateSelectionSlide(void *);
__declspec(section ".rodata") static Unk54CB10Tbl lbl_1_rodata_40A00 = { { { 0, -1, (s32)SeasonTeamSetupMenu_ConfirmUserClub }, { 0, -1, (s32)SeasonTeamSetupMenu_OpenTeamEntry }, { 0, -1, (s32)SeasonTeamSelection_UpdateSelectionSlide } } };
/* places of the list and of the status line; pictures and marks of the two pages */
s32 listPicture66D360 = 0x4000038C;
s32 markPictures66D360[5] = { 0x40000464, 0x400004AC, 0x40000584, 0x4000053C, 0x400004F4 };
s32 markPoints66D360[4] = { 0x400000A0, 0x40000098, 0x400000A4, 0x4000009C };
void SeasonTeamSetupMenu_InstallStepMethod(void *, void *);
extern void SeasonTeamSetupMenu_PlaceSelectionCursor(void *, int);
void SeasonTeamSetupMenu_SetCursorArea(u8 *arg0, int arg1);
#pragma dont_inline on
void SeasonTeamSetupMenu_SetStep(void *arg0, int arg1) {
    Unk54CB10Tbl tbl;
    Unk54CB10 sel;
    *(int *)((char *)arg0 + 0x2ba4) = arg1;
    tbl = lbl_1_rodata_40A00;
    sel = tbl.e[arg1];
    SeasonTeamSetupMenu_InstallStepMethod(arg0, &sel);
}

void SeasonTeamSetupMenu_InstallStepMethod(void *__restrict arg0, void *__restrict arg1) {
    ((struct T555A84 *)((u8 *)arg0 + 0x2B98))->a = ((struct T555A84 *)arg1)->a;
    ((struct T555A84 *)((u8 *)arg0 + 0x2B98))->b = ((struct T555A84 *)arg1)->b;
    ((struct T555A84 *)((u8 *)arg0 + 0x2B98))->c = ((struct T555A84 *)arg1)->c;
}

extern s32 ListCursor_DidWrap(void *);
extern void SeasonSetup_SetUserTeam(void *, s32);
extern void SeasonTeamSetupMenu_RefreshTeamOrder(u8 *);
/* Accepts the highlighted club and continues Season setup. */
void SeasonTeamSetupMenu_ConfirmUserClub(u8 *arg0) {
    char buf[0x10] __attribute__((aligned(16)));
    s32 flag;
    s32 mode;
    s32 n;
    s32 idx;
    if (Input_IsUpPressed(0) != 0) {
        if (((s32 (*)(void *))ListCursor_MoveUp)(arg0 + 0x2C14) != 0) {
            if (ListCursor_DidWrap(arg0 + 0x2C14) != 0) {
                SeasonTeamSetupMenu_SetCursorArea(arg0, 1);
            } else {
                SeasonTeamSetupMenu_PlaceSelectionCursor(arg0, 0);
            }
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsDownPressed(0) != 0) {
        if (((s32 (*)(void *))ListCursor_MoveDown)(arg0 + 0x2C14) != 0) {
            if (ListCursor_DidWrap(arg0 + 0x2C14) != 0) {
                SeasonTeamSetupMenu_SetCursorArea(arg0, 1);
            } else {
                SeasonTeamSetupMenu_PlaceSelectionCursor(arg0, 0);
            }
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsLeftPressed(0) != 0) {
        if (((s32 (*)(void *))ListCursor_MoveLeft)(arg0 + 0x2C14) != 0) {
            SeasonTeamSetupMenu_PlaceSelectionCursor(arg0, 0);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsRightPressed(0) != 0) {
        if (((s32 (*)(void *))ListCursor_MoveRight)(arg0 + 0x2C14) != 0) {
            SeasonTeamSetupMenu_PlaceSelectionCursor(arg0, 0);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsDeletePressed(0) != 0) {
        SeasonSetup_Get();
        n = SeasonSetup_GetTeamCount();
        flag = n != 0x20;
        mode = (*(s32 *)(arg0 + 0x2D2C) + 1) % 4;
        *(s32 *)(arg0 + 0x2D2C) = mode;
        Picture_Load(*(void **)(arg0 + 0x2C94), 0x7ED, markPictures66D360[mode + 1]);
        ((void (*)(void *, s32, s32))SeasonLayout_GetPicturePosition)(buf, 0x7ED, markPoints66D360[flag + 2]);
        ((void (*)(void *, void *))Pane_SetPos)(*(void **)(arg0 + 0x2C94), buf);
        SeasonTeamSetupMenu_RefreshTeamOrder(arg0);
        SeasonTeamSetupMenu_PlaceSelectionCursor(arg0, 0);
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
    } else if (Input_IsMinusPressed(0) != 0) {
    } else if (Input_IsAcceptPressed(0) != 0) {
        idx = ListCursor_GetIndex(arg0 + 0x2C14);
        SeasonSetup_SetUserTeam(SeasonSetup_Get(), idx);
        if (fn_1_65A2DC((u8 *)SeasonSetup_Get()) != 0) {
            ((struct VObjC0 *)arg0)->vfC0((void *)0xCF, 0);
        } else {
            ((struct VObjC0 *)arg0)->vfC0((void *)0xC6, 0);
        }
        Screen_SetState(arg0, 7);
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
    } else if (Input_IsCancelPressed(0) != 0) {
        ((void (*)(void *, s32, s32))SeasonScreen_FinishWithSound)(arg0, 0, 1);
    } else if (Input_IsHelpPressed() != 0) {
        ((void (*)(void *))SeasonScreen_OpenHelpOverlay)(arg0);
    }
}

extern s32 ListCursor_GetCount(void *);
void SeasonTeamSetupMenu_SetCursorArea(u8 *arg0, int arg1);
void SeasonSetup_LoadSavedTeamList(void);
/* Opens the screen for entering a custom team. */
void SeasonTeamSetupMenu_OpenTeamEntry(u8 *arg0) {
    if (Input_IsUpPressed(0) != 0) {
        ListCursor_SetIndex(arg0 + 0x2C14, ListCursor_GetCount(arg0 + 0x2C14) - 1);
        SeasonTeamSetupMenu_SetCursorArea(arg0, 0);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (Input_IsDownPressed(0) != 0) {
        ListCursor_SetIndex(arg0 + 0x2C14, 0);
        SeasonTeamSetupMenu_SetCursorArea(arg0, 0);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (Input_IsAcceptPressed(0) != 0) {
        if (Node_IsVisible(*(void **)(arg0 + 0x2C98)) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1003);
        } else {
            SeasonSetup_Get();
            SeasonSetup_LoadSavedTeamList();
            ((struct VObjC0 *)arg0)->vfC0((void *)0xC5, 0);
            Screen_SetState(arg0, 7);
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
        }
    } else if (Input_IsCancelPressed(0) != 0) {
        SeasonScreen_FinishWithSound(arg0, 0, 1);
    } else if (Input_IsHelpPressed() != 0) {
        SeasonScreen_OpenHelpOverlay(arg0);
    }
}

#pragma dont_inline reset

extern void SeasonTeamSetupMenu_PlaceSelectionCursor(void *, int);
extern void SeasonTeamSetupMenu_StartTeamDetailsSlide(void *, u8, int);
/* Updates the slides and completes the team selection transition once they finish. */
void SeasonTeamSelection_UpdateSelectionSlide(void *arg0) {
    extern void *Screen_GetTransitions(void *);
    extern void SlideGroup_Update(void *);
    extern s32 SlideGroup_IsOver(void *);
    extern void SeasonTeamSetupMenu_SetStep(void *, int);
    SlideGroup_Update(Screen_GetTransitions(arg0));
    if (SlideGroup_IsOver(Screen_GetTransitions(arg0)) != 0) {
        if (*((u8 *)arg0 + 0x2D29) != 0) {
            SeasonTeamSetupMenu_SetStep(arg0, 1);
        } else {
            SeasonTeamSetupMenu_SetStep(arg0, 0);
        }
    }
}

#pragma cplusplus on
extern "C" void *Screen_GetTransitions(void *);
extern "C" void SlideGroup_Reset(void);
extern "C" void SlideGroup_Add(void *, void *);
extern "C" void SlideGroup_StartAll(void *, s32, s32, s32, s32);
extern "C" void SeasonTeamSetupMenu_SetStep(void *, int);
extern "C" void SeasonTeamSetupMenu_SetCursorArea(u8 *arg0, int arg1) {
    int flag = (arg1 == 0);
    (*(Obj66FF00 **)(arg0 + 0x2D20))->vf10(flag);
    (*(Obj66FF00 **)(arg0 + 0x2D24))->vf10(arg1);
    if (arg1 != 0) {
        SeasonTeamSetupMenu_PlaceSelectionCursor(arg0, 1);
        SeasonTeamSetupMenu_SetStep(arg0, 1);
        if (arg0[0x2D28] != 0) {
            arg0[0x2D28] = flag;
            SeasonTeamSetupMenu_StartTeamDetailsSlide(arg0, flag, arg1);
        }
    } else {
        SeasonTeamSetupMenu_PlaceSelectionCursor(arg0, 0);
        SeasonTeamSetupMenu_SetStep(arg0, 0);
    }
}

extern "C" void SeasonSetup_LoadSavedTeamList();
extern "C" void fn_1_69E4A8();
extern "C" void SeasonSetup_RankSetupTeams();
extern "C" void SeasonSetup_SortTeamsByPayroll();
/* Applies the selected setup order and redraws all team logos. */
extern "C" void SeasonTeamSetupMenu_RefreshTeamOrder(u8 *arg0) {
    s32 i;
    s32 n;
    u8 *ent;
    s32 mode = *(s32 *)(arg0 + 0x2D2C);
    if (mode == 0) {
        SeasonSetup_Get();
        SeasonSetup_LoadSavedTeamList();
    } else if (mode == 1) {
        SeasonSetup_Get();
        fn_1_69E4A8();
    } else if (mode == 2) {
        SeasonSetup_Get();
        SeasonSetup_RankSetupTeams();
    } else if (mode == 3) {
        SeasonSetup_Get();
        SeasonSetup_SortTeamsByPayroll();
    }
    SeasonSetup_Get();
    n = (s32)SeasonSetup_GetTeamCount();
    for (i = 0; i < n; i++) {
        ent = (u8 *)SeasonSetup_GetTeam(SeasonSetup_Get(), i);
        SeasonTeamCell_ShowTeamWithNumber(*(void **)(arg0 + 0x2CA0), SeasonSetup_GetShownTeam(SeasonSetup_Get(), ent), *(s32 *)(ent + 8), *(s32 *)(ent + 0x10), (u8)*(s32 *)(ent + 0x14));
        arg0 += 4;
    }
}

/* Starts the slide for the team details panel. */
extern "C" void SeasonTeamSetupMenu_StartTeamDetailsSlide(void *arg0, u8 arg1, int arg2) {
    s32 mode = 2;
    if (arg1 != 0) {
        mode = 1;
    }
    Screen_GetTransitions(arg0);
    SlideGroup_Reset();
    SlideGroup_Add(Screen_GetTransitions(arg0), *(void **)((u8 *)arg0 + 0x2D20));
    SlideGroup_StartAll(Screen_GetTransitions(arg0), mode, 1, 1, 5);
    (*(Obj66FF00 **)((u8 *)arg0 + 0x2D20))->vf10(1);
    SeasonTeamSetupMenu_SetStep(arg0, 2);
    *((u8 *)arg0 + 0x2D29) = arg2;
}

extern "C" void CursorFrame_SetKind(void *, s32);
extern "C" void SeasonTeamDetails_ShowTeam(void *, void *, s32, s32, s32, s32);
/* Fits the cursor to the list header or selected team and refreshes the club details. */
extern "C" void SeasonTeamSetupMenu_PlaceSelectionCursor(void *self, int arg1) {
    u8 *arg0 = (u8 *)self;
    s32 idx;
    u8 *ent;
    if (arg1 == 1) {
        idx = ListCursor_GetIndex(arg0 + 0x2BA8);
        CursorFrame_FitPictureFromFile(*(void **)(arg0 + 0x2C80), 0x7ED, listPicture66D360, 1);
        Pane_SetPos(*(void **)(arg0 + 0x2C80), ((void *(*)(void *))Pane_GetPos)(*(void **)(arg0 + 0x2C8C)));
        CursorFrame_SetKind(*(void **)(arg0 + 0x2C80), 0);
        if (idx == 1) {
            Node_IsVisible(*(void **)(arg0 + 0x2C98));
        }
    } else {
        idx = ListCursor_GetIndex(arg0 + 0x2C14);
        CursorFrame_SetSizeKind(*(void **)(arg0 + 0x2C80), 8);
        Pane_SetPos(*(void **)(arg0 + 0x2C80), ((void *(*)(void *))Pane_GetPos)(*(void **)(arg0 + idx * 4 + 0x2CA0)));
        ent = (u8 *)SeasonSetup_GetTeam(SeasonSetup_Get(), idx);
        SeasonTeamDetails_ShowTeam(*(void **)(arg0 + 0x2D20), SeasonSetup_GetShownTeam(SeasonSetup_Get(), ent), *(s32 *)(ent + 0), *(s32 *)(ent + 8), *(s32 *)(ent + 0xC), *(s32 *)(ent + 0x10));
    }
}

#pragma cplusplus reset
struct S66D360 { u8 pad[0x2C80]; void *m2C80; void *m2C84; void *m2C88; void *m2C8C; void *m2C90; void *m2C94; void *m2C98; void *m2C9C; void *m2CA0[32]; void *m2D20; void *m2D24; };
#pragma dont_inline on
#pragma optimization_level 3
#pragma cplusplus on
extern "C" void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern "C" void SeasonLayout_GetIntegerBounds(void *, s32, s32, s32);
extern "C" s32 Rect_GetWidth(void *);
extern "C" s32 Rect_GetHeight(void *);
extern "C" void *Screen_CreatePanel(void *, s32);
extern "C" void Pane_SetPos(void *, void *);
extern "C" void Pane_SetRoot(void *, int);
extern "C" void *Screen_GetLayer(void *, int);
extern "C" void *Picture_AddFromFile(void *, s32, s32, s32);
extern "C" void *HelpBox_New(void *, s32, s32);
extern "C" void HelpBox_SetLines(void *, s32);
extern "C" void *Window_New(void);
extern "C" void Window_AddPicture(void *, int, s32, int, s32);
extern "C" void Window_AddText(void *, int, u32, int, int);
extern "C" void *SeasonTeamCell_New(void *, int, int);
extern "C" void SeasonTeamCell_ShowTeamWithNumber(void *, void *, s32, s32, u8);
extern "C" s32 SeasonSetup_GetTeamCount(void);
extern "C" void SeasonTeamSetupMenu_RefreshTeamOrder(u8 *);
extern "C" void *SeasonSetup_Get(void);
extern "C" void *SeasonSetup_GetShownTeam(void *, void *);
extern "C" void *SeasonSetup_GetTeam(void *, s32);
extern "C" void *SeasonTeamDetails_New(void);
extern "C" void *CursorFrame_New(void *, s32);
extern "C" void Math_ClearVec4(void *);
extern "C" void Pane_SetPosXY(void *, f32, f32);
extern "C" void Layout_LoadPoint(void *, int, int);
typedef struct { s32 a[4]; } V66D360 __attribute__((aligned(16)));
typedef struct { f32 x, y, z, w; } F66D360 __attribute__((aligned(16)));
struct O66D360 { virtual void v08(); virtual void v0C(); virtual void v10(int); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(f32); virtual void v44(f32); };
struct E66D360 { s32 pad[2]; s32 m8; s32 mC; s32 m10; s32 m14; };
/* Builds the team setup panels, team logos and selection controls. */
extern "C" void SeasonTeamSetupMenu_BuildTeamSelectionPanels(S66D360 *self) {
    s32 n;
    s32 flag;
    s32 listPoint[1] = { 0x40000070 };
    s32 statusPoint[1] = { 0x40000094 };
    s32 titlePicture = 0x40000428;
    s32 t40[2] = { 0x40000074, 0x40000078 };
    s32 t48[3] = { 0x4000007C, 0x40000080, 0x40000084 };
    s32 t54[3] = { 0x40000088, 0x4000008C, 0x40000090 };
    s32 statusPicture = 0x400111A0;
    s32 t60[2] = { 0x400111DC, 0x40011224 };
    F66D360 pos;

    SeasonSetup_Get();
    n = SeasonSetup_GetTeamCount();
    if (n == 0x20) flag = 0; else flag = 1;

    self->m2C84 = Screen_CreatePanel(Screen_GetLayer(self, 9), 0);
    Pane_SetRoot(self->m2C84, 0);
    V66D360 a;
    SeasonLayout_GetPicturePosition(&a, 0x7ed, t40[0]);
    Pane_SetPos(self->m2C84, &a);
    V66D360 b;
    SeasonLayout_GetIntegerBounds(&b, 0x7ed, t40[0], t40[1]);
    ((O66D360 *)self->m2C84)->v40((f32)Rect_GetWidth(&b));
    V66D360 c;
    SeasonLayout_GetIntegerBounds(&c, 0x7ed, t40[0], t40[1]);
    ((O66D360 *)self->m2C84)->v44((f32)Rect_GetHeight(&c));

    self->m2C88 = Screen_CreatePanel(Screen_GetLayer(self, 9), 1);
    Pane_SetRoot(self->m2C88, 0);
    V66D360 d;
    SeasonLayout_GetPicturePosition(&d, 0x7ed, t54[!flag]);
    Pane_SetPos(self->m2C88, &d);
    V66D360 e;
    SeasonLayout_GetIntegerBounds(&e, 0x7ed, t54[!flag], t54[2]);
    ((O66D360 *)self->m2C88)->v40((f32)Rect_GetWidth(&e));
    V66D360 f;
    SeasonLayout_GetIntegerBounds(&f, 0x7ed, t54[!flag], t54[2]);
    ((O66D360 *)self->m2C88)->v44((f32)Rect_GetHeight(&f));

    self->m2C8C = Picture_AddFromFile(Screen_GetLayer(self, 9), 0x7ed, listPicture66D360, listPoint[0]);
    Screen_GetLayer(self, 9);
    self->m2C98 = Window_New();
    Window_AddText(self->m2C98, 0x7ed, titlePicture, 0x7ed, listPoint[0]);

    self->m2C9C = HelpBox_New(Screen_GetLayer(self, 9), 0x100, 0x30);
    Pane_SetRoot(self->m2C9C, 0);
    ((O66D360 *)self->m2C9C)->v10(0);
    HelpBox_SetLines(self->m2C9C, 2);
    V66D360 g;
    SeasonLayout_GetPicturePosition(&g, 0x7ed, statusPoint[0]);
    Pane_SetPos(self->m2C9C, &g);

    self->m2C90 = Picture_AddFromFile(Screen_GetLayer(self, 9), 0x7ed, markPictures66D360[0], markPoints66D360[flag]);
    self->m2C94 = Picture_AddFromFile(Screen_GetLayer(self, 9), 0x7ed, markPictures66D360[1], markPoints66D360[flag + 2]);

    Screen_GetLayer(self, 9);
    self->m2D20 = SeasonTeamDetails_New();
    Pane_SetRoot(self->m2D20, 0);
    V66D360 h;
    SeasonLayout_GetPicturePosition(&h, 0x7ed, statusPoint[0]);
    Pane_SetPos(self->m2D20, &h);

    Screen_GetLayer(self, 9);
    self->m2D24 = Window_New();
    Pane_SetRoot(self->m2D24, 0);
    Window_SetImmediateDraw(self->m2D24, 0);
    Window_AddText(self->m2D24, 0x7ed, statusPicture, 0x7ed, statusPoint[0]);

    Math_ClearVec4(&pos);
    Layout_LoadPoint(&pos, 0x7ed, t48[0]);
    V66D360 j;
    SeasonLayout_GetIntegerBounds(&j, 0x7ed, t48[0], t48[1]);
    s32 dx = Rect_GetWidth(&j);
    V66D360 k;
    SeasonLayout_GetIntegerBounds(&k, 0x7ed, t48[1], t48[2]);
    s32 dy = Rect_GetHeight(&k);

    for (s32 i = 0; i < n; i++) {
        s32 x = pos.x + (f32)(dx * (i % 10));
        s32 y = pos.y + (f32)(dy * (i / 10));
        E66D360 *ent = (E66D360 *)SeasonSetup_GetTeam(SeasonSetup_Get(), i);
        void *q = SeasonSetup_GetShownTeam(SeasonSetup_Get(), ent);
        self->m2CA0[i] = SeasonTeamCell_New(Screen_GetLayer(self, 9), 1, 0);
        Pane_SetRoot(self->m2CA0[i], 0);
        Pane_SetPosXY(self->m2CA0[i], x, y);
        SeasonTeamCell_ShowTeamWithNumber(self->m2CA0[i], q, ent->m8, ent->m10, ent->m14);
    }

    self->m2C80 = CursorFrame_New(Screen_GetLayer(self, 9), 0);
    Pane_SetRoot(self->m2C80, 0);
    ((O66D360 *)self->m2C98)->v10(0);
    Window_AddPicture(self->m2D24, 0x7ed, t60[0], 0x7ed, statusPoint[0]);
    Window_FlushBatch(self->m2D24);
    ((O66D360 *)self->m2D24)->v10(0);
    SeasonTeamSetupMenu_RefreshTeamOrder((u8 *)self);
}
#pragma cplusplus reset
#pragma optimization_level reset
#pragma dont_inline reset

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
const f32 lbl_1_rodata_40A60[2] = { 0.0f, 1.0f };
void *lbl_1_data_15BA20[78] = {
    0, 0, (void *)SeasonTeamSetupMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)SeasonTeamSetupMenu_Release, (void *)SeasonScreen_Init,
    (void *)SeasonScreen_AreFilesReady, (void *)SeasonTeamSetupMenu_RequestFiles, (void *)Screen_WaitFiles,
    (void *)Screen_StartBuild, (void *)SeasonTeamSetupMenu_Build, (void *)Screen_UpdateEnter,
    (void *)SeasonTeamSetupMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn,
    (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet,
    (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume,
    (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)SeasonTeamSetupMenu_StartEnter, (void *)fn_1_14344,
    (void *)SeasonTeamSetupMenu_Refresh, (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C,
    (void *)Screen_IsEnterOver, (void *)SeasonTeamSetupMenu_StartLeave, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328,
    (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts,
    (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748, (void *)SeasonScreen_BuildSceneHelp,
    (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
