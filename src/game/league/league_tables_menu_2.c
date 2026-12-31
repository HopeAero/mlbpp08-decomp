/* Functions from 0x003A5004 to 0x003A5868 of ovl_main. */
#include "common.h"
#include "pair.h"
extern void Pane_SetRoot(void *, s32);
extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);

/* Index of the first of the four records whose counter has run out, or -1. */

extern s32 Pane_SetPos();
extern s32 League_GetTeamCount(void *);
extern int League_GetGamesPerTeam(void *);
extern int LeagueTeam_GetGamesPlayed(void *);
extern int LeagueTeam_GetWins(void *);
extern int League_GetStandings(void);
extern void fn_1_14348(void *);
extern void SeasonScreen_Init(void *);
#pragma cplusplus on
struct Obj38DEEC {
    char pad[0x2ba4];
    void (Obj38DEEC::*pmf)();
};
typedef void (Obj38DEEC::*Obj38DEEC_PMF)();
#pragma cplusplus reset

u8 League_GetMagicNumber(void *arg0);
extern s32 StandingsRow_GetTeam(void *);
typedef struct O3A { u32 *vt; u8 pad[0xDC - 4]; void *f_dc; void *f_e0; void *f_e4; void *f_e8; } O3A;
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

extern void Memory_Delete(void *);
extern void fn_1_17308(void *);
void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);
void *Screen_GetLayer(s32, s32);
void Pane_SetRoot(void *, s32);


extern __declspec(section ".data") u32 gSeasonFeats;

extern __declspec(section ".data") u32 gModeFormations;

extern __declspec(section ".data") u32 gLeagueManagedTeam;

extern void *LeagueTableMenu_Create(void*);
extern void *lbl_1_data_12BD58[];
extern void SeasonTeamStatsMenu_Create(void*);


extern void Memory_Delete(void *);
void *Task_Start(void *, void *, int);
void *Memory_New(u32);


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


extern s32 League_GetTeamCount();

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


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset


#pragma dont_inline on


    
#pragma optimize_for_size on

#pragma optimize_for_size reset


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
extern void SeasonScreen_Refresh(void *);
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


void SeasonScreen_Refresh(void *);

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

void SeasonScreen_Init(void *);

#pragma cplusplus on
#define DEL39E9D8(p) if (p) { delete p; p = 0; }

#pragma cplusplus reset


#pragma cplusplus on
extern "C" {
extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);
}

#pragma cplusplus reset


#pragma opt_strength_reduction_strict on


#pragma cplusplus on
extern "C" {
extern void *Screen_GetLayer(s32, s32);
extern void Pane_SetRoot(void *, s32);
}


extern "C" void MenuScreen_BuildBackground(void);
extern "C" void MenuScreen_BuildParts(void);
extern "C" void MenuScreen_HideSheet(void);
extern "C" void MenuScreen_OpenSheet(void);
extern "C" void MenuScreen_ShowSheet(void);
extern "C" void Screen_EndSheet(void);
extern "C" void Screen_ForgetChild(void);
extern "C" void Screen_GoBack(void);
extern "C" void Screen_IsEnterOver(void);
extern "C" void Screen_IsLeaveOver(void);
extern "C" void Screen_Resume(void);
extern "C" void Screen_RunState(void);
extern "C" void Screen_SetNextScene(void);
extern "C" void Screen_ShowMainLayers(void);
extern "C" void Screen_StartBuild(void);
extern "C" void Screen_StartSlideIn(void);
extern "C" void Screen_StartSlideOut(void);
extern "C" void Screen_Suspend(void);
extern "C" void Screen_UpdateEnter(void);
extern "C" void Screen_UpdateHide(void);
extern "C" void Screen_UpdateReturn(void);
extern "C" void Screen_UpdateSheet(void);
extern "C" void Screen_WaitFiles(void);
extern "C" void SeasonScreen_AreFilesReady(void);
extern "C" void SeasonScreen_BuildSceneHelp(void);
extern "C" void SeasonScreen_FinishPictureBuild(void);
extern "C" void SeasonScreen_HasSceneHelpMode(void);
extern "C" void SeasonScreen_UpdateHelpOverlay(void);
extern "C" void SeasonScreen_UpdateLeave(void);
extern "C" void SeasonTeamStatsMenu_Build(void);
extern "C" void SeasonTeamStatsMenu_Release(void);
extern "C" void SeasonTeamStatsMenu_StartEnter(void);
extern "C" void SeasonTeamStatsMenu_StartLeave(void);
extern "C" void SeasonTeamStatsMenu_Update(void);
extern "C" void fn_1_10CA0(void);
extern "C" void fn_1_1431C(void);
extern "C" void fn_1_14320(void);
extern "C" void fn_1_14328(void);
extern "C" void fn_1_14330(void);
extern "C" void fn_1_14334(void);
extern "C" void fn_1_14338(void);
extern "C" void fn_1_1433C(void);
extern "C" void fn_1_14340(void);
extern "C" void fn_1_14344(void);
extern "C" void fn_1_230DD0(void);
extern "C" void fn_1_34748(void);
extern "C" void LeagueTableMenu_RequestFiles(void);
extern "C" void LeagueTableMenu_Update(void);
extern "C" s32 LeagueModeStandingsMenu_Destroy(register s32 arg0, register int arg1);
extern "C" void LeagueModeStandingsMenu_Init(void *arg0);
extern "C" void LeagueModeStandingsMenu_Release(u8 *arg0);
extern "C" void LeagueModeStandingsMenu_Build(void *arg0);
extern "C" s32 LeagueTeamStatsMenu_Destroy(s32 arg0, int arg1);
extern "C" void LeagueTeamStatsMenu_RequestFiles(void *arg0);
extern "C" void SeasonTeamStatsMenu_Refresh(void);
extern "C" void SeasonScreen_UpdateSceneAudio(void);
extern "C" void SeasonScreen_GetSceneHelpMode(void);
extern "C" void fn_1_CD8D8(void);
extern "C" void ScreenBase_UpdateDone(void);
extern "C" void ScreenBase_UpdateExtraState(void);
extern "C" void ScreenBase_OnSuspend(void);
extern "C" void ScreenBase_OnResume(void);
extern "C" void UpdateTask_TryCast(void);

struct Vec3A02C8 { f32 v[4]; Vec3A02C8() {} } __attribute__((aligned(16)));

#pragma cplusplus reset


#pragma cplusplus on


#pragma use_lmw_stmw on

#pragma cplusplus reset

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


extern void Pane_SetPosXY(void *, f32, f32);


#pragma cplusplus on
struct VDel3A4 {
    virtual ~VDel3A4();
    virtual void vf08(s32);
};
#pragma cplusplus reset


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


#pragma cplusplus on
#pragma opt_common_subs off
#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *LeagueTableRowHead_New(s32 arg0, s32 arg1, s32 arg2, s32 arg3);


#pragma cplusplus reset


#pragma dont_inline on


#pragma cplusplus on
extern "C" void LeagueTableMenu_Release(void *arg0);
#pragma optimize_for_size on
#pragma scheduling once
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma scheduling reset
#pragma optimize_for_size reset
#pragma cplusplus reset


void LeagueTableMenu_Build(void *);


#pragma dont_inline reset
extern void LeagueTableCell_SetBack(struct O3A *, s32);
extern void *LeagueTableCell_New(s32);
extern void *LeagueTableHeader_New(s32, s32, s32);
extern void LeagueTableMenu_GetPartPosition(void *, s32, s32);
#pragma ppc_iro_level 1
#pragma cplusplus on
extern "C" void Pane_SetPosXY(void *, f32, f32);
#pragma cplusplus reset
#pragma ppc_iro_level reset


extern void *lbl_1_data_12BC68[];
void** LeagueModeStandingsMenu_Create(void** arg0) {
    LeagueTableMenu_Create(arg0);
    *arg0 = ((u8 *)lbl_1_data_12BC68);
    return arg0;
}

#pragma dont_inline on
s32 LeagueModeStandingsMenu_Destroy(register s32 arg0, register int arg1) {
    if (arg0 != 0) {
        LeagueTableMenu_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete((void*)arg0);
    }
    return arg0;
}

void LeagueModeStandingsMenu_Init(void *arg0) {
    SeasonScreen_Init(arg0);
    M2C_FIELD(arg0, s32 *, 0x2BA4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BA8) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BC0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BC4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BC8) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BCC) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BD0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BD4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BAC) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BD8) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BDC) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BE0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BE4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BE8) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BEC) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BB0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BF0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BF4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BF8) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BFC) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C00) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C04) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BB4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C08) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C0C) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C10) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C14) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C18) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BB8) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C20) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C24) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C28) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C30) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C34) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BBC) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C38) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C40) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C44) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C48) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C4C) = 0;
}

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma scheduling once
#pragma use_lmw_stmw on
extern "C" void LeagueModeStandingsMenu_Release(u8 *arg0) {
    u8 *row;
    u8 *q;
    int i, j;
    LeagueTableMenu_Release(arg0);
    if (*(VDel3A4 **)(arg0 + 0x2BA4) != 0) {
        delete *(VDel3A4 **)(arg0 + 0x2BA4);
        *(VDel3A4 **)(arg0 + 0x2BA4) = 0;
    }
    row = arg0;
    for (i = 0; i < 6; i++, arg0 += 4) {
        if (*(VDel3A4 **)(arg0 + 0x2BA8) != 0) {
            delete *(VDel3A4 **)(arg0 + 0x2BA8);
            *(VDel3A4 **)(arg0 + 0x2BA8) = 0;
        }
        q = row;
        for (j = 0; j < 6; j++, q += 4) {
            if (*(VDel3A4 **)(q + 0x2BC0) != 0) {
                delete *(VDel3A4 **)(q + 0x2BC0);
                *(VDel3A4 **)(q + 0x2BC0) = 0;
            }
        }
        row += 0x18;

    }
}
#pragma use_lmw_stmw reset
#pragma scheduling reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

void *LeagueModeStandingsMenu_New(void *arg0) {
    void *p = Memory_New(0x2C50);
    if (p != NULL) {
        p = LeagueModeStandingsMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

void LeagueModeStandingsMenu_AddTitle(void *);
void LeagueTableMenu_Build(void *);
void LeagueModeStandingsMenu_BuildTable(void *);
void LeagueModeStandingsMenu_Build(void *arg0) {
    LeagueTableMenu_Build(arg0);
    LeagueModeStandingsMenu_AddTitle(arg0);
    LeagueModeStandingsMenu_BuildTable(arg0);
}

void LeagueModeStandingsMenu_AddTitle(void *arg0) {
    extern void Screen_AddTitle(void *, s32, u32);
    extern f32 lbl_1_data_12BC60[];
    Screen_AddTitle(arg0, 0xBF9, (*(u32 *)lbl_1_data_12BC60));
}

#pragma dont_inline reset
#pragma cplusplus  on
extern "C" void *Screen_GetLayer(s32, s32);
extern "C" s32 StandingsRow_GetTeam(void *);
extern "C" void LeagueTableMenu_GetPartPosition(void *, s32, s32);
extern "C" void *LeagueTableCell_New(s32);
extern "C" void LeagueTableCell_SetBack(struct O3A *, s32);
extern "C" void *LeagueTableNumberCell_New(s32);
extern "C" void *LeagueTableGapCell_New(s32, s32);
extern "C" void *LeagueTableHeader_New(s32, s32, s32);
extern "C" void *LeagueTableRowHead_New(s32, s32, s32, s32);
extern "C" u8 League_GetMagicNumber(void *);
extern "C" u32 LeagueTeam_GetLosses(s32);
extern "C" void *LeagueTeam_GetWinRate(s32);
extern "C" s32 LeagueTeam_CalcGamesBehind(s32);
extern "C" void Pane_SetPosXY(void *, f32, f32);
extern "C" void Pane_SetRoot(void *, s32);
class C3A5300 { public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40();
    virtual void v44(s32); virtual void v48(); virtual void v4C(f32); virtual void v50(); virtual void v54();
    virtual void v58(f32); virtual void v5C(u32);
};
struct S3A5300 { u8 pad[0x2ba4]; void *x2ba4; void *x2ba8[6]; C3A5300 *x2bc0[1][6]; };
struct T3A5300 { s32 v[2]; };
__declspec(section ".rodata") static T3A5300 lbl_1_rodata_283E8 = { { 1, 0 } };
#pragma dont_inline on
void LeagueModeStandingsMenu_BuildTable(void * arg_) {
    S3A5300 * arg = (S3A5300 *)arg_;
    //P
    void *m;
    s32 i;
    s32 j;
    s32 *list;
    void *p;
    u32 n;
    S3A5300 *self;
    s32 y;
    //E
    f32 v0[4] __attribute__((aligned(16)));
    f32 v1[4] __attribute__((aligned(16)));
    f32 v2[4] __attribute__((aligned(16)));
    self = arg;
    m = (void *)Screen_GetLayer((s32)self, 0xb);
    list = (s32 *)((s32 (*)(void))League_GetStandings)();
    LeagueTableMenu_GetPartPosition(v0, (s32)self, 2);
    LeagueTableMenu_GetPartPosition(v1, (s32)self, 3);
    Pane_SetRoot(self->x2ba4 = (void *)LeagueTableHeader_New((s32)m, 0, 0), 0);
    LeagueTableMenu_GetPartPosition(v2, (s32)self, 0);
    ((s32 (*)(s32, s32))Pane_SetPos)((s32)(self->x2ba4), (s32)(v2));
    y = 0;
    for (i = 0; i < ((s32 (*)(void))League_GetTeamCount)(); i++, y += 0x34) {
        p = (void *)StandingsRow_GetTeam(list + i);
        s32 q = StandingsRow_GetTeam(list + i);
        Pane_SetRoot(self->x2ba8[i] = (void *)LeagueTableRowHead_New((s32)m, 0, q, ((u8 *)(list + i))[1]), 0);
        Pane_SetPosXY(self->x2ba8[i], v0[0], v0[1] + (f32)y);
        for (j = 0; j < 6; j++) {
            switch (j) {
            case 0:
                self->x2bc0[i][j] = (C3A5300 *)LeagueTableNumberCell_New((s32)m);
                self->x2bc0[i][j]->v44(((s32 (*)(s32))LeagueTeam_GetWins)((s32)(p)));
                break;
            case 1:
                self->x2bc0[i][j] = (C3A5300 *)LeagueTableNumberCell_New((s32)m);
                self->x2bc0[i][j]->v44(LeagueTeam_GetLosses((s32)p));
                break;
            case 2:
                self->x2bc0[i][j] = (C3A5300 *)LeagueTableNumberCell_New((s32)m);
                self->x2bc0[i][j]->v4C(((f32 (*)(void *))LeagueTeam_GetWinRate)(p));
                break;
            case 3:
                if (i == 0) {
                    n = ((u32 (*)(void))League_GetMagicNumber)();
                    if ((s32)n == 0) {
                        self->x2bc0[i][j] = (C3A5300 *)LeagueTableGapCell_New((s32)m, 0);
                    } else if (n < (u32)(((s32 (*)(void))League_GetGamesPerTeam)() - ((s32 (*)(s32))LeagueTeam_GetGamesPlayed)((s32)(p)))) {
                        (self->x2bc0[i][j] = (C3A5300 *)LeagueTableGapCell_New((s32)m, 1))->v5C(n);
                    } else {
                        (self->x2bc0[i][j] = (C3A5300 *)LeagueTableGapCell_New((s32)m, 2))->v58(0.0f);
                    }
                } else {
                    f32 f = ((f32 (*)(s32, void *))LeagueTeam_CalcGamesBehind)(StandingsRow_GetTeam(list), p);
                    (self->x2bc0[i][j] = (C3A5300 *)LeagueTableGapCell_New((s32)m, 2))->v58(f);
                }
                break;
            case 4:
                self->x2bc0[i][j] = (C3A5300 *)LeagueTableNumberCell_New((s32)m);
                {
                    s32 t = ((s32 (*)(void))League_GetGamesPerTeam)();
                    self->x2bc0[i][j]->v44(t - ((s32 (*)(s32))LeagueTeam_GetGamesPlayed)((s32)(p)));
                }
                break;
            default:
                self->x2bc0[i][j] = (C3A5300 *)LeagueTableCell_New((s32)m);
                break;
            }
            Pane_SetRoot(self->x2bc0[i][j], 0);
            Pane_SetPosXY(self->x2bc0[i][j], v1[0] + (f32)(j * 0x44), v1[1] + (f32)y);
            T3A5300 t = lbl_1_rodata_283E8;
            LeagueTableCell_SetBack((struct O3A *)self->x2bc0[i][j], t.v[i & 1]);
        }
    }
}
#pragma dont_inline reset
#pragma cplusplus reset


void** LeagueTeamStatsMenu_Create(void** arg0) {
    SeasonTeamStatsMenu_Create(arg0);
    *arg0 = ((u8 *)lbl_1_data_12BD58);
    return arg0;
}

extern void SeasonTeamStatsMenu_Destroy(void *, int);
s32 LeagueTeamStatsMenu_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        SeasonTeamStatsMenu_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

extern void SeasonTeamStatsMenu_RequestFiles(void *);
#pragma dont_inline on
void *LeagueTeamStatsMenu_New(void *arg0) {
    void *p = Memory_New(0x2DD0);
    if (p != 0) {
        p = LeagueTeamStatsMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}


void LeagueTeamStatsMenu_RequestFiles(void *arg0) {
    SeasonTeamStatsMenu_RequestFiles(arg0);
}

f32 lbl_1_data_12BC60[2] = { 2.0329475f, 0.0f };
void *lbl_1_data_12BC68[60] = {
    0, 0, (void *)LeagueModeStandingsMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)LeagueModeStandingsMenu_Release, (void *)LeagueModeStandingsMenu_Init, (void *)SeasonScreen_AreFilesReady, (void *)LeagueTableMenu_RequestFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)LeagueModeStandingsMenu_Build, (void *)Screen_UpdateEnter,
    (void *)LeagueTableMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)fn_1_CD8D8, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)SeasonScreen_FinishPictureBuild,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)SeasonScreen_Refresh,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330,
    (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene,
    (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748,
    (void *)SeasonScreen_BuildSceneHelp, (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode
};
void *lbl_1_data_12BD58[60] = {
    0, 0, (void *)LeagueTeamStatsMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)SeasonTeamStatsMenu_Release, (void *)SeasonScreen_Init, (void *)SeasonScreen_AreFilesReady,
    (void *)LeagueTeamStatsMenu_RequestFiles, (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)SeasonTeamStatsMenu_Build,
    (void *)Screen_UpdateEnter, (void *)SeasonTeamStatsMenu_Update, (void *)SeasonScreen_UpdateLeave,
    (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet, (void *)Screen_EndSheet,
    (void *)SeasonScreen_UpdateHelpOverlay, (void *)Screen_UpdateHide, (void *)fn_1_230DD0,
    (void *)Screen_UpdateReturn, (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet,
    (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume,
    (void *)SeasonTeamStatsMenu_StartEnter, (void *)fn_1_14344, (void *)SeasonTeamStatsMenu_Refresh, (void *)Screen_StartSlideIn,
    (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)SeasonTeamStatsMenu_StartLeave,
    (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330,
    (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene,
    (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748,
    (void *)SeasonScreen_BuildSceneHelp, (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode
};
