/* Functions from 0x005C6D04 to 0x005E5DE0 of ovl_main, found by decomp-toolkit. */
#include "common.h"

#include "unk8003E330.h"
#include "pair.h"
/* Layout ids (file 0x714) of the gauge set up by BracketSegment_PlaceFirst and BracketSegment_Place: start/end pairs, then positions per kind. */
extern s32 lbl_1_data_150528[2] ;
extern s32 lbl_1_data_150530[2] ;
extern s32 lbl_1_data_150538[2] ;
extern s32 *lbl_1_data_150540[2] ;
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
typedef struct Scene_5CDE8C { u8 pad0[0x1B4]; u8 wishes[4][0x120]; u8 list[0x1AE8]; } Scene_5CDE8C;
void AllStarPicker_PickReserveFielders(Scene_5CDE8C *, s32);
void AllStarPicker_PickPitchingStaff(void *, s32);
void AllStar_CountPlayers(s32);
typedef struct { s32 a, b, c; } Unk1507F4;
extern Unk1507F4 lbl_1_data_1507F4[];
void PostseasonResultBanner_SetStepFunc(void *, Unk1507F4 *);
void PostseasonResultBanner_Build(void *);
extern u8 lbl_1_data_150AB0[16];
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

extern u8 lbl_1_data_150BB0[256];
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
#pragma function_align 4

#pragma function_align reset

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

s32 Player_CalcSeasonWalksPerNine(void *);
s32 Player_CalcSeasonAverageAgainst(void *);
s32 Player_CalcSeasonHomeRunsPerNine(void *);
s32 Player_GetSeasonStrikeoutsPerNine(void *);
s32 Player_IsSeasonPitchingQualified(void *);
s16 Contract_ScaleByInnings(void *arg0, s32 arg1);
s32 Contract_CalcTeamRate(void *arg0, s16 arg1);
s32 Contract_GradeDecrease(u32 arg0, u32 arg1, s32 arg2, s32 arg3);
s32 Contract_GradeIncrease(u32 arg0, u32 arg1, s32 arg2, s32 arg3);
s32 Contract_GradeTenfoldChange(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
u8 Contract_GradeWins(void *arg0, u32 arg1);
u8 Contract_GradeSaves(u32 arg0, u32 arg1);
u8 Contract_GradeStrikeouts(u32 arg0, u32 arg1);
#define A(f) ((s32 (*)(void *))(f))
#define D0 ((s16)lbl_1_data_150420)
#define D1 ((s16)lbl_1_data_150424)
int Player_GetSeasonPitchingGames();
extern u32 LastSeason_GetStarts(s32 arg0);
u32 Player_GetSeasonGamesStarted(u16);
unsigned int Player_GetSeasonOuts(void* arg0);
extern u32 LastSeason_GetWins(s32 arg0);
s32 Player_GetSeasonWins(u16);
extern u32 LastSeason_GetLosses(s32 arg0);
u32 Player_GetSeasonLosses(u16);
extern u32 LastSeason_GetEra(u32 arg0);
void *Player_GetSeasonEra(void *);
extern int fn_1_60E4F8(s32 arg0);
extern u32 fn_1_60E5EC(s32 arg0);
extern u32 fn_1_60E73C(s32 arg0);
extern u32 LastSeason_GetStrikeoutsPerNine(s32 arg0);
extern void Player_GetSeasonStrikeouts(void);
u8 fn_1_5C8E08(void);
u8 fn_1_5C8E3C(void);
s32 fn_1_5C8DE4(void);
extern u32 LastSeason_GetSaves(s32 arg0);
u32 Player_GetSeasonSaves(u16);
s32 Player_CalcSeasonWalksPerNine(void *);
s32 Player_CalcSeasonAverageAgainst(void *);
s32 Player_CalcSeasonHomeRunsPerNine(void *);
s32 Player_GetSeasonStrikeoutsPerNine(void *);
s32 Player_IsSeasonPitchingQualified(void *);
s16 Contract_ScaleByInnings(void *arg0, s32 arg1);
s32 Contract_CalcTeamRate(void *arg0, s16 arg1);
s32 Contract_GradeDecrease(u32 arg0, u32 arg1, s32 arg2, s32 arg3);
s32 Contract_GradeIncrease(u32 arg0, u32 arg1, s32 arg2, s32 arg3);
s32 Contract_GradeTenfoldChange(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
u8 Contract_GradeWins(void *arg0, u32 arg1);
u8 Contract_GradeSaves(u32 arg0, u32 arg1);
u8 Contract_GradeStrikeouts(u32 arg0, u32 arg1);
#define A(f) ((s32 (*)(void *))(f))
#define D0 ((s16)lbl_1_data_150420)
#define D1 ((s16)lbl_1_data_150424)
s32 Player_CalcSeasonWalksPerNine(void *);
s32 Player_CalcSeasonAverageAgainst(void *);
s32 Player_CalcSeasonHomeRunsPerNine(void *);
s32 Player_GetSeasonStrikeoutsPerNine(void *);
s32 Player_IsSeasonPitchingQualified(void *);
s16 Contract_ScaleByInnings(void *arg0, s32 arg1);
s32 Contract_CalcTeamRate(void *arg0, s16 arg1);
s32 Contract_GradeDecrease(u32 arg0, u32 arg1, s32 arg2, s32 arg3);
s32 Contract_GradeIncrease(u32 arg0, u32 arg1, s32 arg2, s32 arg3);
s32 Contract_GradeTenfoldChange(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
u8 Contract_GradeWins(void *arg0, u32 arg1);
u8 Contract_GradeSaves(u32 arg0, u32 arg1);
u8 Contract_GradeStrikeouts(u32 arg0, u32 arg1);
#define A(f) ((s32 (*)(void *))(f))
#define D0 ((s16)lbl_1_data_150420)
#define D1 ((s16)lbl_1_data_150424)

#undef A
#undef D0
#undef D1
s32 Player_CalcSeasonWalksPerNine(void *);
s32 Player_CalcSeasonAverageAgainst(void *);
s32 Player_CalcSeasonHomeRunsPerNine(void *);
s32 Player_GetSeasonStrikeoutsPerNine(void *);
s32 Player_IsSeasonPitchingQualified(void *);
s32 Contract_CalcTeamRate(void *arg0, s16 arg1);
s32 Contract_GradeDecrease(u32 arg0, u32 arg1, s32 arg2, s32 arg3);
s32 Contract_GradeIncrease(u32 arg0, u32 arg1, s32 arg2, s32 arg3);
s32 Contract_GradeTenfoldChange(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
u8 Contract_GradeWins(void *arg0, u32 arg1);
u8 Contract_GradeSaves(u32 arg0, u32 arg1);
u8 Contract_GradeStrikeouts(u32 arg0, u32 arg1);
s16 Contract_ScaleByGames(u16 arg0, s32 arg1);
#define A(f) ((s32 (*)(void *))(f))
#define D0 ((s16)lbl_1_data_150420)
#define D1 ((s16)lbl_1_data_150424)
#pragma use_lmw_stmw on
s32 Player_CalcSeasonWalksPerNine(void *);
s32 Player_CalcSeasonAverageAgainst(void *);
s32 Player_CalcSeasonHomeRunsPerNine(void *);
s32 Player_GetSeasonStrikeoutsPerNine(void *);
s32 Player_IsSeasonPitchingQualified(void *);
s32 Contract_CalcTeamRate(void *arg0, s16 arg1);
s32 Contract_GradeDecrease(u32 arg0, u32 arg1, s32 arg2, s32 arg3);
s32 Contract_GradeIncrease(u32 arg0, u32 arg1, s32 arg2, s32 arg3);
s32 Contract_GradeTenfoldChange(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
u8 Contract_GradeWins(void *arg0, u32 arg1);
u8 Contract_GradeSaves(u32 arg0, u32 arg1);
u8 Contract_GradeStrikeouts(u32 arg0, u32 arg1);
s16 Contract_ScaleByGames(u16 arg0, s32 arg1);
#define A(f) ((s32 (*)(void *))(f))
#define D0 ((s16)lbl_1_data_150420)
#define D1 ((s16)lbl_1_data_150424)
s32 LastSeason_GetGamesPitched();
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#undef A
#undef D0
#undef D1
#pragma use_lmw_stmw reset
#undef A
#undef D0
#undef D1

#undef A
#undef D0
#undef D1
#undef A
#undef D0
#undef D1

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
#pragma ppc_iro_level 1
#pragma cplusplus on
#pragma optimize_for_size off
struct V5C9D58 { virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); };

#pragma optimize_for_size reset
#pragma cplusplus reset

#pragma ppc_iro_level reset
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

s32 Contract_PickYears(void *arg0, void *arg1);
s32 Contract_WillBeFreeAgent(void *arg0, s32 arg1);

/* Free-agent market: every player of every team who becomes a free agent
   this winter (Contract_WillBeFreeAgent with 0 years) gets a market row with his
   requested salary and a CPU contract length (Contract_PickYears). */
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
extern int NumberMap_Insert();
#pragma cplusplus on
class Lineup_5CB418 { public: virtual void v08(); virtual void v0C(); virtual void v10(); virtual s32 isFree(u16); };
typedef struct { u8 list[0x78]; u8 used[0x10]; } Side_5CB418;
typedef struct { u8 pad0[0x4C24]; Side_5CB418 sides[0x20]; u8 players[0x10]; } Scene_5CB418;
extern "C" {
void *RosterPlan_GetShared(void);
void *RosterPlan_GetTeam(void);
void FreeAgentMap_Begin(int *, void *);
void FreeAgentMap_End(int *, void *);
void FreeAgentMap_Find(int *arg0, void *arg1, void *arg2);
int FreeAgentMapIter_AreDifferent(void *, void *);
int FreeAgentMapIter_GetNode(int *);
s32 Player_GetTeam(s32);
void RosterIdList_Add(void *, u16 *);
u16 *RosterIdList_GetAt(void *, s32);
int *FreeAgentMapIter_Next(int *);
int fn_1_5CA5CC(void *arg0);
s32 FreeAgentNeeds_CountReplaced(u8 *arg0);
int fn_1_5CA5DC(void *arg0);
s32 RosterPlan_GetImportance(void *, u16);
int Random_GetRange(s32, s32);
void *PlayerFilter_Get(void);
void FreeAgentMarket_PickReplacement(void *arg0, void *arg1);
void FreeAgentMarket_AddOffer(u8 *arg0, u16 id, void *arg2);
}
#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma cplusplus reset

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

typedef struct N5CC2A4 N5CC2A4;
struct N5CC2A4 { u8 pad[0x50]; s32 unk4; N5CC2A4 *unk8; N5CC2A4 *unkC; N5CC2A4 *unk10; };
typedef struct { N5CC2A4 *root; } T5CC2A4;

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
extern void RosterRow_CreateCopy();

extern void *lbl_1_data_150688[];
extern Unk8003E330* AllStarPicker_Init(Unk8003E330*);

Unk8003E330* AllStarPicker_Create(Unk8003E330* arg0) {
    AllStarPicker_Init(arg0);
    arg0->unk0 = ((u8 *)lbl_1_data_150688);
    return (Unk8003E330*)&arg0->unk0;
}

extern void *AllStarPicker_Release(void *, int);
extern void *lbl_1_data_1506F8[];
extern void *lbl_1_data_1506E8[];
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
s32 AllStarPicker_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        AllStarPicker_Release((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

void AllStarPicker_CalcFanVotes(u8 *, s32, s32);
/* Works out the votes of the fans for the All-Star Game on one of the days the count is announced. */
void AllStar_CountVotes(u8 *arg0, u32 arg1) {
    s32 n = 2;
    s32 kind;
    s32 i;
    if (arg1 >= 1 && arg1 <= 5) {
        n = 0;
    } else if (arg1 >= 6 && arg1 <= 10) {
        n = 1;
    }
    kind = 6;
    switch (arg1) {
    case 1:
    case 6:
        kind = 0;
        break;
    case 2:
    case 7:
        kind = 1;
        break;
    case 3:
    case 8:
        kind = 2;
        break;
    case 4:
    case 9:
        kind = 3;
        break;
    case 5:
    case 10:
        kind = 4;
        break;
    case 12:
        kind = 5;
        break;
    case 0:
    case 11:
        break;
    }
    for (i = 0; i < 2; i++) {
        if (i == n || kind == 5) {
            LeagueBests_Clear(arg0 + 0x124);
            LeagueBests_Fill(arg0 + 0x124, i);
            AllStarPicker_CalcFanVotes(arg0, i, kind);
        }
    }
    if ((s32)arg1 == 12) {
        LastSeason_GetManager();
        AllStar_ClearVotes();
        AllStarPicker_AddElected(arg0, 2);
    }
}

typedef struct Scene_5CC8D4 { u8 pad0[0x124]; u8 players[0x60]; } Scene_5CC8D4;
extern void AllStarPicker_CalcFinalVotes(Scene_5CC8D4 *, s32, s32);
typedef struct { u32 value; } Deque5CE5D4_Elem;
extern int AllStarPositionStore_Push(void *, u32 *);
int AllStarPositionStore_AddChunk(void *arg0);
extern void AllStarPicker_RefillReserves(u8 *, s32);
extern void AllStarPicker_AddVoteWinners(void *, s32, s32);
extern u8 lbl_1_data_14FAA0[];

extern void AllStarPicker_AddElected();
/* Works out the votes for the last place on the All-Star teams on one of the days it is announced. */
void AllStar_CountFinalVotes(u8 *arg0, s32 arg1) {
    s32 v = 5;
    s32 i;
    if ((u32)(arg1 - 0xD) <= 4) {
        v = arg1 - 0xD;
    }
    for (i = 0; i < 2; i++) {
        LeagueBests_Clear(arg0 + 0x124);
        LeagueBests_Fill(arg0 + 0x124, i);
        AllStarPicker_CalcFinalVotes((Scene_5CC8D4 *)arg0, i, v);
    }
    if (arg1 == 0x11) {
        AllStarPicker_AddElected(arg0, 4);
    }
}
/* percentages by level of the clubs; positions in the order in which they are filled */
const s32 offerRates_5CC8D4[6] = { 15, 25, 35, 45, 60, 80 };
const s32 bidRates_5CC8D4[5] = { 10, 20, 40, 55, 80 };
static const s32 positions_5CC8D4[7] = { 2, 1, 5, 3, 4, 10, 12 };
extern int PlayerRanking_Create();
extern void PlayerSearch_RemoveCandidate(void *, int);
extern int PlayerTable_IsPitcher(void *);
extern int LeagueBests_CalcPitcherScore();
extern s32 AllStarPicker_CalcBatterScore(void *self, void *player, s32 level);
extern int Player_HasAbility();
extern int PlayerRanking_SetScore();
extern int PlayerRanking_GetCount();
extern int PlayerRanking_SortByScore();
extern void *PlayerRanking_Destroy(void *, int);
#pragma cplusplus on
class List_5CC8D4 { public: virtual void clear(); };
extern "C" {
void PlayerList_FillFromTeam(void *, s32, s32, s32, s32, s32);
s32 AllStar_GetPlayerId(s32, s32);
s32 PlayerSearch_GetResultId(void *, s32);
int Random_GetRange(s32, s32);
s32 AllStar_GetVotes(u16);
s32 PlayerRanking_GetPlayer(void *, s32);
s32 PlayerRanking_GetScore(void *, s32);
int Math_LimitTop_5CCB08(int a, int b);
void AllStar_StoreVoteCandidate(s32, s32, u16, s32, s32);
}
#pragma dont_inline off
static inline void listFreePlayers_5CC8D4(void *list, s32 team) {
    s32 i;
    for (i = 0; i < 0x20; i++) {
        u16 id = AllStar_GetPlayerId(team, i);
        if (id != 0) {
            ((void (*)(void *, u16))PlayerSearch_RemoveCandidate)(list, id);
        }
    }
}
extern "C" void AllStarPicker_CalcFinalVotes(Scene_5CC8D4 *self, s32 team, s32 level) {
    s32 id;
    s32 j;
    s32 i;
    s32 price;
    s32 least;
    s32 rank;
    u32 list[0x6BA];
    ((void (*)(void *))PlayerRanking_Create)(list);
    PlayerList_FillFromTeam(list, team, 0, 1, 1, 1);
    listFreePlayers_5CC8D4(list, team);
    ((List_5CC8D4 *)list)->clear();
    for (j = 0; j < ((s32 (*)(void *))PlayerRanking_GetCount)(list); j++) {
        id = PlayerSearch_GetResultId(list, j);
        if (((s32 (*)(u16))PlayerTable_IsPitcher)((u16)id)) {
            price = ((s32 (*)(void *, u16, s32))LeagueBests_CalcPitcherScore)(self->players, (u16)id, 0);
        } else {
            price = (u16)((s32 (*)(void *, u16, s32))AllStarPicker_CalcBatterScore)(self, (u16)id, 5);
        }
        if (price < 0) {
            price = 1;
        } else {
            if (((s32 (*)(u16, s32, s32))Player_HasAbility)((u16)id, 0x4A, 0)) {
                price = price * 220 / 100;
            }
            price = price * 9090 / 100 * bidRates_5CC8D4[level];
            price += Random_GetRange(0, 999);
        }
        least = AllStar_GetVotes((u16)id);
        if (price < least) {
            price = least;
        }
        ((void (*)(void *, s32, s32))PlayerRanking_SetScore)(list, j, price);
    }
    ((void (*)(void *, s32))PlayerRanking_SortByScore)(list, 0);
    for (rank = 0; rank < 5; rank++) {
        s32 best = PlayerRanking_GetPlayer(list, rank);
        if ((u16)best != 0) {
            s32 cost = PlayerRanking_GetScore(list, rank);
            cost += Random_GetRange((5 - rank) * 100, (5 - rank) * 100 + 99);
            AllStar_StoreVoteCandidate(team, 7, (u16)best, rank + 1, Math_LimitTop_5CCB08(cost, 9999999));
            ((void (*)(void *, u16))PlayerSearch_RemoveCandidate)(list, (u16)best);
        }
    }
    ((void (*)(void *, s32))PlayerRanking_Destroy)(list, -1);
}
#pragma cplusplus reset


int Math_LimitTop_5CCB08(int a, int b);
int Math_LimitTop_5CCB08(int a, int b) {
    if (a < b) {
        b = a;
    }
    return b;
}
extern u16 PlayerScoreEntry_GetPlayerId(void *);
extern void PlayerSearch_RemoveCandidate(void *, int);
extern int PlayerRanking_Create();
extern void *PlayerRanking_Destroy(void *, int);
extern int PlayerRanking_SortByScore();
extern int PlayerRanking_SetScore();
extern int AllStar_GetHostLeague(s32);
extern int Math_LimitTop_5CCB08(int a, int b);
extern s32 AllStarPicker_CalcBatterScore(void *self, void *player, s32 level);
extern int Player_HasAbility();
#pragma cplusplus on
class List_5CCB1C { public: virtual s32 count(); virtual void clear(); };
extern "C" {
void PlayerScoreList_Create(void *);
void PlayerScoreList_Destroy(void *, s32);
void PlayerScoreList_Add(void *, void *);
void *PlayerScoreList_GetEntry(void *, s32);
void PlayerScoreList_Empty(void *);
void PlayerList_FillFromTeam(void *, s32, s32, s32, s32, s32);
void PlayerSearch_RequirePlayedPosition(void *, s32);
s32 Player_GetSeasonGamesAtPosition(u16, s32);
void PlayerRanking_SetPlayers(void *, void *);
void PlayerRanking_SortByStat(void *, s32, s32, s32);
s32 PlayerRanking_GetPlayer(void *, s32);
s32 PlayerRanking_GetScore(void *, s32);
void *PlayerScoreEntry_Init(void *, u16, s32);
void AllStar_StoreVoteCandidate(s32, s32, u16, s32, s32);
s32 Season_GetYearIndex(void);
s32 AllStar_GetVotes(u16);
int Season_CountLeagueTeams(s32);
int Random_GetRange(s32, s32);
}
#pragma dont_inline on
#pragma use_lmw_stmw on
typedef struct { s32 at[7]; } Slots_5CCB1C;
__declspec(section ".rodata") static Slots_5CCB1C slotOrder_5CCB1C = { { 1, 0, 4, 2, 3, 5, 6 } };
extern "C" void AllStarPicker_CalcFanVotes(u8 *self, s32 team, s32 level) {
    Slots_5CCB1C slots = slotOrder_5CCB1C;
    s32 player;
    s32 kinds;
    s32 quota;
    s32 count;
    s32 least;
    s32 kind;
    s32 i;
    s32 cost;
    s32 price;
    u8 names[0x520];
    u32 pool[0x6B8];
    u8 name[0x14];
    PlayerScoreList_Create(names);
    kinds = 6;
    if (((s32 (*)(s32))AllStar_GetHostLeague)(Season_GetYearIndex()) == 0 && team == 0) {
        kinds = 7;
    }
    ((void (*)(void *))PlayerRanking_Create)(pool);
    PlayerList_FillFromTeam(pool, team, 1, 1, 1, 1);
    quota = Season_CountLeagueTeams(team);
    for (kind = 0; kind < kinds; kind++) {
        ((List_5CCB1C *)pool)->clear();
        PlayerSearch_RequirePlayedPosition(pool, positions_5CC8D4[kind]);
        count = ((List_5CCB1C *)pool)->count();
        if (positions_5CC8D4[kind] == 12) {
            PlayerRanking_SortByStat(pool, 0x20, 0, 0);
        } else {
            u8 rating = 7;
            if (positions_5CC8D4[kind] != 10) {
                rating = positions_5CC8D4[kind] + 1;
            }
            for (s32 i = 0; i < count; i++) {
                ((void (*)(void *, s32, s32))PlayerRanking_SetScore)(pool, i, Player_GetSeasonGamesAtPosition((u16)PlayerRanking_GetPlayer(pool, i), rating));
            }
            ((void (*)(void *, s32))PlayerRanking_SortByScore)(pool, 0);
        }
        if (count != 0) {
            if (positions_5CC8D4[kind] == 10) {
                if (count > quota * 3) {
                    count = quota * 3;
                }
            } else if (count > quota) {
                count = quota;
            }
            PlayerScoreList_Empty(names);
            for (s32 i = 0; i < count; i++) {
                s32 player = PlayerRanking_GetPlayer(pool, i);
                PlayerScoreList_Add(names, PlayerScoreEntry_Init(name, (u16)player, 0));
            }
            PlayerRanking_SetPlayers(pool, names);
            for (s32 i = 0; i < count; i++) {
                s32 player = ((s32 (*)(void *))PlayerScoreEntry_GetPlayerId)(PlayerScoreList_GetEntry(names, i));
                price = (u16)((s32 (*)(void *, u16, s32))AllStarPicker_CalcBatterScore)(self, (u16)player, level);
                if (price < 0) {
                    price = 1;
                } else {
                    if (((s32 (*)(u16, s32, s32))Player_HasAbility)((u16)player, 0x4A, 0) != 0) {
                        price = price * 150 / 100;
                    }
                    price *= 13333;
                    price += Random_GetRange(0, 999);
                    price = price / 100 * offerRates_5CC8D4[level];
                    least = AllStar_GetVotes((u16)player);
                    if (price < least) {
                        price = least;
                    }
                }
                ((void (*)(void *, s32, s32))PlayerRanking_SetScore)(pool, i, ((s32 (*)(s32, s32))Math_LimitTop_5CCB08)(price, 9999999));
            }
            ((void (*)(void *, s32))PlayerRanking_SortByScore)(pool, 0);
            for (s32 i = 0; i < 5; i++) {
                player = PlayerRanking_GetPlayer(pool, i);
                if ((u16)player != 0) {
                    cost = PlayerRanking_GetScore(pool, i);
                    cost += Random_GetRange((5 - i) * 100, (5 - i) * 100 + 99);
                    AllStar_StoreVoteCandidate(team, slots.at[kind], (u16)player, i + 1, cost);
                    ((void (*)(void *, u16))PlayerSearch_RemoveCandidate)(pool, (u16)player);
                }
            }
        }
    }
    ((void (*)(void *, s32))PlayerRanking_Destroy)(pool, -1);
    PlayerScoreList_Destroy(names, -1);
}
#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma cplusplus reset


Unk8003E330 *AllStarPicker_Init(Unk8003E330 *arg0) {
    fn_1_5D0CE4(arg0);
    arg0->unk0 = ((u8 *)lbl_1_data_1506E8);
    LeagueBests_Init((u8 *)arg0 + 0x124);
    __construct_array((u8 *)arg0 + 0x184, NumberMap_Create, NumberMap_Destroy, 0x10, 2);
    TeamMap_Create((u8 *)arg0 + 0x1A4);
    __construct_array((u8 *)arg0 + 0x1B4, AllStarPositionList_Create, AllStarPositionList_Destroy, 0x120, 2);
    __construct_array((u8 *)arg0 + 0x3F4, AllStarPositionList_Create, AllStarPositionList_Destroy, 0x120, 2);
    PlayerRanking_Create((s32)((u8 *)arg0 + 0x634));
    return arg0;
}

void *AllStarPositionList_Destroy(void *, int);
void *AllStarPositionList_Create(void *arg0) {
    *(u32 *)((u8 *)arg0 + 0x11C) = (u32)((u8 *)lbl_1_data_1506F8);
    AllStarPositionStore_Create(arg0);
    return arg0;
}

void *AllStarPositionStore_Destroy(void *, int);
void *AllStarPositionList_Destroy(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        AllStarPositionStore_Destroy(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void *AllStarPicker_Release(void *arg0, int arg1) {
    if (arg0 != 0) {
        PlayerRanking_Destroy((u8 *)arg0 + 0x634, -1);
        __destroy_arr((u8 *)arg0 + 0x3F4, AllStarPositionList_Destroy, 0x120, 2);
        __destroy_arr((u8 *)arg0 + 0x1B4, AllStarPositionList_Destroy, 0x120, 2);
        TeamMap_Destroy((u8 *)arg0 + 0x1A4, -1);
        __destroy_arr((u8 *)arg0 + 0x184, NumberMap_Destroy, 0x10, 2);
        fn_1_5D0D20((s32)arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void AllStarPicker_CompleteTeams(u8 *arg0) {
    u32 i;
    AllStarPicker_RemoveIneligible(arg0);
    i = 0;
    do {
        LeagueBests_Clear(arg0 + 0x124);
        LeagueBests_Fill(arg0 + 0x124, i);
        AllStarPicker_CompleteTeam(arg0, i);
        i++;
    } while (i < 2);
}

void AllStarPicker_CompleteTeam(void *arg0, s32 arg1) {
    AllStarPicker_AddVoteWinners(arg0, arg1, 6);
    AllStarPicker_RefillReserves(arg0, arg1);
}

extern void AllStarPicker_PickReserves(void *, s32);
/* Chooses the players of both All-Star teams. */
void AllStar_PickTeams(u8 *arg0) {
    u32 i;
    AllStarPicker_RemoveIneligible(arg0);
    i = 0;
    do {
        LeagueBests_Clear(arg0 + 0x124);
        LeagueBests_Fill(arg0 + 0x124, i);
        AllStarPicker_PickReserves(arg0, i);
        i++;
    } while (i < 2);
}

void AllStarPicker_AddElected(u8 *arg0, s32 arg1) {
    u32 i;
    AllStarPicker_RemoveIneligible(arg0);
    i = 0;
    do {
        LeagueBests_Clear(arg0 + 0x124);
        LeagueBests_Fill(arg0 + 0x124, i);
        AllStarPicker_AddVoteWinners(arg0, i, arg1);
        i++;
    } while (i < 2);
}

#pragma dont_inline on
void AllStarPicker_FillPool(void *p, s32 arg1, s32 arg2) {
    extern void PlayerList_FillFromTeam(void *, s32, s32, s32, s32, s32);
    extern s32 AllStar_CountLeaguePlayers(s32);
    extern s32 AllStar_GetPlayerId(s32, s32);
    extern void NumberMap_Begin(int *, void *);
    extern u16 *NumberMapIter_GetNode(int *);
    extern int *NumberMapIter_Next(int *);
    extern void NumberMap_End(int *, void *);
    extern int NumberMap_AreDifferent(int *, int *);
    u8 *arg0 = p;
    int it;
    int end;
    s32 i;
    s32 n;
    PlayerList_FillFromTeam(arg0 + 0x634, arg1, arg2, 0, 1, 1);
    n = AllStar_CountLeaguePlayers(arg1);
    for (i = 0; i < n; i++) {
        s32 v = AllStar_GetPlayerId(arg1, i);
        PlayerSearch_RemoveCandidate(arg0 + 0x634, (u16)v);
    }
    NumberMap_Begin(&it, arg0 + arg1 * 16 + 0x184);
    while ((NumberMap_End(&end, arg0 + arg1 * 16 + 0x184), NumberMap_AreDifferent(&it, &end))) {
        u16 *q = NumberMapIter_GetNode(&it);
        PlayerSearch_RemoveCandidate(arg0 + 0x634, q[1]);
        NumberMapIter_Next(&it);
    }
}
#pragma dont_inline reset
#pragma dont_inline on
extern u8 *AllStar_GetPlayerEntry(s32 *, s32);
extern void AllStar_DropPlayer(s32, u16);
extern int IdListIter_NotEqual(void *, void *);
extern u32 fn_1_873A4(void *);
typedef struct { u8 b[0xA0]; } L5CD34C;
void AllStarPicker_RemoveIneligible(void *arg0) {
    void IdListIter_Next(void *);
    void IdList_End(void *, void *);
    void IdList_Begin(void *, void *);
    void List_AddPlayerId(void *, u16 *);
    void fn_1_86644(void *);
    void *IdList_Destroy(void *, int);
    s32 AllStar_GetPositionFilter(void *arg0, u32 arg1);
    s32 AllStarPicker_IsEligible(void *arg0, void *arg1, s32 arg2);
    u16 *IdListIter_Get(void *);
    int NumberMap_Insert();
    s32 AllStar_GetPlayerId(s32, s32);
//P
    u8 *e;
    s32 k;
    s32 i;
    u8 *self = arg0;
//E
    L5CD34C list;
    s32 it[2];
    s32 itEnd[2];
    s32 side;
    s32 tmp;
    s32 v1;
    s32 v2;
    u16 id;
    IdList_Create(&list);
    for (k = 0; k < 2; k++) {
        ((s32 (*)())fn_1_86644)(&list);
        side = k;
        for (i = 0; i < 32; i++) {
            id = ((s32 (*)())AllStar_GetPlayerId)(side, i);
            e = AllStar_GetPlayerEntry(&side, i);
            if (*(s32 *)(e + 0x28) == 3) {
                ((s32 (*)())List_AddPlayerId)(&list, &id);
            } else if (AllStarPicker_IsEligible(self, (void *)id, side)) {
                ((void (*)(void *, void *, void *, void *))NumberMap_Insert)(&tmp, self + side * 16 + 0x184, &id, &id);
            } else if (id) {
                ((s32 (*)())List_AddPlayerId)(&list, &id);
                if (*(s32 *)(e + 0x28) == 2) {
                    u8 r = PlayerTable_GetMainPosition((void *)id);
                    if (r == 1) {
                        v1 = AllStar_GetPositionFilter(self, r);
                        AllStarPositionList_Push(self + side * 0x120 + 0x3F4, &v1);
                    } else {
                        v2 = AllStar_GetPositionFilter(self, r);
                        AllStarPositionList_Push(self + side * 0x120 + 0x1B4, &v2);
                    }
                }
            }
        }
        ((s32 (*)())IdList_Begin)(it, &list);
        while (((s32 (*)())IdList_End)(itEnd, &list), IdListIter_NotEqual(it, itEnd)) {
            AllStar_DropPlayer(side, *((u16 *(*)(void *))IdListIter_Get)(it));
            ((s32 (*)())IdListIter_Next)(it);
        }
        fn_1_873A4(&list);
    }
    ((s32 (*)())IdList_Destroy)(&list, -1);
}
#pragma dont_inline reset


void AllStarPositionList_Push(void *arg0, void *arg1) {
    AllStarPositionStore_Push(arg0, arg1);
}

#pragma cplusplus on
class List5CE224 { public: virtual u32 vf08(); virtual void vf0C(); };
#pragma cplusplus reset
extern s32 fn_1_591B18(u16);
void AllStarPicker_AddPlayer(char *arg0, s32 arg1, u16 arg2, s32 arg3) {
    u16 v = arg2;
    u8 out[4];
    struct E { u8 b[16]; } *arr = (struct E *)(arg0 + 0x184);
    NumberMap_Insert(out, &arr[arg1], &v, &v);
    AllStar_AddPlayerEntry(arg1, v, arg3);
    PlayerSearch_RemoveCandidate(arg0 + 0x634, v);
}

#pragma cplusplus on
extern "C" s32 AllStarPicker_IsEligible(void *arg0, void *arg1, s32 arg2) {
    s32 r;
    if (arg1 == 0) {
        return 0;
    }
    r = ((VCls_5D0190 *)Season_GetMode())->vf24((s32)arg1);
    if (r == 0x20 || r == 0x2C) {
        return 0;
    }
    if (Player_IsMoveLocked(arg1) != 0 || arg2 != Team_GetLeague(r)) {
        return 0;
    }
    return 1;
}
#pragma cplusplus reset
extern void AllStarPicker_FillVacantStarters(u8 *self, s32 p, s32 *list, u8 count);
extern int NumberMap_AreSame();
extern int NumberMap_Find();
void NumberMap_End(int *, void *);
extern int AllStar_GetCandidateId();
extern int AllStar_GetPositionSlots();
#pragma opt_strength_reduction off
typedef struct { s32 pos; u32 mask; } E5CD64C;
typedef struct { E5CD64C e[8]; } T5CD64C;
extern T5CD64C lbl_1_rodata_3D220;
typedef struct { u8 pad[0x184]; struct { u8 a[0x10]; } lists[2]; } S5CD64C;
void AllStarPicker_AddVoteWinners(void *self_, s32 team, s32 mask) {
#define self ((u8 *)self_)
    T5CD64C tbl = lbl_1_rodata_3D220;
    s32 pick[9];
    int it;
    int end;
    u16 id = 0;
    u8 got;
    u32 k;
    E5CD64C *e;
    u8 *list;
    s32 count;
    u8 n;
    s32 i;
    s32 pos;
    s32 j;
    count = 7;
    if (!AllStar_GetHostLeague(Season_GetYearIndex()) && team == 0) count = 8;
    list = ((S5CD64C *)self)->lists[team].a;
    n = 0;
    e = tbl.e;
    for (i = 0; i < count; e++, i++) {
        if (mask & e->mask) {
            pos = e->pos;
            got = 0;
            for (k = 0; k < ((u32 (*)(s32))AllStar_GetPositionSlots)(pos); k++) {
                id = ((s32 (*)(s32, s32, s32))AllStar_GetCandidateId)(team, pos, k + 1);
                if (((s32 (*)(void *, u16, s32))AllStarPicker_IsEligible)(self, id, team)) {
                    ((void (*)(void *, void *))NumberMap_End)(&end, list);
                    ((void (*)(void *, void *, void *))NumberMap_Find)(&it, list, &id);
                    if (((s32 (*)(void *, void *))NumberMap_AreSame)(&it, &end)) {
                        ((void (*)(void *, s32, u16, s32))AllStarPicker_AddPlayer)(self, team, id, 1);
                    }
                    got++;
                }
            }
            if (pos == 5) {
                if (got < 3) {
                    for (j = 0; j < 3 - got; j++) pick[n++] = pos;
                }
            } else if (got == 0) {
                pick[n++] = pos;
            }
        }
    }
    if (n) ((void (*)(void *, s32, s32 *, u8))AllStarPicker_FillVacantStarters)(self, team, pick, n);
    AllStar_CountPlayers(team);
}
#undef self
#pragma opt_strength_reduction reset


#pragma use_lmw_stmw on
void AllStarPicker_PickReserves(void *arg0, s32 arg1) {
    s32 n;
    s32 i;
    n = 0xc;
    if (AllStar_GetHostLeague(Season_GetYearIndex()) == 0 && arg1 == 0) {
        n = 0xb;
    }
    for (i = 0; i < n; i++) {
        AllStarPositionList_Push((char *)arg0 + 0x1b4 + arg1 * 0x120, &lbl_1_rodata_3D1F0[i]);
    }
    AllStarPicker_PickReserveFielders(arg0, arg1);
    AllStarPicker_PickPitchingStaff(arg0, arg1);
    AllStar_CountPlayers(arg1);
}
#pragma use_lmw_stmw reset
void PlayerScoreList_Create(void *);
void PlayerScoreList_Destroy(void *, s32);
void PlayerScoreList_Add(void *, void *);
u16 PlayerScoreEntry_GetPlayerId(void *);
void *PlayerScoreList_GetEntry(void *, s32);
void PlayerRanking_SetPlayers(void *, void *);
void PlayerRanking_SortByStat(void *, s32, s32, s32);
int PlayerRanking_SortByScore();
int PlayerRanking_SetScore();
s32 PlayerRanking_GetPlayer(void *, s32);
s32 fn_1_591B18(u16);
void *PlayerScoreEntry_Init(void *, u16, s32);
void AllStarPicker_FillPool(void *p, s32 arg1, s32 arg2);
void AllStarPicker_AddPlayer(char *arg0, s32 arg1, u16 arg2, s32 arg3);
s32 AllStar_GetBallotSlotFilter(void *arg0, u32 arg1);
s32 AllStarPicker_CalcBatterScore(void *arg0, void *arg1, s32 arg2);
void PlayerScoreList_Empty(void *);
void PlayerSearch_RequirePlayedPosition(void *, s32);
int Season_CountLeagueTeams(s32);
#pragma push
#pragma cplusplus on
#pragma dont_inline on
struct V5CD9D0 { virtual u32 v0(); virtual void v1(); };
#pragma dont_inline off
static inline u32 Min5CD9D0(u32 a, u32 b) { return a > b ? b : a; }
static inline u32 Count5CD9D0(u8 *self, s32 kind, u32 four, u32 one) {
    u32 count = ((V5CD9D0 *)(self + 0x634))->v0();
    if (kind == 5) {
        if (count > four) count = four;
    } else {
        if (count > one) count = one;
    }
    return count;
}
#pragma dont_inline on
extern "C" void AllStarPicker_FillVacantStarters(u8 *self, s32 p, s32 *list, u8 count) {
        s32 n;
    u32 n4;
    u8 n25;
    u32 max;
    u32 j;
    u32 i;
    u32 m1;
    u32 m2;
    s32 v;
    u32 k;
    u8 buf[0x520];
    u8 tmp[0x18];
    AllStarPicker_FillPool(self, p, 1);
    n25 = Season_CountLeagueTeams(p);
    PlayerScoreList_Create(buf);
    n4 = n25 * 4;
    for (i = 0; i < count; list++, i++) {
        
        PlayerScoreList_Empty(buf);
        n = AllStar_GetBallotSlotFilter(self, *list);
        ((V5CD9D0 *)(self + 0x634))->v1();
        PlayerSearch_RequirePlayedPosition(self + 0x634, n);
        max = n25; max = ((V5CD9D0 *)(self + 0x634))->v0();
        if (*list == 5) {
            if (max > n4) max = n4;
        } else {
            if (max > n25) max = n25;
        }
        if (n == 0xC) PlayerRanking_SortByStat(self + 0x634, 0x20, 0, 0);
        else PlayerRanking_SortByStat(self + 0x634, 0x4D, 0, 0);
        for (m1 = 0; m1 < max; m1++) {
            v = PlayerRanking_GetPlayer(self + 0x634, m1);
            PlayerScoreList_Add(buf, PlayerScoreEntry_Init(tmp, v, 0));
        }
        PlayerRanking_SetPlayers(self + 0x634, buf);
        for (m2 = 0; m2 < max; m2++) {
            u16 w = PlayerScoreEntry_GetPlayerId(PlayerScoreList_GetEntry(buf, m2));
            ((int (*)(void *, s32, s32))PlayerRanking_SetScore)(self + 0x634, m2, (u16)((s32 (*)(void *, u16, s32))AllStarPicker_CalcBatterScore)(self, w, 5));
        }
        ((int (*)(void *, s32))PlayerRanking_SortByScore)(self + 0x634, 0);
        j = 0;
        for (k = 0; k < max; k++) {
            n = PlayerRanking_GetPlayer(self + 0x634, k);
            if (!fn_1_591B18(n)) {
                AllStarPicker_AddPlayer((char *)self, p, n, 3);
                j = 1;
                break;
            }
        }
        if (!j) {
            AllStarPicker_AddPlayer((char *)self, p, ((u16 (*)(void *, s32))PlayerRanking_GetPlayer)(self + 0x634, 0), 3);
        }
    }
    PlayerScoreList_Destroy(buf, -1);
}
#pragma dont_inline reset
#pragma pop

void AllStarPositionIter_Init(void *, s32, s32);
extern void PerformanceScore_FillBests(void);
extern void *AllStarPositionChunk_Destroy(void *, s32);
void *lbl_1_data_150688[4] = { 0, 0, (void *)AllStarPicker_Destroy, (void *)PerformanceScore_FillBests };

s32 AllStar_GetPositionFilter(void *arg0, u32 arg1) {
    switch (arg1) {
    default:
    case 0: return 11;
    case 1: return 0;
    case 2: return 1;
    case 3: return 2;
    case 4: return 3;
    case 5: return 4;
    case 6: return 5;
    case 7:
    case 8:
    case 9: return 10;
    case 10: return 12;
    }
}

s32 AllStar_GetBallotSlotFilter(void *arg0, u32 arg1) {
    switch (arg1) {
    default: return 11;
    case 7: return 11;
    case 0: return 1;
    case 1: return 2;
    case 2: return 3;
    case 3: return 4;
    case 4: return 5;
    case 5: return 10;
    case 6: return 12;
    }
}

u32 Player_GetSeasonOps(void *arg0);
u32 PerformanceScore_ScaleByAtBats(void *arg0, u32 arg1);
#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma use_lmw_stmw on
#pragma opt_common_subs off
s32 AllStarPicker_CalcBatterScore(void *self, void *player, s32 level) {
    s32 total;
    u16 part1, part2, part3, part4, part5;
    part1 = PerformanceScore_CalcPoints(LeagueBests_GetValue((s32)self + 0x124, 0), level * 10, Player_GetSeasonHits(player), 100);
    total = part1;
    part2 = PerformanceScore_CalcPoints(LeagueBests_GetValue((s32)self + 0x124, 1), 0, Player_GetSeasonHomeRuns(player), 100);
    total += part2;
    part3 = PerformanceScore_CalcPoints(LeagueBests_GetValue((s32)self + 0x124, 2), level * 5, Player_GetSeasonRunsBattedIn(player), 100);
    total += part3;
    part4 = PerformanceScore_CalcPoints(LeagueBests_GetValue((s32)self + 0x124, 4), 250, Player_GetSeasonAverage(player), 100);
    part5 = PerformanceScore_CalcPoints(LeagueBests_GetValue((s32)self + 0x124, 5), 500, Player_GetSeasonOps(player), 100);
    return total + (u16)PerformanceScore_ScaleByAtBats(player, (u16)(part4 + part5));
}
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset

void AllStarPicker_RefillReserves(u8 *arg0, s32 arg1) {
    AllStarPicker_PickReserveFielders((Scene_5CDE8C *)arg0, arg1);
    AllStarPicker_FillPool(arg0, arg1, 2);
    AllStarPicker_PickPitchers(arg0, arg1, 5, (u8)AllStarPositionList_GetCount(arg0 + arg1 * 0x120 + 0x3F4));
    AllStar_CountPlayers(arg1);
}
extern void AllStarPositionIter_Begin(void *arg0, u32 arg1);
extern s32 *AllStarPositionIter_Get(void *arg0);
extern void AllStarPositionIter_End(void *, void *);
extern int AllStarPositionIter_AreDifferent(void);
extern void PlayerSearch_SetPositionFilter(void *, int);
extern s32 AllStarPicker_CalcBatterScore(void *self, void *player, s32 level);
extern int PlayerRanking_SetScore();
extern int PlayerRanking_SortByScore();
extern void AllStarPicker_AddPlayer(char *arg0, s32 arg1, u16 arg2, s32 arg3);
#pragma cplusplus on
class List_5CDE8C { public: virtual s32 count(); virtual void clear(); };
extern "C" {
void AllStarPicker_FillPool(void *, s32, s32);
void AllStarPositionIter_Next(s32 *);
void PlayerSearch_RequirePlayedPosition(void *, s32);
s32 PlayerRanking_GetPlayer(void *, s32);
s32 fn_1_591B18(u16);
}
#pragma dont_inline on
#pragma use_lmw_stmw on
extern "C" void AllStarPicker_PickReserveFielders(Scene_5CDE8C *self, s32 team) {
    u8 *wishes;
    u32 count;
    s32 done;
    u32 i;
    u32 j;
    s32 it[2];
    s32 end[2];
    AllStarPicker_FillPool(self, team, 1);
    wishes = self->wishes[team];
    for (((void (*)(s32 *, void *))AllStarPositionIter_Begin)(it, wishes); ((void (*)(s32 *, void *))AllStarPositionIter_End)(end, wishes), ((s32 (*)(s32 *, s32 *))AllStarPositionIter_AreDifferent)(it, end); AllStarPositionIter_Next(it)) {
        ((List_5CDE8C *)self->list)->clear();
        ((void (*)(void *, s32))PlayerSearch_SetPositionFilter)(self->list, *((s32 *(*)(s32 *))AllStarPositionIter_Get)(it));
        count = ((List_5CDE8C *)self->list)->count();
        if (count == 0) {
            ((List_5CDE8C *)self->list)->clear();
            PlayerSearch_RequirePlayedPosition(self->list, *((s32 *(*)(s32 *))AllStarPositionIter_Get)(it));
            count = ((List_5CDE8C *)self->list)->count();
            if (count == 0) {
                ((List_5CDE8C *)self->list)->clear();
                ((void (*)(void *, s32))PlayerSearch_SetPositionFilter)(self->list, 11);
                count = ((List_5CDE8C *)self->list)->count();
            }
        }
        for (i = 0; i < count; i++) {
            s32 player = PlayerRanking_GetPlayer(self->list, i);
            ((void (*)(void *, s32, s32))PlayerRanking_SetScore)(self->list, i, (u16)((s32 (*)(void *, u16, s32))AllStarPicker_CalcBatterScore)(self, (u16)player, 5));
        }
        ((void (*)(void *, s32))PlayerRanking_SortByScore)(self->list, 0);
        done = 0;
        for (j = 0; j < count; j++) {
            s32 player = PlayerRanking_GetPlayer(self->list, j);
            if (fn_1_591B18((u16)player) == 0) {
                ((void (*)(void *, s32, u16, s32))AllStarPicker_AddPlayer)(self, team, (u16)player, 2);
                done = 1;
                break;
            }
        }
        if (done == 0) {
            s32 player = PlayerRanking_GetPlayer(self->list, 0);
            ((void (*)(void *, s32, u16, s32))AllStarPicker_AddPlayer)(self, team, (u16)player, 2);
        }
    }
}
#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma cplusplus reset


int AllStarPositionStore_GetCount(int *arg0);
s32 AllStarPositionList_GetCount(int *arg0) { return AllStarPositionStore_GetCount(arg0); }

int AllStarPositionIter_AreDifferent(void) {
    return !AllStarPositionIter_Equal();
}

int AllStarPositionIter_Equal(void *arg0, void *arg1) {
    u32 first = *(u32 *)((u8 *)arg0 + 4);
    int result = 0;
    if (first == *(u32 *)((u8 *)arg1 + 4) &&
        *(u32 *)arg0 == *(u32 *)arg1) {
        result = 1;
    }
    return result;
}

void AllStarPositionIter_Begin(void *arg0, u32 arg1) {
    AllStarPositionIter_Init(arg0, 0, arg1);
}

#pragma dont_inline on
void AllStarPositionIter_Init(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = arg2;
}

s32 *AllStarPositionIter_Get(void *arg0) {
    register void *base = arg0;
    register void *field = *(void **)((u8 *)arg0 + 4);
    register u32 value = *(u32 *)base;
    return AllStarPositionStore_GetAt(field, value);
}

#pragma dont_inline reset

void AllStarPositionIter_Next(s32 *arg0) {
    *arg0 += 1;
}

extern s32 AllStarPositionList_GetCount();
void AllStarPositionIter_End(void *, void *);
void AllStarPositionIter_End(void *arg0, void *arg1) {
    AllStarPositionIter_Init(arg0, AllStarPositionList_GetCount(arg1), (s32)arg1);
}

void AllStarPicker_PickPitchingStaff(void *arg0, s32 arg1) {
    u32 r;
    AllStarPicker_FillPool(arg0, arg1, 2);
    r = AllStarPicker_PickPitchers(arg0, arg1, 0, 5);
    r += AllStarPicker_PickPitchers(arg0, arg1, 1, 3);
    r += AllStarPicker_PickPitchers(arg0, arg1, 2, 3);
    if ((u8)r != 0) {
        AllStarPicker_PickPitchers(arg0, arg1, 5, (u8)r);
    }
}

#pragma dont_inline on
#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" u32 AllStarPicker_PickPitchers(void *arg0, s32 arg1, s32 arg2, u32 arg3) {
    extern void PlayerSearch_SetPitcherType(void *, s32);
    extern s32 PlayerRanking_GetPlayer(void *, s32);
    u32 i;
    u32 n;
    u8 left;
    char *self;
    u32 count;
    u32 j;
    if (arg3 == 0) {
        return 0;
    }
    self = (char *)arg0;
    left = 0;
    ((List5CE224 *)(self + 0x634))->vf0C();
    if (arg2 == 5) {
        PlayerSearch_SetPositionFilter(self + 0x634, 0);
    } else {
        PlayerSearch_SetPitcherType(self + 0x634, arg2);
    }
    n = ((List5CE224 *)(self + 0x634))->vf08();
    for (i = 0; i < n; i++) {
        s32 id = PlayerRanking_GetPlayer(self + 0x634, i);
        PlayerRanking_SetScore(self + 0x634, i, ((s32 (*)(void *, u16, s32))LeagueBests_CalcPitcherScore)(self + 0x124, id, 0));
    }
    PlayerRanking_SortByScore(self + 0x634, 0);
    count = 0;
    for (j = 0; j < n; j++) {
        s32 id = PlayerRanking_GetPlayer(self + 0x634, j);
        if (fn_1_591B18((u16)id) == 0) {
            AllStarPicker_AddPlayer(self, arg1, id, 2);
            count++;
            if ((u8)count == arg3) {
                break;
            }
        }
    }
    if ((u8)count < arg3) {
        left = arg3 - count;
    }
    return left;
}
#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma dont_inline reset

s32 AllStarPicker_PickStartingPitcher(u8 *arg0, s32 arg1) {
    extern s32 AllStar_GetPlayerId(s32, s32);
    extern s32 PlayerScoreList_GetCount(void *);
    extern void *PlayerScoreList_GetEntry(void *, s32);
    extern u16 PlayerScoreEntry_GetPlayerId(void *);
    extern u8 PlayerTable_GetPitcherRole(u16);
    extern s32 PlayerRanking_GetPlayer(void *, s32);
    extern void PlayerScoreList_Create(void *);
    extern void *PlayerScoreEntry_Init(void *, u16, s32);
    extern void PlayerScoreList_Add(void *, void *);
    extern void PlayerRanking_SetPlayers(void *, void *);
    extern void PlayerScoreList_Destroy(void *, s32);
    u8 players[0x520];
    u8 info[0x18];
    s32 ret;
    s32 id;
    s32 n;
    s32 i;
    s32 j;
    s32 score;
    u8 kind;
    LeagueBests_Clear(arg0 + 0x124);
    LeagueBests_Fill(arg0 + 0x124, arg1);
    PlayerScoreList_Create(players);
    for (i = 0; i < 32; i++) {
        id = AllStar_GetPlayerId(arg1, i);
        if ((u16)id != 0 && PlayerTable_IsPitcher((void *)(u16)id) != 0) {
            PlayerScoreList_Add(players, PlayerScoreEntry_Init(info, id, 0));
        }
    }
    PlayerRanking_SetPlayers(arg0 + 0x634, players);
    n = PlayerScoreList_GetCount(players);
    for (j = 0; j < n; j++) {
        score = ((s32 (*)(void *, u16, s32))LeagueBests_CalcPitcherScore)(arg0 + 0x124, PlayerScoreEntry_GetPlayerId(PlayerScoreList_GetEntry(players, j)), 1);
        kind = PlayerTable_GetPitcherRole(PlayerScoreEntry_GetPlayerId(PlayerScoreList_GetEntry(players, j)));
        if (kind == 0) {
            score += 300;
        } else if (kind == 1) {
            score += 150;
        } else if (kind == 2) {
            score += 50;
        }
        PlayerRanking_SetScore(arg0 + 0x634, j, score);
    }
    PlayerRanking_SortByScore(arg0 + 0x634, 0);
    ret = PlayerRanking_GetPlayer(arg0 + 0x634, 0);
    PlayerScoreList_Destroy(players, -1);
    return ret;
}

extern void *lbl_1_data_150704[];
void *AllStarPositionStore_Create(void *);
void *AllStarPositionChunk_Create(void *);
void *AllStarPositionStore_Create(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)((u8 *)lbl_1_data_150704);
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    AllStarPositionChunk_Create((char *)arg0 + 0x10);
    return arg0;
}

int AllStarPositionStore_Clear(void *);
void *AllStarPositionChunk_Destroy(void *, s32);
void *AllStarPositionStore_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_150704);
        AllStarPositionStore_Clear(arg0);
        *(int *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
        *(int *)((char *)arg0 + 0x18) = 0;
        AllStarPositionChunk_Destroy((char *)arg0 + 0x10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
extern "C" int AllStarPositionStore_Push(void *__restrict a0, u32 *__restrict a1) {
    s32 *__restrict arg0 = (s32 *)a0;
    s32 *__restrict arg1 = (s32 *)a1;
    s32 n;
    s32 t;
    ((s32 *)arg0[6])[arg0[3] + 3] = *arg1;
    n = arg0[3];
    t = arg0[1];
    arg0[3] = n + 1;
    arg0[1] = t + 1;
    if (arg0[3] >= 0x40) {
        AllStarPositionStore_AddChunk(arg0);
    }
    return 1;
}
#pragma cplusplus reset
s32 *AllStarPositionStore_GetAt(void *, u32);
s32 *AllStarPositionStore_GetAt(void *arg0, u32 arg1) {
    u32 n = arg1 >> 6;
    u32 off = arg1 & 0x3F;
    char *node = (char *)arg0 + 0x10;
    u32 i;
    for (i = 0; i < n; i++) {
        node = *(char **)(node + 4);
    }
    return (s32 *)(node + off * 4 + 0xc);
}

int AllStarPositionStore_GetCount(int* arg0) { return arg0[1]; }

#pragma cplusplus on
extern "C" int AllStarPositionStore_Clear(void *arg0) {
    Cls5C9A74 *p;
    *(s32 *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
    *(s32 *)((char *)arg0 + 0x18) = 0;
    p = *(Cls5C9A74 **)((char *)arg0 + 0x14);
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
void AllStarPicker_PickPitchingStaff(void *, s32);
void AllStar_CountPlayers(s32);
int AllStarPositionStore_AddChunk(void *arg0) {
    void *node = (void *)Memory_NewInHeap(0x10c, 1);
    if (node != 0) {
        node = AllStarPositionChunk_Create(node);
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

extern void *lbl_1_data_150710[];
void *AllStarPositionChunk_Create(void *arg0) {
    M2C_FIELD(arg0, void **, 0) = ((u32 *)lbl_1_data_150710);
    M2C_FIELD(arg0, s32 *, 8) = (s32)arg0;
    M2C_FIELD(arg0, s32 *, 4) = (s32)arg0;
    return arg0;
}

#pragma cplusplus on
extern "C" void *AllStarPositionChunk_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Cls5C9B70 *p;
        *(void **)arg0 = ((u32 *)lbl_1_data_150710);
        p = *(Cls5C9B70 **)((char *)arg0 + 4);
        if (p != 0) {
            delete p;
            *(Cls5C9B70 **)((char *)arg0 + 4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

void *lbl_1_data_1506E8[4] = { 0, 0, (void *)AllStarPicker_Release, (void *)PerformanceScore_FillBests };
void *lbl_1_data_1506F8[3] = { 0, 0, (void *)AllStarPositionList_Destroy };
void *lbl_1_data_150704[3] = { 0, 0, (void *)AllStarPositionStore_Destroy };
void *lbl_1_data_150710[4] = { 0, 0, (void *)AllStarPositionChunk_Destroy, 0 };
__declspec(section ".rodata") u32 lbl_1_rodata_3D1F0[12] = { 1, 1, 9, 9, 9, 9, 9, 10, 10, 10, 10, 10 };
__declspec(section ".rodata") T5CD64C lbl_1_rodata_3D220 = { {
    { 0, 2 }, { 1, 2 }, { 2, 2 }, { 3, 2 }, { 4, 2 }, { 5, 2 }, { 7, 4 }, { 6, 2 }
} };
