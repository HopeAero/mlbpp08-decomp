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
void AllStarPicker_PickReserveFielders(void *, s32);
void AllStarPicker_PickPitchingStaff(void *, s32);
void AllStar_CountPlayers(s32);
typedef struct { s32 a, b, c; } Unk1507F4;
extern Unk1507F4 lbl_1_data_1507F4[];
void PostseasonResultBanner_SetStepFunc(void *, Unk1507F4 *);
void PostseasonResultBanner_Build(void *);
extern u8 lbl_1_data_150AB0[16];
extern s32 lbl_1_bss_2096C;
extern const s32 lbl_1_rodata_3D398[];
extern const u32 lbl_1_rodata_3D378[];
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
/* When a day off falls: the nth such weekday of a month. */
typedef struct DayRule5D5890 { s32 month; s32 week; s32 weekday; } DayRule5D5890;
/* A day counted from one of those: so many days and weeks later, then moved to a weekday (7 for any). */
typedef struct DayOffset5D5C6C { s32 rule; s32 days; s32 weeks; s32 weekday; } DayOffset5D5C6C;
class Obj5D64D4 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual DayRule5D5890 *vf28(s32); virtual DayOffset5D5C6C *vf2C(s32);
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

void **Calendar_Create(void **arg0) {
    extern void *lbl_1_data_150A68[];
    *arg0 = ((unsigned char *)lbl_1_data_150A68);
    return arg0;
}

int Calendar_Destroy(int arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete((void *)arg0);
        }
    }
    return arg0;
}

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

s32 Calendar_SetToday(s32 arg0, s32 arg1) {
    void Season_SetToday(s32);
    Season_SetToday(arg1);
    return 1;
}

#pragma cplusplus on
/* Tells which day comes before a date; in winter only the days with something to do count. */
extern "C" u32 Season_GetPreviousDay(Obj5D64D4 *p, u32 a1) {
    s32 i;
    s32 m;
    s32 n;
    s32 arg1 = a1;
    Obj5D4DD4 *arg0 = (Obj5D4DD4 *)p;
    n = arg0->vf30(0x1A)[1];
    m = Season_GetLastSpringDay();
    if (arg1 <= n && arg1 > m) {
        return arg1 - 1;
    }
    {
        s32 x = *arg0->vf38(0x13);
        if (arg1 == m) {
            return x;
        }
    }
    for (i = 0x13; i >= 0; i--) {
        s32 v = *arg0->vf38(i);
        if (v == arg1) {
            n = (i == 0) ? n : *arg0->vf38(i - 1);
            return n;
        }
    }
    return arg1;
}

/* Tells which day comes after a date; in winter only the days with something to do count. */
extern "C" s32 Season_GetNextDay(void *p0, u32 arg0) {
    s32 hi;
    s32 lo;
    s32 arg = arg0;
    s32 i;
    s32 first;
    hi = ((Obj5D4DD4 *)p0)->vf30(0x1a)[1];
    lo = Season_GetLastSpringDay();
    if (arg < hi && arg >= lo) {
        return arg + 1;
    }
    first = *((Obj5D4DD4 *)p0)->vf38(0);
    if (arg == hi) {
        return first;
    }
    for (i = 0; i < 20; i++) {
        s32 v = *((Obj5D4DD4 *)p0)->vf38(i);
        if (v == arg) {
            lo = (i + 1 == 20) ? lo : *((Obj5D4DD4 *)p0)->vf38(i + 1);
            return lo;
        }
    }
    return arg;
}

#pragma cplusplus reset

#pragma cplusplus on
/* Passes to the next day and tells whether the year ended. */
extern "C" s32 Season_AdvanceDay(VObj_5D8524 *arg0) {
    u32 v = Season_GetToday();
    bool eq = (v == *arg0->vf34(0x38));
    Season_SetToday(Season_GetNextDay(arg0, Season_GetToday()));
    return eq;
}

/* Tells whether a day is one of the twenty stops of the winter calendar. */
extern "C" s32 Season_IsEventStop(Obj5D5060 *arg0, s32 arg1) {
    s32 i;
    for (i = 0; i < 20; i++) {
        s32 *p = arg0->vf38(i);
        if (*p != arg1) {
            continue;
        }
        return 1;
    }
    return 0;
}

/* Tells the year of the season being played, or of the last one while it is winter. */
extern "C" s32 Season_GetLastSeasonYear(Obj5D64D4 *arg0) {
    s32 a = (Obj5D64D4_findIdx(arg0, Season_GetToday()) <= 3) ? Season_GetYearIndex() + 0x7D7 : Season_GetYearIndex() + 0x7D8;
    return (a > 0x7D8) ? a : 0x7D8;
}

#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 Season_GetYearIndex(void);
/* Tells the number of the season being played, or of the last one while it is winter. */
extern "C" s32 Season_GetLastSeasonIndex(Obj5D64D4 *arg0) {
    u32 v;
    s32 i;
    s32 r;
    s32 a;
    a = Season_GetYearIndex();
    v = Season_GetToday();
    for (i = 1; i <= 12; i++) {
        if (Season_IsDayInRange(arg0->vf30(i + 0x10), v) != 0) {
            r = i;
            goto done;
        }
    }
    r = 12;
done:
    if (r <= 3) {
        a--;
    }
    return (a > 0) ? a : 0;
}
#pragma cplusplus reset

/* Tells the present year. */
void *Season_GetYear(void) {
    return (char *)Season_GetYearIndex() + 0x7D8;
}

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
/* Turns a month and a day into a date of the season. */
extern "C" u32 Season_GetDateOf(Obj5D64D4 *arg0, s32 arg1, u32 arg2) {
    return arg2 + *arg0->vf30(arg1 + 0x10) - 1;
}

#pragma cplusplus on
static inline s32 dayOfMonth5D52A0(Obj5D64D4 *calendar, u32 date) {
    s32 month = Obj5D64D4_find12(calendar, date);
    return date - *calendar->vf30(month + 0x10) + 1;
}
/* Tells the day of the month. */
extern "C" s32 Season_GetDayOfMonth(Obj5D64D4 *arg0) {
    return dayOfMonth5D52A0(arg0, Season_GetToday());
}

/* Tells the day of the month of a date. */
extern "C" s32 Season_GetDayOfMonthAt(Obj5D64D4 *arg0, u32 arg1) {
    s32 i = Obj5D64D4_findIdx(arg0, arg1);
    return arg1 - *arg0->vf30(i + 0x10) + 1;
}

/* Tells the present month. */
extern "C" s32 Season_GetMonth(Obj5D64D4 *arg0) {
    u32 v = Season_GetToday();
    s32 i;
    s32 r;
    for (i = 1; i <= 12; i++) {
        if (Season_IsDayInRange(arg0->vf30(i + 0x10), v) != 0) {
            r = i;
            goto done;
        }
    }
    r = 12;
done:
    return r;
}

/* Tells the month of a date. */
extern "C" s32 Season_GetMonthAt(Obj5D64D4 *arg0, u32 arg1) {
    s32 i;
    for (i = 1; i <= 12; i++) {
        if (Season_IsDayInRange(arg0->vf30(i + 0x10), arg1) != 0) {
            return i;
        }
    }
    return 12;
}

/* Tells whether today is in a month. */
extern "C" s32 Season_IsMonth(Obj5D64D4 *arg0, s32 arg1) {
    u32 v = Season_GetToday();
    s32 i;
    s32 r;
    for (i = 1; i <= 12; i++) {
        if (Season_IsDayInRange(arg0->vf30(i + 0x10), v) != 0) {
            r = i;
            goto done;
        }
    }
    r = 12;
done:
    return arg1 == r;
}

/* Works out the day of the week of any date. */
extern "C" u32 Season_CalcWeekday(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    extern const s32 lbl_1_rodata_3D398[];
    extern const u32 lbl_1_rodata_3D378[];
    s32 y = arg1 + 2000;
    s32 n;
    if (arg2 < 3) {
        y--;
    }
    n = y + y / 4 - y / 100 + y / 400 + lbl_1_rodata_3D398[arg2 - 1] + arg3;
    return lbl_1_rodata_3D378[n % 7];
}

/* Tells how many days a month has, leap years included. */
extern "C" s32 Season_GetDaysInMonth(s32 arg0, s32 year, s32 month) {
    extern const s32 lbl_1_rodata_3D3C8[];
    if (month == 2) {
        s32 y = year + 2000;
        s32 leap;
        if (y % 4 == 0) {
            if (y % 100 == 0 && y % 400 != 0) {
                leap = 0;
            } else {
                leap = 1;
            }
        } else {
            leap = 0;
        }
        if (leap != 0) {
            return 29;
        }
    }
    return lbl_1_rodata_3D3C8[month - 1];
}
/* The day of a leap year, counted from the first of January. */
extern "C" s32 Season_CalcDayOfYear(s32 arg0, s32 month, s32 day) {
    extern const s32 lbl_1_rodata_3D3F8[];
    s32 days = 0;
    int i;
    for (i = 1; i < month; i++) days += lbl_1_rodata_3D3F8[i];
    return days + day - 1;
}


/* Gives the day of the month of a fixed event. */
extern "C" s32 Season_GetEventDayOfMonth(Obj5D64D4 *arg0) {
    s32 i;
    u32 v = *arg0->vf34();
    i = Obj5D64D4_find12(arg0, v);
    return v - *arg0->vf30(i + 0x10) + 1;
}
#pragma opt_propagation off
extern "C" s32 Season_GetShortYear(void);
/* Which day of the week a date is; the year counts from 2000. */
static inline s32 weekday5D5890(s32 year, s32 month, s32 day) {
    s32 y = year + 2000;
    s32 n;
    if (month < 3) {
        y--;
    }
    n = y + y / 4 - y / 100 + y / 400 + lbl_1_rodata_3D398[month - 1] + day;
    return lbl_1_rodata_3D378[n % 7];
}
/* The day of the month of the nth such weekday. */
static inline s32 nthWeekday5D5890(s32 year, s32 month, s32 week, s32 weekday) {
    s32 days;
    s32 weeks;
    s32 day;
    s32 rest;
    days = weekday - weekday5D5890(year, month, 1);
    if (days < 0) {
        days += 7;
    }
    weeks = week - 1;
    day = weeks * 7;
    rest = days + 1;
    return day + rest;
}
/* The day of the month a rule falls on. The game's calendar only goes from 2008 to 2028. */
static inline s32 ruleDay5D5890(const DayRule5D5890 *rule, s32 year) {
    year = year > 28 ? 28 : year;
    year = year > 8 ? year : 8;
    return nthWeekday5D5890(year, rule->month, rule->week, rule->weekday);
}
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
#pragma opt_propagation off
extern "C" s32 Season_GetShortYear(void);
/* Which day of the week a date is; the year counts from 2000. */
static inline s32 weekday5D5890_EG(s32 year, s32 month, s32 day) {
    s32 y = year + 2000;
    s32 n;
    if (month < 3) {
        y--;
    }
    n = y + y / 4 - y / 100 + y / 400 + lbl_1_rodata_3D398[month - 1] + day;
    return lbl_1_rodata_3D378[n % 7];
}
/* The day of the month of the nth such weekday. */
static inline s32 nthWeekday5D5890_EG(s32 year, s32 month, s32 week, s32 weekday) {
    s32 days = weekday - weekday5D5890_EG(year, month, 1);
    if (days < 0) {
        days += 7;
    }
    s32 weeks = (week - 1) * 7;
    const s32 &first = days + 1;
    return weeks + first;
}
/* The day of the month a rule falls on. The game's calendar only goes from 2008 to 2028. */
static inline s32 ruleDay5D5890_EG(const DayRule5D5890 *rule, s32 year) {
    year = year > 28 ? 28 : year;
    year = year > 8 ? year : 8;
    return nthWeekday5D5890_EG(year, rule->month, rule->week, rule->weekday);
}
/* Works out the day of the month a calendar event falls on in a year. */
extern "C" s32 Season_CalcEventDay(Obj5D64D4 *arg0, s32 rule, s32 year) {
    DayRule5D5890 *r = arg0->vf28(rule);
    if (year == -1) {
        year = Season_GetShortYear();
    }
    return ruleDay5D5890_EG(r, year);
}


#pragma opt_propagation reset
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma cplusplus reset


/* Gives the day of the month of one of the stops of the winter calendar. */
extern "C" s32 Season_GetStopDayOfMonth(Obj5D64D4 *arg0) {
    return dayOfMonth5D52A0(arg0, *arg0->vf38());
}

/* Gives the date of a fixed event of the year: playoff days, end of trades, first of each month and others. */
extern "C" u32 Season_GetEventDate(Obj5D64D4 *arg0, s32 arg1) {
    return *arg0->vf34();
}
/* The date of a day of the month a rule falls in. */
static inline s32 dateInMonth5D5AA8(Obj5D64D4 *calendar, s32 rule, s32 day) {
    DayRule5D5890 *r = calendar->vf28(rule);
    return day + *calendar->vf30(r->month + 0x10) - 1;
}
static inline s32 ruleDayNow5D5C6C(Obj5D64D4 *calendar, s32 rule) {
    DayRule5D5890 *r = calendar->vf28(rule);
    return ruleDay5D5890(r, Season_GetShortYear());
}
/* The date a rule falls on this year. */
static inline s32 ruleDate5D5AA8(Obj5D64D4 *calendar, s32 rule) {
    DayRule5D5890 *r = calendar->vf28(rule);
    s32 day = ruleDay5D5890(r, Season_GetShortYear());
    return dateInMonth5D5AA8(calendar, rule, day);
}
/* Works out the date of a calendar event in a year. */
extern "C" s32 Season_CalcEventDate(Obj5D64D4 *arg0, s32 rule, s32 year) {
    s32 day = Season_CalcEventDay(arg0, rule, year);
    return dateInMonth5D5AA8(arg0, rule, day);
}


/* Gives the date of one of the twenty stops of the winter calendar. */
extern "C" u32 Season_GetStopDate(Obj5D64D4 *arg0) {
    return *arg0->vf38();
}
/* The date of a day counted from a rule: moved to the weekday that is asked for, if any. */
static inline s32 offsetDate5D5C6C(Obj5D64D4 *calendar, s32 which) {
    DayOffset5D5C6C *offset = calendar->vf2C(which);
    s32 date = ruleDate5D5AA8(calendar, offset->rule);
    date = date + offset->days + offset->weeks * 7;
    if (offset->weekday < 7) {
        s32 month = Season_GetMonthAt(calendar, date);
        s32 day = Season_GetDayOfMonthAt(calendar, date);
        date += offset->weekday - Season_CalcWeekday((s32)calendar, Season_GetShortYear(), month, day);
    }
    return date;
}
/* The date of a day counted from a rule: moved to the weekday that is asked for, if any. */
static inline s32 offsetDate_5D5C6C(Obj5D64D4 *calendar, s32 which) {
    DayOffset5D5C6C *offset;
    s32 rule;
    s32 month;
    s32 day;
    s32 date;
    s32 dayOf;
    DayRule5D5890 *r;
    offset = calendar->vf2C(which);
    rule = offset->rule;
    r = calendar->vf28(rule);
    day = ruleDay5D5890(r, Season_GetShortYear());
    date = day;
    r = calendar->vf28(rule);
    date = date + *calendar->vf30(r->month + 0x10) - 1;
    date = date + offset->days + offset->weeks * 7;
    if (offset->weekday < 7) {
        month = Season_GetMonthAt(calendar, date);
        dayOf = Season_GetDayOfMonthAt(calendar, date);
        date += offset->weekday - Season_CalcWeekday((s32)calendar, Season_GetShortYear(), month, dayOf);
    }
    return date;
}
/* Works out the date of an event counted from another: the weeks and days before the All-Star Game. */
extern "C" s32 Season_CalcOffsetDate(s32 arg0, s32 which) {
    return offsetDate_5D5C6C((Obj5D64D4 *)arg0, which);
}


#pragma dont_inline on
/* Tells whether a day is that of a fixed event. */
extern "C" s32 Season_IsEventDay(s32 arg0, s32 unused, u32 arg2) {
    return *((Obj5D64D4 *)arg0)->vf34() == arg2;
}
#pragma dont_inline reset

#pragma cplusplus reset

#pragma cplusplus reset
#pragma cplusplus on
/* Tells whether a day is that of an event by rule, like the second Tuesday of June for the draft. */
extern "C" s32 Season_IsRuleDay(s32 arg0, s32 rule, u32 date) {
    return date - ruleDate5D5AA8((Obj5D64D4 *)arg0, rule) == 0;
}
#pragma cplusplus reset
#pragma cplusplus on
/* The date of a day counted from a rule: moved to the weekday that is asked for, if any. */
static inline s32 offsetDate_5D6144(Obj5D64D4 *calendar, s32 which) {
    DayOffset5D5C6C *offset = calendar->vf2C(which);
    s32 rule = offset->rule;
    DayRule5D5890 *r = calendar->vf28(rule);
    s32 day = ruleDay5D5890(r, Season_GetShortYear());
    s32 month;
    s32 dayOf;
    r = calendar->vf28(rule);
    s32 date = day + *calendar->vf30(r->month + 0x10) - 1;
    date = date + offset->days + offset->weeks * 7;
    if (offset->weekday < 7) {
        month = Season_GetMonthAt(calendar, date);
        dayOf = Season_GetDayOfMonthAt(calendar, date);
        date += offset->weekday - Season_CalcWeekday((s32)calendar, Season_GetShortYear(), month, dayOf);
    }
    return date;
}
/* Tells whether a day is that of an event counted from the All-Star Game. */
extern "C" s32 Season_IsOffsetDay(Obj5D64D4 *arg0, s32 which, s32 date) {
    return offsetDate_5D6144(arg0, which) == date;
}
#pragma cplusplus reset



#pragma cplusplus on
extern "C" s32 Season_IsDayInRange(u32 *, u32);
/* Tells whether a day is one given stop of the winter calendar. */
extern "C" s32 Season_IsStopDay(Obj5D644C *arg0, s32 unused, u32 arg2) {
    return *arg0->vf38() == arg2;
}

/* Tells if a date falls in one of the periods of the year. */
extern "C" s32 Season_IsInPeriod(Obj5D644C *arg0, s32 unused, u32 arg2) {
    return Season_IsDayInRange(arg0->vf30(), arg2);
}

/* Tells which part of the year a date is in: season, one of the playoff rounds, winter or spring. */
extern "C" s32 Season_GetPhaseAt(Obj5D64D4 *arg0, u32 arg1) {
    s32 i;
    for (i = 0; i < 30; i++) {
        if (Season_IsDayInRange(arg0->vf30(i), arg1) != 0) {
            return i;
        }
    }
    return 30;
}

extern "C" u32 Season_GetPreviousDay(Obj5D64D4 *, u32);
/* Gives the date of the first day of a month. */
extern "C" u32 Season_GetMonthStart(Obj5D64D4 *arg0, s32 arg1) {
    return *arg0->vf30(arg1 + 0x10);
}

#pragma use_lmw_stmw on
/* Tells if a month starts on a date. */
extern "C" s32 Season_IsStartOfMonth(s32 p, s32 arg1, s32 arg2) {
    u32 id = Season_GetPreviousDay((Obj5D64D4 *)p, arg2);
    s32 a = Obj5D64D4_find12((Obj5D64D4 *)p, id);
    s32 b = Obj5D64D4_find12((Obj5D64D4 *)p, arg2);
    s32 n;
    if (b == a) {
        return 0;
    }
    n = a + 1;
    if (n > 12) {
        n = 1;
    }
    return arg1 == n;
}
#pragma optimize_for_size reset
extern "C" u32 Season_GetMonthEnd(Obj5D64D4 *arg0, s32 arg1) {
    return arg0->vf30(arg1 + 0x10)[1];
}

#pragma optimize_for_size on
/* Tells whether a day is the last of a month. */
extern "C" s32 Season_IsEndOfMonth(Obj5D64D4 *arg0, s32 arg1, u32 arg2) {
    u32 id = Season_GetNextDay(arg0, arg2);
    s32 a = Obj5D64D4_find12(arg0, id);
    s32 b = Obj5D64D4_find12(arg0, arg2);
    s32 n;
    if (b == a) {
        return 0;
    }
    n = arg1 + 1;
    if (n > 12) {
        n = 1;
    }
    return a == n;
}

#pragma optimize_for_size reset
#pragma use_lmw_stmw off
/* Tells whether a day is in September or in the off-season. */
extern "C" int Season_IsSeptemberOrWinter(Obj5D64D4 *arg0, u32 arg1) {
    s32 is9;
    u32 v;
    if (Obj5D64D4_findIdx(arg0, arg1) == 9) {
        is9 = 1;
    } else {
        is9 = 0;
    }
    int ret = is9 || ((v = Season_GetToday()), (v >= *arg0->vf30(5) || v <= arg0->vf30(7)[1]));
    return ret != 0;
}
#pragma use_lmw_stmw on

#pragma optimize_for_size reset
/* Tells how many days are left to a fixed event. */
extern "C" s32 Season_GetDaysToEvent(Obj5D64D4 *arg0) {
    return *arg0->vf34() - Season_GetToday();
}
#pragma cplusplus on
/* Tells how many days are left to an event by rule (0 the draft, 1 the All-Star Game). */
extern "C" s32 Season_GetDaysToRule(s32 arg0, s32 rule) {
    return ruleDate5D5AA8((Obj5D64D4 *)arg0, rule) - Season_GetToday();
}
#pragma cplusplus reset
#pragma cplusplus on
/* The date of a day counted from a rule: moved to the weekday that is asked for, if any. */
static inline s32 offsetDate_5D6A58(Obj5D64D4 *calendar, s32 which) {
    DayOffset5D5C6C *offset = calendar->vf2C(which);
    s32 rule = offset->rule;
    DayRule5D5890 *r = calendar->vf28(rule);
    s32 day = ruleDay5D5890(r, Season_GetShortYear());
    s32 month;
    s32 dayOf;
    r = calendar->vf28(rule);
    s32 date = day + *calendar->vf30(r->month + 0x10) - 1;
    date = date + offset->days + offset->weeks * 7;
    if (offset->weekday < 7) {
        month = Season_GetMonthAt(calendar, date);
        dayOf = Season_GetDayOfMonthAt(calendar, date);
        date += offset->weekday - Season_CalcWeekday((s32)calendar, Season_GetShortYear(), month, dayOf);
    }
    return date;
}
/* Tells how many days are left to an event counted from the All-Star Game. */
extern "C" s32 Season_GetDaysToOffset(Obj5D64D4 *arg0, s32 which) {
    return offsetDate_5D6A58(arg0, which) - Season_GetToday();
}
#pragma cplusplus reset



extern "C" s32 Season_IsLastDayOf(u32 *, u32);
extern "C" s32 Season_IsFirstDayOf(u32 *, u32);
extern "C" u32 Season_GetToday(void);
#pragma dont_inline on
/* Tells whether a day is the last of a period of the calendar. */
extern "C" s32 Season_IsPeriodEnd(Obj5D644C *arg0, s32 unused, u32 arg2) {
    return Season_IsLastDayOf(arg0->vf30(), arg2);
}
#pragma dont_inline reset

/* Tells whether a day is the first of a period of the calendar. */
extern "C" s32 Season_IsPeriodStart(Obj5D644C *arg0, s32 unused, u32 arg2) {
    return Season_IsFirstDayOf(arg0->vf30(), arg2);
}

extern "C" u32 Season_GetRegularSeasonEnd(Obj5D64D4 *arg0) {
    return arg0->vf30(0)[1];
}

/* Tells if today is in the regular season. */
extern "C" s32 Season_IsRegularSeason(Obj5D64D4 *arg0) {
    u32 v = Season_GetToday();
    return Season_IsDayInRange(arg0->vf30(0), v);
}

/* Tells whether today is in the winter, from 1 November to 14 February. */
extern "C" s32 Season_IsWinter(Obj5D64D4 *arg0) {
    u32 v = Season_GetToday();
    return Season_IsDayInRange(arg0->vf30(5), v);
}

/* Tells whether today is out of the season, from 1 November to the end of spring training. */
extern "C" s32 Season_IsOffSeason(Obj5D64D4 *arg0) {
    u32 v = Season_GetToday();
    return v >= *arg0->vf30(5) || v <= arg0->vf30(7)[1];
}

/* Tells whether a day is out of the season, from 1 November to the end of spring training. */
extern "C" s32 Season_IsOffSeasonAt(Obj5D64D4 *arg0, u32 arg1) {
    s32 r = 0;
    if (arg1 >= *arg0->vf30(5) || arg1 <= arg0->vf30(7)[1]) {
        r = 1;
    }
    return r;
}

/* Tells if today is one of the days kept for tiebreaker matches. */
extern "C" int Season_IsTiebreakerTime(Obj5D64D4 *arg0) {
    u32 v = Season_GetToday();
    return Season_IsDayInRange(arg0->vf30(1), v);
}

/* Tells whether today is in the first round of the postseason. */
extern "C" int Season_IsDivisionSeriesTime(Obj5D64D4 *arg0) {
    u32 v = Season_GetToday();
    return Season_IsDayInRange(arg0->vf30(2), v);
}

/* Tells whether today is in the league championships. */
extern "C" int Season_IsChampionshipTime(Obj5D64D4 *arg0) {
    u32 v = Season_GetToday();
    return Season_IsDayInRange(arg0->vf30(3), v);
}

/* Tells whether today is in the World Series. */
extern "C" int Season_IsWorldSeriesTime(Obj5D64D4 *arg0) {
    u32 v = Season_GetToday();
    return Season_IsDayInRange(arg0->vf30(4), v);
}

/* Tells if today is in the playoffs or the World Series. */
extern "C" int Season_IsPostseason(Obj5D64D4 *arg0) {
    int ret = 1;
    int t = 1;
    if (Season_IsDayInRange(arg0->vf30(2), Season_GetToday()) == 0) {
        if (Season_IsDayInRange(arg0->vf30(3), Season_GetToday()) == 0) {
            t = 0;
        }
    }
    if (t == 0) {
        if (Season_IsDayInRange(arg0->vf30(4), Season_GetToday()) == 0) {
            ret = 0;
        }
    }
    return ret;
}
#pragma cplusplus on
/* Tells if today is the day of the All-Star Game. */
extern "C" s32 Season_IsAllStarDay(Obj5D64D4 *arg0) {
    u32 today = Season_GetToday();
    return today - ruleDate5D5AA8(arg0, 1) == 0;
}
#pragma cplusplus reset
#pragma cplusplus on
/* Tells on which day the All-Star Game is played. */
extern "C" s32 Season_GetAllStarDay(Obj5D64D4 *arg0) {
    return ruleDate5D5AA8(arg0, 1);
}
#pragma cplusplus reset
#pragma cplusplus on
/* Tells whether today is the day of the draft. */
extern "C" s32 Season_IsDraftDay(Obj5D64D4 *arg0) {
    u32 today = Season_GetToday();
    return today - ruleDate5D5AA8(arg0, 0) == 0;
}
#pragma cplusplus reset




/* Tells whether today is in the training camp, before the spring games. */
extern "C" int Season_IsCampTime(Obj5D64D4 *arg0) {
    u32 v = Season_GetToday();
    return Season_IsDayInRange(arg0->vf30(6), v);
}

/* Tells if today is in spring training. */
extern "C" s32 Season_IsSpringTraining(Obj5D64D4 *arg0) {
    u32 v = Season_GetToday();
    return Season_IsDayInRange(arg0->vf30(7), v);
}

#pragma dont_inline on
/* Tells if a date is in spring training. */
extern "C" s32 Season_IsSpringTrainingAt(Obj5D64D4 *arg0, u32 arg1) {
    return Season_IsDayInRange(arg0->vf30(7), arg1);
}
#pragma dont_inline reset

#pragma cplusplus on
/* Tells whether today players can be traded or let go: 8 January to 31 July. */
extern "C" s32 Season_IsTradeTime(Obj5D64D4 *arg0) {
    s32 ret = 1;
    if (Season_IsDayInRange(arg0->vf30(9), Season_GetToday()) == 0) {
        if (Season_IsDayInRange(arg0->vf30(10), Season_GetToday()) == 0) {
            ret = 0;
        }
    }
    return ret;
}
#pragma cplusplus reset

/* Tells whether today the options of the off-season can be changed: 8 January to 18 March. */
extern "C" s32 Season_CanChangeOptions(Obj5D64D4 *arg0) {
    u32 v = Season_GetToday();
    return Season_IsDayInRange(arg0->vf30(10), v);
}

/* Tells whether today is 31 August, the day before the large rosters. */
extern "C" s32 Season_IsLastDayOfAugust(VObj_5D8524 *arg0) {
    u32 v = Season_GetToday();
    return *arg0->vf34(0x15) == v;
}

/* Tells whether today players without a club can be signed: 8 January to 31 July. */
extern "C" s32 Season_IsSigningTime(Obj5D64D4 *arg0) {
    s32 ret = 1;
    if (Season_IsDayInRange(arg0->vf30(9), Season_GetToday()) == 0) {
        if (Season_IsDayInRange(arg0->vf30(10), Season_GetToday()) == 0) {
            ret = 0;
        }
    }
    return ret;
}

/* Tells whether today is in September or the tiebreakers, outside the postseason. */
extern "C" s32 Season_IsLateSeason(Obj5D64D4 *arg0) {
    s32 ret = 0;
    s32 a = 1;
    s32 c = 1;
    if (Season_IsDayInRange(arg0->vf30(2), Season_GetToday()) == 0) {
        if (Season_IsDayInRange(arg0->vf30(3), Season_GetToday()) == 0) {
            c = 0;
        }
    }
    if (c == 0) {
        if (Season_IsDayInRange(arg0->vf30(4), Season_GetToday()) == 0) {
            a = 0;
        }
    }
    if (a == 0) {
        s32 b = 1;
        if (Season_IsDayInRange(arg0->vf30(11), Season_GetToday()) == 0) {
            if (Season_IsDayInRange(arg0->vf30(1), Season_GetToday()) == 0) {
                b = 0;
            }
        }
        if (b == 0) {
            ret = 1;
        }
    }
    return ret;
}

#pragma use_lmw_stmw on
/* Tells whether today is in the regular season, the tiebreakers or the postseason. */
extern "C" s32 Season_HasGamesNow(Obj5D64D4 *arg0) {
    s32 ret = 1;
    s32 a = 1;
    if (Season_IsDayInRange(arg0->vf30(0), Season_GetToday()) == 0) {
        s32 b = 1;
        s32 c = 1;
        if (Season_IsDayInRange(arg0->vf30(2), Season_GetToday()) == 0) {
            if (Season_IsDayInRange(arg0->vf30(3), Season_GetToday()) == 0) {
                c = 0;
            }
        }
        if (c == 0) {
            if (Season_IsDayInRange(arg0->vf30(4), Season_GetToday()) == 0) {
                b = 0;
            }
        }
        if (b == 0) {
            a = 0;
        }
    }
    if (a == 0) {
        if (Season_IsDayInRange(arg0->vf30(1), Season_GetToday()) == 0) {
            ret = 0;
        }
    }
    return ret;
}

/* Tells whether today there is nothing to play: neither camp, spring, season nor postseason. */
extern "C" s32 Season_IsWinterBreak(Obj5D64D4 *arg0) {
    s32 ret = 1;
    s32 a = 1;
    s32 d = 1;
    if (Season_IsDayInRange(arg0->vf30(0), Season_GetToday()) == 0) {
        s32 b = 1;
        s32 c = 1;
        if (Season_IsDayInRange(arg0->vf30(2), Season_GetToday()) == 0) {
            if (Season_IsDayInRange(arg0->vf30(3), Season_GetToday()) == 0) {
                c = 0;
            }
        }
        if (c == 0) {
            if (Season_IsDayInRange(arg0->vf30(4), Season_GetToday()) == 0) {
                b = 0;
            }
        }
        if (b == 0) {
            d = 0;
        }
    }
    if (d == 0) {
        if (Season_IsDayInRange(arg0->vf30(1), Season_GetToday()) == 0) {
            a = 0;
        }
    }
    if (a == 0) {
        s32 c = 1;
        if (Season_IsDayInRange(arg0->vf30(6), Season_GetToday()) == 0) {
            if (Season_IsDayInRange(arg0->vf30(7), Season_GetToday()) == 0) {
                c = 0;
            }
        }
        if (c == 0) {
            ret = 0;
        }
    }
    return ret == 0;
}

/* Tells whether today is in the regular season, the tiebreakers or the postseason, for the office menu. */
extern "C" s32 Season_IsOfficialTime(Obj5D64D4 *arg0) {
    s32 ret = 1;
    s32 a = 1;
    if (Season_IsDayInRange(arg0->vf30(0), Season_GetToday()) == 0) {
        s32 b = 1;
        s32 c = 1;
        if (Season_IsDayInRange(arg0->vf30(2), Season_GetToday()) == 0) {
            if (Season_IsDayInRange(arg0->vf30(3), Season_GetToday()) == 0) {
                c = 0;
            }
        }
        if (c == 0) {
            if (Season_IsDayInRange(arg0->vf30(4), Season_GetToday()) == 0) {
                b = 0;
            }
        }
        if (b == 0) {
            a = 0;
        }
    }
    if (a == 0) {
        if (Season_IsDayInRange(arg0->vf30(1), Season_GetToday()) == 0) {
            ret = 0;
        }
    }
    return ret;
}

/* Tells whether today is in the training camp or the spring games. */
extern "C" s32 Season_IsPreseason(Obj5D64D4 *arg0) {
    s32 ret = 1;
    if (Season_IsDayInRange(arg0->vf30(6), Season_GetToday()) == 0) {
        if (Season_IsDayInRange(arg0->vf30(7), Season_GetToday()) == 0) {
            ret = 0;
        }
    }
    return ret;
}

/* Tells if today is in the month in which the teams may have more players. */
extern "C" s32 Season_IsSeptember(Obj5D64D4 *arg0) {
    u32 v = Season_GetToday();
    return Season_IsDayInRange(arg0->vf30(11), v);
}

/* Tells whether today teams can carry more players: September, tiebreakers and the off-season. */
extern "C" int Season_HasLargeRosters(Obj5D64D4 *arg0) {
    int ret = 1;
    u32 v;
    int t = 1;
    v = Season_GetToday();
    if (Season_IsDayInRange(arg0->vf30(11), v) == 0) {
        v = Season_GetToday();
        if (Season_IsDayInRange(arg0->vf30(1), v) == 0) {
            t = 0;
        }
    }
    if (t == 0) {
        v = Season_GetToday();
        if ((v >= *arg0->vf30(5) || v <= arg0->vf30(7)[1]) == 0) {
            ret = 0;
        }
    }
    return ret;
}

/* Tells whether today is a time with games, spring included, except the tiebreakers. */
extern "C" s32 Season_IsPlayingTime(Obj5D64D4 *arg0) {
    s32 ret = 1;
    s32 a = 1;
    if (Season_IsDayInRange(arg0->vf30(7), Season_GetToday()) == 0) {
        s32 b = 1;
        s32 c = 1;
        if (Season_IsDayInRange(arg0->vf30(2), Season_GetToday()) == 0) {
            if (Season_IsDayInRange(arg0->vf30(3), Season_GetToday()) == 0) {
                c = 0;
            }
        }
        if (c == 0) {
            if (Season_IsDayInRange(arg0->vf30(4), Season_GetToday()) == 0) {
                b = 0;
            }
        }
        if (b == 0) {
            a = 0;
        }
    }
    if (a == 0) {
        if (Season_IsDayInRange(arg0->vf30(0), Season_GetToday()) == 0) {
            ret = 0;
        }
    }
    return ret;
}

#pragma cplusplus reset
#pragma cplusplus on
/* Tells the day of the week. */
extern "C" s32 Season_GetWeekday(Obj5D64D4 *arg0) {
    s32 month = Obj5D64D4_find12(arg0, Season_GetToday());
    u32 today = Season_GetToday();
    s32 day = today - *arg0->vf30(Obj5D64D4_find12(arg0, today) + 0x10) + 1;
    return Season_CalcWeekday((s32)arg0, Season_GetShortYear(), month, day);
}
#pragma cplusplus reset
#pragma opt_propagation reset


/* Works out on which day of the week a month starts. */
u32 Season_CalcFirstWeekday(s32 arg0, s32 arg1, s32 arg2) {
    s32 y = arg1 + 2000;
    s32 n;
    if (arg2 < 3) {
        y--;
    }
    n = y + y / 4 - y / 100 + y / 400 + lbl_1_rodata_3D398[arg2 - 1] + 1;
    return lbl_1_rodata_3D378[n % 7];
}

#pragma cplusplus on
/* Tells if a date is the day the last season of the mode is over. */
extern "C" int Season_IsFinalDay(void *arg0, s32 arg1) {
    VObj_5D8524 *obj = (VObj_5D8524 *)arg0;
    s32 id = Season_GetYearIndex();
    bool eq = (obj->vf34(0x39)[0] == arg1);
    if (eq && id >= lbl_1_bss_2096C - 1) {
        return 1;
    }
    return 0;
}
#pragma cplusplus reset

void fn_1_5D85B4(void) {
}

#pragma use_lmw_stmw reset

#pragma cplusplus reset

extern u8 lbl_1_data_150AB0[16];
void DayWork_Create(void *);

extern void fn_1_40AC2C(void);
extern void fn_1_40AC34(void);
const u32 lbl_1_rodata_3D378[8] = { 0, 1, 2, 3, 4, 5, 6, 0 };
const s32 lbl_1_rodata_3D398[12] = { 0, 3, 2, 5, 0, 3, 5, 1, 4, 6, 2, 4 };
const s32 lbl_1_rodata_3D3C8[12] = { 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31 };
const s32 lbl_1_rodata_3D3F8[14] = { 0, 31, 29, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31, 0 };
void *lbl_1_data_150A68[16] = {
    0, 0, (void *)Season_AdvanceDay, (void *)Calendar_SetToday, (void *)fn_1_40AC34, (void *)Season_IsFinalDay,
    (void *)fn_1_40AC2C, 0, (void *)fn_1_5D85B4, (void *)Calendar_Destroy, 0, 0, 0, 0, 0, 0
};
