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
extern u32 positionTex644[2]; /* main position: [0] fielder, [1] pitcher */
extern u32 handsTex644[6]; /* throws * 3 + bats */
extern u32 skinTex644[6]; /* skin tone */
extern u32 starTex644[2];
extern u32 scrollBarPos644;
extern u32 listPos644;
extern u32 positionPos644;
extern u32 starPos644;
extern u32 windowPos644;
extern u32 lbl_1_data_156EA4;
extern u32 namePos644;
extern u32 agePos644;
extern u32 skinPos644;
extern u32 handsPos644;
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
extern const struct Rod3F3E8 gSeasonCheers[];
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
extern void *gGrowthTraits[];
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
extern void *lbl_1_data_1565F8[];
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
extern void *lbl_1_data_156930[];
extern void *lbl_1_data_156920[];
extern void fn_1_32EB0(void *);
typedef struct L63C6_Dst { u16 id; u16 a : 4; u16 b : 1; u16 rest : 11; } L63C6_Dst;
extern void ArrangeImport_ConvertLineupRow(char *, L63C6_Dst *, u8 *, int);
extern void Lineup_SetSavedRowWithoutDh(void *, int, void *);
extern void Lineup_SetSavedRowWithDh(void *, int, void *);
extern int ImportRotationMap_GetNodeAtPosition(int *);
typedef struct L63C6_Src { u8 id; u8 a; u8 b; } L63C6_Src;
extern void *lbl_1_data_156954[];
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
extern const u8 gPitchTypeSlots[];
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
extern void CalendarListRow_SetText(void *, void *, s32);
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

extern s32 Season_GetEventDate(void *, s32);

typedef struct { s32 a; s32 b; } E629428;
s32 CalendarList_CompareDays(s32 *arg0, s32 *arg1);

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma scheduling off

#pragma scheduling reset
#pragma cplusplus on

#pragma cplusplus reset

extern void Player_SetTitlePlace(void *, s32, s32);

#pragma scheduling reset

#pragma cplusplus on

#pragma cplusplus reset

extern u8 lbl_1_data_155E98[136];

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

void* PlayerTable_GetById();
extern u32 PackedPlayer_GetProYears(void*);

void Player_ClearTitles(void *arg0);

u16 Contract_GetServiceTime(void);

extern void *PlayerSeasonData_Clear(void *);

int Math_MaxInt(int a, int b);

#pragma dont_inline on

#pragma dont_inline reset

extern void AllStar_SetVotes(void *, int);

extern void *PlayerSeasonData_Clear(void *);

typedef struct L62AD5C_Rec { s32 w[4]; } L62AD5C_Rec;

static inline L62AD5C_Rec *L62AD5C_GetRec(void *base, s32 row, s32 slot) {
    u8 *p = (u8 *)base + row * 0x100;
    p += slot * 0x10;
    return (L62AD5C_Rec *)(p + 0x27D0);
}

#pragma function_align 4

#pragma function_align reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma opt_loop_invariants off

#pragma opt_loop_invariants reset

#pragma dont_inline on

#pragma opt_propagation off

#pragma opt_propagation reset

/* Adds the three counts of both 0x1368-byte records (League_CountTeams adds one record's). */
#pragma push
#pragma opt_propagation off
#pragma opt_lifetimes off
#pragma scheduling once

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
extern ModeGlobals lbl_1_bss_20930;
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

#pragma cplusplus reset

void* Season_GetModeData(void);

extern void* lbl_1_bss_20934[];

void* Season_GetModeDataCopier(void);
extern void* gSeasonModeDataCopier[];

void* Growth_GetCpuManager(void);
extern void* lbl_1_bss_2093C[];

void* Roster_GetManager(void);
extern void* gRosterManager[];

void* DayWork_GetManager(void);
extern void* lbl_1_bss_20944[];

void* Season_GetGameRecorder(void);
extern void* gSeasonGameRecorder[];

void* fn_1_62B6A4(void);
extern void* lbl_1_bss_2094C[];

void* Season_GetCalendar(void);
extern void* gSeasonCalendar[];

void* Season_GetPlayerForgetter(void);
extern void* gSeasonPlayerForgetter[];

void* SeasonMessage_GetQueue(void);
extern void* lbl_1_bss_20958[];

void* Season_GetChangeFlags(void);
extern void* gSeasonChangeFlags[];

void* Season_GetSkipTarget(void);
extern void* Season_GetLeagueData(void);
extern void* Season_GetDivision(void*, s32);
extern u8 Division_ReadMagicNumber(void*);
extern void Schedule_StoreInTable(void*, void*, s32, s32);
extern void* gSeasonSkipTarget[];

extern void* Season_GetLeagueData(void);
extern void* Schedule_FindInTable(void*, void*, s32);
extern void Schedule_IsNightGame(void);
extern void Schedule_StoreInTable(void*, void*, s32, s32);

extern void* Season_GetDivision(void*, s32);
extern void Division_SetMagicNumber(void*, s32);

extern u8 Division_ReadMagicNumber(void*);

extern u8* LeagueData_GetStandings(void*, void*);
u8* HeadToHead_Get(void* arg0, s32 arg1);

void* Season_GetLeagueData(void);
extern void HeadToHead_Clear(void*);

u8* HeadToHead_Get(void* arg0, s32 arg1);

extern u8* LeagueData_GetHeadToHead(void*, void*, s32);

void* Season_GetLeagueData(void);
extern u8* LeagueData_GetDraftOrder(void*);

extern void LeagueData_SetDraftHeld(void*, int);

extern u32 LeagueData_WasDraftHeld(void*);

extern s32 Season_GetTeamEntry(void*, u32);
extern s32 TeamEntry_GetClub(s32);

extern s32* LeagueData_GetTeamList(void*);

void* Season_GetLeague(int);
extern int League_GetTeamList(void*);

extern void TeamIdList_Empty(void);
extern void TeamIdList_Add(void*, void*);
extern u8 lbl_1_data_155F90[8];

extern u32 Season_AddUpTeams(void*);

extern int League_CountTeams(void*);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

extern s32 AllStar_CountPlayers(s32);
extern void *AllStarPlayer_Clear(void *);
extern s32 AllStar_FindFreePlace(s32);
extern void AllStar_CopyEntry(u8 *, s32);

void AllStar_ClearTeams(void);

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

#pragma legacy_struct_alignment reset
#pragma function_align reset

void *AllStar_CopyCandidate(void *arg0, void *arg1);
void *AllStar_CopyCandidateBase(void *arg0, void *arg1);

#pragma dont_inline reset

extern u8 lbl_1_data_155F98[];

extern const f32 lbl_1_rodata_3F1D8;
extern u8 lbl_1_data_155FAC[];

extern void UpdateTask_Destroy(void *, int);

typedef struct { u8 pad0[0x20]; int (*vf20)(void *); } V62DDC4;
typedef struct { V62DDC4 *vt; u8 pad4[0x3C]; s32 state; u8 pad44[0x1C]; u32 a60; u32 a64; u32 a68; } G62DDC4;
typedef struct { u8 pad0[0xE0]; void *view; } C62DDC4;
typedef struct {
    u8 pad0[0x3C];
    C62DDC4 *c;
    G62DDC4 *g;
    f32 cur;
    f32 step;
    f32 limit;
} O62DDC4;
#pragma cplusplus on
#pragma dont_inline off
class VC62DDC4 { public: virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual int v20(); };
static inline int VF20_62DDC4(void *g) { return ((VC62DDC4 *)g)->v20(); }
#pragma cplusplus reset

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus reset

s32 Postseason_GetSeriesTeamOfYear(u8 arg0, s32 arg1, s32 arg2);
s32 Postseason_GetWinsOfYear(u8 a, s32 b, s32 c);
u16 Roster_AddArrangePlayer(void *arg0, u16 *arg1, void *arg2);
void Roster_SetSlotPlayerId(u16 *arg0, u16 arg1);
void Contract_SetSalary(void *arg0, u16 arg1);
void Player_SetSourceId(void *arg0, u16 arg1);
u16 AllStar_GetHostTeam(u8 arg0);
s32 Trade_SwapTwoPlayers(void *arg0, void *arg1, void *arg2);
s32 Roster_MovePlayerToTeam(void *arg0, s32 team, u16 id);
u16 Contract_GetTeamDays(void);
void PlayerTables_CopyClubRosters(void *arg0);
void PlayerTables_NoteExisting(char *owner);
u16 Contract_GetNextSalary(void);

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_strength_reduction reset
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern void SeasonValueDisplay_SetTargetValue(s32);

extern void *UpdateTask_Create(void *);
extern void FrameBudget_Create(void *);
extern void FrameBudget_Destroy(void *, int);
extern u8 lbl_1_data_156128[];

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

extern "C" void DaySimulator_StepBegin(u8 *arg0);

extern "C" s32 Postseason_GetGamesToday(void);

extern "C" s32 Season_IsAllStarDay(void *);
#pragma cplusplus on
extern "C" s32 DaySimulator_HasMark(void *, s32);
extern "C" s32 Season_IsAnyTeamPlace(s32);

#pragma cplusplus reset

struct VObj62EF40 {
    virtual void vf00(); virtual void vf04(); virtual void vf08(); virtual void vf0C();
    virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28();
    virtual void vf34(s32, s32, s32);
};

#pragma cplusplus reset

void* ModeMatch_Get(void);
extern void ModeMatch_StoreMatchResult(void*);

extern void Standings_UpdateMagicNumber(s32, s32);

extern void DaySimulator_SetState(void *, int);

extern void SortEntry_Set(s32 *, s32, s32);
extern s32 Memory_Sort(void *, s32, s32, void *);
extern void *Memory_NewArray(s32);
extern s32 SortTable_CompareIntUp(s32 *, s32 *);
extern s32 SortTable_CompareIntDown(s32 *, s32 *);
extern s32 SortTable_CompareFloatUp(f64 *, f64 *);
extern s32 SortTable_CompareFloatDown(f64 *, f64 *);
extern void LifeMatch_Destroy_604934(void *, int);

extern s32 Player_IsUsed(void *);
extern void PeriodStats_StorePlayer(void *, void *, s32);

extern void *TeamIdList_Destroy(void *, int);

#pragma cplusplus on

#pragma cplusplus reset

extern void *RosterCheck_Create();
extern void *Season_CreateLevelTask();
extern void MajorsPicker_Create(void *);
extern void MajorsPicker_Run(void *);
extern void MajorsPicker_Destroy(void *, int);

extern void *TeamIdListIter_GetItem(void *);
extern s32 Roster_CheckValidity(void *);
extern void RosterPlan_LoadTeam(void *, void *, s32);
extern u8 lbl_1_data_1561AC[12];
extern u8 lbl_1_data_1561B8[12];

extern u8 lbl_1_data_156218[];
extern int fn_1_476F4C(void *);
extern void TeamIdList_Begin(void *, void *);
extern void TeamIdListIter_Assign(void *, void *);

extern u16 AllStar_GetPlayerId(s32);
extern void SeasonStats_FillBattingLine(u16, s32);
extern void SeasonStats_FillPitchingLine(u16, s32);
extern u8 lbl_1_data_15624C[];
extern u8 lbl_1_data_156240[];

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
struct VObj62FB9C {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(u8 *);
};
#pragma cplusplus reset

extern void *ModeMatch_Get(void);
extern int ModeMatch_UsesSeasonStats(void *);
extern s32 Season_IsAllStarDay(void *);
extern void SeasonStats_LoadRegular(u8 *, u8);
void SeasonStats_StoreAllStar(void *arg0, u8 *arg1);
void SeasonStats_LoadPostseason(void *arg0, u8 *arg1, s32 arg2);
void SeasonStats_LoadZero(void *arg0, u8 *arg1, s32 arg2);

#pragma cplusplus on
struct VCls62FDE4 {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28(void *, u8);
};
#pragma cplusplus reset

extern s32 Season_GetPhaseAt();
#pragma cplusplus on

#pragma cplusplus reset
#pragma cplusplus on
class Obj62FE84 {
public:
    virtual void vf08(); virtual void vf0C(void *a, void *b, void *d); virtual void vf10();
    virtual void vf14(void *a, u8 v); virtual void vf18(void *a, u8 v); virtual void vf1C(void *a, u8 v);
    virtual void vf20(void *a, u8 v); virtual void vf24(void *a, u8 v);
};
extern "C" u32 Season_GetToday(void);
extern "C" void *Season_GetCalendar(void);
extern "C" void *ModeMatch_Get(void);
extern "C" int ModeMatch_UsesSeasonStats(void *);
extern "C" void TeamStats_StoreMatch(void *, void *, void *, void *);
extern "C" int Season_IsRuleDay(void *, int, s32);
extern "C" void SeasonStats_StoreTeam(void *);
extern "C" void PeriodStats_StoreTeam(void *, u8 *);
extern "C" void TeamPeriod_StoreMatch(void *, int, s32, s32, s32);

#pragma cplusplus reset

#pragma cplusplus on
class Obj630178 {
public:
    virtual void vf08(); virtual void vf0C(void *a, void *b, void *d); virtual void vf10();
    virtual void vf14(void *a, u8 v); virtual void vf18(void *a, u8 v); virtual void vf1C(void *a, u8 v);
    virtual void vf20(void *a, u8 v); virtual void vf24(void *a, u8 v);
};
extern "C" u32 Season_GetToday(void);
extern "C" void *Season_GetCalendar(void);
extern "C" int Season_IsRuleDay(void *, int, s32);
extern "C" void SeasonStats_StoreTeam(void *);
extern "C" void PeriodStats_StoreTeam(void *, u8 *);
extern "C" void TeamPeriod_StoreMatch(void *, int, s32, s32, s32);

#pragma cplusplus reset


extern void *Season_GetTodaysGameSlot();
extern void Schedule_StoreResult();

void TeamMonth_AddRuns(s32 arg0, u32 arg1, s32 arg2);
void TeamWeek_AddRuns(s32 arg0, s32 arg1);
void TeamMonth_AddRunsAllowed(s32 arg0, u32 arg1, s32 arg2);
void TeamWeek_AddRunsAllowed(s32 arg0, s32 arg1);
int ModeMatch_HasWinner(void *arg0);
void TeamMonth_AddWin(s32 arg0, u32 arg1);
void TeamWeek_AddWin(s32 arg0);
void TeamMonth_AddLoss(s32 arg0, u32 arg1);
void TeamWeek_AddLoss(s32 arg0);

void* PlaceRecord_GetTable(void);
extern void* Season_GetPlaceRecord();
s32 PlaceRecord_GetCampSite(void* arg0);

extern void* Season_GetPlaceRecord();
extern void PlaceRecord_SetArrangeFlag(void*, s32);

extern void *Season_GetPlaceRecord(s32);

extern void* Season_GetPlaceRecord();
extern s32 PlaceRecord_HasLineupFlags(void*, s32);

extern void PlaceRecord_AddLineupFlags(void*, s32);

extern s32 fn_1_2B9FAC(void *);
extern void Arrange_CopyRecord(void *, s32);
void PlaceRecord_CopyArrange(void *arg0, s32 arg1);

extern s32 ArrangeRecord_HasOwnUniform(s32);
extern s32 Season_IsClubPlace(s32);
extern s32 Season_IsAllStarPlace(s32);

extern void SpringCamp_SetSite(void*, s32);

void* Season_GetUserTeam(void);
extern s32 Season_GetClubId(u32);

void Season_SetUserLeague(s32);
void Season_SetUserDivision(s32);

s32* Season_GetUserInfo(void);

extern u8 *Player_FindConditionEntry(void *);

extern void Schedule_FindScheduledRival(u32, void *, s32 *, s32 *);

#pragma cplusplus on
#pragma optimize_for_size on

#pragma optimize_for_size reset

typedef struct { s32 a, b; } P631868;
typedef struct { u8 pad[0x20]; struct { f32 x, y, z, w; } e[5]; } S631868;
extern "C" s32 stepPos631[10];
extern "C" s32 SeasonLayout_GetMarkerHeight(s32, s32, s32);
extern "C" s32 SeasonLayout_GetMarkerWidth(s32, s32, s32);
#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma cplusplus reset

#pragma cplusplus on
class VObj6319C8 { public: virtual void v08(); virtual void v0C(); virtual void v10(s32); };

#pragma cplusplus reset

extern void *memset(void *, int, unsigned long);

#pragma dont_inline off
#pragma inline_depth(8)
#pragma opt_optimizecontrolflow off
static inline s32 Off63213C(u32 a) {
    s32 off = 0;
    if (a == 3) {
        off = 0;
    } else if (a >= 4 && a <= 10) {
        off = a - 4;
    }
    return off;
}
static inline s32 Min63213C(s32 a, s32 b) { return a < b ? a : b; }
static inline s32 Min2_63213C(s32 v, s32 m) { s32 n = m; if (v < m) n = v; return n; }
static inline L632_Stat *Get63213C(s32 t, u32 a) {
    s32 off = 0;
    L632_Stat *p;
    if (a == 3) { off = 0; } else if (a >= 4 && a <= 10) { off = a - 4; }
    p = (L632_Stat *)(gTeamHistory + gTeamHistorySize[0] * t);
    return (L632_Stat *)((u8 *)p + off * 8);
}

#pragma opt_optimizecontrolflow reset
#pragma dont_inline reset

#pragma opt_optimizecontrolflow off

#pragma opt_optimizecontrolflow reset
#pragma dont_inline off
#pragma inline_depth(8)
#pragma opt_optimizecontrolflow off
static inline s32 Off632204(u32 a) {
    s32 off = 0;
    if (a == 3) {
        off = 0;
    } else if (a >= 4 && a <= 10) {
        off = a - 4;
    }
    return off;
}
static inline s32 Min632204(s32 a, s32 b) { return a < b ? a : b; }
static inline s32 Min2_632204(s32 v, s32 m) { s32 n = m; if (v < m) n = v; return n; }
static inline L632_Stat *Get632204(s32 t, u32 a) {
    s32 off = 0;
    L632_Stat *p;
    if (a == 3) { off = 0; } else if (a >= 4 && a <= 10) { off = a - 4; }
    p = (L632_Stat *)(gTeamHistory + gTeamHistorySize[0] * t);
    return (L632_Stat *)((u8 *)p + off * 8);
}

#pragma opt_optimizecontrolflow reset
#pragma dont_inline reset

#pragma opt_optimizecontrolflow off

#pragma opt_optimizecontrolflow reset
#pragma dont_inline off
#pragma inline_depth(8)
#pragma opt_optimizecontrolflow off
static inline s32 Off6322CC(u32 a) {
    s32 off = 0;
    if (a == 3) {
        off = 0;
    } else if (a >= 4 && a <= 10) {
        off = a - 4;
    }
    return off;
}
static inline s32 Min6322CC(s32 a, s32 b) { return a < b ? a : b; }
static inline s32 Min2_6322CC(s32 v, s32 m) { s32 n = m; if (v < m) n = v; return n; }
static inline L632_Stat *Get6322CC(s32 t, u32 a) {
    s32 off = 0;
    L632_Stat *p;
    if (a == 3) { off = 0; } else if (a >= 4 && a <= 10) { off = a - 4; }
    p = (L632_Stat *)(gTeamHistory + gTeamHistorySize[0] * t);
    return (L632_Stat *)((u8 *)p + off * 8);
}

#pragma opt_optimizecontrolflow reset
#pragma dont_inline reset

#pragma push
#pragma opt_optimizecontrolflow off

#pragma pop

#pragma opt_optimizecontrolflow off

#pragma opt_optimizecontrolflow reset

#pragma opt_propagation off

#pragma opt_propagation reset

extern u32 fn_1_CD904(void *, s32);

extern u32 fn_1_CD92C(void *, s32);
u32 TeamHistory_FindLastPennant(s32);

extern u32 fn_1_CD954(void *, s32);

extern u32 fn_1_CD97C(void *, s32);
u32 TeamHistory_FindLastChampionship(s32);

#pragma use_lmw_stmw on

extern u32 fn_1_CD9A4(void *, s32);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

extern u32 fn_1_CD9CC(void *, s32);
extern u8 *gMatch;
extern s32 Match_IsSeasonMode(void);
u32 TeamHistory_FindLastPostseason(s32);

s32 Match_IsSeasonMode(void);
s32 Season_IsRegularSeasonDay(void);
s32 Season_IsTiebreakerGame(void);
s32 Season_GetYearIndex(void);
s32 MatchTeam_GetSeasonTeam();
s32 StandingsRow_IsTeam(void *, void *);
void TeamIdListIter_Init(void *);
void TeamIdList_Add(void *, void *);
void TeamIdList_Begin(void *, void *);
void TeamIdListIter_Assign(void *, void *);
void TeamIdList_End(void *, void *);
s32 TeamIdListIter_AreDifferent(void *, void *);
u32 TeamIdList_GetCount(void *);
typedef struct { u8 p0[0x803]; u8 f803; u8 p1[0x89C - 0x804]; } T633548;
typedef struct { u8 p0[0x6D8]; T633548 t[2]; } G633548;
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

extern u8 *gMatch;
#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern u8 lbl_1_data_1562D0[32];
void *CpuTradeBase_Create(void *);
void *PlayerRanking_Create(void *);

void PlayerRanking_Destroy(void *, s32);

void *CpuTradePicker_Create(void *);
void CpuTrade_Set(void *, void *);
extern int PlayerWorth_Calc(void *, int, int);
extern void* gCpuTrade[];
extern u8 lbl_1_data_1562E8[48];

void *CpuTradePicker_Destroy(void *, s32);

#pragma cplusplus on

#pragma cplusplus reset

extern s32 SeasonOptions_AreTradesOn(void);
extern void CpuTrade_DropLateOffer(void *);
extern void CpuTrade_DropBrokenOffers(void *);
extern void CpuTrade_AnswerOffer(Pk9 *, void *);
extern void CpuTrade_TryOffer(void *);
extern void CpuTrade_DropBrokenCpuOffer(void *);
extern s32 Season_GetDaysToEvent(void *, s32);
extern s32 Season_IsTradeTime(void *);
extern s32 TradeOffer_IsTeamAsked(s32);
extern void TradeResult_Init(void *);
extern u32 SeasonOptions_AreCpuTradesOn(void);
extern void TradeResult_Copy(Pk9 *__restrict, const Pk9 *__restrict);
extern u16 TradeOffer_GetLastTrade(void *);

#pragma cplusplus on
class Pk9Cpp {
public:
    u32 a;
    u32 b;
    u8 c;
    Pk9Cpp() { TradeResult_Init(this); }
    Pk9Cpp(const Pk9Cpp &o) { a = o.a; b = o.b; c = o.c; }
    Pk9Cpp &operator=(const Pk9Cpp &o) { TradeResult_Copy((Pk9 *)this, (const Pk9 *)&o); return *this; }
};
#pragma cplusplus reset

void* CpuTrade_Get(void);
extern void* gCpuTrade[];

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus reset

void* Season_GetOptions(void);
extern u32 SeasonOptions_ReadCpuTradesField(UnkFlags40A9 *);

extern u32 gCpuTradeOdds[];
s32 Season_GetMonth(void *);
u16 Rand_TestPerMille(u16);
int PlayerTable_IsFielder(void *);
void *CpuTrade_CalcBatterNeed(void *, void *);
void *CpuTrade_CalcPitcherNeed(void *, void *);
void Math_ClampIntInRange_57DCA0(int, void *, int);

#pragma cplusplus on
extern "C" s32 fn_1_605814(void);
extern "C" void TradeOffer_SetPending(void * arg0, int arg1_);
extern "C" s32 Trade_KeepsBothTeamsLegal(void *);
extern "C" void TradeOffer_SetPlayer(int arg0, void *arg1, int arg2, int arg3);
extern "C" u16 CpuTrade_RollOffer(u8 *arg0);
extern "C" s32 CpuTrade_CanOffer(void *arg0, void *arg1);
extern "C" void *RosterPlan_GetTeam(void);
#pragma cplusplus reset
int NumberMap_GetCount();
int CpuTrade_PickWanted();
int CpuTrade_PickOffered(void *);
int fn_1_697CB4();
#pragma cplusplus on
struct It6347EC { void *p; };
struct F6347EC { virtual void *vf08(s32, s32); };
struct W6347EC { u8 pad[0x10]; void *m10; };
extern "C" int Season_IsUserTeam(void *arg0);

#pragma cplusplus reset


#pragma dont_inline on

extern void RosterPlan_GetShared(void);
extern void *RosterPlan_GetTeam(void);
extern s32 TradeOffer_IsToUser(void *);
extern s32 TradeOffer_GetDaysLeft(void *);
extern u16 fn_1_CD9F4(void *, s32);
extern s32 TeamHistory_ShouldAddClubRun(s32, s32);

extern s32 RosterPlan_CountPlayers(void *);
#pragma cplusplus on
extern "C" s32 RosterPlan_CountPlayers(void *);

#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 RosterPlan_HasLeftReliever(...);
extern "C" s32 PlayerTable_HasStarterStamina(...);
extern "C" s32 RosterPlan_CountStarterPitchers(...);
extern "C" s32 RosterPlan_LacksLeftPitchers(void *);
extern "C" s32 RosterPlan_LacksRightPitchers(void *);
extern "C" s32 fn_1_583854(...);
extern "C" s32 TeamRanking_IsNearBottom(...);
extern "C" u8 PlayerTable_GetThrowingHand(void *);
extern "C" s32 PlayerTable_SumPitchLevels(...);
extern "C" s32 PlayerTable_GetStamina(...);
extern "C" s32 PlayerTable_GetControl(...);
extern "C" s32 TeamRanking_GetValue(...);
extern "C" s32 PlayerTable_GetPitchSpeed(...);
extern "C" s32 TeamRanking_IsAboveAverage(...);
extern "C" s32 fn_1_5CB9E0(...);
extern "C" s32 fn_1_5CB9D8(...);
#pragma dont_inline off
extern "C" s32 RosterPlan_HasEnough(...);
extern "C" s32 PlayerTable_GetMainPosition(...);
extern "C" s32 RosterPlan_FindCoveredKind(...);
extern "C" s32 RosterPlan_LacksLeftBatters(void *);
extern "C" s32 RosterPlan_LacksRightBatters(void *);
extern "C" s32 fn_1_583860(...);
extern "C" u8 PlayerTable_GetBattingSide(void *);
extern "C" s32 PlayerTable_GetFielding(...);
extern "C" s32 PlayerTable_GetArmStrength(...);
extern "C" s32 PlayerTable_GetRunSpeed(...);
extern "C" s32 PlayerTable_GetPower(...);
extern "C" s32 PlayerTable_GetContact(...);
struct Obj634C9C { u32 a[0x8E0]; };
#define F_AE4 ((s32 (*)(Obj634C9C *, s32, s32))TeamRanking_IsAboveAverage)
#define F_DD0 ((u32 (*)(Obj634C9C *, s32, s32))TeamRanking_GetValue)
#define F_C04 ((s32 (*)(Obj634C9C *, s32, s32, s32))TeamRanking_IsNearBottom)

#pragma inline_depth(8)
#pragma auto_inline off
#pragma opt_propagation off
struct B634FB4 { u8 d[0x2380]; };
static inline void *get634FB4() { return ((void *(*)(void))RosterPlan_GetShared)(); }

#pragma opt_propagation reset
#pragma cplusplus reset
#pragma auto_inline reset
#pragma inline_depth(smart)
#pragma dont_inline reset

extern s32 TradeOffer_IsFromUser(void *);
extern s32 fn_1_605814(void);
extern s32 Trade_KeepsBothTeamsLegal(void *);
#pragma cplusplus on

#pragma cplusplus reset

void *fn_1_635D70(void *);
void *fn_1_635DB4(void *, s32);
extern u8 lbl_1_data_156318[];
extern u32 Random_GetIntRange(s32, s32);

#pragma dont_inline reset
typedef struct { void *p; } It6355AC;
typedef struct { u8 d[0x514]; } Big6355AC;
typedef struct { u8 d[0x18]; } Tmp6355AC;
#pragma  cplusplus on
struct C6355AC { virtual s32 m(); };
#pragma dont_inline off
#pragma always_inline on
static inline s32 vc6355AC(void *p) { return ((C6355AC *)p)->m(); }
#pragma cplusplus reset
#pragma always_inline reset

void CpuTrade_ListCandidates(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);
void NumberMapIter_Copy(s32 *arg0, s32 *arg1);
s32 CpuTrade_RollPartners(void);
s32 Random_GetRange(s32, s32);
#pragma inline_depth(8)

#pragma inline_depth(smart)
#pragma dont_inline reset

extern void PlayerSearch_ClearExcludedTeams(void *);
extern void PlayerSearch_ExcludeTeam(void *, s32);
extern void PlayerSearch_FillFromTeam(void *, void *, s32, s32, s32, s32);
extern void PlayerSearch_FillFromOtherLeague(void *, void *, s32, s32, s32, s32);
extern void PlayerSearch_FillFromOtherDivisions(void *, void *, s32, s32, s32, s32);
extern void PlayerSearch_FillFromOtherTeams(void *, void *, s32, s32, s32, s32, s32);
u32 SeasonOptions_CanTradeCreated(void);
int CpuTrade_CanTeamGive(void *, s32, s32);

#pragma cplusplus on
extern "C" u8 Roster_CountFielders(void *);
extern "C" u8 Roster_CountPitchers(void *);

#pragma cplusplus reset

extern u8 lbl_1_data_156338[];

#pragma cplusplus on
extern "C" int RosterIdList_GetAt(...);
extern "C" void fn_1_6360C0(void);
extern "C" void *RosterIdList_Destroy(void *, int);
extern "C" int fn_1_636098(void);
extern "C" int RosterIdList_Add(void *, u16 *);
extern "C" int RosterPlan_IsOnlyChoice(...);
extern "C" int RosterPlan_GetRole(...);
extern "C" u16 *IdListIter_Get(void *);
extern "C" void IdListIter_Next(void *);
extern "C" s32 IdListIter_NotEqual(void *, void *);
extern "C" void IdList_End(void *, void *);
extern "C" void IdList_Begin(void *, void *);
extern "C" int RosterPlan_ListIds(...);
extern "C" s32 CpuTrade_RollCount(void);
extern "C" s32 CpuTrade_RollPlan(s32 a, void *b);
extern "C" void RosterIdList_Create(void *);
extern "C" int fn_1_5CA5D0(void);
struct V635E1C { virtual void a(); virtual void b(); virtual void c(); virtual void d(); virtual s32 vf18(u16, s32, s32, s32); };
struct A635E1C { u32 a[0x1E]; };
struct B635E1C { u32 a[0x27]; };
struct It635E1C { u32 a[2]; };
struct E635E1C { void *p; };

#pragma cplusplus reset

extern s32 Random_GetRange(s32, s32);
extern void fn_1_636414();
extern u16 *RosterIdList_Get(void *, int);
extern void *CpuTradeBase_Destroy(void *, s32);
extern f32 Team_CalcGamesBehind(void *);
extern f32 lbl_1_rodata_3F348;

extern u32 Player_IsConditionLocked(u32);
extern int Player_IsCreatedId(u32);
extern int RosterPlan_IsLineupRole(int, int);
extern u32 SeasonOptions_CanTradeCreated(void);
extern s32 Trade_WasTradedThisYear(u32);
extern s32 CpuTrade_CanSpare(void *, void *);

extern s32 RosterPlan_GetFielderCount(void *);
extern s32 RosterPlan_GetPitcherCount(void *);
extern s32 RosterPlan_LacksLeftBatters(void *);
extern s32 RosterPlan_LacksRightBatters(void *);
extern s32 RosterPlan_LacksLeftPitchers(void *);
extern s32 RosterPlan_LacksRightPitchers(void *);
extern u8 PlayerTable_GetBattingSide(void *);
extern u8 PlayerTable_GetThrowingHand(void *);

extern u8 *TradeOffer_GetEntry(void *);
typedef struct VObj63B0C0 {
    u8 *(**vtbl)(void *);
} VObj63B0C0;
typedef struct VObj636480 {
    s32 (**vtbl)(void *, int);
} VObj636480;
extern void **Season_GetMode(void);
extern int Match_IsLifeMode(void);
extern void LifeTrade_NoteOffer(int, void *, int);
#pragma cplusplus on
struct VObj636480Cls { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual s32 vf24(int); };
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

typedef struct F6367AC { u8 unk0[0x20]; u8 flag : 1; u8 rest : 7; } F6367AC;

extern void TradeOffer_SetPending(void *, int);

extern u8 *TradeOffer_Get(void *);

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus reset

extern s32 TradeOffer_IsPending(void*);

#pragma cplusplus on
extern "C" s32 Roster_RefreshCurrentTeam(...);
extern "C" s32 Roster_CallUpMinimum(...);
extern "C" s32 Finance_AddIncome(...);
extern "C" s32 Finance_AddExpense(...);
extern "C" s32 LifeTrade_NoteTrade(...);
struct V637 { virtual void vf08(s32, s32); };
#pragma dont_inline off
#pragma inline_depth(8)
static inline void C637(void *p) { ((V637 *)p)->vf08(0x96, 0); }
#pragma cplusplus reset
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset


#pragma scheduling 7450

#pragma scheduling reset

extern s32 gTradeOtherPlayerDivisor;
#pragma dont_inline on
#pragma function_align 4

#pragma dont_inline reset
#pragma function_align reset

// x
#pragma opt_propagation off
extern void Trade_InitChanceParams(s32 *, s32, s32, s32, s32, s32, s32);

#pragma opt_propagation reset

int Math_LimitBottom(int a, int b);

int Math_LimitTop_637FD8(int a, int b);

extern s32 Trade_CalcSidePrice(s32, s32);
extern void Trade_LimitByNewness(s32 *, s32);
void Trade_PenalizeRivals(void *arg0, s32 *arg1);
void Trade_AddDeadlineBonus(s32 *arg0);
extern s32 lbl_1_data_15637C[3];
extern s32 lbl_1_data_156378;

extern s32 lbl_1_data_156358[];

extern s32 TradeOffer_GetPartner(void *);
extern s32 Season_IsRegularSeason(void *);
extern s32 Trade_IsSameDivision(void *);
extern u32 lbl_1_rodata_3F350[6];

#pragma opt_propagation off

#pragma opt_propagation reset
#pragma opt_optimizecontrolflow off

#pragma opt_optimizecontrolflow reset

extern void* gRosterFiller[];
void *RosterFiller_Create(void *);
void *RenewalContractList_CursorCopy(void *arg0, void *arg1);
static inline s32 isAtLeast(u32 value, u32 min) {
    return value >= min;
}

#pragma dont_inline off

extern s32 Season_GetDaysToOffset(void *, s32);
extern u16 TradeOffer_GetPlayer(int, void *, int);
extern void Trade_IsAllStarPlayer(void);

#pragma dont_inline reset
extern void AllStar_IsPlayerSelected(void);
extern void *Renewal_CheckUnsigned(void *, void *, void *);
extern s32 RosterFiller_Complete(u8 *);
extern void Roster_SendToFreeAgents(void *, s32, s32);
extern void Contract_ApplyNextSalary(s32);

void* RosterFiller_Get(void);
extern void* gRosterFiller[];

#pragma cplusplus on

#pragma cplusplus reset

extern u8 lbl_1_data_156388[32];
void *RosterFiller_Create(void *);
void *IdList_Create(void *);

void IdList_Destroy(void *, s32);

#pragma scheduling off

#pragma scheduling 750

#pragma scheduling reset

#pragma scheduling reset
#pragma cplusplus on
extern "C" s32 IdListIter_NotEqual(void *, void *);
extern "C" int RenewalContractList_CursorDiffers(void);
extern "C" s32 Season_GetNextDay(void *, u32);
#pragma dont_inline off
#pragma inline_depth(8)
extern "C" {
void *PlayerOffers_New();
void PlayerOffers_RateUserOffer(void *, void *, void *, int);
int PlayerOffers_PickOffer(void *);
void *IdList_Create(void *);
void IdList_Destroy(void *, s32);
int IdList_IsEmpty(void *);
int Season_IsPeriodEnd(void *, s32, u32);
void *Season_GetUserTeam(void);
void *RenewalContractList_CursorGetRow(void *);
void RenewalContractList_CursorNext(s32 *);
void Renewal_ReleasePlayer(void *, s32, s32);
void IdList_Begin(void *, void *);
void IdListIter_Copy(void *, void *);
u16 *IdListIter_Get(void *);
void IdListIter_Next(void *);
void IdList_End(void *, void *);
void AwardEntry_InitPlayerEntry(void *);
void SeasonPlayerRecord_SetPlayerId(void *, s32);
void PlayerRecordList_Add(void *, void *);
}
class Del638704 { public: virtual ~Del638704(); };
class Msg638704 { public: virtual void *vf08(int, int); };
struct It638704;
struct Buf638704 {
    u8 d[0xA0];
    Buf638704() { IdList_Create(this); }
    ~Buf638704() { IdList_Destroy(this, -1); }
};
struct It638704 { u32 a, b; };
struct It2_638704 {
    It2_638704() {}
    It2_638704(const It2_638704 &);
    u32 a, b;
    It2_638704 &operator=(const It2_638704 &o) { IdListIter_Copy(this, (void *)&o); return *this; }
};
struct Str638704 { u8 d[0x20]; Str638704() { AwardEntry_InitPlayerEntry(this); } void set(const u16 &v) { SeasonPlayerRecord_SetPlayerId(this, v); } };
typedef It2_638704 (*Get638704)(void *);
static inline void add638704(void *a, const u16 &v, void *x) { Renewal_ReleasePlayer(a, v, (s32)x); }

#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma cplusplus reset

extern int RenewalContractList_CursorEquals();

extern void *RenewalContractList_GetRow(void *, void *);
void *RenewalContractList_CursorGetRow();

#pragma cplusplus on
class Sorter638D5C {
public:
    virtual s32 vf08();
    virtual void vf0C();
};
extern "C" void PlayerSearch_FillFromFreeAgents(void *, s32, u8, u8);
extern "C" void PlayerSearch_SetPitcherType(void *, s32);
extern "C" void PlayerSearch_ExcludePitcherType(void *, s32);
extern "C" void PlayerSearch_SetPositionFilter(void *, s32);
#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 RosterFiller_SignBatters(u8 *arg0, Sorter638D5C *sorter, s32 team);
extern "C" s32 RosterFiller_SignPitcher(u8 *arg0, Sorter638D5C *sorter, s32 team);

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void PlayerSearch_RemoveCandidate(void *, u16);

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

void RosterIdList_Create(void *);

extern u8 lbl_1_data_156398[];
void FreeAgentMarket_Create(void *);

void *FreeAgentLists_Destroy(void *, s32);
void *RosterIdList_Destroy(void *, int);

extern s32 Contract_WillBeFreeAgent(u16, int);
extern int RosterIdList_Add(void *, u16 *);
extern void Contract_CountFutureFreeAgents(void *);
extern void *FreeAgentLists_Copy(void *, void *);

extern void *fn_1_5CB2E0(void *, void *);
extern u32 Condition_GetLayoffDays(void *);

extern void Roster_ClearNonPitcherRoles(s32);
extern void *Season_GetFollowedPitcher(void);
extern void *Season_GetFollowedBatter(void);
extern s32 Roster_IsPlayerInMajors(void *);

void* fn_1_32764C(void);
void SeasonOwnPart_WriteBatterOnField(UnkFlags40A9 *arg0, s32 arg1);

extern void SeasonOwnPart_WriteBatterMomentField(void*, int);

void* fn_1_32764C(void);
void SeasonOwnPart_WritePitcherOnField(Unk4A6BB8* arg0, s32 arg1);

void fn_1_639400(Unk4A6D6C *arg0, u32 arg1);

void Season_SetFollowedBatterField(void *arg0, int arg1);

void* fn_1_32764C(void);
extern void SeasonOwnPart_WritePitcherMomentField(void*, int);

void SeasonOwnPart_WritePitcherOnField(Unk4A6BB8* arg0, s32 arg1);

extern void fn_1_639510(void*, int);

extern void Season_SetFollowedPitcherField(void*, int);

extern s32 Rotation_GetCount(void *);
extern u16 Rotation_GetPitcher(void *, s32);
extern u8 Rotation_GetTurn(void *);
extern s32 Season_GetNextDay(void *, u32);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

extern s32 Season_IsSpringTraining(void *);

extern void* Player_GetCondition(void*);

#pragma cplusplus on
extern "C" void *Player_GetTeam(void *);
extern "C" s32 Random_GetBelow(s32);

#pragma cplusplus reset

extern void TirednessRules_Destroy(void *, int);

extern void *SeasonCelebration_Create(void *);
void fn_1_639998(void *);

#pragma cplusplus on

#pragma cplusplus reset
void *Stadium_Get(void);
void Ballpark_FreeStadium(void *);

extern void *Celebration_Get(void);
extern void Schedule_FindRival(u32, void *, s32 *, s32 *);
extern void MatchRoster_MeasureTeams(void *, s32);
extern void Celebration_SetTeam(void *, void *);
extern void fn_1_306200(void *, s32);
extern void Celebration_SetTitle(void *, s32);
extern void fn_1_306210(void *, s32);
extern void Celebration_SetLastPitcher(void *, s32);
extern void fn_1_306208(void *, s32);
extern void Ballpark_IsReady(void *, s32);

#pragma opt_optimizecontrolflow off
typedef struct { u8 d[0x120]; } List639C60;
typedef struct { u8 d[0x10]; } Map639C60;
typedef struct { s32 a, b; } It639C60;
typedef struct { u8 d[4]; } Name639C60;
void *TeamIdList_Create(void *);
void *TeamIdList_Destroy(void *, int);
void *ClubTeamMap_Create(void *);
void *ClubTeamMap_Destroy(void *, int);
void StandingsEntry_Init(void *);
void StandingsEntry_Set(void *, s32, u8);
s32 *fn_1_5FF3A0(void);
s32 *fn_1_5FF3AC(void);
void Standings_UpdateMagicNumbers(void);
s32 Season_IsTeamCountChanged(void);
s32 Season_IsArrangePlace();
s32 Season_CountTeams();

#pragma opt_optimizecontrolflow reset



int NumberMap_AreSame_63A030(void *, void *);

typedef struct { u32 id:8; u8 b; u16 r; s32 x; f32 y; f32 z; s32 pad[2]; } R63A05C;
int TeamList_Create();
int TeamList_Add();
int TeamList_GetFirst();
int TeamList_GetTeamAtPosition();
int TeamList_AddFront();
int TeamList_GetLastPosition();

#pragma dont_inline on
void ClubTeamMap_RemoveTreeEntry(D8008_Tree *tree, void *key);
D8008_Node *fn_1_63A4E4(D8008_Node *node);

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma push
#pragma use_lmw_stmw on
#pragma dont_inline off

#pragma pop

typedef struct { s32 a, b, c; } Words3_63AB;
extern Words3_63AB lbl_1_data_156468;
extern void* gLastSeasonTable[];

#pragma peephole off
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma peephole reset
void* fn_1_63AB78(void);
extern void* lbl_1_bss_204F0[];

void* LastSeason_GetTable(void);
extern void* gLastSeasonTable[];

void* fn_1_63AB90(void);
extern void* lbl_1_bss_2098C[];

void* fn_1_63AB9C(void);
extern void* lbl_1_bss_20990[];

void *SeasonDataBase_Create(u8 *arg0) {
    UpdateTask_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_1565F8);
    *(Words3_63AB *)(arg0 + 0x38) = lbl_1_data_156468;
    *(s32 *)(arg0 + 0x44) = 0;
    *(s32 *)(arg0 + 0x48) = 0;
    *(s32 *)(arg0 + 0x4C) = 0;
    return arg0;
}

void *SeasonDataBase_Destroy(void **arg0, s32 arg1) {
    if (arg0 != 0) {
        *arg0 = ((u8 *)lbl_1_data_1565F8);
        GameData_DisconnectTables();
        GameData_ConnectTables();
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void fn_1_63AC80(void) {
}

#pragma cplusplus on
extern "C" void SeasonDataBase_Update(L63AC84_Obj *arg0) {
    fn_1_32EB0(arg0);
    (arg0->*(arg0->pmf))();
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void SeasonDataBase_Release(u8 *arg0) {
    L63AC_VObj *obj;
    Roster_GetManager();
    Roster_ResetFreeIds();
    Condition_ClearAll();
    obj = *(L63AC_VObj **)(arg0 + 0x44);
    if (obj != 0) {
        if (obj != 0) {
            obj->vf18(1);
        }
        *(L63AC_VObj **)(arg0 + 0x44) = 0;
    }
    UpdateTask_End_4B1C(arg0);
}
#pragma cplusplus reset

extern Unk3DD330 lbl_1_data_156474;
extern Unk3DD330 lbl_1_data_156480;
extern void *SeasonFileLoader_New(void);
extern void SeasonFileLoader_Load(void);
extern s32 SeasonFileLoader_IsLoading(void *);
void SeasonDataBase_StepLoadFiles(u8 *arg0) {
    *(void **)(arg0 + 0x48) = SeasonFileLoader_New();
    SeasonFileLoader_Load();
    *(Unk3DD330 *)(arg0 + 0x38) = lbl_1_data_156474;
}

void SeasonDataBase_StepWaitFiles(u8 *arg0) {
    if (SeasonFileLoader_IsLoading(*(void **)(arg0 + 0x48)) == 0) {
        *(Unk3DD330 *)(arg0 + 0x38) = lbl_1_data_156480;
    }
}

extern Unk3DD330 lbl_1_data_156498;
extern Unk3DD330 lbl_1_data_15648C;
extern Unk3DD330 lbl_1_data_1564A4;
extern Unk3DD330 lbl_1_data_1564B0;
extern s32 SeasonDataBase_IsReady();
extern void SeasonDataBase_FreeFileLoader(void *);
#pragma cplusplus on
struct L63AD_Sub {
    virtual void vf00(); virtual void vf04(); virtual void vf08(); virtual void vf0C();
    virtual void vf10(); virtual void vf14();
};
struct L63AD_V8C { virtual void vf00(); virtual void vf04(); virtual void vf08(); virtual void vf0C(); };
struct L63AD_V68 { virtual void vf00(); virtual void vf04(); virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(int); virtual void vf1C(); virtual void vf20(); };
struct L63AD_Obj {
    virtual void vf00(); virtual void vf04(); virtual void vf08(); virtual void vf0C();
    virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C();
    virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C();
    virtual void vf40(); virtual void vf44(); virtual void vf48(); virtual char *vf4C();
    virtual void vf50(); virtual char *vf54();
    u8 pad04[0x34];
    Unk3DD330 u38;
    L63AD_Sub *p44;
    u8 pad48[4];
    u32 flags4C;
};
extern "C" void fn_1_63ADCC(L63AD_Obj *arg0) {
    arg0->vf38();
    arg0->p44->vf00();
    arg0->p44->vf04();
    arg0->u38 = lbl_1_data_15648C;
}
#pragma cplusplus reset
void fn_1_63AE48(u8 *arg0) {
    *(Unk3DD330 *)(arg0 + 0x38) = lbl_1_data_156498;
}

#pragma cplusplus on
extern "C" void SeasonDataBase_StepMarkLoaded(L63AD_Obj *arg0) {
    arg0->vf3C();
    arg0->flags4C |= 2;
    arg0->u38 = lbl_1_data_1564A4;
}

extern "C" void SeasonDataBase_StepWaitReady(L63AD_Obj *arg0) {
    if (SeasonDataBase_IsReady() != 0) {
        SeasonDataBase_FreeFileLoader(arg0);
        arg0->u38 = lbl_1_data_1564B0;
    }
}
#pragma cplusplus reset

void fn_1_63AF20(void) {
}
static s32 ptmf156468[21] = { 0, 44, 0, 0, 48, 0, 0, 52, 0, 0, 56, 0, 0, 60, 0, 0, 40, 0, 0, 36, 0 };
#pragma dont_inline on
#pragma cplusplus on
struct Obj63AF24;
struct Cls63AF24 {
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4C();
    virtual void v50();
    virtual u8 *v54();
};
extern "C" {
void *LeagueData_GetLeague(void *, s32);
void League_GetAwards(void *);
}
extern "C" void fn_1_63B798(f32 *p, f32 v);
extern "C" void fn_1_63B7A0(f32 *total, const char *name, f32 size);
extern "C" void fn_1_63B7B0(f32 *total, const char *name, f32 size);
extern "C" void SeasonDataBase_DescribeParts(Cls63AF24 *self) {
    f32 total[2];
    fn_1_63B798(total, 294300.0f);
    ((void (*)(f32 *, const char *, f32))fn_1_63B7A0)(total, "\x83\x56\x81\x5B\x83\x59\x83\x93\x83\x56\x83\x58\x83\x65\x83\x80\x83\x66\x81\x5B\x83\x5E", 294300.0f);
    League_GetAwards(LeagueData_GetLeague(self->v54() + 0x29010, 0));
    ((void (*)(f32 *, const char *, f32))fn_1_63B7B0)(total, "MonthMVP", 480.0f);
    ((void (*)(f32 *, const char *, f32))fn_1_63B7B0)(total, "MonthRookieMVP", 240.0f);
    ((void (*)(f32 *, const char *, f32))fn_1_63B7B0)(total, "MonthClouserMVP", 240.0f);
    ((void (*)(f32 *, const char *, f32))fn_1_63B7B0)(total, "WeekMVP", 2000.0f);
    ((void (*)(f32 *, const char *, f32))fn_1_63B7B0)(total, "SeasonAward", 800.0f);
    ((void (*)(f32 *, const char *, f32))fn_1_63B7B0)(total, "PersonalTitle", 960.0f);
    ((void (*)(f32 *, const char *, f32))fn_1_63B7B0)(total, "nPersonalTitleNum", 20.0f);
    ((void (*)(f32 *, const char *, f32))fn_1_63B7B0)(total, "m_SeriesData", 11032.0f);
    ((void (*)(f32 *, const char *, f32))fn_1_63B7B0)(total, "m_CommonTeamStats", 896.0f);
    ((void (*)(f32 *, const char *, f32))fn_1_63B7B0)(total, "m_SeasonTeamStats", 3712.0f);
    ((void (*)(f32 *, const char *, f32))fn_1_63B7B0)(total, "m_TransactionData", 111744.0f);
    ((void (*)(f32 *, const char *, f32))fn_1_63B7B0)(total, "m_TeamData", 35520.0f);
    ((void (*)(f32 *, const char *, f32))fn_1_63B7B0)(total, "m_TradeData", 1152.0f);
    ((void (*)(f32 *, const char *, f32))fn_1_63B7B0)(total, "m_PlayoffData", 3896.0f);
    ((void (*)(f32 *, const char *, f32))fn_1_63B7B0)(total, "m_SeasonSeriesData", 88560.0f);
    ((void (*)(f32 *, const char *, f32))fn_1_63B7B0)(total, "m_SuccessiveRecordData", 37760.0f);
    ((void (*)(f32 *, const char *, f32))fn_1_63B7B0)(total, "m_ModeData", 28.0f);
}
#pragma cplusplus reset
#pragma dont_inline reset


#pragma cplusplus on
extern "C" void SeasonFeats_SetTable(u8 *);
extern "C" void PlaceRecord_SetTable(u8 *);
extern "C" void Postseason_SetData(u8 *);
extern "C" void LeagueData_SetData(u8 *);
extern "C" void Record_SetTable(u8 *);
extern "C" void SeasonSettings_SetData(u8 *);
extern "C" void SavedTeams_SetTable(u8 *, int);
extern "C" void SavedConditions_SetTable(u8 *, int);
extern "C" void TeamRecord_SetTable(u8 *, int);
extern "C" void TeamHistory_SetTable(u8 *, int);
extern "C" void TeamNews_SetTable(u8 *, int);
extern "C" void TradeOffer_SetTable(u8 *, int);
extern "C" void SeasonDataBase_ConnectTables(VCls58 *arg0) {
    u8 *p = (u8 *)arg0->vf54();
    SeasonFeats_SetTable(p);
    PlaceRecord_SetTable(p + 0x1F198);
    Postseason_SetData(p + 0x280D8);
    LeagueData_SetData(p + 0x29010);
    Record_SetTable(p + 0x3EA00);
    SeasonSettings_SetData(p + 0x47D80);
    SavedTeams_SetTable(p + 0x25F98, 0xAA);
    SavedConditions_SetTable(p + 0x1F198, 0x14);
    TeamRecord_SetTable(p + 0x2B18, 0x1C);
    TeamHistory_SetTable(p + 0x2E98, 0x74);
    TeamNews_SetTable(p + 0x3D18, 0xDA4);
    TradeOffer_SetTable(p + 0x27C58, 0x24);
}
#pragma cplusplus reset
extern void DayWork_StartSeason(void);
extern void SeasonDataBase_AssignPlayerTeams(void *);
extern void *TeamIdList_Create(void *);
extern void *TeamIdList_Destroy(void *, int);
extern void TeamIdList_Begin(void *, void *);
extern void *TeamIdListIter_GetItem(void *);
extern void *TeamIdListIter_Next(void *);
extern void TeamIdList_End(void *, void *);
extern s32 TeamIdListIter_AreDifferent(void *, void *);
extern void Season_ClearTeamsPlayed(void);
extern void ModeMatch_Reset(void *);
#pragma cplusplus on
extern "C" void SeasonStats_ClearAll(void *);
extern "C" void Season_ClearClubRecords(void *, s32);
extern "C" void SeasonDataBase_ClearRecords(L63AD_Obj *arg0) {
    arg0->p44->vf08();
    SeasonStats_ClearAll(LastSeason_GetManager());
    ((L63AD_V8C *)LastSeason_GetManager())->vf00();
    Season_ClearClubRecords(LastSeason_GetManager(), 1);
}

extern "C" void SeasonDataBase_CopyRosterIds(L63AD_Obj *arg0);
extern "C" void SeasonDataBase_RunSetup(L63AD_Obj *arg0, u32 arg1) {
    if (arg1 & 4) {
        arg0->vf40();
    }
    if (arg1 & 8) {
        arg0->vf44();
    }
    arg0->flags4C |= arg1;
    if (SeasonDataBase_IsReady(arg0) != 0) {
        arg0->vf48();
    }
}

extern "C" void SeasonDataBase_StartSeason(void) {
    DayWork_GetManager();
    DayWork_StartSeason();
    Season_ClearTeamsPlayed();
    ModeMatch_Reset(ModeMatch_Get());
    ((L63AD_V68 *)DayWork_GetManager())->vf18(0);
}

extern s32 lbl_1_data_1565E4[];
struct Pad63B3E0 { char pad[0x34D0]; };
struct VObj63B3E0 : Pad63B3E0 { virtual void vf08(s32); };
extern "C" void SeasonDataBase_CopyStartingData(L63AD_Obj *arg0) {
    PlayerTables_CopyClubRosters(arg0->p44);
    SeasonDataBase_CopyRosterIds(arg0);
    arg0->p44->vf0C();
    ((L63AD_V8C *)Season_GetModeDataCopier())->vf00();
    ((L63AD_V8C *)Season_GetModeDataCopier())->vf04();
    SeasonDataBase_AssignPlayerTeams(arg0);
    PlayerTables_NoteExisting((char *)arg0->p44);
}

extern "C" void SeasonDataBase_CopyRosterIds(L63AD_Obj *arg0) {
    s32 n = Season_CountTeams();
    s32 o8;
    s32 o14;
    s32 i;
    i = 0;
    o8 = 0;
    o14 = 0;
    for (; i < n; i++) {
        s32 j;
        for (j = 0; j < 0x2c; j++) {
            u16 id = Roster_GetSlotPlayerId(*(char **)((char *)arg0->p44 + 8) + o8);
            *(u16 *)(arg0->vf4C() + o14 + 0x1F198) = id;
            o14 += 0x14;
            o8 += 8;
        }
    }
}

extern "C" void SeasonDataBase_AssignPlayerTeams(void *arg0) {
    s32 k;
    u8 buf[0x120];
    s32 it[2];
    s32 end[2];
    s32 tmp;
    s32 n;
    s32 a;
    s32 j;
    s32 v;
    ((VObj63B3E0 *)Roster_GetManager())->vf08(1);
    TeamIdList_Create(buf);
    n = Season_CountTeams();
    k = 0;
    while (k < n) {
        tmp = k;
        TeamIdList_Add(buf, &tmp);
        k++;
    }
    TeamIdList_Add(buf, ((u8 *)lbl_1_data_1565E4));
    for (TeamIdList_Begin(it, buf); TeamIdList_End(end, buf), TeamIdListIter_AreDifferent(it, end); TeamIdListIter_Next(it)) {
        a = *(s32 *)TeamIdListIter_GetItem(it);
        n = Roster_CountPlayers(a);
        for (j = 0; j < n; j++) {
            v = fn_1_107A00(a, j, 0x2c);
            Player_SetTeam((void *)(u16)v, a);
            ((VObj620834 *)Season_GetMode())->vf3C(a, (void *)(u16)v);
        }
    }
    TeamIdList_Destroy(buf, -1);
}

extern "C" void Roster_DeleteLostPlayers(char *);
extern "C" void Lineup_BuildAllTeams(void);
extern "C" void Standings_FillAtStart(void);
extern "C" void Rotation_BuildAllTeams(void *);
extern "C" void Rotation_ResetAllTeams(void);
extern "C" void Condition_RollStartForms(void);
extern "C" void TirednessRules_RefillAllEnergy(void);
extern "C" void Condition_ClearAllFatigue(void);
extern "C" void HeadToHead_ClearAll(void);
extern "C" void AllStar_InitHostTeams(void);
extern "C" void SpringCamp_PlaceTeams(void);
extern "C" void Season_UpdateRookies(void);
extern "C" void fn_1_63B6A4(void *);
/* Prepares the league for a new game: lineups, standings, rotations and the condition of the players. */
extern "C" void Season_SetupLeague(L63AD_Obj *arg0) {
    Roster_DeleteLostPlayers((char *)arg0->p44);
    Lineup_BuildAllTeams();
    Standings_FillAtStart();
    Rotation_BuildAllTeams(arg0);
    Rotation_ResetAllTeams();
    Condition_RollStartForms();
    TirednessRules_RefillAllEnergy();
    Condition_ClearAllFatigue();
    HeadToHead_ClearAll();
    AllStar_InitHostTeams();
    SpringCamp_PlaceTeams();
    Season_UpdateRookies();
    fn_1_63B6A4(arg0);
}
#pragma cplusplus reset

extern void Rotation_Build(s32);
extern void Team_SetTactics(s32, void *);
extern void Rotation_ResetAllTeams(void);
extern void Season_ClearTeamsPlayed(void);
extern void ModeMatch_Reset(void *);
extern void MessageQueue_SortById(void *);
extern void SeasonFileLoader_Unload(void *);
extern void Task_Kill(void *);
/* Makes the order of the starting pitchers of every team and leaves their tactics as they come. */
void Rotation_BuildAllTeams(void *arg0) {
    s32 buf[2];
    s32 n;
    s32 i;
    buf[0] = 0;
    buf[1] = 0;
    n = Season_CountTeams();
    for (i = 0; i < n; i++) {
        Rotation_Build(i);
        Team_SetTactics(i, buf);
    }
}

#pragma cplusplus on
extern "C" void SeasonDataBase_AfterLoad(L63AD_Obj *arg0) {
    arg0->p44->vf0C();
    Rotation_ResetAllTeams();
    Season_ClearTeamsPlayed();
    ModeMatch_Reset(ModeMatch_Get());
    MessageQueue_SortById(SeasonMessage_GetQueue());
    arg0->flags4C = 0xE;
}

#pragma cplusplus on
extern "C" void SeasonDataBase_FreeFileLoader(void *p) {
    u8 *arg0 = (u8 *)p;
    if (*(void **)(arg0 + 0x48) != 0) {
        SeasonFileLoader_Unload(*(void **)(arg0 + 0x48));
    }
    if (*(void **)(arg0 + 0x48) != 0) {
        Task_Kill(*(void **)(arg0 + 0x48));
        *(void **)(arg0 + 0x48) = 0;
    }
}
#pragma cplusplus reset

#pragma cplusplus reset

extern void *TeamIdList_Create(void *);
extern void *TeamIdList_Destroy(void *, int);
extern void TeamIdList_Add(void *, void *);
extern void TeamIdList_Begin(void *, void *);
extern void *TeamIdListIter_GetItem(void *);
extern void *TeamIdListIter_Next(void *);
extern void TeamIdList_End(void *, void *);
extern s32 TeamIdListIter_AreDifferent(void *, void *);
extern s32 lbl_1_data_1565E8[];
void fn_1_63B6A4(void *arg0) {
    u8 buf[0x120];
    s32 it[2];
    s32 end[2];
    s32 i;
    s32 n;
    s32 sum;
    s32 tmp;
    TeamIdList_Create(buf);
    n = Season_CountTeams();
    for (i = 0; i < n; i++) {
        tmp = i;
        TeamIdList_Add(buf, &tmp);
    }
    TeamIdList_Add(buf, ((u8 *)lbl_1_data_1565E8));
    sum = 0;
    for (TeamIdList_Begin(it, buf); TeamIdList_End(end, buf), TeamIdListIter_AreDifferent(it, end); TeamIdListIter_Next(it)) {
        sum += Roster_CountPlayers(*(s32 *)TeamIdListIter_GetItem(it));
    }
    Roster_GetManager();
    Roster_GetFreeIdCount();
    TeamIdList_Destroy(buf, -1);
}

u32 SeasonDataBase_IsLoaded(u8 *arg0) {
    return (*(u32 *)(arg0 + 0x4C) >> 1) & 1;
}

s32 SeasonDataBase_IsReady(void *p) {
    return *(s32 *)((u8 *)p + 0x4c) == 0xe;
}

extern f32 lbl_1_rodata_3F3BC[];
extern f32 lbl_1_rodata_3F370[];
/* the total of a list of sizes. FAKEMATCH: the original pool has a 0.0f here that no instruction reads (the printing of
   the list is gone from the game); that it was a percentage that starts at zero is a guess */
void fn_1_63B798(f32 *p, f32 v) {
    f32 percent = 0.0f;
    *p = v;
}

/* one line of the list: a name and its size, in KB from 1024 bytes on */
void fn_1_63B7A0(f32 *total, const char *name, f32 size) {
    f32 kb = size / 1024.0f;
    if (size > 1024.0f) {
        size = kb;
    }
}

/* one line of the list: a name, its size and how much of the total it is */
void fn_1_63B7B0(f32 *total, const char *name, f32 size) {
    f32 kb = size / 1024.0f;
    f32 percent = size / total[0] * 100.0f;
    if (size > 1024.0f) {
        size = kb;
    }
}

extern void *lbl_1_data_156670[];
extern Unk8003E330* DeclineTraitCheck_Create(Unk8003E330*);
void* GrowthTraitCheck_Create(void* arg0) {
    void* result = arg0;
    DeclineTraitCheck_Create(result);
    M2C_FIELD(result, void**, 0) = ((u8 *)lbl_1_data_156670);
    return result;
}

extern void DeclineTraitCheck_Destroy(void *, int);
s32 GrowthTraitCheck_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        DeclineTraitCheck_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

extern void *GrowthTrait_GetRules(s32);
extern void *DeclineTraitCheck_RunRules(void *, void *, s32, s32);
extern s32 Growth_HasTrait(s32, void *);
void *GrowthTraitCheck_CanGain(void *arg0, s32 arg1, void *arg2) {
    if (Growth_HasTrait(arg1, arg2) != 0) {
        return 0;
    }
    return DeclineTraitCheck_RunRules(arg0, GrowthTrait_GetRules(arg1), (s32)arg2, 0);
}

s32 Growth_GetTraitGrade(s32 arg0, void *arg1, s32 arg2) {
    u8 *row = ((u8 (*)[0x14])gGrowthTraits)[arg0];
    if (row[0x10] == 0) {
        return 0;
    }
    {
        s32 v = GrowthTrait_CallHas((s32 (**)(void *))row, arg0, arg1);
        if (arg2 != 0) {
            v = Math_LimitTop(v + 1, 1);
        }
        return v + 3;
    }
}

s32 GrowthTrait_CallHas(s32 (**arg0)(void *), s32 arg1, void *arg2) {
    return (*arg0)(arg2);
}

s32 Growth_HasTrait(s32 arg0, void *arg1) {
    return GrowthTrait_CallHas((s32 (**)(void *))((u8 (*)[0x14])gGrowthTraits)[arg0], arg0, arg1) >= 1;
}

s32 Growth_GiveTrait(s32 arg0, void *arg1, s32 arg2) {
    u8 *row = ((u8 (*)[0x14])gGrowthTraits)[arg0];
    s32 ret = 0;
    if (row[0x10] != 0) {
        s32 v = Math_LimitTop(GrowthTrait_CallHas((s32 (**)(void *))row, arg0, arg1) + 1, 1);
        ret = v + 3;
        GrowthTrait_CallSet((s32 (**)(void *, s32))row, arg0, arg1, v != 0);
    } else {
        GrowthTrait_CallSet((s32 (**)(void *, s32))row, arg0, arg1, arg2);
    }
    return ret;
}

s32 GrowthTrait_CallSet(s32 (**arg0)(void *, s32), s32 arg1, void *arg2, s32 arg3) {
    return arg0[1](arg2, arg3);
}

s32 Growth_PickRandomTrait(void) {
    s32 base;
    s32 n;
    if (PlayerTable_IsPitcher() != 0) {
        base = 0x16;
        n = 0xB;
    } else {
        base = 0;
        n = 0x16;
    }
    return base + Random_GetBelow(n);
}

extern s32 fn_1_63BAE4(void *, s32);
extern s32 fn_1_63BAE4(void *, s32);
s32 fn_1_63BACC(s32 arg0) {
    return fn_1_63BAE4(((u8 (*)[0x14])gGrowthTraits)[arg0], arg0);
}
s32 fn_1_63BAE4(void *arg0, s32 arg1) {
    return ((s32 *)arg0)[3];
}


void *fn_1_63BAEC(char *arg0) {
    int c = SeasonPractice_GetKind();
    char *p = arg0 - 0x20;
    if (c != 5) {
        p = (char *)0x22;
    }
    return p;
}

void *ClubSet_Create(void *);
void *ImportPlaceList_Destroy(register void *arg0, register int arg1);
extern void* gArrangeImport[];
void *ArrangeImport_Create(void *arg0) {
    *(u32 *)arg0 = (u32)((u8 *)lbl_1_data_156920);
    ClubSet_Create((char *)arg0 + 4);
    ImportPlaceList_Create((char *)arg0 + 0x14);
    ImportPlaceList_Create((char *)arg0 + 0xB4);
    IdList_Create((char *)arg0 + 0x154);
    *(u32 *)((char *)arg0 + 0x1F4) = 0;
    return arg0;
}

void *ImportPlaceList_Create(void *arg0) {
    *(u32 *)((char *)arg0 + 0x9C) = (u32)((u8 *)lbl_1_data_156930);
    ImportPlaceList_Init(arg0);
    return arg0;
}

void *ImportPlaceList_Free(void *, int);
void *ImportPlaceList_Destroy(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        ImportPlaceList_Free(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void *ArrangeImport_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        IdList_Destroy((char *)arg0 + 0x154, -1);
        ImportPlaceList_Destroy((char *)arg0 + 0xB4, -1);
        ImportPlaceList_Destroy((char *)arg0 + 0x14, -1);
        ClubSet_Destroy((char *)arg0 + 4, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void *ArrangeImport_New(void) {
    VCls63D8C4 *p = (VCls63D8C4 *)Memory_New(0x1F8);
    if (p != 0) {
        p = (VCls63D8C4 *)ArrangeImport_Create(p);
    }
    gArrangeImport[0] = p;
    if (p != 0) {
        p->vf0C();
    }
    return gArrangeImport[0];
}
#pragma cplusplus reset
void ArrangeImport_Init(s32 arg0) {
    s32 i;
    s32 v;
    s32 out;
    ClubSet_Clear((void *)(arg0 + 4));
    for (i = 1; i <= 30; i++) {
        v = i;
        ClubSet_InsertEntry(&out, (void *)(arg0 + 4), &v, &v);
    }
}

void Season_NoteArrangePlace(void *, int);
void ArrangeImport_AddExpansionPlace(void *, void *);
extern s32 Arrange_GetTeam(s32);
void* ArrangeImport_Get(void);
extern void* gArrangeImport[];
/* Gives the object that brings the Arrange teams into a new season. */
void* ArrangeImport_Get(void) {
    return gArrangeImport[0];
}

#pragma cplusplus on
extern "C" void ArrangeImport_Free(void) {
    VObj610A34 *p = (VObj610A34 *)gArrangeImport[0];
    if (p != 0) {
        if (p != 0) {
            p->vf08(1);
        }
        gArrangeImport[0] = 0;
    }
}
#pragma cplusplus reset

/* Puts a team made in Arrange in a place of a new season. */
void Season_AddArrangeTeam(void *arg0, s32 arg1, s32 arg2) {
    s32 p;
    if ((u32)(arg1 - 0x21) <= 0x1f) {
        p = Arrange_GetTeam(arg1);
        Season_SetArrangeFlag(arg2, 1);
        Team_SetTactics(arg2, (void *)(p + 0x39));
        Season_SetArrangeRecord((void *)arg2, p + 0x42);
        if ((u32)(arg2 - 0x1e) <= 1) {
            ArrangeImport_AddExpansionPlace(arg0, (void *)arg2);
        } else {
            Season_NoteArrangePlace(arg0, arg2);
        }
    }
}

extern void ImportPlaceList_Append(void *, void *);
extern u16 Player_GetId(void *);
extern u8 Player_GetOrigin(void *);
extern u16 PackedPlayer_GetId(void);
extern u8 PackedPlayer_GetOrigin(void *);
extern s32 fn_1_19F1C4(u16, u8);
extern s32 fn_1_63C5F4(u16, u8);
void ArrangeImport_RemoveClub(void *, void *);
/* Takes a club off the list of those that leave the league to make room for an Arrange team. */
void ArrangeImport_KeepClub(void *arg0, void *arg1) {
    void *local = arg1;
    ArrangeImport_RemoveClub((char *)arg0 + 4, &local);
}

/* Writes down that a place of the new season is for a team made in Arrange. */
void Season_NoteArrangePlace(void *arg0, int arg1) {
    int local = arg1;
    ImportPlaceList_Append((u8 *)arg0 + 0x14, &local);
}

void ImportPlaceList_Append(void *arg0, void *arg1) {
    ImportPlaceList_Push(arg0, arg1);
}

/* Notes that an Arrange team takes one of the two expansion places. */
void ArrangeImport_AddExpansionPlace(void *arg0, void *arg1) {
    void *local = arg1;
    ImportPlaceList_Append((char *)arg0 + 0xB4, &local);
}

/* Season start, after every team has its place (Season_AddArrangeTeam / ArrangeImport_KeepClub): each Arrange team in a place 0-29 takes
   the players of one MLB team that left, in order; one in the expansion places 0x1E / 0x1F gets the default
   rosters 0x41 / 0x42. ArrangeImport_CopyPlayers copies them. */
int ClubSet_IsEmpty();
int ImportPlaceList_IsEmpty();
void ClubSet_GetEndPosition();
int ClubSet_ArePositionsDifferent();
int ImportPlaceIter_NotEqual();
void ArrangeImport_CopyPlayers();
void *ImportPlaceIter_Get();
void ImportPlaceList_Begin();
void ImportPlaceIter_Next();
void ImportPlaceList_End();
typedef struct ArrangeSwap {
    u8 unk0[4];
    u8 replaced[0x10];           /* +0x04: set of the MLB teams not entered (ArrangeImport_KeepClub takes them out) */
    u8 teams[0xA0];              /* +0x14: places 0-29 given to an Arrange team (Season_NoteArrangePlace) */
    u8 expansion[0x10];          /* +0xB4: places 0x1E / 0x1F given to an Arrange team (ArrangeImport_AddExpansionPlace) */
} ArrangeSwap;
/* When a season is created, gives each Arrange team the place of a club that leaves and brings its players. */
void Season_BringArrangePlayers(ArrangeSwap *arg0) {
    s32 pos[2];
    s32 cur[2];
    s32 last[2];
    int it;
    int end;
    s32 *team;
    s32 code;

    if (!ClubSet_IsEmpty(arg0->replaced)) {
        ClubSet_GetFirstPosition(&it, arg0->replaced);
        ImportPlaceList_Begin(pos, arg0->teams);
        while (ClubSet_GetEndPosition(&end, arg0->replaced), ClubSet_ArePositionsDifferent(&it, &end)) {
            team = ImportPlaceIter_Get(pos);
            ArrangeImport_CopyPlayers(arg0, *(s32 *)ClubSet_GetNodeAtPosition(&it), *team);
            ClubSet_AdvancePosition(&it);
            ImportPlaceIter_Next(pos);
        }
    }
    if (!ImportPlaceList_IsEmpty(arg0->expansion)) {
        ImportPlaceList_Begin(cur, arg0->expansion);
        while (ImportPlaceList_End(last, arg0->expansion), ImportPlaceIter_NotEqual(cur, last)) {
            team = ImportPlaceIter_Get(cur);
            code = 0x42;
            if (*team == 0x1E) {
                code = 0x41;
            }
            ArrangeImport_CopyPlayers(arg0, code, *(s32 *)ImportPlaceIter_Get(cur));
            ImportPlaceIter_Next(cur);
        }
    }
}

int ImportPlaceIter_NotEqual(void) {
    return !ImportPlaceIter_Equal();
}

extern int ImportPlaceIter_Equal();
int ImportPlaceIter_Equal(void *arg0, void *arg1) {
    u32 first = *(u32 *)((u8 *)arg0 + 4);
    int result = 0;
    if (first == *(u32 *)((u8 *)arg1 + 4) &&
        *(u32 *)arg0 == *(u32 *)arg1) {
        result = 1;
    }
    return result;
}

void ImportPlaceIter_Set(void *arg0, s32 arg1, s32 arg2);
void ImportPlaceList_Begin(void *arg0, s32 arg1) {
    ImportPlaceIter_Set(arg0, 0, arg1);
}

void ImportPlaceIter_Set(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = arg2;
}

extern void *ImportPlaceList_GetAt(void *, void *);
void *ImportPlaceIter_Get();
void *ImportPlaceIter_Get(void *arg0) {
    register void *base = arg0;
    register void *field = *(void **)((u8 *)arg0 + 4);
    register void *value = *(void **)base;
    return ImportPlaceList_GetAt(field, value);
}

void ImportPlaceIter_Next(s32 *arg0) {
    *arg0 += 1;
}

int ImportPlaceList_IsEmpty(void) {
    return !ImportPlaceList_GetSize();
}

int ImportPlaceList_GetCount(int *arg0);
int ImportPlaceList_GetSize(int *arg0) {
    return ImportPlaceList_GetCount(arg0);
}

void ImportPlaceList_End(void *, void *);
void ImportPlaceList_End(void *arg0, void *arg1) {
    ImportPlaceIter_Set(arg0, ImportPlaceList_GetSize(arg1), (s32)arg1);
}


/* Season block (Season_GetData): the player records and the team rosters. */
typedef struct SeasonPlayer { u8 data[0xB0]; } SeasonPlayer;
typedef struct RosterSlot { u16 id; u16 unk2; u32 unk4; } RosterSlot;
typedef struct SeasonData {
    u8 unk0[0x4B464];
    SeasonPlayer players[1686];  /* +0x4B464: ids 7001.. */
    u8 unk93B84[1686][0x18];     /* +0x93B84 */
    RosterSlot rosters[32 * 44]; /* +0x9D994: 44 slots per team */
} SeasonData;
/* One imported Arrange team (Arrange_GetTeam). */
typedef struct ArrangePlayer { u8 data[0xE4]; } ArrangePlayer;
typedef struct ArrangeTeam {
    u8 unk0[2];
    u8 unk2;                     /* +0x002 */
    u8 unk3[0x79];
    ArrangePlayer players[40];   /* +0x07C */
    u8 order[40];                /* +0x241C */
    u8 orderCount;               /* +0x2444 */
} ArrangeTeam;
/* Built by ArrangeImport_Create (0x1F8 bytes). */
typedef struct ArrangeLoader {
    u8 unk0[0x154];
    u8 ids[0xA0];                /* +0x154: id list (IdList_Create, fn_1_86644, List_AddPlayerId, fn_1_87FE8) */
    ArrangeTeam *team;           /* +0x1F4 */
} ArrangeLoader;
/* Set of slot indices (ImportRotationMap_Create / ImportRotationMap_Destroy): vtable + tree. */
typedef struct IdSet { void *vtable; D8008_Tree tree; } IdSet;
extern SeasonData *Season_GetData(void);
extern void fn_1_86644(void *);
extern u16 Player_GetSavedNameLetter(void *, s32);
extern void Player_Pack(SeasonPlayer *, void *);
extern void Player_GetRoleSettings(u64 *, void *);
extern s32 Season_IsExpansionPlace(s32);
extern s32 Contract_CalcSalaryByValue(u16, s32);
extern void Rotation_SetPitcher(s32, u16, s32);
extern s32 lbl_1_data_156918[];
void *ImportRotationMap_Create(void *);
void *ImportRotationMap_Destroy(void *, int);
void ImportRotationMap_Insert(void *, void *, void *, void *);
int ImportRotationMap_IsEmpty(void *);
void ImportRotationMap_Find(void *, void *, void *);
void ImportRotationMap_GetEnd(void *, void *);
int ImportRotationMap_ArePositionsDifferent(void *, void *);
int *ImportRotationMap_CopyPosition(int *, int *);
void ImportRotationMap_RemoveAt(u8 *, int *);
s32 fn_1_63C530(void *);
void ArrangeImport_CopyLineup(char *, void *, int);

/* Puts an Arrange team into Season mode: player records, roster slots and the batting order. */
#pragma use_lmw_stmw on
/* Copies the players of an Arrange team into the league, in the place of a club. */
void ArrangeImport_CopyPlayers(ArrangeLoader *arg0, s32 arg1, s32 team) {
    s32 i;
    int it;
    int inserted;
    s32 key;
    s32 value;
    int end;
    int copy;
    u64 slot;
    IdSet set;
    SeasonPlayer rec;
    s32 order;
    void *src;
    RosterSlot *dst;
    u64 *def;
    u16 id;
    s32 idx;
    SeasonPlayer *pl;
    void *obj;
    s32 n;
    s32 j;

    ImportRotationMap_Create(&set);
    arg0->team = (ArrangeTeam *)Arrange_GetTeam(Season_GetClubId(team));
    for (j = 0; j < arg0->team->orderCount; j++) {
        key = value = arg0->team->order[j];
        ImportRotationMap_Insert(&inserted, &set, &key, &value);
    }
    obj = Season_GetLeagueData();
    Season_SetTeamClub(obj, team, arg0->team->unk2);
    order = 0;
    n = 0;
    fn_1_86644(arg0->ids);
    for (i = 0; i < 40; i++) {
        memset(&slot, 0, 8);
        memset(&rec, 0, 0xB0);
        List_AddPlayerId(arg0->ids, &(*(u16 *)lbl_1_data_156918));
        src = &arg0->team->players[i];
        if (Player_GetSavedNameLetter(src, 0) == 0xFFFF) {
            break;
        }
        n++;
        Player_Pack(&rec, src);
        Player_GetRoleSettings(&slot, src);
        dst = &Season_GetData()->rosters[team * 44 + i];
        if (Season_IsExpansionPlace(team) != 0) {
            id = Roster_GetSlotPlayerId(&Season_GetData()->rosters[team * 44 + i]);
        } else {
            def = &lbl_1_bss_13434[i + (arg1 - 1) * 40];
            if (Roster_GetSlotPlayerId(def) == 0) {
                id = Roster_AddArrangePlayer(Roster_GetManager(), (u16 *)&slot, &rec);
            } else {
                id = Roster_GetSlotPlayerId(def);
            }
        }
        idx = 0;
        if (id >= 1 && id <= 1300) {
            idx = id - 1;
            id = idx + 7001;
        } else if (id >= 7001 && id <= 9000) {
            idx = id - 7001;
        }
        Roster_SetSlotPlayerId((u16 *)&slot, id);
        memcpy(dst, &slot, 8);
        pl = &Season_GetData()->players[idx];
        PackedPlayer_SetId((u16 *)&rec, id);
        memcpy(pl, &rec, 0xB0);
        PackedPlayer_SetOrigin(pl, Player_GetOrigin(src));
        if (fn_1_63C530(src) == 0) {
            Player_ClearSeasonData((void *)id);
            Contract_SetSalary((void *)id, Contract_CalcSalaryByValue(id, 0));
            Contract_SetYears((void *)id, (u8)(Random_GetBelow(4) + 1));
        }
        Player_SetSourceId((void *)id, Player_GetId(src));
        *fn_1_87FE8(arg0->ids, i) = id;
        if (ImportRotationMap_IsEmpty(&set) == 0) {
            ImportRotationMap_Find(&it, &set, &i);
            ImportRotationMap_GetEnd(&end, &set);
            if (ImportRotationMap_ArePositionsDifferent(&it, &end) != 0) {
                Rotation_SetPitcher(team, id, order++);
                ImportRotationMap_RemoveAt((u8 *)&set, ImportRotationMap_CopyPosition(&copy, &it));
            }
        }
    }
    for (; n < 44; n++) {
        memset(&Season_GetData()->rosters[team * 44 + n], 0, 8);
    }
    ArrangeImport_CopyLineup((char *)arg0, (void *)team, 0);
    ArrangeImport_CopyLineup((char *)arg0, (void *)team, 1);
    ImportRotationMap_Destroy(&set, -1);
}
#pragma use_lmw_stmw reset

int ImportRotationMap_ArePositionsDifferent(void *arg0, void *arg1) {
    return !ImportRotationMap_ArePositionsEqual(arg0, arg1);
}

int ImportRotationMap_ArePositionsEqual(void *arg0, void *arg1) {
    return *(s32 *)arg0 == *(s32 *)arg1;
}

int *ImportRotationMap_CopyPosition(int *arg0, int *arg1) {
    *arg0 = *arg1; return arg0;
}

s32 fn_1_63C530(void *arg0) {
    u16 a = Player_GetId(arg0);
    return fn_1_63C5F4(a, Player_GetOrigin(arg0));
}

s32 fn_1_63C580(void *arg0) {
    u16 a;
    u16 b;
    a = PackedPlayer_GetId();
    if (a == 0) {
        return 0;
    }
    b = ((u16 (*)(u16))Player_GetSourceId)(a);
    if (b == 0) {
        return 0;
    }
    return fn_1_63C5F4(b, PackedPlayer_GetOrigin(arg0));
}

s32 fn_1_63C5F4(u16 arg0, u8 arg1) {
    if (arg1 != 1) {
        return 0;
    }
    return fn_1_19F1C4(arg0, arg1);
}


void ArrangeImport_CopyLineup(char *arg0, void *arg1, int arg2) {
    L63C6_Dst buf;
    int i;
    for (i = 0; i < 9; i++) {
        if (arg2 != 0) {
            ArrangeImport_ConvertLineupRow(arg0, &buf, *(u8 **)(arg0 + 0x1F4) + i * 3 + 3, arg2);
            Lineup_SetSavedRowWithoutDh(arg1, i, &buf);
        } else {
            ArrangeImport_ConvertLineupRow(arg0, &buf, *(u8 **)(arg0 + 0x1F4) + i * 3 + 0x1E, arg2);
            Lineup_SetSavedRowWithDh(arg1, i, &buf);
        }
    }
}

void ArrangeImport_ConvertLineupRow(char *arg0, L63C6_Dst *arg1, u8 *__restrict arg2, int arg3) {
    u16 id;
    if (arg3 == 0 && arg2[1] == 1) {
        id = 0;
    } else {
        id = *(u16 *)fn_1_87FE8(arg0 + 0x154, arg2[0]);
    }
    arg1->a = arg2[1]; arg1->b = arg2[2]; arg1->id = id;
}

void *ImportRotationMap_Create(void *arg0) {
    *(void **)arg0 = ((u8 *)lbl_1_data_156954);
    ImportRotationTree_Init((char *)arg0 + 4);
    return arg0;
}

void *ImportRotationMap_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_156954);
        ImportRotationMap_Clear(arg0);
        ImportRotationTree_Destroy((s32)((char *)arg0 + 4), -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

int ImportRotationMap_IsEmpty(void *arg0) {
    return !ImportRotationMap_GetCount(arg0);
}

void ImportRotationMap_Insert(void *arg0, void *arg1, void *arg2, void *arg3) {
    ImportRotationMap_SetPosition((int *)arg0, (int)ImportRotationTree_Insert((struct D8008_Tree *)((char *)arg1 + 4), arg2, arg3));
}

void ImportRotationMap_SetPosition(int *, int);
void ImportRotationTree_Clear(void *);
D8008_Node *ImportRotationTree_Find(D8008_Tree *tree, void *key);
void ClubSet_GetEndPosition();
int ClubSet_ArePositionsDifferent();
void ClubSet_RemoveAtPosition(void *, int *);
void ImportRotationMap_RemoveAt(u8 *, int *);
void ImportRotationTree_Remove(void *, int);
void ImportRotationMap_RemoveAt(u8 *arg0, int *arg1)
{
    ImportRotationTree_Remove(arg0 + 4, ImportRotationMap_GetNodeAtPosition(arg1));
}

void ImportRotationMap_Clear(void *arg0) {
    ImportRotationTree_Clear((char *)arg0 + 4);
}

void ImportRotationMap_GetEnd(void *arg0, void *arg1) {
    ImportRotationMap_SetPosition(arg0, 0);
}

void ImportRotationMap_Find(void *arg0, void *arg1, void *arg2) {
    ImportRotationMap_SetPosition((int *)arg0, (int)ImportRotationTree_Find((D8008_Tree *)((char *)arg1 + 4), arg2));
}

int ClubSet_IsEmpty(void) {
    return !ClubSet_GetCount();
}

#pragma dont_inline on
/* Removes a club from the set of those that leave the league. */
void ArrangeImport_RemoveClub(void *arg0, void *arg1) {
    s32 it;
    s32 end;
    s32 tmp;
    ClubSet_FindPosition(&it, arg0, arg1);
    ClubSet_GetEndPosition(&end, arg0);
    if (ClubSet_ArePositionsDifferent(&it, &end)) {
        ClubSet_RemoveAtPosition(arg0, (int *)ClubSet_CopyPosition(&tmp, &it));
    }
}
#pragma dont_inline reset

extern void *lbl_1_data_15693C[];
void *ImportPlaceList_Init(void *);
void *ImportPlaceList_InitBlock(void *);
void *ImportPlaceList_Init(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)((u8 *)lbl_1_data_15693C);
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    ImportPlaceList_InitBlock((char *)arg0 + 0x10);
    return arg0;
}

int ImportPlaceList_Clear(void *);
void *ImportPlaceList_DestroyBlock(void *, s32);
void *ImportPlaceList_Free(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_15693C);
        ImportPlaceList_Clear(arg0);
        *(int *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
        *(int *)((char *)arg0 + 0x18) = 0;
        ImportPlaceList_DestroyBlock((char *)arg0 + 0x10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
int ImportPlaceList_Push(void *__restrict a0, void *__restrict a1) {
    s32 *__restrict arg0 = (s32 *)a0;
    s32 *__restrict arg1 = (s32 *)a1;
    s32 n;
    s32 t;
    ((s32 *)arg0[6])[arg0[3] + 3] = *arg1;
    n = arg0[3];
    t = arg0[1];
    arg0[3] = n + 1;
    arg0[1] = t + 1;
    if (arg0[3] >= 0x20) {
        ImportPlaceList_AddBlock(arg0);
    }
    return 1;
}
#pragma cplusplus reset
void *ImportPlaceList_GetAt(void *arg0, void *arg1) {
    u32 idx = (u32)arg1;
    u32 n = idx >> 5;
    u32 off = idx & 0x1F;
    char *node = (char *)arg0 + 0x10;
    u32 i;
    for (i = 0; i < n; i++) {
        node = *(char **)(node + 4);
    }
    return node + off * 4 + 0xc;
}

int ImportPlaceList_GetCount(int* arg0) {
    return arg0[1];
}

#pragma cplusplus on
extern "C" int ImportPlaceList_Clear(void *arg0) {
    VObj08 *p;
    *(s32 *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
    *(s32 *)((char *)arg0 + 0x18) = 0;
    p = *(VObj08 **)((char *)arg0 + 0x14);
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

int ImportPlaceList_AddBlock(void *arg0) {
    void *node = (void *)Memory_NewInHeap(0x8c, 1);
    if (node != 0) {
        node = ImportPlaceList_InitBlock(node);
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

extern void *lbl_1_data_156948[];
void *ImportPlaceList_InitBlock(void *arg0) {
    M2C_FIELD(arg0, void **, 0) = ((u32 *)lbl_1_data_156948);
    M2C_FIELD(arg0, s32 *, 8) = (s32)arg0;
    M2C_FIELD(arg0, s32 *, 4) = (s32)arg0;
    return arg0;
}

#pragma cplusplus on
extern "C" void *ImportPlaceList_DestroyBlock(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObj610A34 *obj = *(VObj610A34 **)((char *)arg0 + 4);
        *(void **)arg0 = ((u32 *)lbl_1_data_156948);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            *(VObj610A34 **)((char *)arg0 + 4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

int ImportRotationMap_GetNodeAtPosition(int* arg0) {
    return *arg0;
}

void ImportRotationMap_SetPosition(int* arg0, int arg1) {
    *arg0 = arg1;
}

void ImportRotationTree_Init(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

extern void ImportRotationTree_Clear(void *);
s32 ImportRotationTree_Destroy(s32 arg0, int arg1);
s32 ImportRotationTree_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        ImportRotationTree_Clear((void *)arg0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

int ImportRotationTree_IsLess(void *, void *, void *);
D8008_Node *ImportRotationTree_InitNode(D8008_Node *, s32 *, s32 *, s32, D8008_Node *, D8008_Node *, D8008_Node *);
void ImportRotationTree_SplitNode(D8008_Tree *tree, D8008_Node *node);
void ImportRotationTree_Rebalance(D8008_Tree *tree, D8008_Node *node);

#pragma use_lmw_stmw on
void *ImportRotationTree_Insert(D8008_Tree *tree, s32 *key, s32 *value)
{
    D8008_Node *parent = 0;
    D8008_Node *node = tree->root;
    while (node != 0) {
        parent = node;
        if (ImportRotationTree_IsLess(&tree->cmp, node, key)) {
            node = node->unk14;
        } else if (ImportRotationTree_IsLess(&tree->cmp, key, node)) {
            node = node->unk10;
        } else {
            return 0;
        }
    }
    node = (D8008_Node *)Memory_NewInHeap(0x18, 1);
    if (node != 0) {
        node = ImportRotationTree_InitNode(node, key, value, 1, 0, 0, 0);
    }
    if (parent == 0) {
        tree->root = node;
    } else if (ImportRotationTree_IsLess(&tree->cmp, parent, node)) {
        parent->unk14 = node;
        node->unkC = parent;
        if (parent->unk10 != 0 && parent->unk10->unk8 == 1) {
            ImportRotationTree_SplitNode(tree, parent);
        }
        if (parent->unk8 == 1) {
            ImportRotationTree_Rebalance(tree, node);
        }
    } else {
        parent->unk10 = node;
        node->unkC = parent;
        if (parent->unk14 != 0 && parent->unk14->unk8 == 1) {
            ImportRotationTree_SplitNode(tree, parent);
        }
        if (parent->unk8 == 1) {
            ImportRotationTree_Rebalance(tree, node);
        }
    }
    tree->root->unk8 = 0;
    tree->unk4++;
    return node;
}

extern D8008_Node *ImportRotationTree_Find(D8008_Tree *, void *);
extern D8008_Node *ImportRotationTree_GetPrevious(D8008_Node *);
void ImportRotationTree_Remove(void *arg0, int key) {
    D8008_Node *node;
    D8008_Tree *tree = (D8008_Tree *)arg0;
    D8008_Node *parent;
    D8008_Node *succ;
    D8008_Node *child;
    node = ImportRotationTree_Find(tree, (void *)key);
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
            succ = ImportRotationTree_GetPrevious(node);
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

void ImportRotationTree_Clear(void *arg0) {
    D8008_Tree *tree = (D8008_Tree *)arg0;
    if (tree->root != 0) {
        ImportRotationTree_FreeNodes(tree, tree->root);
        tree->root = 0;
        tree->unk4 = 0;
    }
}

#pragma use_lmw_stmw reset

D8008_Node *ImportRotationTree_Find(D8008_Tree *tree, void *key) {
    D8008_Node *node = tree->root;
    while (node != 0) {
        if (ImportRotationTree_IsLess(&tree->cmp, node, key)) {
            node = node->unk14;
        } else if (ImportRotationTree_IsLess(&tree->cmp, key, node)) {
            node = node->unk10;
        } else {
            return node;
        }
    }
    return 0;
}

void ImportRotationTree_SplitNode(D8008_Tree *tree, D8008_Node *node)
{
    node->unk10->unk8 = 0;
    node->unk14->unk8 = 0;
    if (node != tree->root) {
        node->unk8 = 1;
        if (node->unkC->unk8 == 1) {
            ImportRotationTree_Rebalance(tree, node);
        }
    }
}
extern void PlayerTable_HasBattlerTrait(void);
extern void PlayerTable_HasBlockerTrait(void);
extern void PlayerTable_HasDrKTrait(void);
extern void PlayerTable_HasFirstPitchTrait(void);
extern void PlayerTable_HasGoldGloverTrait(void);
extern void PlayerTable_HasGyroballTrait(void);
extern void PlayerTable_HasHitForAvgTrait(void);
extern void PlayerTable_HasHotHitterTrait(void);
extern void PlayerTable_HasIntimidatingHitterTrait(void);
extern void PlayerTable_HasIntimidatingPitcherTrait(void);
extern void PlayerTable_HasLaserBeamTrait(void);
extern void PlayerTable_HasOppositeFieldTrait(void);
extern void PlayerTable_HasPickoffTrait(void);
extern void PlayerTable_HasPinchHitterTrait(void);
extern void PlayerTable_HasPowerHitterTrait(void);
extern void PlayerTable_HasRallyHitterTrait(void);
extern void PlayerTable_HasReflexesTrait(void);
extern void PlayerTable_HasSameDeliveryTrait(void);
extern void PlayerTable_HasSpiderCatchTrait(void);
extern void PlayerTable_HasSprayHitterTrait(void);
extern void PlayerTable_HasStrongFinisherTrait(void);
extern void PlayerTable_HasTableSetterTrait(void);
extern void PlayerTable_HasToughOutTrait(void);
extern void PlayerTable_SetTableSetterTrait(void);
extern void PlayerTable_SetRallyHitterTrait(void);
extern void PlayerTable_SetHotHitterTrait(void);
extern void PlayerTable_SetToughOutTrait(void);
extern void PlayerTable_SetOppositeFieldTrait(void);
extern void PlayerTable_SetSprayHitterTrait(void);
extern void PlayerTable_SetHitForAvgTrait(void);
extern void PlayerTable_SetPowerHitterTrait(void);
extern void PlayerTable_SetPinchHitterTrait(void);
extern void PlayerTable_SetFirstPitchTrait(void);
extern void PlayerTable_SetIntimidatingHitterTrait(void);
extern void PlayerTable_SetGoldGloverTrait(void);
extern void PlayerTable_SetLaserBeamTrait(void);
extern void PlayerTable_SetSpiderCatchTrait(void);
extern void PlayerTable_SetBlockerTrait(void);
extern void PlayerTable_SetGyroballTrait(void);
extern void PlayerTable_SetPickoffTrait(void);
extern void PlayerTable_SetSameDeliveryTrait(void);
extern void PlayerTable_SetDrKTrait(void);
extern void PlayerTable_SetIntimidatingPitcherTrait(void);
extern void PlayerTable_SetBattlerTrait(void);
extern void PlayerTable_SetStrongFinisherTrait(void);
extern void PlayerTable_SetReflexesTrait(void);
extern void DeclineTrait_SetSafePitch(void);
extern void Ability_HasSafePitchById_5FCA40(void);
extern void DeclineTrait_SetHeavyBall(void);
extern void Ability_HasHeavyBallById_5FCA88(void);
extern void DeclineTrait_SetQuickRelease(void);
extern void DeclineTrait_GetQuickRelease(void);
extern void DeclineTrait_SetGreatCatcher(void);
extern void Ability_HasGreatCatcherById_5FCAFC(void);
extern void DeclineTrait_SetGoodCatcher(void);
extern void Ability_HasGoodCatcherById_5FCB44(void);
extern void DeclineTrait_SetHeadfirstSlide(void);
extern void DeclineTrait_HasHeadfirstSlide(void);
extern void DeclineTrait_SetGreatInfieldHitter(void);
extern void Ability_HasGreatInfieldHitterById_5FCBD4(void);
extern void DeclineTrait_SetInfieldHitter(void);
extern void Ability_HasInfieldHitterById_5FCC1C(void);
extern void DeclineTrait_SetBuntMaster(void);
extern void Ability_HasBuntMasterById_5FCC64(void);
extern void DeclineTrait_SetBunter(void);
extern void Ability_HasBunterById_5FCCAC(void);
extern int SeasonCheer_Destroy(int arg0, int arg1);
extern void fn_1_63D8C0(void);
extern void UpdateTask_TryCast(void);
extern void UpdateTask_OnMessage(void);
void * gArrangeImport[1];


void ImportRotationTree_Rebalance(D8008_Tree *tree, D8008_Node *node)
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
        ImportRotationTree_Rebalance(tree, a[1]);
    }
}

extern void Lineup_SetSavedRowWithoutDh(void *, int, void *);
extern void Lineup_SetSavedRowWithDh(void *, int, void *);

void ImportRotationTree_FreeNodes(D8008_Tree *tree, D8008_Node *node)
{
    if (node->unk10 != 0) {
        ImportRotationTree_FreeNodes(tree, node->unk10);
    }
    if (node->unk14 != 0) {
        ImportRotationTree_FreeNodes(tree, node->unk14);
    }
    Memory_Delete(node);
}

int ImportRotationMap_GetCount(void *arg0) {
    return ImportRotationTree_GetCount((int *)((char *)arg0 + 4));
}

int ClubSet_GetCount(void *arg0) {
    return ClubSet_GetTreeCount((int *)((char *)arg0 + 4));
}

#pragma use_lmw_stmw on
D8008_Node *ImportRotationTree_InitNode(D8008_Node *arg0, s32 *arg1, s32 *arg2, s32 arg3, D8008_Node *arg4, D8008_Node *arg5, D8008_Node *arg6) {
    ImportRotationTree_SetPair(arg0, (const u16 *)arg1, arg2);
    M2C_FIELD(arg0, s32 *, 8) = arg3;
    M2C_FIELD(arg0, D8008_Node **, 0xC) = arg4;
    arg0->unk10 = arg5;
    arg0->unk14 = arg6;
    return arg0;
}

#pragma use_lmw_stmw reset
D8008_Node *ImportRotationTree_GetPrevious(D8008_Node *node) {
    D8008_Node *p = node->unk10;
    if (p != 0) {
        while (p->unk14 != 0) p = p->unk14;
    } else {
        while ((p = M2C_FIELD(node, D8008_Node **, 0xC)) != 0 && p->unk10 == node) node = p;
    }
    return p;
}

void *ImportRotationTree_SetPair(void *arg0, const u16 *__restrict arg1, const s32 *__restrict arg2) {
    ((s32 *)arg0)[0] = *(const s32 *)arg1;
    ((s32 *)arg0)[1] = *arg2;
    return arg0;
}

int ImportRotationTree_IsLess(void *unused, void *a, void *b) {
    return *(s32 *)a < *(s32 *)b;
}

int ClubSet_GetTreeCount(int* arg0) {
    return arg0[1];
}

int ImportRotationTree_GetCount(int* arg0) {
    return arg0[1];
}

u8 PitchSlot_GetForType(u8 idx, s32 flag) {
    u8 x = gPitchTypeSlots[idx];
    if (flag == 0) {
        return x;
    }
    if (x >= 2 && x <= 6) {
        x = 8 - x;
    }
    if (x >= 8 && x <= 12) {
        x = 20 - x;
    }
    return x;
}

u8 PitchSlot_GetSecondForType(u8 idx, s32 flag) {
    u8 x = gPitchTypeSlots[idx];
    if (flag != 0) {
        if (x >= 2 && x <= 6) {
            x = 8 - x;
        }
        if (x >= 8 && x <= 12) {
            x = 20 - x;
        }
    }
    return x + 6;
}

u8 PitchSlot_Mirror(u8 x) {
    if (x >= 2 && x <= 6) {
        x = 8 - x;
    }
    if (x >= 8 && x <= 12) {
        x = 20 - x;
    }
    return x;
}

extern u8 Player_GetPitchType(void *, u8);
extern u8 Player_GetPitchLevel(void *, u8);
extern s32 Arrange_GetTeam(s32);
extern void Season_NoteArrangePlace(void *, int);
extern void ArrangeImport_AddExpansionPlace(void *, void *);
u8 PitchSlot_MirrorForHand(u8 x, u8 *p) {
    if (p[0x6F] == 1) {
        if (x >= 2 && x <= 6) {
            x = 8 - x;
        }
        if (x >= 8 && x <= 12) {
            x = 20 - x;
        }
    }
    return x;
}

u8 PitchSlot_HasPitch(u8 a, void *b) {
    if (Player_GetPitchType(b, a) == 0 || Player_GetPitchType(b, a) == 1 || Player_GetPitchLevel(b, a) == 0) {
        return 0;
    }
    return 1;
}

extern void *lbl_1_data_156960[];
void *SeasonCheer_Create(u8 *p) {
    *(u8 **)p = ((u8 *)lbl_1_data_156960);
    *(s32 *)(p + 4) = -1;
    *(s32 *)(p + 8) = 0x8D;
    *(s32 *)(p + 0xC) = 0x8D;
    *(u32 *)(p + 0x38) = 0;
    *(u32 *)(p + 0x3C) = 0;
    *(u32 *)(p + 0x40) = 0;
    *(u32 *)(p + 0x44) = 0;
    p[0x48] = 0;
    p[0x49] = 0;
    p[0x4A] = 0;
    memset(p + 0x28, 0, 0xD);
    memset(p + 0x10, 0, 0x18);
    return p;
}

int SeasonCheer_Destroy(int arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete((void *)arg0);
        }
    }
    return arg0;
}

void fn_1_63D8C0(void) {}

#pragma cplusplus on
extern "C" void *SeasonCheer_New(void) {
    VCls63D8C4 *p = (VCls63D8C4 *)Memory_New(0x4C);
    if (p != 0) {
        p = (VCls63D8C4 *)SeasonCheer_Create((u8 *)p);
    }
    gSeasonCheer[0] = p;
    if (p != 0) {
        p->vf0C();
    }
    return gSeasonCheer[0];
}
#pragma cplusplus reset

void* SeasonCheer_Get(void);
extern void* gSeasonCheer[];
void* SeasonCheer_Get(void) {
    return gSeasonCheer[0];
}

#pragma cplusplus on
extern "C" void SeasonCheer_Free(void) {
    VDel5557D4 *p = (VDel5557D4 *)gSeasonCheer[0];
    if (p != 0) {
        if (p != 0) {
            p->vf08(1);
        }
        gSeasonCheer[0] = 0;
    }
}
#pragma cplusplus reset

void SeasonCheer_SetUserBatting(u8 *p, u32 a, u32 b) {
    p[0x49] = p[0x48];
    *(u32 *)(p + 0x40) = *(u32 *)(gMatch + 0x19EF0);
    *(u32 *)(p + 0x44) = *(u32 *)(gMatch + 0x19EF4);
    *(u32 *)(p + 0x38) = a;
    *(u32 *)(p + 0x3C) = b;
    p[0x48] = 1;
}

void SeasonCheer_SetUserPitching(u8 *p, u32 a, u32 b) {
    p[0x49] = p[0x48];
    *(u32 *)(p + 0x40) = *(u32 *)(gMatch + 0x19EF4);
    *(u32 *)(p + 0x44) = *(u32 *)(gMatch + 0x19EF0);
    *(u32 *)(p + 0x38) = b;
    *(u32 *)(p + 0x3C) = a;
    p[0x48] = 0;
}

void SeasonCheer_CountPlateAppearance(u8 *arg0) {
    s32 SeasonCheer_IsHomeRun(s32, u32);
    s32 SeasonCheer_IsHit(s32, u32);
    s32 SeasonCheer_IsOut(s32, u32);
    u8 kind;

    if (arg0[0x4A] == 0) {
        kind = gMatch[0x3E];
        if (arg0[0x48] != 0) {
            if (SeasonCheer_IsHomeRun((s32)arg0, kind) != 0) {
                *(s32 *)(arg0 + 0x14) += 1;
            }
            if (SeasonCheer_IsHit((s32)arg0, kind) != 0) {
                *(s32 *)(arg0 + 0x10) += 1;
            } else {
                *(s32 *)(arg0 + 0x10) = *(s32 *)(arg0 + 0x14) = 0;
            }
            if (SeasonCheer_IsOut((s32)arg0, kind) != 0) {
                *(s32 *)(arg0 + 0x18) += 1;
            } else {
                *(s32 *)(arg0 + 0x18) = 0;
            }
        } else {
            if (SeasonCheer_IsHomeRun((s32)arg0, kind) != 0) {
                *(s32 *)(arg0 + 0x20) += 1;
            }
            if (SeasonCheer_IsHit((s32)arg0, kind) != 0) {
                *(s32 *)(arg0 + 0x1C) += 1;
            } else {
                *(s32 *)(arg0 + 0x1C) = *(s32 *)(arg0 + 0x20) = 0;
            }
            if (SeasonCheer_IsOut((s32)arg0, kind) != 0) {
                *(s32 *)(arg0 + 0x24) += 1;
            } else {
                *(s32 *)(arg0 + 0x24) = 0;
            }
        }
        arg0[0x4A] = 1;
    }
}
extern u8 *gMatch;
extern u8 *gGameState;

s32 SeasonCheer_Pick(u8 *self, u32 a, u32 b) {
    void SeasonCheer_Try(u8 *arg0, s32 arg1, s32 *arg2);
    s32 SeasonCheer_IsRunMultipleOf(s32 *arg0, s32 arg1, s32 arg2);
    s32 result = 0;
    s32 r;
    u8 n;

    if (*(u8 *)(gGameState + 0xE) == 2) {
        return 0;
    }
    if (Match_IsSeasonMode() == 0) {
        return result;
    }
    if (fn_1_697B94() == 0) {
        return result;
    }
    if (*(s32 *)(self + 4) == gMatch[0x1E]) {
        return result;
    }
    *(s32 *)(self + 4) = gMatch[0x1E];
    self[0x4A] = 0;
    if (gMatch[3] == 0) {
        if (gMatch[2] == 0) {
            SeasonCheer_SetUserBatting(self, a, b);
        } else {
            SeasonCheer_SetUserPitching(self, a, b);
        }
    } else {
        if (gMatch[2] == 0) {
            SeasonCheer_SetUserPitching(self, a, b);
        } else {
            SeasonCheer_SetUserBatting(self, a, b);
        }
    }
    if (gMatch[2] == 0 && gMatch[0] == 1) {
        n = self[0x48];
        if ((n == 1 && *(u16 *)(*(u8 **)(*(u8 **)(self + 0x3C) + 0x14) + 4) == 0) ||
            (n == 0 && *(u16 *)(*(u8 **)(*(u8 **)(self + 0x38) + 0x14) + 4) == 0)) {
            r = Finance_GetBalanceTier();
            if (r == 1) {
                SeasonCheer_Try(self, 1, &result);
            } else if (r == 0) {
                SeasonCheer_Try(self, 2, &result);
            }
            return result;
        }
    }
    if (*(s32 *)(self + 4) > 0) {
        if (self[0x48] != 0) {
            if (SeasonCheer_IsRunMultipleOf((s32 *)self, 1, 1)) {
                SeasonCheer_Try(self, 9, &result);
            }
            if (SeasonCheer_IsRunMultipleOf((s32 *)self, 1, 2)) {
                SeasonCheer_Try(self, 8, &result);
            }
            if (SeasonCheer_IsRunMultipleOf((s32 *)self, 0, 5)) {
                SeasonCheer_Try(self, 7, &result);
            }
            if (SeasonCheer_IsRunMultipleOf((s32 *)self, 2, 9)) {
                SeasonCheer_Try(self, 3, &result);
            }
        } else {
            if (SeasonCheer_IsRunMultipleOf((s32 *)self, 4, 2)) {
                SeasonCheer_Try(self, 5, &result);
            }
            if (SeasonCheer_IsRunMultipleOf((s32 *)self, 3, 5)) {
                SeasonCheer_Try(self, 4, &result);
            }
            if (SeasonCheer_IsRunMultipleOf((s32 *)self, 5, 9)) {
                SeasonCheer_Try(self, 6, &result);
            }
        }
    }
    if (gMatch[0] == 6 && self[0x48] == 0 && *(u16 *)(*(u8 **)(*(u8 **)(self + 0x38) + 0x14) + 4) == 0 &&
        (*(u8 **)(self + 0x40))[0x803] == 0) {
        SeasonCheer_Try(self, 0xA, &result);
    }
    if (gMatch[0] == 9) {
        if (self[0x48] != 0 && (u32)(*(u8 **)(self + 0x40))[0x803] < (u32)(*(u8 **)(self + 0x44))[0x803]) {
            if ((*(u8 **)(self + 0x44))[0x803] - (*(u8 **)(self + 0x40))[0x803] <= 3) {
                SeasonCheer_Try(self, 0xB, &result);
            }
        } else if (self[0x48] == 0 && (u32)(*(u8 **)(self + 0x40))[0x803] > (u32)(*(u8 **)(self + 0x44))[0x803] && gMatch[0x1C] == 2) {
            SeasonCheer_Try(self, 0xC, &result);
        }
    }
    return result;
}


s32 SeasonCheer_HasPicked(s32 arg0, s32 arg1) {
    return arg1 != 0;
}

s32 SeasonCheer_IsRunMultipleOf(s32 *arg0, s32 arg1, s32 arg2) {
    s32 r = 0;
    s32 v = arg0[arg1 + 4];
    if (v >= arg2 && v % arg2 == 0) {
        r = 1;
    }
    return r;
}

s32 SeasonCheer_IsHomeRun(s32 arg0, u32 arg1) {
    s32 r = 0;
    if (arg1 >= 27 && arg1 <= 30) {
        r = 1;
    }
    return r;
}

s32 SeasonCheer_IsHit(s32 arg0, u32 arg1) {
    s32 r = 0;
    if (arg1 <= 30) {
        r = 1;
    }
    return r;
}

s32 SeasonCheer_IsOut(s32 arg0, u32 arg1) {
    s32 r = 0;
    if (arg1 >= 37 && arg1 <= 110) {
        r = 1;
    }
    return r;
}

void SeasonCheer_Try(u8 *arg0, s32 arg1, s32 *arg2) {
    if (SeasonCheer_HasPicked((s32)arg0, *arg2) == 0) {
        if (((u8 *)&gSeasonCheers[arg1])[0x1C] == 0 || arg0[arg1 + 0x28] == 0) {
            if (Random_GetBelow(100) < gSeasonCheers[arg1].f18) {
                arg0[arg1 + 0x28] = 1;
                *arg2 = arg1;
            }
        }
    }
}

s32 SeasonCheer_GetCharacter(s32 arg0, s32 arg1) {
    return gSeasonCheers[arg1].f0;
}

s32 SeasonCheer_GetPose(s32 arg0, s32 arg1) {
    return gSeasonCheers[arg1].f4;
}

s32 SeasonCheer_GetMotion(s32 arg0, s32 arg1) {
    return gSeasonCheers[arg1].f8;
}

void *SeasonCheer_GetText(s32 arg0, s32 arg1) {
    return PawaCode_GetText(1, gSeasonCheers[arg1].fC);
}

f32 SeasonCheer_GetMotionSpeed(s32 arg0, s32 arg1) {
    return *(f32 *)&gSeasonCheers[arg1].f10;
}

s32 SeasonCheer_GetWaitTime(s32 arg0, s32 arg1) {
    return gSeasonCheers[arg1].f14;
}

extern s32 Team_IsFirstGame(void *, u32);
extern void fn_1_697BBC(s32);
extern u16 SeasonMatch_GetDayGameCount(void);
extern s32 Season_IsFinished(void);
extern void SeasonMatch_ResetDayGameCount(void);
void SeasonCheer_RollDay(void) {
    u32 a = Season_GetToday();
    s32 b;
    s32 c;
    if (Season_IsInPeriod(Season_GetCalendar(), 0, (void *)a) != 0 && Team_IsFirstGame(Season_GetUserTeam(), a) != 0) {
        fn_1_697BBC(1);
        return;
    }
    fn_1_697BBC(0);
    if (Season_IsInPeriod(Season_GetCalendar(), 0, (void *)a) == 0) {
        return;
    }
    if (Schedule_HasTeamGame((void *)a, (s32)Season_GetUserTeam()) == 0) {
        return;
    }
    b = SeasonMatch_GetDayGameCount();
    c = Random_GetBelow(100);
    if (Season_IsFinished() != 0) {
        if (b < 10) {
            return;
        }
    } else if (b < 30) {
        return;
    }
    if (c >= 25) {
        return;
    }
    fn_1_697BBC(1);
    SeasonMatch_ResetDayGameCount();
}

#pragma cplusplus on
extern "C" void *RenewalPlayerList_New(void *arg0, void *arg1) {
    void *p = Memory_New(0x1040);
    VCls40 *obj = (VCls40 *)(p ? RenewalPlayerList_Create(p) : p);
    if (obj != 0) {
        obj = (VCls40 *)Task_Start(obj, arg0, -1);
        if (obj != 0) {
            obj->vf40(arg1);
        }
    }
    return obj;
}
#pragma cplusplus reset

void *RenewalPlayerList_Create(void *arg0) {
    u8 *p = (u8 *)arg0;
    TabbedRowList_Create(arg0);
    *(void **)p = lbl_1_data_156980;
    *(s32 *)(p + 0xE14) = 0;
    *(s32 *)(p + 0xEC8) = 0;
    *(s32 *)(p + 0x1034) = 0;
    *(s32 *)(p + 0x1038) = 0;
    memset(p + 0xF94, 0, 0x28);
    memset(p + 0xECC, 0, 0x28);
    memset(p + 0xEF4, 0, 0xA0);
    memset(p + 0xFE4, 0, 0x28);
    memset(p + 0xFBC, 0, 0x28);
    memset(p + 0x100C, 0, 0x28);
    return arg0;
}
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma opt_strength_reduction off
#pragma opt_loop_invariants off
#pragma opt_propagation off
class V63E328 { public: virtual ~V63E328(); };
extern "C" void TabbedRowList_Destroy(void *, s32);
extern "C" u8 lbl_1_data_156980[];
/* Destructor: frees every part, then the base class. */
extern "C" void *RenewalPlayerList_Destroy(void *self, s32 flag) {
    V63E328 *none1;
    V63E328 *none2;
    s32 off1;
    s32 off2;
    s32 i1;
    s32 i2;
    u8 *part;
    if (self != 0) {
        *(void **)self = lbl_1_data_156980;
        for (i1 = 0, off1 = 0, none1 = 0; i1 < 40; i1++, off1 += 4) {
            part = (u8 *)self + off1;
            if (*(V63E328 **)(part + 0xEF4) != 0) {
                delete *(V63E328 **)(part + 0xEF4);
                part = (u8 *)self + off1;
                *(V63E328 **)(part + 0xEF4) = none1;
            }
        }
        for (i2 = 0, off2 = 0, none2 = 0; i2 < 10; i2++, off2 += 4) {
            part = (u8 *)self + off2;
            if (*(V63E328 **)(part + 0xF94) != 0) {
                delete *(V63E328 **)(part + 0xF94);
                part = (u8 *)self + off2;
                *(V63E328 **)(part + 0xF94) = none2;
            }
            if (*(V63E328 **)(part + 0x100C) != 0) {
                delete *(V63E328 **)(part + 0x100C);
                part = (u8 *)self + off2;
                *(V63E328 **)(part + 0x100C) = none2;
            }
            if (*(V63E328 **)(part + 0xECC) != 0) {
                delete *(V63E328 **)(part + 0xECC);
                part = (u8 *)self + off2;
                *(V63E328 **)(part + 0xECC) = none2;
            }
            if (*(V63E328 **)(part + 0xFBC) != 0) {
                delete *(V63E328 **)(part + 0xFBC);
                part = (u8 *)self + off2;
                *(V63E328 **)(part + 0xFBC) = none2;
            }
            if (*(V63E328 **)(part + 0xFE4) != 0) {
                delete *(V63E328 **)(part + 0xFE4);
                part = (u8 *)self + off2;
                *(V63E328 **)(part + 0xFE4) = none2;
            }
        }
        if (*(V63E328 **)((u8 *)self + 0xEC8) != 0) {
            delete *(V63E328 **)((u8 *)self + 0xEC8);
            *(V63E328 **)((u8 *)self + 0xEC8) = 0;
        }
        if (*(V63E328 **)((u8 *)self + 0x1034) != 0) {
            delete *(V63E328 **)((u8 *)self + 0x1034);
            *(V63E328 **)((u8 *)self + 0x1034) = 0;
        }
        TabbedRowList_Destroy(self, 0);
        if (flag > 0) Memory_Delete(self);
    }
    return self;
}
#pragma opt_propagation reset
#pragma opt_loop_invariants reset
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma cplusplus on
#pragma use_lmw_stmw on

const u8 gPitchTypeSlots[32] = {
    0, 1, 1, 2, 2, 2, 3, 3, 3, 3, 3, 3, 4, 4, 4, 4, 4, 4, 4, 4, 5, 5, 5, 6, 6, 6, 1, 1, 1, 0, 0, 0
};
const struct Rod3F3E8 gSeasonCheers[13] = {
    { 0, 0, 0, 0, 0x3f800000, 0, 0, 0 },
    { 0, 1, 0, 0, 0x3f800000, 0, 100, 0 },
    { 0, 2, 0, 1, 0x3f800000, 0, 100, 0 },
    { 0, 3, 0, 2, 0x3f800000, 0, 90, 0x1000000 },
    { 0, 2, 0, 3, 0x3f800000, 0, 90, 0x1000000 },
    { 0, 2, 0, 3, 0x3f800000, 0, 90, 0x1000000 },
    { 0, 1, 1, 4, 0x3f800000, 0, 90, 0x1000000 },
    { 0, 1, 1, 5, 0x3f800000, 0, 90, 0x1000000 },
    { 0, 1, 1, 5, 0x3f800000, 0, 90, 0x1000000 },
    { 0, 1, 0, 6, 0x3f800000, 0, 25, 0x1000000 },
    { 0, 5, 0, 7, 0x3f800000, 0, 40, 0 },
    { 0, 1, 0, 8, 0x3f800000, 0, 50, 0 },
    { 0, 1, 1, 9, 0x3f800000, 0, 50, 0 }
};
s32 lbl_1_data_1565E4[1] = { 32 };
s32 lbl_1_data_1565E8[4] = { 32, 0, 0, 0 };
void *lbl_1_data_1565F8[30] = {
    0, 0, (void *)SeasonDataBase_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)SeasonDataBase_Update, (void *)SeasonDataBase_Release,
    (void *)SeasonDataBase_AfterLoad, (void *)fn_1_63AC80, (void *)fn_1_63AF20, (void *)SeasonDataBase_StepWaitReady, (void *)SeasonDataBase_StepLoadFiles,
    (void *)SeasonDataBase_StepWaitFiles, (void *)fn_1_63ADCC, (void *)fn_1_63AE48, (void *)SeasonDataBase_StepMarkLoaded, (void *)SeasonDataBase_ConnectTables,
    (void *)SeasonDataBase_ClearRecords, (void *)SeasonDataBase_CopyStartingData, (void *)Season_SetupLeague, (void *)SeasonDataBase_StartSeason, 0,
    (void *)SeasonDataBase_DescribeParts, 0, 0, 0, 0, 0, 0, 0
};
void *lbl_1_data_156670[4] = { 0, 0, (void *)GrowthTraitCheck_Destroy, 0 };
void *gGrowthTraits[166] = {
    (void *)PlayerTable_HasHitForAvgTrait, (void *)PlayerTable_SetHitForAvgTrait, 0, (void *)0x12, 0,
    (void *)PlayerTable_HasPowerHitterTrait, (void *)PlayerTable_SetPowerHitterTrait, (void *)0x1, (void *)0x13, 0,
    (void *)PlayerTable_HasSprayHitterTrait, (void *)PlayerTable_SetSprayHitterTrait, (void *)0x2, (void *)0x14, 0,
    (void *)PlayerTable_HasOppositeFieldTrait, (void *)PlayerTable_SetOppositeFieldTrait, (void *)0x3, (void *)0x15, 0,
    (void *)PlayerTable_HasHotHitterTrait, (void *)PlayerTable_SetHotHitterTrait, (void *)0x4, (void *)0x16, 0,
    (void *)PlayerTable_HasToughOutTrait, (void *)PlayerTable_SetToughOutTrait, (void *)0x5, (void *)0x17, 0, (void *)Ability_HasBunterById_5FCCAC,
    (void *)DeclineTrait_SetBunter, (void *)0x6, (void *)0x18, 0, (void *)Ability_HasBuntMasterById_5FCC64, (void *)DeclineTrait_SetBuntMaster, (void *)0x7,
    (void *)0x19, 0, (void *)Ability_HasInfieldHitterById_5FCC1C, (void *)DeclineTrait_SetInfieldHitter, (void *)0x8, (void *)0x1a, 0, (void *)Ability_HasGreatInfieldHitterById_5FCBD4,
    (void *)DeclineTrait_SetGreatInfieldHitter, (void *)0x9, (void *)0x1b, 0, (void *)PlayerTable_HasFirstPitchTrait, (void *)PlayerTable_SetFirstPitchTrait,
    (void *)0xa, (void *)0x1d, 0, (void *)PlayerTable_HasTableSetterTrait, (void *)PlayerTable_SetTableSetterTrait,
    (void *)0xb, (void *)0x1e, 0, (void *)PlayerTable_HasRallyHitterTrait, (void *)PlayerTable_SetRallyHitterTrait, (void *)0xc,
    (void *)0x22, 0, (void *)PlayerTable_HasPinchHitterTrait, (void *)PlayerTable_SetPinchHitterTrait, (void *)0xd, (void *)0x23, 0,
    (void *)DeclineTrait_HasHeadfirstSlide, (void *)DeclineTrait_SetHeadfirstSlide, (void *)0xe, (void *)0x2d, 0,
    (void *)PlayerTable_HasIntimidatingHitterTrait, (void *)PlayerTable_SetIntimidatingHitterTrait, (void *)0xf, (void *)0x24, 0,
    (void *)PlayerTable_HasLaserBeamTrait, (void *)PlayerTable_SetLaserBeamTrait, (void *)0x10, (void *)0x2b, 0,
    (void *)PlayerTable_HasGoldGloverTrait, (void *)PlayerTable_SetGoldGloverTrait, (void *)0x11, (void *)0x27, 0,
    (void *)PlayerTable_HasBlockerTrait, (void *)PlayerTable_SetBlockerTrait, (void *)0x12, (void *)0x31, 0, (void *)Ability_HasGoodCatcherById_5FCB44,
    (void *)DeclineTrait_SetGoodCatcher, (void *)0x13, (void *)0x32, 0, (void *)Ability_HasGreatCatcherById_5FCAFC, (void *)DeclineTrait_SetGreatCatcher, (void *)0x14,
    (void *)0x33, 0, (void *)PlayerTable_HasSpiderCatchTrait, (void *)PlayerTable_SetSpiderCatchTrait, (void *)0x15, (void *)0x29, 0,
    (void *)PlayerTable_HasGyroballTrait, (void *)PlayerTable_SetGyroballTrait, (void *)0x16, (void *)0x47, 0, (void *)DeclineTrait_GetQuickRelease,
    (void *)DeclineTrait_SetQuickRelease, (void *)0x17, (void *)0x10, (void *)0x1000000, (void *)Ability_HasHeavyBallById_5FCA88, (void *)DeclineTrait_SetHeavyBall,
    (void *)0x18, (void *)0x35, 0, (void *)Ability_HasSafePitchById_5FCA40, (void *)DeclineTrait_SetSafePitch, (void *)0x19, (void *)0x37, 0,
    (void *)PlayerTable_HasStrongFinisherTrait, (void *)PlayerTable_SetStrongFinisherTrait, (void *)0x1a, (void *)0x3b, 0,
    (void *)PlayerTable_HasDrKTrait, (void *)PlayerTable_SetDrKTrait, (void *)0x1b, (void *)0x3d, 0,
    (void *)PlayerTable_HasPickoffTrait, (void *)PlayerTable_SetPickoffTrait, (void *)0x1c, (void *)0x3e, 0,
    (void *)PlayerTable_HasSameDeliveryTrait, (void *)PlayerTable_SetSameDeliveryTrait, (void *)0x1d, (void *)0x3f, 0,
    (void *)PlayerTable_HasReflexesTrait, (void *)PlayerTable_SetReflexesTrait, (void *)0x1e, (void *)0x40, 0,
    (void *)PlayerTable_HasBattlerTrait, (void *)PlayerTable_SetBattlerTrait, (void *)0x1f, (void *)0x44, 0,
    (void *)PlayerTable_HasIntimidatingPitcherTrait, (void *)PlayerTable_SetIntimidatingPitcherTrait, (void *)0x20, (void *)0x46, 0, 0
};
#pragma explicit_zero_data on
s32 lbl_1_data_156918[2] = { 0, 0 };
#pragma explicit_zero_data reset
void *lbl_1_data_156920[4] = { 0, 0, (void *)ArrangeImport_Destroy, (void *)ArrangeImport_Init };
void *lbl_1_data_156930[3] = { 0, 0, (void *)ImportPlaceList_Destroy };
void *lbl_1_data_15693C[3] = { 0, 0, (void *)ImportPlaceList_Free };
void *lbl_1_data_156948[3] = { 0, 0, (void *)ImportPlaceList_DestroyBlock };
void *lbl_1_data_156954[3] = { 0, 0, (void *)ImportRotationMap_Destroy };
void *lbl_1_data_156960[4] = { 0, 0, (void *)SeasonCheer_Destroy, (void *)fn_1_63D8C0 };
void * gSeasonCheer[2];
