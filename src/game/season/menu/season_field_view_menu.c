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
struct VObjDel649A74 { virtual ~VObjDel649A74(); };
struct VObjDel44E4D4 { virtual ~VObjDel44E4D4(); };
struct D6A40_Del { virtual ~D6A40_Del(); };
struct Del68105CA { virtual void va(); virtual void vb(); virtual void vc(); virtual void vd(); virtual ~Del68105CA(); };
struct Ptr68105CA { Del68105CA *p; inline ~Ptr68105CA() { if (p != 0) delete p; } };
struct Ptr68105CB { VObjDel44E4D4 *p; inline ~Ptr68105CB() { if (p != 0) delete p; } };
#pragma cplusplus reset

extern void *SeasonOptionsTabHolder_Destroy(void *, int);
extern void YesNoWindowHolder_Destroy(void *, int);
extern s32 Input_IsAcceptPressed(s32);
extern s32 Input_IsDataPressed(s32);
extern s32 PlayerCard_ShowById(void *, u16);
extern s32 SeasonPracticeRoster_GetOpenPlaces(u8 *, s32);
extern s32 SeasonPracticeRoster_CountPicked(u8 *);
extern void SeasonFieldViewStatus_SetNumbers(u8 *, s32, s32);
extern void Screen_SetState(void *, int);
extern void SeasonScreen_Create(void *);
extern void *Task_Start(void *, void *, int);
extern void *Memory_New(u32);
extern void __construct_array(void *, void *, void *, int, int);
typedef struct { s32 a; s32 b; } Unk8_6617B0;
extern void NumberTextHolder_InitNull(void);
/* lbl_1_data_15DF18 is six variables: start scale, end scale and frames of two animations */
extern double cos(double);
int Scene_GetPrevious(void);
#pragma cplusplus on
class Obj660128 { public: virtual void v08(); virtual void v0C(); virtual void v10(s32); };
class Obj65FD7C { public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50();
};
#pragma cplusplus reset
extern int SeasonPracticeBoard_SetScrolling();
extern int SeasonPracticePlayerCard_IsSliding();
extern int SeasonPracticeBoard_SetCursorVisible();
extern int SeasonPracticeBoard_FreezeCursor();
extern int SeasonFieldViewOptionsHolder_Get();
extern int SeasonPracticeKindGrid_ReleaseCursor();
extern int SeasonPracticePlayerCard_SetVisible();
extern void *NodeHolder_Access(void *);
extern void *NodeHolder_Get(void *);
extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);
extern s32 Input_IsCancelPressed(s32);
extern s32 Input_IsHelpPressed(void);
extern void SeasonScreen_OpenHelpOverlay(void *);
extern s32 Input_IsUpPressed(s32);
extern s32 Input_IsDownPressed(s32);
extern void Memory_Delete(void *);
#pragma cplusplus on
struct VObj65FC80 { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44(); virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54(); virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64(); virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74(); virtual void vf78(); virtual void vf7C(); virtual void vf80(); virtual void vf84(); virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94(); virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4(); virtual void vfA8(); virtual void vfAC(); virtual void vfB0(); virtual void vfB4(); virtual void vfB8(); virtual void vfBC(); virtual void vfC0(); virtual void vfC4(); virtual void vfC8(); virtual void vfCC(); virtual void vfD0(); virtual void vfD4(); virtual void vfD8(); virtual void vfDC(); virtual void vfE0(); virtual void vfE4(); };
#pragma cplusplus reset
extern void *Window_New(void);
extern void WindowHolder_Set(void *, void *);
extern void *WindowHolder_Access(void *);
extern void Pane_SetRoot(void *, int);
extern void Window_AddText(void *, int, u32, int, int);
struct Rod12 { u32 a, b, c; };
void SeasonRosterCheckMenu_StartRosterCheck(void *);
extern void *lbl_1_data_15A6EC[];
extern void Pane_SetPos(void *, void *);
extern void *Text_GetSeasonText(s32, s32);
#pragma cplusplus on
struct Obj661704Base {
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
    virtual void vfD4(); virtual void vfD8(); virtual void vfDC();
    virtual void vfE0(); virtual void vfE4(); virtual void vfE8(); virtual void vfEC();
    virtual void vfF0(); virtual void vfF4();
};
struct Obj661704 : Obj661704Base {
    char pad[0x2B94];
    void *rosterCheck;
};
#pragma cplusplus reset
#pragma cplusplus on
struct Obj6617F4 { char pad0[0x2B9C]; void (Obj6617F4::*m2B9C)(); };
#pragma cplusplus reset
extern void *SeasonRosterCheckMenu_Create(void *);
extern void *lbl_1_data_15A720[];
extern void *lbl_1_data_15A6E0[];
extern void SeasonScreen_Init(void *);
extern void *RosterCheck_New(void *);
extern void fn_1_16070(void *, s32);
extern void fn_1_CC7C8(void *, s32);
void* fn_1_E4D1C();
extern void *Season_GetCalendar(void);
#pragma cplusplus on
struct VObj652B {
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
    virtual void vfC0(int, int);
};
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
extern void CursorFrameHolder_Destroy(void *, int);
extern void PictureHolder_Destroy(void *, int);
extern void SeasonScreen_Build(void *);
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);

extern void SeasonScreen_UpdateSceneAudio(void *);
void fn_1_DA864(void *, void *);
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
void SeasonFieldViewMenu_SetPracticeStep(void *, s32);
u8 SeasonPracticeMenu_IsKindOpen(u8 *);
void SeasonFieldViewMenu_SavePractice(void *);
void SeasonFieldViewMenu_FillPracticeRoster(void *);
void SeasonPracticeBoard_Reset(void *);
void SeasonPracticeScene_SetModelsVisible(void *, s32);
void *SeasonPracticePlayerList_GetScene(u8 *);
s32 YesNoWindow_IsWaiting(s32);
s32 YesNoWindow_ReadAnswer(s32);
extern void TalkLog_SetEnabled(void *, s32);
extern void Screen_SetState(void *, int);
void SeasonScreen_Build(void *);
extern s32 YesNoWindow_Add(void *, s32, s32, s32, s32);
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
extern s32 Roster_GetTeamSize(void *, s32);
extern void OfficeMenu_ChangePanel(void *);
extern void OfficeMenu_SetStep(void *, s32);

extern s32 Season_IsPreseason();
extern void YesNoWindowHolder_Init(void *, int);
extern void SeasonOptionsTabHolder_Init(int *, int);
extern void NumberTextHolder_Destroy(void *, int);
extern void WindowHolder_Destroy(void *, int);
extern void __destroy_arr(void *, void *, int, int);
extern void WindowHolder_Init(void *, int);
extern s32 SeasonDataBase_IsReady(void);
extern void SeasonDataBase_RunSetup(void *, int);
extern void *Season_CountTeams(void);
void* SeasonMessage_GetQueue(void);
void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);
void fn_1_230268(void *);
void SeasonScreen_Refresh(void *);
void fn_1_14348(void *);
void fn_1_17308(void *);

#define N_COLOR(n) (*(s32 *)((n) + 0x148))
#define N_PAR(n) (*(u8 **)((n) + 0x14C))
#define N_L(n) (*(u8 **)((n) + 0x150))
#define N_R(n) (*(u8 **)((n) + 0x154))

extern void PictureHolder_InitNull(void *);
extern void SeasonScreen_FinishWithSound(void *, s32, s32);
extern void *Season_GetCalendar(void);
typedef struct Unk8003E330 {
 void* unk0;
 s32 unk4;
 u8 unk8[12];
 s32 unk14;
 u8 unk18[92];
 void* unk74;
} Unk8003E330;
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

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

_1_649724(void *, Unk54CB10);
#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
extern "C" void *Node_AddChild(void *);
extern "C" void NodeHolder_Set(void *, void *);
extern "C" void Pane_SetClipping(void *, int);
extern "C" void Pane_AddY(void *, f32);

#pragma cplusplus reset

#pragma cplusplus on
struct VObj661D18;
#pragma cplusplus reset

#pragma cplusplus on
struct Obj64A8B8 {
    char pad0[0x2BE8]; s32 m2BE8;
};
typedef void (Obj64A8B8::*Obj64A8B8Fn)();

#pragma cplusplus reset

extern void* SeasonSceneQueue_GetContext(void);

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset
#pragma cplusplus reset

s32 Input_IsDeletePressed(s32);

#pragma dont_inline on

#pragma dont_inline reset

extern s32 Input_IsRepeating(s32, s32);
int SeasonFieldViewOptionsHolder_Access(int *);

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

extern void *YesNoWindowHolder_Get(void *);
void SeasonScreen_Build(void *);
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
void YesNoWindowHolder_Set(void *, s32);

#pragma pop

#pragma push
#pragma ppc_unroll_instructions_limit 128

#pragma pop

extern void DayWork_ResetAdvanceChoices(void);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma cplusplus reset

extern s32 Screen_IsLeaveOver(void *);

#pragma cplusplus reset

extern void NodeHolder_Init(int *, int);

extern void Memory_DestroyHolder(void *, int);
extern void *SeasonGrowthMenu_Destroy(void *, int);

#pragma cplusplus on
extern "C" void SeasonScreen_Init(void *);
extern "C" void SeasonScreen_FinishWithSound(void *, s32, s32);

#pragma cplusplus reset

#pragma cplusplus on
struct V653128 { f32 a, b, c, d; } __attribute__((aligned(16)));
extern "C" void *Memory_New(u32);
extern "C" void *Screen_GetLayer(void *, int);
extern "C" void *NodeHolder_Access(void *);
extern "C" void *NodeHolder_Get(void *);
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
extern "C" void *NodeHolder_Get(void *);

#pragma cplusplus reset

extern "C" void *NodeHolder_Access(void *);

#pragma cplusplus reset

extern void *NodeHolder_Access(void *);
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

void *Screen_GetLayer(void *, int);

#pragma dont_inline on

#pragma dont_inline reset

void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);

void SeasonScreen_Build(void *);
void Math_ClearVec4(void *);
#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
extern "C" VObj652B *Season_GetModeData(void);
extern "C" void *Season_GetData(void);
extern "C" s32 SeasonAlternateSystemMenu_WasEntered(void *);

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

extern void Screen_ClearHelpBar(void *);
extern void Screen_FinishHelpBar(void *);
extern void SeasonScreen_AddConfiguredHelpButtons(void *, void *);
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

extern void *NodeHolder_Get(void *);

#pragma dont_inline reset

extern void YesNoWindow_SetText(void *, void *, s32, s32, s32);

#pragma dont_inline on

#pragma dont_inline reset

extern s32 Roster_CountPlayers(void *);
extern u32 fn_1_107A00(void *, s32, s32);

extern void *Screen_GetLayer(void *, int);

#pragma cplusplus reset
#pragma cplusplus on
struct V657890 { f32 a, b, c, d; } __attribute__((aligned(16)));
extern "C" void *Screen_GetLayer(void *, int);
extern "C" void *Season_GetCalendar(void);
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

extern void CursorFrameHolder_Init(void *, int);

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

extern void *lbl_1_data_15A560[];
void *SeasonFieldMenu_Create(void *);
void SeasonFieldViewMenu_InitSelectionFlags(u8 *);
void SeasonFieldViewStatusHolder_Init(int *, int);
void SeasonFieldViewOptionsHolder_Init(int *, int);
void SeasonPracticeBallparkHolder_Init(int *, int);

/* Prepares the field view and its display elements. */
Unk8003E330 *SeasonFieldViewMenu_Create(Unk8003E330 *arg0) {
    u8 *p = (u8 *)arg0;
    SeasonFieldMenu_Create(arg0);
    arg0->unk0 = ((u8 *)lbl_1_data_15A560);
    *(s32 *)(p + 0x2BB0) = 0;
    NodeHolder_Init((int *)(p + 0x2BB4), 0);
    NodeHolder_Init((int *)(p + 0x2BB8), 0);
    NodeHolder_Init((int *)(p + 0x2BBC), 0);
    SeasonPracticeBallparkHolder_Init((int *)(p + 0x2BC0), 0);
    WindowHolder_Init(p + 0x2BC4, 0);
    SeasonFieldViewOptionsHolder_Init((int *)(p + 0x2BC8), 0);
    YesNoWindowHolder_Init(p + 0x2BCC, 0);
    SeasonFieldViewStatusHolder_Init((int *)(p + 0x2BD0), 0);
    *(s32 *)(p + 0x2BD4) = 0;
    *(s32 *)(p + 0x2BD8) = 0;
    *(s32 *)(p + 0x2BDC) = 0;
    SeasonFieldViewMenu_InitSelectionFlags(p + 0x2BE0);
    *(s32 *)(p + 0x2BE4) = 0;
    return arg0;
}

extern void *SeasonFieldViewStatusHolder_Destroy(void *, int);
extern void *SeasonFieldViewOptionsHolder_Destroy(void *, int);
extern void *SeasonPracticeBallparkHolder_Destroy(void *, int);
extern void *SeasonFieldMenu_Destroy(void *, int);
extern void SeasonFieldMenu_LoadFiles();
extern void *Ballpark_Create(void *, int, int);
extern void Ballpark_RequestFile(void *, int, int);
extern void *SeasonPracticeUniform_New(void *);
extern void SeasonPracticeUniform_StartLoading(void);
extern void *Stadium_Get(void);
extern int fn_1_9D474(void *);
extern int SeasonPracticeUniform_IsIdle(void *);
extern void Screen_WaitFiles(void *);
/* Clears the practice selection flags when the screen opens. */
void SeasonFieldViewMenu_InitSelectionFlags(u8 *arg0) {
    arg0[0] = 0;
    arg0[1] = 0;
    arg0[2] = 0;
    arg0[3] = 0;
}

/* Cleans up the Season field display. */
void *SeasonFieldViewMenu_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        SeasonFieldViewStatusHolder_Destroy((char *)arg0 + 0x2BD0, -1);
        YesNoWindowHolder_Destroy((char *)arg0 + 0x2BCC, -1);
        SeasonFieldViewOptionsHolder_Destroy((char *)arg0 + 0x2BC8, -1);
        WindowHolder_Destroy((char *)arg0 + 0x2BC4, -1);
        SeasonPracticeBallparkHolder_Destroy((char *)arg0 + 0x2BC0, -1);
        Memory_DestroyHolder((char *)arg0 + 0x2BBC, -1);
        Memory_DestroyHolder((char *)arg0 + 0x2BB8, -1);
        Memory_DestroyHolder((char *)arg0 + 0x2BB4, -1);
        SeasonFieldMenu_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

Unk8003E330 *SeasonFieldViewMenu_Create(Unk8003E330 *);
/* Opens a Season screen that shows the field. */
void *SeasonFieldViewMenu_New(void *arg0) {
    void *p = Memory_New(0x2BF0);
    if (p != 0) {
        p = SeasonFieldViewMenu_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    return p;
}

void SeasonFieldMenu_Release(void *);
void SeasonAutoPractice_Close(void *);
/* Clears the controls from the Season field display. */
void SeasonFieldViewMenu_Release(void *arg0) {
    SeasonAutoPractice_Close(arg0);
    SeasonFieldMenu_Release(arg0);
}

#pragma cplusplus on
/* Initializes the Season field display. */
extern "C" void SeasonFieldViewMenu_Init(Obj661704 *arg0) {
    SeasonScreen_Init(arg0);
    fn_1_16070(arg0->vfD0(), 0);
}
#pragma cplusplus reset

/* files that the screen loads, ended by 0 */
const s32 files65F798[6] = { 0x49C, 0x13A, 0x9D8, 0x689, 0xADF, 0 };
/* Loads the resources for the Season field display. */
void SeasonFieldViewMenu_RequestFiles(void *arg0) {
    SeasonFieldMenu_LoadFiles(arg0);
    fn_1_DA864(Scene_GetManager(), (void *)files65F798);
    Ballpark_RequestFile(Ballpark_Create(arg0, 0, -1), 0x28, 0);
    *(void **)((char *)arg0 + 0x2BD4) = SeasonPracticeUniform_New(arg0);
    SeasonPracticeUniform_StartLoading();
}

/* Waits for the field and model files to be ready. */
void SeasonFieldViewMenu_WaitForFieldFiles(void *arg0) {
    if (fn_1_9D474(Stadium_Get()) == 4) {
        if (SeasonPracticeUniform_IsIdle(*(void **)((char *)arg0 + 0x2BD4)) != 0) {
            Screen_WaitFiles(arg0);
        }
    }
}
typedef struct VObjDel44E4D4 VObjDel44E4D4;
typedef struct VObjDel649A74 VObjDel649A74;
struct V65F850 { s32 a[4]; } __attribute__((aligned(16)));
#pragma explicit_zero_data on
struct Q65F850 { s32 v[4]; };
static const struct Q65F850 kx65F850 = { { 0x29, 0x2A, 0x2B, 0x2C } };
static const struct Q65F850 ky65F850 = { { 6, 7, 8, 9 } };
s32 lbl_1_data_15A4B0 = 0x400C65AC;
s32 lbl_1_data_15A4B4 = 0;
s32 lbl_1_data_15A4B8[2] = { 0x400C5CB4, 0x400C5CB8 };
s32 lbl_1_data_15A4C0 = 0x400C5CA0;
#pragma explicit_zero_data reset
/* Sets up the Season field camera and its display panels. */
void SeasonFieldViewMenu_Build(u8 *self) {
    void SeasonPracticeBallparkHolder_Set(VObjDel44E4D4 **arg0, VObjDel44E4D4 *arg1);
    void SeasonFieldViewOptionsHolder_Replace(VObjDel649A74 **arg0, VObjDel649A74 *arg1);
    void SeasonFieldViewStatusHolder_Replace(VObjDel44E4D4 **arg0, VObjDel44E4D4 *arg1);
    s32 SeasonFieldMenu_GetCamera();
    s32 CameraDirector_UseCamera();
    s32 SeasonPracticeBoard_SetPlayerCard();
    s32 SeasonPracticePlayerCard_SetMenu();
    s32 SeasonPracticePlayerCard_SetPos();
    s32 SeasonPracticePlayerCard_New();
    s32 SeasonPracticePlayerList_New();
    s32 SeasonFieldViewStatus_New();
    s32 SeasonPracticeKindGrid_SetKindUnlocked();
    s32 SeasonShopItem_IsOwned();
    s32 SeasonPracticeMenu_New();
    s32 SeasonPracticeBallpark_New();
    s32 SeasonFieldMenu_SetViewFrame();
    s32 SeasonLayout_GetPictureBoundsByPair();
    struct V65F850 v1;
    struct Q65F850 x;
    struct Q65F850 y;
    struct V65F850 v2;
    struct V65F850 v3;
    void *p;
    SeasonFieldMenu_Build(self);
    SeasonAutoPractice_Open();
    ((void (*)(void *, s32, s32 *))SeasonLayout_GetPictureBoundsByPair)(&v1, 0x13A, lbl_1_data_15A4B8);
    ((void (*)(void *, void *, int))SeasonFieldMenu_SetViewFrame)(self, &v1, 3);
    SeasonFieldMenu_CopyView(self, 0x16, 3);
    NodeHolder_Set(self + 0x2BB4, Node_AddChild(*(void **)(void *)SeasonFieldMenu_GetViews(self)));
    Pane_SetRoot(NodeHolder_Access(self + 0x2BB4), 1);
    Pane_SetClipping(NodeHolder_Access(self + 0x2BB4), 1);
    SeasonPracticeBallparkHolder_Set((void *)(self + 0x2BC0), (void *)((void *(*)(void *))SeasonPracticeBallpark_New)((void *)SeasonFieldMenu_GetViews(self)));
    NodeHolder_Set(self + 0x2BBC, Node_AddChild(Screen_GetLayer(self, 1)));
    Pane_SetClipping(NodeHolder_Access(self + 0x2BBC), 1);
    NodeHolder_Set(self + 0x2BB8, Node_AddChild(Screen_GetLayer(self, 5)));
    Pane_SetClipping(NodeHolder_Access(self + 0x2BB8), 1);
    WindowHolder_Set(self + 0x2BC4, ((void *(*)(void *))Window_New)(NodeHolder_Get(self + 0x2BB4)));
    Pane_SetRoot(WindowHolder_Access(self + 0x2BC4), 0);
    Window_AddText(WindowHolder_Access(self + 0x2BC4), 0x13A, lbl_1_data_15A4B0, 0, 0);
    Pane_AddY(WindowHolder_Access(self + 0x2BC4), 1.0f);
    SeasonFieldViewOptionsHolder_Replace((void *)(self + 0x2BC8), (void *)((void *(*)(void *))SeasonPracticeMenu_New)(NodeHolder_Get(self + 0x2BB8)));
    Pane_SetRoot((void *)SeasonFieldViewOptionsHolder_Get((int *)(self + 0x2BC8)), 0);
    SeasonLayout_GetPicturePosition(&v2, 0x13A, lbl_1_data_15A4C0);
    Pane_SetPos((void *)SeasonFieldViewOptionsHolder_Get((int *)(self + 0x2BC8)), &v2);
    x = kx65F850;
    y = ky65F850;
    {
    s32 n = Season_IsPreseason(Season_GetCalendar());
    s32 i;
    for (i = 0; i < 4; i++) {
        if (n == 0) {
            ((void (*)(s32, s32, s32))SeasonPracticeKindGrid_SetKindUnlocked)(SeasonFieldViewOptionsHolder_Get((int *)(self + 0x2BC8)), y.v[i], ((s32 (*)(s32))SeasonShopItem_IsOwned)(x.v[i]));
        } else {
            ((void (*)(s32, s32, s32))SeasonPracticeKindGrid_SetKindUnlocked)(SeasonFieldViewOptionsHolder_Get((int *)(self + 0x2BC8)), y.v[i], 1);
        }
    }
    }
    SeasonFieldViewStatusHolder_Replace((void *)(self + 0x2BD0), (void *)((void *(*)(void *))SeasonFieldViewStatus_New)(NodeHolder_Get(self + 0x2BBC)));
    Pane_SetRoot((void *)SeasonFieldViewStatusHolder_Get(self + 0x2BD0), 0);
    *(void **)(self + 0x2BD8) = ((void *(*)(void *, void *, void *))SeasonPracticePlayerList_New)(self, NodeHolder_Get(self + 0x2BBC), (void *)SeasonFieldMenu_GetViews(self));
    *(void **)(self + 0x2BDC) = p = ((void *(*)(void *, void *))SeasonPracticePlayerCard_New)(self, NodeHolder_Get(self + 0x2BB8));
    ((int (*)(void *, int))SeasonPracticePlayerCard_SetVisible)(p, 0);
    SeasonLayout_GetPicturePosition(&v3, 0x13A, lbl_1_data_15A4C0);
    ((void (*)(void *, void *))SeasonPracticePlayerCard_SetPos)(*(void **)(self + 0x2BDC), &v3);
    ((void (*)(void *, int))SeasonPracticePlayerCard_SetMenu)(*(void **)(self + 0x2BDC), SeasonFieldViewOptionsHolder_Access((int *)(self + 0x2BC8)));
    ((void (*)(void *, void *))SeasonPracticeBoard_SetPlayerCard)(*(void **)(self + 0x2BD8), *(void **)(self + 0x2BDC));
    YesNoWindowHolder_Set(self + 0x2BCC, YesNoWindow_Add(Screen_GetLayer(self, 0xD), 1, 5, 0, 0));
    YesNoWindow_SetText(YesNoWindowHolder_Get(self + 0x2BCC), Text_GetSeasonText(4, 0), 0, 0, 0x19);
    SeasonFieldViewMenu_FillPracticeRoster(self);
    ((void (*)(void *, void *))CameraDirector_UseCamera)(Stadium_Get(), ((void *(*)(void *, int))SeasonFieldMenu_GetCamera)(self, 3));
}

extern void *SeasonHelpSet_GetFieldView(void);
extern s32 SeasonPracticeKindGrid_GetKind(int);
extern s32 SeasonPracticeMenu_GetPractice(int);
extern void SeasonPracticeBoard_ShowKind(void *, s32, s32, s32, s32);
/* Refreshes the Season field display. */
void SeasonFieldViewMenu_Refresh(void *arg0) {
    SeasonScreen_Refresh(arg0);
}

extern void SeasonFieldMenu_Update(void *);
extern void ScrollList_SetInputEnabled(void *, int);
#pragma cplusplus on
struct Obj65FC00 {
    char pad0[0x2BB0]; s32 m2BB0; char pad1[0x2BCC - 0x2BB4]; char m2BCC[12]; void *m2BD8;
};
typedef void (Obj65FC00::*Obj65FC00Fn)();
extern void *lbl_1_data_15A4C4[];
/* Updates the Season field display. */
extern "C" void SeasonFieldViewMenu_Update(Obj65FC00 *arg0) {
    SeasonFieldMenu_Update(arg0);
    ScrollList_SetInputEnabled(arg0->m2BD8, 1);
    (arg0->*((Obj65FC00Fn *)lbl_1_data_15A4C4)[arg0->m2BB0])();
    if (YesNoWindow_IsWaiting((s32)YesNoWindowHolder_Get(arg0->m2BCC)) == 0 && Input_IsHelpPressed() != 0) {
        SeasonScreen_OpenHelpOverlay(arg0);
    }
}
#pragma cplusplus reset

extern s32 SeasonPracticeKindGrid_GetKind();
extern s32 SeasonPracticeMenu_GetPractice();
/* Changes the help bar to match the current field controls. */
void SeasonFieldViewMenu_SetFieldHelpMode(void *arg0, s32 arg1) {
    if (*(s32 *)((u8 *)arg0 + 0x2BE4) != arg1) {
        *(s32 *)((u8 *)arg0 + 0x2BE4) = arg1;
        Screen_ClearHelpBar(arg0);
        if (arg1 == 0) {
            ((struct VObj65FC80 *)arg0)->vfE4();
        } else {
            SeasonScreen_AddConfiguredHelpButtons(arg0, SeasonHelpSet_GetFieldView());
        }
        Screen_FinishHelpBar(arg0);
    }
}

/* Reloads the list for the highlighted practice option. */
void SeasonFieldViewMenu_RefreshPracticeList(u8 *arg0, s32 arg1, s32 arg2) {
    s32 a;
    SeasonFieldViewOptionsHolder_Get((int *)(arg0 + 0x2BC8));
    a = SeasonPracticeKindGrid_GetKind();
    SeasonFieldViewOptionsHolder_Get((int *)(arg0 + 0x2BC8));
    SeasonPracticeBoard_ShowKind(*(void **)(arg0 + 0x2BD8), a, SeasonPracticeMenu_GetPractice(), arg1, arg2);
}

void fn_1_65FEAC(u8 *);
#pragma cplusplus on
/* Moves the practice option cursor and updates the relevant help. */
extern "C" void SeasonFieldViewMenu_MovePracticeCursor(u8 *arg0) {
    if (Input_IsRepeating(0, 0)) {
        ((Obj65FD7C *)SeasonFieldViewOptionsHolder_Get(arg0 + 0x2BC8))->v44();
    } else if (Input_IsRepeating(0, 1)) {
        ((Obj65FD7C *)SeasonFieldViewOptionsHolder_Get(arg0 + 0x2BC8))->v48();
    } else if (Input_IsRepeating(0, 2)) {
        ((Obj65FD7C *)SeasonFieldViewOptionsHolder_Get(arg0 + 0x2BC8))->v4C();
    } else if (Input_IsRepeating(0, 3)) {
        ((Obj65FD7C *)SeasonFieldViewOptionsHolder_Get(arg0 + 0x2BC8))->v50();
    } else {
        fn_1_65FEAC(arg0);
    }
    if (SeasonFieldViewOptionsHolder_Access((int *)(arg0 + 0x2BC8))) {
        if (SeasonPracticeKindGrid_GetKind(SeasonFieldViewOptionsHolder_Get(arg0 + 0x2BC8)) == 0xB) {
            SeasonFieldViewMenu_SetFieldHelpMode(arg0, 1);
        } else {
            SeasonFieldViewMenu_SetFieldHelpMode(arg0, 0);
        }
    }
}
#pragma cplusplus reset

extern s32 Input_IsPressed(s32, s32);
extern void SeasonPracticeKindGrid_ToggleLevels(int);
extern void SeasonPracticeBoard_ToggleGauges(s32);
void fn_1_65FEAC(u8 *arg0) {
    if (Input_IsPressed(0, 0xC) != 0) {
        SeasonPracticeKindGrid_ToggleLevels(SeasonFieldViewOptionsHolder_Get((int *)(arg0 + 0x2BC8)));
        SeasonPracticeBoard_ToggleGauges(*(s32 *)(arg0 + 0x2BD8));
    }
}

#pragma cplusplus on
extern "C" int SeasonPracticeKindGrid_HasMoved(int);
extern "C" void SeasonFieldViewMenu_SaveAndHide(u8 *);
extern "C" s32 SeasonPracticeKindGrid_GetOpenCell(int);
extern "C" void SeasonPracticeBoard_SetKind(void *, s32, s32);
extern "C" int fn_1_6A7BF4(void *, s32);
extern "C" void SeasonPracticePlayerCard_StartSlide(void *, s32);
/* Handles confirming a field option or leaving the field view. */
extern "C" void SeasonFieldViewMenu_HandlePracticeOptions(u8 *arg0) {
    struct Window {
        virtual void vf08() = 0; virtual void vf0C() = 0; virtual void vf10() = 0; virtual void vf14() = 0;
        virtual void vf18() = 0; virtual void vf1C() = 0; virtual void vf20() = 0; virtual void vf24() = 0;
        virtual void vf28() = 0; virtual void vf2C() = 0; virtual void vf30() = 0; virtual void vf34() = 0;
        virtual void vf38() = 0; virtual s32 vf3C() = 0;
    };
    struct List {
        virtual void vf08() = 0; virtual void vf0C() = 0; virtual void vf10() = 0; virtual void vf14() = 0;
        virtual void vf18() = 0; virtual void vf1C() = 0; virtual void vf20() = 0; virtual void vf24() = 0;
        virtual void vf28() = 0; virtual void vf2C() = 0; virtual void vf30() = 0; virtual void vf34() = 0;
        virtual void vf38() = 0; virtual void vf3C() = 0; virtual void vf40() = 0; virtual void vf44() = 0;
        virtual void vf48() = 0; virtual void vf4C() = 0; virtual void vf50() = 0; virtual s32 vf54() = 0;
    };
    if ((*(Window **)(arg0 + 0x2BD8))->vf3C() == 0) {
        SeasonFieldViewMenu_MovePracticeCursor(arg0);
        if (SeasonPracticeKindGrid_HasMoved(SeasonFieldViewOptionsHolder_Get(arg0 + 0x2BC8)) != 0) {
            SeasonFieldViewMenu_RefreshPracticeList(arg0, 0, 1);
        }
        if (Input_IsCancelPressed(0) != 0) {
            if (((List *)SeasonFieldViewOptionsHolder_Get(arg0 + 0x2BC8))->vf54() != 0) {
                SeasonFieldViewMenu_SaveAndHide(arg0);
                SeasonScreen_FinishWithSound(arg0, 0, 1);
            } else {
                SeasonFieldViewMenu_RefreshPracticeList(arg0, 0, 1);
            }
        }
        if (Input_IsAcceptPressed(0) != 0) {
            switch (SeasonPracticeKindGrid_GetOpenCell(SeasonFieldViewOptionsHolder_Get(arg0 + 0x2BC8))) {
            case 0xE:
                Sound_PlayEffect(Engine_GetSound(), 0x1003);
                break;
            case 0:
                SeasonFieldViewMenu_SaveAndHide(arg0);
                SeasonScreen_FinishWithSound(arg0, 1, 1);
                break;
            case 7:
                YesNoWindow_Open(YesNoWindowHolder_Get(arg0 + 0x2BCC), 1, 1);
                SeasonFieldViewMenu_SetPracticeStep(arg0, 0xB);
                break;
            default:
                SeasonPracticeBoard_SetKind(*(void **)(arg0 + 0x2BD8), SeasonPracticeKindGrid_GetKind(SeasonFieldViewOptionsHolder_Get(arg0 + 0x2BC8)), 1);
                fn_1_6A7BF4(*(void **)(arg0 + 0x2BD8), 0);
                SeasonFieldViewMenu_RefreshPracticeList(arg0, 0, 1);
                SeasonPracticePlayerCard_StartSlide(*(void **)(arg0 + 0x2BDC), 0);
                Sound_PlayEffect(Engine_GetSound(), 0x1001);
                SeasonFieldViewMenu_SetPracticeStep(arg0, 1);
                break;
            }
        }
    }
}
#pragma cplusplus reset

/* Moves from the field options to the player selection list. */
void SeasonFieldViewMenu_OpenPlayerSelection(u8 *arg0) {
    if (SeasonPracticePlayerCard_IsSliding(*(void **)(arg0 + 0x2BDC)) == 0) {
        SeasonPracticeBoard_SetCursorVisible(*(void **)(arg0 + 0x2BD8), 1);
        SeasonPracticeBoard_ReleaseCursor(*(void **)(arg0 + 0x2BD8));
        SeasonFieldViewOptionsHolder_Get(arg0 + 0x2BC8);
        SeasonPracticeKindGrid_FreezeCursor();
        SeasonPracticeBoard_SetCursorVisible(*(void **)(arg0 + 0x2BD8), 1);
        SeasonPracticeBoard_SetScrolling(*(void **)(arg0 + 0x2BD8), 1);
        SeasonFieldViewMenu_SetPracticeStep(arg0, 3);
    }
}

#pragma cplusplus on
/* Returns from the player list to the main field choices. */
extern "C" void SeasonFieldViewMenu_ReturnToFieldOptions(u8 *arg0) {
    SeasonPracticeBoard_SetScrolling(*(void **)(arg0 + 0x2BD8), 0);
    if (SeasonPracticePlayerCard_IsSliding(*(void **)(arg0 + 0x2BDC)) == 0) {
        SeasonPracticeBoard_SetCursorVisible(*(void **)(arg0 + 0x2BD8), 0);
        SeasonPracticeBoard_FreezeCursor(*(void **)(arg0 + 0x2BD8));
        SeasonFieldViewOptionsHolder_Get(arg0 + 0x2BC8);
        SeasonPracticeKindGrid_ReleaseCursor();
        ((Obj660128 *)SeasonFieldViewOptionsHolder_Get(arg0 + 0x2BC8))->v10(1);
        SeasonPracticePlayerCard_SetVisible(*(void **)(arg0 + 0x2BDC), 0);
        SeasonFieldViewMenu_SetPracticeStep(arg0, 0);
    }
}
#pragma cplusplus reset
#pragma inline_depth(8)
#pragma cplusplus on
struct V6601C0 { virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual s32 v3C(); };
static inline s32 vt6601C0(void *p) { return ((V6601C0 *)p)->v3C(); }
#pragma cplusplus reset
#pragma opt_optimizecontrolflow off
#pragma dont_inline off
void SeasonFieldViewMenu_RefreshPracticeList(u8 *arg0, s32 arg1, s32 arg2);
void fn_1_65FEAC(u8 *arg0);
void SeasonFieldViewMenu_ResetPlayerSelectionFlags(u8 *arg0);
s32 SeasonFieldViewMenu_HasGroupRoom(s8 *arg0);
void fn_1_660644(u8 *arg0);
void fn_1_660654(s8 *arg0, s32 arg1, s32 arg2);
void fn_1_660674(u8 *arg0);
u8 fn_1_660680(u8 *arg0);
u8 fn_1_660688(u8 *arg0);
u8 fn_1_660690(u8* arg0);
u8 fn_1_660698(u8* arg0);
void SeasonFieldViewMenu_SetPracticeStep(void *arg0, s32 arg1);
int SeasonFieldViewMenu_RefreshResetButton(void *);
s32 SeasonFieldViewMenu_ShowSelectedPlayerCard(void *arg0);
int fn_1_6A7BF4(void *, s32);
void SeasonPracticePlayerCard_StartSlide(void *, s32);
int SeasonPracticeRoster_ClearPicked();
s32 SeasonPracticeMenu_GetPractice(int);
/* Handles looking at player cards and selecting players for field activity. */
void SeasonFieldViewMenu_HandlePracticePlayers(u8 *self)
{
    s32 n;
    s32 x;

    if (vt6601C0(*(void **)(self + 0x2BD8)) != 0) return;
    if (SeasonFieldViewMenu_ShowSelectedPlayerCard(self) != 0) return;
    if (SeasonPracticePlayerCard_IsSliding(*(void **)(self + 0x2BDC)) != 0) return;
    if (Input_IsCancelPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        SeasonPracticeRoster_ClearPicked(*(u8 **)(self + 0x2BD8) + 0x9DC);
        SeasonPracticeBoard_SetCursorVisible(*(u8 **)(self + 0x2BD8), 0);
        fn_1_6A7BF4(*(u8 **)(self + 0x2BD8), 1);
        SeasonFieldViewMenu_RefreshPracticeList(self, 0, 1);
        SeasonPracticePlayerCard_StartSlide(*(void **)(self + 0x2BDC), 1);
        SeasonFieldViewMenu_SetPracticeStep(self, 2);
        return;
    }
    fn_1_65FEAC(self);
    SeasonFieldViewMenu_ResetPlayerSelectionFlags(self + 0x2BE0);
    if (Input_IsDeletePressed(0) != 0) {
        ScrollList_SetInputEnabled(*(u8 **)(self + 0x2BD8), 0);
        n = ((s32 (*)(s32))SeasonPracticeKindGrid_GetKind)((s32)(((s32 (*)(s32))SeasonFieldViewOptionsHolder_Get)((s32)((int *)(self + 0x2BC8)))));
        if (n == 0xB) return;
        x = SeasonPracticeBoard_PickSelected(*(u8 **)(self + 0x2BD8), n);
        if (x == 0) goto c0;
        if (x == 1) goto c1;
        if (x == 5) goto c5;
        if (x == 6) goto c6;
        goto done;
    c0:
        if (SeasonFieldViewMenu_HasGroupRoom((s8 *)(*(u8 **)(self + 0x2BD8) + 0x9DC)) == 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1003);
            SeasonPracticeRoster_ClearPicked(*(u8 **)(self + 0x2BD8) + 0x9DC);
            return;
        }
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        SeasonPracticeBoard_SetRefreshEnabled(*(u8 **)(self + 0x2BD8), 0);
        SeasonFieldViewMenu_SetPracticeStep(self, 9);
        return;
    c1:
        return;
    c5:
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        SeasonPracticeBoard_TakePickedFromGroup(*(u8 **)(self + 0x2BD8));
        SeasonPracticeRoster_ClearPicked(*(u8 **)(self + 0x2BD8) + 0x9DC);
        SeasonFieldViewMenu_RefreshPracticeList(self, 0, 1);
        SeasonFieldViewMenu_RefreshResetButton(self);
        goto done;
    c6:
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        SeasonPracticeBoard_DisbandSelectedGroup(*(u8 **)(self + 0x2BD8));
        SeasonPracticeRoster_ClearPicked(*(u8 **)(self + 0x2BD8) + 0x9DC);
        SeasonFieldViewMenu_RefreshPracticeList(self, 0, 1);
        SeasonFieldViewMenu_RefreshResetButton(self);
    done:
        ;
    } else if (fn_1_7A51C(0) != 0) {
        fn_1_660644(self + 0x2BE0);
        n = ((s32 (*)(s32))SeasonPracticeKindGrid_GetKind)((s32)(((s32 (*)(s32))SeasonFieldViewOptionsHolder_Get)((s32)((int *)(self + 0x2BC8)))));
        fn_1_660654((s8 *)(self + 0x2BE0), SeasonPracticeBoard_IsSelectedPicked(*(u8 **)(self + 0x2BD8), n), 1);
    } else if (fn_1_7A5BC(0) != 0) {
        fn_1_660644(self + 0x2BE0);
    } else if (Input_IsAcceptPressed(0) != 0) {
        fn_1_660674(self + 0x2BE0);
    }
    if (((s32 (*)(u8 *))fn_1_660680)(self + 0x2BE0) == 0) return;
    n = ((s32 (*)(s32))SeasonPracticeKindGrid_GetKind)((s32)(((s32 (*)(s32))SeasonFieldViewOptionsHolder_Get)((s32)((int *)(self + 0x2BC8)))));
    fn_1_660654((s8 *)(self + 0x2BE0), SeasonPracticeBoard_IsSelectedPicked(*(u8 **)(self + 0x2BD8), n), 0);
    if (!((s32 (*)(u8 *))fn_1_660688)(self + 0x2BE0) && ((s32 (*)(u8 *))fn_1_660690)(self + 0x2BE0)) goto tail;
    if (!((s32 (*)(u8 *))fn_1_660698)(self + 0x2BE0) && ((s32 (*)(u8 *))fn_1_660688)(self + 0x2BE0)) {
        x = SeasonPracticeBoard_UnpickSelected(*(u8 **)(self + 0x2BD8), n);
    } else {
        x = SeasonPracticeBoard_PickSelected(*(u8 **)(self + 0x2BD8), n);
    }
    if ((u32)(x - 5) <= 1) goto d5;
    if (x == 1) goto d1;
    if (x == 3) goto d0;
    if (x == 0) goto d0;
    goto dend;
d1:
    return;
d0:
    if (((s32 (*)(u8 *))fn_1_660688)(self + 0x2BE0)) {
        SeasonPracticeBoard_ShowKind(*(u8 **)(self + 0x2BD8), n, SeasonPracticeMenu_GetPractice(((s32 (*)(s32))SeasonFieldViewOptionsHolder_Get)((s32)((int *)(self + 0x2BC8)))), 0, 0);
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        return;
    }
    goto dend;
d5:
    SeasonPracticeBoard_ShowKind(*(u8 **)(self + 0x2BD8), n, SeasonPracticeMenu_GetPractice(((s32 (*)(s32))SeasonFieldViewOptionsHolder_Get)((s32)((int *)(self + 0x2BC8)))), 0, 0);
    Sound_PlayEffect(Engine_GetSound(), 0x1001);
dend:
    if (((s32 (*)(u8 *))fn_1_660688)(self + 0x2BE0)) return;
tail:
    Sound_PlayEffect(Engine_GetSound(), 0x1001);
    SeasonPracticeBoard_ShowKind(*(u8 **)(self + 0x2BD8), n, SeasonPracticeMenu_GetPractice(((s32 (*)(s32))SeasonFieldViewOptionsHolder_Get)((s32)((int *)(self + 0x2BC8)))), 0, 0);
    if (((s32 (*)(u8 *))fn_1_660688)(self + 0x2BE0)) return;
    SeasonPracticeKindGrid_MaskSinglePractice(((s32 (*)(s32))SeasonFieldViewOptionsHolder_Get)((s32)((int *)(self + 0x2BC8))));
    fn_1_6A7BF4(*(u8 **)(self + 0x2BD8), 1);
    SeasonPracticePlayerCard_StartSlide(*(void **)(self + 0x2BDC), 1);
    SeasonPracticeBoard_SetScrolling(*(u8 **)(self + 0x2BD8), 0);
    SeasonFieldViewMenu_SetPracticeStep(self, 4);
}
#pragma dont_inline reset
#pragma opt_optimizecontrolflow reset
#pragma inline_depth(smart)

/* Clears the practice selection’s transient flags. */
void SeasonFieldViewMenu_ResetPlayerSelectionFlags(u8 *arg0) {
    arg0[0] = 0;
    arg0[1] = 0;
    arg0[2] = 0;
}

/* Checks whether the practice display reports an available target count. */
s32 SeasonFieldViewMenu_HasGroupRoom(s8 *arg0) {
    return arg0[0x674] > 0;
}

void fn_1_660644(u8 *arg0) {
    arg0[0] = 1;
    arg0[1] = 1;
}

void fn_1_660654(s8 *arg0, s32 arg1, s32 arg2) {
    arg0[2] = arg1;
    if (arg2 != 0) {
        arg0[3] = ((u8)arg1 == 0);
    }
}

void fn_1_660674(u8 *arg0) { *arg0 = 1; }

u8 fn_1_660680(u8 *arg0) {
    return *arg0;
}

u8 fn_1_660688(u8 *arg0) {
    return arg0[1];
}

u8 fn_1_660690(u8* arg0) {
    return arg0[2];
}

u8 fn_1_660698(u8* arg0) {
    return arg0[3];
}

void SeasonFieldViewMenu_OpenPlayerPracticeOptions(u8 *arg0) {
    s32 b;
    s32 a;
    SeasonPracticeBoard_FreezeCursor(*(void **)(arg0 + 0x2BD8));
    SeasonPracticeBoard_SetScrolling(*(void **)(arg0 + 0x2BD8), 0);
    if (SeasonPracticePlayerCard_IsSliding(*(void **)(arg0 + 0x2BDC)) == 0) {
        SeasonFieldViewMenu_SetPracticeStep(arg0, 6);
        SeasonFieldViewOptionsHolder_Get(arg0 + 0x2BC8);
        a = SeasonPracticeKindGrid_GetKind();
        SeasonFieldViewStatus_ShowMessage(SeasonFieldViewStatusHolder_Get(arg0 + 0x2BD0), 2);
        b = SeasonPracticeRoster_GetOpenPlaces(*(u8 **)(arg0 + 0x2BD8) + 0x9DC, a);
        a = SeasonPracticeRoster_CountPicked(*(u8 **)(arg0 + 0x2BD8) + 0x9DC);
        SeasonFieldViewStatus_SetNumbers((u8 *)SeasonFieldViewStatusHolder_Get(arg0 + 0x2BD0), a, b);
        SeasonFieldViewOptionsHolder_Get(arg0 + 0x2BC8);
        SeasonPracticeKindGrid_ReleaseCursor();
        SeasonPracticeBoard_SetCursorVisible(*(void **)(arg0 + 0x2BD8), 0);
    }
}

void SeasonFieldViewMenu_ReturnToPracticePlayers(u8 *arg0) {
    if (SeasonPracticePlayerCard_IsSliding(*(void **)(arg0 + 0x2BDC)) == 0) {
        SeasonFieldViewStatus_ShowMessage(SeasonFieldViewStatusHolder_Get(arg0 + 0x2BD0), 4);
        SeasonFieldViewOptionsHolder_Get(arg0 + 0x2BC8);
        SeasonPracticeKindGrid_RestoreMasks();
        SeasonPracticeBoard_SetCursorVisible(*(void **)(arg0 + 0x2BD8), 1);
        SeasonPracticeBoard_ReleaseCursor(*(void **)(arg0 + 0x2BD8));
        SeasonPracticeRoster_ClearPicked(*(u8 **)(arg0 + 0x2BD8) + 0x9DC);
        SeasonFieldViewOptionsHolder_Get(arg0 + 0x2BC8);
        SeasonPracticeKindGrid_FreezeCursor();
        SeasonPracticeBoard_SetScrolling(*(void **)(arg0 + 0x2BD8), 1);
        SeasonFieldViewMenu_SetPracticeStep(arg0, 3);
    }
}

extern s32 SeasonPracticeRoster_GetPickedKind(void *);
extern void SeasonPracticeKindGrid_SetKind(void *, s32);
extern void SeasonPracticePlayerCard_StartSlide(void *, s32);
extern int SeasonPracticeBoard_ReleaseCursor();
extern int fn_1_6A7BF4();
#pragma cplusplus on
class VObj660810 { public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
};
extern "C" void SeasonFieldViewMenu_ClosePlayerPracticeOptions(u8 *arg0) {
    VObj660810 *obj;
    s32 v;
    if (((s32 (*)(s32))SeasonPracticeMenu_IsKindOpen)(SeasonFieldViewOptionsHolder_Get(arg0 + 0x2BC8)) != 0) {
        obj = (VObj660810 *)SeasonFieldViewOptionsHolder_Get(arg0 + 0x2BC8);
        obj->vf54();
        SeasonFieldViewMenu_RefreshPracticeList(arg0, ((s32 (*)(s32))SeasonPracticeMenu_IsKindOpen)(SeasonFieldViewOptionsHolder_Get(arg0 + 0x2BC8)), 1);
    } else {
        v = SeasonPracticeRoster_GetPickedKind(*(u8 **)(arg0 + 0x2BD8) + 0x9DC);
        SeasonPracticeKindGrid_SetKind((void *)SeasonFieldViewOptionsHolder_Get(arg0 + 0x2BC8), v);
        SeasonPracticeBoard_ReleaseCursor(*(void **)(arg0 + 0x2BD8));
        SeasonPracticeRoster_ClearPicked(*(u8 **)(arg0 + 0x2BD8) + 0x9DC);
        fn_1_6A7BF4(*(void **)(arg0 + 0x2BD8), 0);
        SeasonFieldViewMenu_RefreshPracticeList(arg0, 0, 1);
        SeasonPracticePlayerCard_StartSlide(*(void **)(arg0 + 0x2BDC), 0);
        SeasonPracticePlayerCard_SetVisible(*(void **)(arg0 + 0x2BDC), 1);
        SeasonFieldViewMenu_SetPracticeStep(arg0, 5);
    }
}
#pragma cplusplus reset

u8 SeasonPracticeMenu_IsKindOpen(u8 *arg0) {
    return arg0[0x1E1];
}
#pragma inline_depth(8)
#pragma dont_inline off

void SeasonFieldViewMenu_HandlePlayerPracticeOptions(u8 *self) {

    s32 SeasonPracticeKindGrid_MaskSelected();
    s32 SeasonPracticeRoster_MovePicked();
    s32 SeasonPracticeRoster_GetPickList();
    s32 SeasonPracticeMenu_SetPickedPlayers();
    s32 SeasonPracticeRoster_GetPickedPractice();
    s32 SeasonPracticeBoard_ShowNewPractice();
    s32 SeasonPracticeMenu_Accept();
    int SeasonFieldViewStatus_ShowMessage();
    s32 SeasonPracticeRoster_IsOverLimit();
    s32 SeasonPracticeMenu_HideKindIcons();
    s32 SeasonPracticeMenu_HasSlideEnded();
    s32 SeasonPracticeMenu_IsSliding();
    s32 w;
    s32 kind;
    s32 v;
    s32 x;

    if (((s32 (*)(s32))SeasonPracticeMenu_IsSliding)(SeasonFieldViewOptionsHolder_Get(self + 0x2BC8))) {
        return;
    }
    if (fn670C34_v3C(*(void **)(self + 0x2BD8))) {
        return;
    }
    if (((s32 (*)(s32))SeasonPracticeMenu_IsKindOpen)(SeasonFieldViewOptionsHolder_Get(self + 0x2BC8)) == 0 && ((s32 (*)(s32))SeasonPracticeMenu_HasSlideEnded)(SeasonFieldViewOptionsHolder_Get(self + 0x2BC8))) {
        ((void (*)(s32))SeasonPracticeMenu_HideKindIcons)(SeasonFieldViewOptionsHolder_Get(self + 0x2BC8));
    }
    SeasonFieldViewMenu_MovePracticeCursor(self);
    if (SeasonPracticeKindGrid_HasMoved(SeasonFieldViewOptionsHolder_Get(self + 0x2BC8))) {
        SeasonFieldViewMenu_RefreshPracticeList(self, ((s32 (*)(s32))SeasonPracticeMenu_IsKindOpen)(SeasonFieldViewOptionsHolder_Get(self + 0x2BC8)), 1);
        kind = SeasonPracticeKindGrid_GetKind(SeasonFieldViewOptionsHolder_Get(self + 0x2BC8));
        if (((s32 (*)(u8 *, s32, s32))SeasonPracticeRoster_IsOverLimit)(*(u8 **)(self + 0x2BD8) + 0x9DC, kind, SeasonPracticeRoster_CountPicked(*(u8 **)(self + 0x2BD8) + 0x9DC)) && kind != 0xB) {
            ((void (*)(s32, s32))SeasonFieldViewStatus_ShowMessage)(SeasonFieldViewStatusHolder_Get(self + 0x2BD0), 3);
        } else {
            ((void (*)(s32, s32))SeasonFieldViewStatus_ShowMessage)(SeasonFieldViewStatusHolder_Get(self + 0x2BD0), 2);
        }
        kind = SeasonPracticeRoster_GetOpenPlaces(*(u8 **)(self + 0x2BD8) + 0x9DC, kind);
        w = SeasonPracticeRoster_CountPicked(*(u8 **)(self + 0x2BD8) + 0x9DC);
        SeasonFieldViewStatus_SetNumbers((u8 *)SeasonFieldViewStatusHolder_Get(self + 0x2BD0), w, kind);
    }
    if (Input_IsCancelPressed(0)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        SeasonFieldViewMenu_ClosePlayerPracticeOptions(self);
    } else if (Input_IsAcceptPressed(0)) {
        switch (SeasonPracticeKindGrid_GetOpenCell(SeasonFieldViewOptionsHolder_Get(self + 0x2BC8))) {
        case 0xE:
            Sound_PlayEffect(Engine_GetSound(), 0x1003);
            break;
        case 0:
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            SeasonFieldViewMenu_ClosePlayerPracticeOptions(self);
            break;
        case 7:
            YesNoWindow_Open(YesNoWindowHolder_Get(self + 0x2BCC), 1, 1);
            SeasonFieldViewMenu_SetPracticeStep(self, 0xC);
            break;
        default:
            kind = SeasonPracticeKindGrid_GetKind(SeasonFieldViewOptionsHolder_Get(self + 0x2BC8));
            v = SeasonPracticeMenu_GetPractice(SeasonFieldViewOptionsHolder_Get(self + 0x2BC8));
            if (((s32 (*)(u8 *, s32, s32))SeasonPracticeRoster_IsOverLimit)(*(u8 **)(self + 0x2BD8) + 0x9DC, kind, SeasonPracticeRoster_CountPicked(*(u8 **)(self + 0x2BD8) + 0x9DC)) &&
                kind != SeasonPracticeRoster_GetPickedKind(*(u8 **)(self + 0x2BD8) + 0x9DC)) {
                Sound_PlayEffect(Engine_GetSound(), 0x1003);
            } else {
                w = ((s32 (*)(s32))SeasonPracticeMenu_Accept)(SeasonFieldViewOptionsHolder_Get(self + 0x2BC8));
                if (((s32 (*)(s32))SeasonPracticeMenu_IsKindOpen)(SeasonFieldViewOptionsHolder_Get(self + 0x2BC8))) {
                    ((void (*)(void *, s32))SeasonPracticeBoard_ShowNewPractice)(*(void **)(self + 0x2BD8), SeasonPracticeMenu_GetPractice(SeasonFieldViewOptionsHolder_Get(self + 0x2BC8)));
                    if (w) {
                        x = ((s32 (*)(u8 *))SeasonPracticeRoster_GetPickedPractice)(*(u8 **)(self + 0x2BD8) + 0x9DC);
                        ((void (*)(s32, s32, s32))SeasonPracticeMenu_SetPickedPlayers)(SeasonFieldViewOptionsHolder_Get(self + 0x2BC8), ((s32 (*)(u8 *))SeasonPracticeRoster_GetPickList)(*(u8 **)(self + 0x2BD8) + 0x9DC), x);
                        SeasonFieldViewMenu_RefreshPracticeList(self, 1, 1);
                    }
                } else {
                if (((s32 (*)(u8 *, s32, s32))SeasonPracticeRoster_MovePicked)(*(u8 **)(self + 0x2BD8) + 0x9DC, kind, v)) {
                    ((void (*)(s32))SeasonPracticeKindGrid_MaskSelected)(SeasonFieldViewOptionsHolder_Get(self + 0x2BC8));
                }
                    ((void (*)(u8 *))SeasonPracticeRoster_ClearPicked)(*(u8 **)(self + 0x2BD8) + 0x9DC);
                    SeasonFieldViewMenu_RefreshPracticeList(self, 0, 1);
                    ((s32 (*)())SeasonFieldViewMenu_RefreshResetButton)(self);
                    SeasonFieldViewMenu_SetPracticeStep(self, 7);
                }
            }
            break;
        }
    }
}
#pragma dont_inline reset
#pragma inline_depth(smart)

/* Returns to the main field options once the detail view has closed. */
void SeasonFieldViewMenu_FinishPracticeViewExit(u8 *arg0) {
    if (SeasonPracticePlayerCard_IsSliding(*(void **)(arg0 + 0x2BDC)) == 0) {
        SeasonFieldViewOptionsHolder_Get(arg0 + 0x2BC8);
        SeasonPracticeKindGrid_RestoreMasks();
        SeasonPracticeBoard_SetCursorVisible(*(void **)(arg0 + 0x2BD8), 0);
        SeasonFieldViewStatus_ShowMessage(SeasonFieldViewStatusHolder_Get(arg0 + 0x2BD0), 4);
        SeasonFieldViewMenu_SetPracticeStep(arg0, 0);
    }
}

s32 SeasonFieldViewMenu_ShowSelectedPlayerCard(void *);
s32 SeasonPracticeBoard_HasSelectionChanged(void *);
s32 SeasonPracticeBoard_JoinSelected(void *);
int SeasonFieldViewStatusHolder_Get();
int SeasonFieldViewStatus_ShowMessage();
#pragma cplusplus on
extern "C" void SeasonFieldViewMenu_HandlePartnerChoice(u8 *arg0) {
    if (((VObj670C34 *)*(void **)(arg0 + 0x2BD8))->vf3C() != 0) {
        return;
    }
    if (SeasonFieldViewMenu_ShowSelectedPlayerCard(arg0) != 0) {
        return;
    }
    fn_1_65FEAC(arg0);
    if (SeasonPracticeBoard_HasSelectionChanged(*(void **)(arg0 + 0x2BD8)) != 0) {
        SeasonFieldViewMenu_RefreshPracticeList(arg0, 0, 0);
        SeasonFieldViewStatus_ShowMessage(SeasonFieldViewStatusHolder_Get(arg0 + 0x2BD0), 0);
    }
    if (Input_IsDeletePressed(0) != 0) {
        ScrollList_SetInputEnabled(*(void **)(arg0 + 0x2BD8), 0);
        switch (SeasonPracticeBoard_JoinSelected(*(void **)(arg0 + 0x2BD8))) {
        case 4:
            SeasonFieldViewStatus_ShowMessage(SeasonFieldViewStatusHolder_Get(arg0 + 0x2BD0), 1);
            Sound_PlayEffect(Engine_GetSound(), 0x1003);
            break;
        case 2:
        case 3:
            Sound_PlayEffect(Engine_GetSound(), 0x1003);
            return;
        case 0:
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            SeasonFieldViewMenu_RefreshResetButton(arg0);
            SeasonFieldViewMenu_SetPracticeStep(arg0, 0xA);
            break;
        }
    }
    if (Input_IsCancelPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        SeasonFieldViewMenu_SetPracticeStep(arg0, 0xA);
    }
}
#pragma cplusplus reset
/* Switches the field list into its detail view. */
void SeasonFieldViewMenu_StartPartnerChoice(u8 *arg0) {
    SeasonPracticeBoard_SetPickedCursorVisible(*(void **)(arg0 + 0x2BD8), 1);
    SeasonFieldViewStatus_ShowMessage(SeasonFieldViewStatusHolder_Get(arg0 + 0x2BD0), 0);
    fn_1_6A7BF4(*(void **)(arg0 + 0x2BD8), 0);
    SeasonFieldViewMenu_SetPracticeStep(arg0, 8);
}

/* Refreshes the list and detail displays together. */
void SeasonFieldViewMenu_EndPartnerChoice(u8 *arg0) {
    SeasonFieldViewStatus_ShowMessage(SeasonFieldViewStatusHolder_Get(arg0 + 0x2BD0), 4);
    SeasonPracticeRoster_ClearPicked(*(u8 **)(arg0 + 0x2BD8) + 0x9DC);
    SeasonPracticeBoard_SetRefreshEnabled(*(void **)(arg0 + 0x2BD8), 1);
    SeasonFieldViewMenu_RefreshPracticeList(arg0, 0, 1);
    fn_1_6A7BF4(*(void **)(arg0 + 0x2BD8), 0);
    SeasonFieldViewMenu_SetPracticeStep(arg0, 3);
}

/* Resets the current practice detail before switching options. */
void SeasonFieldViewMenu_SavePractice(void *arg0) {
    SeasonPracticeRoster_Save(*(u8 **)((u8 *)arg0 + 0x2BD8) + 0x9DC);
}

void SeasonFieldViewMenu_FillPracticeRoster(void *arg0) {
    extern s32 SeasonPractice_GetGroupLimit(void *);
    extern void SeasonPracticeRoster_SetGroupRoom(void *, u8);
    extern void *Season_GetUserTeam(void);
    extern s32 Roster_GetTeamSize(void *, s32);
    extern void *SeasonPracticeManager_Get(void);
    extern void SeasonPracticeManager_CountPlayers(void *);
    extern u32 fn_1_107A00(void *, s32, s32);
    extern u8 *SeasonPracticeManager_GetRecord(void *, u16);
    extern s32 SeasonPractice_GetKind(s32);
    extern s32 SeasonPracticeRecord_GetGroup(void *);
    extern s32 SeasonPracticeManager_GetChosenForm(void *, u16);
    extern s32 SeasonPracticeRecord_IsGroupLeader(void *);
    extern void SeasonPracticeRoster_SetEntry(void *, s32, u16, s32, s32, u8, u8, s32, s32);
    extern void SeasonPracticeRoster_BuildLists(void *);
    extern void SeasonPracticeKindGrid_SetCellMasked(s32, s32, s32);
    extern void SeasonPracticeBoard_ShowKind(void *, s32, s32, s32, s32);
    void *team;
    s32 count;
    s32 i;

    SeasonPracticeRoster_SetGroupRoom(*(u8 **)((u8 *)arg0 + 0x2BD8) + 0x9DC, SeasonPractice_GetGroupLimit(arg0));
    team = Season_GetUserTeam();
    count = Roster_GetTeamSize(team, 0x2C);
    SeasonPracticeManager_CountPlayers(SeasonPracticeManager_Get());
    for (i = 0; i < count; i++) {
        s32 id = fn_1_107A00(team, i, 0x2C);
        u8 *info = SeasonPracticeManager_GetRecord(SeasonPracticeManager_Get(), id);
        s32 kind = *(s32 *)(info + 0x44);
        s32 a = SeasonPractice_GetKind(kind);
        s32 b = SeasonPracticeRecord_GetGroup(info);
        u8 c = SeasonPracticeManager_GetChosenForm(SeasonPracticeManager_Get(), id);
        s32 d = *(s32 *)(info + 0x48);

        SeasonPracticeRoster_SetEntry(*(u8 **)((u8 *)arg0 + 0x2BD8) + 0x9DC, i, id, a, kind, b, c, d, SeasonPracticeRecord_IsGroupLeader(info));
    }
    SeasonPracticeRoster_BuildLists(*(u8 **)((u8 *)arg0 + 0x2BD8) + 0x9DC);
    SeasonPracticeKindGrid_SetCellMasked(SeasonFieldViewOptionsHolder_Get((int *)((u8 *)arg0 + 0x2BC8)), 7, 1);
    SeasonPracticeBoard_ShowKind(*(void **)((u8 *)arg0 + 0x2BD8), 0xC, 0x72, 0, 1);
}

/* Resets the current practice option state before proceeding. */
void SeasonFieldViewMenu_SaveAndHide(u8 *arg0) {
    SeasonFieldViewMenu_SavePractice(arg0);
    SeasonPracticeScene_SetModelsVisible(SeasonPracticePlayerList_GetScene(*(u8 **)(arg0 + 0x2BD8)), 0);
}

void *SeasonPracticePlayerList_GetScene(u8 *arg0) {
    return *(void **)(arg0 + 0x1848);
}

/* Selects the next step of the field or player list. */
void SeasonFieldViewMenu_SetPracticeStep(void *arg0, s32 arg1) {
    *(s32 *)((u8 *)arg0 + 0x2BB0) = arg1;
}

/* Handles the answer to the field view’s confirmation. */
void SeasonFieldViewMenu_FinishPracticePrompt(u8 *arg0) {
    if (YesNoWindow_IsWaiting((s32)YesNoWindowHolder_Get(arg0 + 0x2BCC)) == 0) {
        if (YesNoWindow_ReadAnswer((s32)YesNoWindowHolder_Get(arg0 + 0x2BCC)) != 0) {
            SeasonPracticeBoard_Reset(*(void **)(arg0 + 0x2BD8));
            SeasonFieldViewMenu_FillPracticeRoster(arg0);
        }
        SeasonFieldViewMenu_SetPracticeStep(arg0, 0);
    }
}

/* Handles confirmation while the field list’s detail view is active. */
void SeasonFieldViewMenu_FinishDetailPrompt(u8 *arg0) {
    if (YesNoWindow_IsWaiting((s32)YesNoWindowHolder_Get(arg0 + 0x2BCC)) == 0) {
        if (YesNoWindow_ReadAnswer((s32)YesNoWindowHolder_Get(arg0 + 0x2BCC)) != 0) {
            SeasonPracticeBoard_Reset(*(void **)(arg0 + 0x2BD8));
            SeasonFieldViewMenu_FillPracticeRoster(arg0);
            SeasonFieldViewStatus_ShowMessage(SeasonFieldViewStatusHolder_Get(arg0 + 0x2BD0), 4);
            SeasonFieldViewOptionsHolder_Get(arg0 + 0x2BC8);
            SeasonPracticeKindGrid_RestoreMasks();
            SeasonFieldViewMenu_SetPracticeStep(arg0, 0);
        } else {
            SeasonFieldViewMenu_SetPracticeStep(arg0, 6);
        }
    }
}
extern s32 SeasonPractice_GetKind(s32);
extern void SeasonPracticeKindGrid_SetCellMasked(s32, s32, s32);
extern void *SeasonPracticeManager_Get(void);
extern u8 *SeasonPracticeManager_GetRecord(void *, u16);
extern s32 SeasonPracticeRecord_GetGroup(void *);
extern s32 SeasonPracticeManager_GetChosenForm(void *, u16);
extern s32 SeasonPracticeRoster_HasChanged(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8);
static inline void Clear66118C(s32 *n, s32 count) { s32 i; for (i = 0; i < count; i++) n[i] = 0; }
#pragma dont_inline off
#pragma use_lmw_stmw on
/* Checks the user's roster for the practice view and updates the warning indicator. */
int SeasonFieldViewMenu_RefreshResetButton(void *arg0) {
    void *mgr;
    u8 *p;
    s32 order;
    s32 n;
    s32 slot;
    u32 id;
    s32 used;
    s32 i;
    s32 type;
    s32 kind;
    s32 cnt[12];
    Clear66118C(cnt, 12);
    mgr = Season_GetUserTeam();
    n = Roster_CountPlayers(Season_GetUserTeam());
    for (i = 0; i < n; i++) {
        id = fn_1_107A00(mgr, i, 0x2C);
        p = SeasonPracticeManager_GetRecord(SeasonPracticeManager_Get(), id);
        type = *(s32 *)(p + 0x44);
        kind = SeasonPractice_GetKind(type);
        order = SeasonPracticeRecord_GetGroup(p);
        slot = (u8)SeasonPracticeManager_GetChosenForm(SeasonPracticeManager_Get(), id);
        used = cnt[kind];
        if (((s32 (*)(u8 *, s32, u16, s32, s32, u8, s32, u8, s32))SeasonPracticeRoster_HasChanged)(*(u8 **)((u8 *)arg0 + 0x2BD8) + 0x9DC, i, id, kind, type, order, slot, used, *(s32 *)(p + 0x48))) {
            SeasonPracticeKindGrid_SetCellMasked(SeasonFieldViewOptionsHolder_Get((int *)((u8 *)arg0 + 0x2BC8)), 7, 0);
            return 1;
        }
        cnt[kind]++;
    }
    SeasonPracticeKindGrid_SetCellMasked(SeasonFieldViewOptionsHolder_Get((int *)((u8 *)arg0 + 0x2BC8)), 7, 1);
    return 0;
}
#pragma use_lmw_stmw reset
#pragma dont_inline reset

extern s32 Input_IsDataPressed(s32);
extern u16 SeasonPracticeBoard_GetSelectedPlayer(void *);
extern s32 PlayerCard_ShowById(void *, u16);
/* Opens the card of the highlighted practice player. */
s32 SeasonFieldViewMenu_ShowSelectedPlayerCard(void *arg0) {
    if (Input_IsDataPressed(0) != 0) {
        return PlayerCard_ShowById(arg0, SeasonPracticeBoard_GetSelectedPlayer(*(void **)((u8 *)arg0 + 0x2BD8)));
    }
    return 0;
}

void SeasonFieldViewStatusHolder_Init(int* arg0, int arg1) { *arg0 = arg1; }

#pragma cplusplus on
/* Releases the practice status display when the field view closes. */
extern "C" void *SeasonFieldViewStatusHolder_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        VObjDel649A74 *p = *(VObjDel649A74 **)arg0;
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus off
int SeasonFieldViewStatusHolder_Access(u8 *arg0);
int SeasonFieldViewStatusHolder_Get(u8 *arg0) { return SeasonFieldViewStatusHolder_Access(arg0); }
int SeasonFieldViewStatusHolder_Access(u8 *arg0) {
    return *(int *)arg0;
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
/* Replaces the practice status display in the field view. */
extern "C" void SeasonFieldViewStatusHolder_Replace(VObjDel44E4D4 **arg0, VObjDel44E4D4 *arg1) {
    VObjDel44E4D4 *p = *arg0;
    if (p != 0 && p != arg1) {
        delete p;
    }
    *arg0 = arg1;
}
#pragma cplusplus reset

void SeasonFieldViewOptionsHolder_Init(int* arg0, int arg1) { *arg0 = arg1; }

#pragma cplusplus on
/* Releases the practice controls display when the field view closes. */
extern "C" void *SeasonFieldViewOptionsHolder_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        D6A40_Del *p = *(D6A40_Del **)arg0;
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

int SeasonFieldViewOptionsHolder_Access(int *);
int SeasonFieldViewOptionsHolder_Get(int *arg0) { return SeasonFieldViewOptionsHolder_Access(arg0); }
#pragma dont_inline reset

int SeasonFieldViewOptionsHolder_Access(int* arg0) { return *arg0; }

#pragma cplusplus on
/* Replaces the practice controls display in the field view. */
extern "C" void SeasonFieldViewOptionsHolder_Replace(VObjDel649A74 **arg0, VObjDel649A74 *arg1) {
    VObjDel649A74 *p = *arg0;
    if (p != 0 && p != arg1) {
        delete p;
    }
    *arg0 = arg1;
}
#pragma cplusplus reset

void SeasonPracticeBallparkHolder_Init(int* arg0, int arg1) { *arg0 = arg1; }

#pragma cplusplus on
/* Releases the field view display when the field view closes. */
extern "C" void *SeasonPracticeBallparkHolder_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        D6A40_Del *p = *(D6A40_Del **)arg0;
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

#pragma cplusplus on
/* Replaces the field view display in the field view. */
extern "C" void SeasonPracticeBallparkHolder_Set(VObjDel44E4D4 **arg0, VObjDel44E4D4 *arg1) {
    VObjDel44E4D4 *p = *arg0;
    if (p != 0 && p != arg1) {
        delete p;
    }
    *arg0 = arg1;
}
#pragma cplusplus reset

/* Opens the opening roster check for Season. */
void *SeasonRosterCheckMenu_New(void *arg0) {
    void *p = Memory_New(0x2BB0);
    if (p != 0) {
        p = SeasonRosterCheckMenu_Create(p);
    }
    if (p != 0) {
        p = Task_Start(p, arg0, -1);
    }
    return p;
}

#pragma dont_inline on
/* Prepares the Season roster check screen. */
void *SeasonRosterCheckMenu_Create(void *arg0) {
    SeasonScreen_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_15A720);
    *(s32 *)((u8 *)arg0 + 0x2B98) = 0;
    *(struct Rod12 *)((u8 *)arg0 + 0x2B9C) = *(struct Rod12 *)((u32 *)lbl_1_data_15A6E0);
    return arg0;
}
#pragma dont_inline reset

/* Cleans up the Season roster check screen. */
void* SeasonRosterCheckMenu_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { SeasonScreen_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

#pragma cplusplus on
/* Initializes the Season setup completion screen. */
extern "C" void SeasonSetupFinishMenu_Init(Obj661704 *arg0) {
    SeasonScreen_Init(arg0);
    fn_1_16070(arg0->vfD0(), 0);
    fn_1_CC7C8(arg0->vfD0(), 0);
    arg0->rosterCheck = RosterCheck_New(arg0);
    arg0->vfF4();
}
#pragma cplusplus reset
#pragma cplusplus on
struct VObj661D18 {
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
extern "C" void DayWork_ResetAdvanceChoices(void);
#pragma cplusplus reset
Unk8003E330 *SeasonSetupFinishMenu_Create(Unk8003E330 *);
Unk8003E330 *TeamReportsMenu_Create(Unk8003E330 *);
void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);
/* Plays the roster check transition sound. */
void SeasonRosterCheckMenu_PlayRosterCheckSound(void)
{
    Sound_PlayEffect(Engine_GetSound(), 0x408);
}

__declspec(section ".rodata") static Unk8_6617B0 lbl_1_rodata_403B8 = { 1643, 0 };
/* Loads the resources for the Season setup completion screen. */
void SeasonSetupFinishMenu_RequestFiles(void *arg0) {
    Unk8_6617B0 s = lbl_1_rodata_403B8;
    fn_1_230268(arg0);
    Scene_SetFiles(Scene_GetManager(), &s, 1);
}

#pragma cplusplus on
/* Updates the Season setup completion screen. */
extern "C" void SeasonSetupFinishMenu_Update(Obj6617F4 *self) { (self->*self->m2B9C)(); }
#pragma cplusplus reset

#pragma cplusplus on
/* Prepares the roster check according to the prior setup screen. */
extern "C" void SeasonRosterCheckMenu_PrepareCheckFromSetup(Obj661704 *arg0) {
    int r;
    *(struct Rod12 *)((u8 *)arg0 + 0x2B9C) = (*(struct Rod12 *)lbl_1_data_15A6EC);
    Scene_GetManager();
    r = Scene_GetPrevious();
    if (r == 0xC4 || r == 0xC7) {
        SeasonRosterCheckMenu_StartRosterCheck(arg0);
    } else if (r == 0x125 || r == 0xD0) {
        arg0->vfF0();
    } else {
        SeasonRosterCheckMenu_StartRosterCheck(arg0);
    }
}
#pragma cplusplus reset
extern void ModeFormations_SetDefault(void);
extern void RosterCheck_Start(void *);
extern s32 RosterCheck_IsRunning(void *);
extern void *lbl_1_data_15A6F8[];
extern void *lbl_1_data_15A704[];
void SeasonRosterCheckMenu_SkipRosterCheck(void) {
}

/* Starts checking the club’s roster before the season begins. */
void SeasonRosterCheckMenu_StartRosterCheck(void *arg0) {
    ModeFormations_SetDefault();
    Season_GetModeData();
    if (SeasonDataBase_IsReady() == 0) {
        SeasonDataBase_RunSetup(Season_GetModeData(), 0xC);
    }
    RosterCheck_Start(*(void **)((u8 *)arg0 + 0x2B98));
    *(struct Rod12 *)((u8 *)arg0 + 0x2B9C) = (*(struct Rod12 *)lbl_1_data_15A6F8);
}

extern void Screen_SetState(void *, int);
void SeasonRosterCheckMenu_Leave(void* arg0) {
    extern void Screen_SetState(void*, int);
    Screen_SetState(arg0, 7);
}

/* Waits for the roster check before continuing setup. */
void SeasonRosterCheckMenu_WaitForRosterCheck(void *arg0) {
    if (RosterCheck_IsRunning(*(void **)((u8 *)arg0 + 0x2B98)) == 0) {
        *(struct Rod12 *)((u8 *)arg0 + 0x2B9C) = (*(struct Rod12 *)lbl_1_data_15A704);
    }
}
int Season_GetClubId();
s32 Save_IsUnlocked(s32);
void Record_LinkPlayers(void);
void MessageQueue_SortById(void *);
s32 Season_GetClubPlaceInDivision(s32);
s32 Season_CountClubsInDivision(s32);
s32 Season_IsArrangePlace(s32);
s32 SeasonSceneQueue_QueueOfficeIntroduction(void *);
typedef struct { s32 a, b, c; } T661980;
extern void *lbl_1_data_15A710[];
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
void SeasonRosterCheckMenu_QueueOpeningMessages(void *arg0) {
    s32 x;
    s32 a;
    s32 b;
    s32 c;
    G(3);
    Record_LinkPlayers();
    if (Save_IsUnlocked(0x2D) != 0) {
        G(2);
    } else if (Save_IsUnlocked(0x2C) != 0) {
        G(1);
    } else if (Save_IsUnlocked(0x2B) != 0) {
        G(0);
    }
    x = (s32)Season_GetUserTeam();
    G(0x6F);
    if ((u32)Season_CountTeams() != 0x1E && (u32)(x - 0x1E) <= 1) {
        G(0x70);
    }
    G(0x71);
    G(0x72);
    if ((u32)(x - 0x1E) <= 1) {
        G(0x73);
    } else if (Season_IsArrangePlace(x) == 0) {
        a = Season_GetClubId(x);
        b = Season_GetClubPlaceInDivision(a);
        c = Season_CountClubsInDivision(a);
        if (b >= 5) {
            G(0x76);
        } else if (b >= 3) {
            if (c == 4 && b == 4) {
                G(0x76);
            } else {
                G(0x75);
            }
        } else {
            G(0x74);
        }
    }
    MessageQueue_SortById(SeasonMessage_GetQueue());
    DayWork_ResetAdvanceChoices();
    vC0661980(arg0, SeasonSceneQueue_QueueOfficeIntroduction(SeasonSceneQueue_GetContext()));
    *(T661980 *)((u8 *)arg0 + 0x2B9C) = (*(T661980 *)lbl_1_data_15A710);
}
#undef G

/* Opens the Season setup completion screen. */
void *SeasonSetupFinishMenu_New(void *arg0) {
    void *p = Memory_New(0x2BB0);
    if (p != 0) {
        p = SeasonSetupFinishMenu_Create(p);
    }
    if (p != 0) {
        p = Task_Start(p, arg0, -1);
    }
    return p;
}

extern void *lbl_1_data_15A818[];
/* Prepares the Season setup completion screen. */
Unk8003E330* SeasonSetupFinishMenu_Create(Unk8003E330* arg0) {
    SeasonRosterCheckMenu_Create(arg0);
    arg0->unk0 = ((u8 *)lbl_1_data_15A818);
    return arg0;
}

#pragma dont_inline on
/* Cleans up the Season setup completion screen. */
void* SeasonSetupFinishMenu_Destroy(void* arg0, int arg1) {
    if (arg0 != 0) {
        SeasonRosterCheckMenu_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
/* Continues to the office or the draft summary after setup. */
extern "C" void SeasonSetupFinishMenu_EnterOfficeOrDraftSummary(VObj661D18 *arg0) {
    Season_GetModeData()->vf1C();
    DayWork_ResetAdvanceChoices();
    if (SeasonAlternateSystemMenu_WasEntered(Season_GetData()) != 0) {
        arg0->vfC0(0x130, 0);
    } else {
        arg0->vfC0(0xD4, 0);
    }
}
#pragma cplusplus reset

void SeasonSetupFinishMenu_PlayRosterCheckSound(void) {
}

/* Opens the tabbed team directory. */
void TeamReportsMenu_New(void *arg0) {
    void *p = Memory_New(0x2BF0);
    if (p != 0) {
        p = TeamReportsMenu_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
}

extern u8 lbl_1_data_15A9B0[];
/* Prepares the tabbed team directory. */
Unk8003E330 *TeamReportsMenu_Create(Unk8003E330 *arg0) {
    SeasonScreen_Create(arg0);
    *(void **)arg0 = lbl_1_data_15A9B0;
    *(s32 *)((u8 *)arg0 + 0x2BA4) = -1;
    __construct_array((u8 *)arg0 + 0x2BAC, PictureHolder_InitNull, PictureHolder_Destroy, 4, 0xC);
    SeasonOptionsTabHolder_Init((int *)((u8 *)arg0 + 0x2BDC), 0);
    __construct_array((u8 *)arg0 + 0x2BE0, NumberTextHolder_InitNull, NumberTextHolder_Destroy, 4, 2);
    CursorFrameHolder_Init((u8 *)arg0 + 0x2BE8, 0);
    return arg0;
}

/* Cleans up the tabbed team directory. */
void *TeamReportsMenu_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        CursorFrameHolder_Destroy((u8 *)arg0 + 0x2BE8, -1);
        __destroy_arr((u8 *)arg0 + 0x2BE0, NumberTextHolder_Destroy, 4, 2);
        SeasonOptionsTabHolder_Destroy((u8 *)arg0 + 0x2BDC, -1);
        __destroy_arr((u8 *)arg0 + 0x2BAC, PictureHolder_Destroy, 4, 0xC);
        SeasonScreen_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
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
void *lbl_1_data_15A4C4[39] = {
    0, (void *)0xffffffff, (void *)SeasonFieldViewMenu_HandlePracticeOptions, 0, (void *)0xffffffff,
    (void *)SeasonFieldViewMenu_OpenPlayerSelection, 0, (void *)0xffffffff,
    (void *)SeasonFieldViewMenu_ReturnToFieldOptions, 0, (void *)0xffffffff,
    (void *)SeasonFieldViewMenu_HandlePracticePlayers, 0, (void *)0xffffffff, (void *)SeasonFieldViewMenu_OpenPlayerPracticeOptions, 0,
    (void *)0xffffffff, (void *)SeasonFieldViewMenu_ReturnToPracticePlayers, 0, (void *)0xffffffff, (void *)SeasonFieldViewMenu_HandlePlayerPracticeOptions, 0, (void *)0xffffffff,
    (void *)SeasonFieldViewMenu_FinishPracticeViewExit, 0, (void *)0xffffffff, (void *)SeasonFieldViewMenu_HandlePartnerChoice, 0,
    (void *)0xffffffff, (void *)SeasonFieldViewMenu_StartPartnerChoice, 0, (void *)0xffffffff,
    (void *)SeasonFieldViewMenu_EndPartnerChoice, 0, (void *)0xffffffff,
    (void *)SeasonFieldViewMenu_FinishPracticePrompt, 0, (void *)0xffffffff,
    (void *)SeasonFieldViewMenu_FinishDetailPrompt
};
void *lbl_1_data_15A560[96] = {
    0, 0, (void *)SeasonFieldViewMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)SeasonFieldViewMenu_Release, (void *)SeasonFieldViewMenu_Init,
    (void *)SeasonScreen_AreFilesReady, (void *)SeasonFieldViewMenu_RequestFiles,
    (void *)SeasonFieldViewMenu_WaitForFieldFiles, (void *)Screen_StartBuild, (void *)SeasonFieldViewMenu_Build,
    (void *)Screen_UpdateEnter, (void *)SeasonFieldViewMenu_Update, (void *)SeasonScreen_UpdateLeave,
    (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet, (void *)Screen_EndSheet,
    (void *)SeasonScreen_UpdateHelpOverlay, (void *)Screen_UpdateHide, (void *)fn_1_230DD0,
    (void *)Screen_UpdateReturn, (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet,
    (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348,
    (void *)fn_1_14344, (void *)SeasonFieldViewMenu_Refresh, (void *)Screen_StartSlideIn, (void *)fn_1_14340,
    (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328,
    (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts,
    (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748, (void *)SeasonScreen_BuildSceneHelp,
    (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
void *lbl_1_data_15A6E0[3] = { 0, (void *)0xffffffff, (void *)SeasonRosterCheckMenu_PrepareCheckFromSetup };
void *lbl_1_data_15A6EC[3] = { 0, (void *)0xffffffff, (void *)SeasonRosterCheckMenu_Leave };
void *lbl_1_data_15A6F8[3] = { 0, (void *)0xffffffff, (void *)SeasonRosterCheckMenu_WaitForRosterCheck };
void *lbl_1_data_15A704[3] = { 0, (void *)0xffffffff, (void *)SeasonRosterCheckMenu_QueueOpeningMessages };
void *lbl_1_data_15A710[4] = { 0, (void *)0xffffffff, (void *)SeasonRosterCheckMenu_Leave, 0 };
void *lbl_1_data_15A720[62] = {
    0, 0, (void *)SeasonRosterCheckMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)fn_1_E4D1C, (void *)SeasonSetupFinishMenu_Init,
    (void *)SeasonScreen_AreFilesReady, (void *)SeasonSetupFinishMenu_RequestFiles, (void *)Screen_WaitFiles,
    (void *)Screen_StartBuild, (void *)SeasonScreen_Build, (void *)Screen_UpdateEnter,
    (void *)SeasonSetupFinishMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn,
    (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet,
    (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume,
    (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)SeasonScreen_Refresh,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330,
    (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene,
    (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748,
    (void *)SeasonScreen_BuildSceneHelp, (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode,
    (void *)SeasonRosterCheckMenu_SkipRosterCheck, (void *)SeasonRosterCheckMenu_PlayRosterCheckSound
};
void *lbl_1_data_15A818[62] = {
    0, 0, (void *)SeasonSetupFinishMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)fn_1_E4D1C, (void *)SeasonSetupFinishMenu_Init,
    (void *)SeasonScreen_AreFilesReady, (void *)SeasonSetupFinishMenu_RequestFiles, (void *)Screen_WaitFiles,
    (void *)Screen_StartBuild, (void *)SeasonScreen_Build, (void *)Screen_UpdateEnter,
    (void *)SeasonSetupFinishMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn,
    (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet,
    (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume,
    (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)SeasonScreen_Refresh,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330,
    (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene,
    (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748,
    (void *)SeasonScreen_BuildSceneHelp, (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode,
    (void *)SeasonSetupFinishMenu_EnterOfficeOrDraftSummary, (void *)SeasonSetupFinishMenu_PlayRosterCheckSound
};
