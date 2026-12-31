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
/* Picture ids (layout 0x6A0) read by CalendarEventRow_ShowMonth from one base register, each its own variable. They belong to
   another original file: there they come first in .data. */
extern s32 lbl_1_data_155BE8[3];
extern s32 lbl_1_data_155BF4;
extern s32 lbl_1_data_155BF8;
extern s32 lbl_1_data_155BFC[1];
extern s32 lbl_1_data_155C00;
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
extern void *lbl_1_data_155890[];
extern void *lbl_1_data_155884[];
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
extern u8 lbl_1_data_155F90[8];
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
extern u8 lines629EC0[200];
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
#pragma cplusplus on
#pragma push
#pragma use_lmw_stmw on
struct V613D8C { s32 v[4]; } __attribute__((aligned(16)));
struct O613D8C { virtual void v08(); virtual void v0C(); virtual void v10(s32); };
struct S613D8C { u8 pad0[0xDC]; void *dc; void *e0; O613D8C *e4[16]; O613D8C *m124[14]; };
extern "C" void Node_SetDrawPassTree(void *, s32);
extern "C" void NumberText_SetAlign(void *, s32);
extern "C" void *NumberText_Create(void *, s32, s32);
extern "C" void *SeasonTeamCell_New(void *arg0, s32 arg1, u8 arg2);
extern "C" void *Node_AddChild(void *arg0);
extern "C" void Window_AddTextArray(void *, s32, void *, s32, s32, s32);

#pragma pop
#pragma cplusplus reset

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
struct Panel614510 { u8 pad0[0x124]; void *widgets[14]; };

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on

extern u8 lbl_1_data_155444[44];
extern "C" Pmf614804 lbl_1_data_155420;
extern "C" void *BracketLines_Create(void *arg0);
#pragma inline_depth(0)
#pragma opt_lifetimes off
#pragma cplusplus on
#pragma inline_depth(0)
//

#pragma cplusplus reset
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
#pragma cplusplus  on
class V614BFC { public: virtual void v0(); virtual void v1(s32, f32); virtual void v2(s32); };
class S614BFC { public: virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual s32 v8(); 
    u8 pad4[0x790];
    void *m794;
    V614BFC *m798[4];
    void *m7A8;
    void *m7AC;
    void *m7B0;
    void *m7B4;
    void *m7B8;
    V614BFC *m7BC[3][4];
    void *m7EC;
    void *m7F0;
    s32 m7F4;
    s32 m7F8;
    u8 m7FC;
};
struct Id614BFC { u32 a[4]; } __attribute__((aligned(16)));
struct Ro614BFC { u32 n[3]; u32 s[3]; f32 a[2]; };
class L615Obj;
extern "C" {
extern void *Postseason_GetRound(void);
extern void *TodayParksPanel_New(void *);
extern void *Bracket_Create(void *);
extern void Pane_SetRoot(void *, s32);
extern void BracketLines_Build(void *, void *);
extern void *Picture_AddFromFile(void *, s32, u32, s32);
extern void *BracketPath_New(void *);
extern void *Memory_New(int);
extern void *Fader_Create(void *);
extern void Fader_SetForgetsAtEnd(void *, s32);
extern void *BracketDatePanel_New(void *);
extern void Node_SetChildrenDrawPass(void *, s32);
extern void BracketDatePanel_ShowValue(void *, s32);
extern void *GameScoreLine_New(void *);
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern void Pane_SetPos(void *, void *);
extern void *Node_AddChild(void *);
extern void Bracket_AttachWins(void *, void *);
extern void *Postseason_CreateSimulator(void *);
extern void BracketScreen_PlaceTeams(void *);
extern void BracketScreen_ShowSeries(u8 *);
extern void BracketScreen_SetDate(L615Obj *);
extern void BracketLines_ShowWon(void *);
extern u32 lbl_1_data_1553E8[];
extern const u32 lbl_1_rodata_3EF20[];
extern s32 lbl_1_data_1553F0[3][4];
}
#pragma dont_inline on

#pragma dont_inline reset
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
#pragma cplusplus on
class Part6162D8 { public: virtual void v0(); virtual void v1(); virtual void v2(s32); virtual void v3(); virtual void v4(void *); };
static inline void addPart6162D8(void *p, void *a) { ((Part6162D8 *)p)->v4(a); }
static inline void showPart6162D8(void *p, s32 a) { ((Part6162D8 *)p)->v2(a); }
#pragma cplusplus reset
typedef struct BoardPanel6162D8 {
    u8 pad0[0x7A0];
    void *fadeIn;
    void *fadeOut;
    u8 pad7A8[0x10];
    void *marks;
    void *boxes[3][4];
    void *m7EC;
    void *m7F0;
    s32 round;
    s32 m7F8;
    u8 m7FC;
    u8 finished;
} BoardPanel6162D8;

#pragma dont_inline off
#pragma inline_depth(8)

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

#pragma ppc_iro_level 0

#pragma ppc_iro_level reset

#pragma dont_inline on
typedef Unk618Entry ListBlob;
#pragma ppc_iro_level 0

#pragma ppc_iro_level reset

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

extern u8 Postseason_GetFilledPlaces(void);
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

#pragma opt_lifetimes off
extern void RecordRankMap_Insert(void *, void *, void *, void *); extern void RecordEntryMap_Insert(void *, void *, void *, void *); extern s32 Player_IsSeasonBattingQualified(u16); extern s32 Player_IsSeasonPitchingQualified(u16); extern s32 Player_IsSeasonWinRateQualified(u16); extern s32 Player_IsCareerBattingQualified(u16); extern s32 Player_IsCareerPitchingQualified(u16); extern s32 Player_IsCareerWinRateQualified(u16);
extern void Memory_Sort(void *, s32, s32, void *); extern void *__construct_new_array(void *, void *, void *, s32, s32); extern void *Memory_NewArray(s32); extern int RecordEntryMapIter_AreDifferent(); extern int RecordRankMap_IsEmpty(); extern void RecordRankMap_End(); extern void RecordEntryMap_End(); extern int RecordEntryMapIter_GetNode(int *); extern int RecordRankMapIter_Equal(void *, void *); extern int RecordRankMapIter_Get(int *);
extern s32 Record_CompareDescending(u8 *, u8 *); extern s32 Record_CompareAscending(u8 *, u8 *);
typedef struct { u8 pad[0x26]; u16 key; s32 pad28 : 16; s32 kind : 4; s32 pad28b : 12; u32 top : 4; u32 rest : 28; } P61CFC8;
extern void Record_AnnounceChange(u32, P61CFC8 *, P61CFC8 *, s32, s32, s32, s32, u32);
typedef struct E_61C2DC {
    u8 b[0x24];
    u16 n;
    u16 id;
    u32 hi : 16;
    s32 type : 4;
    u32 g : 8;
    u32 low : 4;
    u32 top : 4;
    u32 mid : 4;
    u32 rest : 24;
} E_61C2DC;
typedef struct V_61C2DC { s32 a[4]; } V_61C2DC;
typedef struct I_61C2DC { s32 a; } I_61C2DC;
void Record_CalcSeasonBatting(s32 arg0, void *arg1, void *arg2);
void Record_CalcSeasonPitching(s32 arg0, void *arg1, void *arg2);
void Record_CalcCareerBatting(s32 arg0, void *arg1, void *arg2);
void Record_CalcCareerPitching(s32 arg0, void *arg1, void *arg2);
void *RecordRankMap_Create(void *arg0);
void *RecordRankMap_Destroy(void *arg0, int arg1);
void RecordRankMap_Find(void *arg0, void *arg1, void *arg2);
void *RecordEntryMap_Create(void *arg0);
void *RecordEntryMap_Destroy(void *arg0, int arg1);
void RecordEntryMap_Find(void *arg0, void *arg1, void *arg2);
#pragma dont_inline on

#pragma dont_inline reset
#pragma opt_lifetimes reset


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
extern void *lbl_1_data_15589C[];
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
struct V622458 { f32 x, y, z, w; } __attribute__((aligned(16)));
struct I622458 { s32 v[4]; } __attribute__((aligned(16)));
struct S622458 { u8 pad0[0xDC]; void *dc; void *e0[0x25]; };
s32 WeekdayPicture_GetFile(void);
s32 WeekdayPicture_GetPictureId(s32, s32);
void Window_AddPicture(void *, s32, s32, s32, s32);
void *CalendarDay_New(void *arg0);
void Window_AddPanelByIds(void *, s32, s32, s32, s32, s32);
#pragma dont_inline off
#pragma ppc_iro_level 0

#pragma ppc_iro_level reset
#pragma dont_inline reset


extern void CalendarDay_Clear(void *);
extern void CalendarDay_SetGame(s32, void *, s32, s32);
extern void CalendarDay_SetDisabled(void *, s32);

#pragma dont_inline on

#pragma dont_inline reset
typedef struct { s32 homeClub; s32 awayClub; s32 startTime; } Entry622850;
extern void ClubSet_InsertEntry();
extern void ClubSet_RemoveAtPosition();
extern void ClubSet_GetFirstPosition();
extern void ClubSet_GetEndPosition();
extern void ClubSet_FindPosition();
extern s32 *Season_GetDivisionClubs();
extern s32 *Season_GetDivisionTeams();
extern void *Schedule_GetOfficialEntry(s32, s32);
extern s32 Schedule_IsOfficialEntryUsed(s32 *);
extern s32 *ClubSet_CopyPosition(s32 *, s32 *);
extern u32 Season_GetDivisionSize(u32, u32);
s32 firstFrom622850 = 0x1F;
s32 firstTo622850 = 0x21;
s32 secondFrom622850 = 0x20;
s32 secondTo622850 = 0x25;

int ClubSet_ArePositionsDifferent(void);
char *ClubTeamMap_GetValue(void *arg0);
int *ClubSet_AdvancePosition(int *arg0);
void *ClubTeamMap_Create(void *arg0);
void *ClubTeamMap_Destroy(void *arg0, int arg1);
void ClubTeamMap_InsertEntry(void *arg0, void *arg1, void *arg2, void *arg3);
void *ClubSet_Create(void *arg0);
/* Fills the year with the real matches of 2008. */
void Schedule_LoadOfficial(void) {
    s32 *id;
    u32 group;
    u32 kind;
    s32 *team;
    u32 count;
    u32 j;
    u32 day;
    u32 i;
    u32 slot;
    s32 used[4];
    s32 owners[4];
    u8 left[0x128];
    s32 made[4];
    s32 freeIt[2];
    s32 freeEnd[2];
    s32 key;
    s32 found;
    s32 it;
    s32 first;
    s32 second;
    s32 taken;
    s32 end;
    s32 owner;
    s32 erased;
    s32 rest;

    ClubSet_Create(used);
    ClubTeamMap_Create(owners);
    TeamIdList_Create(left);
    ClubTeamMap_Clear(owners);
    ClubTeamMap_InsertEntry(&first, owners, &firstFrom622850, &firstTo622850);
    ClubTeamMap_InsertEntry(&second, owners, &secondFrom622850, &secondTo622850);
    for (kind = 0; kind < 2; kind++) {
        for (group = 0; group < 3; group++) {
            count = Season_GetDivisionSize(kind, group);
            ClubSet_Clear(used);
            ((s32 (*)())TeamIdList_Empty)(left);
            team = Season_GetDivisionTeams(kind, group);
            id = Season_GetDivisionClubs(kind, group);
            for (i = 0; i < count; id++, i++) {
                ClubSet_InsertEntry(&taken, used, id, id);
            }
            id = team;
            for (j = 0; j < count; team++, id++, j++) {
                key = Season_GetClubId(*team);
                ClubSet_FindPosition(&found, used, &key);
                ClubSet_GetEndPosition(&end, used);
                if (((s32 (*)(s32 *, s32 *))ClubSet_ArePositionsDifferent)(&found, &end)) {
                    ClubTeamMap_InsertEntry(&owner, owners, &key, id);
                    ClubSet_RemoveAtPosition(used, ClubSet_CopyPosition(&erased, &found));
                } else {
                    TeamIdList_Add(left, id);
                }
            }
            TeamIdList_Begin(freeIt, left);
            for (ClubSet_GetFirstPosition(&it, used); TeamIdList_End(freeEnd, left), TeamIdListIter_AreDifferent(freeIt, freeEnd); ClubSet_AdvancePosition((int *)&it)) {
                ClubTeamMap_InsertEntry(&rest, owners, (s32 *)ClubSet_GetNodeAtPosition((int *)&it) + 1, TeamIdListIter_GetItem(freeIt));
                TeamIdListIter_Next(freeIt);
            }
        }
    }
    for (day = 0; day < 0xF5; day++) {
        for (slot = 0; slot < 0x10; slot++) {
            Entry622850 *e = Schedule_GetOfficialEntry(day, slot);
            if (Schedule_IsOfficialEntryUsed((s32 *)e)) {
                Schedule_MakeGame(made, 0x2C, 0x2C, e->startTime, 0);
                Schedule_SetGameTeam(made, 0, *(s32 *)((char *(*)(void *, s32 *))ClubTeamMap_GetValue)(owners, &e->homeClub));
                Schedule_SetGameTeam(made, 1, *(s32 *)((char *(*)(void *, s32 *))ClubTeamMap_GetValue)(owners, &e->awayClub));
                ((s32 (*)())Schedule_SetGame)(Schedule_GetDate(day), slot, made);
            }
        }
    }
    TeamIdList_Destroy(left, -1);
    ClubTeamMap_Destroy(owners, -1);
    ClubSet_Destroy(used, -1);
}


s32 Schedule_IsOfficialEntryUsed(s32 *arg0) {
    if (arg0[0] >= 1 && arg0[1] <= 30) {
        return 1;
    }
    return 0;
}

int ClubSet_ArePositionsDifferent(void) {
    return !ClubSet_ArePositionsEqual();
}

int ClubSet_ArePositionsEqual(void *arg0, void *arg1) {
    return *(s32 *)arg0 == *(s32 *)arg1;
}

s32 *ClubSet_CopyPosition(s32 *arg0, s32 *arg1) {
    *arg0 = *arg1; return arg0;
}

int ClubSet_GetNodeAtPosition(int* arg0) {
    return *arg0;
}

int ClubSet_FindSuccessor(int);
int *ClubSet_AdvancePosition(int *arg0) {
    if (*arg0 != 0) {
        *arg0 = ClubSet_FindSuccessor(*arg0);
    }
    return arg0;
}

/* Gives one match of the real schedule of 2008. */
void *Schedule_GetOfficialEntry(s32 arg0, s32 arg1) {
    return (u8 *)FileData_GetAddress(0xBCF, 0x40000020) + (arg1 + arg0 * 16) * 0xC;
}

/* Puts the All-Star Game on its day. */
void Schedule_PlaceAllStarGame(void) {
    s32 a = 0x2c;
    s32 b = 0x2c;
    void *p = (void *)Schedule_GetGame((s32)Season_GetAllStarDay(Season_GetCalendar()), 0);
    AllStar_GetSides(Season_GetYearIndex(), &a, &b);
    Schedule_MakeEventGame(p, a, b, 1);
}

void *Schedule_GetDateFromApril(void) {
    return (char *)Schedule_GetDate() + 0x1F;
}

extern void *ScheduleMaker_New(void);
extern void ScheduleMaker_Run(void);
extern void ScheduleMaker_Free(void *);
extern void ScheduleMaker_CopyDayGames(void *, void *, void *);
extern int GameList_IsEmpty(void *);
extern void GameList_Destroy(void *, int);
extern void ScheduleMaker_CopyDayGames(void *, void *, void *);
extern int GameList_IsEmpty(void *);
extern void GameList_Destroy(void *, int);
/* Makes up a new schedule for the year. */
void Schedule_Generate(void) {
    s32 b;
    s32 d;
    void *a = ScheduleMaker_New();
    s32 start;
    s32 p;
    s32 i;
    s32 it[12];
    s32 cur;
    s32 nxt;
    ScheduleMaker_Run();
    b = Season_GetShortYear();
    start = Season_CalcFirstWeekday(Season_GetCalendar(), b, 4);

    for (p = start; p < start + 0xf5; p++) {
        ScheduleMaker_CopyDayGames(it, a, (void *)p);
        if (GameList_IsEmpty(it) == 0) {
            GameList_GetFirst(&cur, it);
            d = p - start;
            for (i = 0; (GameList_GetEnd(&nxt, it), GameList_AreDifferent(&cur, &nxt)); (GameList_MoveNext(&cur), i++)) {
                b = (s32)GameList_GetEntry(&cur);
                Schedule_SetGame(((void *(*)(s32))Schedule_GetDateFromApril)(d), i, b);
            }
        }
        GameList_Destroy(it, -1);
    }
    ScheduleMaker_Free(a);
}

/* Puts the matches of the first round of the playoffs on the schedule. */
void Schedule_PlaceDivisionSeries(void) {
    s32 a[5];
    a[0] = Season_GetEventDate(Season_GetCalendar(), 0);
    a[1] = Season_GetEventDate(Season_GetCalendar(), 1);
    a[2] = Season_GetEventDate(Season_GetCalendar(), 2);
    a[3] = Season_GetEventDate(Season_GetCalendar(), 3);
    a[4] = Season_GetEventDate(Season_GetCalendar(), 4);
    Schedule_PlaceSeries(a, 5, 4, 0);
}

/* Puts the matches of the finals of both leagues on the schedule. */
void Schedule_PlaceChampionship(void) {
    s32 a[7];
    a[0] = Season_GetEventDate(Season_GetCalendar(), 5);
    a[1] = Season_GetEventDate(Season_GetCalendar(), 6);
    a[2] = Season_GetEventDate(Season_GetCalendar(), 7);
    a[3] = Season_GetEventDate(Season_GetCalendar(), 8);
    a[4] = Season_GetEventDate(Season_GetCalendar(), 9);
    a[5] = Season_GetEventDate(Season_GetCalendar(), 10);
    a[6] = Season_GetEventDate(Season_GetCalendar(), 11);
    Schedule_PlaceSeries(a, 7, 2, 1);
}

/* Puts the matches of the World Series on the schedule. */
void Schedule_PlaceWorldSeries(void) {
    s32 a[7];
    a[0] = Season_GetEventDate(Season_GetCalendar(), 0xc);
    a[1] = Season_GetEventDate(Season_GetCalendar(), 0xd);
    a[2] = Season_GetEventDate(Season_GetCalendar(), 0xe);
    a[3] = Season_GetEventDate(Season_GetCalendar(), 0xf);
    a[4] = Season_GetEventDate(Season_GetCalendar(), 0x10);
    a[5] = Season_GetEventDate(Season_GetCalendar(), 0x11);
    a[6] = Season_GetEventDate(Season_GetCalendar(), 0x12);
    Schedule_PlaceSeries(a, 7, 1, 2);
}

/* Puts the matches of a playoff round on its days, changing who is at home. */
void Schedule_PlaceSeries(void *arg0, s32 arg1, s32 arg2, s32 arg3)
{
    s32 buf[4];
    u32 base = gPlayoffRoundFirstSeries[arg3];
    s32 **p = (s32 **)arg0;
    const s32 *tbl = &gPlayoffHomeSwapGames[arg3 * 2];
    u32 i;
    s32 *row;
    u32 j, k;
    u32 a, b;
    for (i = 0; i < arg1; p++, i++) {
        row = *p;
        for (j = 0; j < arg2; j++) {
            Schedule_GetGame((s32)row, j);
            k = j + base;
            a = Postseason_GetSeriesTeam((void *)k, 0);
            b = Postseason_GetSeriesTeam((void *)k, 1);
            Schedule_MakeGame(buf, a, b, 0x708, 1);
            if (Schedule_IsInRange(tbl, i) != 0) {
                Schedule_SwapTeams(buf);
            }
            Schedule_SetGame(row, j, (s32)buf);
        }
    }
}

int Schedule_IsInRange(s32 *arg0, s32 arg1) {
    int result = 0;
    if (arg1 >= arg0[0] && arg1 <= arg0[1]) {
        result = 1;
    }
    return result;
}

s32 Schedule_FindSeriesSlot(void *arg0, s32 arg1, s32 *arg2);
void Schedule_ClearRestOfSeries(s32 arg0) {
    u32 a0 = Season_GetEventDate(Season_GetCalendar(), 0);
    u32 a4 = Season_GetEventDate(Season_GetCalendar(), 4);
    u32 a5 = Season_GetEventDate(Season_GetCalendar(), 5);
    u32 a11 = Season_GetEventDate(Season_GetCalendar(), 11);
    u32 a12 = Season_GetEventDate(Season_GetCalendar(), 12);
    u32 a18 = Season_GetEventDate(Season_GetCalendar(), 18);
    u32 limit = 0;
    u32 i;
    s32 out;
    if (Season_GetToday() >= a12) {
        limit = a18;
    } else if (Season_GetToday() >= a5) {
        limit = a11;
    } else if (Season_GetToday() >= a0) {
        limit = a4;
    }
    for (i = Season_GetToday() + 1; i <= limit; i++) {
        out = 0;
        if (Schedule_FindSeriesSlot((void *)arg0, i, &out) != 0) {
            Schedule_MakeEventGame((void *)Schedule_GetGame(i, out), 0x2C, 0x2C, 0);
        }
    }
}

#pragma optimize_for_size on
s32 Schedule_FindSeriesSlot(void *arg0, s32 arg1, s32 *arg2) {
    s32 v;
    s32 i;
    s32 p;
    *arg2 = 0;
    v = Postseason_GetSeriesTeam(arg0, 0);
    for (i = 0; i < 16; i++) {
        p = Schedule_GetGame(arg1, *arg2);
        if (v == Schedule_GetGameTeam((void *)p, 0)) break;
        if (v == Schedule_GetGameTeam((void *)p, 1)) break;
        *arg2 = *arg2 + 1;
    }
    return *arg2 < 16;
}
#pragma optimize_for_size reset
void *GameBlockList_DestroyBase(void *, int);
void *GameBlockList_Destroy(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        GameBlockList_DestroyBase(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

/* Makes up the matches of the four days of spring training. */
void Schedule_PlaceSpringGames(void) {
    s32 i;
    for (i = 16; i <= 19; i++) {
        Schedule_PlaceSpringDay(i);
    }
}

void Schedule_ClearSpringGames(void) {
    s32 i, j;
    for (i = 16; i <= 19; i++) {
        for (j = 0; j < 16; j++) {
            Schedule_ClearGame(Season_GetStopDate(Season_GetCalendar(), i), j);
        }
    }
}
#pragma opt_lifetimes off
#pragma use_lmw_stmw on
typedef struct { u8 d[0x120]; } L623354;
void Schedule_PlaceSpringDay(s32 self) {
    s32 SpringCamp_GetLeague(void);
    extern u32 TeamIdList_GetCount(void *);
    extern s32 *TeamIdList_GetAt(void *, s32);
    extern void TeamIdList_RemoveAt(void *, s32);
    extern void Schedule_MakeGame(void *, s32, s32, s32, s32);
    u8 out[0x10];
    L623354 list[2];
    s32 v;
    s32 n, k; s32 *p; s32 i, idx, a, b;
    Season_GetUserTeam();
    ((s32 (*)())TeamIdList_Create)(&list[0]);
    ((s32 (*)())TeamIdList_Create)(&list[1]);
    n = Season_CountTeams();
    p = Season_GetTeamList();
    for (i = 0; i < n; p++, i++) {
        v = *p;
        if (((s32 (*)(s32))SpringCamp_GetLeague)(v) == 1) TeamIdList_Add(&list[0], &v);
        else TeamIdList_Add(&list[1], &v);
    }
    for (i = 0, k = 0; k < 2; k++) {
        while (TeamIdList_GetCount(&list[k]) >= 2) {
            idx = Random_GetBelow(TeamIdList_GetCount(&list[k]));
            a = *TeamIdList_GetAt(&list[k], idx);
            TeamIdList_RemoveAt(&list[k], idx);
            idx = Random_GetBelow(TeamIdList_GetCount(&list[k]));
            b = *TeamIdList_GetAt(&list[k], idx);
            TeamIdList_RemoveAt(&list[k], idx);
            Schedule_MakeGame(out, a, b, 0x4b0, 2);
            ((s32 (*)())Schedule_SetGame)(((s32 (*)(void *, s32))Season_GetStopDate)(Season_GetCalendar(), self), i, out);
            i++;
        }
    }
    ((s32 (*)())TeamIdList_Destroy)(&list[1], -1);
    ((s32 (*)())TeamIdList_Destroy)(&list[0], -1);
}
#pragma use_lmw_stmw reset
#pragma opt_lifetimes reset


void ClubTeamMap_InitTree(void *arg0);
void Schedule_ClearGame(void *arg0, s32 arg1);
void *ClubTeamMap_Create(void *arg0) {
    *(void **)arg0 = ((u8 *)lbl_1_data_155890);
    ClubTeamMap_InitTree((char *)arg0 + 4);
    return arg0;
}

void *ClubTeamMap_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_155890);
        ClubTeamMap_Clear(arg0);
        ClubTeamMap_DestroyTree((s32)((char *)arg0 + 4), -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void ClubTeamMap_InsertEntry(void *arg0, void *arg1, void *arg2, void *arg3) {
    ClubTeamMap_SetPosition((int *)arg0, (int)ClubTeamMap_InsertTreeEntry((D8008_Tree *)((char *)arg1 + 4), arg2, arg3));
}

void ClubTeamMap_Clear(void *arg0) {
    ClubTeamMap_ClearTree((char *)arg0 + 4);
}

char *ClubTeamMap_GetValue(void *arg0) {
    return (char *)((D8008_Node *(*)(void *))ClubTeamMap_FindTreeEntry)((char *)arg0 + 4) + 4;
}

void *ClubSet_Create(void *arg0) {
    *(void **)arg0 = ((u8 *)lbl_1_data_15589C);
    ClubSet_InitTree((char *)arg0 + 4);
    return arg0;
}

void *ClubSet_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_15589C);
        ClubSet_Clear(arg0);
        ClubSet_DestroyTree((s32)((char *)arg0 + 4), -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern void ClubSet_InsertEntry(void *, void *, void *, void *);
void *ClubSet_InsertTreeEntry(D8008_Tree *, s32 *, s32 *);
void ClubSet_InsertEntry(void *arg0, void *arg1, void *arg2, void *arg3) {
    ClubSet_SetPosition((int *)arg0, (int)ClubSet_InsertTreeEntry((D8008_Tree *)((char *)arg1 + 4), arg2, arg3));
}

#pragma dont_inline on
void ClubSet_RemoveAtPosition(void *arg0, int *arg1) {
    ClubSet_RemoveTreeEntry((char *)arg0 + 4, ClubSet_GetNodeAtPosition(arg1));
}
#pragma dont_inline reset
void ClubSet_Clear(void *arg0) {
    ClubSet_ClearTree((char *)arg0 + 4);
}

void ClubSet_GetFirstPosition(int *arg0, void *arg1) {
    ClubSet_SetPosition(arg0, (int)ClubSet_FindFirstTreeEntry((D8008_Tree *)((char *)arg1 + 4)));
}

void ClubSet_SetPosition(int* arg0, int arg1);
D8008_Node *ClubSet_FindTreeEntry(D8008_Tree *tree, void *key);
D8008_Node *ClubSet_FindFirstTreeEntry(D8008_Tree *tree);
void ClubSet_ClearTree(void *);
void ClubSet_GetEndPosition(void *arg0) {
    ClubSet_SetPosition(arg0, 0);
}

void ClubSet_FindPosition(void *arg0, void *arg1, void *arg2) {
    ClubSet_SetPosition((int *)arg0, (int)ClubSet_FindTreeEntry((D8008_Tree *)((char *)arg1 + 4), arg2));
}

int ClubSet_FindSuccessor(int arg0) {
    D8008_Node *node = (D8008_Node *)arg0;
    D8008_Node *next = node->unk14;
    if (next != 0) {
        while (next->unk10 != 0) {
            next = next->unk10;
        }
    } else {
        while ((next = node->unkC) != 0 && next->unk14 == node) {
            node = next;
        }
    }
    return (int)next;
}

extern void *lbl_1_data_155878[];
int GameBlockList_Clear(void *);
void *GameBlockList_DestroyBlock(void *, s32);
void *GameBlockList_DestroyBase(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_155878);
        GameBlockList_Clear(arg0);
        *(int *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
        *(int *)((char *)arg0 + 0x18) = 0;
        GameBlockList_DestroyBlock((char *)arg0 + 0x10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
extern "C" int GameBlockList_Clear(void *arg0) {
    VObj610A34 *p;
    *(s32 *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
    *(s32 *)((char *)arg0 + 0x18) = 0;
    p = *(VObj610A34 **)((char *)arg0 + 0x14);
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

#pragma cplusplus on
extern "C" void *GameBlockList_DestroyBlock(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        L62E_VObj *obj = *(L62E_VObj **)((char *)arg0 + 4);
        *(void **)arg0 = ((u8 *)lbl_1_data_155884);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            *(L62E_VObj **)((char *)arg0 + 4) = 0;
        }
        __destroy_arr((char *)arg0 + 0xC, ScheduleGame_Destroy, 0x10, 0x40);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

void ClubSet_SetPosition(int* arg0, int arg1) {
    *arg0 = arg1;
}

void ClubTeamMap_SetPosition(int* arg0, int arg1) {
    *arg0 = arg1;
}

void ClubTeamMap_InitTree(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

extern void ClubTeamMap_ClearTree(void *);
s32 ClubTeamMap_DestroyTree(s32 arg0, int arg1);
s32 ClubTeamMap_DestroyTree(s32 arg0, int arg1) {
    if (arg0 != 0) {
        ClubTeamMap_ClearTree((void *)arg0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

int ClubTeamMap_IsKeyLess(void *, void *, void *);
void ClubTeamMap_MarkNewTreeEntry(D8008_Tree *tree, D8008_Node *node);
void ClubTeamMap_RebalanceAfterInsert(D8008_Tree *tree, D8008_Node *node);
D8008_Node *ClubTeamMap_InitTreeEntry(D8008_Node *arg0, s32 *arg1, s32 *arg2, s32 arg3, D8008_Node *arg4, D8008_Node *arg5, D8008_Node *arg6);
#pragma use_lmw_stmw on
void *ClubTeamMap_InsertTreeEntry(D8008_Tree *tree, void *key, void *value)
{
    D8008_Node *parent = 0;
    D8008_Node *node = tree->root;
    while (node != 0) {
        parent = node;
        if (ClubTeamMap_IsKeyLess(&tree->cmp, node, key)) {
            node = node->unk14;
        } else if (ClubTeamMap_IsKeyLess(&tree->cmp, key, node)) {
            node = node->unk10;
        } else {
            return 0;
        }
    }
    node = (D8008_Node *)Memory_NewInHeap(0x18, 1);
    if (node != 0) {
        node = ClubTeamMap_InitTreeEntry(node, key, value, 1, 0, 0, 0);
    }
    if (parent == 0) {
        tree->root = node;
    } else if (ClubTeamMap_IsKeyLess(&tree->cmp, parent, node)) {
        parent->unk14 = node;
        node->unkC = parent;
        if (parent->unk10 != 0 && parent->unk10->unk8 == 1) {
            ClubTeamMap_MarkNewTreeEntry(tree, parent);
        }
        if (parent->unk8 == 1) {
            ClubTeamMap_RebalanceAfterInsert(tree, node);
        }
    } else {
        parent->unk10 = node;
        node->unkC = parent;
        if (parent->unk14 != 0 && parent->unk14->unk8 == 1) {
            ClubTeamMap_MarkNewTreeEntry(tree, parent);
        }
        if (parent->unk8 == 1) {
            ClubTeamMap_RebalanceAfterInsert(tree, node);
        }
    }
    tree->root->unk8 = 0;
    tree->unk4++;
    return node;
}

void ClubTeamMap_ClearTree(void *arg0) {
    struct { L617_Node *root; s32 unk4; } *tree = arg0;
    if (tree->root != 0) {
        ClubTeamMap_FreeTreeBranch(tree, tree->root);
        tree->root = 0;
        tree->unk4 = 0;
    }
}

void ClubTeamMap_FreeTreeBranch(void *tree, L617_Node *node);
D8008_Node *ClubTeamMap_FindTreeEntry(D8008_Tree *tree, void *key) {
    D8008_Node *node = tree->root;
    while (node != 0) {
        if (ClubTeamMap_IsKeyLess(&tree->cmp, node, key)) {
            node = node->unk14;
        } else if (ClubTeamMap_IsKeyLess(&tree->cmp, key, node)) {
            node = node->unk10;
        } else {
            return node;
        }
    }
    return 0;
}

void ClubTeamMap_MarkNewTreeEntry(D8008_Tree *tree, D8008_Node *node)
{
    node->unk10->unk8 = 0;
    node->unk14->unk8 = 0;
    if (node != tree->root) {
        node->unk8 = 1;
        if (node->unkC->unk8 == 1) {
            ClubTeamMap_RebalanceAfterInsert(tree, node);
        }
    }
}

void ClubTeamMap_RebalanceAfterInsert(D8008_Tree *tree, D8008_Node *node)
{
    typedef struct Link {
        s32 key;
        s32 value;
        s32 color;
        struct Link *parent;
    } Link;
    static D8008_Node *a[3];
    static D8008_Node *b[4];
    D8008_Node *great = (D8008_Node *)((Link *)node)->parent->parent->parent;

    if (node->unkC->unk10 == node && node->unkC->unkC->unk10 == node->unkC) {
        a[0] = node;
        a[1] = node->unkC;
        a[2] = node->unkC->unkC;
        b[0] = node->unk10;
        b[1] = node->unk14;
        b[2] = node->unkC->unk14;
        b[3] = node->unkC->unkC->unk14;
    } else if (node->unkC->unk14 == node && node->unkC->unkC->unk14 == node->unkC) {
        a[0] = node->unkC->unkC;
        a[1] = node->unkC;
        a[2] = node;
        b[0] = node->unkC->unkC->unk10;
        b[1] = node->unkC->unk10;
        b[2] = node->unk10;
        b[3] = node->unk14;
    } else if (node->unkC->unk14 == node) {
        a[0] = node->unkC;
        a[1] = node;
        a[2] = node->unkC->unkC;
        b[0] = node->unkC->unk10;
        b[1] = node->unk10;
        b[2] = node->unk14;
        b[3] = node->unkC->unkC->unk14;
    } else {
        a[0] = node->unkC->unkC;
        a[1] = node;
        a[2] = node->unkC;
        b[0] = node->unkC->unkC->unk10;
        b[1] = node->unk10;
        b[2] = node->unk14;
        b[3] = node->unkC->unk14;
    }
    if (great != 0) {
        if (great->unk10 == node->unkC->unkC) {
            great->unk10 = a[1];
        } else {
            great->unk14 = a[1];
        }
    } else {
        tree->root = a[1];
    }
    a[1]->unk10 = a[0];
    a[1]->unk14 = a[2];
    a[1]->unkC = great;
    if (great != 0) {
        a[1]->unk8 = 1;
    } else {
        a[1]->unk8 = 0;
    }
    a[0]->unk10 = b[0];
    a[0]->unk14 = b[1];
    a[0]->unkC = a[1];
    a[0]->unk8 = 0;
    a[2]->unk10 = b[2];
    a[2]->unk14 = b[3];
    a[2]->unkC = a[1];
    a[2]->unk8 = 0;
    if (b[0] != 0) b[0]->unkC = a[0];
    if (b[1] != 0) b[1]->unkC = a[0];
    if (b[2] != 0) b[2]->unkC = a[2];
    if (b[3] != 0) b[3]->unkC = a[2];
    if (great != 0 && great->unk8 == 1) {
        ClubTeamMap_RebalanceAfterInsert(tree, a[1]);
    }
}

void ClubTeamMap_FreeTreeBranch(void *tree, L617_Node *node);

#pragma dont_inline on
void ClubTeamMap_FreeTreeBranch(void *tree, L617_Node *node)
{
    if (node->left != 0) {
        ClubTeamMap_FreeTreeBranch(tree, node->left);
    }
    if (node->right != 0) {
        ClubTeamMap_FreeTreeBranch(tree, node->right);
    }
    Memory_Delete(node);
}
#pragma dont_inline reset
void ClubSet_InitTree(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

extern void ClubSet_ClearTree(void *);
s32 ClubSet_DestroyTree(s32 arg0, int arg1);
s32 ClubSet_DestroyTree(s32 arg0, int arg1) {
    if (arg0 != 0) {
        ClubSet_ClearTree((void *)arg0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

int ClubTeamMap_IsKeyLess(void *, void *, void *);
void ClubSet_MarkNewTreeEntry(D8008_Tree *tree, D8008_Node *node);
void ClubSet_RebalanceAfterInsert(D8008_Tree *tree, D8008_Node *node);
D8008_Node *ClubSet_InitTreeEntry(D8008_Node *arg0, s32 *arg1, s32 *arg2, s32 arg3, D8008_Node *arg4, D8008_Node *arg5, D8008_Node *arg6);
#pragma use_lmw_stmw on
void *ClubSet_InsertTreeEntry(D8008_Tree *tree, s32 *key, s32 *value)
{
    D8008_Node *parent = 0;
    D8008_Node *node = tree->root;
    while (node != 0) {
        parent = node;
        if (ClubTeamMap_IsKeyLess(&tree->cmp, node, key)) {
            node = node->unk14;
        } else if (ClubTeamMap_IsKeyLess(&tree->cmp, key, node)) {
            node = node->unk10;
        } else {
            return 0;
        }
    }
    node = (D8008_Node *)Memory_NewInHeap(0x18, 1);
    if (node != 0) {
        node = ClubSet_InitTreeEntry(node, key, value, 1, 0, 0, 0);
    }
    if (parent == 0) {
        tree->root = node;
    } else if (ClubTeamMap_IsKeyLess(&tree->cmp, parent, node)) {
        parent->unk14 = node;
        node->unkC = parent;
        if (parent->unk10 != 0 && parent->unk10->unk8 == 1) {
            ClubSet_MarkNewTreeEntry(tree, parent);
        }
        if (parent->unk8 == 1) {
            ClubSet_RebalanceAfterInsert(tree, node);
        }
    } else {
        parent->unk10 = node;
        node->unkC = parent;
        if (parent->unk14 != 0 && parent->unk14->unk8 == 1) {
            ClubSet_MarkNewTreeEntry(tree, parent);
        }
        if (parent->unk8 == 1) {
            ClubSet_RebalanceAfterInsert(tree, node);
        }
    }
    tree->root->unk8 = 0;
    tree->unk4++;
    return node;
}

extern D8008_Node *ClubSet_FindTreeEntry(D8008_Tree *, void *);
extern D8008_Node *ClubSet_FindRemovalSuccessor(D8008_Node *);
void ClubSet_RemoveTreeEntry(void *arg0, int key) {
    D8008_Node *node;
    D8008_Tree *tree = (D8008_Tree *)arg0;
    D8008_Node *parent;
    D8008_Node *succ;
    D8008_Node *child;
    node = ClubSet_FindTreeEntry(tree, (void *)key);
    if (node != 0) {
        if (node->unk10 == 0 && node->unk14 == 0) {
            parent = node->unkC;
            if (parent == 0) {
                tree->root = 0;
            } else if (parent->unk10 == node) {
                parent->unk10 = 0;
            } else {
                parent->unk14 = 0;
            }
        } else if (node->unk10 == 0 || node->unk14 == 0) {
            if (node->unk10 != 0) {
                node->unk10->unkC = node->unkC;
                parent = node->unkC;
                if (parent != 0) {
                    if (parent->unk10 == node) {
                        parent->unk10 = node->unk10;
                    } else {
                        parent->unk14 = node->unk10;
                    }
                } else {
                    child = node->unk10;
                    tree->root = child;
                    child->unk8 = 0;
                }
            } else {
                node->unk14->unkC = node->unkC;
                parent = node->unkC;
                if (parent != 0) {
                    if (parent->unk10 == node) {
                        parent->unk10 = node->unk14;
                    } else {
                        parent->unk14 = node->unk14;
                    }
                } else {
                    child = node->unk14;
                    tree->root = child;
                    child->unk8 = 0;
                }
            }
        } else {
            succ = ClubSet_FindRemovalSuccessor(node);
            if (succ->unkC == node) {
                succ->unk14 = node->unk14;
                succ->unkC = node->unkC;
                node->unk14->unkC = succ;
            } else {
                succ->unkC->unk14 = succ->unk10;
                if (succ->unk10 != 0) {
                    succ->unk10->unkC = succ->unkC;
                }
                succ->unkC = node->unkC;
                succ->unk14 = node->unk14;
                succ->unk10 = node->unk10;
                node->unk10->unkC = succ;
                node->unk14->unkC = succ;
            }
            parent = node->unkC;
            if (parent != 0) {
                if (parent->unk10 == node) {
                    parent->unk10 = succ;
                } else {
                    parent->unk14 = succ;
                }
            } else {
                tree->root = succ;
            }
            succ->unk8 = node->unk8;
        }
        tree->unk4--;
        Memory_Delete(node);
    }
}

void ClubSet_ClearTree(void *arg0) {
    D8008_Tree *tree = (D8008_Tree *)arg0;
    if (tree->root != 0) {
        ClubSet_FreeTreeBranch(tree, tree->root);
        tree->root = 0;
        tree->unk4 = 0;
    }
}

#pragma use_lmw_stmw reset

D8008_Node *ClubSet_FindTreeEntry(D8008_Tree *tree, void *key) {
    D8008_Node *node = tree->root;
    while (node != 0) {
        if (ClubTeamMap_IsKeyLess(&tree->cmp, node, key)) {
            node = node->unk14;
        } else if (ClubTeamMap_IsKeyLess(&tree->cmp, key, node)) {
            node = node->unk10;
        } else {
            return node;
        }
    }
    return 0;
}

D8008_Node *ClubSet_FindFirstTreeEntry(D8008_Tree *);
D8008_Node *ClubSet_FindFirstTreeEntry(D8008_Tree *tree)
{
    D8008_Node *node = tree->root;
    if (node != 0) {
        while (node->unk10 != 0) {
            node = node->unk10;
        }
        return node;
    }
    return 0;
}

void ClubSet_MarkNewTreeEntry(D8008_Tree *tree, D8008_Node *node)
{
    node->unk10->unk8 = 0;
    node->unk14->unk8 = 0;
    if (node != tree->root) {
        node->unk8 = 1;
        if (node->unkC->unk8 == 1) {
            ClubSet_RebalanceAfterInsert(tree, node);
        }
    }
}


#pragma dont_inline off
void ClubSet_RebalanceAfterInsert(D8008_Tree *tree, D8008_Node *node)
{
    typedef struct Link {
        s32 key;
        s32 value;
        s32 color;
        struct Link *parent;
    } Link;
    static D8008_Node *a[3];
    static D8008_Node *b[4];
    D8008_Node *great = (D8008_Node *)((Link *)node)->parent->parent->parent;

    if (node->unkC->unk10 == node && node->unkC->unkC->unk10 == node->unkC) {
        a[0] = node;
        a[1] = node->unkC;
        a[2] = node->unkC->unkC;
        b[0] = node->unk10;
        b[1] = node->unk14;
        b[2] = node->unkC->unk14;
        b[3] = node->unkC->unkC->unk14;
    } else if (node->unkC->unk14 == node && node->unkC->unkC->unk14 == node->unkC) {
        a[0] = node->unkC->unkC;
        a[1] = node->unkC;
        a[2] = node;
        b[0] = node->unkC->unkC->unk10;
        b[1] = node->unkC->unk10;
        b[2] = node->unk10;
        b[3] = node->unk14;
    } else if (node->unkC->unk14 == node) {
        a[0] = node->unkC;
        a[1] = node;
        a[2] = node->unkC->unkC;
        b[0] = node->unkC->unk10;
        b[1] = node->unk10;
        b[2] = node->unk14;
        b[3] = node->unkC->unkC->unk14;
    } else {
        a[0] = node->unkC->unkC;
        a[1] = node;
        a[2] = node->unkC;
        b[0] = node->unkC->unkC->unk10;
        b[1] = node->unk10;
        b[2] = node->unk14;
        b[3] = node->unkC->unk14;
    }
    if (great != 0) {
        if (great->unk10 == node->unkC->unkC) {
            great->unk10 = a[1];
        } else {
            great->unk14 = a[1];
        }
    } else {
        tree->root = a[1];
    }
    a[1]->unk10 = a[0];
    a[1]->unk14 = a[2];
    a[1]->unkC = great;
    if (great != 0) {
        a[1]->unk8 = 1;
    } else {
        a[1]->unk8 = 0;
    }
    a[0]->unk10 = b[0];
    a[0]->unk14 = b[1];
    a[0]->unkC = a[1];
    a[0]->unk8 = 0;
    a[2]->unk10 = b[2];
    a[2]->unk14 = b[3];
    a[2]->unkC = a[1];
    a[2]->unk8 = 0;
    if (b[0] != 0) b[0]->unkC = a[0];
    if (b[1] != 0) b[1]->unkC = a[0];
    if (b[2] != 0) b[2]->unkC = a[2];
    if (b[3] != 0) b[3]->unkC = a[2];
    if (great != 0 && great->unk8 == 1) {
        ClubSet_RebalanceAfterInsert(tree, a[1]);
    }
}
#pragma dont_inline reset

#pragma dont_inline on
void ClubSet_FreeTreeBranch(D8008_Tree *tree, D8008_Node *node)
{
    if (node->unk10 != 0) {
        ClubSet_FreeTreeBranch(tree, node->unk10);
    }
    if (node->unk14 != 0) {
        ClubSet_FreeTreeBranch(tree, node->unk14);
    }
    Memory_Delete(node);
}
#pragma dont_inline reset

D7CF0_Pair *ClubTeamMap_CopyKeyedValue(D7CF0_Pair *arg0, s32 *arg1, s32 *arg2);
#pragma use_lmw_stmw on
D8008_Node *ClubTeamMap_InitTreeEntry(D8008_Node *arg0, s32 *arg1, s32 *arg2, s32 arg3, D8008_Node *arg4, D8008_Node *arg5, D8008_Node *arg6)
{
    ClubTeamMap_CopyKeyedValue((D7CF0_Pair *)arg0, arg1, arg2);
    arg0->unk8 = arg3;
    arg0->unkC = arg4;
    arg0->unk10 = arg5;
    arg0->unk14 = arg6;
    return arg0;
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
D8008_Node *ClubSet_InitTreeEntry(D8008_Node *arg0, s32 *arg1, s32 *arg2, s32 arg3, D8008_Node *arg4, D8008_Node *arg5, D8008_Node *arg6)
{
    ClubSet_CopyKeyedValue((D7CF0_Pair *)arg0, arg1, arg2);
    arg0->unk8 = arg3;
    arg0->unkC = arg4;
    arg0->unk10 = arg5;
    arg0->unk14 = arg6;
    return arg0;
}

D8008_Node *ClubSet_FindRemovalSuccessor(D8008_Node *node)
{
    D8008_Node *p = node->unk10;
    if (p != 0) {
        while (p->unk14 != 0) p = p->unk14;
    } else {
        while ((p = node->unkC) != 0 && p->unk10 == node) node = p;
    }
    return p;
}

D7CF0_Pair *ClubTeamMap_CopyKeyedValue(D7CF0_Pair *arg0, s32 *__restrict arg1, s32 *__restrict arg2) {
    arg0->unk0 = *arg1;
    arg0->unk4 = *arg2;
    return arg0;
}

D7CF0_Pair *ClubSet_CopyKeyedValue(D7CF0_Pair *arg0, s32 *__restrict arg1, s32 *__restrict arg2) {
    arg0->unk0 = *arg1;
    arg0->unk4 = *arg2;
    return arg0;
}

int ClubTeamMap_IsKeyLess(void *arg0, void *arg1, void *arg2)
{
    return *(s32 *)arg1 < *(s32 *)arg2;
}

extern u8 lbl_1_data_155960[];
void Pane_Create(void *);

extern void fn_1_6226D4(void);
const s32 gPlayoffRoundFirstSeries[4] = { 0, 4, 6, 0 };
const s32 gPlayoffHomeSwapGames[6] = { 3, 4, 2, 4, 2, 4 };
void *lbl_1_data_155848[12] = { 0, 0, 0, 0, 0, (void *)fn_1_6226D4, 0, 0, (void *)GameBlockList_Destroy, 0, 0, 0 };
void *lbl_1_data_155878[3] = { 0, 0, (void *)GameBlockList_DestroyBase };
void *lbl_1_data_155884[3] = { 0, 0, (void *)GameBlockList_DestroyBlock };
void *lbl_1_data_155890[3] = { 0, 0, (void *)ClubTeamMap_Destroy };
void *lbl_1_data_15589C[9] = { 0, 0, (void *)ClubSet_Destroy, 0, 0, 0, 0, 0, 0 };
