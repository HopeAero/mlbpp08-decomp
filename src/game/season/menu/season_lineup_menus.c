/* Functions from 0x00646588 to 0x00685400 of ovl_main, found by decomp-toolkit. */
#include "common.h"

typedef void (*MenuCallback)(void);

struct Unk16 { s32 a; s32 b; s32 c; s32 d; };

int Season_GetUserLeague();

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

extern u32 Player_GetConditionData(u32);
extern s32 Input_IsAcceptPressed(s32);
extern void ListCursor_SetIndex(void *, s32);
extern u8 SeasonOptions_GetCpuBattingLevel(void);
extern u8 SeasonOptions_GetCpuRunningLevel(void);
extern u8 SeasonOptions_GetCpuPitchingLevel(void);
extern u8 SeasonOptions_GetCpuFieldingLevel(void);
extern s32 SeasonOptions_GetCpuBattingCursor(void);
extern s32 SeasonOptions_GetCpuPitchCursor(void);
extern s32 SeasonOptions_GetCpuPitchMark(void);
extern s32 SeasonOptions_GetCpuPitchDisplay(void);
extern s32 SeasonOptions_IsCpuStrikeZoneHidden(void);
extern s32 SeasonOptions_IsCpuCatchMarkHidden(void);
extern void Screen_SetState(void *, int);
extern void SeasonModeTask_Get(void);
extern void *Task_Start(void *, void *, int);
extern void *Memory_New(u32);
extern void SeasonOriginalTeamMenu_PrepareExpansionTeam();
extern void OriginalTeamMenu_Init(void);
extern void *OriginalTeamMenu_GetModeData(void *);
extern void OriginalTeamMenu_SetMode(void *, int);
extern int PlaceRecord_GetCampSite(void);
extern void fn_1_674F80(void *, s32);
extern void *PitcherRoleMap_Destroy(void *, int);
extern void SeasonRoster_Destroy(void *, int);
extern void PitcherRoleMenu_Destroy(void *, int);
extern MenuCallback lbl_1_data_15C548[];
/* lbl_1_data_15DF18 is six variables: start scale, end scale and frames of two animations */
extern double cos(double);
int Scene_GetPrevious(void);
extern s32 Random_GetBelow(s32);
extern void Pane_SetPosXY(void *, f32, f32);
extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);
struct Rod28_6752 { u32 a, b, c, d, e, f, g; };
struct VT675974 { u8 pad[0xC0]; void (*vf)(void *, s32, s32); };
struct Obj675974 { struct VT675974 *vt; };
extern __declspec(section ".rodata") struct Rod28_6752 lbl_1_rodata_40C48;
extern void *SeasonFielderMenu_Create(void *);
void *SeasonModeTask_GetSceneQueue();
void *SeasonSceneQueue_PopScene();
extern s32 Input_IsCancelPressed(s32);
extern s32 Input_IsHelpPressed(void);
extern void SeasonScreen_OpenHelpOverlay(void *);
extern s32 Input_IsUpPressed(s32);
extern s32 Input_IsDownPressed(s32);
extern MenuCallback lbl_1_data_15C798[];
extern void OriginalTeamMenu_Create(void *);
extern void OriginalTeamMenu_Destroy(void *, int);
extern void StrategyMenu_Release(void);
extern void *SeasonOriginalTeamMenu_Create(void *);
extern void Memory_Delete(void *);
extern void PreMatchMenu_Release(void);
extern u8 *gGameState;
void *ModeMatch_Get(void);
int ModeMatch_HasWinner(void *);
extern void PreMatchMenu_Init(void *);
extern void Match_SetStadium(s32);
extern s32 SeasonOptions_IsConditionHidden(void);
extern void fn_1_7B450(s32);
extern void Match_SetOptionPreset(s32, u32);
extern s32 PreMatchMenu_GetFlags(void *);
extern void PreMatchMenu_SetPresetIconVisible(s32, s32);
extern void PreMatchMenu_BuildHelp(void *);
extern void Screen_AddHelpButton(void *, s32, s32);
#pragma cplusplus on
struct VObj674E54 { virtual void vf08(int); };
struct VObj676B78 { virtual void vf08(int); };
class VObj676D0C {
public:
    virtual ~VObj676D0C();
};
struct VObj675E54 { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44(); virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54(); virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64(); virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74(); virtual void vf78(); virtual void vf7C(); virtual void vf80(); virtual void vf84(); virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94(); virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4(); virtual void vfA8(); virtual void vfAC(); virtual void vfB0(); virtual void vfB4(); virtual void vfB8(); virtual void vfBC(); virtual void vfC0(int, int); };
#pragma cplusplus reset
int SeasonPitcherConditionList_Append(void *);
void SeasonPitcherConditionList_InitEntry(void *);
int SeasonPitcherConditionList_AppendToStorage(void *, void *);
extern void Pane_SetRoot(void *, int);
struct Unk677 { s32 v[2]; };
#pragma cplusplus on
struct VObj67781C {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(int);
};
struct Obj67781C {
    char pad0[0x2BA8];
    VObj67781C *a2BA8;
    VObj67781C *a2BAC;
};
#pragma cplusplus reset
extern __declspec(section ".rodata") struct Unk677 lbl_1_rodata_40CA8;
extern void *FinanceReportTitle_New(void *, s32);
extern void *fn_1_699A2C(void *, s32);
s32 Contract_GetSalary(u32);
void *SeasonSetup_Get(void);
u8 *SeasonSetup_GetExpansionChoice(void *arg0);
s32 Season_GetPlaceRecord(s32);
extern void *Text_GetSeasonText(s32, s32);
s32 PageArrows_GetPreviousIndex(s32);
extern void* lbl_1_bss_22930[];
s32 Season_GetYearIndex(void);
void YearTitle_Show(s32, s32);
#pragma cplusplus on
struct VObj6778EC {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(int);
};
struct Obj6778EC {
    char pad0[0x2BA8];
    VObj6778EC *a2BA8;
    char pad2BAC[4];
    void *a2BB0[10];
};
#pragma cplusplus reset
#pragma cplusplus on
struct Obj659A94 { char pad0[0x2BE8]; void (Obj659A94::*m2BE8)(); };
struct VObj659BE4 { virtual void vf08(); virtual void vf0C(); virtual void vf10(int); };
struct Obj659BE4 {
    char pad0[0x2BA8];
    void *a2BA8[2];
    VObj659BE4 *a2BB0[2];
    char pad2BB8[0x2BE4 - 0x2BB8];
    s32 i2BE4;
};
#pragma cplusplus reset
void* fn_1_E4D1C();
extern int Season_IsAllStarDay(void);
extern void SeasonSceneAudio_FadeOutMusic(void);
extern void LineupBackup_Free(void);
extern void *Season_GetCalendar(void);
#pragma cplusplus on
class VObj65D {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int);
};
#pragma cplusplus reset

extern void SeasonScreen_UpdateSceneAudio(void *);
extern void *lbl_1_data_15C6A8[];
extern void PitcherRoleMap_InitTree(void *);
extern void PitcherRoleMap_ClearRecords(void *);
extern s32 PitcherRoleMap_DestroyTree(s32, int);
extern void PitcherRoleMenu_Release(void);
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
void fn_1_DA864(void *, void *);
extern void *lbl_1_data_15CEC4[];
extern MenuCallback lbl_1_data_15CDC0[];
void PitcherMenu_Create(void *);
void *SeasonPitcherConditionList_Init(void *);
void *SeasonPitcherConditionList_InitStorage(void *);
void *SeasonPitcherMenu_Create(void *);
void PitcherMenu_Destroy(void *, s32);
#pragma cplusplus on
struct V6813 { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
struct Obj6813 {
    char pad0[0xE0]; V6813 *m0E0; V6813 *m0E4; s32 m0E8; s32 m0EC; u8 m0F0;
    void fn681398();
};
typedef void (Obj6813::*Obj6813Fn)();
#pragma cplusplus reset
typedef struct Unk54CB10 { s32 v[3]; } Unk54CB10;

typedef struct N673 { s32 unk0[4]; s32 color; struct N673 *parent; struct N673 *left; struct N673 *right; } N673;
typedef struct T673 { N673 *root; s32 unk4; s32 cmp; } T673;
extern int NumberTree_IsLess(void *, void *, void *);
extern void LineupSnapshotMap_RebalanceAfterInsert(T673 *, N673 *);
extern void LineupSnapshotMap_MarkNewTreeEntry(T673 *, N673 *);
void *Memory_NewInHeap(s32, s32);
void *LineupSnapshotMap_InitTreeEntry(void *, void *, void *, s32, s32, s32, s32);
void *TalkLog_Get(void);
void *Season_GetUserTeam(void);
extern void *SeasonBattingOrderMenu_Create(void *);
s32 PageArrows_GetIndex(s32);
extern void TalkLog_SetEnabled(void *, s32);
extern void Screen_SetState(void *, int);
extern void Scene_AddFile(void *, s32);
extern void *PlayerTable_GetById(u32);
extern u8 PackedPlayer_GetMainPosition(void *);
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
extern s32 Roster_FindPlayer(void *, u32);
extern void OfficeMenu_ChangePanel(void *);
extern void OfficeMenu_SetStep(void *, s32);
typedef struct { u16 a; u8 b; u8 c; } S4;

extern void RosterList_GetPlayers(void *);
extern void RosterList_GetPlayerIds(void *);
extern void RosterList_GetCount(void *);
void* SeasonMessage_GetQueue(void);
void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);
void fn_1_230268(void *);
void SeasonScreen_Refresh(void *);
void fn_1_14348(void *);
extern void *memset(void *, int, unsigned long);
void fn_1_17308(void *);

typedef struct D8008_Node {
    u8 pad0[0x8];
    struct D8008_Node *unk8;
    struct D8008_Node *unkC;
    struct D8008_Node *unk10;
    struct D8008_Node *unk14;
} D8008_Node;
typedef struct {
    D8008_Node *root;
    s32 unk4;
    s32 cmp;
} D8008_Tree;
#define N_COLOR(n) (*(s32 *)((n) + 0x148))
#define N_PAR(n) (*(u8 **)((n) + 0x14C))
#define N_L(n) (*(u8 **)((n) + 0x150))
#define N_R(n) (*(u8 **)((n) + 0x154))

typedef struct Unk85028Node {
    u8 pad0[4];
    s32 unk4;
    struct Unk85028Node *unk8;
    struct Unk85028Node *unkC;
    struct Unk85028Node *unk10;
} Unk85028Node;
typedef struct {
    Unk85028Node *root;
    s32 unk4;
    s32 cmp;
} Unk85028Tree;

extern MenuCallback lbl_1_data_15C6B8[];
extern s32 StrategyMenu_Create(s32);
extern void *Season_GetCalendar(void);
extern void MatchOptionsMenu_Create(void*);
extern MenuCallback lbl_1_data_15C880[];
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
void LineupSnapshotMap_CopyKeyedValue(void *, void *, void *);
void *SeasonPitcherRoleMenu_Create(void *);
extern void *Memory_New(u32);
extern Unk8003E330 *SeasonFormationMenu_Create(Unk8003E330 *, s32);

int SeasonScreen_AreFilesReady(void);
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
void Pane_SetRoot(void *, int);

#pragma pop

extern u32 SeasonOptions_GetControlPreset(void);

#pragma push
#pragma ppc_unroll_instructions_limit 128

#pragma pop

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

extern void BackupMatchRoster_Create(void *);
extern void BackupMatchRoster_Destroy(void *, int);

#pragma cplusplus reset

extern s32 Screen_IsLeaveOver(void *);

#pragma cplusplus reset

extern void *SeasonGrowthMenu_Destroy(void *, int);

void SeasonScreen_Refresh(void *);

#pragma cplusplus on
struct V653128 { f32 a, b, c, d; } __attribute__((aligned(16)));
extern "C" void *Memory_New(u32);
extern "C" void *Screen_GetLayer(void *, int);
extern "C" void Pane_SetRoot(void *, int);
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

void *Screen_GetLayer(void *, int);

#pragma dont_inline on

#pragma dont_inline reset

void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);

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

extern s32 Roster_CountPlayers(void *);
extern s32 Season_GetToday(void);

extern void *Screen_GetLayer(void *, int);

#pragma cplusplus reset
#pragma cplusplus on
struct V657890 { f32 a, b, c, d; } __attribute__((aligned(16)));
extern "C" void *Screen_GetLayer(void *, int);
extern "C" void *Season_GetCalendar(void);
extern "C" void Math_ClearVec4(void *);
extern "C" void Layout_LoadPoint(void *, int, int);
extern "C" void Pane_SetRoot(void *, int);

#pragma cplusplus reset

#pragma cplusplus on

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

extern void MenuScreen_Init(void *);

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

extern void *TeamWordmark_GetSeasonFile(void *, int);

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
extern "C" void *fn_1_E4E08(void *);
#pragma dont_inline on

#pragma dont_inline reset
#undef p
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

extern void Roster_RefreshCurrentTeam(s32);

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
extern "C" s32 Contract_GetYearsWithTeam(u32);
extern "C" u8 Roster_GetSlotLevel(void *);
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

#pragma cplusplus on
extern "C" void AnnualResultsMenu_Build(struct Obj67781C *arg0);
extern "C" void AnnualResultsMenu_ChangePage(struct Obj659BE4 *self);
extern "C" void AnnualResultsMenu_Fill(struct Obj6778EC *self);
#pragma cplusplus reset
extern void BattingOrderMenu_Build(void);
extern void BattingOrderMenu_BuildOptions(void);
extern void BattingOrderMenu_CopyOrder(void);
extern void BattingOrderMenu_DrawAll(void);
extern void BattingOrderMenu_DrawCards(void);
extern void BattingOrderMenu_EndSwap(void);
extern void BattingOrderMenu_Exchange(void);
extern void BattingOrderMenu_FindBestBenchBat(void);
extern void BattingOrderMenu_GetTeamId(void);
extern void BattingOrderMenu_IsNewVisit(void);
extern void BattingOrderMenu_LoadOrder(void);
extern void BattingOrderMenu_PasteOrder(void);
extern void BattingOrderMenu_PlaceTeamName(void);
extern void BattingOrderMenu_ReadTeam(void);
extern void BattingOrderMenu_Refresh(void);
extern void BattingOrderMenu_Undo(void);
extern void BattingOrderMenu_Update(void);
extern void FielderMenu_ApplySwap(void);
extern void FielderMenu_Build(void);
extern void FielderMenu_BuildParts(void);
extern void FielderMenu_BuildTopButtons(void);
extern void FielderMenu_CanScrollDown(void);
extern void FielderMenu_CanScrollUp(void);
extern void FielderMenu_CanSwapPlayers(void);
extern void FielderMenu_CanSwapPositions(void);
extern void FielderMenu_ClampBenchRow(void);
extern void FielderMenu_DrawCursor(void);
extern void FielderMenu_EndScroll(void);
extern void FielderMenu_FillLists(void);
extern void FielderMenu_GetFocusedPlayer(void);
extern void FielderMenu_GetPickedPlayer(void);
extern void FielderMenu_LoadFiles(void);
extern void FielderMenu_MoveDown(void);
extern void FielderMenu_MoveLeft(void);
extern void FielderMenu_MoveRight(void);
extern void FielderMenu_MoveUp(void);
extern void FielderMenu_PressAccept(void);
extern void FielderMenu_PressCancel(void);
extern void FielderMenu_Refresh(void);
extern void FielderMenu_SetupMarks(void);
extern void FielderMenu_Update(void);
extern void FielderMenu_UpdateList(void);
extern void FielderMenu_UpdateTopButtons(void);
extern void FielderRoleMenu_Build(void);
extern void FielderRoleMenu_BuildParts(void);
extern void FielderRoleMenu_DrawCursor(void);
extern void FielderRoleMenu_DrawHelp(void);
extern void FielderRoleMenu_DrawMarks(void);
extern void FielderRoleMenu_IsPlayerListed(void);
extern void FielderRoleMenu_LoadFiles(void);
extern void FielderRoleMenu_LoadRoles(void);
extern void FielderRoleMenu_Refresh(void);
extern void FielderRoleMenu_StartScroll(void);
extern void FielderRoleMenu_Update(void);
extern void FormationMenu_Build(void);
extern void FormationMenu_HideCursor(void);
extern void FormationMenu_ShowCursor(void);
extern void FormationMenu_Update(void);
extern void LineupMenu_BuildParts(void);
extern void LineupMenu_GetSide(void);
extern void LineupMenu_GetTeam(void);
extern void LineupMenu_UpdateSheet(void);
extern void *LineupSnapshotMap_Destroy(void *, int);
extern void MatchOptionsMenu_Build(void);
extern void MatchOptionsMenu_BuildParts(void);
extern void MatchOptionsMenu_ChooseLayoutMode(void);
extern void MatchOptionsMenu_CommitAndLeave(void);
extern void MatchOptionsMenu_IsExtraStepDone(void);
extern void MatchOptionsMenu_LoadSettings(void);
extern void MatchOptionsMenu_Refresh(void);
extern void MatchOptionsMenu_RefreshSide(void);
extern void MatchOptionsMenu_SelectOption(void);
extern void MatchOptionsMenu_StartBuild(void);
extern void MatchOptionsMenu_StartLeave(void);
extern void MatchOptionsMenu_Update(void);
extern void MatchOptionsMenu_UpdateInput(void);
extern void MatchOptionsMenu_UpdateRowLocks(void);
extern void MatchResult_Accept(void);
extern void MatchResult_Build(void);
extern void MatchResult_BuildCursor(void);
extern void MatchResult_BuildParts(void);
extern void MatchResult_BuildTeams(void);
extern void MatchResult_Cancel(void);
extern void MatchResult_HideCursor(void);
extern void MatchResult_PlaceCursor(void);
extern void MatchResult_Refresh(void);
extern void MatchResult_Update(void);
extern void MenuScreen_BuildBackground(void);
extern void MenuScreen_BuildParts(void);
extern void MenuScreen_CompilePictures(void);
extern void MenuScreen_HideSheet(void);
extern void MenuScreen_OpenSheet(void);
extern void MenuScreen_Refresh(void);
extern void MenuScreen_ShowSheet(void);
extern void OrderMenu_Build(void);
extern void OrderMenu_BuildHelp(void);
extern void OrderMenu_BuildParts(void);
extern void OrderMenu_DrawCursor(void);
extern void OrderMenu_FillLists(void);
extern void OrderMenu_IsCpuSide(void);
extern void OrderMenu_LoadFiles(void);
extern void OrderMenu_Refresh(void);
extern void OrderMenu_Update(void);
extern void OriginalTeamMenu_AreFilesReady(void);
extern void OriginalTeamMenu_Build(void);
extern void OriginalTeamMenu_HideFigures(void);
extern void OriginalTeamMenu_LoadCursor(void);
extern void OriginalTeamMenu_Refresh(void);
extern void OriginalTeamMenu_Release(void);
extern void OriginalTeamMenu_ResetToBase(void);
extern void OriginalTeamMenu_SlideBackgroundIn(void);
extern void OriginalTeamMenu_SlideBackgroundOut(void);
extern void OriginalTeamMenu_Update(void);
extern void OriginalTeamMenu_WaitFigures(void);
extern void PitcherMenu_Build(void);
extern void PitcherMenu_BuildParts(void);
extern void PitcherMenu_BuildTopButtons(void);
extern void PitcherMenu_DrawCursor(void);
extern void PitcherMenu_FillList(void);
extern void PitcherMenu_LoadFiles(void);
extern void PitcherMenu_Refresh(void);
extern void PitcherMenu_Update(void);
extern void PitcherMenu_UpdateList(void);
extern void PitcherMenu_UpdateTopButtons(void);
extern void PitcherRoleMenu_Build(void);
extern void PitcherRoleMenu_BuildParts(void);
extern void PitcherRoleMenu_CalcGroupPlaces(void);
extern void PitcherRoleMenu_DrawCard(void);
extern void PitcherRoleMenu_DrawCursor(void);
extern void PitcherRoleMenu_DrawGroups(void);
extern void PitcherRoleMenu_DrawHelp(void);
extern void PitcherRoleMenu_FindPlayer(void);
extern void PitcherRoleMenu_FindRow(void);
extern void PitcherRoleMenu_IsPitcher(void);
extern void PitcherRoleMenu_IsPlayerListed(void);
extern void PitcherRoleMenu_LoadFiles(void);
extern void PitcherRoleMenu_LoadRoles(void);
extern void PitcherRoleMenu_MoveDown(void);
extern void PitcherRoleMenu_MoveDropDown(void);
extern void PitcherRoleMenu_MoveDropUp(void);
extern void PitcherRoleMenu_MoveUp(void);
extern void PitcherRoleMenu_Refresh(void);
extern void PitcherRoleMenu_ResetRoles(void);
extern void PitcherRoleMenu_SetHelp(void);
extern void PitcherRoleMenu_SortNodes(void);
extern void PitcherRoleMenu_StartScroll(void);
extern void PitcherRoleMenu_Update(void);
extern void PreMatchMenu_Build(void);
extern void PreMatchMenu_BuildButtons(void);
extern void PreMatchMenu_BuildParts(void);
extern void PreMatchMenu_FillLineups(void);
extern void PreMatchMenu_LoadFiles(void);
extern void PreMatchMenu_PlayCancelSound(void);
extern void PreMatchMenu_Update(void);
extern void RoleMenu_Build(void);
extern void RoleMenu_GoBack(void);
extern void RoleMenu_Init(void);
extern void RoleMenu_LoadFiles(void);
extern void RoleMenu_Refresh(void);
extern void RoleMenu_Update(void);
extern void Screen_AreFilesReady(void);
extern void Screen_Build(void);
extern void Screen_EndLeave(void);
extern void Screen_EndSheet(void);
extern void Screen_ForgetChild(void);
extern void Screen_GoBack(void);
extern void Screen_HideSheetLayer(void);
extern void Screen_IsEnterOver(void);
extern void Screen_OpenSheet(void);
extern void Screen_Resume(void);
extern void Screen_RunState(void);
extern void Screen_SetNextScene(void);
extern void Screen_ShowMainLayers(void);
extern void Screen_ShowSheetLayer(void);
extern void Screen_StartBuild(void);
extern void Screen_StartLeave(void);
extern void Screen_StartSlideIn(void);
extern void Screen_StartSlideOut(void);
extern void Screen_Suspend(void);
extern void Screen_UpdateEnter(void);
extern void Screen_UpdateHide(void);
extern void Screen_UpdateLeave(void);
extern void Screen_UpdateReturn(void);
extern void Screen_UpdateSheet(void);
extern void* SeasonBattingOrderMenu_Destroy(void* arg0, int arg1);
#pragma cplusplus on
extern "C" u32 SeasonBattingOrderMenu_GetHighlightedInjury(struct VObj672 *arg0);
#pragma cplusplus reset
extern u32 SeasonBattingOrderMenu_GetRowPlayerId(u8 *arg0, s32 arg1);
extern int SeasonBattingOrderMenu_GoBack(void *arg0);
extern void SeasonBattingOrderMenu_Init(u8 *arg0);
extern s32 SeasonBattingOrderMenu_IsReturningFromPrimaryFlow(void);
extern int SeasonBattingOrderMenu_IsUserInAmericanLeague(void);
extern void SeasonBattingOrderMenu_Release(void *arg0);
extern void SeasonBattingOrderMenu_RequestFiles(void *arg0);
extern void SeasonBattingOrderMenu_SaveOrder(u8 *arg0);
#pragma cplusplus on
extern "C" u32 SeasonBattingOrderMenu_SelectOption(struct VObj672 *arg0);
#pragma cplusplus reset
extern void SeasonBattingOrderMenu_ShowRowPlayerCard(u8 *arg0, s32 arg1, u8 arg2);
extern void* SeasonFielderMenu_Destroy(void* arg0, int arg1);
extern int SeasonFielderMenu_GoBack(void *arg0);
extern void SeasonFielderMenu_Init(void *arg0);
extern void SeasonFielderMenu_Release(void *arg0);
extern int SeasonFielderMenu_SelectOption(void *arg0, int arg1);
extern void *SeasonFielderRoleMenu_Destroy(void *arg0, s32 arg1);
extern void SeasonFielderRoleMenu_GetRosterCount(u8 *arg0);
extern void SeasonFielderRoleMenu_GetRosterPlayers(u8 *arg0);
extern int SeasonFielderRoleMenu_GoBack(void *arg0);
extern void SeasonFielderRoleMenu_Init(u8 *arg0);
extern void SeasonFielderRoleMenu_Release(void *arg0);
#pragma cplusplus on
extern "C" void SeasonFielderRoleMenu_SaveFielderRoles(struct VObj67233C *arg0);
extern "C" int SeasonFielderRoleMenu_SelectOption(struct VObj6722A8 *arg0);
#pragma cplusplus reset
extern void* SeasonFormationMenu_Destroy(void* arg0, int arg1);
extern void SeasonFormationMenu_RequestFiles(void);
extern void SeasonGameSummaryMenu_InitGameSummary(void *arg0);
extern int SeasonGameSummaryMenu_OpenMatchResult(void *arg0);
extern void SeasonMatchOptionsMenu_ApplyMatchControls(void *arg0);
extern void* SeasonMatchOptionsMenu_Destroy(void* arg0, int arg1);
extern void SeasonMatchOptionsMenu_Init(void);
extern void SeasonMatchOptionsMenu_Release(void);
extern void SeasonMatchOptionsMenu_RequestFiles(void *arg0);
extern void* SeasonMatchResultMenu_Destroy(void* arg0, int arg1);
extern int SeasonMatchResultMenu_GoBack(void *arg0);
extern void SeasonMatchResultMenu_Init(void *arg0);
extern void SeasonMatchResultMenu_Release(void *arg0);
extern void SeasonMatchResultMenu_RequestFiles(void *arg0);
extern int SeasonMatchResultMenu_SelectOption(void *arg0);
extern void* SeasonOrderMenu_Destroy(void* arg0, int arg1);
extern s32 SeasonOrderMenu_GoBack(void *arg0);
extern void SeasonOrderMenu_Init(void *arg0);
extern void SeasonOrderMenu_Release(void *arg0);
extern s32 SeasonOrderMenu_SelectOption(void *arg0, s32 arg1);
extern void *SeasonOriginalTeamMenu_Destroy(void *arg0, int arg1);
extern void SeasonOriginalTeamMenu_Init(void *arg0);
extern void SeasonOriginalTeamMenu_RequestFiles(void *arg0);
#pragma cplusplus on
extern "C" int SeasonOriginalTeamMenu_SelectOption(struct VObj6722A8 *arg0, s32 arg1);
#pragma cplusplus reset
extern void *SeasonPitcherConditionList_Destroy(void *, int);
extern void *SeasonPitcherConditionList_DestroyBlockChain(void *, s32);
extern void *SeasonPitcherConditionList_DestroyStorage(register void *arg0, register int arg1);
extern void SeasonPitcherMenu_BuildRotationRows(void *arg0);
extern void *SeasonPitcherMenu_Destroy(void *arg0, s32 arg1);
extern int SeasonPitcherMenu_GoBack(void *arg0);
extern void SeasonPitcherMenu_Init(void *arg0);
extern void SeasonPitcherMenu_RefreshPitcherRow(void *arg0, void *arg1, u16 arg2);
extern void SeasonPitcherMenu_Release(void);
extern int SeasonPitcherMenu_SelectOption(void *arg0, int arg1);
extern void *SeasonPitcherRoleMenu_Destroy(u8 *arg0, int arg1);
extern int SeasonPitcherRoleMenu_GoBack(void *arg0);
extern void SeasonPitcherRoleMenu_Init(u8 *p);
extern void SeasonPitcherRoleMenu_Release(void);
extern void SeasonPitcherRoleMenu_SavePitcherRoles(u8 *arg0);
extern int SeasonPitcherRoleMenu_SelectOption(void *arg0);
extern void* SeasonPostGameMenu_Destroy(void* arg0, int arg1);
extern void SeasonPostGameMenu_RequestFiles(void *arg0);
extern int SeasonPostGameMenu_SelectOption(void *arg0);
extern void SeasonPreMatchMenu_BuildHelpBar(void *arg0);
extern void* SeasonPreMatchMenu_Destroy(void* arg0, int arg1);
extern s32 SeasonPreMatchMenu_GoBack(void *arg0);
extern void SeasonPreMatchMenu_Init(void *arg0);
extern void SeasonPreMatchMenu_Release(void);
extern int SeasonPreMatchMenu_SelectOption(void *arg0, int arg1);
extern void* SeasonPreMatchOrderMenu_Destroy(void* arg0, int arg1);
#pragma cplusplus on
extern "C" s32 SeasonPreMatchOrderMenu_GoBack(struct Obj675974 *arg0);
#pragma cplusplus reset
extern void SeasonPreMatchOrderMenu_Init(void *arg0);
extern void SeasonPreMatchOrderMenu_Release(void *arg0);
#pragma cplusplus on
extern "C" int SeasonPreMatchOrderMenu_SelectOption(struct Obj675904 *arg0, int arg1);
#pragma cplusplus reset
extern void* SeasonRolesMenu_Destroy(void* arg0, int arg1);
#pragma cplusplus on
extern "C" int SeasonRolesMenu_OpenRoleSettings(struct VObj6722A8 *arg0, s32 arg1);
#pragma cplusplus reset
extern void SeasonRolesMenu_Release(void *arg0);
extern void SeasonRoster_CountPlayers(void);
extern void SeasonRoster_FindRotation(void);
extern void SeasonRoster_GetPlayerId(void);
extern void SeasonRoster_GetSlot(void);
extern void SeasonScreen_FinishPictureBuild(void);
extern void SeasonScreen_HasSceneHelpMode(void);
extern void SeasonScreen_UpdateHelpOverlay(void);
extern void SeasonScreen_UpdateLeave(void);
extern void* SeasonSecondOrderMenu_Destroy(void* arg0, int arg1);
#pragma cplusplus on
extern "C" u32 SeasonSecondOrderMenu_GetHighlightedInjury(struct VObj672 *arg0);
#pragma cplusplus reset
extern u32 SeasonSecondOrderMenu_GetRowPlayerId(u8 *arg0, s32 arg1);
extern int SeasonSecondOrderMenu_GoBack(void *arg0);
extern void SeasonSecondOrderMenu_Init(u8 *arg0);
extern void SeasonSecondOrderMenu_Release(void *arg0);
extern void SeasonSecondOrderMenu_RequestFiles(void *arg0);
extern void SeasonSecondOrderMenu_SaveAlternateOrder(u8 *arg0);
#pragma cplusplus on
extern "C" s32 SeasonSecondOrderMenu_SelectOption(struct VObj672 *arg0, s32 arg1);
#pragma cplusplus reset
extern void SeasonSecondOrderMenu_ShowRowPlayerCard(u8 *arg0, s32 arg1, u8 arg2);
extern void* SeasonStrategyMenu_Destroy(void* arg0, int arg1);
extern int SeasonStrategyMenu_GoBack(void *arg0);
extern void SeasonStrategyMenu_Init(void);
extern void SeasonStrategyMenu_Release(void);
extern int SeasonStrategyMenu_SelectOption(void *arg0);
extern void SecondOrderMenu_BuildOptions(void);
extern void SecondOrderMenu_CopyOrder(void);
extern void SecondOrderMenu_DrawAll(void);
extern void SecondOrderMenu_LoadOrder(void);
extern void StrategyMenu_Build(void);
extern void StrategyMenu_LoadFiles(void);
extern void StrategyMenu_Refresh(void);
extern void StrategyMenu_Update(void);
extern void fn_1_107A1C(void);
extern void fn_1_10CA0(void);
extern void fn_1_1431C(void);
extern void fn_1_14320(void);
extern void fn_1_14328(void);
extern void fn_1_14334(void);
extern void fn_1_14338(void);
extern void fn_1_1433C(void);
extern void fn_1_14344(void);
extern void ResultScreen_BuildParts(void);
extern void GameSummary_StartBuild(void);
extern void GameSummary_Build(void);
extern void GameSummary_Update(void);
extern void GameSummary_StartLeave(void);
extern void GameSummary_OnEntered(void);
extern void GameSummary_Accept(void);
extern void GameSummary_Cancel(void);
extern void GameSummary_BuildParts(void);
extern void GameSummary_BuildTeamLogos(void);
extern void fn_1_1F650(void);
extern void fn_1_2304A0(void);
extern void fn_1_230DD0(void);
extern void fn_1_34748(void);
extern void PostGameMenu_Update(void);
extern void SeasonScreen_GetSceneHelpMode(void);
extern void MonthlyResultsMenu_Init(void);
extern void MonthlyResultsMenu_AddEntranceSlide(void);
extern void MonthlyResultsMenu_AddExitSlide(void);
extern void SeasonFielderRoleMenu_GetPlayerIds(u8 *arg0);
extern void *SeasonFielderRoleMenu_DestroyThunk(u8 *arg0, s32 arg1);
extern void SeasonBattingOrderMenu_ShowSheetPlayer(u8 *arg0, u8 arg1);
extern int SeasonSecondOrderMenu_IsUserInAmericanLeague(void);
extern void SeasonSecondOrderMenu_ShowSheetPlayer(u8 *arg0, u8 arg1);
extern void SeasonPitcherRoleMenu_GetPlayers(s32 arg0);
extern void SeasonPitcherRoleMenu_GetPlayerIds(s32 arg0);
extern void SeasonPitcherRoleMenu_GetPlayerCount(s32 arg0);
extern void SeasonPitcherRoleMenu_GetRotation(s32 arg0);
extern void SeasonPitcherRoleMenu_GetRotationCount(s32 arg0);
extern s32 SeasonPitcherRoleMenu_DestroyThunk(s32 arg0, int arg1);
extern void SeasonStrategyMenu_GetSettings(void);
extern void SeasonOriginalTeamMenu_RestoreTeam(void);
extern s32 fn_1_6759AC(void);
extern int SeasonPreMatchOrderMenu_GetSide(void);
extern int SeasonOrderMenu_IsPreviousSceneBeforeLineup(void);
extern void SeasonFormationMenu_UpdateSaving(u8 *arg0);
extern void SeasonFormationMenu_GetFirstFormation(void);
extern void SeasonFormationMenu_GetSecondFormation(void);
extern void* SeasonGameSummaryMenu_Destroy(void* arg0, int arg1);
extern void SeasonGameSummaryMenu_LoadFiles(void *arg0);
extern void SeasonGameSummaryMenu_Refresh(void);
extern void SeasonGameSummaryMenu_Release(void);
extern s32 SeasonGameSummaryMenu_GoBack(void);
extern void* AnnualResultsMenu_Destroy(void* arg0, int arg1);
extern void AnnualResultsMenu_Release(void);
extern void AnnualResultsMenu_RequestFiles(void *arg0);
extern void AnnualResultsMenu_BuildScreen(void);
#pragma cplusplus on
extern "C" void AnnualResultsMenu_Update(struct Obj659A94 *self);
#pragma cplusplus reset
extern void fn_1_7877C(void);
extern void fn_1_78780(void);
extern void fn_1_78784(void);
extern void fn_1_981D4(void);
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateHelpOverlay(void);
extern void ScreenBase_UpdateExtraState(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void fn_1_E7F68(void);
extern void fn_1_ED098(void);
extern void fn_1_F68F0(void);
extern void UpdateTask_TryCast(void);
__declspec(section ".rodata") struct Rod28_6752 lbl_1_rodata_40C48 = { 31, 51, 169, 1671, 3037, 537 };
static const s32 sceneList_6638B4[1] = { 0 };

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
u8 Roster_GetSlotLevel(void *);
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
extern "C" L672E_Dst *Lineup_GetSavedWithoutDh(void *);
extern "C" L672E_Dst *Lineup_GetSavedWithDh(void *);

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on
#pragma cplusplus on
extern "C" void *Screen_GetLayer(void *, int);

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

extern void *SeasonFielderRoleMenu_Create(char *);
extern void PitcherRoleMenu_Create(void *);
extern void *PitcherRoleMap_Create(void *);

extern void *FielderRoleMenu_Destroy(void *, s32);
extern void *FielderRoleMenu_Create(void *);
extern void SeasonRoster_Create(void *);
extern void *Season_GetUserTeam(void);
extern void FielderRoleMenu_Init(void *);
extern void RosterList_Fill(void *, s32);
extern void FielderRoleMenu_Release(void *);
extern MenuCallback lbl_1_data_15C0D8[];

/* Prepares the Season fielder roles. */
void *SeasonFielderRoleMenu_Create(char *arg0) {
    void *p;
    FielderRoleMenu_Create(arg0);
    SeasonRoster_Create(arg0 + 0xFF34);
    *(void **)arg0 = ((u8 *)lbl_1_data_15C0D8);
    *(void **)(arg0 + 0xFF34) = ((u8 *)lbl_1_data_15C0D8) + 0x108;
    p = Season_GetUserTeam();
    *(void **)(arg0 + 0x126F4) = p;
    return arg0;
}

#pragma dont_inline on
/* Cleans up the fielder roles screen and its roster copy. */
void *SeasonFielderRoleMenu_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        SeasonRoster_Destroy((char *)arg0 + 0xFF34, 0);
        FielderRoleMenu_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma dont_inline reset

/* Initializes the Season fielder roles. */
void SeasonFielderRoleMenu_Init(u8 *arg0) {
    FielderRoleMenu_Init(arg0);
    RosterList_Fill(arg0 + 0xFF34, *(s32 *)(arg0 + 0x126F4));
}

/* Clears the controls from the Season fielder roles. */
void SeasonFielderRoleMenu_Release(void *arg0) {
    FielderRoleMenu_Release(arg0);
}

#pragma cplusplus on
struct VObj6722A8 {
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
/* Runs the chosen option in the Season fielder roles. */
extern "C" int SeasonFielderRoleMenu_SelectOption(VObj6722A8 *arg0) {
    arg0->vfC0(0xD4, 0);
    return 1;
}

/* Returns from the Season fielder roles screen to the previous screen. */
extern "C" int SeasonFielderRoleMenu_GoBack(void *arg0) {
    ((struct VObjC0 *)arg0)->vfC0((void *)0x1A1, 0);
    return 1;
}

#pragma cplusplus reset

/* Retrieves the players used by the fielder roles screen. */
void SeasonFielderRoleMenu_GetRosterPlayers(u8 *arg0) {
    RosterList_GetPlayers(arg0 + 0xFF34);
}

void SeasonFielderRoleMenu_GetPlayerIds(u8 *arg0) {
    RosterList_GetPlayerIds(arg0 + 0xFF34);
}

/* Counts the players on the Season fielder roles list. */
void SeasonFielderRoleMenu_GetRosterCount(u8 *arg0) {
    RosterList_GetCount(arg0 + 0xFF34);
}

extern void FielderRoleMenu_KeepRoles(void *);
extern void *Roster_GetSlot(void *, s32);
extern void Player_GetRoleSettings(void *, s32);
#pragma cplusplus on
struct VObj67233C {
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
    virtual void vfE8();
    virtual s32 vfEC(); virtual s32 vfF0(); virtual s32 vfF4(s32);
};
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
/* Saves fielder role choices to the Season roster. */
extern "C" void SeasonFielderRoleMenu_SaveFielderRoles(VObj67233C *arg0) {
    s32 p;
    s32 i;
    s32 n;
    FielderRoleMenu_KeepRoles(arg0);
    p = arg0->vfEC();
    n = arg0->vfF0();
    for (i = 0; i < n; i++) {
        if (arg0->vfF4(p)) {
            Player_GetRoleSettings(Roster_GetSlot(*(void **)((u8 *)arg0 + 0x126F4), i), p);
        }
        p += 0xE4;
    }
}
#pragma opt_strength_reduction reset
#pragma cplusplus reset

Unk8003E330 *SeasonRolesMenu_Create(Unk8003E330 *arg0);
extern void *SeasonFielderRoleMenu_Destroy(void *, s32);
void *SeasonFielderRoleMenu_DestroyThunk(u8 *arg0, s32 arg1) {
    return SeasonFielderRoleMenu_Destroy(arg0 - 0xFF34, arg1);
}

/* Opens the Season team roles screen. */
void SeasonRolesMenu_New(void *arg0) {
    void *p = Memory_New(0x29E0);
    Unk8003E330 *q = p ? SeasonRolesMenu_Create(p) : p;
    if (q != 0) {
        Task_Start(q, arg0, -1);
    }
}

extern MenuCallback lbl_1_data_15C200[];
extern void RoleMenu_Create(void*);
/* Prepares the Season roles menu. */
Unk8003E330* SeasonRolesMenu_Create(Unk8003E330* arg0) { RoleMenu_Create(arg0); arg0->unk0 = ((u8 *)lbl_1_data_15C200); return arg0; }

extern void RoleMenu_Destroy(void*, int);
/* Cleans up the Season team roles screen when it closes. */
void* SeasonRolesMenu_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { RoleMenu_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

extern void RoleMenu_Release(void *);
extern s32 Scene_GetCurrent(void *);
extern void Scene_SaveCursor(void *, s32, s32);
Unk8003E330 *SeasonRolesMenu_Create(Unk8003E330 *arg0);
/* Clears the controls from the Season roles menu. */
void SeasonRolesMenu_Release(void *arg0) {
    RoleMenu_Release(arg0);
}

#pragma cplusplus on
/* Opens the selected strategy, pitcher role or batting order screen. */
extern "C" int SeasonRolesMenu_OpenRoleSettings(VObj6722A8 *arg0, s32 arg1) {
    switch (arg1) {
    case 0:
        arg0->vfC0(0x112, 0);
        break;
    case 1:
        arg0->vfC0(0x110, 0);
        break;
    case 2:
        arg0->vfC0(0x113, 0);
        break;
    }
    Scene_SaveCursor(Scene_GetManager(), Scene_GetCurrent(Scene_GetManager()), arg1);
    return 1;
}
#pragma cplusplus reset

/* Opens the Season batting order screen. */
void *SeasonBattingOrderMenu_New(void *arg0) {
    void *p = Memory_New(0x4990);
    if (p != 0) {
        p = SeasonBattingOrderMenu_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    return p;
}

extern void *BattingOrderMenu_Create(void *);
extern MenuCallback lbl_1_data_15C2E0[];
/* Prepares the Season batting order. */
void *SeasonBattingOrderMenu_Create(void *arg0) {
    BattingOrderMenu_Create(arg0);
    M2C_FIELD(arg0, void **, 0) = ((char *)lbl_1_data_15C2E0);
    M2C_FIELD(arg0, s32 *, 0x48E8) = 0;
    M2C_FIELD(arg0, s32 *, 0x48EC) = 0;
    M2C_FIELD(arg0, s32 *, 0x48F0) = 0;
    M2C_FIELD(arg0, s32 *, 0x48F4) = 0;
    M2C_FIELD(arg0, s32 *, 0x48F8) = 0;
    M2C_FIELD(arg0, s32 *, 0x48FC) = 0;
    M2C_FIELD(arg0, s32 *, 0x4900) = 0;
    M2C_FIELD(arg0, s32 *, 0x4904) = 0;
    M2C_FIELD(arg0, s32 *, 0x4908) = 0;
    M2C_FIELD(arg0, s32 *, 0x490C) = 0;
    M2C_FIELD(arg0, s32 *, 0x4910) = 0;
    M2C_FIELD(arg0, s32 *, 0x4914) = 0;
    M2C_FIELD(arg0, s32 *, 0x4918) = 0;
    M2C_FIELD(arg0, s32 *, 0x491C) = 0;
    M2C_FIELD(arg0, s32 *, 0x4920) = 0;
    M2C_FIELD(arg0, s32 *, 0x4924) = 0;
    M2C_FIELD(arg0, s32 *, 0x4928) = 0;
    M2C_FIELD(arg0, s32 *, 0x492C) = 0;
    M2C_FIELD(arg0, s32 *, 0x4930) = 0;
    M2C_FIELD(arg0, s32 *, 0x4934) = 0;
    M2C_FIELD(arg0, s32 *, 0x4938) = 0;
    M2C_FIELD(arg0, s32 *, 0x493C) = 0;
    M2C_FIELD(arg0, s32 *, 0x4940) = 0;
    M2C_FIELD(arg0, s32 *, 0x4944) = 0;
    M2C_FIELD(arg0, s32 *, 0x4948) = 0;
    M2C_FIELD(arg0, s32 *, 0x494C) = 0;
    M2C_FIELD(arg0, s32 *, 0x4950) = 0;
    M2C_FIELD(arg0, s32 *, 0x4954) = 0;
    M2C_FIELD(arg0, s32 *, 0x4958) = 0;
    M2C_FIELD(arg0, s32 *, 0x495C) = 0;
    M2C_FIELD(arg0, s32 *, 0x4960) = 0;
    M2C_FIELD(arg0, s32 *, 0x4964) = 0;
    M2C_FIELD(arg0, s32 *, 0x4968) = 0;
    M2C_FIELD(arg0, s32 *, 0x496C) = 0;
    M2C_FIELD(arg0, s32 *, 0x4970) = 0;
    M2C_FIELD(arg0, s32 *, 0x4974) = 0;
    M2C_FIELD(arg0, s32 *, 0x4978) = 0;
    M2C_FIELD(arg0, s32 *, 0x497C) = 0;
    M2C_FIELD(arg0, s32 *, 0x4980) = 0;
    M2C_FIELD(arg0, s32 *, 0x4984) = 0;
    return arg0;
}

extern void BattingOrderMenu_Destroy(void*, int);
/* Cleans up the Season batting order screen when it closes. */
void* SeasonBattingOrderMenu_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { BattingOrderMenu_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

extern void BattingOrderMenu_LoadFiles(void);
extern void LineupMenu_LoadSeasonTeam(u32 *);
extern void BattingOrderMenu_Init(void *);
extern void BattingOrderMenu_Release(void *);
extern void *SeasonBattingOrderMenu_Create(void *);
/* Loads the resources for the Season batting order. */
void SeasonBattingOrderMenu_RequestFiles(void *arg0) {
    void *p;
    BattingOrderMenu_LoadFiles();
    p = TeamWordmark_GetSeasonFile(Season_GetUserTeam(), 0);
    Scene_AddFile(Scene_GetManager(), (s32)p);
    Screen_SetState(arg0, 2);
}

/* Initializes the Season batting order. */
void SeasonBattingOrderMenu_Init(u8 *arg0) {
    Roster_RefreshCurrentTeam(2);
    LineupMenu_LoadSeasonTeam((u32 *)(arg0 + 0x48E8));
    BattingOrderMenu_Init(arg0);
}

/* Checks if the user’s club belongs to the American League. */
int SeasonBattingOrderMenu_IsUserInAmericanLeague(void) {
    return !Season_GetUserLeague();
}

/* Clears the controls from the Season batting order. */
void SeasonBattingOrderMenu_Release(void *arg0) {
    BattingOrderMenu_Release(arg0);
}

void BattingOrderMenu_KeepOrder();
void SeasonBattingOrderMenu_CopyOrderToRoster(u8 *);
extern u8 *Arrange_GetEditedSlot(void);
extern void Lineup_SetSavedRowWithoutDh(void *, int, void *);
extern void Lineup_SetSavedRowWithDh(void *, int, void *);
u32 Condition_GetInjury(u32 *);
u8 SecondOrderMenu_HasKeptOrder(void);
void TeamRoles_FixLineups();
#pragma cplusplus on
struct VObj672 {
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
    virtual void vf104(); virtual void vf108(); virtual void vf10C(); virtual void vf110();
    virtual void vf114(); virtual void vf118(); virtual void vf11C(); virtual void vf120();
    virtual void vf124(); virtual u32 vf128();
};
/* Runs the chosen option in the Season batting order. */
extern "C" u32 SeasonBattingOrderMenu_SelectOption(VObj672 *arg0) {
    SeasonBattingOrderMenu_CopyOrderToRoster((u8 *)arg0 + 0x48E8);
    arg0->vfC0(0x114, 0);
    return 1;
}

/* Returns from the Season batting order screen to the previous screen. */
extern "C" int SeasonBattingOrderMenu_GoBack(void *arg0) {
    ((struct VObjC0 *)arg0)->vfC0((void *)0x1A1, 0);
    return 1;
}

#pragma cplusplus reset
/* Saves the chosen Season batting order. */
void SeasonBattingOrderMenu_SaveOrder(u8 *arg0) {
    BattingOrderMenu_KeepOrder();
    SeasonBattingOrderMenu_CopyOrderToRoster(arg0 + 0x48E8);
}

#pragma cplusplus on
/* Checks the injury shown for the selected lineup player. */
extern "C" u32 SeasonBattingOrderMenu_GetHighlightedInjury(VObj672 *arg0) {
    u32 *p = (u32 *)Player_GetConditionData(arg0->vf128() & 0xFFFF);
    return p ? Condition_GetInjury(p) : 0;
}
#pragma cplusplus reset

void *Season_GetMode(void);
void *PlayerTable_GetById(u32);
s32 Contract_GetYearsWithTeam(u32);
void *fn_1_E4E08(void *);
void PlayerSheet_SetPlayer(void *, void *, void *, u8);
u8 Condition_GetInjuryType(u32 *);
void PlayerSheet_SetInjury(void *, u8);
#pragma cplusplus on
struct VObj672A20 {
    virtual void vf08(); virtual void vf0C(); virtual void *vf10(void *); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void *vf24(u32);
};
#pragma cplusplus reset

/* Finds the ID of the player in a batting order row. */
u32 SeasonBattingOrderMenu_GetRowPlayerId(u8 *arg0, s32 arg1) {
    return ((u32 *)(arg0 + 0x48E8))[arg1] & 0xFFFF;
}

extern void *LineupMenu_GetCard(void);
extern void PlayerCard_SetPackedPlayerWithContract(void *, void *, void *, void *, u8, u16);
extern void PlayerCard_SetInjury(void *, u8);
#pragma cplusplus on
/* Shows the batting order player’s card and Season details. */
extern "C" void SeasonBattingOrderMenu_ShowRowPlayerCard(u8 *arg0, s32 arg1, u8 arg2) {
    void *h = LineupMenu_GetCard();
    u32 id = ((u32 *)(arg0 + 0x48E8))[arg2] & 0xFFFF;
    void *obj = ((VObj672A20 *)Season_GetMode())->vf24(id);
    void *a = PlayerTable_GetById(id);
    void *b = Roster_GetSlot(obj, Roster_FindPlayer(obj, id));
    u32 *p = (u32 *)Player_GetConditionData(id);
    void *d = ((VObj672A20 *)Season_GetMode())->vf10(a);
    u8 c = Contract_GetYearsWithTeam(id);
    PlayerCard_SetPackedPlayerWithContract(h, a, b, d, c, Contract_GetSalary(id));
    if (Condition_GetInjuryType(p)) {
        u32 v = Condition_GetInjury(p);
        PlayerCard_SetInjury(h, v);
    }
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void SeasonBattingOrderMenu_ShowSheetPlayer(u8 *arg0, u8 arg1) {
    u32 id = ((u32 *)(arg0 + 0x48E8))[arg1] & 0xFFFF;
    void *obj = ((VObj672A20 *)Season_GetMode())->vf24(id);
    void *a = PlayerTable_GetById(id);
    void *b = Roster_GetSlot(obj, Roster_FindPlayer(obj, id));
    u32 *p = (u32 *)Player_GetConditionData(id);
    u8 c = Contract_GetYearsWithTeam(id);
    PlayerSheet_SetPlayer(fn_1_E4E08(arg0), a, b, c);
    if (p != 0 && Condition_GetInjuryType(p)) {
        u32 v = Condition_GetInjury(p);
        PlayerSheet_SetInjury(fn_1_E4E08(arg0), v);
    }
}

/* Checks how the batting order screen was entered. */
extern "C" s32 SeasonBattingOrderMenu_IsReturningFromPrimaryFlow(void) {
    Scene_GetManager();
    return Scene_GetPrevious() != 0x114;
}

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
u32 Roster_GetSlotPlayerId(void *);
void Player_UnpackWithRosterEntry(void *, void *, void *);
void OrderEntry_Copy(void *, LineupRow672 *);
void *LineupSnapshotMap_Create(void *);
void *LineupSnapshotMap_Destroy(void *, int);
void LineupSnapshotMap_InsertRecord(void *, void *, void *, void *);
void LineupSnapshotMap_ClearRecords(void *);
void LineupSnapshotMap_GetFirstPosition(int *, void *);
void LineupSnapshotMap_GetEndPosition(int *, void *);
void LineupSnapshotMap_FindPlayerPosition(int *, void *, void *);
int LineupSnapshotMap_ArePositionsDifferent(int *, int *);
LineupPair672 *LineupSnapshotMap_GetRecordAtPosition(int *);
int *LineupSnapshotMap_AdvancePosition(int *);
/* Hands the major leaguers and lineups of the season team to the lineup screens that Arrange uses. */
void LineupMenu_LoadSeasonTeam(u32 *ids) {
    u8 *edit;
    L672E_Dst *lineupA;
    L672E_Dst *lineupB;
    u16 id;
    u32 n;
    u8 *card;
    u8 *row;
    void *team;
    s32 index;
    u32 s;
    void *slot;
    u32 j;
    u32 k;
    LineupMap672 map;
    LineupPlayer672 v;
    LineupPlayer672 cur;
    int it;
    LineupRow672 eA;
    int foundA;
    LineupRow672 eB;
    int foundB;
    int ins;
    int end;
    u16 key;
    u16 keyA;
    u16 keyB;

    team = Season_GetUserTeam();
    edit = Arrange_GetEditedSlot();
    memset(edit, 0, 0x2448);
    lineupA = Lineup_GetSavedWithoutDh(team);
    lineupB = Lineup_GetSavedWithDh(team);
    n = Roster_CountPlayers(team);
    LineupSnapshotMap_Create(&map);
    card = edit + 0x7C;
    index = 0;
    for (s = 0; s < n; s++) {
        slot = Roster_GetSlot(team, s);
        if (Roster_GetSlotLevel(slot) == 1) {
            id = Roster_GetSlotPlayerId(slot);
            key = id;
            if (id != 0) {
                v.rec = PlayerTable_GetById(id);
                v.slot = slot;
                v.index = index;
                LineupSnapshotMap_InsertRecord(&ins, &map, &key, &v);
                Player_UnpackWithRosterEntry(card, v.slot, v.rec);
                *ids = id;
                card += 0xE4;
                ids++;
                index++;
            }
        }
    }
    for (LineupSnapshotMap_GetFirstPosition(&it, &map); LineupSnapshotMap_GetEndPosition(&end, &map), LineupSnapshotMap_ArePositionsDifferent(&it, &end); LineupSnapshotMap_AdvancePosition(&it)) {
        cur = LineupSnapshotMap_GetRecordAtPosition(&it)->value;
        Player_UnpackWithRosterEntry(edit + 0x7C + cur.index * 0xE4, cur.slot, cur.rec);
    }
    row = edit + 3;
    for (k = 0; k < 9; k++) {
        if (lineupA->a == 1) {
            eA.index = 0xFF;
            eA.pos = 1;
            eA.flag = lineupA->b;
        } else {
            keyA = lineupA->id;
            LineupSnapshotMap_FindPlayerPosition(&foundA, &map, &keyA);
            eA.index = LineupSnapshotMap_GetRecordAtPosition(&foundA)->value.index;
            eA.pos = lineupA->a;
            eA.flag = lineupA->b;
        }
        OrderEntry_Copy(row, &eA);
        lineupA++;
        row += 3;
    }
    row = edit + 0x1E;
    for (j = 0; j < 9; j++) {
        if (lineupB->a == 1) {
            eB.index = 0xFF;
            eB.pos = 1;
            eB.flag = lineupB->b;
        } else {
            keyB = lineupB->id;
            LineupSnapshotMap_FindPlayerPosition(&foundB, &map, &keyB);
            eB.index = LineupSnapshotMap_GetRecordAtPosition(&foundB)->value.index;
            eB.pos = lineupB->a;
            eB.flag = lineupB->b;
        }
        OrderEntry_Copy(row, &eB);
        lineupB++;
        row += 3;
    }
    LineupSnapshotMap_ClearRecords(&map);
    LineupSnapshotMap_Destroy(&map, -1);
}

/* Checks whether two browsing positions differ. */
int LineupSnapshotMap_ArePositionsDifferent(int *arg0, int *arg1) {
    return !LineupSnapshotMap_ArePositionsEqual(arg0, arg1);
}

/* Checks whether two browsing positions match. */
int LineupSnapshotMap_ArePositionsEqual(void *arg0, void *arg1) {
    return *(s32 *)arg0 == *(s32 *)arg1;
}

/* Retrieves the record at the current browsing position. */
LineupPair672 *LineupSnapshotMap_GetRecordAtPosition(int *arg0) { return (LineupPair672 *)*arg0; }

int LineupSnapshotMap_FindSuccessor(int);
/* Moves to the next record. */
int *LineupSnapshotMap_AdvancePosition(int *arg0) {
    if (*arg0 != 0) {
        *arg0 = LineupSnapshotMap_FindSuccessor(*arg0);
    }
    return arg0;
}

/* Stores the selected order in the club’s Season or Arrange data. */
void SeasonBattingOrderMenu_CopyOrderToRoster(u8 *arg0) {
    void *r31 = Season_GetUserTeam();
    u8 *p = Arrange_GetEditedSlot();
    u8 *q = p;
    L672E_Dst buf;
    L672E_Dst buf2;
    u32 i;
    u32 j;
    for (i = 0; i < 9; i++) {
        u16 v = *(u32 *)(arg0 + q[3] * 4);
        buf.id = (q[4] == 1) ? 0 : v;
        buf.a = q[4];
        buf.b = q[5];
        Lineup_SetSavedRowWithoutDh(r31, i, &buf);
        q += 3;
    }
    for (j = 0; j < 9; j++) {
        buf2.id = *(u32 *)(arg0 + p[0x1E] * 4);
        buf2.a = p[0x1F];
        buf2.b = p[0x20];
        Lineup_SetSavedRowWithDh(r31, j, &buf2);
        p += 3;
    }
}

extern void LineupSnapshotMap_SetPosition(int *, int);
extern void *LineupSnapshotMap_FindTreeEntry(void *, void *);
extern void *LineupSnapshotMap_FindFirstTreeEntry(void *);
extern void LineupSnapshotMap_ClearTree(void *);
extern void *lbl_1_data_15C40C[];
void LineupSnapshotMap_InitTree(void *);
s32 LineupSnapshotMap_DestroyTree(s32 arg0, int arg1);
void LineupSnapshotMap_ClearRecords(void *arg0);
void *LineupSnapshotMap_InsertTreeEntry(T673 *, void *, void *);

/* Prepares an empty collection. */
void *LineupSnapshotMap_Create(void *arg0) {
    *(void **)arg0 = ((u8 *)lbl_1_data_15C40C);
    LineupSnapshotMap_InitTree((char *)arg0 + 4);
    return arg0;
}

/* Releases the collection and its records. */
void *LineupSnapshotMap_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_15C40C);
        LineupSnapshotMap_ClearRecords(arg0);
        LineupSnapshotMap_DestroyTree((s32)((char *)arg0 + 4), -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Adds a record under its player ID. */
void LineupSnapshotMap_InsertRecord(void *arg0, void *arg1, void *arg2, void *arg3) {
    LineupSnapshotMap_SetPosition((int *)arg0, (int)LineupSnapshotMap_InsertTreeEntry((T673 *)((char *)arg1 + 4), arg2, arg3));
}

/* Removes all records from the collection. */
void LineupSnapshotMap_ClearRecords(void *arg0) {
    LineupSnapshotMap_ClearTree((char *)arg0 + 4);
}

/* Finds the first record in player ID order. */
void LineupSnapshotMap_GetFirstPosition(int *arg0, void *arg1) {
    LineupSnapshotMap_SetPosition(arg0, (int)LineupSnapshotMap_FindFirstTreeEntry((char *)arg1 + 4));
}

/* Marks the end of the collection. */
void LineupSnapshotMap_GetEndPosition(int *arg0, void *arg1) {
    LineupSnapshotMap_SetPosition(arg0, 0);
}

/* Finds the record for a given player ID. */
void LineupSnapshotMap_FindPlayerPosition(int *arg0, void *arg1, void *arg2) {
    LineupSnapshotMap_SetPosition(arg0, (int)LineupSnapshotMap_FindTreeEntry((char *)arg1 + 4, arg2));
}

/* Finds the next record in player ID order. */
int LineupSnapshotMap_FindSuccessor(int arg0) {
    N673 *node = (N673 *)arg0;
    N673 *p = node->right;
    if (p != 0) {
        while (p->left != 0) p = p->left;
    } else {
        while ((p = node->parent) != 0 && p->right == node) node = p;
    }
    return (int)p;
}

/* Sets the browsing position for the collection. */
void LineupSnapshotMap_SetPosition(int* arg0, int arg1) { *arg0 = arg1; }

/* Initializes the empty ordered collection. */
void LineupSnapshotMap_InitTree(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

s32 LineupSnapshotMap_DestroyTree(s32 arg0, int arg1);
/* Disposes of the ordered collection and its contents. */
s32 LineupSnapshotMap_DestroyTree(s32 arg0, int arg1) {
    if (arg0 != 0) {
        LineupSnapshotMap_ClearTree((void *)arg0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

/* Inserts the player’s record in ID order. */
void *LineupSnapshotMap_InsertTreeEntry(T673 *tree, void *key, void *value) {
    N673 *parent = 0;
    N673 *node = tree->root;
    while (node != 0) {
        parent = node;
        if (NumberTree_IsLess(&tree->cmp, node, key)) {
            node = node->right;
        } else if (NumberTree_IsLess(&tree->cmp, key, node)) {
            node = node->left;
        } else {
            return 0;
        }
    }
    node = (N673 *)Memory_NewInHeap(0x20, 1);
    if (node != 0) {
        node = (N673 *)LineupSnapshotMap_InitTreeEntry(node, key, value, 1, 0, 0, 0);
    }
    if (parent == 0) {
        tree->root = node;
    } else if (NumberTree_IsLess(&tree->cmp, parent, node)) {
        parent->right = node;
        node->parent = parent;
        if (parent->left != 0 && parent->left->color == 1) {
            LineupSnapshotMap_MarkNewTreeEntry(tree, parent);
        }
        if (parent->color == 1) {
            LineupSnapshotMap_RebalanceAfterInsert(tree, node);
        }
    } else {
        parent->left = node;
        node->parent = parent;
        if (parent->right != 0 && parent->right->color == 1) {
            LineupSnapshotMap_MarkNewTreeEntry(tree, parent);
        }
        if (parent->color == 1) {
            LineupSnapshotMap_RebalanceAfterInsert(tree, node);
        }
    }
    tree->root->color = 0;
    tree->unk4++;
    return node;
}

void LineupSnapshotMap_FreeTreeBranch(void *arg0, void *arg1);

/* Clears all of the stored player records. */
void LineupSnapshotMap_ClearTree(void *arg0) {
    s32 *p = (s32 *)arg0;
    if (p[0] != 0) {
        LineupSnapshotMap_FreeTreeBranch(arg0, (void *)p[0]);
        p[0] = 0;
        p[1] = 0;
    }
}

/* Looks up an entry by player ID. */
void *LineupSnapshotMap_FindTreeEntry(void *arg0, void *key)
{
    T673 *tree = arg0;
    N673 *node = tree->root;
    while (node != 0) {
        if (NumberTree_IsLess(&tree->cmp, node, key)) {
            node = node->right;
        } else if (NumberTree_IsLess(&tree->cmp, key, node)) {
            node = node->left;
        } else {
            return node;
        }
    }
    return 0;
}

/* Finds the record with the lowest player ID. */
void *LineupSnapshotMap_FindFirstTreeEntry(void *arg0)
{
    T673 *tree = arg0;
    N673 *node = tree->root;
    if (node != 0) {
        while (node->left != 0) {
            node = node->left;
        }
        return node;
    }
    return 0;
}

#pragma optimize_for_size on
/* Marks the new record and fixes the order links if needed. */
void LineupSnapshotMap_MarkNewTreeEntry(T673 *tree, N673 *node)
{
    node->left->color = 0;
    node->right->color = 0;
    if (node != tree->root) {
        node->color = 1;
        if (node->parent->color == 1) {
            LineupSnapshotMap_RebalanceAfterInsert(tree, node);
        }
    }
}
#pragma optimize_for_size reset

typedef struct Unk85028Node_673488 {
    u8 pad_0[0x10];
    s32 unk4;
    struct Unk85028Node_673488 *unk8;
    struct Unk85028Node_673488 *unkC;
    struct Unk85028Node_673488 *unk10;
} Unk85028Node_673488;
typedef struct {
    Unk85028Node_673488 *root;
    u8 pad_0[0x14];
    s32 unk4;
    s32 cmp;
} Unk85028Tree_673488;
/* Keeps the ordered collection searchable after insertion. */

void LineupSnapshotMap_RebalanceAfterInsert(T673 * arg0__, N673 * arg1__) {
    D8008_Tree * arg0_ = (D8008_Tree *)arg0__;
    D8008_Node * arg1_ = (D8008_Node *)arg1__;
    void * arg0 = (void *)arg0_;
    void * arg1 = (void *)arg1_;
    typedef struct Link {
    s32 key;
    u8 pad_0[0xC];
    s32 color;
    struct Link *parent;
} Link;

    static Unk85028Node_673488 *a[4];
    static Unk85028Node_673488 *b[4];
    Unk85028Tree_673488 *tree = arg0;
    Unk85028Node_673488 *node = arg1;
    Unk85028Node_673488 *great = (Unk85028Node_673488 *)((Link *)node)->parent->parent->parent;

    if (node->unk8->unkC == node && node->unk8->unk8->unkC == node->unk8) {
        a[0] = node;
        a[1] = node->unk8;
        a[2] = node->unk8->unk8;
        b[0] = node->unkC;
        b[1] = node->unk10;
        b[2] = node->unk8->unk10;
        b[3] = node->unk8->unk8->unk10;
    } else if (node->unk8->unk10 == node && node->unk8->unk8->unk10 == node->unk8) {
        a[0] = node->unk8->unk8;
        a[1] = node->unk8;
        a[2] = node;
        b[0] = node->unk8->unk8->unkC;
        b[1] = node->unk8->unkC;
        b[2] = node->unkC;
        b[3] = node->unk10;
    } else if (node->unk8->unk10 == node) {
        a[0] = node->unk8;
        a[1] = node;
        a[2] = node->unk8->unk8;
        b[0] = node->unk8->unkC;
        b[1] = node->unkC;
        b[2] = node->unk10;
        b[3] = node->unk8->unk8->unk10;
    } else {
        a[0] = node->unk8->unk8;
        a[1] = node;
        a[2] = node->unk8;
        b[0] = node->unk8->unk8->unkC;
        b[1] = node->unkC;
        b[2] = node->unk10;
        b[3] = node->unk8->unk10;
    }
    if (great != 0) {
        if (great->unkC == node->unk8->unk8) {
            great->unkC = a[1];
        } else {
            great->unk10 = a[1];
        }
    } else {
        tree->root = a[1];
    }
    a[1]->unkC = a[0];
    a[1]->unk10 = a[2];
    a[1]->unk8 = great;
    if (great != 0) {
        a[1]->unk4 = 1;
    } else {
        a[1]->unk4 = 0;
    }
    a[0]->unkC = b[0];
    a[0]->unk10 = b[1];
    a[0]->unk8 = a[1];
    a[0]->unk4 = 0;
    a[2]->unkC = b[2];
    a[2]->unk10 = b[3];
    a[2]->unk8 = a[1];
    a[2]->unk4 = 0;
    if (b[0] != 0) b[0]->unk8 = a[0];
    if (b[1] != 0) b[1]->unk8 = a[0];
    if (b[2] != 0) b[2]->unk8 = a[2];
    if (b[3] != 0) b[3]->unk8 = a[2];
    if (great != 0 && great->unk4 == 1) {
        LineupSnapshotMap_RebalanceAfterInsert((void *)tree, (void *)(a[1]));
    }
}

#pragma dont_inline on
/* Releases one group of records in the collection. */
void LineupSnapshotMap_FreeTreeBranch(void *arg0, void *arg1) {
    u8 *n = arg1;
    void *c = *(void **)(n + 0x18);
    if (c != 0) {
        LineupSnapshotMap_FreeTreeBranch(arg0, c);
    }
    if (*(void **)(n + 0x1C) != 0) {
        LineupSnapshotMap_FreeTreeBranch(arg0, *(void **)(n + 0x1C));
    }
    Memory_Delete(arg1);
}
#pragma dont_inline reset
/* Prepares the player’s record and its links. */
void *LineupSnapshotMap_InitTreeEntry(void *arg0, void *a1, void *a2, s32 a3, s32 a4, s32 a5, s32 a6) {
    LineupSnapshotMap_CopyKeyedValue(arg0, a1, a2);
    *(s32 *)((u8 *)arg0 + 0x10) = a3;
    *(s32 *)((u8 *)arg0 + 0x14) = a4;
    *(s32 *)((u8 *)arg0 + 0x18) = a5;
    *(s32 *)((u8 *)arg0 + 0x1C) = a6;
    return arg0;
}

/* Copies a player’s identifier and values into the record. */
void LineupSnapshotMap_CopyKeyedValue(void *__restrict arg0, void *__restrict arg1, void *__restrict arg2) {
    *(u16 *)arg0 = *(u16 *)arg1;
    *(s32 *)((u8 *)arg0 + 4) = *(s32 *)arg2;
    *(s32 *)((u8 *)arg0 + 8) = *(s32 *)((u8 *)arg2 + 4);
    *(s32 *)((u8 *)arg0 + 0xC) = *(s32 *)((u8 *)arg2 + 8);
}

extern void *SeasonSecondOrderMenu_Create(void *);
/* Opens the alternate Season batting order screen. */
void *SeasonSecondOrderMenu_New(void *arg0) {
    void *p = Memory_New(0x4990);
    if (p != 0) {
        p = SeasonSecondOrderMenu_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    return p;
}

extern void *SecondOrderMenu_Create(void *);
extern MenuCallback lbl_1_data_15C418[];
/* Prepares the alternate batting order. */
void *SeasonSecondOrderMenu_Create(void *arg0) {
    SecondOrderMenu_Create(arg0);
    M2C_FIELD(arg0, void **, 0) = ((char *)lbl_1_data_15C418);
    M2C_FIELD(arg0, s32 *, 0x48E8) = 0;
    M2C_FIELD(arg0, s32 *, 0x48EC) = 0;
    M2C_FIELD(arg0, s32 *, 0x48F0) = 0;
    M2C_FIELD(arg0, s32 *, 0x48F4) = 0;
    M2C_FIELD(arg0, s32 *, 0x48F8) = 0;
    M2C_FIELD(arg0, s32 *, 0x48FC) = 0;
    M2C_FIELD(arg0, s32 *, 0x4900) = 0;
    M2C_FIELD(arg0, s32 *, 0x4904) = 0;
    M2C_FIELD(arg0, s32 *, 0x4908) = 0;
    M2C_FIELD(arg0, s32 *, 0x490C) = 0;
    M2C_FIELD(arg0, s32 *, 0x4910) = 0;
    M2C_FIELD(arg0, s32 *, 0x4914) = 0;
    M2C_FIELD(arg0, s32 *, 0x4918) = 0;
    M2C_FIELD(arg0, s32 *, 0x491C) = 0;
    M2C_FIELD(arg0, s32 *, 0x4920) = 0;
    M2C_FIELD(arg0, s32 *, 0x4924) = 0;
    M2C_FIELD(arg0, s32 *, 0x4928) = 0;
    M2C_FIELD(arg0, s32 *, 0x492C) = 0;
    M2C_FIELD(arg0, s32 *, 0x4930) = 0;
    M2C_FIELD(arg0, s32 *, 0x4934) = 0;
    M2C_FIELD(arg0, s32 *, 0x4938) = 0;
    M2C_FIELD(arg0, s32 *, 0x493C) = 0;
    M2C_FIELD(arg0, s32 *, 0x4940) = 0;
    M2C_FIELD(arg0, s32 *, 0x4944) = 0;
    M2C_FIELD(arg0, s32 *, 0x4948) = 0;
    M2C_FIELD(arg0, s32 *, 0x494C) = 0;
    M2C_FIELD(arg0, s32 *, 0x4950) = 0;
    M2C_FIELD(arg0, s32 *, 0x4954) = 0;
    M2C_FIELD(arg0, s32 *, 0x4958) = 0;
    M2C_FIELD(arg0, s32 *, 0x495C) = 0;
    M2C_FIELD(arg0, s32 *, 0x4960) = 0;
    M2C_FIELD(arg0, s32 *, 0x4964) = 0;
    M2C_FIELD(arg0, s32 *, 0x4968) = 0;
    M2C_FIELD(arg0, s32 *, 0x496C) = 0;
    M2C_FIELD(arg0, s32 *, 0x4970) = 0;
    M2C_FIELD(arg0, s32 *, 0x4974) = 0;
    M2C_FIELD(arg0, s32 *, 0x4978) = 0;
    M2C_FIELD(arg0, s32 *, 0x497C) = 0;
    M2C_FIELD(arg0, s32 *, 0x4980) = 0;
    M2C_FIELD(arg0, s32 *, 0x4984) = 0;
    return arg0;
}

extern void SecondOrderMenu_Destroy(void*, int);
/* Cleans up the alternate Season batting order screen when it closes. */
void* SeasonSecondOrderMenu_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { SecondOrderMenu_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

/* Loads the resources for the alternate batting order. */
void SeasonSecondOrderMenu_RequestFiles(void *arg0) {
    void *p;
    BattingOrderMenu_LoadFiles();
    p = TeamWordmark_GetSeasonFile(Season_GetUserTeam(), 0);
    Scene_AddFile(Scene_GetManager(), (s32)p);
    Screen_SetState(arg0, 2);
}

/* Initializes the alternate batting order. */
void SeasonSecondOrderMenu_Init(u8 *arg0) {
    Season_GetUserTeam();
    TeamRoles_FixLineups();
    LineupMenu_LoadSeasonTeam((u32 *)(arg0 + 0x48E8));
    BattingOrderMenu_Init(arg0);
}

int SeasonSecondOrderMenu_IsUserInAmericanLeague(void) {
    return !Season_GetUserLeague();
}

/* Clears the controls from the alternate batting order. */
void SeasonSecondOrderMenu_Release(void *arg0) {
    BattingOrderMenu_Release(arg0);
}

#pragma cplusplus on
/* Runs the chosen option in the alternate batting order. */
extern "C" s32 SeasonSecondOrderMenu_SelectOption(VObj672 *arg0, s32 arg1) {
    if (arg1 == 0) {
        arg0->vfC0(0xD4, 0);
        return 1;
    }
    if (arg1 == 4 && ((s32 (*)(void))SecondOrderMenu_HasKeptOrder)() != 0) {
        arg0->vfC0(0x1A1, 0);
        return 1;
    }
    return 0;
}

/* Returns from the alternate Season batting order screen to the previous screen. */
extern "C" int SeasonSecondOrderMenu_GoBack(void *arg0) {
    ((struct VObjC0 *)arg0)->vfC0((void *)0x1A1, 0);
    return 1;
}

#pragma cplusplus reset

/* Saves the alternate batting order. */
void SeasonSecondOrderMenu_SaveAlternateOrder(u8 *arg0) {
    BattingOrderMenu_KeepOrder();
    SeasonBattingOrderMenu_CopyOrderToRoster(arg0 + 0x48E8);
}

#pragma cplusplus on
/* Checks the injury of the player highlighted in the alternate order. */
extern "C" u32 SeasonSecondOrderMenu_GetHighlightedInjury(VObj672 *arg0) {
    u32 *p = (u32 *)Player_GetConditionData(arg0->vf128() & 0xFFFF);
    return p ? Condition_GetInjury(p) : 0;
}
#pragma cplusplus reset

/* Finds the player in a row of the alternate batting order. */
u32 SeasonSecondOrderMenu_GetRowPlayerId(u8 *arg0, s32 arg1) {
    return ((u32 *)(arg0 + 0x48E8))[arg1] & 0xFFFF;
}

#pragma cplusplus on
/* Shows the player card for the highlighted alternate lineup row. */
extern "C" void SeasonSecondOrderMenu_ShowRowPlayerCard(u8 *arg0, s32 arg1, u8 arg2) {
    void *h = LineupMenu_GetCard();
    u32 id = ((u32 *)(arg0 + 0x48E8))[arg2] & 0xFFFF;
    void *obj = ((VObj672A20 *)Season_GetMode())->vf24(id);
    void *a = PlayerTable_GetById(id);
    void *b = Roster_GetSlot(obj, Roster_FindPlayer(obj, id));
    u32 *p = (u32 *)Player_GetConditionData(id);
    void *d = ((VObj672A20 *)Season_GetMode())->vf10(a);
    u8 c = Contract_GetYearsWithTeam(id);
    PlayerCard_SetPackedPlayerWithContract(h, a, b, d, c, Contract_GetSalary(id));
    if (Condition_GetInjuryType(p)) {
        u32 v = Condition_GetInjury(p);
        PlayerCard_SetInjury(h, v);
    }
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void SeasonSecondOrderMenu_ShowSheetPlayer(u8 *arg0, u8 arg1) {
    u32 id = ((u32 *)(arg0 + 0x48E8))[arg1] & 0xFFFF;
    void *obj = ((VObj672A20 *)Season_GetMode())->vf24(id);
    void *a = PlayerTable_GetById(id);
    void *b = Roster_GetSlot(obj, Roster_FindPlayer(obj, id));
    u32 *p = (u32 *)Player_GetConditionData(id);
    u8 c = Contract_GetYearsWithTeam(id);
    PlayerSheet_SetPlayer(fn_1_E4E08(arg0), a, b, c);
    if (p != 0 && Condition_GetInjuryType(p)) {
        u32 v = Condition_GetInjury(p);
        PlayerSheet_SetInjury(fn_1_E4E08(arg0), v);
    }
}
#pragma cplusplus reset

/* Opens the Season pitcher roles screen. */
void *SeasonPitcherRoleMenu_New(void *arg0) {
    void *p = Memory_New(0x69B0);
    if (p != 0) {
        p = SeasonPitcherRoleMenu_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    return p;
}

/* Prepares the Season pitcher roles. */
void *SeasonPitcherRoleMenu_Create(void *self) {
    u8 *arg0 = (u8 *)self;
    PitcherRoleMenu_Create(arg0);
    SeasonRoster_Create(arg0 + 0x41D0);
    *(u8 **)arg0 = ((u8 *)lbl_1_data_15C548);
    *(u8 **)(arg0 + 0x41D0) = ((u8 *)lbl_1_data_15C548) + 0x140;
    PitcherRoleMap_Create(arg0 + 0x6994);
    *(void **)(arg0 + 0x6990) = Season_GetUserTeam();
    PitcherRoleMap_ClearRecords(arg0 + 0x6994);
    return arg0;
}

/* Cleans up the pitcher roles screen and its roster and role records. */
void *SeasonPitcherRoleMenu_Destroy(u8 *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_15C548);
        *(void **)(arg0 + 0x41D0) = ((u8 *)lbl_1_data_15C548) + 0x140;
        PitcherRoleMap_ClearRecords(arg0 + 0x6994);
        PitcherRoleMap_Destroy(arg0 + 0x6994, -1);
        SeasonRoster_Destroy(arg0 + 0x41D0, 0);
        PitcherRoleMenu_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus on
struct V673F64a { virtual void vf08(s32); };
struct V673F64b { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15(); virtual void a16(); virtual void a17(); virtual void a18(); virtual void a19(); virtual void a20(); virtual void a21(); virtual void a22(); virtual void a23(); virtual void a24(); virtual void a25(); virtual void a26(); virtual void a27(); virtual void a28(); virtual void a29(); virtual void a30(); virtual void a31(); virtual void a32(); virtual void a33(); virtual void a34(); virtual void a35(); virtual void a36(); virtual void a37(); virtual void a38(); virtual void a39(); virtual void a40(); virtual void a41(); virtual void a42(); virtual void a43(); virtual void a44(); virtual void a45(); virtual void a46(); virtual void a47(); virtual void a48(); virtual void a49(); virtual void a50(); virtual void a51(); virtual void a52(); virtual void a53(); virtual void a54(); virtual void a55(); virtual s32 vfE8(); virtual u32 vfEC(); };
typedef struct { u16 id; u8 idx; void *ptr; void *obj; } S673F64;
extern "C" void Roster_RefreshCurrentTeam(s32);
extern "C" void PitcherRoleMenu_Init(void *);
extern "C" void RosterList_Fill(void *, s32);
extern "C" void *Roster_GetSlot(void *, s32);
extern "C" u32 Roster_GetSlotPlayerId(void *);
extern "C" void PitcherRoleMap_InsertRecord(void *, void *, void *, void *);
/* Initializes the Season pitcher roles. */
extern "C" void SeasonPitcherRoleMenu_Init(u8 *p) {
    void *item;
    s32 base;
    u32 count;
    u32 i;
    s32 tmp;
    S673F64 s;
    Roster_RefreshCurrentTeam(1);
    PitcherRoleMenu_Init(p);
    RosterList_Fill(p + 0x41D0, *(s32 *)(p + 0x6990));
    ((V673F64a *)(p + 0x41D0))->vf08(*(s32 *)(p + 0x6990));
    base = ((V673F64b *)p)->vfE8();
    count = ((V673F64b *)p)->vfEC();
    for (i = 0; i < count; i++) {
        item = Roster_GetSlot(*(void **)(p + 0x6990), i);
        if (item != 0) {
            u32 id = Roster_GetSlotPlayerId(item);
            if ((u16)id != 0) {
                void *r = PlayerTable_GetById((u16)id);
                if (r != 0 && PackedPlayer_GetMainPosition(r) == 1) {
                    s.obj = item;
                    s.id = id;
                    s.idx = i;
                    s.ptr = (void *)(base + i * 0xE4);
                    PitcherRoleMap_InsertRecord(&tmp, p + 0x6994, &i, &s);
                }
            }
        }
    }
}
#pragma cplusplus reset

/* Clears the controls from the Season pitcher roles. */
void SeasonPitcherRoleMenu_Release(void) {
    PitcherRoleMenu_Release();
}

/* Runs the chosen option in the Season pitcher roles. */
int SeasonPitcherRoleMenu_SelectOption(void *arg0) {
    ((struct VObjC0 *)arg0)->vfC0((void *)0x111, 0);
    return 1;
}

/* Returns from the Season pitcher roles screen to the previous screen. */
int SeasonPitcherRoleMenu_GoBack(void *arg0) {
    ((struct VObjC0 *)arg0)->vfC0((void *)0x1A1, 0);
    return 1;
}

void SeasonPitcherRoleMenu_GetPlayers(s32 arg0) {
    RosterList_GetPlayers((void *)(arg0 + 0x41D0));
}

void SeasonPitcherRoleMenu_GetPlayerIds(s32 arg0) {
    RosterList_GetPlayerIds((void *)(arg0 + 0x41D0));
}

int PitcherRoleMap_ArePositionsDifferent(void *arg0, void *arg1);
int PitcherRoleMap_GetRecordAtPosition(int *arg0);
int *PitcherRoleMap_AdvancePosition(int *arg0);
void PitcherRoleMap_GetFirstPosition(int *arg0, void *arg1);
void PitcherRoleMap_GetEndPosition(int *arg0, void *arg1);
void PitcherRoleMap_FindPlayerPosition(int *arg0, void *arg1, void *arg2);
void SeasonPitcherRoleMenu_GetPlayerCount(s32 arg0) {
    RosterList_GetCount((void *)(arg0 + 0x41D0));
}

extern u8 *RosterList_GetRotation(void *);
void SeasonPitcherRoleMenu_GetRotation(s32 arg0) {
    RosterList_GetRotation((void *)(arg0 + 0x41D0));
}

extern u8 *RosterList_GetRotationCount(void *);
void SeasonPitcherRoleMenu_GetRotationCount(s32 arg0) {
    RosterList_GetRotationCount((void *)(arg0 + 0x41D0));
}

/* Copies the selected pitcher roles to the Season roster. */
void SeasonPitcherRoleMenu_SavePitcherRoles(u8 *arg0) {
    int it;
    int it2;
    int end;
    int val;
    int end2;
    int a;
    u32 i;
    u8 *p;
    int n;
    u32 cnt;
    u32 j;
    u8 *r;
    PitcherRoleMenu_KeepRoles(arg0);
    for (PitcherRoleMap_GetFirstPosition(&it, arg0 + 0x6994); PitcherRoleMap_GetEndPosition(&end, arg0 + 0x6994), PitcherRoleMap_ArePositionsDifferent(&it, &end); PitcherRoleMap_AdvancePosition(&it)) {
        PitcherRoleMap_GetRecordAtPosition(&it);
        a = PitcherRoleMap_GetRecordAtPosition(&it);
        Player_GetRoleSettings(*(void **)(PitcherRoleMap_GetRecordAtPosition(&it) + 0xc), *(s32 *)(a + 8));
    }
    n = 0;
    for (i = 0; i < 0x2c; i++) {
        Rotation_SetPitcher(*(void **)(arg0 + 0x6990), 0, i);
    }
    p = RosterList_GetRotation(arg0 + 0x41d0);
    cnt = *RosterList_GetRotationCount(arg0 + 0x41d0);
    for (j = 0; j < cnt; j++, p++) {
        val = *p;
        PitcherRoleMap_FindPlayerPosition(&it2, arg0 + 0x6994, &val);
        PitcherRoleMap_GetEndPosition(&end2, arg0 + 0x6994);
        if (PitcherRoleMap_ArePositionsDifferent(&it2, &end2)) {
            r = (u8 *)PitcherRoleMap_GetRecordAtPosition(&it2);
            Rotation_SetPitcher(*(void **)(arg0 + 0x6990), *(u16 *)(r + 4), n);
            n++;
        }
    }
    Rotation_SetCount(*(void **)(arg0 + 0x6990), n);
    if (n <= (u8)Rotation_GetTurn(*(void **)(arg0 + 0x6990))) {
        Rotation_SetTurn(*(void **)(arg0 + 0x6990), 0);
    }
}

int PitcherRoleMap_ArePositionsDifferent(void *arg0, void *arg1);
int PitcherRoleMap_GetRecordAtPosition(int *arg0);
int *PitcherRoleMap_AdvancePosition(int *arg0);
void PitcherRoleMap_GetFirstPosition(int *arg0, void *arg1);
void PitcherRoleMap_GetEndPosition(int *arg0, void *arg1);
void PitcherRoleMap_FindPlayerPosition(int *arg0, void *arg1, void *arg2);

int PitcherRoleMap_ArePositionsDifferent(void *arg0, void *arg1);
int PitcherRoleMap_GetRecordAtPosition(int *arg0);
int *PitcherRoleMap_AdvancePosition(int *arg0);
void PitcherRoleMap_GetFirstPosition(int *arg0, void *arg1);
void PitcherRoleMap_GetEndPosition(int *arg0, void *arg1);
void PitcherRoleMap_FindPlayerPosition(int *arg0, void *arg1, void *arg2);
/* Checks whether two browsing positions differ. */
int PitcherRoleMap_ArePositionsDifferent(void *arg0, void *arg1) {
    return !PitcherRoleMap_ArePositionsEqual(arg0, arg1);
}

/* Checks whether two browsing positions match. */
int PitcherRoleMap_ArePositionsEqual(void *arg0, void *arg1) {
    return *(s32 *)arg0 == *(s32 *)arg1;
}

/* Retrieves the record at the current browsing position. */
int PitcherRoleMap_GetRecordAtPosition(int* arg0) { return *arg0; }

int PitcherRoleMap_FindSuccessor(int);
extern void PitcherRoleMap_SetPosition(int *, int);
extern void *PitcherRoleMap_InsertTreeEntry();
/* Moves to the next record. */
int *PitcherRoleMap_AdvancePosition(int *arg0) {
    if (*arg0 != 0) {
        *arg0 = PitcherRoleMap_FindSuccessor(*arg0);
    }
    return arg0;
}

/* Prepares an empty collection. */
void *PitcherRoleMap_Create(void *arg0) {
    *(void **)arg0 = ((u8 *)lbl_1_data_15C6A8);
    PitcherRoleMap_InitTree((char *)arg0 + 4);
    return arg0;
}

/* Releases the collection and its records. */
void *PitcherRoleMap_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_15C6A8);
        PitcherRoleMap_ClearRecords(arg0);
        PitcherRoleMap_DestroyTree((s32)((char *)arg0 + 4), -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Adds a record under its player ID. */
void PitcherRoleMap_InsertRecord(void *arg0, void *arg1, void *arg2, void *arg3) {
    PitcherRoleMap_SetPosition((int *)arg0, (int)PitcherRoleMap_InsertTreeEntry((T673 *)((char *)arg1 + 4), arg2, arg3));
}

extern void PitcherRoleMap_ClearTree(void *);
extern void PitcherRoleMap_SetPosition(int *, int);
extern void *PitcherRoleMap_FindTreeEntry(void *, void *);
extern void *PitcherRoleMap_FindFirstTreeEntry(void *);

/* Removes all records from the collection. */
void PitcherRoleMap_ClearRecords(void *arg0) {
    PitcherRoleMap_ClearTree((char *)arg0 + 4);
}

/* Finds the first record in player ID order. */
void PitcherRoleMap_GetFirstPosition(int *arg0, void *arg1) {
    PitcherRoleMap_SetPosition(arg0, (int)PitcherRoleMap_FindFirstTreeEntry((D8008_Tree *)((char *)arg1 + 4)));
}

/* Marks the end of the collection. */
void PitcherRoleMap_GetEndPosition(int *arg0, void *arg1) {
    PitcherRoleMap_SetPosition(arg0, 0);
}

/* Finds the record for a given player ID. */
void PitcherRoleMap_FindPlayerPosition(int *arg0, void *arg1, void *arg2) {
    PitcherRoleMap_SetPosition(arg0, (int)PitcherRoleMap_FindTreeEntry((Unk85028Tree *)((char *)arg1 + 4), arg2));
}

/* Finds the next record in player ID order. */
int PitcherRoleMap_FindSuccessor(int arg0) {
    N673 *node = (N673 *)arg0;
    N673 *p = node->right;
    if (p != 0) {
        while (p->left != 0) p = p->left;
    } else {
        while ((p = node->parent) != 0 && p->right == node) node = p;
    }
    return (int)p;
}

/* Sets the browsing position for the collection. */
void PitcherRoleMap_SetPosition(int* arg0, int arg1) { *arg0 = arg1; }

/* Initializes the empty ordered collection. */
void PitcherRoleMap_InitTree(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

extern void PitcherRoleMap_ClearTree(void *);
void *PitcherRoleMap_InitTreeEntry(void *arg0, void *a1, void *a2, s32 a3, s32 a4, s32 a5, s32 a6);
s32 PitcherRoleMap_DestroyTree(s32 arg0, int arg1);
/* Disposes of the ordered collection and its contents. */
s32 PitcherRoleMap_DestroyTree(s32 arg0, int arg1) {
    if (arg0 != 0) {
        PitcherRoleMap_ClearTree((void *)arg0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

extern void PitcherRoleMap_MarkNewTreeEntry(T673 *, N673 *);
extern void PitcherRoleMap_RebalanceAfterInsert(T673 *, N673 *);
/* Inserts the player’s record in ID order. */
void *PitcherRoleMap_InsertTreeEntry(T673 *tree, void *key, void *value) {
    N673 *parent = 0;
    N673 *node = tree->root;
    while (node != 0) {
        parent = node;
        if (FileTree_IsLess(&tree->cmp, node, key)) {
            node = node->right;
        } else if (FileTree_IsLess(&tree->cmp, key, node)) {
            node = node->left;
        } else {
            return 0;
        }
    }
    node = (N673 *)Memory_NewInHeap(0x20, 1);
    if (node != 0) {
        node = (N673 *)PitcherRoleMap_InitTreeEntry(node, key, value, 1, 0, 0, 0);
    }
    if (parent == 0) {
        tree->root = node;
    } else if (FileTree_IsLess(&tree->cmp, parent, node)) {
        parent->right = node;
        node->parent = parent;
        if (parent->left != 0 && parent->left->color == 1) {
            PitcherRoleMap_MarkNewTreeEntry(tree, parent);
        }
        if (parent->color == 1) {
            PitcherRoleMap_RebalanceAfterInsert(tree, node);
        }
    } else {
        parent->left = node;
        node->parent = parent;
        if (parent->right != 0 && parent->right->color == 1) {
            PitcherRoleMap_MarkNewTreeEntry(tree, parent);
        }
        if (parent->color == 1) {
            PitcherRoleMap_RebalanceAfterInsert(tree, node);
        }
    }
    tree->root->color = 0;
    tree->unk4++;
    return node;
}

void PitcherRoleMap_FreeTreeBranch(void *arg0, void *arg1);
/* Clears all of the stored player records. */
void PitcherRoleMap_ClearTree(void *arg0) {
    s32 *p = (s32 *)arg0;
    if (p[0] != 0) {
        PitcherRoleMap_FreeTreeBranch(arg0, (void *)p[0]);
        p[0] = 0;
        p[1] = 0;
    }
}

/* Looks up an entry by player ID. */
void *PitcherRoleMap_FindTreeEntry(void *arg0, void *key)
{
    T673 *tree = arg0;
    N673 *node = tree->root;
    while (node != 0) {
        if (FileTree_IsLess(&tree->cmp, node, key)) {
            node = node->right;
        } else if (FileTree_IsLess(&tree->cmp, key, node)) {
            node = node->left;
        } else {
            return node;
        }
    }
    return 0;
}

/* Finds the record with the lowest player ID. */
void *PitcherRoleMap_FindFirstTreeEntry(void *arg0)
{
    T673 *tree = arg0;
    N673 *node = tree->root;
    if (node != 0) {
        while (node->left != 0) {
            node = node->left;
        }
        return node;
    }
    return 0;
}

/* Marks the new record and fixes the order links if needed. */
void PitcherRoleMap_MarkNewTreeEntry(T673 *tree, N673 *node) {
    node->left->color = 0;
    node->right->color = 0;
    if (node != tree->root) {
        node->color = 1;
        if (node->parent->color == 1) {
            PitcherRoleMap_RebalanceAfterInsert(tree, node);
        }
    }
}
typedef struct Unk85028Node_67482C {
    u8 pad_0[0x10];
    s32 unk4;
    struct Unk85028Node_67482C *unk8;
    struct Unk85028Node_67482C *unkC;
    struct Unk85028Node_67482C *unk10;
} Unk85028Node_67482C;
typedef struct {
    Unk85028Node_67482C *root;
    u8 pad_0[0x14];
    s32 unk4;
    s32 cmp;
} Unk85028Tree_67482C;
/* Keeps the ordered collection searchable after insertion. */

void PitcherRoleMap_RebalanceAfterInsert(T673 * arg0__, N673 * arg1__) {
    D8008_Tree * arg0_ = (D8008_Tree *)arg0__;
    D8008_Node * arg1_ = (D8008_Node *)arg1__;
    void * arg0 = (void *)arg0_;
    void * arg1 = (void *)arg1_;
    typedef struct Link {
    s32 key;
    u8 pad_0[0xC];
    s32 color;
    struct Link *parent;
} Link;

    static Unk85028Node_67482C *a[4];
    static Unk85028Node_67482C *b[4];
    Unk85028Tree_67482C *tree = arg0;
    Unk85028Node_67482C *node = arg1;
    Unk85028Node_67482C *great = (Unk85028Node_67482C *)((Link *)node)->parent->parent->parent;

    if (node->unk8->unkC == node && node->unk8->unk8->unkC == node->unk8) {
        a[0] = node;
        a[1] = node->unk8;
        a[2] = node->unk8->unk8;
        b[0] = node->unkC;
        b[1] = node->unk10;
        b[2] = node->unk8->unk10;
        b[3] = node->unk8->unk8->unk10;
    } else if (node->unk8->unk10 == node && node->unk8->unk8->unk10 == node->unk8) {
        a[0] = node->unk8->unk8;
        a[1] = node->unk8;
        a[2] = node;
        b[0] = node->unk8->unk8->unkC;
        b[1] = node->unk8->unkC;
        b[2] = node->unkC;
        b[3] = node->unk10;
    } else if (node->unk8->unk10 == node) {
        a[0] = node->unk8;
        a[1] = node;
        a[2] = node->unk8->unk8;
        b[0] = node->unk8->unkC;
        b[1] = node->unkC;
        b[2] = node->unk10;
        b[3] = node->unk8->unk8->unk10;
    } else {
        a[0] = node->unk8->unk8;
        a[1] = node;
        a[2] = node->unk8;
        b[0] = node->unk8->unk8->unkC;
        b[1] = node->unkC;
        b[2] = node->unk10;
        b[3] = node->unk8->unk10;
    }
    if (great != 0) {
        if (great->unkC == node->unk8->unk8) {
            great->unkC = a[1];
        } else {
            great->unk10 = a[1];
        }
    } else {
        tree->root = a[1];
    }
    a[1]->unkC = a[0];
    a[1]->unk10 = a[2];
    a[1]->unk8 = great;
    if (great != 0) {
        a[1]->unk4 = 1;
    } else {
        a[1]->unk4 = 0;
    }
    a[0]->unkC = b[0];
    a[0]->unk10 = b[1];
    a[0]->unk8 = a[1];
    a[0]->unk4 = 0;
    a[2]->unkC = b[2];
    a[2]->unk10 = b[3];
    a[2]->unk8 = a[1];
    a[2]->unk4 = 0;
    if (b[0] != 0) b[0]->unk8 = a[0];
    if (b[1] != 0) b[1]->unk8 = a[0];
    if (b[2] != 0) b[2]->unk8 = a[2];
    if (b[3] != 0) b[3]->unk8 = a[2];
    if (great != 0 && great->unk4 == 1) {
        PitcherRoleMap_RebalanceAfterInsert((void *)tree, (void *)(a[1]));
    }
}

extern void StrategyMenu_Init();
extern void *SeasonStrategyMenu_Create(void *);
#pragma dont_inline on
/* Releases one group of records in the collection. */
void PitcherRoleMap_FreeTreeBranch(void *arg0, void *arg1) {
    u8 *n = arg1;
    void *c = *(void **)(n + 0x18);
    if (c != 0) {
        PitcherRoleMap_FreeTreeBranch(arg0, c);
    }
    if (*(void **)(n + 0x1C) != 0) {
        PitcherRoleMap_FreeTreeBranch(arg0, *(void **)(n + 0x1C));
    }
    Memory_Delete(arg1);
}
#pragma dont_inline reset
void PitcherRoleMap_CopyKeyedValue(void *, void *, void *);
/* Prepares the player’s record and its links. */
void *PitcherRoleMap_InitTreeEntry(void *arg0, void *a1, void *a2, s32 a3, s32 a4, s32 a5, s32 a6) {
    PitcherRoleMap_CopyKeyedValue(arg0, a1, a2);
    *(s32 *)((u8 *)arg0 + 0x10) = a3;
    *(s32 *)((u8 *)arg0 + 0x14) = a4;
    *(s32 *)((u8 *)arg0 + 0x18) = a5;
    *(s32 *)((u8 *)arg0 + 0x1C) = a6;
    return arg0;
}

/* Copies a player’s identifier and values into the record. */
void PitcherRoleMap_CopyKeyedValue(void *__restrict dst_, void *__restrict a_, void *__restrict b_) {
    u32 *__restrict dst = dst_;
    u32 *__restrict a = a_;
    u32 *__restrict b = b_;
    dst[0] = a[0];
    dst[1] = b[0];
    dst[2] = b[1];
    dst[3] = b[2];
}

s32 SeasonPitcherRoleMenu_DestroyThunk(s32 arg0, int arg1) {
    return (s32)SeasonPitcherRoleMenu_Destroy((void *)(arg0 - 0x41D0), arg1);
}

/* Opens the Season team strategies screen. */
void *SeasonStrategyMenu_New(void *arg0) {
    void *p = Memory_New(0x36B0);
    if (p != 0) {
        p = SeasonStrategyMenu_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    return p;
}

/* Prepares the Season strategies. */
void* SeasonStrategyMenu_Create(void* arg0) {
    void* result = arg0;
    void* table;
    StrategyMenu_Create((s32)result);
    table = ((u8 *)lbl_1_data_15C6B8);
    *(void**)result = table;
    return result;
}

extern void StrategyMenu_Destroy(void*, int);
/* Cleans up the Season team strategies screen when it closes. */
void* SeasonStrategyMenu_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { StrategyMenu_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

/* Initializes the Season strategies. */
void SeasonStrategyMenu_Init(void) {
    StrategyMenu_Init();
}

/* Clears the controls from the Season strategies. */
void SeasonStrategyMenu_Release(void) { StrategyMenu_Release(); }

/* Runs the chosen option in the Season strategies. */
int SeasonStrategyMenu_SelectOption(void *arg0) {
    ((struct VObjC0 *)arg0)->vfC0((void *)0x1A1, 0);
    return 1;
}

/* Returns from the Season team strategies screen to the previous screen. */
int SeasonStrategyMenu_GoBack(void *arg0) {
    ((struct VObjC0 *)arg0)->vfC0((void *)0x1A1, 0);
    return 1;
}

typedef struct { u8 pad[0xC0]; void (*f)(void *, int, int); } Vt675904;
typedef struct Obj675904 { Vt675904 *vt; } Obj675904;

void* Season_GetUserTeam(void);
extern void* Team_GetTactics(void*);
void SeasonStrategyMenu_GetSettings(void) { Team_GetTactics(Season_GetUserTeam()); }

/* Opens the original team setup screen. */
void *SeasonOriginalTeamMenu_New(void *arg0) {
    void *p = Memory_New(0x74B0);
    if (p != 0) {
        p = SeasonOriginalTeamMenu_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    return p;
}

/* Prepares the original team setup. */
void *SeasonOriginalTeamMenu_Create(void *arg0) {
    OriginalTeamMenu_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_15C798);
    *(s32 *)((u8 *)arg0 + 0x74A8) = 0;
    return arg0;
}

#pragma cplusplus on
/* Cleans up the original team setup screen when it closes. */
extern "C" void *SeasonOriginalTeamMenu_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        VObj674E54 *obj = *(VObj674E54 **)((u8 *)arg0 + 0x74A8);
        *(void **)arg0 = ((u8 *)lbl_1_data_15C798);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            *(void **)((u8 *)arg0 + 0x74A8) = 0;
        }
        OriginalTeamMenu_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Initializes the original team setup. */
extern "C" void SeasonOriginalTeamMenu_Init(void *arg0) {
    OriginalTeamMenu_Init();
    Scene_GetManager();
    if (Scene_GetPrevious() == 0xC1) {
        SeasonOriginalTeamMenu_PrepareExpansionTeam(arg0);
    }
    OriginalTeamMenu_SetMode(OriginalTeamMenu_GetModeData(arg0), 1);
    Season_GetPlaceRecord((s32)SeasonSetup_GetExpansionChoice(SeasonSetup_Get()) + 0x1E);
    if (PlaceRecord_GetCampSite() == 2) {
        fn_1_674F80(OriginalTeamMenu_GetModeData(arg0), 0);
    } else {
        fn_1_674F80(OriginalTeamMenu_GetModeData(arg0), 1);
    }
}

#pragma cplusplus reset

extern void ExpansionTeams_New(void);
extern void *ExpansionTeams_Get(void);
extern u8 *ExpansionTeams_GetTeam(void *, u8 *);
extern void Arrange_SetEditedSlot(void);
extern u8 *Arrange_GetBackupTeam(void);
extern void PlaceRecord_CopyArrange(s32, u8 *);
extern void Arrange_ClearBackups(void);
extern void ExpansionTeams_Free(void);
void SeasonOriginalTeamMenu_LoadExpansionTeamForEdit(void);
Unk8003E330 *SeasonMatchOptionsMenu_Create(Unk8003E330 *arg0);

void fn_1_674F80(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 4) = arg1;
}

extern void OriginalTeamMenu_LoadFiles(void *);
extern void *FieldViews_NewScene(int, int);
extern void FieldViews_NewFlatCamera(void);
extern void SeasonOriginalTeamMenu_PrepareExpansionTeam();
extern void fn_1_674F80(void *, s32);
/* Loads the resources for the original team setup. */
void SeasonOriginalTeamMenu_RequestFiles(void *arg0) {
    OriginalTeamMenu_LoadFiles(arg0);
    *(void **)((u8 *)arg0 + 0x74A8) = FieldViews_NewScene(0, 0);
    FieldViews_NewFlatCamera();
}

#pragma cplusplus on
/* Runs the chosen option in the original team setup. */
extern "C" int SeasonOriginalTeamMenu_SelectOption(VObj6722A8 *arg0, s32 arg1) {
    switch (arg1) {
    case 0:
        SeasonOriginalTeamMenu_LoadExpansionTeamForEdit();
        arg0->vfC0(0x1A1, 0);
        break;
    case 1:
        arg0->vfC0(0x54, 0);
        break;
    case 2:
        arg0->vfC0(0x5B, 0);
        break;
    case 3:
        arg0->vfC0(0x5C, 0);
        break;
    case 4:
        arg0->vfC0(0xC3, 0);
        break;
    }
    Scene_SaveCursor(Scene_GetManager(), Scene_GetCurrent(Scene_GetManager()), arg1);
    return 1;
}
#pragma cplusplus reset

void SeasonOriginalTeamMenu_RestoreTeam(void) {
    SeasonOriginalTeamMenu_LoadExpansionTeamForEdit();
}

void SeasonOriginalTeamMenu_PrepareExpansionTeam(void) {
    u8 *r;
    u8 *p;
    ExpansionTeams_New();
    r = SeasonSetup_GetExpansionChoice(SeasonSetup_Get());
    p = ExpansionTeams_GetTeam(ExpansionTeams_Get(), r + 0x1E);
    p[2] = 0x21;
    p[0] = 1;
    Arrange_SetEditedSlot();
}

/* Loads an expansion team into Arrange for editing. */
void SeasonOriginalTeamMenu_LoadExpansionTeamForEdit(void) {
    u8 *p = Arrange_GetEditedSlot();
    u8 *q;
    p[2] = 0;
    PlaceRecord_CopyArrange(Season_GetPlaceRecord((s32)(SeasonSetup_GetExpansionChoice(SeasonSetup_Get()) + 0x1E)), p + 0x42);
    Arrange_ClearBackups();
    q = Arrange_GetBackupTeam();
    q[0] = 1;
    q[1] = 0;
    q[0x2445] = 1;
    Arrange_SetEditedSlot();
    ExpansionTeams_Free();
}

/* Opens the Season match options screen. */
void *SeasonMatchOptionsMenu_New(void *arg0) {
    void *p = Memory_New(0x3190);
    if (p != 0) {
        p = SeasonMatchOptionsMenu_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    return p;
}

/* Prepares the Season match options. */
Unk8003E330* SeasonMatchOptionsMenu_Create(Unk8003E330* arg0) { MatchOptionsMenu_Create(arg0); arg0->unk0 = ((u8 *)lbl_1_data_15C880); return arg0; }

extern void MatchOptionsMenu_Destroy(void*, int);
/* Cleans up the Season match options screen when it closes. */
void* SeasonMatchOptionsMenu_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { MatchOptionsMenu_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

/* Loads the resources for the Season match options screen. */
void SeasonMatchOptionsMenu_RequestFiles(void *arg0) {
    struct Rod28_6752 s = lbl_1_rodata_40C48;
    Scene_SetFiles(Scene_GetManager(), &s, 1);
    Screen_SetState(arg0, 2);
}
#pragma legacy_struct_alignment on
typedef struct { u8 b[0x19]; } C675320;
void *memset(void *, int, u32);
C675320 *SeasonOptions_GetControls(void);
void MatchOptionsMenu_Init(void);
void Match_SetOptions(s32, void *);
/* Initializes the Season match options. */
void SeasonMatchOptionsMenu_Init(void) {
    u8 buf[0x19] __attribute__((aligned(4)));
    C675320 cfg;
    s32 v;
    s32 r;
    MatchOptionsMenu_Init();
    memset(buf, 0, 0x19);
    buf[0] = 0;
    buf[1] = 0;
    buf[2] = 0;
    v = 2;
    buf[3] = v;
    buf[4] = SeasonOptions_GetCpuRunningLevel();
    buf[5] = v;
    buf[6] = SeasonOptions_GetCpuFieldingLevel();
    buf[7] = v;
    buf[8] = SeasonOptions_GetCpuBattingLevel();
    buf[9] = v;
    buf[10] = SeasonOptions_GetCpuPitchingLevel();
    buf[11] = 10;
    r = SeasonOptions_GetCpuBattingCursor();
    if (r <= 2) v = r;
    buf[12] = v;
    { s32 m = -(r > 2); buf[23] = (r - 2) & m; }
    buf[22] = SeasonOptions_GetCpuPitchMark();
    buf[17] = 0;
    buf[13] = SeasonOptions_IsCpuCatchMarkHidden();
    buf[21] = SeasonOptions_GetCpuPitchCursor();
    buf[15] = SeasonOptions_GetCpuPitchDisplay();
    buf[16] = SeasonOptions_IsCpuStrikeZoneHidden();
    buf[18] = 1;
    buf[19] = 0;
    cfg = *SeasonOptions_GetControls();
    Match_SetOptions(0, &cfg);
    Match_SetOptions(1, buf);
}
#pragma legacy_struct_alignment reset

extern void MatchOptionsMenu_Release();
/* Clears the controls from the Season match options. */
void SeasonMatchOptionsMenu_Release(void) {
    MatchOptionsMenu_Release();
}
void MatchOptionsMenu_ReadSideOptions(void *, s32, void *);
void *Match_GetOptions(s32);
void MatchOptionsMenu_ReadLockedOptions(void *, s32, void *);
void Match_SetOptionsAtStart(s32, void *);
s32 MatchOptionsMenu_GetPresetChoice(void *, s32);
void SeasonOptions_StoreControls(void *, u8, s32);
#pragma legacy_struct_alignment on
/* Applies chosen control settings for the Season match. */
void SeasonMatchOptionsMenu_ApplyMatchControls(void *arg0) {
    u8 buf[0x19] __attribute__((aligned(4)));
    C675320 cfg;
    s32 v;
    s32 r;
    MatchOptionsMenu_ReadSideOptions(arg0, 0, Match_GetOptions(0));
    MatchOptionsMenu_ReadSideOptions(arg0, 1, Match_GetOptions(1));
    memset(buf, 0, 0x19);
    buf[0] = 0;
    buf[1] = 0;
    buf[2] = 0;
    v = 2;
    buf[3] = v;
    buf[4] = SeasonOptions_GetCpuRunningLevel();
    buf[5] = v;
    buf[6] = SeasonOptions_GetCpuFieldingLevel();
    buf[7] = v;
    buf[8] = SeasonOptions_GetCpuBattingLevel();
    buf[9] = v;
    buf[10] = SeasonOptions_GetCpuPitchingLevel();
    buf[11] = 10;
    r = SeasonOptions_GetCpuBattingCursor();
    if (r <= 2) v = r;
    buf[12] = v;
    { s32 m = -(r > 2); buf[23] = (r - 2) & m; }
    buf[22] = SeasonOptions_GetCpuPitchMark();
    buf[17] = 0;
    buf[13] = SeasonOptions_IsCpuCatchMarkHidden();
    buf[21] = SeasonOptions_GetCpuPitchCursor();
    buf[15] = SeasonOptions_GetCpuPitchDisplay();
    buf[16] = SeasonOptions_IsCpuStrikeZoneHidden();
    buf[18] = 1;
    buf[19] = 0;
    cfg = *SeasonOptions_GetControls();
    MatchOptionsMenu_ReadLockedOptions(arg0, 0, &cfg);
    MatchOptionsMenu_ReadLockedOptions(arg0, 1, buf);
    Match_SetOptionsAtStart(0, &cfg);
    Match_SetOptionsAtStart(1, buf);
    Match_SetOptionPreset(0, (u8)MatchOptionsMenu_GetPresetChoice(arg0, 0));
    Match_SetOptionPreset(1, (u8)MatchOptionsMenu_GetPresetChoice(arg0, 1));
    SeasonOptions_StoreControls(&cfg, MatchOptionsMenu_GetPresetChoice(arg0, 0), 0);
    SeasonOptions_StoreControls(buf, MatchOptionsMenu_GetPresetChoice(arg0, 1), 1);
}
#pragma legacy_struct_alignment reset

extern Unk8003E330 *SeasonPreMatchOrderMenu_Create(Unk8003E330 *);
/* Opens the pre-game batting order screen. */
void *SeasonPreMatchOrderMenu_New(void *arg0) {
    Unk8003E330 *p = Memory_New(0x4040);
    if (p != 0) {
        p = SeasonPreMatchOrderMenu_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    return p;
}

extern MenuCallback lbl_1_data_15C988[];
extern void OrderMenu_Create(void*);
/* Prepares the pre-game batting order. */
Unk8003E330* SeasonPreMatchOrderMenu_Create(Unk8003E330* arg0) { OrderMenu_Create(arg0); arg0->unk0 = ((u8 *)lbl_1_data_15C988); return arg0; }

extern void OrderMenu_Destroy(void*, int);
/* Cleans up the pre-game batting order screen when it closes. */
void* SeasonPreMatchOrderMenu_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { OrderMenu_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

extern void OrderMenu_Init(void *);
extern void *OrderMenu_GetFlags(void *);
extern void OrderMenu_SetMinorsTabVisible(void *, s32);
extern void OrderMenu_Release(void *);
extern MenuCallback lbl_1_data_15CCC0[];
#pragma cplusplus on
struct VObj676164 { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44(); virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54(); virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64(); virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74(); virtual void vf78(); virtual void vf7C(); virtual void vf80(); virtual void vf84(); virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94(); virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4(); virtual void vfA8(); virtual void vfAC(); virtual void vfB0(); virtual void vfB4(); virtual void vfB8(); virtual void vfBC(); virtual void vfC0(int, int); virtual void vfC4(); virtual void vfC8(); virtual void vfCC(); virtual void vfD0(); virtual void vfD4(); virtual void vfD8(); virtual int vfDC(); };
#pragma cplusplus reset
extern void Team_SetTactics(void *, void *);
/* Initializes the pre-game batting order. */
void SeasonPreMatchOrderMenu_Init(void *arg0) {
    u8 *p = Arrange_GetBackupTeam();
    memcpy(p + 0x39, Team_GetTactics(Season_GetUserTeam()), 8);
    OrderMenu_Init(arg0);
    OrderMenu_SetMinorsTabVisible(OrderMenu_GetFlags(arg0), 0);
}

/* Clears the controls from the pre-game batting order. */
void SeasonPreMatchOrderMenu_Release(void *arg0) {
    OrderMenu_Release(arg0);
}

/* Runs the chosen option in the pre-game batting order. */
int SeasonPreMatchOrderMenu_SelectOption(Obj675904 *arg0, int arg1) {
    int r = 0;
    if (arg1 == 0) {
        u8 *p = Arrange_GetBackupTeam();
        Team_SetTactics(Season_GetUserTeam(), p + 0x39);
        ((struct VObj676164 *)arg0)->vfC0(0xDC, 0);
        r = 1;
    }
    return r;
}

/* Returns from the pre-game batting order. */
s32 SeasonPreMatchOrderMenu_GoBack(struct Obj675974 *arg0) {
    ((struct VObjC0 *)arg0)->vfC0((void *)0xD7, 0);
    return 1;
}

s32 fn_1_6759AC(void) { return 0; }

int SeasonPreMatchOrderMenu_GetSide(void) { return 1; }

/* Opens the Season fielder lineup screen. */
void *SeasonFielderMenu_New(void *arg0) {
    void *p = Memory_New(0x3260);
    if (p != 0) {
        p = SeasonFielderMenu_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    return p;
}

extern MenuCallback lbl_1_data_15CA88[];
extern void FielderMenu_Create(void*);
void* SeasonFielderMenu_Create(void* arg0) {
    register void* result = arg0;
    FielderMenu_Create(result);
    M2C_FIELD(result, void**, 0) = ((u8 *)lbl_1_data_15CA88);
    return result;
}

extern void FielderMenu_Destroy(void*, int);
/* Cleans up the Season fielder lineup. */
void* SeasonFielderMenu_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { FielderMenu_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

/* Initializes the Season fielder lineup. */
void SeasonFielderMenu_Init(void *arg0) {
    void FielderMenu_Init(void *);
    void *FielderMenu_GetOptionFlags(void *);
    void fn_1_1F7344(void *, s32);
    FielderMenu_Init(arg0);
    fn_1_1F7344(FielderMenu_GetOptionFlags(arg0), 0);
}

/* Clears the controls from the Season fielder lineup. */
void SeasonFielderMenu_Release(void *arg0) {
    void FielderMenu_Release(void *);
    FielderMenu_Release(arg0);
}

/* Runs the chosen option in the Season fielder lineup. */
int SeasonFielderMenu_SelectOption(void *arg0, int arg1) {
    int r = 0;
    switch (arg1) {
    case 0:
        ((struct VObjC0 *)arg0)->vfC0((void *)0xD7, 2);
        r = 1;
        break;
    case 1:
        ((struct VObjC0 *)arg0)->vfC0((void *)0xD9, 2);
        r = 1;
        break;
    }
    return r;
}

/* Returns from the Season fielder lineup. */
int SeasonFielderMenu_GoBack(void *arg0) {
    ((struct VObjC0 *)arg0)->vfC0((void *)0xD7, 2);
    return 1;
}

/* Opens the Season pre-game screen screen. */
void *SeasonPreMatchMenu_New(void *arg0) {
    Unk8003E330 *SeasonPreMatchMenu_Create(Unk8003E330 *);
    void *p = Memory_New(0x3180);
    if (p != 0) {
        p = SeasonPreMatchMenu_Create((Unk8003E330 *)p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    return p;
}

extern MenuCallback lbl_1_data_15CBC8[];
extern void PreMatchMenu_Create(void*);
/* Prepares the Season pre-game screen. */
Unk8003E330* SeasonPreMatchMenu_Create(Unk8003E330* arg0) { PreMatchMenu_Create(arg0); arg0->unk0 = ((u8 *)lbl_1_data_15CBC8); return arg0; }

extern void PreMatchMenu_Destroy(void*, int);
/* Cleans up the Season pre-game screen screen when it closes. */
void* SeasonPreMatchMenu_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { PreMatchMenu_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

/* Initializes the Season pre-game screen. */
void SeasonPreMatchMenu_Init(void *arg0) {
    PreMatchMenu_Init(arg0);
    Match_SetStadium(((s8 *)gGameState)[0x1F]);
    fn_1_7B450(SeasonOptions_IsConditionHidden() != 0);
    Match_SetOptionPreset(0, SeasonOptions_GetControlPreset());
    PreMatchMenu_SetPresetIconVisible(PreMatchMenu_GetFlags(arg0), 1);
}

/* Clears the controls from the Season pre-game screen. */
void SeasonPreMatchMenu_Release(void) {
    PreMatchMenu_Release();
}

extern s32 LineupBackup_Get(void);
extern void Match_BackupLineups(s32);
extern s32 Season_IsInPeriod(void *, s32, s32);
/* Starts the game or opens the lineup or match options. */
int SeasonPreMatchMenu_SelectOption(void *arg0, int arg1) {
    int ret = 0;
    switch (arg1) {
    case 0:
        if (LineupBackup_Get() != 0) {
            Match_BackupLineups(LineupBackup_Get());
        }
        if (ModeMatch_HasWinner(ModeMatch_Get()) == 0) {
            ((struct VObjC0 *)arg0)->vfC0((void *)0x19B, 0);
            SeasonSceneAudio_FadeOutMusic();
        } else {
            s32 v = Season_GetToday();
            if (Season_IsInPeriod(Season_GetCalendar(), 0xE, v) != 0) {
                ((struct VObjC0 *)arg0)->vfC0((void *)0xE5, 0);
            } else {
                ((struct VObjC0 *)arg0)->vfC0((void *)0xE1, 0);
            }
        }
        ret = 1;
        break;
    case 1:
        ((struct VObjC0 *)arg0)->vfC0((void *)0xD7, 0);
        ret = 1;
        break;
    case 2:
        ((struct VObjC0 *)arg0)->vfC0((void *)0xDD, 0);
        ret = 1;
        break;
    }
    return ret;
}

/* Returns from the Season pre-game screen. */
s32 SeasonPreMatchMenu_GoBack(void *arg0) {
    if (ModeMatch_HasWinner(ModeMatch_Get()) != 0) {
        ((struct VObj675E54 *)arg0)->vfC0(0xD4, 0);
        LineupBackup_Free();
        return 1;
    }
    return 0;
}

/* Builds the pre-game help bar for the available lineup options. */
void SeasonPreMatchMenu_BuildHelpBar(void *arg0) {
    if (ModeMatch_HasWinner(ModeMatch_Get()) != 0) {
        PreMatchMenu_BuildHelp(arg0);
    } else {
        Screen_AddHelpItem(arg0, 0);
        Screen_AddHelpButton(arg0, 0xF, 4);
    }
}

extern Unk8003E330 *SeasonOrderMenu_Create(Unk8003E330 *);
/* Opens the Season lineup screen. */
void *SeasonOrderMenu_New(void *arg0) {
    Unk8003E330 *p = Memory_New(0x4040);
    if (p != 0) {
        p = SeasonOrderMenu_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    return p;
}

/* Prepares the Season lineup. */
Unk8003E330 *SeasonOrderMenu_Create(Unk8003E330 *arg0) {
    OrderMenu_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_15CCC0);
    ((u8 *)arg0)[0x4039] = 1;
    return arg0;
}

/* Cleans up the Season lineup screen when it closes. */
void* SeasonOrderMenu_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { OrderMenu_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

/* Initializes the Season lineup. */
void SeasonOrderMenu_Init(void *arg0) {
    Season_GetToday();
    if (ModeMatch_HasWinner(ModeMatch_Get()) == 0) {
        ((u8 *)arg0)[0x4039] = 0;
    }
    OrderMenu_Init(arg0);
    OrderMenu_SetMinorsTabVisible(OrderMenu_GetFlags(arg0), 0);
}

/* Clears the controls from the Season lineup. */
void SeasonOrderMenu_Release(void *arg0) {
    OrderMenu_Release(arg0);
}

extern s32 Match_GetControlMode(void);
/* Runs the chosen option in the Season lineup. */
s32 SeasonOrderMenu_SelectOption(void *arg0, s32 arg1) {
    s32 r = 0;
    switch (arg1) {
    case 0:
        ((struct VObj676164 *)arg0)->vfC0(0x1A1, 0);
        r = 1;
        break;
    case 1:
        ((struct VObj676164 *)arg0)->vfC0(0xD8, 2);
        r = 1;
        break;
    case 2:
        ((struct VObj676164 *)arg0)->vfC0(0xD9, 2);
        r = 1;
        break;
    case 4:
        if (Match_GetControlMode() != 2) {
            ((struct VObj676164 *)arg0)->vfC0(0xDB, 0);
            r = 1;
        }
        break;
    }
    return r;
}

/* Returns from the Season lineup. */
s32 SeasonOrderMenu_GoBack(void *arg0) {
    if (((struct VObj676164 *)arg0)->vfDC() == 0) {
        ((struct VObj676164 *)arg0)->vfC0(0x1A1, 0);
    } else {
        Match_SetMenuSide(0);
        ((struct VObj676164 *)arg0)->vfC0(0xDA, 2);
    }
    return 1;
}

int SeasonOrderMenu_IsPreviousSceneBeforeLineup(void) {
    int x;
    Scene_GetManager();
    x = Scene_GetPrevious();
    return x < 0xD7;
}

/* Opens the Season pitching lineup screen. */
void *SeasonPitcherMenu_New(void *arg0) {
    void *p = Memory_New(0x32D0);
    if (p != 0) {
        p = SeasonPitcherMenu_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    return p;
}

/* Prepares the Season pitching lineup. */
void *SeasonPitcherMenu_Create(void *arg0) {
    PitcherMenu_Create(arg0);
    M2C_FIELD(arg0, u32 *, 0) = (u32)((u8 *)lbl_1_data_15CDC0);
    SeasonPitcherConditionList_InitStorage((char *)arg0 + 0x31B0);
    return arg0;
}

/* Initializes the pitcher condition list storage. */
void *SeasonPitcherConditionList_InitStorage(void *arg0) {
    M2C_FIELD(arg0, u32 *, 0x11C) = (u32)((u8 *)lbl_1_data_15CEC4);
    SeasonPitcherConditionList_Init(arg0);
    return arg0;
}

void *SeasonPitcherConditionList_Destroy(void *, int);
void PitcherMenu_Init(void *);
int Season_IsRuleDay();
void SeasonPitcherMenu_BuildConditionList(void *);
void SeasonPitcherMenu_FillPitcherRoster(void *);
void *PitcherMenu_GetOptionFlags(void *);
void fn_1_1FA404(void *, int);
/* Destroys the pitcher condition list storage. */
void *SeasonPitcherConditionList_DestroyStorage(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        SeasonPitcherConditionList_Destroy(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma dont_inline on
/* Cleans up the Season pitching lineup. */
void *SeasonPitcherMenu_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        SeasonPitcherConditionList_DestroyStorage((char *)arg0 + 0x31B0, -1);
        PitcherMenu_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

/* Initializes the Season pitching lineup. */
void SeasonPitcherMenu_Init(void *arg0) {
    s32 p;
    PitcherMenu_Init(arg0);
    p = Season_GetToday();
    if (Season_IsRuleDay(Season_GetCalendar(), 1, p) != 0) {
        SeasonPitcherMenu_BuildConditionList(arg0);
    } else {
        SeasonPitcherMenu_FillPitcherRoster(arg0);
    }
    fn_1_1FA404(PitcherMenu_GetOptionFlags(arg0), 0);
}

extern void PitcherMenu_Release(void);
/* Clears the controls from the Season pitching lineup. */
void SeasonPitcherMenu_Release(void) {
    PitcherMenu_Release();
}

/* Runs the chosen option in the Season pitching lineup. */
int SeasonPitcherMenu_SelectOption(void *arg0, int arg1) {
    int r = 0;
    switch (arg1) {
    case 0:
        ((struct VObjC0 *)arg0)->vfC0((void *)0xD7, 2);
        r = 1;
        break;
    case 1:
        ((struct VObjC0 *)arg0)->vfC0((void *)0xD8, 2);
        r = 1;
        break;
    }
    return r;
}

#pragma dont_inline reset
/* Returns from the Season pitching lineup. */
int SeasonPitcherMenu_GoBack(void *arg0) {
    ((struct VObjC0 *)arg0)->vfC0((void *)0xD7, 2);
    return 1;
}

#pragma cplusplus on
/* Creates the pitcher rotation and bullpen name rows. */
extern "C" void SeasonPitcherMenu_BuildRotationRows(void *arg0) {
    extern void *Screen_GetLayer(void *, int);
    extern void Math_ClearVec4(void *);
    extern void Layout_LoadPoint(void *, int, int);
    extern void *PlayerRow_New(void *, void *, s32, s32);
    extern void Pane_SetRoot(void *, int);
    extern void Pane_SetPosXY(void *, f32, f32);
    extern void PlayerRow_SetRolePictureFromFile(void *, s32, s32);
    extern s16 PlayerPlate_GetHeight(void);
    struct List {
        virtual void vf08() = 0; virtual void vf0C() = 0; virtual void vf10(void *) = 0;
    };
    f32 title[4] __attribute__((aligned(16)));
    f32 row[4] __attribute__((aligned(16)));
    void *h = Screen_GetLayer(arg0, 0xA);
    s32 i;

    Math_ClearVec4(title);
    Layout_LoadPoint(title, 0x33, 0x4004818C);
    *(void **)((u8 *)arg0 + 0x2E54) = PlayerRow_New(h, arg0, 2, 1);
    Pane_SetRoot(*(void **)((u8 *)arg0 + 0x2E54), 0);
    Pane_SetPosXY(*(void **)((u8 *)arg0 + 0x2E54), title[0], title[1]);
    PlayerRow_SetRolePictureFromFile(*(void **)((u8 *)arg0 + 0x2E54), 0x33, 0x40048B58);
    Math_ClearVec4(row);
    Layout_LoadPoint(row, 0x33, 0x40048190);
    for (i = 0; i < 31; i++) {
        void *obj = PlayerRow_New((u8 *)arg0 + 0x2F60, arg0, 2, 1);
        Pane_SetRoot(obj, 0);
        Pane_SetPosXY(obj, row[0], row[1] + (f32)(i * PlayerPlate_GetHeight()));
        PlayerRow_SetRolePictureFromFile(obj, 0x33, 0x40048B58);
        ((List *)((u8 *)arg0 + 0x2E58))->vf10(obj);
    }
}
#pragma cplusplus reset

/* Lists pitchers eligible for the Season rotation and bullpen. */
void SeasonPitcherMenu_FillPitcherRoster(void *arg0) {
    extern void *Season_GetUserTeam(void);
    extern s32 Roster_CountPlayers(void *);
    extern s32 Season_GetToday(void);
    extern void *Season_GetCalendar(void);
    extern void Season_IsSeptemberOrWinter(void *, s32);
    extern void *Roster_GetSlot(void *, s32);
    extern u8 Roster_GetSlotLevel(void *);
    extern u16 Roster_GetPlayerIdAt(void *, s32, s32);
    extern void *Player_FindConditionEntry(u16);
    extern u8 Roster_GetSlotPitcherRole(void *);
    extern u8 Rotation_FindPitcher(void *, u16);
    extern s32 Condition_GetFatigue(void *);
    extern void SeasonPitcherMenu_AppendConditionEntry(void *, u16, u8, u8);
    void *a = Season_GetUserTeam();
    u32 n = Roster_CountPlayers(a);
    s32 q = Season_GetToday();
    u32 i;
    Season_IsSeptemberOrWinter(Season_GetCalendar(), q);
    for (i = 0; i < n; i++) {
        void *b = Roster_GetSlot(a, i);
        if (Roster_GetSlotLevel(b) == 1) {
            u16 id = Roster_GetPlayerIdAt(a, i, 1);
            void *c = Player_FindConditionEntry(id);
            if (Roster_GetSlotPitcherRole(b) == 0) {
                u8 d = Rotation_FindPitcher(a, id);
                SeasonPitcherMenu_AppendConditionEntry(arg0, id, Condition_GetFatigue((u8 *)c + 4), d);
            } else {
                SeasonPitcherMenu_AppendConditionEntry(arg0, id, Condition_GetFatigue((u8 *)c + 4), 0);
            }
        }
    }
}

u8 AllStar_CountLeaguePlayers(s32);
u16 AllStar_GetPlayerId(s32, s32);
void *Player_FindConditionEntry(u16);
void SeasonPitcherMenu_AppendConditionEntry(void *, u16, u8, u8);
int SeasonPitcherConditionList_GetStorageCount(void *);
s32 *SeasonPitcherConditionList_GetStorageEntry(void *, s32);
int SeasonPitcherConditionList_GetCount(int *);
s32 *SeasonPitcherConditionList_GetEntry(void *, u32);
#pragma use_lmw_stmw on
/* Collects player condition entries for pitchers in the user's league. */
void SeasonPitcherMenu_BuildConditionList(void *arg0) {
    s32 p = Season_GetUserLeague();
    u32 n = AllStar_CountLeaguePlayers(p);
    s32 i;
    for (i = 0; i < n; i++) {
        u16 id = AllStar_GetPlayerId(p, i);
        Player_FindConditionEntry(id);
        SeasonPitcherMenu_AppendConditionEntry(arg0, id, 0, 0);
    }
}
#pragma use_lmw_stmw reset

/* Finds a stored condition entry for the requested player. */
u16 *SeasonPitcherMenu_FindConditionEntry(u8 *arg0, u16 arg1) {
    s32 n = SeasonPitcherConditionList_GetStorageCount(arg0 + 0x31b0);
    s32 i;
    for (i = 0; i < n; i++) {
        u16 *e = (u16 *)SeasonPitcherConditionList_GetStorageEntry(arg0 + 0x31b0, i);
        if (*e == arg1) {
            return e;
        }
    }
    return 0;
}

int SeasonPitcherConditionList_GetStorageCount(void *arg0) {
    return SeasonPitcherConditionList_GetCount(arg0);
}

s32 *SeasonPitcherConditionList_GetStorageEntry(void *arg0, s32 arg1) {
    return SeasonPitcherConditionList_GetEntry(arg0, arg1);
}

extern void PitcherMenu_FillRow(void *, void *, void *);
extern void *Match_GetSide(s32);
extern u16 Match_GetRowPlayerId(void *, s32);
extern int Rotation_GetTurn(void *);
extern void *PlayerRow_GetStaminaBar(void *);
extern void *PlayerRow_GetRotationBadge(void *);
extern void StaminaBar_SetFatigue(void *, s32);
extern void RotationBadge_SetNumber(void *, u32);
extern void RotationBadge_SetHighlighted(void *, s32);
#define FN676860_ARG2 s32
#pragma cplusplus on
/* Updates a pitching row with the player’s role and fatigue. */
extern "C" void SeasonPitcherMenu_RefreshPitcherRow(void *arg0, void *arg1, u16 arg2) {
    struct VA {
        virtual void v00() = 0; virtual void v01() = 0; virtual void v02() = 0; virtual void v03() = 0;
        virtual void v04() = 0; virtual void v05() = 0; virtual void v06() = 0; virtual void v07() = 0;
        virtual void v08() = 0; virtual void v09() = 0; virtual void v10() = 0; virtual void v11() = 0;
        virtual void v12() = 0; virtual void v13() = 0; virtual void v14() = 0; virtual void v15() = 0;
        virtual void v16() = 0; virtual void v17() = 0; virtual void v18() = 0; virtual void v19() = 0;
        virtual void v20() = 0; virtual void v21() = 0; virtual void v22() = 0; virtual void v23() = 0;
        virtual void v24() = 0; virtual void v25() = 0; virtual void v26() = 0; virtual void v27() = 0;
        virtual void v28() = 0; virtual void v29() = 0; virtual void v30() = 0; virtual void v31() = 0;
        virtual void v32() = 0; virtual void v33() = 0; virtual void v34() = 0; virtual void v35() = 0;
        virtual void v36() = 0; virtual void v37() = 0; virtual void v38() = 0; virtual void v39() = 0;
        virtual void v40() = 0; virtual void v41() = 0; virtual void v42() = 0; virtual void v43() = 0;
        virtual void v44() = 0; virtual void v45() = 0; virtual void v46() = 0; virtual void v47() = 0;
        virtual void v48() = 0; virtual void v49() = 0; virtual void v50() = 0; virtual void v51() = 0;
        virtual void v52() = 0;
        virtual s32 vDC() = 0;
    };
    struct VB {
        virtual void v08() = 0;
        virtual void v0C() = 0;
        virtual void v10(s32) = 0;
    };
    u8 s;
    u16 id;
    u8 n;
    u8 *e;
    PitcherMenu_FillRow(arg0, arg1, (void *)arg2);
    id = Match_GetRowPlayerId(Match_GetSide(((VA *)arg0)->vDC()), arg2);
    n = Rotation_GetTurn(Season_GetUserTeam());
    e = (u8 *)SeasonPitcherMenu_FindConditionEntry((u8 *)arg0, id);
    if (e != 0) {
        StaminaBar_SetFatigue(PlayerRow_GetStaminaBar(arg1), e[2]);
        ((VB *)PlayerRow_GetStaminaBar(arg1))->v10(1);
        s = e[3];
        if (s != 0) {
            RotationBadge_SetNumber(PlayerRow_GetRotationBadge(arg1), s);
            if (e[3] == n + 1) {
                RotationBadge_SetHighlighted(PlayerRow_GetRotationBadge(arg1), 1);
            } else {
                RotationBadge_SetHighlighted(PlayerRow_GetRotationBadge(arg1), 0);
            }
            ((VB *)PlayerRow_GetRotationBadge(arg1))->v10(1);
        } else {
            ((VB *)PlayerRow_GetRotationBadge(arg1))->v10(0);
        }
    }
}
#pragma cplusplus reset

/* Adds a player and two condition fields to the list. */
void SeasonPitcherMenu_AppendConditionEntry(void *arg0, u16 arg1, u8 arg2, u8 arg3) {
    u8 buf[4];
    SeasonPitcherConditionList_InitEntry(buf);
    *(s16 *)buf = arg1;
    buf[2] = arg2;
    buf[3] = arg3;
    SeasonPitcherConditionList_AppendToStorage((char *)arg0 + 0x31b0, buf);
}

/* Clears a pitcher condition entry. */
void SeasonPitcherConditionList_InitEntry(void *arg0) {
    *(s16 *)arg0 = 0;
    *((u8 *)arg0 + 2) = 0;
    *((u8 *)arg0 + 3) = 0;
}

int SeasonPitcherConditionList_AppendToStorage(void *arg0, void *arg1) {
    return SeasonPitcherConditionList_Append(arg0);
}

extern void *lbl_1_data_15CED0[];
extern void *lbl_1_data_15CEDC[];
void SeasonPitcherConditionList_InitEntry(void *);
void SeasonPitcherConditionList_CopyEntry();
s32 *SeasonPitcherConditionList_GetAt(void *, u32);
int SeasonPitcherConditionList_AddBlock(void *);
void *SeasonPitcherConditionList_Init(void *);
void *SeasonPitcherConditionList_InitBlock(void *);
/* Initializes an empty pitcher condition list. */
void *SeasonPitcherConditionList_Init(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)((u8 *)lbl_1_data_15CED0);
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    SeasonPitcherConditionList_InitBlock((char *)arg0 + 0x10);
    return arg0;
}

int SeasonPitcherConditionList_Clear(void *);
void *SeasonPitcherConditionList_DestroyBlockChain(void *, s32);
/* Clears and destroys the pitcher condition list. */
void *SeasonPitcherConditionList_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_15CED0);
        SeasonPitcherConditionList_Clear(arg0);
        *(int *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
        *(int *)((char *)arg0 + 0x18) = 0;
        SeasonPitcherConditionList_DestroyBlockChain((char *)arg0 + 0x10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Copies a pitcher condition entry into the next available place. */
int SeasonPitcherConditionList_Append(void *arg0) {
    SeasonPitcherConditionList_CopyEntry(*(char **)((char *)arg0 + 0x18) + *(s32 *)((char *)arg0 + 0xc) * 4 + 0xc);
    *(s32 *)((char *)arg0 + 4) += 1;
    if (++*(s32 *)((char *)arg0 + 0xc) >= 0x40) {
        SeasonPitcherConditionList_AddBlock(arg0);
    }
    return 1;
}

s32 *SeasonPitcherConditionList_GetEntry(void *arg0, u32 arg1) {
    return SeasonPitcherConditionList_GetAt(arg0, arg1);
}

int SeasonPitcherConditionList_GetCount(int* arg0) { return arg0[1]; }

#pragma cplusplus on
/* Clears all pitcher condition entries and resets the list. */
extern "C" int SeasonPitcherConditionList_Clear(void *arg0) {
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
/* Allocates the next block of pitcher condition entries. */
int SeasonPitcherConditionList_AddBlock(void *arg0) {
    void *node = Memory_NewInHeap(0x10c, 1);
    if (node != 0) {
        node = SeasonPitcherConditionList_InitBlock(node);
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

/* Copies the player ID and both condition values. */
void SeasonPitcherConditionList_CopyEntry(S4 *dst, const S4 *src) {
    dst->a = src->a;
    dst->b = src->b;
    dst->c = src->c;
}

void SeasonPitcherConditionList_InitEntry(void *);
int SeasonPitcherConditionList_AddBlock(void *arg0);
void SeasonPitcherConditionList_CopyEntry();
/* Initializes an empty block of pitcher condition entries. */
void *SeasonPitcherConditionList_InitBlock(void *arg0) {
    char *p = (char *)arg0 + 0xc;
    *(void **)arg0 = ((char *)lbl_1_data_15CEDC);
    do {
        SeasonPitcherConditionList_InitEntry(p);
        p += 4;
    } while (p < (char *)arg0 + 0x10c);
    *(void **)((char *)arg0 + 8) = arg0;
    *(void **)((char *)arg0 + 4) = arg0;
    return arg0;
}

#pragma cplusplus on
/* Destroys the linked blocks of pitcher condition entries. */
extern "C" void *SeasonPitcherConditionList_DestroyBlockChain(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObj676D0C *p;
        *(void **)arg0 = ((char *)lbl_1_data_15CEDC);
        p = *(VObj676D0C **)((char *)arg0 + 4);
        if (p != 0) {
            delete p;
            *(VObj676D0C **)((char *)arg0 + 4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

s32 *SeasonPitcherConditionList_GetAt(void *, u32);
/* Finds a pitcher condition entry at the requested position. */
s32 *SeasonPitcherConditionList_GetAt(void *arg0, u32 arg1) {
    u32 n = arg1 >> 6;
    u32 off = arg1 & 0x3F;
    char *node = (char *)arg0 + 0x10;
    u32 i;
    for (i = 0; i < n; i++) {
        node = *(char **)(node + 4);
    }
    return (s32 *)(node + off * 4 + 0xc);
}

/* Opens the Season formations screen. */
void *SeasonFormationMenu_New(void *arg0) {
    Unk8003E330 *p = Memory_New(0x5CE0);
    if (p != 0) {
        p = SeasonFormationMenu_Create(p, (s32)arg0);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    return p;
}

extern Unk8003E330 *SeasonFormationMenu_Create(Unk8003E330 *, s32);
extern MenuCallback lbl_1_data_15CEE8[];
extern void FormationMenu_Create(void *, s32);
/* Prepares the Season formations. */
Unk8003E330 *SeasonFormationMenu_Create(Unk8003E330 *arg0, s32 arg1) {
    FormationMenu_Create(arg0, arg1 != 0);
    arg0->unk0 = ((u8 *)lbl_1_data_15CEE8);
    return arg0;
}

extern void FormationMenu_Destroy(void*, int);
/* Cleans up the Season formations screen when it closes. */
void* SeasonFormationMenu_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { FormationMenu_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

extern void *SeasonScreen_GetCommonFileList(void);
extern void FormationMenu_LoadFiles(void);
extern void ModeFormations_GetFirst(void);
/* Loads the resources for the Season formations. */
void SeasonFormationMenu_RequestFiles(void) {
    FormationMenu_LoadFiles();
    fn_1_DA864(Scene_GetManager(), SeasonScreen_GetCommonFileList());
}

extern void Defense_SetCustomFormationStep(void *, u8, s32, s32, u8 *);
extern void ModeFormations_Store(void);
extern void FormationMenu_UpdateSaving(void *);
void SeasonFormationMenu_UpdateSaving(u8 *arg0) {
    s32 i;
    if (arg0[0x2954] != 0) {
        for (i = 0; i < 7; i++) {
            u8 a[2];
            u8 b[2];
            a[0] = arg0[0x2938 + i * 2];
            a[1] = arg0[0x2939 + i * 2];
            Defense_SetCustomFormationStep(gGameState + 0x176, arg0[0x2955], 0, i, a);
            b[0] = arg0[0x2946 + i * 2];
            b[1] = arg0[0x2947 + i * 2];
            Defense_SetCustomFormationStep(gGameState + 0x176, arg0[0x2955], 1, i, b);
        }
        for (i = 0; i < 7; i++) {
            u8 a[2];
            u8 b[2];
            a[0] = arg0[0x2938 + i * 2];
            a[1] = arg0[0x2939 + i * 2];
            Defense_SetCustomFormationStep(gGameState + 0x1ae, arg0[0x2955], 0, i, a);
            b[0] = arg0[0x2946 + i * 2];
            b[1] = arg0[0x2947 + i * 2];
            Defense_SetCustomFormationStep(gGameState + 0x1ae, arg0[0x2955], 1, i, b);
        }
        ModeFormations_Store();
        Screen_SetState(arg0, 7);
    } else {
        FormationMenu_UpdateSaving(arg0);
    }
}

void SeasonFormationMenu_GetFirstFormation(void) {
    ModeFormations_GetFirst();
}

extern void ModeFormations_GetSecond(void);
extern void SeasonSceneAudio_ApplySceneAudio(s32);
extern void GameSummary_Release(void);
void SeasonFormationMenu_GetSecondFormation(void) {
    ModeFormations_GetSecond();
}

Unk8003E330 *SeasonPostGameMenu_Create(Unk8003E330 *);
void *SeasonGameSummaryMenu_Create(void *);
void BackupMatchRoster_SetupToday(void *, int);
/* Opens the post-game choices. */
void *SeasonPostGameMenu_New(void *arg0) {
    void *p = Memory_New(0x2930);
    if (p != 0) {
        p = SeasonPostGameMenu_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    return p;
}

extern MenuCallback lbl_1_data_15CFD0[];
extern void PostGameMenu_Create(void*);
/* Prepares the post-game choices. */
Unk8003E330* SeasonPostGameMenu_Create(Unk8003E330* arg0) { PostGameMenu_Create(arg0); arg0->unk0 = ((u8 *)lbl_1_data_15CFD0); return arg0; }

extern void PostGameMenu_Destroy(void*, int);
/* Cleans up the post-game choices. */
void* SeasonPostGameMenu_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { PostGameMenu_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

/* Loads the resources for the post-game choices. */
void SeasonPostGameMenu_RequestFiles(void *arg0) {
    extern struct Unk16 lbl_1_rodata_40C70;
    struct Unk16 s = lbl_1_rodata_40C70;
    fn_1_230268(arg0);
    fn_1_DA864(Scene_GetManager(), &s);
}

/* Runs the chosen option in the post-game choices. */
int SeasonPostGameMenu_SelectOption(void *arg0) {
    u8 buf[0x1E10];
    if (ModeMatch_HasWinner(ModeMatch_Get()) == 0) {
        BackupMatchRoster_Create(buf);
        BackupMatchRoster_SetupToday(buf, 0);
        ((struct VObjC0 *)arg0)->vfC0((void *)0xDC, 0);
        BackupMatchRoster_Destroy(buf, -1);
        return 1;
    }
    SeasonModeTask_Get();
    SeasonModeTask_GetSceneQueue();
    ((struct VObjC0 *)arg0)->vfC0(SeasonSceneQueue_PopScene(), 0);
    return 1;
}

void *SeasonGameSummaryMenu_New(void *arg0) {
    void *p = Memory_New(0x2EA0);
    if (p != 0) {
        p = SeasonGameSummaryMenu_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    return p;
}

extern MenuCallback lbl_1_data_15D0A8[];
extern void GameSummary_Create(void*);
void* SeasonGameSummaryMenu_Create(void* arg0) {
    register void* result = arg0;
    GameSummary_Create(result);
    M2C_FIELD(result, void**, 0) = ((u8 *)lbl_1_data_15D0A8);
    return result;
}

extern void GameSummary_Destroy(void*, int);
void* SeasonGameSummaryMenu_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { GameSummary_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

void GameSummary_LoadFiles(void *);
void SeasonGameSummaryMenu_LoadFiles(void *arg0) {
    extern struct Unk16 lbl_1_rodata_40C80;
    struct Unk16 s = lbl_1_rodata_40C80;
    GameSummary_LoadFiles(arg0);
    fn_1_DA864(Scene_GetManager(), &s);
}

/* Prepares the game summary for the current date and opponents. */
void SeasonGameSummaryMenu_InitGameSummary(void *arg0) {
    void *team;
    s32 mgr;
    s32 idx;
    s32 unused;
    s32 base;
    s32 count;

    GameSummary_Init(arg0);
    team = Season_GetUserTeam();
    mgr = Season_GetToday();
    if (Season_IsRegularSeason(Season_GetCalendar())) {
        Season_GetCalendar();
        if (Season_IsAllStarDay()) {
            ResultScreen_SetSeasonStats(arg0, 0);
        } else {
            Schedule_FindRival(mgr, team, &idx, &unused);
            base = HeadToHead_GetWins(team, idx);
            count = HeadToHead_GetLosses(team, idx);
            GameSummary_SetHeadToHead(arg0, base + count, base, count, 0);
        }
    } else {
        ResultScreen_SetSeasonStats(arg0, 0);
    }
    fn_1_3A6ADC(arg0, 1);
}

void SeasonGameSummaryMenu_Refresh(void) {
    SeasonSceneAudio_ApplySceneAudio(0xDE);
}

void SeasonGameSummaryMenu_Release(void) {
    GameSummary_Release();
}

/* Opens the detailed Season match result. */
int SeasonGameSummaryMenu_OpenMatchResult(void *arg0) {
    ((struct VObjC0 *)arg0)->vfC0((void *)0xDF, 0);
    return 1;
}

Unk8003E330* SeasonMatchResultMenu_Create(Unk8003E330* arg0);
s32 SeasonGameSummaryMenu_GoBack(void) { return 0; }

/* Opens the Season match results screen. */
void *SeasonMatchResultMenu_New(void *arg0) {
    void *p = Memory_New(0x3300);
    if (p != 0) {
        p = SeasonMatchResultMenu_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    return p;
}

extern MenuCallback lbl_1_data_15D1A0[];
extern void MatchResult_Create(void*);
/* Prepares the Season match results. */
Unk8003E330* SeasonMatchResultMenu_Create(Unk8003E330* arg0) { MatchResult_Create(arg0); arg0->unk0 = ((u8 *)lbl_1_data_15D1A0); return arg0; }

extern void MatchResult_Destroy(void*, int);
/* Cleans up the Season match results screen when it closes. */
void* SeasonMatchResultMenu_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { MatchResult_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

void MatchResult_LoadLogos(void *);
/* Loads the resources for the Season match results. */
void SeasonMatchResultMenu_RequestFiles(void *arg0) {
    extern struct Unk16 lbl_1_rodata_40C90;
    struct Unk16 s = lbl_1_rodata_40C90;
    MatchResult_LoadLogos(arg0);
    fn_1_DA864(Scene_GetManager(), &s);
}

extern void MatchResult_Init(void *);
extern void MatchResult_Release(void *);
Unk8003E330* SeasonMatchResultMenu_Create(Unk8003E330* arg0);
/* Initializes the Season match results. */
void SeasonMatchResultMenu_Init(void *arg0) { MatchResult_Init(arg0); }

/* Clears the controls from the Season match results. */
void SeasonMatchResultMenu_Release(void *arg0) { MatchResult_Release(arg0); }

/* Runs the chosen option in the Season match results. */
int SeasonMatchResultMenu_SelectOption(void *arg0) {
    ((struct VObjC0 *)arg0)->vfC0((void *)0xE0, 0);
    return 1;
}

/* Returns from the Season match results screen to the previous screen. */
int SeasonMatchResultMenu_GoBack(void *arg0) {
    ((struct VObjC0 *)arg0)->vfC0((void *)0x1A1, 0);
    return 1;
}

extern MenuCallback lbl_1_data_15D2A0[];
extern void *MonthlyResultsMenu_Create(void*);
Unk8003E330* AnnualResultsMenu_Create(Unk8003E330* arg0) { MonthlyResultsMenu_Create(arg0); arg0->unk0 = ((u8 *)lbl_1_data_15D2A0); return arg0; }

extern void* MonthlyResultsMenu_Destroy(void*, int);
#pragma dont_inline on
void* AnnualResultsMenu_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { MonthlyResultsMenu_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

void *AnnualResultsMenu_New(void *arg0) {
    void *p = Memory_New(0x2C00);
    if (p != 0) {
        p = AnnualResultsMenu_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    return p;
}

extern void MonthlyResultsMenu_Release();
extern void MonthlyResultsMenu_Build();
void *DraftScoutingText_Destroy(void *, int);
extern void GlyphText_Create(void *);
void AnnualResultsMenu_Release(void) {
    MonthlyResultsMenu_Release();
}

void AnnualResultsMenu_RequestFiles(void *arg0) {
    extern const s32 lbl_1_rodata_40CA0[];
    void MonthlyResultsMenu_RequestFiles(void *);
    void fn_1_DA864(void *, void *);
    MonthlyResultsMenu_RequestFiles(arg0);
    fn_1_DA864(Scene_GetManager(), ((u8 *)lbl_1_rodata_40CA0));
}

void AnnualResultsMenu_BuildScreen(void) {
    MonthlyResultsMenu_Build();
}

#pragma cplusplus on
/* Builds the results of the team year by year. */
extern "C" void AnnualResultsMenu_Build(Obj67781C *arg0) {
    struct Unk677 tbl = lbl_1_rodata_40CA8;
    s32 *t = tbl.v;
    u8 *p = (u8 *)arg0;
    s32 i;
    for (i = 0; i < 2; i++) {
        *(void **)(p + 0x2BA8) = FinanceReportTitle_New(*(void **)(p + 0x2BA0), *t);
        Pane_SetRoot(*(void **)(p + 0x2BA8), 0);
        t++;
        p += 4;
    }
    *(void **)((u8 *)arg0 + 0x2BE0) = fn_1_699A2C(*(void **)((u8 *)arg0 + 0x2B9C), 1);
    arg0->a2BA8->vf3C(10);
    arg0->a2BAC->vf3C(1);
}
extern "C" void MonthlyResultsMenu_Update(Obj659A94 *self);
extern "C" void AnnualResultsMenu_Update(Obj659A94 *self) {
    MonthlyResultsMenu_Update(self);
}

#pragma cplusplus on
extern "C" s32 Season_GetYearIndex(void);
extern "C" void FinanceDisplay_ShowYearlyReports(void *, s32);
/* Fills the results of the team year by year. */
extern "C" void AnnualResultsMenu_Fill(Obj6778EC *self) {
    s32 n = Season_GetYearIndex();
    s32 i;
    for (i = 0; i < 10; i++) {
        if (i > n) break;
        FinanceDisplay_ShowYearlyReports(self->a2BB0[i], i);
    }
    self->a2BA8->vf40(Season_GetYearIndex());
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void YearTitle_Show(s32, s32);
/* Shows the results of the year under the cursor. */
extern "C" void AnnualResultsMenu_ChangePage(Obj659BE4 *self) {
    s32 a = PageArrows_GetIndex((s32)self->a2BA8[self->i2BE4]);
    s32 b = PageArrows_GetPreviousIndex((s32)self->a2BA8[self->i2BE4]);
    self->a2BB0[b]->vf10(0);
    self->a2BB0[a]->vf10(1);
    YearTitle_Show((s32)self->a2BA8[self->i2BE4], a);
}
#pragma cplusplus reset

extern "C" void *DraftScoutingText_Init(void *);
#pragma opt_optimizecontrolflow off
/* Creates the shared draft scouting text builder if needed. */
extern "C" void *DraftScoutingText_GetOrCreate(void) {
    void *p = lbl_1_bss_22930[0];
    if (p != 0) {
        return p;
    }
    p = Memory_New(0x1BC);
    if (p != 0) {
        p = DraftScoutingText_Init(p);
    }
    lbl_1_bss_22930[0] = p;
    return p;
}
#pragma opt_optimizecontrolflow reset
/* Closes and clears the shared draft scouting text builder. */
extern "C" void DraftScoutingText_Close(void) {
    if (lbl_1_bss_22930[0] != 0) {
        DraftScoutingText_Destroy(lbl_1_bss_22930[0], 1);
        lbl_1_bss_22930[0] = 0;
    }
}

#pragma cplusplus reset

#pragma dont_inline reset
void* DraftScoutingText_Get(void);
/* Returns the shared draft scouting text builder. */
void* DraftScoutingText_Get(void) { return lbl_1_bss_22930[0]; }

/* Initializes the draft scouting text with empty review flags. */
void *DraftScoutingText_Init(void *arg0) {
    GlyphText_Create(arg0);
    *(s32 *)((u8 *)arg0 + 0x1B8) = 0;
    return arg0;
}

extern u8 PackedPlayer_GetArmStrength(void *);
extern u8 PackedPlayer_GetFielding(void *);
extern u8 PackedPlayer_GetRunSpeed(void *);
extern u8 PackedPlayer_GetErrorResistance(void *);
extern u8 PackedPlayer_GetControl(void *);
extern u8 PackedPlayer_GetStamina(void *);
extern u8 PackedPlayer_GetPitchSpeed(void *);
extern u8 PlayerTable_GetPitcherStars(void *);
extern u8 PlayerTable_GetBatterStars(void *);
extern const f32 lbl_1_rodata_40CB0;
extern s32 Ability_GetLetter(s32, u32);
extern void PlayerSkillReport_AddGrade(void *, s32 *, s32);
extern void DraftScoutingText_UpdateWeakestRating(void *, s32, s32 *, s32);
void *GlyphText_Destroy(void *, int);
/* Destroys the draft scouting text and releases its storage. */
void *DraftScoutingText_Destroy(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        GlyphText_Destroy(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma peephole off
u32 fn_1_677B64(int *arg0);
u32 fn_1_677B5C(void *arg0) {
    return fn_1_677B64((int *)arg0 + 1);
}
u32 fn_1_677B64(int *arg0) {
    return fn_1_6797A8(arg0);
}

#pragma peephole reset
#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void GlyphText_Clear(void *);
extern "C" void *PlayerTable_GetById(u32);
extern "C" void DraftScoutingText_WrapLines(void *);
extern "C" u32 fn_1_677B5C(void *);
extern "C" s32 DraftScoutingText_WriteReview(void *, const AbilityReview &, void *);
extern "C" AbilityReview DraftScoutingText_EvaluatePlayer(void *, void *, void *);
extern "C" void *fn_1_55BD60(void *);
/* Builds the scouting text for the requested player when an assessment is available. */
extern "C" s32 DraftScoutingText_BuildPlayerReview(void *self, void *a, void *out, u32 size) {
    void *p;
    if (a == 0) return 0;
    GlyphText_Clear(self);
    p = PlayerTable_GetById((u32)a);
    if (p == 0) return 0;
    AbilityReview r = DraftScoutingText_EvaluatePlayer(self, a, p);
    if (!DraftScoutingText_WriteReview(self, r, p)) return 0;
    DraftScoutingText_WrapLines(self);
    if (size < fn_1_677B5C(self) + 1) {
        __memcpy(out, fn_1_55BD60(self), size * 2);
    } else {
        u32 n = (fn_1_677B5C(self) + 1) * 2;
        __memcpy(out, fn_1_55BD60(self), n);
    }
    GlyphText_Clear(self);
    return 1;
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

void DraftScoutingText_WrapLines(void *arg0) {
    extern void GlyphText_CreateCopy(void *, void *);
    extern void GlyphText_Clear(void *);
    extern u32 fn_1_677B5C(void *);
    extern void GlyphText_Create(void *);
    extern u16 *fn_1_677DE4(void *, u32);
    extern void GlyphText_AppendGlyph(void *, s32);
    extern void GlyphText_RemoveLast(void *);
    extern void GlyphText_AppendText(void *, void *);
    extern void *GlyphText_Destroy(void *, int);
    s32 text[0x1B8 / 4];
    s32 line[0x1B8 / 4];
    u32 length;
    u32 pos;
    s32 wrapped;
    u32 i;

    GlyphText_CreateCopy(text, arg0);
    GlyphText_Clear(arg0);
    length = fn_1_677B5C(text);
    for (pos = 0; pos < length; pos++) {
        wrapped = 0;
        GlyphText_Create(line);
        GlyphText_Clear(line);
        for (i = pos; i < length; i++) {
            u16 *c;
            if (*fn_1_677DE4(text, pos) == 0) break;
            c = fn_1_677DE4(text, pos);
            GlyphText_AppendGlyph(line, *c);
            pos++;
            if (pos == 0x1C && pos < length - 1) {
                wrapped = 1;
            }
            if (length == 0x1D && *fn_1_677DE4(text, pos - 1) == 4) {
                GlyphText_RemoveLast(line);
            }
        }
        if (wrapped) {
            GlyphText_AppendGlyph(arg0, 0x1FFE);
        }
        GlyphText_AppendText(arg0, line);
        GlyphText_AppendGlyph(arg0, 0);
        GlyphText_Destroy(line, -1);
    }
    GlyphText_Destroy(text, -1);
}

void *fn_1_679714(void *arg0, u32 idx);
#pragma push
#pragma optimization_level 1
u16 *fn_1_677DEC(void *arg0, u32 idx);
u16 *fn_1_677DE4(void *arg0, u32 idx) {
    return fn_1_677DEC((u8 *)arg0 + 4, idx);
}
u16 *fn_1_677DEC(void *arg0, u32 idx) {
    return fn_1_679714(arg0, idx);
}

#pragma pop

void PlayerSkillReport_RateContact(void *, void *, s32 *);
void PlayerSkillReport_RatePower(void *, void *, s32 *);
void PlayerSkillReport_RateRunningSpeed(void *, void *, s32 *);
void PlayerSkillReport_RateArmStrength(void *, void *, s32 *);
void PlayerSkillReport_RateFielding(void *, void *, s32 *);
void PlayerSkillReport_RateErrorResistance(void *, void *, s32 *);
void PlayerSkillReport_RatePitchSpeed(void *, void *, s32 *);
void PlayerSkillReport_RatePitchControl(void *, void *, s32 *);
void PlayerSkillReport_RatePitchStamina(void *, void *, s32 *);
void PlayerSkillReport_RatePlayerStars(void *, void *, s32 *);
#pragma cplusplus on
extern "C" void GlyphText_AppendString(void *, void *);
extern "C" s32 DraftScoutingText_WriteLowStatComment(void *, const AbilityReview &, void *);
extern "C" void DraftScoutingText_WriteGradeComment(void *, const AbilityReview &, void *);
extern "C" s32 DraftScoutingText_TryWritePositionComment(void *, const AbilityReview &, void *);
extern "C" s32 fn_1_678724(void *, const AbilityReview &, void *);
extern "C" s32 fn_1_678A10(void *, const AbilityReview &, void *);
extern "C" s32 DraftScoutingText_TryWriteLowStatNote(void *, const AbilityReview &, void *);
extern "C" s32 DraftScoutingText_WriteReview(void *arg0, const AbilityReview &arg1, void *arg2) {
    if (arg1.score <= 10) {
        DraftScoutingText_WriteGradeComment(arg0, arg1, arg2);
        return 1;
    }
    if (DraftScoutingText_TryWritePositionComment(arg0, arg1, arg2) != 0) {
        return 1;
    }
    if (fn_1_678724(arg0, arg1, arg2) != 0) {
        return 1;
    }
    if (fn_1_678A10(arg0, arg1, arg2) != 0) {
        return 1;
    }
    if (DraftScoutingText_TryWriteLowStatNote(arg0, arg1, arg2) != 0) {
        return 1;
    }
    DraftScoutingText_WriteGradeComment(arg0, arg1, arg2);
    return 1;
}

#pragma cplusplus on
extern "C" void DraftScoutingText_WriteGradeComment(void *arg0, const AbilityReview &arg1, void *arg2) {
    s32 roll;

    if ((arg1.flags & 0x400) && DraftScoutingText_WriteLowStatComment(arg0, arg1, arg2) != 0) {
        return;
    }
    if ((arg1.flags & 0x800) && DraftScoutingText_WriteLowStatComment(arg0, arg1, arg2) != 0) {
        return;
    }
    if ((arg1.flags & 0x1000) && DraftScoutingText_WriteLowStatComment(arg0, arg1, arg2) != 0) {
        return;
    }
    roll = Random_GetBelow(100);
    if (arg1.flags & 0x2000) {
        if (roll < 50) {
            if (DraftScoutingText_WriteLowStatComment(arg0, arg1, arg2) != 0) {
                return;
            }
        } else {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x1B));
            return;
        }
    }
    if (arg1.flags & 0x4000) {
        if (roll < 50) {
            if (DraftScoutingText_WriteLowStatComment(arg0, arg1, arg2) != 0) {
                return;
            }
        } else {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x1B));
            return;
        }
    }
    if (arg1.flags & 0x8000) {
        if (roll < 50) {
            if (DraftScoutingText_WriteLowStatComment(arg0, arg1, arg2) != 0) {
                return;
            }
        } else {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x1C));
            return;
        }
    }
    if (arg1.flags & 0x10000) {
        if (roll < 50) {
            if (DraftScoutingText_WriteLowStatComment(arg0, arg1, arg2) != 0) {
                return;
            }
        } else {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x1C));
            return;
        }
    }
    GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x1C));
}

#pragma cplusplus on
MenuCallback lbl_1_data_15C0D8[74] = {
    0, 0, (MenuCallback)SeasonFielderRoleMenu_Destroy, (MenuCallback)UpdateTask_TryCast,
    (MenuCallback)Screen_ForgetChild, (MenuCallback)Screen_RunState,
    (MenuCallback)SeasonFielderRoleMenu_Release, (MenuCallback)SeasonFielderRoleMenu_Init,
    (MenuCallback)Screen_AreFilesReady, (MenuCallback)FielderRoleMenu_LoadFiles,
    (MenuCallback)Screen_WaitFiles, (MenuCallback)Screen_StartBuild, (MenuCallback)FielderRoleMenu_Build,
    (MenuCallback)Screen_UpdateEnter, (MenuCallback)FielderRoleMenu_Update, (MenuCallback)Screen_UpdateLeave,
    (MenuCallback)ScreenBase_UpdateDone, (MenuCallback)ScreenBase_UpdateExtraState, (MenuCallback)Screen_UpdateSheet,
    (MenuCallback)Screen_EndSheet, (MenuCallback)ScreenBase_UpdateHelpOverlay, (MenuCallback)Screen_UpdateHide,
    (MenuCallback)fn_1_230DD0, (MenuCallback)Screen_UpdateReturn, (MenuCallback)MenuScreen_CompilePictures,
    (MenuCallback)MenuScreen_OpenSheet, (MenuCallback)MenuScreen_ShowSheet,
    (MenuCallback)MenuScreen_HideSheet, (MenuCallback)Screen_ShowMainLayers, (MenuCallback)Screen_Suspend,
    (MenuCallback)Screen_Resume, (MenuCallback)ScreenBase_OnSuspend, (MenuCallback)ScreenBase_OnResume, (MenuCallback)fn_1_14348,
    (MenuCallback)fn_1_14344, (MenuCallback)FielderRoleMenu_Refresh, (MenuCallback)Screen_StartSlideIn,
    (MenuCallback)fn_1_14340, (MenuCallback)fn_1_1433C, (MenuCallback)Screen_IsEnterOver,
    (MenuCallback)fn_1_17308, (MenuCallback)fn_1_14338, (MenuCallback)fn_1_14334,
    (MenuCallback)Screen_StartSlideOut, (MenuCallback)fn_1_14330, (MenuCallback)Screen_IsLeaveOver,
    (MenuCallback)SeasonFielderRoleMenu_SelectOption, (MenuCallback)SeasonFielderRoleMenu_GoBack,
    (MenuCallback)Screen_SetNextScene, (MenuCallback)fn_1_14320, (MenuCallback)Screen_GoToNextScene,
    (MenuCallback)fn_1_1431C, (MenuCallback)fn_1_10CA0, (MenuCallback)MenuScreen_BuildBackground,
    (MenuCallback)MenuScreen_BuildParts, (MenuCallback)FielderRoleMenu_BuildParts,
    (MenuCallback)FielderRoleMenu_DrawCursor, (MenuCallback)FielderRoleMenu_StartScroll,
    (MenuCallback)SeasonFielderRoleMenu_GetPlayerIds, (MenuCallback)SeasonFielderRoleMenu_GetRosterPlayers,
    (MenuCallback)SeasonFielderRoleMenu_GetRosterCount, (MenuCallback)FielderRoleMenu_IsPlayerListed,
    (MenuCallback)FielderRoleMenu_DrawMarks, (MenuCallback)FielderRoleMenu_LoadRoles,
    (MenuCallback)SeasonFielderRoleMenu_SaveFielderRoles, (MenuCallback)FielderRoleMenu_DrawHelp, 0, 0,
    (MenuCallback)SeasonRoster_FindRotation, (MenuCallback)SeasonFielderRoleMenu_DestroyThunk,
    (MenuCallback)SeasonRoster_GetPlayerId, (MenuCallback)SeasonRoster_CountPlayers,
    (MenuCallback)SeasonRoster_GetSlot, (MenuCallback)fn_1_107A1C,
};
MenuCallback lbl_1_data_15C200[56] = {
    0, 0, (MenuCallback)SeasonRolesMenu_Destroy, (MenuCallback)UpdateTask_TryCast, (MenuCallback)Screen_ForgetChild,
    (MenuCallback)Screen_RunState, (MenuCallback)SeasonRolesMenu_Release, (MenuCallback)RoleMenu_Init,
    (MenuCallback)Screen_AreFilesReady, (MenuCallback)RoleMenu_LoadFiles, (MenuCallback)Screen_WaitFiles,
    (MenuCallback)Screen_StartBuild, (MenuCallback)RoleMenu_Build, (MenuCallback)Screen_UpdateEnter,
    (MenuCallback)RoleMenu_Update, (MenuCallback)Screen_UpdateLeave, (MenuCallback)ScreenBase_UpdateDone,
    (MenuCallback)ScreenBase_UpdateExtraState, (MenuCallback)Screen_UpdateSheet, (MenuCallback)Screen_EndSheet,
    (MenuCallback)ScreenBase_UpdateHelpOverlay, (MenuCallback)Screen_UpdateHide, (MenuCallback)fn_1_230DD0,
    (MenuCallback)Screen_UpdateReturn, (MenuCallback)MenuScreen_CompilePictures,
    (MenuCallback)MenuScreen_OpenSheet, (MenuCallback)MenuScreen_ShowSheet,
    (MenuCallback)MenuScreen_HideSheet, (MenuCallback)Screen_ShowMainLayers, (MenuCallback)Screen_Suspend,
    (MenuCallback)Screen_Resume, (MenuCallback)ScreenBase_OnSuspend, (MenuCallback)ScreenBase_OnResume, (MenuCallback)fn_1_14348,
    (MenuCallback)fn_1_14344, (MenuCallback)RoleMenu_Refresh, (MenuCallback)Screen_StartSlideIn,
    (MenuCallback)fn_1_14340, (MenuCallback)fn_1_1433C, (MenuCallback)Screen_IsEnterOver,
    (MenuCallback)fn_1_17308, (MenuCallback)fn_1_14338, (MenuCallback)fn_1_14334,
    (MenuCallback)Screen_StartSlideOut, (MenuCallback)fn_1_14330, (MenuCallback)Screen_IsLeaveOver,
    (MenuCallback)SeasonRolesMenu_OpenRoleSettings, (MenuCallback)RoleMenu_GoBack,
    (MenuCallback)Screen_SetNextScene, (MenuCallback)fn_1_14320, (MenuCallback)Screen_GoToNextScene,
    (MenuCallback)fn_1_1431C, (MenuCallback)fn_1_10CA0, (MenuCallback)MenuScreen_BuildBackground,
    (MenuCallback)MenuScreen_BuildParts, 0,
};
MenuCallback lbl_1_data_15C2E0[75] = {
    0, 0, (MenuCallback)SeasonBattingOrderMenu_Destroy, (MenuCallback)UpdateTask_TryCast,
    (MenuCallback)Screen_ForgetChild, (MenuCallback)Screen_RunState,
    (MenuCallback)SeasonBattingOrderMenu_Release, (MenuCallback)SeasonBattingOrderMenu_Init,
    (MenuCallback)Screen_AreFilesReady, (MenuCallback)SeasonBattingOrderMenu_RequestFiles,
    (MenuCallback)Screen_WaitFiles, (MenuCallback)Screen_StartBuild, (MenuCallback)BattingOrderMenu_Build,
    (MenuCallback)Screen_UpdateEnter, (MenuCallback)BattingOrderMenu_Update, (MenuCallback)Screen_UpdateLeave,
    (MenuCallback)ScreenBase_UpdateDone, (MenuCallback)ScreenBase_UpdateExtraState, (MenuCallback)LineupMenu_UpdateSheet,
    (MenuCallback)Screen_EndSheet, (MenuCallback)ScreenBase_UpdateHelpOverlay, (MenuCallback)Screen_UpdateHide,
    (MenuCallback)fn_1_230DD0, (MenuCallback)Screen_UpdateReturn, (MenuCallback)MenuScreen_CompilePictures,
    (MenuCallback)MenuScreen_OpenSheet, (MenuCallback)MenuScreen_ShowSheet,
    (MenuCallback)MenuScreen_HideSheet, (MenuCallback)Screen_ShowMainLayers, (MenuCallback)Screen_Suspend,
    (MenuCallback)Screen_Resume, (MenuCallback)ScreenBase_OnSuspend, (MenuCallback)ScreenBase_OnResume, (MenuCallback)fn_1_14348,
    (MenuCallback)fn_1_14344, (MenuCallback)BattingOrderMenu_Refresh, (MenuCallback)Screen_StartSlideIn,
    (MenuCallback)fn_1_14340, (MenuCallback)fn_1_1433C, (MenuCallback)Screen_IsEnterOver,
    (MenuCallback)BattingOrderMenu_EndSwap, (MenuCallback)fn_1_14338, (MenuCallback)fn_1_14334,
    (MenuCallback)Screen_StartSlideOut, (MenuCallback)fn_1_14330, (MenuCallback)Screen_IsLeaveOver,
    (MenuCallback)SeasonBattingOrderMenu_SelectOption, (MenuCallback)SeasonBattingOrderMenu_GoBack,
    (MenuCallback)Screen_SetNextScene, (MenuCallback)fn_1_14320, (MenuCallback)Screen_GoToNextScene,
    (MenuCallback)fn_1_F68F0, (MenuCallback)fn_1_10CA0, (MenuCallback)MenuScreen_BuildBackground,
    (MenuCallback)LineupMenu_BuildParts, (MenuCallback)fn_1_1F650, (MenuCallback)BattingOrderMenu_GetTeamId,
    (MenuCallback)SeasonBattingOrderMenu_ShowRowPlayerCard, (MenuCallback)SeasonBattingOrderMenu_ShowSheetPlayer,
    (MenuCallback)BattingOrderMenu_BuildOptions, (MenuCallback)BattingOrderMenu_PlaceTeamName,
    (MenuCallback)BattingOrderMenu_DrawAll, (MenuCallback)BattingOrderMenu_DrawCards,
    (MenuCallback)BattingOrderMenu_LoadOrder, (MenuCallback)SeasonBattingOrderMenu_SaveOrder,
    (MenuCallback)BattingOrderMenu_Exchange, (MenuCallback)BattingOrderMenu_CopyOrder,
    (MenuCallback)BattingOrderMenu_PasteOrder, (MenuCallback)BattingOrderMenu_Undo,
    (MenuCallback)BattingOrderMenu_FindBestBenchBat, (MenuCallback)BattingOrderMenu_ReadTeam,
    (MenuCallback)SeasonBattingOrderMenu_IsReturningFromPrimaryFlow,
    (MenuCallback)SeasonBattingOrderMenu_IsUserInAmericanLeague,
    (MenuCallback)SeasonBattingOrderMenu_GetHighlightedInjury,
    (MenuCallback)SeasonBattingOrderMenu_GetRowPlayerId,
};
void *lbl_1_data_15C40C[3] = { 0, 0, (void *)LineupSnapshotMap_Destroy };
MenuCallback lbl_1_data_15C418[76] = {
    0, 0, (MenuCallback)SeasonSecondOrderMenu_Destroy, (MenuCallback)UpdateTask_TryCast,
    (MenuCallback)Screen_ForgetChild, (MenuCallback)Screen_RunState,
    (MenuCallback)SeasonSecondOrderMenu_Release, (MenuCallback)SeasonSecondOrderMenu_Init,
    (MenuCallback)Screen_AreFilesReady, (MenuCallback)SeasonSecondOrderMenu_RequestFiles,
    (MenuCallback)Screen_WaitFiles, (MenuCallback)Screen_StartBuild, (MenuCallback)BattingOrderMenu_Build,
    (MenuCallback)Screen_UpdateEnter, (MenuCallback)BattingOrderMenu_Update, (MenuCallback)Screen_UpdateLeave,
    (MenuCallback)ScreenBase_UpdateDone, (MenuCallback)ScreenBase_UpdateExtraState, (MenuCallback)LineupMenu_UpdateSheet,
    (MenuCallback)Screen_EndSheet, (MenuCallback)ScreenBase_UpdateHelpOverlay, (MenuCallback)Screen_UpdateHide,
    (MenuCallback)fn_1_230DD0, (MenuCallback)Screen_UpdateReturn, (MenuCallback)MenuScreen_CompilePictures,
    (MenuCallback)MenuScreen_OpenSheet, (MenuCallback)MenuScreen_ShowSheet,
    (MenuCallback)MenuScreen_HideSheet, (MenuCallback)Screen_ShowMainLayers, (MenuCallback)Screen_Suspend,
    (MenuCallback)Screen_Resume, (MenuCallback)ScreenBase_OnSuspend, (MenuCallback)ScreenBase_OnResume, (MenuCallback)fn_1_14348,
    (MenuCallback)fn_1_14344, (MenuCallback)BattingOrderMenu_Refresh, (MenuCallback)Screen_StartSlideIn,
    (MenuCallback)fn_1_14340, (MenuCallback)fn_1_1433C, (MenuCallback)Screen_IsEnterOver,
    (MenuCallback)BattingOrderMenu_EndSwap, (MenuCallback)fn_1_14338, (MenuCallback)fn_1_14334,
    (MenuCallback)Screen_StartSlideOut, (MenuCallback)fn_1_14330, (MenuCallback)Screen_IsLeaveOver,
    (MenuCallback)SeasonSecondOrderMenu_SelectOption, (MenuCallback)SeasonSecondOrderMenu_GoBack,
    (MenuCallback)Screen_SetNextScene, (MenuCallback)fn_1_14320, (MenuCallback)Screen_GoToNextScene,
    (MenuCallback)fn_1_F68F0, (MenuCallback)fn_1_10CA0, (MenuCallback)MenuScreen_BuildBackground,
    (MenuCallback)LineupMenu_BuildParts, (MenuCallback)fn_1_1F650, (MenuCallback)BattingOrderMenu_GetTeamId,
    (MenuCallback)SeasonSecondOrderMenu_ShowRowPlayerCard, (MenuCallback)SeasonSecondOrderMenu_ShowSheetPlayer,
    (MenuCallback)SecondOrderMenu_BuildOptions, (MenuCallback)BattingOrderMenu_PlaceTeamName,
    (MenuCallback)SecondOrderMenu_DrawAll, (MenuCallback)BattingOrderMenu_DrawCards,
    (MenuCallback)SecondOrderMenu_LoadOrder, (MenuCallback)SeasonSecondOrderMenu_SaveAlternateOrder,
    (MenuCallback)BattingOrderMenu_Exchange, (MenuCallback)SecondOrderMenu_CopyOrder,
    (MenuCallback)BattingOrderMenu_PasteOrder, (MenuCallback)BattingOrderMenu_Undo,
    (MenuCallback)BattingOrderMenu_FindBestBenchBat, (MenuCallback)BattingOrderMenu_ReadTeam,
    (MenuCallback)BattingOrderMenu_IsNewVisit, (MenuCallback)SeasonSecondOrderMenu_IsUserInAmericanLeague,
    (MenuCallback)SeasonSecondOrderMenu_GetHighlightedInjury,
    (MenuCallback)SeasonSecondOrderMenu_GetRowPlayerId, 0,
};
MenuCallback lbl_1_data_15C548[88] = {
    0, 0, (MenuCallback)SeasonPitcherRoleMenu_Destroy, (MenuCallback)UpdateTask_TryCast,
    (MenuCallback)Screen_ForgetChild, (MenuCallback)Screen_RunState,
    (MenuCallback)SeasonPitcherRoleMenu_Release, (MenuCallback)SeasonPitcherRoleMenu_Init,
    (MenuCallback)Screen_AreFilesReady, (MenuCallback)PitcherRoleMenu_LoadFiles,
    (MenuCallback)Screen_WaitFiles, (MenuCallback)Screen_StartBuild, (MenuCallback)PitcherRoleMenu_Build,
    (MenuCallback)Screen_UpdateEnter, (MenuCallback)PitcherRoleMenu_Update, (MenuCallback)Screen_UpdateLeave,
    (MenuCallback)ScreenBase_UpdateDone, (MenuCallback)ScreenBase_UpdateExtraState, (MenuCallback)Screen_UpdateSheet,
    (MenuCallback)Screen_EndSheet, (MenuCallback)ScreenBase_UpdateHelpOverlay, (MenuCallback)Screen_UpdateHide,
    (MenuCallback)fn_1_230DD0, (MenuCallback)Screen_UpdateReturn, (MenuCallback)MenuScreen_CompilePictures,
    (MenuCallback)MenuScreen_OpenSheet, (MenuCallback)MenuScreen_ShowSheet,
    (MenuCallback)MenuScreen_HideSheet, (MenuCallback)Screen_ShowMainLayers, (MenuCallback)Screen_Suspend,
    (MenuCallback)Screen_Resume, (MenuCallback)ScreenBase_OnSuspend, (MenuCallback)ScreenBase_OnResume, (MenuCallback)fn_1_14348,
    (MenuCallback)fn_1_14344, (MenuCallback)PitcherRoleMenu_Refresh, (MenuCallback)Screen_StartSlideIn,
    (MenuCallback)fn_1_14340, (MenuCallback)fn_1_1433C, (MenuCallback)Screen_IsEnterOver,
    (MenuCallback)fn_1_17308, (MenuCallback)fn_1_14338, (MenuCallback)fn_1_14334,
    (MenuCallback)Screen_StartSlideOut, (MenuCallback)fn_1_14330, (MenuCallback)Screen_IsLeaveOver,
    (MenuCallback)SeasonPitcherRoleMenu_SelectOption, (MenuCallback)SeasonPitcherRoleMenu_GoBack,
    (MenuCallback)Screen_SetNextScene, (MenuCallback)fn_1_14320, (MenuCallback)Screen_GoToNextScene,
    (MenuCallback)fn_1_1431C, (MenuCallback)fn_1_10CA0, (MenuCallback)MenuScreen_BuildBackground,
    (MenuCallback)MenuScreen_BuildParts, (MenuCallback)PitcherRoleMenu_BuildParts,
    (MenuCallback)PitcherRoleMenu_DrawCursor, (MenuCallback)SeasonPitcherRoleMenu_GetPlayerIds, (MenuCallback)SeasonPitcherRoleMenu_GetPlayers,
    (MenuCallback)SeasonPitcherRoleMenu_GetPlayerCount, (MenuCallback)PitcherRoleMenu_IsPlayerListed,
    (MenuCallback)PitcherRoleMenu_IsPitcher, (MenuCallback)PitcherRoleMenu_LoadRoles,
    (MenuCallback)PitcherRoleMenu_ResetRoles, (MenuCallback)SeasonPitcherRoleMenu_GetRotation, (MenuCallback)SeasonPitcherRoleMenu_GetRotationCount,
    (MenuCallback)PitcherRoleMenu_CalcGroupPlaces, (MenuCallback)PitcherRoleMenu_SortNodes,
    (MenuCallback)PitcherRoleMenu_DrawGroups, (MenuCallback)PitcherRoleMenu_FindRow,
    (MenuCallback)PitcherRoleMenu_FindPlayer, (MenuCallback)PitcherRoleMenu_MoveUp,
    (MenuCallback)PitcherRoleMenu_MoveDown, (MenuCallback)PitcherRoleMenu_MoveDropUp,
    (MenuCallback)PitcherRoleMenu_MoveDropDown, (MenuCallback)PitcherRoleMenu_StartScroll,
    (MenuCallback)PitcherRoleMenu_SetHelp, (MenuCallback)PitcherRoleMenu_DrawHelp,
    (MenuCallback)PitcherRoleMenu_DrawCard, (MenuCallback)SeasonPitcherRoleMenu_SavePitcherRoles, 0, 0,
    (MenuCallback)SeasonRoster_FindRotation, (MenuCallback)SeasonPitcherRoleMenu_DestroyThunk,
    (MenuCallback)SeasonRoster_GetPlayerId, (MenuCallback)SeasonRoster_CountPlayers,
    (MenuCallback)SeasonRoster_GetSlot, (MenuCallback)fn_1_107A1C,
};
void *lbl_1_data_15C6A8[4] = { 0, 0, (void *)PitcherRoleMap_Destroy, 0 };
MenuCallback lbl_1_data_15C6B8[56] = {
    0, 0, (MenuCallback)SeasonStrategyMenu_Destroy, (MenuCallback)UpdateTask_TryCast,
    (MenuCallback)Screen_ForgetChild, (MenuCallback)Screen_RunState, (MenuCallback)SeasonStrategyMenu_Release,
    (MenuCallback)SeasonStrategyMenu_Init, (MenuCallback)Screen_AreFilesReady,
    (MenuCallback)StrategyMenu_LoadFiles, (MenuCallback)Screen_WaitFiles, (MenuCallback)Screen_StartBuild,
    (MenuCallback)StrategyMenu_Build, (MenuCallback)Screen_UpdateEnter, (MenuCallback)StrategyMenu_Update,
    (MenuCallback)Screen_UpdateLeave, (MenuCallback)ScreenBase_UpdateDone, (MenuCallback)ScreenBase_UpdateExtraState,
    (MenuCallback)Screen_UpdateSheet, (MenuCallback)Screen_EndSheet, (MenuCallback)ScreenBase_UpdateHelpOverlay,
    (MenuCallback)Screen_UpdateHide, (MenuCallback)fn_1_230DD0, (MenuCallback)Screen_UpdateReturn,
    (MenuCallback)MenuScreen_CompilePictures, (MenuCallback)MenuScreen_OpenSheet,
    (MenuCallback)MenuScreen_ShowSheet, (MenuCallback)MenuScreen_HideSheet,
    (MenuCallback)Screen_ShowMainLayers, (MenuCallback)Screen_Suspend, (MenuCallback)Screen_Resume,
    (MenuCallback)ScreenBase_OnSuspend, (MenuCallback)ScreenBase_OnResume, (MenuCallback)fn_1_14348, (MenuCallback)fn_1_14344,
    (MenuCallback)StrategyMenu_Refresh, (MenuCallback)Screen_StartSlideIn, (MenuCallback)fn_1_14340,
    (MenuCallback)fn_1_1433C, (MenuCallback)Screen_IsEnterOver, (MenuCallback)fn_1_17308,
    (MenuCallback)fn_1_14338, (MenuCallback)fn_1_14334, (MenuCallback)Screen_StartSlideOut,
    (MenuCallback)fn_1_14330, (MenuCallback)Screen_IsLeaveOver, (MenuCallback)SeasonStrategyMenu_SelectOption,
    (MenuCallback)SeasonStrategyMenu_GoBack, (MenuCallback)Screen_SetNextScene, (MenuCallback)fn_1_14320,
    (MenuCallback)Screen_GoToNextScene, (MenuCallback)fn_1_1431C, (MenuCallback)fn_1_10CA0,
    (MenuCallback)MenuScreen_BuildBackground, (MenuCallback)MenuScreen_BuildParts, (MenuCallback)SeasonStrategyMenu_GetSettings,
};
MenuCallback lbl_1_data_15C798[58] = {
    0, 0, (MenuCallback)SeasonOriginalTeamMenu_Destroy, (MenuCallback)UpdateTask_TryCast,
    (MenuCallback)Screen_ForgetChild, (MenuCallback)Screen_RunState, (MenuCallback)OriginalTeamMenu_Release,
    (MenuCallback)SeasonOriginalTeamMenu_Init, (MenuCallback)OriginalTeamMenu_AreFilesReady,
    (MenuCallback)SeasonOriginalTeamMenu_RequestFiles, (MenuCallback)Screen_WaitFiles,
    (MenuCallback)Screen_StartBuild, (MenuCallback)OriginalTeamMenu_Build,
    (MenuCallback)OriginalTeamMenu_WaitFigures, (MenuCallback)OriginalTeamMenu_Update,
    (MenuCallback)Screen_UpdateLeave, (MenuCallback)ScreenBase_UpdateDone, (MenuCallback)ScreenBase_UpdateExtraState,
    (MenuCallback)Screen_UpdateSheet, (MenuCallback)Screen_EndSheet, (MenuCallback)ScreenBase_UpdateHelpOverlay,
    (MenuCallback)Screen_UpdateHide, (MenuCallback)fn_1_230DD0, (MenuCallback)Screen_UpdateReturn,
    (MenuCallback)MenuScreen_CompilePictures, (MenuCallback)MenuScreen_OpenSheet,
    (MenuCallback)MenuScreen_ShowSheet, (MenuCallback)MenuScreen_HideSheet,
    (MenuCallback)Screen_ShowMainLayers, (MenuCallback)Screen_Suspend, (MenuCallback)Screen_Resume,
    (MenuCallback)ScreenBase_OnSuspend, (MenuCallback)ScreenBase_OnResume, (MenuCallback)fn_1_14348, (MenuCallback)fn_1_14344,
    (MenuCallback)OriginalTeamMenu_Refresh, (MenuCallback)Screen_StartSlideIn,
    (MenuCallback)OriginalTeamMenu_SlideBackgroundIn, (MenuCallback)fn_1_1433C,
    (MenuCallback)Screen_IsEnterOver, (MenuCallback)OriginalTeamMenu_HideFigures, (MenuCallback)fn_1_14338,
    (MenuCallback)fn_1_14334, (MenuCallback)Screen_StartSlideOut,
    (MenuCallback)OriginalTeamMenu_SlideBackgroundOut, (MenuCallback)Screen_IsLeaveOver,
    (MenuCallback)SeasonOriginalTeamMenu_SelectOption, (MenuCallback)Screen_GoBack,
    (MenuCallback)Screen_SetNextScene, (MenuCallback)fn_1_14320, (MenuCallback)Screen_GoToNextScene,
    (MenuCallback)fn_1_1431C, (MenuCallback)fn_1_10CA0, (MenuCallback)MenuScreen_BuildBackground,
    (MenuCallback)MenuScreen_BuildParts, (MenuCallback)OriginalTeamMenu_LoadCursor,
    (MenuCallback)OriginalTeamMenu_ResetToBase, (MenuCallback)SeasonOriginalTeamMenu_RestoreTeam,
};
MenuCallback lbl_1_data_15C880[66] = {
    0, 0, (MenuCallback)SeasonMatchOptionsMenu_Destroy, (MenuCallback)UpdateTask_TryCast,
    (MenuCallback)Screen_ForgetChild, (MenuCallback)Screen_RunState,
    (MenuCallback)SeasonMatchOptionsMenu_Release, (MenuCallback)SeasonMatchOptionsMenu_Init,
    (MenuCallback)Screen_AreFilesReady, (MenuCallback)SeasonMatchOptionsMenu_RequestFiles,
    (MenuCallback)Screen_WaitFiles, (MenuCallback)MatchOptionsMenu_StartBuild,
    (MenuCallback)MatchOptionsMenu_Build, (MenuCallback)Screen_UpdateEnter,
    (MenuCallback)MatchOptionsMenu_Update, (MenuCallback)Screen_UpdateLeave, (MenuCallback)ScreenBase_UpdateDone,
    (MenuCallback)ScreenBase_UpdateExtraState, (MenuCallback)Screen_UpdateSheet, (MenuCallback)Screen_EndSheet,
    (MenuCallback)ScreenBase_UpdateHelpOverlay, (MenuCallback)Screen_UpdateHide, (MenuCallback)fn_1_230DD0,
    (MenuCallback)Screen_UpdateReturn, (MenuCallback)MenuScreen_CompilePictures,
    (MenuCallback)MenuScreen_OpenSheet, (MenuCallback)MenuScreen_ShowSheet,
    (MenuCallback)MenuScreen_HideSheet, (MenuCallback)Screen_ShowMainLayers, (MenuCallback)Screen_Suspend,
    (MenuCallback)Screen_Resume, (MenuCallback)ScreenBase_OnSuspend, (MenuCallback)ScreenBase_OnResume, (MenuCallback)fn_1_14348,
    (MenuCallback)fn_1_14344, (MenuCallback)MatchOptionsMenu_Refresh, (MenuCallback)Screen_StartSlideIn,
    (MenuCallback)fn_1_14340, (MenuCallback)fn_1_1433C, (MenuCallback)Screen_IsEnterOver,
    (MenuCallback)MatchOptionsMenu_StartLeave, (MenuCallback)fn_1_14338, (MenuCallback)fn_1_14334,
    (MenuCallback)Screen_StartSlideOut, (MenuCallback)fn_1_14330, (MenuCallback)Screen_IsLeaveOver,
    (MenuCallback)MatchOptionsMenu_SelectOption, (MenuCallback)Screen_GoBack,
    (MenuCallback)Screen_SetNextScene, (MenuCallback)fn_1_14320, (MenuCallback)Screen_GoToNextScene,
    (MenuCallback)fn_1_1431C, (MenuCallback)fn_1_10CA0, (MenuCallback)MenuScreen_BuildBackground,
    (MenuCallback)MenuScreen_BuildParts, (MenuCallback)MatchOptionsMenu_BuildParts,
    (MenuCallback)MatchOptionsMenu_LoadSettings, (MenuCallback)MatchOptionsMenu_RefreshSide,
    (MenuCallback)MatchOptionsMenu_UpdateRowLocks, (MenuCallback)MatchOptionsMenu_UpdateInput,
    (MenuCallback)MatchOptionsMenu_IsExtraStepDone, (MenuCallback)MatchOptionsMenu_CommitAndLeave,
    (MenuCallback)fn_1_E7F68, (MenuCallback)SeasonMatchOptionsMenu_ApplyMatchControls,
    (MenuCallback)MatchOptionsMenu_ChooseLayoutMode, 0,
};
MenuCallback lbl_1_data_15C988[64] = {
    0, 0, (MenuCallback)SeasonPreMatchOrderMenu_Destroy, (MenuCallback)UpdateTask_TryCast,
    (MenuCallback)Screen_ForgetChild, (MenuCallback)Screen_RunState,
    (MenuCallback)SeasonPreMatchOrderMenu_Release, (MenuCallback)SeasonPreMatchOrderMenu_Init,
    (MenuCallback)Screen_AreFilesReady, (MenuCallback)OrderMenu_LoadFiles, (MenuCallback)Screen_WaitFiles,
    (MenuCallback)Screen_StartBuild, (MenuCallback)OrderMenu_Build, (MenuCallback)Screen_UpdateEnter,
    (MenuCallback)OrderMenu_Update, (MenuCallback)Screen_UpdateLeave, (MenuCallback)ScreenBase_UpdateDone,
    (MenuCallback)ScreenBase_UpdateExtraState, (MenuCallback)LineupMenu_UpdateSheet, (MenuCallback)Screen_EndSheet,
    (MenuCallback)ScreenBase_UpdateHelpOverlay, (MenuCallback)Screen_UpdateHide, (MenuCallback)fn_1_230DD0,
    (MenuCallback)Screen_UpdateReturn, (MenuCallback)MenuScreen_CompilePictures,
    (MenuCallback)MenuScreen_OpenSheet, (MenuCallback)MenuScreen_ShowSheet,
    (MenuCallback)MenuScreen_HideSheet, (MenuCallback)Screen_ShowMainLayers, (MenuCallback)Screen_Suspend,
    (MenuCallback)Screen_Resume, (MenuCallback)ScreenBase_OnSuspend, (MenuCallback)ScreenBase_OnResume, (MenuCallback)fn_1_14348,
    (MenuCallback)fn_1_14344, (MenuCallback)OrderMenu_Refresh, (MenuCallback)Screen_StartSlideIn,
    (MenuCallback)fn_1_14340, (MenuCallback)fn_1_1433C, (MenuCallback)Screen_IsEnterOver,
    (MenuCallback)fn_1_17308, (MenuCallback)fn_1_14338, (MenuCallback)fn_1_14334,
    (MenuCallback)Screen_StartSlideOut, (MenuCallback)fn_1_14330, (MenuCallback)Screen_IsLeaveOver,
    (MenuCallback)SeasonPreMatchOrderMenu_SelectOption, (MenuCallback)SeasonPreMatchOrderMenu_GoBack,
    (MenuCallback)Screen_SetNextScene, (MenuCallback)fn_1_14320, (MenuCallback)Screen_GoToNextScene,
    (MenuCallback)fn_1_F68F0, (MenuCallback)fn_1_10CA0, (MenuCallback)MenuScreen_BuildBackground,
    (MenuCallback)LineupMenu_BuildParts, (MenuCallback)SeasonPreMatchOrderMenu_GetSide, (MenuCallback)LineupMenu_GetTeam,
    (MenuCallback)OrderMenu_BuildParts, (MenuCallback)OrderMenu_FillLists, (MenuCallback)OrderMenu_DrawCursor,
    (MenuCallback)OrderMenu_IsCpuSide, (MenuCallback)OrderMenu_BuildHelp, (MenuCallback)fn_1_6759AC, 0,
};
MenuCallback lbl_1_data_15CA88[80] = {
    0, 0, (MenuCallback)SeasonFielderMenu_Destroy, (MenuCallback)UpdateTask_TryCast,
    (MenuCallback)Screen_ForgetChild, (MenuCallback)Screen_RunState, (MenuCallback)SeasonFielderMenu_Release,
    (MenuCallback)SeasonFielderMenu_Init, (MenuCallback)Screen_AreFilesReady,
    (MenuCallback)FielderMenu_LoadFiles, (MenuCallback)Screen_WaitFiles, (MenuCallback)Screen_StartBuild,
    (MenuCallback)FielderMenu_Build, (MenuCallback)Screen_UpdateEnter, (MenuCallback)FielderMenu_Update,
    (MenuCallback)Screen_UpdateLeave, (MenuCallback)ScreenBase_UpdateDone, (MenuCallback)ScreenBase_UpdateExtraState,
    (MenuCallback)LineupMenu_UpdateSheet, (MenuCallback)Screen_EndSheet, (MenuCallback)ScreenBase_UpdateHelpOverlay,
    (MenuCallback)Screen_UpdateHide, (MenuCallback)fn_1_230DD0, (MenuCallback)Screen_UpdateReturn,
    (MenuCallback)MenuScreen_CompilePictures, (MenuCallback)MenuScreen_OpenSheet,
    (MenuCallback)MenuScreen_ShowSheet, (MenuCallback)MenuScreen_HideSheet,
    (MenuCallback)Screen_ShowMainLayers, (MenuCallback)Screen_Suspend, (MenuCallback)Screen_Resume,
    (MenuCallback)ScreenBase_OnSuspend, (MenuCallback)ScreenBase_OnResume, (MenuCallback)fn_1_14348, (MenuCallback)fn_1_14344,
    (MenuCallback)FielderMenu_Refresh, (MenuCallback)Screen_StartSlideIn, (MenuCallback)fn_1_14340,
    (MenuCallback)fn_1_1433C, (MenuCallback)Screen_IsEnterOver, (MenuCallback)fn_1_17308,
    (MenuCallback)fn_1_14338, (MenuCallback)fn_1_14334, (MenuCallback)Screen_StartSlideOut,
    (MenuCallback)fn_1_14330, (MenuCallback)Screen_IsLeaveOver, (MenuCallback)SeasonFielderMenu_SelectOption,
    (MenuCallback)SeasonFielderMenu_GoBack, (MenuCallback)Screen_SetNextScene, (MenuCallback)fn_1_14320,
    (MenuCallback)Screen_GoToNextScene, (MenuCallback)fn_1_F68F0, (MenuCallback)fn_1_10CA0,
    (MenuCallback)MenuScreen_BuildBackground, (MenuCallback)LineupMenu_BuildParts,
    (MenuCallback)LineupMenu_GetSide, (MenuCallback)LineupMenu_GetTeam, (MenuCallback)FielderMenu_SetupMarks,
    (MenuCallback)FielderMenu_BuildParts, (MenuCallback)FielderMenu_FillLists,
    (MenuCallback)FielderMenu_DrawCursor, (MenuCallback)FielderMenu_BuildTopButtons,
    (MenuCallback)FielderMenu_UpdateTopButtons, (MenuCallback)FielderMenu_UpdateList,
    (MenuCallback)FielderMenu_ApplySwap, (MenuCallback)FielderMenu_GetFocusedPlayer,
    (MenuCallback)FielderMenu_GetPickedPlayer, (MenuCallback)FielderMenu_CanSwapPositions,
    (MenuCallback)FielderMenu_CanSwapPlayers, (MenuCallback)FielderMenu_MoveUp,
    (MenuCallback)FielderMenu_MoveDown, (MenuCallback)FielderMenu_MoveLeft,
    (MenuCallback)FielderMenu_MoveRight, (MenuCallback)FielderMenu_PressAccept,
    (MenuCallback)FielderMenu_PressCancel, (MenuCallback)fn_1_ED098, (MenuCallback)FielderMenu_EndScroll,
    (MenuCallback)FielderMenu_CanScrollUp, (MenuCallback)FielderMenu_CanScrollDown,
    (MenuCallback)FielderMenu_ClampBenchRow,
};
MenuCallback lbl_1_data_15CBC8[62] = {
    0, 0, (MenuCallback)SeasonPreMatchMenu_Destroy, (MenuCallback)UpdateTask_TryCast,
    (MenuCallback)Screen_ForgetChild, (MenuCallback)Screen_RunState, (MenuCallback)SeasonPreMatchMenu_Release,
    (MenuCallback)SeasonPreMatchMenu_Init, (MenuCallback)Screen_AreFilesReady,
    (MenuCallback)PreMatchMenu_LoadFiles, (MenuCallback)Screen_WaitFiles, (MenuCallback)Screen_StartBuild,
    (MenuCallback)PreMatchMenu_Build, (MenuCallback)Screen_UpdateEnter, (MenuCallback)PreMatchMenu_Update,
    (MenuCallback)Screen_UpdateLeave, (MenuCallback)ScreenBase_UpdateDone, (MenuCallback)ScreenBase_UpdateExtraState,
    (MenuCallback)LineupMenu_UpdateSheet, (MenuCallback)Screen_EndSheet, (MenuCallback)ScreenBase_UpdateHelpOverlay,
    (MenuCallback)Screen_UpdateHide, (MenuCallback)fn_1_230DD0, (MenuCallback)Screen_UpdateReturn,
    (MenuCallback)MenuScreen_CompilePictures, (MenuCallback)MenuScreen_OpenSheet,
    (MenuCallback)MenuScreen_ShowSheet, (MenuCallback)MenuScreen_HideSheet,
    (MenuCallback)Screen_ShowMainLayers, (MenuCallback)Screen_Suspend, (MenuCallback)Screen_Resume,
    (MenuCallback)ScreenBase_OnSuspend, (MenuCallback)ScreenBase_OnResume, (MenuCallback)fn_1_14348, (MenuCallback)fn_1_14344,
    (MenuCallback)MenuScreen_Refresh, (MenuCallback)Screen_StartSlideIn, (MenuCallback)fn_1_14340,
    (MenuCallback)fn_1_1433C, (MenuCallback)Screen_IsEnterOver, (MenuCallback)fn_1_17308,
    (MenuCallback)fn_1_14338, (MenuCallback)fn_1_14334, (MenuCallback)Screen_StartSlideOut,
    (MenuCallback)fn_1_14330, (MenuCallback)Screen_IsLeaveOver, (MenuCallback)SeasonPreMatchMenu_SelectOption,
    (MenuCallback)SeasonPreMatchMenu_GoBack, (MenuCallback)Screen_SetNextScene, (MenuCallback)fn_1_14320,
    (MenuCallback)Screen_GoToNextScene, (MenuCallback)fn_1_F68F0, (MenuCallback)fn_1_10CA0,
    (MenuCallback)MenuScreen_BuildBackground, (MenuCallback)LineupMenu_BuildParts,
    (MenuCallback)LineupMenu_GetSide, (MenuCallback)LineupMenu_GetTeam,
    (MenuCallback)SeasonPreMatchMenu_BuildHelpBar, (MenuCallback)PreMatchMenu_BuildParts,
    (MenuCallback)PreMatchMenu_BuildButtons, (MenuCallback)PreMatchMenu_FillLineups,
    (MenuCallback)PreMatchMenu_PlayCancelSound,
};
MenuCallback lbl_1_data_15CCC0[64] = {
    0, 0, (MenuCallback)SeasonOrderMenu_Destroy, (MenuCallback)UpdateTask_TryCast, (MenuCallback)Screen_ForgetChild,
    (MenuCallback)Screen_RunState, (MenuCallback)SeasonOrderMenu_Release, (MenuCallback)SeasonOrderMenu_Init,
    (MenuCallback)Screen_AreFilesReady, (MenuCallback)OrderMenu_LoadFiles, (MenuCallback)Screen_WaitFiles,
    (MenuCallback)Screen_StartBuild, (MenuCallback)OrderMenu_Build, (MenuCallback)Screen_UpdateEnter,
    (MenuCallback)OrderMenu_Update, (MenuCallback)Screen_UpdateLeave, (MenuCallback)ScreenBase_UpdateDone,
    (MenuCallback)ScreenBase_UpdateExtraState, (MenuCallback)LineupMenu_UpdateSheet, (MenuCallback)Screen_EndSheet,
    (MenuCallback)ScreenBase_UpdateHelpOverlay, (MenuCallback)Screen_UpdateHide, (MenuCallback)fn_1_230DD0,
    (MenuCallback)Screen_UpdateReturn, (MenuCallback)MenuScreen_CompilePictures,
    (MenuCallback)MenuScreen_OpenSheet, (MenuCallback)MenuScreen_ShowSheet,
    (MenuCallback)MenuScreen_HideSheet, (MenuCallback)Screen_ShowMainLayers, (MenuCallback)Screen_Suspend,
    (MenuCallback)Screen_Resume, (MenuCallback)ScreenBase_OnSuspend, (MenuCallback)ScreenBase_OnResume, (MenuCallback)fn_1_14348,
    (MenuCallback)fn_1_14344, (MenuCallback)OrderMenu_Refresh, (MenuCallback)Screen_StartSlideIn,
    (MenuCallback)fn_1_14340, (MenuCallback)fn_1_1433C, (MenuCallback)Screen_IsEnterOver,
    (MenuCallback)fn_1_17308, (MenuCallback)fn_1_14338, (MenuCallback)fn_1_14334,
    (MenuCallback)Screen_StartSlideOut, (MenuCallback)fn_1_14330, (MenuCallback)Screen_IsLeaveOver,
    (MenuCallback)SeasonOrderMenu_SelectOption, (MenuCallback)SeasonOrderMenu_GoBack,
    (MenuCallback)Screen_SetNextScene, (MenuCallback)fn_1_14320, (MenuCallback)Screen_GoToNextScene,
    (MenuCallback)fn_1_F68F0, (MenuCallback)fn_1_10CA0, (MenuCallback)MenuScreen_BuildBackground,
    (MenuCallback)LineupMenu_BuildParts, (MenuCallback)LineupMenu_GetSide, (MenuCallback)LineupMenu_GetTeam,
    (MenuCallback)OrderMenu_BuildParts, (MenuCallback)OrderMenu_FillLists, (MenuCallback)OrderMenu_DrawCursor,
    (MenuCallback)OrderMenu_IsCpuSide, (MenuCallback)OrderMenu_BuildHelp, (MenuCallback)SeasonOrderMenu_IsPreviousSceneBeforeLineup, 0,
};
MenuCallback lbl_1_data_15CDC0[65] = {
    0, 0, (MenuCallback)SeasonPitcherMenu_Destroy, (MenuCallback)UpdateTask_TryCast,
    (MenuCallback)Screen_ForgetChild, (MenuCallback)Screen_RunState, (MenuCallback)SeasonPitcherMenu_Release,
    (MenuCallback)SeasonPitcherMenu_Init, (MenuCallback)Screen_AreFilesReady,
    (MenuCallback)PitcherMenu_LoadFiles, (MenuCallback)Screen_WaitFiles, (MenuCallback)Screen_StartBuild,
    (MenuCallback)PitcherMenu_Build, (MenuCallback)Screen_UpdateEnter, (MenuCallback)PitcherMenu_Update,
    (MenuCallback)Screen_UpdateLeave, (MenuCallback)ScreenBase_UpdateDone, (MenuCallback)ScreenBase_UpdateExtraState,
    (MenuCallback)LineupMenu_UpdateSheet, (MenuCallback)Screen_EndSheet, (MenuCallback)ScreenBase_UpdateHelpOverlay,
    (MenuCallback)Screen_UpdateHide, (MenuCallback)fn_1_230DD0, (MenuCallback)Screen_UpdateReturn,
    (MenuCallback)MenuScreen_CompilePictures, (MenuCallback)MenuScreen_OpenSheet,
    (MenuCallback)MenuScreen_ShowSheet, (MenuCallback)MenuScreen_HideSheet,
    (MenuCallback)Screen_ShowMainLayers, (MenuCallback)Screen_Suspend, (MenuCallback)Screen_Resume,
    (MenuCallback)ScreenBase_OnSuspend, (MenuCallback)ScreenBase_OnResume, (MenuCallback)fn_1_14348, (MenuCallback)fn_1_14344,
    (MenuCallback)PitcherMenu_Refresh, (MenuCallback)Screen_StartSlideIn, (MenuCallback)fn_1_14340,
    (MenuCallback)fn_1_1433C, (MenuCallback)Screen_IsEnterOver, (MenuCallback)fn_1_17308,
    (MenuCallback)fn_1_14338, (MenuCallback)fn_1_14334, (MenuCallback)Screen_StartSlideOut,
    (MenuCallback)fn_1_14330, (MenuCallback)Screen_IsLeaveOver, (MenuCallback)SeasonPitcherMenu_SelectOption,
    (MenuCallback)SeasonPitcherMenu_GoBack, (MenuCallback)Screen_SetNextScene, (MenuCallback)fn_1_14320,
    (MenuCallback)Screen_GoToNextScene, (MenuCallback)fn_1_F68F0, (MenuCallback)fn_1_10CA0,
    (MenuCallback)MenuScreen_BuildBackground, (MenuCallback)LineupMenu_BuildParts,
    (MenuCallback)LineupMenu_GetSide, (MenuCallback)LineupMenu_GetTeam, (MenuCallback)PitcherMenu_BuildParts,
    (MenuCallback)PitcherMenu_FillList, (MenuCallback)PitcherMenu_DrawCursor,
    (MenuCallback)PitcherMenu_BuildTopButtons, (MenuCallback)SeasonPitcherMenu_BuildRotationRows,
    (MenuCallback)PitcherMenu_UpdateTopButtons, (MenuCallback)PitcherMenu_UpdateList,
    (MenuCallback)SeasonPitcherMenu_RefreshPitcherRow,
};
void *lbl_1_data_15CEC4[3] = { 0, 0, (void *)SeasonPitcherConditionList_DestroyStorage };
void *lbl_1_data_15CED0[3] = { 0, 0, (void *)SeasonPitcherConditionList_Destroy };
void *lbl_1_data_15CEDC[3] = { 0, 0, (void *)SeasonPitcherConditionList_DestroyBlockChain };
MenuCallback lbl_1_data_15CEE8[58] = {
    0, 0, (MenuCallback)SeasonFormationMenu_Destroy, (MenuCallback)UpdateTask_TryCast,
    (MenuCallback)Screen_ForgetChild, (MenuCallback)Screen_RunState, (MenuCallback)fn_1_E4D1C,
    (MenuCallback)MenuScreen_Init, (MenuCallback)Screen_AreFilesReady,
    (MenuCallback)SeasonFormationMenu_RequestFiles, (MenuCallback)Screen_WaitFiles,
    (MenuCallback)Screen_StartBuild, (MenuCallback)FormationMenu_Build, (MenuCallback)Screen_UpdateEnter,
    (MenuCallback)FormationMenu_Update, (MenuCallback)Screen_UpdateLeave, (MenuCallback)ScreenBase_UpdateDone,
    (MenuCallback)SeasonFormationMenu_UpdateSaving, (MenuCallback)Screen_UpdateSheet, (MenuCallback)Screen_EndSheet,
    (MenuCallback)ScreenBase_UpdateHelpOverlay, (MenuCallback)Screen_UpdateHide, (MenuCallback)fn_1_230DD0,
    (MenuCallback)Screen_UpdateReturn, (MenuCallback)MenuScreen_CompilePictures,
    (MenuCallback)MenuScreen_OpenSheet, (MenuCallback)MenuScreen_ShowSheet,
    (MenuCallback)MenuScreen_HideSheet, (MenuCallback)Screen_ShowMainLayers, (MenuCallback)Screen_Suspend,
    (MenuCallback)Screen_Resume, (MenuCallback)ScreenBase_OnSuspend, (MenuCallback)ScreenBase_OnResume, (MenuCallback)fn_1_14348,
    (MenuCallback)fn_1_14344, (MenuCallback)FormationMenu_ShowCursor, (MenuCallback)Screen_StartSlideIn,
    (MenuCallback)fn_1_14340, (MenuCallback)fn_1_1433C, (MenuCallback)Screen_IsEnterOver,
    (MenuCallback)FormationMenu_HideCursor, (MenuCallback)fn_1_14338, (MenuCallback)fn_1_981D4,
    (MenuCallback)Screen_StartSlideOut, (MenuCallback)fn_1_14330, (MenuCallback)Screen_IsLeaveOver,
    (MenuCallback)fn_1_14328, (MenuCallback)Screen_GoBack, (MenuCallback)Screen_SetNextScene,
    (MenuCallback)fn_1_14320, (MenuCallback)Screen_GoToNextScene, (MenuCallback)fn_1_1431C,
    (MenuCallback)fn_1_10CA0, (MenuCallback)MenuScreen_BuildBackground, (MenuCallback)MenuScreen_BuildParts,
    (MenuCallback)SeasonFormationMenu_GetFirstFormation, (MenuCallback)SeasonFormationMenu_GetSecondFormation, 0,
};
MenuCallback lbl_1_data_15CFD0[54] = {
    0, 0, (MenuCallback)SeasonPostGameMenu_Destroy, (MenuCallback)UpdateTask_TryCast,
    (MenuCallback)Screen_ForgetChild, (MenuCallback)Screen_RunState, (MenuCallback)fn_1_78780,
    (MenuCallback)fn_1_7877C, (MenuCallback)Screen_AreFilesReady,
    (MenuCallback)SeasonPostGameMenu_RequestFiles, (MenuCallback)Screen_WaitFiles,
    (MenuCallback)Screen_StartBuild, (MenuCallback)Screen_Build, (MenuCallback)fn_1_78784,
    (MenuCallback)Screen_StartLeave, (MenuCallback)Screen_EndLeave, (MenuCallback)ScreenBase_UpdateDone,
    (MenuCallback)ScreenBase_UpdateExtraState, (MenuCallback)Screen_UpdateSheet, (MenuCallback)Screen_EndSheet,
    (MenuCallback)ScreenBase_UpdateHelpOverlay, (MenuCallback)Screen_UpdateHide, (MenuCallback)fn_1_230DD0,
    (MenuCallback)Screen_UpdateReturn, (MenuCallback)fn_1_2304A0, (MenuCallback)Screen_OpenSheet,
    (MenuCallback)Screen_ShowSheetLayer, (MenuCallback)Screen_HideSheetLayer,
    (MenuCallback)Screen_ShowMainLayers, (MenuCallback)Screen_Suspend, (MenuCallback)Screen_Resume,
    (MenuCallback)ScreenBase_OnSuspend, (MenuCallback)ScreenBase_OnResume, (MenuCallback)fn_1_14348, (MenuCallback)fn_1_14344,
    (MenuCallback)MenuScreen_Refresh, (MenuCallback)Screen_StartSlideIn, (MenuCallback)fn_1_14340,
    (MenuCallback)fn_1_1433C, (MenuCallback)Screen_IsEnterOver, (MenuCallback)fn_1_17308,
    (MenuCallback)fn_1_14338, (MenuCallback)fn_1_14334, (MenuCallback)Screen_StartSlideOut,
    (MenuCallback)fn_1_14330, (MenuCallback)Screen_IsLeaveOver, (MenuCallback)SeasonPostGameMenu_SelectOption,
    (MenuCallback)Screen_GoBack, (MenuCallback)Screen_SetNextScene, (MenuCallback)fn_1_14320,
    (MenuCallback)Screen_GoToNextScene, (MenuCallback)fn_1_1431C, (MenuCallback)PostGameMenu_Update, 0,
};
MenuCallback lbl_1_data_15D0A8[62] = {
    0, 0, (MenuCallback)SeasonGameSummaryMenu_Destroy, (MenuCallback)UpdateTask_TryCast, (MenuCallback)Screen_ForgetChild,
    (MenuCallback)Screen_RunState, (MenuCallback)SeasonGameSummaryMenu_Release,
    (MenuCallback)SeasonGameSummaryMenu_InitGameSummary, (MenuCallback)Screen_AreFilesReady,
    (MenuCallback)SeasonGameSummaryMenu_LoadFiles, (MenuCallback)Screen_WaitFiles, (MenuCallback)GameSummary_StartBuild,
    (MenuCallback)GameSummary_Build, (MenuCallback)Screen_UpdateEnter, (MenuCallback)GameSummary_Update,
    (MenuCallback)Screen_UpdateLeave, (MenuCallback)ScreenBase_UpdateDone, (MenuCallback)ScreenBase_UpdateExtraState,
    (MenuCallback)LineupMenu_UpdateSheet, (MenuCallback)Screen_EndSheet, (MenuCallback)ScreenBase_UpdateHelpOverlay,
    (MenuCallback)Screen_UpdateHide, (MenuCallback)fn_1_230DD0, (MenuCallback)Screen_UpdateReturn,
    (MenuCallback)MenuScreen_CompilePictures, (MenuCallback)MenuScreen_OpenSheet,
    (MenuCallback)MenuScreen_ShowSheet, (MenuCallback)MenuScreen_HideSheet,
    (MenuCallback)Screen_ShowMainLayers, (MenuCallback)Screen_Suspend, (MenuCallback)Screen_Resume,
    (MenuCallback)ScreenBase_OnSuspend, (MenuCallback)ScreenBase_OnResume, (MenuCallback)fn_1_14348, (MenuCallback)fn_1_14344,
    (MenuCallback)SeasonGameSummaryMenu_Refresh, (MenuCallback)Screen_StartSlideIn, (MenuCallback)fn_1_14340,
    (MenuCallback)fn_1_1433C, (MenuCallback)Screen_IsEnterOver, (MenuCallback)GameSummary_StartLeave,
    (MenuCallback)fn_1_14338, (MenuCallback)fn_1_14334, (MenuCallback)Screen_StartSlideOut,
    (MenuCallback)fn_1_14330, (MenuCallback)Screen_IsLeaveOver,
    (MenuCallback)SeasonGameSummaryMenu_OpenMatchResult, (MenuCallback)SeasonGameSummaryMenu_GoBack,
    (MenuCallback)Screen_SetNextScene, (MenuCallback)fn_1_14320, (MenuCallback)Screen_GoToNextScene,
    (MenuCallback)fn_1_F68F0, (MenuCallback)fn_1_10CA0, (MenuCallback)MenuScreen_BuildBackground,
    (MenuCallback)ResultScreen_BuildParts, (MenuCallback)LineupMenu_GetSide, (MenuCallback)LineupMenu_GetTeam,
    (MenuCallback)GameSummary_BuildParts, (MenuCallback)GameSummary_OnEntered, (MenuCallback)GameSummary_BuildTeamLogos,
    (MenuCallback)GameSummary_Accept, (MenuCallback)GameSummary_Cancel,
};
MenuCallback lbl_1_data_15D1A0[64] = {
    0, 0, (MenuCallback)SeasonMatchResultMenu_Destroy, (MenuCallback)UpdateTask_TryCast,
    (MenuCallback)Screen_ForgetChild, (MenuCallback)Screen_RunState,
    (MenuCallback)SeasonMatchResultMenu_Release, (MenuCallback)SeasonMatchResultMenu_Init,
    (MenuCallback)Screen_AreFilesReady, (MenuCallback)SeasonMatchResultMenu_RequestFiles,
    (MenuCallback)Screen_WaitFiles, (MenuCallback)Screen_StartBuild, (MenuCallback)MatchResult_Build,
    (MenuCallback)Screen_UpdateEnter, (MenuCallback)MatchResult_Update, (MenuCallback)Screen_UpdateLeave,
    (MenuCallback)ScreenBase_UpdateDone, (MenuCallback)ScreenBase_UpdateExtraState, (MenuCallback)LineupMenu_UpdateSheet,
    (MenuCallback)Screen_EndSheet, (MenuCallback)ScreenBase_UpdateHelpOverlay, (MenuCallback)Screen_UpdateHide,
    (MenuCallback)fn_1_230DD0, (MenuCallback)Screen_UpdateReturn, (MenuCallback)MenuScreen_CompilePictures,
    (MenuCallback)MenuScreen_OpenSheet, (MenuCallback)MenuScreen_ShowSheet,
    (MenuCallback)MenuScreen_HideSheet, (MenuCallback)Screen_ShowMainLayers, (MenuCallback)Screen_Suspend,
    (MenuCallback)Screen_Resume, (MenuCallback)ScreenBase_OnSuspend, (MenuCallback)ScreenBase_OnResume, (MenuCallback)fn_1_14348,
    (MenuCallback)fn_1_14344, (MenuCallback)MatchResult_Refresh, (MenuCallback)Screen_StartSlideIn,
    (MenuCallback)fn_1_14340, (MenuCallback)fn_1_1433C, (MenuCallback)Screen_IsEnterOver,
    (MenuCallback)MatchResult_HideCursor, (MenuCallback)fn_1_14338, (MenuCallback)fn_1_14334,
    (MenuCallback)Screen_StartSlideOut, (MenuCallback)fn_1_14330, (MenuCallback)Screen_IsLeaveOver,
    (MenuCallback)SeasonMatchResultMenu_SelectOption, (MenuCallback)SeasonMatchResultMenu_GoBack,
    (MenuCallback)Screen_SetNextScene, (MenuCallback)fn_1_14320, (MenuCallback)Screen_GoToNextScene,
    (MenuCallback)fn_1_F68F0, (MenuCallback)fn_1_10CA0, (MenuCallback)MenuScreen_BuildBackground,
    (MenuCallback)ResultScreen_BuildParts, (MenuCallback)LineupMenu_GetSide, (MenuCallback)LineupMenu_GetTeam,
    (MenuCallback)MatchResult_BuildParts, (MenuCallback)MatchResult_PlaceCursor,
    (MenuCallback)MatchResult_BuildTeams, (MenuCallback)MatchResult_BuildCursor,
    (MenuCallback)MatchResult_Accept, (MenuCallback)MatchResult_Cancel, 0,
};
MenuCallback lbl_1_data_15D2A0[64] = {
    0, 0, (MenuCallback)AnnualResultsMenu_Destroy, (MenuCallback)UpdateTask_TryCast, (MenuCallback)Screen_ForgetChild,
    (MenuCallback)Screen_RunState, (MenuCallback)AnnualResultsMenu_Release, (MenuCallback)MonthlyResultsMenu_Init,
    (MenuCallback)SeasonScreen_AreFilesReady, (MenuCallback)AnnualResultsMenu_RequestFiles, (MenuCallback)Screen_WaitFiles,
    (MenuCallback)Screen_StartBuild, (MenuCallback)AnnualResultsMenu_BuildScreen, (MenuCallback)Screen_UpdateEnter,
    (MenuCallback)AnnualResultsMenu_Update, (MenuCallback)SeasonScreen_UpdateLeave, (MenuCallback)ScreenBase_UpdateDone,
    (MenuCallback)ScreenBase_UpdateExtraState, (MenuCallback)Screen_UpdateSheet, (MenuCallback)Screen_EndSheet,
    (MenuCallback)SeasonScreen_UpdateHelpOverlay, (MenuCallback)Screen_UpdateHide, (MenuCallback)fn_1_230DD0,
    (MenuCallback)Screen_UpdateReturn, (MenuCallback)SeasonScreen_FinishPictureBuild,
    (MenuCallback)MenuScreen_OpenSheet, (MenuCallback)MenuScreen_ShowSheet,
    (MenuCallback)MenuScreen_HideSheet, (MenuCallback)Screen_ShowMainLayers, (MenuCallback)Screen_Suspend,
    (MenuCallback)Screen_Resume, (MenuCallback)ScreenBase_OnSuspend, (MenuCallback)ScreenBase_OnResume, (MenuCallback)fn_1_14348,
    (MenuCallback)fn_1_14344, (MenuCallback)SeasonScreen_Refresh, (MenuCallback)Screen_StartSlideIn,
    (MenuCallback)MonthlyResultsMenu_AddEntranceSlide, (MenuCallback)fn_1_1433C, (MenuCallback)Screen_IsEnterOver,
    (MenuCallback)fn_1_17308, (MenuCallback)fn_1_14338, (MenuCallback)fn_1_14334,
    (MenuCallback)Screen_StartSlideOut, (MenuCallback)MonthlyResultsMenu_AddExitSlide, (MenuCallback)Screen_IsLeaveOver,
    (MenuCallback)fn_1_14328, (MenuCallback)Screen_GoBack, (MenuCallback)Screen_SetNextScene,
    (MenuCallback)fn_1_14320, (MenuCallback)Screen_GoToNextScene, (MenuCallback)fn_1_1431C,
    (MenuCallback)fn_1_10CA0, (MenuCallback)MenuScreen_BuildBackground, (MenuCallback)MenuScreen_BuildParts,
    (MenuCallback)SeasonScreen_UpdateSceneAudio, (MenuCallback)fn_1_34748, (MenuCallback)SeasonScreen_BuildSceneHelp,
    (MenuCallback)SeasonScreen_HasSceneHelpMode, (MenuCallback)SeasonScreen_GetSceneHelpMode,
    (MenuCallback)AnnualResultsMenu_Build, (MenuCallback)AnnualResultsMenu_ChangePage,
    (MenuCallback)AnnualResultsMenu_Fill, 0,
};

extern "C" s32 DraftScoutingText_WriteLowStatComment(void *arg0, const AbilityReview &arg1, void *arg2) {
    s32 roll;

    if (arg1.lowStat == 0) {
        return 0;
    }
    switch (arg1.lowStat) {
    case 1:
        GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x21));
        break;
    case 2:
        GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x20));
        break;
    case 3:
        GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x1E));
        break;
    case 4:
        GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x1D));
        break;
    case 5:
        GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x1F));
        break;
    case 6:
        GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x22));
        break;
    case 7:
        GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x25));
        break;
    case 8:
        GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x23));
        break;
    case 9:
        GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x24));
        break;
    case 10:
        GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x26));
        break;
    default:
        return 0;
    }
    roll = Random_GetBelow(100);
    switch (arg1.lowRank) {
    case 0:
        GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x27));
        break;
    case 1:
        if (roll < 70) {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x27));
        } else {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x28));
        }
        break;
    case 2:
        if (roll < 50) {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x27));
        } else {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x28));
        }
        break;
    case 3:
        if (roll < 75) {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x28));
        } else {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x29));
        }
        break;
    case 4:
        if (roll < 50) {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x28));
        } else {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x29));
        }
        break;
    case 5:
        if (roll < 25) {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x28));
        } else {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x29));
        }
        break;
    default:
        GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x29));
        break;
    }
    return 1;
}

#pragma cplusplus on
extern "C" s32 DraftScoutingText_TryWritePositionComment(void *arg0, const AbilityReview &arg1, void *arg2) {
    s32 roll;

    if (!(arg1.flags & 1)) {
        return 0;
    }
    if (!(arg1.flags & 2)) {
        return 0;
    }
    roll = Random_GetBelow(100);
    switch (PackedPlayer_GetMainPosition(arg2)) {
    case 2:
        if (roll < 60) {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0));
        } else if (roll < 80) {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 1));
        } else {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 2));
        }
        break;
    case 1:
        if (roll < 20) {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0));
        } else if (roll < 40) {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 1));
        } else {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 2));
        }
        break;
    case 3:
    case 4:
    case 5:
    case 6:
        if (roll < 20) {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0));
        } else if (roll < 80) {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 1));
        } else {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 2));
        }
        break;
    case 7:
    case 8:
    case 9:
        if (roll < 33) {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0));
        } else if (roll < 66) {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 1));
        } else {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 2));
        }
        break;
    }
    roll = Random_GetBelow(100);
    if (arg1.flags & 2) {
        if (roll < 80) {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 3));
        } else {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 4));
        }
    } else if (arg1.flags & 4) {
        if (roll < 20) {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 3));
        } else {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 4));
        }
    } else {
        if (roll < 20) {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 3));
        } else {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 4));
        }
    }
    return 1;
}

#pragma cplusplus on
extern "C" s32 fn_1_678724(void *arg0, const AbilityReview &arg1, void *arg2) {
    s32 roll;

    if ((s32)((VObj672A20 *)Season_GetMode())->vf10(arg2) < 22) {
        return 0;
    }
    roll = Random_GetBelow(100);
    if (arg1.flags & 2) {
        if (roll < 50 && !(M2C_FIELD(arg0, s32 *, 0x1B8) & 1)) {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 5));
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0xA));
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0xC));
            M2C_FIELD(arg0, s32 *, 0x1B8) |= 1;
        } else {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x2A));
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x2C));
        }
        return 1;
    }
    if (arg1.flags & 4) {
        if ((arg1.flags & 8) && !(M2C_FIELD(arg0, s32 *, 0x1B8) & 2)) {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x3A));
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 7));
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0xC));
            M2C_FIELD(arg0, s32 *, 0x1B8) |= 2;
            return 1;
        }
        if ((arg1.flags & 0x10) && !(M2C_FIELD(arg0, s32 *, 0x1B8) & 4)) {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x3A));
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 9));
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0xC));
            M2C_FIELD(arg0, s32 *, 0x1B8) |= 4;
            return 1;
        }
        if ((arg1.flags & 0x20) && !(M2C_FIELD(arg0, s32 *, 0x1B8) & 8)) {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 5));
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 8));
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0xC));
            M2C_FIELD(arg0, s32 *, 0x1B8) |= 8;
            return 1;
        }
        if ((arg1.flags & 0x40) && !(M2C_FIELD(arg0, s32 *, 0x1B8) & 0x10)) {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 5));
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0xB));
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0xC));
            M2C_FIELD(arg0, s32 *, 0x1B8) |= 0x10;
            return 1;
        }
    }
    return 0;
}

#pragma cplusplus on
extern "C" s32 fn_1_678A10(void *arg0, const AbilityReview &arg1, void *arg2) {
    s32 roll;

    if ((s32)((VObj672A20 *)Season_GetMode())->vf10(arg2) > 22) {
        return 0;
    }
    roll = Random_GetBelow(100);
    if (arg1.flags & 2) {
        if (roll < 50 && !(M2C_FIELD(arg0, s32 *, 0x1B8) & 0x1000)) {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 6));
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0xA));
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0xC));
            M2C_FIELD(arg0, s32 *, 0x1B8) |= 0x1000;
        } else {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x2A));
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x2C));
        }
        return 1;
    }
    if (arg1.flags & 4) {
        if ((arg1.flags & 8) && !(M2C_FIELD(arg0, s32 *, 0x1B8) & 0x2000)) {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 6));
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 7));
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0xC));
            M2C_FIELD(arg0, s32 *, 0x1B8) |= 0x2000;
            return 1;
        }
        if ((arg1.flags & 0x10) && !(M2C_FIELD(arg0, s32 *, 0x1B8) & 0x4000)) {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 6));
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 9));
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0xC));
            M2C_FIELD(arg0, s32 *, 0x1B8) |= 0x4000;
            return 1;
        }
        if ((arg1.flags & 0x20) && !(M2C_FIELD(arg0, s32 *, 0x1B8) & 0x8000)) {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 6));
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 8));
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0xC));
            M2C_FIELD(arg0, s32 *, 0x1B8) |= 0x8000;
            return 1;
        }
        if ((arg1.flags & 0x40) && !(M2C_FIELD(arg0, s32 *, 0x1B8) & 0x10000)) {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 6));
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0xB));
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0xC));
            M2C_FIELD(arg0, s32 *, 0x1B8) |= 0x10000;
            return 1;
        }
    }
    return 0;
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 DraftScoutingText_TryWriteLowStatNote(void *arg0, const AbilityReview &arg1, void *arg2) {
    if (Random_GetBelow(100) < 50) {
        return 0;
    }
    GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x3A));
    switch (arg1.lowStat) {
    case 1:
        GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x12));
        break;
    case 2:
        GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x16));
        break;
    case 3:
        GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x15));
        break;
    case 4:
        GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x17));
        break;
    case 5:
        GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x18));
        break;
    case 6:
        GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x14));
        break;
    case 9:
        GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x10));
        break;
    case 8:
        GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0xF));
        break;
    default:
        GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0xE));
        break;
    }
    GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x19));
    return 1;
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

/* Calculates the player's scouting score and chooses strengths and weaknesses to mention. */
AbilityReview DraftScoutingText_EvaluatePlayer(void *arg0, void *arg1, void *arg2) {
    AbilityReview review = { 0 };
    review.score = 0;
    review.flags = 0;
    review.position = PackedPlayer_GetMainPosition(arg2);
    if (review.position != 1) {
        PlayerSkillReport_RateContact(arg0, arg2, (s32 *)&review);
        PlayerSkillReport_RatePower(arg0, arg2, (s32 *)&review);
        PlayerSkillReport_RateRunningSpeed(arg0, arg2, (s32 *)&review);
        PlayerSkillReport_RateArmStrength(arg0, arg2, (s32 *)&review);
        PlayerSkillReport_RateFielding(arg0, arg2, (s32 *)&review);
        PlayerSkillReport_RateErrorResistance(arg0, arg2, (s32 *)&review);
    } else {
        PlayerSkillReport_RatePitchSpeed(arg0, arg2, (s32 *)&review);
        PlayerSkillReport_RatePitchControl(arg0, arg2, (s32 *)&review);
        PlayerSkillReport_RatePitchStamina(arg0, arg2, (s32 *)&review);
    }
    PlayerSkillReport_RatePlayerStars(arg0, arg1, (s32 *)&review);
    return review;
}

extern u8 PackedPlayer_GetContact(void *);
/* Grades the player’s contact hitting. */
void PlayerSkillReport_RateContact(void *arg0, void *arg1, s32 *arg2) {
    u8 t = PackedPlayer_GetContact(arg1);
    s32 n = Ability_GetLetter(2, t);
    PlayerSkillReport_AddGrade(arg0, arg2, n);
    if (n <= 1) {
        arg2[1] |= 0x120;
    } else if (n <= 2) {
        arg2[1] |= 0x100;
    }
    DraftScoutingText_UpdateWeakestRating(arg0, 1, arg2, n);
}

extern u8 PackedPlayer_GetPower(void *);
/* Grades the player’s hitting power. */
void PlayerSkillReport_RatePower(void *arg0, void *arg1, s32 *arg2) {
    u8 t = PackedPlayer_GetPower(arg1);
    s32 n = Ability_GetLetter(0, t);
    PlayerSkillReport_AddGrade(arg0, arg2, n);
    if (n <= 1) {
        arg2[1] |= 0x90;
    } else if (n <= 2) {
        arg2[1] |= 0x10;
    }
    DraftScoutingText_UpdateWeakestRating(arg0, 2, arg2, n);
}

/* Grades the player’s running speed. */
void PlayerSkillReport_RateRunningSpeed(void *arg0, void *arg1, s32 *arg2) {
    u8 t = PackedPlayer_GetRunSpeed(arg1);
    s32 n = Ability_GetLetter(1, t);
    PlayerSkillReport_AddGrade(arg0, arg2, n);
    if (n <= 1) {
        arg2[1] |= 0x240;
    } else if (n <= 2) {
        arg2[1] |= 0x40;
    }
    DraftScoutingText_UpdateWeakestRating(arg0, 3, arg2, n);
}

/* Grades the player’s throwing arm. */
void PlayerSkillReport_RateArmStrength(void *arg0, void *arg1, s32 *arg2) {
    u8 t = PackedPlayer_GetArmStrength(arg1);
    s32 n = Ability_GetLetter(1, t);
    PlayerSkillReport_AddGrade(arg0, arg2, n);
    DraftScoutingText_UpdateWeakestRating(arg0, 4, arg2, n);
}

/* Grades the player’s fielding skill. */
void PlayerSkillReport_RateFielding(void *arg0, void *arg1, s32 *arg2) {
    u8 t = PackedPlayer_GetFielding(arg1);
    s32 n = Ability_GetLetter(1, t);
    PlayerSkillReport_AddGrade(arg0, arg2, n);
    DraftScoutingText_UpdateWeakestRating(arg0, 5, arg2, n);
}

/* Grades how reliably the player avoids fielding errors. */
void PlayerSkillReport_RateErrorResistance(void *arg0, void *arg1, s32 *arg2) {
    u8 t = PackedPlayer_GetErrorResistance(arg1);
    s32 n = Ability_GetLetter(1, t);
    PlayerSkillReport_AddGrade(arg0, arg2, n);
    DraftScoutingText_UpdateWeakestRating(arg0, 6, arg2, n);
}

/* Rates the speed of the player’s pitches. */
void PlayerSkillReport_RatePitchSpeed(void *arg0, void *arg1, s32 *arg2) {
    s32 v = PackedPlayer_GetPitchSpeed(arg1);
    if (v >= 0x8C) {
        arg2[1] |= 8;
    }
    arg2[0] += (s32)(lbl_1_rodata_40CB0 * (f32)v);
}

/* Grades the pitcher’s control. */
void PlayerSkillReport_RatePitchControl(void *arg0, void *arg1, s32 *arg2) {
    u8 t = PackedPlayer_GetControl(arg1);
    s32 n = Ability_GetLetter(3, t);
    PlayerSkillReport_AddGrade(arg0, arg2, n);
    DraftScoutingText_UpdateWeakestRating(arg0, 8, arg2, n);
}

/* Grades the pitcher’s stamina. */
void PlayerSkillReport_RatePitchStamina(void *arg0, void *arg1, s32 *arg2) {
    u8 t = PackedPlayer_GetStamina(arg1);
    s32 n = Ability_GetLetter(4, t);
    PlayerSkillReport_AddGrade(arg0, arg2, n);
    DraftScoutingText_UpdateWeakestRating(arg0, 9, arg2, n);
}

/* Rates the player’s overall ability using the appropriate stars. */
void PlayerSkillReport_RatePlayerStars(void *arg0, void *arg1, s32 *arg2) {
    u32 a = PlayerTable_GetPitcherStars(arg1);
    u32 b = PlayerTable_GetBatterStars(arg1);
    if (a >= 4 || b >= 4) {
        arg2[1] |= 0x20000;
    }
    if (a < b) {
        arg2[0] += b;
    } else {
        arg2[0] += a;
    }
}

void PlayerSkillReport_AddGrade(void *unused, long *p, long n) {
    if (n <= 0) {
        p[1] |= 0x400;
    } else if (n <= 1) {
        p[1] |= 0x801;
    } else if (n <= 2) {
        if (p[1] & 4) {
            p[1] |= 2;
        } else {
            p[1] |= 4;
        }
        p[1] |= 0x1000;
    } else if (n <= 3) {
        p[1] |= 0x2000;
    } else if (n <= 4) {
        p[1] |= 0x4000;
    } else if (n <= 5) {
        p[1] |= 0x8000;
    } else if (n <= 6) {
        p[1] |= 0x10000;
    }
    p[0] += 6 - n;
}

/* Keeps the lowest rating found for the review, with a tie-break roll. */
void DraftScoutingText_UpdateWeakestRating(void *arg0, s32 arg1, s32 *arg2, s32 arg3) {
    if (arg2[4] == 0 || arg3 < arg2[4]) {
        arg2[4] = arg3;
        arg2[3] = arg1;
    } else if (arg3 == arg2[4] && Random_GetBelow(2) != 0) {
        arg2[4] = arg3;
        arg2[3] = arg1;
    }
    if (arg2[6] == 0 || arg2[6] < arg3) {
        arg2[6] = arg3;
        arg2[5] = arg1;
    } else if (arg3 == arg2[4] && Random_GetBelow(2) != 0) {
        arg2[6] = arg3;
        arg2[5] = arg1;
    }
}

void *fn_1_679714(void *arg0, u32 idx) {
    u32 n = idx / 0xC8;
    char *node = (char *)arg0 + 0x10;
    u32 i;
    idx -= n * 0xC8;
    for (i = 0; i < n; i++) {
        node = *(char **)(node + 4);
    }
    return node + idx * 2 + 0xc;
}

int fn_1_6797A8(int* arg0) { return arg0[1]; }

#pragma cplusplus on

__declspec(section ".rodata") struct Unk16 lbl_1_rodata_40C70 = { 1671, 3037, 537, 0 };
__declspec(section ".rodata") struct Unk16 lbl_1_rodata_40C80 = { 1671, 3037, 537, 0 };
__declspec(section ".rodata") struct Unk16 lbl_1_rodata_40C90 = { 1671, 3037, 537, 0 };
const s32 lbl_1_rodata_40CA0[2] = { 0, 0 };
__declspec(section ".rodata") struct Unk677 lbl_1_rodata_40CA8 = { { 1, 2 } };
const f32 lbl_1_rodata_40CB0 = 0.05f;
const f64 lbl_1_rodata_40CB8[1] = { 4503601774854144.0 };
void * lbl_1_bss_22930[2];
