/* Functions from 0x003AE400 to 0x003B31E8 of ovl_main. */
#include "common.h"
#include "pair.h"
extern void Pane_SetRoot(void *, s32);
extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);
extern s32 Input_IsUpPressed(s32);
extern s32 Input_IsDownPressed(s32);
extern s32 Input_IsRightPressed(s32);
extern s32 Input_IsLeftPressed(s32);
extern void *LeagueTeamNamePlate_New(void *, s32, s32, s32);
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
extern void KeyboardScreen_Create(void *);
extern void KeyboardScreen_Destroy(void *, s32);
extern void *lbl_1_data_12D040[];
#pragma cplusplus on
class Obj3B2784 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(void *, s32); };
class V3B0E1C { public: virtual void v08(); virtual void v0C(); virtual void v10(int); };
#pragma cplusplus reset
extern void CursorFrame_SetSize(void *, f32, f32);
extern void Picture_Create(void *);
extern void Picture_Destroy(void *, s32);
extern void Math_ClearVec4(void *);
extern void ListCursor_Destroy(void *, s32);
#pragma cplusplus on
class Obj3B2A { public: virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual s32 v1C(s32, s32); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(s32); };
#pragma cplusplus reset
extern u32 lbl_1_data_12D128[3];
#pragma cplusplus on
class Obj3A35B8 { public: virtual void vf08(s32); };
extern void *lbl_1_data_12D134[];
#pragma cplusplus reset

/* Index of the first of the four records whose counter has run out, or -1. */

extern s32 LeagueSetup_CountTeams(void *);
extern s32 LeagueSetup_GetOwnerName(void);
extern s32 LeagueSetup_GetTeamId(void);
extern s32 Pane_SetPos();
extern void fn_1_14348(void *);
extern void CursorFrame_SetStill(void *, s32);
extern void fn_1_16070(void *, s32);
#pragma cplusplus on
extern "C" void Screen_SetState(void *, s32);
#pragma cplusplus reset
#pragma cplusplus on
class Obj38C4D4 {
public:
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
    virtual s32 vfB8(s32); virtual s32 vfBC();
};
#pragma cplusplus reset
extern s32 LeagueTeamCards_GetIndex(void *);
extern void fn_1_E4188(void *, s32);
void *LeagueTeamNameMenu_GetChosenName(u8 *arg0);
void LeagueTeamNameMenu_SetChosenName(void *arg0, s32 arg1);
void LeagueTeamNameMenu_EndEditing(void *arg0);
void LeagueTeamNameMenu_RefreshLetterSet(void *);
void fn_1_E4000(void *, void *);
#pragma cplusplus on
struct Obj38DEEC {
    char pad[0x2ba4];
    void (Obj38DEEC::*pmf)();
};
typedef void (Obj38DEEC::*Obj38DEEC_PMF)();
#pragma cplusplus reset

extern void *Picture_AddEmpty(void);
extern void Picture_Load(void *, s32, s32);
extern void *LeagueTeamPicker_New(void *, void *, s32);
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
void fn_1_230268(void *);
extern void *memset(void *, int, u32);
extern void *LeagueSetup_Get(void);
extern void ListCursor_Create(void *);
extern void *Picture_AddFromFile(void *, s32, u32, s32);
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

extern void Task_Kill(void *);
extern void Memory_Delete(void *);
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
s32 ListCursor_GetIndex(void *);
void Sound_PlayEffect(void *, s32);
void *Screen_GetLayer(s32, s32);
void *CursorFrame_New(void *, s32);
void Pane_SetRoot(void *, s32);
void CursorFrame_SetKind(void *, s32);


extern __declspec(section ".data") u32 gSeasonFeats;

extern __declspec(section ".data") u32 gModeFormations;

extern __declspec(section ".data") u32 gLeagueManagedTeam;

void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);
extern void LeagueTeamNamePlate_SetBackByIndex(void *, s32);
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

extern s32 Input_IsRightPressed(s32);
extern s32 Input_IsLeftPressed(s32);
extern s32 Input_IsAcceptPressed(s32);
extern s32 Input_IsCancelPressed(s32);

#pragma dont_inline on

extern void Math_CopyVec4_F118(void *, void *);


#pragma dont_inline reset


#pragma use_lmw_stmw on


#pragma dont_inline on

#pragma dont_inline reset

void LeagueTeamCards_SetCursorStill(u8 *arg0, s32 arg1);
s32 LeagueTeamCards_MoveLeft(void *arg0);


s32 LeagueTeamCards_MoveRight(void *arg0);


void fn_1_230268(void *);

#pragma cplusplus on


#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus on
extern "C" s32 Input_IsUpPressed(s32);
extern "C" s32 Input_IsDownPressed(s32);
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

extern void *LeagueSetup_Get(void);
extern s32 LeagueSetup_CountTeams(void *);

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


extern "C" void Text_Copy(void *, void *);


#pragma cplusplus reset


#pragma optimize_for_size on
#pragma peephole off

#pragma peephole reset
#pragma optimize_for_size reset


extern void fn_1_14348(void *);


#pragma dont_inline on
#pragma cplusplus on
extern "C" s32 Input_IsPreviousTabPressed(s32);
extern "C" s32 Input_IsNextTabPressed(s32);
extern "C" s32 Input_IsDeletePressed(s32);

#pragma cplusplus reset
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


extern "C" void *Math_SetPoint(void *, f32, f32);

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline reset


extern void *LeagueTeamPicker_New(void *, void *, s32);


#pragma dont_inline reset


#pragma cplusplus on
#define DEL3957E8(p) if (p) { delete p; p = 0; }

#pragma cplusplus reset

#pragma cplusplus on
extern "C" { void *Scene_GetManager(void); }

#pragma cplusplus reset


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
extern "C" { void ListCursor_Create(void *); void *memset(void *, int, unsigned long); }

#pragma cplusplus reset


extern void *LeagueSetup_Get(void);
extern s32 LeagueSetup_CountTeams(void *);

extern s32 LeagueTeam_GetTeamId(void);
extern s32 LeagueSetup_GetTeamId(void);

extern s32 LeagueTeam_GetShortName();
extern s32 LeagueSetup_GetOwnerName(void);

#pragma opt_optimizecontrolflow off

#pragma opt_optimizecontrolflow reset
#pragma opt_strength_reduction off

#undef self
#pragma opt_strength_reduction reset


#pragma optimize_for_size on

#pragma optimize_for_size reset


void fn_1_14348(void *);
void ListCursor_Destroy(void *, s32);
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


#pragma cplusplus on
extern "C" s32 LeagueTeam_GetTeamId(void);

#pragma cplusplus reset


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
extern void Screen_SetState(void *, s32);
}

#pragma cplusplus reset


#pragma opt_strength_reduction_strict on


#pragma cplusplus on
extern "C" {
extern void Math_ClearVec4(void *);
extern void Math_CopyVec4_F118(void *, void *);
extern void *Screen_GetLayer(s32, s32);
extern void *Picture_AddFromFile(void *, s32, u32, s32);
extern void Pane_SetRoot(void *, s32);
extern void *Picture_AddEmpty(void);
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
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


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


extern void Vec4_Set(void *, f32, f32, f32, f32);
extern void Pane_GetWorldPos(void *, void *);


extern void LeagueTeamNamePlate_SetBackByIndex(void *, s32);


extern s32 Input_IsAcceptPressed(s32);
extern s32 Input_IsCancelPressed(s32);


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
extern void LeagueTeamNamePlate_SetTeam(void *, s32);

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
extern "C" void *Screen_GetLayer(s32, s32);
extern "C" void Pane_SetRoot(void *, s32);
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset


#pragma dont_inline on

extern s32 Input_IsNextTabPressed(s32);
extern s32 Input_IsPreviousTabPressed(s32);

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


#pragma cplusplus reset

#pragma cplusplus reset


#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset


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
#define DEL(p) delete (p)

#undef DEL
#pragma cplusplus reset


extern void CursorFrame_SetStill(void *, s32);

#pragma dont_inline off

#pragma dont_inline reset


#pragma cplusplus on
extern "C" s32 Input_IsCancelPressed(s32);

#pragma cplusplus reset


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

extern s32 LeagueSetup_CountTeams(void *);

#pragma dont_inline reset


#pragma dont_inline off
#pragma inline_depth(8)
#pragma inline_depth(smart)
#pragma dont_inline reset


#pragma use_lmw_stmw on


#pragma use_lmw_stmw reset


#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset


s32 LeagueTeam_GetTeamId(void);

s32 LeagueTeam_GetShortName(void);


#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset


#pragma opt_propagation off
#pragma function_align 4
#pragma function_align reset
#pragma opt_propagation reset


#pragma cplusplus on
struct VObjDel3AF7D0 { virtual void v08(s32); };
#pragma cplusplus reset


#pragma cplusplus on
class V3AFA68 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
#pragma cplusplus reset
extern void LeagueTeamCards_SetShaded(u8 *arg0, s32 arg1, s32 arg2);
extern void LeagueTeamCards_ShowTeam(u8 *arg0, s32 arg1, s32 arg2);
extern void *LeagueTeamCards_New(void *, s32);
extern void LeagueTeamCards_ShowCursor(void *, s32);


extern s32 Input_IsUpPressed(s32);
extern s32 Input_IsDownPressed(s32);
extern s32 Input_IsRightPressed(s32);
extern s32 Input_IsLeftPressed(s32);
extern s32 Input_IsAcceptPressed(s32);
extern s32 Input_IsCancelPressed(s32);


typedef struct { s32 a, b, c, d; } V3B0594 __attribute__((aligned(16)));

extern void MenuScreen_BuildBackground(void);
extern void MenuScreen_BuildParts(void);
extern void MenuScreen_CompilePictures(void);
extern void MenuScreen_HideSheet(void);
extern void MenuScreen_OpenSheet(void);
extern void MenuScreen_ShowSheet(void);
extern void Screen_AreFilesReady(void);
extern void Screen_AttachNodeAt(void);
extern void Screen_EndSheet(void);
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
extern void TeamPicker_BuildBackground(void);
extern void TeamPicker_BuildFrame(void);
extern void TeamPicker_BuildGroupButtons(void);
extern void TeamPicker_BuildLogoBacks(void);
extern void TeamPicker_BuildLogos(void);
extern void TeamPicker_BuildStrips(void);
extern void TeamPicker_BuildTeamButtons(void);
extern void TeamPicker_FreeBackground(void);
extern void TeamPicker_FreeFrame(void);
extern void TeamPicker_FreeGroupButtons(void);
extern void TeamPicker_FreeLogoBacks(void);
extern void TeamPicker_FreeLogos(void);
extern void TeamPicker_FreeStrips(void);
extern void TeamPicker_FreeTeamButtons(void);
extern void TeamPicker_GoBack(void);
extern void TeamPicker_GoForward(void);
extern void TeamPicker_Init(void);
extern void TeamPicker_Release(void);
extern void TeamPicker_Update(void);
extern void fn_1_10CA0(void);
extern void fn_1_1431C(void);
extern void fn_1_14320(void);
extern void fn_1_14330(void);
extern void fn_1_14334(void);
extern void fn_1_14338(void);
extern void fn_1_1433C(void);
extern void fn_1_14340(void);
extern void fn_1_14344(void);
extern void fn_1_230DD0(void);
extern void *LeagueTeamNamePlate_Destroy(void *arg0, s32 arg1);
extern s32 LeagueTeamPicker_Destroy(s32 arg0, int arg1);
extern void LeagueTeamPicker_DrawLogos(u8 *self);
extern s32 LeagueTeamPicker_GetTeam(u8 *arg0);
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateHelpOverlay(void);
extern void ScreenBase_UpdateExtraState(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void Node_SetVisible(void);
extern void Node_DrawEntry(void);
extern void Node_DrawChildren(void);
extern void Pane_Update(void);
extern void Pane_Draw(void);
extern void Pane_UpdateMatrix(void);
extern void Pane_ClearChanged(void);
extern void Pane_EndClip(void);
extern void Picture_TryCast(void);
extern void Picture_GetLocalRect(void);
extern void Picture_Draw(void);
extern void UpdateTask_TryCast(void);
extern void UpdateTask_OnMessage(void);


extern void LeagueTeamCards_SetShaded(u8 *arg0, s32 arg1, s32 arg2);
extern void LeagueTeamCards_ShowTeam(u8 *arg0, s32 arg1, s32 arg2);


s32 Pane_SetPos(void *);


extern void *LeagueTeamNamePlate_New(void *, s32, s32, s32);


void LeagueTeamNamePlate_SetText(void *arg0, s32 arg1);

void LeagueTeamNamePlate_SetBack(void *arg0, s32 arg1);


void *LeagueTeamNameMenu_Create(void *a) {
    char *p;
    int i;
    char *arg0 = a;
    KeyboardScreen_Create(arg0);
    *(u8 **)arg0 = ((u8 *)lbl_1_data_12D040);
    ListCursor_Create(arg0 + 0x2B50);
    *(int *)(arg0 + 0x2BF8) = 0;
    p = arg0 + 0x2BBC;
    *(int *)(arg0 + 0x2BFC) = 0;
    *(int *)(arg0 + 0x2C00) = 0;
    *(int *)(arg0 + 0x2C04) = 0;
    for (i = 0; i < 6; i++) {
        memset(p, 0, 10);
        p += 10;
    }
    *(int *)(arg0 + 0x2C0C) = 0;
    *(int *)(arg0 + 0x2C10) = 0;
    *(int *)(arg0 + 0x2C14) = 0;
    return arg0;
}

void *LeagueTeamNameMenu_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        ListCursor_Destroy((char *)arg0 + 0x2B50, -1);
        KeyboardScreen_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

extern void *LeagueTeamNameMenu_Create(void *);
void *LeagueTeamNameMenu_New(void *arg0) {
    void *p = Memory_New(0x2C20);
    if (p != 0) {
        p = LeagueTeamNameMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

#pragma cplusplus on
extern "C" void KeyboardScreen_Release(void *);
struct Obj3B11BC {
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
extern "C" void KeyboardScreen_Init(void *);
extern "C" void LeagueTeamNameMenu_Init(Obj3B11BC *arg0) {
    KeyboardScreen_Init(arg0);
    fn_1_16070(arg0->vfD0(), 1);
}

extern "C" void LeagueTeamNameMenu_Release(void *arg0) {
    u8 *self = (u8 *)arg0;
    VObjDel3AF7D0 *p;
    s32 i;
    KeyboardScreen_Release(arg0);
    p = *(VObjDel3AF7D0 **)(self + 0x2C04);
    if (p != 0) {
        if (p != 0) {
            p->v08(1);
        }
        *(VObjDel3AF7D0 **)(self + 0x2C04) = 0;
    }
    p = *(VObjDel3AF7D0 **)(self + 0x2BFC);
    if (p != 0) {
        if (p != 0) {
            p->v08(1);
        }
        *(VObjDel3AF7D0 **)(self + 0x2BFC) = 0;
    }
    p = *(VObjDel3AF7D0 **)(self + 0x2C08);
    if (p != 0) {
        if (p != 0) {
            p->v08(1);
        }
        *(VObjDel3AF7D0 **)(self + 0x2C08) = 0;
    }
    for (i = 0; i < 3; i++) {
        p = *(VObjDel3AF7D0 **)(self + 0x2C0C);
        if (p != 0) {
            if (p != 0) {
                p->v08(1);
            }
            *(VObjDel3AF7D0 **)(self + 0x2C0C) = 0;
        }
        self += 4;
    }
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *LeagueSetup_Get(void);
extern "C" s32 LeagueSetup_CountTeams(void *);
extern "C" void LeagueSetup_SetOwnerName(u8 *, s32, u16 *);
extern "C" s32 LeagueTeamNameMenu_SelectOption(void *arg0) {
    u16 *p;
    s32 i;
    ((Unk38A10C *)arg0)->vfC0(0x85, 0);
    p = (u16 *)((u8 *)arg0 + 0x2BBC);
    for (i = 0; i < LeagueSetup_CountTeams(LeagueSetup_Get()); i++) {
        LeagueSetup_SetOwnerName((u8 *)LeagueSetup_Get(), i, p);
        p += 5;
    }
    return 1;
}

extern "C" int LeagueTeamNameMenu_GoBack(void *arg0) {
    ((struct VObjC0 *)arg0)->vfC0((void *)0x1A1, 0);
    return 1;
}

#pragma cplusplus reset
extern void LeagueTeamNameMenu_SetFocus(void *, int);
extern s32 LeagueTeamNameMenu_GetFocus(void *);
extern s32 LeagueTeamNameMenu_GetButton(void *);
void LeagueTeamNameMenu_PlaceCursor(void *);
void LeagueTeamNameMenu_RefreshCursor(void *);
extern void LeagueTeamNameMenu_PlayCursorSound(void *);
extern void LeagueTeamNameMenu_SetButton(void *, s32);
extern void *fn_1_CA6F4(void *);
extern void *fn_1_CA6FC(void *);
extern void Keyboard_GoToLastColumn(void *);
extern void TextField_CursorLeft(void *);
extern s32 TextField_GetCursor(void *);
extern void TextField_EraseAt(void *, s32);
extern const s32 lbl_1_rodata_28760[];
void LeagueTeamNameMenu_RequestFiles(void *arg0) {
    fn_1_230268(arg0);
    Scene_SetFiles(Scene_GetManager(), ((u8 *)lbl_1_rodata_28760), 1);
    Screen_SetState(arg0, 2);
}

void LeagueTeamNameMenu_Build(void *arg0) {
    extern void KeyboardScreen_Build(void *);
    extern void Screen_AddHelpItem(void *, s32);
    extern void LeagueTeamNameMenu_BuildTitle(void *);
    extern void LeagueTeamNameMenu_BuildCards(void *);
    extern void LeagueTeamNameMenu_BuildButtons(void *);
    extern void LeagueTeamNameMenu_BuildCursor(void *);
    extern void LeagueTeamNameMenu_InitCursor(void *);
    KeyboardScreen_Build(arg0);
    Screen_AddHelpItem(arg0, 0);
    Screen_AddHelpItem(arg0, 1);
    Screen_AddHelpItem(arg0, 4);
    LeagueTeamNameMenu_BuildTitle(arg0);
    LeagueTeamNameMenu_BuildCards(arg0);
    LeagueTeamNameMenu_BuildButtons(arg0);
    LeagueTeamNameMenu_BuildCursor(arg0);
    LeagueTeamNameMenu_InitCursor(arg0);
}

#pragma cplusplus off
extern s32 Input_IsDeletePressed(s32);
extern s32 KeyboardScreen_UpdateKeyboard(void *, s32);
extern s32 Keyboard_IsShowingVariants(void *);
extern void LeagueTeamNameMenu_UpdateInput(void *);
extern void LeagueTeamNameMenu_EraseLetter(void *);
extern void LeagueTeamNameMenu_MoveTextRight(void *);
extern void LeagueTeamNameMenu_MoveTextLeft(void *);
void LeagueTeamNameMenu_Update(void *arg0) {
    if (LeagueTeamNameMenu_GetFocus(arg0) == 3) {
        if (Input_IsDeletePressed(0) != 0) {
            LeagueTeamNameMenu_EraseLetter(arg0);
        } else if (Input_IsNextTabPressed(0) != 0) {
            LeagueTeamNameMenu_MoveTextRight(arg0);
        } else if (Input_IsPreviousTabPressed(0) != 0) {
            LeagueTeamNameMenu_MoveTextLeft(arg0);
        }
        if (KeyboardScreen_UpdateKeyboard(arg0, 0) != 0 && Keyboard_IsShowingVariants(fn_1_CA6F4(arg0)) == 0) {
            LeagueTeamNameMenu_SetFocus(arg0, 2);
        }
    } else {
        LeagueTeamNameMenu_UpdateInput(arg0);
    }
}
#pragma cplusplus reset

s32 LeagueTeamNameMenu_GetFocus(void *arg0) {
    return *(s32 *)((u8 *)arg0 + 0x2BF8);
}

void LeagueTeamNameMenu_SetFocus(void *arg0, int arg1) {
    *(s32 *)((u8 *)arg0 + 0x2BF8) = arg1;
    LeagueTeamNameMenu_RefreshCursor(arg0);
}

void LeagueTeamNameMenu_Refresh(void *arg0) {
    LeagueTeamNameMenu_PlaceCursor(arg0);
}

void LeagueTeamNameMenu_StartLeave(void *arg0) {
    CursorFrame_SetStill(*(void **)((u8 *)arg0 + 0x2BFC), 1);
}

#pragma cplusplus on
extern "C" void LeagueTeamNameMenu_SetName(void *, s32, s32);
extern "C" void LeagueTeamNameMenu_InitCursor(void *arg0) {
    s32 i;
    LeagueTeamNameMenu_SetButton(arg0, 0);
    LeagueTeamNameMenu_SetFocus(arg0, 0);
    ((V3AFA68 *)*(void **)((u8 *)arg0 + 0x2BFC))->vf10(0);
    for (i = 0; i < LeagueSetup_CountTeams(LeagueSetup_Get()); i++) {
        LeagueTeamCards_ShowTeam(*(u8 **)((u8 *)arg0 + 0x2C08), i, ((s32 (*)(void *, s32))LeagueSetup_GetTeamId)(LeagueSetup_Get(), i));
        LeagueTeamCards_SetShaded(*(u8 **)((u8 *)arg0 + 0x2C08), i, 0);
        LeagueTeamNameMenu_SetName(arg0, i, ((s32 (*)(void *, s32))LeagueSetup_GetOwnerName)(LeagueSetup_Get(), i));
    }
}
#pragma cplusplus reset

void LeagueTeamNameMenu_SetButton(void *arg0, s32 arg1) {
    *(s32 *)((u8 *)arg0 + 0x2C00) = arg1;
    LeagueTeamNameMenu_PlaceCursor(arg0);
}

void LeagueTeamNameMenu_MoveDown(void *arg0);
void LeagueTeamNameMenu_MoveLeft(void *arg0);
void LeagueTeamNameMenu_MoveRight(void *arg0);
void LeagueTeamNameMenu_PressAccept(void *arg0);
void LeagueTeamNameMenu_PressCancel(u8 *arg0);
void LeagueTeamNameMenu_MoveUp(void *arg0);
void LeagueTeamNameMenu_UpdateInput(void *arg0) {
    if (Input_IsUpPressed(0) != 0) {
        ((void (*)(void *arg0))LeagueTeamNameMenu_MoveUp)(arg0);
    } else if (Input_IsDownPressed(0) != 0) {
        ((void (*)(void *arg0))LeagueTeamNameMenu_MoveDown)(arg0);
    } else if (Input_IsRightPressed(0) != 0) {
        ((void (*)(void *arg0))LeagueTeamNameMenu_MoveRight)(arg0);
    } else if (Input_IsLeftPressed(0) != 0) {
        ((void (*)(void *arg0))LeagueTeamNameMenu_MoveLeft)(arg0);
    } else if (Input_IsNextTabPressed(0) != 0) {
        LeagueTeamNameMenu_MoveTextRight(arg0);
    } else if (Input_IsPreviousTabPressed(0) != 0) {
        LeagueTeamNameMenu_MoveTextLeft(arg0);
    } else if (Input_IsAcceptPressed(0) != 0) {
        ((void (*)(void *arg0))LeagueTeamNameMenu_PressAccept)(arg0);
    } else if (Input_IsCancelPressed(0) != 0) {
        ((void (*)(u8 *arg0))LeagueTeamNameMenu_PressCancel)((u8 *)arg0);
    }
}

void LeagueTeamNameMenu_MoveUp(void *arg0) {
    s32 n;
    switch (LeagueTeamNameMenu_GetFocus(arg0)) {
    case 1:
        LeagueTeamNameMenu_SetFocus(arg0, 0);
        LeagueTeamNameMenu_PlayCursorSound(arg0);
        break;
    case 2:
        n = LeagueTeamNameMenu_GetButton(arg0) - 1;
        if (n < 0) {
            n = 2;
        }
        LeagueTeamNameMenu_SetButton(arg0, n);
        LeagueTeamNameMenu_PlayCursorSound(arg0);
        break;
    }
}

s32 LeagueTeamNameMenu_GetButton(void *arg0) {
    return *(s32 *)((u8 *)arg0 + 0x2C00);
}

void LeagueTeamNameMenu_MoveDown(void *arg0) {
    s32 n;
    switch (LeagueTeamNameMenu_GetFocus(arg0)) {
    case 0:
        LeagueTeamNameMenu_SetFocus(arg0, 1);
        LeagueTeamNameMenu_PlayCursorSound(arg0);
        break;
    case 2:
        n = LeagueTeamNameMenu_GetButton(arg0) + 1;
        if (n > 2) {
            n = 0;
        }
        LeagueTeamNameMenu_SetButton(arg0, n);
        LeagueTeamNameMenu_PlayCursorSound(arg0);
        break;
    }
}

void LeagueTeamNameMenu_MoveLeft(void *arg0) {
    s32 n;
    switch (LeagueTeamNameMenu_GetFocus(arg0)) {
    case 1:
        LeagueTeamCards_MoveLeft(*(void **)((u8 *)arg0 + 0x2C08));
        LeagueTeamNameMenu_PlayCursorSound(arg0);
        break;
    case 2:
        n = LeagueTeamNameMenu_GetButton(arg0);
        if (n < 1 || n > 2) {
            Keyboard_GoToLastColumn(fn_1_CA6F4(arg0));
            LeagueTeamNameMenu_SetFocus(arg0, 3);
            LeagueTeamNameMenu_PlayCursorSound(arg0);
        }
        break;
    }
}

extern void Keyboard_GoToFirstColumn(void *);
void LeagueTeamNameMenu_MoveRight(void *arg0) {
    s32 n;
    switch (LeagueTeamNameMenu_GetFocus(arg0)) {
    case 1:
        LeagueTeamCards_MoveRight(*(void **)((u8 *)arg0 + 0x2C08));
        LeagueTeamNameMenu_PlayCursorSound(arg0);
        break;
    case 2:
        n = LeagueTeamNameMenu_GetButton(arg0);
        if (n < 1 || n > 2) {
            Keyboard_GoToFirstColumn(fn_1_CA6F4(arg0));
            LeagueTeamNameMenu_SetFocus(arg0, 3);
            LeagueTeamNameMenu_PlayCursorSound(arg0);
        }
        break;
    }
}

void LeagueTeamNameMenu_EraseLetter(void *arg0) {
    s32 n;
    s32 r = LeagueTeamNameMenu_GetFocus(arg0);
    if (r == 2 || r == 3) {
        n = TextField_GetCursor(fn_1_CA6FC(arg0));
        TextField_EraseAt(fn_1_CA6FC(arg0), n);
        if (n > 0) {
            TextField_CursorLeft(fn_1_CA6FC(arg0));
        }
        Sound_PlayEffect(Engine_GetSound(), 0x1005);
    }
}

extern s32 LeagueTeamNameMenu_GetFocus(void *);
extern s32 LeagueTeamNameMenu_GetButton(void *);
extern void LeagueTeamNameMenu_PlayCursorSound(void *);
extern void LeagueTeamNameMenu_SetButton(void *, s32);
extern void *fn_1_CA6F4(void *);
extern void *fn_1_CA6FC(void *);
extern void Keyboard_GoToLastColumn(void *);
extern void TextField_CursorLeft(void *);
extern s32 TextField_GetCursor(void *);
extern void TextField_EraseAt(void *, s32);
void LeagueTeamNameMenu_MoveTextLeft(void *arg0) {
    s32 r = LeagueTeamNameMenu_GetFocus(arg0);
    if (r == 2 || r == 3) {
        TextField_CursorLeft(fn_1_CA6FC(arg0));
        Sound_PlayEffect(Engine_GetSound(), 0x1004);
    }
}

extern const f32 lbl_1_rodata_28788[];
extern void TextField_CursorRight(void *);
void LeagueTeamNameMenu_MoveTextRight(void *arg0) {
    s32 r = LeagueTeamNameMenu_GetFocus(arg0);
    if (r == 2 || r == 3) {
        TextField_CursorRight(fn_1_CA6FC(arg0));
        Sound_PlayEffect(Engine_GetSound(), 0x1004);
    }
}
#pragma cplusplus on
extern "C" void LeagueTeamNameMenu_ConfirmName(void *arg0);
extern "C" void LeagueTeamNameMenu_StartEditing(void *arg0);
struct VA3B1A64 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15(); virtual void a16(); virtual void a17(); virtual void a18(); virtual void a19(); virtual void a20(); virtual void a21(); virtual void a22(); virtual void a23(); virtual void a24(); virtual void a25(); virtual void a26(); virtual void a27(); virtual void a28(); virtual void a29(); virtual void a30(); virtual void a31(); virtual void a32(); virtual void a33(); virtual void a34(); virtual void a35(); virtual void a36(); virtual void a37(); virtual void a38(); virtual void a39(); virtual void a40(); virtual void a41(); virtual void a42(); virtual void a43(); virtual s32 mB8(s32); };
struct VB3B1A64 { virtual void b0(); virtual void b1(); virtual void b2(); virtual void b3(); virtual void b4(); virtual void b5(); virtual void b6(); virtual void b7(); virtual void b8(); virtual void b9(); virtual void b10(); virtual void b11(); virtual void b12(); virtual s32 m3C(); };
extern "C" int Keyboard_SetCursor(...);
extern "C" void LeagueTeamNameMenu_PressAccept(void *arg0) {
    s32 v;
    switch (LeagueTeamNameMenu_GetFocus(arg0)) {
    case 0:
        v = LeagueTeamNameMenu_GetButton(arg0);
        if (((VA3B1A64 *)arg0)->mB8(v) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            Screen_SetState(arg0, 7);
        } else {
            Sound_PlayEffect(Engine_GetSound(), 0x1003);
        }
        return;
    case 1:
        v = LeagueSetup_CountTeams(LeagueSetup_Get());
        if (v > LeagueTeamCards_GetIndex(*(void **)((u8 *)arg0 + 0x2C08))) {
            LeagueTeamNameMenu_StartEditing(arg0);
            break;
        }
        Sound_PlayEffect(Engine_GetSound(), 0x1003);
        return;
    case 2:
        switch (LeagueTeamNameMenu_GetButton(arg0)) {
        case 0:
            LeagueTeamNameMenu_SetFocus(arg0, 3);
            ((void (*)(void *, s32, s32))Keyboard_SetCursor)(fn_1_CA6F4(arg0), 0, 0);
            break;
        case 1:
            v = TextField_GetCursor(fn_1_CA6FC(arg0));
            TextField_EraseAt(fn_1_CA6FC(arg0), v);
            if (v > 0) {
                TextField_CursorLeft(fn_1_CA6FC(arg0));
            }
            Sound_PlayEffect(Engine_GetSound(), 0x1005);
            break;
        case 2: {
            void *o = fn_1_CA6FC(arg0);
            if (((VB3B1A64 *)o)->m3C() != 0) {
                LeagueTeamNameMenu_ConfirmName(arg0);
                break;
            }
            Sound_PlayEffect(Engine_GetSound(), 0x1003);
            return;
        }
        default:
            return;
        }
        break;
    case 3:
        return;
    }
    Sound_PlayEffect(Engine_GetSound(), 0x1001);
}
#pragma cplusplus reset


extern void LeagueTeamNameMenu_CancelName(void *);
#pragma cplusplus on
extern "C" void LeagueTeamNameMenu_PressCancel(u8 *arg0) {
    s32 n;
    switch (LeagueTeamNameMenu_GetFocus(arg0)) {
    case 0:
        if (((Obj38C4D4 *)arg0)->vfBC() != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1002);
            Screen_SetState(arg0, 7);
        } else {
            Sound_PlayEffect(Engine_GetSound(), 0x1003);
        }
        return;
    case 1:
        LeagueTeamNameMenu_SetFocus(arg0, 0);
        break;
    case 2:
        switch (LeagueTeamNameMenu_GetButton(arg0)) { case 0: LeagueTeamNameMenu_SetButton(arg0, 2); break; case 1: case 2: LeagueTeamNameMenu_CancelName(arg0); break; default: return; }
        break;
    case 3:
        return;
    default:
        break;
    }
    Sound_PlayEffect(Engine_GetSound(), 0x1002);
}
#pragma cplusplus reset
const s32 lbl_1_rodata_28760[9] = { 31, 2373, 2381, 2383, 1671, 3037, 537, 515, 0 };


void LeagueTeamNameMenu_BuildCursor(void *arg0) {
    extern void Math_ClearVec4(void *);
    extern s32 ListCursor_GetIndex(void *);
    extern s32 Pane_SetPos();
    extern void LeagueTeamNameMenu_GetButtonPosition(void *, u32, void *);
    f32 v[4] __attribute__((aligned(16)));
    *(void **)((u8 *)arg0 + 0x2BFC) = CursorFrame_New(Screen_GetLayer((s32)arg0, 0xC), 0);
    Pane_SetRoot(*(void **)((u8 *)arg0 + 0x2BFC), 0);
    Math_ClearVec4(v);
    LeagueTeamNameMenu_GetButtonPosition(arg0, ListCursor_GetIndex((u8 *)arg0 + 0x2B50), v);
    Pane_SetPos(*(void **)((u8 *)arg0 + 0x2BFC), v);
    CursorFrame_SetSize(*(void **)((u8 *)arg0 + 0x2BFC), 95.0f, (*(f32 *)lbl_1_rodata_28788));
    CursorFrame_SetKind(*(void **)((u8 *)arg0 + 0x2BFC), 0);
}

void LeagueTeamNameMenu_GetButtonPosition(void *arg0, u32 idx, void *out);
#pragma cplusplus on
extern "C" void LeagueTeamNameMenu_PlaceCursor(void *arg0) {
    f32 size[4] __attribute__((aligned(16)));
    f32 pos[4] __attribute__((aligned(16)));
    f32 a[4] __attribute__((aligned(16)));
    const f32 *k = (const f32 *)((u8 *)lbl_1_rodata_28760);
    s32 on;

    switch (LeagueTeamNameMenu_GetFocus(arg0)) {
    case 0:
    case 2:
        on = 1;
        break;
    case 1:
    case 3:
        on = 0;
        break;
    default:
        return;
    }
    (*(V3B0E1C **)((u8 *)arg0 + 0x2BFC))->v10(on);
    Math_ClearVec4(size);
    Math_ClearVec4(pos);
    switch (LeagueTeamNameMenu_GetFocus(arg0)) {
    case 0:
    case 1:
        Vec4_Set(size, k[13], k[14], k[11], k[12]);
        Pane_GetWorldPos(a, *(void **)((u8 *)arg0 + 0x2C04));
        Math_CopyVec4_F118(pos, a);
        break;
    case 2:
    case 3:
        Vec4_Set(size, k[9], k[10], k[11], k[12]);
        LeagueTeamNameMenu_GetButtonPosition(arg0, LeagueTeamNameMenu_GetButton(arg0), pos);
        break;
    default:
        return;
    }
    CursorFrame_SetSize(*(void **)((u8 *)arg0 + 0x2BFC), size[0], size[1]);
    ((s32 (*)(void *, void *))Pane_SetPos)(*(void **)((u8 *)arg0 + 0x2BFC), pos);
}
#pragma cplusplus reset
extern u32 lbl_1_data_12D020[3];
extern s32 lbl_1_data_12D02C;
extern const f32 lbl_1_rodata_28788[];
void LeagueTeamNameMenu_PlayCursorSound(void *arg0) {
    extern void *Engine_GetSound(void);
    extern void Sound_PlayEffect(void *, s32);
    extern s32 LeagueTeamNameMenu_GetFocus(void *);
    Sound_PlayEffect(Engine_GetSound(), 0x1000);
    if (LeagueTeamNameMenu_GetFocus(arg0) == 2) {
        LeagueTeamNameMenu_RefreshLetterSet(arg0);
    }
}

void LeagueTeamNameMenu_RefreshCards(void *);
void LeagueTeamNameMenu_PlaceCursor(void *);
void LeagueTeamNameMenu_RefreshKeyboard(void *);
void LeagueTeamNameMenu_RefreshCursor(void *arg0) {
    LeagueTeamNameMenu_PlaceCursor(arg0);
    LeagueTeamNameMenu_RefreshCards(arg0);
    LeagueTeamNameMenu_RefreshKeyboard(arg0);
}

void LeagueTeamNameMenu_BuildTitle(void *arg0) {
    extern void Screen_AddTitle(void *, s32, u32);
    extern s32 Pane_SetPos();
    extern u32 lbl_1_data_12D020[3];
    u32 *d = lbl_1_data_12D020;
    f32 v[4] __attribute__((aligned(16)));
    void *b = Screen_GetLayer((s32)arg0, 0xC);
    Screen_AddTitle(arg0, 0x94F, d[0]);
    *(void **)((u8 *)arg0 + 0x2C04) = Picture_AddFromFile(b, 0x945, d[1], 0);
    Pane_SetRoot(*(void **)((u8 *)arg0 + 0x2C04), 0);
    SeasonLayout_GetPicturePosition(v, 0x94F, d[2]);
    Pane_SetPos(*(void **)((u8 *)arg0 + 0x2C04), v);
}

void LeagueTeamNameMenu_BuildCards(void *arg0) {
    extern void *LeagueTeamCards_New(void *, s32);
    extern void LeagueTeamCards_ShowCursor(void *, s32);
    extern s32 Pane_SetPos();
    f32 v[4] __attribute__((aligned(16)));
    *(void **)((u8 *)arg0 + 0x2C08) = LeagueTeamCards_New(Screen_GetLayer((s32)arg0, 0xC), 0);
    Pane_SetRoot(*(void **)((u8 *)arg0 + 0x2C08), 0);
    SeasonLayout_GetPicturePosition(v, 0x94F, lbl_1_data_12D02C);
    Pane_SetPos(*(void **)((u8 *)arg0 + 0x2C08), v);
    LeagueTeamCards_ShowCursor(*(void **)((u8 *)arg0 + 0x2C08), 0);
}

void LeagueTeamNameMenu_RefreshCards(void *arg0) {
    s32 f;
    switch (LeagueTeamNameMenu_GetFocus(arg0)) {
    case 0: f = 0; break;
    case 1: case 2: case 3: f = 1; break;
    default: return;
    }
    LeagueTeamCards_ShowCursor(*(void **)((u8 *)arg0 + 0x2C08), f);
    switch (LeagueTeamNameMenu_GetFocus(arg0)) {
    case 0: case 1: f = 0; break;
    case 2: case 3: f = 1; break;
    default: return;
    }
    LeagueTeamCards_SetCursorStill(*(void **)((u8 *)arg0 + 0x2C08), f);
}

void LeagueTeamCards_SetName(void *, s32, s32);
void Text_Copy(void *, void *);
#pragma use_lmw_stmw on
typedef struct { u8 pad[0x2BBC]; u8 name[6][10]; } S3B2160;
void LeagueTeamNameMenu_SetName(void *arg0, s32 arg1, s32 arg2) {
    u8 *self = arg0;
    if ((u32)arg1 <= 5 && arg2 != 0) {
        u8 *p = ((S3B2160 *)self)->name[arg1];
        memset(p, 0, 10);
        Text_Copy(p, (void *)arg2);
        LeagueTeamCards_SetName(*(void **)(self + 0x2C08), arg1, (s32)(self + 0x2BBC + arg1 * 10));
    }
}
u8 *LeagueTeamNameMenu_GetName(u8 *arg0, u32 arg1) {
    if (arg1 <= 5) {
        return arg0 + arg1 * 10 + 0x2BBC;
    }
    return 0;
}

extern u32 lbl_1_data_12D030[];
void LeagueTeamNameMenu_BuildButtons(void *arg0) {
    u8 *self = arg0;
    void *r;
    s32 i;
    r = Screen_GetLayer((s32)arg0, 0xB);
    KeyboardScreen_BuildParts((s32)arg0, r, 4, 1, 0);
    for (i = 0; i < 3; i++) {
        void *w = Picture_AddFromFile(r, 0x94F, lbl_1_data_12D030[i], 0);
        *(void **)(self + i * 4 + 0x2C0C) = w;
        Pane_SetRoot(w, 0);
    }
    ListCursor_InitLine(self + 0x2B50, 3, 0, 0);
}

void LeagueTeamNameMenu_RefreshKeyboard(void *arg0) {
    s32 v;
    switch (LeagueTeamNameMenu_GetFocus(arg0)) {
    case 0:
    case 1:
        v = 0;
        break;
    case 2:
    case 3:
        v = 1;
        break;
    default:
        return;
    }
    TextField_ShowCursor(fn_1_CA6FC(arg0), v);
    switch (LeagueTeamNameMenu_GetFocus(arg0)) {
    case 0:
    case 1:
    case 2:
        v = 0;
        break;
    case 3:
        v = 1;
        break;
    default:
        return;
    }
    Keyboard_ShowFrame(fn_1_CA6F4(arg0), v);
    fn_1_CC690(fn_1_CA6F4(arg0), v);
}

void LeagueTeamNameMenu_StartEditing(void *arg0) {
    void *v;
    LeagueTeamNameMenu_SetButton(arg0, 0);
    v = LeagueTeamNameMenu_GetChosenName(arg0);
    fn_1_E4000(fn_1_CA6FC(arg0), v);
    fn_1_E4188(fn_1_CA6FC(arg0), 0);
    LeagueTeamNameMenu_SetFocus(arg0, 2);
    LeagueTeamNameMenu_RefreshLetterSet(arg0);
}

extern void *TextField_GetChars();
extern void fn_1_E4188(void *, s32);
extern s32 TextField_TypeChar(void *, s32);
void *LeagueTeamNameMenu_GetChosenName(u8 *arg0) {
    return LeagueTeamNameMenu_GetName(arg0, LeagueTeamCards_GetIndex(*(void **)(arg0 + 0x2C08)));
}

void LeagueTeamNameMenu_ConfirmName(void *arg0) {
    fn_1_CA6FC(arg0);
    LeagueTeamNameMenu_SetChosenName(arg0, (s32)TextField_GetChars());
    LeagueTeamNameMenu_EndEditing(arg0);
}

void LeagueTeamNameMenu_SetName(void *, s32, s32);
void LeagueTeamNameMenu_SetChosenName(void *arg0, s32 arg1) {
    LeagueTeamNameMenu_SetName(arg0, LeagueTeamCards_GetIndex(*(void **)((u8 *)arg0 + 0x2C08)), arg1);
}

void LeagueTeamNameMenu_EndEditing(void *arg0);
void LeagueTeamNameMenu_RefreshLetterSet(void *);
void fn_1_E4000(void *, void *);
void Pane_GetWorldPos(void *, void *);
void Math_CopyVec4_F118(void *, void *);
void LeagueTeamNameMenu_CancelName(void *arg0) {
    LeagueTeamNameMenu_EndEditing(arg0);
}

void LeagueTeamNameMenu_EndEditing(void *arg0) {
    u16 buf;
    LeagueTeamNameMenu_SetButton(arg0, 2);
    LeagueTeamNameMenu_RefreshLetterSet(arg0);
    buf = 0xFFFF;
    fn_1_E4000(fn_1_CA6FC(arg0), &buf);
    LeagueTeamNameMenu_SetFocus(arg0, 1);
}

void LeagueTeamNameMenu_GetButtonPosition(void *arg0, u32 arg1, void *arg2) {
    u8 buf[0x10] __attribute__((aligned(16)));
    if (arg1 <= 2) {
        Pane_GetWorldPos(buf, *(void **)((u8 *)arg0 + arg1 * 4 + 0x2C0C));
        Math_CopyVec4_F118(arg2, buf);
    }
}

void LeagueTeamNameMenu_TypeLetter(void *arg0, s32 arg1) {
    if (TextField_TypeChar(fn_1_CA6FC(arg0), arg1) != 0) {
        LeagueTeamNameMenu_SetButton(arg0, 2);
        LeagueTeamNameMenu_SetFocus(arg0, 2);
    }
}

extern void LeagueTeamNameMenu_SetFocus(void *, int);
extern void Keyboard_SetLetterSet(void *, s32);
extern void Keyboard_ShowCursors(void *, s32);
extern void LeagueTeamNamePlate_Build(void *, s32, s32, s32);
void LeagueTeamNamePlate_BuildBack(char *arg0);
extern void LeagueTeamNamePlate_BuildText(void *, s32);
void LeagueTeamNamePlate_SetBack(void *arg0, s32 arg1);
void LeagueTeamNameMenu_LeaveKeyboard(void *arg0) {
    LeagueTeamNameMenu_SetFocus(arg0, 2);
}

void LeagueTeamNameMenu_RefreshLetterSet(void *arg0) {
    s32 a = 1;
    s32 b = 9;
    switch (LeagueTeamNameMenu_GetButton(arg0)) {
    case 0: b = 8; break;
    case 1: a = 0; break;
    case 2: a = 0; break;
    default: return;
    }
    if (b != 9) {
        Keyboard_SetLetterSet(fn_1_CA6F4(arg0), b);
    }
    Keyboard_ShowCursors(fn_1_CA6F4(arg0), a);
}

extern void Keyboard_SetLetterSet(void *, s32);
extern void Keyboard_ShowCursors(void *, s32);
extern void LeagueTeamNamePlate_Build(void *, s32, s32, s32);
extern void *lbl_1_data_12D134[];
void *LeagueTeamNamePlate_Create(void *arg0) {
    Picture_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_12D134);
    *(s32 *)((u8 *)arg0 + 0xF4) = 0;
    *(s32 *)((u8 *)arg0 + 0xF8) = 0;
    return arg0;
}

#pragma cplusplus on
extern "C" void *LeagueTeamNamePlate_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Obj3A35B8 *obj = *(Obj3A35B8 **)((u8 *)arg0 + 0xF4);
        *(void **)arg0 = ((u8 *)lbl_1_data_12D134);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            *(void **)((u8 *)arg0 + 0xF4) = 0;
        }
        obj = *(Obj3A35B8 **)((u8 *)arg0 + 0xF8);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            *(void **)((u8 *)arg0 + 0xF8) = 0;
        }
        Picture_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *LeagueTeamNamePlate_New(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    Obj3B2784 *p = (Obj3B2784 *)Memory_New(0x100);
    if (p != NULL) {
        p = (Obj3B2784 *)LeagueTeamNamePlate_Create(p);
    }
    p->vf20(arg0, -1);
    LeagueTeamNamePlate_Build(p, arg1, arg2, arg3);
    return p;
}
#pragma cplusplus reset
void LeagueTeamNamePlate_Build(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg1 != 0) {
        LeagueTeamNamePlate_BuildBack(arg0);
    }
    LeagueTeamNamePlate_BuildText(arg0, arg3);
}
#pragma cplusplus on
extern "C" void fn_1_3B2920(char *arg0, u16 arg1, u16 arg2);
extern "C" s32 Text_SetLetterSpacing(...);
extern "C" s32 BigText_SetSize(...);
extern "C" s32 BigText_Add(...);
class Q3B2854 { public: virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void va(); virtual void vb(); virtual void vc(); virtual void vd(); virtual void set(s32 a); };
const f32 lbl_1_rodata_28788[6] = { 27.0f, 0.0f, 1.0f, 65.0f, 45.0f, 0.0f };

void LeagueTeamNamePlate_BuildText(void * self, s32 arg1) {
    f32 v[4] __attribute__((aligned(16)));

    *(void **)(((u8 *)self) + 0xF8) = ((void *(*)(void *, s32, s32, s32, s32))BigText_Add)(((u8 *)self), 6, 6, 0, 0);
    ((void (*)(void *, s32))Pane_SetRoot)(*(void **)(((u8 *)self) + 0xF8), 0);
    ((void (*)(void *, s32))BigText_SetSize)(*(void **)(((u8 *)self) + 0xF8), 3);
    ((void (*)(void *, s32))Text_SetLetterSpacing)(*(void **)(((u8 *)self) + 0xF8), -5);
    ((void (*)(void *, s32, s32))fn_1_3B2920)(*(void **)(((u8 *)self) + 0xF8), 0x11, 0x19);
    {
        ((void (*)(void *, void *))Pane_SetPos)(*(void **)(((u8 *)self) + 0xF8), ((void *(*)(void *, f32, f32))Math_SetPoint)(v, -1.0f, -1.0f));
    }
    if (arg1 != 0) {
        (*(Q3B2854 **)(((u8 *)self) + 0xF8))->set(arg1);
    }
}
#pragma cplusplus reset


extern void LeagueTeamNamePlate_BuildText(void *, s32);
void LeagueTeamNamePlate_SetBack(void *arg0, s32 arg1);
void fn_1_3B2920(char *arg0, u16 arg1, u16 arg2) {
    *(u16 *)(arg0 + 0x1AA) = arg1;
    *(u16 *)(arg0 + 0x1AC) = arg2;
}

void LeagueTeamNamePlate_BuildBack(char *arg0) {
    *(void **)(arg0 + 0xF4) = ((void *(*)(void *))Picture_AddEmpty)(arg0);
    Pane_SetRoot(*(void **)(arg0 + 0xF4), 0);
}

void LeagueTeamNamePlate_SetBackByIndex(void *arg0, s32 arg1) {
    LeagueTeamNamePlate_SetBack(arg0, ((s32 (*)(s32))LeagueTeam_GetTeamId)(arg1));
}

Unk8003E330 *LeagueTeamPicker_Create(Unk8003E330 *);
void LeagueTeamNamePlate_SetBack(void *arg0, s32 arg1) {
    s32 idx;
    if ((arg1 >= 1 && arg1 <= 14) || arg1 == 0x1F) {
        idx = 0;
    } else if ((arg1 >= 15 && arg1 <= 30) || arg1 == 0x20) {
        idx = 1;
    } else {
        idx = 2;
    }
    Picture_Load(*(void **)((char *)arg0 + 0xF4), 0x945, lbl_1_data_12D128[idx]);
}

#pragma cplusplus on
extern "C" void LeagueTeamNamePlate_SetTeam(void *arg0, s32 arg1) {
    s32 v = ((s32 (*)(s32))LeagueTeam_GetShortName)(arg1);
    ((Obj3B2A *)*(void **)((char *)arg0 + 0xF8))->v40(v);
}

extern "C" void LeagueTeamNamePlate_SetText(void *arg0, s32 arg1) {
    ((Obj3B2A *)*(void **)((char *)arg0 + 0xF8))->v40(arg1);
}

extern "C" void *LeagueTeamPicker_New(void *arg0, void *arg1, s32 arg2) {
    Obj3B2A *p = (Obj3B2A *)Memory_New(0x7E0);
    if (p != 0) {
        p = (Obj3B2A *)LeagueTeamPicker_Create((Unk8003E330 *)p);
    }
    if (p != 0) {
        if (p->v1C((s32)arg1, arg2) == 0) {
            Task_Kill(p);
        }
        Task_Start(p, arg0, -1);
    }
    return p;
}
#pragma cplusplus reset

extern void *lbl_1_data_12D190[];
extern void TeamPicker_Create(void*);
Unk8003E330* LeagueTeamPicker_Create(Unk8003E330* arg0) { register void* table; TeamPicker_Create(arg0); table = ((u8 *)lbl_1_data_12D190); arg0->unk0 = table; return arg0; }

extern void TeamPicker_Destroy(void *, int);
s32 LeagueTeamPicker_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        TeamPicker_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}
extern void *lbl_1_data_12D170[];
void TeamPicker_InitPlace(void *, void *); void TeamPicker_MovePlace(void *, void *, s32); void TeamLogo_ShowLeagueTeam(void *, void *); void TeamLogo_SetTeam(void *, void *);
typedef struct A3B2B94 { s32 v[2]; } A3B2B94;
void LeagueTeamPicker_DrawLogos(u8 *self) {
    s32 *TeamPicker_GetEntry(void *);
    A3B2B94 a;
    A3B2B94 b;
    u32 i;
    TeamPicker_InitPlace(&a, self + 0x658);
    TeamPicker_InitPlace(&b, self + 0x658);
    if (*(void **)(self + 0x69C) != 0) {
        Picture_Load(*(void **)(self + 0x69C), 0xBDD, (s32)lbl_1_data_12D170[((s32 *(*)(void *))TeamPicker_GetEntry)(self + 0x658)[2]]);
    }
    if (*(u8 *)((u8 *)((s32 *(*)(void *))TeamPicker_GetEntry)(self + 0x658) + 0x11) != 0) {
        TeamLogo_ShowLeagueTeam(*(void **)(self + 0x66C), (void *)((s32 *(*)(void *))TeamPicker_GetEntry)(self + 0x658)[5]);
    } else if (*(void **)(self + 0x66C) != 0) {
        TeamLogo_SetTeam(*(void **)(self + 0x66C), (void *)((s32 *(*)(void *))TeamPicker_GetEntry)(self + 0x658)[0]);
    }
    for (i = 1; i <= 3; i++) {
        u8 *p;
        u8 *q;
        TeamPicker_MovePlace(self, &a, 0);
        p = self + (3 - i) * 4;
        if (*(void **)(p + 0x690) != 0) {
            Picture_Load(*(void **)(p + 0x690), 0xBDD, (s32)lbl_1_data_12D170[((s32 *(*)(void *))TeamPicker_GetEntry)(&a)[2]]);
        }
        if (*(u8 *)((u8 *)((s32 *(*)(void *))TeamPicker_GetEntry)(&a) + 0x11) != 0) {
            TeamLogo_ShowLeagueTeam(*(void **)(p + 0x660), (void *)((s32 *(*)(void *))TeamPicker_GetEntry)(&a)[5]);
        } else if (*(void **)(p + 0x660) != 0) {
            TeamLogo_SetTeam(*(void **)(p + 0x660), (void *)((s32 *(*)(void *))TeamPicker_GetEntry)(&a)[0]);
        }
        TeamPicker_MovePlace(self, &b, 1);
        q = self + i * 4;
        if (*(void **)(q + 0x69C) != 0) {
            Picture_Load(*(void **)(q + 0x69C), 0xBDD, (s32)lbl_1_data_12D170[((s32 *(*)(void *))TeamPicker_GetEntry)(&b)[2]]);
        }
        if (*(u8 *)((u8 *)((s32 *(*)(void *))TeamPicker_GetEntry)(&b) + 0x11) != 0) {
            TeamLogo_ShowLeagueTeam(*(void **)(q + 0x66C), (void *)((s32 *(*)(void *))TeamPicker_GetEntry)(&b)[5]);
        } else if (*(void **)(q + 0x66C) != 0) {
            TeamLogo_SetTeam(*(void **)(q + 0x66C), (void *)((s32 *(*)(void *))TeamPicker_GetEntry)(&b)[0]);
        }
    }
}


void TeamPicker_GetEndPlace(void *, void *);
s32 TeamPicker_IsSamePlace(void *, void *);
s32 *TeamPicker_GetEntry(void *);
s32 LeagueTeamPicker_GetTeam(u8 *arg0) {
    u8 sp8[16];
    TeamPicker_GetEndPlace(sp8, arg0 + 0x38);
    if (TeamPicker_IsSamePlace(arg0 + 0x658, sp8) != 0) {
        return 0x2C;
    }
    if (*TeamPicker_GetEntry(arg0 + 0x658) == 0x9B) {
        return 0x2A;
    }
    return TeamPicker_GetEntry(arg0 + 0x658)[5];
}

#pragma cplusplus on
#pragma opt_strength_reduction off
#pragma opt_strength_reduction reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *LeagueTeamCards_New(void *arg0, s32 arg1);


#pragma cplusplus reset

void LeagueTeamCards_ShowTeam(u8 *arg0, s32 arg1, s32 arg2);


#pragma dont_inline on
void LeagueTeamCards_SetName(void *arg0, s32 arg1, s32 arg2);
#pragma dont_inline reset


void LeagueTeamCards_SetShaded(u8 *arg0, s32 arg1, s32 arg2);


s32 LeagueTeamCards_GetIndex(void *arg0);


s32 LeagueTeamCards_MoveLeft(void *arg0);

s32 LeagueTeamCards_MoveRight(void *arg0);

#pragma cplusplus on
extern "C" void LeagueTeamCards_ShowCursor(void *arg0, s32 arg1);
#pragma cplusplus reset

void LeagueTeamCards_SetCursorStill(u8 *arg0, s32 arg1);


void *memset(void *, int, unsigned long);


#pragma dont_inline on
#pragma dont_inline reset


#pragma optimize_for_size on
#pragma optimize_for_size on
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


extern void Task_Kill(void *);


extern __declspec(section ".data") u32 gPlayerSeasonStats;
extern __declspec(section ".data") u32 gPlayerSeasonStatsSize;
extern __declspec(section ".data") u16 gPlayerSeasonStatsFirstId;


u32 lbl_1_data_12D020[3] = { 0x40000190, 0x40022c84, 0x40000050 };
s32 lbl_1_data_12D02C = 0x40000054;
u32 lbl_1_data_12D030[4] = { 0x400001fc, 0x4000028c, 0x40000244, 0 };
extern void KeyboardScreen_ReceiveKey(void);
void * lbl_1_data_12D040[58] = {
    0, 0, (void *)LeagueTeamNameMenu_Destroy, (void *)UpdateTask_TryCast, (void *)KeyboardScreen_ReceiveKey, (void *)Screen_RunState,
    (void *)LeagueTeamNameMenu_Release, (void *)LeagueTeamNameMenu_Init, (void *)Screen_AreFilesReady, (void *)LeagueTeamNameMenu_RequestFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)LeagueTeamNameMenu_Build, (void *)Screen_UpdateEnter,
    (void *)LeagueTeamNameMenu_Update, (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)LeagueTeamNameMenu_Refresh, (void *)Screen_StartSlideIn,
    (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)LeagueTeamNameMenu_StartLeave, (void *)fn_1_14338,
    (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver,
    (void *)LeagueTeamNameMenu_SelectOption, (void *)LeagueTeamNameMenu_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320,
    (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground,
    (void *)MenuScreen_BuildParts, (void *)KeyboardScreen_UpdateKeyboard, (void *)LeagueTeamNameMenu_TypeLetter, (void *)LeagueTeamNameMenu_LeaveKeyboard
};
u32 lbl_1_data_12D128[3] = { 0x40034478, 0x400344c0, 0x40034508 };
void *lbl_1_data_12D134[15] = {
    0, 0, (void *)LeagueTeamNamePlate_Destroy, (void *)Picture_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Picture_Draw, (void *)Pane_EndClip, (void *)Picture_GetLocalRect
};
void * lbl_1_data_12D170[8] = {
    (void *)0x40008ce4, (void *)0x40008d2c, (void *)0x40008d74, (void *)0x40008dbc, (void *)0x40008e04,
    (void *)0x40008e4c, (void *)0x40008e94, 0
};
void *lbl_1_data_12D190[26] = {
    0, 0, (void *)LeagueTeamPicker_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)TeamPicker_Update,
    (void *)TeamPicker_Release, (void *)TeamPicker_Init, (void *)TeamPicker_GoForward, (void *)TeamPicker_GoBack,
    (void *)TeamPicker_BuildBackground, (void *)TeamPicker_FreeBackground, (void *)TeamPicker_BuildStrips,
    (void *)TeamPicker_FreeStrips, (void *)TeamPicker_BuildLogoBacks, (void *)TeamPicker_FreeLogoBacks,
    (void *)TeamPicker_BuildLogos, (void *)TeamPicker_FreeLogos, (void *)TeamPicker_BuildTeamButtons,
    (void *)TeamPicker_FreeTeamButtons, (void *)TeamPicker_BuildGroupButtons, (void *)TeamPicker_FreeGroupButtons,
    (void *)TeamPicker_BuildFrame, (void *)TeamPicker_FreeFrame, (void *)LeagueTeamPicker_DrawLogos, (void *)LeagueTeamPicker_GetTeam
};

extern void KeyboardScreen_ReceiveKey(void);
extern void *lbl_1_data_12D040[58] ;

