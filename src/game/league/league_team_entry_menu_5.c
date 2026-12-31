/* Functions from 0x003B31E8 to 0x003B4724 of ovl_main. */
#include "common.h"
#include "pair.h"
extern void Pane_SetRoot(void *, s32);
extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);
extern void Vec_Add(void *, void *, void *);
extern void Pane_Destroy(void *, int);
#pragma cplusplus on
class Obj3979C4 { public: virtual void v08(s32); };
#pragma cplusplus reset
extern void Pane_Destroy(void *, int);
extern void *Screen_CreatePanel(void *, s32);
extern const f32 lbl_1_rodata_287C8[];
#pragma cplusplus on
class Obj3B3F { public: virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(f32); virtual void v44(f32); };
#pragma cplusplus reset

/* Index of the first of the four records whose counter has run out, or -1. */

extern s32 LeagueSetup_GetTeamId(void);
extern s32 Pane_SetPos();
extern s32 League_GetDay(void);
extern int League_GetGamesPerTeam(void *);
typedef struct Ent3B3668 { u8 a; u32 b; u32 c; u8 d; u8 e; } Ent3B3668;
extern int LeagueTeam_GetGamesPlayed(void *);
extern int LeagueTeam_GetWins(void *);
extern void fn_1_14348(void *);
extern void CursorFrame_SetStill(void *, s32);
extern int MenuScreen_Init(void *);
extern void fn_1_E4D1C(void *);
#pragma cplusplus on
struct VCls39890C {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual VCls39890C *vf20(s32, s32);
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C();
    virtual void vf40();
};
extern "C" void LeagueMatchList_AddCard(void *, void *);
struct Obj38DEEC {
    char pad[0x2ba4];
    void (Obj38DEEC::*pmf)();
};
typedef void (Obj38DEEC::*Obj38DEEC_PMF)();
#pragma cplusplus reset
extern s32 LeagueHeadToHead_GetLosses();
extern void *LeagueMatchCardStore_Create(void *);
extern void *LeagueMatchCardList_Create(void *);
extern s32 LeagueHeadToHead_GetWins();

extern void *Picture_AddEmpty(void);
extern void Picture_Load(void *, s32, s32);
extern void Pane_Create(void *);
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern void *memset(void *, int, u32);
extern void *LeagueSetup_Get(void);
extern void *gLeagueTeamBests[];
extern __declspec(section ".data") u32 gSavedTeams;
extern __declspec(section ".data") u32 gSavedTeamSize[2];

extern __declspec(section ".data") u32 gSavedConditions;
extern __declspec(section ".data") u32 gSavedConditionSize[2];

extern __declspec(section ".data") u32 gTeamNews;
extern __declspec(section ".data") u32 gTeamNewsSize[2];

extern __declspec(section ".data") u32 gLeagueTeams;
extern __declspec(section ".data") u32 gLeagueTeamSize[2];

extern __declspec(section ".data") u32 gTeamRecords;
extern __declspec(section ".data") u32 gTeamRecordSize[2];

extern void *Memory_NewInHeap(s32, s32);
extern void Memory_Delete(void *);
extern void fn_1_17308(void *);
void *Engine_GetSound(void);
#pragma cplusplus on
struct Unk38A10C {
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
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(s32, s32); virtual void *vfC4();
};
#pragma cplusplus reset
void Sound_PlayEffect(void *, s32);
void Pane_SetRoot(void *, s32);


extern __declspec(section ".data") u32 gSeasonFeats;

extern __declspec(section ".data") u32 gModeFormations;

extern __declspec(section ".data") u32 gLeagueManagedTeam;

extern void *lbl_1_data_12D2E0[];


extern void Memory_Delete(void *);
void *Task_Start(void *, void *, int);
void *Memory_New(u32);
#pragma cplusplus on
struct V3B4698b { virtual void vf00(); virtual void vf04(); virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(void *); };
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

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline reset


#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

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

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


extern void fn_1_14348(void *);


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


void *Memory_New(u32);


#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on


#pragma dont_inline reset


#pragma use_lmw_stmw on


#pragma dont_inline on

#pragma dont_inline reset

void LeagueTeamCards_SetCursorStill(u8 *arg0, s32 arg1);
s32 LeagueTeamCards_MoveLeft(void *arg0);


s32 LeagueTeamCards_MoveRight(void *arg0);


void fn_1_E4D1C(void *);


#pragma cplusplus on


#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset


#pragma cplusplus reset


#pragma dont_inline on


#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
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

extern void *LeagueSetup_Get(void);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset


#pragma dont_inline on


    
#pragma optimize_for_size on

#pragma optimize_for_size reset


extern void *lbl_1_data_12D308[];


#pragma cplusplus on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma cplusplus reset


#pragma cplusplus on

#pragma opt_loop_invariants off

#pragma opt_loop_invariants reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma cplusplus reset


#pragma optimize_for_size on
#pragma peephole off

#pragma peephole reset
#pragma optimize_for_size reset


extern void fn_1_14348(void *);
extern void fn_1_17308(void *);


#pragma cplusplus on
extern "C" void fn_1_17308(void *);

#pragma cplusplus reset


#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on


#pragma dont_inline on


#pragma dont_inline on
#pragma cplusplus on


#pragma dont_inline on
#pragma dont_inline reset

#pragma cplusplus reset
#pragma dont_inline reset


#pragma dont_inline reset


#pragma dont_inline reset


#pragma cplusplus on
#define DEL3957E8(p) if (p) { delete p; p = 0; }

#pragma cplusplus reset


s32  League_GetDay(void);


extern void Screen_GoToNextScene(void *);


/* NONMATCHING: the two-word rodata copy differs by one addi. */


#pragma use_lmw_stmw on


#pragma cplusplus on
extern "C" s32 LeagueTeam_CalcGamesBehind(s32 arg0);

extern "C" void *Engine_GetSound(void);

#pragma cplusplus reset

#pragma use_lmw_stmw reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma cplusplus on
#pragma opt_common_subs off
#pragma use_lmw_stmw on


#pragma opt_common_subs reset
#pragma cplusplus reset


#pragma cplusplus on
class D397EEC { public: virtual ~D397EEC(); };
#define DEL397EEC(p) if (p) { delete p; p = 0; }
#define LOOP397EEC(n, base) { s32 i; s32 off; for (i = 0, off = 0; i < n; i++, off += 4) { DEL397EEC(*(D397EEC **)((u8 *)self + off + base)); } }
#define LOOPB397EEC(n, base) { s32 off; s32 i; for (i = 0, off = 0; i < n; i++, off += 4) { DEL397EEC(*(D397EEC **)((u8 *)self + off + base)); } }
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma cplusplus reset


#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset


extern void* memset(void*, int, unsigned long);

#pragma cplusplus on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma cplusplus reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma push
#pragma dont_inline on


#pragma fp_contract off

#pragma fp_contract reset

#pragma cplusplus on
extern "C" { void *memset(void *, int, unsigned long); }

#pragma cplusplus reset


extern void *LeagueSetup_Get(void);

extern s32 LeagueSetup_GetTeamId(void);


#pragma opt_optimizecontrolflow off

#pragma opt_optimizecontrolflow reset
#pragma opt_strength_reduction off

#undef self
#pragma opt_strength_reduction reset


#pragma optimize_for_size on

#pragma optimize_for_size reset


void fn_1_14348(void *);
void Memory_Delete(void *);


#define Q ((void *)((u8 *)self + 0x2bb4))
#define SE() Sound_PlayEffect(Engine_GetSound(), 0x1000)

#pragma opt_common_subs off

#undef Q
#undef SE
#pragma opt_common_subs reset


#pragma dont_inline on


#pragma dont_inline reset


#pragma cplusplus reset


#pragma dont_inline on


#pragma dont_inline reset


extern __declspec(section ".data") u32 gPlayerSeasonStats;
extern __declspec(section ".data") u32 gPlayerSeasonStatsSize;
extern __declspec(section ".data") u16 gPlayerSeasonStatsFirstId;


extern __declspec(section ".data") u32 gLeaguePlayoffRound;

#pragma dont_inline on

#pragma peephole off

#pragma peephole reset


#pragma optimize_for_size reset


#pragma dont_inline reset


#pragma opt_unroll_loops off
#pragma function_align 4
#pragma opt_unroll_loops off

#pragma opt_unroll_loops reset
#pragma function_align reset
#pragma opt_unroll_loops reset


#pragma cplusplus on
#define DEL39E9D8(p) if (p) { delete p; p = 0; }

#pragma cplusplus reset


#pragma cplusplus on
extern "C" {
extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);
extern void CursorFrame_SetStill(void *, s32);
}

#pragma cplusplus reset


#pragma opt_strength_reduction_strict on


#pragma cplusplus on
extern "C" {
extern void Pane_SetRoot(void *, s32);
extern void *Picture_AddEmpty(void);
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
}
struct Vec3A02C8 { f32 v[4]; Vec3A02C8() {} } __attribute__((aligned(16)));

#pragma cplusplus reset


s32 Rect_GetHeight(s32 *arg0);


#pragma cplusplus on


#pragma use_lmw_stmw on

#pragma cplusplus reset

#pragma cplusplus reset


#pragma cplusplus on
class Obj3A11 { public: virtual void vf08(s32); virtual void vf0C(); virtual void vf10(s32); };
#pragma cplusplus reset


#pragma cplusplus on

#pragma cplusplus on
#pragma dont_inline off
extern "C" void *LeagueTeam_GetWinRate(s32);

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


void* LeagueTeamBests_GetTable(void);
extern void* gLeagueTeamBests[];


extern void Pane_GetWorldPos(void *, void *);


#pragma cplusplus on
#pragma opt_common_subs off
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma opt_common_subs reset
#pragma cplusplus reset


#pragma cplusplus on
#pragma opt_common_subs off
#pragma use_lmw_stmw on

#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset


extern void *Memory_New(u32);
extern void *Picture_AddEmpty(void);
extern void Pane_Create(void *);

#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset


#pragma dont_inline on

#pragma cplusplus on
#pragma optimize_for_size on
#pragma scheduling once
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma scheduling reset
#pragma optimize_for_size reset
#pragma cplusplus reset


#pragma dont_inline reset


#pragma dont_inline on

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma scheduling once
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma scheduling reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma dont_inline reset
#pragma cplusplus  on
extern "C" u32 LeagueTeam_GetLosses(s32);
extern "C" void *LeagueTeam_GetWinRate(s32);
extern "C" s32 LeagueTeam_CalcGamesBehind(s32);
extern "C" void Pane_SetRoot(void *, s32);
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset


#pragma dont_inline on


#pragma dont_inline reset


#pragma dont_inline on


#pragma opt_strength_reduction reset


#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on


#pragma cplusplus on
extern "C" void Sound_PlayEffect(void *, s32);


#pragma cplusplus reset

#pragma dont_inline on


#pragma cplusplus on

#pragma cplusplus off
extern void LeagueMatchList_SetKind(void *, s32);


#pragma cplusplus reset

#pragma cplusplus reset

extern void Pane_Create(void *);


#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset


s32 SeasonTuning_GetValue(s32, s32);

#pragma cplusplus on

#pragma cplusplus on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma cplusplus reset


#pragma cplusplus reset


#pragma use_lmw_stmw on


#pragma cplusplus reset


#pragma cplusplus on
extern "C" void fn_1_E4D1C(void *);
#define DEL(p) delete (p)

#undef DEL
#pragma cplusplus reset


extern void CursorFrame_SetStill(void *, s32);

#pragma dont_inline off

#pragma dont_inline reset


#pragma dont_inline reset


#pragma use_lmw_stmw on


#pragma cplusplus on
class V3A9D4C { public: virtual void v0(); virtual void v1(); virtual void show(s32 f); };
#define SH3A9D4C(off, f) (*(V3A9D4C **)(self + (off)))->show(f)
#pragma use_lmw_stmw on
#pragma opt_propagation off

#pragma use_lmw_stmw reset
#pragma opt_propagation reset
#pragma cplusplus reset


#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline reset


#pragma optimize_for_size on

#pragma function_align 4

#pragma function_align reset

#pragma optimize_for_size reset


#pragma scheduling off

#pragma scheduling reset


#pragma scheduling off
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma scheduling reset


#pragma cplusplus on
#define DEL3AC4E8(p) if (p) { delete p; p = 0; }

#pragma cplusplus reset


#pragma dont_inline on


#pragma dont_inline reset


#pragma dont_inline off
#pragma inline_depth(8)
#pragma inline_depth(smart)
#pragma dont_inline reset


extern s32 LeagueTeam_ClearStreak(s32);


#pragma use_lmw_stmw on


#pragma use_lmw_stmw reset


#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset


#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset


#pragma opt_propagation off
#pragma function_align 4
#pragma function_align reset
#pragma opt_propagation reset


extern void LeagueTeamCards_SetIndex(void *, s32);
extern void LeagueTeamCards_ShowCursor(void *, s32);


typedef struct { s32 a, b, c, d; } V3B0594 __attribute__((aligned(16)));

extern void MenuScreen_BuildBackground(void);
extern void MenuScreen_BuildParts(void);
extern void MenuScreen_CompilePictures(void);
extern void MenuScreen_HideSheet(void);
extern void MenuScreen_OpenSheet(void);
extern void MenuScreen_Refresh(void);
extern void MenuScreen_ShowSheet(void);
extern void Screen_AreFilesReady(void);
extern void Screen_AttachNodeAt(void);
extern void Screen_EndSheet(void);
extern void Screen_ForgetChild(void);
extern void Screen_GoBack(void);
extern void Screen_IsEnterOver(void);
extern void Screen_IsLeaveOver(void);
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
extern void Screen_UpdateLeave(void);
extern void Screen_UpdateReturn(void);
extern void Screen_UpdateSheet(void);
extern void Screen_WaitFiles(void);
extern void TeamSelectMenu_Build(void);
extern void TeamSelectMenu_LoadFiles(void);
extern void TeamSelectMenu_SlideFiguresIn(void);
extern void TeamSelectMenu_SlideFiguresOut(void);
extern void TeamSelectMenu_StartEnter(void);
extern void TeamSelectMenu_StartLeave(void);
extern void TeamSelectMenu_StoreTeams(void);
extern void TeamSelectMenu_UpdateStep(void);
extern void TeamSelectMenu_WaitFigures(void);
extern void TeamSelectMenu_WaitFiles(void);
extern void TeamSelectMenu_WaitMiis(void);
extern void fn_1_10CA0(void);
extern void fn_1_1431C(void);
extern void fn_1_14320(void);
extern void fn_1_14328(void);
extern void fn_1_14330(void);
extern void fn_1_14334(void);
extern void fn_1_14338(void);
extern void fn_1_1433C(void);
extern void fn_1_14340(void);
extern void fn_1_14344(void);
extern void fn_1_230DD0(void);
extern void TirednessRules_GetCondition(void);
extern void TirednessRules_DoMinorsRecover(void);
extern void TirednessRules_CountMatches(void);
extern void TirednessRules_RecoverExtra(void);
extern void TirednessRules_AdjustRecovery(void);
extern void *LeagueMatchCardList_Destroy(register void *arg0, register int arg1);
extern void *LeagueMatchList_Destroy(void *arg0, s32 arg1);
extern void LeagueMatchList_Build(void *arg0);
extern void *LeagueMatchCardStore_Destroy(void *, int);
extern void *LeagueMatchCardChunk_Destroy(void *, s32);
extern s32 fn_1_3B42CC(void);
extern s32 LeagueMood_GetToday(void);
extern void LeagueTirednessRules_GetFatigueSteps(void);
extern s32 LeagueTirednessRules_Destroy(register s32 arg0, register int arg1);
extern s32 ConditionRules_GetFormFall(void);
extern s32 ConditionRules_GetFormRise(void);
extern void fn_1_3B434C(void);
extern s32 LeagueMood_Destroy(s32 arg0, int arg1);
extern s32 LeagueMatchTeamSelectMenu_Destroy(s32 arg0, int arg1);
extern s32 LeagueMatchTeamSelectMenu_DestroyThunk(s32 arg0, int arg1);
extern s32 LeagueRulesMenu_Destroy(s32 arg0, int arg1);
extern s32 LeagueStadiumSelectMenu_Destroy(s32 arg0, int arg1);
extern void fn_1_75676C(void);
extern void fn_1_7567B4(void);
extern void fn_1_756810(void);
extern void fn_1_75706C(void);
extern void fn_1_757084(void);
extern void fn_1_75709C(void);
extern void StadiumSelectMenu_LoadFiles(void);
extern void StadiumSelectMenu_Build(void);
extern void StadiumSelectMenu_Update(void);
extern void StadiumSelectMenu_StoreStadium(void);
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateHelpOverlay(void);
extern void ScreenBase_UpdateExtraState(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void Node_SetVisible(void);
extern void Node_DrawEntry(void);
extern void Node_DrawChildren(void);
extern void Pane_TryCast(void);
extern void Pane_GetLocalRect(void);
extern void Pane_Update(void);
extern void Pane_Draw(void);
extern void Pane_UpdateMatrix(void);
extern void Pane_ClearChanged(void);
extern void Pane_StartClip(void);
extern void Pane_EndClip(void);
extern void UpdateTask_TryCast(void);


s32 Pane_SetPos(void *);


#pragma cplusplus on
extern "C" void *LeagueTeamCard_New(void *arg0, s32 arg1, s32 arg2, s32 arg3);


#pragma cplusplus reset


#pragma cplusplus on

extern "C" void LeagueTeamCard_ShowTeam(void *a, s32 arg1);

extern "C" void LeagueTeamCard_ShowLeagueTeam(void *a, s32 arg1);

#pragma cplusplus reset


#pragma cplusplus on
extern "C" void *LeagueSetup_Get(void);


#pragma cplusplus reset


#pragma cplusplus off
#pragma cplusplus reset


#pragma use_lmw_stmw on


void Pane_GetWorldPos(void *, void *);


#pragma cplusplus on
#pragma opt_strength_reduction off
#pragma opt_strength_reduction reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on
extern "C" void LeagueTeamCards_BuildCards(u8 *arg0);
#pragma cplusplus reset

#pragma cplusplus reset

void LeagueTeamCard_ShowTeam(void *, s32);

void LeagueTeamCard_ShowLeagueTeam(void *, s32);

#pragma dont_inline on
#pragma dont_inline reset


extern u32 lbl_1_data_12D210[2];
extern u32 lbl_1_data_12D1F8[6];
extern void Vec_Add(void *, void *, void *);

void LeagueTeamCards_SetIndex(void *arg0, s32 arg1) {
    extern s32 Pane_SetPos();
    f32 q[4] __attribute__((aligned(16)));
    f32 r[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    f32 a[4] __attribute__((aligned(16)));
    *(s32 *)((u8 *)arg0 + 0x100) = arg1;
    q[2] = 0.0f;
    q[1] = 0.0f;
    q[0] = 0.0f;
    q[3] = 1.0f;
    SeasonLayout_GetPicturePosition(a, 0x945, lbl_1_data_12D210[0]);
    SeasonLayout_GetPicturePosition(b, 0x94D, lbl_1_data_12D1F8[arg1]);
    Vec_Add(r, b, a);
    q[0] = r[0];
    q[1] = r[1];
    q[2] = r[2];
    q[3] = r[3];
    Pane_SetPos(*(void **)((u8 *)arg0 + 0xFC), q);
}

s32 LeagueTeamCards_MoveLeft(void *arg0) {
    extern s32 Pane_SetPos();
    f32 q[4] __attribute__((aligned(16)));
    f32 r[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    f32 a[4] __attribute__((aligned(16)));
    s32 idx;
    s32 old = *(s32 *)((u8 *)arg0 + 0x100);
    idx = old - 1;
    if (idx < 0) {
        idx = 5;
    }
    *(s32 *)((u8 *)arg0 + 0x100) = idx;
    q[2] = 0.0f;
    q[1] = 0.0f;
    q[0] = 0.0f;
    q[3] = 1.0f;
    SeasonLayout_GetPicturePosition(a, 0x945, lbl_1_data_12D210[0]);
    SeasonLayout_GetPicturePosition(b, 0x94D, lbl_1_data_12D1F8[idx]);
    Vec_Add(r, b, a);
    q[0] = r[0];
    q[1] = r[1];
    q[2] = r[2];
    q[3] = r[3];
    Pane_SetPos(*(void **)((u8 *)arg0 + 0xFC), q);
    if (idx != old) {
        return 1;
    }
    return 0;
}

s32 LeagueTeamCards_MoveRight(void *arg0) {
    extern s32 Pane_SetPos();
    f32 q[4] __attribute__((aligned(16)));
    f32 r[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    f32 a[4] __attribute__((aligned(16)));
    s32 idx;
    s32 old = *(s32 *)((u8 *)arg0 + 0x100);
    idx = old + 1;
    if (idx >= 6) {
        idx = 0;
    }
    *(s32 *)((u8 *)arg0 + 0x100) = idx;
    q[2] = 0.0f;
    q[1] = 0.0f;
    q[0] = 0.0f;
    q[3] = 1.0f;
    SeasonLayout_GetPicturePosition(a, 0x945, lbl_1_data_12D210[0]);
    SeasonLayout_GetPicturePosition(b, 0x94D, lbl_1_data_12D1F8[idx]);
    Vec_Add(r, b, a);
    q[0] = r[0];
    q[1] = r[1];
    q[2] = r[2];
    q[3] = r[3];
    Pane_SetPos(*(void **)((u8 *)arg0 + 0xFC), q);
    if (idx != old) {
        return 1;
    }
    return 0;
}

#pragma cplusplus on
extern "C" void LeagueTeamCards_ShowCursor(void *arg0, s32 arg1) {
    ((Unk38A10C *)*(void **)((u8 *)arg0 + 0xFC))->vf10();
}
#pragma cplusplus reset

void LeagueTeamCards_SetCursorStill(u8 *arg0, s32 arg1) {
    CursorFrame_SetStill(*(void **)(arg0 + 0xFC), arg1);
}

extern u32 lbl_1_data_12D1F8[];
void LeagueTeamCards_BuildCards(u8 *arg0) {
    extern s32 Pane_SetPos();
    u8 buf[16] __attribute__((aligned(16)));
    u8 *q;
    u32 *t;
    u8 *self = arg0;
    s32 sel;
    s32 i;
    if (*(s32 *)(arg0 + 0xDC) == 0) {
        goto side0;
    }
    if (*(s32 *)(arg0 + 0xDC) == 1) {
        goto side1;
    }
    goto other;
side0:
    sel = 0;
    goto start;
side1:
    sel = 1;
    goto start;
other:
    return;
start:
    for (i = 0, q = arg0, t = lbl_1_data_12D1F8; i < 6; i++, t++, q += 4) {
        *(void **)(q + 0xE4) = LeagueTeamCard_New(self, sel, 1, i);
        Pane_SetRoot(*(void **)(q + 0xE4), 0);
        SeasonLayout_GetPicturePosition(buf, 0x94D, *t);
        Pane_SetPos(*(void **)(q + 0xE4), buf);
        if (League_IsSetupScene() != 0) {
            LeagueTeamCard_ShowTeam(*(void **)(q + 0xE4), ((s32 (*)(void *, s32))LeagueSetup_GetTeamId)(LeagueSetup_Get(), i));
        } else {
            LeagueTeamCard_ShowLeagueTeam(*(void **)(q + 0xE4), i);
        }
    }
}

extern void *TeamRecord_Get(int);
void LeagueTeam_ClearRecords(void) {
    memset(TeamRecord_Get(0), 0, 0xA8);
}

void LeagueTeamBests_Clear(void) {
    memset(gLeagueTeamBests[0], 0, 0x228);
}

extern u32 TeamRecord_GetGamesPlayed(void *);
extern u32 TeamRecord_GetWins(void *);
int LeagueTeam_GetGamesPlayed(void *arg0) {
    return TeamRecord_GetGamesPlayed(arg0);
}

int LeagueTeam_GetWins(void *arg0) {
    return TeamRecord_GetWins(arg0);
}

extern u32 TeamRecord_GetLosses(s32);
extern void *TeamRecord_GetWinRateFloat(s32);
u32 LeagueTeam_GetLosses(s32 arg0) {
    return TeamRecord_GetLosses(arg0);
}

void *LeagueTeam_GetWinRate(s32 arg0) {
    return TeamRecord_GetWinRateFloat(arg0);
}

extern s32 TeamRecord_CalcGamesBehind(s32);
extern s32 TeamRecord_ClearStreak(s32);
extern s32 TeamRecord_GetStreak(s32);
extern s32 TeamRecord_IsOnWinStreak(s32);
s32 LeagueTeam_CalcGamesBehind(s32 arg0) {
    return TeamRecord_CalcGamesBehind(arg0);
}

s32 LeagueTeam_ClearStreak(s32 arg0) {
    return TeamRecord_ClearStreak(arg0);
}

s32 LeagueTeam_GetStreak(s32 arg0) {
    return TeamRecord_GetStreak(arg0);
}

s32 LeagueTeam_IsOnWinStreak(s32 arg0) {
    return TeamRecord_IsOnWinStreak(arg0);
}

void TeamRecord_IsOnLossStreak(void);
void *memset(void *, int, unsigned long);
void LeagueTeam_IsOnLossStreak(void) {
    TeamRecord_IsOnLossStreak();
}

s32 LeagueTeam_GetGamesLeft(void) {
    s32 a = ((u32 (*)(void))TeamRecord_GetGamesPlayed)();
    return ((u32 (*)(void))League_GetGamesPerTeam)() - a;
}

void LeagueTeamBests_SetMostHits(int idx, Ent3B3668 *__restrict src) {
    Ent3B3668 *dst = (Ent3B3668 *)((u8 *)LeagueTeamBests_GetTable() + idx * 0x50);
    dst->a = src->a;
    dst->b = src->b;
    dst->c = src->c;
    dst->d = src->d;
    dst->e = src->e;
}

Ent3B3668 LeagueTeamBests_GetMostHits(s32 arg0) {
    return *(Ent3B3668 *)((u8 *)LeagueTeamBests_GetTable() + arg0 * 0x50);
}

void LeagueTeamBests_SetMostHomeRuns(s32 arg0, Ent3B3668 *__restrict arg1) {
    Ent3B3668 *dst = (Ent3B3668 *)((u8 *)LeagueTeamBests_GetTable() + arg0 * 0x50 + 0x10);
    dst->a = arg1->a;
    dst->b = arg1->b;
    dst->c = arg1->c;
    dst->d = arg1->d;
    dst->e = arg1->e;
}

Ent3B3668 LeagueTeamBests_GetMostHomeRuns(s32 arg0) {
    return *(Ent3B3668 *)((u8 *)LeagueTeamBests_GetTable() + arg0 * 0x50 + 0x10);
}

void LeagueTeamBests_SetMostRuns(s32 arg0, Ent3B3668 *__restrict arg1) {
    Ent3B3668 *dst = (Ent3B3668 *)((u8 *)LeagueTeamBests_GetTable() + arg0 * 0x50 + 0x20);
    dst->a = arg1->a;
    dst->b = arg1->b;
    dst->c = arg1->c;
    dst->d = arg1->d;
    dst->e = arg1->e;
}

Ent3B3668 LeagueTeamBests_GetMostRuns(s32 arg0) {
    return *(Ent3B3668 *)((u8 *)LeagueTeamBests_GetTable() + arg0 * 0x50 + 0x20);
}

void LeagueTeamBests_SetMostRunsAllowed(s32 arg0, Ent3B3668 *__restrict arg1) {
    Ent3B3668 *dst = (Ent3B3668 *)((u8 *)LeagueTeamBests_GetTable() + arg0 * 0x50 + 0x30);
    dst->a = arg1->a;
    dst->b = arg1->b;
    dst->c = arg1->c;
    dst->d = arg1->d;
    dst->e = arg1->e;
}

Ent3B3668 LeagueTeamBests_GetMostRunsAllowed(s32 arg0) {
    return *(Ent3B3668 *)((u8 *)LeagueTeamBests_GetTable() + arg0 * 0x50 + 0x30);
}

typedef struct {
    u8 unk0;
    s32 unk4;
    s32 unk8;
    u8 unkC;
    u8 unkD;
} Unk3B3988;

void LeagueTeamBests_SetMostDoublePlays(s32 arg0, Unk3B3988 *__restrict arg1) {
    Unk3B3988 *p = (Unk3B3988 *)((u8 *)LeagueTeamBests_GetTable() + arg0 * 0x50 + 0x40);
    p->unk0 = arg1->unk0;
    p->unk4 = arg1->unk4;
    p->unk8 = arg1->unk8;
    p->unkC = arg1->unkC;
    p->unkD = arg1->unkD;
}

Unk3B3988 LeagueTeamBests_GetMostDoublePlays(s32 arg0) {
    return *(Unk3B3988 *)((u8 *)LeagueTeamBests_GetTable() + arg0 * 0x50 + 0x40);
}

void LeagueHeadToHead_AddResult(s32 arg0, s32 arg1) {
    u8 *base = (u8 *)LeagueTeamBests_GetTable() + arg0 * 0xC;
    (base + arg1 * 2)[0x1E0]++;
    base = (u8 *)LeagueTeamBests_GetTable() + arg1 * 0xC;
    (base + arg0 * 2)[0x1E1]++;
}

s32 LeagueHeadToHead_GetWins(s32 arg0, s32 arg1) {
    u8 *base = (u8 *)LeagueTeamBests_GetTable() + arg0 * 0xC;
    return M2C_FIELD(base + arg1 * 2, u8 *, 0x1E0);
}

s32 LeagueHeadToHead_GetLosses(s32 arg0, s32 arg1) {
    u8 *base = (u8 *)LeagueTeamBests_GetTable() + arg0 * 0xC;
    return M2C_FIELD(base + arg1 * 2, u8 *, 0x1E1);
}

extern void *lbl_1_data_12D2B8[];
extern void *lbl_1_data_12D278[];
void *LeagueTeamBests_GetTable(void);
void *LeagueMatchList_Create(void *arg0) {
    Pane_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_12D278);
    M2C_FIELD(arg0, s32 *, 0xDC) = -1;
    M2C_FIELD(arg0, s32 *, 0xE0) = 0;
    M2C_FIELD(arg0, s32 *, 0xE4) = 0;
    LeagueMatchCardList_Create((u8 *)arg0 + 0xE8);
    return arg0;
}

void *LeagueMatchCardList_Create(void *arg0) {
    M2C_FIELD(arg0, u32 *, 0x11C) = (u32)((u8 *)lbl_1_data_12D2B8);
    LeagueMatchCardStore_Create(arg0);
    return arg0;
}

void *LeagueMatchCardStore_Destroy(void *, int);
void *LeagueMatchCardList_Destroy(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        LeagueMatchCardStore_Destroy(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void *LeagueMatchList_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Obj3979C4 *obj = *(Obj3979C4 **)((u8 *)arg0 + 0xE0);
        *(void **)arg0 = ((u8 *)lbl_1_data_12D278);
        if (obj != 0) {
            if (obj != 0) obj->v08(1);
            *(void **)((u8 *)arg0 + 0xE0) = 0;
        }
        obj = *(Obj3979C4 **)((u8 *)arg0 + 0xE4);
        if (obj != 0) {
            if (obj != 0) obj->v08(1);
            *(void **)((u8 *)arg0 + 0xE4) = 0;
        }
        LeagueMatchCardList_Destroy((u8 *)arg0 + 0xE8, -1);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" VCls39890C *LeagueMatchList_New(VCls39890C *owner) {
    void *object = Memory_New(0x210);
    if (object != 0) {
        object = LeagueMatchList_Create(object);
    }
    owner = ((VCls39890C *)object)->vf20((s32)owner, -1);
    owner->vf3C();
    return owner;
}
#pragma cplusplus reset

void LeagueMatchList_BuildParts(void *);
extern s32 lbl_1_data_12D268[4];
extern void Screen_MoveNode(void *, void *, s32);
extern int LeagueMatchCardList_GetCount(int *);
extern void LeagueMatchCardList_Add(void *, void *);
extern void NumberText_ClearBox(void *);
extern void Pane_MeasureTreeBox(void *, void *);
int LeagueMatchCardStore_GetCount(int *);
s32 LeagueMatchList_GetKind(void *);
extern s32 lbl_1_data_12D258[2];
extern s32 lbl_1_data_12D260[2];
void LeagueMatchList_Build(void *arg0) { LeagueMatchList_BuildParts(arg0); }

void LeagueMatchList_SetKind(void *arg0, s32 arg1) {
    extern s32 Pane_SetPos();
    f32 v[4] __attribute__((aligned(16)));
    M2C_FIELD(arg0, s32 *, 0xDC) = arg1;
    Picture_Load(M2C_FIELD(arg0, void **, 0xE4), 0x945, lbl_1_data_12D258[LeagueMatchList_GetKind(arg0)]);
    SeasonLayout_GetPicturePosition(v, 0x93E, lbl_1_data_12D260[LeagueMatchList_GetKind(arg0)]);
    Pane_SetPos(M2C_FIELD(arg0, void **, 0xE4), v);
}

s32 LeagueMatchList_GetKind(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xDC);
}

#pragma cplusplus on
extern "C" void LeagueMatchList_AddCard(void *arg0, void *arg1) {
    f32 tmp[4] __attribute__((aligned(16)));
    f32 name[4] __attribute__((aligned(16)));
    f32 pos[4] __attribute__((aligned(16)));
    f32 pos2[4] __attribute__((aligned(16)));
    s32 idx;
    s32 n;
    f32 fx;
    s32 x;
    f32 y;
    idx = LeagueMatchCardList_GetCount((int *)((u8 *)arg0 + 0xE8));
    Screen_MoveNode(arg1, arg0, -1);
    SeasonLayout_GetPicturePosition(name, 0x93E, lbl_1_data_12D268[idx]);
    ((s32 (*)(void *, void *))Pane_SetPos)(arg1, name);
    LeagueMatchCardList_Add((u8 *)arg0 + 0xE8, &arg1);
    NumberText_ClearBox(tmp);
    Pane_MeasureTreeBox(tmp, arg1);
    n = Rect_GetHeight((s32 *)tmp);
    fx = (f32)n;
    Pane_GetWorldPos(pos, arg1);
    x = (s32)(pos[1] + fx);
    Pane_GetWorldPos(pos2, *(void **)((u8 *)arg0 + 0xE0));
    y = pos2[1];
    (*(Obj3B3F **)((u8 *)arg0 + 0xE0))->v44((f32)(x + 8) - y);
}
#pragma cplusplus reset
int LeagueMatchCardList_GetCount(int *arg0) { return LeagueMatchCardStore_GetCount(arg0); }

int LeagueMatchCardStore_Push();
void LeagueMatchCardList_Add(void *arg0, void *arg1) {
    LeagueMatchCardStore_Push(arg0, arg1);
}

#pragma cplusplus on
extern "C" void LeagueMatchList_BuildParts(void *arg0) {
    Obj3B3F *o = (Obj3B3F *)Screen_CreatePanel(arg0, 0);
    *(Obj3B3F **)((char *)arg0 + 0xE0) = o;
    Pane_SetRoot(o, 0);
    (*(Obj3B3F **)((char *)arg0 + 0xE0))->v40((*(f32 *)lbl_1_rodata_287C8));
    *(void **)((char *)arg0 + 0xE4) = ((void *(*)(void *))Picture_AddEmpty)(arg0);
    Pane_SetRoot(*(void **)((char *)arg0 + 0xE4), 0);
}
#pragma cplusplus reset
extern void *lbl_1_data_12D2C4[];
void *LeagueMatchCardStore_Create(void *);
void LeagueMatchCardChunk_Create(void *);
void *LeagueMatchCardStore_Create(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)((u8 *)lbl_1_data_12D2C4);
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    LeagueMatchCardChunk_Create((char *)arg0 + 0x10);
    return arg0;
}

int LeagueMatchCardStore_Clear(void *);
void *LeagueMatchCardChunk_Destroy(void *, s32);
void *LeagueMatchCardStore_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_12D2C4);
        LeagueMatchCardStore_Clear(arg0);
        *(int *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
        *(int *)((char *)arg0 + 0x18) = 0;
        LeagueMatchCardChunk_Destroy((char *)arg0 + 0x10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern int LeagueMatchCardStore_AddChunk(void *);
int LeagueMatchCardStore_Push(s32 *__restrict arg0, s32 *__restrict arg1) {
    s32 n;
    s32 t;
    ((s32 *)arg0[6])[arg0[3] + 3] = *arg1;
    n = arg0[3];
    t = arg0[1];
    arg0[3] = n + 1;
    arg0[1] = t + 1;
    if (arg0[3] >= 0x40) {
        LeagueMatchCardStore_AddChunk(arg0);
    }
    return 1;
}

int LeagueMatchCardStore_GetCount(int* arg0) { return arg0[1]; }

#pragma cplusplus on
extern "C" int LeagueMatchCardStore_Clear(void *arg0) {
    Obj3A11 *p;
    *(s32 *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
    *(s32 *)((char *)arg0 + 0x18) = 0;
    p = *(Obj3A11 **)((char *)arg0 + 0x14);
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

int LeagueMatchCardStore_AddChunk(void *arg0) {
    void *node = Memory_NewInHeap(0x10c, 1);
    if (node != 0) {
        node = ((void *(*)(void *))LeagueMatchCardChunk_Create)(node);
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

extern void *lbl_1_data_12D2D0[];
void LeagueMatchCardChunk_Create(void *arg0) {
    M2C_FIELD(arg0, void **, 0) = ((u32 *)lbl_1_data_12D2D0);
    M2C_FIELD(arg0, s32 *, 8) = (s32)arg0;
    M2C_FIELD(arg0, s32 *, 4) = (s32)arg0;
}

#pragma cplusplus on
extern "C" void *LeagueMatchCardChunk_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Obj3A11 *obj = *(Obj3A11 **)((char *)arg0 + 4);
        *(void **)arg0 = ((u32 *)lbl_1_data_12D2D0);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            *(Obj3A11 **)((char *)arg0 + 4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

s32 fn_1_3B42CC(void) { return 0; }

s32 LeagueMood_GetToday(void) {
    return League_GetDay();
}

void LeagueTirednessRules_GetFatigueSteps(void) {
    SeasonTuning_GetValue(3, 6);
}

#pragma dont_inline on
s32 LeagueTirednessRules_Destroy(register s32 arg0, register int arg1) {
    if (arg0 != 0) {
        TirednessRules_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete((void*)arg0);
    }
    return arg0;
}
#pragma dont_inline reset

s32 ConditionRules_GetFormFall(void) { return 0; }

s32 ConditionRules_GetFormRise(void) { return 0; }

void fn_1_3B434C(void) {
}

extern void ConditionRules_Destroy(void *, int);
s32 LeagueMood_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        ConditionRules_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

extern void *lbl_1_data_12D328[];
extern void TeamSelectMenu_Create(void *);
void *LeagueMatchTeamSelectMenu_Create(void *arg0) {
    TeamSelectMenu_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_12D328);
    *(void **)((u8 *)arg0 + 0x2938) = ((u8 *)lbl_1_data_12D328) + 0xDC;
    return arg0;
}

extern void TeamSelectMenu_Destroy(void *, int);
s32 LeagueMatchTeamSelectMenu_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        TeamSelectMenu_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

void *LeagueMatchTeamSelectMenu_New(void *arg0) {
    void *p = Memory_New(0x14C70);
    if (p != NULL) {
        p = LeagueMatchTeamSelectMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

s32 LeagueMatchTeamSelectMenu_DestroyThunk(s32 arg0, int arg1) {
    return LeagueMatchTeamSelectMenu_Destroy(arg0 - 0x2938, arg1);
}

extern void *lbl_1_data_12D410[];
extern void fn_1_755FAC(void*);
void **LeagueRulesMenu_Create(void **arg0) {
    fn_1_755FAC(arg0);
    *arg0 = ((u8 *)lbl_1_data_12D410);
    return arg0;
}

extern void fn_1_7565D0(void *, int);
s32 LeagueRulesMenu_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        fn_1_7565D0((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

void *LeagueRulesMenu_New(void *arg0) {
    void *p = Memory_New(0x6F40);
    if (p != NULL) {
        p = LeagueRulesMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

extern void *lbl_1_data_12D4F0[];
extern void StadiumSelectMenu_Create(void*);
void **LeagueStadiumSelectMenu_Create(void **arg0) {
    StadiumSelectMenu_Create(arg0);
    *arg0 = ((u8 *)lbl_1_data_12D4F0);
    return arg0;
}

extern void StadiumSelectMenu_Destroy(void *, int);
s32 LeagueStadiumSelectMenu_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        StadiumSelectMenu_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

void *LeagueStadiumSelectMenu_New(void *arg0) {
    void *p = Memory_New(0x3090);
    if (p != 0) {
        p = LeagueStadiumSelectMenu_Create((void **)p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

#pragma cplusplus on
extern "C" void *LeagueStartWindow_Create(void *);
extern "C" void *LeagueStartWindow_New(void *arg0, void *arg1) {
    void *p = Memory_New(0x180);
    V3B4698b *obj = (V3B4698b *)(p ? LeagueStartWindow_Create(p) : p);
    if (obj != 0) {
        obj = (V3B4698b *)Task_Start(obj, arg0, -1);
        if (obj != 0) {
            obj->vf14(arg1);
        }
    }
    return obj;
}
#pragma cplusplus reset

#pragma optimize_for_size on
#pragma optimize_for_size on
void *LeagueStartWindow_Create(void *arg0);
#pragma optimize_for_size reset
#pragma optimize_for_size reset
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma cplusplus on
#pragma function_align 4

#pragma cplusplus on
#pragma dont_inline off
#pragma cplusplus on
#pragma dont_inline off
#pragma opt_strength_reduction off
const f32 lbl_1_rodata_287C8[2] = { 298.0f, 0.0f };

#pragma opt_strength_reduction reset
#pragma cplusplus reset
#pragma cplusplus reset

#pragma function_align reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline off
#pragma function_align 4
#pragma opt_strength_reduction off
#pragma opt_strength_reduction reset
#pragma function_align reset
#pragma cplusplus reset


#pragma cplusplus on
#pragma dont_inline off
#pragma function_align 4
#pragma function_align reset
#pragma cplusplus reset


#pragma optimize_for_size on

#pragma cplusplus on
extern "C" void Pane_SetRoot(void *obj, s32 flag);
#pragma optimize_for_size off
#pragma dont_inline off
#pragma optimize_for_size reset
#pragma cplusplus reset

#pragma optimize_for_size reset


extern __declspec(section ".data") u32 gPlayerSeasonStats;
extern __declspec(section ".data") u32 gPlayerSeasonStatsSize;
extern __declspec(section ".data") u16 gPlayerSeasonStatsFirstId;


extern u32 lbl_1_data_12D1F8[6];
extern u32 lbl_1_data_12D210[2];
s32 lbl_1_data_12D258[2] = { 0x40000718, 0x40000760 };
s32 lbl_1_data_12D260[2] = { 0x400010f4, 0x400010f4 };
s32 lbl_1_data_12D268[4] = { 0x400010f8, 0x400010fc, 0x40001100, 0 };
void *lbl_1_data_12D278[16] = {
    0, 0, (void *)LeagueMatchList_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)LeagueMatchList_Build
};
void *lbl_1_data_12D2B8[3] = { 0, 0, (void *)LeagueMatchCardList_Destroy };
void *lbl_1_data_12D2C4[3] = { 0, 0, (void *)LeagueMatchCardStore_Destroy };
void *lbl_1_data_12D2D0[4] = { 0, 0, (void *)LeagueMatchCardChunk_Destroy, 0 };
void *lbl_1_data_12D2E0[10] = {
    0, 0, (void *)LeagueTirednessRules_Destroy, (void *)TirednessRules_AdjustRecovery, (void *)TirednessRules_RecoverExtra, (void *)TirednessRules_CountMatches, (void *)TirednessRules_DoMinorsRecover,
    (void *)LeagueTirednessRules_GetFatigueSteps, (void *)TirednessRules_GetCondition, 0
};
void *lbl_1_data_12D308[8] = {
    0, 0, (void *)LeagueMood_Destroy, (void *)fn_1_3B434C, (void *)fn_1_3B42CC, (void *)LeagueMood_GetToday, (void *)ConditionRules_GetFormRise,
    (void *)ConditionRules_GetFormFall
};
void *lbl_1_data_12D328[58] = {
    0, 0, (void *)LeagueMatchTeamSelectMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)fn_1_E4D1C, (void *)MenuScreen_Init, (void *)Screen_AreFilesReady, (void *)TeamSelectMenu_LoadFiles,
    (void *)TeamSelectMenu_WaitFiles, (void *)Screen_StartBuild, (void *)TeamSelectMenu_Build,
    (void *)TeamSelectMenu_WaitFigures, (void *)TeamSelectMenu_UpdateStep, (void *)Screen_UpdateLeave,
    (void *)ScreenBase_UpdateDone, (void *)TeamSelectMenu_WaitMiis, (void *)Screen_UpdateSheet, (void *)Screen_EndSheet,
    (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn,
    (void *)MenuScreen_CompilePictures, (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet,
    (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume,
    (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)TeamSelectMenu_SlideFiguresIn,
    (void *)MenuScreen_Refresh, (void *)Screen_StartSlideIn, (void *)TeamSelectMenu_StartEnter, (void *)fn_1_1433C,
    (void *)Screen_IsEnterOver, (void *)fn_1_17308, (void *)TeamSelectMenu_SlideFiguresOut,
    (void *)TeamSelectMenu_StoreTeams, (void *)Screen_StartSlideOut, (void *)TeamSelectMenu_StartLeave,
    (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene,
    (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, 0, 0, (void *)LeagueMatchTeamSelectMenu_DestroyThunk
};
void *lbl_1_data_12D410[56] = {
    0, 0, (void *)LeagueRulesMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)fn_1_E4D1C, (void *)MenuScreen_Init, (void *)Screen_AreFilesReady, (void *)fn_1_75676C,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)fn_1_7567B4, (void *)Screen_UpdateEnter,
    (void *)fn_1_756810, (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)fn_1_75709C,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)fn_1_75706C, (void *)Screen_StartSlideIn,
    (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)fn_1_757084, (void *)fn_1_14338,
    (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver,
    (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320,
    (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground,
    (void *)MenuScreen_BuildParts, 0
};
void *lbl_1_data_12D4F0[56] = {
    0, 0, (void *)LeagueStadiumSelectMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)fn_1_E4D1C, (void *)MenuScreen_Init, (void *)Screen_AreFilesReady, (void *)StadiumSelectMenu_LoadFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)StadiumSelectMenu_Build, (void *)Screen_UpdateEnter,
    (void *)StadiumSelectMenu_Update, (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)MenuScreen_Refresh,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)fn_1_17308, (void *)fn_1_14338, (void *)StadiumSelectMenu_StoreStadium, (void *)Screen_StartSlideOut, (void *)fn_1_14330,
    (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene,
    (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, 0
};

