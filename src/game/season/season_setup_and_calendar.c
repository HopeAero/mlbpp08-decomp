/* Functions from 0x0060CA80 to 0x0064650C of ovl_main, found by decomp-toolkit. */
#include "common.h"
typedef struct { void *pad[2]; void (*vf08)(void *, s32, s32); } V63F218Vt;
#pragma cplusplus on
struct V63F218 { virtual void vf08(s32, s32); };
#pragma cplusplus reset
extern void Season_SaveTeamLevel(s32);
extern void Player_KeepLastTitles(void *);
extern void Player_SetTitlePlace(void *, s32, s32);
/* Picture ids (layout 0x369) of the June draft screen. Defined here and first in .data: DraftMenu_DrawProspect reads them
   from one base register (lbl_1_data_156E48 + offset), which the compiler only does for data of its own
   translation unit. Groups after 0x156E70 are split by their uses where known, otherwise one word each. */
extern u32 lbl_1_data_156E48[2];














/* Picture ids (layout 0x6A0) read by CalendarEventRow_ShowMonth from one base register, each its own variable. They belong to
   another original file: there they come first in .data. */





typedef struct RetireRule {
    s32 group;    /* 0x00: player list filter */
    s32 minAge;   /* 0x04: youngest candidate */
    s32 sortKey;  /* 0x08: list sort */
    s32 maxValue; /* 0x0C: stop once a candidate's sort value is above it */
    s32 roll1;    /* 0x10: chance (of 100) of the first roll */
    s32 roll2;    /* 0x14: second roll, for players 0x80BA0194 flags */
} RetireRule;
typedef struct PlayerListVt {
    void *pad0[2];
    s32 (*count)(void *); /* +8 */
} PlayerListVt;
typedef struct PlayerList {
    PlayerListVt *vt;
} PlayerList;
typedef struct RetireSeason {
    u8 pad0[0x38];
    PlayerList *list;     /* 0x38: candidate list */
    u8 retired[0xA0];     /* 0x3C: retire list */
    s32 teamCount[32];    /* 0xDC */
    s32 batterCount[32];  /* 0x15C */
    s32 pitcherCount[32]; /* 0x1DC */
} RetireSeason;
typedef struct CalendarEvents4 { s32 id[4]; } CalendarEvents4; /* March exhibition events 16-19 */
extern const u8 lbl_1_rodata_3F1A0[16];
extern const u8 lbl_1_rodata_3F100[152];
extern s32 CalendarMonth_GetDayGrid(void *);
extern void *Season_GetCalendar(void);
extern s32 Season_GetMonth(void *);
extern s32 Season_GetDayOfMonth(void *);
s32 Season_GetMonthStart(void *, s32);
extern s32 Season_GetShortYear(void);
extern s32 Season_CalcFirstWeekday(void *, s32, s32);
extern s32 Season_GetDaysInMonth(void *, s32, s32);

/* First and last day of a week of the season calendar. */
static inline s32 WeekStartDay(s32 week) {
    extern s32 Season_GetLastSeasonIndex(void *);
    extern s32 Season_CalcEventDate(void *, s32, s32);
    s32 day;
    s32 base = Season_GetLastSeasonIndex(Season_GetCalendar()) + 8;
    s32 offset = week * 7;
    day = offset + Season_CalcEventDate(Season_GetCalendar(), 2, base) - 6;
    if (day >= Season_CalcEventDate(Season_GetCalendar(), 3, base)) {
        day += 7;
    }
    return day;
}

static inline s32 WeekEndDay(s32 week) {
    extern s32 Season_GetLastSeasonIndex(void *);
    extern s32 Season_CalcEventDate(void *, s32, s32);
    s32 day;
    s32 base = Season_GetLastSeasonIndex(Season_GetCalendar()) + 8;
    s32 offset = week * 7;
    day = offset + Season_CalcEventDate(Season_GetCalendar(), 2, base) - 6;
    if (day >= Season_CalcEventDate(Season_GetCalendar(), 3, base)) {
        day += 7;
    }
    return day + 6;
}


void ListCursor_EnableAllEntries(void *);
extern s32 ListCursor_GetIndex(void *);
void ListCursor_DisableEntry(void *, u16);
void ListCursor_SetCount(void *, s32);
s32 Season_IsOffSeasonAt(void *, s32);
s32 Season_GetLastSpringDay(void);
s32 Season_IsEventStop(void *, s32);
extern u32 Season_GetToday(void);
void CalendarMonth_FillPastDay(void *, s32, s32, u32, u32);
s32 CalendarMonth_GetLastDayCell(void *);
s32 CalendarMonth_FillGameDay(void *, u32, s32, void *, s32);
void CalendarMonth_FillPlainDay(void *, void *, void *, s32);
s32 Season_GetStopDayOfMonth(void *, s32);
void CalendarMonth_MarkPlayoffDay(void *, u32);
s32 Season_GetEventDayOfMonth(void *, u32);
void Schedule_FindScheduledRival(u32, void *, s32 *, s32 *);
s32 Season_CalcEventDay(void *, s32, s32);
s32 SeasonOptions_IsDraftOn(void);
extern void *Season_GetUserTeam(void);
s32 Team_GetLeague(void *);
extern int Match_IsLifeMode(void);
s32 Life_IsDebutPlanned(void);
s32 Life_GetDebutDay(void);
extern s32 Season_GetMonthAt(void *, s32);
extern s32 Season_GetDayOfMonthAt(void *, s32);
#pragma cplusplus on
class VObj619FA8 {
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
    virtual void vf2C(s32);
    virtual void vf30(s32);
    virtual void vf34(s32);
    virtual void vf38(s32);
    virtual void vf3C(s32);
    virtual void vf40(s32);
};
#pragma cplusplus reset

extern RetireRule lbl_1_data_155720[2];
void PlayerList_FillFromTeam(void *, s32, s32, s32, s32, s32);
void PlayerList_FilterByAge(void *, s32, s32);
void PlayerList_SortByKey(void *, s32, s32);
s32 PlayerRanking_GetScore(void *, s32);
u16 PlayerRanking_GetPlayer(void *, s32);
u32 Retirement_CanLoseBatter(u8 *, void *);
u32 Retirement_CanLosePitcher(u8 *, void *);
s32 fn_1_62AB40();
#pragma cplusplus on
struct VDel5557D4 { virtual void vf08(int); };
struct RetirePlayerList { virtual s32 Count(); }; /* the season retire candidates */
struct RetirePlayerDb { virtual void vf08(); virtual s32 Age(u16); virtual s32 vf10(void *); };   /* 0x81049DDC: +0xC age of a player id, +0x10 a number of a record (draft row; probably its age) */
#pragma cplusplus reset
extern u8 *gMatch;
extern void Awards_RemovePlayer(s32, s32);
extern u8 *AllStar_GetCandidate(s32, s32, s32);
extern u8 *AllStar_GetPlayerEntry(s32 *, s32);
typedef struct Unk618Entry { s32 w[10]; } Unk618Entry;
typedef struct { f32 x, y, z, w; } Vec4_631798;
typedef struct {
    void **vtbl; u8 pad4[0xC]; s32 f10; u8 pad14[0xC];
    Vec4_631798 v[6];
    s32 f80, f84, f88; f32 f8C; u8 f90;
} S631798;
extern u8 lbl_1_data_1562C0[];
extern const f32 lbl_1_rodata_3F2A8;
extern const f32 lbl_1_rodata_3F2AC;
typedef struct { u32 a[5]; u32 b[5]; } E618;
void *TieNode_Create();
extern void *memset(void *, int, unsigned long);
extern int Match_IsLifeMode(void);
void SeasonTeamCell_SetTeam(void *, void *, s32, s32);
void Bracket_ClearSwaps(u8 *arg0);
extern void *LifeRoster_Create(void *);
extern void LifeRoster_Destroy(void *, s32);
void **SimMatchRoster_Create(void **arg0);
s32 SimMatchRoster_Destroy(s32 arg0, int arg1);
extern u8 lbl_1_data_156980[];
typedef struct { s32 unk0; s32 unk4; s32 unk8; s32 unkC; s32 pad : 25; s32 f : 3; s32 rest : 4; } Fn61Obj;
extern void TabbedRowList_Create(void *);
extern void Season_SetToday(u32);
extern s32 Season_AdvanceDay(void *);
void *RenewalPlayerList_Create(void *arg0);
void Player_RemoveCondition(void *arg0, void *arg1);
void *TradeRecord_Init(void *);
extern void *TeamNews_GetTrade(s32, s32);
extern void *TradeMove_Copy(void *, void *);
void AwardEntry_LoadPlayerClubDetails(void *, void *);
void TeamNews_AddTrade(s32, void *);
s32 PlayerWorth_Interpolate(s32 *, s32 *, s32 *, s32 *, s32 *, int);
#pragma cplusplus on
struct VObjDel44E4D4 { virtual ~VObjDel44E4D4(); };
struct Obj6928D8 { char pad0[0x38]; void (Obj6928D8::*m38)(); };
extern "C" void Memory_Delete(void *);
struct Ptmf640300 {
    u8 pad[0x2B98];
    void (Ptmf640300::*pmf)();
};
extern "C" void Screen_Update(void *);
class L6215EC_Obj {
public:
    u8 pad[0x25c];
    void (L6215EC_Obj::*pmf)();
};
struct Ptmf642AE0 {
    u8 pad[0x2B98];
    void (Ptmf642AE0::*pmf)();
};
#pragma cplusplus reset
#pragma cplusplus on
struct ObjVt38 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38();
};
#pragma cplusplus reset
extern u32 fn_1_107A00(s32, s32, s32);
extern void *Season_GetUserTeam(void);
extern void *Season_GetChangeFlags(void);
extern void DayEvents_AddUserFlag(u32 *, u32);
extern void DayEvents_AddLeagueFlag(u32 *, u32);
extern void PerformanceScore_Open(void);
extern void PerformanceScore_Close(void);
extern void Retirement_PickPlayers(struct RetireSeason *, s32);
extern void *fn_1_4C376C(void *);
struct Rod12_6155_ { u32 a, b, c; };
extern struct Rod12_6155_ lbl_1_data_155690;
extern struct Rod12_6155_ lbl_1_data_15569C;
struct Rod3F3E8 { s32 f0, f4, f8, fC, f10, f14, f18, f1C; };
struct Bits60F0 { u32 pad : 14; u32 val : 7; u32 rest : 11; };
struct Bits60EB { u32 pad : 10; u32 hi : 7; u32 lo : 7; u32 rest : 8; };
extern struct Rod3F3E8 gSeasonCheers[];
extern void *PawaCode_GetText(s32, s32);
struct Rod12_6155 { u32 a, b, c; };
extern struct Rod12_6155 lbl_1_data_155438;
extern struct Rod12_6155 lbl_1_data_15542C;
void DaySimulator_SetActive(void *arg0, u8 arg1);
extern s32 Season_GetDaysToEvent(void *, s32);
extern u32 Season_GetDaysToRule(void *, s32);
extern s32 Season_GetPhaseAt(void *, s32);
extern u32 Season_GetToday(void);
extern s32 Season_IsEventDay(void *, s32, u32);
typedef struct {
    u16 a[7];
    s32 b[7];
    u8 c;
    u8 d;
} E62AF7C;
#pragma cplusplus on
struct E62AF7C_C {
    u16 a[7];
    s32 b[7];
    u8 c;
    u8 d;
    E62AF7C_C() {
        s32 j;
        for (j = 0; j < 7; j++) {
            a[j] = 0x92;
            b[j] = 0x2c;
        }
        c = 0;
        d = 0;
    }
};
struct A62AF7C { E62AF7C_C e[3]; };
inline void *operator new(unsigned long, void *p) { return p; }
#pragma cplusplus reset
static inline void E62AF7C_init(E62AF7C *e) {
    s32 j;
    for (j = 0; j < 7; j++) {
        e->a[j] = 0x92;
        e->b[j] = 0x2c;
    }
    e->c = 0;
    e->d = 0;
}
s32 Postseason_PickQualifiers(s32 arg0);
void Standings_SetMagicNumber(void *arg0, s32 arg1, s32 arg2);
extern s32 Season_IsRegularSeason(void *);
extern s32 Season_IsTiebreakerTime(void *);
extern s32 Season_IsPostseason(void *);
extern s32 TradeOffer_CountPlayers(s32, void *);
extern s32 Trade_IsAllStarLocked(void *);
extern s32 Trade_CalcChanceForPlayers(void *);
extern s32 Trade_CalcChanceForMoney(s32, s32);
extern s32 Trade_CalcChanceOfSale(void *, s32);
extern int List_AddPlayerId(void *, u16 *);
s32 TradeOffer_GetMoney(s32 arg0, void *arg1);
u16 TradeOffer_GetPlayer(int arg0, void *arg1, int arg2);
s32 TradeOffer_GetPartner(void *arg0);
u16 TradeOffer_GetDay(void *arg0);
s32 Trade_IsStar(void *arg0, void *arg1);
s32 Trade_IsDeadlinePast(s32 arg0);
typedef struct VT6319C8 { u8 pad[0x10]; void (*f10)(void *, s32); } VT6319C8;
typedef struct VO6319C8 { VT6319C8 *vt; } VO6319C8;
s32 TeamHistory_ShouldAddClubRun(s32, s32);
extern u16 fn_1_CD9F4(void *, s32);
s32 TradeOffer_IsPending(void *arg0);
void TradeOffer_Cancel(void *arg0);
extern u8 lbl_1_data_155470[];
extern void NumberText_SetValue(void *, s32, s32, s32);
extern void Memory_Delete(void *);
void *BracketMoveStore_Create(void *);
void *TeamSeriesMap_Destroy(void *, int);
void *BracketScreen_DestroyMoves(void *, int);
void *BracketLines_Destroy(void *, s32);
#pragma cplusplus on
struct Obj6154FC { char pad0[0x58]; void (Obj6154FC::*m58)(); };
#pragma cplusplus reset
extern void TodayParksPanel_Step(void *);
extern s32 fn_1_873A4(void *);
extern s32 Roster_GetOwnPlayersRoom(void *);
extern void Roster_FixIfInvalid(s32);
extern void PlayerSearch_ExcludeLifePlayer(void);
extern struct Rod12_6155 lbl_1_data_1556CC;
s32 Retirement_CalcRoom(void *arg0);
void CalendarMonth_PlaceCursorFrame(void *);
void CalendarMonth_RefreshCursor(void *);
void CalendarMonth_Refresh(void *);
void CalendarMonth_Build(void *, s32);
extern s32 TodayParksPanel_IsFadeDone(void *);
extern void __ptmf_scall(void *);
extern void fn_1_68003C(void);
extern void SeasonMatchBonusManager_Get(void);
extern void SeasonMatchBonusManager_ResetDailyResults(void);
extern void TirednessRules_Get(void);
extern void TirednessRules_RecoverAll(void);
extern void DayWork_ResetAdvanceChoices(void);
extern void DayWork_FinishDay(void *);
extern s32 stagePictures[];
extern s32 stagePlace;
extern s32 Bracket_FindTeamPlace(u8 *, s32, s32);
extern void NumberText_SetColor(void *, s32);
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern s32 selectedLabelPlaces_613D8C[];
extern s32 labelPlaces_613D8C[];
/* record list refreshed by RenewalPlayerList_DrawVisibleRows: ten visible rows */
extern s32 lbl_1_data_156970[3]; /* picture for values[0] above, equal to or below values[1] */
extern s32 lbl_1_data_15697C[1];
extern void TabbedRowList_DrawVisibleRows(void *);
extern void *ScrollList_BuildVisibleRange(void *);
extern void ScrollRangeList_Begin(void *, void *);
extern void ScrollRangeList_End(void *, void *);
extern s32 ScrollRangeListIter_NotEqual(void *, void *);
extern s32 *ScrollRangeListIter_Deref(void *);
extern void ScrollRangeListIter_Next(void *);
extern void SeasonRosterNameRow_ShowEmptyRow(void *);
extern void Picture_Load(void *, s32, s32);
#pragma cplusplus on
struct Row63EA78 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(void *);
};
struct Rec63EA78 { u16 id; u16 pad2; s32 values[4]; u8 marked; };
struct Obj63EA78 {
    u8 pad0[0xE14];
    s32 count;
    Rec63EA78 *recs[44];
    s32 unkEC8;
    Row63EA78 *names[10];
    void *numbers[10][4];
    Row63EA78 *rows[10];
    Row63EA78 *panels[10];
    void *icons[10];
    Row63EA78 *marks[10];
};
#pragma cplusplus reset
void Bracket_SetSwapped(void *, int, char);
void SeasonOwnPart_SetBatterOn(int);
void SeasonOwnPart_SetBatterMoment(int);
void fn_1_6393CC(int);
void Season_SetFollowedBatter(int);
void SeasonOwnPart_SetPitcherOn(int);
void SeasonOwnPart_SetPitcherMoment(int);
void fn_1_6394DC(int);
void Season_SetFollowedPitcher(int);
#pragma cplusplus on
struct V634B04 { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual s32 vf24(); };
struct V639788 { virtual void vf08(); virtual void vf0C(); virtual s32 vf10(void *); };
extern "C" V639788 *PlayerFilter_Get(void);
extern "C" void RosterPlan_GetShared(void);
#pragma cplusplus reset
#pragma cplusplus on
struct DCF0Obj {
    virtual void vf08(int);
    DCF0Obj *next;
    DCF0Obj *prev;
};
#pragma cplusplus reset
extern void SeasonTuning_GetValue(s32, s32);
extern void Condition_AddEnergy(void *, void *);
extern u8 lbl_1_data_156440[];
typedef struct { s32 a : 4; s32 b : 4; s32 c : 16; u32 rest : 8; } Bits62B0;
typedef struct { u32 kind : 8; u8 val; } Slot62CF;
extern void StandingsEntry_Copy(s32 *, s32 *);
#pragma cplusplus on
struct VCls63D8C4 { virtual void vf08(); virtual void vf0C(); };
#pragma cplusplus reset
extern void *gSeasonCheer[];
#pragma cplusplus on
struct VCls615 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual int vf1C();
};
#pragma cplusplus reset
#pragma cplusplus on
struct V616200 { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(void *); };
#pragma cplusplus reset
extern const f32 lbl_1_rodata_3EF38;
extern const f32 lbl_1_rodata_3EF3C;
#pragma cplusplus on
class L615BA4Sub {
public:
    virtual void v0();
    virtual void v3(f32, s32);
    virtual void v2();
    virtual void v5(f32);
};
class L615BA4Obj {
public:
    char pad00[0x798];
    L615BA4Sub *m798;
    L615BA4Sub *m79C;
    L615BA4Sub *m7A0;
    L615BA4Sub *m7A4;
};
#pragma cplusplus reset
extern s32 BracketScreen_StartDay(void *);
extern void fn_1_5F51A8(u8 *, int);
#pragma cplusplus on
struct Obj62EAA0 {
    virtual void vf00(); virtual void vf04(); virtual void vf08(); virtual void vf0C();
    virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28();
    char pad04[0x5C];
    int gameIndex;
    int gamesToday;
    int unk68;
};
extern "C" void *DaySimulator_Create(void *);
extern "C" void DaySimulator_SetState(void *, int);
class Obj63999C {
public:
    u8 pad0[0x38];
    int state;
    int prevState;
};
typedef void (Obj63999C::*Obj63999CFn)();
extern Obj63999CFn lbl_1_data_156410[];
#pragma cplusplus reset
struct Unk62F738 { s32 a; s32 b; s32 c; };
#pragma cplusplus on
struct VCls621AB8 { virtual void vf08(s32); };
struct VCls621B58 { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
#pragma cplusplus reset
extern void *Season_GetPlayerForgetter(void);
extern void *Roster_GetManager(void);
extern void Roster_DeletePlayer(void *, u16);
extern void *IdList_Create(void *);
extern void IdList_Destroy(void *, s32);
extern u8 lbl_1_data_155700[];
extern void *RosterCheck_Create();
extern void RosterCheck_CreateLevelTask(void *);
extern struct Unk62F738 lbl_1_data_1561C4;
extern struct Unk62F738 lbl_1_data_156200;
extern struct Unk62F738 lbl_1_data_1561F4;
extern s32 LevelTask_IsBusy(void *);
extern void LevelTask_Start(void *);
extern s32 MatchTeam_GetPlayerId(void *, s32);
extern s32 Roster_FindPlayer(s32, s32);
extern void *RosterCheck_Create();
typedef struct Unk156240 { s32 a, b, c; } Unk156240;
#pragma cplusplus on
struct VCls62E8D4 {
    virtual void vf08(); virtual void vf0C();
    virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C();
    virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C();
};
struct Obj62EE90 {
    virtual void vf08(); virtual void vf0C();
    virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual int vf2C(int *, int *);
    virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C(int, int);
    char pad04[0x40];
    int unk44;
    int unk48;
    char pad4C[0x22];
    u8 unk6E;
    char pad6F;
    void *unk70;
};
#pragma cplusplus reset
extern void *SimMatch_New(void);
extern void DaySimulator_ResetMatch(void);
extern void SimMatch_Start(void *);
extern s32 SimMatch_PlayInnings(void *);
extern void SimMatch_Delete(void);
extern void DaySimulator_GoToNextGame(void *);
extern u8 lbl_1_data_1560A0[];
extern u8 lbl_1_data_15624C[];
extern u8 lbl_1_data_156240[];
extern void PassingPicture_Build(void *);
extern void PassingPicture_Draw(void *);
extern void PassingPicture_Create(void *);
extern u8 lbl_1_data_1555D8[];
extern void PassingPicture_Destroy(void *, s32);
extern void PassingPicture_Start(void *);
extern void Node_SetChildrenDrawPass(void *, s32);
extern void Standings_UpdateLeague(s32);
extern void Standings_UpdateDivision(s32, s32);
extern const f32 lbl_1_rodata_3EF78;
extern f32 lbl_1_rodata_3EF80;
extern u8 lbl_1_data_1555B8[];
extern u8 lbl_1_data_1555D0[];
extern s32 BracketLine_Update(u8 *arg0);
extern s32 BracketLine_IsTeam(void *, s32);
extern void Pane_SetRoot(void *, s32);
extern void *BracketSegment_New(void *);
extern void BracketLine_SetSide(void *, s32, s32);
extern void fn_1_5CA524(void *, s32);
extern void BracketSegment_PlaceFirst(void *);
extern void BracketSegment_Place(void *, s32, s32);
extern s32 DaySimulator_GetGameCount(void *);
extern s32 fn_1_615AB8(u8 *arg0);
extern int BracketMoveStore_Push(void *arg0);
extern u32 lbl_1_data_156E48[2];
extern u8 lbl_1_data_155120[];
extern int TodayParkStore_Clear(void *);
extern void *UpdateTask_Create(void *);
extern void UpdateTask_Destroy(void *, int);
extern void Memory_Delete(void *);
extern s32 Window_IsMoving(void *);
extern void CandidateList_SetCursorStill(void *, s32);
extern void DraftProspectMenu_BuildProspectPicker(void *);
extern void DraftMenu_FillList(void *);
extern void DraftProspectMenu_SetStep(void *, int);
extern u32 lbl_1_bss_20920;
extern u32 lbl_1_bss_20924;
extern u32 lbl_1_bss_20928;
extern u32 lbl_1_bss_2092C;
void CalendarList_CopyEntry(void *arg0, void *arg1);
extern u8 lbl_1_data_155190[];
extern void TeamStats_AddWinVsAmerican(s32 arg0);
extern void TeamStats_AddLossVsAmerican(s32 arg0);
extern void TeamStats_AddLossVsEast(s32 arg0);
extern void TeamStats_AddLossVsCentral(s32 arg0);
extern void TeamStats_AddLossVsWest(s32 arg0);
extern void TeamStats_AddLossVsNational(s32 arg0);
extern void TeamStats_AddWinVsEast(s32 arg0);
extern void TeamStats_AddWinVsCentral(s32 arg0);
extern void TeamStats_AddWinVsWest(s32 arg0);
extern void TeamStats_AddWinVsNational(s32 arg0);
typedef struct T61CBFC { s16 (*f[16])(void *); } T61CBFC;
extern T61CBFC lbl_1_rodata_3EFC0;
typedef struct T61CE90 { s16 (*f[19])(void *); } T61CE90;
extern T61CE90 lbl_1_rodata_3F040;
typedef struct T61CF08 { s16 (*f[15])(void *); } T61CF08;
extern T61CF08 lbl_1_rodata_3F08C;
extern u8 gGrowthTraits[][0x14];
extern s32 GrowthTrait_CallHas(s32 (**arg0)(void *), s32 arg1, void *arg2);
extern s32 GrowthTrait_CallSet(s32 (**arg0)(void *, s32), s32 arg1, void *arg2, s32 arg3);
extern s32 Math_LimitTop(s32, s32);
extern s32 PlayerTable_IsPitcher();
extern void Screen_AttachNode(void *, void *);
extern s32 BracketSegment_Update(void *);
extern void BracketSegment_StartDraw(void *, s32);
extern unsigned int lbl_1_data_155518[4];
extern void *TieNode_CreateSentinel(void *);
extern void TeamList_CreateCopy(void *, void *);
extern void *Postseason_PickMostWins(void *);
extern s32 TeamRecord_GetWins(void *);
extern void *Postseason_BreakTieByRecords(void *);
extern void TeamList_Destroy(void *, int);
typedef struct L640_Vt { void *pad[4]; void (*f10)(void *, s32); } L640_Vt;
typedef struct L640_Obj { L640_Vt *vt; } L640_Obj;
#pragma cplusplus on
class L640_Virt { public: virtual void v0(); virtual void v1(); virtual void v2(int); virtual void v3(int); };
struct L6410_Obj { char pad[0x32C4]; L640_Virt *m32C4; };
struct L6429_Obj { char pad[0x3BC0]; L640_Virt *m3BC0; };
typedef struct L642A_Obj { char pad[0x2BA8]; u8 m2BA8[0x6C]; u8 m2C14[4]; } L642A_Obj;
#pragma cplusplus reset
#pragma cplusplus on
class T618D50Obj {
public:
    virtual void m0(); virtual void m1(); virtual void m2(); virtual void *vf14();
};
#pragma cplusplus reset
#pragma cplusplus on
struct VObj624D54 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C();
};
#pragma cplusplus reset
#pragma cplusplus on
struct VObj6147B8 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(int);
};
#pragma cplusplus reset
#pragma cplusplus on
struct VObj625740 { virtual void vf08(); virtual void vf0C(); virtual void vf10(int); };
struct L6128AC_Obj { char pad[0xDC]; VObj625740 *mDC[2]; s32 mE4; s32 mE8; s32 mEC; s32 mF0; };
#pragma cplusplus reset
#pragma cplusplus on
struct VObj610A34 { virtual void vf08(int); };
#pragma cplusplus reset
#pragma cplusplus on
struct VObj611718 { virtual void vf08(int); };
#pragma cplusplus reset
#pragma cplusplus on
struct V6344C4 { virtual ~V6344C4(); };
struct S62227C { void **vtbl; u8 pad[0xDC - 4]; V6344C4 *a; V6344C4 *slots[0x25]; };
#pragma cplusplus reset
#pragma cplusplus on
struct Unk610F98Cls {
    virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4();
    virtual void vf5(); virtual void vf6(); virtual void vf7(); virtual s32 vf8(void *);
};
#pragma cplusplus reset
extern void Schedule_MakeEventGame(void *, s32, s32, s32);
extern void AllStar_GetSides();
extern void *Season_GetAllStarDay(void *);
extern s32 Roster_FindPlayerSlotIndex(void *);
extern s32 Season_GetMonth(void *);
extern void *NumberMap_Create(void *);
extern int FreeNumberList_FreeAll(void *);
extern int FreeNumberList_Append(void *, u16 *);
extern void *FreeNumberList_Init(void *);
extern u8 lbl_1_data_154EE0[12];
extern void Roster_CollectUsedNumbers(void *, void *);
extern void NumberMap_End(void *, void *);
extern void NumberMap_Find(void *, void *, void *);
extern int NumberMap_AreSame(void *, void *);
extern void NumberMap_Destroy(void *, int);
extern void PlayerTable_SetMainTable(void *, s32, s32);
extern void PlayerTable_SetRecordsFrom4001(u32);
extern void PlayerTable_SetRecordsFrom5001(u32);
extern void PlayerTable_SetRecordsFrom5321(u32);
extern void Roster_SetTeamTable(u32, u32, u32, u32);
extern void Roster_SetFreeAgentTable(u32, u32);
extern void *lbl_1_bss_13428;
extern u64 *lbl_1_bss_13434;
extern int NumberMap_IsEmpty();
extern void NumberMap_Clear(void *);
extern void NumberMap_Insert(void *, void *, void *, void *);
extern void *PackedPlayer_IsUsed();
extern void PlayerTables_CopyRoster(void *, void *, void *, s32);
extern void PackedPlayer_ClearSeasonFigures(void *);
extern void *lbl_1_bss_1343C;
extern u16 gSeasonFirstPlayerId;
extern s32 gSeasonPlayerCount;
extern u8 lbl_1_data_1550E0[];
extern u8 lbl_1_data_154F94[28];
#pragma cplusplus on
/* The table descriptor Season_ConnectPlayerTables fills in on its stack (same layout). Declared as a C++ type: its
 * assignment from a const source is member-wise, all loads before the stores (PlayerTables_SetPlaces). */
struct SeasonTableDesc {
    void *players;
    void *rosters;
    void *freeAgents;
    u32 slotsPerTeam;
    u32 capacity;
    u32 freeAgentSlots;
    u16 firstId;
    u16 lastId;
};
struct L611_Dst { u32 pad; SeasonTableDesc desc; };
#pragma cplusplus reset
typedef struct L640_Tri { u32 a, b, c; } L640_Tri;
typedef struct L643_Rec { s32 a, b, c, d, e, f, g; u8 h; s32 i; } L643_Rec;
typedef struct L643_Ent { s32 a, b, c, d, e, f, g, h, i; } L643_Ent;
/* The league editor's team slots: 2 leagues x 3 divisions x 7, and how they were on entering the screen. */
typedef struct L643_Obj { char pad[0x2FD8]; L643_Ent ent[42]; L643_Ent saved[42]; } L643_Obj;
extern void Pane_SetPos(void *, void *);
extern L643_Rec *fn_1_6437C8(L643_Rec *);
extern void CustomLeagueMenu_CopyTeamEntry(L643_Rec *__restrict, L643_Rec *__restrict);
extern void CustomLeagueMenu_AssignTeamEntry(L643_Rec *__restrict, L643_Rec *__restrict);
extern void CursorFrame_SetSizeKind(void *, s32);
extern void *Pane_GetPos(void *);
extern void CustomLeague_Confirm(void *);
extern void *DraftProspectMenu_Create(void *);
extern s32 *fn_1_643758(s32 *);
extern void CustomLeagueMenu_SwapTeamEntries(void *, void *);
extern void CustomLeagueMenu_SwapCellValues(s32 *, s32 *);
extern void CustomLeagueMenu_RefreshTeamBadge(void *, s32, s32);
extern void CustomLeagueMenu_ShowMissingTeams(void *, s32);
extern void CustomLeagueMenu_CheckLayout(void *);
typedef struct L617_Node { u8 pad[8]; s32 u8_; s32 uC; struct L617_Node *left; struct L617_Node *right; } L617_Node;
void ClubTeamMap_FreeTreeBranch(void *tree, L617_Node *node);
extern s32 lbl_1_rodata_3EEF0[8];
extern s32 lbl_1_rodata_3EF10[2];
extern void fn_1_230268(void *);
typedef struct L621490_Vec { u32 a, b, c; } L621490_Vec;
extern u8 lbl_1_data_1556D8[40];
extern u8 lbl_1_data_155678[12];
extern s32 gRetirementTask[2];
extern void *Retirement_CreateCounts(void *);
extern s32 Roster_DropOldestFreeAgent();
extern void MonthlyAward_StorePlayer(s32, s32, s32, void *);
extern u32 lbl_1_data_155750[];
extern s32 Retirement_DestroyCounts(s32, int);
extern void IdListIter_InitNull(void *);
extern s32 Season_CalcOffsetDate(void *, s32);
extern s32 Season_CalcEventDate(void *, s32, s32);
extern void fn_1_547984(void);
extern void ScrollList_Update(void);
extern s32 CalendarMonth_GetShownMonth();
extern s32 CalendarMonth_GetDayGrid(void *);
extern s32 Season_GetDateOf(void *, s32, s32);
extern s32 CalendarMonth_GetFirstDayCell();
extern s32 Season_GetShortYear(void);
extern void *Season_GetCalendar(void);
extern void *Picture_AddFromFile(void *, s32, u32, s32);
extern void Picture_SetAutoPos(void *, s32);
extern u32 lbl_1_data_155188[2];
extern s32 Season_GetEventDate(void *, s32);
extern void Schedule_PlaceSeries(void *, s32, s32, s32);
extern s32 Season_CalcFirstWeekday(void *, s32, s32);
extern s32 Season_GetDaysInMonth(void *, s32, s32);
extern s32 ListCursor_GetIndex(void *);
extern s32 ListCursor_GetColumn(void *);
extern s32 ListCursor_GetRow(void *);
extern void Math_ClearVec4(void *);
extern s32 Rect_GetWidth(void *);
extern s32 Rect_GetHeight(void *);
extern void SeasonLayout_GetIntegerBounds(void *, s32, u32, u32);
extern void Layout_LoadPoint(void *, s32, u32);
extern void Pane_SetPosXY(void *, f32, f32);
extern u32 lbl_1_data_155A88[];
extern void *Scene_GetManager();
extern void Scene_SetFiles(void *, void *, s32);
extern void SeasonScreen_RequestCommonFiles(void *);
extern u8 resources63F[32];
extern void SeasonModeTask_Get();
extern void SeasonModeTask_CloseArrangeExport();
extern void fn_1_E4D1C(void *);
extern void *CursorFrameHolder_Access(void *);
extern void fn_1_244AE8(void *, s32);
extern u8 lbl_1_data_156B04[12];
extern u8 lbl_1_data_156B28[12];
extern u8 lbl_1_data_156B34[12];
extern void *SeasonModeTask_GetArrangeExport(void);
extern int ArrangeExportTask_WasSaved(void *);
extern void TeamGrid_SetCursorInUse(void *, s32);
extern void Arrange_SaveTeamAs(s32, void *);
extern void TeamGrid_RefreshArrangeTeams(void *);
extern int fn_1_64071C(u8 *arg0);
extern void *SeasonModeData_GetClubDefaults(void *);
extern u8 *fn_1_63F638(void *);
extern void *FileData_GetAddress(s32, u32);
extern s32 fn_1_63C580(void *);
extern void ModeData_CopyToGame(void *);
extern void SeasonModeData_CopySourcePlayerRecords(void *);
extern u16 Player_GetSourceId();
extern void Season_ListTeamsAndFree(void *, void *);
extern s32 ModeData_GetPlayerIndex(void *, u16);
extern s32 ModeData_GetSourceIndex(void *, u16);
extern u8 *ModeData_GetFileCareerStats(void);
extern void SeasonModeData_CopyDefaultTables(void *);
extern void SeasonModeData_CopyClubDefaults(void *);
extern void *Season_GetStopDate(void *, s32);
extern void Schedule_PlaceSpringDay(s32);
extern s32 Postseason_GetSeriesTeam(void *, s32);
extern const s32 gPlayoffRoundFirstSeries[4];
extern const s32 gPlayoffHomeSwapGames[6];
extern void Schedule_MakeGame(void *, s32, s32, s32, s32);
extern void Schedule_SwapTeams(void *);
extern void Schedule_SetGame(void *, s32, s32);
extern s32 *Postseason_GetSeries(s32);
void ClubTeamMap_InitTree(void *arg0);
void Schedule_ClearGame(void *arg0, s32 arg1);
extern void *PlayerTable_GetById();
extern void PackedPlayer_SetRecordTeam(void *, u32);
extern s32 Season_GetClubId(u32);
extern u8 lbl_1_data_155630[12];
void RecordRankTree_Init(void *arg0);
void RecordRankMapIter_Set(int *, int);
void RecordEntryMapIter_Set(int *, int);
struct D8008_Tree;
void *RecordRankTree_Insert(struct D8008_Tree *, s32 *, s32 *);
void *RecordEntryTree_Insert();
void RecordEntryMap_Clear(void *);
extern u8 lbl_1_data_15563C[12];
s32 RecordEntryTree_Destroy(s32 arg0, int arg1);
void RecordRankMap_Clear(void *arg0);
s32 RecordRankTree_Destroy(s32 arg0, int arg1);
extern u32 PackedPlayer_GetProYears(void *);
extern s32 Season_IsTeamPlace();
u32 Season_GetPlayerProYears(u32 arg0);
extern s32 *Season_GetTeamList();
typedef struct E61A9A0 { u32 id : 8; u32 rest : 24; } E61A9A0;
void *AwardEntry_Clear(void *);
extern void AwardEntry_InitPlayerEntry(void *);
extern s32 Season_CountTeams();
extern s32 Roster_CountPlayers();
extern void *Roster_GetSlot();
extern u16 Roster_GetSlotPlayerId();
extern void Player_SetPlayedMark();
extern s32 MatchTeam_GetSeasonTeam();
extern void *Season_GetTodaysGameSlot();
extern void Schedule_StoreResult();
extern s32 Season_IsSpringTraining(void *);
extern void PackedPlayer_SetRookie(void *, s32);
extern void Contract_TakeYear();
void Contract_TakeYearFromTeam(void *arg0);
extern u8 lbl_1_data_155890[12];
extern u8 lbl_1_data_155884[12];
extern void ScheduleGame_Destroy();
s32 ClubTeamMap_DestroyTree(s32 arg0, int arg1);
s32 ClubSet_DestroyTree(s32 arg0, int arg1);
void ClubSet_RemoveTreeEntry(void *, int);
void ClubSet_Clear(void *arg0);
void ClubTeamMap_Clear(void *arg0);
extern u8 lbl_1_data_1565F8[];
extern void GameData_DisconnectTables();
extern void GameData_ConnectTables();
extern void UpdateTask_Destroy(void *, int);
extern void Roster_ResetFreeIds();
void Roster_AddFreeId(void *arg0, void *arg1);
extern void Condition_ClearAll();
extern void UpdateTask_End_4B1C(void *);
extern void Retirement_CountTeams(void *);
extern void Retirement_PickFreeAgents(void *);
extern u8 lbl_1_data_155684[12];
extern void *ClubSet_Destroy(void *, s32);
extern void *ImportPlaceList_Init(void *);
extern void *ImportPlaceList_Create(void *);
extern s32 SeasonPractice_GetKind(void);
extern u8 lbl_1_data_156930[12];
extern u8 lbl_1_data_156920[16];
extern void fn_1_32EB0(void *);
typedef struct L63C6_Dst { u16 id; u16 a : 4; u16 b : 1; u16 rest : 11; } L63C6_Dst;
extern void ArrangeImport_ConvertLineupRow(char *, L63C6_Dst *, u8 *, int);
extern void Lineup_SetSavedRowWithoutDh(void *, int, void *);
extern void Lineup_SetSavedRowWithDh(void *, int, void *);
extern int ImportRotationMap_GetNodeAtPosition(int *);
typedef struct L63C6_Src { u8 id; u8 a; u8 b; } L63C6_Src;
extern u8 lbl_1_data_156954[12];
void ImportRotationTree_Init(void *arg0);
void ImportRotationMap_Clear(void *arg0);
void ImportRotationMap_SetPosition(int *, int);
s32 ImportRotationTree_Destroy(s32 arg0, int arg1);
extern u16 *fn_1_87FE8(void *, int);
struct D8008_Tree;
extern void *ImportRotationTree_Insert(struct D8008_Tree *, s32 *, s32 *);
#pragma cplusplus on
class L63AC84_Obj {
public:
    u8 pad[0x38];
    void (L63AC84_Obj::*pmf)();
};
struct L63AC_VObj {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18(int);
};
#pragma cplusplus reset
extern void *Season_GetLeague(int);
extern void FrameBudget_Start(void *);
extern void FrameBudget_Measure(void *);
extern int FrameBudget_IsSpent(void *);
#pragma cplusplus on
class L62EB20_Obj {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual int vf20();
    u8 pad0[0x38];
    s32 prev;
    s32 state;
    u8 pad1[0x8];
    u8 sub[0x20];
    u8 flag;
    u8 clr1;
    u8 clr2;
};
extern "C" void (L62EB20_Obj::*lbl_1_data_1560E0[])();
extern "C" void fn_1_32EB0(void *);
extern "C" int DaySimulator_IsRunning(u8 *);
#pragma cplusplus reset
extern void Player_CopySeasonData(void *, void *);
extern u16 gPlayerPostseasonStatsFirstId;
extern s32 gPlayerPostseasonStatsSize;
extern u8 *gPlayerPostseasonStats;
static inline void L60F_AddCap(s32 diff, s32 off, s32 add) {
    struct Bits60F0 *p;
    s32 v;
    s32 sum;
    s32 idx = diff;
    if (idx < 0) {
        idx = 0;
    }
    p = (struct Bits60F0 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * idx + off);
    v = 99;
    sum = add + (s32)p->val;
    if (sum < 99) {
        v = sum;
    }
    p->val = v;
}
extern int Stats_CalcRate(int, int);
extern int Stats_CalcRateFloat(int, int);
extern void *League_GetDivision(void *, s32);
extern __declspec(section ".data") u32 gTeamHistory;
extern __declspec(section ".data") u32 gTeamHistorySize[2];
typedef struct L632_Rec10 { u32 pad[4]; u32 flag:1; u32 a:4; u32 b:5; u32 c:7; u32 d:5; u32 rest:10; } L632_Rec10;
typedef struct L632_Rec14 { u32 pad[5]; u32 flag:1; u32 a:4; u32 b:5; u32 c:7; u32 d:5; u32 rest:10; } L632_Rec14;
typedef struct L632_Rec18 { u32 pad[6]; u32 flag:1; u32 a:4; u32 b:5; u32 c:7; u32 d:5; u32 rest:10; } L632_Rec18;
typedef struct L632_Rec1C { u32 pad[7]; u32 flag:1; u32 a:4; u32 b:5; u32 c:7; u32 d:5; u32 rest:10; } L632_Rec1C;
typedef struct L632_Stat { u32 pad[9]; u32 u0:7; u32 x:7; u32 y:10; u32 rest:8; } L632_Stat;
typedef struct L632_Cnt54 { u32 pad[21]; u32 hi:14; u32 v:10; u32 lo:8; u32 w:10; u32 rest:22; } L632_Cnt54;
typedef struct L632_Slot { u32 pad[8]; u32 flag:1; u32 a:4; u32 b:5; u32 c:7; u32 d:5; u32 rest:10; } L632_Slot;
typedef struct L60E_Rec30 { u32 pad[12]; u32 flag:1; u32 a:4; u32 b:5; u32 c:7; u32 d:5; u32 rest:10; } L60E_Rec30;
typedef struct L60E_Top1C { u32 pad[7]; u32 top:10; u32 rest:22; } L60E_Top1C;
typedef struct L60E_Top30 { u32 pad[12]; u32 top:10; u32 rest:22; } L60E_Top30;
typedef struct L60E_Lo1C { u32 pad[7]; u32 hi:24; u32 v:7; u32 lo:1; } L60E_Lo1C;
typedef struct L60E_Lo30 { u32 pad[12]; u32 hi:24; u32 v:7; u32 lo:1; } L60E_Lo30;
typedef struct L632_Pair2 { u32 pad:14; u32 f:10; u32 rest:8; u32 g:10; u32 rest1:22; } L632_Pair2;
typedef struct L632_Tbl { u8 pad[0x24]; L632_Pair2 e[7]; } L632_Tbl;
typedef struct L632_Bits { u8 pad[0x5c]; u32 pad0:7; u32 a:7; u32 rest:18; u32 w1; u32 pad1:7; u32 b:7; u32 rest1:18; } L632_Bits;
typedef struct L632_Ent { u32 p0; u32 p1; s32 v[2]; s32 pad:25; s32 sel:3; s32 rest:4; } L632_Ent;
extern s32 Season_IsArrangePlace();
extern s32 PlaceRecord_IsArrange(void *);
extern void *ClubData_Get(void);
extern u32 fn_1_CD8DC(void *, s32);
extern L632_Ent *Postseason_GetSeriesOfYear(u8, s32);
extern s32 Season_GetYear();
extern s32 Season_GetYearIndex(void);
u32 TeamHistory_FindLastWorldSeries(s32);
extern u32 Season_AddUpTeams(void*);
typedef struct L62B140_Word {
    u32 hi : 4;
    u32 mid : 4;
    u32 val : 16;
    u32 lo : 8;
} L62B140_Word;
extern s32* LeagueData_GetTeamList(void*);
extern void TeamIdList_Empty(void);
extern void TeamIdList_Add(void*, void*);
extern s32 lbl_1_data_155F90[];
extern s32 TeamEntry_IsInLeague(void *, void *);
extern s32 Season_IsInPeriod(void *, s32, void *);
extern s32 Schedule_HasGame();
extern void *Schedule_GetSlot(void *, s32);
extern const u32 lbl_1_rodata_3EF20[];
extern s32 Schedule_IsGameTeam(void *, s32, s32);
void AwardEntry_CopyPlayerEntry(void *, void *);
void Pane_Create(void *);
static inline void *L612A14_Init(void *p) {
    Pane_Create(p);
    *(void **)p = lbl_1_data_155190;
    *(s32 *)((u8 *)p + 0xDC) = 0;
    *(s32 *)((u8 *)p + 0xE0) = 0;
    return p;
}
void *Postseason_GetMvp(void);
u8 *AllStar_GetMvp(void);
extern u8 *TradeOffer_Get(void *);
extern void TradeOffer_CountTrade(void *);
extern void TradeOffer_SetPartner(void *, s32);
int RenewalRowStorage_AppendRow(void *);
int RenewalRowStorage_GetCount(int *);
void *RenewalRowStorage_Create(void *);
extern u8 lbl_1_data_156C40[16];
extern u8 gPitchTypeSlots[];
int ImportPlaceList_Push(void *arg0, void *arg1);
int ImportPlaceList_AddBlock(void *);
extern u8 *fn_1_5D98F4(void *);
extern void *SeasonScreen_Create(void *);
extern void MenuButtonHolder_Init(void *, int);
extern void SeasonTeamCellHolder_Init(void *, int);
extern void YesNoWindowHolder_Destroy(void *);
extern void ArrangeTeam_CreatePlayers(void *);
extern void fn_1_2CF18(void *, int);
extern void MenuButtonHolder_Destroy(void *, int);
extern void SeasonTeamCellHolder_Destroy(void *, int);
extern void *SeasonScreen_Destroy(void *, int);
extern u8 lbl_1_data_156B40[240];
extern u8 lbl_1_data_156AF8[12];
void *SeasonArrangeSaveMenu_Create(void *);
typedef struct L63F_Trip { u32 a, b, c; } L63F_Trip;
extern void YesNoWindowHolder_InitNull(void *);
#pragma cplusplus on
struct L62E_VObj {
    virtual void vf08(int);
    virtual void vf0C();
    virtual void vf10(int);
};
#pragma cplusplus reset
extern u8 lbl_1_data_1560A0[];
extern u8 lbl_1_data_156090[];
extern u32 lbl_1_data_156098;
void NumberText_SetValue(void *, s32, s32, s32);
void WeekdayPicture_ShowDay(void *, s32);
void *SeasonValueDisplay_New(void);
void SeasonValueDisplay_SetLabelAndPosition(void *, s32, void *, u32);
void *Pane_Destroy(void *, int);
void Memory_Delete(void *);
typedef struct Pk9 { u32 a; u32 b; u8 c; } Pk9;
extern u8 lbl_1_data_154F14[16];
extern f64 lbl_1_rodata_3F200;
extern f32 lbl_1_rodata_3F1DC;
extern u8 lbl_1_data_156008[];
s32 Team_GetLeague(void *);
s32 Team_GetDivision(void *);
extern s32 TeamEntry_GetDivision(s32);
extern s32 TeamEntry_GetLeague(s32);
extern s32 TeamEntry_IsInDivision(s32, s32, s32);
extern f32 StandingsRow_GetTeam(void);
extern u8 *Standings_GetLeagueRow(void *, s32);
extern u8 *Standings_GetDivisionRow(void *, s32, s32);
extern u8 Season_CountDivisionTeams(void *, s32);
static inline u8 fn_1_slot14(void) { return 0x14; }
static inline u8 *fn_1_slotGet(u8 slot, s32 a, s32 b) { u8 s = slot; return Standings_GetDivisionRow((void *)s, a, b); }
static inline void fn_1_62B924_u8(u8 k, s32 a) { Standings_GetLeagueRow((void *)k, a); }
s32* Season_GetUserInfo(void);
extern s32 *SeasonUserInfo_GetData(void);
extern s32 Roster_GetTeamSize(s32, s32);
extern s32 Roster_GetPlayerIdAt(s32, s32, s32);
void Season_SetUserLeague(s32);
void Season_SetUserDivision(s32);
void SeasonDatePanel_SetGauge(void *arg0, f32 arg1);
extern const s32 gParkPictureLayouts[38];
extern s32 gParkPictureIds[76];
void *Scene_GetManager(void);
s32 Scene_IsFileLoaded(void *, s32);
void Scene_AddFile(void *, s32);
void Picture_Load(void *, s32, s32);
extern u32 titlePictures_1559E8;
void TodayParkList_Create(void *);
void TodayParkPicture_ListToday(void *);
void *Picture_AddEmpty(void *);
void TodayParkList_Destroy(void *, s32);
void TodayParkIter_Init(void *, s32, s32);
void *TodayParkIter_Get(void *);
void TodayParkPicture_Show(void *, s32, s32);
void TodayParkList_Begin(void *, u32);
typedef struct L5D0D0_Node L5D0D0_Node;
L5D0D0_Node *GameList_GetLinkAtPosition(void *arg0, L5D0D0_Node **arg1);
void GameList_InitPlace(int *, int);
#pragma cplusplus on
class L6284C0_VObj {
public:
    virtual void vf08(int);
    L6284C0_VObj *unk4;
    L6284C0_VObj *unk8;
};
#pragma cplusplus reset
#pragma cplusplus on
class L629ADC_VObj {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int);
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
    virtual void vf3C();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4C();
    virtual void vf50(int, int);
};
extern "C" void *ScrollListBase_GetLayerNode(void *, int);
#pragma cplusplus reset
void *Memory_NewArrayInHeap(s32, s32);
void Memory_DeleteArray(void *);
void CalendarList_MergeSort(void *, void *, s32, s32, s32);
s32 ScrollListBase_GetIndex(void *);
void *CalendarRowPtr_GetRow(void *);
void *CalendarListRow_Create(void *);
void *CalendarListRow_Destroy(void *, s32);
void MonthIconHolder_Init(int *, int);
void *MonthIconHolder_Destroy(int *, int);
void NumberTextHolder_InitNull(void);
void NumberTextHolder_Destroy(void);
extern u8 lbl_1_data_155C10[136];
void fn_1_62867C(void *, s32, s32);
s32 fn_1_46AA04(void *);
void fn_1_628670(void *, u32);
void *fn_1_628688();
void fn_1_628698(s32 *);
int fn_1_628618();
void fn_1_6286A8(void *, void *);
void GameList_GetFirst(void *, void *);
void *GameList_GetEntry(void *);
s32 Schedule_GetGameTeam(void *, s32);
void Schedule_SetGameTeam(void *, s32, s32);
void GameList_MoveNext(void *);
void GameList_GetEnd(void *, void *);
int GameList_AreDifferent(void *, void *);
void *TitleRankList_Init(void *);
typedef struct VObj {
    void **vtbl;
} VObj;
#pragma cplusplus on
class VCls {
public:
    virtual void vf08(int);
    virtual void vf0C();
    virtual void vf10(int);
};
extern "C" void vcall_helper_dummy(void);
#pragma cplusplus reset
#pragma cplusplus on
class VCls40 {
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
    virtual void vf3C();
    virtual void vf40(void *);
};
#pragma cplusplus reset
#pragma cplusplus on
class VCls58 {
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
    virtual void vf3C();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4C();
    virtual void vf50();
    virtual void *vf54();
    virtual void vf58(void *, int);
};
#pragma cplusplus reset
#pragma cplusplus on
class VClsAlloc {
public:
    virtual void *vf08(int, int);
    virtual void vf0C();
    virtual void vf10();
    virtual void *vf14(int, int);
};
#pragma cplusplus reset
#pragma cplusplus on
class Unk629Del {
public:
    virtual ~Unk629Del();
};
class Ptr629 {
public:
    Unk629Del *p;
    ~Ptr629() { if (p != 0) delete p; }
};
class Unk629D10 {
public:
    char pad[0xDC];
    Ptr629 m_DC;
    Ptr629 m_E0;
};
#pragma cplusplus reset
extern void TeamSeriesTree_Clear(void *);
extern void TeamSeriesMapIter_Set(int *, int);
extern s32 TeamSeriesTree_Destroy(s32, int);
struct D8008_Tree;
extern void *TeamSeriesTree_Insert(struct D8008_Tree *, void *, void *);
extern u8 lbl_1_data_15547C[12];
void TeamSeriesTree_Init(void *arg0);
extern u8 lbl_1_data_155CDC[244];
extern void CalendarRowPtr_InitNull(void *);
extern void *CalendarList_Create(void *);
extern void *CalendarRowPtr_Destroy(void *, int);
extern void __destroy_arr(void *, void *, int, int);
extern void CursorFrameHolder_Destroy(void *, int);
extern void WindowHolder_Destroy(void *, int);
extern void ScrollList_Destroy(void *, int);
extern void *ScrollList_Create(void *, int);
extern void WindowHolder_Init(void *, int);
extern void CursorFrameHolder_Init(void *, int);
extern void __construct_array(void *, void *, void *, int, int);
extern void *Memory_New(int);
extern void *Task_Start(void *, void *, int);
#pragma cplusplus on
class VCls63F09C {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual int vf14(u32);
    virtual u32 vf18();
};
#pragma cplusplus reset
extern void Window_Clear(void *);
void ClubSet_ClearTree(void *);
void ClubSet_SetPosition(int* arg0, int arg1);
extern void Window_AddPictureArray(void *, int, void *, int, int, int);
extern void *Window_New();
extern void Window_SetImmediateDraw(void *, s32);
extern M2C_UNK Contract_GetPlayerData(void);
typedef struct Data155DD0 {
    u8 lines[3][12];
    s32 x24[31];
    s32 xA0[2];
    s32 xA8[5];
    s32 xBC;
    s32 xC0;
    s32 xC4;
} Data155DD0;
extern u8 lbl_1_data_155558[72];
extern void PostseasonCheckBase_Create(void*);
extern u8 lbl_1_data_156AD0[40];
extern void ModeData_Create(void*);
extern u8 lbl_1_data_156168[56];
extern void SeasonMatchRoster_Create(void*);
extern u8 lbl_1_data_154E70[];
extern void* InjuryRules_Create(void*);
#include "unk8003E330.h"
#include "pair.h"
struct T56E710 { s32 a, b, c; };
struct TT56E710 { struct T56E710 t[5]; };

typedef struct E64_Obj {
    void (**vtbl)(struct E64_Obj *, int);
    struct E64_Obj *unk4;
    struct E64_Obj *unk8;
} E64_Obj;

typedef struct { s32 a, b, c; } fn_1_1B812C_vec;
typedef struct Obj5C7114 {
    u8 pad0[0x38];
    fn_1_1B812C_vec vec38;
    u8 list44[0x120];
    u8 teamIter[8];
    u8 running;
} Obj5C7114;

struct T555A84 { s32 a, b, c; };
struct TT555A84 { struct T555A84 t[4]; };

typedef struct Unk5BDF48 {
    u32 unk0;
    u32 unk4;
    u32 unk8;
    u32 a : 10;
    u32 b : 10;
    u32 pad : 12;
} Unk5BDF48;

typedef struct Unk5BDA14 {
    u32 unk0;
    u32 a : 10;
    u32 b : 10;
    u32 c : 10;
    u32 pad4 : 2;
    u32 d : 10;
    u32 pad8 : 22;
} Unk5BDA14;

typedef struct Unk5BDE6C {
    u32 unk0;
    u32 unk4;
    u32 pad8 : 10;
    u32 c : 10;
    u32 d : 10;
    u32 e : 2;
    u32 unkC[3];
    s32 pad18 : 20;
    s32 s : 10;
    s32 f : 2;
} Unk5BDE6C;

typedef struct Unk5BDF00 {
    u8 pad0[0x54];
    u32 a : 7;
    u32 b : 7;
    u32 pad : 18;
} Unk5BDF00;

typedef struct Unk632618 {
    u32 unk0[25];
    u32 a : 7;
    u32 b : 7;
    u32 c : 7;
    u32 d : 7;
    u32 pad : 4;
} Unk632618;

typedef struct Unk6327B8 {
    u32 unk0[26];
    u32 a : 14;
    u32 b : 14;
    u32 pad : 4;
} Unk6327B8;

typedef struct Unk6325A8 {
    u32 unk0[24];
    u32 a0 : 14;
    u32 b0 : 14;
    u32 pad0 : 4;
    u32 unk64;
    u32 a1 : 14;
    u32 b1 : 14;
    u32 pad1 : 4;
    u32 unk6C;
    u32 c : 10;
    u32 pad2 : 22;
} Unk6325A8;

typedef struct Unk6328F0 {
    u32 unk0[27];
    u32 a : 14;
    u32 c : 10;
    u32 pad : 8;
} Unk6328F0;

typedef struct Unk5BD944 {
    u32 unk0;
    u32 a : 10;
    u32 b : 10;
    u32 pad : 12;
} Unk5BD944;

typedef struct Unk5BD834 {
    u32 a : 10;
    u32 b : 10;
    u32 c : 10;
    u32 pad : 2;
} Unk5BD834;

typedef struct Unk54CB10 { s32 v[3]; } Unk54CB10;
typedef struct Unk54CB10Tbl { Unk54CB10 e[3]; } Unk54CB10Tbl;

typedef struct Bits4E0234 {
    u32 unk0_0 : 7;
    u32 unk0_7 : 2;
    u32 unk0_9 : 1;
} Bits4E0234;

typedef struct Unk4A6D6C {
    u32 unk0_0 : 9;
    u32 unk0_9 : 1;
    u32 unk0_10 : 1;
    u32 unk0_11 : 21;
    u32 unk4_0 : 3;
    u32 unk4_3 : 1;
    u32 unk4_4 : 10;
    u32 unk4_14 : 18;
} Unk4A6D6C;

typedef struct Unk3DD330 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Unk3DD330;

typedef struct UnkFlags40A9 {
    u32 unk0_0 : 4;
    u32 unk0_4 : 1;
    u32 unk0_5 : 1;
    u32 unk0_6 : 26;
} UnkFlags40A9;

typedef struct Unk4A6BB8 {
    u32 unk0_0 : 1;
    u32 unk0_1 : 1;
    u32 unk0_2 : 1;
    u32 unk0_3 : 1;
    u32 unk0_4 : 1;
    u32 unk0_5 : 1;
    u32 unk0_6 : 26;
} Unk4A6BB8;

typedef struct D8008_Node {
    u8 pad0[0x8];
    s32 unk8;
    struct D8008_Node *unkC;
    struct D8008_Node *unk10;
    struct D8008_Node *unk14;
} D8008_Node;
D7CF0_Pair *ClubSet_CopyKeyedValue(D7CF0_Pair *arg0, s32 *arg1, s32 *arg2);
typedef struct D8008_Tree {
    D8008_Node *root;
    s32 unk4;
    s32 cmp;
} D8008_Tree;
extern D8008_Node *TeamSeriesTree_Find(D8008_Tree *, void *);
extern D8008_Node *TeamMap_FirstNode(D8008_Tree *);
extern void TeamMapIter_Set(int *, int);
extern void TeamSeriesMap_Clear(void *);
D8008_Node *ClubSet_FindFirstTreeEntry(D8008_Tree *tree);
void RecordRankTree_FreeNodes(D8008_Tree *tree, D8008_Node *node);

extern void InjuryRules_Destroy(void *, int);
extern void Memory_Delete(void *);

#pragma cplusplus on
extern "C" void *Player_GetTeam(void *);
extern "C" void *SeasonMessage_GetQueue(void);
extern "C" u8 Condition_GetInjuryType(s32);
extern "C" u32 Condition_GetListDays(void *);

extern "C" s32 Injury_PutOnList(s32, s32, u8 *, s32);
extern "C" s32 Condition_GetInjuryDays(s32);

#pragma cplusplus reset

extern s32 Player_WasUpBeforeSeptember(s32);

extern void *Season_GetCalendar(void);
extern s32 Season_IsOffSeason(void *);
extern s32 TradeOffer_HasPlayer(s32);
extern s32 Random_GetBelow(s32);
extern void *Season_GetUserTeam(void);
extern void SeasonTrophies_AddAllStarMvp(void);
extern s32 Match_IsSeasonMode(void);
extern void *Player_GetTeam(void *);
extern void *SeasonMessage_GetQueue(void);
extern s32 Condition_GetInjuryDays(s32);
extern u8 Condition_GetInjuryType(s32);

#pragma push
#pragma ppc_iro_level 0

#pragma pop

#pragma cplusplus on

extern "C" u8 *gRecordBook;

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern "C" void AllStar_RemovePlayer(void *);
extern "C" s32 SeasonAwardEntry_IsForPlayer(void *, int);
extern "C" void AwardEntry_ClearPlayer(void *);
extern "C" void TeamNews_ForgetPlayer(void *, void *);
extern "C" void Record_ForgetPlayer(void *, int, void *, int, int);

extern "C" s32 TeamNews_GetTradeCount(s32);
extern "C" s32 TeamNews_GetLevelMoveCount(s32);
extern "C" void *TeamNews_GetLevelMove(s32, s32);
extern "C" s32 TeamNews_GetInjuryCount(s32);
extern "C" void *TeamNews_GetInjury(s32, s32);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset

extern "C" u16 PlayerTable_GetUniformNumber(u16);
extern "C" s32 Team_CountRetiredNumbers(s32);
extern "C" void Team_GetRetiredNumbers(s32, u32 *);

extern "C" int FreeNumberList_IsEmpty(void);
extern "C" void *FreeNumberList_Destroy(register void *arg0, register int arg1);
extern "C" int FreeNumberList_At(int *arg0);
extern "C" int FreeNumberList_Add(void *arg0, u16 *arg1);
extern "C" void FreeNumberList_Clear(void *arg0);
extern "C" void *FreeNumberList_Create(void *arg0);

#pragma cplusplus reset

void *FreeNumberList_Release(void *, int);

extern s32 Roster_PickFreeNumber(s32);
extern void PlayerTable_SetUniformNumber(u16, u16);

extern void Season_ClearTeamPlayedMarks();
extern void Player_ClearPlayedMark();
extern s32 Player_HasPlayedThisYear();

extern void PackedPlayer_SetProYears();

void Season_AddTeamProYears(void *);
void Season_UpdateTeamRookies(void *);
int FreeNumberList_GetAt(int *);
int FreeNumberList_GetCount(int *);

#pragma optimize_for_size on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma optimize_for_size reset
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset

extern u8 lbl_1_data_154EEC[12];
void *FreeNumberList_Init(void *);
void *FreeNumberChunk_Create(void *);

int FreeNumberList_FreeAll(void *);
void *FreeNumberChunk_Destroy(void *, s32);

extern int FreeNumberList_GetSlot();
extern int FreeNumberList_AddBlock(void *);

#pragma cplusplus on
struct VObj08 {
    virtual void vf08(int);
};

#pragma cplusplus reset

extern s32 Memory_NewInHeap(s32, s32);
extern void *FreeNumberChunk_Create(void *);

extern u32 lbl_1_data_154EF8[3];

#pragma cplusplus on

#pragma cplusplus reset

int Stats_CalcCappedRate(int, int);

static inline u32 get60FB_rec2C(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return (((u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))[0x2C / 4] >> 4) & 0x7F;
}

static inline u32 get60FB_rec28(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return ((u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))[0x28 / 4] >> 25;
}

extern void *memset(void *, int, unsigned long);
#pragma dont_inline on

#pragma dont_inline reset

/* One ranked player: id, place and value. */
typedef struct RankEntry {
    u16 id;
    s32 rank;
    s32 value;
} RankEntry;
extern const s32 gTitleStatIds[10];
extern const s32 lbl_1_rodata_3EE40[2];

#pragma cplusplus on
class Obj6101C0Base {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32);
};
class Obj6101C0 {
public:
    void *vtable;
    Obj6101C0Base *unk4;
};
class VObj_61024C {
public:
    virtual void vf08();
    virtual void vf0C();
};
#pragma cplusplus reset
extern void *Memory_New(int);
extern void Memory_Delete(void *);
extern unsigned char lbl_1_data_154F08[];
extern void *gLeadersRanker[];
extern void LeadersRanker_CreateList(void *);
extern void *PlayerRanking_Create();

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

void* Leaders_GetRanker(void);
extern void* gLeadersRanker[];

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void PlayerRanking_FillFromLeague(void *, s32);
extern "C" void PlayerRanking_SortByStat(void *, s32, s32, s32);
extern "C" s32 PlayerRanking_GetRankedCount(void *);
extern "C" s32 PlayerRanking_GetRank(void *, s32);
extern "C" int TitleRankList_Clear(void *arg0);
extern "C" int TitleRankList_Add(void *arg0, int arg1);
#pragma push
#pragma dont_inline on
#pragma function_align 4
#pragma use_lmw_stmw on

#pragma pop
#pragma cplusplus reset

extern void Leaders_RankTitle(void *, s32, s32, void *, s32, void *);
extern void *TitleRankList_Create(void *);
extern void *TitleRankList_Destroy(void *, int);
extern void TitleRankList_Begin(void *, u32);
extern void *TitleRankIter_Get(void *);
extern void TitleRankIter_Next(s32 *);
extern void TitleRankList_End(void *, void *);
extern int TitleRankIter_NotEqual(void);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

extern int TitleRankIter_Equal();

void *TitleRankList_Release(void *, int);

void TitleRankIter_Init(void *arg0, s32 arg1, s32 arg2);
int TitleRankList_GetCount(int *arg0);
s32 TitleRankList_GetSize(int *arg0);

#pragma dont_inline on

#pragma dont_inline reset

extern void *TitleRankList_GetSlot(void *, void *);
void *TitleRankIter_Get();

extern u8 lbl_1_data_154F20[12];
void *TitleRankList_Init(void *);
void *TitleRankChunk_Create(void *);
s32 Memory_NewInHeap(s32, s32);

int TitleRankList_FreeAll(void *);
void *TitleRankChunk_Destroy(void *, s32);

void RankEntry_Copy(void *, const void *);
int TitleRankList_AddBlock(void *);

#pragma cplusplus on

#pragma cplusplus reset

extern u8 lbl_1_data_154F2C[12];
extern void *RankEntry_Clear(void *);
extern s32 PackedPlayer_GetBirthDay(void *);
extern s32 PackedPlayer_GetBirthMonth(void *);
extern s32 PackedPlayer_GetBirthYear(void *);
extern s32 Season_GetDayOfMonth(void *);
extern void Player_CalcAge(u16, u8, u8, u16, u8, u8);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_1_610A34_old(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObj624D54 *obj = *(VObj624D54 **)((char *)arg0 + 4);
        *(void **)arg0 = lbl_1_data_154F2C;
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08();
            }
            *(VObj624D54 **)((char *)arg0 + 4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
}
#pragma cplusplus reset

extern u8 lbl_1_data_154F38[88];
extern void GameMode_Create(void*);

extern void GameMode_Destroy(void *, int);

extern void* Season_GetTeamOfPlayer(void*);

#pragma use_lmw_stmw on
extern void Player_SetConditionCounter(void *, s32, u8);

extern s32 Player_GetBirthDay(void *);
extern s32 Player_GetBirthMonth(void *);
extern s32 Player_GetBirthYear(void *);

extern int PlayerTable_IsFielder(void *);
extern u32 PlayerTable_GetBatterStars(void *);
extern u32 PlayerTable_GetPitcherStars(void *);

#pragma use_lmw_stmw reset
extern void* Player_GetTeam(void*);

#pragma cplusplus on
struct VCls610EF0 {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual u32 vf28();
};
extern "C" s32 Season_GetClubId(u32);

#pragma cplusplus reset

extern s32 Contract_GetSalary();

extern s32 SeasonMode_GetContractYears(void *, void *);
extern int Contract_GetYears(void *);

extern s32 SeasonMode_GetYearsWithTeam(void *, void *);
extern int Contract_GetYearsWithTeam(void *);

#pragma cplusplus on

#pragma cplusplus reset

extern void NumberMap_Destroy(void *, int);

#pragma cplusplus on

#pragma cplusplus reset

extern void *memcpy(void *, const void *, unsigned long);
extern void Roster_SetSlotPlayerId(u16 *, u16);
#pragma opt_propagation off

#pragma opt_propagation reset

#pragma use_lmw_stmw on
#pragma inline_depth(0)

#pragma inline_depth(smart)
#pragma use_lmw_stmw reset

extern void PackedPlayer_SetId(u16 *, u16);
#pragma cplusplus on

#pragma cplusplus reset
extern void Roster_FindFreeIds(void *, u8 *, u32);
extern void Condition_BuildTable(s32);

#pragma opt_common_subs off
#pragma opt_loop_invariants off

extern void *TeamIdList_Create(void *);
extern void *TeamIdList_Destroy(void *, int);
extern void TeamIdList_Begin(void *, void *);
extern void *TeamIdListIter_GetItem(void *);
extern void *TeamIdListIter_Next(void *);
extern void TeamIdList_End(void *, void *);
extern s32 TeamIdListIter_AreDifferent(void *, void *);
extern void NumberMap_Erase(void *, void *);
extern void NumberMap_Begin(void *, void *);
extern u16 *NumberMapIter_GetNode(void *);
extern void NumberMapIter_Next(void *);
extern s32 NumberMap_AreDifferent(void *, void *);
extern u8 lbl_1_data_154F90[];

#pragma opt_loop_invariants reset
#pragma opt_common_subs reset

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma cplusplus on

#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

extern void *TodayParkChunk_GetAt(void *, void *);
void *TodayParkIter_Get();

static inline void SetAnim_6118D8(void *widget, s32 kind, s32 variant) {
    Picture_Load(widget, gParkPictureLayouts[kind], ((s32 (*)[2])gParkPictureIds)[kind][variant]);
}

void TodayParkList_End(void *arg0, void *arg1);

extern void IntList_Empty(void *);
extern void IntList_Add(void *, s32 *);
void TodayParkIter_Next(s32 *arg0);
#pragma dont_inline on

#pragma dont_inline reset

extern int TodayParkIter_Equal();

#pragma dont_inline on

extern void IntList_Last(void *, void *);
extern s32 *IntListIter_Get(void *);
extern void IntList_Begin(void *, void *);
extern void IntListIter_Next(void *);
extern void IntList_End(void *, void *);
extern s32 IntListIter_NotEqual(void *, void *);
extern void fn_1_DA87C(void *, s32);

#pragma dont_inline reset
typedef struct { s32 a, b; } T611C0C;
#define CT(t, a, b) ((void *(*)(void *, s32, s32))TodayParkEntry_Init)(t, a, b)
#define F6316(x) ((s32 (*)(void *))Season_GetTeamStadium)(x)
#pragma dont_inline on
#pragma use_lmw_stmw on
extern s32 Schedule_IsGameState(void *, s32);
extern s32 Schedule_IsDayGame(void *);

#pragma dont_inline reset
#pragma use_lmw_stmw reset

extern u8 lbl_1_data_155148[];
extern void *Memory_New(int);
extern void Pane_Create(void *);
extern void Screen_AttachNode(void *, void *);
extern void *Pane_Destroy(void *, int);
extern void Memory_Delete(void *);
#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline reset

#pragma cplusplus on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset

void TodayParkEntry_Copy(void *arg0, void *arg1);

void *TodayParkChunk_Create(void *);

#pragma scheduling off

#pragma scheduling reset

void *TeamSeriesMap_Create(void *);
#pragma cplusplus on
extern "C" void *BracketScreen_CreateMoves(void *);
class Obj614804;
typedef void (Obj614804::*Pmf614804)(int);
class Obj614804 {
public:
    char pad0[0x58];
    Pmf614804 pmf;
};

#pragma cplusplus reset
#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma optimization_level reset
#pragma cplusplus reset

extern void Pane_SetRoot(void *, s32);
extern void *BracketSegment_New(void *);
extern void BracketLine_SetSide(void *, s32, s32);
extern void *BracketLine_New(void *);
#pragma scheduling on
#pragma dont_inline on

#pragma dont_inline reset
#pragma scheduling reset

void BracketLine_SetStretches(void *, s32, s32);
void BracketLine_Start(void *, s32);
void BracketLine_SetLastStretch(void *, s32);
s32 BracketLine_IsTeam(void *, s32);
s32 Postseason_IsSeriesClosed(s32);
s32 Postseason_GetSeriesWinner(s32);
s32 Postseason_GetSeriesLoser(s32);
extern void *Season_GetCalendar(void);
extern s32 Season_IsPostseason(void *);
extern s32 Season_IsOffSeason(void *);
extern const u32 gRoundSeriesCounts[4];
static inline s32 FindSlot_612178(u8 *self, s32 chara) {
    s32 i;
    for (i = 0; i < 8; i++) {
        if (BracketLine_IsTeam(*(void **)(self + i * 4 + 0x38), chara) != 0) {
            return i;
        }
    }
    return 0;
}
static inline void SetLevel_612178(u8 *self, s32 chara, s32 level) {
    BracketLine_SetLastStretch(*(void **)(self + FindSlot_612178(self, chara) * 4 + 0x38), level);
}
#pragma cplusplus on
struct Obj612178 {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20(s32);
};
static inline void CallVf20_612178(void *obj, s32 v) {
    ((Obj612178 *)obj)->vf20(v);
}
#pragma cplusplus reset

#pragma scheduling on

#pragma scheduling reset

#pragma scheduling on

#pragma scheduling reset

#pragma push
#pragma use_lmw_stmw on
#pragma scheduling on

#pragma scheduling reset
#pragma pop

extern void BracketLine_SetVisible(void *, s32);
extern s32 BracketLine_IsTeam(void *, s32);
extern void BracketLine_SetLit(void *, s32);
#pragma scheduling on
#pragma cplusplus on

#pragma cplusplus reset
#pragma scheduling reset
#pragma scheduling on

#pragma scheduling reset

#pragma scheduling reset

#pragma scheduling reset

#pragma scheduling on
#pragma cplusplus on

#pragma cplusplus reset
#pragma scheduling reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma scheduling on

#pragma scheduling reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
struct L612AA0_Obj {
    virtual void v0(int);
    virtual void v1(int);
    virtual void v2(int);
};
inline void L612AA0_Call(void *o) { ((L612AA0_Obj *)o)->v2(0); }
#pragma cplusplus reset
#pragma scheduling reset

#pragma scheduling reset
extern void Picture_SetFlipX(void *, void *);

extern void Picture_SetFlipY(void *, void *);

#pragma scheduling reset

extern s32 Season_GetLastSeasonIndex(void *);
extern s32 (*fn_1_613134(void))[8];
extern void Picture_GetData(s32);

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

extern M2C_UNK Postseason_CopySeries(void *__restrict arg0, void *__restrict arg1);

extern s32 Season_GetLastSeasonIndex(void *);
extern s32 (*fn_1_613134(void))[8];
extern s32 Season_IsTeamPlace(s32);
extern BOOL Postseason_HasTeamQualified(u8, s32);
extern s32 Schedule_GetGame(s32, s32);
extern void ScheduleGame_Copy(void *, void *);

extern s32 Postseason_GetQualifier(u8, s32);
#pragma dont_inline on

extern void Schedule_SetGameState(void *, int);

extern void *Postseason_GetData(void);

extern u32 lbl_1_rodata_3EF18[8];
extern s32 Postseason_IsDivisionSeriesSetUp(s32);

extern s32 Postseason_GetWinner(s32);

extern s32 fn_1_61336C(s32);

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

void AwardEntry_CopyPlayerEntry(void *, void *);
extern u8 lbl_1_data_155220[];

#pragma dont_inline on

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_strength_reduction reset
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline reset

#pragma cplusplus on
extern "C" void Screen_AttachNode(void *, void *);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus reset

extern u32 lbl_1_data_1551E8[];
#pragma cplusplus on

#pragma cplusplus reset

extern void SeasonValueDisplay_SetTargetValue(s32);
#pragma dont_inline on

#pragma cplusplus on

extern u8 lbl_1_data_155360[];

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus reset

extern void *Bracket_CreateBase(void *);
#pragma cplusplus on

#pragma cplusplus reset
#pragma dont_inline reset

#pragma dont_inline on
#pragma cplusplus on

struct VObj61419C {
    virtual void vf00(); virtual void vf04();
    virtual void vf10(s32);
};

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus reset
#pragma dont_inline reset

extern f32 Node_GetAlpha(void *);

extern s32 Bracket_FindTeamPlace(u8 *, s32, s32);
extern void NumberText_SetColor(void *, s32);
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern s32 selectedLabelPlaces_613D8C[];
extern s32 labelPlaces_613D8C[];

#pragma cplusplus on
struct Texture614510 {
    u8 data[0x10] __attribute__((aligned(16)));
    Texture614510(s32 id, s32 entry) { SeasonLayout_GetPicturePosition(this, id, entry); }
};

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on

extern u8 lbl_1_data_155444[44];
extern "C" Pmf614804 lbl_1_data_155420;
extern "C" void *BracketLines_Create(void *arg0);
#pragma inline_depth(0)
#pragma opt_lifetimes off

#pragma opt_lifetimes reset

#pragma cplusplus reset

void *BracketMoveStore_Destroy(void *, int);

#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus on
struct D614A00 { virtual ~D614A00(); };
struct S614A00 {
    u8 pad0[0x794];
    D614A00 *x794;
    D614A00 *a[4];
    D614A00 *x7A8;
    D614A00 *x7AC;
    D614A00 *x7B0;
    D614A00 *x7B4;
    D614A00 *x7B8;
    D614A00 *b[3][4];
    u8 pad1[0x7F0 - 0x7EC];
    D614A00 *x7F0;
};
#define DEL614A00(p) if (p) { delete p; p = 0; }
#pragma use_lmw_stmw on
#pragma opt_lifetimes off

#pragma opt_lifetimes reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern void fn_1_5F5194(void *, int);
void BracketScreen_HideBoxes(void *);
#pragma inline_depth(0)

s32 Postseason_CheckSeriesWinner(s32 index);
void BracketScreen_ShowWins(u8 *self);
void BracketScreen_ShowWholeBracket(u8 *self);
void BracketScreen_ShowOpenSeries(u8 *self);
s32 Postseason_GetWins(s32 a, s32 b);
#pragma push
#pragma dont_inline on

#pragma pop

#pragma inline_depth reset

extern int BracketMoveIter_Equal();

void BracketMoveIter_Init(void *, s32, s32);

#pragma dont_inline on

#pragma dont_inline reset

extern void *BracketMoveStore_GetAt(void *, void *);
extern void BracketMove_Copy();
int BracketMoveStore_AddChunk(void *arg0);
void *BracketMoveIter_Get();

int BracketMoveStore_GetCount(int *);

extern int BracketPath_Update(void *);
extern int BracketMoveIter_AreDifferent();

#pragma cplusplus on

#pragma cplusplus reset
extern void BracketScreen_StartSimulation(u8 *arg0);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on
#pragma dont_inline on

#pragma dont_inline reset
#pragma use_lmw_stmw reset
#pragma push
#pragma use_lmw_stmw on
struct R6156D4 { s32 a; s32 b; s32 c; s32 d; s32 e; s32 f; s32 g; };

#pragma pop

#pragma cplusplus on
extern "C" s32 DaySimulator_IsPlayingGame(void *arg0);
extern "C" u32 DaySimulator_AreGamesDone(u8 *arg0);
struct V6158DC { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual s32 vf20(); };
struct U6158DC { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
#pragma dont_inline off
#pragma inline_depth(8)
static inline s32 G6158DC(void *p) { return ((V6158DC *)p)->vf20(); }
static inline void H6158DC(void *p) { ((U6158DC *)p)->vf10(1); }
#pragma cplusplus reset
typedef struct {
    u8 pad0[0x7BC];
    void *items[3][4];
    void *p;
    s32 x7F0;
    s32 x7F4;
    s32 x7F8;
    u8 x7FC;
} S6158DC;

#pragma dont_inline reset

void DaySimulator_SetActive(void *arg0, u8 arg1);

#pragma cplusplus on

#pragma cplusplus reset

extern const u32 lbl_1_rodata_3EF20[];
extern void BracketScreen_FillBoxes(void *);
extern void GameScoreLine_Reset(void *, s32);

extern void BracketScreen_RefreshSeries(u8 *arg0);
extern void BracketScreen_ShowWins(u8 *arg0);

#pragma inline_depth(0)

#pragma inline_depth(8)

#pragma dont_inline reset

#pragma cplusplus on
class L615Sub { public: virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); };
class L615Obj {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual int v7();
    char pad04[0x790];
    void *m794;
    char pad798[0x54];
    L615Sub *m7EC;
    void *m7F0;
    void *m7F4;
    char pad7F8[6];
    u8 m7FE;
};
#pragma cplusplus reset
extern void BracketScreen_PlaceAllWins(u8 *arg0);
extern void BracketScreen_ShowTodayResults(u8 *arg0);
#pragma cplusplus on

#pragma cplusplus reset
extern void *TodayParksPanel_ListToday(void *);
extern s32 Season_GetWeekday(void *);
extern void *Postseason_GetRound(void);
extern void BracketDatePanel_SetDate(void *, s32, s32, s32, s32);
#pragma cplusplus on
extern "C" void BracketDatePanel_SetValue(u8 *arg0);

#pragma cplusplus on
extern "C" s32 Season_IsEventDay(void *, s32, u32);
extern "C" void BracketScreen_PlaceTeams(void *);
extern "C" s32 PlayoffSkipMenu_IsTodayUnplayed(void);
extern "C" void BracketScreen_StartMoves(void *);
#pragma dont_inline on
#pragma opt_loop_invariants off

#pragma opt_loop_invariants reset
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset
extern u32 Season_GetToday(void);
extern void Bracket_ShowFirstRoundWins(s32);
extern void Bracket_ShowChampionshipWins(s32);
extern void Bracket_ShowAllWins(s32);

#pragma dont_inline on

#pragma dont_inline reset
extern void BracketScreen_StartSimulation(u8 *);
extern void BracketScreen_ShowOpenSeries(u8 *);
void BracketScreen_PlaceAllWins(u8 *arg0);

extern const u32 lbl_1_rodata_3EF2C[];
void TeamSeriesMap_Insert(void *arg0, void *arg1, void *arg2, void *arg3);
#pragma use_lmw_stmw on
#pragma dont_inline on

#pragma dont_inline reset
#pragma use_lmw_stmw reset

extern void Bracket_PlaceWins(u8 *, s32, s32);
extern s32 Postseason_IsSeriesClosed(s32);
#pragma dont_inline on

#pragma dont_inline reset

extern void BracketDatePanel_ShowStopMark(s32);

extern void DaySimulator_AddMark(s32, s32);

extern u8 lbl_1_data_155488[12];
void *BracketMoveStore_Create(void *);
void *BracketMoveChunk_Create(void *);

int BracketMoveStore_Clear(void *);
void *BracketMoveChunk_Destroy(void *, s32);

#pragma cplusplus on

#pragma cplusplus reset

int BracketMoveStore_AddChunk(void *arg0);

extern u32 lbl_1_data_155494[3];

#pragma cplusplus on

#pragma cplusplus reset

extern void TeamSeriesTree_Clear(void *);
s32 TeamSeriesTree_Destroy(s32 arg0, int arg1);

void TeamSeriesTree_Recolor(D8008_Tree *tree, D8008_Node *node);
void TeamSeriesTree_Rebalance(D8008_Tree *tree, D8008_Node *node);
L617_Node *TeamSeriesNode_Init(L617_Node *arg0, s32 *arg1, s32 *arg2, s32 arg3, s32 arg4, L617_Node *arg5, L617_Node *arg6);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

void TeamSeriesTree_DeleteNodes(void *tree, L617_Node *node);

int TeamMapTree_IsLess(void *, void *, void *);

#pragma dont_inline on

#pragma dont_inline reset
extern void *TeamSeriesNode_SetPair(void *, s32 *, s32 *);
extern s32 Season_CountTeams(void);
extern s32 Roster_CountPlayers(s32);
extern u32 fn_1_107A00(s32, s32, s32);
extern void Player_SetSeptemberMark(u32, s32);
extern s32 Roster_IsIndexInMinors(s32, s32);
extern s32 Roster_IsIndexInMajors(s32, s32);
#pragma cplusplus on
class VObj61762C {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(u16, s32, s32);
};
#pragma cplusplus reset
extern void **Season_GetMode(void);
#pragma use_lmw_stmw on

#pragma cplusplus on

#pragma cplusplus reset

extern s32 Player_WasUpBeforeSeptember(s32);
#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma function_align 4
struct R61771C { s32 x0; s32 x4; s32 x8; s32 xC; };

#pragma function_align reset


extern int Math_LimitBottom(int, int);
#pragma optimization_level 3

#pragma optimization_level reset

f32 StandingsRow_GetTeam(void);
int TeamList_Create();
void TeamList_Destroy(void *, int);
int TeamList_Add();
int TeamList_Clear();
s32 Season_GetYearIndex(void);
u32 Season_GetToday(void);
s32 Postseason_GetQualifierNow(s32 x);
int Postseason_GetQualifierPlace(int a, int b);
void *Postseason_BreakTie(void *arg0);
int Postseason_IsQualifierAt(void *arg0, void *arg1, s32 arg2);
u8* Standings_GetLeagueRow(void *arg0, s32 arg1);
void Season_CountLeagueTeams(void);
s32 Team_GetDivision(void *arg0);
void* Season_GetUserTeam(void);
void TeamHistory_AddWildCard(s32 arg0);
s32 Season_IsTeamPlace();
s32 Postseason_CheckWildCardClinch();
s32 *TeamList_GetBack(void *);
u32 TeamList_CountTeams(void *);
s32 *TeamList_GetFront(void *);
u32 TeamRecord_GetWinRate(s32);
void Postseason_SetQualifier(s32 arg0, s32 arg1);
void Postseason_PlaceTiebreaker(s32 arg0, s32 arg1, s32 arg2);
void TeamList_CreateCopy(void *, void *);
#pragma use_lmw_stmw on
#pragma inline_depth(8)
#pragma dont_inline off
#pragma cplusplus on
struct V617C10 { virtual void v08(); virtual void v0C(); virtual void v10(s32); };
static inline void a617C10(void *o) { ((V617C10 *)o)->v08(); }
static inline void b617C10(void *o, s32 x) { ((V617C10 *)o)->v10(x); }
#pragma cplusplus reset

#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma use_lmw_stmw reset


#pragma cplusplus on
extern "C" void TeamHistory_AddDivisionTitle(s32);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern void *Postseason_IsDivisionWinner(void *, int, u32);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on
#pragma use_lmw_stmw on
typedef struct { s32 v[2]; } It6184AC;
typedef struct { s32 p; } J6184AC;
typedef struct { u8 d[0x40]; } T6184AC;
typedef struct { s32 id, a, b, v0, v1, v2, v3, v4, v5; } R6184AC;
int TeamList_GetFirst();
int TeamList_GetTeamAtPosition();
int TeamList_AdvancePosition();
int TeamList_GetEnd();
int TeamList_ArePositionsDifferent();
int TeamRecord_GetHomeWins();
int TeamRecord_GetRoadWins();
#define END() (TieList_End(&e2, &t), &e2)

#pragma use_lmw_stmw reset
#pragma dont_inline reset

extern unsigned char lbl_1_data_155528[24];
extern unsigned int lbl_1_data_155518[4];
extern void TieList_Clear(void *);
void *TieNode_CreateSentinel(void *);
void TieNodeBase_Create(void *);

extern unsigned char lbl_1_data_155540[];

extern void *TieNodeBase_Destroy(void *, int);
extern void TieNode_Free(void *);
#pragma dont_inline on

#pragma dont_inline reset

extern unsigned int lbl_1_data_155518[4];
void TeamList_CreateCopy(void *, void *);
void *Postseason_PickMostWins(void *);
void *Postseason_BreakTieByRecords(void *);
void TeamList_Destroy(void *, int);

void TieList_Clear(void *);
void TieList_RemoveLast(void *);
void TieList_End(void *, void *);
void TieList_Begin(void *, void *);
#pragma dont_inline on

#pragma dont_inline reset

void TieListIter_Init(int* arg0, int arg1);

typedef struct ListNodeVtbl { void *unk0; void *unk4; void (*dtor)(void *, int); } ListNodeVtbl;
typedef struct ListNode { ListNodeVtbl *vtbl; struct ListNode *next; struct ListNode *prev; } ListNode;

#pragma cplusplus on
class L618B44Del { public: virtual ~L618B44Del(); };

#pragma cplusplus reset

#pragma dont_inline on
typedef Unk618Entry ListBlob;

#pragma cplusplus on

struct T618D64Obj { virtual void vf08(); virtual void vf0C(); virtual void *vf10(); };

#pragma cplusplus reset

#pragma dont_inline reset

#pragma dont_inline on
typedef struct { s32 pad[3]; s32 v[7]; } R618DE0;
extern s32 lbl_1_rodata_3EF40[];

#pragma dont_inline reset


extern u8 lbl_1_bss_20850[];
#pragma cplusplus on

#pragma cplusplus reset

extern u8 lbl_1_bss_20850[];
#pragma cplusplus on
class L619020_Cls {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void *vf14();
};

#pragma cplusplus reset

typedef struct L5D0D0_Node L5D0D0_Node;
L5D0D0_Node *TieListIter_GetNode(void *arg0, L5D0D0_Node **arg1);
#pragma dont_inline on
#pragma cplusplus on

#pragma cplusplus reset
#pragma dont_inline reset
L5D0D0_Node *TieListIter_GetNode(void *arg0, L5D0D0_Node **arg1);

void TieList_Append(void *, void *);
void *TieListIter_Get(void *);
void *TieListIter_Next(void *);
s32 Postseason_GetPlaceIndex(s32, s32);
u8 Standings_GetMagicNumber(u8 *, s32);

typedef struct { s32 val; s32 id; } Cand619260;
typedef struct { s32 w[6]; } List619260;

void PostseasonSeed_Copy(void *arg0, void *arg1);
void Schedule_PlaceDivisionSeries(void);
void Postseason_MarkDivisionSeriesSetUp(s32 arg0, s32 arg1);
void TeamList_Destroy(void *, int);
int TeamList_Create();
int TeamList_Add();
int TeamList_Clear();
void TeamList_CreateCopy(void *, void *);

#pragma dont_inline on
void (Postseason_SetupDivisionSeries)(s32 side)
{
    Cand619260 cand[4];
    Cand619260 out[4];
    List619260 list;
    u32 n;
    s32 a;
    s32 b;

    if (Postseason_IsDivisionSeriesSetUp(side) != 0) return;
    {
        u8 x = Postseason_GetFilledPlaces();
        if (side == 0) n = x & 0xF;
        else if (side == 1) n = x >> 4;
        else return;
    }
    if ((u8)n < 15) return;
    a = 8;
    b = 8;
    if (side == 0) {
        cand[0].id = 0; cand[0].val = Postseason_GetQualifierNow(0);
        cand[1].id = 1; cand[1].val = Postseason_GetQualifierNow(1);
        cand[2].id = 2; cand[2].val = Postseason_GetQualifierNow(2);
        cand[3].id = 3; cand[3].val = Postseason_GetQualifierNow(3);
        a = 0;
        b = 1;
    } else if (side == 1) {
        cand[0].id = 4; cand[0].val = Postseason_GetQualifierNow(4);
        cand[1].id = 5; cand[1].val = Postseason_GetQualifierNow(5);
        cand[2].id = 6; cand[2].val = Postseason_GetQualifierNow(6);
        cand[3].id = 7; cand[3].val = Postseason_GetQualifierNow(7);
        a = 2;
        b = 3;
    }
    TeamList_Create(&list);
    TeamList_Add(&list, &cand[0]);
    TeamList_Add(&list, &cand[1]);
    TeamList_Add(&list, &cand[2]);
    {
        List619260 t;
        s32 r;
        TeamList_CreateCopy(&t, &list);
        r = (s32)Postseason_BreakTie(&t);
        TeamList_Destroy(&t, -1);
        if (r == cand[0].val) {
            s32 same;
            PostseasonSeed_Copy(&out[0], &cand[0]);
            PostseasonSeed_Copy(&out[1], &cand[3]);
            TeamList_Clear(&list);
            TeamList_Add(&list, &cand[1]);
            TeamList_Add(&list, &cand[2]);
            {
                List619260 u;
                TeamList_CreateCopy(&u, &list);
                same = (s32)Postseason_BreakTie(&u) == cand[1].val;
                TeamList_Destroy(&u, -1);
            }
            if (same) {
                PostseasonSeed_Copy(&out[2], &cand[1]);
                PostseasonSeed_Copy(&out[3], &cand[2]);
            } else {
                PostseasonSeed_Copy(&out[2], &cand[2]);
                PostseasonSeed_Copy(&out[3], &cand[1]);
            }
        } else if (r == cand[1].val) {
            s32 same;
            PostseasonSeed_Copy(&out[0], &cand[1]);
            PostseasonSeed_Copy(&out[1], &cand[3]);
            TeamList_Clear(&list);
            TeamList_Add(&list, &cand[0]);
            TeamList_Add(&list, &cand[2]);
            {
                List619260 u;
                TeamList_CreateCopy(&u, &list);
                same = (s32)Postseason_BreakTie(&u) == cand[0].val;
                TeamList_Destroy(&u, -1);
            }
            if (same) {
                PostseasonSeed_Copy(&out[2], &cand[0]);
                PostseasonSeed_Copy(&out[3], &cand[2]);
            } else {
                PostseasonSeed_Copy(&out[2], &cand[2]);
                PostseasonSeed_Copy(&out[3], &cand[0]);
            }
        } else if (r == cand[2].val) {
            s32 same;
            PostseasonSeed_Copy(&out[0], &cand[2]);
            PostseasonSeed_Copy(&out[1], &cand[3]);
            TeamList_Clear(&list);
            TeamList_Add(&list, &cand[0]);
            TeamList_Add(&list, &cand[1]);
            {
                List619260 u;
                TeamList_CreateCopy(&u, &list);
                same = (s32)Postseason_BreakTie(&u) == cand[0].val;
                TeamList_Destroy(&u, -1);
            }
            if (same) {
                PostseasonSeed_Copy(&out[2], &cand[0]);
                PostseasonSeed_Copy(&out[3], &cand[1]);
            } else {
                PostseasonSeed_Copy(&out[2], &cand[1]);
                PostseasonSeed_Copy(&out[3], &cand[0]);
            }
        }
    }
    TeamList_Clear(&list);
    {
        if (Team_GetDivision((void *)out[0].val) == Team_GetDivision((void *)out[1].val)) {
            Cand619260 tmp = out[1];
            PostseasonSeed_Copy(&out[1], &out[3]);
            PostseasonSeed_Copy(&out[3], &tmp);
        }
    }
    Postseason_SetSeriesSide(a, 0, out[0].val, out[0].id);
    Postseason_SetSeriesSide(a, 1, out[1].val, out[1].id);
    Postseason_SetSeriesSide(b, 0, out[2].val, out[2].id);
    Postseason_SetSeriesSide(b, 1, out[3].val, out[3].id);
    Postseason_MarkDivisionSeriesSetUp(side, 1);
    Schedule_PlaceDivisionSeries();
    TeamList_Destroy(&list, -1);
}
#pragma dont_inline reset


#pragma scheduling off

#pragma scheduling reset
typedef struct { s32 a[2]; s32 b[2]; s32 pad : 25; s32 f : 3; s32 rest : 4; } T619924;
typedef struct {
    s32 a[2];
    s32 b[2];
    union {
        struct { u8 x, y; } s;
        struct { s32 pad : 25; s32 f : 3; s32 rest : 4; } w;
    } u;
} A619924;
typedef struct { s32 a[2]; s32 b[2]; u8 x; u8 y; s32 pad : 9; s32 sel : 3; } S6196E0;
typedef struct { u8 d[0x18]; } T6196E0;
int TeamList_Clear();
#pragma dont_inline on

#pragma dont_inline reset

extern void PostseasonSeries_Clear(void *);
#pragma dont_inline on

#pragma dont_inline reset


extern u32 lbl_1_rodata_3EF58[];
extern s32 Postseason_GetWins(s32, s32);
extern void Postseason_SetWinner(s32, s32);

s32 Postseason_GetSeriesTeamOfYear(u8 arg0, s32 arg1, s32 arg2);
s32 Postseason_GetWinsOfYear(u8 a, s32 b, s32 c);
#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma dont_inline reset

extern s32 Postseason_GetTeamWins(u8, s32, s32);

#pragma peephole off
extern void AwardEntry_InitPlayerEntry(void *);
extern void SeasonPlayerRecord_SetPlayerId(void *, s32);
extern void Postseason_StoreMvp(void *);
#pragma scheduling reset

#pragma scheduling off
#pragma peephole reset

extern s32 *Postseason_GetSeries(s32);
extern s32 Schedule_GetGame(s32, s32);
#pragma scheduling on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma scheduling reset

#pragma scheduling reset

extern unsigned char lbl_1_data_1555A0[];

static inline s32 currentTeam619FA8(void) {
    return (s32)Season_GetUserTeam();
}


#pragma cplusplus on
#pragma dont_inline off
extern "C" void Standings_Update(void);
extern "C" void Postseason_SetupDivisionSeries(s32 side);
extern "C" void TeamHistory_AddWildCard(s32 arg0);
extern "C" s32 Schedule_IsWinnerSide(...);
extern "C" s32 Season_GetUserDivision(void);
extern "C" s32 Season_GetUserLeague(void);
extern "C" void* LastSeason_GetManager(void);
extern "C" s32 MonthStats_ClearAll(...);
struct C619DF0 { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); virtual void vf14(s32); };
extern "C" void *Postseason_GetTiebreaker(s32 arg0);
extern "C" void Postseason_ResetTiebreakerState(void);
#pragma dont_inline on

#pragma dont_inline reset

#pragma opt_propagation off

#pragma opt_propagation reset
#pragma dont_inline on

#pragma cplusplus on
#pragma dont_inline off

#pragma dont_inline reset
#pragma cplusplus reset

#pragma auto_inline reset
#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus reset

extern void Postseason_SetGamesToday(s32);
extern void Standings_Update(void);

extern s32 Season_IsEventDay(void *, s32, u32);
extern void Postseason_SetRound(s32);

extern void Postseason_SetupChampionship(s32);

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus reset

extern void PassingPicture_SetPicture(void *, void *, f32);

extern void Draft_GetOrder(void);
extern void TeamRecord_GetGamesPlayed();
extern void TeamRecord_GetWinRateFloat();
extern void StandingsCalc_Get();
extern void StandingsCalc_SortTeams();
extern void Standings_SetQualifiedMark(s32 *);
extern void Season_CountLeagueTeams(void);
extern void StandingsSortEntry_Init(void *);
void Standings_GetLastLeagueRow(s32 arg0);
void Standings_SetLeaguePlace(s32 arg0, void *arg1, s32 arg2, s32 *arg3);
extern u8 Standings_GetRowPlace(void *);

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline off

#pragma dont_inline reset
#pragma cplusplus reset

extern u8 *Standings_GetLeagueRow(void *, s32);

void Standings_SetDivisionPlace(s32 arg0, void *arg1, s32 arg2, s32 arg3, s32 *arg4);
#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on
#pragma function_align 4

#pragma function_align reset
#pragma dont_inline reset

#pragma function_align 4

#pragma function_align reset

extern void *PlayerTable_GetSavedName(void *);
extern s32 PackedPlayer_GetPlateBack(void *);
extern s32 PackedPlayer_GetOriginIcon(void *);
extern s32 Team_GetGamesLeft(void *);
extern s32 TeamRecord_GetWins(void *);
extern u8 *Standings_GetDivisionRow(void *, s32, s32);
extern f32 StandingsRow_GetTeam(void);
extern f32 TeamRecord_CalcGamesBehind(void *, s32, f32);
extern u8 Standings_GetRowPlace(void *);
extern s32 StandingsRow_IsTeam(void *, void *);

extern void StandingsCalc_DestroyBase(void *, int);

#pragma dont_inline on
typedef struct { u32 pad[10]; s32 hi : 16; s32 st : 4; u32 lo : 12; } L61B29C_S;

#pragma dont_inline reset

#pragma dont_inline on

extern void *PlayerTable_GetById(void *);
extern void *PlayerTable_GetSavedName(void *);
extern s32 PackedPlayer_GetPlateBack(void *);
extern s32 PackedPlayer_GetOriginIcon(void *);
extern s32 Team_GetGamesLeft(void *);
extern s32 TeamRecord_GetWins(void *);

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern u16 Record_GetYear(u8 *arg0);

extern void Record_FillMark(void *, int);
extern void Leaders_SetCount(s32, s32, u32);
extern void Leaders_SetPlayer(s32, s32, void *, s32);
extern void *Record_GetMatchFeatBatter(void *, int);
extern s32 Record_IsEmpty(void *);
extern void Record_SetDate(void *);
extern void *memcpy(void *, const void *, unsigned long);
extern u32 lbl_1_rodata_3EF88[];
typedef struct { u32 pad[10]; s32 hi : 20; s32 f : 8; u32 lo : 4; } L61B3A8_S;

extern void *memset(void *, int, u32);

typedef struct { u8 b[0x28]; } A61B4A8;
typedef struct { u8 b[0x20]; } B61B4A8;
typedef struct {
    A61B4A8 a[2][6];
    A61B4A8 c[6];
    A61B4A8 d[6];
    A61B4A8 e[2][25];
    B61B4A8 f[25];
    B61B4A8 g[10][3];
} S61B4A8;
#define M61B4A8(p) if (((s32 (*)(void *, s32))AwardEntry_IsPlayer)(p, id)) { fn_1_61F0A0(p); }
#define N61B4A8(p) if (SeasonAwardEntry_IsForPlayer(p, id)) { AwardEntry_ClearPlayer(p); }
#pragma dont_inline on

#pragma dont_inline reset


extern void LeaderBoard_New(void);
extern void LeaderBoard_Get(void);
extern void LeaderBoard_Fill(int, int);
extern u32 LeaderBoard_GetCount(u32, u32);
extern u8 *LeaderBoard_GetEntry(u32, u32, u32);
extern void LeaderBoard_Free(void);
#pragma optimize_for_size on

#pragma optimize_for_size reset
#pragma use_lmw_stmw on
extern void Record_FillMark(void *, int);
extern void Leaders_SetCount(s32, s32, u32);
extern void Leaders_SetPlayer(s32, s32, void *, s32);

extern void *Record_GetMatchFeatPitcher(void *, int);

void Record_FillFeat(void *, int);
u8 *Record_GetYearFeatBatter(s32 arg0, s32 arg1);

#pragma use_lmw_stmw reset
#pragma use_lmw_stmw reset

int RecordLinkMapIter_Equal(void *, void *);

typedef struct E61C194 { u8 unk0[0x26]; u16 unk26; s32 b0 : 16; s32 kind : 4; s32 b20 : 12; } E61C194;
typedef struct N61C194 { s32 n[4]; } N61C194;
extern const N61C194 lbl_1_rodata_3EFB0;
#pragma dont_inline on
#pragma use_lmw_stmw on
typedef struct Table61C194_1 { s32 v[4]; } Table61C194_1;

u8 *Record_GetSeasonPitching(s32 arg0, s32 arg1);
u8 *Record_GetSeasonBatting(s32 arg0, s32 arg1);

#pragma use_lmw_stmw reset
#pragma dont_inline reset

int RecordEntryMapIter_Equal();

int RecordRankMapIter_Equal(void *, void *);

extern void Record_UpdateTable(int, int);

#pragma opt_common_subs off

extern T61CBFC lbl_1_rodata_3F000;

#pragma opt_common_subs reset
void* Player_GetCareerStats(void);
unsigned int fn_1_61CDB4(void* arg0);

void* Player_GetCareerStats(void);
unsigned int fn_1_61CDE8(void* arg0);

unsigned int fn_1_61CE1C(void* arg0);

unsigned int fn_1_61CE50(void* arg0);

unsigned int fn_1_61CE84(void* arg0);

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma cplusplus on
extern "C" s32 Text_GetSeasonText(s32, s32);
#pragma dont_inline on
#pragma use_lmw_stmw on
class M61CFC8 { public: virtual void *get(s32, s32); };
typedef struct { u8 pad[0x26]; u16 key; s32 pad28 : 16; s32 kind : 4; s32 pad28b : 12; u32 top : 4; u32 rest : 28; } P61CFC8;
extern "C" {
s32 Match_IsSeasonMode(void);
int memcmp(void *, void *, u32);
void *Season_GetUserTeam(void);
void *SeasonMessage_GetQueue(void);
}
#define B2D(p) (*(s8 *)((u8 *)(p) + 0x2d))

#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma cplusplus reset

extern u8 lbl_1_data_155630[12];

#pragma dont_inline on
extern void RecordRankMapIter_Set(int *, int);
extern void RecordRankTree_Clear(void *);
extern D8008_Node *RecordRankTree_Find(D8008_Tree *, void *);
extern void RecordEntryTree_Init(void *);
extern u8 lbl_1_data_15563C[12];

extern void RecordEntryMapIter_Set(int *, int);
extern void RecordEntryTree_Clear(void *);
extern D8008_Node *RecordEntryTree_Find(D8008_Tree *, void *);
extern void RecordLinkTree_Init(void *);
extern u8 lbl_1_data_155648[16];
extern int ClubSet_GetTreeCount(int *);
extern int ImportRotationTree_GetCount(int *);
extern void *ImportRotationTree_SetPair(void *, const u16 *, const s32 *);
extern void ClubTeamMap_ClearTree(void *);
extern void ClubTeamMap_SetPosition(int *, int);
extern void ClubSet_InitTree(void *);
extern void *ClubTeamMap_InsertTreeEntry(D8008_Tree *, void *, void *);
extern D8008_Node *ClubTeamMap_FindTreeEntry(D8008_Tree *, void *);
extern u8 lbl_1_data_15589C[36];
extern void *RecordRankTree_SetPair(void *, const u16 *, const s32 *);
extern void *RecordEntryTree_SetPair(void *, const u16 *, const s32 *);
extern int RecordRankTree_Count(int *);
extern void RecordLinkTree_Clear(void *);
extern D8008_Node *RecordLinkTree_Find(D8008_Tree *, void *);
extern void RecordLinkMap_Clear(void *);
extern s32 RecordLinkTree_Destroy(s32, int);
extern void Record_CopyPlayer(void *, int);

#pragma dont_inline reset

#pragma dont_inline on

extern void Record_CopyPlayer(void *, int);
extern void RecordLinkMap_Clear(void *);

#pragma dont_inline reset

extern void RecordRankTree_Clear(void *);
s32 RecordRankTree_Destroy(s32 arg0, int arg1);

void RecordRankTree_SplitNode(D8008_Tree *tree, D8008_Node *node);
void RecordRankTree_Rebalance(D8008_Tree *tree, D8008_Node *node);
D8008_Node *RecordRankTree_InitNode(D8008_Node *arg0, s32 *arg1, s32 *arg2, s32 arg3, D8008_Node *arg4, D8008_Node *arg5, D8008_Node *arg6);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

int NumberTree_IsLess(void *, void *, void *);
void RecordEntryTree_SplitNode(D8008_Tree *tree, D8008_Node *node);
void RecordEntryTree_Rebalance(D8008_Tree *tree, D8008_Node *node);
D8008_Node *RecordEntryTree_InitNode(D8008_Node *, s32 *, s32 *, s32, D8008_Node *, D8008_Node *, D8008_Node *);
void RecordLinkTree_SplitNode(D8008_Tree *tree, D8008_Node *node);
void RecordLinkTree_Rebalance(D8008_Tree *tree, D8008_Node *node);
D8008_Node *RecordLinkTree_InitNode(D8008_Node *, s32 *, s32 *, s32, D8008_Node *, D8008_Node *, D8008_Node *);

#pragma dont_inline on

#pragma dont_inline reset

extern void RecordEntryTree_Clear(void *);
s32 RecordEntryTree_Destroy(s32 arg0, int arg1);

#pragma use_lmw_stmw on

void RecordEntryTree_FreeNodes(D8008_Tree *tree, D8008_Node *node);
void RecordLinkTree_FreeNodes(D8008_Tree *tree, D8008_Node *node);
void ClubSet_FreeTreeBranch(D8008_Tree *tree, D8008_Node *node);
void ImportRotationTree_FreeNodes(D8008_Tree *tree, D8008_Node *node);

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

extern void RecordLinkTree_Clear(void *);
s32 RecordLinkTree_Destroy(s32 arg0, int arg1);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

int NumberTree_IsLess(void *, void *, void *);

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

D8008_Node *RecordLinkTree_InitNode(D8008_Node *arg0, s32 *arg1, s32 *arg2, s32 arg3, D8008_Node *arg4, D8008_Node *arg5, D8008_Node *arg6);
D7CF0_Pair *RecordLinkTree_SetPair(D7CF0_Pair *arg0, s32 *arg1, s32 *arg2);

#pragma use_lmw_stmw reset

void *RecordRankTree_SetPair(void *arg0, const u16 *arg1, const s32 *arg2);

void *RecordEntryTree_SetPair(void *arg0, const u16 *arg1, const s32 *arg2);

#pragma dont_inline on

#pragma dont_inline reset

int TeamMap_NextNode(int);

#pragma dont_inline on

#pragma dont_inline reset
extern void MonthlyAward_StoreReliever(s32, void *);
extern void MonthlyAward_StoreRookie(s32, s32, void *);

extern s16 MonthlyAward_GetEra(s32);
extern s16 MonthlyAward_GetAverage(s32);
#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

D8008_Node *TeamMap_FirstNode(D8008_Tree *);

extern void *Roster_GetFreeIdAt(void *, s32);
extern void Roster_DropLastFreeId(void *);
extern void PackedPlayer_SetOrigin(void *, u8);
extern void Contract_SetSalary(void *, u16);
extern void Contract_SetYears(void *, u32);
extern int Roster_CountFreeIds();

extern int FreeIdList_Count(int* arg0);

extern void fn_1_4C36EC();
void Roster_ClearFreeIds();
extern void Roster_ClearFreeIds(void);
void fn_1_4C36EC(void);
extern void fn_1_4C36EC(void);
extern void fn_1_130B8(void);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

typedef struct FreeIdEntry {
    u16 id;
    u16 pad;
    void *rec;
} FreeIdEntry;
extern void Roster_SetSlotPitcherRole(u16 *, s32);
extern void Player_ClearSeasonData();
extern void PackedPlayer_SetRunsBattedIn(void *, s32);
extern void PackedPlayer_SetHomeRuns(void *, s32);
extern void PackedPlayer_SetBattingAverage(void *, s32);
extern void PackedPlayer_SetEarnedRunAverage(void *, s32);
extern void PackedPlayer_SetUniformNumber(void *, u16);
extern u16 PackedPlayer_GetUniformNumber(void *);
extern void Roster_SetSlotUniformNumber(void *, u16);
extern void Player_SetTeam(void *, s32);
extern u32 Random_GetBelowSafe(u32);
extern void Roster_SetSlotLevel(u16 *, s32);
extern void Roster_CompactPlace(void *, s32);
extern s32 Season_IsFreeAgentPlace(s32);
extern u8 *Player_FindConditionEntry(void *);
extern void Condition_RemoveEntry(void *);
extern u16 gSeasonLastPlayerId;
extern u16 Roster_GetSlotUniformNumber(void *);
extern void Roster_SetSlotTeam(void *, u8);
extern u16 PackedPlayer_GetId();
void Roster_AfterMove(void *, s32, u16);
void Roster_GiveUniformNumber(void *, s32, u16);
void Roster_PickLevelAfterMove(void *, s32, u16);
#pragma cplusplus on
struct Pad620834 { char pad[0x34D0]; };
struct Obj620834 : Pad620834 {
    virtual void vf08(s32); virtual void vf0C(s32, void *); virtual void vf10(void *); virtual void vf14(void *);
};
struct VObj620834 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(s32, void *);
};
#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

/* Moves player id to team: to the free-agent pool through Roster_AddFreeAgent, otherwise into the team's
 * slot right after its last one (none when it already has 0x2C). src is the slot to copy (NULL
 * builds a new one). */
extern "C" int Roster_IsNumberFree(void *arg0, u16 arg1);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma cplusplus reset

int Trade_SwapPlayers(void *, s32, s32, s32, s32, s32);

extern void Trade_SwapSlots(void *, s32, s32, s32, s32);
void Trade_NoteMove(void *, s32, s32);
#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern void Player_AddCondition(void *, void *);
extern void Record_SetFreeAgent(void *, s32);

/* Swaps the players in teamA's slotA and teamB's slotB (the draft passes the team's count slot and
 * the prospect's free-agent slot, with arg5 = 1). */
#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern void* LastSeason_GetManager(void);
extern void Roster_CompactTeam(void*, s32);

extern u8 Roster_GetSlotLevel(void *);
extern u8 PackedPlayer_GetMainPosition(void *);
extern u32 Roster_GetMajorsLimit(void);

/* After a move: level 1 (MLB) for the player if the team's MLB count is below Roster_GetMajorsLimit and the
 * groups hold at least 1 and 9, otherwise level 2 (AAA). The group test reads the moved player's
 * record (id), not the slot's, so every MLB player lands in the same group and the 1-and-9 test
 * never passes: in the shipped game a moved player always ends up in AAA. */

extern u16 PlayerTable_GetUniformNumber(u16);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

void Roster_CountMajorsByKind(void *arg0, s32 arg1, s32 *arg2, s32 *arg3);

/* Swaps the players in teamA/slotA and teamB/slotB: each slot takes the other's id and data (Roster_GetSlotUniformNumber
 * field), level 2, and the team the player comes from (Roster_SetSlotTeam). */
#pragma cplusplus on
#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma cplusplus reset

int FreeIdList_RemoveBlock(void *);

#pragma cplusplus on

#pragma cplusplus reset

void FreeIdList_CopyEntry(void *, void *);

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

extern "C" void Retirement_RemovePlayer(void *, u16);

#pragma dont_inline on

extern "C" void PlayerSearch_RemoveCandidate(void *, u16);
extern "C" int PlayerWorth_Calc(void *, int, int);
#pragma peephole off
extern s32 PlayerRanking_GetCount(void *);
extern void PlayerRanking_FillFromTeam(void *, s32);
#pragma cplusplus on
struct V621D24 { virtual void vf08(); };

#pragma cplusplus reset
#pragma peephole reset

extern u32 lbl_1_data_155750[];

#pragma dont_inline reset

#pragma cplusplus reset

extern void *Retirement_DestroyList(void *, int);

extern u8 Roster_CountFielders(void *);
extern u8 Roster_CountPitchers(void *);

#pragma cplusplus on

#pragma cplusplus reset

extern void *lbl_1_data_1557B0[];
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset

struct VObj622354 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C();
};

#pragma cplusplus reset

extern void CalendarDay_Clear(void *);
extern void CalendarDay_SetGame(s32, void *, s32, s32);
extern void CalendarDay_SetDisabled(void *, s32);

#pragma dont_inline on

#pragma dont_inline reset

int ClubSet_FindSuccessor(int);

extern void *ScheduleMaker_New(void);
extern void ScheduleMaker_Run(void);
extern void ScheduleMaker_Free(void *);
extern void ScheduleMaker_CopyDayGames(void *, void *, void *);
extern int GameList_IsEmpty(void *);
extern void GameList_Destroy(void *, int);

s32 Schedule_FindSeriesSlot(void *arg0, s32 arg1, s32 *arg2);

#pragma optimize_for_size on

#pragma optimize_for_size reset
void *GameBlockList_DestroyBase(void *, int);

#pragma opt_lifetimes off
#pragma use_lmw_stmw on
typedef struct { u8 d[0x120]; } L623354;

#pragma use_lmw_stmw reset
#pragma opt_lifetimes reset


void ClubTeamMap_InitTree(void *arg0);
void Schedule_ClearGame(void *arg0, s32 arg1);

extern void ClubSet_InsertEntry(void *, void *, void *, void *);
void *ClubSet_InsertTreeEntry(D8008_Tree *, s32 *, s32 *);

#pragma dont_inline on

#pragma dont_inline reset

void ClubSet_SetPosition(int* arg0, int arg1);
D8008_Node *ClubSet_FindTreeEntry(D8008_Tree *tree, void *key);
D8008_Node *ClubSet_FindFirstTreeEntry(D8008_Tree *tree);
void ClubSet_ClearTree(void *);

extern u8 lbl_1_data_155878[12];
int GameBlockList_Clear(void *);
void *GameBlockList_DestroyBlock(void *, s32);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern void ClubTeamMap_ClearTree(void *);
s32 ClubTeamMap_DestroyTree(s32 arg0, int arg1);

int ClubTeamMap_IsKeyLess(void *, void *, void *);
void ClubTeamMap_MarkNewTreeEntry(D8008_Tree *tree, D8008_Node *node);
void ClubTeamMap_RebalanceAfterInsert(D8008_Tree *tree, D8008_Node *node);
D8008_Node *ClubTeamMap_InitTreeEntry(D8008_Node *arg0, s32 *arg1, s32 *arg2, s32 arg3, D8008_Node *arg4, D8008_Node *arg5, D8008_Node *arg6);
#pragma use_lmw_stmw on

void ClubTeamMap_FreeTreeBranch(void *tree, L617_Node *node);

void ClubTeamMap_FreeTreeBranch(void *tree, L617_Node *node);

#pragma dont_inline on

#pragma dont_inline reset

extern void ClubSet_ClearTree(void *);
s32 ClubSet_DestroyTree(s32 arg0, int arg1);

int ClubTeamMap_IsKeyLess(void *, void *, void *);
void ClubSet_MarkNewTreeEntry(D8008_Tree *tree, D8008_Node *node);
void ClubSet_RebalanceAfterInsert(D8008_Tree *tree, D8008_Node *node);
D8008_Node *ClubSet_InitTreeEntry(D8008_Node *arg0, s32 *arg1, s32 *arg2, s32 arg3, D8008_Node *arg4, D8008_Node *arg5, D8008_Node *arg6);
#pragma use_lmw_stmw on

extern D8008_Node *ClubSet_FindTreeEntry(D8008_Tree *, void *);
extern D8008_Node *ClubSet_FindRemovalSuccessor(D8008_Node *);

#pragma use_lmw_stmw reset

D8008_Node *ClubSet_FindFirstTreeEntry(D8008_Tree *);

#pragma dont_inline off

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

D7CF0_Pair *ClubTeamMap_CopyKeyedValue(D7CF0_Pair *arg0, s32 *arg1, s32 *arg2);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

extern u8 lbl_1_data_155960[];
void Pane_Create(void *);

#pragma cplusplus on
extern "C" void Screen_AttachNode(void *, void *);

extern "C" void Window_AddPanelByIds(void *, s32, s32, s32, s32, s32);
extern "C" void CalendarDayInfo_BuildGame(void *, void *);
extern "C" void CalendarDayInfo_BuildEvent(u8 *, void *);
extern "C" void CalendarDayInfo_SelectPane(u8 *, int);
extern s32 facePlaces_155928[];
struct S6254C8 {
    u8 unk0[0xE8];
    VObj625740 *unkE8[4];
    VObj625740 *unkF8[2];
    void *unk100;
    void *unk104;
    void *unk108[2][2];
    VObj625740 *unk118;
};
extern s32 menuPlace_15591C;
extern s32 menuStepPlace;
extern "C" void TeamName_ShowTeam(void *, s32);
extern "C" void fn_1_6255DC(u8 *arg0, s32 arg1);

extern "C" void *Picture_Create(void *);
#pragma use_lmw_stmw on

#pragma push
#pragma use_lmw_stmw on
#pragma opt_propagation off

#pragma pop

extern "C" void TeamName_ShowTeam(void *, s32);
extern "C" void CalendarDayInfo_ClearSide(u8 *arg0, s32 arg1);
extern "C" void fn_1_6255DC(u8 *arg0, s32 arg1);

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
extern "C" void CalendarDayInfo_SelectPane(u8 *, int);
extern s32 countPictures[];
extern s32 countPlaces[];

#pragma use_lmw_stmw reset

#pragma cplusplus reset

extern u8 lbl_1_data_155A48[];

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_strength_reduction reset
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on
struct L625D6C_Vf { virtual void vf08(); virtual void vf0C(); virtual void vf10(int); };

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

extern u32 titlePictures_1559E8;
#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 Node_IsVisible(void *);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern u8 lbl_1_data_155AA4[];
extern "C" void *CalendarMonth_Create(void *);
extern "C" void CalendarMonth_CreateParts(void *, void *);
#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

extern void UpdateTask_Destroy(void *, int);

extern s32 ListCursor_MoveRight(void *p);
extern s32 ListCursor_MoveLeft(void *p);
extern s32 ListCursor_MoveUp(void *);
extern s32 ListCursor_MoveDown(void *);
extern s32 ListCursor_GetIndex(void *);
extern void ListCursor_SetIndex();

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

void CalendarMonth_ShowDayInfo(void *);
void CalendarMonth_PlaceCursorFrame(void *);
#pragma dont_inline on

#pragma dont_inline reset

extern void ListCursor_InitGrid(void *, s32, s32, s32, s32);
extern void PageArrows_SetIconsPressed(void *, s32);
extern void CalendarTitle_SetMonth(void *, s32, s32);
extern void CalendarMonth_Build(void *, s32);
extern void CalendarMonth_PlaceCursorFrame(void *);
extern void CalendarMonth_RefreshCursor(void *);
extern void CalendarMonth_Refresh(void *);

extern s32 CalendarMonth_IsCursorOnDay(u8 *, s32);

#pragma dont_inline on

#pragma use_lmw_stmw on
#pragma dont_inline on

#pragma dont_inline reset
#pragma use_lmw_stmw reset

#pragma dont_inline reset

void *Schedule_FindTeamGame(void *arg0, s32 arg1);
s32 Schedule_DidTeamWin(void *arg0, s32 arg1);
void Schedule_FindScheduledRival(u32 arg0, void *arg1, s32 *arg2, s32 *arg3);
#pragma use_lmw_stmw on
#pragma dont_inline on

#pragma dont_inline reset
#pragma use_lmw_stmw reset

extern void Schedule_FindScheduledRival(u32, void *, s32 *, s32 *);
#pragma use_lmw_stmw on
#pragma dont_inline on

#pragma dont_inline reset
#pragma use_lmw_stmw reset

extern s32 Season_GetDateOf(void *, s32, s32);

#pragma dont_inline on

#pragma dont_inline reset

static inline s32 L627820_Part(void *arg0)
{
    s32 b;
    s32 a;
    a = CalendarMonth_GetShownMonth(arg0);
    b = Season_GetShortYear();
    return Season_GetDaysInMonth(Season_GetCalendar(), b, a);
}

#pragma dont_inline on

#pragma dont_inline reset

extern s32 ListCursor_CountColumnsAtCursor(void *);

extern void StandingsHelpPrompt_Create(void *);
extern u8 lbl_1_data_155B90[88];
#pragma dont_inline on

#pragma cplusplus on
extern "C" void StandingsHelpPrompt_Destroy(void *, s32);
extern "C" u8 lbl_1_data_155B90[88];

#pragma cplusplus reset

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus reset

extern s32 firstTex627BE0[20];
extern s32 secondTex627BE0[32];
void CalendarTitle_SetMonthColor(void *, s32);

extern s32 Season_IsAnyTeamPlace(s32);

#pragma dont_inline on

#pragma dont_inline reset
int TeamList_ArePositionsEqual(void *, void *);
void *TeamList_MovePrev(void *);
void TeamList_InsertBefore(int *arg0, void *arg1, struct L5D0D0_Node **arg2, void *arg3);

#pragma dont_inline reset
int TeamList_ArePositionsEqual(void *, void *);

#pragma cplusplus on
struct VObj628164 { virtual void vf08(); virtual void *vf0C(); };

#pragma cplusplus reset

L5D0D0_Node *TeamList_GetLinkAtPosition(void *arg0, L5D0D0_Node **arg1);
void TeamList_InitPosition(int* arg0, int arg1);
void *TeamList_CreateLink(void *, void *);

void fn_1_46A96C(void *);
void fn_1_46A9A8(void *, s32);
void fn_1_46AA00(void *, s32 *);
void GameList_CopyGame(void *, void *);
int fn_1_62858C(void *, s32);
s32 *GameList_CopyPosition(s32 *, s32 *);
void GameList_SetPosition(s32 *, s32 *);
void GameList_RemoveAt(int *, void *, L5D0D0_Node **);

#pragma dont_inline on
#pragma cplusplus on

#pragma cplusplus reset
#pragma dont_inline reset

L5D0D0_Node *GameList_GetLinkAtPosition(void *arg0, L5D0D0_Node **arg1);

extern int fn_1_628640();

#pragma dont_inline on

#pragma dont_inline reset

extern void *fn_1_46D79C(void *, void *);
void *fn_1_628688();

#pragma dont_inline on

#pragma dont_inline reset

extern void *NumberTextHolder_Access(void *);
extern void *WindowHolder_Access(void *);
extern void *MonthIconHolder_Access(void *);
extern void *NumberText_Create(void *, s32, s32);
extern void NumberText_SetAlign(void *, s32);
extern s32 Season_GetMonthAt(void *, s32);
extern s32 Season_GetDayOfMonthAt(void *, s32);
extern s32 Season_CalcWeekday(void *, s32, s32, s32);
extern void CalendarEventRow_ShowDate(u8 *, s32, s32, s32);
typedef struct Pad629EC0 { u8 pad0[0xDC]; void *text; s32 xE0; s32 line; u8 xE8; } Pad629EC0; extern void CalendarListRow_SetText(Pad629EC0 *, s32, s32);
#pragma cplusplus on

#pragma cplusplus on
extern "C" void WindowHolder_Set(void *, void *);
extern "C" void NumberTextHolder_Set(void *, void *);
extern "C" void NumberText_SetSymbol(void *, s32);
extern "C" void *MonthIcon_New(void *, s32);
extern "C" void MonthIconHolder_Set(VObjDel44E4D4 **, VObjDel44E4D4 *);
extern "C" void CalendarListRow_BuildName(u8 *);
extern "C" void CalendarListRow_BuildNote(u8 *);
extern "C" s32 lbl_1_data_155C04[];
extern "C" s32 lbl_1_data_155BFC[];
#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *WindowHolder_Access(void *);
extern "C" void *MonthIconHolder_Access(void *);
extern "C" void MonthIcon_SetMonth(void *, void *);
extern "C" void Window_FlushBatch(void *);
extern "C" void Window_AddPicture(void *, s32, s32, s32, s32);
extern "C" void CalendarEventRow_ShowNumbers(void *, void *);
extern "C" void CalendarListRow_ShowNote(u8 *);
extern "C" s32 lbl_1_data_155BE8[];
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 WeekdayPicture_GetPictureId(s32, s32);
extern "C" s32 WeekdayPicture_GetFile(void);
extern "C" s32 lbl_1_data_155BF8;
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

extern u8 CalendarListRow_IsNoteShown(u8 *);
#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

extern void CalendarRowPtr_Init(int *, int);

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

/* Adds an event by rule (the draft, the All-Star Game) to the calendar's list. */
void CalendarList_AddRule(s32 *arg0, s32 arg1, s32 arg2)
{
    arg0[0] = Season_CalcEventDate(Season_GetCalendar(), arg1, -1);
    arg0[1] = arg2;
}

/* Adds to the calendar's list an event counted from the All-Star Game. */
void CalendarList_AddOffset(s32 *arg0, s32 arg1, s32 arg2)
{
    arg0[0] = Season_CalcOffsetDate(Season_GetCalendar(), arg1);
    arg0[1] = arg2;
}

extern s32 Season_GetEventDate(void *, s32);
/* Adds an event of fixed date to the calendar's list. */
void CalendarList_AddFixed(s32 *arg0, s32 arg1, s32 arg2)
{
    arg0[0] = Season_GetEventDate(Season_GetCalendar(), arg1);
    arg0[1] = arg2;
}
typedef struct { s32 a; s32 b; } E629428;
s32 CalendarList_CompareDays(s32 *arg0, s32 *arg1);

#pragma dont_inline on
/* Fills the list of the year's events of the calendar, in order of date. */
void CalendarList_Fill(u8 *self)
{
    void ScrollList_SetCount(void *, s32, s32);
    s32 SeasonOptions_AreTradesOn(void);
    s32 CalendarList_Sort(void *arg0, u32 arg1, s32 arg2);
    u32 Season_GetInterleagueDay(void);
    E629428 e[26];
    s32 n;
    s32 cnt;
    s32 i;

    n = 0;
    CalendarList_SetEntry(&e[n++], ((s32 (*)())Season_GetInterleagueDay)(), 1);
    CalendarList_SetEntry(&e[n++], Season_FindOpeningDay(2, 3), 0);
    CalendarList_AddOffset((s32 *)&e[n++], 1, 3);
    CalendarList_AddOffset((s32 *)&e[n++], 6, 4);
    CalendarList_AddOffset((s32 *)&e[n++], 2, 5);
    CalendarList_AddOffset((s32 *)&e[n++], 7, 6);
    if (SeasonOptions_IsDraftOn() != 0) {
        CalendarList_AddRule((s32 *)&e[n++], 0, 2);
    }
    CalendarList_AddOffset((s32 *)&e[n++], 3, 7);
    CalendarList_AddOffset((s32 *)&e[n++], 8, 8);
    CalendarList_AddOffset((s32 *)&e[n++], 4, 9);
    CalendarList_AddOffset((s32 *)&e[n++], 9, 10);
    CalendarList_AddOffset((s32 *)&e[n++], 5, 11);
    CalendarList_AddOffset((s32 *)&e[n++], 10, 12);
    CalendarList_AddOffset((s32 *)&e[n++], 12, 13);
    CalendarList_AddOffset((s32 *)&e[n++], 13, 14);
    CalendarList_AddOffset((s32 *)&e[n++], 0x11, 15);
    CalendarList_AddOffset((s32 *)&e[n++], 0x12, 16);
    CalendarList_AddRule((s32 *)&e[n++], 1, 17);
    if (((s32 (*)())SeasonOptions_AreTradesOn)() != 0) {
        CalendarList_AddFixed((s32 *)&e[n++], 0x14, 18);
    }
        CalendarList_AddFixed((s32 *)&e[n++], 0x3A, 19);
        CalendarList_AddFixed((s32 *)&e[n++], 0x15, 20);
        CalendarList_AddFixed((s32 *)&e[n++], 0x21, 21);
        CalendarList_AddFixed((s32 *)&e[n++], 0x13, 22);
        CalendarList_AddFixed((s32 *)&e[n++], 0, 23);
        CalendarList_AddFixed((s32 *)&e[n++], 5, 24);
        CalendarList_AddFixed((s32 *)&e[n++], 12, 25);
    cnt = n;
    CalendarEventRow_ShowMonth(CalendarRowPtr_GetRow(self + 0x8B8 + n++ * 4), (void *)0xB, 0, (void *)0x1A);
    if (SeasonOptions_AreFreeAgentsOn() != 0) {
        CalendarEventRow_ShowMonth(CalendarRowPtr_GetRow(self + 0x8B8 + n++ * 4), (void *)0xB, 1, (void *)0x1B);
        CalendarEventRow_ShowMonth(CalendarRowPtr_GetRow(self + 0x8B8 + n++ * 4), (void *)0xC, 1, (void *)0x1C);
    }
    if (SeasonOptions_IsImprovementOn() != 0) {
        CalendarEventRow_ShowMonth(CalendarRowPtr_GetRow(self + 0x8B8 + n++ * 4), (void *)2, 1, (void *)0x1D);
    }
        CalendarEventRow_ShowMonth(CalendarRowPtr_GetRow(self + 0x8B8 + n++ * 4), (void *)3, 0, (void *)0x1E);
    CalendarList_Sort(e, cnt, (s32)CalendarList_CompareDays);
    for (i = 0; i < cnt; i++) {
        CalendarEventRow_SetDay(CalendarRowPtr_GetRow(self + 0x8B8 + i * 4), e[i].a, (void *)e[i].b);
    }
    ((s32 (*)())ScrollList_SetCount)(self, n, -1);
    ScrollList_UpdateVisibleNodes(self, 0);
}
#pragma dont_inline reset


s32 CalendarList_CompareDays(s32 *arg0, s32 *arg1) {
    return *arg0 - *arg1;
}

/* Sorts the events of the calendar by date. */
s32 CalendarList_Sort(void *arg0, u32 arg1, s32 arg2) {
    void *p;
    if (arg1 < 2) {
        return 0;
    }
    p = Memory_NewArrayInHeap(((arg1 >> 1) + 1) * 8, 1);
    if (p == 0) {
        return 1;
    }
    CalendarList_MergeSort(arg0, p, 0, arg1 - 1, arg2);
    Memory_DeleteArray(p);
    return 0;
}

#pragma use_lmw_stmw on
/* Sorts a stretch of the list of events by halves. */
void CalendarList_MergeSort(void *a, void *b, s32 lo, s32 hi, s32 cmp) {
    u32 mid;
    s32 *pa = a;
    s32 *pb = b;
    if ((u32)lo < (u32)hi) {
        mid = ((u32)lo + (u32)hi) >> 1;
        CalendarList_MergeSort(a, b, lo, mid, cmp);
        CalendarList_MergeSort(a, b, mid + 1, hi, cmp);
        lbl_1_bss_2092C = 0;
        for (lbl_1_bss_20920 = lo; lbl_1_bss_20920 <= mid; lbl_1_bss_20920++) {
            CalendarList_CopyEntry(pb + lbl_1_bss_2092C * 2, pa + lbl_1_bss_20920 * 2);
            lbl_1_bss_2092C++;
        }
        lbl_1_bss_20920 = mid + 1;
        lbl_1_bss_20924 = 0;
        lbl_1_bss_20928 = lo;
        while (lbl_1_bss_20920 <= (u32)hi && lbl_1_bss_20924 < lbl_1_bss_2092C) {
            if (((s32 (*)(void *, void *))cmp)(pb + lbl_1_bss_20924 * 2, pa + lbl_1_bss_20920 * 2) <= 0) {
                CalendarList_CopyEntry(pa + lbl_1_bss_20928 * 2, pb + lbl_1_bss_20924 * 2);
                lbl_1_bss_20928++;
                lbl_1_bss_20924++;
            } else {
                CalendarList_CopyEntry(pa + lbl_1_bss_20928 * 2, pa + lbl_1_bss_20920 * 2);
                lbl_1_bss_20928++;
                lbl_1_bss_20920++;
            }
        }
        while (lbl_1_bss_20924 < lbl_1_bss_2092C) {
            CalendarList_CopyEntry(pa + lbl_1_bss_20928 * 2, pb + lbl_1_bss_20924 * 2);
            lbl_1_bss_20928++;
            lbl_1_bss_20924++;
        }
    }
}
#pragma use_lmw_stmw reset

#pragma scheduling off
void CalendarList_CopyEntry(void *arg0, void *arg1) {
    *(D7CF0_Pair *)arg0 = *(D7CF0_Pair *)arg1;
}

#pragma scheduling reset
#pragma cplusplus on
/* Shows or hides the list of events of the calendar. */
extern "C" void CalendarList_SetVisible(L629ADC_VObj *arg0, int arg1) {
    arg0->vf50(arg1, 1);
    ((L629ADC_VObj *)ScrollListBase_GetLayerNode(arg0, 0))->vf10(arg1);
}
#pragma cplusplus reset
/* Gives the day before the event chosen in the calendar's list. */
s32 CalendarList_GetChosenDay(u8 *arg0) {
    s32 r = CalendarEventRow_GetDay(CalendarRowPtr_GetRow(arg0 + ScrollListBase_GetIndex(arg0) * 4 + 0x8B8)) - 1;
    if (r < 0) {
        r = 0;
    }
    return r;
}

extern void Player_SetTitlePlace(void *, s32, s32);
void CalendarList_IsChosenAhead(u8 *arg0) {
    CalendarEventRow_IsAhead(CalendarRowPtr_GetRow(arg0 + ScrollListBase_GetIndex(arg0) * 4 + 0x8B8));
}

#pragma scheduling reset

void CalendarRowPtr_Init(int* arg0, int arg1) {
    *arg0 = arg1;
}

#pragma cplusplus on
extern "C" void *CalendarRowPtr_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        VObjDel44E4D4 *p = *(VObjDel44E4D4 **)arg0;
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

extern void *lbl_1_data_155E98[];
void *CalendarRowPtr_GetRow(void *arg0) {
    return (void *)CalendarRowPtr_Get((int *)arg0);
}

int CalendarRowPtr_Get(int* arg0) {
    return *arg0;
}

#pragma cplusplus on
extern "C" void CalendarRowPtr_Reset(VObjDel44E4D4 **arg0, VObjDel44E4D4 *arg1) {
    VObjDel44E4D4 *p = *arg0;
    if (p != 0 && p != arg1) {
        delete p;
    }
    *arg0 = arg1;
}
#pragma cplusplus reset

/* Prepares an empty row of the calendar's list of events. */
void *CalendarListRow_Create(void *arg0) {
    Pane_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_155E98);
    *(s32 *)((u8 *)arg0 + 0xDC) = 0;
    *(s32 *)((u8 *)arg0 + 0xE0) = 0;
    *(s32 *)((u8 *)arg0 + 0xE4) = 0;
    *(u8 *)((u8 *)arg0 + 0xE8) = 0;
    return arg0;
}

#pragma cplusplus on
/* Puts away a row of the calendar's list of events. */
extern "C" void *CalendarListRow_Destroy(void *p, s32 arg1) {
    if (p != 0) {
        Unk629D10 *q = (Unk629D10 *)p;
        q->m_E0.~Ptr629();
        q->m_DC.~Ptr629();
        Pane_Destroy(p, 0);
        if (arg1 > 0) {
            Memory_Delete(p);
        }
    }
    return p;
}

#pragma cplusplus on
/* Makes the text with the name of the event. */
extern "C" void CalendarListRow_BuildName(u8 *arg0) {
    VCls *new_obj = (VCls *)Window_New();
    VCls *old = *(VCls **)(arg0 + 0xdc);
    if (old != 0 && old != new_obj && old != 0) {
        old->vf08(1);
    }
    *(VCls **)(arg0 + 0xdc) = new_obj;
    Window_SetImmediateDraw(new_obj, 0);
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
/* Makes the second text of the row, hidden at first. */
extern "C" void CalendarListRow_BuildNote(u8 *arg0) {
    VCls *new_obj = (VCls *)Window_New();
    VCls *old = *(VCls **)(arg0 + 0xe0);
    if (old != 0 && old != new_obj && old != 0) {
        old->vf08(1);
    }
    *(VCls **)(arg0 + 0xe0) = new_obj;
    new_obj->vf10(0);
}

#pragma cplusplus on
#pragma opt_propagation off
#pragma cplusplus on
s32 lines629EC0[3][3] = { { 0x40001214, 0x4000125C, 0x400012A4 }, { 0x400012EC, 0x40001334, 0x4000137C }, { 0x400013FC, 0x40001444, 0x4000148C } };
s32 lbl_1_data_155DF4[31] = { 0x40000B4C, 0x40000B94, 0x40000BDC, 0x40000D8C, 0x40000D8C, 0x40000D8C, 0x40000D8C, 0x40000D8C, 0x40000D8C, 0x40000D8C, 0x40000D8C, 0x40000D8C, 0x40000D8C, 0x40000DD4, 0x4000105C, 0x40000E1C, 0x40000E64, 0x40000C24, 0x40000C6C, 0x40001110, 0x40001158, 0x400011A0, 0x40000EAC, 0x40000CB4, 0x40000CFC, 0x40000D44, 0x40000EF4, 0x40000F3C, 0x40000F84, 0x40000FCC, 0x40001014 };
s32 lbl_1_data_155E70[2] = { 0x40001834, 0x400017EC };
s32 lbl_1_data_155E78[5] = { 0x40001650, 0x40001698, 0x400016E0, 0x40001728, 0x40001770 };
s32 lbl_1_data_155E8C = 0x400000D0;
s32 lbl_1_data_155E90 = 0x400000CC;
s32 lbl_1_data_155E94 = 0x400000B0;
/* Writes the name of an event in its row, with its line and what it goes with. */
extern "C" void CalendarListRow_SetText(Pad629EC0 *self, s32 kind, s32 line) {
    
    if (line != -1) {
        self->line = line;
    }
    Window_Clear(self->text);
    Window_AddPictureArray(self->text, 0x6A0, lines629EC0[self->line], 3, 0, 0);
    Window_AddPicture(self->text, 0x6A0, lbl_1_data_155DF4[kind], 0x6A0, lbl_1_data_155E94);
    if (kind >= 3 && kind <= 12) {
        s32 k = kind - 3;
        Window_AddPicture(self->text, 0x6A0, lbl_1_data_155E78[k / 2], 0x6A0, lbl_1_data_155E90);
        Window_AddPicture(self->text, 0x6A0, lbl_1_data_155E70[k % 2], 0x6A0, lbl_1_data_155E8C);
    }
    Window_FlushBatch(self->text);
}
#pragma cplusplus reset
#pragma opt_propagation reset
#pragma cplusplus reset

/* Shows the second text of the row. */
extern "C" void CalendarListRow_ShowNote(u8 *arg0) {
    Window_Clear(*(void **)(arg0 + 0xe0));
    Window_AddPictureArray(*(void **)(arg0 + 0xe0), 0x6a0, (u8 *)lines629EC0[2], 3, 0, 0);
    (*(VCls **)(arg0 + 0xe0))->vf10(1);
    arg0[0xe8] = 1;
}
#pragma cplusplus reset
u8 CalendarListRow_IsNoteShown(u8 *arg0) {
    return arg0[0xe8];
}
typedef struct {
    u32 w0;
    u32 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 2, a7 : 2, a9 : 1, a10 : 3, a13 : 3, a16 : 3, a19 : 3, a22 : 2, a24 : 2, a26 : 2, a28 : 2, a30 : 1, a31 : 1;
    u32 b0 : 2, b2 : 2, b4 : 2, b6 : 2, b8 : 2, b10 : 2, b12 : 2, b14 : 2, b16 : 2, b18 : 2, b20 : 2, b22 : 2, b24 : 3, b27 : 4, b31 : 1;
    u32 c0 : 1, c1 : 1, c2 : 1, c3 : 1, c4 : 1, c5 : 27;
    u32 d0 : 2, d2 : 2, d4 : 2, d6 : 2, d8 : 2, d10 : 2, d12 : 2, d14 : 2, d16 : 2, d18 : 14;
    u32 e0 : 3, e3 : 3, e6 : 3, e9 : 3, e12 : 3, e15 : 3, e18 : 3, e21 : 3, e24 : 3, e27 : 5;
    u32 f0 : 2, f2 : 2, f4 : 2, f6 : 2, f8 : 2, f10 : 2, f12 : 2, f14 : 2, f16 : 16;
} S62A048;
void *memset(void *, int, unsigned long);
/* Puts the options of a new season in their usual values. */
void *SeasonOptions_InitDefaults(void *arg0) {
    S62A048 *s = (S62A048 *)arg0;
    s->w0 = 0;
    s->a0 = 1;
    s->a1 = 1;
    s->a2 = 0;
    s->a3 = 1;
    s->a4 = 1;
    s->a5 = 1;
    s->a7 = 1;
    s->a9 = 0;
    s->a10 = 1;
    s->a13 = 1;
    s->a16 = 1;
    s->a19 = 1;
    s->a22 = 0;
    s->a24 = 0;
    s->a26 = 0;
    s->a28 = 2;
    s->a30 = 0;
    s->a31 = 1;
    s->b0 = 0;
    s->b2 = 3;
    s->b4 = 0;
    s->b6 = 0;
    s->b8 = 0;
    s->b10 = 0;
    s->b12 = 0;
    s->b14 = 0;
    s->b16 = 0;
    s->b18 = 0;
    s->b20 = 0;
    s->b22 = 0;
    s->b24 = 3;
    s->b27 = 0;
    s->c0 = 0;
    s->c1 = 0;
    s->c2 = 0;
    s->c3 = 0;
    s->c4 = 0;
    s->d0 = 3;
    s->d2 = 3;
    s->d4 = 3;
    s->d6 = 0;
    s->d8 = 2;
    s->d10 = 2;
    s->d12 = 2;
    s->d14 = 2;
    s->d16 = 3;
    s->e0 = 0;
    s->e3 = 0;
    s->e6 = 0;
    s->e9 = 0;
    s->e12 = 0;
    s->e15 = 0;
    s->e18 = 0;
    s->e21 = 0;
    s->e24 = 0;
    s->f0 = 0;
    s->f2 = 0;
    s->f4 = 0;
    s->f6 = 0;
    s->f8 = 0;
    s->f10 = 0;
    s->f12 = 0;
    s->f14 = 0;
    memset(s, 0, 4);
    s->a7 = 2;
    s->a9 = 1;
    return s;
}


#pragma dont_inline on
M2C_UNK Contract_GetRecord() {
    return Contract_GetPlayerData();
}
#pragma dont_inline reset
/* Works out what it costs to let a player go: a part of this year's salary and the years left. */
s32 Contract_CalcReleaseCost(void *p) {
    static const u32 tbl[8] = { 5, 5, 5, 5, 4, 4, 4, 4 };
    s32 sum = 0;
    s32 x = Contract_GetSalary();
    s32 n = Contract_GetYears(p);
    u8 level;
    u32 i;
    level = 8;
    if ((u8)n == 0) n = 1;
    for (i = 0; i < (u8)n - 1; i++) {
        sum += (u16)x * level / 10;
        if (level > 5) level++;
    }
    {
        u32 team = Season_GetToday();
        if (((s32 (*)(void *, s32, u32))Season_IsEventDay)(Season_GetCalendar(), 0x18, team) != 0) {
            sum += (u16)x / 10;
        } else if (Season_IsRegularSeason(Season_GetCalendar()) != 0) {
            sum += (u32)(u16)x * *(tbl + (s32)(Season_GetMonth(Season_GetCalendar()) - 3)) / 10;
        } else {
            sum += (u16)x * 2u / 10;
        }
    }
    return sum;
}


void* PlayerTable_GetById();
extern u32 PackedPlayer_GetProYears(void*);
void Player_GetProYearsById(void) {
    PackedPlayer_GetProYears(PlayerTable_GetById());
}

void Player_ClearPlayedMark(void) {
    struct { u32 pad[3]; u32 a : 31; u32 b : 1; } *p = (void *)Contract_GetRecord();
    if (p) {
        p->b = 0;
    }
}

void Player_SetPlayedMark(void) {
    struct { u32 pad[3]; u32 a : 31; u32 b : 1; } *p = (void *)Contract_GetRecord();
    if (p) {
        p->b = 1;
    }
}

s32 Player_HasPlayedThisYear(void) {
    struct { u32 pad[3]; u32 a : 31; u32 b : 1; } *p = (void *)Contract_GetRecord();
    if (p == 0) {
        return 0;
    }
    return p->b;
}

void Player_ClearTitles(void *arg0);
/* Passes this year's league titles of a player to those of last year and clears them. */
void Player_KeepLastTitles(void *arg0) {
    struct { u32 pad[4]; u32 s0 : 15; u32 s1 : 2; u32 s2 : 2; u32 s3 : 2; u32 s4 : 2; u32 s5 : 2; u32 s6 : 2; u32 s7 : 2; u32 s8 : 2; u32 s9 : 1; u32 d0 : 2; u32 d1 : 2; u32 d2 : 2; u32 d3 : 2; u32 d4 : 2; u32 d5 : 2; u32 d6 : 2; u32 d7 : 2; u32 d8 : 2; u32 d9 : 2; u32 d10 : 12; } *p = (void *)Contract_GetRecord();
    p->d1 = p->s1;
    p->d2 = p->s2;
    p->d3 = p->s3;
    p->d4 = p->s4;
    p->d5 = p->s5;
    p->d6 = p->s6;
    p->d7 = p->s7;
    p->d8 = p->s8;
    p->d9 = p->d0;
    Player_ClearTitles(arg0);
}

/* Clears the places of a player among the league leaders. */
void Player_ClearTitles(void *arg0) {
    s32 i;
    Contract_GetRecord();
    for (i = 0; i < 9; i++) {
        Player_SetTitlePlace(arg0, i, 0);
    }
}
extern void Screen_AttachNodeAt(void);
extern int SkipTarget_Destroy(int arg0, int arg1);
extern void Node_SetVisible(void);
extern void Node_DrawEntry(void);
extern void Node_DrawChildren(void);
extern void Pane_TryCast(void);
extern void Pane_GetLocalRect(void);
extern void Pane_Update(void);
extern void Pane_Draw(void);
extern void Pane_UpdateMatrix(void);
extern void Pane_ClearChanged(void);
extern void Pane_StartClip(void);
extern void Pane_EndClip(void);
void *lbl_1_data_155E98[34] = {
    0, 0, (void *)CalendarListRow_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect,
    (void *)CalendarListRow_BuildName, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};


/* Notes the place of a player among the league leaders: average, home runs, runs batted in, steals, wins, earned
   runs, saves or strikeouts. */
void Player_SetTitlePlace(void *arg0, s32 arg1, s32 arg2) {
    struct { u32 pad[4]; u32 pad1 : 15; u32 f0 : 2; u32 f1 : 2; u32 f2 : 2; u32 f3 : 2; u32 f4 : 2; u32 f5 : 2; u32 f6 : 2; u32 f7 : 2; u32 pad2 : 1; u32 f8 : 2; u32 pad3 : 30; } *p = (void *)Contract_GetRecord();
    switch (arg1) {
    case 0: p->f0 = arg2; break;
    case 1: p->f1 = arg2; break;
    case 2: p->f2 = arg2; break;
    case 3: p->f3 = arg2; break;
    case 4: p->f4 = arg2; break;
    case 5: p->f5 = arg2; break;
    case 6: p->f6 = arg2; break;
    case 7: p->f7 = arg2; break;
    case 8: p->f8 = arg2; break;
    }
}

/* Gives the place of a player among the league leaders this year (1 = the best). */
u32 Player_GetTitlePlace(void *arg0, u32 arg1) {
    struct { u32 pad[4]; u32 pad1 : 15; u32 f0 : 2; u32 f1 : 2; u32 f2 : 2; u32 f3 : 2; u32 f4 : 2; u32 f5 : 2; u32 f6 : 2; u32 f7 : 2; u32 pad2 : 1; u32 f8 : 2; u32 pad3 : 30; } *p = (void *)Contract_GetRecord();
    switch (arg1) {
    case 0: return p->f0;
    case 1: return p->f1;
    case 2: return p->f2;
    case 3: return p->f3;
    case 4: return p->f4;
    case 5: return p->f5;
    case 6: return p->f6;
    case 7: return p->f7;
    case 8: return p->f8;
    }
    return 0;
}

/* Gives the place a player had among the league leaders last year. */
u32 Player_GetLastTitlePlace(void *arg0, u32 arg1) {
    struct { u32 pad[5]; u32 p0 : 2; u32 f0 : 2; u32 f1 : 2; u32 f2 : 2; u32 f3 : 2; u32 f4 : 2; u32 f5 : 2; u32 f6 : 2; u32 f7 : 2; u32 f8 : 2; u32 pad2 : 10; } *p = (void *)Contract_GetRecord();
    switch (arg1) {
    case 0: return p->f0;
    case 1: return p->f1;
    case 2: return p->f2;
    case 3: return p->f3;
    case 4: return p->f4;
    case 5: return p->f5;
    case 6: return p->f6;
    case 7: return p->f7;
    case 8: return p->f8;
    }
    return 0;
}

void Contract_SetTeamDays(void *arg0, u16 arg1) {
    *(u16 *)(Contract_GetRecord() + 0xa) = arg1;
}

/* Adds days to the time a player has been with his team. */
void Contract_AddTeamDays(void *arg0, u16 arg1) {
    u16 *p = (u16 *)((u8 *)Contract_GetRecord() + 0xa);
    *p += arg1;
}

u16 Contract_GetTeamDays(void) {
    return *(u16 *)(Contract_GetRecord() + 0xa);
}

u16 Contract_GetServiceTime(void);
/* Tells how many years are left until a player can be a free agent. */
int Contract_GetYearsWithTeam(void *arg0) {
    int a = Math_LimitBottom((0x408 - Contract_GetServiceTime()) / 172, 0);
    return (u8)Math_LimitBottom(a, (u8)Contract_GetYears(arg0));
}

/* Sets a player's salary. */
void Contract_SetSalary(void *arg0, u16 arg1) {
    *(u16 *)(Contract_GetRecord() + 2) = arg1;
}

/* Tells a player's salary, in thousands of dollars. */
s32 Contract_GetSalary(void) {
    return *(u16 *)(Contract_GetRecord() + 2);
}

/* Sets the salary a player asks for or will earn next. */
void Contract_SetNextSalary(void *arg0, u16 arg1) {
    *(u16 *)(Contract_GetRecord() + 4) = arg1;
}

/* Tells the salary a player asks for or will earn next. */
u16 Contract_GetNextSalary(void) {
    return *(u16 *)(Contract_GetRecord() + 4);
}

extern void *PlayerSeasonData_Clear(void *);
/* Sets how many years of contract a player has left. */
void Contract_SetYears(void *arg0, u32 arg1) {
    struct { u32 pad[3]; u32 a : 24; u32 b : 7; u32 c : 1; } *p = (void *)Contract_GetRecord();
    if (arg1 < 0x80) {
        p->b = arg1;
    } else {
        p->b = 1;
    }
}

int Math_MaxInt(int a, int b);
/* Takes one year off a player's contract, never under zero. */
void Contract_TakeYear(void *arg0) {
    struct { u32 pad[3]; u32 a : 24; u32 b : 7; u32 c : 1; } *p = (void *)Contract_GetRecord();
    p->b = Math_MaxInt(p->b - 1, 0);
}

int Math_MaxInt(int a, int b) {
    if (a > b) {
        b = a;
    }
    return b;
}

/* Tells how many years of contract a player has left. */
int Contract_GetYears(void *arg0) {
    struct { u32 pad[3]; u32 a : 24; u32 b : 7; u32 c : 1; } *p = (void *)Contract_GetRecord();
    return p->b;
}

#pragma dont_inline on
/* Writes how many All-Star votes a player has. */
void AllStar_SetVotes(void *arg0, int arg1) {
    struct { u32 pad[3]; u32 a : 24; u32 b : 7; u32 c : 1; } *p = (void *)Contract_GetRecord();
    p->a = arg1;
}
#pragma dont_inline reset

u32 AllStar_GetVotes(void) {
    return ((u32 *)Contract_GetRecord())[3] >> 8;
}

extern void AllStar_SetVotes(void *, int);
void AllStar_ClearPlayerVotes(void *arg0) {
    AllStar_SetVotes(arg0, 0);
}

/* Sets how many stars of promise a player has as a batter. */
void PlayerTable_SetBatterStars(void *arg0, int arg1) {
    struct { u32 pad[4]; u32 a : 9; u32 b : 3; u32 c : 20; } *p = (void *)Contract_GetRecord();
    p->b = arg1;
}

/* Tells how many stars of promise a player has as a batter. */
u32 PlayerTable_GetBatterStars(void *arg0) {
    return (((u32 *)Contract_GetRecord())[4] >> 20) & 7;
}

/* Sets how many stars of promise a player has as a pitcher. */
void PlayerTable_SetPitcherStars(void *arg0, u32 arg1) {
    struct { u32 pad[4]; u32 a : 12; u32 f : 3; u32 b : 17; } *p = (void *)Contract_GetRecord();
    p->f = arg1;
}

/* Tells how many stars of promise a player has as a pitcher. */
u32 PlayerTable_GetPitcherStars(void *arg0) {
    return (((u32 *)Contract_GetRecord())[4] >> 17) & 7;
}

/* Adds days in the majors to a player's service time. */
void Contract_AddServiceDays(void *arg0, u16 arg1) {
    u16 *p = (u16 *)((u8 *)Contract_GetRecord() + 6); *p += arg1;
}

/* Tells how long a player has been in the majors, in days. */
u16 Contract_GetServiceTime(void) {
    return *(u16 *)((u8 *)Contract_GetRecord() + 6);
}

void Contract_SetPastServiceTime(void *arg0, u16 arg1) {
    *(u16 *)((u8 *)Contract_GetRecord() + 8) = arg1;
}

u16 Contract_GetPastServiceTime(void) {
    return *(u16 *)((u8 *)Contract_GetRecord() + 8);
}

/* Writes the team of a player of the season. */
void Player_SetTeam(void *arg0, s32 arg1) {
    ((struct { u8 pad[0x10]; s32 a : 9; u32 b : 23; } *)Contract_GetRecord())->a = arg1;
}

/* Tells which team a player is on. */
void *Player_GetTeam(void *arg0) {
    return (void *)((struct { u8 pad[0x10]; s32 a : 9; u32 b : 23; } *)Contract_GetRecord())->a;
}

s32 fn_1_62AB40(void) {
    return (*((u8 *)Contract_GetRecord() + 0x16) >> 2) & 1;
}

void Player_SetSourceId(void *arg0, u16 arg1) {
    *(u16 *)Contract_GetRecord() = arg1;
}

/* Gives the id of the player this season player was copied from (set by Player_SetSourceId). */
u16 Player_GetSourceId(void) {
    return *(u16 *)Contract_GetRecord();
}

/* Empties the contract, team and marks of a player of the season. */
void Player_ClearSeasonData(void *arg0) {
    u8 buf[0x20];
    void *p = (void *)Contract_GetRecord();
    Player_CopySeasonData(p, PlayerSeasonData_Clear(buf));
}

extern void *PlayerSeasonData_Clear(void *);
/* Copies the contract, team and marks of a player. */
void Player_CopySeasonData(void *__restrict arg0, void *__restrict arg1) {
    ((u16 *)arg0)[0] = ((u16 *)arg1)[0];
    ((u16 *)arg0)[1] = ((u16 *)arg1)[1];
    ((u16 *)arg0)[2] = ((u16 *)arg1)[2];
    ((u16 *)arg0)[3] = ((u16 *)arg1)[3];
    ((u16 *)arg0)[4] = ((u16 *)arg1)[4];
    ((u16 *)arg0)[5] = ((u16 *)arg1)[5];
    ((u32 *)arg0)[3] = ((u32 *)arg1)[3];
    ((u32 *)arg0)[4] = ((u32 *)arg1)[4];
    ((u32 *)arg0)[5] = ((u32 *)arg1)[5];
}

/* Notes that a player was on the major league team before September. */
void Player_SetSeptemberMark(u32 arg0, s32 arg1) {
    struct { u8 pad[0x16]; u8 a : 6; u8 b : 1; u8 c : 1; } *p = (void *)Contract_GetRecord();
    p->b = arg1;
}

/* Tells whether a player was in the majors before the large rosters of September. */
s32 Player_WasUpBeforeSeptember(s32 arg0) {
    return (*((u8 *)Contract_GetRecord() + 0x16) >> 1) & 1;
}

typedef struct L62AD5C_Rec { s32 w[4]; } L62AD5C_Rec;

static inline L62AD5C_Rec *L62AD5C_GetRec(void *base, s32 row, s32 slot) {
    u8 *p = (u8 *)base + row * 0x100;
    p += slot * 0x10;
    return (L62AD5C_Rec *)(p + 0x27D0);
}

s32 fn_1_62ACA8(void) {
    M2C_UNK Contract_GetRecord();
    Contract_GetRecord();
    return 0;
}

s32 fn_1_62ACCC(void) {
    M2C_UNK Contract_GetRecord();
    Contract_GetRecord();
    return 0;
}

s32 fn_1_62ACF0(void) {
    M2C_UNK Contract_GetRecord();
    Contract_GetRecord();
    return 0;
}

s32 fn_1_62AD14(void) {
    M2C_UNK Contract_GetRecord();
    Contract_GetRecord();
    return 0;
}

s32 fn_1_62AD38(void) {
    M2C_UNK Contract_GetRecord();
    Contract_GetRecord();
    return 0;
}

typedef struct { s32 w[4]; } R62AD5C;
/* Writes a game in the table of the season's schedule. */
void Schedule_StoreInTable(void *arg0, void *arg1, s32 arg2, const void *arg3) {
    s32 row = (s32)arg1 - Season_GetEventDate(Season_GetCalendar(), 0x3C);
    if (row < 0) {
        row = 0xF5;
    }
    *(R62AD5C *)((u8 *)arg0 + row * 0x100 + (arg2 * 0x10 + 0x27D0)) = *(const R62AD5C *)arg3;
}

/* Gives the place of a day's game in the table of the schedule, or none outside its 245 days. */
void *Schedule_FindInTable(void *arg0, void *arg1, s32 arg2) {
    s32 row = (s32)arg1 - Season_GetEventDate(Season_GetCalendar(), 0x3C);
    u8 *p;
    if (row < 0) {
        row = 0xF5;
    }
    if ((u32)row >= 0xF5) {
        return 0;
    }
    p = (u8 *)arg0 + row * 0x100;
    p += arg2 * 0x10;
    return p + 0x27D0;
}

#pragma function_align 4
/* Puts to zero the wins and losses of each team against every other. */
void HeadToHead_Clear(void *arg) {
    u8 *p = arg;
    u8 *q;
    int i, j;
    for (i = 0; i < 0x20; i++) {
        q = p;
        for (j = 0; j < 4; j++) {
            q[0x138E0] = 0;
            q[0x138E1] = 0;
            q[0x138E2] = 0;
            q[0x138E3] = 0;
            q[0x138E4] = 0;
            q[0x138E5] = 0;
            q[0x138E6] = 0;
            q[0x138E7] = 0;
            q[0x138E8] = 0;
            q[0x138E9] = 0;
            q[0x138EA] = 0;
            q[0x138EB] = 0;
            q[0x138EC] = 0;
            q[0x138ED] = 0;
            q[0x138EE] = 0;
            q[0x138EF] = 0;
            q += 0x10;
        }
        p += 0x40;
    }
}
#pragma function_align reset

#pragma dont_inline on
/* Writes the magic number of a division. */
void Division_SetMagicNumber(void *arg0, s32 arg1) {
    *((u8 *)arg0 + 0x2D) = arg1;
}

#pragma dont_inline on
/* Reads the magic number of a division. */
u8 Division_ReadMagicNumber(void *arg0) {
    return *((u8 *)arg0 + 0x2D);
}
#pragma dont_inline reset

#pragma dont_inline reset

void Division_SetTeam(u8 *arg0, s32 arg1, s32 arg2) {
    *(s32 *)(arg0 + arg1 * 4 + 0x10) = arg2;
}

/* Gives the list of teams of a division block. */
s32 Division_GetTeamList(s32 arg0) {
    return arg0 + 0x10;
}

void Division_SetTeamCount(void *arg0, u8 arg1) {
    M2C_FIELD(arg0, u8 *, 0x2C) = arg1;
}

/* Gives how many teams a division block has. */
u8 Division_GetTeamCount(u8 *arg0) {
    return arg0[0x2C];
}

void Division_IncTeamCount(u8 *arg0) {
    arg0[0x2C] = arg0[0x2C] + 1;
}

void Division_SetClub(s16 *p, s32 i, s16 v) {
    p[i] = v;
}

#pragma opt_loop_invariants off
/* Leaves a league without teams. */
void *League_Init(void *arg0)
{
    E62AF7C *p = (E62AF7C *)arg0;
    s32 i, j;
    do {
        for (j = 0; j < 7; j++) {
            p->a[j] = 0x92;
            p->b[j] = 0x2c;
        }
        p->c = 0;
        p->d = 0;
        p++;
    } while (p < (E62AF7C *)((u8 *)arg0 + 0x90));
    Awards_Init((u8 *)arg0 + 0xe4);
    for (i = 0; i < 12; i++) {
        *(s32 *)((u8 *)arg0 + 0x90 + i * 4) = 0x2c;
    }
    return arg0;
}
#pragma opt_loop_invariants reset

void *League_GetDivision(void *arg, s32 i) {
    return (u8 *)arg + i * 0x30;
}

int League_GetAwards(int arg0) {
    return arg0 + 0xe4;
}

void League_SetTeam(unsigned char *arg0, int arg1, int arg2) {
    *(int *)(arg0 + arg1 * 4 + 0x90) = arg2;
}

#pragma dont_inline on
/* Gives the list of teams of a league block. */
int League_GetTeamList(void *arg0) {
    return (int)arg0 + 0x90;
}

#pragma opt_propagation off
/* Counts the teams of a league. */
int League_CountTeams(void *arg0) {
    unsigned char *p = arg0;
    int a = p[0x2c];
    int b = p[0x5c];
    int sum = a + b;
    return sum + p[0x8c];
}
#pragma opt_propagation reset
void TeamEntry_Clear(L62B140_Word *w) {
    w->hi = 3;
    w->mid = 2;
    w->val = 0x92;
}

s32 TeamEntry_GetClub(s32 arg0) {
    Bits62B0 *p = (Bits62B0 *)arg0;
    return p->c;
}

/* Gives the division written in a team's entry. */
s32 TeamEntry_GetDivision(s32 arg0) {
    Bits62B0 *p = (Bits62B0 *)arg0;
    return p->a;
}

s32 TeamEntry_IsInDivision(s32 arg0, s32 arg1, s32 arg2) {
    Bits62B0 *p = (Bits62B0 *)arg0;
    s32 ret = 0;
    if (p->a == arg2 && p->b == arg1) {
        ret = 1;
    }
    return ret;
}

/* Gives the league written in a team's entry. */
s32 TeamEntry_GetLeague(s32 arg0) {
    Bits62B0 *p = (Bits62B0 *)arg0;
    return p->b;
}

s32 TeamEntry_IsInLeague(void *arg0, void *arg1) {
    return ((s32)((*(u32 *)arg0 << 4) & 0xF8000000) >> 28) == (s32)arg1;
}

void *LeagueData_GetLeague(void *p, int i) {
    return (u8 *)p + i * 0x1368 + 0x100;
}

void LeagueData_SetTeam(u32 *arg0, s32 arg1, u32 arg2) {
    arg0[arg1] = arg2;
}

s32 *LeagueData_GetTeamList(void *p) {
    return p;
}

/* Notes for a place of the league which team plays there, in which league and division. */
void Season_SetTeamInfo(u8 *p, s32 i, u32 a, u32 b, u32 c) {
    L62B140_Word *w = (L62B140_Word *)(p + i * 4 + 0x80);
    w->hi = c;
    w->mid = b;
    w->val = a;
}

void Season_SetTeamClub(u8 *p, s32 i, u32 a) {
    L62B140_Word *w = (L62B140_Word *)(p + i * 4 + 0x80);
    w->val = a;
}

/* Gives the entry of a team of the season: club, league and division. */
s32 Season_GetTeamEntry(void *arg0, u32 arg1) {
    return (s32)((u8 *)arg0 + arg1 * 4 + 0x80);
}

u8 *LeagueData_GetStandings(void *arg0, void *arg1) {
    return (u8 *)arg0 + 0x10000 + (s32)arg1 * 0x150 + 0x1CD0;
}

u8* LeagueData_GetHeadToHead(void *arg0, void *arg1, s32 arg2) {
    return (u8 *)arg0 + 0x138E0 + (s32)arg1 * 0x40 + arg2 * 2;
}

u8 *LeagueData_GetAllStar(u8 *arg0) {
    return arg0 + 0x140E0;
}

u8* LeagueData_GetDraftOrder(void *arg0) {
    return (u8 *)arg0 + 0x13860;
}

void LeagueData_SetDraftHeld(void *arg0, int arg1) {
    struct { u8 pad[0x159EC]; u8 a : 1; u8 b : 7; } *p = arg0;
    p->a = arg1;
}

u32 LeagueData_WasDraftHeld(void *arg0) {
    return (((u8 *)arg0)[0x159EC] >> 7) & 1;
}

/* Adds the three counts of both 0x1368-byte records (League_CountTeams adds one record's). */
#pragma push
#pragma opt_propagation off
#pragma opt_lifetimes off
#pragma scheduling once
/* Counts the teams of the six divisions. */
u32 Season_AddUpTeams(void *arg0) {
    u8 *bytes = arg0;
    s32 c;
    s32 total;
    s32 b;
    s32 a;
    s32 firstTotal;

    a = bytes[0x12C];
    b = bytes[0x15C];
    c = bytes[0x18C];
    total = a + b;
    firstTotal = total + c;

    a = bytes[0x1494];
    b = bytes[0x14C4];
    c = bytes[0x14F4];
    total = a + b;
    total += c;
    return firstTotal + total;
}
#pragma pop


/* Values the current game mode reports, cached by Season_ConnectMode. Code elsewhere
 * reaches the fields from +0x34 on through their own split symbols
 * (gSeasonPlayerCount, 20968, 2096A, 2096C). */
typedef struct ModeCache {
    void *f00;
    void *f04;
    void *f08;
    void *f0C;
    void *f10;
    void *f14;
    void *f18;
    void *f1C;
    void *f20;
    void *f24;
    void *f28;
    void *f2C;
    void *f30;
    s32 capacity; /* +0x34: player-table capacity (vf6C) */
    u16 firstId;  /* +0x38: first player id (vf70) */
    u16 lastId;   /* +0x3A: last player id (vf74) */
    s32 seasons;  /* +0x3C: number of seasons (vf78) */
    u8 valid;     /* +0x40 */
} ModeCache;
/* lbl_1_bss_20930 spans 0x48 bytes (dtk): the cache plus a word nobody here uses.
 * Season_ConnectMode writes the cache through a ModeCache pointer to that member. */
typedef struct ModeGlobals {
    ModeCache cache; /* +0x00 */
    u32 unk44;       /* +0x44 */
} ModeGlobals;
extern void *lbl_1_bss_20930[];
#pragma cplusplus on
struct Mode62B224 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30();
    virtual void *vf34(s32);
    virtual void *vf38(); virtual void *vf3C(); virtual void *vf40(); virtual void *vf44();
    virtual void *vf48(); virtual void *vf4C(); virtual void *vf50(); virtual void *vf54();
    virtual void *vf58(); virtual void vf5C(); virtual void *vf60(); virtual void *vf64();
    virtual void *vf68();
    virtual s32 vf6C(); /* capacity */
    virtual u16 vf70(); /* first id */
    virtual u16 vf74(); /* last id */
    virtual s32 vf78(); /* seasons */
    virtual void vf7C(s32);
};
extern "C" void GameModeParts_Create(Mode62B224 *, s32);

/* Points the shared tools of the season at the mode being played, Season or MLB Life. */
extern "C" void Season_ConnectMode(Mode62B224 *arg0, s32 arg1) {
    ModeCache *cache = &((ModeGlobals *)lbl_1_bss_20930)->cache;

    GameModeParts_Create(arg0, arg1);
    arg0->vf7C(arg1);
    cache->f00 = arg0->vf34(arg1);
    cache->f04 = arg0->vf38();
    cache->f08 = arg0->vf3C();
    cache->f0C = arg0->vf40();
    cache->f10 = arg0->vf44();
    cache->f14 = arg0->vf48();
    cache->f18 = arg0->vf4C();
    cache->f1C = arg0->vf50();
    cache->f20 = arg0->vf54();
    cache->f24 = arg0->vf58();
    cache->f28 = arg0->vf60();
    cache->f2C = arg0->vf64();
    cache->f30 = arg0->vf68();
    cache->capacity = arg0->vf6C();
    cache->firstId = arg0->vf70();
    cache->lastId = arg0->vf74();
    cache->seasons = arg0->vf78();
    cache->valid = 1;
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void Season_ClearPlayerTables(void);
extern "C" s32 fn_1_4C3338(...);
extern "C" s32 TalkLog_Free(...);
extern "C" s32 TalkLog_Get(...);
struct D8_62B { virtual ~D8_62B(); };
struct DC_62B { virtual void v0(); virtual ~DC_62B(); };
struct D10_62B { virtual void v0(); virtual void v1(); virtual ~D10_62B(); };
struct D24_62B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual ~D24_62B(); };
struct D28_62B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual ~D28_62B(); };
struct G62B { s32 x0; D10_62B *x4; D10_62B *x8; D8_62B *xC; void *x10; D24_62B *x14; void *x18; DC_62B *x1C; D24_62B *x20; void *x24; D28_62B *x28; void *x2C; D8_62B *x30; s32 x34; u16 x38; u16 x3A; s32 x3C; u8 x40; };
#define DEL62B(p) if (p) { delete p; p = 0; }
#define G (*g)
extern "C" s32 *DayEvents_Destroy(s32 *arg0, s32 arg1);
/* Frees all the parts of the season: calendar, rosters, growth and the rest. */
extern "C" void Season_FreeManagers(void) {
    G62B *g = (G62B *)lbl_1_bss_20930;
    if (((s32 (*)(void))TalkLog_Get)()) {
        ((void (*)(void))TalkLog_Free)();
    }
    DEL62B(G.x4)
    DEL62B(G.x8)
    DEL62B(G.xC)
    if (G.x10) {
        ((void (*)(void *, s32))fn_1_4C3338)(G.x10, 1);
        G.x10 = 0;
    }
    DEL62B(G.x14)
    if (G.x18) {
        Memory_Delete(G.x18);
        G.x18 = 0;
    }
    DEL62B(G.x1C)
    DEL62B(G.x20)
    if (G.x24) {
        Memory_Delete(G.x24);
        G.x24 = 0;
    }
    DEL62B(G.x28)
    if (G.x2C) {
        ((void (*)(void *, s32))DayEvents_Destroy)(G.x2C, 1);
        G.x2C = 0;
    }
    DEL62B(G.x30)
    G.x34 = 0;
    G.x38 = 0;
    G.x3A = 0;
    G.x3C = 0;
    Season_ClearPlayerTables();
    G.x40 = 0;
}
#pragma cplusplus reset

void* Season_GetModeData(void);
/* Gives the part of the season that holds the data of the mode being played, Season or MLB Life. */
void* Season_GetModeData(void) {
    return lbl_1_bss_20930[0];
}

extern void* lbl_1_bss_20934[];
/* Gives the part of the season that keeps last season's numbers and the votes. */
void* LastSeason_GetManager(void) {
    return lbl_1_bss_20934[0];
}

void* Season_GetModeDataCopier(void);
extern void* gSeasonModeDataCopier[];
void* Season_GetModeDataCopier(void) {
    return gSeasonModeDataCopier[0];
}

void* Growth_GetCpuManager(void);
extern void* lbl_1_bss_2093C[];
/* Gives the object that decides how the players of the machine improve. */
void* Growth_GetCpuManager(void) {
    return lbl_1_bss_2093C[0];
}

void* Roster_GetManager(void);
extern void* gRosterManager[];
/* Gives the manager of the players and rosters of the league. */
void* Roster_GetManager(void) {
    return gRosterManager[0];
}

void* DayWork_GetManager(void);
extern void* lbl_1_bss_20944[];
/* Gives the part of the season that does each day's work. */
void* DayWork_GetManager(void) {
    return lbl_1_bss_20944[0];
}

void* Season_GetGameRecorder(void);
extern void* gSeasonGameRecorder[];
void* Season_GetGameRecorder(void) {
    return gSeasonGameRecorder[0];
}

void* fn_1_62B6A4(void);
extern void* lbl_1_bss_2094C[];
void* fn_1_62B6A4(void) {
    return lbl_1_bss_2094C[0];
}

void* Season_GetCalendar(void);
extern void* gSeasonCalendar[];
/* Gives the calendar of the season, which knows the dates and periods of the year. */
void* Season_GetCalendar(void) {
    return gSeasonCalendar[0];
}

void* Season_GetPlayerForgetter(void);
extern void* gSeasonPlayerForgetter[];
void* Season_GetPlayerForgetter(void) {
    return gSeasonPlayerForgetter[0];
}

void* SeasonMessage_GetQueue(void);
extern void* lbl_1_bss_20958[];
/* Gives the queue of notices and messages of the season. */
void* SeasonMessage_GetQueue(void) {
    return lbl_1_bss_20958[0];
}

void* Season_GetChangeFlags(void);
extern void* gSeasonChangeFlags[];
void* Season_GetChangeFlags(void) {
    return gSeasonChangeFlags[0];
}

void* Season_GetSkipTarget(void);
extern void* Season_GetLeagueData(void);
extern void* Season_GetDivision(void*, s32);
extern u8 Division_ReadMagicNumber(void*);
extern void Schedule_StoreInTable(void*, void*, s32, const void *);
extern void* gSeasonSkipTarget[];
void* Season_GetSkipTarget(void) {
    return gSeasonSkipTarget[0];
}

/* Gives the block with leagues, teams, schedule and standings. */
void* Season_GetLeagueData(void) {
    extern void* LeagueData_GetData(void);
    return LeagueData_GetData();
}

/* Gives the block of a league. */
void* Season_GetLeague(int arg0) {
    extern void* LeagueData_GetLeague(void*, int);
    return LeagueData_GetLeague(Season_GetLeagueData(), arg0);
}

/* Gives the block of a division. */
void *Season_GetDivision(void *arg0, s32 arg1) {
    return League_GetDivision(((void *(*)(void))Season_GetLeague)(), arg1);
}

/* Empties a place of the schedule. */
void Schedule_ClearGame(void *arg0, s32 arg1) {
    extern void* Schedule_FindInTable(void*, void*, s32);
    extern void Schedule_MakeEventGame(void*, s32, s32, s32);
    Schedule_MakeEventGame(Schedule_FindInTable(Season_GetLeagueData(), arg0, arg1), 0x2c, 0x2c, 0);
}

/* Writes a match in a place of the schedule. */
void Schedule_SetGame(void* arg0, s32 arg1, s32 arg2) {
    Schedule_StoreInTable(Season_GetLeagueData(), arg0, arg1, (const void *)arg2);
}

extern void* Season_GetLeagueData(void);
extern void* Schedule_FindInTable(void*, void*, s32);
extern void Schedule_IsNightGame(void);
extern void Schedule_StoreInTable(void*, void*, s32, const void *);
/* Gives a place of the schedule by its day and order. */
void* Schedule_GetSlot(void* arg0, s32 arg1) {
    return Schedule_FindInTable(Season_GetLeagueData(), arg0, arg1);
}

/* Tells whether a game of a day is played at night. */
void Schedule_IsNightGameAt(void* arg0, s32 arg1) {
    Schedule_FindInTable(Season_GetLeagueData(), arg0, arg1);
    Schedule_IsNightGame();
}

/* Tells whether a division has a magic number to show. */
int Standings_HasMagicNumber(void* arg0, s32 arg1) {
    return Division_ReadMagicNumber(Season_GetDivision(arg0, arg1)) <= 0xA2;
}

extern void* Season_GetDivision(void*, s32);
extern void Division_SetMagicNumber(void*, s32);
/* Writes the magic number of a division of the season. */
void Standings_SetMagicNumber(void* arg0, s32 arg1, s32 arg2) {
    Division_SetMagicNumber(Season_GetDivision(arg0, arg1), arg2);
}

extern u8 Division_ReadMagicNumber(void*);
/* Gives the magic number of a division of the season. */
u8 Standings_GetMagicNumber(u8* arg0, s32 arg1) {
    return Division_ReadMagicNumber(Season_GetDivision(arg0, arg1));
}

/* Gives the league's standings of a year, for the wild card. */
u8* Standings_GetLeagueRow(void *arg0, s32 arg1) {
    extern u8* LeagueData_GetStandings(void*, void*);
    return LeagueData_GetStandings(Season_GetLeagueData(), arg0) + arg1 * 0x54 + 0xa8;
}

extern u8* LeagueData_GetStandings(void*, void*);
u8* HeadToHead_Get(void* arg0, s32 arg1);
/* Gives the standings of a division in a year. */
u8* Standings_GetDivisionRow(void* arg0, s32 arg1, s32 arg2) {
    return LeagueData_GetStandings(Season_GetLeagueData(), arg0) + arg1 * 0x54 + arg2 * 0x1C;
}

void* Season_GetLeagueData(void);
extern void HeadToHead_Clear(void*);
void HeadToHead_ClearAll(void) {
    HeadToHead_Clear(Season_GetLeagueData());
}

/* Notes a win of one team over another. */
void HeadToHead_AddResult(void* arg0, void* arg1) {
    HeadToHead_Get(arg0, (s32)arg1)[0]++;
    HeadToHead_Get(arg1, (s32)arg0)[1]++;
}

u8* HeadToHead_Get(void* arg0, s32 arg1);
/* Tells how many games a team has won against another. */
u8 HeadToHead_GetWins(void* arg0, s32 arg1) {
    return HeadToHead_Get(arg0, arg1)[0];
}

/* Tells how many games a team has lost against another. */
u8 HeadToHead_GetLosses(void* arg0, s32 arg1) {
    return HeadToHead_Get(arg0, arg1)[1];
}

/* Takes a player off the lists of leaders and of the All-Star Game of both leagues. */
void AllStar_RemovePlayer(void *arg0) {
    s32 x;
    s32 k;
    s32 i;
    s32 j;
    s32 m;
    k = 0;
    for (; k < 2; k++) {
        x = k;
        Awards_RemovePlayer(League_GetAwards((s32)Season_GetLeague(k)), (s32)arg0);
        for (i = 0; i < 8; i++) {
            for (j = 0; j < 5; j++) {
                u8 *p = AllStar_GetCandidate(x, i, j + 1);
                if (*(u16 *)(p + 0x1C) == (u32)arg0) {
                    fn_1_61F0A0(p);
                }
            }
        }
        for (m = 0; m < 0x20; m++) {
            u8 *p = AllStar_GetPlayerEntry(&x, m);
            if (*(u16 *)(p + 0x1C) == (u32)arg0) {
                fn_1_61F0A0(p);
            }
        }
    }
}

/* Tells how many players share a league's lead in a statistic. */
u16 Leaders_GetCount(s32 arg0, s32 arg1) {
    return *(u16 *)((char *)League_GetAwards((s32)Season_GetLeague((int)arg1)) + arg0 * 2 + 0x1270);
}

/* Notes how many leaders a league has in a statistic. */
void Leaders_SetCount(s32 arg0, s32 arg1, u32 arg2) {
    *(u16 *)((char *)League_GetAwards((s32)Season_GetLeague((int)arg1)) + arg0 * 2 + 0x1270) = arg2;
}

/* Writes one of the three leaders of a league in a statistic. */
void Leaders_SetPlayer(s32 arg0, s32 arg1, void *arg2, s32 arg3) {
    u8 *p = (u8 *)League_GetAwards((s32)Season_GetLeague((int)arg1)) + arg0 * 0x60;
    AwardEntry_CopyPlayerEntry(p + arg3 * 0x20 + 0xEB0, arg2);
}

/* Copies one of the three leaders of a league in a statistic. */
void Leaders_GetPlayer(u8 *arg0, s32 arg1, void *arg2, s32 arg3) {
    u8 *p = (u8 *)League_GetAwards((s32)Season_GetLeague((int)arg2)) + arg1 * 0x60;
    SeasonAwardsMenu_CopyAwardDisplayRecord(arg0, p + arg3 * 0x20 + 0xEB0);
}

/* Tells whether a player is among the three leaders of a league in a statistic. */
s32 Leaders_IsPlayerIn(s32 arg0, void *arg1, u32 arg2) {
    u8 buf[0x20];
    u32 i;
    for (i = 0; i < 3; i++) {
        Leaders_GetPlayer(buf, arg0, arg1, i);
        if (arg2 == *(u16 *)(buf + 0x1e)) {
            return 1;
        }
    }
    return 0;
}

/* Writes who wins an award of a league. */
void Awards_SetWinner(void *arg0, s32 arg1, void *arg2) {
    u8 *p = (u8 *)League_GetAwards((s32)Season_GetLeague((int)arg1)) + (s32)arg0 * 0x20;
    AwardEntry_CopyPlayerEntry(p + 0xB90, arg2);
}

/* Copies who won an award of a league. */
void Awards_GetWinner(void *arg0, s32 arg1, void *arg2) {
    SeasonAwardsMenu_CopyAwardDisplayRecord(arg0, (u8 *)League_GetAwards((s32)Season_GetLeague((int)arg2)) + arg1 * 0x20 + 0xB90);
}

/* Tells whether a player won an award of his league this year. */
s32 Awards_IsWinner(s32 arg0, s32 arg1, u32 arg2) {
    u8 *p = (u8 *)League_GetAwards((s32)Season_GetLeague((int)arg1)) + arg0 * 0x20;
    return arg2 == *(u16 *)(p + 0xBAE);
}

/* Empties the awards of both leagues. */
void Awards_Clear(void) {
    s32 i, j;
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 25; j++) {
            *(u16 *)((u8 *)League_GetAwards((s32)Season_GetLeague(i)) + j * 0x20 + 0xBAE) = 0;
            *(u16 *)((u8 *)League_GetAwards((s32)Season_GetLeague(i)) + j * 0x20 + 0xB90) = 0xFFFF;
            *(s32 *)((u8 *)League_GetAwards((s32)Season_GetLeague(i)) + j * 0x20 + 0xBA8) = 0x2c;
        }
    }
}

/* Keeps the best batter or pitcher of a week in a league. */
void WeeklyAward_Store(s32 arg0, s32 arg1, s32 arg2, void *arg3) {
    u8 *p = (u8 *)League_GetAwards((s32)Season_GetLeague((int)arg2)) + arg1 * 0x3e8;
    memcpy(p + arg0 * 0x28 + 0x3c0, arg3, 0x28);
}

/* Gives the best batter or pitcher of a week in a league. */
s32 WeeklyAward_Get(s32 arg0, s32 arg1, s32 arg2) {
    u8 *p = (u8 *)League_GetAwards((s32)Season_GetLeague((int)arg2)) + arg1 * 0x3e8;
    return (s32)(p + arg0 * 0x28 + 0x3c0);
}

/* Keeps the player or the pitcher of the month of a league. */
void MonthlyAward_StorePlayer(s32 arg0, s32 arg1, s32 arg2, void *arg3) {
    u8 (*p)[6][0x28] = (u8 (*)[6][0x28])League_GetAwards((s32)Season_GetLeague((int)arg2));
    memcpy(p[arg1][arg0], arg3, 0x28);
}

/* Gives the player or the pitcher of the month of a league. */
u8 *MonthlyAward_GetPlayer(s32 arg0, s32 arg1, s32 arg2) {
    return (u8 *)League_GetAwards((s32)Season_GetLeague((int)arg2)) + arg1 * 0xf0 + arg0 * 0x28;
}

/* Keeps the rookie of the month of a league, batter or pitcher. */
void MonthlyAward_StoreRookie(s32 arg0, s32 arg1, void *arg2) {
    extern void *memcpy(void *, const void *, unsigned long);
    u8 *p = (u8 *)League_GetAwards((s32)Season_GetLeague((int)arg1)) + arg0 * 0x28;
    memcpy(p + 0x1e0, arg2, 0x28);
}

/* Gives the rookie of the month of a league. */
u8 *MonthlyAward_GetRookie(s32 arg0, s32 arg1) {
    return (u8 *)League_GetAwards((s32)Season_GetLeague((int)arg1)) + arg0 * 0x28 + 0x1e0;
}

/* Keeps the relief pitcher of the month, one for both leagues. */
void MonthlyAward_StoreReliever(s32 arg0, void *arg1) {
    extern void *memcpy(void *, const void *, unsigned long);
    u8 *p = (u8 *)League_GetAwards((s32)Season_GetLeague(0)) + arg0 * 0x28;
    memcpy(p + 0x2d0, arg1, 0x28);
}

/* Gives the relief pitcher of the month. */
u8 *MonthlyAward_GetReliever(s32 arg0) {
    return (u8 *)League_GetAwards((s32)Season_GetLeague(0)) + arg0 * 0x28 + 0x2d0;
}

/* Keeps the order in which the teams pick in the draft. */
void Draft_SetOrder(s32 *arg0, u32 arg1) {
    s32 n = 0x20;
    s32 *dst;
    s32 i;
    if (arg1 < 0x20) {
        n = arg1;
    }
    dst = (s32 *)LeagueData_GetDraftOrder(Season_GetLeagueData());
    for (i = 0; i < 0x20; i++) {
        if (i < n) {
            dst[i] = arg0[i];
        } else {
            dst[i] = 0x2c;
        }
    }
}

extern u8* LeagueData_GetHeadToHead(void*, void*, s32);
/* Gives the wins and losses between two teams. */
u8* HeadToHead_Get(void* arg0, s32 arg1) {
    return LeagueData_GetHeadToHead(Season_GetLeagueData(), arg0, arg1);
}

void* Season_GetLeagueData(void);
extern u8* LeagueData_GetDraftOrder(void*);
/* Gives the order in which the teams pick in the draft. */
void Draft_GetOrder(void) {
    LeagueData_GetDraftOrder(Season_GetLeagueData());
}

extern void LeagueData_SetDraftHeld(void*, int);
void Draft_SetHeld(int arg0) {
    LeagueData_SetDraftHeld(Season_GetLeagueData(), arg0);
}

extern u32 LeagueData_WasDraftHeld(void*);
/* Tells whether this year's draft has already been held. */
void Draft_WasHeld(void) {
    LeagueData_WasDraftHeld(Season_GetLeagueData());
}

extern s32 Season_GetTeamEntry(void*, u32);
extern s32 TeamEntry_GetClub(s32);
/* Turns the place of a team in the season into the number of its club. */
s32 Season_GetClubId(u32 arg0) {
    s32 r = arg0;
    if (arg0 <= 0x1F) {
        return TeamEntry_GetClub(Season_GetTeamEntry(Season_GetLeagueData(), arg0));
    }
    if (r == 0x20 || r == 0x2C) {
        return 0;
    }
    if (r == 0x21) {
        return 0x1F;
    }
    if (r == 0x25) {
        return 0x20;
    }
    return 0x92;
}

extern s32* LeagueData_GetTeamList(void*);
/* Gives the list of all the teams of the season. */
s32 *Season_GetTeamList() {
    return LeagueData_GetTeamList(Season_GetLeagueData());
}

void* Season_GetLeague(int);
extern int League_GetTeamList(void*);
/* Gives the list of teams of a league of the season. */
void Season_GetLeagueTeams(void) {
    League_GetTeamList(((void *(*)(void))Season_GetLeague)());
}

/* Gives the list of teams of a division of the season. */
void Season_GetDivisionTeams(u8* arg0, s32 arg1) {
    Division_GetTeamList((s32)Season_GetDivision(arg0, arg1));
}

/* Puts all the teams of the season in a list, and the players without a club if asked. */
void Season_CollectTeams(void *arg0, s32 arg1) {
    void *obj;
    u32 i;
    s32 tmp;
    TeamIdList_Empty();
    obj = Season_GetLeagueData();
    for (i = 0; i < Season_AddUpTeams(obj); i++) {
        tmp = LeagueData_GetTeamList(obj)[i];
        TeamIdList_Add(arg0, &tmp);
    }
    if (arg1 != 0) {
        TeamIdList_Add(arg0, ((u8 *)lbl_1_data_155F90));
    }
}

extern void TeamIdList_Empty(void);
extern void TeamIdList_Add(void*, void*);
extern s32 lbl_1_data_155F90[];
/* Puts the teams of a league in a list. */
void Season_CollectLeagueTeams(void *arg0, s32 arg1) {
    void *obj;
    u32 i;
    s32 tmp;
    TeamIdList_Empty();
    obj = Season_GetLeague((int)arg1);
    for (i = 0; i < League_CountTeams(obj); i++) {
        tmp = ((s32 *)League_GetTeamList(obj))[i];
        TeamIdList_Add(arg0, &tmp);
    }
}

/* Puts the teams of a division in a list. */
void Season_CollectDivisionTeams(void *arg0, void *arg1, s32 arg2) {
    void *obj;
    u32 i;
    s32 tmp;
    TeamIdList_Empty();
    obj = Season_GetDivision(arg1, arg2);
    for (i = 0; i < Division_GetTeamCount(obj); i++) {
        tmp = ((s32 *)Division_GetTeamList((s32)obj))[i];
        TeamIdList_Add(arg0, &tmp);
    }
}

extern u32 Season_AddUpTeams(void*);
/* Tells how many teams the league has. */
s32 Season_CountTeams() {
    return Season_AddUpTeams(Season_GetLeagueData());
}

extern int League_CountTeams(void*);
/* Counts the teams of a league of the season. */
void Season_CountLeagueTeams(void) {
    League_CountTeams(((void *(*)(void))Season_GetLeague)());
}

#pragma dont_inline on
/* Tells how many teams a division has. */
u8 Season_CountDivisionTeams(void *arg0, s32 arg1) {
    u32 v = Division_GetTeamCount(Season_GetDivision(arg0, arg1));
    return v;
}
#pragma dont_inline reset
/* Tells whether a team is in a league. */
void Team_IsInLeague(u32 arg0, void *arg1) {
    TeamEntry_IsInLeague((void *)Season_GetTeamEntry(Season_GetLeagueData(), arg0), arg1);
}

/* Tells whether a team is in a league and division. */
void Team_IsInDivision(u32 arg0, s32 arg1, s32 arg2) {
    TeamEntry_IsInDivision(Season_GetTeamEntry(Season_GetLeagueData(), arg0), arg1, arg2);
}

/* Tells which league a team plays in: 0 American, 1 National. */
s32 Team_GetLeague(void *arg0) {
    if ((s32)arg0 == 0x21) {
        return 0;
    }
    if ((s32)arg0 == 0x25) {
        return 1;
    }
    if ((s32)arg0 == 0x20) {
        return 2;
    }
    return TeamEntry_GetLeague(Season_GetTeamEntry(Season_GetLeagueData(), (u32)arg0));
}

/* Tells which division a team plays in. */
s32 Team_GetDivision(void *arg0) {
    return TeamEntry_GetDivision(Season_GetTeamEntry(Season_GetLeagueData(), (u32)arg0));
}

/* Gives the league and the division of a team. */
void Team_GetLeagueAndDivision(u32 arg0, s32 *arg1, s32 *arg2) {
    s32 v = Season_GetTeamEntry(Season_GetLeagueData(), arg0);
    *arg1 = TeamEntry_GetLeague(v);
    *arg2 = TeamEntry_GetDivision(v);
}

/* Finds in the schedule a team's rival on a day and whether it plays at home. */
void Schedule_FindScheduledRival(u32 arg0, void *arg1, s32 *arg2, s32 *arg3) {
    void *obj;
    u32 i;
    void *p;
    *arg2 = 0x2c;
    *arg3 = 2;
    obj = Season_GetLeagueData();
    for (i = 0; i < 0x10; i++) {
        p = Schedule_FindInTable(obj, (void *)arg0, i);
        if (Schedule_HasGame() != 0) {
            if (Schedule_IsGameTeam(p, 0, (s32)arg1) != 0) {
                *arg2 = Schedule_GetGameTeam(p, 1);
                *arg3 = 0;
                return;
            }
            if (Schedule_IsGameTeam(p, 1, (s32)arg1) != 0) {
                *arg2 = Schedule_GetGameTeam(p, 0);
                *arg3 = 1;
                return;
            }
        }
    }
}

#pragma dont_inline on
/* Gives the game a team plays on a day, or none. */
void *Schedule_FindTeamGame(void *arg0, s32 arg1) {
    void *obj = Season_GetLeagueData();
    u32 i;
    void *p;
    if (Season_IsInPeriod(Season_GetCalendar(), 0x10, arg0) == 0) {
        return 0;
    }
    for (i = 0; i < 0x10; i++) {
        p = Schedule_FindInTable(obj, arg0, i);
        if (Schedule_HasGame() != 0) {
            if (Schedule_IsGameTeam(p, 0, arg1) != 0 || Schedule_IsGameTeam(p, 1, arg1) != 0) {
                return p;
            }
        }
    }
    return 0;
}

/* Counts how many matches a day has. */
s32 Schedule_CountGames(void *arg0) {
    void *obj;
    s32 n;
    u32 i;
    if (Season_IsInPeriod(Season_GetCalendar(), 0x10, arg0) == 0) {
        return 0;
    }
    obj = Season_GetLeagueData();
    if (obj == 0) {
        return 0;
    }
    n = 0;
    for (i = 0; i < 0x10; i++) {
        void *p = Schedule_FindInTable(obj, arg0, i);
        if (Schedule_HasGame() != 0) {
            n++;
        }
    }
    return n;
}

/* Tells which side won the game a team played on a day. */
s32 Schedule_GetDayWinner(void *arg0, s32 arg1) {
    void *obj;
    u32 i;
    void *p;
    if (Season_IsInPeriod(Season_GetCalendar(), 0x10, arg0) == 0) {
        return 2;
    }
    obj = Season_GetLeagueData();
    for (i = 0; i < 0x10; i++) {
        p = Schedule_FindInTable(obj, arg0, i);
        if (Schedule_IsGameTeam(p, 0, arg1) != 0 || Schedule_IsGameTeam(p, 1, arg1) != 0) {
            return Schedule_GetWinner(p);
        }
    }
    return 2;
}

/* Tells whether a team won its game of a day. */
s32 Schedule_DidTeamWin(void *arg0, s32 arg1) {
    void *obj;
    u32 i;
    void *p;
    if (Season_IsInPeriod(Season_GetCalendar(), 0x10, arg0) == 0) {
        return 1;
    }
    obj = Season_GetLeagueData();
    for (i = 0; i < 0x10; i++) {
        p = Schedule_FindInTable(obj, arg0, i);
        if (Schedule_IsGameTeam(p, 0, arg1) != 0) {
            return Schedule_GetWinner(p) == 0;
        }
        if (Schedule_IsGameTeam(p, 1, arg1) != 0) {
            return Schedule_GetWinner(p) == 1;
        }
    }
    return 0;
}

/* Rolls the weather of every game of a day. */
void Season_RollDayWeather(void *arg0) {
    void *obj;
    s32 v;
    u32 i;
    void *p;
    if (Season_IsInPeriod(Season_GetCalendar(), 0x10, arg0) != 0) {
        obj = Season_GetLeagueData();
        for (i = 0; i < 0x10; i++) {
            p = Schedule_FindInTable(obj, arg0, i);
            v = Schedule_GetGameTeam(p, 0);
            if (Schedule_IsGameState(p, 1) != 0) {
                fn_1_62B6A4();
                Season_PickStadium(v);
                Schedule_SetGameWeather(p, Season_RollRain());
            }
        }
    }
}

/* Tells if it rains in the match a team plays on a day. */
s32 Schedule_GetWeather(void *arg0, s32 arg1) {
    void *obj;
    u32 i;
    void *p;
    if (Season_IsInPeriod(Season_GetCalendar(), 0x10, arg0) == 0) {
        return 0;
    }
    obj = Season_GetLeagueData();
    for (i = 0; i < 0x10; i++) {
        p = Schedule_FindInTable(obj, arg0, i);
        if (Schedule_IsGameTeam(p, 0, arg1) != 0 || Schedule_IsGameTeam(p, 1, arg1) != 0) {
            return Schedule_GetGameWeather(p);
        }
    }
    return 0;
}

/* Gives the hour of a team's game on a day. */
s32 Schedule_GetTeamStartTime(void *arg0, s32 arg1) {
    void *obj;
    u32 i;
    void *p;
    obj = Season_GetLeagueData();
    for (i = 0; i < 0x10; i++) {
        p = Schedule_FindInTable(obj, arg0, i);
        if (Schedule_IsGameTeam(p, 0, arg1) != 0 || Schedule_IsGameTeam(p, 1, arg1) != 0) {
            return Schedule_GetStartTime(p);
        }
    }
    return 0;
}

/* Tells whether a team plays on a day. */
s32 Schedule_HasTeamGame(void *arg0, s32 arg1) {
    void *obj;
    u32 i;
    void *p;
    obj = Season_GetLeagueData();
    for (i = 0; i < 0x10; i++) {
        p = Schedule_FindInTable(obj, arg0, i);
        if (p != 0 && (Schedule_IsGameTeam(p, 0, arg1) != 0 || Schedule_IsGameTeam(p, 1, arg1) != 0)) {
            return 1;
        }
    }
    return 0;
}

/* Writes the league's standings of a year. */
void Standings_StoreLeague(void *arg0, s32 arg1, s32 *arg2, u32 arg3) {
    Slot62CF *p = (Slot62CF *)Standings_GetLeagueRow(arg0, arg1);
    u32 i;
    for (i = 0; i < 0x15; i++) {
        if (i < arg3) {
            StandingsEntry_Copy((s32 *)p, arg2);
        } else {
            p->kind = 0x2C;
            p->val = 0;
        }
        arg2++;
        p++;
    }
}

/* Notes which team is in a place of its league's standings. */
void Standings_SetLeaguePlace(s32 arg0, void *arg1, s32 arg2, s32 *arg3) {
    StandingsEntry_Copy((s32 *)Standings_GetLeagueRow(arg1, arg2) + arg0, arg3);
}

/* Writes the standings of a division in a year. */
void Standings_StoreDivision(void *arg0, s32 arg1, s32 arg2, s32 *arg3, u32 arg4) {
    Slot62CF *p = (Slot62CF *)Standings_GetDivisionRow(arg0, arg1, arg2);
    u32 i;
    for (i = 0; i < 7; i++) {
        if (i < arg4) {
            StandingsEntry_Copy((s32 *)p, arg3);
        } else {
            p->kind = 0x2C;
            p->val = 0;
        }
        arg3++;
        p++;
    }
}

/* Notes which team is in a place of its division's standings. */
void Standings_SetDivisionPlace(s32 arg0, void *arg1, s32 arg2, s32 arg3, s32 *arg4) {
    StandingsEntry_Copy((s32 *)Standings_GetDivisionRow(arg1, arg2, arg3) + arg0, arg4);
}

/* Notes which club receives the All-Star Game of a year. */
void AllStar_SetHostTeam(u8 arg0, s32 arg1) {
    u16 v = arg1;
    *(u16 *)(LeagueData_GetAllStar(Season_GetLeagueData()) + arg0 * 2 + 0x18C0) = v;
}

/* Gives the club that receives the All-Star Game of a year. */
u16 AllStar_GetHostTeam(u8 arg0) {
    return *(u16 *)(LeagueData_GetAllStar(Season_GetLeagueData()) + arg0 * 2 + 0x18C0);
}

void AllStar_SetWinningLeague(s32 arg0) {
    u8 v = arg0;
    LeagueData_GetAllStar(Season_GetLeagueData())[0x18EA] = v;
}

extern s32 AllStar_CountPlayers(s32);
extern void *AllStarPlayer_Clear(void *);
extern s32 AllStar_FindFreePlace(s32);
extern void AllStar_CopyEntry(void *, const void *);
u8 AllStar_GetWinningLeague(void) {
    return LeagueData_GetAllStar(Season_GetLeagueData())[0x18EA];
}

/* Adds a player to the All-Star team of a league. */
void AllStar_AddPlayer(s32 *arg0, s32 arg1) {
    s32 off;
    AllStar_CountPlayers(*arg0);
    off = AllStar_FindFreePlace(*arg0) * 0x2c;
    AllStar_CopyEntry((u8 *)(*arg0 * 0x580 + (off + (s32)LeagueData_GetAllStar(Season_GetLeagueData()))), (const void *)arg1);
}

typedef struct { u32 w[11]; } Record62D12C;
/* Copies a player's entry in the All-Star lists. */
void AllStar_CopyEntry(void *arg0, const void *arg1) {
    *(Record62D12C *)arg0 = *(const Record62D12C *)arg1;
}

/* Gives one of the 32 players of the All-Star team of a league. */
u8 *AllStar_GetPlayerEntry(s32 *arg0, s32 arg1) {
    return (u8 *)LeagueData_GetAllStar(Season_GetLeagueData()) + *arg0 * 0x580 + arg1 * 0x2c;
}

/* Takes a player off an All-Star team and closes the gap. */
void AllStar_DropPlayer(s32 arg0, u32 arg1) {
    typedef struct { u8 pad0[0x1c]; u16 id; u8 pad1E[0xe]; } Entry;
    typedef struct { Entry entries[0x20]; } Team;
    u8 buf[0x2c];
    s32 found = -1;
    s32 i;
    s32 n;
    for (i = 0; i < 0x20; i++) {
        if (arg1 == ((Team *)LeagueData_GetAllStar(Season_GetLeagueData()))[arg0].entries[i].id) {
            found = i;
            break;
        }
    }
    if (found != -1) {
        for (i = found; i < 0x20; i++) {
            n = i + 1;
            if (n == 0x20) {
                AllStar_CopyEntry((u8 *)&((Team *)LeagueData_GetAllStar(Season_GetLeagueData()))[arg0].entries[i], AllStarPlayer_Clear(buf));
            } else {
                AllStar_CopyEntry((u8 *)&((Team *)LeagueData_GetAllStar(Season_GetLeagueData()))[arg0].entries[i], &((Team *)LeagueData_GetAllStar(Season_GetLeagueData()))[arg0].entries[n]);
            }
        }
    }
}

/* Finds the first free place of an All-Star team. */
s32 AllStar_FindFreePlace(s32 arg0) {
    s32 i;
    for (i = 0; i < 0x20; i++) {
        if (*(u16 *)(LeagueData_GetAllStar(Season_GetLeagueData()) + arg0 * 0x580 + i * 0x2c + 0x1c) == 0) {
            return i;
        }
    }
    return 0;
}

void AllStar_ClearTeams(void);
/* Empties votes and teams of the All-Star Game, but not the clubs that receive it. */
void AllStar_ClearYear(void) {
    extern void *AllStarData_Clear(void *);
    extern void AllStarData_Copy(void *, void *);
    u16 save[20];
    u8 data[0x1918];
    u8 *p = LeagueData_GetAllStar(Season_GetLeagueData());
    s32 i;

    for (i = 0; i < 20; i++) {
        save[i] = *(u16 *)(p + 0x18C0 + i * 2);
    }
    AllStarData_Copy(p, AllStarData_Clear(data));
    for (i = 0; i < 20; i++) {
        *(u16 *)(p + 0x18C0 + i * 2) = save[i];
    }
    AllStar_ClearTeams();
}
#pragma legacy_struct_alignment on
#pragma function_align 4
typedef struct { u32 a, b; } P62D4D8;
typedef struct { u16 a, b; } H62D4D8;
typedef struct { P62D4D8 v[0x160]; } X62D4D8;
typedef struct { P62D4D8 v[0x1B8]; } Y62D4D8;
typedef struct { u16 v[20]; } C62D4D8;
typedef struct {
    X62D4D8 x;
    Y62D4D8 y;
    C62D4D8 c;
    u16 d;
    u8 e;
    P62D4D8 f[4];
} S62D4D8;
void AllStarData_Copy(void * dst_, void * src_) {
    S62D4D8 * dst = (S62D4D8 *)dst_;
    S62D4D8 * src = (S62D4D8 *)src_;
    dst->x = src->x;
    dst->y = src->y;
    dst->c = src->c;
    dst->d = src->d;
    dst->e = src->e;
    dst->f[0] = src->f[0];
    dst->f[1] = src->f[1];
    dst->f[2] = src->f[2];
    dst->f[3] = src->f[3];
}
#pragma legacy_struct_alignment reset
#pragma function_align reset


/* Empties the two All-Star teams. */
void AllStar_ClearTeams(void) {
    u8 buf[0x38];
    s32 i;
    s32 j;
    AllStarPlayer_Clear(buf);
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 0x20; j++) {
            AllStar_CopyEntry(LeagueData_GetAllStar(Season_GetLeagueData()) + i * 0x580 + j * 0x2c, buf);
        }
    }
}

/* Counts the players of the All-Star team of a league. */
s32 AllStar_CountPlayers(s32 arg0) {
    s32 count = 0;
    u32 i;
    for (i = 0; i < 0x20; i++) {
        if (*(u16 *)(LeagueData_GetAllStar(Season_GetLeagueData()) + arg0 * 0x580 + i * 0x2c + 0x1c) != 0) {
            count++;
        }
    }
    return count;
}

/* Writes a player in the table of votes of a position. */
void AllStar_StoreCandidate(s32 arg0, s32 arg1, s32 arg2, void *arg3) {
    extern void *AllStar_CopyCandidate(void *, void *);
    u8 *p = LeagueData_GetAllStar(Season_GetLeagueData());
    p += arg0 * 0x6E0;
    p += arg1 * 0xDC;
    AllStar_CopyCandidate(p + (arg2 - 1) * 0x2C + 0xB00, arg3);
}

void *AllStar_CopyCandidate(void *arg0, void *arg1);
void *AllStar_CopyCandidateBase(void *arg0, void *arg1);
/* Copies an entry of the table of votes. */
void *AllStar_CopyCandidate(void *arg0, void *arg1) {
    AllStar_CopyCandidateBase(arg0, arg1);
    *(u32 *)((u8 *)arg0 + 0x28) = *(u32 *)((u8 *)arg1 + 0x28);
    return arg0;
}

void *AllStar_CopyCandidateBase(void *arg0, void *arg1) {
    extern void AwardEntry_CopyTeamEntry_39DC3C(void *, void *);
    u16 *d = (u16 *)arg0;
    u16 *s = (u16 *)arg1;
    u16 a, b;
    AwardEntry_CopyTeamEntry_39DC3C(arg0, arg1);
    d[0xE] = s[0xE];
    a = s[0xF];
    d[0x10] = s[0x10];
    d[0xF] = a;
    b = s[0x11];
    d[0x12] = s[0x12];
    d[0x11] = b;
    ((u8 *)d)[0x26] = ((u8 *)s)[0x26];
    ((u8 *)d)[0x27] = ((u8 *)s)[0x27];
    return arg0;
}

/* Gives one of the five players with the most votes in a position. */
u8 *AllStar_GetCandidate(s32 arg0, s32 arg1, s32 arg2) {
    u8 *p = LeagueData_GetAllStar(Season_GetLeagueData());
    p += arg0 * 0x6E0;
    p += arg1 * 0xDC;
    return p + (arg2 - 1) * 0x2C + 0xB00;
}

/* Notes the most valuable player of the All-Star Game and gives the user points if he is his. */
void AllStar_SetMvp(void *arg0) {
    SeasonPlayerRecord_SetPlayerId(LeagueData_GetAllStar(Season_GetLeagueData()) + 0x18EC, (s32)arg0);
    if (Match_IsSeasonMode() != 0 && (s32)Player_GetTeam(arg0) == (s32)Season_GetUserTeam()) {
        SeasonTrophies_AddAllStarMvp();
    }
}

/* Gives the most valuable player of the All-Star Game. */
u8 *AllStar_GetMvp(void) {
    return LeagueData_GetAllStar(Season_GetLeagueData()) + 0x18EC;
}

#pragma dont_inline reset

/* Tells whether a player was the most valuable of the All-Star Game. */
int AllStar_IsMvp(u32 arg0) {
    return *(u16 *)((char *)AllStar_GetMvp() + 0x1E) == arg0;
}

extern void *lbl_1_data_155F98[];
void SkipTarget_Init(void *arg0) {
    M2C_FIELD(arg0, void **, 0) = ((u8 *)lbl_1_data_155F98);
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

int SkipTarget_Destroy(int arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete((void *)arg0);
        }
    }
    return arg0;
}

extern const f32 lbl_1_rodata_3F1D8;
extern u8 lbl_1_data_155FAC[];
void SkipTarget_Set(s32 *arg0, s32 arg1, s32 arg2) {
    arg0[2] = arg1;
    arg0[1] = arg2;
}

s32 SkipTarget_IsPassed(s32 *arg0) {
    s32 ready = Season_GetYearIndex() >= arg0[2];
    s32 result;

    if (ready == 0) {
        result = 0;
    } else {
        result = arg0[1] < (s32)Season_GetToday();
    }
    return result;
}

void SkipTarget_SetDay(s32 *arg0, s32 arg1) {
    arg0[2] = Season_GetYearIndex();
    arg0[1] = arg1;
}

s32 fn_1_62DA9C(void) {
    return 0;
}

s32 lbl_1_data_155F90[2] = { 32, 0 };
void *lbl_1_data_155F98[4] = { 0, 0, (void *)SkipTarget_Destroy, 0 };
s32 lbl_1_bss_2096C[3];
u16 gSeasonLastPlayerId;
u16 gSeasonFirstPlayerId;
s32 gSeasonPlayerCount;
void * gSeasonSkipTarget[1];
void * gSeasonChangeFlags[1];
void * lbl_1_bss_20958[1];
void * gSeasonPlayerForgetter[1];
void * gSeasonCalendar[1];
void * lbl_1_bss_2094C[1];
void * gSeasonGameRecorder[1];
void * lbl_1_bss_20944[1];
void * gRosterManager[1];
void * lbl_1_bss_2093C[1];
void * gSeasonModeDataCopier[1];
void * lbl_1_bss_20934[1];
void *lbl_1_bss_20930[1];
u32 lbl_1_bss_2092C;
u32 lbl_1_bss_20928;
u32 lbl_1_bss_20924;
u32 lbl_1_bss_20920;
