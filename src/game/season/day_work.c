/* Functions from 0x005C6D04 to 0x005E5DE0 of ovl_main, found by decomp-toolkit. */
#include "common.h"
struct Unk12 { s32 a; s32 b; s32 c; };

#include "unk8003E330.h"
#include "pair.h"
/* Layout ids (file 0x714) of the gauge set up by BracketSegment_PlaceFirst and BracketSegment_Place: start/end pairs, then positions per kind. */
extern s32 lbl_1_data_150528[2] ;
extern s32 lbl_1_data_150530[2] ;
extern s32 lbl_1_data_150538[2] ;

extern s32 DayAdvance_DestroyLong(s32 arg0, int arg1);
extern void DayAdvance_MoveDate(u8 *arg0);
extern void DayAdvance_Start(void);
extern void DayAdvance_StepBattingRecords(void);
extern void DayAdvance_StepBegin(void);
extern void DayAdvance_StepCheckStop(void);
extern void DayAdvance_StepEndDay(void);
extern void DayAdvance_StepNextDay(void);
extern void DayAdvance_StepPitchingRecords(void);
extern void DayAdvance_StepRestPitchers(void);
extern void DayAdvance_StepUpdateLeaders(void);
extern void DayAdvance_StepWaitDay(void);
extern void DayAdvance_StepWaitNight(void);
extern void DayAdvance_StepWaitTeams(void);
extern void MenuScreen_BuildBackground(void);
extern void MenuScreen_BuildParts(void);
extern void MenuScreen_HideSheet(void);
extern void MenuScreen_OpenSheet(void);
extern void MenuScreen_ShowSheet(void);
extern void Screen_EndSheet(void);
extern void Screen_ForgetChild(void);
extern void Screen_GoBack(void);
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
extern void Screen_UpdateReturn(void);
extern void Screen_UpdateSheet(void);
extern void Screen_WaitFiles(void);
extern void SeasonScreen_AreFilesReady(void);
extern void SeasonScreen_BuildSceneHelp(void);
extern void SeasonScreen_FinishPictureBuild(void);
extern void SeasonScreen_HasSceneHelpMode(void);
extern void SeasonScreen_Refresh(void);
extern void SeasonScreen_UpdateHelpOverlay(void);
extern void SeasonScreen_UpdateLeave(void);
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
extern void fn_1_14348(void);
extern void fn_1_17308(void);
extern void fn_1_230DD0(void);
extern void fn_1_34748(void);
extern void SeasonScreen_UpdateSceneAudio(void);
extern void SeasonScreen_GetSceneHelpMode(void);
extern void DayAdvanceLong_Setup(void);
extern void DayAdvanceLong_Update(void *arg0);
extern void DayAdvanceLong_Release(void *arg0);
extern void DayAdvance_StartJumpTo(u8 *arg0, s32 arg1);
extern s32 fn_1_5D9D30(s32 arg0, int arg1);
extern void fn_1_5D9DF0(void);
extern void AllStarTeamMenu_RequestFiles(void);
extern void AllStarTeamMenu_Build(void);
extern void AllStarTeamMenu_Update(void);
extern void AllStarTeamMenu_CreatePanel(void);
extern void AllStarTeamMenu_GetVoteStage(void);
extern void AllStarTeamMenu_GetVotePhase(void);
extern void AllStarTeamMenu_HasExtraText(void);
extern void AllStarVoteMenu_Init(void);
extern void DayAdvance_StepIdle(void);
extern void DayAdvance_ResetRecordSteps(void);
extern void DayAdvance_StepRecordsDone(void);
extern void DayAdvance_StartTeamDecisions(void);
extern void fn_1_60456C(void);
extern void DayAdvance_StepFinish(void);
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateExtraState(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void UpdateTask_TryCast(void);
s32 lbl_1_data_150AA8[2] = { 32, 0 };

#pragma cplusplus on
struct fn_1_5D89EC_Obj;
extern "C" void *DayWork_ClosePeriods(fn_1_5D89EC_Obj *arg0, s32 arg1);
#pragma cplusplus reset
extern void *DayWork_Destroy(void *arg0, s32 arg1);
extern void DayWork_EndRegularDay(void *arg0);
#pragma cplusplus on
struct VObj_5D8664;
extern "C" void DayWork_ProcessDay(VObj_5D8664 *arg0);
#pragma cplusplus reset
extern s32 DayWork_ProcessWeekEnd(void);
extern void ModeData_CopyToGame(void *arg0);
extern s32 Season_CloseYear(void);
extern s32 Season_OpenSeason(void);
extern s32 Season_ProcessMonthEnd(void *arg0);
extern s32 Season_ProcessMonthStart(void);
extern void Season_StepDay(void *arg0);
extern void fn_1_40B160(void);
extern void fn_1_40B22C(void);
extern void DayWork_SetPostseason(void *arg0, s32 arg1);
extern void DayWork_EndSpringDay(void *arg0);
extern void DayWork_FinishDay(void);
extern void fn_1_5D8FBC(void);
extern void fn_1_5D91DC(void);
extern int ModeData_Destroy(int arg0, int arg1);
extern int ModeData_IsPlayerCopied(void);
extern void ModeData_CopyPlayerContract(void *arg0, u16 arg1, void *arg2);
#pragma cplusplus on
struct Obj5D9854;
extern "C" void fn_1_5D9854(Obj5D9854 *arg0, void *arg1, void *arg2);
#pragma cplusplus reset
void *lbl_1_data_150AB0[18] = {
    0, 0, (void *)DayWork_SetPostseason, (void *)fn_1_5D8FBC, (void *)DayWork_ProcessDay, (void *)DayWork_FinishDay,
    (void *)fn_1_5D91DC, (void *)DayWork_ClosePeriods, (void *)fn_1_40B160, (void *)DayWork_Destroy,
    (void *)DayWork_EndRegularDay, (void *)DayWork_EndSpringDay, (void *)Season_StepDay, (void *)Season_ProcessMonthStart,
    (void *)Season_OpenSeason, (void *)DayWork_ProcessWeekEnd, (void *)Season_ProcessMonthEnd,
    (void *)Season_CloseYear
};
extern s32 lbl_1_data_150548[2] ;
extern s32 lbl_1_data_150550[2] ;
extern s32 *lbl_1_data_150558[2] ;
extern s32 lbl_1_data_150560[4] ;
extern s32 lbl_1_data_150570[8] ;
extern s32 lbl_1_data_150590[2] ;
extern s32 lbl_1_data_150598[2] ;
extern s32 lbl_1_data_1505A0[2] ;
s32 AwardScore_CalcRookie(void *arg0, void *arg1);
typedef struct VObj5D4EDC { struct { void *a; void *b; void *c; void *d; void *e; void *f; void *g; void *h; void *i; void *j; void *k; void *l; s32 *(*vf30)(void *, s32); s32 *(*vf34)(void *, s32); s32 *(*vf38)(void *, s32); } *vt; } VObj5D4EDC;
#pragma cplusplus on
class Obj5DC3EC { public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(s32); virtual void vf40(s32);
};
#pragma cplusplus reset
extern s32 lbl_1_data_151348[4];
extern void Screen_AddTitle(void *, s32, s32);
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern void Pane_SetPos(void *, void *);
extern void *StandingsHeading_New(void);
extern void *StandingsTable_New(void *, void *);
extern void SeasonScreen_RegisterDisplayPicture(void *, void *, s32);
s32 Season_GetUserDivision(void);
s32 Season_GetUserLeague(void);
#pragma cplusplus on
extern "C" void LeagueStandingsMenu_ShowTabHeading(void *);
extern "C" void LeagueStandingsMenu_FillTable(void *);
#pragma cplusplus reset
/* Draft class generation (Draft_CreateProspects): what PlayerGenerator_CreatePlayer makes a prospect from. */
typedef struct DraftGen {
    int a;
    int b;
    int cat;
    unsigned char flag;
    unsigned char x;
    unsigned char r;
    unsigned char one;
} DraftGen;
extern unsigned char sRatio5E10F4[];
unsigned char Draft_GetProspectPosition(int unused, int mode, int a, unsigned int b);
s32 Draft_CalcGroupSize(void *arg0, s32 arg1, f32 arg2);
s32 MonthlyAward_GetAverage(void *);
extern s32 LeagueBests_GetValue(s32, s32);
extern s32 PerformanceScore_CalcPoints(s32, s32, s32, s32);
#pragma cplusplus on
struct Obj5E35C8 {
    virtual void vf08();
    virtual void vf0C();
    virtual void *vf10();
};
#pragma cplusplus reset
typedef struct VObj5D9BFC { struct { void *a; void *b; void *c; void *d; void *e; void *f; s32 (*vf18)(void *, u16); } *vt; } VObj5D9BFC;
extern void PlayerList_SortByKey(void *, s32, s32);
extern void *lbl_1_bss_206B0[];
extern s32 gPostseasonMvpFigures[12];
typedef struct S5D09B8A { s32 w[0x6B7]; } S5D09B8A;
typedef struct S5D09B8B { s32 w[0x557]; } S5D09B8B;
typedef struct S5D09B8C { S5D09B8A buf; S5D09B8B obj; } S5D09B8C;
#pragma cplusplus on
struct CObj5CBC04 { virtual void *vf08(); virtual void vf0C(); };
struct CObj5D9BFC { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual s32 vf18(u16); };
struct VObjDel44E4D4 { virtual ~VObjDel44E4D4(); };
struct CObj5D1410 { virtual void vf08(); virtual void vf0C(); };
struct CObj53EA30 { virtual void vf08(); virtual void vf0C(); virtual s32 vf10(s32); virtual s32 vf14(u16); };
struct Obj6928D8 { char pad0[0x38]; void (Obj6928D8::*m38)(); };
#pragma cplusplus reset
typedef struct { s32 a; s32 b; } Unk5E30Entry;
extern void SeasonScreen_Init(void *);
typedef struct VObj5D1410 { struct { void *a; void *b; void (*vf08)(void *); void (*vf0C)(void *); } *vt; } VObj5D1410;
extern void PlayerSearch_FillFromTeam(void *, s32, s32, s32, s32, s32);
extern void PlayerSearch_RemoveCandidate(void *, int);
extern void PlayerRanking_SortByStat(void *, s32, s32, s32);
extern s32 PlayerRanking_GetScore(void *, s32);
extern void *PlayerSearch_CreateFiltered(void *);
extern void PlayerSearch_ClearFilters(void *);
extern u32 PlayerSearch_ApplyFiltered(void *);
extern void *PlayerSearch_DestroyFiltered(void *, int);
extern s16 AwardScore_CalcReliever(u16, s32);
extern void Awards_Give(s32, u16);
extern void PlayerList_FillFromTeam(void *, s32, s32, s32, s32, s32);
extern int PlayerRanking_Create();
extern void PlayerRanking_CopyPlayers(void *, s32);
extern s32 PlayerSearch_GetResultList(void *);
extern int PlayerRanking_SetScore();
extern int PlayerRanking_SortByScore();
extern void *PlayerRanking_Destroy(void *, int);
typedef struct { u32 a, b, c; } Pmf5C9D58;
typedef struct VtC5C9D58 { void *f[15]; void (*v3C)(void *); } VtC5C9D58;
typedef struct VObj { struct { void *a; void *b; void (*dtor)(struct VObj *, s32); } *vt; } VObj;
extern void *AllStarVotesPanel_Create(void *, void *, void *);
extern void PlayerRowHolder_Destroy();
extern void NumberTextHolder_Destroy();
extern void PanelHolder_Destroy();
extern void ComposedPictureHolder_Destroy();
extern void Picture_Destroy();
extern void *Draft_Create(void *);
void Draft_Prepare(void *);
extern u8 lbl_1_data_151150[248];
extern void ShortBag_Clear(void *);
extern int Postseason_GetChampion(void);
extern void LeagueBests_Init(void *);
struct Obj5C7114;
extern void RosterWork_ListByDraftOrder(struct Obj5C7114 *);
extern void RosterWork_ListShuffled(struct Obj5C7114 *);
extern s32 Season_GetCalendar(void);
extern u32 fn_1_5D9AE0(void *);
extern s32 fn_1_5D9AE8(void *);
extern void LeagueBests_Clear(void *);
extern s32 LastSeason_GetManager(void);
extern void AllStarPicker_AddElected();
extern void AllStar_ClearVotes(void);
extern void LeagueBests_Fill(void *, u32);
extern void MonthlyAward_PickPlayers(void *, int);
extern void fn_1_5D0920(void);
extern int OfferRowList_AddBlock(void *);
extern void RosterWork_PlanPostseason(void *);
extern void RosterWork_PlanSeries(void *, int);
extern u32 next5D3ED8_1[3];
extern void Postseason_FillClubBests(void *, int);
extern void Postseason_PickClubMvp(void *, int);
extern s32 lbl_1_data_150420;
extern s32 lbl_1_data_150424;
extern s32 LastSeason_GetHomeRuns(void *);
extern s32 LastSeason_GetRunsBattedIn(void *);
extern u32 Player_GetSeasonHomeRuns(void *);
extern u32 Player_GetSeasonRunsBattedIn(void *);
extern s32 Contract_GradeIncrease(u32, u32, s32, s32);
extern void *SeasonMessage_GetQueue(void);
extern void *MessageQueue_GetFirstId(void);
extern s32 MessageQueue_GetFirstKind(void);
extern void SpeechWindows_Open(void *, void *, s32, s32);
extern s32 SpeechWindows_MustLeave(void *);
extern s32 SpeechWindows_IsEmpty(void *);
extern void MessageQueue_RemoveFirst(void);
typedef struct VtblDtor5DAC68 { void *p0, *p4; void (*vf08)(void *, s32); } VtblDtor5DAC68;
typedef struct Slot5DAC68 { VtblDtor5DAC68 *vtbl; } Slot5DAC68;
extern void *TalkLog_Get(void);
extern void TalkLog_ClearWindow(void *);
extern void TalkLog_SetActive(void *, s32);
extern void Screen_Update(void *);
#pragma cplusplus on
struct DCF0Obj {
    virtual void vf08(int);
    DCF0Obj *next;
    DCF0Obj *prev;
};
struct Obj5DAE4C {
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
    virtual void vfE8(); virtual void vfEC(); virtual void vfF0(); virtual void vfF4();
    virtual void vfF8(); virtual void vfFC(); virtual void vf100(); virtual void vf104();
    virtual void vf108(); virtual void vf10C(); virtual void vf110(); virtual void vf114();
    virtual void vf118(); virtual void vf11C(); virtual void vf120(); virtual void vf124();
    virtual void vf128(); virtual void vf12C(); virtual void vf130(); virtual void vf134();
    virtual void vf138(); virtual void vf13C(); virtual void vf140(); virtual void vf144();
    virtual void vf148(); virtual void vf14C(); virtual void vf150(); virtual void vf154();
    virtual void vf158(); virtual void vf15C(); virtual void vf160(); virtual void vf164();
    virtual void vf168(); virtual void vf16C(); virtual void vf170(); virtual void *vf174();
    virtual void *vf178(); virtual void *vf17C(); virtual void *vf180(); virtual void vf184();
    virtual void vf188(); virtual void vf18C(); virtual void vf190(); virtual void vf194();
    virtual void vf198(); virtual s32 vf19C(); virtual void vf1A0();
    char pad4[0x2B94]; void *m2B98; void *m2B9C; void *m2BA0; void *m2BA4; s32 m2BA8; void *m2BAC; void *m2BB0; void *m2BB4;
};
typedef void (Obj5DAE4C::*Obj5DAE4CFn)();
extern Obj5DAE4CFn lbl_1_data_150E48[];
struct Obj5D5060 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual s32 *vf38(s32);
};
struct Obj5D4DD4 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C();
    virtual s32 *vf30(s32);
    virtual void vf34();
    virtual s32 *vf38(s32);
};
extern "C" s32 Season_GetLastSpringDay(void);
#pragma cplusplus reset
extern s32 Player_IsSeasonBattingQualified(void *);
extern s32 LastSeason_GetAtBats(void *);
extern s32 LastSeason_GetHits(void *);
extern u32 Player_GetSeasonHits(void *);
extern void Quad_Create(void *);
#pragma cplusplus on
class VObj5E0E98 { public: virtual s32 vf08(); };
class VObj5DAC68 { public: virtual void vf08(s32); };
class VObj5DB024 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual s32 vf20(); virtual s32 vf24(); };
struct Unk5E2F60;
extern "C" void fn_1_5E3538(struct Unk5E2F60 *);
extern "C" void MessageQueue_Clear(void);
class Obj5DB024 { public:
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
    virtual void vfE8(); virtual void vfEC(); virtual void vfF0(); virtual void vfF4();
    virtual void vfF8(); virtual void vfFC(); virtual void vf100(); virtual void vf104();
    virtual void vf108(); virtual s32 vf10C(); virtual void vf110(); virtual void vf114();
    virtual void vf118(); virtual void vf11C(); virtual void vf120(); virtual void vf124();
    virtual void vf128(); virtual void vf12C(); virtual void vf130(); virtual void vf134();
    virtual void vf138(); virtual void vf13C(); virtual void vf140(); virtual void vf144();
    virtual void vf148(); virtual void vf14C(); virtual void vf150(); virtual void vf154();
    virtual void vf158(); virtual void vf15C(); virtual void vf160(); virtual void vf164();
    virtual void vf168(); virtual void vf16C(); virtual void vf170(); virtual void vf174();
    virtual void vf178(); virtual void vf17C(); virtual void vf180(); virtual void vf184();
    virtual void vf188(); virtual void vf18C(); virtual void vf190(); virtual void vf194();
    virtual void vf198(); virtual void vf19C(); virtual void vf1A0();
    char pad4[0x2BA0]; VObj5DB024 *m2BA4; s32 m2BA8; void *m2BAC; void *m2BB0;
};
#pragma cplusplus reset
extern u8 lbl_1_data_151EC0[];
typedef struct Vec12_5E0B14 { s32 a, b, c; } Vec12_5E0B14;
extern void PlayerGenerator_Free(void *);
#pragma cplusplus on
class Obj5E0898 { public: virtual ~Obj5E0898(); };
#pragma cplusplus reset
extern void *PostseasonResultBanner_Create(void *);
extern u8 lbl_1_data_150830[];
extern u32 lbl_1_data_15085C[];
extern f32 lbl_1_rodata_3D2F8;
#pragma cplusplus on
class VObj5D1604 { public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(s32, s32);
};
class VObj5D1914 { public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32);
};
#pragma cplusplus reset
extern void Quad_Destroy(void *, s32);
#pragma cplusplus on
class VDel5D1730 { public: virtual void vf08(s32); };
#pragma cplusplus reset
extern void *Script_GetWindow(void);
extern void BracketPiece_SetLit(void *, void *);
extern s32 FreeAgentMap_GetCount(void *);
extern void FreeAgentMap_Clear(void *);
extern void FreeAgentMap_Insert(void *, void *, void *, void *);
extern void RosterRowIter_Copy(void *, void *);
extern void *RosterRowIter_Get();
extern void RosterRowIter_Next(s32 *);
extern int RosterRowIter_AreDifferent();
extern void FreeAgentMap_Begin(int *, void *);
extern void FreeAgentMap_End(int *, void *);
extern int FreeAgentMapIter_AreDifferent(void *, void *);
extern int *FreeAgentMapIter_Next(int *);
extern int FreeAgentMapIter_GetNode(int *);
#pragma cplusplus on
class Cls5E53C8 { public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44(); virtual void vf48(); virtual void vf4C();
    virtual void vf50(); virtual void vf54(); virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74(); virtual void vf78(); virtual void vf7C();
    virtual void vf80(); virtual void vf84(); virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94();
    virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4(); virtual void vfA8(); virtual void vfAC();
    virtual void vfB0(); virtual void vfB4(); virtual void vfB8(); virtual void vfBC(); virtual void vfC0(); virtual void vfC4();
    virtual void vfC8(); virtual void vfCC(); virtual void vfD0(); virtual void vfD4(); virtual void vfD8(); virtual void vfDC();
    virtual void vfE0(); virtual void vfE4(); virtual void vfE8(); virtual void vfEC(); virtual void vfF0(); virtual void vfF4();
    virtual void vfF8(); virtual void vfFC(); virtual void vf100(); virtual void vf104(); virtual void vf108(); virtual void vf10C();
    virtual void vf110(); virtual void vf114(); virtual void vf118(); virtual void vf11C(); virtual void vf120(); virtual void vf124();
    virtual void vf128(s32); virtual void vf12C(); virtual void vf130(); virtual void vf134(); virtual void vf138(); virtual void vf13C();
    virtual void vf140(); virtual void vf144(); virtual void vf148(); virtual void vf14C(); virtual void vf150(); virtual void vf154();
    virtual void vf158(); virtual void vf15C(); virtual void vf160();
};
#pragma cplusplus reset
extern s32 Script_GetArg(void *, s32);
extern void Sound_PlayMusic(void *, s32, s32);
extern void TextWindow_SetWaiting(void *, int);
extern void TextWindow_SetSpeed(void *, int);
extern void TextWindow_SetWaitMarkEnabled(void *, int);
extern void Script_SkipCommand(void *);
extern void Script_SetWaiting(void *, int);
#pragma cplusplus on
class Cls5E54C4 { public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44(); virtual void vf48(); virtual void vf4C();
    virtual void vf50(); virtual void vf54(); virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74(); virtual void vf78(); virtual void vf7C();
    virtual void vf80(); virtual void vf84(); virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94();
    virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4(); virtual void vfA8(); virtual void vfAC();
    virtual void vfB0(); virtual void vfB4(); virtual void vfB8(); virtual void vfBC(); virtual void vfC0(); virtual void vfC4();
    virtual void vfC8(); virtual void vfCC(); virtual void vfD0(); virtual void vfD4(); virtual void vfD8(); virtual void vfDC();
    virtual void vfE0(); virtual void vfE4(); virtual void vfE8(); virtual void vfEC(); virtual void vfF0(s32, s32); virtual void vfF4(s32, s32);
    virtual void vfF8(s32, s32); virtual void vfFC(); virtual void vf100(); virtual void vf104(); virtual void vf108(); virtual void vf10C();
    virtual void vf110(s32, s32); virtual void vf114(s32, s32); virtual void vf118(); virtual void vf11C(); virtual void vf120(); virtual void vf124();
    virtual void vf128(); virtual void vf12C(); virtual void vf130(); virtual void vf134(); virtual void vf138(s32); virtual void vf13C(s32, s32);
};
#pragma cplusplus reset
extern void Script_StartTimer(void *, f32);
typedef struct { u16 v[49]; } Tbl5E4B94;
extern Tbl5E4B94 lbl_1_rodata_3D838;
#pragma cplusplus on
class VObj5E4C78 {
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
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(); virtual void vfC4();
    virtual void vfC8(); virtual void vfCC(); virtual void vfD0(); virtual void vfD4();
    virtual void vfD8(); virtual void vfDC(); virtual void vfE0(); virtual void vfE4();
    virtual void vfE8(); virtual void vfEC(); virtual void vfF0(); virtual void vfF4();
    virtual void vfF8(); virtual void vfFC(); virtual void vf100(int);
};
#pragma cplusplus reset
#pragma cplusplus on
class VObj5E50D0 {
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
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(); virtual void vfC4();
    virtual void vfC8(); virtual void vfCC(); virtual void vfD0(); virtual void vfD4();
    virtual void vfD8(); virtual void vfDC(); virtual void vfE0(); virtual void vfE4();
    virtual void vfE8(); virtual void vfEC(); virtual void vfF0(); virtual void vfF4();
    virtual void vfF8(); virtual void vfFC(); virtual void vf100(); virtual void vf104();
    virtual void vf108(); virtual void vf10C(); virtual void vf110(); virtual void vf114();
    virtual void vf118(); virtual void vf11C(); virtual void vf120(f32, void *); virtual void vf124(f32, void *);
};
#pragma cplusplus reset
extern u8 lbl_1_bss_206C0[];
extern void Script_SetWaiting(void *, int);
extern f32 lbl_1_rodata_3D8A4;
typedef struct { u16 v[3]; } Tbl5E4C14;
extern Tbl5E4C14 lbl_1_rodata_3D89C;
extern s32 TextWindow_GetState(void);
extern s32 Script_GetCommand(void *);
extern void Script_Advance(void *, int);
extern u8 gScriptCommands[];
extern void Script_ReadCommand(void *);
void Script_SkipCommand(void *arg0);
extern void *lbl_1_data_152034[];
void *InsertList_Create(void *);
extern void *lbl_1_data_152034[];
typedef struct { void *f00, *f04, *f08, *f0C, *f10, *f14, *f18, *f1C; void *(*f20)(void *, void *); } Vt5D9854;
#pragma cplusplus on
class Obj5D9854 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void *vf20(s32);
};
#pragma cplusplus reset
extern s32 Season_CalcOffsetDate(s32, s32);
extern void fn_1_63AB90();
extern void *fn_1_63AB9C(void);
extern s32 ModeData_GetPlayerIndex(void *, void *);
extern s32 ModeData_GetSourceIndex(void *, void *);
extern u8 *ModeData_GetFileLastSeasonStats(void *);
extern void *memcpy(void *, const void *, u32);
extern u8 *ModeData_GetDefaultContracts(void);
extern u8 *ModeData_GetFileCareerStats(void);
extern u16 gSeasonFirstPlayerId;
extern s32 Roster_CountPlayers(void *);
extern u32 fn_1_107A00(void *, s32, s32);
extern int PlayerTable_IsPitcher(void *);
int OfferRowList_Add(void *, void *);
extern f32 Node_GetAlpha(void *);
extern void Node_SetAlphaTree(void *, f32);
extern void PostseasonResultBanner_SetStatus(void *, s32);
extern void PostseasonResultBanner_SetStep(void *, s32);
extern f32 lbl_1_rodata_3D2F8;
extern f32 lbl_1_rodata_3D2FC;
extern f32 lbl_1_rodata_3D300;
void *FreeAgentNode_SetPair(u16 *arg0, const u16 *arg1, s32 arg2);
void *Season_GetMode(void);
extern s32 Player_IsMoveLocked(void *);
extern s32 Team_GetLeague(s32);
u32 Player_GetSeasonAtBats(void *);
unsigned int Player_GetTeamGamesPlayed(void* arg0);
s32 PageArrows_GetIndex(void *);
void StandingsTable_Fill();
u32 Player_GetSeasonDoublePlays(void *);
u32 Player_GetSeasonWalks(void *);
u32 Player_GetSeasonBatterStrikeouts(void *);
u32 Player_GetSeasonSteals(void *);
u8 Contract_LimitGrade(u8, u8, u8);
u32 Player_GetSeasonDoubles(void *);
s32 Contract_LimitSignedGrade(s32, s32, s32);
extern s32 AllStarPositionList_GetCount();
extern s32 Season_IsEventDay(s32, s32, u32);
extern void AllStarPicker_FillPool(void *, s32, s32);
extern u32 AllStarPicker_PickPitchers(void *, s32, s32, u32);
s32 *AllStarPositionStore_GetAt(void *, u32);
extern u8 lbl_1_data_14FAA0[];
extern void Script_Update(void);
extern void *Math_SetFourFloats(void *, f32, f32, f32, f32);
extern void Fade_SetOpacity(f32);
extern void fn_1_5E69E0(void *);
extern const f32 lbl_1_rodata_3D830;
extern const f32 lbl_1_rodata_3D834;
typedef struct { u8 d[0x2370]; } Obj5CB9E0Body;
typedef struct { void *vt; u8 a; u8 b; u8 pad[2]; Obj5CB9E0Body body; } Obj5CB9E0;
typedef struct { u8 a; u8 b; u8 pad[2]; Obj5CB9E0Body body; } Obj5CB9E0Data;
static inline void copyData5CB9E0(Obj5CB9E0Data *dst, const Obj5CB9E0Data *src) {
    dst->a = src->a;
    dst->b = src->b;
    dst->body = src->body;
}
extern u32 lbl_1_rodata_3D1F0[12];
s32 Season_GetYearIndex(void);
int AllStar_GetHostLeague(s32);
void AllStarPositionList_Push(void *, void *);
void AllStarPicker_PickReserveFielders(void *, s32);
void AllStarPicker_PickPitchingStaff(void *, s32);
void AllStar_CountPlayers(s32);
typedef struct { s32 a, b, c; } Unk1507F4;
extern Unk1507F4 lbl_1_data_1507F4[];
void PostseasonResultBanner_SetStepFunc(void *, Unk1507F4 *);
void PostseasonResultBanner_Build(void *);
extern void *lbl_1_data_150AB0[];
extern s32 lbl_1_bss_2096C;
extern s32 lbl_1_rodata_3D398[12];
extern u32 lbl_1_rodata_3D378[8];
#pragma cplusplus on
class VObj_5D85D0 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28(s32);
};
class VObj_5D8664 {
public:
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
    VObj_5D85D0 *m4;
};
extern "C" s32 Season_GetNextDay(void *, u32);
extern "C" void Season_SetToday(s32);
class VObj_5D8524 {
public:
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
    virtual s32 *vf34(s32);
};
#pragma cplusplus reset
typedef struct { void **vtable; } VObj_5D0190;
#pragma cplusplus on
class VCls_5D0190 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual s32 vf24(s32);
};
#pragma cplusplus reset
#pragma cplusplus on
class Cls5D1A28 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int);
};
class Cls5C9A74 {
public:
    virtual void vf08(int);
};
class Cls5C9B70 {
public:
    virtual ~Cls5C9B70();
};
#pragma cplusplus reset
extern u8 lbl_1_data_150518[12];
extern s32 lbl_1_data_151448[4];
void Math_ClearVec4(void *);
#pragma cplusplus on
class Obj5DCA60 { public:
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
    virtual void vfE8(); virtual void vfEC(); virtual void *vfF0(); virtual void *vfF4(void *, s32);
};
extern "C" void Math_CopyVec4_F118(void *, void *);
extern "C" void *Picture_AddFromFileAt(void *, s32, s32, f32, f32);
extern "C" void Picture_SetAutoPos(void *, s32);
extern "C" void BracketMenu_ShowRoundPicture(void *);
extern "C" void BracketScreen_AddSimulatorMarks(void *, void *);
extern "C" void BracketScreen_ShowWholeBracket(void *);
extern "C" s32 lbl_1_data_151458[2];
#pragma cplusplus reset
s32 Postseason_GetRound(void);
s32 Postseason_IsSeriesClosed(s32);
void Picture_Load(void *, s32, s32);
s32 *TodayParkChunk_GetAt(void *, u32);
void TodayParkEntry_Clear(void *);
s32 *TodayParkStore_GetAt(void *, u32);
int TodayParkStore_GetCount(int *);
u32 TodayParkList_GetCount(void *);
void TodayParksPanel_ShowCurrent(void *);
#pragma cplusplus on
class VObj5C9930 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(int); virtual void vf14(); virtual void vf18(); virtual int vf1C(); };
class Cls5D928C { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(int, int); };
class Cls5D92B0 { public: virtual void vf08(); virtual void vf0C(s32); };
class Cls5E4670 { public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44(); virtual void vf48(); virtual void vf4C();
    virtual void vf50(); virtual void vf54(); virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74(); virtual void vf78(); virtual void vf7C();
    virtual void vf80(); virtual void vf84(); virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94();
    virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4(); virtual void vfA8(); virtual void vfAC();
    virtual void vfB0(); virtual void vfB4(); virtual void vfB8(); virtual void vfBC(); virtual void vfC0(); virtual void vfC4();
    virtual void vfC8(); virtual void vfCC(); virtual void vfD0(); virtual void vfD4(); virtual void vfD8(); virtual void vfDC();
    virtual void vfE0(); virtual void vfE4(); virtual void vfE8(); virtual void vfEC(); virtual void vfF0(); virtual void vfF4();
    virtual void vfF8(); virtual void vfFC(); virtual void vf100(); virtual void vf104(); virtual void vf108(); virtual void vf10C();
    virtual void vf110(); virtual void vf114(); virtual void vf118(); virtual void vf11C(); virtual void vf120(); virtual void vf124();
    virtual void vf128(); virtual void vf12C(); virtual void vf130(); virtual void vf134(); virtual void vf138(); virtual void vf13C();
    virtual void vf140(); virtual void vf144(); virtual void vf148(); virtual int vf14C(); virtual int vf150(); virtual int vf154();
};
class Cls5E4600 { public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44(); virtual void vf48(); virtual void vf4C();
    virtual void vf50(); virtual void vf54(); virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74(); virtual void vf78(); virtual void vf7C();
    virtual void vf80(); virtual void vf84(); virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94();
    virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4(); virtual void vfA8(); virtual void vfAC();
    virtual void vfB0(); virtual void vfB4(); virtual void vfB8(); virtual void vfBC(); virtual void vfC0(); virtual void vfC4();
    virtual void vfC8(); virtual void vfCC(); virtual void vfD0(); virtual void vfD4(); virtual void vfD8(); virtual void vfDC();
    virtual void vfE0(); virtual void vfE4(); virtual void vfE8(); virtual void vfEC(); virtual void vfF0(); virtual void vfF4();
    virtual void vfF8(); virtual void vfFC(); virtual void vf100(); virtual void vf104(); virtual void vf108(); virtual void vf10C();
    virtual void vf110(); virtual void vf114(); virtual void vf118(); virtual void vf11C(); virtual void vf120(); virtual void vf124();
    virtual void vf128(); virtual void vf12C(); virtual void vf130(); virtual void vf134(); virtual void vf138(); virtual void vf13C();
    virtual void vf140(); virtual void vf144(); virtual void vf148(); virtual void vf14C(); virtual void vf150(); virtual void vf154();
          virtual void vf158(); virtual int vf15C(); virtual void vf160(); virtual void vf164();
};
class Cls5E4ECC { public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44(); virtual void vf48(); virtual void vf4C();
    virtual void vf50(); virtual void vf54(); virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74(); virtual void vf78(); virtual void vf7C();
    virtual void vf80(); virtual void vf84(); virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94();
    virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4(); virtual void vfA8(); virtual void vfAC();
    virtual void vfB0(); virtual void vfB4(); virtual void vfB8(); virtual void vfBC(); virtual void vfC0(); virtual void vfC4();
    virtual void vfC8(); virtual void vfCC(); virtual void vfD0(); virtual void vfD4(); virtual void vfD8(); virtual void vfDC();
    virtual void vfE0(); virtual void vfE4(); virtual void vfE8(); virtual void vfEC(); virtual void vfF0(); virtual void vfF4();
    virtual void vfF8(); virtual void vfFC(); virtual void vf100(); virtual void vf104(); virtual void vf108(); virtual void vf10C();
    virtual void vf110(); virtual void vf114(); virtual void vf118(s32);
    virtual void vf11C(); virtual void vf120(); virtual void vf124(); virtual void vf128(); virtual void vf12C(s32); virtual void vf130();
};
class Cls5E4CC0 { public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44(); virtual void vf48(); virtual void vf4C();
    virtual void vf50(); virtual void vf54(); virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74(); virtual void vf78(); virtual void vf7C();
    virtual void vf80(); virtual void vf84(); virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94();
    virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4(); virtual void vfA8(); virtual void vfAC();
    virtual void vfB0(); virtual void vfB4(); virtual void vfB8(); virtual void vfBC(); virtual void vfC0(); virtual void vfC4();
    virtual void vfC8(); virtual void vfCC(); virtual void vfD0(); virtual void vfD4(); virtual void vfD8(); virtual void vfDC();
    virtual void vfE0(); virtual void vfE4(); virtual void vfE8(); virtual void vfEC(); virtual void vfF0(); virtual void vfF4();
    virtual void vfF8(); virtual void vfFC(s32); virtual void vf100(); virtual void vf104(s32); virtual void vf108(); virtual void vf10C(s32);
    virtual void vf110(); virtual void vf114(); virtual void vf118(); virtual void vf11C(s32); virtual void vf120(); virtual void vf124();
    virtual void vf128(); virtual void vf12C(); virtual void vf130(); virtual void vf134(); virtual void vf138(); virtual void vf13C();
    virtual void vf140(); virtual void vf144(); virtual void vf148(); virtual void vf14C(); virtual void vf150(); virtual void vf154();
    virtual void vf158(); virtual void vf15C(); virtual void vf160(); virtual void vf164(); virtual void vf168(); virtual void vf16C();
    virtual s32 vf170(s32);
};
extern "C" s32 SpeechFiles_AreLoaded(void *);
extern "C" void SpeechFiles_Request(void *, s32);
extern "C" void SpeechFiles_FreeOldest(void *);
extern "C" void Script_Destroy(void *, s32);
extern "C" void CardEntryList_Destroy(void *, s32);
extern "C" void ListCursor_Destroy(void *, s32);
class Cls5E4A04 { public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual int vf38();
};
#pragma cplusplus reset
typedef struct {
    void **vtable;
    void **unk4;
} Obj5C25EC;

typedef struct { s32 a, b, c; } fn_1_1B812C_vec;
typedef struct { s32 a, b; f32 c; u8 d, e, f; } Tail5D3C20;
static inline void fn_1_5D454C_set(fn_1_1B812C_vec *dst, fn_1_1B812C_vec *src) { *dst = *src; }
extern u8 lbl_1_data_1508C0[16];
extern u8 lbl_1_data_1509F0[104];
extern fn_1_1B812C_vec next5D3C20_1;
extern f32 lbl_1_rodata_3D348;
extern void Memory_Delete(void *);
extern void RosterRow_Create(void *);
extern void UpdateTask_Create(void *);
extern void TeamIdList_Create(void *);
extern void TeamIdListIter_Init(void *);
typedef struct Node5CBE84 Node5CBE84;
struct Node5CBE84 {
    u8 pad[0x50];
    s32 unk50;
    Node5CBE84 *unk54;
    Node5CBE84 *unk58;
    Node5CBE84 *unk5C;
};
typedef struct {
    Node5CBE84 *root;
    s32 unk4;
    s32 cmp;
} Tree5CC1A0;
typedef struct { void **vtable; } Obj5CBB68;
typedef struct { void *a, *b; void *(*f2)(void *); void (*f3)(void *); } VT5CBB68;
typedef struct { VT5CBB68 *vt; } Sub5CBB68;
typedef struct { u8 pad[0x5d44]; Sub5CBB68 sub; } Big5CBB68;
extern u8 lbl_1_data_150644[12];
void PlayerSearch_SetPositionFilter(void *, int);
void *RosterPlan_PickFromList(void *, void *, int, void *, int);
void FreeAgentTree_Init(void *);
void FreeAgentMap_Clear(void *);
s32 FreeAgentTree_Destroy(s32, int);

extern u8 lbl_1_data_151DA0[];
extern unsigned int lbl_1_data_152058[4];
extern unsigned int lbl_1_data_152068[6];
extern unsigned char lbl_1_data_152080[];
extern void IdList_Create(void *);
extern u8 lbl_1_data_151F20[32];
extern u8 lbl_1_data_151EF8[12];
extern u8 lbl_1_data_151F4C[12];
extern u8 lbl_1_data_151F98[96];
extern u8 lbl_1_data_151F40[12];
void *LevelTask_Init(void *);
void IdListIter_InitNull(void *);
void InsertListNodeBase_Init(void *);
void InsertEntry_Init(void *);
void InsertList_Clear(void *);
void InsertListNode_Free(void *);
s32 InsertListNode_Destroy(s32, int);
extern void Memory_Delete(void *);
extern u32 *TeamIdStore_GetAt(void *, int);
extern u32 TeamIdList_GetCount(void *);
extern const f32 lbl_1_rodata_3D360;
extern f32 lbl_1_rodata_3D370;
extern u32 Engine_GetTick(void);
extern u8 *gGraphics;
extern f32 lbl_1_rodata_3D350;
extern const f32 lbl_1_rodata_3D34C;
extern u8 lbl_1_data_150A58[16];
static inline f32 fn_1_5D4A7C_min(f32 a, f32 b) {
    return (a > b) ? b : a;
}
extern void *Season_GetOptions(void);
extern void *Screen_GetLayer(void *, int);
extern void *SeasonPicture_New(void *, void *);
extern void *Season_GetUserTeam(void);
extern int OfferRowList_GetCount(int *);
extern s32 PlayerOffers_RateUserOffer();
extern void *Season_GetClubId(s32);
extern s32 fn_1_5BEDF0(void *);
extern s32 Postseason_WonDivision(s32, s32, s32);
extern s32 Postseason_WonPennant(s32, s32);
extern int Postseason_IsChampion(int);
extern void Team_GetLeagueAndDivision(u32, s32 *, s32 *);
extern const u8 lbl_1_rodata_3D108[8]; /* 90, 95, 100, 105, 110 */
extern const u8 lbl_1_rodata_3D110[6]; /* 110, 105, 100, 95, 90 */
extern s32 Player_GetTeam(s32);
extern void OfferRowList_Push(void *, void *);
extern void Contract_SetYears(s32, u8);
extern void Contract_SetSalary(s32, u16);
extern void SeasonPicture_SetKind(void *, void *, void *);
extern void SeasonPicture_SetVisible(void *, int);
void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);
void fn_1_230268(void *);
extern u32 SeasonOptionBits_IsDraftOn(u32 *);
extern u32 SeasonOptionBits_AreFreeAgentsOn(u32 *);
extern s32 Season_PickDayEvent(void *);
extern void *SeasonScreen_FinishWithSound(void *, int, u32);
extern void *SeasonPicture_GetFile(void *);
extern void Scene_AddFile(void *, void *);
extern u8 lbl_1_rodata_3D4E0[24];
extern void *fn_1_E4D1C(void *);
extern void fn_1_E4D14(void *, int);
extern void fn_1_16070(void *, int);
extern void fn_1_CC7C8(void *, int);
extern void SeasonScreen_Build(void *);
extern void *SeasonCelebration_New(void *);
extern void SeasonCelebration_StepLoadPark(void);
extern void *SeasonCelebrationScreen_Create(void *);
extern void FrameBudget_Start(void *);
extern void FrameBudget_Measure(void *);
extern float FrameBudget_GetSpent(u8 *);
extern int FrameBudget_IsSpent(void *);
extern int RosterWork_IsBusy(void *);
#pragma cplusplus on
class Obj5E0628 {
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
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(); virtual void vfC4();
    virtual void vfC8(); virtual void vfCC(); virtual void *vfD0();
};
class Obj5D3D7C;
typedef void (Obj5D3D7C::*Obj5D3D7CFn)();
class Obj5D3D7C {
public:
    char pad[0x38];
    Obj5D3D7CFn pmf;
    char pad2[0x16C - 0x38 - 12];
    char sub[4];
};
#pragma cplusplus reset

#pragma cplusplus on
class Obj5D644C {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void *vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C();
    virtual u32 *vf30();
    virtual void vf34();
    virtual u32 *vf38();
};
extern "C" s32 Script_GetBankText(void *, s32);
class Obj5D64D4 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C();
    virtual u32 *vf30(s32);
    virtual u32 *vf34();
    virtual u32 *vf38();
};
class Obj5DA610 {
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
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(); virtual void vfC4();
    virtual void vfC8(); virtual void vfCC(); virtual void vfD0(); virtual void vfD4();
    virtual void vfD8(); virtual void vfDC(); virtual void vfE0(); virtual void vfE4();
    virtual void vfE8(); virtual void vfEC(); virtual void vfF0();
    virtual s32 vfF4(); virtual void vfF8();
};
extern "C" void *AllStarHeaderHolder_Get(void *);
extern "C" void AllStarHeader_ShowVoteStage(void *, s32);
extern "C" s32 Season_IsRegularSeason(Obj5D64D4 *);
extern "C" s32 Season_IsOffSeason(Obj5D64D4 *);
extern "C" int Season_IsTiebreakerTime(Obj5D64D4 *);
extern "C" int Season_IsDivisionSeriesTime(Obj5D64D4 *);
extern "C" int Season_IsChampionshipTime(Obj5D64D4 *);
extern "C" int Season_IsPostseason(Obj5D64D4 *);
#pragma cplusplus reset

extern void *Memory_New(s32);
#pragma cplusplus on
class Obj5C7278 {
public:
    virtual void vf08();
    virtual void vf0C();
};
#pragma cplusplus reset
typedef struct Obj5C7114 {
    u8 pad0[0x38];
    fn_1_1B812C_vec vec38;
    u8 list44[0x120];
    u8 teamIter[8];
    u8 running;
} Obj5C7114;

#pragma cplusplus on
class Obj5DD5F0 {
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
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(); virtual void vfC4();
    virtual void vfC8(); virtual void vfCC(); virtual void vfD0(); virtual void vfD4();
    virtual void vfD8(); virtual void vfDC(); virtual void vfE0(); virtual void vfE4();
    virtual void vfE8(); virtual void vfEC(); virtual void vfF0(); virtual void vfF4();
    virtual void vfF8(); virtual void vfFC(); virtual void vf100(); virtual void vf104();
    virtual void vf108(); virtual void vf10C(); virtual void vf110(); virtual void vf114();
    virtual s32 vf118();
};
#pragma cplusplus reset
typedef struct { s32 a, b, c; } Unk5DD540_vec;
extern Unk5DD540_vec lbl_1_data_1517F8;
extern Unk5DD540_vec lbl_1_data_1516C0;
extern Unk5DD540_vec lbl_1_data_1516CC;
extern Unk5DD540_vec lbl_1_data_1516E4;
extern Unk5DD540_vec lbl_1_data_1517C8;
typedef struct {
    u8 pad0[0x2CCC];
    Unk5DD540_vec vec;
    u8 pad1[0x2CEC - 0x2CCC - 12];
    s32 unk2CEC;
    u8 unk2CF0[1];
} Unk5DDD88_Obj;
extern Unk5DD540_vec lbl_1_data_1517B0;
extern Unk5DD540_vec lbl_1_data_1517BC;
extern void SkipMessageWindow_SetText(s32, s32);
extern void Window_StartOpening(s32);
extern s32 *IntListIter_Get(void **);
extern int IntList_PopBack(void *);
extern int IntList_IsEmpty(void *);
extern void IntList_Last(void *, void *);
void IntListIter_Set(void *, s32, s32);
int IntList_RemoveLast(void *);
s32 *IntList_GetAt(void *, u32);
extern Unk5DD540_vec lbl_1_data_1517D4;
extern Unk5DD540_vec lbl_1_data_1517E0;
extern Unk5DD540_vec lbl_1_data_1517EC;
extern Unk5DD540_vec lbl_1_data_15178C;
extern Unk5DD540_vec lbl_1_data_151744;
extern Unk5DD540_vec lbl_1_data_151750;
extern Unk5DD540_vec lbl_1_data_151738;
s32 PlayoffSkipMenu_ShowUserResult(void *);
s32 BracketScreen_IsSecondFadeDone(void *);
void BracketScreen_SkipSimulation(void *);
extern s32 fn_1_20F14(void *);
extern void *Schedule_GetSlot(s32, s32);
extern s32 Schedule_IsGameState(void *, s32);
#pragma cplusplus on
class Obj5DDF38 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual s32 vf5C(); virtual void vf60();
};
class Obj5C96F8 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(void *);
};
#pragma cplusplus reset
extern void *Scene_GetManager(void);
extern s32 Scene_AreFilesLoaded(void *);
extern void *BracketMenu_GetParkFiles(void *);
extern s32 TodayParkPicture_AddTodaysFiles(void *);
extern s32 BracketScreen_IsSimulatorIdle(void *);
extern void BracketScreen_StartMoves(void *);

typedef struct Unk3DD330 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Unk3DD330;

extern void *lbl_1_data_150BB0[];
extern Unk8003E330* AllStarVoteMenu_Create(Unk8003E330*);


extern void AskingSalaryBase_Destroy(void *, int);
extern void Memory_Delete(void *);
extern void AskingSalaryBase_Init(void *);
extern u8 lbl_1_data_1504B0[16];
extern void TeamIdList_Empty(void *);
extern s32 Season_CountTeams(void);
extern void TeamIdList_Add(void *, s32 *);
extern void TeamIdList_Begin(void *, void *);
extern void TeamIdListIter_Assign(void *, void *);
extern void *CpuTrade_Get(void);
extern void CpuTrade_StartDay(void);
typedef struct { s32 a, b; u8 c; } Res5D43C4;
#pragma cplusplus on
class Obj5D43C4 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual Res5D43C4 vf28();
};
#pragma cplusplus reset
extern s32 *Draft_GetOrder(void);
extern void Season_CollectTeams(void *, s32);
extern int Random_GetRange(s32, s32);
extern void TeamIdList_Swap(void *, int, int);
extern void TeamIdList_SwapEntries(void *, int, int);
extern u8 next5D4148_1[12];
extern u8 next5D41FC_1[12];
extern u8 next5D43C4_1[12];
extern u8 next5D43C4_2[12];
extern void ContractRenewal_New(void);
extern void *ContractRenewal_Get(void);
extern void ContractRenewal_Reset();
extern u8 lbl_1_data_1503F8[12];
extern void *lbl_1_bss_20688[];
void *AskingSalary_Create(void *);
extern void UpdateTask_Create(void *);
extern void UpdateTask_Destroy(void *, s32);
extern void Task_Start(void *, s32, s32);
extern void TeamIdList_Create(void *);
extern void TeamIdListIter_Init(void *);
extern void *TeamIdList_Destroy(void *, int);
extern u8 lbl_1_data_150398[12];
extern u8 lbl_1_data_150404[28];
void fn_1_5C6E4C(void *);
extern void fn_1_32EB0(void *);
#pragma cplusplus on
class Obj5C6E50 {
public:
    u8 pad[0x38];
    void (Obj5C6E50::*pmf)();
};
class Obj5DB7E4 {
public:
    u8 pad[0x2B98];
    void (Obj5DB7E4::*pmf)();
};
#pragma cplusplus reset
void UpdateTask_End_4B1C(void *);
extern void *RosterPlan_GetShared(void);
extern void *TeamIdListIter_GetItem(void *);
extern void RosterPlan_LoadTeam(void *, s32, s32);
extern void ContractRenewal_PrepareTeam(void *, s32);
extern u8 lbl_1_data_15099C[12];
extern u8 lbl_1_data_1509A8[12];
extern u8 lbl_1_data_1503A4[12];
extern u8 lbl_1_data_1503B0[12];
extern u8 lbl_1_data_1503BC[12];
extern u8 lbl_1_data_1503E0[12];
extern u8 lbl_1_data_1503EC[12];
extern void TeamIdList_End(void *, void *);
extern void *TeamIdListIter_Next(void *);
extern int TeamIdListIter_AreDifferent(void *, void *);
extern void RosterPlan_DestroyShared(void);
extern void TeamRoles_ApplyPlan();
extern void Roster_RefreshTeam(int, int);
extern void MajorsPicker_Create(void *);
extern void MajorsPicker_Run(void *);
extern void *MajorsPicker_Destroy(void *, s32);
extern void ContractRenewal_Free(void);
extern void AskingSalaryBase_Close(void);
extern void AskingSalaryBase_Open(void);
#pragma cplusplus on
class Obj5C72F0 {
public:
    virtual ~Obj5C72F0();
};
#pragma cplusplus reset
#pragma dont_inline on

extern void fn_1_32EB0(void *);
extern void __ptmf_scall(void *);
extern void *TeamIdListIter_GetItem(void *);
extern void *RosterPlan_GetShared(void);
extern void RosterPlan_LoadTeam(void *, s32, s32);
extern void ContractRenewal_PrepareTeam(void *, s32);
extern u8 lbl_1_data_1503A4[12];
extern u8 lbl_1_data_1503B0[12];
#pragma cplusplus on

#pragma cplusplus reset

extern void ContractRenewal_RenewTeam(u8 *, s32);
extern u8 lbl_1_data_1503C8[12];

extern void ContractRenewal_ReleaseTeam(void *, s32);
extern u8 lbl_1_data_1503D4[12];

#pragma dont_inline reset

#pragma dont_inline on
#pragma cplusplus on

#pragma cplusplus reset
#pragma dont_inline reset
void* AskingSalary_Get(void);
extern void* lbl_1_bss_20688[];

#pragma cplusplus on

#pragma cplusplus reset

extern void Contract_ApplyRaise(void *, u32, s32 *, s16 *);
void Contract_CalcRaise(void *, s32, s32 *, s16 *);

extern u16 Contract_GetSalary(void *);
extern u8 Player_GetProYearsById(void *);
extern s16 AskingSalary_CalcPerformanceRate(void *, void *);
extern void Contract_SetNextSalary(void *, void *);
extern int Math_LimitRange(int, int, int);

extern u16 Contract_GetNextSalary(void *);
extern void Contract_SetTeamDays(void *, int);
extern int Contract_GetSeasonsToServiceDays(void *, int);

/* Raise boost when crossing 3 (x1.75) or 6 (x1.20) years of service, then
   scale it by the current-salary band table (gSalaryRaises). */
extern u16 Contract_GetPastServiceTime(void *);
extern s32 Contract_HasBigRaiseAt3Years(void *);
extern s32 gSalaryRaises[];
extern s32 lbl_1_data_150498;
extern s32 PlayerWorth_Interpolate(s32 *, s32 *, s32 *, s32 *, s32 *, int);

extern s16 Contract_CalcBatterRaise(void *);
extern s16 Contract_CalcPitcherRaise(void *);
extern void Contract_ApplyRaise(void *, u32, s32 *, s16 *);
extern void PlayerTable_GetById();
extern u8 PackedPlayer_GetOrigin(void);

extern u32 lbl_1_data_150428[];
extern s32 PlayerWorth_Interpolate(s32 *, s32 *, s32 *, s32 *, s32 *, int);
extern s32 Math_LimitTop(s32, s32);

/* New salary from the raise percent: service boosts (Contract_ScaleRaise), rounding
   of the percent, pre-arbitration ceiling, then clamp to 390..30000 and give
   back the percent that the clamped salary really means. */
#pragma dont_inline on

#pragma dont_inline reset

/* Pitcher raise percent: sum of the season stat grades, adjusted by
   Contract_CalcTeamRate (mirrored around 100 when the sum is negative), then
   Contract_ScaleByAtBats, bonuses, and the cap curve with rating range +-400. */
extern s8 Contract_GradeAtBats(void *);
extern s8 Contract_GradeHits(void *);
extern s8 Contract_GradeHomeRuns(void *);
extern s8 Contract_GradeRunsBattedIn(void *);
extern s8 Contract_GradeAverage(void *);
extern u8 Contract_GradeDoubles(void *);
extern u8 Contract_GradeTriples(void *);
extern u8 fn_1_5C7F74(void *);
extern u8 Contract_GradeSacrificeBunts(void *);
extern u8 Contract_GradeSacrificeFlies(void *);
extern u8 Contract_GradeSteals(void *);
extern s8 fn_1_5C8058(void *);
extern s8 fn_1_5C80D4(void *);
extern s8 Contract_GradeFielding(void *);
extern s8 fn_1_5C8250(void *);
extern s32 Contract_CalcTeamRate(void *, s16);
extern s32 Contract_ScaleByAtBats(void *, s32);
extern u8 Contract_CalcAwardBonus(void *);
extern u8 Contract_CalcBatterTitleBonus(s32);
extern s16 Contract_CalcRaiseFromScore(u32, s16, s32, s32);

extern s32 Player_IsSeasonPitchingQualified(void *);
extern s32 Contract_CalcStarterScore(void *);
extern s32 RosterPlan_GetRole(void *, void *);
extern s32 Contract_CalcRelieverScore(void *);
extern u8 Contract_CalcAwardBonus(void *);
extern u8 Contract_CalcPitcherTitleBonus(void *);
extern s16 Contract_CalcRaiseFromScore(u32, s16, s32, s32);

s32 LastSeason_GetAverage(void *);
u32 Player_GetSeasonAverage(void *);
s32 Contract_GradeDifference(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

#pragma dont_inline on

#pragma dont_inline reset

u32 Player_GetSeasonTriples(void *);

extern s32 lbl_1_data_150420;
extern s32 lbl_1_data_150424;
s32 LastSeason_GetHomeRuns(void *);
s32 LastSeason_GetRunsBattedIn(void *);
u32 Player_GetSeasonHomeRuns(void *);
u32 Player_GetSeasonRunsBattedIn(void *);
u32 Player_GetSeasonSacrificeBunts(void *);
u32 Player_GetSeasonSacrificeFlies(void *);
s32 Contract_GradeIncrease(u32 arg0, u32 arg1, s32 arg2, s32 arg3);

#pragma dont_inline on

#pragma dont_inline reset

extern u16 limits5C8138[8];
extern int Player_CalcSeasonFieldingPercentage(u32);
extern u32 Player_SumSeasonGamesAtPositions(s32);
extern u8 PlayerTable_GetMainPosition(void *);

unsigned int fn_1_5C822C(unsigned int* arg0);

unsigned int fn_1_5C8238(unsigned int* arg0);

extern u32 fn_1_5C8244(void*);

unsigned int Player_GetSeasonOuts(void* arg0);
unsigned int Player_GetTeamGamesPlayed(void* arg0);

extern u32 fn_1_5904A4(void);
extern u32 fn_1_590500(void);

#pragma cplusplus reset

#pragma dont_inline reset
extern s32 Player_GetTitlePlace(s32, s32);
extern s32 Awards_IsWinner(s32, s32, s32);

/* Salary cap curve (Contract_CalcRaiseFromScore). lbl_1_data_150420 is the start of this
   code's .data; the original addresses it as one block, so the curve
   points are reached as offsets from it. */
typedef struct SalaryCurveData {
    s32 other[0x1F];    /* 0x00: lbl_1_data_150420 .. 150498[0] */
    s32 lowSalary[2];   /* 0x7C: 2000, 4000 */
    s32 highSalary[2];  /* 0x84: 4000, 12000 */
    s32 floorRate;      /* 0x8C: 40 */
} SalaryCurveData;
extern const s32 lbl_1_rodata_3D154; /* 500 */
extern const s32 lbl_1_rodata_3D158; /* 250 */
extern const s32 lbl_1_rodata_3D15C; /* 150 */
extern const s32 lbl_1_rodata_3D160; /* 100 */
extern const s32 lbl_1_rodata_3D164; /* 100 */

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 Postseason_IsMvp(s32);

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern u8 lbl_1_data_1504C0[64];
extern u8 lbl_1_data_150500[12];
extern void *Pane_Create(void *);
extern void *TodayParkStore_Create(void *);
void *TodayParkList_Create(void *);
extern void Screen_AttachNode(void *, void *);
extern void *Fader_Create(void *);
extern void Fader_SetForgetsAtEnd(void *, s32);
extern void *TodayParkPicture_New(void *);
extern void Pane_SetRoot(void *, s32);
extern void Pane_Destroy(void *, s32);

void *TodayParkStore_Destroy(void *, int);

#pragma dont_inline on
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma dont_inline reset

#pragma dont_inline on
#pragma cplusplus on

#pragma cplusplus reset
#pragma dont_inline reset
#pragma cplusplus on

extern void TodayParkPicture_ListToday(void *);
struct Obj5C9E40 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32);
};
struct V5C97A4 {
    virtual void vf08(); virtual void vf0C(s32, f32); virtual void vf10(); virtual void vf14(f32);
};
extern "C" void *fn_1_5C98B8(void *);
extern "C" s32 fn_1_5C98C0(void *);
extern "C" s32 *TodayParkList_GetAt(void *, u32);
extern "C" void TodayParkPicture_Show(void *, s32, s32);
#pragma cplusplus reset

extern const f32 lbl_1_rodata_3D168;
extern const f32 lbl_1_rodata_3D16C;
#pragma dont_inline on
#pragma cplusplus on

#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus reset

extern u8 lbl_1_data_15050C[12];
void *TodayParkStore_Create(void *);
void *TodayParkChunk_Create(void *);

int TodayParkStore_Clear(void *);
void *TodayParkChunk_Destroy(void *, s32);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern void Pane_AddScaleX(void *, f32);
extern void Pane_AddScaleY(void *, f32);
extern f32 Pane_GetScaleX(void *);
extern f32 Pane_GetScaleY(void *);
extern void Pane_SetScaleX(void *, f32);
extern void Pane_SetScaleY(void *, f32);
extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);
extern const f32 lbl_1_rodata_3D180;
typedef struct { u32 a, b, c; } Pmf5CA408;
extern Pmf5CA408 lbl_1_data_1505D8;
extern Pmf5CA408 lbl_1_data_1505E4;
#pragma cplusplus on
class Virt5CA408 { public: virtual void v0(); virtual void v1(); virtual void v2(int); };
class Obj5CA3BC {
public:
    u8 pad[0xDC];
    void (Obj5CA3BC::*pmf)();
    u8 padE8[0x104 - 0xE8];
    Virt5CA408 *m104[2];
    u8 pad10C[0x118 - 0x10C];
    f32 m118[2];
    u8 pad120[0x124 - 0x120];
    u8 m124;
};
#pragma cplusplus reset

extern u8 lbl_1_data_1505F0[64];
extern void Pane_Destroy(void *, s32);
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma optimize_for_size on
#pragma cplusplus on
class VObj5C9D58 { public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C();
};
#pragma cplusplus reset
extern Pmf5C9D58 lbl_1_data_1505B4;
extern f32 lbl_1_rodata_3D170;
extern f32 lbl_1_rodata_3D174;
#pragma cplusplus on
/* The object BracketSegment_New allocates. */
struct Obj5C9D58 {
    void *vtbl;
    u8 pad4[0xD8];
    Pmf5C9D58 state;
    u8 padE8[8];
    f32 color[4];
    s32 unk100;
    void *items[2];
    u8 pad10C[4];
    f32 from[2];
    f32 to[2];
    f32 unk120;
    u8 unk124;
};
#pragma cplusplus reset
#pragma optimize_for_size reset
#pragma opt_propagation off
#pragma cplusplus on

#pragma cplusplus reset
#pragma opt_propagation reset
extern void *Node_AddChild();
extern void *BracketPiece_New(void *);
extern void BracketPiece_GetPictureData(void *);
extern s32 SeasonLayout_MeasurePictureStripWidth();
#pragma cplusplus on

#pragma cplusplus on
extern "C" s32 SeasonLayout_GetMarkerHeight(s32, s32, s32);
extern "C" void Vec_Subtract(void *, void *, void *);
extern "C" void BracketPiece_SetFlipY(void *, s32);

#pragma cplusplus on
extern "C" s32 SeasonLayout_GetMarkerWidth(s32, s32, s32);
extern "C" void BracketPiece_SetFlipX(void *, s32);
extern "C" void Pane_AddY(void *, f32);

#pragma cplusplus reset

#pragma cplusplus reset

extern Pmf5CA408 lbl_1_data_1505C0;
extern Pmf5CA408 lbl_1_data_1505CC;

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern s32 NumberMap_GetCount(void *);

#pragma dont_inline on

#pragma dont_inline reset

extern u8 lbl_1_data_150630[20];
void *PlayerOffers_Create();
void *FreeAgentMap_Create(void *);
void *FreeAgentMap_Destroy(void *, int);
void *FreeAgentNeeds_Destroy(void *, s32);
void *PlayerOffers_Destroy(void *, s32);
void *RosterIdList_Destroy(void *, int);
void *PlayerRanking_Destroy(void *, int);
void NumberMap_Destroy(void *, int);
extern void __construct_array(void *, void *, void *, s32, s32);
extern void __destroy_arr(void *, void *, s32, s32);

#pragma scheduling off

extern void *RosterRowList_Get(void *, void *);
void *RosterRowIter_Get();

#pragma scheduling reset

#pragma dont_inline on
int FreeAgentMapIter_AreSame(void *arg0, void *arg1);

int FreeAgentTree_GetNext(int);
void FreeAgentMap_Begin(int *arg0, void *arg1);
void FreeAgentMap_End(int *arg0, void *arg1);
extern void fn_1_81B80(void *);
extern void fn_1_81B84(void *, void *);

#pragma opt_lifetimes off
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma opt_lifetimes reset

#pragma dont_inline reset

#pragma cplusplus on
extern "C" void *PlayerFilter_Get(void);
static inline void refresh5CACD0(void *self) { ((VObj5D1604 *)self)->vf10(); }
static inline s32 wantsTeam5CACD0(s32 team) { return ((CObj53EA30 *)PlayerFilter_Get())->vf10(team); }
#pragma cplusplus reset
/* The list helpers are only declared, not defined, ahead of this function. */
extern void FreeAgentMarket_PlanTeamOffers(void *);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

void *NumberMap_Assign(u8 *, void *);
extern int Contract_GetYears(void *);
extern int PlayerTable_IsFielder(void *);
extern s32 FreeAgentMarket_PickFielder(u8 *, void *);
extern void FreeAgentMarket_PickPitcher(void *, void *);

#pragma dont_inline on

#pragma dont_inline reset
/* Start of the CPU market: clears the market and the 32 team offer tables,
   then counts, for each year y below the horizon (seasons left, at most 5),
   how many players reach free agency within y years (plus the free-agent
   pool, team 0x20, for y > 0) and keeps only the new ones per year:
   these are the per-length quotas that FreeAgentMarket_HasYearRoom compares with 500. */
extern s32 **Season_GetTeamList();
extern s32 Roster_GetTeamSize(s32, s32);
void *FreeAgentNeeds_Copy(void *, void *);
#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma dont_inline reset

s32 fn_1_5CB2E0(s32);

/* Free-agent market: every player of every team who becomes a free agent
   this winter (Contract_WillBeFreeAgent with 0 years) gets a market row with his
   requested salary and a CPU contract length (Contract_PickYears). */
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

extern void *RosterPlan_GetTeam(void);
extern void *FreeAgentMarket_FindBatter(u8 *, s32, s32, s32);
extern s32 RosterPlan_GetRole(void *, void *);
extern void *RosterPlan_GetShared(void);
extern void *fn_1_5CB9D8(u8 *);
extern void *fn_1_5CB9E0(Obj5CB9E0 *, Obj5CB9E0 *);
extern int RosterPlan_IsLineupRole(int, int);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma use_lmw_stmw on
#pragma dont_inline on
#pragma cplusplus on
extern "C" void *FreeAgentMarket_FindPitcher(u8 *, s32, s32, s32, s32);
extern "C" s32 RosterPlan_GetImportance(void *, u16);
extern "C" s32 TeamRanking_PickPitcherNeed(void *, void *);
extern "C" u8 PlayerTable_GetThrowingHand(void *);
extern "C" void* RosterPlan_GetTeam(void) ;

#pragma cplusplus reset
#pragma dont_inline reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma cplusplus on

#pragma cplusplus reset

extern void PlayerSearch_SetPitcherType(void *, s32);
extern void PlayerSearch_ExcludePitcherType(void *, s32);
extern void PlayerSearch_SetThrowingHandFilter(void *, s32);
#pragma cplusplus on

#pragma cplusplus reset

void FreeAgentMapIter_Set(int* arg0, int arg1);
extern void FreeAgentTree_Clear(void *);

extern void FreeAgentMap_Insert(void *, void *, void *, void *);
void *FreeAgentTree_Insert(void *, void *, void *);
extern int NumberTree_IsLess(void *, void *, void *);
void FreeAgentTree_Recolor(Tree5CC1A0 *, Node5CBE84 *);
void FreeAgentTree_Rebalance(void *, Node5CBE84 *);
void *FreeAgentNode_Init(u8 *, const u16 *, s32, s32, s32, s32, s32);
s32 Memory_NewInHeap(s32, s32);

void *FreeAgentTree_Find(void *, void *);
void *FreeAgentTree_GetFirst(void *);

void *RosterIdList_GetItem(void *, u32);
void RosterIdList_Append(void *, void *);
void RosterIdList_Clear(void *);
int fn_1_5CBF48(int *);

extern void FreeAgentTree_Clear(void *);
s32 FreeAgentTree_Destroy(s32 arg0, int arg1);

extern int NumberTree_IsLess(void *, void *, void *);
void FreeAgentTree_Rebalance(void *, Node5CBE84 *);
void FreeAgentTree_DeleteNodes(void *, u8 *);

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
extern void RosterRow_CreateCopy();

extern u8 lbl_1_data_150688[104];
extern Unk8003E330* AllStarPicker_Init(Unk8003E330*);

extern void *AllStarPicker_Release(void *, int);
extern u8 lbl_1_data_1506F8[12];
extern u8 lbl_1_data_1506E8[16];
void *AllStarPositionStore_Create(void *);
void *PlayerRanking_Destroy(void *, int);
void LeagueBests_Init(void *);
void LeagueBests_Clear(void *);
void LeagueBests_Fill(void *, u32);
void *fn_1_5D0CE4(void *);
s32 fn_1_5D0D20(s32, int);
void *TeamMap_Destroy(void *, int);
void TeamMap_Create(void *);
void AllStarPicker_RemoveIneligible(void *);
void AllStarPicker_CompleteTeam(void *, s32);
void NumberMap_Create(void *);
void *AllStarPositionList_Create(void *);
void *AllStarPositionList_Destroy(void *, int);
typedef struct { u8 pad[0x124]; u8 unk124[0x10]; } Obj5CD0D8;
void NumberMap_Destroy(void *, int);
extern void __construct_array(void *, void *, void *, s32, s32);
extern void __destroy_arr(void *, void *, s32, s32);

void AllStarPicker_CalcFanVotes(u8 *, s32, s32);

extern void AllStarPicker_CalcFinalVotes(void *, s32, s32);
typedef struct { u32 value; } Deque5CE5D4_Elem;
extern int AllStarPositionStore_Push(void *, u32 *);
int AllStarPositionStore_AddChunk(void *arg0);
extern void AllStarPicker_RefillReserves(u8 *, s32);
extern void AllStarPicker_AddVoteWinners(void *, s32, s32);
extern u8 lbl_1_data_14FAA0[];

extern void AllStarPicker_AddElected();

int Math_LimitTop_5CCB08(int a, int b);

void *AllStarPositionList_Destroy(void *, int);

void *AllStarPositionStore_Destroy(void *, int);

extern void AllStarPicker_PickReserves(void *, s32);

#pragma dont_inline on

#pragma dont_inline reset
#pragma dont_inline on
extern u8 *AllStar_GetPlayerEntry(s32 *, s32);
extern void AllStar_DropPlayer(s32, u16);
extern int IdListIter_NotEqual(void *, void *);
extern u32 fn_1_873A4(void *);
typedef struct { u8 b[0xA0]; } L5CD34C;

#pragma dont_inline reset

#pragma cplusplus on
class List5CE224 { public: virtual u32 vf08(); virtual void vf0C(); };
#pragma cplusplus reset
extern s32 fn_1_591B18(u16);

#pragma cplusplus on

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
void AllStarPositionIter_Init(void *, s32, s32);

u32 Player_GetSeasonOps(void *arg0);
u32 PerformanceScore_ScaleByAtBats(void *arg0, u32 arg1);
#pragma use_lmw_stmw on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma use_lmw_stmw reset

int AllStarPositionStore_GetCount(int *arg0);

#pragma dont_inline on

#pragma dont_inline reset

extern s32 AllStarPositionList_GetCount();
void AllStarPositionIter_End(void *, void *);

#pragma dont_inline on
#pragma use_lmw_stmw on
#pragma cplusplus on

#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma dont_inline reset

extern u8 lbl_1_data_150704[12];
void *AllStarPositionStore_Create(void *);
void *AllStarPositionChunk_Create(void *);

int AllStarPositionStore_Clear(void *);
void *AllStarPositionChunk_Destroy(void *, s32);

#pragma cplusplus on

#pragma cplusplus reset
s32 *AllStarPositionStore_GetAt(void *, u32);

#pragma cplusplus on

#pragma cplusplus reset

s32 Memory_NewInHeap(s32, s32);
void LeagueBests_Init(void *);
void LeagueBests_Clear(void *);
void LeagueBests_Fill(void *, u32);
void Awards_GiveMvp(void *, u32);
void AwardScore_CalcMvp(void *, void *);
extern s32 PlayerRanking_GetPlayer(void *, s32);
void Awards_GiveFieldingAwards(void *, u32);
void Awards_GiveBattingAwards(void *, u32);
void Awards_GiveBestBatter(void *, u32);
void Awards_GiveBestPitcher(void *, u32);
void Awards_GiveBestReliever(void *, u32);
void Awards_GiveBestRookie(void *, u32);
extern u32 lbl_1_rodata_3D1F0[12];
s32 Season_GetYearIndex(void);
int AllStar_GetHostLeague(s32);
void AllStarPositionList_Push(void *, void *);
void AllStarPicker_PickReserveFielders(void *, s32);
void AllStarPicker_PickPitchingStaff(void *, s32);
void AllStar_CountPlayers(s32);

extern u32 lbl_1_data_150710[3];

#pragma cplusplus on

#pragma cplusplus reset

extern u32 Player_GetSeasonOps(void *);
extern s32 AwardScore_CalcBattingTitles(s32);
extern s32 AwardScore_CalcClubRate(s32);
s32 AwardScore_CalcMvpBatter(void *, void *, s32);
void AwardScore_CalcMvpPitcher(void *, void *, s32);
void MonthlyAward_PickReliever(void);
s32 Postseason_WonDivision(s32, s32, s32);
s32 Postseason_WonPennant(s32, s32);
int Postseason_IsChampion(int);
void Team_GetLeagueAndDivision(u32, s32 *, s32 *);
void *Season_GetMode(void);
#pragma cplusplus on
class VCls5CFFD0 { public:
    virtual void vf00(); virtual void vf04(); virtual void vf08(); virtual void vf0C(); virtual void vf10();
    virtual void vf14(); virtual void vf18();
    virtual s32 vf24(s32);
};
#pragma cplusplus reset
extern s32 Leaders_IsPlayerIn(s32, s32, s32);
#pragma cplusplus on
class VCls5D0240 { public:
    virtual void vf00(); virtual void vf04(); virtual void vf08();
};
#pragma cplusplus reset

extern u32 Player_GetSeasonGamesStarted(u16);
extern s32 Player_GetSeasonWins(u16);
extern u32 Player_GetSeasonSaves(u16);
extern u32 Player_GetSeasonLosses(u16);

s32 AwardScore_CalcRookieBatter(void *, void *, s32);
s32 AwardScore_CalcRookiePitcher(void *, void *, s32);

extern u32 PerformanceScore_ScaleByAtBats(void *, u32);
extern u32 Player_GetSeasonOps(void *);
extern s32 LeagueBests_GetRookieValue(s32 *, s32);
extern s32 AwardScore_CalcBattingTitles(s32);

#pragma opt_propagation off
#pragma dont_inline on
s32 PerformanceScore_CalcInningsRate(void *);
s32 PerformanceScore_CalcGamesRate(u32);
void *Player_GetSeasonEra(void *);
s32 Player_CalcSeasonAverageAgainst(void *);
s32 Player_CalcSeasonWalksPerNine(void *);
s32 Player_CalcSeasonHomeRunsPerNine(void *);
s32 Player_GetSeasonStrikeoutsPerNine(void *);
s32 fn_1_590478(void *);
s32 fn_1_5904D4(void *);

#pragma dont_inline reset
#pragma opt_propagation reset


#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset
extern u32 WeekStats_GetGames(void *);
extern s32 MonthStats_GetWins(void *);
extern s32 MonthStats_GetSaves(void *);
extern s32 MonthStats_GetLosses(void *);
extern s32 MonthStats_GetBlownSaves(void *);
extern s32 MonthStats_GetEra(void *);
extern s32 MonthStats_GetStrikeouts(void *);

extern int PlayerRanking_Create();
extern int PlayerSearch_FillFromOtherTeams();
extern int PlayerRanking_GetCount();
extern int PlayerRanking_SetScore();
extern int PlayerRanking_SortByScore();
extern int MonthlyAward_GiveReliever();
extern s32 MonthlyAward_CalcRelieverScore(void *);
#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline on

extern s32 MonthStats_GetHits(s32);
extern s32 MonthStats_GetSteals(s32);
extern s32 MonthStats_GetHomeRuns(s32);
extern s32 MonthStats_GetRunsBattedIn(s32);
extern s32 Player_IsMonthBattingQualified(s32);

#pragma dont_inline reset

extern s32 MonthStats_GetOuts(void *);
extern s32 MonthStats_GetEra(void *);
extern s32 MonthStats_GetAverage(void *);
s32 MonthlyAward_GetAverage(void *);
void MonthlyAward_RunLeagueRookies(void *, s32);
void WeeklyAward_PickPlayers(void *, s32);
void MonthlyAward_FillBests(void *, s32);
void MonthlyAward_PickRookie(void *, s32);

void LeagueBests_Init(void *);
void LeagueBests_Clear(void *);
#pragma dont_inline on

extern void PlayerSearch_Create(void *);
extern void PlayerSearch_ResetFilters(void *);
extern void PlayerSearch_Apply(void *);
extern s32 PlayerSearch_GetResultList(void *);
extern void PlayerRanking_CopyPlayers(void *, s32);
extern void *PlayerSearch_Destroy(void *, int);
extern s32 gMonthlyRookieFigures[12];

#pragma dont_inline reset

extern u8 lbl_1_data_150780[104];
extern void PerformanceScore_Init(void*);

extern void PerformanceScore_Destroy(void *, int);

void MonthlyAward_RunPlayers(void);
void MonthlyAward_RunRookies(void);
void MonthlyAward_RunRelievers(void);

#pragma dont_inline on

#pragma dont_inline reset

extern s32 WeekStats_GetHits(s32);
extern s32 LeagueBests_GetValue(s32, s32);
extern s32 PerformanceScore_CalcPoints(s32, s32, s32, s32);
extern s32 WeekStats_GetSteals(s32);
extern s32 WeekStats_GetHomeRuns(s32);
extern s32 WeekStats_GetRunsBattedIn(s32);
extern s32 WeeklyAward_GetAverage(void *);

extern u32 WeekStats_GetStrikeouts(void *);
extern u32 WeekStats_GetStarts(void *);
extern u32 WeekStats_GetWins(void *);
extern long WeekStats_GetEra(void *self);
extern u32 PerformanceScore_CalcPointsLowerBetter(u32, u32, u32, u32);
extern u32 WeekStats_GetLosses(void *);
extern u32 WeekStats_GetSaves(void *);

extern void *Player_IsWeekBattingQualified(void *);
extern s32 WeekStats_GetAverage(void *);

extern s32 WeekStats_GetOuts(void *);
extern s32 WeekStats_GetEra(void *);

extern void PlayerRanking_FillFromTeam(void *, int);
extern s32 MonthlyAward_CalcPitcherScore(void *, s32, s32);
extern void Postseason_SetMvp(u16);

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset
extern void PostseasonResultBanner_BuildPicture(void *);
extern void PostseasonResultBanner_SetStep(void *, s32);

#pragma cplusplus on

#pragma cplusplus reset

extern void* lbl_1_data_150850[68];

extern void WinterFreeAgents_Init(void *);
extern void ShortBag_Create(void *);
extern void WinterFreeAgents_Destroy(void *, s32);
extern void ShortBag_Destroy(void *, s32);
extern u8 lbl_1_data_150880[];

#pragma inline_depth(0)

#pragma inline_depth(1000)
void* ContractRenewal_Get(void);
extern void* lbl_1_bss_206B0[];

#pragma cplusplus on

#pragma cplusplus reset

/* CPU re-signing of the players kept by ContractRenewal_PrepareTeam (list at +0x9588) when
   there are more than 3: sort them by valuation (key 0x18), split them into
   three groups by the percentages at lbl_1_rodata_3D338, drop one random
   player from 1..3 of the groups, and give the rest the requested salary
   and a CPU contract length (Contract_PickYears). */
extern u32 ShortBag_GetCount(void *);
extern void PlayerScoreList_Create(void *);
extern void ShortBag_GetFirst(void *, void *);
extern u16 *ShortBag_GetValue(void *);
extern void *PlayerScoreEntry_Init(void *, u16, s32);
extern void PlayerScoreList_Add(void *, void *);
extern void ShortBag_MoveNext(void *);
extern void PlayerRanking_SetPlayers(void *, void *);
extern const u32 lbl_1_rodata_3D338[3];
extern void *ShortBag_CopyPlace(void *, void *);
extern void ShortBag_RemoveAt(void *, void *, void *);
extern void ShortBag_GetEnd(void *, void *);
extern s32 ShortBag_IsOtherPlace(void *, void *);
extern void PlayerScoreList_Destroy(void *, s32);
extern void ShortBag_Add(void *, void *);
extern s32 PlayerRanking_GetPlayer(void *, s32);
#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

extern void ShortBag_Clear(void *);
extern int Postseason_GetChampion(void);
extern void Postseason_FillClubBests(void *, int);
extern void Postseason_PickClubMvp(void *, int);

/* Team contract pass (CPU and user): each player with 0 years left gets his
   requested salary from Contract_CalcAskingSalary (others keep the current one). Players
   who become free agents are kept on a list unless the team would fall below
   1 pitcher / 9 position players (ContractRenewal_CanLosePlayer); when the mode says the team
   re-signs him, the salary is applied and the CPU length from Contract_PickYears. */
extern void ShortBag_Add(void *, void *);
extern s32 Roster_CountFielders(s32);
extern u8 Roster_CountPitchers(s32);
extern s32 Roster_GetTeamSize(s32, s32);
extern void *PlayerFilter_Get(void);
#pragma dont_inline on
#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma opt_common_subs off
#pragma opt_loop_invariants off
#pragma dont_inline on
#pragma use_lmw_stmw on
#pragma cplusplus on

#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma opt_loop_invariants reset
#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma opt_lifetimes off
#pragma opt_propagation off
#pragma dont_inline on

#pragma dont_inline reset
#pragma opt_propagation reset
#pragma opt_lifetimes reset


int OfferRowList_Add(void *, void *);
extern s32 Roster_CountPlayers(void *);
extern u32 fn_1_107A00(void *, s32, s32);
extern int PlayerTable_IsPitcher(void *);
#pragma use_lmw_stmw on

#pragma cplusplus on
extern "C" s32 StatKind_GetSeasonValue(...);
extern "C" u8 PackedPlayer_GetProYears(void);
extern "C" s32 fn_1_571A68(...);
struct V5D2B18 { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual s32 vf14(void *); virtual s32 vf18(void *); virtual s32 vf1C(void *); };
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

typedef struct Obj5D2F94 { void *vtbl; u8 list[0x4C20]; } Obj5D2F94;
extern u8 lbl_1_data_150898[];
extern u8 lbl_1_data_1508A8[];
void *OfferRowList_Create(void *);
void *OfferRowList_Empty(void *);
void *OfferRowList_Init(void *);

void *OfferRowList_Free(void *, int);

#pragma dont_inline on

#pragma dont_inline reset
typedef struct { s32 x0; s32 x4; s32 x8; u16 xC; s32 pad[1]; s32 x14; } P5D3108;
#pragma use_lmw_stmw on
#pragma scheduling 7400

#pragma use_lmw_stmw reset
#pragma scheduling reset

void *OfferRowList_Empty(void *);

s32 OfferRowList_GetSize(void *arg0);
void OfferRowList_Begin(void *arg0, u32 arg1);
void *OfferRowIter_Get(void *arg0);
void OfferRowIter_Next(s32 *arg0);
void OfferRowList_End(void *arg0, void *arg1);
int OfferRowIter_NotEqual(void *arg0, void *arg1);
s32 OfferRowList_Assign(s32 arg0, void *arg1);
void OfferRowIter_Assign(s32 *arg0, const s32 *arg1);
#pragma dont_inline on
#pragma cplusplus on

#pragma cplusplus reset
#pragma dont_inline reset

void OfferRowIter_Init(void *, s32, s32);

#pragma dont_inline on

#pragma dont_inline reset

extern void *OfferRowList_Get(void *, void *);
void *OfferRowIter_Get();
#pragma dont_inline on

#pragma dont_inline reset

extern s32 OfferRowList_GetSize(void *);
void OfferRowList_End(void *, void *);

void *OfferRowList_CopyFrom();

void PlayerOffers_NormalizeScores(void *);
void *OfferRowIter_Copy(void *, void *);
u32 Season_GetToday(void);
int Random_GetBelow();
#pragma cplusplus on
struct V5D3618 {
    virtual void vf08();
    virtual void vf0C(void *);
};
#pragma dont_inline on
#pragma opt_common_subs off
#pragma opt_loop_invariants off

#pragma opt_loop_invariants reset
#pragma opt_common_subs reset
#pragma dont_inline reset
#pragma cplusplus reset

#pragma scheduling off

#pragma scheduling reset

#pragma scheduling reset

extern u8 lbl_1_data_1508B4[12];
void *OfferRowList_Init(void *);
void *OfferRowBlock_Create(void *);

int OfferRowList_Clear(void *);
void *OfferRowBlock_Destroy(void *, s32);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset
void *OfferRowList_GetAt(void *, u32);

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

class Cls5D3A18 {
public:
    virtual void vf08(int);
};

#pragma cplusplus reset

void FrameBudget_Create(u32 *);
void *fn_1_5D98F8(void *);
typedef struct { s32 a, b, c; } V5D3C20;
typedef struct { s32 a, b; f32 c; u8 d, e, f; } T5D3C20;
extern u8 lbl_1_data_1509F0[];

extern void CpuTrade_New(void);
extern void *fn_1_5D9930(void *, int);
extern int FrameBudget_Destroy(int, int);

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

void UpdateTask_End_4B1C(void *);
void CpuTrade_Free(void *);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus on
extern "C" u32 Season_GetToday(void);
extern "C" s32 Season_IsDayInRange(u32 *, u32);
extern "C" int Season_IsWorldSeriesTime(Obj5D64D4 *);

extern "C" int Season_IsCampTime(Obj5D64D4 *);
#pragma cplusplus reset

extern int *Postseason_GetSeries(int);
extern int Postseason_CheckSeriesWinner(int);
extern int Season_IsTeamPlace(int);
extern void *PlayerFilter_Get(void);
extern int CpuTeam_SignFreeAgents(void);
extern void CpuTeam_ReleaseExtra(void *);
extern u8 next5D446C_1[12];
extern u8 next5D446C_2[12];
extern u8 next5D44E4_1[12];
extern void RosterWork_PlanTeam(void *, int);

#pragma dont_inline reset

extern void Roster_FixIfInvalid(s32);
#pragma cplusplus on
class CObj634520 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual int vf24();
};
class CScene5D42C0 {
public:
    void state4();
    void state5();
    void state6();
};

void RosterWork_PlanTeam(void *arg0, int arg1);

#pragma cplusplus reset

extern void RosterWork_GoToFirstTeam(Obj5C7114 *);

#pragma use_lmw_stmw on
#pragma cplusplus on

#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma peephole off

#pragma peephole reset

#pragma dont_inline on
/* Is day `arg1` inside the tramo {first, last} (days of the year, gSeasonPeriods)? A tramo with
 * first >= last wraps the new year: first..Dec 31 and Jan 1..last. */

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
extern "C" u32 Season_GetToday(void);
static inline s32 Obj5D64D4_findIdx(Obj5D64D4 *obj, u32 v) {
    s32 i;
    for (i = 1; i <= 12; i++) {
        if (Season_IsDayInRange(obj->vf30(i + 0x10), v) != 0) {
            return i;
        }
    }
    return 12;
}
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 Season_GetYearIndex(void);

#pragma cplusplus reset

#pragma cplusplus on
extern "C" u32 Season_GetToday(void);
static inline s32 Obj5D64D4_find12(Obj5D64D4 *obj, u32 v) {
    s32 i;
    for (i = 1; i <= 12; i++) {
        if (Season_IsDayInRange(obj->vf30(i + 0x10), v) != 0) {
            return i;
        }
    }
    return 12;
}

#pragma cplusplus on

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 Season_IsDayInRange(u32 *, u32);

extern "C" u32 Season_GetPreviousDay(Obj5D64D4 *, u32);

#pragma use_lmw_stmw on

#pragma optimize_for_size reset

#pragma optimize_for_size on

#pragma optimize_for_size reset
#pragma use_lmw_stmw off

#pragma use_lmw_stmw on

#pragma optimize_for_size reset

extern "C" s32 Season_IsLastDayOf(u32 *, u32);
extern "C" s32 Season_IsFirstDayOf(u32 *, u32);
extern "C" u32 Season_GetToday(void);
#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma use_lmw_stmw reset

#pragma cplusplus reset

extern void *lbl_1_data_150AB0[];
void DayWork_Create(void *);

void DayWork_Create(void *self) {
    Obj5C25EC *arg0 = self;
    arg0->vtable = (void **)((u8 *)lbl_1_data_150AB0);
    arg0->unk4 = 0;
}

#pragma cplusplus on
/* Puts away the part that does each day's work. */
extern "C" void *DayWork_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObj_5D85D0 *obj = *(VObj_5D85D0 **)((char *)arg0 + 4);
        *(void **)arg0 = ((u8 *)lbl_1_data_150AB0);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf28(1);
            }
            *(VObj_5D85D0 **)((char *)arg0 + 4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

void DayWork_SetPostseason(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 4) = arg1;
}

#pragma cplusplus on
#pragma dont_inline on
extern "C" void Postseason_StartFirstRound(void *);
extern "C" void Postseason_StartChampionships(void *);
extern "C" void Postseason_StartWorldSeries(void *);
extern "C" void DayWork_EndCampDay(void *);
extern "C" s32 Season_IsRuleDay(s32, s32, u32);
extern "C" void *Schedule_GetGame(u32, s32);
extern "C" s32 Schedule_IsGameState(void *, s32);
extern "C" s32 Schedule_IsWinnerTeam(void *, s32);
extern "C" void AllStar_SetWinningLeague(s32);
extern "C" void Standings_Update(void);
extern "C" void Standings_UpdateMagicNumbers(void);
extern "C" void Postseason_CheckClinches(s32);
extern "C" void Contract_AddDaysToAll(void *, s32);
class MsgMgr5D8794 {
public:
    virtual void vf08(s32, s32);
};
extern "C" s32 Season_GetPhaseAt(Obj5D64D4 *arg0, u32 arg1);
/* Does the work of a day that ends by the time of year: standings, tiebreakers and rounds of the postseason. */
extern "C" void DayWork_ProcessDay(VObj_5D8664 *arg0) {
    switch (Season_GetPhaseAt((Obj5D64D4 *)Season_GetCalendar(), Season_GetToday())) {
    case 0:
        arg0->vf28();
        break;
    case 1:
        arg0->m4->vf18();
        Postseason_StartFirstRound(arg0->m4);
        break;
    case 2:
        arg0->m4->vf1C();
        Postseason_StartChampionships(arg0->m4);
        break;
    case 3:
        arg0->m4->vf20();
        Postseason_StartWorldSeries(arg0->m4);
        break;
    case 4:
        arg0->m4->vf24();
        break;
    case 7:
        arg0->vf2C();
        break;
    case 6:
        DayWork_EndCampDay(arg0);
        break;
    }
}

/* Ends a day of the regular season: standings, magic numbers, titles and service days; or the result of the All-
   Star Game. */
extern "C" void DayWork_EndRegularDay(void *arg0) {
    u32 v = Season_GetToday();
    if (Season_IsRuleDay(Season_GetCalendar(), 1, v) != 0) {
        void *team = Schedule_GetGame(Season_GetToday(), 0);
        if (Schedule_IsGameState(team, 0) == 0) {
            s32 cur = Season_GetUserLeague();
            s32 kind = 2;
            Season_GetYearIndex();
            if (Schedule_IsWinnerTeam(team, 0x21) != 0) {
                kind = 0;
            } else if (Schedule_IsWinnerTeam(team, 0x25) != 0) {
                kind = 1;
            }
            if (cur == kind) {
                ((MsgMgr5D8794 *)SeasonMessage_GetQueue())->vf08(0x59, 0);
            } else {
                ((MsgMgr5D8794 *)SeasonMessage_GetQueue())->vf08(0x5A, 0);
            }
            AllStar_SetWinningLeague(kind);
        }
    } else {
        Standings_Update();
        Standings_UpdateMagicNumbers();
        Postseason_CheckClinches(M2C_FIELD(arg0, s32 *, 4));
    }
    Contract_AddDaysToAll(arg0, 1);
}

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
class fn_1_5D89EC_Obj {
public:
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
    virtual int vf3C();
    virtual int vf40();
    virtual void vf44();
};
#pragma cplusplus reset
void Roster_RefreshCurrentTeam(s32);
void DayWork_EndCampDay(void *);
void Condition_ClearAllFatigue();
void DayWork_EndSpringDay(void *arg0) {
    Condition_ClearAllFatigue(arg0);
    DayWork_EndCampDay(arg0);
}

void DayWork_EndCampDay(void *arg0) {
    Roster_RefreshCurrentTeam(3);
}

void Roster_RefreshCurrentTeam(s32);
void InjuryRules_Get(void);
void Injury_PassDay(void);
void Injury_LowerNewsDays(void);
void ConditionRules_Get(void);
void ConditionRules_UpdateDay(void);
void Season_LowerConditionCounters(void);
s32 Season_GetCalendar(void);
s32 Season_GetWeekday(void);
s32 WeeklyAward_IsToday(void);
void WeeklyAward_RunWeek(void);
void DayWork_FinishDay(void) {
    InjuryRules_Get();
    Injury_PassDay();
    Injury_LowerNewsDays();
    ConditionRules_Get();
    ConditionRules_UpdateDay();
    Season_LowerConditionCounters();
}

s32 LastSeason_GetManager(void);
void WeekStats_ClearAll(void);
void MonthStats_ClearAll(void);
#pragma optimize_for_size on
#pragma dont_inline on
/* Adds days with the team to every player, and of service to those in the majors. */
void Contract_AddDaysToAll(void *arg0, s32 arg1) {
    extern s32 **Season_GetTeamList();
    extern void *Roster_GetSlot(void *, s32);
    extern u16 Roster_GetSlotPlayerId(void *);
    extern void Contract_AddTeamDays(u16, s32);
    extern void Contract_AddServiceDays(u16, s32);
    extern u8 Roster_GetSlotLevel(void *);
    s32 **p = Season_GetTeamList();
    s32 n = Season_CountTeams();
    s32 i;
    for (i = 0; i < n; p++, i++) {
        void *obj = *p;
        s32 cnt = Roster_CountPlayers(obj);
        s32 j;
        for (j = 0; j < cnt; j++) {
            void *a = Roster_GetSlot(obj, j);
            u16 id = Roster_GetSlotPlayerId(a);
            Contract_AddTeamDays(id, arg1);
            if (Roster_GetSlotLevel(a) == 1) {
                Contract_AddServiceDays(id, arg1);
            }
        }
    }
}
#pragma dont_inline reset
#pragma optimize_for_size reset
#pragma cplusplus on
/* Closes the week or the month: gives the awards and clears its figures. */
extern "C" void *DayWork_ClosePeriods(fn_1_5D89EC_Obj *arg0, s32 arg1) {
    if ((arg1 & 2) && arg0->vf3C() != 0) {
        LastSeason_GetManager();
        WeekStats_ClearAll();
    }
    if ((arg1 & 4) && arg0->vf40() != 0) {
        LastSeason_GetManager();
        MonthStats_ClearAll();
    }
    if (arg1 & 8) {
        arg0->vf44();
    }
}
#pragma use_lmw_stmw on
#pragma function_align 4

#pragma function_align reset
#pragma use_lmw_stmw reset
#pragma optimize_for_size reset
#pragma cplusplus reset

#pragma cplusplus reset
s32 Season_GetMonth();
s32 Season_IsStartOfMonth(s32, s32, s32);
void Season_AdvanceYear(void);
s32 Roster_GetManager(void);
void Player_RefreshConditionList();
void Roster_RefreshPlayerTeams(void);
void Schedule_Clear(void);
void Condition_ClearAllInjuries(void);
void Condition_ResetAllPlayers(void);
void Postseason_SetGamesToday(s32);
typedef struct { void *v00; void *v04; void *v08; void *v0C; void *v10; void *v14; void (*v18)(); } VT5D8F10;
typedef struct { VT5D8F10 *vt; } Obj5D8F10;
#pragma cplusplus on
class Cls5D8BD0 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
};
class Cls5D8D48 {
public:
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
};
#pragma cplusplus reset
void MonthlyAward_RunMonth(void);
void Growth_GetCpuManager(void);
void Growth_ImproveCpuTeams(void);
void Awards_GiveSeasonAwards(void);
void Record_AddYearFeats(void);
void Season_ClearConditionCounters(void);
void Roster_ClearSeptemberMarks(void);
void TeamNews_ClearInjuries(void);
void TeamNews_ClearTrades(void);
void TeamNews_ClearLevelMoves(void);
void Schedule_Build(void);
void Draft_CalcOrder(void);
void Season_ClearAllCards(void);
void Contract_KeepServiceDays(void *);
/* On the day the week ends gives its awards. */
s32 DayWork_ProcessWeekEnd(void) {
    Season_GetCalendar();
    if (Season_GetWeekday() != 0) {
        return 0;
    }
    if (WeeklyAward_IsToday() != 0) {
        WeeklyAward_RunWeek();
    }
    return 1;
}

#pragma dont_inline on
#pragma opt_propagation off
/* On the last day of a month does what belongs to it: the machine's players improve, awards, next year's schedule. */
s32 Season_ProcessMonthEnd(void *arg0) {
    s32 b, a;

    a = Season_GetMonth(Season_GetCalendar());
    b = Season_GetToday();
    if (Season_IsEndOfMonth((void *)Season_GetCalendar(), a, (unsigned)b) == 0) {
        return 0;
    }
    { s32 lo = 4;
    if (a >= lo && a < 10) {
        MonthlyAward_RunMonth();
        Growth_GetCpuManager();
        Growth_ImproveCpuTeams();
    }
    }
    switch (a) {
    case 10:
        Awards_GiveSeasonAwards();
        Record_AddYearFeats();
        Condition_ClearAllFatigue();
        Condition_ClearAllInjuries();
        Season_ClearConditionCounters();
        Roster_ClearSeptemberMarks();
        TeamNews_ClearInjuries();
        TeamNews_ClearTrades();
        TeamNews_ClearLevelMoves();
        break;
    case 1:
        Schedule_Build();
        break;
    case 11:
        Draft_CalcOrder();
        break;
    case 12:
        Season_ClearAllCards();
        Contract_KeepServiceDays(arg0);
        break;
    }
    return 1;
}
#pragma opt_propagation reset
#pragma dont_inline reset
void LastSeason_StoreStats(void);
void SeasonStats_ClearAll(void);
void Season_AddProYears(void);
void Season_SetOpened(s32);
void Schedule_Build(void);
#pragma cplusplus on
extern "C" s32 Season_IsPeriodEnd(Obj5D644C *arg0, s32 unused, u32 arg2);
/* On the last day of spring training turns the season before into last season: figures kept and cleared, and one
   more year for those who played. */
extern "C" s32 Season_CloseYear(void) {
    u32 v = Season_GetToday();
    if (Season_IsPeriodEnd((Obj5D644C *)Season_GetCalendar(), 7, v) == 0) {
        return 0;
    }
    if (Season_GetYearIndex() > 0) {
        LastSeason_GetManager();
        LastSeason_StoreStats();
        LastSeason_GetManager();
        SeasonStats_ClearAll();
        Season_AddProYears();
    }
    Season_SetOpened(0);
    return 1;
}

#pragma cplusplus reset
extern s32 lbl_1_data_150AA8[];
extern s32 Roster_GetTeamSize(s32, s32);
#pragma cplusplus reset
/* Keeps the service days every player has at this moment, to compare them next year. */
void Contract_KeepServiceDays(void *arg0) {
    u8 buf[0x120];
    s32 pair[2];
    s32 end[2];
    s32 a;
    s32 n;
    s32 i;
    s32 v;
    s32 id;
    TeamIdList_Create(buf);
    Season_CollectTeams(buf, 0);
    TeamIdList_Add(buf, lbl_1_data_150AA8);
    for (TeamIdList_Begin(pair, buf); TeamIdList_End(end, buf), TeamIdListIter_AreDifferent(pair, end); TeamIdListIter_Next(pair)) {
        a = *(s32 *)TeamIdListIter_GetItem(pair);
        n = Roster_GetTeamSize(a, 0x2c);
        for (i = 0; i < n; i++) {
            v = (s32)fn_1_107A00((void *)a, i, 0x2c);
            id = Contract_GetServiceTime((u16)v);
            Contract_SetPastServiceTime((u16)v, (u16)id);
        }
    }
    TeamIdList_Destroy(buf, -1);
}
#pragma cplusplus on

#pragma dont_inline on
/* Does the work of the first day of a month or period. */
extern "C" void DayWork_ProcessPeriodStart(Cls5D8D48 *arg0, s32 arg1) {
    s32 f = arg1 & 8;
    if (f) {
        arg0->vf38();
    }
    if (arg1 & 4) {
        arg0->vf34();
    }
    if (f) {
        arg0->vf30();
    }
}
#pragma dont_inline reset

/* Starts the calendar of a new season: makes the schedule and the work of its first day. */
extern "C" void DayWork_StartSeason(Cls5D8D48 *arg0) {
    Schedule_Build();
    ((Cls5D8BD0 *)Season_GetCalendar())->vf1C();
    DayWork_ProcessPeriodStart(arg0, 0xC);
    ((Cls5D8BD0 *)Season_GetCalendar())->vf20();
}

extern "C" s32 Season_IsInPeriod(Obj5D644C *arg0, s32 unused, u32 arg2);
#pragma dont_inline on
/* Clears last year's results when a new season opens. */
extern "C" s32 Season_OpenSeason(void) {
    extern s32 Season_IsOpened(void);
    extern s32 Schedule_CountGames(u32);
    extern void TradeOffer_ClearAll(void);
    extern void Draft_SetHeld(s32);
    extern void PostseasonData_Reset(void);
    extern void Postseason_SetRound(s32);
    extern void AllStar_ClearYear(void);
    extern void AllStar_ClearVotes(void);
    extern void Season_ClearClubRecords(s32, s32);
    extern void HeadToHead_ClearAll(void);
    extern void SeasonFeats_Clear(void);
    extern void Leaders_Clear(void);
    extern void Awards_Clear(void);
    extern void MonthlyAward_ClearAll(void);
    extern void WeeklyAward_ClearAll(void);
    extern void Standings_ClearMagicNumbers(void);
    extern void Standings_Update(void);
    extern void Standings_UpdateMagicNumbers(void);
    extern void Season_ClearPlayedMarks(void);
    extern void Season_UpdateRookies(void);
    extern void Travel_StartSeason(void);
    extern void Rotation_ResetAllTurns(void);
    u32 v;
    if (Season_IsOpened() != 0) {
        return 0;
    }
    v = Season_GetToday();
    if (Season_IsInPeriod((Obj5D644C *)Season_GetCalendar(), 0x10, v) != 0) {
        Postseason_SetGamesToday(Schedule_CountGames(Season_GetToday()));
    }
    TradeOffer_ClearAll();
    Draft_SetHeld(0);
    LastSeason_GetManager();
    PostseasonData_Reset();
    Postseason_SetRound(3);
    AllStar_ClearYear();
    LastSeason_GetManager();
    AllStar_ClearVotes();
    Season_ClearClubRecords(LastSeason_GetManager(), 0);
    HeadToHead_ClearAll();
    SeasonFeats_Clear();
    Leaders_Clear();
    Awards_Clear();
    MonthlyAward_ClearAll();
    WeeklyAward_ClearAll();
    Standings_ClearMagicNumbers();
    Standings_Update();
    Standings_UpdateMagicNumbers();
    Condition_ClearAllFatigue();
    Season_ClearPlayedMarks();
    Season_UpdateRookies();
    Travel_StartSeason();
    Rotation_ResetAllTurns();
    Season_SetOpened(1);
    return 1;
}
#pragma dont_inline reset

#pragma cplusplus reset

void Condition_ClearAllFatigue();
void Condition_ClearAllInjuries(void);
void Roster_RefreshPlayerTeams(void);
void Season_AdvanceYear(void);
u32 Season_GetToday(void);
void Player_RefreshConditionList();
void Schedule_Clear(void);
s32 Roster_GetManager(void);
s32 Season_GetCalendar(void);
s32 Season_IsStartOfMonth(s32 p, s32 arg1, s32 arg2);
#pragma push
#pragma cplusplus on
#pragma dont_inline on
struct C5D8F10 { u8 pad[0x34D0]; virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); };
/* On the first day of a month does its yearly work: in January it starts the new year. */
extern "C" s32 Season_ProcessMonthStart(void) {
    s32 b;
    s32 a;
    a = ((s32 (*)(s32))Season_GetMonth)(Season_GetCalendar());
    b = Season_GetToday();
    if (Season_IsStartOfMonth(Season_GetCalendar(), a, b) == 0) return 0;
    switch (a) {
    case 1:
        Season_AdvanceYear();
        ((void (*)(s32))Player_RefreshConditionList)(Roster_GetManager());
        ((C5D8F10 *)Roster_GetManager())->v4();
        Roster_RefreshPlayerTeams();
        Schedule_Clear();
        break;
    case 3:
        Condition_ClearAllFatigue();
        Condition_ClearAllInjuries();
        break;
    }
    return 1;
}
#pragma dont_inline reset
#pragma pop

void fn_1_5D8FBC(void) {}

#pragma cplusplus on
#pragma dont_inline on
extern "C" void Season_ClearTeamsPlayed(void);
extern "C" void Season_RollDayWeather(u32);
extern "C" void Postseason_PrepareTiebreakers(s32);
extern "C" s32 Schedule_CountGames(u32);
extern "C" void Season_RefreshCardStats(void);
extern "C" void DayWork_StartAllStarDay(void *);
extern "C" void DayWork_StartSpringDay(void *);
extern "C" void DayWork_StartCampDay(void *);
extern "C" void DayWork_StartWinterDay(void *);
extern "C" s32 Season_IsSpringTrainingAt(Obj5D64D4 *arg0, u32 arg1);
/* Gets a new day ready: weather, playoff matches and the players' figures. */
extern "C" void Season_StepDay(void *arg0) {
    ((CObj5D1410 *)arg0)->vf0C();
    Season_ClearTeamsPlayed();
    Season_RollDayWeather(Season_GetToday());
    switch (Season_GetPhaseAt((Obj5D64D4 *)Season_GetCalendar(), Season_GetToday())) {
    case 0:
        DayWork_StartAllStarDay(arg0);
        break;
    case 1:
        Postseason_PrepareTiebreakers(*(s32 *)((u8 *)arg0 + 4));
        break;
    case 7:
        DayWork_StartSpringDay(arg0);
        break;
    case 6:
        DayWork_StartCampDay(arg0);
        break;
    case 5:
        DayWork_StartWinterDay(arg0);
        break;
    }
    if (Season_IsInPeriod((Obj5D644C *)Season_GetCalendar(), 0x10, Season_GetToday()) != 0) {
        Postseason_SetGamesToday(Schedule_CountGames(Season_GetToday()));
    }
    if (Season_IsSpringTrainingAt((Obj5D64D4 *)Season_GetCalendar(), Season_GetToday()) != 0) {
        Postseason_SetGamesToday(Schedule_CountGames(Season_GetToday()));
    }
    Season_RefreshCardStats();
}
#pragma dont_inline reset
#pragma cplusplus reset

extern s32 Season_IsRuleDay(s32, s32, u32);
/* Prepares the day of the All-Star Game: one game only. */
void DayWork_StartAllStarDay(void *arg0) {
    u32 v = Season_GetToday();
    if (Season_IsRuleDay(Season_GetCalendar(), 1, v) != 0) {
        Condition_ResetAllPlayers();
        Condition_ClearAllFatigue();
        Postseason_SetGamesToday(1);
    }
}

/* Tells on a day of March whether there is a spring game. */
void DayWork_StartSpringDay(void *arg0) {
    u32 v = Season_GetToday();
    if (Season_IsSpringTrainingAt((void *)Season_GetCalendar(), v) != 0) {
        Postseason_SetGamesToday(1);
    } else {
        Postseason_SetGamesToday(0);
    }
}

void DayWork_StartCampDay(void *arg0) {
    extern void Postseason_SetGamesToday(s32);
    Postseason_SetGamesToday(0);
}

/* Prepares a winter day: no games and, on 8 November, one year less of contract for everyone. */
void DayWork_StartWinterDay(void *arg0) {
    u32 v;
    Postseason_SetGamesToday(0);
    v = Season_GetToday();
    if (Season_IsEventDay(Season_GetCalendar(), 0x18, v) != 0) {
        Contract_TakeYearFromAll();
    }
}

extern void *DayAdvance_Create(void *);
extern void DayAdvance_Setup(void);
extern void *lbl_1_data_150AF8[];
void fn_1_5D91DC(void) {}

/* Prepares the task that lets days go by, able to jump to a date. */
void *DayAdvance_CreateLong(void *arg0) {
    DayAdvance_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_150AF8);
    *(s32 *)((u8 *)arg0 + 0x70) = 0;
    *((u8 *)arg0 + 0x74) = 0;
    return arg0;
}

extern void DayAdvance_Destroy(void *, int);
/* Puts away the task that lets days go by. */
s32 DayAdvance_DestroyLong(s32 arg0, int arg1) {
    if (arg0 != 0) {
        DayAdvance_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

void DayAdvanceLong_Setup(void) {
    DayAdvance_Setup();
}

extern void DayAdvance_Update(void *);
extern void DayAdvance_Release(void *);
extern void fn_1_6046C4(void);
extern void *DayWork_GetManager(void);
extern void Contract_AddDaysToAll(void *, s32);
void DayAdvanceLong_Update(void *arg0) {
    DayAdvance_Update(arg0);
}

void DayAdvanceLong_Release(void *arg0) {
    DayAdvance_Release(arg0);
}

#pragma cplusplus on
extern "C" void DayAdvance_StartJumpTo(u8 *arg0, s32 arg1) {
    *(s32 *)(arg0 + 0x70) = arg1;
    *(u8 *)(arg0 + 0x74) = 1;
    ((Cls5D928C *)arg0)->vf1C(1, 1);
}

/* Changes the date: one day, or straight to the one asked for adding the days of service. */
extern "C" void DayAdvance_MoveDate(u8 *arg0) {
    s32 k;
    if (*(u8 *)(arg0 + 0x74) == 0) {
        fn_1_6046C4();
    } else {
        k = *(s32 *)(arg0 + 0x70) - Season_GetToday();
        Contract_AddDaysToAll(DayWork_GetManager(), k);
        ((Cls5D92B0 *)Season_GetCalendar())->vf0C(*(s32 *)(arg0 + 0x70));
    }
}
#pragma cplusplus reset

void **ModeData_Create(void **arg0) {
    extern void *lbl_1_data_150B8C[];
    *arg0 = ((unsigned char *)lbl_1_data_150B8C);
    return arg0;
}

int ModeData_Destroy(int arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete((void *)arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
extern "C" Obj5DAE4C *Season_GetModeData(void);
extern "C" void fn_1_5D9374(void) {
    Season_GetModeData()->vf54();
}
#pragma cplusplus reset

void fn_1_5D9740(void *);
void ModeData_CopyAllContracts(void *);
void Record_CopyBook(void *);
/* Copies the players' figures and the book of records from the save to the season. */
void ModeData_CopyToGame(void *arg0) {
    ModeData_CopyAllContracts(arg0);
    fn_1_5D9740(arg0);
    Record_CopyBook(arg0);
}

void ModeData_GetFileRecordBook(void) {
    FileData_GetAddress(0xBFA, 0x40000020);
}
typedef struct { u8 b[0x30]; } B5D93F0;
typedef struct { u8 pad0[0x3EA00]; B5D93F0 a[16][10]; B5D93F0 b[16][10]; } D5D93F0;
#pragma use_lmw_stmw on
/* Copies the season records of the game's data into the mode. */
void Record_CopyBook(void *self) {
    s32 j;
    s32 i;
    s32 k = 0;
    for (i = 0; i < 16; i++, k += 10) {
        for (j = 0; j < 10; j++) {
            memcpy(&((D5D93F0 *)((void *(*)(void *))fn_1_5D9374)(self))->a[i][j], &((B5D93F0 *)((void *(*)(void *))ModeData_GetFileRecordBook)(self))[k + j], 0x30);
        }
    }
    for (j = 0; j < 16; j++, k += 10) {
        for (i = 0; i < 10; i++) {
            memcpy(&((D5D93F0 *)((void *(*)(void *))fn_1_5D9374)(self))->b[j][i], &((B5D93F0 *)((void *(*)(void *))ModeData_GetFileRecordBook)(self))[k + i], 0x30);
        }
    }
}
#pragma use_lmw_stmw reset


#pragma dont_inline on
u8 *ModeData_GetDefaultContracts(void) {
    FileData_GetAddress(0xBFA, 0x40026C20);
}
#pragma dont_inline reset

u8 *ModeData_GetDefaultContract(int arg0) {
    int d = arg0 - gSeasonFirstPlayerId;
    return (u8 *)ModeData_GetDefaultContracts() + d * 0x18;
}

#pragma cplusplus on
class Cls5D95DC {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual s32 vf14(void *, s32);
};
#pragma cplusplus reset

/* Lists every team of the season and the players without a club. */
void Season_ListTeamsAndFree(void *arg0, void *arg1) {
    extern s32 lbl_1_data_150B70;
    s32 n;
    s32 i;
    s32 v;
    TeamIdList_Empty(arg1);
    n = Season_CountTeams();
    for (i = 0; i < n; i++) {
        v = i;
        TeamIdList_Add(arg1, &v);
    }
    TeamIdList_Add(arg1, &lbl_1_data_150B70);
}

int ModeData_IsPlayerCopied(void) { return 1; }

#pragma dont_inline on
s32 ModeData_GetPlayerIndex(void *arg0, void *arg1) {
    return (s32)arg1 - gSeasonFirstPlayerId;
}

s32 ModeData_GetSourceIndex(void *arg0, void *arg1) {
    return (s32)arg1 - 1;
}
#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on
extern "C" u16 Player_GetSourceId(u16);
/* Calls a function for every player of the season that passes a test. */
extern "C" void Season_ForEachPlayer(Cls5D95DC *arg0, void (Cls5D95DC::*pmf)(u16, u16)) {
    u8 buf[0x120];
    s32 it[2];
    s32 end[2];
    void *obj;
    s32 n;
    s32 i;
    u32 id;
    TeamIdList_Create(buf);
    Season_ListTeamsAndFree(arg0, buf);
    for (TeamIdList_Begin(it, buf); TeamIdList_End(end, buf), TeamIdListIter_AreDifferent(it, end); TeamIdListIter_Next(it)) {
        obj = *(void **)TeamIdListIter_GetItem(it);
        n = Roster_CountPlayers(obj);
        for (i = 0; i < n; i++) {
            id = fn_1_107A00(obj, i, 0x2c);
            if (arg0->vf14(obj, ((s32 (*)(u16))PlayerTable_GetById)((u16)id)) != 0) {
                (arg0->*pmf)((u16)id, Player_GetSourceId((u16)id));
            }
        }
    }
    TeamIdList_Destroy(buf, -1);
}
#pragma dont_inline reset
#pragma cplusplus reset

void ModeData_CopyAllContracts(void* arg0) {
    extern struct Unk12 lbl_1_data_150B74;
    struct Unk12 s = lbl_1_data_150B74;
    ((void (*)(void *, void *))Season_ForEachPlayer)(arg0, &s);
}

u8 *ModeData_GetFileLastSeasonStats(void *arg0) {
    FileData_GetAddress(0xBFA, 0x4001DDC0);
}

void fn_1_5D9740(void* arg0) {
    extern struct Unk12 lbl_1_data_150B80;
    struct Unk12 s = lbl_1_data_150B80;
    ((void (*)(void *, void *))Season_ForEachPlayer)(arg0, &s);
}

#pragma dont_inline on
u8 *ModeData_GetFileCareerStats(void) {
    FileData_GetAddress(0xBFA, 0x40009880);
}
#pragma dont_inline reset

u8 *fn_1_5D9790(s32 arg0) {
    s32 d = arg0 - gSeasonFirstPlayerId;
    return ModeData_GetFileCareerStats() + (d << 6);
}

#pragma optimize_for_size on
void ModeData_CopyPlayerContract(void *arg0, u16 arg1, void *arg2) {
    u8 *dst;
    u32 idx;
    u8 *src;
    dst = (u8 *)fn_1_63AB9C() + ((s32 (*)(void *, u16))ModeData_GetPlayerIndex)(arg0, arg1) * 0x18;
    if (arg2 != 0) {
        idx = (u16)ModeData_GetSourceIndex(arg0, arg2);
    } else {
        idx = (u16)((s32 (*)(void *, u16))ModeData_GetPlayerIndex)(arg0, arg1);
    }
    src = ModeData_GetDefaultContracts();
    memcpy(dst, src + idx * 0x18, 0x18);
}
#pragma optimize_for_size reset
#pragma optimize_for_size off
#pragma cplusplus on
#pragma inline_depth(0)
extern "C" void fn_1_5D9854(Obj5D9854 *arg0, void *arg1, void *arg2) {
    void *src = arg2;
    void *key = arg1;
    void *dst;
    if (src != 0) {
        fn_1_63AB90();
        dst = arg0->vf20(ModeData_GetPlayerIndex(arg0, key));
        memcpy(dst, ModeData_GetFileLastSeasonStats(arg0) + ModeData_GetSourceIndex(arg0, src) * 0x1c, 0x1c);
    }
}
#pragma inline_depth(1000)
#pragma cplusplus reset
#pragma optimize_for_size reset
void fn_1_5D98F4(void) {
    fn_1_63AB90();
}

void PlayerSearch_ExcludeLifePlayer(void *arg0);
void *fn_1_5D98F8(void *arg0) {
    PlayerRanking_Create((s32)arg0);
    PlayerSearch_ExcludeLifePlayer(arg0);
    return arg0;
}

void *PlayerRanking_Destroy(void *, int);
void *fn_1_5D9930(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        PlayerRanking_Destroy(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

extern void *RosterPlan_GetTeam(void);
extern void CpuTeam_ReleasePlayers(void *, u8, s32);
extern s32 Season_GetDaysToRule(s32, s32);
/* A team of the machine lets go the players it has too many of: over 42, or over 40 the day before the draft. */
void CpuTeam_ReleaseExtra(void *arg0) {
    void *team;
    s32 save;
    team = RosterPlan_GetShared();
    save = (s32)RosterPlan_GetTeam();
    if ((s8)(Roster_GetTeamSize(save, 0x2C) - 0x2A) > 0) {
        s8 n = Roster_CountFielders(save) - fn_1_5D9AE0(team) + 1;
        s8 m;
        if (n > 0) {
            CpuTeam_ReleasePlayers(arg0, n, 1);
        }
        m = Roster_CountPitchers(save) - fn_1_5D9AE8(team) + 1;
        if (m > 0) {
            CpuTeam_ReleasePlayers(arg0, m, 0);
        }
    }
    if (Season_GetDaysToRule(Season_GetCalendar(), 0) == 1) {
        if ((s8)(Roster_GetTeamSize(save, 0x2C) - 0x28) > 0) {
            s8 n = Roster_CountFielders(save) - fn_1_5D9AE0(team);
            s8 m;
            if (n > 0) {
                CpuTeam_ReleasePlayers(arg0, n, 1);
            }
            m = Roster_CountPitchers(save) - fn_1_5D9AE8(team);
            if (m > 0) {
                CpuTeam_ReleasePlayers(arg0, m, 0);
            }
        }
    }
}

extern u32 fn_1_5D9AE0(void *);
#pragma dont_inline on
u32 fn_1_5D9AE0(void *arg0) {
    return M2C_FIELD(arg0, u32 *, 0x84);
}

s32 fn_1_5D9AE8(void *arg0) {
    return *(s32 *)((u8 *)arg0 + 0x88);
}
#pragma dont_inline reset


s32 CpuTeam_PickReleased(void *, s32);
#pragma cplusplus on
enum Filter5D9AF0 { FILTER_NONE_5D9AF0 = 0, FILTER_REST_5D9AF0 = 0xB };
/* Lets go a number of batters or pitchers of a team of the machine. */
extern "C" void CpuTeam_ReleasePlayers(void *arg0, u8 arg1, s32 arg2) {
    extern void Roster_MovePlayerToTeam(s32, s32, u16);
    void *team;
    void *save;
    s32 kind;
    u32 i;
    team = RosterPlan_GetShared();
    save = RosterPlan_GetTeam();
    if (arg2) {
        fn_1_5D9AE0(team);
        Roster_CountFielders((s32)save);
        kind = 1;
    } else {
        fn_1_5D9AE8(team);
        Roster_CountPitchers((s32)save);
        kind = 2;
    }
    PlayerSearch_FillFromTeam(arg0, (s32)save, kind, 0, 1, 1);
    ((CObj5D1410 *)arg0)->vf0C();
    PlayerSearch_SetPositionFilter(arg0, arg2 ? FILTER_REST_5D9AF0 : FILTER_NONE_5D9AF0);
    ((CObj5D1410 *)arg0)->vf08();
    for (i = 0; i < arg1; i++) {
        s32 id = CpuTeam_PickReleased(arg0, arg2);
        Roster_MovePlayerToTeam(Roster_GetManager(), 0x20, (u16)id);
        PlayerSearch_RemoveCandidate(arg0, (u16)id);
    }
}
#pragma cplusplus reset
extern s32 PlayerRanking_GetRankedCount(void *);
extern s32 TradeOffer_HasPlayer(u16);
extern s32 fn_1_591B18(u16);
extern s32 RosterPlan_GetImportance(void *, u16);
extern u8 PackedPlayer_GetProYears(void);
enum Filter5D9BFC { FILTER_FIRST_5D9BFC = 0x19, FILTER_SECOND_5D9BFC = 0x1A };
/* Picks the player a team of the machine lets go: the first of the list that it does not need and is not in a
   trade. */
s32 CpuTeam_PickReleased(void *arg0, s32 arg1) {
    s32 id;
    s32 result;
    s32 count;
    void *obj;
    s32 i;
    result = 0;
    PlayerList_SortByKey(arg0, arg1 ? FILTER_FIRST_5D9BFC : FILTER_SECOND_5D9BFC, 1);
    count = PlayerRanking_GetRankedCount(arg0);
    obj = RosterPlan_GetShared();
    for (i = 0; i < count; i++) {
        id = PlayerRanking_GetPlayer(arg0, i);
        if (((struct CObj5D9BFC *)PlayerFilter_Get())->vf18(id) == 0) continue;
        if (TradeOffer_HasPlayer(id) != 0) continue;
        if (fn_1_591B18(id) != 0) continue;
        if (RosterPlan_GetImportance(obj, id) >= 4) continue;
        PlayerTable_GetById((u16)id);
        if ((u8)PackedPlayer_GetProYears() <= 1) return id;
        result = id;
    }
    return result;
}

void* fn_1_5D9CF4(void* arg0) {
    Unk8003E330* object = AllStarVoteMenu_Create(arg0);
    ((Unk8003E330*)arg0)->unk0 = ((u8 *)lbl_1_data_150BB0);
    return arg0;
}

extern void *AllStarVoteMenu_Destroy(void *, int);
s32 fn_1_5D9D30(s32 arg0, int arg1) {
    if (arg0 != 0) {
        AllStarVoteMenu_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

extern void *AllStarVoteMenu_Release();
extern void AllStarVoteMenu_Build(void);
extern void AllStarVoteMenu_Update(u8 *);
extern int AllStarVoteMenu_UpdatePanels(u8 *);
extern s32 Input_IsNextTabPressed(s32);
extern s32 Input_IsPreviousTabPressed(s32);
extern s32 Input_IsAcceptPressed(s32);
extern s32 Input_IsCancelPressed(s32);
extern s32 Input_IsHelpPressed(void);
extern void SeasonScreen_OpenHelpOverlay(void *);
#pragma dont_inline on
void *fn_1_5D9D88(s32 arg0) {
    void *p = Memory_New(0x2BB0);
    if (p != 0) {
        p = fn_1_5D9CF4(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    return p;
}

void fn_1_5D9DF0(void) { AllStarVoteMenu_Release(); }


extern void UpdateTask_OnMessage(void);
void * lbl_1_data_150AF8[30] = {
    0, 0, (void *)DayAdvance_DestroyLong, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)DayAdvanceLong_Update,
    (void *)DayAdvanceLong_Release, (void *)DayAdvance_Start, (void *)DayAdvanceLong_Setup, 0, (void *)DayAdvance_StepIdle, (void *)DayAdvance_ResetRecordSteps,
    (void *)DayAdvance_MoveDate, (void *)fn_1_60456C, (void *)DayAdvance_StepBegin,
    (void *)DayAdvance_StepBattingRecords, (void *)DayAdvance_StepPitchingRecords, (void *)DayAdvance_StepRecordsDone,
    (void *)DayAdvance_StepCheckStop, (void *)DayAdvance_StepRestPitchers, (void *)DayAdvance_StepEndDay,
    (void *)DayAdvance_StepWaitTeams, (void *)DayAdvance_StepUpdateLeaders, (void *)DayAdvance_StartTeamDecisions,
    (void *)DayAdvance_StepNextDay, (void *)DayAdvance_StepWaitNight, (void *)DayAdvance_StepWaitDay,
    (void *)DayAdvance_StepFinish, (void *)DayAdvance_StartJumpTo, 0
};
s32 lbl_1_data_150B70 = 32;

struct Unk12 lbl_1_data_150B74 = { 0, 24, 0 };
struct Unk12 lbl_1_data_150B80 = { 0, 28, 0 };
void * lbl_1_data_150B8C[9] = {
    0, 0, (void *)ModeData_CopyToGame, (void *)fn_1_40B22C, (void *)ModeData_Destroy, (void *)ModeData_IsPlayerCopied,
    (void *)ModeData_CopyPlayerContract, (void *)fn_1_5D9854, 0
};
void *lbl_1_data_150BB0[64] = {
    0, 0, (void *)fn_1_5D9D30, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)fn_1_5D9DF0, (void *)AllStarVoteMenu_Init, (void *)SeasonScreen_AreFilesReady, (void *)AllStarTeamMenu_RequestFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)AllStarTeamMenu_Build, (void *)Screen_UpdateEnter,
    (void *)AllStarTeamMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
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
    (void *)AllStarTeamMenu_CreatePanel, (void *)AllStarTeamMenu_GetVoteStage, (void *)AllStarTeamMenu_GetVotePhase, (void *)AllStarTeamMenu_HasExtraText
};

extern void fn_1_40B22C(void);
extern void *lbl_1_data_150B8C[9] ;

extern void * lbl_1_data_150B8C[9];

