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
extern u32 lbl_1_data_156E48[2] ;
extern u32 positionTex644[2] ; /* main position: [0] fielder, [1] pitcher */
extern u32 handsTex644[6] ; /* throws * 3 + bats */
extern u32 skinTex644[6] ; /* skin tone */
extern u32 starTex644[2] ;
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
extern s32 lbl_1_data_155BE8[3] ;
extern s32 lbl_1_data_155BF4;
extern s32 lbl_1_data_155BF8;
extern s32 lbl_1_data_155BFC[1] ;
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

#pragma opt_optimizecontrolflow off

#pragma opt_optimizecontrolflow reset

#pragma opt_optimizecontrolflow off

#pragma opt_optimizecontrolflow reset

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
extern "C" void CpuTrade_RollOffer(u8 *arg0);
extern "C" s32 CpuTrade_CanOffer(void *arg0, void *arg1);
extern "C" void *RosterPlan_GetTeam(void);
#pragma cplusplus reset
int NumberMap_GetCount();
int CpuTrade_PickWanted();
int CpuTrade_PickOffered();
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

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern Unk3DD330 lbl_1_data_156474;
extern Unk3DD330 lbl_1_data_156480;
extern void *SeasonFileLoader_New(void);
extern void SeasonFileLoader_Load(void);
extern s32 SeasonFileLoader_IsLoading(void *);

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

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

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

extern "C" void SeasonDataBase_CopyRosterIds(L63AD_Obj *arg0);

extern u8 lbl_1_data_1565E4[];
struct Pad63B3E0 { char pad[0x34D0]; };
struct VObj63B3E0 : Pad63B3E0 { virtual void vf08(s32); };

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

#pragma cplusplus reset

extern void Rotation_Build(s32);
extern void Team_SetTactics(s32, void *);
extern void Rotation_ResetAllTeams(void);
extern void Season_ClearTeamsPlayed(void);
extern void ModeMatch_Reset(void *);
extern void MessageQueue_SortById(void *);
extern void SeasonFileLoader_Unload(void *);
extern void Task_Kill(void *);

#pragma cplusplus on

#pragma cplusplus on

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
extern u8 lbl_1_data_1565E8[];

extern f32 lbl_1_rodata_3F3BC[];
extern f32 lbl_1_rodata_3F370[];

extern u8 lbl_1_data_156670[104];
extern Unk8003E330* DeclineTraitCheck_Create(Unk8003E330*);

extern void DeclineTraitCheck_Destroy(void *, int);

extern void *GrowthTrait_GetRules(s32);
extern void *DeclineTraitCheck_RunRules(void *, void *, s32, s32);
extern s32 Growth_HasTrait(s32, void *);

extern s32 fn_1_63BAE4(void *, s32);

void *ClubSet_Create(void *);
void *ImportPlaceList_Destroy(register void *arg0, register int arg1);
extern void* gArrangeImport[];

void *ImportPlaceList_Free(void *, int);

#pragma cplusplus on

#pragma cplusplus reset

void Season_NoteArrangePlace(void *, int);
void ArrangeImport_AddExpansionPlace(void *, void *);
extern s32 Arrange_GetTeam(s32);
void* ArrangeImport_Get(void);
extern void* gArrangeImport[];

#pragma cplusplus on

#pragma cplusplus reset

extern void ImportPlaceList_Append(void *, void *);
extern u16 Player_GetId(void *);
extern u8 Player_GetOrigin(void *);
extern u16 PackedPlayer_GetId(void);
extern u8 PackedPlayer_GetOrigin(void *);
extern s32 fn_1_19F1C4(u16, u8);
extern s32 fn_1_63C5F4(u16, u8);
void ArrangeImport_RemoveClub(void *, void *);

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

extern int ImportPlaceIter_Equal();

void ImportPlaceIter_Set(void *arg0, s32 arg1, s32 arg2);

extern void *ImportPlaceList_GetAt(void *, void *);
void *ImportPlaceIter_Get();

int ImportPlaceList_GetCount(int *arg0);

void ImportPlaceList_End(void *, void *);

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
extern u16 lbl_1_data_156918;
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

#pragma use_lmw_stmw reset

void ImportRotationMap_SetPosition(int *, int);
void ImportRotationTree_Clear(void *);
D8008_Node *ImportRotationTree_Find(D8008_Tree *tree, void *key);
void ClubSet_GetEndPosition();
int ClubSet_ArePositionsDifferent();
void ClubSet_RemoveAtPosition(void *, int *);
void ImportRotationMap_RemoveAt(u8 *, int *);
void ImportRotationTree_Remove(void *, int);

#pragma dont_inline on

#pragma dont_inline reset

extern u8 lbl_1_data_15693C[12];
void *ImportPlaceList_Init(void *);
void *ImportPlaceList_InitBlock(void *);

int ImportPlaceList_Clear(void *);
void *ImportPlaceList_DestroyBlock(void *, s32);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern u32 lbl_1_data_156948[3];

#pragma cplusplus on

#pragma cplusplus reset

extern void ImportRotationTree_Clear(void *);
s32 ImportRotationTree_Destroy(s32 arg0, int arg1);

int ImportRotationTree_IsLess(void *, void *, void *);
D8008_Node *ImportRotationTree_InitNode(D8008_Node *, s32 *, s32 *, s32, D8008_Node *, D8008_Node *, D8008_Node *);
void ImportRotationTree_SplitNode(D8008_Tree *tree, D8008_Node *node);
void ImportRotationTree_Rebalance(D8008_Tree *tree, D8008_Node *node);

#pragma use_lmw_stmw on

extern D8008_Node *ImportRotationTree_Find(D8008_Tree *, void *);
extern D8008_Node *ImportRotationTree_GetPrevious(D8008_Node *);

#pragma use_lmw_stmw reset

extern void Lineup_SetSavedRowWithoutDh(void *, int, void *);
extern void Lineup_SetSavedRowWithDh(void *, int, void *);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

extern u8 Player_GetPitchType(void *, u8);
extern u8 Player_GetPitchLevel(void *, u8);
extern s32 Arrange_GetTeam(s32);
extern void Season_NoteArrangePlace(void *, int);
extern void ArrangeImport_AddExpansionPlace(void *, void *);

extern u8 lbl_1_data_156960[];

#pragma cplusplus on

#pragma cplusplus reset

void* SeasonCheer_Get(void);
extern void* gSeasonCheer[];

#pragma cplusplus on

#pragma cplusplus reset

extern u8 *gMatch;
extern u8 *gGameState;

extern s32 Team_IsFirstGame(void *, u32);
extern void fn_1_697BBC(s32);
extern u16 SeasonMatch_GetDayGameCount(void);
extern s32 Season_IsFinished(void);
extern void SeasonMatch_ResetDayGameCount(void);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

extern u8 lbl_1_data_156A00[32];
extern void fn_1_544330(void*);

extern void fn_1_5443BC(void *, int);

extern u8 lbl_1_data_156A20[40];
extern void RosterWork_Create(void*);

extern void RosterWork_Destroy(void *, int);

void SeasonRosterWork_Init();

void RosterWork_End(void);
extern u8 gWinterStops[80];

extern u8 lbl_1_data_156A48[104];
extern void Calendar_Create(void*);

extern void Calendar_Destroy(void *, int);

extern void* SeasonCalendar_GetWinterStopEntry(void*);

#pragma cplusplus on

#pragma cplusplus reset

extern void Season_QueueDayMessages(void);
extern void SeasonMessage_QueueStreakNotice(void);
extern void SeasonMessage_QueueWinLossMilestone(void);
extern s32 DayWork_ProcessWeekEnd(void);
extern s32 WeeklyAward_IsToday(void);
extern void SeasonMessages_QueueWeeklyAwards(void);

extern s32 Season_ProcessMonthEnd(void);
extern void SeasonTrophies_AddMonthlyAwards(s32);
extern void SeasonMessages_QueueMonthlyAwards(s32);
extern void SeasonTrophies_AddYearAwards(void);
extern void SeasonMessages_QueueTeamLeadersNews(void);
extern void Finance_AddStandingsIncome(void);
extern s32 Finance_CalcPayroll(void);
extern void Finance_SetYearPayroll(s32, s32);
extern void Finance_PayLuxuryTax(void);
#pragma opt_propagation off
#pragma cplusplus on

#pragma cplusplus reset
#pragma opt_propagation reset
extern s32 Season_CloseYear(void);
extern void SeasonMatchBonusManager_ResetLevelBonuses(void);
extern void Season_SetToday(u32);
extern s32 Season_AdvanceDay(void *);
extern void TabbedRowList_Create(void *);
extern u8 lbl_1_data_156980[];
void *RenewalPlayerList_Create(void *arg0);

extern s32 lbl_1_bss_22A80[2];
extern u8 lbl_1_bss_22A88;

extern s32 Season_OpenSeason(void);
extern void Season_SaveTeamLevel(s32);
#pragma cplusplus on

#pragma cplusplus reset

s32 Season_ProcessMonthStart(void);
void Finance_ClearMonthlyLedger(void);
void Finance_StoreBalance(void);

void* DayWork_EndRegularDay(void);
extern void Finance_PayDailySalaries(void*);

extern void DayWork_Destroy(void *, int);

extern void ModeData_Destroy(void *, int);

typedef struct { u8 b[0x30]; } E30_63F704;
typedef struct { u8 b[0x2C]; } E2C_63F704;
typedef struct {
    u8 pad[0x42600];
    E30_63F704 t1[19][10];
    E30_63F704 t2[15][10];
    E30_63F704 t3[7][10];
    E30_63F704 t4[2][10];
    E2C_63F704 t5[3][10];
    E2C_63F704 t6[10];
} D63F704;

#pragma scheduling on

#pragma scheduling reset

#pragma cplusplus on
extern "C" void RenewalPlayerList_SetRenewalChoice(VCls58 *, int, u8);
#pragma cplusplus reset
void *RenewalMenu_Create(void *);

extern void YesNoWindowHolder_Init(void *, int);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 Input_IsDownPressed(s32);
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
extern "C" s32 Input_IsHelpPressed(void);
extern "C" void SeasonScreen_OpenHelpOverlay(void *);
extern "C" void *Engine_GetSound(void);
extern "C" void Sound_PlayEffect(void *, s32);
extern "C" s32 Scene_GetPrevious(void *);
extern "C" void SeasonModeTask_GetSceneQueue();
extern "C" void SeasonSceneQueue_QueuePointsThenTarget(void *, s32);
extern "C" s32 SeasonSceneQueue_PopScene(void *);
extern "C" void SeasonScreen_GoToScene(void *, s32, s32);
extern "C" void SeasonScreen_FinishWithSound(void *, s32, s32);
extern u8 lbl_1_data_156B10[12];

extern "C" s32 Input_IsUpPressed(s32 type);
extern "C" s32 Input_IsDownPressed(s32 type);
extern "C" s32 Input_IsRightPressed(s32 type);
extern "C" s32 Input_IsLeftPressed(s32 type);
extern "C" s32 Input_IsAcceptPressed(s32 type);
extern "C" s32 TeamGrid_IsAtTop(void *p);
extern "C" void TeamGrid_MoveUp(void *p);
extern "C" void TeamGrid_MoveDown(void *p);
extern "C" void TeamGrid_MoveRight(void *p);
extern "C" void TeamGrid_MoveLeft(void *p);
extern "C" void TeamGrid_SetCursorInUse(void *p, s32 type);
extern "C" s32 TeamGrid_GetTeam(void *p, s32 type);
extern "C" void SeasonArrangeSaveMenu_PrepareTeamExport(u8 *self);
extern u8 lbl_1_data_156B1C[12];

extern "C" void *SeasonModeTask_GetArrangeExport(void);
extern "C" int ArrangeExportTask_WasSaved(void *);
extern "C" void TeamGrid_SetCursorInUse(void *, s32);
extern "C" void Arrange_SaveTeamAs(s32, void *);
extern "C" void TeamGrid_RefreshArrangeTeams(void *);
extern "C" void *SeasonTeamCellHolder_Access(void *);
extern "C" void SeasonTeamCell_SetTeam(void *, void *, s32, s32);
extern "C" s32 Arrange_GetTeam(s32);
extern "C" void SeasonArrangeSaveMenu_CopyTeamForExport(void *, s32);
extern "C" void ArrangeExport_BuildTeam(void *, s32);
extern "C" void ArrangeExportTask_SaveTeam(void *);
extern "C" int fn_1_64071C(u8 *arg0);
extern u8 lbl_1_data_156B28[12];
extern u8 lbl_1_data_156B34[12];

extern u8 lbl_1_data_156C50[];

#pragma cplusplus reset
extern void RosterFiller_New();
extern void *RosterFiller_Get();
extern void RosterFiller_Free();
extern void Renewal_ReleaseUnsigned(void *, void *, void *);
extern void Renewal_ReleasePlayer(void *, s32, s32);
extern void RosterRow_CreateWithValues(void *, s32, s32, s32, s32, s32, s32);
extern void *RenewalContractList_InitStorage(void *);
extern void *RenewalContractList_DestroyStorage(void *, int);
extern void RenewalContractList_AppendRow();
extern void RenewalContractList_CursorBegin(void *, u32);
extern void RenewalContractList_CursorEnd(void *, void *);
extern void *SeasonScreen_Destroy(void *, int);
extern u8 lbl_1_data_156C50[];

void *RenewalRowStorage_Destroy(void *, int);

void RenewalContractList_CursorSet(void *arg0, s32 arg1, s32 arg2);
int RenewalRowStorage_GetCount(int *);
void *RenewalRowStorage_Create(void *);
extern u8 lbl_1_data_156C40[16];

extern s32 RenewalContractList_GetCount(void *);
void RenewalContractList_CursorEnd(void *, void *);

#pragma cplusplus on

#pragma cplusplus reset

extern void fn_1_14348(void *);
#pragma cplusplus on
#pragma dont_inline on

extern "C" void SeasonScreen_Refresh(void *);
#pragma cplusplus on
#pragma dont_inline on

extern void fn_1_17308(void *);

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus reset

void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);
extern u8 lbl_1_rodata_3FA48[24];
void fn_1_230268(void *);

extern void SeasonScreen_Build(void *);
extern void Screen_AddTitle(void *, int, s32);
extern void RenewalMenu_BuildRenewalControls(void *);
extern void RenewalMenu_FillContractRows(void *);
extern void RenewalMenu_SetStep(void *, int);
extern s32 lbl_1_data_156C30;

#pragma cplusplus on

class VObj64135C {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual s32 vf38(); virtual s32 vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual u16 vf74();
};
struct S64135C {
    u8 pad0[0x2bac];
    s32 cursor;      /* 0x2bac */
    s32 a[44];       /* 0x2bb0 */
    s32 c[44];       /* 0x2c60 */
    s32 b[44];       /* 0x2d10 */
    s32 d[44];       /* 0x2dc0 */
    s32 count;       /* 0x2e70 */
    s32 pad2;
    bool flags[0x44c]; /* 0x2e78 */
    void *m32c4;
    void *m32c8;
    void *m32cc;
    void *m32d0[2];
    VObj64135C *list; /* 0x32d8 */
    void *m32dc;
    void *m32e0;
};
#pragma cplusplus reset

extern int YesNoWindow_IsWaiting(void *);
extern int YesNoWindow_ReadAnswer(void *);
extern void CursorFrame_SetStill(void *, s32);
extern void Screen_SetState(void *, int);
extern int YesNoWindow_IsCancelled(void *);
extern struct TT56E710 lbl_1_rodata_3FA54;
void RenewalMenu_InstallStepMethod(void *, struct T56E710);

#pragma cplusplus on
extern "C" void RenewalPlayerList_SetSalaryFigures(VCls58 *arg0, int arg1, int arg2, int arg3);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
class VObj641C90 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28(void *);
};
class VObj64160C {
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
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5C();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6C();
    virtual void vf70();
    virtual void vf74();
    virtual void vf78();
    virtual void vf7C();
    virtual void vf80();
    virtual void vf84();
    virtual void vf88();
    virtual void vf8C();
    virtual void vf90();
    virtual void vf94();
    virtual void vf98();
    virtual void vf9C();
    virtual void vfA0();
    virtual void vfA4();
    virtual void vfA8();
    virtual void vfAC();
    virtual void vfB0();
    virtual void vfB4();
    virtual void vfB8();
    virtual void vfBC();
    virtual void vfC0(int, int);
};

#pragma cplusplus reset

extern int YesNoWindow_IsWaiting(void *);
extern int YesNoWindow_ReadAnswer(void *);
extern void *Screen_GetTransitions();
extern void SlideGroup_Update();
extern int SlideGroup_IsOver();
extern void OfferDialog_StartInput(void *);
extern u8 PackedPlayer_GetMainPosition();
extern void RosterRow_Create(void *);
extern void OfferDialog_ShowPlayer(void *, void *);

void *OfferDialog_GetRoot(void *arg0);
#pragma cplusplus on
extern "C" void SlideGroup_Reset(void);
extern "C" void SlideGroup_Add(void *, void *);
extern "C" void SlideGroup_StartAll(void *, s32, s32, s32, s32);

#pragma cplusplus reset

struct S641998 { s32 a; s32 b; s32 c; s16 d; u8 pad[0x3e]; };

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 OfferDialog_GetSalary(void *);
extern "C" s32 OfferDialog_GetYears(void *);
extern "C" void RenewalMenu_RefreshProjectedRoster(void *);
extern "C" void Menu_SetButtonDisabled(void *, s32);
extern "C" s32 RenewalMenu_AreOffersUnchanged(void *);
extern "C" void *TabbedRowList_GetCursor(void *);
extern "C" s32 OfferDialog_GetChoice(void *);

#pragma cplusplus reset

typedef struct R641A40 { u16 id; u8 unk2[0x16]; } R641A40;
typedef struct S641A40 { u8 unk0[0x2bb0]; s32 sal[0xb0]; s32 count; s32 base; u8 flag[0x2c]; R641A40 row[44]; u8 pad[0x32dc - 0x2ea4 - 44 * 0x18]; void *f32dc; } S641A40;
#pragma function_align 4

#pragma cplusplus on
extern "C" u32 lbl_1_data_156C38[2];
extern "C" void *Screen_GetLayer(void *, s32);
extern "C" void *SeasonButton_New(void *, s32);
extern "C" void *RosterPanel_New(void *);
extern "C" void RosterPanel_SetMode(void *, s32);
extern "C" void *OfferDialog_New(void *, void *, s32, s32);
extern "C" void *CursorFrame_New(void *, s32);
extern "C" void *YesNoWindow_Add(void *, s32, s32, s32, s32);
extern "C" void fn_1_4C488(void *, s32);
extern "C" s32 Text_GetSeasonText(s32, s32);
extern "C" void YesNoWindow_SetText(void *, s32, s32, s32, s32);
extern "C" void *RenewalPlayerList_New(void *arg0, void *arg1);

#pragma cplusplus reset

typedef struct { f32 x, y, z, w; } Vec4_641EC4;
typedef struct { u16 id; u16 pad; s32 a; s32 b; s32 c; s32 d; u8 e; u8 pad2[3]; } Row641EC4;
typedef struct {
    u8 pad[0x2bb0];
    s32 sal[44];
    s32 yrs[44];
    s32 sal2[44];
    s32 yrs2[44];
    s32 count;
    s32 total;
    u8 flag[0x2c];
    Row641EC4 row[44];
} Obj641EC4;
extern void *Season_GetUserTeam(void);
extern s32 Roster_CountPlayers(s32);
extern u32 fn_1_107A00(s32, s32, s32);
extern void RosterSort_SortIdsByPosition(u16 *, s32, s32);
extern void RenewalPlayerList_AppendRow(u8 *, void *);
extern void Math_ClearVec4(void *);
extern void SeasonLayout_GetIntegerBounds(void *, s32, u32, u32);
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern s32 Rect_GetWidth(void *);
extern s32 SeasonButton_GetPictureId(void *, s32);
extern void CursorFrame_FitPictureFromFile(void *, s32, s32, s32);
extern void TabbedScrollList_InitHeader(void *, void *, void *, void *, s32, s32, s32);
extern void ScrollList_SetCount(void *, s32, s32);
extern s32 Season_GetYearIndex(void);
extern s32 Finance_GetYearPayroll(s32);
extern void RosterPanel_SetCellValue(void *, s32, s32, s32);
extern void RenewalMenu_RefreshProjectedRoster(void *);
extern s32 RenewalMenu_AreOffersUnchanged(void *);
extern void Menu_SetButtonDisabled(void *, s32);
extern u32 lbl_1_data_156C38[2];
extern f32 lbl_1_rodata_3FA90;
#pragma cplusplus on

#pragma cplusplus reset

extern u8 lbl_1_data_156D40[12];
void *RenewalRowStorage_Create(void *);
void *RenewalRowStorage_InitPageRows(void *);
extern u8 lbl_1_data_156D4C[12];
int RenewalRowStorage_NewPage(void *);

int RenewalRowStorage_ClearRows(void *);
void *RenewalRowStorage_DestroyPage(void *, s32);

#pragma cplusplus on
struct VObj6422C0 {
    virtual void vf08(int);
};

#pragma cplusplus reset

#pragma cplusplus on
class VObj642438 {
public:
    virtual ~VObj642438();
};

#pragma cplusplus reset

extern void *lbl_1_data_156D58[];
extern void *CustomLeagueMenu_Create(void *arg0);
extern void ListCursor_Create(void *);
extern void SeasonTeamEntry_Init(void *);

static const s32 screenFiles642[2] = { 0x7EF, 0 };
#pragma cplusplus on
/* Sets a point to zero. */
extern "C" inline void Math_ClearVec4(void *arg) {
    f32 *v = (f32 *)arg;
    v[0] = v[1] = v[2] = 0.0f;
    v[3] = 1.0f;
}
#pragma cplusplus reset

/* Prepares the custom league grid and selection controls. */
void *CustomLeagueMenu_Create(void *arg0) {
    u8 *p = (u8 *)arg0;
    u8 *e1;
    u8 *a;
    u8 *b;
    u8 *e2;
    SeasonScreen_Create(arg0);
    *(void **)p = ((u8 *)lbl_1_data_156D58);
    *(s32 *)(p + 0x2BA4) = -1;
    ListCursor_Create(p + 0x2BA8);
    ListCursor_Create(p + 0x2C14);
    *(s32 *)(p + 0x2C80) = 0;
    a = p + 0x2D30;
    e1 = p + 0x2FD0;
    do {
        Math_ClearVec4(a);
        a += 0x10;
    } while (a < e1);
    b = p + 0x2FD8;
    e2 = p + 0x35C0;
    do {
        SeasonTeamEntry_Init(b);
        b += 0x24;
    } while (b < e2);
    do {
        SeasonTeamEntry_Init(e2);
        e2 += 0x24;
    } while (e2 < p + 0x3BA8);
    *(s32 *)(p + 0x3BA8) = 0;
    *(s32 *)(p + 0x3BCC) = 0;
    *(s32 *)(p + 0x3C78) = 0;
    *(s32 *)(p + 0x3C94) = 0;
    memset(p + 0x3BAC, 0, 0x10);
    memset(p + 0x3BC4, 0, 8);
    memset(p + 0x3BD0, 0, 0xA8);
    memset(p + 0x3BBC, 0, 8);
    memset(p + 0x3C7C, 0, 0x18);
    memset(p + 0x2FD8, 0, 0x5E8);
    return arg0;
}

void SeasonTeamEntry_Init(void *arg0) {
    *(s32 *)arg0 = 0;
    *(s32 *)((char *)arg0 + 4) = 0;
    *(s32 *)((char *)arg0 + 8) = 2;
    *(s32 *)((char *)arg0 + 0xc) = 3;
    *(s32 *)((char *)arg0 + 0x10) = 0;
    *(s32 *)((char *)arg0 + 0x14) = 0;
    *(s32 *)((char *)arg0 + 0x18) = 0;
    *(u8 *)((char *)arg0 + 0x1c) = 0;
    *(s32 *)((char *)arg0 + 0x20) = 0;
}

/* Cleans up the custom league setup screen when it closes. */
void *CustomLeagueMenu_Destroy(void *arg0, s32 arg1) {
    extern void ListCursor_Destroy(void *, s32);
    extern void *SeasonScreen_Destroy(void *, int);
    extern void Memory_Delete(void *);
    if (arg0 != 0) {
        ListCursor_Destroy((u8 *)arg0 + 0x2C14, -1);
        ListCursor_Destroy((u8 *)arg0 + 0x2BA8, -1);
        SeasonScreen_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus on
struct D6426 { virtual ~D6426(); };
struct S6426 {
    u8 pad0[0x3BA8]; D6426 *x3BA8; D6426 *a[4]; D6426 *b[2]; D6426 *c[2]; D6426 *x3BCC; D6426 *d[42]; D6426 *x3C78; D6426 *e[6]; D6426 *x3C94;
};
#define DEL6426(p) if (p) { delete p; p = 0; }
#pragma opt_lifetimes off
/* Clears the controls and pictures from the custom league setup screen. */
extern "C" void CustomLeagueMenu_Release(S6426 *o) {
    s32 i;
    ((void (*)(void *))fn_1_E4D1C)(o);
    for (i = 0; i < 6; i++) {
        DEL6426(o->e[i])
    }
    for (i = 0; i < 42; i++) {
        DEL6426(o->d[i])
    }
    for (i = 0; i < 4; i++) {
        DEL6426(o->a[i])
    }
    for (i = 0; i < 2; i++) {
        DEL6426(o->c[i])
        DEL6426(o->b[i])
    }
    DEL6426(o->x3C94)
    DEL6426(o->x3C78)
    DEL6426(o->x3BCC)
    DEL6426(o->x3BA8)
}
#pragma opt_lifetimes reset
#pragma cplusplus reset


#pragma cplusplus on
/* Starts showing the layout screen with its selection frame hidden. */
extern "C" void CustomLeagueMenu_StartEnter(L6429_Obj *arg0) {
    extern void fn_1_14348(void *);
    fn_1_14348(arg0);
    arg0->m3BC0->v2(0);
}

#pragma cplusplus on
extern "C" void CustomLeagueMenu_Refresh(L6429_Obj *arg0) {
    extern void SeasonScreen_Refresh(void *);
    SeasonScreen_Refresh(arg0);
    arg0->m3BC0->v2(1);
}

/* Starts leaving the custom league grid. */
extern "C" void CustomLeagueMenu_StartLeave(L6429_Obj *arg0) {
    extern void fn_1_17308(void *);
    fn_1_17308(arg0);
    arg0->m3BC0->v2(0);
}

#pragma cplusplus reset

#pragma cplusplus reset

void SeasonScreen_RequestCommonFiles(void *);
/* Loads the resources for the custom league setup screen. */
void CustomLeagueMenu_RequestFiles(void *arg0) {
    fn_1_230268(arg0);
    Scene_SetFiles(Scene_GetManager(), (void *)screenFiles642, 1);
    SeasonScreen_RequestCommonFiles(arg0);
}

/* Sets up the custom league setup screen. */
void CustomLeagueMenu_Build(L642A_Obj *arg0) {
    extern void SeasonScreen_Build(void *);
    extern void ListCursor_InitLine(void *, s32, s32, s32);
    extern void ListCursor_SetOrientation(void *, s32);
    extern void fn_1_8216C(void *, s32);
    extern void ListCursor_SetColumns(void *, s32);
    extern void ListCursor_SetCount(void *, s32);
    extern void ListCursor_SetIndex();
    extern void CustomLeagueMenu_BuildLeagueGrid(void *);
    extern void CustomLeague_LoadTeams(void *);
    extern void CustomLeagueMenu_RefreshLayoutCursor(void *, s32);
    SeasonScreen_Build(arg0);
    Screen_AddTitle(arg0, 0x7EF, 0x40000898);
    ListCursor_InitLine(arg0->m2C14, 2, 1, 0);
    ListCursor_SetOrientation(arg0->m2BA8, 1);
    fn_1_8216C(arg0->m2BA8, 1);
    ListCursor_SetColumns(arg0->m2BA8, 7);
    ListCursor_SetCount(arg0->m2BA8, 0x2A);
    ListCursor_SetIndex(arg0->m2BA8, 0);
    CustomLeagueMenu_BuildLeagueGrid(arg0);
    CustomLeague_LoadTeams(arg0);
    CustomLeagueMenu_RefreshLayoutCursor(arg0, 1);
}

#pragma cplusplus on
/* Updates the custom league setup screen as it runs. */
extern "C" void CustomLeagueMenu_Update(Ptmf642AE0 *arg0) {
    Screen_Update(arg0);
    (arg0->*(arg0->pmf))();
}
#pragma cplusplus reset

void CustomLeagueMenu_InstallStepMethod(void *, struct T555A84);
void CustomLeagueMenu_SetStep(void *, s32);
void CustomLeagueMenu_HandleLayoutButtons(u8 *);
void CustomLeagueMenu_HandleTeamGrid(u8 *);
void CustomLeagueMenu_HandleTeamSwapInput(u8 *);
void CustomLeagueMenu_FinishLayoutPrompt(u8 *);
__declspec(section ".rodata") static struct TT555A84 stateMethods642 = { { { 0, -1, (s32)CustomLeagueMenu_HandleLayoutButtons }, { 0, -1, (s32)CustomLeagueMenu_HandleTeamGrid }, { 0, -1, (s32)CustomLeagueMenu_HandleTeamSwapInput }, { 0, -1, (s32)CustomLeagueMenu_FinishLayoutPrompt } } };
/* Selects the next custom league editing step. */
void CustomLeagueMenu_SetStep(void *arg0, s32 arg1) {
    struct TT555A84 tbl;
    struct T555A84 sel;
    M2C_FIELD(arg0, s32 *, 0x2BA4) = arg1;
    tbl = stateMethods642;
    sel = tbl.t[arg1];
    CustomLeagueMenu_InstallStepMethod(arg0, sel);
}

/* Installs the active custom league editing behavior. */
void CustomLeagueMenu_InstallStepMethod(void *__restrict arg0, struct T555A84 arg1) {
    s32 *__restrict src = (s32 *)&arg1;
    s32 *__restrict dst = (s32 *)((u8 *)arg0 + 0x2B98);
    dst[0] = src[0];
    dst[1] = src[1];
    dst[2] = src[2];
}

extern void ListCursor_SetIndex(void *p, s32 v);
extern s32 ListCursor_GetIndex(void *p);
extern s32 Input_IsUpPressed(s32 t);
extern s32 Input_IsDownPressed(s32 t);
extern s32 Input_IsRightPressed(s32 t);
extern s32 Input_IsLeftPressed(s32 t);
extern s32 Input_IsAcceptPressed(s32 t);
extern s32 Input_IsCancelPressed(s32 t);
extern s32 Input_IsHelpPressed(void);
extern s32 ListCursor_MoveLeft(void *p);
extern s32 ListCursor_MoveRight(void *p);
extern void CustomLeagueMenu_RefreshLayoutCursor(void *p, s32 v);
extern void CustomLeagueMenu_SetStep(void *p, s32 v);
extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *p, s32 v);
extern s32 Menu_IsButtonDisabled(void *p);
extern void CursorFrame_SetStill(void *p, s32 v);
extern void YesNoWindow_Open(void *p, s32 a, s32 b);
extern void CustomLeague_LoadTeams(void *p);
extern void SeasonScreen_FinishWithSound(void *p, s32 a, s32 b);
extern void SeasonScreen_OpenHelpOverlay(void *p);
/* Lets the player move between the league grid, confirmation and undo controls. */
void CustomLeagueMenu_HandleLayoutButtons(u8 *arg0) {
    if (Input_IsUpPressed(0)) {
        ListCursor_SetIndex(arg0 + 0x2BA8, 0x29);
        ListCursor_SetIndex(arg0 + 0x2C14, 0);
        CustomLeagueMenu_RefreshLayoutCursor(arg0, 0);
        CustomLeagueMenu_SetStep(arg0, 1);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (Input_IsDownPressed(0)) {
        ListCursor_SetIndex(arg0 + 0x2BA8, 0);
        ListCursor_SetIndex(arg0 + 0x2C14, 0);
        CustomLeagueMenu_RefreshLayoutCursor(arg0, 0);
        CustomLeagueMenu_SetStep(arg0, 1);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (Input_IsLeftPressed(0)) {
        if (ListCursor_MoveLeft(arg0 + 0x2C14)) {
            CustomLeagueMenu_RefreshLayoutCursor(arg0, 1);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsRightPressed(0)) {
        if (ListCursor_MoveRight(arg0 + 0x2C14)) {
            CustomLeagueMenu_RefreshLayoutCursor(arg0, 1);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsAcceptPressed(0)) {
        if (ListCursor_GetIndex(arg0 + 0x2C14) == 0) {
            if (Menu_IsButtonDisabled(*(void **)(arg0 + 0x3BC4))) {
                Sound_PlayEffect(Engine_GetSound(), 0x1003);
            } else {
                CursorFrame_SetStill(*(void **)(arg0 + 0x3BC0), 1);
                YesNoWindow_Open(*(void **)(arg0 + 0x3C94), 1, 1);
                CustomLeagueMenu_SetStep(arg0, 3);
            }
        } else {
            if (Menu_IsButtonDisabled(*(void **)(arg0 + 0x3BC8))) {
                Sound_PlayEffect(Engine_GetSound(), 0x1003);
            } else {
                CustomLeague_LoadTeams(arg0);
                Sound_PlayEffect(Engine_GetSound(), 0x1002);
            }
        }
    } else if (Input_IsCancelPressed(0)) {
        if (ListCursor_GetIndex(arg0 + 0x2C14) == 0) {
            SeasonScreen_FinishWithSound(arg0, 0, 1);
        } else {
            ListCursor_SetIndex(arg0 + 0x2C14, 0);
            CustomLeagueMenu_RefreshLayoutCursor(arg0, 1);
            Sound_PlayEffect(Engine_GetSound(), 0x1002);
        }
    } else if (Input_IsHelpPressed()) {
        SeasonScreen_OpenHelpOverlay(arg0);
    }
}

extern void ListCursor_SetIndex();
void CustomLeague_SwapTeams(L643_Obj *, s32, s32);
#pragma cplusplus on
extern "C" s32 Input_IsUpPressed(s32);
extern "C" s32 Input_IsDownPressed(s32);
extern "C" s32 Input_IsRightPressed(s32);
extern "C" s32 Input_IsLeftPressed(s32);
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
extern "C" s32 Input_IsHelpPressed(void);
extern "C" s32 ListCursor_MoveUp(void *);
extern "C" s32 ListCursor_MoveDown(void *);
extern "C" s32 ListCursor_MoveLeft(void *);
extern "C" s32 ListCursor_MoveRight(void *);
extern "C" s32 ListCursor_DidWrap(void *);
extern "C" void CustomLeagueMenu_RefreshLayoutCursor(void *, s32);
extern "C" void CustomLeagueMenu_SetStep(void *, s32);
extern "C" void SeasonScreen_OpenHelpOverlay(void *);
extern "C" void *Engine_GetSound(void);
extern "C" void Sound_PlayEffect(void *, s32);
extern "C" void Pane_SetPos(void *, void *);
extern "C" void *Pane_GetPos(void *);
/* Moves through the league grid and marks the chosen club. */
extern "C" void CustomLeagueMenu_HandleTeamGrid(u8 *arg0) {
    s32 idx;

    if (Input_IsUpPressed(0)) {
        if (ListCursor_MoveUp(arg0 + 0x2BA8)) {
            CustomLeagueMenu_RefreshLayoutCursor(arg0, ListCursor_DidWrap(arg0 + 0x2BA8));
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsDownPressed(0)) {
        if (ListCursor_MoveDown(arg0 + 0x2BA8)) {
            CustomLeagueMenu_RefreshLayoutCursor(arg0, ListCursor_DidWrap(arg0 + 0x2BA8));
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsLeftPressed(0)) {
        if (ListCursor_MoveLeft(arg0 + 0x2BA8)) {
            CustomLeagueMenu_RefreshLayoutCursor(arg0, 0);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsRightPressed(0)) {
        if (ListCursor_MoveRight(arg0 + 0x2BA8)) {
            CustomLeagueMenu_RefreshLayoutCursor(arg0, 0);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsAcceptPressed(0)) {
        idx = ListCursor_GetIndex(arg0 + 0x2BA8);
        *(s32 *)(arg0 + 0x2C80) = idx;
        Pane_SetPos(*(void **)(arg0 + 0x3BBC), Pane_GetPos(*(void **)(arg0 + idx * 4 + 0x3BD0)));
        (*(VCls621B58 **)(arg0 + 0x3BBC))->vf10(1);
        CustomLeagueMenu_SetStep(arg0, 2);
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
    } else if (Input_IsCancelPressed(0)) {
        CustomLeagueMenu_RefreshLayoutCursor(arg0, 1);
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
    } else if (Input_IsHelpPressed()) {
        SeasonScreen_OpenHelpOverlay(arg0);
    }
}

#pragma cplusplus on
/* Lets the player choose where to move the selected team. */
extern "C" void CustomLeagueMenu_HandleTeamSwapInput(u8 *arg0) {
    if (Input_IsUpPressed(0)) {
        if (ListCursor_MoveUp(arg0 + 0x2BA8)) {
            CustomLeagueMenu_RefreshLayoutCursor(arg0, 0);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsDownPressed(0)) {
        if (ListCursor_MoveDown(arg0 + 0x2BA8)) {
            CustomLeagueMenu_RefreshLayoutCursor(arg0, 0);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsLeftPressed(0)) {
        if (ListCursor_MoveLeft(arg0 + 0x2BA8)) {
            CustomLeagueMenu_RefreshLayoutCursor(arg0, 0);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsRightPressed(0)) {
        if (ListCursor_MoveRight(arg0 + 0x2BA8)) {
            CustomLeagueMenu_RefreshLayoutCursor(arg0, 0);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsAcceptPressed(0)) {
        (*(VCls621B58 **)(arg0 + 0x3BBC))->vf10(0);
        CustomLeague_SwapTeams((L643_Obj *)arg0, ListCursor_GetIndex(arg0 + 0x2BA8), *(s32 *)(arg0 + 0x2C80));
        CustomLeagueMenu_SetStep(arg0, 1);
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
    } else if (Input_IsCancelPressed(0)) {
        (*(VCls621B58 **)(arg0 + 0x3BBC))->vf10(0);
        ListCursor_SetIndex(arg0 + 0x2BA8, *(s32 *)(arg0 + 0x2C80));
        CustomLeagueMenu_RefreshLayoutCursor(arg0, 0);
        CustomLeagueMenu_SetStep(arg0, 1);
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
    } else if (Input_IsHelpPressed()) {
        SeasonScreen_OpenHelpOverlay(arg0);
    }
}
#pragma cplusplus reset

#pragma cplusplus reset
extern void *DraftProspectMenu_Create(void *);
extern void CursorFrame_SetSizeKind(void *, s32);
extern void *Pane_GetPos(void *);
extern void CustomLeague_Confirm(void *);
#pragma cplusplus on
/* Applies the custom league and returns to setup when the player confirms. */
extern "C" void CustomLeagueMenu_FinishLayoutPrompt(u8 *arg0) {
    if (YesNoWindow_IsWaiting(*(void **)(arg0 + 0x3C94)) == 0) {
        if (YesNoWindow_ReadAnswer(*(void **)(arg0 + 0x3C94)) != 0) {
            CustomLeague_Confirm(arg0);
            ((VObj64160C *)arg0)->vfC0(0xC7, 0);
            Screen_SetState(arg0, 7);
        } else {
            CursorFrame_SetStill(*(void **)(arg0 + 0x3BC0), 0);
            CustomLeagueMenu_SetStep(arg0, 0);
        }
    }
}
#pragma cplusplus reset

/* Updates the highlight for the current grid cell or header button. */
void CustomLeagueMenu_RefreshLayoutCursor(void *arg0, s32 arg1) {
    s32 idx;
    if (arg1) {
        idx = ListCursor_GetIndex((u8 *)arg0 + 0x2C14);
        CursorFrame_SetSizeKind(*(void **)((u8 *)arg0 + 0x3BC0), 6);
        Pane_SetPos(*(void **)((u8 *)arg0 + 0x3BC0), Pane_GetPos(*(void **)((u8 *)arg0 + idx * 4 + 0x3BC4)));
        CustomLeagueMenu_SetStep(arg0, 0);
    } else {
        idx = ListCursor_GetIndex((u8 *)arg0 + 0x2BA8);
        CursorFrame_SetSizeKind(*(void **)((u8 *)arg0 + 0x3BC0), 8);
        Pane_SetPos(*(void **)((u8 *)arg0 + 0x3BC0), Pane_GetPos(*(void **)((u8 *)arg0 + idx * 4 + 0x3BD0)));
    }
}

#pragma cplusplus reset
/* Sends the edited league layout (slots with a team, in order) to the season data. */
extern void *SeasonSetup_Get(void);
extern void SeasonSetup_SetUserTeam(u8 *, s32);
extern void SeasonSetup_WriteTeamEntry(void *, s32, s32, s32, s32);
extern void SeasonSetup_SetArrangeTeam(void *, s32, s32, s32, s32, s32, u8);
extern void *Season_PlaceTeams(void *);
#pragma use_lmw_stmw on
/* Takes the teams as the user ordered them in the leagues and divisions and creates the season with them. */
void CustomLeague_Confirm(void *arg0) {
    typedef struct Slot { s32 team; s32 b; s32 c; s32 d; s32 emblem; s32 f; s32 g; u8 h; s32 i; } Slot;
    typedef struct Obj { u8 pad[0x2FD0]; s32 team; s32 color; Slot ent[42]; } Obj;
    s32 rank;
    s32 count;
    s32 league;
    s32 division;
    s32 i;
    s32 slot;
    Obj *self = arg0;
    rank = 0;
    count = 0;
    for (league = 0; league < 2; league++) {
        for (division = 0; division < 3; division++) {
            for (i = 0; i < 7; i++) {
                slot = i + division * 7 + league * 21;
                if (self->team == self->ent[slot].team && self->color == self->ent[slot].f) {
                    if (self->team == 0x41) {
                        SeasonSetup_SetUserTeam(SeasonSetup_Get(), 0x1E);
                    } else if (self->team == 0x42) {
                        SeasonSetup_SetUserTeam(SeasonSetup_Get(), 0x1F);
                    } else {
                        SeasonSetup_SetUserTeam(SeasonSetup_Get(), rank);
                    }
                }
                if (self->ent[slot].team != 0) {
                    void *season = SeasonSetup_Get();
                    SeasonSetup_WriteTeamEntry(season, count, *(s32 *)&self->ent[slot], league, division);
                    if (self->ent[slot].emblem != 0) {
                        s32 emblem = self->ent[slot].emblem;
                        season = SeasonSetup_Get();
                        SeasonSetup_SetArrangeTeam(season, count, emblem, self->ent[slot].b, self->ent[slot].f, self->ent[slot].g, self->ent[slot].h);
                    }
                    count++;
                    if (self->ent[slot].team != 0x41 && self->ent[slot].team != 0x42) rank++;
                }
            }
        }
    }
    Season_PlaceTeams(SeasonSetup_Get());
}
#pragma use_lmw_stmw reset


void SeasonSetup_SetUserTeam(u8 *arg0, s32 arg1) {
    *(s32 *)(arg0 + 0x108) = arg1;
}

extern void* SeasonSetup_Get(void);
extern void* SeasonSetup_GetTeam(void*, s32);
extern void* SeasonSetup_GetTeamCount(void*);
#pragma push
#pragma use_lmw_stmw on
/* Fills the custom league screen with the teams of each division. */
void CustomLeague_LoadTeams(void *arg0) {
    s32 index = 0;
    s32 league;
    s32 division;
    s32 n;
    L643_Obj *obj = arg0;
    s32 count;
    s32 i;

    count = (s32)SeasonSetup_GetTeamCount(SeasonSetup_Get());
    for (league = 0; league < 2; league++) {
        for (division = 0; division < 3; division++) {
            n = 0;
            for (i = 0; i < count; i++) {
                L643_Rec *team = SeasonSetup_GetTeam(SeasonSetup_Get(), i);
                if (team->a != 0 && team->c == league && team->d == division) {
                    CustomLeagueMenu_AssignTeamEntry((L643_Rec *)&obj->ent[index], team);
                    CustomLeagueMenu_AssignTeamEntry((L643_Rec *)&obj->saved[index], team);
                    CustomLeagueMenu_RefreshTeamBadge(obj, index, 0);
                    index++;
                    n++;
                }
            }
            for (; n < 7; n++) {
                obj->ent[index].a = 0;
                obj->ent[index].c = league;
                obj->ent[index].d = division;
                CustomLeagueMenu_AssignTeamEntry((L643_Rec *)&obj->saved[index], (L643_Rec *)&obj->ent[index]);
                CustomLeagueMenu_RefreshTeamBadge(obj, index, 0);
                index++;
            }
            CustomLeagueMenu_ShowMissingTeams(obj, league * 21 + division * 7);
        }
    }
    CustomLeagueMenu_CheckLayout(obj);
}
#pragma pop

void *SeasonSetup_GetTeamCount(void *arg0);
void *SeasonSetup_GetTeamCount(void *arg0) {
    return M2C_FIELD(arg0, void **, 0x104);
}

/* Replaces a league layout entry with another team’s details. */
void CustomLeagueMenu_AssignTeamEntry(L643_Rec *__restrict arg0, L643_Rec *__restrict arg1) {
    arg0->a = arg1->a;
    arg0->b = arg1->b;
    arg0->c = arg1->c;
    arg0->d = arg1->d;
    arg0->e = arg1->e;
    arg0->f = arg1->f;
    arg0->g = arg1->g;
    arg0->h = arg1->h;
    arg0->i = arg1->i;
}

/* Exchanges two teams on the custom league screen. */
void CustomLeague_SwapTeams(L643_Obj *arg0, s32 arg1, s32 arg2) {
    CustomLeagueMenu_SwapTeamEntries(&arg0->ent[arg1], &arg0->ent[arg2]);
    CustomLeagueMenu_SwapCellValues(&arg0->ent[arg1].c, &arg0->ent[arg2].c);
    CustomLeagueMenu_RefreshTeamBadge(arg0, arg1, 0);
    CustomLeagueMenu_RefreshTeamBadge(arg0, arg2, 0);
    CustomLeagueMenu_ShowMissingTeams(arg0, arg1);
    CustomLeagueMenu_ShowMissingTeams(arg0, arg2);
    CustomLeagueMenu_CheckLayout(arg0);
}

/* Exchanges the values of two league grid cells. */
void CustomLeagueMenu_SwapCellValues(s32 *arg0, s32 *arg1) {
    s32 tmp = *fn_1_643758(arg0);
    *arg0 = *fn_1_643758(arg1);
    *arg1 = *fn_1_643758(&tmp);
}

s32 *fn_1_643758(s32 *arg0) {
    return arg0;
}

/* Exchanges two teams in the league layout. */
void CustomLeagueMenu_SwapTeamEntries(void *arg0, void *arg1) {
    L643_Rec tmp;
    CustomLeagueMenu_CopyTeamEntry(&tmp, fn_1_6437C8(arg0));
    CustomLeagueMenu_AssignTeamEntry(arg0, fn_1_6437C8(arg1));
    CustomLeagueMenu_AssignTeamEntry(arg1, fn_1_6437C8(&tmp));
}

extern void *SeasonSetup_Get(void);
extern void *SeasonSetup_GetShownTeam(void *, const u8 *);
extern void SeasonTeamCell_ShowTeamWithNumber(void *, void *, s32, s32, u8);
extern void Pane_SetPos(void *, void *);
extern L643_Rec *fn_1_6437C8(L643_Rec *);
L643_Rec *fn_1_6437C8(L643_Rec *arg0) {
    return arg0;
}

/* Keeps a copy of a team’s layout entry for an exchange. */
void CustomLeagueMenu_CopyTeamEntry(L643_Rec *__restrict arg0, L643_Rec *__restrict arg1) {
    arg0->a = arg1->a;
    arg0->b = arg1->b;
    arg0->c = arg1->c;
    arg0->d = arg1->d;
    arg0->e = arg1->e;
    arg0->f = arg1->f;
    arg0->g = arg1->g;
    arg0->h = arg1->h;
    arg0->i = arg1->i;
}

extern L643_Rec *fn_1_6437C8(L643_Rec *);
/* Redraws the club emblem in one league layout slot. */
void CustomLeagueMenu_RefreshTeamBadge(void *arg0, s32 arg1, s32 arg2) {
    L643_Obj *o = arg0;
    void *value = SeasonSetup_GetShownTeam(SeasonSetup_Get(), (const u8 *)&o->ent[arg1]);
    SeasonTeamCell_ShowTeamWithNumber(*(void **)((u8 *)o + arg1 * 4 + 0x3BD0), value, o->ent[arg1].c, o->ent[arg1].e, (u8)o->ent[arg1].f);
    Pane_SetPos(*(void **)((u8 *)o + arg1 * 4 + 0x3BD0), (u8 *)o + arg1 * 16 + 0x2D30);
}

void CustomLeagueMenu_ShowMissingTeams(void *a0, long arg1) {
    u8 *arg0 = (u8 *)a0;
    int idx = arg1 / 7;
    s32 (*p)[9] = (s32 (*)[9])(arg0 + 0x2FD8) + idx * 7;
    int n = 0;
    int d;
    if (p[0][0] != 0) n++;
    if (p[1][0] != 0) n++;
    if (p[2][0] != 0) n++;
    if (p[3][0] != 0) n++;
    if (p[4][0] != 0) n++;
    if (p[5][0] != 0) n++;
    if (p[6][0] != 0) n++;
    d = 4 - n;
    NumberText_SetValue(*(void **)(arg0 + idx * 4 + 0x3C7C), d > 0 ? d : 0, 1, 0);
}
#pragma cplusplus on
struct V643970 { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
extern "C" void Menu_SetButtonDisabled(void *, s32);
extern "C" void SeasonTeamCell_ShowTeamWithNumber(void *, void *, s32, s32, u8);
extern "C" void *SeasonSetup_Get(void);
extern "C" void *SeasonSetup_GetShownTeam(void *, const u8 *);
/* Checks the league layout: enables the "confirm" and "undo" buttons and marks an odd number of teams. */
extern "C" void CustomLeagueMenu_CheckLayout(void *arg0) {
    s32 invalid = 0;
    s32 same = 1;
    s32 total = 0;
    L643_Obj *self = (L643_Obj *)arg0;
    s32 league;
    s32 division;
    s32 odd;
    for (league = 0; league < 2; league++) {
        for (division = 0; division < 3; division++) {
            s32 n = 0;
            for (s32 i = 0; i < 7; i++) {
                if (self->ent[league * 21 + division * 7 + i].a != 0) n++;
            }
            if (n < 4) invalid = 1;
        }
    }
    for (s32 i = 0; i < 21; i++) {
        if (self->ent[i].a != 0) total++;
    }
    if (total % 2) {
        invalid = 1;
        odd = 1;
    } else {
        odd = 0;
    }
    for (s32 i = 0; i < 42; i++) {
        if (*(s32 *)((u8 *)self + 0x2FD0) == self->ent[i].a && *(s32 *)((u8 *)self + 0x2FD4) == self->ent[i].f) {
            void *team = SeasonSetup_GetShownTeam(SeasonSetup_Get(), (const u8 *)&self->ent[i]);
            SeasonTeamCell_ShowTeamWithNumber(*(void **)((u8 *)self + 0x3BCC), team, self->ent[i].c, self->ent[i].e, (u8)self->ent[i].f);
        }
        if (self->saved[i].a != self->ent[i].a || self->saved[i].f != self->ent[i].f) same = 0;
    }
    (*(V643970 **)((u8 *)self + 0x3C78))->vf10(odd);
    Menu_SetButtonDisabled(*(void **)((u8 *)self + 0x3BC4), invalid);
    Menu_SetButtonDisabled(*(void **)((u8 *)self + 0x3BC8), same);
}
#pragma cplusplus reset
#pragma cplusplus on
struct O643BC4 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(f32); virtual void vf44(f32);
};
typedef struct { f32 x, y, z, w; } V643BC4 __attribute__((aligned(16)));
struct T643BC4 { s32 x0; s32 x4; s32 x8; s32 xC; s32 x10; s32 x14; };
struct S643BC4 {
    u8 pad0[0x2D30]; V643BC4 pts[42]; u8 pad2[0x2FD0 - 0x2D30 - 42 * 16]; s32 x2fd0, x2fd4; u8 pad3[0x3BA8 - 0x2FD8];
    void *x3ba8; void *x3bac[4]; void *x3bbc[2]; void *x3bc4[2]; void *x3bcc; void *x3bd0[42]; void *x3c78; void *x3c7c[6]; void *x3c94;
};
extern "C" {
void *Screen_CreatePanel(void *, s32); void Panel_SetPalette(void *, s32); void Window_AddTextArray(void *, s32, void *, s32, s32, s32);
void *SeasonTeamCell_New(void *, s32, s32); void SeasonTeamCell_PlaceAt(void *, void *); void *SeasonSetup_GetUserTeamEntry(void *);
}
#pragma fp_contract off
/* Creates the team grid and its selection controls. */
extern "C" void CustomLeagueMenu_BuildLeagueGrid(S643BC4 *self) {
    s32 x = 0x400009BC;
    s32 g[6] = { 0x40000980, 0x40001088, 0x40001354, 0x40000BD4, 0x40000BD4, 0x40000DBC };
    s32 h[2] = { 0x40000100, 0x40000104 };
    s32 pos[8] = { 0x400000B8, 0x400000BC, 0x400000C0, 0x400000C4, 0x400000C8, 0x400000CC, 0x400000D0, 0x400000D4 };
    s32 quad[6] = { 0x400000D8, 0x400000DC, 0x400000E0, 0x400000E8, 0x400000EC, 0x400000F0 };
    s32 ids[6] = { 0x400000A0, 0x400000A4, 0x400000A8, 0x400000AC, 0x400000B0, 0x400000B4 };
    V643BC4 a, b, c, v70, v60, v50, v40, v30, v20;
    s32 i, n, k;
    for (i = 0; i < 4; i++) {
        self->x3bac[i] = Screen_CreatePanel(Screen_GetLayer(self, 9), i / 2 ? 1 : 0);
        Pane_SetRoot(self->x3bac[i], 0);
        if (i == 0) Panel_SetPalette(self->x3bac[i], 2);
        else if (i == 1) Panel_SetPalette(self->x3bac[i], 0);
        SeasonLayout_GetPicturePosition(&v70, 0x7EF, pos[i * 2]);
        Pane_SetPos(self->x3bac[i], &v70);
        SeasonLayout_GetIntegerBounds(&v60, 0x7EF, pos[i * 2], pos[i * 2 + 1]);
        ((O643BC4 *)self->x3bac[i])->vf40(Rect_GetWidth(&v60));
        SeasonLayout_GetIntegerBounds(&v50, 0x7EF, pos[i * 2], pos[i * 2 + 1]);
        ((O643BC4 *)self->x3bac[i])->vf44(Rect_GetHeight(&v50));
    }
    self->x3ba8 = Window_New(Screen_GetLayer(self, 9));
    Pane_SetRoot(self->x3ba8, 0);
    Window_AddTextArray(self->x3ba8, 0x7EF, g, 6, 0, 0);
    for (s32 button = 0; button < 2; button++) {
        self->x3bc4[button] = SeasonButton_New(Screen_GetLayer(self, 0xC), button);
        Pane_SetRoot(self->x3bc4[button], 0);
        SeasonLayout_GetPicturePosition(&v40, 0x7EF, h[button]);
        Pane_SetPos(self->x3bc4[button], &v40);
    }
    {
        T643BC4 *t = (T643BC4 *)SeasonSetup_GetUserTeamEntry(SeasonSetup_Get());
        void *u = SeasonSetup_GetShownTeam(SeasonSetup_Get(), (const u8 *)t);
        self->x2fd0 = t->x0;
        self->x2fd4 = t->x14;
        self->x3bcc = SeasonTeamCell_New(Screen_GetLayer(self, 9), 2, 1);
        Pane_SetRoot(self->x3bcc, 0);
        SeasonLayout_GetPicturePosition(&v30, 0x7EF, 0x400000F8);
        SeasonTeamCell_PlaceAt(self->x3bcc, &v30);
        SeasonTeamCell_ShowTeamWithNumber(self->x3bcc, u, t->x8, t->x10, t->x14);
    }
    for (s32 slot = 0; slot < 42; slot++) {
        self->x3bd0[slot] = SeasonTeamCell_New(Screen_GetLayer(self, 9), 1, 0);
        Pane_SetRoot(self->x3bd0[slot], 0);
    }
    for (n = 0; n < 2; n++) {
        Math_ClearVec4(&a);
        Math_ClearVec4(&b);
        Math_ClearVec4(&c);
        Layout_LoadPoint(&a, 0x7EF, quad[(int)(n * 3)]);
        Layout_LoadPoint(&c, 0x7EF, quad[(int)(n * 3 + 1)]);
        Layout_LoadPoint(&b, 0x7EF, quad[(int)(n * 3 + 2)]);
        for (k = 0; k < 21; k++) {
            f32 dx, x0, x1;
            x1 = c.x;
            x0 = a.x;
            dx = x1 - x0;
            self->pts[k + n * 21].x = x0 + dx * (k % 7);
            f32 dy, y0, y1;
            y1 = b.y;
            y0 = a.y;
            dy = y1 - y0;
            self->pts[k + n * 21].y = y0 + dy * (k / 7);
        }
    }
    for (s32 div = 0; div < 6; div++) {
        self->x3c7c[div] = NumberText_Create(Screen_GetLayer(self, 9), 0, 0x10);
        Pane_SetRoot(self->x3c7c[div], 0);
        NumberText_SetAlign(self->x3c7c[div], 1);
        NumberText_SetColor(self->x3c7c[div], div / 3 ? 3 : 1);
        SeasonLayout_GetPicturePosition(&v20, 0x7EF, ids[div]);
        Pane_SetPos(self->x3c7c[div], &v20);
    }
    self->x3c78 = Picture_AddFromFile(Screen_GetLayer(self, 9), 0x7EF, x, 0);
    ((O643BC4 *)self->x3c78)->vf10(0);
    for (s32 page = 0; page < 2; page++) {
        self->x3bbc[page] = CursorFrame_New(Screen_GetLayer(self, 0xC), 0);
        Pane_SetRoot(self->x3bbc[page], 0);
    }
    ((O643BC4 *)self->x3bbc[0])->vf10(0);
    CursorFrame_SetStill(self->x3bbc[0], 1);
    CursorFrame_SetSizeKind(self->x3bbc[0], 8);
    self->x3c94 = YesNoWindow_Add(Screen_GetLayer(self, 0xD), 1, 5, 0, 0);
    fn_1_4C488(self->x3c94, 0);
    YesNoWindow_SetText(self->x3c94, Text_GetSeasonText(0xF, 0), 1, 1, 0x19);
}
#pragma fp_contract reset
#pragma cplusplus reset



/* Opens the draft prospect selection screen. */
void DraftProspectMenu_New(void *arg0) {
    void *p = Memory_New(0x3800);
    void *q = p;
    if (p) q = DraftProspectMenu_Create(p);
    if (q != 0) {
        Task_Start(q, arg0, -1);
    }
}

extern u8 lbl_1_data_156EB8[];
extern void ListCursor_Create(void *);
extern void PieceMesh_Init();
extern void PieceMesh_Destroy();
extern void ModelNode_Init();
extern void ModelNode_Destroy();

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
extern void SeasonScreen_Init(void);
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
extern void fn_1_230DD0(void);
extern void fn_1_34748(void);
extern void SeasonScreen_UpdateSceneAudio(void);
extern void SeasonScreen_GetSceneHelpMode(void);
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateExtraState(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void UpdateTask_TryCast(void);
const f32 lbl_1_rodata_3FB58[2] = { 2.0000591f, 0.0f };
void *lbl_1_data_156D58[60] = {
    0, 0, (void *)CustomLeagueMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)CustomLeagueMenu_Release, (void *)SeasonScreen_Init,
    (void *)SeasonScreen_AreFilesReady, (void *)CustomLeagueMenu_RequestFiles, (void *)Screen_WaitFiles,
    (void *)Screen_StartBuild, (void *)CustomLeagueMenu_Build, (void *)Screen_UpdateEnter,
    (void *)CustomLeagueMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn,
    (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet,
    (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume,
    (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)CustomLeagueMenu_StartEnter, (void *)fn_1_14344,
    (void *)CustomLeagueMenu_Refresh, (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C,
    (void *)Screen_IsEnterOver, (void *)CustomLeagueMenu_StartLeave, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328,
    (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts,
    (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748, (void *)SeasonScreen_BuildSceneHelp,
    (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode
};
