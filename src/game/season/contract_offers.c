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
extern void *lbl_1_data_150830[];
extern void *lbl_1_data_15085C[];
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
extern void *lbl_1_data_1507F4[];
void PostseasonResultBanner_SetStepFunc(void *, Unk1507F4 *);
static s32 tabFrameTex5D1 = 0x400A36F4;
static s32 lockTexA5D1 = 0x400A34CC;
static s32 lockTexB5D1 = 0x400A3514;
static s32 tabTexD5D1 = 0x400A3584;
static s32 tabTexB5D1 = 0x400A3638;
static s32 tabTexA5D1 = 0x400A3680;
static s32 tabTexC5D1 = 0x400A35F0;
static s32 tabTexE5D1 = 0x400A33F4;
static s32 tabTexF5D1 = 0x400A3460;
static s32 iconPos5D1 = 0x400A30D4;
static s32 framePos5D1 = 0x400A30D0;
static s32 frameTex5D1 = 0x40000020;
static s32 frameAnim5D1 = 0x40008260;
void PostseasonResultBanner_Build();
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
extern void *lbl_1_data_1508C0[];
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

extern s32 gMonthlyAwardFigures[12];
extern void MonthlyAward_GivePlayer(s32, s32);
/* looks for the best two of a list of twelve and keeps them */

extern s32 MonthStats_GetHits(s32);
extern s32 MonthStats_GetSteals(s32);
extern s32 MonthStats_GetHomeRuns(s32);
extern s32 MonthStats_GetRunsBattedIn(s32);
extern s32 Player_IsMonthBattingQualified(s32);

#pragma dont_inline reset
extern u32 PerformanceScore_CalcPointsLowerBetter(u32, u32, u32, u32);
extern u32 MonthStats_GetGames(void *);
extern s32 MonthStats_GetStarts(void *);
extern s32 Player_IsMonthPitchingQualified(void *);
/* points of a player for the second place of the list */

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
#pragma cplusplus on
struct B5D09B8 { s32 b[0x6B7]; };
struct O5D09B8 { s32 b[0x556]; };
extern "C" void PlayerList_FillFromTeam(void *, s32, s32, s32, s32, s32);
extern s32 gMonthlyRookieFigures[];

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

#pragma dont_inline reset
#pragma pop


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

#pragma cplusplus on
struct CObj5D1410B { virtual void vf08(); virtual void vf0C(); };
extern s32 gPostseasonMvpFigures[];

#pragma cplusplus reset

extern void PlayerRanking_FillFromTeam(void *, int);
extern s32 MonthlyAward_CalcPitcherScore(void *, s32, s32);
extern void Postseason_SetMvp(u16);

#pragma cplusplus on

extern "C" void *PostseasonResultBanner_New(void *arg0, s32 arg1, s32 arg2) {
    void *obj = Memory_New(0x180);
    if (obj != 0) {
        obj = PostseasonResultBanner_Create(obj);
    }
    VObj5D1604 *p = (VObj5D1604 *)obj;
    if (p != 0) {
        p = (VObj5D1604 *)((void *(*)(void *, s32, s32))Task_Start)(p, (s32)arg0, -1);
        if (p != 0) {
            p->vf1C(arg1, arg2);
        }
    }
    return p;
}
#pragma cplusplus reset

void *PostseasonResultBanner_Create(void *arg0) {
    u8 *p = (u8 *)arg0;
    UpdateTask_Create(arg0);
    *(void **)p = ((u8 *)lbl_1_data_150830);
    p[0x44] = 0;
    *(s32 *)(p + 0x50) = 0;
    Quad_Create(p + 0x60);
    *(s32 *)(p + 0x160) = 0;
    *(s32 *)(p + 0x164) = 0;
    *(s32 *)(p + 0x168) = 0;
    *(s32 *)(p + 0x16C) = 0;
    p[0x170] = 1;
    PostseasonResultBanner_SetStatus(arg0, 0);
    PostseasonResultBanner_SetStep(arg0, 0);
    return arg0;
}

#pragma dont_inline on
void PostseasonResultBanner_SetStatus(void *arg0, s32 arg1) {
    *(s32 *)((u8 *)arg0 + 0x4C) = arg1;
}

#pragma cplusplus on
extern "C" void *PostseasonResultBanner_Destroy(u8 *arg0, s32 arg1) {
    if (arg0 != 0) {
        VDel5D1730 *a = *(VDel5D1730 **)(arg0 + 0x50);
        *(void **)arg0 = ((u8 *)lbl_1_data_150830);
        if (a != 0) {
            if (a != 0) a->vf08(1);
            *(VDel5D1730 **)(arg0 + 0x50) = 0;
        }
        VDel5D1730 *b = *(VDel5D1730 **)(arg0 + 0x160);
        if (b != 0) {
            if (b != 0) b->vf08(1);
            *(VDel5D1730 **)(arg0 + 0x160) = 0;
        }
        VDel5D1730 *c = *(VDel5D1730 **)(arg0 + 0x164);
        if (c != 0) {
            if (c != 0) c->vf08(1);
            *(VDel5D1730 **)(arg0 + 0x164) = 0;
        }
        VDel5D1730 *d = *(VDel5D1730 **)(arg0 + 0x168);
        if (d != 0) {
            if (d != 0) d->vf08(1);
            *(VDel5D1730 **)(arg0 + 0x168) = 0;
        }
        VDel5D1730 *e = *(VDel5D1730 **)(arg0 + 0x16C);
        if (e != 0) {
            if (e != 0) e->vf08(1);
            *(VDel5D1730 **)(arg0 + 0x16C) = 0;
        }
        Quad_Destroy(arg0 + 0x60, -1);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

#pragma dont_inline reset

void PostseasonResultBanner_Init(void *arg0) {
    PostseasonResultBanner_Build(arg0);
}

s32 PostseasonResultBanner_GetStep(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x48);
}

s32 PostseasonResultBanner_IsShown(void *arg0) {
    return *(s32 *)((u8 *)arg0 + 0x48) == 3;
}

#pragma dont_inline on
void PostseasonResultBanner_SetStep(void *arg0, s32 arg1) {
    Unk1507F4 tbl[1];
    *(s32 *)((u8 *)arg0 + 0x48) = arg1;
    tbl[0] = ((Unk1507F4 *)lbl_1_data_1507F4)[arg1];
    PostseasonResultBanner_SetStepFunc(arg0, tbl);
}

void PostseasonResultBanner_SetStepFunc(void *__restrict arg0, Unk1507F4 *__restrict arg1) {
    s32 *dst = (s32 *)((u8 *)arg0 + 0x38);
    s32 *src = (s32 *)arg1;
    dst[0] = src[0];
    dst[1] = src[1];
    dst[2] = src[2];
}

#pragma dont_inline reset

void PostseasonResultBanner_StepIdle(void) {
}

#pragma cplusplus on
extern "C" void PostseasonResultBanner_StepAppear(u8 *arg0) {
    arg0[0x44] = 0;
    (*(VObj5D1914 **)(arg0 + 0x50))->vf10(1);
    Node_SetAlphaTree(*(void **)(arg0 + 0x50), 0.0f);
    PostseasonResultBanner_SetStatus(arg0, 1);
    PostseasonResultBanner_SetStep(arg0, 2);
}
#pragma cplusplus reset

void PostseasonResultBanner_StepFadeIn(u8 *arg0) {
    f32 t = 0.1f + Node_GetAlpha(*(void **)(arg0 + 0x50));
    if (t > 1.0f) {
        t = 1.0f;
    }
    Node_SetAlphaTree(*(void **)(arg0 + 0x50), t);
    if (t >= 1.0f) {
        PostseasonResultBanner_SetStep(arg0, 3);
    }
}

void PostseasonResultBanner_StepWait(u8 *arg0) {
    if (*(u8 *)(arg0 + 0x44) == 0) {
        return;
    }
    PostseasonResultBanner_SetStep(arg0, 4);
}


#pragma cplusplus on
extern "C" void PostseasonResultBanner_StepFadeOut(u8 *arg0) {
    f32 t = Node_GetAlpha(*(void **)(arg0 + 0x50)) - 0.1f;
    if (t < 0.0f) {
        t = 0.0f;
    }
    Node_SetAlphaTree(*(void **)(arg0 + 0x50), t);
    if (t <= 0.0f) {
        (*(Cls5D1A28 **)(arg0 + 0x50))->vf10(0);
        PostseasonResultBanner_SetStatus(arg0, 2);
        PostseasonResultBanner_SetStep(arg0, 0);
    }
}
#pragma cplusplus reset
extern void PostseasonResultBanner_BuildPicture();
extern void PostseasonResultBanner_SetStep(void *, s32);
void PostseasonResultBanner_Show(void *arg0) {
    PostseasonResultBanner_BuildPicture(arg0);
    PostseasonResultBanner_SetStep(arg0, 1);
}

void PostseasonResultBanner_Close(u8 *arg0) {
    *(u8 *)(arg0 + 0x44) = 1;
}
#pragma cplusplus on
class O5D1D64 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(s32);
};
#pragma dont_inline off
#pragma inline_depth(8)
static inline void A5D1D64(void *o, s32 x) { ((O5D1D64 *)o)->v10(x); }
#pragma cplusplus reset
#pragma cplusplus on
class O5D1B1C {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(s32);
};
#pragma dont_inline off
#pragma inline_depth(8)
static inline void A5D1B1C(void *o, s32 x) { ((O5D1B1C *)o)->v10(x); }
#pragma cplusplus reset
typedef struct { f32 x, y, z, w; } V5D1B1C __attribute__((aligned(16)));
typedef struct { s32 w[7]; } S5D1B1C;
const S5D1B1C lbl_1_rodata_3D304 = { { 0x714, 0, 0x00310038, 0x0000fff8, 0, 0, 0 } };
int Picture_AddEmpty(), TeamLogo_HasBigMark(), NumberText_SetAlign(), SeasonTeamLogo_New(), SeasonTeamLogo_SetTeam(), NumberText_CreateWithStyle(), SurfBuilder_Create(), Layout_GetWidth(), Layout_GetHeight();
int Quad_SetRect(), Quad_SetCornerColor();
void Pane_SetScaleXY(void *, f32, f32);
void Pane_AddPosXY(void *, f32, f32);
int Math_SetRect(void *, f32, f32, f32, f32);
void PostseasonResultBanner_Build(void *self_, void *a, s32 b) {
    u8 *self = (u8 *)self_;
    s32 i;
    f32 h;
    V5D1B1C v0;
    V5D1B1C v1;
    V5D1B1C v2;
    V5D1B1C v3;
    S5D1B1C s;
    *(void **)(self + 0x50) = (void *)Node_AddChild(a);
    A5D1B1C(*(void **)(self + 0x50), 0);
    Screen_AttachNode(self + 0x60, *(void **)(self + 0x50));
    Pane_SetRoot(self + 0x60, 0);
    h = (f32)(s32)Layout_GetHeight();
    Quad_SetRect(self + 0x60, Math_SetRect(&v0, 0.0f, 0.0f, (f32)(s32)Layout_GetWidth(), h));
    for (i = 0; i < 4; i++) {
        Quad_SetCornerColor(self + 0x60, i, Math_SetFourFloats(&v1, 0.0f, 0.0f, 0.0f, 0.75f));
    }
    *(void **)(self + 0x160) = (void *)Picture_AddEmpty(*(void **)(self + 0x50));
    *(void **)(self + 0x164) = (void *)SurfBuilder_Create(0x40);
    if (b != 0x2c) {
        *(void **)(self + 0x16c) = (void *)SeasonTeamLogo_New(*(void **)(self + 0x50), 2);
        Pane_SetRoot(*(void **)(self + 0x16c), 0);
        SeasonLayout_GetPicturePosition(&v2, 0x714, iconPos5D1);
        Pane_SetPos(*(void **)(self + 0x16c), &v2);
        SeasonTeamLogo_SetTeam(*(void **)(self + 0x16c), b, 0);
        Pane_SetScaleXY(*(void **)(self + 0x16c), 0.6f, 0.6f);
        if (TeamLogo_HasBigMark(*(void **)(self + 0x16c)) != 0) {
            Pane_AddPosXY(*(void **)(self + 0x16c), 2.0f, 2.0f);
        }
    }
    s = lbl_1_rodata_3D304;
    s.w[4] = frameTex5D1;
    s.w[5] = frameAnim5D1;
    *(void **)(self + 0x168) = (void *)NumberText_CreateWithStyle(*(void **)(self + 0x50), &s, 0x10);
    Pane_SetRoot(*(void **)(self + 0x168), 0);
    SeasonLayout_GetPicturePosition(&v3, 0x714, framePos5D1);
    Pane_SetPos(*(void **)(self + 0x168), &v3);
    NumberText_SetAlign(*(void **)(self + 0x168), 1);
}
#pragma inline_depth(smart)
#pragma dont_inline reset

extern s32 lbl_1_data_1507C0[];
int SurfBuilder_AddFromFile(), SurfBuilder_Build(), SurfBuilder_Clear(), Picture_SetData(), NumberText_SetValue();
void PostseasonResultBanner_BuildPicture(void *self_, s32 mode, s32 arg2) {
    u8 *self = (u8 *)self_;
    s32 *t = lbl_1_data_1507C0;
    if (*(void **)(self + 0x16c) != 0) {
        A5D1D64(*(void **)(self + 0x16c), 1);
    }
    if (*(void **)(self + 0x168) != 0) {
        A5D1D64(*(void **)(self + 0x168), 0);
    }
    SurfBuilder_Clear(*(void **)(self + 0x164));
    if (mode == 0) goto c0;
    if (mode == 1) goto c1;
    if (mode == 2) goto c2;
    if (mode == 3) goto c3;
    goto done;
c0:
    SurfBuilder_AddFromFile(*(void **)(self + 0x164), 0x714, t[5]);
    SurfBuilder_AddFromFile(*(void **)(self + 0x164), 0x714, t[0]);
    goto done;
c1:
    SurfBuilder_AddFromFile(*(void **)(self + 0x164), 0x714, t[4]);
    SurfBuilder_AddFromFile(*(void **)(self + 0x164), 0x714, t[0]);
    goto done;
c2:
    SurfBuilder_AddFromFile(*(void **)(self + 0x164), 0x714, t[6]);
    SurfBuilder_AddFromFile(*(void **)(self + 0x164), 0x714, t[0]);
    goto done;
c3:
    SurfBuilder_AddFromFile(*(void **)(self + 0x164), 0x714, t[3]);
    SurfBuilder_AddFromFile(*(void **)(self + 0x164), 0x714, t[7]);
    SurfBuilder_AddFromFile(*(void **)(self + 0x164), 0x714, t[8]);
    if (self[0x170] != 0) {
        SurfBuilder_AddFromFile(*(void **)(self + 0x164), 0x714, t[1]);
        SurfBuilder_AddFromFile(*(void **)(self + 0x164), 0x714, t[2]);
    }
    if (self[0x170] != 0 && *(void **)(self + 0x168) != 0) {
        NumberText_SetValue(*(void **)(self + 0x168), arg2, 1, 0);
        A5D1D64(*(void **)(self + 0x168), 1);
    }
done:
    Picture_SetData(*(void **)(self + 0x160), SurfBuilder_Build(*(void **)(self + 0x164), 1));
}
#pragma dont_inline reset


void PostseasonResultBanner_SetNumberShown(u8 *arg0, u8 arg1) {
    arg0[0x170] = arg1;
}

#pragma cplusplus on
extern "C" void PostseasonResultBanner_Update(Obj6928D8 *self) { (self->*self->m38)(); }
#pragma cplusplus reset

void **TraitRuleCheck_Create(void **arg0) {
    extern void *lbl_1_data_150870[];
    *arg0 = ((unsigned char *)lbl_1_data_150870);
    return arg0;
}

int TraitRuleCheck_Destroy(int arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete((void *)arg0);
        }
    }
    return arg0;
}

extern void *lbl_1_data_150850[];
void *TraitRule_GetArgCount(s32 arg0) {
    return lbl_1_data_150850[arg0];
}

int TraitRule_CheckAbility(void *arg0, s32 arg1, s32 arg2) {
    return Player_HasAbility(arg0, arg1, 0) == (arg2 != 0);
}

int TraitRule_RollChance(u32 arg0) {
    return arg0 > (u32)Random_GetBelow(100);
}

void TraitRule_CompareValue(void *arg0, void *arg1, s32 arg2, s32 arg3) {
    void *p = (void *)Player_GetValueByKey(arg1, arg0);
    ((void (*)(void *, s32))((u32 *)lbl_1_data_15085C)[arg3])(p, arg2);
}

s32 TraitRule_IsAtLeast(s32 a, s32 b) {
    return a >= b;
}

s32 TraitRule_IsAtMost(s32 a, s32 b) {
    return b >= a;
}

s32 TraitRule_IsAbove(s32 a, s32 b) {
    return b < a;
}

s32 TraitRule_IsBelow(s32 a, s32 b) { return a < b; }

s32 TraitRule_IsEqual(s32 a, s32 b) { return a == b; }

extern void WinterFreeAgents_Init(void *);
extern void ShortBag_Create(void *);
extern void WinterFreeAgents_Destroy(void *, s32);
extern void ShortBag_Destroy(void *, s32);
extern void *lbl_1_data_150880[];
void *ContractRenewal_Create(void *arg0) {
    WinterFreeAgents_Init(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_150880);
    ShortBag_Create((u8 *)arg0 + 0x10000 - 0x6A78);
    return arg0;
}

void *ContractRenewal_Destroy(u8 *arg0, s32 arg1) {
    if (arg0 != 0) {
        ShortBag_Destroy(arg0 + 0x10000 - 0x6A78, -1);
        WinterFreeAgents_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma inline_depth(0)
void ContractRenewal_New(void) {
    void *p = Memory_New(0x10000 - 0x6A60);
    if (p != 0) {
        p = ContractRenewal_Create(p);
    }
    lbl_1_bss_206B0[0] = p;
}
#pragma inline_depth(1000)
void* ContractRenewal_Get(void);
extern void* lbl_1_bss_206B0[];
void* ContractRenewal_Get(void) { return lbl_1_bss_206B0[0]; }

#pragma cplusplus on
extern "C" void ContractRenewal_Free(void) {
    DCF0Obj *p = *(DCF0Obj **)lbl_1_bss_206B0;
    if (p != 0) {
        if (p != 0) {
            p->vf08(1);
        }
        lbl_1_bss_206B0[0] = 0;
    }
}
#pragma cplusplus reset

void ContractRenewal_Reset(void *arg0) {
    ShortBag_Clear((u8 *)arg0 + 0x10000 - 0x6A78);
    ((struct CObj5D9BFC *)arg0)->vf10();
}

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
extern const u32 lbl_1_rodata_3D338[];
extern void *ShortBag_CopyPlace(void *, void *);
extern void ShortBag_RemoveAt(void *, void *, void *);
extern void ShortBag_GetEnd(void *, void *);
extern s32 ShortBag_IsOtherPlace(void *, void *);
extern void PlayerScoreList_Destroy(void *, s32);
extern void ShortBag_Add(void *, void *);
extern s32 PlayerRanking_GetPlayer(void *, s32);
void Contract_ApplyNextSalary(void *arg0);
#pragma dont_inline on
#pragma use_lmw_stmw on
void ContractRenewal_RenewTeam(u8 *arg0, s32 arg1) {
    u8 players[0x520];
    u8 sorter[0x1AE0];
    u8 groups[3][0x18];
    u8 info[0x14];
    void *it1;
    void *it2;
    void *it3;
    u8 erased[4];
    u8 pos[4];
    void *end;
    u32 shuffled;
    u32 i;
    u32 start;
    u32 g;
    u32 r;
    u32 n;
    u32 size;
    u32 limit;
    u32 k;
    u32 group;
    u32 step;
    u32 j;
    n = ShortBag_GetCount(arg0 + 0x10000 - 0x6A78);
    if (n > 3) {
        PlayerScoreList_Create(players);
        ShortBag_GetFirst(&it1, arg0 + 0x10000 - 0x6A78);
        for (i = 0; i < n; i++, ShortBag_MoveNext(&it1)) {
            PlayerScoreList_Add(players, PlayerScoreEntry_Init(info, *ShortBag_GetValue(&it1), 0));
        }
        PlayerRanking_Create(sorter);
        PlayerRanking_SetPlayers(sorter, players);
        PlayerList_SortByKey(sorter, 0x18, 0);
        shuffled = Random_GetRange(1, 4);
        ShortBag_Create(groups[0]);
        ShortBag_Create(groups[1]);
        ShortBag_Create(groups[2]);
        start = 0;
        for (g = 0; g < 3; g++) {
            ShortBag_Clear(groups[g]);
            size = n * lbl_1_rodata_3D338[g] / 100;
            limit = start + size;
            for (k = start; k < limit; k++) {
                u16 id = PlayerRanking_GetPlayer(sorter, k);
                ShortBag_Add(groups[g], &id);
            }
            start += size;
        }
        for (; start < n; start++) {
            u16 id = PlayerRanking_GetPlayer(sorter, start);
            ShortBag_Add(groups[2], &id);
        }
        for (group = 0; group < shuffled; group++) {
            r = Random_GetRange(0, ShortBag_GetCount(groups[group]));
            ShortBag_GetFirst(&it2, groups[group]);
            for (step = 0; step < r; step++) {
                ShortBag_MoveNext(&it2);
            }
            ShortBag_RemoveAt(erased, groups[group], ShortBag_CopyPlace(pos, &it2));
        }
        for (j = 0; j < 3; j++) {
            for (ShortBag_GetFirst(&it3, groups[j]); ShortBag_GetEnd(&end, groups[j]), ShortBag_IsOtherPlace(&it3, &end);
                 ShortBag_MoveNext(&it3)) {
                u16 id = *ShortBag_GetValue(&it3);
                s32 years;
                Contract_ApplyNextSalary((void *)id);
                years = Contract_PickYears(arg0, (void *)id);
                Contract_SetYears(id, years);
            }
        }
        ShortBag_Destroy(groups[2], -1);
        ShortBag_Destroy(groups[1], -1);
        ShortBag_Destroy(groups[0], -1);
        PlayerRanking_Destroy(sorter, -1);
        PlayerScoreList_Destroy(players, -1);
    }
}
#pragma use_lmw_stmw reset

extern void ShortBag_Clear(void *);
extern int Postseason_GetChampion(void);
extern void Postseason_FillClubBests(void *, int);
extern void Postseason_PickClubMvp(void *, int);
void Contract_CalcAskingSalary(u8 *arg0, s32 arg1);
int ContractRenewal_CanLosePlayer(void *arg0, void *arg1, s32 arg2, s32 arg3) {
    int r = PlayerTable_IsPitcher(arg1);
    if (arg2 < 1 && r != 0) {
        return 0;
    }
    if (arg3 < 9 && r == 0) {
        return 0;
    }
    return 1;
}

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
extern "C" void AskingSalary_Close(void);
extern "C" Obj5C7278 *AskingSalary_Open(void);
extern "C" void ContractRenewal_PrepareTeam(void *arg0, s32 arg1) {
    u8 count = Roster_GetTeamSize(arg1, 0x2c);
    u16 id = 0;
    s32 others;
    s32 pitchers;
    u32 i;
    ShortBag_Clear((u8 *)arg0 + 0x9588);
    AskingSalary_Open();
    others = (u8)Roster_CountFielders(arg1);
    pitchers = Roster_CountPitchers(arg1);
    for (i = 0; i < count; i++) {
        id = fn_1_107A00((void *)arg1, i, 0x2c);
        if ((u8)Contract_GetYears((void *)id) == 0) {
            Contract_CalcAskingSalary((u8 *)AskingSalary_Get(), id);
        } else {
            u16 salary = Contract_GetSalary((void *)id);
            Contract_SetNextSalary((void *)id, (void *)salary);
        }
        if (Contract_WillBeFreeAgent((void *)id, 0) != 0) {
            int pitcher = PlayerTable_IsPitcher((void *)id);
            if (pitcher != 0) {
                pitchers--;
            }
            if (pitcher == 0) {
                others--;
            }
            if (ContractRenewal_CanLosePlayer(arg0, (void *)id, pitchers, others) != 0) {
                ShortBag_Add((u8 *)arg0 + 0x10000 - 0x6A78, &id);
                continue;
            }
        }
        if ((u8)Contract_GetYears((void *)id) == 0) {
            if (((CObj53EA30 *)PlayerFilter_Get())->vf10(arg1) != 0 && ((CObj53EA30 *)PlayerFilter_Get())->vf14(id) != 0) {
                Contract_ApplyNextSalary((void *)id);
                s32 years = Contract_PickYears(arg0, (void *)id);
                Contract_SetYears(id, years);
            }
        }
    }
    AskingSalary_Close();
}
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
void ContractRenewal_ReleaseTeam(void * self_, s32 p__) {
    s32 Roster_GetManager(void);
    s32 ContractRenewal_CanRelease(void *self, void *p, s32 flag);
    void Roster_MovePlayerToTeam(s32, s32, u16);
    s32 PlayerScoreList_GetCount(void *);
    u8 ContractRenewal_CountStayingPlayers(void *arg0, void *arg1, s32 arg2);
    void * p_ = (void *)p__;
    u8 a[0x520];
    u8 b[0x520];
    u8 c[0x1AE0];
    u8 t1[0x14];
    u8 t2[0x14];
    s32 v;
    u32 over;
    s32 over2;
    u32 i;
    u32 id;
    u32 n;
    s32 keep;
    void *p;
    void *self;
    p = p_;
    self = self_;
    n = (u8)Roster_GetTeamSize((s32)p, 0x2C);
    keep = ((s32 (*)(void *, void *, s32))ContractRenewal_CountStayingPlayers)(self, p, 1);
    over = 0;
    if ((u8)Roster_CountFielders((s32)p) - (u8)keep > 12) over = (u8)(Roster_CountFielders((s32)p) - keep - 12);
    keep = ((s32 (*)(void *, void *, s32))ContractRenewal_CountStayingPlayers)(self, p, 0);
    over2 = 0;
    if (Roster_CountPitchers((s32)p) - (u8)keep > 4) over2 = (u8)(Roster_CountPitchers((s32)p) - keep - 4);
    PlayerScoreList_Create(a);
    PlayerScoreList_Create(b);
    for (i = 0; i < n; i++) {
        id = fn_1_107A00(p, i, 0x2C);
        if (Contract_WillBeFreeAgent((void *)(u16)id, 0) == 0) {
            if (over && ContractRenewal_CanRelease(self, (void *)(u16)id, 1)) {
                PlayerScoreList_Add(a, PlayerScoreEntry_Init(t1, id, 0));
            }
            if (over2 && ContractRenewal_CanRelease(self, (void *)(u16)id, 0)) {
                PlayerScoreList_Add(b, PlayerScoreEntry_Init(t2, id, 0));
            }
        }
    }
    PlayerRanking_Create(c);
    if (over && ((s32 (*)())PlayerScoreList_GetCount)(a)) {
        PlayerRanking_SetPlayers(c, a);
        PlayerList_SortByKey(c, 0x19, 1);
        i = ((s32 (*)())PlayerScoreList_GetCount)(a);
        if (((s32 (*)())PlayerScoreList_GetCount)(a) > over) i = over;
        for (over = 0; over < i; over++) {
            v = PlayerRanking_GetPlayer(c, over);
            ((void (*)(s32, s32, u16))Roster_MovePlayerToTeam)(((s32 (*)())Roster_GetManager)(), 0x20, v);
        }
    }
    if (over2 && ((s32 (*)())PlayerScoreList_GetCount)(b)) {
        PlayerRanking_SetPlayers(c, b);
        PlayerList_SortByKey(c, 0x19, 1);
        i = ((s32 (*)())PlayerScoreList_GetCount)(b);
        if ((s32)i > over2) i = over2;
        for (over2 = 0; (u32)over2 < i; over2++) {
            v = PlayerRanking_GetPlayer(c, over2);
            ((void (*)(s32, s32, u16))Roster_MovePlayerToTeam)(((s32 (*)())Roster_GetManager)(), 0x20, v);
        }
    }
    PlayerRanking_Destroy(c, -1);
    PlayerScoreList_Destroy(b, -1);
    PlayerScoreList_Destroy(a, -1);
}
#pragma dont_inline reset
#pragma opt_propagation reset
#pragma opt_lifetimes reset


int OfferRowList_Add(void *, void *);
extern s32 Roster_CountPlayers(void *);
extern u32 fn_1_107A00(void *, s32, s32);
extern int PlayerTable_IsPitcher(void *);
#pragma use_lmw_stmw on
u8 ContractRenewal_CountStayingPlayers(void *arg0, void *arg1, s32 arg2) {
    u8 n = Roster_CountPlayers(arg1);
    u8 count = 0;
    u32 i;
    for (i = 0; i < n; i++) {
        u32 id = fn_1_107A00(arg1, i, 0x2c);
        if (Contract_WillBeFreeAgent((void *)(u16)id, 0) != 0) {
            continue;
        }
        if (arg2 != 0) {
            if (PlayerTable_IsFielder((void *)(u16)id) != 0) {
                count++;
            }
        } else {
            if (PlayerTable_IsPitcher((void *)(u16)id) != 0) {
                count++;
            }
        }
    }
    return count;
}
#pragma cplusplus on
extern "C" s32 StatKind_GetSeasonValue(...);
extern "C" u8 PackedPlayer_GetProYears(void);
extern "C" s32 fn_1_571A68(...);
struct V5D2B18 { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual s32 vf14(void *); virtual s32 vf18(void *); virtual s32 vf1C(void *); };
#pragma dont_inline on
extern "C" s32 ContractRenewal_CanRelease(void *self, void *p, s32 flag) {
    if (((V5D2B18 *(*)(void))PlayerFilter_Get)()->vf14(p) == 0) return 0;
    if (((V5D2B18 *(*)(void))PlayerFilter_Get)()->vf18(p) == 0) return 0;
    if (((s32 (*)(void *))fn_1_571A68)(p)) return 0;
    if ((u8)((s32 (*)(void *))PackedPlayer_GetProYears)(((void *(*)(void *))PlayerTable_GetById)(p)) <= 1) return 0;
    if (((V5D2B18 *(*)(void))Season_GetMode)()->vf1C(p) == 4) {
        if (flag) {
            if (((s32 (*)(void *))PlayerTable_IsFielder)(p)) {
                if (((u32 (*)(s32, void *))StatKind_GetSeasonValue)(0, p) < 0x1E || ((u32 (*)(s32, void *))StatKind_GetSeasonValue)(0x4A, p) < 0x1E) return 1;
            }
        } else {
            if (((s32 (*)(void *))PlayerTable_IsPitcher)(p)) {
                if (((u32 (*)(s32, void *))StatKind_GetSeasonValue)(0x24, p) < 8 && ((u32 (*)(s32, void *))StatKind_GetSeasonValue)(0x25, p) < 2) return 1;
            }
        }
    } else {
        if (flag) {
            if (((s32 (*)(void *))PlayerTable_IsFielder)(p)) {
                if (((s32 (*)(void *, void *))RosterPlan_GetImportance)(((void *(*)(void))RosterPlan_GetShared)(), p) == 1) return 1;
            }
        } else {
            if (((s32 (*)(void *))PlayerTable_IsPitcher)(p)) {
                if (((s32 (*)(void *, void *))RosterPlan_GetImportance)(((void *(*)(void))RosterPlan_GetShared)(), p) == 1) return 1;
            }
        }
    }
    return 0;
}
#pragma dont_inline reset
#pragma cplusplus reset


void RosterRow_Create(void *arg) {
    u8 *arg0 = arg;
    int i;
    *(s32 *)(arg0 + 0x0) = 0;
    *(s32 *)(arg0 + 0x4) = 0;
    *(s32 *)(arg0 + 0x8) = 0;
    *(s16 *)(arg0 + 0xC) = 0;
    *(s32 *)(arg0 + 0x10) = 0x2C;
    *(s32 *)(arg0 + 0x14) = 0x2C;
    *(s32 *)(arg0 + 0x18) = 0;
    *(s32 *)(arg0 + 0x48) = 0;
    for (i = 0; i < 0x2C; i++) {
        arg0[0x1C + i] = 2;
    }
}

void RosterRow_CreateWithValues(u8 *arg0, s32 arg1, s32 arg2, u16 arg3, s32 arg4, s32 arg5, s32 arg6) {
    int i;
    *(s32 *)(arg0 + 0x0) = 0;
    *(s32 *)(arg0 + 0x4) = arg1;
    *(s32 *)(arg0 + 0x8) = arg2;
    *(s16 *)(arg0 + 0xC) = arg3;
    *(s32 *)(arg0 + 0x10) = arg4;
    *(s32 *)(arg0 + 0x14) = arg5;
    *(s32 *)(arg0 + 0x18) = 0;
    *(s32 *)(arg0 + 0x48) = arg6;
    for (i = 0; i < 0x2C; i++) {
        arg0[0x1C + i] = 2;
    }
}

#pragma use_lmw_stmw reset
int RosterRow_HasNewTeam(u8 *arg0) {
    return *(s32 *)(arg0 + 0x14) != 0x2c;
}

void RosterRow_SetOfferingTeam(u8 *arg0, s32 arg1, s32 arg2) {
    u32 mask = 1 << arg1;
    if (arg2 != 0) {
        *(u32 *)(arg0 + 0x18) |= mask;
    } else {
        *(u32 *)(arg0 + 0x18) &= mask ^ 0xFFFFFFFF;
    }
}

#pragma dont_inline on
s32 RosterRow_IsOfferingTeam(void *arg0, s32 arg1) {
    return (*(u32 *)((u8 *)arg0 + 0x18) & (1 << arg1)) != 0;
}
#pragma dont_inline reset

s32 RosterRow_CountOfferingTeams(void *arg0) {
    s32 count = 0;
    s32 n = Season_CountTeams();
    s32 i;
    for (i = 0; i < n; i++) {
        if (RosterRow_IsOfferingTeam(arg0, i) != 0) {
            count++;
        }
    }
    return count;
}

void RosterRow_SetTeamRole(void *arg0, s32 arg1, u8 arg2) {
    struct { u8 pad[0x1C]; u8 flags[1]; } *p = arg0;
    p->flags[arg1] = arg2;
}

typedef struct Obj5D2F94 { void *vtbl; u8 list[0x4C20]; } Obj5D2F94;
extern void *lbl_1_data_150898[];
extern void *lbl_1_data_1508A8[];
void *OfferRowList_Create(void *);
void *OfferRowList_Empty(void *);
void *OfferRowList_Init(void *);
void *PlayerOffers_Create(Obj5D2F94 *arg0) {
    arg0->vtbl = ((u8 *)lbl_1_data_150898);
    OfferRowList_Create(arg0->list);
    OfferRowList_Empty(arg0->list);
    return arg0;
}

void *OfferRowList_Create(void *arg0) {
    *(void **)((u8 *)arg0 + 0x4C1C) = ((u8 *)lbl_1_data_1508A8);
    OfferRowList_Init(arg0);
    return arg0;
}

void *OfferRowList_Free(void *, int);
void *OfferRowList_Destroy(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        OfferRowList_Free(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void *OfferRowList_Empty(void *arg0) { return (void *)OfferRowList_Clear(arg0); }

#pragma dont_inline on
void *PlayerOffers_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        OfferRowList_Destroy((char *)arg0 + 4, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
void *PlayerOffers_New(void) {
    void *p = Memory_New(0x4C24);
    if (p != 0) {
        p = PlayerOffers_Create(p);
    }
    return p;
}
#pragma dont_inline reset
typedef struct { s32 x0; s32 x4; s32 x8; u16 xC; s32 pad[1]; s32 x14; } P5D3108;
int Contract_GetSeasonsTo6Years(void *arg0);
int Contract_GetSeasonsTo3Years(void *arg0);
#pragma use_lmw_stmw on
#pragma scheduling 7400
s32 PlayerOffers_RateUserOffer(u8 *arg0, void *p, s32 c, s32 flag) {
    s32 v;
    s32 rest;
    s32 done;
    v = ((P5D3108 *)p)->x4 * 100 / ((u16 (*)(u16))Contract_GetNextSalary)(((P5D3108 *)p)->xC) - 15;
    rest = ((P5D3108 *)p)->x8 - (u8)((int (*)(u16))Contract_GetYears)(((P5D3108 *)p)->xC);
    done = 0;
    if (rest > 0) {
        s32 q;
        q = ((int (*)(u16))Contract_GetSeasonsTo3Years)(((P5D3108 *)p)->xC);
        if (q > 0 && q < ((P5D3108 *)p)->x8) {
            done = 1;
            v = v * 5 / (rest * 100);
        }
        q = ((int (*)(u16))Contract_GetSeasonsTo6Years)(((P5D3108 *)p)->xC);
        if (q > 0 && q < ((P5D3108 *)p)->x8) {
            done = 1;
            v = v * 10 / (rest * 100);
        }
    }
    if (!done) v += (rest - 1) * 8;
    ((P5D3108 *)p)->x0 = v;
    ((P5D3108 *)p)->x14 = c;
    if (flag == 0) return v;
    OfferRowList_Push(arg0 + 4, p);
    return ((P5D3108 *)p)->x0;
}
#pragma use_lmw_stmw reset
#pragma scheduling reset

void *OfferRowList_Empty(void *);
void *PlayerOffers_Clear(void *arg0) { extern void *OfferRowList_Empty(void *); return OfferRowList_Empty((char *)arg0 + 4); }

void OfferRowList_Push(void *arg0, void *arg1) {
    OfferRowList_Add(arg0, arg1);
}

void PlayerOffers_AddTeamOffer(void *arg0, void *arg1, s32 arg2) {
    s32 sp8[20];
    s32 r31;
    RosterRow_CreateCopy(sp8);
    sp8[5] = arg2;
    if (arg2 == (s32)Season_GetUserTeam()) {
        r31 = PlayerOffers_RateUserOffer(arg0, sp8, arg2, 0);
    } else {
        r31 = (4 - fn_1_5BEDF0(Season_GetClubId(arg2))) * 5 + 15;
    }
    if (arg2 == Player_GetTeam(((u16 *)arg1)[6])) {
        r31 += 5;
    }
    sp8[0] = r31;
    OfferRowList_Push((u8 *)arg0 + 4, sp8);
}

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
extern "C" void PlayerOffers_NormalizeScores(void *self) {
    Obj5D2F94 *arg0 = (Obj5D2F94 *)self;
    u8 old[0x4C20];
    s32 it[2];
    s32 it2[2];
    s32 end[2];
    s32 end2[2];
    s32 beg2[2];
    s32 end3[2];
    s32 beg3[2];
    s32 end4[2];
    s32 total;
    s32 found;

    OfferRowList_GetSize(arg0->list);
    total = 0;
    found = 0;
    for (OfferRowList_Begin(it, (u32)arg0->list); OfferRowList_End(end, arg0->list), OfferRowIter_NotEqual(it, end); OfferRowIter_Next(it)) {
        total += *(s32 *)OfferRowIter_Get(it);
        if (((s32 *)OfferRowIter_Get(it))[5] == (s32)Season_GetUserTeam()) {
            found = 1;
        }
    }
    if (found) {
        OfferRowList_Create(old);
        OfferRowList_Assign((s32)old, arg0->list);
        OfferRowList_Empty(arg0->list);
        for (OfferRowList_Begin(it2, (u32)old); OfferRowList_End(end2, old), OfferRowIter_NotEqual(it2, end2); OfferRowIter_Next(it2)) {
            if (((s32 *)OfferRowIter_Get(it2))[5] == (s32)Season_GetUserTeam()) {
                OfferRowList_Push(arg0->list, OfferRowIter_Get(it2));
            }
        }
        OfferRowList_Begin(beg2, (u32)old);
        OfferRowIter_Assign(it2, beg2);
        for (; OfferRowList_End(end3, old), OfferRowIter_NotEqual(it2, end3); OfferRowIter_Next(it2)) {
            if (((s32 *)OfferRowIter_Get(it2))[5] != (s32)Season_GetUserTeam()) {
                OfferRowList_Push(arg0->list, OfferRowIter_Get(it2));
            }
        }
        OfferRowList_Destroy(old, -1);
    }
    OfferRowList_Begin(beg3, (u32)arg0->list);
    OfferRowIter_Assign(it, beg3);
    for (; OfferRowList_End(end4, arg0->list), OfferRowIter_NotEqual(it, end4); OfferRowIter_Next(it)) {
        *(s32 *)OfferRowIter_Get(it) = *(s32 *)OfferRowIter_Get(it) * 100 / total;
    }
}
#pragma cplusplus reset
#pragma dont_inline reset

int OfferRowIter_NotEqual(void *arg0, void *arg1) {
    return !OfferRowIter_Equal(arg0, arg1);
}

int OfferRowIter_Equal(void *arg0, void *arg1) {
    u32 first = *(u32 *)((u8 *)arg0 + 4);
    int result = 0;
    if (first == *(u32 *)((u8 *)arg1 + 4) &&
        *(u32 *)arg0 == *(u32 *)arg1) {
        result = 1;
    }
    return result;
}

s32 OfferRowList_GetSize(void *arg0) {
    return OfferRowList_GetCount(arg0);
}

void OfferRowIter_Init(void *, s32, s32);
void OfferRowList_Begin(void *arg0, u32 arg1) {
    OfferRowIter_Init(arg0, 0, arg1);
}

#pragma dont_inline on
void OfferRowIter_Init(void *arg0, s32 arg1, s32 arg2) {
    s32 *p = arg0;
    p[0] = arg1;
    p[1] = arg2;
}
#pragma dont_inline reset

extern void *OfferRowList_Get(void *, void *);
void *OfferRowIter_Get();
#pragma dont_inline on
void *OfferRowIter_Get(void *arg0) {
    register void *base = arg0;
    register void *field = *(void **)((u8 *)arg0 + 4);
    register void *value = *(void **)base;
    return OfferRowList_Get(field, value);
}
#pragma dont_inline reset

void OfferRowIter_Next(s32 *arg0) {
    *arg0 += 1;
}

extern s32 OfferRowList_GetSize(void *);
void OfferRowList_End(void *, void *);
void OfferRowList_End(void *arg0, void *arg1) {
    OfferRowIter_Init(arg0, OfferRowList_GetSize(arg1), (s32)arg1);
}

void *OfferRowList_CopyFrom();
s32 OfferRowList_Assign(s32 arg0, void *arg1) {
    OfferRowList_CopyFrom(arg0, arg1);
    return arg0;
}

void OfferRowIter_Assign(s32 *arg0, const s32 *arg1) {
    arg0[0] = arg1[0];
    arg0[1] = arg1[1];
}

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
extern "C" s32 PlayerOffers_PickOffer(V5D3618 *arg0) {
    s32 it[2];
    s32 tmp[2];
    s32 end[2];
    s32 result = 0;
    s32 r;
    s32 sum;
    if ((u32)OfferRowList_GetSize((u8 *)arg0 + 4) > 1) {
        PlayerOffers_NormalizeScores(arg0);
    }
    sum = 0;
    for (OfferRowList_Begin(it, (u32)((u8 *)arg0 + 4)); OfferRowList_End(end, (u8 *)arg0 + 4), OfferRowIter_NotEqual(it, end); OfferRowIter_Next(it)) {
        *(s32 *)OfferRowIter_Get(it) = Math_LimitRange(0, *(s32 *)OfferRowIter_Get(it), 0x5F);
        r = Random_GetBelow(100);
        if (Season_IsEventDay(Season_GetCalendar(), 0x1D, Season_GetToday()) != 0) {
            sum += *(s32 *)OfferRowIter_Get(it);
        } else {
            sum = *(s32 *)OfferRowIter_Get(it);
        }
        if (r < sum) {
            arg0->vf0C(OfferRowIter_Copy(tmp, it));
            result = 1;
            OfferRowIter_Get(it);
            break;
        }
    }
    PlayerOffers_Clear(arg0);
    return result;
}
#pragma opt_loop_invariants reset
#pragma opt_common_subs reset
#pragma dont_inline reset
#pragma cplusplus reset

#pragma scheduling off
void *OfferRowIter_Copy(void *arg0, void *arg1) {
    *(D7CF0_Pair *)arg0 = *(D7CF0_Pair *)arg1;
    return arg0;
}
#pragma scheduling reset

void PlayerOffers_Accept(void *arg0, void *arg1) {
    s32 r31 = ((u16 *)OfferRowIter_Get(arg1))[6];
    Contract_SetYears(r31, *(s32 *)((u8 *)OfferRowIter_Get(arg1) + 8));
    Contract_SetSalary(r31, *(s32 *)((u8 *)OfferRowIter_Get(arg1) + 4));
}

#pragma scheduling reset

extern void *lbl_1_data_1508B4[];
void *OfferRowList_Init(void *);
void *OfferRowBlock_Create(void *);
void *OfferRowList_Init(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)((u8 *)lbl_1_data_1508B4);
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    OfferRowBlock_Create((char *)arg0 + 0x10);
    return arg0;
}

int OfferRowList_Clear(void *);
void *OfferRowBlock_Destroy(void *, s32);
void *OfferRowList_Free(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_1508B4);
        OfferRowList_Clear(arg0);
        *(int *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
        *(int *)((char *)arg0 + 0x18) = 0;
        OfferRowBlock_Destroy((char *)arg0 + 0x10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma dont_inline on
int OfferRowList_Add(void *arg0, void *arg1) {
    RosterRow_Copy((char *)*(void **)((char *)arg0 + 0x18) + *(s32 *)((char *)arg0 + 0xc) * 0x4C + 12, arg1);
    *(s32 *)((char *)arg0 + 4) += 1;
    *(s32 *)((char *)arg0 + 0xc) += 1;
    if (*(s32 *)((char *)arg0 + 0xc) >= 0x100) {
        OfferRowList_AddBlock(arg0);
    }
    return 1;
}
#pragma dont_inline reset

#pragma dont_inline on
void *OfferRowList_Get(void *arg0, void *arg1) {
    u32 count = (u32)arg1 >> 8;
    u32 index = (u32)arg1 & 0xFF;
    void *node = (char *)arg0 + 0x10;
    u32 i;
    for (i = 0; i < count; i++) {
        node = *(void **)((char *)node + 4);
    }
    return (char *)node + index * 0x4C + 12;
}

#pragma dont_inline reset
void *OfferRowList_GetAt(void *, u32);
void *OfferRowList_CopyFrom(void *arg0, void *arg1) {
    u32 i;
    OfferRowList_Clear(arg0);
    for (i = 0; i < OfferRowList_GetCount(arg1); i++) {
        OfferRowList_Add(arg0, OfferRowList_GetAt(arg1, i));
    }
    return arg0;
}

int OfferRowList_GetCount(int* arg0) { return arg0[1]; }

#pragma dont_inline on
void *OfferRowBlock_Create(void *arg0) {
    char *p = (char *)arg0 + 0xc;
    *(void **)arg0 = ((u8 *)lbl_1_data_1508C0);
    do {
        RosterRow_Create(p);
        p += 0x4c;
    } while (p < (char *)arg0 + 0x4c0c);
    *(void **)((char *)arg0 + 8) = arg0;
    *(void **)((char *)arg0 + 4) = arg0;
    return arg0;
}
#pragma dont_inline reset

#pragma cplusplus on
extern "C" void *OfferRowBlock_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Cls5C9B70 *p;
        *(void **)arg0 = ((u8 *)lbl_1_data_1508C0);
        p = *(Cls5C9B70 **)((char *)arg0 + 4);
        if (p != 0) {
            delete p;
            *(Cls5C9B70 **)((char *)arg0 + 4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
class Cls5D3A18 {
public:
    virtual void vf08(int);
};
extern "C" int OfferRowList_Clear(void *arg0) {
    Cls5D3A18 *p;
    *(s32 *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
    *(s32 *)((char *)arg0 + 0x18) = 0;
    p = *(Cls5D3A18 **)((char *)arg0 + 0x14);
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

int OfferRowList_AddBlock(void *arg0) {
    void *node = (void *)Memory_NewInHeap(0x4c0c, 1);
    if (node != 0) {
        node = OfferRowBlock_Create(node);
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

#pragma cplusplus reset

void *OfferRowList_GetAt(void *arg0, u32 arg1) {
    return OfferRowList_Get(arg0, (void *)arg1);
}

void FrameBudget_Create(u32 *);
void *fn_1_5D98F8(void *);
typedef struct { s32 a, b, c; } V5D3C20;
typedef struct { s32 a, b; f32 c; u8 d, e, f; } T5D3C20;
extern u8 lbl_1_data_1509F0[];

extern void FreeAgents_ListUserPlayers(void);
extern void WinterFreeAgents_RecordSigning(void);
extern void UpdateTask_TryCast(void);
extern void UpdateTask_OnMessage(void);
const u32 lbl_1_rodata_3D338[4] = { 40, 40, 20, 0 };
void *lbl_1_data_1507F4[15] = {
    0, (void *)0xffffffff, (void *)PostseasonResultBanner_StepIdle, 0, (void *)0xffffffff, (void *)PostseasonResultBanner_StepAppear, 0, (void *)0xffffffff,
    (void *)PostseasonResultBanner_StepFadeIn, 0, (void *)0xffffffff, (void *)PostseasonResultBanner_StepWait, 0, (void *)0xffffffff, (void *)PostseasonResultBanner_StepFadeOut
};
void *lbl_1_data_150830[8] = {
    0, 0, (void *)PostseasonResultBanner_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)PostseasonResultBanner_Update, (void *)UpdateTask_End_4B1C,
    (void *)PostseasonResultBanner_Init
};
void * lbl_1_data_150850[3] = { (void *)0x2, (void *)0x3, (void *)0x2 };
void *lbl_1_data_15085C[5] = {
    (void *)TraitRule_IsEqual, (void *)TraitRule_IsAbove, (void *)TraitRule_IsBelow, (void *)TraitRule_IsAtLeast, (void *)TraitRule_IsAtMost
};
void *lbl_1_data_150870[4] = { 0, 0, (void *)TraitRuleCheck_Destroy, 0 };
void *lbl_1_data_150880[6] = {
    0, 0, (void *)ContractRenewal_Destroy, (void *)WinterFreeAgents_RecordSigning, (void *)FreeAgents_ListUserPlayers, 0
};
void *lbl_1_data_150898[4] = { 0, 0, (void *)PlayerOffers_Destroy, (void *)PlayerOffers_Accept };
void *lbl_1_data_1508A8[3] = { 0, 0, (void *)OfferRowList_Destroy };
void *lbl_1_data_1508B4[3] = { 0, 0, (void *)OfferRowList_Free };
void *lbl_1_data_1508C0[4] = { 0, 0, (void *)OfferRowBlock_Destroy, 0 };
void * lbl_1_bss_206B0[2];
