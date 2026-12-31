/* Functions from 0x003880E8 to 0x00401750 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "pair.h"
extern void Pane_SetRoot(void *, s32);
extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);
extern s32 Input_IsUpPressed(s32);
extern s32 Input_IsDownPressed(s32);
extern s32 Input_IsRightPressed(s32);
extern s32 Input_IsLeftPressed(s32);
extern s32 Input_IsMinusPressed(s32);
#pragma cplusplus on
class V396F9C { public:
virtual void v08(); virtual void v0C();
virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C();
virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C();
virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6C();
virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C();
virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8C();
virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9C();
virtual void vA0(); virtual void vA4(); virtual void vA8(); virtual void vAC();
virtual void vB0(); virtual void vB4(); virtual int vB8(int); };
#pragma cplusplus reset
extern s32 lbl_1_data_129FA4;
extern void *YesNoWindow_Add(void *, s32, s32, s32, s32);
extern void *Text_GetSeasonText(s32, s32);
extern void YesNoWindow_SetText(void *, void *, s32, s32, s32);
extern u8 lbl_1_data_129F70[20];
extern void Vec_Add(void *, void *, void *);
extern u8 lbl_1_data_129F84[32];
extern void CursorFrame_SetSize(void *, f32, f32);
extern void Math_ClearVec4(void *);
extern void NumberText_SetColor(void *, s32);
extern s32 EarnedPoints_Get(void);
#pragma cplusplus on
class Obj3A1048 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
#pragma cplusplus reset
extern void NumberText_SetValue(s32, s32, s32, s32);

/* Index of the first of the four records whose counter has run out, or -1. */

extern s32 Pane_SetPos();
extern s32 League_GetDay(void);
extern s32 League_GetTeamCount(void *);
extern int League_GetGamesPerTeam(void *);
extern int LeagueTeam_GetGamesPlayed(void *);
extern int League_GetStandings(void);
extern void fn_1_14348(void *);
extern void CursorFrame_SetStill(void *, s32);
#pragma cplusplus on
class Obj391;
class Obj391 {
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
    virtual void vfB8(s32); virtual void vfBC(); virtual void vfC0(s32, s32); virtual void vfC4();
    virtual void vfC8(); virtual void vfCC(); virtual void *vfD0();
};
#pragma cplusplus reset
extern void SeasonScreen_Init(void *);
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
extern int League_IsMatchPlayed(s32 arg0);
extern s32 League_GetMatchesPerDay(void);
extern void LeagueMainMenu_AskSkipToPlayoff(void *);
extern s32 LeagueMainMenu_GetFocus(u8 *);
extern void LeagueMainMenu_SetSelected(u8 *, s32);
extern s32 LeagueMainMenu_GetSelected(u8 *);
extern s32 LeagueMainMenu_GetFirstSelectable(u8 *);
extern s32 LeagueMainMenu_GetLastSelectable(u8 *);
extern void LeagueMainMenu_PlayCursorSound(void *);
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
extern "C" VCls39890C *LeagueMainMatchCard_New(VCls39890C *);
extern "C" void LeagueMatchList_AddCard(void *, void *);
struct Obj38DEEC {
    char pad[0x2ba4];
    void (Obj38DEEC::*pmf)();
};
typedef void (Obj38DEEC::*Obj38DEEC_PMF)();
extern "C" void Screen_Update(void *);
#pragma cplusplus reset

extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
void fn_1_230268(void *);
u8 League_GetMagicNumber(void *arg0);
extern s32 StandingsRow_GetTeam(void *);
extern void LeaguePlayoff_SetTeam(void *arg0, u32 arg1);
u8 League_CountUserTeams(void);
typedef struct { s32 f00, f04, f08, f0C, f10, f14, f18; } Unk3ABC14;
#pragma cplusplus on
struct VCls396C50P {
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
    virtual void vf3C(Unk3ABC14 *);
};
#pragma cplusplus reset
extern Unk3ABC14 League_GetMatch(s32 arg0, s32 arg1);
extern void *Picture_AddFromFile(void *, s32, u32, s32);
extern void *NumberText_Create(void *, s32, s32);
extern void NumberText_SetAlign(void *, s32);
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

void LeagueInput_Press(s32, s32);
extern void fn_1_17308(void *);
void Screen_Update(void *);
s32 LeagueAutoPress_IsCancelled(void *);
s32 LeagueAutoPress_Stop(void *);
void League_StopSkip(s32);
void LeagueAutoPress_Update(void *);
void fn_1_CD8D4(void *);
void Screen_SetState(void *, s32);
void *Engine_GetSound(void);
s32 League_IsSkipping(void);
void LeagueAutoPress_Start(void *);
void LeagueInput_SetWait(s32, s32);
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


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on


#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset
extern void *Scene_GetManager(void);
extern s32 Scene_GetCurrent(void *);
extern void Scene_SaveCursor(void *, s32, s32);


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
extern "C" s32 LeagueInput_IsPressed(s32, s32);
extern "C" void Screen_SetState(void *, s32);

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset


extern s32 League_GetTeamCount();

#pragma dont_inline on

#pragma dont_inline reset


void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);


#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset


#pragma dont_inline on

#pragma dont_inline reset

extern s32 Scene_LoadCursor(void *, s32, s32);

extern s32 Scene_HasCursor(void *, s32);

#pragma dont_inline on

#pragma dont_inline reset

extern s32 Input_IsRightPressed(s32);
extern s32 Input_IsLeftPressed(s32);
extern s32 Input_IsCancelPressed(s32);

#pragma dont_inline on

extern void Math_CopyVec4_F118(void *, void *);


#pragma dont_inline reset


#pragma use_lmw_stmw on


#pragma dont_inline on

#pragma dont_inline reset


extern u8 gLeagueUnsaved[8];


void fn_1_CD8D4(void *);

void Screen_Update(void *);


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

#pragma cplusplus on
extern "C" void LeaguePlayoff_SetTeamCount(s32 arg0);
extern "C" void League_SetMatchIndex(void *arg0);

#pragma cplusplus reset


#pragma dont_inline on

#pragma cplusplus on
extern "C" void* LeagueMode_Get(void);
extern "C" s32 LeagueMode_IsBusy(void *);

#pragma cplusplus reset


#pragma dont_inline reset

#pragma dont_inline on

extern u8 fn_1_CD270(void *);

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


    
#pragma optimize_for_size on

#pragma optimize_for_size reset


s32 LeagueAutoPress_IsOn(u8 *);


#pragma cplusplus on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma cplusplus reset


#pragma cplusplus on

#pragma opt_strength_reduction on
#pragma dont_inline on
extern "C" {
void *Screen_GetLayer(s32, s32); void *Picture_AddFromFile(void *, s32, u32, s32); void NumberText_SetAlign(void *, s32);
void SeasonLayout_GetPicturePosition(void *, s32, s32); void *NumberText_Create(void *, s32, s32); void NumberText_SetColor(void *, s32); void NumberText_SetValue(s32, s32, s32, s32);
void Pane_SetRoot(void *, s32);
}
#define P(o) (*(void **)(self + (o)))

#undef P
#pragma dont_inline reset
#pragma opt_strength_reduction reset


#pragma opt_loop_invariants off

#pragma opt_loop_invariants reset

#pragma dont_inline on
extern "C" {
void *Text_GetSeasonText(s32, s32); }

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
extern "C" void fn_1_17308(void *);

#pragma cplusplus reset


#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on

#pragma cplusplus on
#pragma dont_inline off

#pragma dont_inline reset
#pragma cplusplus reset


#pragma dont_inline on


#pragma dont_inline on
#pragma cplusplus on


#pragma dont_inline on
#pragma dont_inline reset

#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on


extern "C" void NumberText_SetSpacing(void *obj, s32 value);

extern "C" void *Math_SetPoint(void *, f32, f32);

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline reset


#pragma dont_inline reset


extern void *lbl_1_data_129FE4[];

#pragma cplusplus on
#define DEL3957E8(p) if (p) { delete p; p = 0; }

#pragma cplusplus reset

#pragma cplusplus on
struct O395A84 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32(); virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void f(s32, s32); };
extern "C" { void LeaguePlayoff_SetTeam(void *, u32); void LeaguePlayoff_SetTeamCount(s32); int League_IsMatchPlayed(s32); void League_SetMatchIndex(void *); void League_PrepareMatch(void); s32 League_IsSkipping(void); u8 League_CountUserTeams(void); void LeagueMainMenu_SetStep(void *, s32); void LeagueStartWindow_Open(void *, s32); void *Scene_GetManager(void); s32 Scene_GetCurrent(void *); void Scene_SaveCursor(void *, s32, s32); }

/* message ids and positions of the panel (offsets in the text bank) */
static s32 titleId_396D2C[5] = { 1073743064, 1073743136, 1073743208, 1073743280, 1073743352 };
static s32 titlePos_396D2C[5] = { 1073746088, 1073746092, 1073746096, 1073746100, 1073746104 };
s32 lbl_1_data_129F98[3] = { 1073884220, 1073746064, 1073746072 };
static s32 rightPos_396D2C = 1073746076;
static s32 textPos_396D2C = 1073746080;
s32 rowPos_396D2C[3] = { 1073746168, 1073746172, 1073746176 };
s32 shadePos_396D2C = 1073746388;
extern "C" s32 LeagueMainMenu_SelectOption(O395A84 *self, u32 n) {
    s32 ret = 1;
    s32 i;
    switch (n) {
    case 0:
        self->f(0x91, 0);
        break;
    case 1:
        self->f(0x92, 0);
        break;
    case 2:
        self->f(0xA1, 0);
        break;
    case 3:
        self->f(0xA0, 0);
        break;
    case 4:
        self->f(0x83, 0);
        break;
    case 6:
        for (i = 0; i < ((s32 (*)(void))League_GetTeamCount)(); i++) {
            LeaguePlayoff_SetTeam((void *)i, i);
        }
        LeaguePlayoff_SetTeamCount(((s32 (*)(void))League_GetTeamCount)());
        self->f(0x8F, 0);
        break;
    case 7:
    case 8:
    case 9:
        if (League_IsMatchPlayed(n - 7) != 0) {
            return 0;
        }
        League_SetMatchIndex((void *)(n - 7));
        League_PrepareMatch();
        if (League_IsSkipping() == 0 && League_CountUserTeams() != 0) {
            LeagueMainMenu_SetStep(self, 5);
            LeagueStartWindow_Open(*(void **)((u8 *)self + 0x2C14), League_CountUserTeams());
            ret = 0;
        } else {
            self->f(0x8E, 2);
        }
        break;
    }
    if (n <= 4 && n != 0) {
        Scene_SaveCursor(Scene_GetManager(), Scene_GetCurrent(Scene_GetManager()), n);
    }
    return ret;
}
#pragma cplusplus reset


s32 LeagueMainMenu_GoBack(void) {
    void LeagueMainMenu_AskQuit();
    LeagueMainMenu_AskQuit();
    return 0;
}

const u32 lbl_1_rodata_28018[10] = { 0x1F, 0x945, 0x93E, 0xA98, 0x687, 0xBDD, 0x219, 0xD96, 0, 0 };
void LeagueMainMenu_RequestFiles(void *arg0) {
    fn_1_230268(arg0);
    Scene_SetFiles(Scene_GetManager(), (void *)lbl_1_rodata_28018, 1);
}

void  fn_1_CD8D4(void *);
void LeagueMainMenu_BuildButtons(void *);
void LeagueMainMenu_BuildDayNumber(u8 *);
void LeagueMainMenu_BuildMatchList(u8 *);
void  LeagueMainMenu_BuildMatchCards(void *);
void  LeagueMainMenu_BuildRanking(void *);
void *YesNoWindow_Add(void *, s32, s32, s32, s32);
void LeagueMainMenu_BuildCursors(void *);
void LeagueMainMenu_BuildStartWindow(void *);
void LeagueMainMenu_InitCursor(void *);
u8 League_GetSkipDay();
s32  League_GetDay(void);
int LeagueAutoPress_GetPort(int *);
void LeagueMainMenu_SetFocus(u8 *, s32);
s32  League_GetMatchesPerDay(void);
int  League_IsMatchPlayed(s32 arg0);
void  LeagueMainMenu_SetSelected(u8 *, s32);
void LeagueMainMenu_Build(u8 *arg0) {
    fn_1_CD8D4(arg0);
    LeagueMainMenu_BuildButtons(arg0);
    LeagueMainMenu_BuildDayNumber(arg0);
    LeagueMainMenu_BuildMatchList(arg0);
    LeagueMainMenu_BuildMatchCards(arg0);
    LeagueMainMenu_BuildRanking(arg0);
    *(void **)(arg0 + 0x2BB4) = YesNoWindow_Add(Screen_GetLayer((s32)arg0, 0xD), 1, 5, 0, 0);
    LeagueMainMenu_BuildCursors(arg0);
    LeagueMainMenu_BuildStartWindow(arg0);
    LeagueMainMenu_InitCursor(arg0);
    if (League_IsSkipping() != 0) {
        if (League_GetDay() == ((s32 (*)(void))League_GetSkipDay)()) {
            League_StopSkip(LeagueAutoPress_Stop(arg0 + 0x2BA4));
        } else {
            s32 count;
            s32 i;
            LeagueAutoPress_Start(arg0 + 0x2BA4);
            LeagueInput_SetWait(LeagueAutoPress_GetPort((int *)(arg0 + 0x2BA4)), 0x1E);
            LeagueMainMenu_SetFocus(arg0, 1);
            count = League_GetMatchesPerDay();
            for (i = 0; i < count; i++) {
                if (League_IsMatchPlayed(i) == 0) {
                    LeagueMainMenu_SetSelected(arg0, i);
                    break;
                }
            }
        }
    }
}

#pragma cplusplus on
extern "C" s32 LeagueMainMenu_GetStep(u8 *);
extern "C" void LeagueMainMenu_UpdateInput(void *);
extern "C" void LeagueMainMenu_UpdateSkipAnswer(u8 *);
extern "C" void LeagueMainMenu_UpdateQuitAnswer(u8 *);
extern "C" void LeagueMainMenu_StartSave(void *);
extern "C" void LeagueMainMenu_WaitSave(void *);
class V39729C {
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
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(s32, s32);
};
extern "C" void LeagueMainMenu_UpdateStartWindow(V39729C *);
extern "C" void LeagueMainMenu_Update(u8 *arg0) {
    Screen_Update(arg0);
    if (LeagueAutoPress_IsOn(arg0 + 0x2BA4) != 0) {
        if (LeagueAutoPress_IsCancelled(arg0 + 0x2BA4) != 0) {
            League_StopSkip(LeagueAutoPress_Stop(arg0 + 0x2BA4));
            return;
        }
        LeagueAutoPress_Update(arg0 + 0x2BA4);
    }
    switch (LeagueMainMenu_GetStep(arg0)) {
    case 0:
        LeagueMainMenu_UpdateInput(arg0);
        break;
    case 1:
        LeagueMainMenu_UpdateSkipAnswer(arg0);
        break;
    case 2:
        LeagueMainMenu_UpdateQuitAnswer(arg0);
        break;
    case 3:
        LeagueMainMenu_StartSave(arg0);
        break;
    case 4:
        LeagueMainMenu_WaitSave(arg0);
        break;
    case 5:
        LeagueMainMenu_UpdateStartWindow((V39729C *)arg0);
        break;
    }
}
#pragma cplusplus reset

void LeagueMainMenu_StartEnter(void *arg0) {
    fn_1_14348(arg0);
}

void LeagueMainMenu_PlaceCursor(void *);
void SeasonScreen_Refresh(void *);
void LeagueMainMenu_Refresh(void *arg0) {
    SeasonScreen_Refresh(arg0);
    LeagueMainMenu_PlaceCursor(arg0);
}

void LeagueMainMenu_StartLeave(u8 *arg0) {
    s32 i;
    fn_1_17308(arg0);
    for (i = 0; i < 2; i++) {
        CursorFrame_SetStill(*(void **)(arg0 + 0x2BC4), 1);
        arg0 += 4;
    }
}

extern void Screen_GoToNextScene(void *);
void LeagueMainMenu_GoToNextScene(void *arg0) {
    Screen_GoToNextScene(arg0);
}

#pragma cplusplus on
extern "C" void LeagueMainMenu_InitCursor(void *arg0) {
    extern void *Scene_GetManager(void);
    extern s32 Scene_GetCurrent(void *);
    extern s32 Scene_HasCursor(void *, s32);
    extern s32 Scene_LoadCursor(void *, s32, s32);
    extern s32 LeagueMainMenu_GetFirstItem(void *, s32);
    extern s32 LeagueMainMenu_GetLastItem(void *, s32);
    extern void LeagueMainMenu_SetFocus(void *, s32);
    extern void LeagueMainMenu_SetCursor(void *, s32, s32);
    extern void LeagueMainMenu_SetStep(void *, s32);
    extern void LeagueMatchList_SetKind(void *, s32);
    extern s32 League_GetDay(void);
    extern void LeagueMainMenu_SetDayNumber(u8 *, s32);
    s32 v;
    s32 id;
    u8 *p;
    s32 i;

    id = Scene_GetCurrent(Scene_GetManager());
    if (Scene_HasCursor(Scene_GetManager(), id) != 0) {
        v = Scene_LoadCursor(Scene_GetManager(), id, 1);
    } else {
        v = -1;
    }
    if (v < LeagueMainMenu_GetFirstItem(arg0, 0) || v > LeagueMainMenu_GetLastItem(arg0, 0)) {
        LeagueMainMenu_SetFocus(arg0, 1);
        LeagueMainMenu_SetCursor(arg0, 1, 0);
    } else {
        LeagueMainMenu_SetFocus(arg0, 0);
        LeagueMainMenu_SetCursor(arg0, 0, v);
    }
    p = (u8 *)arg0;
    for (i = 0; i < 2; i++) {
        (*(Obj3A1048 **)(p + 0x2BC4))->vf10(0);
        p += 4;
    }
    LeagueMainMenu_SetStep(arg0, 0);
    LeagueMatchList_SetKind(*(void **)((u8 *)arg0 + 0x2BE8), 0);
    LeagueMainMenu_SetDayNumber((u8 *)arg0, League_GetDay() + 1);
}
#pragma cplusplus reset

void LeagueMainMenu_SetStep(void *arg0, s32 arg1) {
    u8 *p;
    s32 v;
    s32 i;
    *(s32 *)((u8 *)arg0 + 0x2BB0) = arg1;
    v = 0;
    if (arg1 != 0) {
        v = 1;
    }
    p = arg0;
    for (i = 0; i < 2; i++) {
        CursorFrame_SetStill(*(void **)(p + 0x2BC4), v);
        p += 4;
    }
}

#pragma cplusplus on
extern "C" void LeagueMainMenu_GoToExitScene(void *arg0) {
    extern s32 EarnedPoints_Get(void);
    s32 id;
    if (EarnedPoints_Get() != 0) {
        id = 0xBA;
    } else {
        id = 5;
    }
    ((Obj391 *)arg0)->vfC0(id, 0);
}
#pragma cplusplus reset
void LeagueMainMenu_MoveLeft(u8 *);
void LeagueMainMenu_MoveRight(u8 *);
void LeagueMainMenu_TrySkipToPlayoff(void *);
#pragma cplusplus on
extern "C" void LeagueMainMenu_PressAccept(u8 *);
extern "C" void LeagueMainMenu_MoveUp(u8 *);
extern "C" void LeagueMainMenu_PressCancel(void *);
extern "C" void LeagueMainMenu_MoveDown(u8 *);
extern "C" void LeagueMainMenu_UpdateInput(void *arg0) {
    if (LeagueInput_IsPressed(0, 4) != 0) {
        LeagueMainMenu_PressAccept((u8 *)arg0);
    } else if (League_IsSkipping() == 0) {
        if (Input_IsUpPressed(0) != 0) {
            LeagueMainMenu_MoveUp((u8 *)arg0);
        } else if (Input_IsDownPressed(0) != 0) {
            LeagueMainMenu_MoveDown((u8 *)arg0);
        } else if (Input_IsRightPressed(0) != 0) {
            LeagueMainMenu_MoveRight((u8 *)arg0);
        } else if (Input_IsLeftPressed(0) != 0) {
            LeagueMainMenu_MoveLeft((u8 *)arg0);
        } else if (Input_IsCancelPressed(0) != 0) {
            LeagueMainMenu_PressCancel(arg0);
        } else if (Input_IsMinusPressed(0) != 0) {
            LeagueMainMenu_TrySkipToPlayoff(arg0);
        }
    }
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void LeagueMainMenu_SetFocus(u8 *arg0, s32 arg1);
extern "C" void LeagueMainMenu_MoveUp(u8 *arg0) {
    s32 v;
    switch (LeagueMainMenu_GetFocus(arg0)) {
    case 0:
        if (((Obj38C4D4 *)arg0)->vfB8(0)) {
            Sound_PlayEffect(Engine_GetSound(), 0x100E);
            Screen_SetState(arg0, 7);
        } else {
            Sound_PlayEffect(Engine_GetSound(), 0x1003);
        }
        break;
    case 1:
        v = LeagueMainMenu_GetSelected(arg0);
        v--;
        if (v < LeagueMainMenu_GetFirstSelectable(arg0)) {
            LeagueMainMenu_SetFocus(arg0, 0);
        } else {
            LeagueMainMenu_SetSelected(arg0, v);
        }
        LeagueMainMenu_PlayCursorSound(arg0);
        break;
    default:
        break;
    }
}
extern "C" s32 LeagueMainMenu_GetFirstItem(void *, s32);
extern "C" void LeagueMainMenu_SetCursor(u8 *, s32, s32);
extern "C" void LeagueMainMenu_MoveDown(u8 *arg0) {
    s32 v;
    switch (LeagueMainMenu_GetFocus(arg0)) {
    case 0:
        LeagueMainMenu_SetCursor(arg0, 1, LeagueMainMenu_GetFirstItem(arg0, 1));
        LeagueMainMenu_SetFocus(arg0, 1);
        LeagueMainMenu_PlayCursorSound(arg0);
        break;
    case 1:
        v = LeagueMainMenu_GetSelected(arg0);
        v++;
        if (v > LeagueMainMenu_GetLastSelectable(arg0)) {
            if (((Obj38C4D4 *)arg0)->vfB8(0)) {
                Sound_PlayEffect(Engine_GetSound(), 0x100E);
                Screen_SetState(arg0, 7);
            } else {
                Sound_PlayEffect(Engine_GetSound(), 0x1003);
            }
        } else {
            LeagueMainMenu_SetSelected(arg0, v);
            LeagueMainMenu_PlayCursorSound(arg0);
        }
        break;
    default:
        break;
    }
}
#pragma cplusplus reset
void LeagueMainMenu_MoveLeft(u8 *arg0) {
    if (LeagueMainMenu_GetFocus(arg0) == 0) {
        s32 v = LeagueMainMenu_GetSelected(arg0);
        v--;
        if (v < LeagueMainMenu_GetFirstSelectable(arg0)) {
            v = LeagueMainMenu_GetLastSelectable(arg0);
        }
        LeagueMainMenu_SetSelected(arg0, v);
        LeagueMainMenu_PlayCursorSound(arg0);
    }
}

void LeagueMainMenu_MoveRight(u8 *arg0) {
    if (LeagueMainMenu_GetFocus(arg0) == 0) {
        s32 v = LeagueMainMenu_GetSelected(arg0);
        v++;
        if (v > LeagueMainMenu_GetLastSelectable(arg0)) {
            v = LeagueMainMenu_GetFirstSelectable(arg0);
        }
        LeagueMainMenu_SetSelected(arg0, v);
        LeagueMainMenu_PlayCursorSound(arg0);
    }
}

#pragma cplusplus on
extern "C" s32 LeagueMainMenu_GetStep(u8 *);
extern "C" void LeagueMainMenu_PressAccept(u8 *arg0) {
    s32 v;
    switch (LeagueMainMenu_GetFocus(arg0)) {
    case 0:
        v = LeagueMainMenu_GetSelected(arg0);
        break;
    case 1:
        v = LeagueMainMenu_GetSelected(arg0) + 7;
        break;
    default:
        return;
    }
    if (((Obj38C4D4 *)arg0)->vfB8(v)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        Screen_SetState(arg0, 7);
    } else if (LeagueMainMenu_GetStep(arg0) == 5) {
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
    } else {
        Sound_PlayEffect(Engine_GetSound(), 0x1003);
    }
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void LeagueMainMenu_PressCancel(void *arg0) {
    if (((Obj38C4D4 *)arg0)->vfBC() != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        Screen_SetState(arg0, 7);
    }
}
#pragma cplusplus reset

void LeagueMainMenu_TrySkipToPlayoff(void *arg0) {
    s32 i;
    if (League_GetDay() <= 0) {
        for (i = 0; i < League_GetMatchesPerDay(); i++) {
            if (League_IsMatchPlayed(i) != 0) {
                return;
            }
        }
        LeagueMainMenu_AskSkipToPlayoff(arg0);
    }
}

/* NONMATCHING: the two-word rodata copy differs by one addi. */
void LeagueMainMenu_BuildCursors(void *arg0) {
    extern void *Screen_GetLayer(s32, s32);
    extern void *Math_SetPoint(void *, f32, f32);
    extern void *CursorFrame_New(void *, s32);
    extern void Pane_SetRoot(void *, s32);
    extern void CursorFrame_SetSize(void *, f32, f32);
    extern void CursorFrame_SetKind(void *, s32);
    f32 pos[2][4] __attribute__((aligned(16)));
    void *h[2];
    s32 i;

    h[0] = Screen_GetLayer((s32)arg0, 0xC);
    h[1] = Screen_GetLayer((s32)arg0, 0xA);
    {
    s32 ids[2] = { 0, 1 };
    Math_SetPoint(pos[0], 65.0f, 45.0f);
    Math_SetPoint(pos[1], 266.0f, 87.0f);
    for (i = 0; i < 2; i++) {
        *(void **)((u8 *)arg0 + i * 4 + 0x2BC4) = CursorFrame_New(h[i], 0);
        Pane_SetRoot(*(void **)((u8 *)arg0 + i * 4 + 0x2BC4), 0);
        CursorFrame_SetSize(*(void **)((u8 *)arg0 + i * 4 + 0x2BC4), pos[i][0], pos[i][1]);
        CursorFrame_SetKind(*(void **)((u8 *)arg0 + i * 4 + 0x2BC4), ids[i]);
    }
    }
}

#pragma cplusplus on
extern "C" void LeagueMainMenu_PlaceCursor(void *arg0) {
    extern void Vec4_Set(void *, f32, f32, f32, f32);
    extern void LeagueMainMenu_GetButtonPosition(void *, u32, void *);
    extern void LeagueMainMenu_GetMatchPosition(void *, s32, void *);
    f32 size[4] __attribute__((aligned(16)));
    f32 pos[4] __attribute__((aligned(16)));
    Obj3A1048 *obj;
    s32 sel;
    s32 i;

    Math_ClearVec4(size);
    Math_ClearVec4(pos);
    sel = LeagueMainMenu_GetSelected((u8 *)arg0);
    for (i = 0; i < 2; i++) {
        (*(Obj3A1048 **)((u8 *)arg0 + i * 4 + 0x2BC4))->vf10(0);
    }
    switch (LeagueMainMenu_GetFocus((u8 *)arg0)) {
    case 0:
        obj = *(Obj3A1048 **)((u8 *)arg0 + 0x2BC4);
        Vec4_Set(size, 65.0f, 45.0f, 0.0f, 1.0f);
        LeagueMainMenu_GetButtonPosition(arg0, sel, pos);
        break;
    case 1:
        obj = *(Obj3A1048 **)((u8 *)arg0 + 0x2BC8);
        Vec4_Set(size, 266.0f, 87.0f, 0.0f, 1.0f);
        LeagueMainMenu_GetMatchPosition(arg0, sel, pos);
        break;
    default:
        return;
    }
    obj->vf10(1);
    CursorFrame_SetSize(obj, size[0], size[1]);
    ((s32 (*)(void *, void *))Pane_SetPos)(obj, pos);
}
#pragma cplusplus reset

void LeagueMainMenu_PlayCursorSound(void *arg0) {
    extern void *Engine_GetSound(void);
    extern void Sound_PlayEffect(void *, s32);
    Sound_PlayEffect(Engine_GetSound(), 0x1000);
}

void LeagueMainMenu_RefreshCursor(void *arg0) {
    LeagueMainMenu_PlaceCursor(arg0);
}

s32 League_GetMatchesPerDay(void);
s32 LeagueMainMenu_GetFirstItem(void *arg0, s32 arg1) {
    switch (arg1) {
    case 0:
        return 0;
    case 1:
        return 0;
    default:
        return -1;
    }
}

s32 LeagueMainMenu_GetLastItem(void *arg0, s32 arg1) {
    switch (arg1) {
    case 0:
        return 4;
    case 1:
        return League_GetMatchesPerDay() - 1;
    default:
        return -1;
    }
}

s32 LeagueMainMenu_GetCursorSlot(u8 *arg0, s32 arg1) {
    switch (arg1) {
    case 0:
        return 0;
    case 1:
        return 1;
    default:
        return -1;
    }
}

#pragma use_lmw_stmw on
void LeagueMainMenu_BuildButtons(void *arg0) {
    u8 buf[0x10] __attribute__((aligned(16)));
    s32 *a = (s32 *)lbl_1_data_129F70;
    u8 *p = arg0;
    s32 *b = (s32 *)lbl_1_data_129F84;
    s32 i;
    for (i = 0; i < 5; i++) {
        void *h = Picture_AddFromFile(Screen_GetLayer((s32)arg0, 0xc), 0x945, *a, 0);
        *(void **)(p + 0x2BCC) = h;
        Pane_SetRoot(h, 0);
        SeasonLayout_GetPicturePosition(buf, 0x93e, *b);
        Pane_SetPos(*(void **)(p + 0x2BCC), buf);
        a++;
        p += 4;
        b++;
    }
}

void LeagueMainMenu_GetButtonPosition(void *arg0, u32 arg1, void *arg2) {
    u8 buf[0x10] __attribute__((aligned(16)));
    if (arg1 <= 4) {
        s32 *t = (s32 *)lbl_1_data_129F84;
        SeasonLayout_GetPicturePosition(buf, 0x93e, t[arg1]);
        Math_CopyVec4_F118(arg2, buf);
    }
}

extern void NumberText_SetSpacing(void *, s32);
void LeagueMainMenu_BuildDayNumber(u8 *arg0) {
    s32 *t = (s32 *)lbl_1_data_129F70;
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    void *h = Screen_GetLayer((s32)arg0, 0xC);
    *(void **)(arg0 + 0x2BE0) = Picture_AddFromFile(h, 0x945, t[10], 0);
    Pane_SetRoot(*(void **)(arg0 + 0x2BE0), 0);
    SeasonLayout_GetPicturePosition(a, 0x93E, t[11]);
    Pane_SetPos(*(void **)(arg0 + 0x2BE0), a);
    *(void **)(arg0 + 0x2BE4) = NumberText_Create(h, 0, 0x10);
    Pane_SetRoot(*(void **)(arg0 + 0x2BE4), 0);
    SeasonLayout_GetPicturePosition(b, 0x93E, t[12]);
    Pane_SetPos(*(void **)(arg0 + 0x2BE4), b);
    NumberText_SetColor(*(void **)(arg0 + 0x2BE4), 3);
    NumberText_SetAlign(*(void **)(arg0 + 0x2BE4), 2);
    NumberText_SetSpacing(*(void **)(arg0 + 0x2BE4), -2);
}

void LeagueMainMenu_SetDayNumber(u8 *arg0, s32 arg1) {
    NumberText_SetValue(*(s32 *)(arg0 + 0x2BE4), arg1, 1, 0);
}

void LeagueMainMenu_BuildMatchList(u8 *arg0) {
    extern void *LeagueMatchList_New(void);
    extern s32 Pane_SetPos();
    f32 v[4] __attribute__((aligned(16)));
    Screen_GetLayer((s32)arg0, 0xA);
    *(void **)(arg0 + 0x2BE8) = LeagueMatchList_New();
    Pane_SetRoot(*(void **)(arg0 + 0x2BE8), 0);
    SeasonLayout_GetPicturePosition(v, 0x93E, lbl_1_data_129FA4);
    Pane_SetPos(*(void **)(arg0 + 0x2BE8), v);
}

#pragma cplusplus on
extern "C" void LeagueMainMenu_BuildMatchCards(void *arg) {
    Unk3ABC14 copy;
    Unk3ABC14 tmp;
    s32 n;
    u8 *p;
    void *a;
    s32 i;
    u8 *arg0 = (u8 *)arg;
    a = Screen_GetLayer((s32)arg0, 10);
    n = League_GetMatchesPerDay();
    p = arg0;
    for (i = 0; i < n; p += 4, i++) {
        tmp = League_GetMatch(League_GetDay(), i);
        copy = tmp;
        *(void **)(p + 0x2BEC) = LeagueMainMatchCard_New((VCls39890C *)a);
        Pane_SetRoot(*(void **)(p + 0x2BEC), 0);
        ((VCls396C50P *)*(void **)(p + 0x2BEC))->vf3C(&copy);
        LeagueMatchList_AddCard(*(void **)(arg0 + 0x2BE8), *(void **)(p + 0x2BEC));
    }
}

extern "C" void LeagueMainMenu_GetMatchPosition(void *arg0, s32 arg1, void *arg2) {
    u8 e[0x10] __attribute__((aligned(16)));
    u8 d[0x10] __attribute__((aligned(16)));
    u8 c[0x10] __attribute__((aligned(16)));
    u8 b[0x10] __attribute__((aligned(16)));
    u8 a[0x10] __attribute__((aligned(16)));
    if (arg1 < LeagueMainMenu_GetFirstItem(arg0, 1) || arg1 > LeagueMainMenu_GetLastItem(arg0, 1)) return;
    SeasonLayout_GetPicturePosition(a, 0x93e, shadePos_396D2C);
    SeasonLayout_GetPicturePosition(b, 0x93e, rowPos_396D2C[arg1]);
    SeasonLayout_GetPicturePosition(c, 0x93e, rightPos_396D2C);
    Vec_Add(d, c, b);
    Vec_Add(e, d, a);
    Math_CopyVec4_F118(arg2, e);
}

#pragma cplusplus reset

#pragma cplusplus on
class V39729C;
extern "C" void LeagueMainMenu_UpdateInput(void *);
extern "C" void LeagueMainMenu_UpdateSkipAnswer(u8 *);
extern "C" void LeagueMainMenu_UpdateQuitAnswer(u8 *);
extern "C" void LeagueMainMenu_StartSave(void *);
extern "C" void LeagueMainMenu_WaitSave(void *);
extern "C" void LeagueMainMenu_UpdateStartWindow(V39729C *);
extern "C" void LeagueRankBoard_AddRow(void *arg0, void *arg1);
extern "C" s32 LeagueTeam_CalcGamesBehind(s32 arg0);
extern "C" void LeagueRankRow_ShowGamesBehind(char *arg0, f32 arg1);
extern u8 lbl_1_rodata_28058[];
extern "C" void LeagueRankRow_ShowMagicNumber(char *arg0, s32 arg1);
extern "C" void LeagueRankRow_ShowClinched(char *arg0);
extern "C" void LeagueRankRow_SetTeam(u8 *arg0, s32 arg1);
extern "C" void LeagueRankRow_SetPlace(u8 *arg0, s32 arg1);
extern "C" void *LeagueRankRow_New(s32 arg0);
extern u8 lbl_1_data_129FA8[];
extern "C" void *LeagueRankBoard_New(s32 arg0);
extern "C" void LeagueMainMenu_BuildRanking(void *arg0x) {

    f32 pos[4] __attribute__((aligned(16)));
    f32 v[4] __attribute__((aligned(16)));
    u8 *p;
    u8 *q;
    void *a;
    u8 *list;
    s32 i;
    a = Screen_GetLayer((s32)arg0x, 9);
    Math_ClearVec4(pos);
    *(void **)((u8 *)arg0x + 0x2BF8) = LeagueRankBoard_New((s32)a);
    Pane_SetRoot(*(void **)((u8 *)arg0x + 0x2BF8), 0);
    SeasonLayout_GetPicturePosition(v, 0x93E, *(s32 *)lbl_1_data_129FA8);
    Pane_SetPos(*(void **)((u8 *)arg0x + 0x2BF8), v);
    list = (u8 *)League_GetStandings();
    p = (u8 *)arg0x;
    q = list;
    for (i = 0; i < ((s32 (*)(void))League_GetTeamCount)(); q += 4, i++, p += 4) {
        *(u8 **)(p + 0x2BFC) = (u8 *)LeagueRankRow_New((s32)a);
        Pane_SetRoot(*(void **)(p + 0x2BFC), 0);
        LeagueRankRow_SetPlace(*(u8 **)(p + 0x2BFC), q[1]);
        LeagueRankRow_SetTeam(*(u8 **)(p + 0x2BFC), StandingsRow_GetTeam(q));
        if (i == 0) {
            u32 n = ((u32 (*)(void))League_GetMagicNumber)();
            if (n == 0) {
                LeagueRankRow_ShowClinched(*(char **)(p + 0x2BFC));
            } else {
                s32 total = ((s32 (*)(void))League_GetGamesPerTeam)();
                if (n < total - LeagueTeam_GetGamesPlayed((void *)StandingsRow_GetTeam(q))) {
                    LeagueRankRow_ShowMagicNumber(*(char **)(p + 0x2BFC), n);
                } else {
                    LeagueRankRow_ShowGamesBehind(*(char **)(p + 0x2BFC), *(f32 *)lbl_1_rodata_28058);
                }
            }
        } else {
            LeagueRankRow_ShowGamesBehind(*(char **)(p + 0x2BFC), ((f32 (*)(s32, s32))LeagueTeam_CalcGamesBehind)(StandingsRow_GetTeam(list), StandingsRow_GetTeam(q)));
        }
        LeagueRankBoard_AddRow(*(void **)((u8 *)arg0x + 0x2BF8), *(void **)(p + 0x2BFC));
    }
}


extern "C" int YesNoWindow_IsWaiting(void *);
extern "C" int YesNoWindow_ReadAnswer(void *);
extern "C" void *Engine_GetSound(void);
extern "C" void LeagueMainMenu_UpdateSkipAnswer(u8 *arg0) {
    if (YesNoWindow_IsWaiting(*(void **)(arg0 + 0x2BB4)) == 0) {
        if (YesNoWindow_ReadAnswer(*(void **)(arg0 + 0x2BB4)) != 0) {
            if (((V396F9C *)arg0)->vB8(6) != 0) {
                Screen_SetState(arg0, 7);
            } else {
                Sound_PlayEffect(Engine_GetSound(), 0x1003);
                LeagueMainMenu_SetStep(arg0, 0);
            }
        } else {
            LeagueMainMenu_SetStep(arg0, 0);
        }
    }
}
#pragma cplusplus reset
int League_IsUnsaved(void);
void LeagueMainMenu_AskSkipToPlayoff(void *arg0) {
    extern void *Text_GetSeasonText(s32, s32);
    extern void YesNoWindow_SetText(void *, void *, s32, s32, s32);
    extern void YesNoWindow_Open(void *, s32, s32);
    extern void LeagueMainMenu_SetStep(void *, s32);
    YesNoWindow_SetText(*(void **)((u8 *)arg0 + 0x2BB4), Text_GetSeasonText(0x28, 1), 1, 1, 0x19);
    YesNoWindow_Open(*(void **)((u8 *)arg0 + 0x2BB4), 1, 1);
    LeagueMainMenu_SetStep(arg0, 1);
}

void LeagueMainMenu_UpdateQuitAnswer(u8 *arg0) {
    if (YesNoWindow_IsWaiting(*(void **)(arg0 + 0x2BB4)) == 0) {
        if (YesNoWindow_ReadAnswer(*(void **)(arg0 + 0x2BB4)) != 0) {
            if (League_IsUnsaved() != 0) {
                LeagueMainMenu_SetStep(arg0, 3);
            } else {
                LeagueMainMenu_GoToExitScene(arg0);
                Screen_SetState(arg0, 7);
            }
            return;
        }
        LeagueMainMenu_PlaceCursor(arg0);
        LeagueMainMenu_SetStep(arg0, 0);
    }
}

#pragma use_lmw_stmw reset
int League_IsUnsaved(void);
int League_IsUnsaved(void) {
    return gLeagueUnsaved[0];
}

void LeagueMainMenu_AskQuit(void *arg0) {
    extern void *Text_GetSeasonText(s32, s32);
    extern void YesNoWindow_SetText(void *, void *, s32, s32, s32);
    extern void YesNoWindow_Open(void *, s32, s32);
    extern void LeagueMainMenu_SetStep(void *, s32);
    YesNoWindow_SetText(*(void **)((u8 *)arg0 + 0x2BB4), Text_GetSeasonText(0x28, 0), 1, 1, 0x19);
    YesNoWindow_Open(*(void **)((u8 *)arg0 + 0x2BB4), 1, 1);
    LeagueMainMenu_SetStep(arg0, 2);
}

void LeagueMainMenu_StartSave(void *arg0) {
    extern void *LeagueMode_Get(void);
    extern void LeagueMode_StartSave(void *);
    extern void LeagueMainMenu_SetStep(void *, s32);
    LeagueMode_StartSave(LeagueMode_Get());
    LeagueMainMenu_SetStep(arg0, 4);
}

void LeagueMainMenu_WaitSave(void *arg0) {
    extern void *LeagueMode_Get(void);
    extern s32 LeagueMode_IsBusy(void *);
    extern void LeagueMainMenu_GoToExitScene(void *);
    extern void Screen_SetState(void *, s32);
    if (LeagueMode_IsBusy(LeagueMode_Get()) == 0) {
        LeagueMainMenu_GoToExitScene(arg0);
        Screen_SetState(arg0, 7);
    }
}

void LeagueMainMenu_AutoPress(void *arg0) {
    LeagueInput_Press(LeagueAutoPress_GetPort((int *)((u8 *)arg0 + 0x2BA4)), 4);
}

void LeagueMainMenu_BuildStartWindow(void *arg0) {
    extern void *Screen_GetLayer(s32, s32);
    extern void *LeagueStartWindow_New(void *, void *);
    *(void **)((u8 *)arg0 + 0x2C14) = LeagueStartWindow_New(arg0, Screen_GetLayer((s32)arg0, 0xD));
}

#pragma cplusplus on
extern "C" u8 fn_1_CD270(void *);
extern "C" int LeagueStartWindow_GetResult(void *);
extern "C" void LeagueMainMenu_SetStep(void *, s32);
extern "C" void LeagueMainMenu_UpdateStartWindow(V39729C *arg0) {
    int r = LeagueStartWindow_GetResult(*(void **)((u8 *)arg0 + 0x2C14));
    switch (r) {
    case 1:
        if (((int (*)(void *))fn_1_CD270)((void *)r) != 0) {
            arg0->vfC0(0xAA, 0);
        } else {
            arg0->vfC0(0x8E, 2);
        }
        Screen_SetState(arg0, 7);
        LeagueMainMenu_SetStep(arg0, 0);
        break;
    case 2:
        LeagueMainMenu_SetStep(arg0, 0);
        break;
    }
}
#pragma cplusplus reset

s32 LeagueMainMenu_GetStep(u8 *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x2BB0);
}

void LeagueMainMenu_SetFocus(u8 *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x2BB8) = arg1;
    LeagueMainMenu_RefreshCursor(arg0);
}

s32 LeagueMainMenu_GetFocus(u8 *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x2BB8);
}

s32 LeagueMainMenu_GetFocus(u8 *arg0);
s32 LeagueMainMenu_GetCursorSlot(u8 *arg0, s32 arg1);
void LeagueMainMenu_SetCursor(u8 *arg0, s32 arg1, s32 arg2) {
    ((s32 *)(arg0 + 0x2BBC))[arg1] = arg2;
    LeagueMainMenu_PlaceCursor(arg0);
}

s32 LeagueMainMenu_GetCursor(u8 *arg0, s32 arg1) {
    return ((s32 *)(arg0 + 0x2BBC))[arg1];
}

#pragma dont_inline on
void LeagueMainMenu_SetSelected(u8 *arg0, s32 arg1) {
    LeagueMainMenu_SetCursor(arg0, LeagueMainMenu_GetCursorSlot(arg0, LeagueMainMenu_GetFocus(arg0)), arg1);
}

s32 LeagueMainMenu_GetSelected(u8 *arg0) {
    return LeagueMainMenu_GetCursor(arg0, LeagueMainMenu_GetCursorSlot(arg0, LeagueMainMenu_GetFocus(arg0)));
}

s32 LeagueMainMenu_GetFirstSelectable(u8 *arg0) {
    return LeagueMainMenu_GetFirstItem(arg0, LeagueMainMenu_GetCursorSlot(arg0, LeagueMainMenu_GetFocus(arg0)));
}

s32 LeagueMainMenu_GetLastSelectable(u8 *arg0) {
    return LeagueMainMenu_GetLastItem(arg0, LeagueMainMenu_GetCursorSlot(arg0, LeagueMainMenu_GetFocus(arg0)));
}

#pragma dont_inline reset

extern void LeagueMainMenu_AutoPress(void *);
void LeagueMainMenu_AutoPressThunk(u8 *arg0) {
    LeagueMainMenu_AutoPress(arg0 - 0x2BA4);
}

extern void *LeagueMainMenu_Destroy(void *, int);
void LeagueMainMenu_DestroyThunk(u8 *arg0, int arg1) {
    LeagueMainMenu_Destroy(arg0 - 0x2BA4, arg1);
}

#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset
void* LeagueMode_Get(void);
void* LeagueMode_Get(void);


void* Scene_GetManager(void);


void LeagueMode_StartSave(void *arg0);


#pragma cplusplus on
#pragma opt_common_subs off
#pragma use_lmw_stmw on


#pragma opt_common_subs reset
#pragma cplusplus reset


extern void MenuScreen_BuildBackground(void);
extern void MenuScreen_BuildParts(void);
extern void MenuScreen_HideSheet(void);
extern void MenuScreen_OpenSheet(void);
extern void MenuScreen_ShowSheet(void);
extern void Screen_EndSheet(void);
extern void Screen_ForgetChild(void);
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
extern void Screen_UpdateReturn(void);
extern void Screen_WaitFiles(void);
extern void SeasonScreen_AreFilesReady(void);
extern void SeasonScreen_BuildSceneHelp(void);
extern void SeasonScreen_FinishPictureBuild(void);
extern void SeasonScreen_HasSceneHelpMode(void);
extern void SeasonScreen_UpdateHelpOverlay(void);
extern void SeasonScreen_UpdateLeave(void);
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
extern void fn_1_34748(void);
extern void LeagueMainMenu_Release(void);
extern void SeasonScreen_UpdateSceneAudio(void);
extern void SeasonScreen_GetSceneHelpMode(void);
extern void fn_1_CD8D8(void);
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateExtraState(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void UpdateTask_TryCast(void);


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


#pragma cplusplus on
extern "C" VCls39890C *LeagueMainMatchCard_New(VCls39890C *owner);
#pragma cplusplus reset


void *lbl_1_data_129FE4[83] = {
    0, 0, (void *)LeagueMainMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)LeagueMainMenu_Release, (void *)SeasonScreen_Init, (void *)SeasonScreen_AreFilesReady, (void *)LeagueMainMenu_RequestFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)LeagueMainMenu_Build, (void *)Screen_UpdateEnter,
    (void *)LeagueMainMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)fn_1_CD8D8, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)SeasonScreen_FinishPictureBuild,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)LeagueMainMenu_StartEnter, (void *)fn_1_14344, (void *)LeagueMainMenu_Refresh, (void *)Screen_StartSlideIn,
    (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)LeagueMainMenu_StartLeave, (void *)fn_1_14338,
    (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver,
    (void *)LeagueMainMenu_SelectOption, (void *)LeagueMainMenu_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)LeagueMainMenu_GoToNextScene,
    (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts,
    (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748, (void *)SeasonScreen_BuildSceneHelp,
    (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode, 0, 0, (void *)LeagueMainMenu_DestroyThunk, (void *)LeagueMainMenu_AutoPressThunk,
    (void *)LeagueMainMenu_AutoPress, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
extern u8 gLeagueUnsaved[8];
