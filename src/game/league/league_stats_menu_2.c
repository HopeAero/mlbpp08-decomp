/* Functions from 0x003880E8 to 0x00401750 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "pair.h"
extern void Pane_SetRoot(void *, s32);
extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);
extern void *SeasonTeamCell_New(void *, s32, u8);
extern void *LeagueTeamNamePlate_New(void *, s32, s32, s32);
#pragma cplusplus on
extern "C" {
extern u32 lbl_1_data_12B708, lbl_1_data_12B70C, lbl_1_data_12B710;
}
#pragma cplusplus reset
extern void NumberText_SetColor(void *, s32);
#pragma cplusplus on
class Obj3A35B8 { public: virtual void vf08(s32); };
class Obj3A317C { public: virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(void *, s32); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); };
#pragma cplusplus reset
extern void *lbl_1_data_12BA20[];
extern void *lbl_1_data_12B718[];
extern void Pane_Destroy(void *, int);
extern void NumberText_SetDecimalOrBlank();
#pragma cplusplus on
class Obj3979C4 { public: virtual void v08(s32); };
#pragma cplusplus reset
extern void Pane_Destroy(void *, int);
extern void NumberText_SetValue(s32, s32, s32, s32);

/* Index of the first of the four records whose counter has run out, or -1. */

extern s32 Pane_SetPos();
extern void fn_1_14348(void *);
extern void SeasonScreen_Init(void *);
#pragma cplusplus on
extern "C" void Screen_SetState(void *, s32);
#pragma cplusplus reset
extern void fn_1_E4D1C(void *);
#pragma cplusplus on
struct Obj38DEEC {
    char pad[0x2ba4];
    void (Obj38DEEC::*pmf)();
};
typedef void (Obj38DEEC::*Obj38DEEC_PMF)();
extern "C" void Screen_Update(void *);
#pragma cplusplus reset

extern void *Picture_AddEmpty(void);
extern void Picture_Load(void *, s32, s32);
extern u32 lbl_1_data_12B858[];
extern void Pane_Create(void *);
extern void *lbl_1_data_12B9C0[];
void *LeagueTableCell_Create(void *);
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
void fn_1_230268(void *);
extern void fn_1_CD830(void *, s32);
#pragma cplusplus on
class C3A42 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(s32 a, s32 b = -1); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(s32 a, s32 b);
};
#pragma cplusplus reset
typedef struct O3A { u32 *vt; u8 pad[0xDC - 4]; void *f_dc; void *f_e0; void *f_e4; void *f_e8; } O3A;
void LeagueTableCell_BuildBack(O3A *);
#pragma cplusplus on
class C3A75 {
public:
    virtual void vf08(s32 a);
};
#pragma cplusplus reset
O3A *LeagueTableSelfCell_Create(O3A *arg0);
void LeagueTableSelfCell_Build(O3A *arg0);
void *LeagueTableCell_Destroy(void *, s32);
extern void *Picture_AddFromFile(void *, s32, u32, s32);
extern void *NumberText_Create(void *, s32, s32);
extern void NumberText_SetAlign(void *, s32);
extern u32 lbl_1_data_12B874[];
extern u32 lbl_1_data_12B878[];
extern void *SeasonTeamCell_New(void *, s32, u8);
extern void *LeagueTeamNamePlate_New(void *, s32, s32, s32);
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
void Screen_Update(void *);
void fn_1_CD8D4(void *);
void Screen_SetState(void *, s32);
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

void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);
extern void *LeagueTableMenu_Create(void*);
extern void *lbl_1_data_12B768[];
extern void LeagueTeamNamePlate_SetBackByIndex(void *, s32);
extern void SeasonTeamCell_SetTeam(void *, s32, s32, s32);
extern void LeagueTeamNamePlate_SetTeam(void *, s32);


extern void fn_1_CD87C(void *, int);
extern void Memory_Delete(void *);
void *Memory_New(u32);
extern void *lbl_1_data_12B718[];
#pragma cplusplus on
struct Mem3A308C { virtual ~Mem3A308C(); };
struct Obj3A308C {
    void *vt; char pad[0xDC - 4];
    Mem3A308C *m0; Mem3A308C *m1; Mem3A308C *m2;
};
#pragma cplusplus reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on


#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset
extern void *Scene_GetManager(void);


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

#pragma cplusplus on
extern "C" void Screen_SetState(void *, s32);

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);
void *Memory_New(u32);


#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset

extern s32 Input_IsAcceptPressed(s32);
extern s32 Input_IsCancelPressed(s32);

#pragma dont_inline on


#pragma dont_inline reset


#pragma use_lmw_stmw on


#pragma dont_inline on

#pragma dont_inline reset


void fn_1_CD8D4(void *);

void Screen_Update(void *);


void fn_1_E4D1C(void *);

void fn_1_230268(void *);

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


void fn_1_230268(void *);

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


#pragma cplusplus on
extern "C" void Screen_SetState(void *, s32);

#pragma cplusplus reset


#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset


#pragma dont_inline on


#pragma cplusplus on
extern "C" void Screen_SetState(void *, s32);

#pragma cplusplus reset


#pragma cplusplus on
extern "C" s32 Input_IsAcceptPressed(s32);
#pragma cplusplus reset


    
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
extern void fn_1_CD8D4(void *);
#pragma cplusplus on
class Obj394CB0 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64();
    virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74();
    virtual void v78(); virtual void v7C(); virtual void v80(); virtual void v84();
    virtual void v88(); virtual void v8C(); virtual void v90(); virtual void v94();
    virtual void v98(); virtual void v9C(); virtual void vA0(); virtual void vA4();
    virtual void vA8(); virtual void vAC(); virtual void vB0(); virtual void vB4();
    virtual void vB8(); virtual void vBC(); virtual void vfC0(s32, s32);
};
#pragma cplusplus reset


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

#pragma cplusplus on
extern "C" { void *Scene_GetManager(void); }

#pragma cplusplus reset


void  fn_1_CD8D4(void *);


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


void* Scene_GetManager(void);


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


extern void NumberText_SetValue(s32, s32, s32, s32);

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
extern "C" { void fn_1_CD830(void *, s32); }

#pragma cplusplus reset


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
extern void Screen_SetState(void *, s32);
}

#pragma cplusplus reset


#pragma opt_strength_reduction_strict on
void NumberText_SetValue(s32, s32, s32, s32);


#pragma cplusplus on
extern "C" {
extern void *Picture_AddFromFile(void *, s32, u32, s32);
extern void Pane_SetRoot(void *, s32);
extern void *Picture_AddEmpty(void);
extern void *SeasonTeamCell_New(void *, s32, u8);
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern void SeasonTeamCell_SetTeam(void *, s32, s32, s32);
extern void *LeagueTeamNamePlate_New(void *, s32, s32, s32);
extern void LeagueTeamNamePlate_SetBackByIndex(void *, s32);
extern void LeagueTeamNamePlate_SetTeam(void *, s32);
}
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


#pragma dont_inline off
#pragma inline_depth(8)

#pragma inline_depth(smart)
#pragma dont_inline reset


#pragma dont_inline on
#pragma dont_inline reset


#pragma dont_inline on
#pragma dont_inline reset


#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
#pragma function_align 4
#pragma function_align reset
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma cplusplus reset


#pragma cplusplus on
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
extern "C" Obj3A308C *LeagueStatsTeamButton_Destroy(Obj3A308C *self, int flag);
extern "C" void LeagueStatsTeamButton_Build(void *arg0);
extern "C" s32 LeagueTableMenu_Destroy(s32 arg0, int arg1);
extern "C" void LeagueTableMenu_Release(void *arg0);
extern "C" void LeagueTableMenu_RequestFiles(void *arg0);
extern "C" void LeagueTableMenu_Build(void *arg0);
extern "C" void LeagueTableMenu_Update(void *arg0);
extern "C" void *LeagueTableSelfCell_Destroy(O3A *arg0, s32 arg1);
extern "C" void *LeagueTableNumberCell_Destroy(O3A *arg0, s32 arg1);
extern "C" void LeagueTableNumberCell_SetHighlight(O3A *arg0, s32 arg1);
extern "C" void LeagueTableNumberCell_SetValue(O3A *arg0, s32 arg1);
extern "C" void LeagueTableNumberCell_SetFloat(O3A *arg0, s32 arg1, s32 arg2);
extern "C" void LeagueTableNumberCell_SetPercentage(O3A *arg0, f32 arg1);
extern "C" void LeagueTableNumberCell_SetAverage(O3A *arg0, u16 arg1);
extern "C" void LeagueTableNumberCell_SetEra(O3A *arg0, u16 arg1);
extern "C" void *LeagueTableRecordCell_Destroy(void *arg0, s32 arg1);
extern "C" void LeagueTableRecordCell_SetRecord(O3A *arg0, s32 arg1, s32 arg2);
extern "C" void *LeagueTableGapCell_Destroy(O3A *arg0, s32 arg1);
extern "C" void LeagueTableGapCell_SetGamesBehind(u8 *arg0);
extern "C" void LeagueTableGapCell_SetMagicNumber(u8 *arg0, s32 arg1);
extern "C" void LeagueTableCell_SetEra(void);
extern "C" void LeagueTableCell_SetAverage(void);
extern "C" void LeagueTableCell_SetPercentage(void);
extern "C" void LeagueTableCell_SetFloat(void);
extern "C" void LeagueTableCell_SetValue(void);
extern "C" void LeagueTableCell_SetRecord(void);
extern "C" void LeagueTableCell_SetHighlight(void);
extern "C" void LeagueTableCell_SetMagicNumber(void);
extern "C" void LeagueTableCell_SetGamesBehind(void);
extern "C" void SeasonScreen_UpdateSceneAudio(void);
extern "C" void SeasonScreen_GetSceneHelpMode(void);
extern "C" void fn_1_CD8D8(void);
extern "C" void ScreenBase_UpdateDone(void);
extern "C" void ScreenBase_UpdateExtraState(void);
extern "C" void ScreenBase_OnSuspend(void);
extern "C" void ScreenBase_OnResume(void);
extern "C" void Node_SetVisible(void);
extern "C" void Node_DrawEntry(void);
extern "C" void Node_DrawChildren(void);
extern "C" void Pane_TryCast(void);
extern "C" void Pane_GetLocalRect(void);
extern "C" void Pane_Update(void);
extern "C" void Pane_Draw(void);
extern "C" void Pane_UpdateMatrix(void);
extern "C" void Pane_ClearChanged(void);
extern "C" void Pane_StartClip(void);
extern "C" void Pane_EndClip(void);
extern "C" void UpdateTask_TryCast(void);


#pragma cplusplus reset


void *LeagueStatsTeamButton_New(void *);
void LeagueStatsTeamButton_SetTeam(void *, s32);


#pragma cplusplus on
u32 lbl_1_data_12B708 = 0x40000538;
u32 lbl_1_data_12B70C = 0x40000090;
u32 lbl_1_data_12B710 = 0x40000094;
extern "C" Obj3A308C *LeagueStatsTeamButton_Destroy(Obj3A308C *self, int flag) {
    if (self != 0) {
        *(void **)self = ((u8 *)lbl_1_data_12B718);
        if (self->m0) { delete self->m0; self->m0 = 0; }
        if (self->m1) { delete self->m1; self->m1 = 0; }
        if (self->m2) { delete self->m2; self->m2 = 0; }
        Pane_Destroy(self, 0);
        if (flag > 0) Memory_Delete(self);
    }
    return self;
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *LeagueStatsTeamButton_New(void *arg0) {
    Obj3A317C *obj = (Obj3A317C *)Memory_New(0xF0);
    if (obj != 0) {
        Pane_Create(obj);
        *(void **)obj = ((u8 *)lbl_1_data_12B718);
        *(s32 *)((char *)obj + 0xDC) = 0;
        *(s32 *)((char *)obj + 0xE0) = 0;
        *(s32 *)((char *)obj + 0xE4) = 0;
    }
    obj->v20(arg0, -1);
    obj->v3C();
    return obj;
}

extern "C" void LeagueStatsTeamButton_Build(void *arg0) {
    f32 v[4] __attribute__((aligned(16)));
    f32 w[4] __attribute__((aligned(16)));
    *(void **)((u8 *)arg0 + 0xDC) = Picture_AddFromFile(arg0, 0xBF9, lbl_1_data_12B708, 0);
    Pane_SetRoot(*(void **)((u8 *)arg0 + 0xDC), 0);
    *(void **)((u8 *)arg0 + 0xE0) = SeasonTeamCell_New(arg0, 2, 0);
    Pane_SetRoot(*(void **)((u8 *)arg0 + 0xE0), 0);
    SeasonLayout_GetPicturePosition(v, 0xBF9, lbl_1_data_12B70C);
    Pane_SetPos(*(void **)((u8 *)arg0 + 0xE0), v);
    *(void **)((u8 *)arg0 + 0xE4) = LeagueTeamNamePlate_New(arg0, 1, 1, 0);
    Pane_SetRoot(*(void **)((u8 *)arg0 + 0xE4), 0);
    SeasonLayout_GetPicturePosition(w, 0xBF9, lbl_1_data_12B710);
    Pane_SetPos(*(void **)((u8 *)arg0 + 0xE4), w);
}

#pragma cplusplus reset


void LeagueStatsTeamButton_SetTeam(void *arg0, s32 arg1) {
    SeasonTeamCell_SetTeam(*(void **)((u8 *)arg0 + 0xe0), arg1, 2, 0);
    LeagueTeamNamePlate_SetTeam(*(void **)((u8 *)arg0 + 0xe4), arg1);
    LeagueTeamNamePlate_SetBackByIndex(*(void **)((u8 *)arg0 + 0xe4), arg1);
}

void *LeagueTableMenu_Create(void *arg0) {
    fn_1_CD830(arg0, 1);
    *(u32 *)arg0 = (u32)((u8 *)lbl_1_data_12B768);
    return arg0;
}

s32 LeagueTableMenu_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        fn_1_CD87C((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

extern void *lbl_1_data_12B768[];
extern void LeagueTeamNamePlate_SetBackByIndex(void *, s32);
void LeagueTableMenu_Release(void *arg0) {
    fn_1_E4D1C(arg0);
}

extern const s32 lbl_1_rodata_283A8[];
void LeagueTableMenu_RequestFiles(void *arg0) {
    fn_1_230268(arg0);
    Scene_SetFiles(Scene_GetManager(), ((u8 *)lbl_1_rodata_283A8), 1);
}

void LeagueTableMenu_Build(void *arg0) {
    fn_1_CD8D4(arg0);
}

void LeagueTableMenu_UpdateInput(void *);
extern u32 lbl_1_data_12B758[];
extern s32 Input_IsAcceptPressed(s32);
extern s32 Input_IsCancelPressed(s32);
void LeagueTableMenu_PressCancel(void *);
void LeagueTableMenu_PressAccept(void *);
void LeagueTableMenu_Update(void *arg0) {
    Screen_Update(arg0);
    LeagueTableMenu_UpdateInput(arg0);
}

void LeagueTableMenu_UpdateInput(void *arg0) {
    if (Input_IsAcceptPressed(0) != 0) {
        LeagueTableMenu_PressAccept(arg0);
    } else if (Input_IsCancelPressed(0) != 0) {
        LeagueTableMenu_PressCancel(arg0);
    }
}

#pragma cplusplus on
extern "C" void LeagueTableMenu_PressAccept(void *arg0) {
    ((Unk38A10C *)arg0)->vfC0(0x1A1, 0);
    Screen_SetState(arg0, 7);
    Sound_PlayEffect(Engine_GetSound(), 0x1001);
}

extern "C" void LeagueTableMenu_PressCancel(void *arg0) {
    ((Obj394CB0 *)arg0)->vfC0(0x1A1, 0);
    Screen_SetState(arg0, 7);
    Sound_PlayEffect(Engine_GetSound(), 0x1002);
}

#pragma cplusplus reset

void LeagueTableMenu_GetPartPosition(void *arg0, s32 arg1, s32 arg2) {
    SeasonLayout_GetPicturePosition(arg0, 0xBF9, ((s32 *)((u8 *)lbl_1_data_12B758))[arg2]);
}

extern void *lbl_1_data_12BA20[];
extern u32 lbl_1_data_12B758[];
extern void LeagueTableMenu_PressCancel(void *);
void *LeagueTableCell_Create(void *arg0) {
    Pane_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_12BA20);
    *(s32 *)((u8 *)arg0 + 0xDC) = 0;
    return arg0;
}

#pragma cplusplus on
extern "C" void *LeagueTableCell_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Obj3A35B8 *obj = *(Obj3A35B8 **)((u8 *)arg0 + 0xDC);
        *(void **)arg0 = ((u8 *)lbl_1_data_12BA20);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            *(void **)((u8 *)arg0 + 0xDC) = 0;
        }
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *LeagueTableCell_New(s32 arg0) {
    C3A42 *p = (C3A42 *)Memory_New(0xE0);
    if (p != NULL) {
        p = (C3A42 *)LeagueTableCell_Create(p);
    }
    p->vf20(arg0, -1);
    LeagueTableCell_BuildBack((O3A *)p);
    return p;
}
#pragma cplusplus reset

void LeagueTableCell_BuildBack(O3A *arg0) {
    arg0->f_dc = Picture_AddEmpty();
    Pane_SetRoot(arg0->f_dc, 0);
}

void LeagueTableCell_SetBack(O3A *arg0, s32 arg1) {
    Picture_Load(arg0->f_dc, 0xBF9, lbl_1_data_12B858[arg1]);
}

O3A *LeagueTableSelfCell_Create(O3A *arg0) {
    LeagueTableCell_Create(arg0);
    arg0->vt = ((u32 *)lbl_1_data_12B9C0);
    arg0->f_e0 = 0;
    return arg0;
}

#pragma cplusplus on
extern "C" void *LeagueTableSelfCell_Destroy(O3A *arg0, s32 arg1) {
    if (arg0 != 0) {
        C3A75 *obj = (C3A75 *)arg0->f_e0;
        arg0->vt = ((u32 *)lbl_1_data_12B9C0);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            arg0->f_e0 = 0;
        }
        LeagueTableCell_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *LeagueTableSelfCell_New(s32 arg0) {
    C3A42 *p = (C3A42 *)Memory_New(0xF0);
    if (p != NULL) {
        p = (C3A42 *)LeagueTableSelfCell_Create((O3A *)p);
    }
    p->vf20(arg0, -1);
    LeagueTableSelfCell_Build((O3A *)p);
    return p;
}

void LeagueTableSelfCell_Build(O3A *arg0) {
    LeagueTableCell_BuildBack(arg0);
    arg0->f_e0 = Picture_AddFromFile(arg0, 0xBF9, lbl_1_data_12B874[0], 0);
    Pane_SetRoot(arg0->f_e0, 0);
}

#pragma cplusplus reset

extern void *lbl_1_data_12B960[];
O3A *LeagueTableNumberCell_Create(O3A *arg0) {
    LeagueTableCell_Create(arg0);
    arg0->vt = ((u32 *)lbl_1_data_12B960);
    arg0->f_e0 = 0;
    return arg0;
}

#pragma cplusplus on
extern "C" void *LeagueTableNumberCell_Destroy(O3A *arg0, s32 arg1) {
    if (arg0 != 0) {
        C3A75 *obj = (C3A75 *)arg0->f_e0;
        arg0->vt = ((u32 *)lbl_1_data_12B960);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            arg0->f_e0 = 0;
        }
        LeagueTableCell_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

void LeagueTableNumberCell_Build(O3A *arg0);
#pragma cplusplus on
extern "C" void *LeagueTableNumberCell_New(s32 arg0) {
    C3A42 *p = (C3A42 *)Memory_New(0xF0);
    if (p != NULL) {
        p = (C3A42 *)LeagueTableNumberCell_Create((O3A *)p);
    }
    p->vf20(arg0, -1);
    LeagueTableNumberCell_Build((O3A *)p);
    return p;
}
#pragma cplusplus reset

void LeagueTableNumberCell_Build(O3A *arg0) {
    extern s32 Pane_SetPos();
    f32 v[4] __attribute__((aligned(16)));
    LeagueTableCell_BuildBack(arg0);
    arg0->f_e0 = NumberText_Create(arg0, 0, 0x10);
    Pane_SetRoot(arg0->f_e0, 0);
    SeasonLayout_GetPicturePosition(v, 0xBF9, lbl_1_data_12B878[0]);
    Pane_SetPos(arg0->f_e0, v);
    NumberText_SetAlign(arg0->f_e0, 2);
}

extern void NumberText_ResetColor(void *);
extern void NumberText_SetColor(void *, s32);
#pragma cplusplus on
extern "C" void LeagueTableNumberCell_SetHighlight(O3A *arg0, s32 arg1) {
    switch (arg1) {
    case 0:
        NumberText_ResetColor(arg0->f_e0);
        break;
    case 1:
        NumberText_SetColor(arg0->f_e0, 3);
        break;
    case 2:
        NumberText_SetColor(arg0->f_e0, 1);
        break;
    }
}
#pragma cplusplus reset

void LeagueTableNumberCell_SetValue(O3A *arg0, s32 arg1) {
    NumberText_SetValue((s32)arg0->f_e0, arg1, 1, 0);
}

void NumberText_SetAverage(void *, u16, s32);
void NumberText_SetFloat(void *, s32, s32, s32);
void NumberText_SetPercentage(void *, u16, s32);
void *LeagueTableCell_Create(void *);
extern void *lbl_1_data_12B900[];
extern const f32 lbl_1_rodata_283C8[];
void LeagueTableNumberCell_SetFloat(O3A *arg0, s32 arg1, s32 arg2) {
    NumberText_SetFloat(arg0->f_e0, arg1, arg2, 0);
}
void LeagueTableNumberCell_SetPercentage(O3A *arg0, f32 arg1) {
    NumberText_SetPercentage(arg0->f_e0, (*(const f32 *)lbl_1_rodata_283C8) * arg1, 0);
}
void LeagueTableNumberCell_SetAverage(O3A *arg0, u16 arg1) {
    NumberText_SetAverage(arg0->f_e0, arg1, 0);
}

void NumberText_SetEra(void *, u16, s32);
void LeagueTableNumberCell_SetEra(O3A *arg0, u16 arg1) {
    NumberText_SetEra(arg0->f_e0, arg1, 0);
}

O3A *LeagueTableRecordCell_Create(O3A *arg0) {
    LeagueTableCell_Create(arg0);
    arg0->vt = ((u32 *)lbl_1_data_12B900);
    arg0->f_e0 = 0;
    arg0->f_e4 = 0;
    arg0->f_e8 = 0;
    return arg0;
}

#pragma cplusplus on
#pragma opt_common_subs off
#pragma use_lmw_stmw on
extern "C" void *LeagueTableRecordCell_Destroy(void *arg0, s32 arg1) {
    s32 off;
    s32 i;
    u8 *self = (u8 *)arg0;
    if (arg0 != 0) {
        *(void **)self = ((u32 *)lbl_1_data_12B900);
        Obj3979C4 *p = *(Obj3979C4 **)(self + 0xE0);
        if (p != 0) {
            if (p != 0) {
                p->v08(1);
            }
            *(void **)(self + 0xE0) = 0;
        }
        for (i = 0, off = 0; i < 2; i++, off += 4) {
            Obj3979C4 *q = *(Obj3979C4 **)(self + off + 0xE4);
            if (q != 0) {
                if (q != 0) {
                    q->v08(1);
                }
                *(Obj3979C4 **)(self + off + 0xE4) = 0;
            }
        }
        LeagueTableCell_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma use_lmw_stmw reset
#pragma opt_common_subs reset
#pragma cplusplus reset

void LeagueTableRecordCell_Build(O3A *arg0);
extern void *lbl_1_data_12B8A0[];
#pragma cplusplus on
extern "C" void *LeagueTableRecordCell_New(s32 arg0) {
    C3A42 *p = (C3A42 *)Memory_New(0xF0);
    if (p != NULL) {
        p = (C3A42 *)LeagueTableRecordCell_Create((O3A *)p);
    }
    p->vf20(arg0, -1);
    LeagueTableRecordCell_Build((O3A *)p);
    return p;
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void LeagueTableRecordCell_Build(O3A *arg0) {
    u32 *t = lbl_1_data_12B858;
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    O3A *o;
    u32 *t2;
    s32 i;
    LeagueTableCell_BuildBack(arg0);
    arg0->f_e0 = Picture_AddFromFile(arg0, 0x945, t[9], 0);
    Pane_SetRoot(arg0->f_e0, 0);
    SeasonLayout_GetPicturePosition(a, 0xBF9, t[10]);
    Pane_SetPos(arg0->f_e0, a);
    o = arg0;
    t2 = t + 12;
    for (i = 0; i < 2; i++) {
        o->f_e4 = NumberText_Create(arg0, 0, 0x10);
        Pane_SetRoot(o->f_e4, 0);
        SeasonLayout_GetPicturePosition(b, 0xBF9, *t2);
        Pane_SetPos(o->f_e4, b);
        NumberText_SetAlign(o->f_e4, 2);
        o = (O3A *)((u8 *)o + 4);
        t2++;
    }
    NumberText_SetColor(arg0->f_e4, 3);
    NumberText_SetColor(arg0->f_e8, 1);
}
#pragma cplusplus reset

void LeagueTableRecordCell_SetRecord(O3A *arg0, s32 arg1, s32 arg2) {
    NumberText_SetValue((s32)arg0->f_e4, arg1, 1, 0);
    NumberText_SetValue((s32)arg0->f_e8, arg2, 1, 0);
}

O3A *LeagueTableGapCell_Create(O3A *arg0) {
    LeagueTableCell_Create(arg0);
    arg0->vt = ((u32 *)lbl_1_data_12B8A0);
    arg0->f_e4 = 0;
    arg0->f_e8 = 0;
    return arg0;
}

#pragma cplusplus on
extern "C" void *LeagueTableGapCell_Destroy(O3A *arg0, s32 arg1) {
    if (arg0 != 0) {
        C3A75 *obj = (C3A75 *)arg0->f_e4;
        arg0->vt = ((u32 *)lbl_1_data_12B8A0);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            arg0->f_e4 = 0;
        }
        obj = (C3A75 *)arg0->f_e8;
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            arg0->f_e8 = 0;
        }
        LeagueTableCell_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void LeagueTableGapCell_Build(O3A *, s32);
extern "C" void *LeagueTableGapCell_New(s32 arg0, s32 arg1) {
    C3A42 *p = (C3A42 *)Memory_New(0xF0);
    if (p != NULL) {
        p = (C3A42 *)LeagueTableGapCell_Create((O3A *)p);
    }
    p->vf20(arg0, -1);
    LeagueTableGapCell_Build((O3A *)p, arg1);
    return p;
}

struct V3A3FDC { f32 v[4]; } __attribute__((aligned(16)));
extern "C" void LeagueTableGapCell_Build(O3A *arg0, s32 arg1) {
    u32 *t = lbl_1_data_12B858;
    V3A3FDC a;
    V3A3FDC b;
    LeagueTableCell_BuildBack(arg0);
    *(s32 *)((u8 *)arg0 + 0xE0) = arg1;
    if ((u32)arg1 <= 1) {
        arg0->f_e4 = ((void *(*)(void *))Picture_AddEmpty)(arg0);
        Pane_SetRoot(arg0->f_e4, 0);
    }
    if (*(s32 *)((u8 *)arg0 + 0xE0) - 1 <= 1U) {
        arg0->f_e8 = NumberText_Create(arg0, 0, 0x10);
        Pane_SetRoot(arg0->f_e8, 0);
        NumberText_SetAlign(arg0->f_e8, 2);
    }
    switch (*(s32 *)((u8 *)arg0 + 0xE0)) {
    case 0:
        Picture_Load(arg0->f_e4, 0xBF9, t[14]);
        break;
    case 1:
        Picture_Load(arg0->f_e4, 0xBF9, t[15]);
        SeasonLayout_GetPicturePosition(a.v, 0xBF9, t[16]);
        Pane_SetPos(arg0->f_e8, a.v);
        break;
    case 2:
        SeasonLayout_GetPicturePosition(b.v, 0xBF9, t[8]);
        Pane_SetPos(arg0->f_e8, b.v);
        break;
    default:
        break;
    }
}

#pragma cplusplus reset

void LeagueTableGapCell_SetGamesBehind(u8 *arg0) {
    if (*(s32 *)(arg0 + 0xE0) == 2) {
        NumberText_SetDecimalOrBlank(*(s32 *)(arg0 + 0xE8), 1);
    }
}


void LeagueTableGapCell_SetMagicNumber(u8 *arg0, s32 arg1) {
    if (*(s32 *)(arg0 + 0xE0) == 1) {
        NumberText_SetValue(*(s32 *)(arg0 + 0xE8), arg1, 1, 0);
    }
}


void LeagueTableCell_SetEra(void) {
}

void LeagueTableCell_SetAverage(void) {
}

void LeagueTableCell_SetPercentage(void) {
}

void LeagueTableCell_SetFloat(void) {
}

void LeagueTableCell_SetValue(void) {
}

void LeagueTableCell_SetRecord(void) {
}

void LeagueTableCell_SetHighlight(void) {
}

void LeagueTableRecordCell_Build(O3A *arg0);

void LeagueTableCell_SetMagicNumber(void) {
}

void LeagueTableCell_SetGamesBehind(void) {
}

const s32 lbl_1_rodata_283A8[8] = { 31, 2373, 3065, 1671, 3037, 537, 0, 0 };
const f32 lbl_1_rodata_283C8[2] = { 1000.0f, 0.0f };
void *lbl_1_data_12B718[16] = {
    0, 0, (void *)LeagueStatsTeamButton_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)LeagueStatsTeamButton_Build
};
u32 lbl_1_data_12B758[4] = { 0x400208E0, 0x400208E4, 0x400208E8, 0x400208EC };
void *lbl_1_data_12B768[60] = {
    0, 0, (void *)LeagueTableMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)LeagueTableMenu_Release, (void *)SeasonScreen_Init, (void *)SeasonScreen_AreFilesReady, (void *)LeagueTableMenu_RequestFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)LeagueTableMenu_Build, (void *)Screen_UpdateEnter,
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
u32 lbl_1_data_12B858[7] = { 0x400213f8, 0x40021440, 0x400211a4, 0x400211ec, 0x4002164c, 0x40021694, 0x40021858 };
u32 lbl_1_data_12B874[1] = { 0x400218c4 };
u32 lbl_1_data_12B878[10] = {
    0x4002090c, 0x40022bac, 0x40020900, 0, 0x40020908, 0x40020904, 0x40021df8, 0x40021e64, 0x40020910, 0
};
void *lbl_1_data_12B8A0[24] = {
    0, 0, (void *)LeagueTableGapCell_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)LeagueTableCell_SetHighlight, (void *)LeagueTableCell_SetRecord,
    (void *)LeagueTableCell_SetValue, (void *)LeagueTableCell_SetFloat, (void *)LeagueTableCell_SetPercentage, (void *)LeagueTableCell_SetAverage, (void *)LeagueTableCell_SetEra,
    (void *)LeagueTableGapCell_SetGamesBehind, (void *)LeagueTableGapCell_SetMagicNumber
};
void *lbl_1_data_12B900[24] = {
    0, 0, (void *)LeagueTableRecordCell_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)LeagueTableCell_SetHighlight, (void *)LeagueTableRecordCell_SetRecord,
    (void *)LeagueTableCell_SetValue, (void *)LeagueTableCell_SetFloat, (void *)LeagueTableCell_SetPercentage, (void *)LeagueTableCell_SetAverage, (void *)LeagueTableCell_SetEra,
    (void *)LeagueTableCell_SetGamesBehind, (void *)LeagueTableCell_SetMagicNumber
};
void *lbl_1_data_12B960[24] = {
    0, 0, (void *)LeagueTableNumberCell_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)LeagueTableNumberCell_SetHighlight, (void *)LeagueTableCell_SetRecord,
    (void *)LeagueTableNumberCell_SetValue, (void *)LeagueTableNumberCell_SetFloat, (void *)LeagueTableNumberCell_SetPercentage, (void *)LeagueTableNumberCell_SetAverage, (void *)LeagueTableNumberCell_SetEra,
    (void *)LeagueTableCell_SetGamesBehind, (void *)LeagueTableCell_SetMagicNumber
};
void *lbl_1_data_12B9C0[24] = {
    0, 0, (void *)LeagueTableSelfCell_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)LeagueTableCell_SetHighlight, (void *)LeagueTableCell_SetRecord,
    (void *)LeagueTableCell_SetValue, (void *)LeagueTableCell_SetFloat, (void *)LeagueTableCell_SetPercentage, (void *)LeagueTableCell_SetAverage, (void *)LeagueTableCell_SetEra,
    (void *)LeagueTableCell_SetGamesBehind, (void *)LeagueTableCell_SetMagicNumber
};
void *lbl_1_data_12BA20[24] = {
    0, 0, (void *)LeagueTableCell_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)LeagueTableCell_SetHighlight, (void *)LeagueTableCell_SetRecord,
    (void *)LeagueTableCell_SetValue, (void *)LeagueTableCell_SetFloat, (void *)LeagueTableCell_SetPercentage, (void *)LeagueTableCell_SetAverage, (void *)LeagueTableCell_SetEra,
    (void *)LeagueTableCell_SetGamesBehind, (void *)LeagueTableCell_SetMagicNumber
};
