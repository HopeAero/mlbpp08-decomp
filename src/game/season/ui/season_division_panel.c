/* Functions from 0x00646588 to 0x00685400 of ovl_main, found by decomp-toolkit. */
#include "common.h"
int PlaceNumberHolder_Set();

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
struct Del68105CA { virtual void va(); virtual void vb(); virtual void vc(); virtual void vd(); virtual ~Del68105CA(); };
struct Ptr68105CA { Del68105CA *p; inline ~Ptr68105CA() { if (p != 0) delete p; } };
struct Ptr68105CB { VObjDel44E4D4 *p; inline ~Ptr68105CB() { if (p != 0) delete p; } };
#pragma cplusplus reset

extern s32 Input_IsAcceptPressed(s32);
extern void ListCursor_SetIndex(void *, s32);
extern void Screen_SetState(void *, int);
extern void *Task_Start(void *, void *, int);
extern void *Memory_New(u32);
extern void Node_SetAlphaTree(void *, f32);
/* lbl_1_data_15DF18 is six variables: start scale, end scale and frames of two animations */
extern double cos(double);
void MessageQueue_GetFirstId(void);
extern void *Picture_AddFromFile(void *, s32, s32, s32);
extern void PictureHolder_Set(void *, void *);
extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);
#pragma cplusplus on
struct V67CE60 { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(); };
#pragma cplusplus reset
typedef struct { u32 pad[4]; u32 f0 : 1; u32 f1 : 1; u32 rest : 30; } Fn67CE60Flags;
extern void *InsertPanel_Create(void *);
extern void *SeasonMessage_CreateDetails(void *);
extern s32 Input_IsCancelPressed(s32);
extern s32 Input_IsHelpPressed(void);
extern void SeasonScreen_OpenHelpOverlay(void *);
extern s32 Input_IsUpPressed(s32);
extern s32 Input_IsDownPressed(s32);
extern void Memory_Delete(void *);
extern void DayTasks_IsBusy(void *);
extern void *DayTasks_Create(void *);
extern void *lbl_1_data_15DC58[];
extern s32 SeasonMessageList_IsEmpty(void *);
extern void *SeasonMessageList_GetFront(void *);
extern void QueuedMessage_GetId(void);
extern s32 fn_1_67CAFC();
extern void MessageQueue_RemoveFirst(void *);
extern void SeasonMessageList_Begin(void *, void *);
extern void SeasonMessageListIter_Get(void *);
extern void SeasonMessageListIter_Next(void *);
extern void SeasonMessageList_End(void *, void *);
extern s32 SeasonMessageListIter_NotEqual(void *, void *);
#pragma cplusplus on
struct V67CDD0 { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void *vf2C(); };
#pragma cplusplus reset
extern void FaderHolder_Init(int *, int);
struct Rod8_67D { u32 a, b; };
extern void *lbl_1_data_15DC88[];
extern void *lbl_1_data_15DCB8[];
extern void InsertPanel_GetParent(void);
extern void *Window_New(void);
extern void WindowHolder_Set(void *, void *);
extern void *WindowHolder_Access(void *);
extern void Pane_SetRoot(void *, int);
extern void Window_AddText(void *, int, u32, int, int);
extern void *Fader_Create(void *);
struct Rod12 { u32 a, b, c; };
extern void Pane_SetPos(void *, void *);
void *PictureHolder_Access(void *);
extern void *Text_GetSeasonText(s32, s32);
s32 Season_GetYearIndex(void);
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
#pragma cplusplus reset
#pragma cplusplus on
struct VObj6555C0 { virtual ~VObj6555C0(); };
#pragma cplusplus reset
#pragma cplusplus on
struct Obj67F204 { char pad0[0x170]; void (Obj67F204::*m170)(); VObj6555C0 *p17C; VObj6555C0 *p180; };
#pragma cplusplus reset
extern void *Season_GetCalendar(void);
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

typedef struct Unk2B200 { s32 a; s32 b; } Unk2B200;
void InsertPanel_LoadFiles(void *, Unk2B200 *);
void InsertPanel_SetStepDone(void *arg0, s32 arg1);
#pragma cplusplus on
struct VObj67D {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual int vf1C(); virtual void vf20(); virtual void vf24();
    virtual int vf28();
};
#pragma cplusplus reset
extern struct VObj67D *FaderHolder_Get(void *);
extern void InsertPanel_Update(void *);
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
struct S67D17C { s32 a; s32 b; s32 c; };
extern void *lbl_1_data_15DC94[];
extern void *lbl_1_data_15DCA0[];
extern s32 WindowHolder_Get(void *);
#pragma cplusplus on
struct VObj67DB {
    virtual void vf08(); virtual void vf0C(s32, f32); virtual void vf10(); virtual void vf14();
    virtual void vf18(s32); virtual int vf1C(); virtual void vf20(); virtual void vf24();
};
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

extern void WindowHolder_Destroy(void *, int);
extern void WindowHolder_Init(void *, int);
#pragma cplusplus on
struct VObj168 {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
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
    virtual void vf48();
    virtual void vf4C();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5C();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6C();
    virtual void vf70();
    virtual void vf74();
    virtual void vf78();
    virtual void vf7C();
    virtual void vf80();
    virtual void vf84();
    virtual void vf88();
    virtual void vf8C();
    virtual void vf90();
    virtual void vf94();
    virtual void vf98();
    virtual void vf9C();
    virtual void vfA0();
    virtual void vfA4();
    virtual void vfA8();
    virtual void vfAC();
    virtual void vfB0();
    virtual void vfB4();
    virtual void vfB8();
    virtual void vfBC();
    virtual void vfC0();
    virtual void vfC4();
    virtual void vfC8();
    virtual void vfCC();
    virtual void vfD0();
    virtual void vfD4();
    virtual void vfD8();
    virtual void vfDC();
    virtual void vfE0();
    virtual void vfE4();
    virtual void vfE8();
    virtual void vfEC();
    virtual void vfF0();
    virtual void vfF4();
    virtual void vfF8();
    virtual void vfFC();
    virtual void vf100();
    virtual void vf104();
    virtual void vf108();
    virtual void vf10C();
    virtual void vf110();
    virtual void vf114();
    virtual void vf118();
    virtual void vf11C();
    virtual void vf120();
    virtual void vf124();
    virtual void vf128();
    virtual void vf12C();
    virtual void vf130();
    virtual void vf134();
    virtual void vf138();
    virtual void vf13C();
    virtual void vf140();
    virtual void vf144();
    virtual void vf148();
    virtual void vf14C();
    virtual void vf150();
    virtual void vf154();
    virtual void vf158();
    virtual void vf15C();
    virtual void vf160();
    virtual void vf164();
    virtual void vf168(s32);
};
struct Obj67C9DC {
    char pad[0x64];
    VObj168 *tgt;
};
#pragma cplusplus reset
extern s32 Script_GetArg(void *, s32);
void* SeasonMessage_GetQueue(void);
extern s32 Finance_GetMoney(void);

#define N_COLOR(n) (*(s32 *)((n) + 0x148))
#define N_PAR(n) (*(u8 **)((n) + 0x14C))
#define N_L(n) (*(u8 **)((n) + 0x150))
#define N_R(n) (*(u8 **)((n) + 0x154))

extern void* lbl_1_data_15DD18[14];
extern void MessageQueue_Create(void*);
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
extern "C" void Window_SetImmediateDraw(void *, int);
extern "C" void Window_FlushBatch(void *);
extern "C" void Pane_AddY(void *, f32);
extern "C" void SeasonDivisionPanel_FillDivisionStandings(void *, s32, s32);
extern "C" void SeasonLayout_GetIntegerBounds(void *, s32, s32, s32);
extern "C" s32 Rect_GetHeight(void *);
extern "C" void Window_AddTextAtXY(void *, s32, s32, s16, s16);

#pragma cplusplus reset

void *SeasonInserts_New(void *, s32, s32);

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
void SeasonLayout_GetIntegerBounds(void *, s32, s32, s32);
s32 Rect_GetHeight(void *);

#pragma pop

extern u32 SeasonOptions_AreFreeAgentsOn(void);
extern u32 SeasonOptions_IsDraftOn(void);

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
extern "C" s32 fn_1_605828(void);

#pragma cplusplus reset

#pragma cplusplus on
struct V653128 { f32 a, b, c, d; } __attribute__((aligned(16)));
extern "C" void *Memory_New(u32);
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

u8 *SeasonNotice_GetNoticeDefinitionTable(void);
void SeasonLedgerMessage_QueueTaggedMessages(void *, s32);

void SeasonNoticeCodeList_InitBlock(void *arg0);

#pragma dont_inline on

#pragma dont_inline reset

int SeasonNoticeCodeList_Clear(void *);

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

struct Rect655F5C { f32 v[4]; };
struct VObj655F5C {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual Rect655F5C vf38();
};
extern "C" f32 Math_GetRectHeight(const Rect655F5C &);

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

extern s32 Season_GetToday(void);

#pragma cplusplus reset
#pragma cplusplus on
struct V657890 { f32 a, b, c, d; } __attribute__((aligned(16)));
extern "C" void *Season_GetCalendar(void);
extern "C" s32 Season_CountDivisionTeams(s32, s32);
extern "C" void Math_ClearVec4(void *);
extern "C" void Pane_SetRoot(void *, int);
extern "C" s32 Season_GetLastSeasonIndex(void *);
extern "C" s32 *Standings_GetDivisionRow(u8, s32, s32);
extern "C" s32 StandingsRow_GetTeam(void *);

#pragma cplusplus reset

#pragma cplusplus on

extern "C" s32 Season_IsPeriodStart(s32, s32, s32);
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

extern void Finance_AddExpense(s32, s32);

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

#pragma cplusplus on
#pragma cplusplus on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma cplusplus reset

#pragma cplusplus on
struct V679C74 { s32 a[4]; } __attribute__((aligned(16)));
#pragma dont_inline off
#pragma inline_depth(8)
static inline void *At679AF0(u8 *base, s32 offset) { return *(void **)(base + offset + 0x1EC); }

#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma cplusplus reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 SeasonTeamCell_SetTeam(...);
extern "C" void *SeasonTeamCell_New(void *arg0, s32 arg1, u8 arg2);
extern "C" void NumberText_SetColor(void *arg0, s32 arg1);
extern "C" void NumberText_SetAlign(void *, u32 arg1);
extern "C" void *NumberText_Create(void *arg0, s32 arg1, s32 arg2);

#pragma cplusplus reset

extern void PictureHolder_Init(void *, int);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

extern void *lbl_1_data_15D848[];

#pragma cplusplus on
extern "C" s32 TeamNameHolder_Access(...);
extern "C" s32 TeamName_Create(...);
extern "C" s32 TeamNameHolder_Set(...);
struct V67B884 { s32 a[4]; } __attribute__((aligned(16)));

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus on
struct V67BFFC { s32 a[4]; } __attribute__((aligned(16)));
struct O67BFFC { virtual void v08(); virtual void v0C(); virtual void v10(s32); };
struct S67BFFC { u8 pad0[0xDC]; s32 dc; void *e0; void *e4[7]; void *m100[7]; void *m11c[7]; void *m138[7][3]; void *m18c[7]; };
s32 headIcon_67BFFC = 0x4000197C;
s32 headMsg_67BFFC = 0x40001A44;
static s32 sepMsg_67BFFC = 0x40001550;
static s32 rowRect_67BFFC[2] = { 0x400001C4, 0x400001C8 };
s32 cardPos_67BFFC[2] = { 0x40000130, 0x4000012C };
s32 iconPos_67BFFC[4] = { 0x40000134, 0x40000138, 0x4000013C, 0x40000128 };
typedef V67BFFC (*Pos67BFFC)(s32, s32);
extern "C" void SeasonTeamCellHolder_Set(void *, void *);
extern "C" s32 SeasonTeamCellHolder_Access(...);
extern "C" void *RankNumber_New(void *arg0);
extern "C" s32 PlaceNumberHolder_Access(...);
extern "C" void NumberTextHolder_Set(void *, void *);
/* Creates the rows, emblems and figures in the division panel. */
extern "C" void SeasonDivisionPanel_Build(S67BFFC *self) {
    WindowHolder_Set(&self->e0, ((void *(*)(void *))Window_New)(self));
    Window_SetImmediateDraw(WindowHolder_Access(&self->e0), 0);
    Pane_SetRoot(WindowHolder_Access(&self->e0), 0);
    Window_AddTextAtXY(WindowHolder_Access(&self->e0), 0xF8B, headMsg_67BFFC, 0, self->dc);
    Window_FlushBatch(WindowHolder_Access(&self->e0));
    void *x;
    PictureHolder_Init(&x, 0);
    PictureHolder_Set(&x, Picture_AddFromFile(self, 0xF8B, headIcon_67BFFC, 0));
    self->dc = (f32)self->dc + Math_GetRectHeight(((VObj655F5C *)PictureHolder_Access(&x))->vf38());
    s32 i;
    for (i = 0; i < 7; i++) {
        ((void (*)(void *, void *))TeamNameHolder_Set)(&self->m100[i], ((void *(*)(void *, s32, s32))TeamName_Create)(self, 1, 1));
        Pane_SetRoot(((void *(*)(void *))TeamNameHolder_Access)(&self->m100[i]), 0);
        ((O67BFFC *)((void *(*)(void *))TeamNameHolder_Access)(&self->m100[i]))->v10(0);
        Pane_SetPos(((void *(*)(void *))TeamNameHolder_Access)(&self->m100[i]), &((Pos67BFFC)SeasonLayout_GetPicturePosition)(0xF8B, cardPos_67BFFC[0]));
        ((void (*)(void *, void *))SeasonTeamCellHolder_Set)(&self->e4[i], ((void *(*)(void *, s32, s32))SeasonTeamCell_New)(self, 0, 0));
        Pane_SetRoot(((void *(*)(void *))SeasonTeamCellHolder_Access)(&self->e4[i]), 0);
        ((O67BFFC *)((void *(*)(void *))SeasonTeamCellHolder_Access)(&self->e4[i]))->v10(0);
        Pane_SetPos(((void *(*)(void *))SeasonTeamCellHolder_Access)(&self->e4[i]), &((Pos67BFFC)SeasonLayout_GetPicturePosition)(0xF8B, cardPos_67BFFC[1]));
        ((void (*)(void *, void *))PlaceNumberHolder_Set)(&self->m11c[i], ((void *(*)(void *))RankNumber_New)(self));
        Pane_SetRoot(((void *(*)(void *))PlaceNumberHolder_Access)(&self->m11c[i]), 0);
        ((O67BFFC *)((void *(*)(void *))PlaceNumberHolder_Access)(&self->m11c[i]))->v10(0);
        Pane_SetPos(((void *(*)(void *))PlaceNumberHolder_Access)(&self->m11c[i]), &((Pos67BFFC)SeasonLayout_GetPicturePosition)(0xF8B, iconPos_67BFFC[3]));
        s32 j;
        for (j = 0; j < 3; j++) {
            ((void (*)(void *, void *))NumberTextHolder_Set)(&self->m138[i][j], ((void *(*)(void *, s32, s32))NumberText_Create)(self, 0, 0x10));
            Pane_SetRoot(NumberTextHolder_Access(&self->m138[i][j]), 0);
            ((O67BFFC *)NumberTextHolder_Access(&self->m138[i][j]))->v10(0);
            ((void (*)(void *, s32))NumberText_SetAlign)(NumberTextHolder_Access(&self->m138[i][j]), 1);
            ((void (*)(void *, s32))NumberText_SetColor)(NumberTextHolder_Access(&self->m138[i][j]), 3);
            Pane_SetPos(NumberTextHolder_Access(&self->m138[i][j]), &((Pos67BFFC)SeasonLayout_GetPicturePosition)(0xF8B, iconPos_67BFFC[j]));
        }
        WindowHolder_Set(&self->m18c[i], ((void *(*)(void *))Window_New)(self));
        Pane_SetRoot(WindowHolder_Access(&self->m18c[i]), 0);
        ((O67BFFC *)WindowHolder_Access(&self->m18c[i]))->v10(0);
    }
    PictureHolder_Destroy(&x, -1);
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 NumberText_SetPercentage(...);
extern "C" s32 TeamRecord_GetWinRate(...);
extern "C" s32 TeamRecord_GetLosses(...);
extern "C" s32 TeamRecord_GetWins(...);
extern "C" s32 RankNumber_SetRank(...);
extern "C" s32 Standings_GetRowPlace(...);
extern "C" s32 TeamName_ShowTeam(...);
struct O67C390 { virtual void v08(); virtual void v0C(); virtual void v10(s32); };
struct S67C390 { u8 pad0[0xDC]; s32 dc; void *e0; void *e4[7]; void *m100[7]; void *m11c[7]; void *m138[7][3]; void *m18c[7]; };
extern s32 lbl_1_data_15D820;
extern s32 lbl_1_data_15D828[2] ;

/* Shows the clubs and results for the chosen division. */
void SeasonDivisionPanel_FillDivisionStandings(void * self_, s32 a, s32 b) {
    S67C390 * self = (S67C390 *)self_;
    s32 *ids = Standings_GetDivisionRow((u8)Season_GetLastSeasonIndex(Season_GetCalendar()), a, b);
    s32 n = Season_CountDivisionTeams(a, b);
    s32 i;
    for (i = 0; i < n; i++) {
        s32 v8[4];
        s32 id = StandingsRow_GetTeam(ids + i);
        ((O67C390 *)((void *(*)(void *))TeamNameHolder_Access)(&self->m100[i]))->v10(1);
        ((void (*)(void *, s32))TeamName_ShowTeam)(((void *(*)(void *))TeamNameHolder_Access)(&self->m100[i]), id);
        Pane_AddY(((void *(*)(void *))TeamNameHolder_Access)(&self->m100[i]), (f32)self->dc);
        ((O67C390 *)((void *(*)(void *))SeasonTeamCellHolder_Access)(&self->e4[i]))->v10(1);
        ((void (*)(void *, s32, s32, s32))SeasonTeamCell_SetTeam)(((void *(*)(void *))SeasonTeamCellHolder_Access)(&self->e4[i]), id, 2, 0);
        Pane_AddY(((void *(*)(void *))SeasonTeamCellHolder_Access)(&self->e4[i]), (f32)self->dc);
        ((O67C390 *)((void *(*)(void *))PlaceNumberHolder_Access)(&self->m11c[i]))->v10(1);
        u8 t = ((s32 (*)(void *))Standings_GetRowPlace)(ids + i);
        ((void (*)(void *, u8))RankNumber_SetRank)(((void *(*)(void *))PlaceNumberHolder_Access)(&self->m11c[i]), t);
        Pane_AddY(((void *(*)(void *))PlaceNumberHolder_Access)(&self->m11c[i]), (f32)self->dc);
        s32 j;
        for (j = 0; j < 3; j++) {
            ((O67C390 *)NumberTextHolder_Access(&self->m138[i][j]))->v10(1);
            Pane_AddY(NumberTextHolder_Access(&self->m138[i][j]), (f32)self->dc);
        }
        s32 u = ((s32 (*)(s32))TeamRecord_GetWins)(id);
        NumberText_SetValue(NumberTextHolder_Access(&self->m138[i][0]), u, 1, 0);
        s32 w = ((s32 (*)(s32))TeamRecord_GetLosses)(id);
        NumberText_SetValue(NumberTextHolder_Access(&self->m138[i][1]), w, 1, 0);
        u16 x = ((s32 (*)(s32))TeamRecord_GetWinRate)(id);
        ((void (*)(void *, u16, s32))NumberText_SetPercentage)(NumberTextHolder_Access(&self->m138[i][2]), x, 0);
        ((O67C390 *)WindowHolder_Access(&self->m18c[i]))->v10(1);
        Window_SetImmediateDraw(WindowHolder_Access(&self->m18c[i]), 0);
        Window_AddTextAtXY(WindowHolder_Access(&self->m18c[i]), 0xF8B, lbl_1_data_15D820, 0, self->dc);
        Window_FlushBatch(WindowHolder_Access(&self->m18c[i]));
        SeasonLayout_GetIntegerBounds(v8, 0xF8B, lbl_1_data_15D828[0], lbl_1_data_15D828[1]);
        self->dc += Rect_GetHeight(v8);
    }
}
#pragma cplusplus reset

extern void *gSeasonInserts[];
/* Finds the layout markers for a row of the division panel. */
void *SeasonInserts_GetRow(void *arg0) {
    return ((u8 *)gSeasonInserts) + (s32)arg0 * 20;
}

extern void *lbl_1_data_15DBA0[];
extern void InsertHost_Create(void*);
/* Initializes the flags panel used by the season preview. */
Unk8003E330* SeasonInserts_Create(Unk8003E330* arg0) { InsertHost_Create(arg0); arg0->unk0 = ((u8 *)lbl_1_data_15DBA0); return arg0; }

extern void InsertHost_Destroy(void*, int);
/* Destroys the preview flags panel through its base panel destructor. */
void* SeasonInserts_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { InsertHost_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

#pragma cplusplus on
/* Creates and attaches the season preview flags panel. */
extern "C" void *SeasonInserts_New(void *arg0, s32 arg1, s32 arg2) {
    VObj168 *p = (VObj168 *)Memory_New(0x60);
    if (p != 0) {
        p = (VObj168 *)((void *(*)(void *, s32, s32))SeasonInserts_Create)(p, arg1, arg2);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
        p->vf1C();
    }
    return p;
}
#pragma cplusplus reset

extern void InsertHost_Build(void *);
extern void InsertHost_Update(void *);
void fn_1_67C7F8(void *arg0) {
    InsertHost_Build(arg0);
}

void SeasonInserts_Update(void *arg0) {
    InsertHost_Update(arg0);
}

void InsertHost_End(void);
void SpeechWindow_Build(void);
int fn_1_67CAD0();
void Finance_SetFundsAndRefreshLedger(s32);
void Finance_AddIncome(s32, s32);
void SeasonInserts_End(void) {
    InsertHost_End();
}

extern void* SeasonInserts_GetRow(void*);
#pragma push
#pragma dont_inline on
void* fn_1_67C804(void* arg0, void* arg1) {
    return SeasonInserts_GetRow(arg1);
}
#pragma pop

extern void *lbl_1_data_15DC10[];
extern void SpeechWindow_Create(void*);
/* Initializes the speech window used during season matches. */
Unk8003E330* SeasonSpeechWindow_Create(Unk8003E330* arg0) { SpeechWindow_Create(arg0); arg0->unk0 = ((u8 *)lbl_1_data_15DC10); return arg0; }

extern void SpeechWindow_Destroy(void*, int);
/* Destroys the speech window used during season matches. */
void* SeasonSpeechWindow_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { SpeechWindow_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

extern void *Memory_NewInHeap(s32, s32);
extern s32 fn_1_67EEBC(void *, s32);
extern int SeasonTravelNoticeCodes_Append();
#pragma cplusplus on
/* Allocates and attaches a speech window for season matches. */
extern "C" void *SeasonSpeechWindow_New(void *arg0) {
    void *p = Memory_New(0x210);
    if (p != 0) {
        p = ((void *(*)(void *))SeasonSpeechWindow_Create)(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
        ((Obj661704Base *)p)->vf24();
    }
    return p;
}
#pragma cplusplus reset
void fn_1_67C91C(void) {
    SpeechWindow_Build();
}

__declspec(section ".rodata") static s32 lbl_1_rodata_40D58[6] = {
    1643, 0x40006dd8, 0x40025628, 0x400265f8, 198, 0x40000020
};
/* Returns the table used to resolve season notice codes. */
u8 *SeasonNotice_GetNoticeDefinitionTable(void) {
    return (u8 *)lbl_1_rodata_40D58;
}

void fn_1_67C92C(void) {
    SeasonMessage_GetQueue();
    MessageQueue_GetFirstId();
    fn_1_67CAD0();
}

void* fn_1_67C954(void);
extern void* lbl_1_data_15DC08[];
void* fn_1_67C954(void) { return lbl_1_data_15DC08[0]; }

/* Applies a posted amount to available funds, income or expenses. */
void SeasonFinance_ApplyLedgerEntry(void *arg0) {
    s32 a = Script_GetArg(arg0, 1);
    s32 b = Script_GetArg(arg0, 2);
    if (b == 10) {
        Finance_SetFundsAndRefreshLedger(a + Finance_GetMoney());
    } else if ((u32)b <= 4) {
        Finance_AddIncome(b, a);
    } else {
        Finance_AddExpense(b, a);
    }
}

#pragma cplusplus on
/* Updates the message’s funds display after posting an amount. */
extern "C" void SeasonLedgerMessage_RefreshFundsDisplay(Obj67C9DC *self) {
    Script_GetArg(self, 1);
    Script_GetArg(self, 2);
    self->tgt->vf168(Finance_GetMoney());
}
#pragma cplusplus reset

extern void *lbl_1_data_15DBC8[];
void *ScriptValue_Read(void *);
void *fn_1_67CA34(s32 arg0, s32 arg1) {
    return ScriptValue_Read(((u8 *)lbl_1_data_15DBC8) + arg1 * 8);
}

u8 *fn_1_67CA48(void) {
    return ((u8 *(*)(s32))SeasonNotice_GetNoticeDefinitionTable)(0);
}

extern void SeasonNoticeCodeList_AppendToStorage(void *a, s32 *b);
extern void *SeasonNoticeRule_Get(s32);
extern s32 SeasonNoticeRule_IsInHelpTab(void *, s32);
extern int SeasonNoticeCodeList_ClearStorage();
/* Queues the Season messages matching the requested category. */
void SeasonLedgerMessage_QueueTaggedMessages(void *destination, s32 filter) {
    s32 index;
    s32 indexValue;
    SeasonNoticeCodeList_ClearStorage();
    index = 0;
    do {
        indexValue = index;
        if (SeasonNoticeRule_IsInHelpTab(SeasonNoticeRule_Get(index), filter) != 0) {
            SeasonNoticeCodeList_AppendToStorage(destination, &indexValue);
        }
        index++;
    } while (index < 0xC6);
}

int SeasonNoticeCodeList_ClearStorage(void *arg0) {
    return SeasonNoticeCodeList_Clear(arg0);
}

void SeasonNoticeCodeList_AppendToStorage(void *a, s32 *b) {
    SeasonTravelNoticeCodes_Append(a, b);
}

int fn_1_67CAD0(void *arg0) {
    return fn_1_67EEBC(arg0, 4) == 0;
}

s32 fn_1_67CAFC(arg0)
s32 arg0;
{
    extern s32 SeasonNoticeRule_IsForClub(s32 *, s32);
    extern s32 fn_1_67EE58(void *, s32);
    extern s32 SeasonNoticeRule_DependsOnOption(s32, u32);
    s32 *p = SeasonNoticeRule_Get(arg0);
    Season_GetUserTeam();
    if (SeasonNoticeRule_IsForClub(p, Season_GetClubId()) == 0) {
        return 0;
    }
    if (fn_1_67EE58(p, 1) == 0) {
        return 0;
    }
    if (fn_1_6057EC() == 1 && SeasonNoticeRule_DependsOnOption(arg0, 1) != 0) {
        return 0;
    }
    if (fn_1_605814() == 1 && SeasonNoticeRule_DependsOnOption(arg0, 2) != 0) {
        return 0;
    }
    if (fn_1_605828() == 1 && SeasonNoticeRule_DependsOnOption(arg0, 4) != 0) {
        return 0;
    }
    if (SeasonOptions_IsDraftOn() == 0 && SeasonNoticeRule_DependsOnOption(arg0, 0) != 0) {
        return 0;
    }
    if (SeasonOptions_AreFreeAgentsOn() == 0 && SeasonNoticeRule_DependsOnOption(arg0, 3) != 0) {
        return 0;
    }
    if (fn_1_60583C() == 1 && fn_1_67EEBC((void *)arg0, 1) != 0) {
        return 0;
    }
    if (fn_1_605854() == 1 && fn_1_67EEBC((void *)arg0, 2) != 0) {
        return 0;
    }
    return 1;
}

/* Appends a notice code to the current travel notice block. */
int SeasonTravelNoticeCodes_Append(s32 *__restrict arg0, s32 *__restrict arg1) {
    s32 n;
    s32 t;
    ((s32 *)arg0[6])[arg0[3] + 3] = *arg1;
    n = arg0[3];
    t = arg0[1];
    arg0[3] = n + 1;
    arg0[1] = t + 1;
    if (arg0[3] >= 0x40) {
        SeasonTravelNoticeCodes_AddBlock(arg0);
    }
    return 1;
}

/* Allocates and links the next block of travel notice codes. */
int SeasonTravelNoticeCodes_AddBlock(void *arg0) {
    void *node = Memory_NewInHeap(0x10c, 1);
    if (node != 0) {
        node = ((void *(*)(void *))SeasonNoticeCodeList_InitBlock)(node);
    }
    if (node == 0) {
        return 0;
    }
    M2C_FIELD(node, void **, 8) = M2C_FIELD(arg0, void **, 0x18);
    M2C_FIELD(node, void **, 4) = (char *)arg0 + 0x10;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), void **, 4) = node;
    M2C_FIELD(arg0, void **, 0x18) = node;
    M2C_FIELD(arg0, s32 *, 8) += 1;
    M2C_FIELD(arg0, s32 *, 0xc) = 0;
    return 1;
}

extern void DayTasks_Destroy(void*, int);
/* Destroys the day-work object attached to the travel sequence. */
void* SeasonDayTasks_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { DayTasks_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

#pragma cplusplus on
/* Creates the day-work object used by season travel. */
extern "C" void *SeasonDayTasks_New(void *arg0) {
    void *p = Memory_New(0x44);
    if (p != 0) {
        DayTasks_Create(p);
        *(void **)p = ((u8 *)lbl_1_data_15DC58);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
        ((V67CDD0 *)p)->vf28();
    }
    return p;
}
#pragma cplusplus reset

void fn_1_5E6E0C(void);
void fn_1_5E6E10(void);
void fn_1_5E6E14(void);
void Season_RunDayEvents(void *);
s32 Season_GetYesterday(void *);
void *Season_GetCalendar(void);
s32 Season_IsPeriodEnd(s32, s32, s32);
void SeasonPractice_DropLockedPractices(void);
s32 Season_IsPeriodStart(s32, s32, s32);
s32 Season_GetYearIndex(void);
void Season_QueueFreeAgentRumors(void);
void fn_1_67CE54(void) {
    fn_1_5E6E0C();
}

void SeasonDayTasks_Update(void) {
    fn_1_5E6E10();
}

void SeasonDayTasks_End(void) {
    fn_1_5E6E14();
}

extern Fn67CE60Flags *gSeasonSettings;
#pragma cplusplus on
/* Starts a day of Season mode: the day's events and the first news of the winter market. */
extern "C" void Season_StartDay(void *arg0) {
    s32 r;
    Season_RunDayEvents(arg0);
    r = Season_GetYesterday(arg0);
    if (Season_IsPeriodEnd((s32)Season_GetCalendar(), 7, r) != 0) {
        SeasonPractice_DropLockedPractices();
    }
    r = Season_GetToday();
    if (Season_IsPeriodStart((s32)Season_GetCalendar(), 0xd, r) != 0 && gSeasonSettings->f1 && Season_GetYearIndex() < 9) {
        Season_QueueFreeAgentRumors();
    }
    ((V67CE60 *)arg0)->vf24();
}
#pragma cplusplus reset
void SeasonDayTasks_IsBusy(void *arg0) {
    DayTasks_IsBusy(arg0);
}

#pragma dont_inline on
/* Prepares the day-advance fade and its initial action. */
void *DayAdvanceFade_Create(void *arg0, int arg1, int arg2) {
    InsertPanel_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_15DCB8);
    *(struct Rod12 *)((u8 *)arg0 + 0x170) = (*(struct Rod12 *)lbl_1_data_15DC88);
    FaderHolder_Init((int *)((u8 *)arg0 + 0x17C), 0);
    WindowHolder_Init((u8 *)arg0 + 0x180, 0);
    *(int *)((u8 *)arg0 + 0x184) = arg2;
    return arg0;
}
#pragma dont_inline reset

extern void InsertPanel_Destroy(void *, int);
extern void *FaderHolder_Destroy(void *, int);
extern void FaderHolder_Set(void *, void *);
/* Cleans up the day-advance fade and its pictures. */
void *DayAdvanceFade_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        WindowHolder_Destroy((u8 *)arg0 + 0x180, -1);
        FaderHolder_Destroy((u8 *)arg0 + 0x17C, -1);
        InsertPanel_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern void *DayAdvanceFade_Create(void *, int, int);
/* Attaches a fade display to the day-advance sequence. */
void *DayAdvanceFade_New(void *arg0, int arg1, int arg2) {
    void *p = Memory_New(0x18C);
    if (p != 0) {
        p = DayAdvanceFade_Create(p, arg1, arg2);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    return p;
}

extern void FaderHolder_Init(int *, int);
__declspec(section ".rodata") static struct Rod8_67D lbl_1_rodata_40D70 = { 0x400001d4, 0x40000240 };
/* Creates the day-advance fade picture and the fader. */
void DayAdvanceFade_Build(u8 *arg0) {
    void *p;
    struct Rod8_67D s = lbl_1_rodata_40D70;
    ((void (*)(void *))InsertPanel_GetParent)(arg0);
    WindowHolder_Set(arg0 + 0x180, Window_New());
    Pane_SetRoot(WindowHolder_Access(arg0 + 0x180), 0);
    Window_AddText(WindowHolder_Access(arg0 + 0x180), 0xDAD, ((u32 *)&s)[*(int *)(arg0 + 0x184)], 0, 0);
    p = Memory_New(0x58);
    if (p != 0) {
        p = Fader_Create(p);
    }
    FaderHolder_Set(arg0 + 0x17C, p);
}

#pragma cplusplus on
/* Updates the current step of the day-advance fade. */
extern "C" void DayAdvanceFade_Update(Obj67F204 *arg0) {
    InsertPanel_Update(arg0);
    (arg0->*arg0->m170)();
}
#pragma cplusplus reset
void DayAdvanceFade_UpdateIdle(void) {
}

#pragma push
#pragma opt_optimizecontrolflow off
/* Advances the day-advance sequence when the current fade is complete. */
void DayAdvanceFade_FinishFadeStep(u8 *arg0) {
    if (FaderHolder_Get(arg0 + 0x17C)->vf1C() != 0) {
        switch (FaderHolder_Get(arg0 + 0x17C)->vf28()) {
        case 0:
            InsertPanel_SetStepDone(arg0, 1);
            *(struct S67D17C *)(arg0 + 0x170) = (*(struct S67D17C *)lbl_1_data_15DC94);
            break;
        }
    }
}
#pragma pop
__declspec(section ".rodata") static Unk2B200 lbl_1_rodata_40D78 = { 3501, 0 };
void DayAdvanceFade_RequestFiles(void *arg0) {
    Unk2B200 s = lbl_1_rodata_40D78;
    InsertPanel_LoadFiles(arg0, &s);
}

/* Starts fading the day-advance picture into view. */
void DayAdvanceFade_StartFadeIn(u8 *arg0) {
    s32 v;
    ((struct VObj67DB *)FaderHolder_Get(arg0 + 0x17C))->vf24();
    Node_SetAlphaTree(WindowHolder_Access(arg0 + 0x180), 0.0f);
    v = WindowHolder_Get(arg0 + 0x180);
    ((struct VObj67DB *)FaderHolder_Get(arg0 + 0x17C))->vf18(v);
    ((struct VObj67DB *)FaderHolder_Get(arg0 + 0x17C))->vf0C(5, 1.0f);
    arg0[0x188] = 0;
    *(struct S67D17C *)(arg0 + 0x170) = (*(struct S67D17C *)lbl_1_data_15DCA0);
}

extern void *lbl_1_data_15DCAC[];
/* Starts fading the day-advance picture out of view. */
void DayAdvanceFade_StartFadeOut(u8 *arg0) {
    s32 v;
    ((struct VObj67DB *)FaderHolder_Get(arg0 + 0x17C))->vf24();
    Node_SetAlphaTree(WindowHolder_Access(arg0 + 0x180), 1.0f);
    v = WindowHolder_Get(arg0 + 0x180);
    ((struct VObj67DB *)FaderHolder_Get(arg0 + 0x17C))->vf18(v);
    ((struct VObj67DB *)FaderHolder_Get(arg0 + 0x17C))->vf0C(5, 0.0f);
    InsertPanel_SetStepDone(arg0, 0);
    *(struct S67D17C *)(arg0 + 0x170) = (*(struct S67D17C *)lbl_1_data_15DCAC);
}

void FaderHolder_Init(int* arg0, int arg1) { *arg0 = arg1; }

#pragma cplusplus on
extern "C" void *FaderHolder_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        VObjDel649A74 *p = *(VObjDel649A74 **)arg0;
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern "C" VObj67D * FaderHolder_Access(void *arg0);
extern "C" VObj67D * FaderHolder_Get(void *arg0) { return FaderHolder_Access(arg0); }
extern "C" VObj67D *FaderHolder_Access(void *arg0) {
    return *(VObj67D **)arg0;
}

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void FaderHolder_Set(void *arg0, void *arg1) {
    VObjDel44E4D4 *p = *(VObjDel44E4D4 **)arg0;
    if (p != 0 && p != (VObjDel44E4D4 *)arg1) {
        delete p;
    }
    *(VObjDel44E4D4 **)arg0 = (VObjDel44E4D4 *)arg1;
}
#pragma cplusplus reset

/* Initializes the travel specialized notice list. */
void* SeasonMessageQueue_Create(void* arg0) {
    void* result = arg0;
    void** table;
    MessageQueue_Create(result);
    table = lbl_1_data_15DD18;
    *(void***)result = table;
    return result;
}

extern void MessageQueue_Destroy(void*, int);
/* Destroys the travel notice list through the base list destructor. */
void* SeasonMessageQueue_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { MessageQueue_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

s32 MessageQueue_Add(void *, void *, s32, void *);
/* Appends a notice with the default middle argument. */
s32 SeasonMessageQueue_Add(void *arg0, void *arg1, void *arg2) {
    s32 MessageQueue_Add(void *, void *, s32, void *);
    return MessageQueue_Add(arg0, arg1, 0, arg2);
}

#pragma cplusplus on
/* Returns the first ready notice or advances past entries whose condition fails. */
extern "C" void *SeasonMessageQueue_GetFirst(u8 *arg0) {
    void *r;
    if (SeasonMessageList_IsEmpty(arg0 + 4) != 0) {
        return 0;
    }
    r = SeasonMessageList_GetFront(arg0 + 4);
    QueuedMessage_GetId();
    if (fn_1_67CAFC() == 0) {
        MessageQueue_RemoveFirst(arg0);
        return ((V67CDD0 *)arg0)->vf2C();
    }
    return r;
}
#pragma cplusplus reset

extern void* SeasonMessage_PayReward(void*);
void* fn_1_67D5FC(void* arg0, void* arg1) {
    return SeasonMessage_PayReward(arg1);
}

/* Checks whether any queued notice meets its display condition. */
s32 SeasonMessageQueue_HasMessages(u8 *arg0) {
    int it;
    int end;
    for (SeasonMessageList_Begin(&it, arg0 + 4); SeasonMessageList_End(&end, arg0 + 4), SeasonMessageListIter_NotEqual(&it, &end); SeasonMessageListIter_Next(&it)) {
        SeasonMessageListIter_Get(&it);
        QueuedMessage_GetId();
        if (fn_1_67CAFC()) {
            return 1;
        }
    }
    return 0;
}

/* Allocates and initializes the data used to prepare the travel notice report. */
void *SeasonMessageQueue_CreateDetails(void) {
    void *p = Memory_New(0xADC);
    if (p != 0) {
        p = SeasonMessage_CreateDetails(p);
    }
    return p;
}

extern void Screen_AttachNodeAt(void);
extern void SeasonAdvanceButton_New(void);
extern void SeasonPreviousYearFinance_Create(void);
extern void Season_RunNightEvents(void);
extern void fn_1_457928(void);
extern void UpdateTask_End_4B1C(void);
extern void InsertPanel_StepNone(void);
extern void InsertPanel_StepEnter(void);
extern void InsertPanel_StepShown(void);
extern void InsertPanel_StepLeave(void);
extern void InsertPanel_StepDone(void);
extern void InsertPanel_FreeFiles(void);
extern void InsertPanel_TurnPage(void);
extern void InsertPanel_IsStepDone(void);
extern void fn_1_5E2AC4(void);
extern void fn_1_5E2AC8(void);
extern void fn_1_5E2AF0(void);
extern void AllStarVotesPanel_New(void);
extern void SpeechWindow_Update(void);
extern void SpeechWindow_End(void);
extern void fn_1_5E44A8(void);
extern void Script_RunCommand(void);
extern void Script_NextCommand(void);
extern void Script_UpdateCommand(void);
extern void UnsignedPlayersPanel_New(void);
extern void FilledRosterPanel_New(void);
extern void DraftPicksPanel_New(void);
extern void FreeAgentSigningsPanel_New(void);
extern void fn_1_5E8E18(void);
extern void fn_1_5E8E20(void);
extern void fn_1_5E8E28(void);
extern void fn_1_5E8E30(void);
extern void fn_1_5E8E38(void);
extern void fn_1_5E8E40(void);
extern void InjuriesPanel_New(void);
extern void MonthlyAwardPanel_New(void);
extern void TitleLeadersPanel_New(void);
extern void RetiredPlayersPanel_New(void);
extern void TradePanel_New(void);
extern void WeeklyAwardPanel_New(void);
extern void SeasonDivisionPanel_Destroy(void);
extern void SeasonPreviousMonthFinance_Create(void);
extern void ConfettiPanel_New(void);
extern void Node_DrawEntry(void);
extern void Node_DrawChildren(void);
extern void Pane_TryCast(void);
extern void Pane_GetLocalRect(void);
extern void Pane_Update(void);
extern void Pane_UpdateMatrix(void);
extern void Pane_ClearChanged(void);
extern void Pane_StartClip(void);
extern void Pane_EndClip(void);
extern void UpdateTask_TryCast(void);
extern void UpdateTask_OnMessage(void);
extern char lbl_1_data_15DBE8[32];
void *lbl_1_data_15D848[34] = {
    0, 0, (void *)SeasonDivisionPanel_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)SeasonDivisionPanel_Build, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
void *gSeasonInserts[180] = {
    (void *)SeasonAdvanceButton_New, (void *)0x1, (void *)0x1, (void *)0x10000, 0, (void *)SeasonAdvanceButton_New,
    (void *)0x2, (void *)0x1, (void *)0x10000, (void *)0x1, (void *)SeasonAdvanceButton_New, (void *)0x3,
    (void *)0x1, (void *)0x10000, (void *)0x2, (void *)SeasonAdvanceButton_New, (void *)0x4, (void *)0x1,
    (void *)0x10000, (void *)0x3, (void *)SeasonAdvanceButton_New, (void *)0x5, (void *)0x1, (void *)0x10000,
    (void *)0x4, (void *)SeasonAdvanceButton_New, (void *)0x6, (void *)0x1, (void *)0x10000, (void *)0x5,
    (void *)SeasonAdvanceButton_New, (void *)0x7, (void *)0x1, (void *)0x10000, (void *)0x6,
    (void *)SeasonAdvanceButton_New, (void *)0x8, (void *)0x1, (void *)0x10000, (void *)0x7,
    (void *)SeasonAdvanceButton_New, (void *)0x9, (void *)0x1, (void *)0x10000, (void *)0x8,
    (void *)SeasonAdvanceButton_New, (void *)0xa, (void *)0x1, (void *)0x10000, (void *)0x9,
    (void *)SeasonAdvanceButton_New, (void *)0xb, (void *)0x1, (void *)0x10000, (void *)0xa,
    (void *)SeasonAdvanceButton_New, (void *)0xc, (void *)0x1, (void *)0x10000, (void *)0xb,
    (void *)DayAdvanceFade_New, 0, (void *)0x1, 0, (void *)0xc, (void *)DayAdvanceFade_New, (void *)0x1,
    (void *)0x1, 0, (void *)0xd, (void *)MonthlyAwardPanel_New, 0, (void *)0x1, (void *)0x1000000, (void *)0xe,
    (void *)MonthlyAwardPanel_New, (void *)0x1, (void *)0x1, (void *)0x1000000, (void *)0xf, (void *)WeeklyAwardPanel_New, 0,
    (void *)0x1, (void *)0x1000000, (void *)0x10, (void *)SeasonPreviousMonthFinance_Create, 0, (void *)0x1, (void *)0x1000000,
    (void *)0x11, (void *)SeasonPreviousYearFinance_Create, 0, (void *)0x1, (void *)0x1000000, (void *)0x12,
    (void *)WeeklyAwardPanel_New, 0, (void *)0x1, (void *)0x1000000, (void *)0x13, (void *)WeeklyAwardPanel_New, 0, (void *)0x1,
    (void *)0x1000000, (void *)0x14, (void *)WeeklyAwardPanel_New, 0, (void *)0x1, (void *)0x1000000, (void *)0x15,
    (void *)TradePanel_New, 0, (void *)0x1, (void *)0x1000000, (void *)0x16, (void *)InjuriesPanel_New, 0, (void *)0x1,
    (void *)0x1000000, (void *)0x17, (void *)RetiredPlayersPanel_New, 0, (void *)0x1, (void *)0x1000000, (void *)0x18,
    (void *)DraftPicksPanel_New, 0, (void *)0x1, (void *)0x1000000, (void *)0x19, (void *)FreeAgentSigningsPanel_New, 0, (void *)0x1,
    (void *)0x1000000, (void *)0x1a, (void *)FilledRosterPanel_New, 0, (void *)0x1, (void *)0x1000000, (void *)0x1b,
    (void *)UnsignedPlayersPanel_New, 0, (void *)0x1, (void *)0x1000000, (void *)0x1c, (void *)ConfettiPanel_New, 0, (void *)0x1, 0,
    (void *)0x1d, (void *)TitleLeadersPanel_New, (void *)0x1, (void *)0x2, (void *)0x1000000, (void *)0x1e,
    (void *)TitleLeadersPanel_New, 0, (void *)0x2, (void *)0x1000000, (void *)0x1f, (void *)TitleLeadersPanel_New, (void *)0x3,
    (void *)0x2, (void *)0x1000000, (void *)0x20, (void *)TitleLeadersPanel_New, (void *)0x2, (void *)0x2, (void *)0x1000000,
    (void *)0x21, (void *)AllStarVotesPanel_New, 0, (void *)0x2, (void *)0x1000000, (void *)0x22, (void *)AllStarVotesPanel_New,
    (void *)0x1, (void *)0x2, (void *)0x1000000, (void *)0x23
};
void *lbl_1_data_15DBA0[10] = {
    0, 0, (void *)SeasonInserts_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)SeasonInserts_Update,
    (void *)SeasonInserts_End, (void *)fn_1_67C7F8, (void *)fn_1_67C804, 0
};
void *lbl_1_data_15DBC8[8] = {
    0, 0, 0, (void *)0x1, (void *)Finance_GetMoney, (void *)0x2, (void *)Season_GetYearIndex, (void *)0x3
};
char lbl_1_data_15DBE8[32] = "season/log/pm3_event_log.csv";
void * lbl_1_data_15DC08[2] = { (void *)&lbl_1_data_15DBE8, 0 };
void *lbl_1_data_15DC10[18] = {
    0, 0, (void *)SeasonSpeechWindow_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)SpeechWindow_Update,
    (void *)SpeechWindow_End, (void *)fn_1_67C954, (void *)fn_1_67CA48, (void *)fn_1_67C91C, (void *)Script_RunCommand,
    (void *)Script_UpdateCommand, (void *)Script_NextCommand, (void *)fn_1_67C92C, (void *)fn_1_5E44A8,
    (void *)SeasonFinance_ApplyLedgerEntry, (void *)SeasonLedgerMessage_RefreshFundsDisplay, (void *)fn_1_67CA34
};
void *lbl_1_data_15DC58[12] = {
    0, 0, (void *)SeasonDayTasks_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)SeasonDayTasks_Update,
    (void *)SeasonDayTasks_End, (void *)Season_StartDay, (void *)Season_RunNightEvents, (void *)SeasonDayTasks_IsBusy,
    (void *)fn_1_67CE54, 0
};
void *lbl_1_data_15DC88[3] = { 0, (void *)0xffffffff, (void *)DayAdvanceFade_UpdateIdle };
void *lbl_1_data_15DC94[3] = { 0, (void *)0xffffffff, (void *)DayAdvanceFade_UpdateIdle };
void *lbl_1_data_15DCA0[3] = { 0, (void *)0xffffffff, (void *)DayAdvanceFade_FinishFadeStep };
void *lbl_1_data_15DCAC[3] = { 0, (void *)0xffffffff, (void *)DayAdvanceFade_FinishFadeStep };
void *lbl_1_data_15DCB8[24] = {
    0, 0, (void *)DayAdvanceFade_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)DayAdvanceFade_Update,
    (void *)UpdateTask_End_4B1C, (void *)DayAdvanceFade_Build, (void *)InsertPanel_IsStepDone, (void *)fn_1_5E2AC8,
    (void *)DayAdvanceFade_StartFadeIn, (void *)DayAdvanceFade_StartFadeOut, (void *)InsertPanel_TurnPage,
    (void *)DayAdvanceFade_RequestFiles, (void *)InsertPanel_FreeFiles, (void *)fn_1_5E2AC4, (void *)fn_1_5E2AF0, (void *)fn_1_457928,
    (void *)InsertPanel_StepNone, (void *)InsertPanel_StepEnter, (void *)InsertPanel_StepShown, (void *)InsertPanel_StepDone, (void *)InsertPanel_StepLeave,
    (void *)InsertPanel_LoadFiles
};
void * lbl_1_data_15DD18[14] = {
    0, 0, (void *)SeasonMessageQueue_Add, (void *)fn_1_5E8E18, (void *)fn_1_5E8E20, (void *)fn_1_5E8E28,
    (void *)fn_1_5E8E30, (void *)fn_1_5E8E38, (void *)fn_1_5E8E40, (void *)SeasonMessageQueue_HasMessages,
    (void *)SeasonMessageQueue_Destroy, (void *)SeasonMessageQueue_GetFirst, (void *)fn_1_67D5FC,
    (void *)SeasonMessageQueue_CreateDetails
};
