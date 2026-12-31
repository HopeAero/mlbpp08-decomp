/* Functions from 0x005C6D04 to 0x005E5DE0 of ovl_main, found by decomp-toolkit. */
#include "common.h"

#include "unk8003E330.h"
#include "pair.h"
/* Layout ids (file 0x714) of the gauge set up by BracketSegment_PlaceFirst and BracketSegment_Place: start/end pairs, then positions per kind. */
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

#undef self
#pragma opt_strength_reduction reset


#pragma use_lmw_stmw on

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

#pragma dont_inline reset
#pragma pop

void AllStarPositionIter_Init(void *, s32, s32);

u32 Player_GetSeasonOps(void *arg0);
u32 PerformanceScore_ScaleByAtBats(void *arg0, u32 arg1);
#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma use_lmw_stmw on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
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

void Awards_GiveSeasonAwards(void) {
    u8 buf[0x60];
    u32 i;
    LeagueBests_Init(buf);
    for (i = 0; i < 2; i++) {
        LeagueBests_Clear(buf);
        LeagueBests_Fill(buf, i);
        Awards_GiveMvp(buf, i);
        Awards_GiveFieldingAwards(buf, i);
        Awards_GiveBattingAwards(buf, i);
        Awards_GiveBestBatter(buf, i);
        Awards_GiveBestPitcher(buf, i);
        Awards_GiveBestReliever(buf, i);
        Awards_GiveBestRookie(buf, i);
    }
}

void Awards_GiveMvp(void *arg0, u32 arg1) {
    u8 buf[0x1AE0];
    u32 count;
    u32 i;
    PlayerRanking_Create((s32)buf);
    PlayerRanking_FillFromLeague(buf, arg1);
    count = PlayerRanking_GetCount(buf);
    for (i = 0; i < count; i++) {
        u16 id = ((u16 (*)(void *, s32))PlayerRanking_GetPlayer)(buf, i);
        PlayerRanking_SetScore(buf, i, ((s32 (*)(void *, void *))AwardScore_CalcMvp)(arg0, (void *)id));
    }
    PlayerRanking_SortByScore(buf, 0);
    {
        u16 id = ((u16 (*)(void *, s32))PlayerRanking_GetPlayer)(buf, 0);
        Awards_Give(0, id);
    }
    PlayerRanking_Destroy(buf, -1);
}
#pragma cplusplus on
typedef struct { s32 v[7]; } Taba5CE9E0;
__declspec(section ".rodata") static Taba5CE9E0 lbl_1_rodata_3D260 = { { 2, 1, 5, 3, 4, 10, 0 } };
typedef struct { u8 v[7]; } Tabb5CE9E0;
__declspec(section ".rodata") static Tabb5CE9E0 lbl_1_rodata_3D27C = { { 3, 2, 6, 4, 5, 7, 1 } };
typedef struct { s32 v[7]; } Tabc5CE9E0;
__declspec(section ".rodata") static Tabc5CE9E0 lbl_1_rodata_3D284 = { { 7, 6, 10, 8, 9, 11, 5 } };
#pragma legacy_struct_alignment on
class C5CE9E0 { public: virtual u32 v08(); virtual void v0C(); u8 pad[0x1AD8]; };
struct B5CE9E0 { u32 pad[0x145]; };
struct T5CE9E0 { u32 pad[5]; };
extern "C" {
void PlayerScoreList_Empty(void *);
void PlayerSearch_RequirePlayedPosition(void *, s32);
u32 Player_GetSeasonGamesAtPosition(u16, u8);
}
extern "C" void Awards_GiveFieldingAwards(void *self, u32 arg1) {
    B5CE9E0 big;
    u8 objbuf[sizeof(C5CE9E0)];
    Taba5CE9E0 a = lbl_1_rodata_3D260;
    Tabb5CE9E0 b = lbl_1_rodata_3D27C;
    Tabc5CE9E0 c = lbl_1_rodata_3D284;
    u32 n; u32 num; u32 i;
    PlayerScoreList_Create(&big);
    ((void (*)(void *))PlayerRanking_Create)(objbuf);
    PlayerList_FillFromTeam(objbuf, (s32)arg1, 0, 1, 1, 1);
    for (i = 0; i < 7; i++) {
        PlayerScoreList_Empty(&big);
        ((C5CE9E0 *)objbuf)->v0C();
        PlayerSearch_RequirePlayedPosition(objbuf, a.v[i]);
        n = ((C5CE9E0 *)objbuf)->v08();
        for (u32 j = 0; j < n; j++) {
            u16 id = PlayerRanking_GetPlayer(objbuf, j);
            ((void (*)(void *, u32, u32))PlayerRanking_SetScore)(objbuf, j, Player_GetSeasonGamesAtPosition(id, b.v[i]));
        }
        ((void (*)(void *, s32))PlayerRanking_SortByScore)(objbuf, 0);
        if (a.v[i] == 10) {
            num = 3;
            if (n > 30) {
                n = 30;
            }
        } else {
            num = 1;
            if (n > 10) {
                n = 10;
            }
        }
        for (u32 k = 0; k < n; k++) {
            T5CE9E0 tmp;
            s32 id = PlayerRanking_GetPlayer(objbuf, k);
            PlayerScoreList_Add(&big, PlayerScoreEntry_Init(&tmp, id, 0));
        }
        PlayerRanking_SetPlayers(objbuf, &big);
        for (u32 k = 0; k < n; k++) {
            ((void (*)(void *, u32, int))PlayerRanking_SetScore)(objbuf, k, Player_CalcSeasonFieldingPercentage(PlayerScoreEntry_GetPlayerId(PlayerScoreList_GetEntry(&big, k))));
        }
        ((void (*)(void *, s32))PlayerRanking_SortByScore)(objbuf, 0);

        for (u32 j = 0; j < num; j++) {
            s32 id = PlayerRanking_GetPlayer(objbuf, j);
            Awards_Give(c.v[i] + j, id);
            PlayerSearch_RemoveCandidate(objbuf, (u16)id);
        }
    }
    PlayerRanking_Destroy(objbuf, -1);
    PlayerScoreList_Destroy(&big, -1);
}
#pragma legacy_struct_alignment reset
#pragma cplusplus reset
#pragma cplusplus on
typedef struct { s32 v[7]; } Taba5CECBC;
__declspec(section ".rodata") static Taba5CECBC lbl_1_rodata_3D2A0 = { { 2, 1, 5, 3, 4, 10, 0 } };
typedef struct { u8 v[7]; } Tabb5CECBC;
__declspec(section ".rodata") static Tabb5CECBC lbl_1_rodata_3D2BC = { { 3, 2, 6, 4, 5, 7, 1 } };
typedef struct { s32 v[7]; } Tabc5CECBC;
__declspec(section ".rodata") static Tabc5CECBC lbl_1_rodata_3D2C4 = { { 17, 16, 20, 18, 19, 21, 15 } };
#pragma legacy_struct_alignment on
extern "C" {
void PlayerScoreList_Empty(void *);
int LeagueBests_CalcBatterScore(void *, void *, s32);
void PlayerSearch_RequirePlayedPosition(void *, s32);
u32 Player_GetSeasonGamesAtPosition(u16, u8);
}
extern "C" void Awards_GiveBattingAwards(void *self, u32 arg1) {
    B5CE9E0 big;
    u8 objbuf[sizeof(C5CE9E0)];
    Taba5CECBC a = lbl_1_rodata_3D2A0;
    Tabb5CECBC b = lbl_1_rodata_3D2BC;
    Tabc5CECBC c = lbl_1_rodata_3D2C4;
    u32 max;
    u32 n;
    u32 num;
    u32 i;
    PlayerScoreList_Create(&big);
    if (arg1 == 0) {
        a.v[6] = 0xC;
        c.v[6] = 0x18;
    }
    max = Season_CountLeagueTeams(arg1);

    ((void (*)(void *))PlayerRanking_Create)(objbuf);
    PlayerList_FillFromTeam(objbuf, (s32)arg1, 0, 1, 1, 1);
    for (i = 0; i < 7; i++) {
        PlayerScoreList_Empty(&big);
        ((C5CE9E0 *)objbuf)->v0C();
        PlayerSearch_RequirePlayedPosition(objbuf, a.v[i]);
        n = ((C5CE9E0 *)objbuf)->v08();
        if (a.v[i] == 0xC) {
            PlayerRanking_SortByStat(objbuf, 0x20, 0, 0);
        } else {
            for (u32 j = 0; j < n; j++) {
                u16 id = PlayerRanking_GetPlayer(objbuf, j);
                ((void (*)(void *, u32, u32))PlayerRanking_SetScore)(objbuf, j, Player_GetSeasonGamesAtPosition(id, b.v[i]));
            }
            ((void (*)(void *, s32))PlayerRanking_SortByScore)(objbuf, 0);
        }
        if (a.v[i] == 10) {
            if (n > max * 3) {
                n = max * 3;
            }
            num = 3;
        } else {
            if (n > max) {
                n = max;
            }
            num = 1;
        }
        for (u32 k = 0; k < n; k++) {
            T5CE9E0 tmp;
            s32 id = PlayerRanking_GetPlayer(objbuf, k);
            PlayerScoreList_Add(&big, PlayerScoreEntry_Init(&tmp, id, 0));
        }
        PlayerRanking_SetPlayers(objbuf, &big);
        for (u32 k = 0; k < n; k++) {
            s32 player = ((s32 (*)(void *))PlayerScoreEntry_GetPlayerId)(PlayerScoreList_GetEntry(&big, k));
            ((void (*)(void *, u32, int))PlayerRanking_SetScore)(objbuf, k, (int)((void *(*)(void *, u16, s32))LeagueBests_CalcBatterScore)(self, player, 0));
        }
        ((void (*)(void *, s32))PlayerRanking_SortByScore)(objbuf, 0);

        for (u32 j = 0; j < num; j++) {
            s32 id = PlayerRanking_GetPlayer(objbuf, j);
            Awards_Give(c.v[i] + j, id);
            PlayerSearch_RemoveCandidate(objbuf, (u16)id);
        }
    }
    PlayerRanking_Destroy(objbuf, -1);
    PlayerScoreList_Destroy(&big, -1);
}
#pragma legacy_struct_alignment reset
#pragma cplusplus reset



void Awards_GiveBestBatter(void *arg0, u32 arg1) {
    u8 obj[0x1AC0];
    u8 buf[0x1AE0];
    u32 count;
    u32 i;

    PlayerSearch_CreateFiltered(obj);
    PlayerList_FillFromTeam(obj, arg1, 0, 1, 1, 1);
    PlayerSearch_ClearFilters(obj);
    PlayerSearch_SetQualifiedBattersOnly(obj, 1);
    count = PlayerSearch_ApplyFiltered(obj);
    PlayerRanking_Create((s32)buf);
    if (count == 0) {
        PlayerRanking_FillFromLeague(buf, arg1);
        PlayerRanking_SortByStat(buf, 1, 0, 0);
        count = 100;
    } else {
        PlayerRanking_CopyPlayers(buf, PlayerSearch_GetResultList(obj));
    }
    for (i = 0; i < count; ++i) {
        u16 id = ((u16 (*)(void *, s32))PlayerRanking_GetPlayer)(buf, i);
        PlayerRanking_SetScore(buf, i, LeagueBests_CalcBatterScore(arg0, (void *)id, 0));
    }
    PlayerRanking_SortByScore(buf, 0);
    {
        u16 id = ((u16 (*)(void *, s32))PlayerRanking_GetPlayer)(buf, 0);
        Awards_Give(2, id);
    }
    PlayerRanking_Destroy(buf, -1);
    PlayerSearch_DestroyFiltered(obj, -1);
}

void Awards_GiveBestPitcher(void *arg0, u32 arg1) {
    u8 obj[0x1AC0];
    u8 buf[0x1AE0];
    u32 count;
    u32 i;

    PlayerSearch_CreateFiltered(obj);
    PlayerList_FillFromTeam(obj, arg1, 2, 1, 1, 1);
    PlayerSearch_ClearFilters(obj);
    PlayerSearch_SetPositionFilter(obj, 0);
    count = PlayerSearch_ApplyFiltered(obj);
    PlayerRanking_Create((s32)buf);
    PlayerRanking_CopyPlayers(buf, PlayerSearch_GetResultList(obj));
    for (i = 0; i < count; ++i) {
        u16 id = ((u16 (*)(void *, s32))PlayerRanking_GetPlayer)(buf, i);
        PlayerRanking_SetScore(buf, i, LeagueBests_CalcPitcherScore(arg0, (void *)id, 0));
    }
    PlayerRanking_SortByScore(buf, 0);
    {
        u16 id = ((u16 (*)(void *, s32))PlayerRanking_GetPlayer)(buf, 0);
        Awards_Give(1, id);
    }
    PlayerRanking_Destroy(buf, -1);
    PlayerSearch_DestroyFiltered(obj, -1);
}

void Awards_GiveBestReliever(void *arg0, u32 arg1) {
    u8 obj[0x1AC0];
    u8 buf[0x1AE0];
    u32 count;
    u32 i;

    PlayerSearch_CreateFiltered(obj);
    PlayerList_FillFromTeam(obj, arg1, 2, 1, 1, 1);
    PlayerSearch_ClearFilters(obj);
    PlayerSearch_SetPositionFilter(obj, 0);
    count = PlayerSearch_ApplyFiltered(obj);
    PlayerRanking_Create((s32)buf);
    PlayerRanking_CopyPlayers(buf, PlayerSearch_GetResultList(obj));
    for (i = 0; i < count; ++i) {
        PlayerRanking_SetScore(buf, i, ((s32 (*)(u16, s32))AwardScore_CalcReliever)((u16)PlayerRanking_GetPlayer(buf, i), 0));
    }
    PlayerRanking_SortByScore(buf, 0);
    if (PlayerRanking_GetScore(buf, 0) < 1) {
        PlayerRanking_Destroy(buf, -1);
        PlayerSearch_DestroyFiltered(obj, -1);
    } else {
        u16 id = ((u16 (*)(void *, s32))PlayerRanking_GetPlayer)(buf, 0);
        Awards_Give(3, id);
        PlayerRanking_Destroy(buf, -1);
        PlayerSearch_DestroyFiltered(obj, -1);
    }
}

void Awards_GiveBestRookie(void *arg0, u32 arg1) {
    u8 obj[0x1AC0];
    u8 buf[0x1AE0];
    u32 count;
    u32 i;

    PlayerSearch_CreateFiltered(obj);
    PlayerList_FillFromTeam(obj, arg1, 0, 1, 1, 1);
    PlayerSearch_ClearFilters(obj);
    PlayerSearch_SetRookiesOnly(obj, 1);
    count = PlayerSearch_ApplyFiltered(obj);
    if (count != 0) {
        PlayerRanking_Create((s32)buf);
        PlayerRanking_CopyPlayers(buf, PlayerSearch_GetResultList(obj));
        for (i = 0; i < count; ++i) {
            u16 id = ((u16 (*)(void *, s32))PlayerRanking_GetPlayer)(buf, i);
            PlayerRanking_SetScore(buf, i, AwardScore_CalcRookie(arg0, (void *)id));
        }
        PlayerRanking_SortByScore(buf, 0);
        if (PlayerRanking_GetScore(buf, 0) < 0x19) {
            PlayerRanking_Destroy(buf, -1);
            PlayerSearch_DestroyFiltered(obj, -1);
            return;
        } else {
            u16 id = ((u16 (*)(void *, s32))PlayerRanking_GetPlayer)(buf, 0);
            Awards_Give(4, id);
            PlayerRanking_Destroy(buf, -1);
        }
    }
    PlayerSearch_DestroyFiltered(obj, -1);
}

extern u32 Player_GetSeasonOps(void *);
extern s32 AwardScore_CalcBattingTitles(s32);
extern s32 AwardScore_CalcClubRate(s32);
s32 AwardScore_CalcMvpBatter(void *, void *, s32);
s32 AwardScore_CalcMvpPitcher(void *, void *, s32);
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
void AwardScore_CalcMvp(void *arg0, void *arg1) {
    if (PlayerTable_IsFielder(arg1) != 0) {
        AwardScore_CalcMvpBatter(arg0, arg1, 0);
    } else {
        AwardScore_CalcMvpPitcher(arg0, arg1, 0);
    }
}

s32 AwardScore_CalcMvpBatter(void *arg0, void *arg1, s32 arg2)
{
    s32 r = PerformanceScore_CalcPoints(LeagueBests_GetValue((s32)arg0, 0), 100, Player_GetSeasonHits(arg1), 50);
    r += PerformanceScore_CalcPoints(LeagueBests_GetValue((s32)arg0, 3), 0, Player_GetSeasonSteals(arg1), 50);
    r += PerformanceScore_CalcPoints(LeagueBests_GetValue((s32)arg0, 1), 0, Player_GetSeasonHomeRuns(arg1), 50);
    r += PerformanceScore_CalcPoints(LeagueBests_GetValue((s32)arg0, 2), 20, Player_GetSeasonRunsBattedIn(arg1), 50);
    if (Player_IsSeasonBattingQualified(arg1) != 0) {
        r += PerformanceScore_CalcPoints(LeagueBests_GetValue((s32)arg0, 4), 270, Player_GetSeasonAverage(arg1), 100);
        r += PerformanceScore_CalcPoints(LeagueBests_GetValue((s32)arg0, 5), 600, Player_GetSeasonOps(arg1), 100);
    }
    r = (u32)(r * AwardScore_CalcClubRate((s32)arg1)) / 100;
    return r + AwardScore_CalcBattingTitles((s32)arg1);
}
s32 AwardScore_CalcPitchingTitles(s32 arg0);
s32 fn_1_5904D4(void *);
s32 fn_1_590478(void *);
u32 PerformanceScore_CalcPointsLowerBetter(u32, u32, u32, u32);
void fn_1_59031C(void);
s32 PerformanceScore_CalcGamesRate(u32);
s32 PerformanceScore_CalcInningsRate(void *);
#define W(i) ((s32 (*)(void *, s32))LeagueBests_GetValue)(self, i)
#define A ((u32 (*)(s32, s32, u32, s32))PerformanceScore_CalcPoints)
#define B ((u32 (*)(s32, s32, u32, s32))PerformanceScore_CalcPointsLowerBetter)
static inline u32 Or_5CF6E4(u32 v, s32 n, u32 def) {
    if (!n) v = def;
    return v;
}
s32 AwardScore_CalcMvpPitcher(void *self, void *player, s32 unused) {
    u32 score;
    u32 base;
    s32 n;
    u32 other;
    u32 pct;
    n = ((s32 (*)(void *))Player_GetSeasonPitchingGames)(player);
    if (!n) return 0;
    score = A(W(6), 0, ((s32 (*)(void *))Player_GetSeasonGamesStarted)(player), 0x50);
    other = A(W(7), 0, n, 0x50);
    if (score > other) {
        base = ((s32 (*)(void *))PerformanceScore_CalcInningsRate)(player);
    } else {
        score = other;
        base = ((s32 (*)(s32))PerformanceScore_CalcGamesRate)(n);
    }
    score += A(W(8), 0, ((s32 (*)(void *))Player_GetSeasonWins)(player), 0x46);
    score += A(W(0xb), 0, ((s32 (*)(void *))fn_1_59031C)(player), 0x1e);
    score += A(W(0xa), 0, ((s32 (*)(void *))Player_GetSeasonSaves)(player), 0x3c);
    if (((s32 (*)(void *))Player_IsSeasonPitchingQualified)(player)) {
        score += B(W(9), 0x1f4, ((s32 (*)(void *))Player_GetSeasonEra)(player), 0x3c);
    } else {
        pct = 100;
        if (W(7)) pct = (u32)(n * 100) / W(7);
        score += pct * B(100, 400, ((s32 (*)(void *))Player_GetSeasonEra)(player), 0x3c) / 100;
    }
    score += base * B(0, 400, Or_5CF6E4(((s32 (*)(void *))Player_CalcSeasonAverageAgainst)(player), n, 400), 0x19) / 100;
    score += base * B(0, 4000, Or_5CF6E4(((s32 (*)(void *))Player_CalcSeasonWalksPerNine)(player), n, 1000), 0x19) / 100;
    score += base * B(0, 2000, Or_5CF6E4(((s32 (*)(void *))Player_CalcSeasonHomeRunsPerNine)(player), n, 2000), 0x19) / 100;
    score += base * A(14000, 4000, Or_5CF6E4(((s32 (*)(void *))Player_GetSeasonStrikeoutsPerNine)(player), n, 4000), 0x19) / 100;
    score += ((s32 (*)(void *))fn_1_590478)(player);
    score += ((s32 (*)(void *))fn_1_5904D4)(player);
    pct = score * ((s32 (*)(void *))AwardScore_CalcClubRate)(player) / 100;
    return pct + ((s32 (*)(void *))AwardScore_CalcPitchingTitles)(player);
}


extern u32 Player_GetSeasonGamesStarted(u16);
extern s32 Player_GetSeasonWins(u16);
extern u32 Player_GetSeasonSaves(u16);
extern u32 Player_GetSeasonLosses(u16);
s16 AwardScore_CalcReliever(u16 arg0, s32 unused) {
    s16 r;
    u32 b;
    u32 a;
    a = Player_GetSeasonPitchingGames(arg0);
    if (a == 0) return 0;
    if (Player_GetSeasonGamesStarted(arg0) * 2 > a) return 0;
    r = Player_GetSeasonWins(arg0);
    b = Player_GetSeasonSaves(arg0);
    r = r + b * 3;
    r = r + Player_GetSeasonGamesFinished(arg0);
    r = r - Player_GetSeasonLosses(arg0) * 2;
    a = Player_GetSeasonSaveChances(arg0);
    if (a > b) {
        r = r - (a - b) * 2;
    }
    if (r < 0) r = 0;
    return r;
}

s32 AwardScore_CalcRookieBatter(void *, void *, s32);
s32 AwardScore_CalcRookiePitcher(void *, void *, s32);
s32 AwardScore_CalcRookie(void *arg0, void *arg1) {
    if (PlayerTable_IsFielder(arg1) != 0) {
        return AwardScore_CalcRookieBatter(arg0, arg1, 0);
    } else {
        return AwardScore_CalcRookiePitcher(arg0, arg1, 0);
    }
}

extern u32 PerformanceScore_ScaleByAtBats(void *, u32);
extern u32 Player_GetSeasonOps(void *);
extern s32 LeagueBests_GetRookieValue(s32 *, s32);
extern s32 AwardScore_CalcBattingTitles(s32);
s32 AwardScore_CalcRookieBatter(void *arg0, void *arg1, s32 arg2) {
    s32 r = PerformanceScore_CalcPoints(LeagueBests_GetRookieValue((s32 *)arg0, 0), 30, Player_GetSeasonHits(arg1), 50);
    r += PerformanceScore_CalcPoints(LeagueBests_GetRookieValue((s32 *)arg0, 3), 0, Player_GetSeasonSteals(arg1), 50);
    r += PerformanceScore_CalcPoints(LeagueBests_GetRookieValue((s32 *)arg0, 1), Player_GetSeasonHomeRuns(arg1), 0, 50);
    r += PerformanceScore_CalcPoints(LeagueBests_GetRookieValue((s32 *)arg0, 2), 0, Player_GetSeasonRunsBattedIn(arg1), 50);
    if (Player_GetSeasonAtBats(arg1) >= 150) {
        r += PerformanceScore_CalcPoints(LeagueBests_GetRookieValue((s32 *)arg0, 4), 220, Player_GetSeasonAverage(arg1), 100);
        r += PerformanceScore_CalcPoints(LeagueBests_GetRookieValue((s32 *)arg0, 5), 500, Player_GetSeasonOps(arg1), 100);
        r = PerformanceScore_ScaleByAtBats(arg1, r);
    }
    return r + AwardScore_CalcBattingTitles((s32)arg1);
}

s32 LeagueBests_GetRookieValue(s32 *arg0, s32 arg1) {
    return arg0[arg1 + 0xC];
}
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
s32 AwardScore_CalcRookiePitcher(void * self, void * p__, s32 unused2) {
    s32 AwardScore_CalcPitchingTitles(s32 arg0);
    u32 PerformanceScore_CalcPointsLowerBetter(u32, u32, u32, u32);
    void fn_1_59031C(void);
    s32 p_ = (s32)p__;
    u32 sum;
    u32 m;
    u32 n;
    s32 p;
    u32 t;
    u32 x;
    u32 r;
    extern int Player_GetSeasonPitchingGames();
    p = p_;
    n = ((u32 (*)(s32))Player_GetSeasonPitchingGames)(p);
    if (n == 0) return 0;
    sum = ((u32 (*)(s32, s32, u32, s32))PerformanceScore_CalcPoints)(LeagueBests_GetRookieValue(self, 6), 0, ((u32 (*)(s32))Player_GetSeasonGamesStarted)(p), 0x50);
    t = ((u32 (*)(s32, s32, u32, s32))PerformanceScore_CalcPoints)(LeagueBests_GetRookieValue(self, 7), 0, n, 0x50);
    if (sum > t) {
        m = ((u32 (*)(s32))PerformanceScore_CalcInningsRate)(p);
    } else {
        sum = t;
        m = ((u32 (*)(u32))PerformanceScore_CalcGamesRate)(n);
    }
    sum += ((u32 (*)(s32, s32, u32, s32))PerformanceScore_CalcPoints)(LeagueBests_GetRookieValue(self, 8), 0, ((u32 (*)(s32))Player_GetSeasonWins)(p), 0x3C);
    sum += ((u32 (*)(s32, s32, u32, s32))PerformanceScore_CalcPoints)(LeagueBests_GetRookieValue(self, 0xB), 0, ((u32 (*)(s32))fn_1_59031C)(p), 0x28);
    sum += ((u32 (*)(s32, s32, u32, s32))PerformanceScore_CalcPoints)(LeagueBests_GetRookieValue(self, 0xA), 0, ((u32 (*)(s32))Player_GetSeasonSaves)(p), 0x3C);
    if (((s32 (*)(s32))Player_IsSeasonPitchingQualified)(p)) {
        sum += ((u32 (*)(s32, u32, u32, s32))PerformanceScore_CalcPointsLowerBetter)(LeagueBests_GetRookieValue(self, 9), 0x1F4, ((u32 (*)(s32))Player_GetSeasonEra)(p), 0x3C);
    } else {
        r = 100;
        if (((u32 (*)(void *, s32))LeagueBests_GetValue)(self, 7)) r = n * 100 / (u32)LeagueBests_GetRookieValue(self, 7);
        sum += r * ((u32 (*)(s32, u32, u32, s32))PerformanceScore_CalcPointsLowerBetter)(150, 450, ((u32 (*)(s32))Player_GetSeasonEra)(p), 0x3C) / 100;
    }
    x = ((u32 (*)(s32))Player_CalcSeasonAverageAgainst)(p);
    if (n == 0) x = 400;
    sum += m * ((u32 (*)(s32, u32, u32, s32))PerformanceScore_CalcPointsLowerBetter)(0, 400, x, 0x19) / 100;
    x = ((u32 (*)(s32))Player_CalcSeasonWalksPerNine)(p);
    if (n == 0) x = 1000;
    sum += m * ((u32 (*)(s32, u32, u32, s32))PerformanceScore_CalcPointsLowerBetter)(0, 4000, x, 0x19) / 100;
    x = ((u32 (*)(s32))Player_CalcSeasonHomeRunsPerNine)(p);
    if (n == 0) x = 2000;
    sum += m * ((u32 (*)(s32, u32, u32, s32))PerformanceScore_CalcPointsLowerBetter)(0, 2000, x, 0x19) / 100;
    x = ((u32 (*)(s32))Player_GetSeasonStrikeoutsPerNine)(p);
    if (n == 0) x = 4000;
    sum += m * ((u32 (*)(s32, u32, u32, s32))PerformanceScore_CalcPoints)(14000, 4000, x, 0x19) / 100;
    sum += ((u32 (*)(s32))fn_1_590478)(p);
    sum += ((u32 (*)(s32))fn_1_5904D4)(p);
    return sum + ((u32 (*)(s32))AwardScore_CalcPitchingTitles)(p);
}
#pragma dont_inline reset
#pragma opt_propagation reset


#pragma cplusplus on
extern "C" s32 AwardScore_CalcBattingTitles(s32 arg0) {
    s32 n = 0;
    s32 v;
    if (Season_IsOffSeason((Obj5D64D4 *)Season_GetCalendar()) != 0) {
        v = Team_GetLeague(((VCls5CFFD0 *)Season_GetMode())->vf24(arg0));
        if (Leaders_IsPlayerIn(0x0, v, arg0) != 0) {
            n = 0x14;
        }
        if (Leaders_IsPlayerIn(1, v, arg0) != 0) {
            n += 0x14;
        }
        if (Leaders_IsPlayerIn(2, v, arg0) != 0) {
            n += 0x14;
        }
        if (Leaders_IsPlayerIn(2, v, arg0) != 0) {
            n += 0x14;
        }
    }
    return n;
}

extern "C" s32 AwardScore_CalcPitchingTitles(s32 arg0) {
    s32 n = 0;
    s32 v;
    if (Season_IsOffSeason((Obj5D64D4 *)Season_GetCalendar()) != 0) {
        v = Team_GetLeague(((VCls5CFFD0 *)Season_GetMode())->vf24(arg0));
        if (Leaders_IsPlayerIn(4, v, arg0) != 0) {
            n = 0x14;
        }
        if (Leaders_IsPlayerIn(5, v, arg0) != 0) {
            n += 0x14;
        }
        if (Leaders_IsPlayerIn(5, v, arg0) != 0) {
            n += 0x14;
        }
        if (Leaders_IsPlayerIn(7, v, arg0) != 0) {
            n += 0x14;
        }
    }
    return n;
}

#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 AwardScore_CalcClubRate(s32 arg0) {
    s32 r31 = 0x64;
    s32 a, b;
    s32 r30;
    r30 = ((VCls_5D0190 *)Season_GetMode())->vf24(arg0);
    Team_GetLeagueAndDivision(r30, &a, &b);
    Season_GetYearIndex();
    if (Postseason_WonDivision(a, b, r30) != 0) {
        r31 = 0x67;
    }
    if (Postseason_WonPennant(a, r30) != 0) {
        r31 += 3;
    }
    if (Postseason_IsChampion(r30) != 0) {
        r31 += 3;
    }
    return r31;
}
#pragma cplusplus reset
extern u32 WeekStats_GetGames(void *);
extern s32 MonthStats_GetWins(void *);
extern s32 MonthStats_GetSaves(void *);
extern s32 MonthStats_GetLosses(void *);
extern s32 MonthStats_GetBlownSaves(void *);
extern s32 MonthStats_GetEra(void *);
extern s32 MonthStats_GetStrikeouts(void *);
void MonthlyAward_RunRelievers(void) {
    MonthlyAward_PickReliever();
}

extern int PlayerRanking_Create();
extern int PlayerSearch_FillFromOtherTeams();
extern int PlayerRanking_GetCount();
extern int PlayerRanking_SetScore();
extern int PlayerRanking_SortByScore();
extern int MonthlyAward_GiveReliever();
extern s32 MonthlyAward_CalcRelieverScore(void *);
#pragma cplusplus on
extern "C" void MonthlyAward_PickReliever(void) {
    u8 buf[0x1AE0];
    u32 count;
    u32 i;
    PlayerRanking_Create((s32)buf);
    PlayerSearch_FillFromOtherTeams(buf, 0x2c, 0, 0, 1, 1, 1);
    ((VCls5D0240 *)buf)->vf00();
    count = PlayerRanking_GetCount(buf);
    for (i = 0; i < count; i++) {
        PlayerRanking_SetScore(buf, i, MonthlyAward_CalcRelieverScore((void *)((u16 (*)(void *, s32))PlayerRanking_GetPlayer)(buf, i)));
    }
    PlayerRanking_SortByScore(buf, 0);
    if (PlayerRanking_GetScore(buf, 0) <= 0x19) {
        PlayerRanking_Destroy(buf, -1);
    } else {
        MonthlyAward_GiveReliever(((u16 (*)(void *, s32))PlayerRanking_GetPlayer)(buf, 0));
        PlayerRanking_Destroy(buf, -1);
    }
}
#pragma cplusplus reset

s32 MonthlyAward_CalcRelieverScore(void *arg0) {
    s32 need;
    s32 have;
    s32 a;
    s32 b;
    if (WeekStats_GetGames(arg0) < 1) {
        return 0;
    }
    a = MonthStats_GetWins(arg0) * 0x14;
    b = MonthStats_GetSaves(arg0) * 0x28;
    need = a + b;
    if (b == 0) {
        return 0;
    }
    have = MonthStats_GetLosses(arg0) * 0x14;
    have += MonthStats_GetBlownSaves(arg0) * 0x14;
    have += (u32)MonthStats_GetEra(arg0) / 5;
    if ((u32)have > (u32)need) {
        return 1;
    }
    need -= have;
    return need + MonthStats_GetStrikeouts(arg0);
}

#pragma dont_inline on
void MonthlyAward_RunPlayers(void) {
    u8 buf[0x60];
    u32 i;
    LeagueBests_Init(buf);
    for (i = 0; i < 2; i++) {
        LeagueBests_Clear(buf);
        MonthlyAward_PickPlayers(buf, i);
    }
    fn_1_5D0920();
}
extern s32 gMonthlyAwardFigures[12];
extern void MonthlyAward_GivePlayer(s32, s32);
/* looks for the best two of a list of twelve and keeps them */
void MonthlyAward_PickPlayers(void *arg0, int arg1) {
    s32 MonthlyAward_CalcPitcherScore(void *, s32, s32);
    s32 MonthlyAward_CalcBatterScore(s32 arg0, s32 arg1);
    u8 list[0x1AE0];
    u32 i;
    u32 count;
    u32 k;
    u32 n;
    s32 *weights = (s32 *)arg0;
    PlayerRanking_Create(list);
    PlayerRanking_FillFromLeague(list, arg1);
    for (i = 0; i < 12; i++) {
        if (gMonthlyAwardFigures[i] != -1) {
            PlayerRanking_SortByStat(list, gMonthlyAwardFigures[i], 0, 0);
            weights[i] = PlayerRanking_GetScore(list, 0);
        }
    }
    count = PlayerRanking_GetCount(list);
    if (count == 0) {
        PlayerRanking_Destroy(list, -1);
        return;
    }
    for (k = 0; k < count; k++) {
        s32 id = PlayerRanking_GetPlayer(list, k);
        PlayerRanking_SetScore(list, k, ((s32 (*)(void *, u16, s32))MonthlyAward_CalcBatterScore)(arg0, id, 0));
    }
    PlayerRanking_SortByScore(list, 0);
    MonthlyAward_GivePlayer((u16)PlayerRanking_GetPlayer(list, 0), 1);
    for (n = 0; n < count; n++) {
        s32 id = PlayerRanking_GetPlayer(list, n);
        PlayerRanking_SetScore(list, n, ((s32 (*)(void *, u16, s32))MonthlyAward_CalcPitcherScore)(arg0, id, 0));
    }
    PlayerRanking_SortByScore(list, 0);
    MonthlyAward_GivePlayer((u16)PlayerRanking_GetPlayer(list, 0), 0);
    PlayerRanking_Destroy(list, -1);
}


extern s32 MonthStats_GetHits(s32);
extern s32 MonthStats_GetSteals(s32);
extern s32 MonthStats_GetHomeRuns(s32);
extern s32 MonthStats_GetRunsBattedIn(s32);
extern s32 Player_IsMonthBattingQualified(s32);
s32 MonthlyAward_CalcBatterScore(s32 arg0, s32 arg1) {
    s32 r = PerformanceScore_CalcPoints(LeagueBests_GetValue(arg0, 0), 15, MonthStats_GetHits(arg1), 50);
    r += PerformanceScore_CalcPoints(LeagueBests_GetValue(arg0, 3), 0, MonthStats_GetSteals(arg1), 60);
    r += PerformanceScore_CalcPoints(LeagueBests_GetValue(arg0, 1), 0, MonthStats_GetHomeRuns(arg1), 60);
    r += PerformanceScore_CalcPoints(LeagueBests_GetValue(arg0, 2), 5, MonthStats_GetRunsBattedIn(arg1), 60);
    if (Player_IsMonthBattingQualified(arg1)) {
        r += PerformanceScore_CalcPoints(LeagueBests_GetValue(arg0, 4), 270, MonthlyAward_GetAverage((void *)arg1), 70);
    }
    return r;
}

#pragma dont_inline reset
extern u32 PerformanceScore_CalcPointsLowerBetter(u32, u32, u32, u32);
extern u32 MonthStats_GetGames(void *);
extern s32 MonthStats_GetStarts(void *);
extern s32 Player_IsMonthPitchingQualified(void *);
/* points of a player for the second place of the list */
s32 MonthlyAward_CalcPitcherScore(void *arg0, s32 arg1, s32 arg2) {
    s32 MonthlyAward_GetEra(void *arg0);
    u32 total;
    u32 other;
    u32 power = MonthStats_GetGames((void *)arg1);
    if (power == 0) {
        return 0;
    }
    other = PerformanceScore_CalcPoints(LeagueBests_GetValue((s32)arg0, 6), 0, MonthStats_GetStarts((void *)arg1), 40);
    total = PerformanceScore_CalcPoints(LeagueBests_GetValue((s32)arg0, 7), 0, power, 40);
    total = other > total ? other : total;
    total += PerformanceScore_CalcPoints(LeagueBests_GetValue((s32)arg0, 8), 2, MonthStats_GetWins((void *)arg1), 80);
    total += PerformanceScore_CalcPoints(LeagueBests_GetValue((s32)arg0, 10), 5, MonthStats_GetSaves((void *)arg1), 80);
    if (Player_IsMonthPitchingQualified((void *)arg1) != 0) {
        total += PerformanceScore_CalcPointsLowerBetter(LeagueBests_GetValue((s32)arg0, 9), 400, MonthlyAward_GetEra((void *)arg1), 100);
    } else {
        u32 share = 100;
        s32 limit = LeagueBests_GetValue((s32)arg0, 7) * 3 / 4;
        if (limit != 0) {
            share = power * 100 / limit;
        }
        total += share * PerformanceScore_CalcPointsLowerBetter(100, 400, MonthlyAward_GetEra((void *)arg1), 80) / 100;
    }
    return total;
}


extern s32 MonthStats_GetOuts(void *);
extern s32 MonthStats_GetEra(void *);
extern s32 MonthStats_GetAverage(void *);
s32 MonthlyAward_GetAverage(void *);
void MonthlyAward_RunLeagueRookies(void *, s32);
void WeeklyAward_PickPlayers(void *, s32);
void MonthlyAward_FillBests(void *, s32);
void MonthlyAward_PickRookie(void *, s32);
s32 MonthlyAward_GetAverage(void *arg0) {
    return MonthStats_GetAverage(arg0);
}

s32 MonthlyAward_GetEra(void *arg0) {
    if (MonthStats_GetOuts(arg0)) {
        return MonthStats_GetEra(arg0);
    }
    return 9999;
}

void fn_1_5D0920(void) {
}

void LeagueBests_Init(void *);
void LeagueBests_Clear(void *);
#pragma dont_inline on
void MonthlyAward_RunRookies(void) {
    u8 buf[0x60];
    u32 i;
    LeagueBests_Init(buf);
    for (i = 0; i < 2; i++) {
        LeagueBests_Clear(buf);
        MonthlyAward_RunLeagueRookies(buf, i);
    }
}

void MonthlyAward_RunLeagueRookies(void *arg0, s32 arg1) {
    MonthlyAward_FillBests(arg0, arg1);
    MonthlyAward_PickRookie(arg0, arg1);
}

extern void PlayerSearch_Create(void *);
extern void PlayerSearch_ResetFilters(void *);
extern void PlayerSearch_Apply(void *);
extern s32 PlayerSearch_GetResultList(void *);
extern void PlayerRanking_CopyPlayers(void *, s32);
extern void *PlayerSearch_Destroy(void *, int);
extern s32 gMonthlyRookieFigures[12];
#pragma cplusplus on
struct B5D09B8 { s32 b[0x6B7]; };
struct O5D09B8 { s32 b[0x556]; };
extern "C" void PlayerList_FillFromTeam(void *, s32, s32, s32, s32, s32);
extern s32 gMonthlyRookieFigures[];
extern "C" void MonthlyAward_FillBests(void *out, s32 arg1) {
    struct { B5D09B8 buf; O5D09B8 obj; } l;
    u32 i;
    PlayerSearch_Create(&l.obj);
    PlayerRanking_Create((s32)&l.buf);
    PlayerList_FillFromTeam(&l.obj, arg1, 0, 1, 1, 1);
    PlayerSearch_ResetFilters(&l.obj);
    PlayerSearch_Apply(&l.obj);
    PlayerRanking_CopyPlayers(&l.buf, PlayerSearch_GetResultList(&l.obj));
    for (i = 0; i < 12; i++) {
        if (gMonthlyRookieFigures[i] == -1) {
            continue;
        }
        PlayerRanking_SortByStat(&l.buf, gMonthlyRookieFigures[i], 0, 0);
        ((s32 *)out)[i] = PlayerRanking_GetScore(&l.buf, 0);
    }
    PlayerRanking_Destroy(&l.buf, -1);
    PlayerSearch_Destroy(&l.obj, -1);
}
#pragma cplusplus reset

#pragma dont_inline reset
int PlayerRanking_Create();
void PlayerList_FillFromTeam(void *, s32, s32, s32, s32, s32);
void *PlayerRanking_Destroy(void *, int);
void PlayerRanking_CopyPlayers(void *, s32);
int PlayerRanking_SortByScore();
int PlayerRanking_SetScore();
s32 PlayerRanking_GetPlayer(void *, s32);
s32 PlayerRanking_GetScore(void *, s32);
int PlayerRanking_GetCount();
s32 PlayerSearch_GetResultList(void *);
s32 MonthlyAward_CalcBatterScore(s32, s32);
s32 MonthlyAward_CalcPitcherScore(void *, s32, s32);
int Random_GetBelow();
int PlayerSearch_SetRookiesOnly();
int MonthlyAward_GiveRookie();
#pragma push
#pragma cplusplus on
#pragma dont_inline on
struct V5D0AA8 { virtual void v0(); virtual void v1(); };
extern "C" void MonthlyAward_PickRookie(void *self, s32 p) {
    u8 a[0x1ADC];
    u8 b[0x1ADC];
    u32 i;
    u32 n;
    s32 id;
    s32 flag;
    u32 x;
    u32 y;
    PlayerRanking_Create(a);
    PlayerList_FillFromTeam(a, p, 0, 1, 1, 1);
    ((V5D0AA8 *)a)->v1();
    ((void (*)(void *, s32))PlayerSearch_SetRookiesOnly)(a, 1);
    ((V5D0AA8 *)a)->v0();
    n = ((int (*)(void *))PlayerRanking_GetCount)(a);
    for (i = 0; i < n; i++) {
        id = PlayerRanking_GetPlayer(a, i);
        ((int (*)(void *, s32, s32))PlayerRanking_SetScore)(a, i, ((s32 (*)(void *, u16, s32))MonthlyAward_CalcBatterScore)(self, id, 0));
    }
    ((int (*)(void *, s32))PlayerRanking_SortByScore)(a, 0);
    PlayerRanking_Create(b);
    PlayerRanking_CopyPlayers(b, PlayerSearch_GetResultList(a));
    n = ((int (*)(void *))PlayerRanking_GetCount)(b);
    for (i = 0; i < n; i++) {
        id = PlayerRanking_GetPlayer(b, i);
        ((int (*)(void *, s32, s32))PlayerRanking_SetScore)(b, i, ((s32 (*)(void *, u16, s32))MonthlyAward_CalcPitcherScore)(self, id, 0));
    }
    ((int (*)(void *, s32))PlayerRanking_SortByScore)(b, 0);
    x = PlayerRanking_GetScore(a, 0);
    y = PlayerRanking_GetScore(b, 0);
    flag = 0;
    if (x > y) flag = 1;
    if (x == y && Random_GetBelow(2) == 0) flag = 1;
    if (x <= 25 && y <= 25) {
        PlayerRanking_Destroy(b, -1);
        PlayerRanking_Destroy(a, -1);
    } else {
        if (flag) {
            ((void (*)(u16, s32))MonthlyAward_GiveRookie)(PlayerRanking_GetPlayer(a, 0), 1);
        } else {
            ((void (*)(u16, s32))MonthlyAward_GiveRookie)(PlayerRanking_GetPlayer(b, 0), 0);
        }
        PlayerRanking_Destroy(b, -1);
        PlayerRanking_Destroy(a, -1);
    }
}
#pragma dont_inline reset
#pragma pop


extern void *lbl_1_data_150780[];
extern void PerformanceScore_Init(void*);
void* fn_1_5D0CE4(void* arg0) {
    void* result = arg0;
    PerformanceScore_Init(result);
    M2C_FIELD(result, void**, 0) = ((u8 *)lbl_1_data_150780);
    return result;
}

extern void PerformanceScore_Destroy(void *, int);
s32 fn_1_5D0D20(s32 arg0, int arg1) {
    if (arg0 != 0) {
        PerformanceScore_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

void MonthlyAward_RunPlayers(void);
void MonthlyAward_RunRookies(void);
void MonthlyAward_RunRelievers(void);
void MonthlyAward_RunMonth(void) {
    MonthlyAward_RunPlayers();
    MonthlyAward_RunRookies();
    MonthlyAward_RunRelievers();
}

#pragma dont_inline on
void WeeklyAward_RunWeek(void) {
    u8 buf[0x60];
    u32 i;
    LeagueBests_Init(buf);
    for (i = 0; i < 2; i++) {
        LeagueBests_Clear(buf);
        WeeklyAward_PickPlayers(buf, i);
    }
}
#pragma dont_inline reset
extern s32 WeeklyAward_CalcBatterScore(s32 arg0, s32 arg1);
extern void WeeklyCandidate_Set(void *arg0, s16 arg1, s32 arg2, u8 arg3);
extern u32 WeeklyAward_CalcPitcherScore(void *arg0, void *arg1);
extern s32 WeeklyCandidate_CompareDown(s32 *arg0, s32 *arg1);
extern void WeeklyCandidate_Init(void *arg0);
typedef struct { s32 b[0x6B7]; } B5D0DF0;
typedef struct { s32 b[0x556]; } O5D0DF0;
typedef struct { u16 a; s32 b; u8 c; } I5D0DF0;
extern const s32 lbl_1_rodata_3D2E0[6] ;
extern void fn_1_58BFB0(void *, s32);
extern void Memory_Sort(void *, s32, s32, void *);
extern void WeeklyAward_Give(s32, s32, s32);
#pragma opt_common_subs off
#pragma opt_lifetimes off
void WeeklyAward_PickPlayers(void *out_, s32 arg1) {
    u32 i;
    u32 j;
    u32 k;
    I5D0DF0 it[4];
    u32 n;
    struct { B5D0DF0 b2; B5D0DF0 b1; O5D0DF0 obj; } l;
    s32 *out = out_;
    B5D0DF0 *b;
    PlayerSearch_Create(&l.obj);
    PlayerRanking_Create(&l.b1);
    PlayerRanking_Create(&l.b2);
    PlayerList_FillFromTeam(&l.obj, arg1, 0, 1, 1, 1);
    fn_1_58BFB0(&l.obj, 1);
    PlayerSearch_Apply(&l.obj);
    PlayerRanking_CopyPlayers(&l.b2, PlayerSearch_GetResultList(&l.obj));
    PlayerRanking_FillFromLeague(&l.b1, arg1);
    for (i = 0; i < 6; i++) {
        if (lbl_1_rodata_3D2E0[i] == -1) {
            continue;
        }
        b = lbl_1_rodata_3D2E0[i] == 0x71 ? &l.b2 : &l.b1;
        PlayerRanking_SortByStat(b, lbl_1_rodata_3D2E0[i], 0, 0);
        out[i] = PlayerRanking_GetScore(b, 0);
    }
    n = PlayerRanking_GetCount(&l.b1);
    WeeklyCandidate_Init(&it[0]);
    WeeklyCandidate_Init(&it[1]);
    WeeklyCandidate_Init(&it[2]);
    WeeklyCandidate_Init(&it[3]);
    for (i = 0; i < n; i++) {
        PlayerRanking_SetScore(&l.b1, i, ((s32(*)(void *, u16))WeeklyAward_CalcBatterScore)(out, ((u16(*)(void *, s32))PlayerRanking_GetPlayer)(&l.b1, i)));
    }
    PlayerRanking_SortByScore(&l.b1, 0);
    for (i = 0; i < 2; i++) {
        ((void(*)(void *, u16, s32, u8))WeeklyCandidate_Set)(&it[i], ((u16(*)(void *, s32))PlayerRanking_GetPlayer)(&l.b1, i), PlayerRanking_GetScore(&l.b1, i), 1);
    }
    for (j = 0; j < n; j++) {
        PlayerRanking_SetScore(&l.b1, j, ((s32(*)(void *, u16))WeeklyAward_CalcPitcherScore)(out, ((u16(*)(void *, s32))PlayerRanking_GetPlayer)(&l.b1, j)));
    }
    PlayerRanking_SortByScore(&l.b1, 0);
    for (i = 0; i < 2; i++) {
        ((void(*)(void *, u16, s32, u8))WeeklyCandidate_Set)(&it[i + 2], ((u16(*)(void *, s32))PlayerRanking_GetPlayer)(&l.b1, i), PlayerRanking_GetScore(&l.b1, i), 0);
    }
    Memory_Sort(it, 4, 12, WeeklyCandidate_CompareDown);
    for (k = 0; k < 2; k++) {
        if (k == 1 && (u32)it[k].b < 100) {
            break;
        }
        WeeklyAward_Give(it[k].a, k, it[k].c != 0);
    }
    PlayerRanking_Destroy(&l.b2, -1);
    PlayerRanking_Destroy(&l.b1, -1);
    PlayerSearch_Destroy(&l.obj, -1);
}
#pragma opt_lifetimes reset
#pragma opt_common_subs reset


void WeeklyCandidate_Init(void *arg0) {
    *(s16 *)arg0 = 0;
    *(s32 *)((char *)arg0 + 4) = 0;
    *((u8 *)arg0 + 8) = 0;
}

void WeeklyCandidate_Set(void *arg0, s16 arg1, s32 arg2, u8 arg3) {
    *(s16 *)arg0 = arg1;
    *(s32 *)((char *)arg0 + 4) = arg2;
    *((u8 *)arg0 + 8) = arg3;
}

s32 WeeklyCandidate_CompareDown(s32 *arg0, s32 *arg1) {
    return arg1[1] - arg0[1];
}

extern s32 WeekStats_GetHits(s32);
extern s32 LeagueBests_GetValue(s32, s32);
extern s32 PerformanceScore_CalcPoints(s32, s32, s32, s32);
extern s32 WeekStats_GetSteals(s32);
extern s32 WeekStats_GetHomeRuns(s32);
extern s32 WeekStats_GetRunsBattedIn(s32);
extern s32 WeeklyAward_GetAverage(void *);
s32 WeeklyAward_CalcBatterScore(s32 arg0, s32 arg1) {
    s32 r = PerformanceScore_CalcPoints(LeagueBests_GetValue(arg0, 0), 3, WeekStats_GetHits(arg1), 50);
    r += PerformanceScore_CalcPoints(LeagueBests_GetValue(arg0, 3), 0, WeekStats_GetSteals(arg1), 60);
    r += PerformanceScore_CalcPoints(LeagueBests_GetValue(arg0, 1), 0, WeekStats_GetHomeRuns(arg1), 60);
    r += PerformanceScore_CalcPoints(LeagueBests_GetValue(arg0, 2), 1, WeekStats_GetRunsBattedIn(arg1), 60);
    return r + PerformanceScore_CalcPoints(LeagueBests_GetValue(arg0, 4), 300, WeeklyAward_GetAverage((void *)arg1), 70);
}

extern u32 WeekStats_GetStrikeouts(void *);
extern u32 WeekStats_GetStarts(void *);
extern u32 WeekStats_GetWins(void *);
extern long WeekStats_GetEra(void *self);
extern u32 PerformanceScore_CalcPointsLowerBetter(u32, u32, u32, u32);
extern u32 WeekStats_GetLosses(void *);
extern u32 WeekStats_GetSaves(void *);
u32 WeeklyAward_CalcPitcherScore(void *arg0, void *arg1) {
    u32 total;
    u32 cost;

    if (WeekStats_GetGames(arg1) == 0) {
        return 0;
    }
    total = WeekStats_GetStrikeouts(arg1) * 2;
    if (WeekStats_GetStarts(arg1) != 0) {
        total += WeekStats_GetWins(arg1) * 50;
        total += PerformanceScore_CalcPointsLowerBetter(0, 200, WeekStats_GetEra(arg1), 100);
        cost = WeekStats_GetLosses(arg1) * 50;
        return total >= cost ? total - cost : 0;
    }
    total += WeekStats_GetSaves(arg1) * 25;
    total += WeekStats_GetWins(arg1) * 25;
    total += PerformanceScore_CalcPointsLowerBetter(0, 100, WeekStats_GetEra(arg1), 50);
    cost = WeekStats_GetLosses(arg1) * 50;
    return total >= cost ? total - cost : 0;
}

extern void *Player_IsWeekBattingQualified(void *);
extern s32 WeekStats_GetAverage(void *);
s32 WeeklyAward_GetAverage(void *arg0) {
    if (Player_IsWeekBattingQualified(arg0)) {
        return WeekStats_GetAverage(arg0);
    }
    return 0;
}

extern s32 WeekStats_GetOuts(void *);
extern s32 WeekStats_GetEra(void *);
s32 WeeklyAward_GetEra(void *arg0) {
    if (WeekStats_GetOuts(arg0)) {
        return WeekStats_GetEra(arg0);
    }
    return 9999;
}

void Postseason_PickMvp(void) {
    u8 buf[0x60];
    int v;
    LeagueBests_Init(buf);
    v = Postseason_GetChampion();
    Postseason_FillClubBests(buf, v);
    Postseason_PickClubMvp(buf, v);
}

#pragma cplusplus on
struct CObj5D1410B { virtual void vf08(); virtual void vf0C(); };
extern s32 gPostseasonMvpFigures[];
extern "C" void Postseason_FillClubBests(void *out, int arg1) {
    u8 buf[0x1AE0];
    u32 i;
    PlayerRanking_Create((s32)buf);
    PlayerSearch_FillFromTeam(buf, arg1, 0, 1, 1, 1);
    ((CObj5D1410B *)buf)->vf0C();
    PlayerSearch_SetPositionFilter(buf, 0xB);
    ((CObj5D1410B *)buf)->vf08();
    for (i = 0; i < 12; i++) {
        if (gPostseasonMvpFigures[i] == -1) {
            continue;
        }
        PlayerRanking_SortByStat(buf, gPostseasonMvpFigures[i], 0, 0);
        ((s32 *)out)[i] = PlayerRanking_GetScore(buf, 0);
    }
    PlayerRanking_Destroy(buf, -1);
}
#pragma cplusplus reset

extern void PlayerRanking_FillFromTeam(void *, int);
extern s32 MonthlyAward_CalcPitcherScore(void *, s32, s32);
extern void Postseason_SetMvp(u16);
void Postseason_PickClubMvp(void *arg0, int arg1) {
    u8 buf[0x1AE0];
    u32 count;
    u32 i;
    PlayerRanking_Create((s32)buf);
    PlayerRanking_FillFromTeam(buf, arg1);
    count = PlayerRanking_GetCount(buf);
    for (i = 0; i < count; i++) {
        u16 id = ((u16 (*)(void *, s32))PlayerRanking_GetPlayer)(buf, i);
        if (((int (*)(u16))PlayerTable_IsFielder)(id) != 0) {
            PlayerRanking_SetScore(buf, i, ((s32 (*)(void *, u16, s32))MonthlyAward_CalcBatterScore)(arg0, id, 0));
        } else {
            PlayerRanking_SetScore(buf, i, MonthlyAward_CalcPitcherScore(arg0, id, 0));
        }
    }
    PlayerRanking_SortByScore(buf, 0);
    Postseason_SetMvp(((u16 (*)(void *, s32))PlayerRanking_GetPlayer)(buf, 0));
    PlayerRanking_Destroy(buf, -1);
}

#pragma cplusplus on

extern "C" void PerformanceScore_FillBests(void);
const s32 lbl_1_rodata_3D2E0[6] = { 108, 110, 109, 111, 113, -1 };
s32 gMonthlyAwardFigures[12] = { 85, 87, 86, 88, 90, -1, 99, 98, 95, 100, 97, -1 };
s32 gMonthlyRookieFigures[12] = { 85, 87, 86, 88, 90, -1, 99, 98, 95, 100, 97, -1 };
void *lbl_1_data_150780[4] = { 0, 0, (void *)fn_1_5D0D20, (void *)PerformanceScore_FillBests };
s32 gPostseasonMvpFigures[12] = { 85, 87, 86, 88, 90, -1, 99, 98, 95, 100, 97, -1 };
