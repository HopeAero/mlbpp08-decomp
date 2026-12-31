/* Functions from 0x001A679C to 0x001AC444 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#pragma cplusplus on
struct V1AC60 { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); };
class Item1AC33C { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(s32 a); };
#pragma cplusplus reset

extern void BoxScoreTable_Update(void);
extern u8 lbl_1_data_40014[];
void *PitchReplayPanel_Create(void *, void *);
extern void PitchMark_SetType();
void PitchMark_SetDirection(void *, s32);
s32 ResultScreenFlags_HasTeamCell(u8 *arg0);
void *ResultScreen_GetFlags(void *);
extern s32 Match_GetSide(s32);
extern u32 Match_GetHomeTeam(void);
extern u32 Match_GetAwayTeam(void);
extern void LineupMenu_BuildParts(void *);
extern void ResultScreen_BuildTeamCell(void *);
extern u8 gPitchBreakSteps[];
extern void BoxScoreTable_Release(void);
extern void Node_SetAlpha(void *, f32);
extern u32 gPitchMarkBlinkCount;
extern s32 gPitchMarkDirections[];
extern f32 lbl_1_rodata_141FC;
extern f32 lbl_1_rodata_14368;
extern void PitchPlotResult_ShowMarks(void *, f32);
extern void PitchResult_ShowTeam(void *);
extern void PitchPlotResult_FillTeamTypes(void *);
extern s32 PitchPlotResult_ShowPreviousPitch(void *);
struct B14 { u8 b[14]; };
#pragma cplusplus on
struct VObj1AAB3C { virtual ~VObj1AAB3C(); };
struct VObj1A7BD8 { virtual void v00(); virtual void v04(); virtual void v08(s32); virtual void v10(s32); };
extern "C" void NumberText_SetValue(void *, s32, s32, s32);
#pragma cplusplus reset
typedef struct { u16 v[7]; } U16x7;
extern U16x7 lbl_1_rodata_1436C;
extern void Pane_SetPosXY(void *, f32, f32);
u8 PitchPlotResult_GetChosenLine(void *arg0);
u8 PitchResult_GetPitcherRow(void *arg0, s32 arg1);
s32 PitchResult_GetChosenResult(void *arg0);
u16 PitchPlotResult_ClassifyResult(void *arg0, u16 arg1);
extern void PitchMark_LoadPicture(void *);
#pragma cplusplus on
struct Obj7FC4 {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int);
};
struct ObjVt08 {
    virtual void vf08(int);
};
struct ObjVtC0 {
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
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(int, int);
};
struct ObjVtE4 {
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
    virtual void vfD8(); virtual void *vfDC(); virtual void vfE0(); virtual void vfE4();
};
struct ObjVt14 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10();
    virtual void *vf14();
};
struct ObjVt40 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(s32);
};
struct ObjVt14P {
    virtual void vf08(); virtual void vf0C(); virtual void vf10();
    virtual void *vf14(void *);
};
struct ObjVtD0 {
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
};
#pragma cplusplus reset

extern void Layout_LoadPoint(void *, s32, void *);
extern void Math_ClearVec4(void *);
extern void Picture_SetAutoPos(void *, s32);
extern void Picture_Load(void *, s32, s32);
extern s32 PitchResult_GetTypePicture(s32);
extern void PitchTypeCounter_ShowCount(void *, s32);
extern void NumberText_SetValue(void *, s32, s32, s32);
extern u8 lbl_1_data_40050[];
extern u8 lbl_1_data_400C8[];
extern const float lbl_1_rodata_141F8;
extern void Screen_AttachNode(void *, void *);
extern void *PitchTypeRow_New(void *);
extern void *PitchTypeTable_Create(void *);
extern void PitchTypeTable_Build(void *);
extern void *PitchMark_Create(void *, s32, s32);
extern void Pane_SetRoot(void *, s32);
extern void BoxScore_Accept(void);
extern void BoxScore_Build(void);
extern void BoxScore_Cancel(void);
extern void BoxScore_PlaceTableForExit(void);
extern void BoxScore_Refresh(void);
extern void LineupMenu_GetSide(void);
extern void LineupMenu_GetTeam(void);
extern void LineupMenu_UpdateSheet(void);
extern void MenuScreen_BuildBackground(void);
extern void MenuScreen_CompilePictures(void);
extern void MenuScreen_HideSheet(void);
extern void MenuScreen_OpenSheet(void);
extern void MenuScreen_ShowSheet(void);
extern void Screen_AreFilesReady(void);
extern void Screen_EndSheet(void);
extern void Screen_ForgetChild(void);
extern void Screen_GoToNextScene(void);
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
extern void Screen_WaitFiles(void);
extern void fn_1_10CA0(void);
extern void fn_1_14320(void);
extern void fn_1_14330(void);
extern void fn_1_14334(void);
extern void fn_1_14338(void);
extern void fn_1_1433C(void);
extern void fn_1_14340(void);
extern void fn_1_14344(void);
extern void BoxScore_OnNextTab(void);
extern void BoxScore_OnPreviousTab(void);
extern void ResultScreen_BuildParts(void);
extern void* InningFractionList_DestroyEnd(void* arg0, int arg1);
extern void *InningFractionList_DestroyItems(void *arg0, int arg1);
extern void *InningFractionList_Destroy(void *arg0, int arg1);
extern void InningFractionList_Clear(s32 arg0);
extern void *PitchingBoxScore_Destroy(void *arg0, s32 arg1);
extern void PitchingBoxScore_Init(void);
extern void PitchingBoxScore_Release(void);
extern void PitchingBoxScore_Update(void);
extern int PitchingBoxScore_SelectOption(void *arg0);
extern int PitchingBoxScore_GoBack(struct ObjVtC0 *obj);
extern s32 PitchingBoxScore_SwitchTeam(void *arg0);
extern void PitchingBoxScore_BuildTable(u8 *self);
extern void *PitchingBoxScore_GetColumn(void *arg0, s32 arg1);
extern void InningFractionList_Add(void *arg0, void *arg1);
extern s32 PitchingBoxScore_GetVisibleRows(void);
extern s32 PitchingBoxScore_GetVisibleColumns(void);
extern s32 PitchingBoxScore_CanScrollRight(void *arg0);
extern s32 InningFractionList_GetCount(void *arg0);
extern s32 InningFractionList_GetAt(s32 arg0, int arg1);
extern void InningFractionList_ShowAll(s32 arg0, s32 arg1);
extern int InningFractionList_GetPrevLink(int* arg0);
extern s32 InningFractionList_GetNextLink(void *arg0);
extern void *InningFractionList_GetLinkValue(void *arg0);
extern void BoxScoreTable_LoadFiles(void);
extern void BoxScoreTable_PlaceTable(void);
extern void BoxScoreTable_UpdateScroll(void);
extern void BoxScoreTable_ScrollUp(void);
extern void BoxScoreTable_ScrollDown(void);
extern void BoxScoreTable_ScrollRight(void);
extern void BoxScoreTable_ScrollLeft(void);
extern void fn_1_230DD0(void);
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateHelpOverlay(void);
extern void ScreenBase_UpdateExtraState(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void fn_1_F68F0(void);
extern void UpdateTask_TryCast(void);
s8 lbl_1_bss_9340;

static inline void SetPosFC(void *p, f32 x, f32 y) {
    M2C_FIELD(p, f32 *, 0xFC) = x;
    M2C_FIELD(p, f32 *, 0x100) = y;
}
extern void PitchResult_Init(void *);
extern void PitchResult_SwitchTeam(void);
extern void Match_SwitchMenuSide(void);
extern void PitchTypeCounter_Release(void *);
extern void PitchResult_Release(void *);
extern void PitchPlotResult_SetReplay(void *, int);
extern s32 PitchPlotResult_ShowNextPitch(void *);
extern void PitchPlotResult_HideMarks(void *);

extern void Pane_Create(void *);
extern void Pane_Destroy(void *, s32);
extern void __destroy_arr(void *, void *, int, int);
extern void NumberPaneList_Destroy(void *, int);
extern void PitchResult_Destroy(void *, int);
extern void Picture_Destroy(void *, int);
extern void Memory_Delete(void *);
void PitchResult_Update(void *);
extern void PitchResult_Create(void *);
extern void NumberPaneList_Create(void *);
extern u8 lbl_1_data_3FE08[];
extern u8 lbl_1_data_40108[];
extern void __construct_array(void *, void *, void *, s32, s32);
extern void Scene_GetManager(void);
extern s32 Scene_GetPrevious(void);
extern void *Memory_New(s32);
extern void Task_Start(void *, void *, s32);
extern void *Picture_Create(void *);
void *PitchZoneResult_Create(void *);
void *PitchTypeCounter_Create(void *);
void *PitchTypeCounter_Destroy(void *, s32);
void PitchTypeLabel_Init(void *);
void *PitchTypeCounter_Destroy(void *, s32);
#pragma dont_inline on

#pragma dont_inline reset

extern void PitchResult_Init(void *);
extern void PitchResult_SwitchTeam(void);
extern void Match_SwitchMenuSide(void);
extern void PitchTypeCounter_Release(void *);
extern void PitchResult_Release(void *);

#pragma cplusplus on
extern "C" void NumberText_SetAlign(void *, s32);
extern "C" void NumberText_SetColor(void *, s32);
extern "C" void *NumberText_Create(void *, s32, s32);
extern "C" void *PitchResult_GetPartsPane(void *arg0);
extern u8 lbl_1_data_3FDF8[];
extern u8 lbl_1_data_3FDF0[];
#pragma ppc_iro_level 1
struct V1A6BBC { virtual void vf08(); virtual void vf0C(); virtual void vf10(void *); };
struct Vec1A6BBC { f32 x, y, z, w; } __attribute__((aligned(16)));
extern "C" void PitchResult_BuildParts(void *);
extern "C" void PitchZoneResult_BuildCounters(void *);
extern "C" void Screen_AddHelpItem(void *, s32);
extern "C" void Screen_AddPicture(void *, s32, s32, s32);
extern "C" void *SurfBuilder_Create(s32);
extern "C" void SurfBuilder_AddGroup(void *, s32, s32);
extern "C" void SurfBuilder_AddFromFile(void *, s32, s32);
extern "C" void *SurfBuilder_Build(void *, s32);
extern "C" void Picture_SetData(void *, void *);

#pragma ppc_iro_level reset
#pragma cplusplus reset


#pragma dont_inline on

#pragma cplusplus on
extern "C" s32 PitchResult_GetPitcherCount(void *);
extern "C" int PitchTypeLabel_GetPicture(int* arg0);
extern "C" void PitchTypeCounter_SetVisible(void *arg0);
extern "C" void *PitchZoneResult_GetCounter(void *arg0, int arg1);
extern "C" void PitchZoneResult_SetZoneCount(void *arg0, u8 arg1, u8 arg2, s32 arg3);
extern "C" u8 *Match_GetPitchTypeStats(s32, s32, s32, s32, s32, s32);
extern "C" s32 PitchResult_SumCounts(...);
#pragma dont_inline on
#pragma use_lmw_stmw on
void PitchResult_ShowTeam(void *);
class V1A { public: virtual void m0(); virtual void m1(); virtual void m2(); virtual void m3(); virtual void m4(); virtual void m5(); virtual void m6(); virtual void m7(); virtual void m8(); virtual void m9(); virtual void m10(); virtual void m11(); virtual void m12(); virtual void m13(); virtual void m14(); virtual void m15(); virtual void m16(); virtual void m17(); virtual void m18(); virtual void m19(); virtual void m20(); virtual void m21(); virtual void m22(); virtual void m23(); virtual void m24(); virtual void m25(); virtual void m26(); virtual void m27(); virtual void m28(); virtual void m29(); virtual void m30(); virtual void m31(); virtual void m32(); virtual void m33(); virtual void m34(); virtual void m35(); virtual void m36(); virtual void m37(); virtual void m38(); virtual void m39(); virtual void m40(); virtual void m41(); virtual void m42(); virtual void m43(); virtual void m44(); virtual void m45(); virtual void m46(); virtual void m47(); virtual void m48(); virtual void m49(); virtual void m50(); virtual void m51(); virtual void m52(); virtual s32 m53(); };
extern "C" void *memset(void *, int, unsigned long);
class W1A6E3C { public: virtual void m0(); virtual void m1(); virtual void m2(s32); };

#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

extern void Picture_Destroy(void*, int);
extern void Memory_Delete(void*);

extern s32 gPitchMarkPictures[][6];
extern void Picture_SetAutoPos(void *, s32);
extern void Picture_Load(void *, s32, s32);
extern void *Memory_New(s32);
extern void Screen_AttachNode(void *, void *);
extern void PitchTypeRow_Build(void *);
extern void *PitchTypeRow_Create(void *);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern void Node_SetAlpha(void *, f32);
extern void *Picture_Create(void *);
extern void PitchMark_LoadPicture(void *);
extern void PitchMark_SetDirection(void *, s32);
extern u32 gPitchMarkBlinkCount;
extern u8 lbl_1_data_4008C[];
#pragma cplusplus on
/* Sets a point to zero. */
extern "C" inline void Math_ClearVec4(void *arg0) {
    f32 *pos = (f32 *)arg0;
    pos[0] = pos[1] = pos[2] = 0.0f;
    pos[3] = 1.0f;
}
#pragma cplusplus reset


extern void *PitchPlotResult_Create(void *);
extern void Task_Start(void *, void *, s32);
#pragma dont_inline on

extern s32 lbl_1_data_3FF84;
extern s32 lbl_1_data_3FF88[];
extern void *Picture_AddFromFile(void *, s32, s32, s32);
extern void *NumberText_Create(void *, s32, s32);
extern void NumberText_SetColor(void *, s32);
extern void NumberText_SetAlign(void *, s32);
extern void *PitchMark_New(void *, s32, s32);

#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma opt_strength_reduction off
#pragma opt_loop_invariants off
#pragma opt_propagation off
class Part1A8644 { public: virtual ~Part1A8644(); };
/* Destructor: frees every part, then the members and the base class. */

#pragma opt_propagation reset
#pragma opt_loop_invariants reset
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset


extern u8 lbl_1_data_40014[];
void *PitchReplayPanel_Create(void *, void *);
extern void PitchReplayPanel_Build(void *);
extern void PitchMark_SetType();

#pragma cplusplus on
struct Vb1A88E8 { f32 x, y, z, w; };
typedef Vb1A88E8 V1A88E8 __attribute__((aligned(16)));
struct Icon1A88E8 { s32 index; u32 pos; };
struct IconSet1A88E8 { Icon1A88E8 at[2][2]; };
struct O1A88E8 { virtual void v08(); virtual void v0C(); virtual void v10(int); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C(int, int, int); };
struct S1A88E8 {
    u8 pad0[0xDC];
    void *mDC;
    void *mE0;
    u8 padE4[4];
    void *mE8[2];
    void *mF0;
    O1A88E8 *mF4;
    O1A88E8 *mF8;
    O1A88E8 *mFC[2];
    void *m104;
    void *m108;
};
extern u32 lbl_1_data_3FF80[];
extern u32 lbl_1_rodata_14CE8;
extern "C" void *Picture_AddFromFile(void *, s32, s32, s32);
extern "C" void Layout_LoadPoint(void *, s32, void *);
extern "C" void *PlayerPlate_New(void *, s32);
extern "C" void Pane_SetRoot(void *, s32);
extern "C" void Pane_SetPosXY(void *, f32, f32);
extern "C" void Pane_SetX(void *, f32);
extern "C" void Pane_SetY(void *, f32);
extern "C" void *Label_Add(void *, s32, u16);
extern "C" s32 PitchResult_GetTypePicture(s32);
extern "C" s32 Input_IsWiiRemote(s32);
extern "C" void *Screen_CreateButtonIcon(void *, s32);
extern "C" void ButtonIcon_SetSynced(void *, u8);
extern "C" s32 Input_GetButtonPicture(s32, s32);
extern "C" void *Picture_AddFromFileAt(void *, s32, s32, f32, f32);
extern "C" void *NumberText_Create(void *, s32, s32);
extern "C" void NumberText_SetAlign(void *, s32);
extern "C" void NumberText_SetValue(void *, s32, s32, s32);
extern "C" void *PitchMark_New(void *, s32, s32);

#pragma cplusplus reset


extern s32 PitchResult_GetTypePicture(s32);
extern void NumberText_SetValue(void *, s32, s32, s32);
extern s32 Text_GetPlateResultWord(u8);

#pragma cplusplus on

#pragma cplusplus reset

s32 PitchPath_Create(s32);

#pragma dont_inline reset

extern void *PitchPlotResult_Create(void *);

#pragma cplusplus on

#pragma cplusplus reset

void PitchResult_Update(void *);
void PitchPlotResult_UpdateReplay(void *);
void PitchMark_TickBlink(void);
#pragma dont_inline on

#pragma dont_inline reset
void *PitchReplayPanel_GetNumber(void *arg0);
s32 PitchReplayPanel_GetResultLabel(void *arg0);
void PitchReplayPanel_SetNumber(void *, s32);
#pragma cplusplus on
extern "C" u16 Match_CountPitchLog(void *);
extern "C" void *Match_GetPitchLogEntry(void *, s32);
extern "C" s32 PitchPlotResult_IsPitcherChosen(void *, u8 *);
extern "C" s32 PitchPlotResult_IsResultChosen(void *, u8 *);
static inline void HideItems_1A94E0(void *arg0) {
    s32 i;
    for (i = 0; i < 300; i++) {
        (*(Item1AC33C **)((u8 *)arg0 + i * 4 + 0x354C))->vf10(0);
    }
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void PitchPlotResult_ShowPitchInfo(void *arg0);
extern "C" void Sound_PlayEffect(void *, s32);
struct V1A9218 { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
struct S1A9218 {
    u8 p0[0x354C];
    V1A9218 *spr[(0x3A04 - 0x354C) / 4];
    f32 x, y;
    s8 dx, dy;
    u8 count;
    u16 key;
    s32 state;
    u8 cur;
    u8 wait;
};
extern "C" void *Engine_GetSound(void);
extern "C" void Node_SetAlpha(void *, f32);

#pragma cplusplus reset

#pragma cplusplus on
struct V1A9454 { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };

#pragma cplusplus reset

#pragma cplusplus on
#pragma push
#pragma use_lmw_stmw on

#pragma pop
#pragma cplusplus reset

#pragma dont_inline on
#pragma cplusplus on

#pragma cplusplus reset
#pragma opt_common_subs off
#pragma c99 on
#pragma use_lmw_stmw on
#pragma cplusplus on
struct VS1A965C { virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); virtual void p14(); virtual void p15(); virtual void p16(); virtual void p17(); virtual void p18(); virtual void p19(); virtual void p20(); virtual void p21(); virtual void p22(); virtual void p23(); virtual void p24(); virtual void p25(); virtual void p26(); virtual void p27(); virtual void p28(); virtual void p29(); virtual void p30(); virtual void p31(); virtual void p32(); virtual void p33(); virtual void p34(); virtual void p35(); virtual void p36(); virtual void p37(); virtual void p38(); virtual void p39(); virtual void p40(); virtual void p41(); virtual void p42(); virtual void p43(); virtual void p44(); virtual void p45(); virtual void p46(); virtual void p47(); virtual void p48(); virtual void p49(); virtual void p50(); virtual void p51(); virtual void p52(); virtual s32 vDC(); };
struct VW1A965C { virtual void p0(); virtual void p1(); virtual void v10(s32); };
struct VM1A965C { virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); virtual void p14(); virtual void v44(void *); };
extern "C" void PitchReplayPanel_SetType(void *arg0, s32 arg1);
extern "C" void PitchReplayPanel_SetMark(void *arg0);
extern "C" s32 PitchPath_Clear(float *arg0);
extern "C" s32 PitchReplayPanel_GetPitcherPlate(void *arg0);
extern "C" s32 PitchReplayPanel_GetBatterPlate(void *arg0);
extern "C" void PitchPlotResult_GetBreakStep(void *arg0, u8 arg1, s32 arg2, u8 *arg3, u8 *arg4);
extern "C" s32 Player_GetThrowingHand(void *);
extern "C" s32 Player_GetPitchType(void *, s32);
extern "C" s32 Match_GetSide(s32);
extern "C" f32 Pane_GetX(void *);
extern "C" f32 Pane_GetY(void *);
#pragma dont_inline off
#pragma inline_depth(8)
typedef struct R65 { u8 pad[0x2C]; } R65;
static inline void call803C_r1A965C(void *w, s32 k, s32 r) { PitchMark_SetType(w, (u8)k, (u8)r); }
static inline void callA8B8(void *w, s32 k, s32 r, u8 *a, u8 *b) { PitchPlotResult_GetBreakStep(w, (u8)k, (u8)r, a, b); }
static inline void call8D4C(void *w, s32 k, s32 r) { ((void (*)(void *, s32, s32))PitchReplayPanel_SetMark)(w, (u8)k, (u8)r); }
static inline s32 dc65(void *p) { return ((VS1A965C *)p)->vDC(); }
static inline void v44_65(void *p, void *a) { ((VM1A965C *)p)->v44(a); }
#pragma cplusplus reset
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma use_lmw_stmw reset
#pragma inline_depth(smart)
#pragma c99 reset
#pragma dont_inline reset
#pragma opt_common_subs reset

#pragma cplusplus on
extern "C" void PitchMark_ReturnToPlace(void *arg0);
extern "C" void PitchPlotResult_StartPitch(void *arg0, u8 *arg1, s32 arg2, s32 arg3);
extern "C" void *Engine_GetSound();
extern "C" void Sound_PlayEffect(void *arg0, s32 arg1);

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void PitchMark_ReturnToPlace(void *);
extern "C" void *Match_GetPitchLogEntry(void *, s32);
extern "C" s32 PitchPlotResult_IsPitcherChosen(void *, u8 *);
extern "C" s32 PitchPlotResult_IsResultChosen(void *, u8 *);
extern "C" void PitchPlotResult_StartPitch(void *, u8 *, s32, s32);
extern "C" void *Engine_GetSound(void);
extern "C" void Sound_PlayEffect(void *, s32);

#pragma cplusplus reset

typedef struct {
    s32 index;
    u32 resource;
} Resource1A88E8;




u8 PitchPlotResult_GetChosenLine(void *arg0);
u8 PitchResult_GetPitcherRow(void *arg0, s32 arg1);
s32 PitchResult_GetChosenResult(void *arg0);
u16 PitchPlotResult_ClassifyResult(void *arg0, u16 arg1);

#pragma cplusplus on
#pragma opt_propagation off
struct O1A9D58 { virtual void v08(); virtual void v0C(); virtual void v10(int); u8 pad[0xFC]; };
struct S1A9D58 { u8 pad0[0x3240]; O1A9D58 obj[2]; u8 gfx[0x100]; void *h; };
struct D1A9D58 { u32 v[2]; };
extern u32 lbl_1_data_3FF80[];
extern "C" void PitchResult_BuildParts(void *);
extern "C" void Screen_AddHelpItem(void *, s32);
extern "C" void Screen_AddHelpButtonPicture(void *, s32, s32);
extern "C" void Screen_AddHelpLabel(void *, s32, s32, s32);
extern "C" void Screen_AddPicture(void *, s32, s32, s32);
extern "C" void *SurfBuilder_Create(s32);
extern "C" void SurfBuilder_AddFromFile(void *, s32, s32);
extern "C" void SurfBuilder_AddGroup(void *, s32, s32);
extern "C" void *SurfBuilder_Build(void *, s32);
extern "C" void Picture_SetData(void *, void *);
extern "C" void Pane_SetRoot(void *, s32);
extern "C" void Picture_Load(void *, s32, s32);
extern "C" void Screen_AttachNode(void *, void *);
extern "C" void *PitchResult_GetPartsPane(void *);
extern "C" void PitchPlotResult_BuildTypeTable(void *);
extern "C" void PitchPlotResult_BuildReplayPanel(void *);
extern "C" void PitchPlotResult_BuildMarks(u8 *);
extern "C" void PitchPlotResult_SetReplay(void *, int);

#pragma opt_propagation reset
#pragma cplusplus reset

extern void PitchResult_ShowPitcher(void *);
extern void PitchPlotResult_ShowMarks(void *, f32);
extern void PitchPlotResult_FillPitcherTypes(u8 *);

#pragma use_lmw_stmw on
#pragma cplusplus on
struct VS1A9F98 { virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); virtual void p14(); virtual void p15(); virtual void p16(); virtual void p17(); virtual void p18(); virtual void p19(); virtual void p20(); virtual void p21(); virtual void p22(); virtual void p23(); virtual void p24(); virtual void p25(); virtual void p26(); virtual void p27(); virtual void p28(); virtual void p29(); virtual void p30(); virtual void p31(); virtual void p32(); virtual void p33(); virtual void p34(); virtual void p35(); virtual void p36(); virtual void p37(); virtual void p38(); virtual void p39(); virtual void p40(); virtual void p41(); virtual void p42(); virtual void p43(); virtual void p44(); virtual void p45(); virtual void p46(); virtual void p47(); virtual void p48(); virtual void p49(); virtual void p50(); virtual void p51(); virtual void p52(); virtual s32 vDC(); };
struct VW1A9F98 { virtual void p0(); virtual void p1(); virtual void v10(s32); };
struct VM1A9F98 { virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); virtual void p14(); virtual void v44(void *); };
extern "C" s32 PitchResult_GetPitcherCount(void *);
extern "C" u8 PitchResult_GetPitcherRow(void *arg0, s32 arg1);
extern "C" s32 PitchResult_GetChosenResult(void *arg0);
extern "C" void PitchTypeRow_SetCount(void *arg0, s32 arg1);
extern "C" void *PitchTypeTable_GetRow(void *arg0, s32 arg1);
extern "C" void PitchTypeRow_ShowType(void *arg0, int arg1);
extern "C" void PitchTypeRow_SetDirection(void *arg0);
extern "C" u8 *Match_GetPitchTypeStats(s32, s32, s32, s32, s32, s32);
struct B1A9F98 { u8 b[14]; };
#pragma dont_inline off
#pragma inline_depth(8)
static inline u8 addB(u8 x, u8 y) {
    return x + y;
}

#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma dont_inline reset


extern void Layout_LoadPoint(void *, s32, void *);
extern void *PitchResult_GetPartsPane(void *);
extern void *PitchTypeTable_New();
extern void Pane_SetPosXY(void *, f32, f32);
extern void Pane_SetRoot(void *, s32);
extern void Math_ClearVec4(void *);

#pragma use_lmw_stmw on
#pragma cplusplus on
struct VS1AA1C8 { virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); virtual void p14(); virtual void p15(); virtual void p16(); virtual void p17(); virtual void p18(); virtual void p19(); virtual void p20(); virtual void p21(); virtual void p22(); virtual void p23(); virtual void p24(); virtual void p25(); virtual void p26(); virtual void p27(); virtual void p28(); virtual void p29(); virtual void p30(); virtual void p31(); virtual void p32(); virtual void p33(); virtual void p34(); virtual void p35(); virtual void p36(); virtual void p37(); virtual void p38(); virtual void p39(); virtual void p40(); virtual void p41(); virtual void p42(); virtual void p43(); virtual void p44(); virtual void p45(); virtual void p46(); virtual void p47(); virtual void p48(); virtual void p49(); virtual void p50(); virtual void p51(); virtual void p52(); virtual s32 vDC(); };
struct VW1AA1C8 { virtual void p0(); virtual void p1(); virtual void v10(s32); };
struct VM1AA1C8 { virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); virtual void p14(); virtual void v44(void *); };
extern "C" u8 PitchResult_GetPitcherRow(void *arg0, s32 arg1);
extern "C" void PitchResult_MirrorCounts(void *, void *);
extern "C" s32 PitchResult_GetChosenResult(void *arg0);
extern "C" void PitchTypeRow_SetType(void *arg0, s32 arg1);
extern "C" void PitchTypeRow_SetCount(void *arg0, s32 arg1);
extern "C" void *PitchTypeTable_GetRow(void *arg0, s32 arg1);
extern "C" void PitchTypeRow_ShowType(void *arg0, int arg1);
extern "C" void PitchTypeRow_SetMark(void *arg0);
struct Abilities1AA370 { u8 rank[14]; };
extern "C" struct Abilities1AA370 PitchCounts_Copy(const struct Abilities1AA370 *src);
extern "C" s32 Player_GetThrowingHand(void *);
extern "C" s32 Player_GetPitchType(void *, s32);
extern "C" s32 Match_GetSide(s32);
extern "C" u8 *Match_GetPitchTypeStats(s32, s32, s32, s32, s32, s32);
struct E1AA1C8 { u8 h[0x104]; struct { void *p; u8 b[0x28]; } e[4]; };
struct B1AA1C8 { u8 b[14]; };
static inline void call368(void *w, s32 k, s32 r) {
    ((void (*)(void *, s32, s32))PitchTypeRow_SetMark)(w, (u8)k, (u8)r);
}
#pragma dont_inline off
#pragma inline_depth(8)

#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma inline_depth(smart)

#pragma use_lmw_stmw on
#pragma push
#pragma legacy_struct_alignment on
#pragma use_lmw_stmw on

#pragma pop
#pragma use_lmw_stmw reset

extern void PitchPlotResult_CalcMarkPlace(void *arg0, f32 *outX, f32 *outY, f32 x, f32 y);
#pragma cplusplus on
struct VS1AA4AC { virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); virtual void p14(); virtual void p15(); virtual void p16(); virtual void p17(); virtual void p18(); virtual void p19(); virtual void p20(); virtual void p21(); virtual void p22(); virtual void p23(); virtual void p24(); virtual void p25(); virtual void p26(); virtual void p27(); virtual void p28(); virtual void p29(); virtual void p30(); virtual void p31(); virtual void p32(); virtual void p33(); virtual void p34(); virtual void p35(); virtual void p36(); virtual void p37(); virtual void p38(); virtual void p39(); virtual void p40(); virtual void p41(); virtual void p42(); virtual void p43(); virtual void p44(); virtual void p45(); virtual void p46(); virtual void p47(); virtual void p48(); virtual void p49(); virtual void p50(); virtual void p51(); virtual void p52(); virtual s32 vDC(); };
struct VW1AA4AC { virtual void p0(); virtual void p1(); virtual void v10(s32); };
struct VM1AA4AC { virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); virtual void p14(); virtual void v44(void *); };
extern "C" void *PitchResult_GetPartsPane(void *arg0);
extern "C" void *PitchMark_New(void *arg0, s32 arg1, s32 arg2);
extern "C" void PitchMark_KeepPlace(void *arg0, f32 arg1, f32 arg2);
extern "C" s32 Player_GetThrowingHand(void *);
extern "C" s32 Player_GetPitchType(void *, s32);
extern "C" s32 Match_GetSide(s32);
extern "C" void *Match_GetPitchLogEntry(void *, s32);
extern "C" u16 Match_CountPitchLog(void *);
extern "C" void Pane_SetPosXY(void *, f32, f32);
extern "C" void Pane_SetRoot(void *, s32);
#pragma dont_inline off
static inline void call803C(void *w, s32 k, s32 r) {
    PitchMark_SetType(w, (u8)k, (u8)r);
}
struct E1AA4AC { u8 b0; u8 b1; u8 b2; u8 pad[5]; f32 x; f32 y; };
struct O1AA4AC { u8 pad[0x354C]; void *w[300]; };
struct R1AA4AC { u8 pad[0x2C]; };

#pragma cplusplus reset
#pragma dont_inline reset


extern f32 lbl_1_rodata_14368;
extern void PitchResult_ShowTeam(void *);
extern void PitchPlotResult_FillTeamTypes(void *);

#pragma cplusplus on

#pragma cplusplus reset

f32 Math_GetAbsoluteFloat(f32);
#pragma fp_contract off

#pragma fp_contract reset
extern s32 Match_GetSide(s32);
extern u32 Match_GetHomeTeam(void);
extern u32 Match_GetAwayTeam(void);
extern void LineupMenu_BuildParts(void *);
extern void ResultScreen_BuildTeamCell(void *);
extern u8 gPitchBreakSteps[];

extern u8 lbl_1_data_40228[232];
void LineupMenu_Create(void *);
void LineupMenu_Release(void *);
void ResultScreenFlags_Init(u8 *);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern s32 lbl_1_data_40220;
extern s32 lbl_1_data_40224;
extern void Screen_AddPictureGroup(void *, s32, s32, s32);
extern void *Screen_GetLayer(void *, s32);
extern s32 TeamCell_CreateForMatch(void *, s32, s32, s32, f32, f32);
#pragma cplusplus on
struct ObjVtE0R {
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
    virtual void vfD8(); virtual s32 vfDC(); virtual s32 vfE0();
};

#pragma cplusplus reset

extern void *lbl_1_data_403A8[];
extern void *BoxScoreTable_Create(void *);
extern void PictureList_Create(void *);
extern void __construct_array(void *, void *, void *, s32, s32);
extern void Scene_GetManager(void);
extern s32 Scene_GetPrevious(void);
extern void Task_Start(void *, void *, s32);
void *InningFractionList_Create(void *);
void *PitchingBoxScore_Create(void *);

void *PitchingBoxScore_Create(void *arg0) {
    BoxScoreTable_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_403A8);
    InningFractionList_Create((char *)arg0 + 0x3884);
    PictureList_Create((char *)arg0 + 0x38A0);
    __construct_array((char *)arg0 + 0x38C0, Picture_Create, Picture_Destroy, 0x100, 11);
    Scene_GetManager();
    if (Scene_GetPrevious() == 0x21) {
        *(u8 *)((char *)arg0 + 0x2B3C) = 1;
    }
    return arg0;
}

extern void *lbl_1_data_404C8[];
void *InningFractionList_CreateItems(void *);
void *InningFractionList_Create(void *arg0) {
    *(void **)arg0 = ((u8 *)lbl_1_data_404C8);
    InningFractionList_CreateItems((char *)arg0 + 4);
    return arg0;
}

extern void *lbl_1_data_404E8[];
void *InningFractionList_CreateEnd(void *);
void *InningFractionList_CreateItems(void *arg0) {
    *(void **)arg0 = ((unsigned int *)lbl_1_data_404E8);
    InningFractionList_CreateEnd((char *)arg0 + 4);
    *(int *)((char *)arg0 + 0x14) = 0;
    return arg0;
}

extern void *lbl_1_data_404F8[];
void InningFractionList_InitLink(void *);
void *InningFractionList_CreateEnd(void *arg0) {
    InningFractionList_InitLink(arg0);
    *(void **)arg0 = ((unsigned char *)lbl_1_data_404F8);
    *(void **)((char *)arg0 + 8) = arg0;
    *(void **)((char *)arg0 + 4) = arg0;
    return arg0;
}

extern s32 lbl_1_data_40510[];
#pragma dont_inline on
void InningFractionList_InitLink(void *arg0) {
    *(void **)arg0 = ((unsigned char *)lbl_1_data_40510);
}
#pragma dont_inline reset

extern void *InningFractionList_DestroyLink(void*, int);
extern void InningFractionList_FreeLink(void*);
void* InningFractionList_DestroyEnd(void* arg0, int arg1) {
 if (arg0 != 0) { InningFractionList_DestroyLink(arg0, 0); if (arg1 > 0) InningFractionList_FreeLink(arg0); } return arg0;
}

extern void *lbl_1_data_404E8[];
void InningFractionList_InitPlace(int *, int);
void InningFractionList_ClearLinks(void *);
void InningFractionList_FreeLink(void *arg0) { Memory_Delete(arg0); }

#pragma dont_inline on
void *InningFractionList_DestroyItems(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((unsigned int *)lbl_1_data_404E8);
        InningFractionList_ClearLinks(arg0);
        *(int *)((char *)arg0 + 8) = 0;
        *(int *)((char *)arg0 + 0xc) = 0;
        InningFractionList_DestroyEnd((char *)arg0 + 4, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma dont_inline reset
void InningFractionList_RemoveFirst(void *);
void InningFractionList_GetEnd(void *, void *);
void InningFractionList_GetFirst(void *, void *);
void InningFractionList_ClearLinks(void *arg0) {
    void *begin;
    void *end;
    while ((InningFractionList_GetEnd)(&end, arg0), (InningFractionList_GetFirst)(&begin, arg0), InningFractionList_AreDifferent(&begin, &end))
        InningFractionList_RemoveFirst(arg0);
}

#pragma cplusplus on
extern "C" void InningFractionList_RemoveFirst(void *arg0) {
    s32 *list = (s32 *)arg0;
    u8 *sentinel = (u8 *)list + 4;
    u8 *node = (u8 *)list[2];
    *(u8 **)(*(u8 **)(node + 4) + 8) = sentinel;
    list[2] = *(s32 *)(list[2] + 4);
    if (node != sentinel) {
        *(s32 *)(node + 8) = 0;
        *(s32 *)(node + 4) = 0;
        if (node != 0) ((ObjVt08 *)node)->vf08(1);
    }
    list[5]--;
}
#pragma cplusplus reset

#pragma dont_inline on
void InningFractionList_GetFirst(void *arg0, void *arg1) { InningFractionList_InitPlace((int *)arg0, *(int *)((char *)arg1 + 0xc)); }

void InningFractionList_InitPlace(int* arg0, int arg1) { *arg0 = arg1; }

void InningFractionList_GetEnd(void *arg0, void *arg1) { InningFractionList_InitPlace((int *)arg0, (int)((char *)arg1 + 4)); }
#pragma dont_inline reset

int InningFractionList_AreDifferent(void *arg0, void *arg1) { return *(int *)arg0 != *(int *)arg1; }

#pragma dont_inline on
#pragma cplusplus on
extern "C" void *InningFractionList_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_404C8);
        ((V1AC60 *)arg0)->vf18();
        InningFractionList_DestroyItems((char *)arg0 + 4, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on
class VObj1AB164 {
public:
    virtual ~VObj1AB164();
};
extern "C" void Screen_DetachNode(void *);
extern "C" void InningFractionList_ClearPlace(s32 *);
extern "C" void InningFractionList_SetPlace(s32 *, s32 *);
extern "C" void *InningFractionList_GetEntry(void *);
extern "C" void InningFractionList_MoveNext(void *, void *, int);
extern "C" void InningFractionList_ClearLinks(void *);
extern "C" void InningFractionList_Clear(s32 arg0) {
    s32 it;
    s32 begin;
    s32 next;
    s32 end;

    InningFractionList_ClearPlace(&it);
    for (InningFractionList_GetFirst(&begin, (void *)(arg0 + 4)), InningFractionList_SetPlace(&it, &begin);
         InningFractionList_GetEnd(&end, (void *)(arg0 + 4)), InningFractionList_AreDifferent(&it, &end);
         InningFractionList_MoveNext(&next, &it, 0)) {
        VObj1AB164 *obj = *(VObj1AB164 **)InningFractionList_GetEntry(&it);
        Screen_DetachNode(obj);
        if (obj != 0) {
            delete obj;
        }
    }
    InningFractionList_ClearLinks((void *)(arg0 + 4));
}
#pragma dont_inline reset
#pragma cplusplus reset

void InningFractionList_ClearPlace(s32 *arg0) {
    *arg0 = 0;
}

void InningFractionList_SetPlace(s32 *arg0, s32 *arg1) { *arg0 = *arg1; }

void *InningFractionList_GetEntry(void *arg0) {
    return (*(struct ObjVt14 **)arg0)->vf14();
}

#pragma cplusplus on
struct T1AB254Obj { virtual void vf08(); virtual void vf0C(); virtual void *vf10(); };
extern "C" void InningFractionList_CopyPlace(s32 *, s32 *);
extern "C" void InningFractionList_MoveNext(void *arg0, void *arg1, int arg2) {
    InningFractionList_CopyPlace((s32 *)arg0, (s32 *)arg1);
    *(void **)arg1 = (*(T1AB254Obj **)arg1)->vf10();
}
#pragma cplusplus reset

void InningFractionList_CopyPlace(s32 *arg0, s32 *arg1) { *arg0 = *arg1; }

extern void PictureList_Destroy(void *, int);
extern void *InningFractionList_Destroy(void *, int);
extern void BoxScoreTable_Destroy(void *, int);
extern void BoxScoreTable_Init(void);
void *PitchingBoxScore_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        __destroy_arr((char *)arg0 + 0x38C0, Picture_Destroy, 0x100, 11);
        PictureList_Destroy((char *)arg0 + 0x38A0, -1);
        InningFractionList_Destroy((char *)arg0 + 0x3884, -1);
        BoxScoreTable_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void PitchingBoxScore_Init(void) {
    BoxScoreTable_Init();
}

void PitchingBoxScore_Release(void) { BoxScoreTable_Release(); }

void PitchingBoxScore_Update(void) { BoxScoreTable_Update(); }

int PitchingBoxScore_SelectOption(void *arg0) {
    ((struct ObjVtC0 *)arg0)->vfC0(0x22, 2);
    return 1;
}

extern void Memory_Delete(void *);
int PitchingBoxScore_GoBack(struct ObjVtC0 *obj) {
    obj->vfC0(0x20, 2);
    return 1;
}

s32 BoxScoreTable_SwitchTeam(void);
void Match_SwitchMenuSide(void);
s32 PitchingBoxScore_SwitchTeam(void *arg0) {
    BoxScoreTable_SwitchTeam();
    Match_SwitchMenuSide();
    ((struct ObjVtC0 *)arg0)->vfC0(0x21, 2);
    return 1;
}
#pragma cplusplus on
struct Vb1AB3FC { f32 x, y, z, w; };
typedef Vb1AB3FC V1AB3FC __attribute__((aligned(16)));
struct R1AB3FC { s32 id; f32 w; f32 x; f32 pad; };
static const R1AB3FC columns_1AB3FC[11] = {
    { 0x400097E0, 69.0f, 16.0f, 4.0f },
    { 0x40009DC8, 37.0f, 2.0f, 4.0f },
    { 0x40009870, 64.0f, 16.0f, 11.0f },
    { 0x40009750, 37.0f, 7.0f, 4.0f },
    { 0x400098B8, 37.0f, 2.0f, 4.0f },
    { 0x40009900, 37.0f, 3.0f, 4.0f },
    { 0x40009D80, 37.0f, 7.0f, 4.0f },
    { 0x40009948, 37.0f, 2.0f, 4.0f },
    { 0x40009990, 37.0f, 2.0f, 4.0f },
    { 0x400099D8, 37.0f, 2.0f, 4.0f },
    { 0x40009BD0, 69.0f, 7.0f, 4.0f },
};
struct S1AB3FC { virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); virtual void p14(); virtual void p15(); virtual void p16(); virtual void p17(); virtual void p18(); virtual void p19(); virtual void p20(); virtual void p21(); virtual void p22(); virtual void p23(); virtual void p24(); virtual void p25(); virtual void p26(); virtual void p27(); virtual void p28(); virtual void p29(); virtual void p30(); virtual void p31(); virtual void p32(); virtual void p33(); virtual void p34(); virtual void p35(); virtual void p36(); virtual void p37(); virtual void p38(); virtual void p39(); virtual void p40(); virtual void p41(); virtual void p42(); virtual void p43(); virtual void p44(); virtual void p45(); virtual void p46(); virtual void p47(); virtual void p48(); virtual void p49(); virtual void p50(); virtual void p51(); virtual void p52(); virtual s32 vDC(); virtual void q0(); virtual void q1(); virtual void q2(); virtual void q3(); virtual void q4(); virtual void q5(); virtual void q6(); virtual void q7(); virtual void q8(); virtual void q9(); virtual void q10(); virtual void q11(); virtual R1AB3FC *v110(s32); };
struct E1AB3FC { virtual void p0(); virtual void p1(); virtual void v10(void *); };
struct O1AB3FC { virtual void p0(); virtual void p1(); virtual void v10(int); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); virtual void p14(); virtual void v44(s32); };
struct B1AB3FC { u8 pad[0x38c0]; u8 obj[11][0x100]; };
struct L1AB3FC { u8 d[0x30]; };
struct H1AB3FC { u8 pad[8]; u8 num; };
extern "C" s16 PlayerPlate_GetHeight(void);
extern "C" void Math_SetRect(void *, f32, f32, f32, f32);
struct Area1AB3FC { f32 left, top, right, bottom; Area1AB3FC(f32 l, f32 t, f32 r, f32 b) { Math_SetRect(this, l, t, r, b); } };
const f32 rowHeight_1AB3FC = PlayerPlate_GetHeight();
static const f32 tableHeight_1AB3FC = 11.0f * rowHeight_1AB3FC;
static const Area1AB3FC headArea_1AB3FC(5.0f, 108.0f, 129.0f, 108.0f + tableHeight_1AB3FC);
static const Area1AB3FC cellArea_1AB3FC(129.0f, 108.0f, 640.0f, 108.0f + tableHeight_1AB3FC);
static const Area1AB3FC nameArea_1AB3FC(129.0f, 76.0f, 640.0f, 480.0f);
extern s32 lbl_1_data_40310;
extern "C" void BoxScoreTable_BuildFrame(void *);
extern "C" s32 Match_GetSide(s32);
extern "C" void Screen_AddPicture(void *, s32, s32, s32);
extern "C" void PlayerRowList_Create(void *);
extern "C" void Match_ListPitchersUsed(s32, void *);
extern "C" void *BoxScore_GetClipPane(void *, s32);
extern "C" void Pane_SetRect(void *, void *);
extern "C" void Pane_SetRectTransformed(void *, s32);
extern "C" void Pane_SetClipping(void *, s32);
extern "C" void Layout_LoadPoint(void *, s32, void *);
extern "C" void *BoxScore_GetSlidePane(void *, s32);
extern "C" void *TableRow_New(void *);
extern "C" void Pane_SetRoot(void *, s32);
extern "C" s16 PlayerPlate_GetWidth(void);
extern "C" void TableRow_AddCell(void *, s32, f32, f32, f32);
extern "C" void TableRow_BuildPicture(void *);
extern "C" void Screen_AttachNode(void *, void *);
extern "C" void Picture_Load(void *, s32, s32);
extern "C" void Pane_SetPosXY(void *, f32, f32);
extern "C" u8 PlayerRowList_GetCount(void *);
extern "C" u8 PlayerRowList_GetAt(void *, s32);
extern "C" void *Match_GetPitchingStats(s32, u8);
extern "C" s32 Match_GetPlayerRecord(s32, u8);
extern "C" void *PlayerPlate_New(void *, s32);
extern "C" f32 Pane_GetX(void *);
extern "C" void *PitchingBoxScore_CreateDecisionMark(void *, void *, u32, u8 *, f32, f32);
extern "C" void TableRow_AddNumber(void *, s32);
extern "C" void *PitchingBoxScore_CreateInningFraction(void *, void *, s32, s32, f32, f32);
extern "C" void *BoxScore_GetScrollBar(void *, s32);
extern "C" f32 ScrollBar_GetPosY(void *);
extern "C" void ScrollBar_SetPosY(void *, f32);
extern "C" void ScrollBar_SetPageRows(void *, s32);
extern "C" void ScrollBar_SetCount(void *, s32);
enum Row1AB3FC { ROW_EVEN = 1, ROW_ODD = 2 };
extern "C" void PitchingBoxScore_CreateStat(void *self, void *parent, u8 *rec, s32 idx, s32 type, f32 x, f32 y);
#pragma push
#pragma fp_contract off
extern "C" void PitchingBoxScore_BuildTable(u8 *self) {
    f32 x = 0.0f;
    f32 y = 0.0f;
    BoxScoreTable_BuildFrame(self);
    s32 team = Match_GetSide(((S1AB3FC *)self)->vDC());
    Screen_AddPicture(self, 0x7cb, lbl_1_data_40310, 0xc);
    L1AB3FC list;
    PlayerRowList_Create(&list);
    Match_ListPitchersUsed(((S1AB3FC *)self)->vDC(), &list);
    Pane_SetRect(BoxScore_GetClipPane(self, 1), (void *)&headArea_1AB3FC);
    Pane_SetRect(BoxScore_GetClipPane(self, 3), (void *)&nameArea_1AB3FC);
    Pane_SetRect(BoxScore_GetClipPane(self, 4), (void *)&cellArea_1AB3FC);
    Pane_SetRectTransformed(BoxScore_GetClipPane(self, 1), 1);
    Pane_SetRectTransformed(BoxScore_GetClipPane(self, 3), 1);
    Pane_SetRectTransformed(BoxScore_GetClipPane(self, 4), 1);
    Pane_SetClipping(BoxScore_GetClipPane(self, 1), 1);
    Pane_SetClipping(BoxScore_GetClipPane(self, 3), 1);
    Pane_SetClipping(BoxScore_GetClipPane(self, 4), 1);
    V1AB3FC a;
    V1AB3FC b;
    V1AB3FC c;
    Math_ClearVec4(&a);
    Math_ClearVec4(&b);
    Math_ClearVec4(&c);
    Layout_LoadPoint(&a, 0x847, (void *)0x40000050);
    Layout_LoadPoint(&b, 0x847, (void *)0x40000068);
    void *p = TableRow_New(BoxScore_GetSlidePane(self, 0));
    Pane_SetRoot(p, 0);
    TableRow_AddCell(p, 0, PlayerPlate_GetWidth(), a.x, a.y);
    TableRow_BuildPicture(p);
    ((E1AB3FC *)(self + 0x37b8))->v10(p);
    x = a.x + PlayerPlate_GetWidth();
    y = a.y;
    for (s32 j = 0; j < 11; j++) {
        R1AB3FC *rec = ((S1AB3FC *)self)->v110(j);
        p = TableRow_New(BoxScore_GetSlidePane(self, 3));
        Pane_SetRoot(p, 0);
        TableRow_AddCell(p, 0, rec->w, x, y);
        TableRow_BuildPicture(p);
        ((E1AB3FC *)(self + 0x37b8))->v10(p);
        Screen_AttachNode(((B1AB3FC *)self)->obj[j], BoxScore_GetSlidePane(self, 3));
        Pane_SetRoot(((B1AB3FC *)self)->obj[j], 0);
        Picture_Load(((B1AB3FC *)self)->obj[j], 0x847, rec->id);
        Pane_SetPosXY(((B1AB3FC *)self)->obj[j], x + rec->x, 5.0f + y);
        x += rec->w;
    }
    s32 n = PlayerRowList_GetCount(&list);
    Layout_LoadPoint(&c, 0x847, (void *)0x40000054);
    for (s32 i = 0; i < n; i++) {
        u8 id = PlayerRowList_GetAt(&list, i);
        H1AB3FC *h = (H1AB3FC *)Match_GetPitchingStats(((S1AB3FC *)self)->vDC(), id);
        s32 t = Match_GetPlayerRecord(team, id);
        y = c.y + rowHeight_1AB3FC * (f32)i;
        x = c.x;
        p = PlayerPlate_New(BoxScore_GetSlidePane(self, 1), 1);
        Pane_SetRoot(p, 0);
        Pane_SetPosXY(p, x, y);
        ((O1AB3FC *)p)->v44(t);
        ((E1AB3FC *)(self + 0x3780))->v10(p);
        f32 w = Pane_GetX(p);
        f32 nameY = 0.0f;
        void *o = PitchingBoxScore_CreateDecisionMark(self, p, id, (u8 *)h, b.x - w, nameY);
        ((E1AB3FC *)(self + 0x38a0))->v10(o);
        p = TableRow_New(BoxScore_GetSlidePane(self, 4));
        Pane_SetRoot(p, 0);
        x += PlayerPlate_GetWidth();
        V1AB3FC d;
        Math_ClearVec4(&d);
        for (s32 k = 0; k < 11; k++) {
            R1AB3FC *rec = ((S1AB3FC *)self)->v110(k);
            TableRow_AddCell(p, (i & 1) ? ROW_ODD : ROW_EVEN, rec->w, x, y);
            f32 x2 = x + rec->w - rec->pad;
            f32 y2 = y + rowHeight_1AB3FC - 3.0f;
            TableRow_AddNumber(p, ((s32 (*)(void *, void *, u8 *, s32, s32, f32, f32))PitchingBoxScore_CreateStat)(self, p, (u8 *)h, id, k, x2, y2));
            if (k == 0) {
                d.x = x2;
                d.y = y2;
            }
            x += rec->w;
        }
        TableRow_BuildPicture(p);
        ((E1AB3FC *)(self + 0x379c))->v10(p);
        s32 m = h->num % 3;
        void *q = PitchingBoxScore_CreateInningFraction(self, p, m, 1, d.x, d.y);
        if (m == 0) {
            ((O1AB3FC *)q)->v10(0);
        }
        ((E1AB3FC *)(self + 0x3884))->v10(q);
    }
    *(s32 *)(self + 0x2cf8) = 0xb;
    *(s32 *)(self + 0x2cfc) = n + 1;
    void *end = TableRow_New(BoxScore_GetSlidePane(self, 4));
    ((O1AB3FC *)end)->v10(0);
    ((E1AB3FC *)(self + 0x379c))->v10(end);
    ((E1AB3FC *)(self + 0x3780))->v10(PlayerPlate_New(BoxScore_GetSlidePane(self, 1), 1));
    y = rowHeight_1AB3FC + ScrollBar_GetPosY(BoxScore_GetScrollBar(self, 1));
    ScrollBar_SetPosY(BoxScore_GetScrollBar(self, 1), y);
    ScrollBar_SetPageRows(BoxScore_GetScrollBar(self, 1), 8);
    ScrollBar_SetPageRows(BoxScore_GetScrollBar(self, 0), 0xb);
    ScrollBar_SetCount(BoxScore_GetScrollBar(self, 1), *(s32 *)(self + 0x2cf8));
    ScrollBar_SetCount(BoxScore_GetScrollBar(self, 0), *(s32 *)(self + 0x2cfc));
}
#pragma pop
#pragma cplusplus reset


extern u8 lbl_1_rodata_143C8[64];
void *PitchingBoxScore_GetColumn(void *arg0, s32 arg1) {
    return lbl_1_rodata_143C8 + arg1 * 16;
}

f32 Pane_GetY(void *);
f32 ScrollBar_GetPosY(void *arg0) {
    return Pane_GetY(M2C_FIELD(arg0, void **, 0x64));
}

void InningFractionList_AddLink(void *, void *);
void InningFractionList_Add(void *arg0, void *arg1) {
    void *local = arg1;
    InningFractionList_AddLink((char *)arg0 + 4, &local);
}

void *InningFractionList_CreateLink(void *, void *);
void InningFractionList_AddLink(void *arg0, void *arg1) {
    void *node = (void *)Memory_NewInHeap(0x10, 1);
    if (node != 0) {
        node = InningFractionList_CreateLink(node, *(void **)arg1);
    }
    *(void **)((char *)node + 4) = *(void **)((char *)arg0 + 8);
    *(void **)((char *)node + 8) = (char *)arg0 + 4;
    *(void **)((char *)*(void **)((char *)arg0 + 8) + 8) = node;
    *(void **)((char *)arg0 + 8) = node;
    *(unsigned int *)((char *)arg0 + 0x14) += 1;
}

void *InningFractionList_CreateLink(void *arg0, void *arg1) {
    InningFractionList_InitLink(arg0);
    *(void **)((char *)arg0 + 0xc) = arg1;
    *(void **)arg0 = (void *)((unsigned char *)lbl_1_data_404F8);
    *(void **)((char *)arg0 + 8) = arg0;
    *(void **)((char *)arg0 + 4) = arg0;
    return arg0;
}
#pragma cplusplus on
extern "C" void *PitchingBoxScore_CreateEra(s32 arg0, s32 arg1, f32 arg2, f32 arg3, f32 arg4);
extern "C" void *BoxScoreTable_CreateNumber(s32 arg0, s32 arg1, f32 arg2, f32 arg3, s32 arg4, s32 arg5);
extern "C" s32 ResultScreen_ShowsSeasonStats(void *);
extern "C" u16 *Match_GetPlayerSeasonPitching(s32, s32);
extern "C" s32 Stats_CalcEra(s32, s32);
s32 lbl_1_data_40310 = 0x4000048c;

extern "C" void PitchingBoxScore_CreateStat(void *self, void *parent, u8 *rec, s32 idx, s32 type, f32 x, f32 y) {
    s32 n = Match_GetSide((s32)((ObjVtE4 *)self)->vfDC());
    s32 v = 0;
    switch (type) {
    case 0:
        v = rec[8] / 3;
        x -= 26.0f;
        break;
    case 1:
        v = rec[0x19];
        break;
    case 2:
        v = *(u16 *)(rec + 4);
        break;
    case 3:
        v = rec[0xC];
        break;
    case 4:
        v = rec[0x10];
        break;
    case 5:
        v = rec[0x11] + rec[0x12];
        break;
    case 6:
        v = rec[0xB];
        break;
    case 7:
        v = rec[0xA];
        break;
    case 8:
        v = rec[0x13];
        break;
    case 9:
        v = rec[0xF];
        break;
    case 10: {
        s32 a = rec[8];
        s32 b = rec[0xA];
        if (ResultScreen_ShowsSeasonStats(self) != 0) {
            u16 *e = Match_GetPlayerSeasonPitching(n, idx);
            a += e[0];
            b += e[10];
        }
        v = (u16)Stats_CalcEra((u16)a, (u16)b);
        break;
    }
    }
    if (type == 10) {
        PitchingBoxScore_CreateEra((s32)self, (s32)parent, v, x, y);
    } else {
        if (type == 2) {
            if (v > 999) {
                v = 999;
            }
        } else {
            if (v > 99) {
                v = 99;
            }
        }
        BoxScoreTable_CreateNumber((s32)self, (s32)parent, x, y, v, 0);
    }
}
#pragma cplusplus reset


void *BoxScoreTable_CreateNumber(s32 arg0, s32 arg1, f32 arg2, f32 arg3, s32 arg4, s32 arg5);
void NumberText_SetEra(void *arg0, u16 arg1, s32 arg2);
void *PitchingBoxScore_CreateEra(s32 arg0, s32 arg1, f32 arg2, f32 arg3, f32 arg4) {
    void *res = BoxScoreTable_CreateNumber(arg0, arg1, arg3, arg4, 0, 0);
    NumberText_SetEra(res, (u16)arg2, 0);
    return res;
}
extern s8 lbl_1_bss_9340;
typedef struct { u32 a; u16 b, c; u32 d, e, f; s16 x, y, w, h; } Ent1ABEDC;
extern u16 lbl_1_data_40340[];
extern void Sprite_LoadImage(void *, s32, void *);
extern void *Sprite_Create(void *);
static inline void Set1ABEDC(void *p, f32 x, f32 y, s32 w, s32 h) { Pane_SetPosXY(p, x - (f32)w, y - (f32)h); }
void *PitchingBoxScore_CreateInningFraction(void *self, void *parent, s32 idx, s32 flag, f32 x, f32 y) {
    void *obj;
    if (lbl_1_bss_9340 == 0) {
        ((Ent1ABEDC *)lbl_1_data_40340)[0].x = 0xB2; ((Ent1ABEDC *)lbl_1_data_40340)[0].y = 0x14; ((Ent1ABEDC *)lbl_1_data_40340)[0].w = 0x1A; ((Ent1ABEDC *)lbl_1_data_40340)[0].h = 0x14;
        ((Ent1ABEDC *)lbl_1_data_40340)[1].x = 0xCC; ((Ent1ABEDC *)lbl_1_data_40340)[1].y = 0x14; ((Ent1ABEDC *)lbl_1_data_40340)[1].w = 0x1A; ((Ent1ABEDC *)lbl_1_data_40340)[1].h = 0x14;
        ((Ent1ABEDC *)lbl_1_data_40340)[2].x = 0xE6; ((Ent1ABEDC *)lbl_1_data_40340)[2].y = 0x14; ((Ent1ABEDC *)lbl_1_data_40340)[2].w = 0x1A; ((Ent1ABEDC *)lbl_1_data_40340)[2].h = 0x14;
        lbl_1_bss_9340 = 1;
    }
    obj = Memory_New(0x110);
    if (obj != 0) {
        obj = Sprite_Create(obj);
    }
    Screen_AttachNode(obj, parent);
    Sprite_LoadImage(obj, 0x1F, &((Ent1ABEDC *)lbl_1_data_40340)[idx]);
    Pane_SetRoot(obj, 0);
    if (flag != 0) {
        s32 w = 0x1A;
        s32 h = 0x14;
        Pane_SetPosXY(obj, x - (f32)w, y - (f32)h);
    } else {
        Pane_SetPosXY(obj, x, y);
    }
    return obj;
}
#pragma cplusplus on
struct Vec1AC06C { f32 x, y, z, w; } __attribute__((aligned(16)));
struct B1AC06C { u8 a : 1; u8 f : 1; u8 r : 6; };
extern "C" u32 Match_GetWinner(void);
extern "C" u32 Match_GetLoser(void);
extern "C" u32 Match_GetDecisionPitcher(s32);
extern s32 lbl_1_data_40398[];
extern "C" void *PitchingBoxScore_CreateDecisionMark(void *self, void *parent, u32 idx, u8 *rec, f32 x, f32 y) {
    s32 n = Match_GetSide((s32)((ObjVtE4 *)self)->vfDC());
    s32 res = 0;
    void *obj;
    if (n == Match_GetWinner()) {
        if (idx == (u8)Match_GetDecisionPitcher(0)) {
            res = lbl_1_data_40398[0];
        }
        if (idx == (u8)Match_GetDecisionPitcher(2)) {
            Vec1AC06C a;
            Vec1AC06C b;
            res = lbl_1_data_40398[2];
            Math_ClearVec4(&a);
            Math_ClearVec4(&b);
            Layout_LoadPoint(&a, 0x847, (void *)0x40009138);
            Layout_LoadPoint(&b, 0x847, (void *)0x40009134);
            x += a.x - b.x;
        } else if (((struct B1AC06C *)(rec + 2))->f) {
            res = lbl_1_data_40398[3];
        }
    } else if (n == Match_GetLoser()) {
        if (idx == (u8)Match_GetDecisionPitcher(1)) {
            res = lbl_1_data_40398[1];
        }
    }
    obj = Memory_New(0x100);
    if (obj != 0) {
        obj = Picture_Create(obj);
    }
    Screen_AttachNode(obj, parent);
    Pane_SetRoot(obj, 0);
    if (res != 0) {
        Picture_Load(obj, 0x847, res);
    } else {
        ((Obj7FC4 *)obj)->vf10(0);
    }
    Pane_SetPosXY(obj, x, y);
    return obj;
}
#pragma cplusplus reset



s32 PitchingBoxScore_GetVisibleRows(void) {
    return 0xB;
}

s32 PitchingBoxScore_GetVisibleColumns(void) {
    return 8;
}

s32 PitchingBoxScore_CanScrollRight(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x2CF0) < 3;
}

s32 InningFractionList_CountLinks(void *arg0);
s32 InningFractionList_GetCount(void *arg0) {
    return InningFractionList_CountLinks((char *)arg0 + 4);
}

#pragma dont_inline on
s32 InningFractionList_GetAt(s32 arg0, int arg1) {
    void *InningFractionList_GetEntry(void *);
    void InningFractionList_MoveNext(void *, void *, int);
    s32 index = 0;
    s32 it;
    s32 begin;
    s32 next;
    s32 end;
    InningFractionList_ClearPlace(&it);
    for (InningFractionList_GetFirst(&begin, (void *)(arg0 + 4)), InningFractionList_SetPlace(&it, &begin);
         InningFractionList_GetEnd(&end, (void *)(arg0 + 4)), InningFractionList_AreDifferent(&it, &end);
         InningFractionList_MoveNext(&next, &it, 0)) {
        s32 value = *(s32 *)InningFractionList_GetEntry(&it);
        if (index++ == arg1) return value;
    }
    return 0;
}

#pragma cplusplus on
#pragma dont_inline on
extern "C" void InningFractionList_ShowAll(s32 arg0, s32 arg1) {
    s32 it;
    s32 begin;
    s32 next;
    s32 end;

    InningFractionList_ClearPlace(&it);
    for (InningFractionList_GetFirst(&begin, (void *)(arg0 + 4)), InningFractionList_SetPlace(&it, &begin);
         InningFractionList_GetEnd(&end, (void *)(arg0 + 4)), InningFractionList_AreDifferent(&it, &end);
         InningFractionList_MoveNext(&next, &it, 0)) {
        (*(Item1AC33C **)InningFractionList_GetEntry(&it))->vf10(arg1);
    }
}
#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline reset

int InningFractionList_GetPrevLink(int* arg0) { return arg0[1]; }

s32 InningFractionList_GetNextLink(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 8);
}

void *InningFractionList_GetLinkValue(void *arg0) {
    return (char *)arg0 + 0xC;
}

s32 InningFractionList_CountLinks(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x14);
}

void *InningFractionList_DestroyLink(void *arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}


u16 lbl_1_data_40340[44] = {
    21328, 21060, 0, 28, 16391, 2432, 16391, 10720, 0, 0, 0, 0, 0, 0, 21328, 21060, 0, 28, 16391, 2432, 16391,
    10720, 0, 0, 0, 0, 0, 0, 21328, 21060, 0, 28, 16391, 2432, 16391, 10720, 0, 0, 0, 0, 0, 0, 0, 0
};
s32 lbl_1_data_40398[4] = { 0x40009ca8, 0x40009cf0, 0x40009ea0, 0x40009d38 };
void *lbl_1_data_403A8[72] = {
    0, 0, (void *)PitchingBoxScore_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)PitchingBoxScore_Release, (void *)PitchingBoxScore_Init, (void *)Screen_AreFilesReady, (void *)BoxScoreTable_LoadFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)BoxScore_Build, (void *)Screen_UpdateEnter,
    (void *)PitchingBoxScore_Update, (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)LineupMenu_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)BoxScoreTable_PlaceTable, (void *)fn_1_14344, (void *)BoxScore_Refresh,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)BoxScore_PlaceTableForExit, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut,
    (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)PitchingBoxScore_SelectOption, (void *)PitchingBoxScore_GoBack,
    (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_F68F0,
    (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)ResultScreen_BuildParts, (void *)LineupMenu_GetSide,
    (void *)LineupMenu_GetTeam, (void *)PitchingBoxScore_BuildTable, (void *)BoxScore_Accept, (void *)BoxScore_Cancel,
    (void *)BoxScore_OnPreviousTab, (void *)BoxScore_OnNextTab, (void *)PitchingBoxScore_SwitchTeam, (void *)BoxScoreTable_UpdateScroll, (void *)BoxScoreTable_ScrollUp,
    (void *)BoxScoreTable_ScrollDown, (void *)BoxScoreTable_ScrollRight, (void *)BoxScoreTable_ScrollLeft, (void *)PitchingBoxScore_GetColumn, (void *)PitchingBoxScore_GetVisibleColumns,
    (void *)PitchingBoxScore_GetVisibleRows, (void *)PitchingBoxScore_CanScrollRight
};
void *lbl_1_data_404C8[8] = {
    0, 0, (void *)InningFractionList_Destroy, (void *)InningFractionList_GetCount, (void *)InningFractionList_Add, (void *)InningFractionList_GetAt, (void *)InningFractionList_Clear,
    (void *)InningFractionList_ShowAll
};
void *lbl_1_data_404E8[4] = { 0, 0, (void *)InningFractionList_DestroyItems, 0 };
void *lbl_1_data_404F8[6] = {
    0, 0, (void *)InningFractionList_DestroyEnd, (void *)InningFractionList_GetPrevLink, (void *)InningFractionList_GetNextLink, (void *)InningFractionList_GetLinkValue
};
#pragma explicit_zero_data on
s32 lbl_1_data_40510[6] = { 0 };
#pragma explicit_zero_data reset
