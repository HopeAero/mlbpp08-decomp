/* Functions from 0x003A467C to 0x003A5004 of ovl_main. */
#include "common.h"
#include "pair.h"
extern void Pane_SetRoot(void *, s32);
extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);
extern void *SeasonTeamCell_New(void *, s32, u8);
extern void *LeagueTeamNamePlate_New(void *, s32, s32, s32);
extern void Pane_Destroy(void *, int);
#pragma cplusplus on
class Obj3979C4 { public: virtual void v08(s32); };
#pragma cplusplus reset
extern void Pane_Destroy(void *, int);

/* Index of the first of the four records whose counter has run out, or -1. */

extern s32 Pane_SetPos();
extern s32 League_GetTeamCount(void *);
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
extern s32 LeagueHeadToHead_GetLosses();
extern s32 LeagueHeadToHead_GetWins();

extern void *Picture_AddEmpty(void);
extern void Picture_Load(void *, s32, s32);
extern void Pane_Create(void *);
extern u32 lbl_1_data_12BB18[];
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern s32 StandingsRow_GetTeam(void *);
typedef struct O3A { u32 *vt; u8 pad[0xDC - 4]; void *f_dc; void *f_e0; void *f_e4; void *f_e8; } O3A;
extern u32 lbl_1_data_12BAF0[];
extern void *SeasonTeamCell_New(void *, s32, u8);
extern void *LeagueTeamNamePlate_New(void *, s32, s32, s32);
extern u32 lbl_1_data_12BAF8[];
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

extern void *lbl_1_data_12BB70[];
extern void *LeagueTableMenu_Create(void*);
extern void SeasonTeamCell_SetTeam(void *, s32, s32, s32);
extern void LeagueTeamNamePlate_SetTeam(void *, s32);
typedef struct Unk8003E330 {
 void* unk0;
 s32 unk4;
 u8 unk8[12];
 s32 unk14;
 u8 unk18[92];
   void* unk74;
} Unk8003E330;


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

#pragma cplusplus on

#pragma cplusplus on

typedef struct Table394EE0_1 { s32 v[15]; } Table394EE0_1;

struct T3950D4 { s32 v[9]; };


#pragma cplusplus reset

#pragma cplusplus reset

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
extern void *Picture_AddEmpty(void);
extern void *SeasonTeamCell_New(void *, s32, u8);
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern void SeasonTeamCell_SetTeam(void *, s32, s32, s32);
extern void *LeagueTeamNamePlate_New(void *, s32, s32, s32);
extern void LeagueTeamNamePlate_SetTeam(void *, s32);
extern s32 markPosTwo39E[];
extern s32 winLinesTwo39E[];
extern s32 scorePosTwo39E[];
extern s32 namePosTwo39E[];
extern s32 markPosThree39E[];
extern s32 winLinesThree39E[];
extern s32 scorePosThree39E[];
extern s32 namePosThree39E[];
extern s32 markPosFour39E[];
extern s32 winLinesFour39E[];
extern s32 scorePosFour39E[];
extern s32 namePosFour39E[];
extern s32 markPosFive39E[];
extern s32 winLinesFive39E[];
extern s32 scorePosFive39E[];
extern s32 namePosFive39E[];
extern s32 markPosSix39E[];
extern s32 winLinesSix39E[];
extern s32 scorePosSix39E[];
extern s32 namePosSix39E[];
extern u8 matchesTwo39E[];
extern u8 matchesThree39E[];
extern u8 matchesFour39E[];
extern u8 matchesFive39E[];
extern u8 matchesSix39E[];
}
typedef struct N39F748 { s32 *p[4]; } N39F748;

extern "C" void MenuScreen_BuildBackground(void);
extern "C" void MenuScreen_BuildParts(void);
extern "C" void MenuScreen_HideSheet(void);
extern "C" void MenuScreen_OpenSheet(void);
extern "C" void MenuScreen_ShowSheet(void);
extern "C" void Screen_AttachNodeAt(void);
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
extern "C" void Screen_WaitFiles(void);
extern "C" void SeasonScreen_AreFilesReady(void);
extern "C" void SeasonScreen_BuildSceneHelp(void);
extern "C" void SeasonScreen_FinishPictureBuild(void);
extern "C" void SeasonScreen_HasSceneHelpMode(void);
extern "C" void SeasonScreen_UpdateHelpOverlay(void);
extern "C" void SeasonScreen_UpdateLeave(void);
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
extern "C" void *LeagueTableRowHead_Destroy(void *arg0, s32 arg1);
extern "C" void LeagueTableRowHead_Build(O3A *arg0);
extern "C" s32 LeagueHeadToHeadMenu_Destroy(register s32 arg0, register int arg1);
extern "C" void LeagueHeadToHeadMenu_Init(void *arg0);
extern "C" void LeagueHeadToHeadMenu_Release(u8 *arg0);
extern "C" void LeagueHeadToHeadMenu_Build(void *arg0);
extern "C" void SeasonScreen_UpdateSceneAudio(void);
extern "C" void SeasonScreen_GetSceneHelpMode(void);
extern "C" void fn_1_CD8D8(void);
extern "C" void ScreenBase_UpdateDone(void);
extern "C" void ScreenBase_UpdateExtraState(void);
extern "C" void ScreenBase_OnSuspend(void);
extern "C" void ScreenBase_OnResume(void);
extern "C" void Node_DrawChildren(void);
extern "C" void Pane_GetLocalRect(void);
extern "C" void Pane_UpdateMatrix(void);
extern "C" void Pane_ClearChanged(void);
extern "C" void Pane_StartClip(void);
extern "C" void Pane_EndClip(void);
extern "C" void UpdateTask_TryCast(void);
u32 lbl_1_data_12BAF0[1] = { 0x400208f4 };
s32 lbl_1_data_12BAF4 = 0x400208f0;
u32 lbl_1_data_12BAF8[2] = { 0x400208f8, 0 };
s32 lbl_1_data_12BB00[6] = { 0x40021930, 0x40021978, 0x400219c0, 0x40021a08, 0x40021a50, 0x40021a98 };
u32 lbl_1_data_12BB18[4] = { 0x40021488, 0x40021234, 0x400216dc, 0 };
struct Vec3A02C8 { f32 v[4]; Vec3A02C8() {} } __attribute__((aligned(16)));

#pragma cplusplus reset


#pragma cplusplus on


#pragma use_lmw_stmw on

#pragma cplusplus reset

#pragma cplusplus reset


#pragma cplusplus on

#pragma cplusplus on
#pragma dont_inline off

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


extern void *lbl_1_data_12BB28[16];
extern void *Memory_New(u32);
extern void *Picture_AddEmpty(void);
extern void LeagueTableRowHead_SetBack(void *, s32);
extern void LeagueTableRowHead_SetPlace(void *, s32);
extern void SeasonTeamCell_SetTeam(void *, s32, s32, s32);
extern void LeagueTeamNamePlate_SetTeam(void *, s32);
extern void *LeagueTableRowHead_Create(O3A *);
extern void LeagueTableRowHead_SetTeam(O3A *, s32);
extern void Pane_Create(void *);

void *LeagueTableRowHead_Create(O3A *arg0) {
    Pane_Create(arg0);
    arg0->vt = ((u32 *)lbl_1_data_12BB28);
    arg0->f_dc = 0;
    arg0->f_e0 = 0;
    arg0->f_e4 = 0;
    arg0->f_e8 = 0;
    return arg0;
}

#pragma cplusplus on
#pragma opt_common_subs off
extern "C" void *LeagueTableRowHead_Destroy(void *arg0, s32 arg1) {
    u8 *self = (u8 *)arg0;
    if (arg0 != 0) {
        Obj3979C4 *p = *(Obj3979C4 **)(self + 0xDC);
        *(void **)self = ((u32 *)lbl_1_data_12BB28);
        if (p != 0) {
            if (p != 0) {
                p->v08(1);
            }
            *(Obj3979C4 **)(self + 0xDC) = 0;
        }
        p = *(Obj3979C4 **)(self + 0xE0);
        if (p != 0) {
            if (p != 0) {
                p->v08(1);
            }
            *(Obj3979C4 **)(self + 0xE0) = 0;
        }
        p = *(Obj3979C4 **)(self + 0xE4);
        if (p != 0) {
            if (p != 0) {
                p->v08(1);
            }
            *(Obj3979C4 **)(self + 0xE4) = 0;
        }
        p = *(Obj3979C4 **)(self + 0xE8);
        if (p != 0) {
            if (p != 0) {
                p->v08(1);
            }
            *(Obj3979C4 **)(self + 0xE8) = 0;
        }
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma cplusplus on
class C3AB {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(s32, s32); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C();
};
extern "C" void *LeagueTableRowHead_New(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    C3AB *p = (C3AB *)Memory_New(0xF0);
    if (p != 0) {
        p = (C3AB *)LeagueTableRowHead_Create((O3A *)p);
    }
    p->vf20(arg0, -1);
    p->vf3C();
    if (arg1 != -1) {
        LeagueTableRowHead_SetBack(p, arg1);
    }
    if (arg2 != 0x2C) {
        LeagueTableRowHead_SetTeam((O3A *)p, arg2);
    }
    if (arg3 > 0) {
        LeagueTableRowHead_SetPlace(p, arg3);
    }
    return p;
}

extern "C" void LeagueTableRowHead_Build(O3A *arg0) {
    f32 v[4] __attribute__((aligned(16)));
    f32 w[4] __attribute__((aligned(16)));
    typedef void *(*Fn)(void *);
    arg0->f_dc = ((Fn)Picture_AddEmpty)(arg0);
    Pane_SetRoot(arg0->f_dc, 0);
    arg0->f_e0 = ((Fn)Picture_AddEmpty)(arg0);
    Pane_SetRoot(arg0->f_e0, 0);
    arg0->f_e4 = SeasonTeamCell_New(arg0, 0, 0);
    Pane_SetRoot(arg0->f_e4, 0);
    SeasonLayout_GetPicturePosition(v, 0xBF9, lbl_1_data_12BAF0[0]);
    Pane_SetPos(arg0->f_e4, v);
    arg0->f_e8 = LeagueTeamNamePlate_New(arg0, 0, 1, 0);
    Pane_SetRoot(arg0->f_e8, 0);
    SeasonLayout_GetPicturePosition(w, 0xBF9, lbl_1_data_12BAF8[0]);
    Pane_SetPos(arg0->f_e8, w);
}

#pragma cplusplus reset

void LeagueTableRowHead_SetBack(void *p, s32 arg1) {
    Picture_Load(((O3A *)p)->f_dc, 0xBF9, lbl_1_data_12BB18[arg1]);
}

void LeagueTableRowHead_SetTeam(O3A *arg0, s32 arg1) {
    SeasonTeamCell_SetTeam(arg0->f_e4, arg1, 2, 0);
    LeagueTeamNamePlate_SetTeam(arg0->f_e8, arg1);
}

void LeagueTableRowHead_SetPlace(void *arg0, s32 arg1) {
    extern void Picture_Load(void *, s32, s32);
    extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
    extern s32 Pane_SetPos();
    extern s32 lbl_1_data_12BB00[6];
    extern s32 lbl_1_data_12BAF4;
    f32 v[4] __attribute__((aligned(16)));
    Picture_Load(*(void **)((u8 *)arg0 + 0xE0), 0xBF9, *(s32 *)((u8 *)lbl_1_data_12BB00 + arg1 * 4 - 4));
    SeasonLayout_GetPicturePosition(v, 0xBF9, lbl_1_data_12BAF4);
    Pane_SetPos(*(void **)((u8 *)arg0 + 0xE0), v);
}

void* LeagueHeadToHeadMenu_Create(void* arg0) {
    register void* table;
    LeagueTableMenu_Create(arg0);
    table = ((u8 *)lbl_1_data_12BB70);
    *(void**)arg0 = table;
    return arg0;
}

#pragma dont_inline on
s32 LeagueHeadToHeadMenu_Destroy(register s32 arg0, register int arg1) {
    if (arg0 != 0) {
        LeagueTableMenu_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete((void*)arg0);
    }
    return arg0;
}

void LeagueHeadToHeadMenu_Init(void *arg0) {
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
extern "C" void LeagueTableMenu_Release(void *arg0);
#pragma optimize_for_size on
#pragma scheduling once
#pragma use_lmw_stmw on
extern "C" void LeagueHeadToHeadMenu_Release(u8 *arg0) {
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
#pragma optimize_for_size reset
#pragma cplusplus reset

void *LeagueHeadToHeadMenu_New(void *arg0) {
    Unk8003E330 *p = Memory_New(0x2C50);
    if (p != NULL) {
        p = LeagueHeadToHeadMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

void LeagueHeadToHeadMenu_AddTitle(void *);
void LeagueTableMenu_Build(void *);
struct S3A4D60;
void LeagueHeadToHeadMenu_BuildTable(struct S3A4D60 *);
void LeagueHeadToHeadMenu_Build(void *arg0) {
    LeagueTableMenu_Build(arg0);
    LeagueHeadToHeadMenu_AddTitle(arg0);
    LeagueHeadToHeadMenu_BuildTable((struct S3A4D60 *)arg0);
}

void LeagueHeadToHeadMenu_AddTitle(void *arg0) {
    extern void Screen_AddTitle(void *, s32, u32);
    extern f32 lbl_1_data_12BB68[];
    Screen_AddTitle(arg0, 0xBF9, (*(u32 *)lbl_1_data_12BB68));
}

#pragma dont_inline reset
extern void LeagueTableCell_SetBack(struct O3A *, s32);
extern s32 LeagueTableRecordCell_New(...);
extern s32 LeagueTableSelfCell_New(...);
extern void *LeagueTableCell_New(s32);
extern void *LeagueTableHeader_New(s32, s32, s32);
extern void LeagueTableMenu_GetPartPosition(void *, s32, s32);
#pragma ppc_iro_level 1
typedef struct S3A4D60 { u8 pad[0x2BA4]; void *f2BA4; void *a[6]; void *b[6][6]; } S3A4D60;
#pragma cplusplus on
struct O3A4D60 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void f(int, int); };
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V3A4D60;
extern "C" void Pane_SetPosXY(void *, f32, f32);
void LeagueHeadToHeadMenu_BuildTable(S3A4D60 *self) {
    V3A4D60 v1;
    V3A4D60 v2;
    V3A4D60 v3;
    u8 *tbl;
    s32 m;
    s32 i;
    s32 j;
    s32 st;

    m = (s32)Screen_GetLayer((s32)self, 0xB);
    tbl = (u8 *)League_GetStandings();
    ((void (*)(void *, void *, s32))LeagueTableMenu_GetPartPosition)(&v1, self, 2);
    ((void (*)(void *, void *, s32))LeagueTableMenu_GetPartPosition)(&v2, self, 3);
    self->f2BA4 = (void *)LeagueTableHeader_New(m, 1, 0);
    Pane_SetRoot(self->f2BA4, 0);
    ((void (*)(void *, void *, s32))LeagueTableMenu_GetPartPosition)(&v3, self, 0);
    ((void (*)(void *, void *))Pane_SetPos)(self->f2BA4, &v3);
    for (i = 0; i < ((s32 (*)(void))League_GetTeamCount)(); i++) {
        { void *p = (void *)LeagueTableRowHead_New(m, 0, StandingsRow_GetTeam(tbl + i * 4), (tbl + i * 4)[1]); self->a[i] = p; Pane_SetRoot(p, 0); }
        Pane_SetPosXY(self->a[i], v1.x, v1.y + (f32)(i * 0x34));
        for (j = 0; j < 6; j++) {
            if (j >= ((s32 (*)(void))League_GetTeamCount)()) {
                self->b[i][j] = (void *)LeagueTableCell_New(m);
                st = 0;
            } else if (i == j) {
                self->b[i][j] = (void *)((s32 (*)(s32))LeagueTableSelfCell_New)((s32)(m));
                st = 6;
            } else {
                s32 q; u8 r;
                self->b[i][j] = (void *)((s32 (*)(s32))LeagueTableRecordCell_New)((s32)(m));
                st = 0;
                q = StandingsRow_GetTeam(tbl + j * 4);
                r = LeagueHeadToHead_GetWins(StandingsRow_GetTeam(tbl + i * 4), q);
                q = StandingsRow_GetTeam(tbl + j * 4);
                q = (u8)LeagueHeadToHead_GetLosses(StandingsRow_GetTeam(tbl + i * 4), q);
                ((O3A4D60 *)self->b[i][j])->f(r, q);
            }
            Pane_SetRoot(self->b[i][j], 0);
            ((void (*)(void *, s32))LeagueTableCell_SetBack)(self->b[i][j], st);
            Pane_SetPosXY(self->b[i][j], v2.x + (f32)(j * 0x44), v2.y + (f32)(i * 0x34));
        }
    }
}
#pragma cplusplus reset
#pragma ppc_iro_level reset


#pragma dont_inline on


#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma scheduling once
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma scheduling reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset


void LeagueTableMenu_Build(void *);


#pragma dont_inline reset
#pragma cplusplus  on
extern "C" void *Screen_GetLayer(s32, s32);
extern "C" s32 StandingsRow_GetTeam(void *);
extern "C" void LeagueTableMenu_GetPartPosition(void *, s32, s32);
extern "C" void *LeagueTableCell_New(s32);
extern "C" void LeagueTableCell_SetBack(struct O3A *, s32);
extern "C" void *LeagueTableHeader_New(s32, s32, s32);
extern "C" void *LeagueTableRowHead_New(s32, s32, s32, s32);
extern "C" void Pane_SetPosXY(void *, f32, f32);
extern "C" void Pane_SetRoot(void *, s32);
#pragma dont_inline on
#pragma dont_inline reset
#pragma cplusplus reset


#pragma dont_inline on


extern void Pane_TryCast(void);
extern void Node_SetVisible(void);
extern void Pane_Draw(void);
extern void Pane_Update(void);
extern void Node_DrawEntry(void);
void *lbl_1_data_12BB28[16] = {
    0, 0, (void *)LeagueTableRowHead_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)LeagueTableRowHead_Build
};
f32 lbl_1_data_12BB68[2] = { 2.0329037f, 0.0f };
void *lbl_1_data_12BB70[60] = {
    0, 0, (void *)LeagueHeadToHeadMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)LeagueHeadToHeadMenu_Release, (void *)LeagueHeadToHeadMenu_Init, (void *)SeasonScreen_AreFilesReady, (void *)LeagueTableMenu_RequestFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)LeagueHeadToHeadMenu_Build, (void *)Screen_UpdateEnter,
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
