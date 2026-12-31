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
extern void *lbl_1_data_155120[];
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
extern void *lbl_1_data_155190[];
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
extern void *lbl_1_data_154EE0[];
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
extern void *lbl_1_data_1550E0[];
extern void *lbl_1_data_154F94[];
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
extern const s32 lbl_1_rodata_3EEF0[];
extern const s32 lbl_1_rodata_3EF10[];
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
    *(void **)p = ((u8 *)lbl_1_data_155190);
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
extern void *lbl_1_data_154F14[];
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
extern void *lbl_1_data_154E70[];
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



/* Prepares the part that gives injuries in Season. */
Unk8003E330* SeasonInjury_Create(Unk8003E330* arg0) {
    register Unk8003E330* result = arg0;
    InjuryRules_Create(result);
    result->unk0 = ((u8 *)lbl_1_data_154E70);
    return result;
}

extern void InjuryRules_Destroy(void *, int);
extern void Memory_Delete(void *);
/* Puts away the part that gives injuries in Season. */
s32 SeasonInjury_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        InjuryRules_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void *Player_GetTeam(void *);
extern "C" void *SeasonMessage_GetQueue(void);
extern "C" u8 Condition_GetInjuryType(s32);
extern "C" u32 Condition_GetListDays(void *);
/* Tells the user that a player of his has healed, whether he can already play or is still on the injured list. */
extern "C" void SeasonInjury_AnnounceHealed(s32 arg0, s32 arg1, u8 *arg2) {
    if ((s32)Player_GetTeam((void *)arg1) == (s32)Season_GetUserTeam() && Condition_GetInjuryType((s32)(arg2 + 4)) != 0) {
        if (Condition_GetListDays(arg2 + 4) <= 1) {
            u8 *obj = (u8 *)((VClsAlloc *)SeasonMessage_GetQueue())->vf08(0x46, 0);
            *(s16 *)(obj + 4) = (s16)arg1;
        } else {
            u8 *obj = (u8 *)((VClsAlloc *)SeasonMessage_GetQueue())->vf08(0x45, 0);
            *(s16 *)(obj + 4) = (s16)arg1;
        }
        DayEvents_AddUserFlag((u32 *)Season_GetChangeFlags(), 0x10);
    } else {
        DayEvents_AddLeagueFlag((u32 *)Season_GetChangeFlags(), 0x10);
    }
}

extern "C" s32 Injury_PutOnList(s32, s32, u8 *, s32);
extern "C" s32 Condition_GetInjuryDays(s32);
/* Tells the user what happens when the days of a player of his on the injured list end: he comes back or has to
   stay. */
extern "C" void SeasonInjury_AnnounceListEnd(s32 arg0, s32 arg1, u8 *arg2) {
    s32 r;
    if ((s32)Player_GetTeam((void *)arg1) == (s32)Season_GetUserTeam()) {
        r = Injury_PutOnList(arg0, arg1, arg2 + 4, 0);
        if ((u32)Condition_GetInjuryDays((s32)(arg2 + 4)) <= 1) {
            u8 *obj = (u8 *)((VClsAlloc *)SeasonMessage_GetQueue())->vf08(0x48, 0);
            *(s16 *)(obj + 4) = (s16)arg1;
        } else if (r != 0) {
            u8 *obj = (u8 *)((VClsAlloc *)SeasonMessage_GetQueue())->vf08(0x47, 0);
            *(s16 *)(obj + 4) = (s16)arg1;
        }
    }
}
#pragma cplusplus reset

/* Tells whether injuries can happen, by the options of Season. */
s32 SeasonInjury_IsOn(void) {
    s32 SeasonOptions_AreInjuriesOn();
    return SeasonOptions_AreInjuriesOn() != 0;
}

void fn_1_60CCE8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg3 == (s32)Season_GetUserTeam()) {
        DayEvents_AddUserFlag(Season_GetChangeFlags(), 8);
    } else {
        DayEvents_AddLeagueFlag(Season_GetChangeFlags(), 8);
    }
}

extern s32 Player_WasUpBeforeSeptember(s32);
int SeasonInjury_CanHappen(s32 arg0, s32 arg1) {
    return !Player_WasUpBeforeSeptember(arg1);
}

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
/* Tells whether today injuries keep a player out only a while: any day from the season to the postseason. */
int SeasonInjury_IsSeasonTime(void) {
    return !Season_IsOffSeason(Season_GetCalendar());
}

#pragma push
#pragma ppc_iro_level 0
/* Rolls 0 to 99 for the injury of a player, or 0 if he is in a trade being negotiated. */
s32 SeasonInjury_RollChance(s32 arg0, s32 arg1) {
    if (TradeOffer_HasPlayer(arg1) != 0) {
        return 0;
    }
    return Random_GetBelow(100);
}
#pragma pop
int fn_1_60CDCC(void) {
    return 1;
}

#pragma cplusplus on
/* Tells the user that a player of his will be out for a long time, with days and injury. */
extern "C" void SeasonInjury_AnnounceLong(s32 arg0, s32 arg1, void *arg2, s32 arg3) {
    u8 *obj;
    if (arg3 != 0) {
        if ((s32)Player_GetTeam(arg2) == (s32)Season_GetUserTeam()) {
            obj = (u8 *)((VClsAlloc *)SeasonMessage_GetQueue())->vf08(0x44, 0);
            *(s16 *)(obj + 4) = (s16)(s32)arg2;
            *(s32 *)(obj + 0x18) = Condition_GetInjuryDays(arg1) - 1;
            *(s32 *)(obj + 0x1c) = Condition_GetInjuryType(arg1);
        }
    }
}

/* Tells the user that a player of his will be out for more than forty days. */
extern "C" void SeasonInjury_AnnounceVeryLong(s32 arg0, s32 arg1, void *arg2, s32 arg3) {
    u8 *obj;
    if (arg3 != 0) {
        if ((s32)Player_GetTeam(arg2) == (s32)Season_GetUserTeam()) {
            obj = (u8 *)((VClsAlloc *)SeasonMessage_GetQueue())->vf08(0x43, 0);
            *(s16 *)(obj + 4) = (s16)(s32)arg2;
            *(s32 *)(obj + 0x18) = Condition_GetInjuryDays(arg1) - 1;
            *(s32 *)(obj + 0x1c) = Condition_GetInjuryType(arg1);
        }
    }
}

extern "C" u8 *gRecordBook;

/* Gives one of the ten marks of a season batting table of the record book. */
extern "C" u8 *Record_GetSeasonBatting(s32 arg0, s32 arg1) {
    return gRecordBook + arg0 * 0x1E0 + (arg1 - 1) * 0x30;
}

/* Gives one of the ten marks of a season pitching table of the record book. */
extern "C" u8 *Record_GetSeasonPitching(s32 arg0, s32 arg1) {
    return &(gRecordBook + 0x1E00 + arg0 * 0x1E0)[(arg1 - 1) * 0x30];
}

/* Gives one of the ten marks of a career batting table of the record book. */
extern "C" u8 *Record_GetCareerBatting(s32 arg0, s32 arg1) {
    return &(gRecordBook + 0x3C00 + arg0 * 0x1E0)[(arg1 - 1) * 0x30];
}

/* Gives one of the ten marks of a career pitching table of the record book. */
extern "C" u8 *Record_GetCareerPitching(s32 arg0, s32 arg1) {
    return &(gRecordBook + 0x5FA0 + arg0 * 0x1E0)[(arg1 - 1) * 0x30];
}

#pragma dont_inline on
/* Gives one of the ten places of a list of feats of batters. */
extern "C" void *Record_GetMatchFeatBatter(void *arg0, int arg1) {
    return &(gRecordBook + 0x7BC0 + ((s32)arg0 - 0x13) * 0x1E0)[(arg1 - 1) * 0x30];
}

#pragma dont_inline on
/* Gives one of the ten places of a list of feats of pitchers. */
extern "C" void *Record_GetMatchFeatPitcher(void *arg0, int arg1) {
    return &(gRecordBook + 0x88E0 + ((s32)arg0 - 0xF) * 0x1E0)[(arg1 - 1) * 0x30];
}
#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline on
/* Gives one of the ten places of the lists of triple crown, 40-40 and 30-30. */
extern "C" u8 *Record_GetYearFeatBatter(s32 arg0, s32 arg1) {
    return &(gRecordBook + 0x8CA0 + (arg0 - 0x1A) * 0x1B8)[(arg1 - 1) * 0x2C];
}
#pragma dont_inline reset

/* Gives one of the ten places of the list of pitchers' triple crowns. */
extern "C" u8 *Record_GetYearFeatPitcher(s32 arg0, s32 arg1) {
    return &(gRecordBook + 0x91C8 + (arg0 - 0x11) * 0x1B8)[(arg1 - 1) * 0x2C];
}

extern "C" void AllStar_RemovePlayer(void *);
extern "C" s32 SeasonAwardEntry_IsForPlayer(void *, int);
extern "C" void AwardEntry_ClearPlayer(void *);
extern "C" void TeamNews_ForgetPlayer(void *, void *);
extern "C" void Record_ForgetPlayer(void *, int, void *, int, int);
/* Takes a player off awards, lists, histories and records because he is deleted. */
extern "C" void Season_ForgetPlayer(void *arg0, void *arg1) {
    int i;
    void *p;
    AllStar_RemovePlayer(arg1);
    p = Postseason_GetMvp();
    if (SeasonAwardEntry_IsForPlayer(p, (int)arg1)) {
        AwardEntry_ClearPlayer(p);
    }
    p = AllStar_GetMvp();
    if (SeasonAwardEntry_IsForPlayer(p, (int)arg1)) {
        AwardEntry_ClearPlayer(p);
    }
    TeamNews_ForgetPlayer(arg0, arg1);
    for (i = 1; i <= 10; i++) {
        Record_ForgetPlayer(arg0, 0, arg1, 0x10, i);
        Record_ForgetPlayer(arg0, 1, arg1, 0x10, i);
    }
}

extern "C" s32 TeamNews_GetTradeCount(s32);
extern "C" s32 TeamNews_GetLevelMoveCount(s32);
extern "C" void *TeamNews_GetLevelMove(s32, s32);
extern "C" s32 TeamNews_GetInjuryCount(s32);
extern "C" void *TeamNews_GetInjury(s32, s32);
#pragma use_lmw_stmw on
/* Takes a player off the injuries, moves and trades kept for each of the 32 teams. */
extern "C" void TeamNews_ForgetPlayer(void *arg0, void *arg1) {
    int i;
    int n;
    for (i = 0; i <= 0x1F; i++) {
        n = TeamNews_GetTradeCount(i);
        for (int j = 0; j < n; j++) {
            void *p = TeamNews_GetTrade(i, j);
            if (SeasonAwardEntry_IsForPlayer(p, (int)arg1)) {
                AwardEntry_ClearPlayer(p);
            }
        }
        n = TeamNews_GetLevelMoveCount(i);
        for (int k = 0; k < n; k++) {
            void *q = TeamNews_GetLevelMove(i, k);
            if (SeasonAwardEntry_IsForPlayer(q, (int)arg1)) {
                AwardEntry_ClearPlayer(q);
            }
        }
        n = TeamNews_GetInjuryCount(i);
        for (int m = 0; m < n; m++) {
            void *r = TeamNews_GetInjury(i, m);
            if (SeasonAwardEntry_IsForPlayer(r, (int)arg1)) {
                AwardEntry_ClearPlayer(r);
            }
        }
    }
}
#pragma use_lmw_stmw reset

#pragma dont_inline on
#pragma use_lmw_stmw on
extern "C" void InjuryRules_HealsFaster(void);
extern "C" void InjuryRules_AdjustChance(void);
extern "C" void fn_1_39D9DC(void);
void *lbl_1_data_154E70[16] = {
    0, 0, (void *)SeasonInjury_Destroy, (void *)SeasonInjury_AnnounceHealed, (void *)SeasonInjury_AnnounceListEnd,
    (void *)fn_1_60CCE8, (void *)SeasonInjury_AnnounceLong, (void *)SeasonInjury_AnnounceVeryLong,
    (void *)SeasonInjury_CanHappen, (void *)SeasonInjury_IsOn, (void *)SeasonInjury_IsSeasonTime, (void *)fn_1_60CDCC,
    (void *)fn_1_39D9DC, (void *)SeasonInjury_RollChance, (void *)InjuryRules_AdjustChance, (void *)InjuryRules_HealsFaster
};

/* Turns the marks of a deleted player in one book of records into those of nobody. */
extern "C" void Record_ForgetPlayer(void *arg0, int arg1, void *arg2, int arg3, int arg4) {
    struct Entry {
        u8 unk0[0x26];
        u16 unk26;
        union {
            struct {
                u8 unk28;
                u8 unk29;
                u8 unk2A[2];
            } bytes;
            struct {
                u32 unk28_0 : 16;
                u32 unk28_16 : 4;
                u32 unk28_20 : 12;
            } bits;
        } unk28;
    };
    Entry *p;
    int i;
    for (i = 0; i < arg3; i++) {
        switch ((u32)arg1) {
        case 0:
            p = (Entry *)Record_GetSeasonBatting(i, arg4);
            break;
        case 1:
            p = (Entry *)Record_GetSeasonPitching(i, arg4);
            break;
        case 2:
            p = (Entry *)Record_GetCareerBatting(i, arg4);
            break;
        case 3:
            p = (Entry *)Record_GetCareerPitching(i, arg4);
            break;
        case 4:
            p = (Entry *)Record_GetMatchFeatBatter((void *)(i + 0x13), arg4);
            break;
        case 5:
            p = (Entry *)Record_GetMatchFeatPitcher((void *)(i + 0xf), arg4);
            break;
        case 6:
            p = (Entry *)Record_GetYearFeatBatter(i + 0x1a, arg4);
            break;
        case 7:
            p = (Entry *)Record_GetYearFeatPitcher(i + 0x11, arg4);
            break;
        }
        if (p->unk26 == (u32)arg2) {
            p->unk28.bits.unk28_16 = 2;
            p->unk26 = 0;
            p->unk28.bytes.unk29 = 2;
        }
    }
}
#pragma use_lmw_stmw reset
#pragma dont_inline reset

extern "C" int Roster_IsNumberFree(void *arg0, u16 arg1) {
    u8 local[0x10];
    u8 found[4];
    u8 end[4];
    u16 key;
    int r;
    if (arg1 == 0xFFF) {
        return 0;
    }
    NumberMap_Create(local);
    Roster_CollectUsedNumbers(arg0, local);
    key = arg1 & 0x3FF;
    NumberMap_End(end, local);
    NumberMap_Find(found, local, &key);
    r = NumberMap_AreSame(found, end);
    NumberMap_Destroy(local, -1);
    return r;
}

extern "C" u16 PlayerTable_GetUniformNumber(u16);
extern "C" s32 Team_CountRetiredNumbers(s32);
extern "C" void Team_GetRetiredNumbers(s32, u32 *);
extern "C" void Roster_CollectUsedNumbers(void *arg0, void *arg1) {
    s32 team = (s32)arg0;
    s32 i;
    s32 n;
    u32 ids[102];
    u8 res[4];
    u8 res2[4];
    u16 key;
    u16 val;
    u16 key2;
    u16 val2;
    NumberMap_Clear(arg1);
    if (team == 0x2C) {
        return;
    }
    n = Roster_CountPlayers(team);
    for (i = 0; i < n; i++) {
        u16 id = Roster_GetPlayerIdAt(team, i, 1);
        if (id != 0) {
            val = PlayerTable_GetUniformNumber(id) & 0x3FF;
            key = val;
            NumberMap_Insert(res, arg1, &key, &val);
        }
    }
    n = Team_CountRetiredNumbers(Season_GetClubId(team));
    Team_GetRetiredNumbers(Season_GetClubId(team), ids);
    for (i = 0; i < n; i++) {
        val2 = ids[i];
        key2 = val2;
        NumberMap_Insert(res2, arg1, &key2, &val2);
    }
}
extern "C" int FreeNumberList_IsEmpty(void);
extern "C" void *FreeNumberList_Destroy(register void *arg0, register int arg1);
extern "C" int FreeNumberList_At(int *arg0);
extern "C" int FreeNumberList_Add(void *arg0, u16 *arg1);
extern "C" void FreeNumberList_Clear(void *arg0);
extern "C" void *FreeNumberList_Create(void *arg0);
/* Picks at random a uniform number that nobody in the team has. */
extern "C" s32 Roster_PickFreeNumber(s32 x) {

    if (x == 0x2C) {
        return 0xFFF;
    }
    u8 obj[16];
    u8 cont[0x7F0];
    NumberMap_Create(obj);
    Roster_CollectUsedNumbers((void *)x, obj);
    FreeNumberList_Create(cont);
    int FreeNumberList_GetSize(void *);
    u32 tbl[2] = {100, 1000};
    u32 r = 0xFFF;
    u32 i;
    u32 j;
    for (i = 0; i < 2; i++) {
        FreeNumberList_Clear(cont);
        for (j = 1; j < tbl[i]; j++) {
            u8 o10[4];
            u8 o0c[4];
            u16 v = j;
            NumberMap_End(o0c, obj);
            NumberMap_Find(o10, obj, &v);
            if (NumberMap_AreSame(o10, o0c)) {
                u16 w = j;
                FreeNumberList_Add(cont, &w);
            }
        }
        if (((s32 (*)(s32))FreeNumberList_IsEmpty)((s32)(cont)) == 0) {
            s32 n = Random_GetBelow(FreeNumberList_GetSize(cont));
            r = *(u16 *)((int (*)(void *, s32))FreeNumberList_At)(cont, n);
            break;
        }
    }
    if (r == 0xFFF) {
        FreeNumberList_Destroy(cont, -1);
        NumberMap_Destroy(obj, -1);
        return 0xFFF;
    }
    s32 rnd = Random_GetBelow(100);
    if (r < 10) {
        if (rnd < 0x50) {
            r |= 0x400;
        } else if (rnd < 0x5A) {
            r |= 0x800;
        } else {
            r |= 0xC00;
        }
    } else if (r < 100) {
        if (rnd < 0x5A) {
            r |= 0x800;
        } else {
            r |= 0xC00;
        }
    } else if (r < 100) {
        r |= 0xC00;
    } else {
        FreeNumberList_Destroy(cont, -1);
        NumberMap_Destroy(obj, -1);
        return 0xFFF;
    }
    FreeNumberList_Destroy(cont, -1);
    NumberMap_Destroy(obj, -1);
    return r;
}


extern "C" void *FreeNumberList_Create(void *arg0) {
    *(void **)((u8 *)arg0 + 0x7EC) = ((u8 *)lbl_1_data_154EE0);
    FreeNumberList_Init(arg0);
    return arg0;
}

#pragma cplusplus reset

void *FreeNumberList_Release(void *, int);
void *FreeNumberList_Destroy(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        FreeNumberList_Release(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void FreeNumberList_Clear(void *arg0) {
    FreeNumberList_FreeAll(arg0);
}

int FreeNumberList_Add(void *arg0, u16 *arg1) {
    return FreeNumberList_Append(arg0, arg1);
}

int FreeNumberList_IsEmpty(void) {
    return !FreeNumberList_GetSize();
}

int FreeNumberList_GetSize(int *arg0) {
    return FreeNumberList_GetCount(arg0);
}

int FreeNumberList_At(int *arg0) {
    return FreeNumberList_GetAt(arg0);
}

extern s32 Roster_PickFreeNumber(s32);
extern void PlayerTable_SetUniformNumber(u16, u16);
/* Gives new uniform numbers to all the players of a team. */
void Roster_RenumberTeam(s32 arg0)
{
    s32 i, j, n, id, v;
    u16 sid;
    n = Roster_CountPlayers(arg0);
    for (i = 0; i < n; i++) {
        sid = Roster_GetPlayerIdAt(arg0, i, 1);
        if (sid) {
            PlayerTable_SetUniformNumber(sid, 0xfff);
        }
    }
    for (j = 0; j < n; j++) {
        id = Roster_GetPlayerIdAt(arg0, j, 1);
        if ((u16)id) {
            v = Roster_PickFreeNumber(arg0);
            PlayerTable_SetUniformNumber(id, v);
        }
    }
}

/* Notes that the players of a match have been in the majors this year. */
void Season_MarkPlayed(u8 *arg0) {
    u16 id;
    u32 i;
    MatchTeam_GetSeasonTeam();
    if (Season_IsTeamPlace() != 0) {
        void *p = Season_GetCalendar();
        if (Season_IsSpringTraining(p) == 0) {
            for (i = 0; i < 0x28; i++) {
                id = *(u16 *)(arg0 + 0xF8);
                if (id != 0 && PlayerTable_GetById(id) != NULL) {
                    Player_SetPlayedMark(id);
                }
                arg0 += 0x2C;
            }
        }
    }
}

extern void Season_ClearTeamPlayedMarks();
extern void Player_ClearPlayedMark();
extern s32 Player_HasPlayedThisYear();

extern void PackedPlayer_SetProYears();
/* Clears at the start of the season the mark of having played this year. */
void Season_ClearPlayedMarks(void) {
    s32 *p = Season_GetTeamList();
    u32 n = Season_CountTeams();
    u32 i;
    for (i = 0; i < n; i++) {
        Season_ClearTeamPlayedMarks(*p);
        p++;
    }
    Season_ClearTeamPlayedMarks(0x20);
}

/* Clears the mark of having played this year of a team's players. */
void Season_ClearTeamPlayedMarks(void *arg0) {
    s32 n = Roster_CountPlayers(arg0);
    s32 i;
    for (i = 0; i < n; i++) {
        if (Roster_GetSlot(arg0, i) != NULL) {
            u16 id = Roster_GetSlotPlayerId();
            if (id != 0) {
                Player_ClearPlayedMark(id);
            }
        }
    }
}

void Season_AddTeamProYears(void *);
void Season_UpdateTeamRookies(void *);
int FreeNumberList_GetAt(int *);
int FreeNumberList_GetCount(int *);
/* Gives one more professional year to everyone who played last season. */
void Season_AddProYears(void) {
    s32 *p = Season_GetTeamList();
    u32 n = Season_CountTeams();
    u32 i;
    for (i = 0; i < n; i++) {
        Season_AddTeamProYears((void *)*p);
        p++;
    }
    Season_AddTeamProYears((void *)0x20);
}

#pragma optimize_for_size on
#pragma use_lmw_stmw on
/* Gives one more professional year to the players of a team who played, 99 at most. */
void Season_AddTeamProYears(void *arg0) {
    s32 n = Roster_CountPlayers(arg0);
    s32 i;
    for (i = 0; i < n; i++) {
        if (Roster_GetSlot(arg0, i) != NULL) {
            u16 id = Roster_GetSlotPlayerId();
            if (id != 0) {
                void *pl = PlayerTable_GetById(id);
                if (pl != NULL) {
                    if (Player_HasPlayedThisYear(id) != 0 && (u8)PackedPlayer_GetProYears(pl) < 99) {
                        PackedPlayer_SetProYears(pl, (u8)(PackedPlayer_GetProYears(pl) + 1));
                    }
                    Player_ClearPlayedMark(id);
                }
            }
        }
    }
}
#pragma use_lmw_stmw reset

/* Decides again who is a rookie in all the teams. */
void Season_UpdateRookies(void) {
    u32 n = Season_CountTeams();
    u32 i;
    for (i = 0; i < n; i++) {
        Season_UpdateTeamRookies((void *)i);
    }
    Season_UpdateTeamRookies((void *)0x20);
}

#pragma optimize_for_size reset
#pragma use_lmw_stmw on
/* Marks as rookies the players of a team with no professional years. */
void Season_UpdateTeamRookies(void *arg0) {
    u32 n = Roster_CountPlayers(arg0);
    u32 i;
    for (i = 0; i < n; i++) {
        void *a = Roster_GetSlot(arg0, i);
        if (a != NULL) {
            u16 id = Roster_GetSlotPlayerId(a);
            if (id != 0) {
                void *pl = PlayerTable_GetById(id);
                if (pl != NULL) {
                    if ((u8)Season_GetPlayerProYears(id) == 0) {
                        PackedPlayer_SetRookie(pl, 1);
                    } else {
                        PackedPlayer_SetRookie(pl, 0);
                    }
                }
            }
        }
    }
}
#pragma use_lmw_stmw reset
#pragma optimize_for_size reset
u32 Season_GetPlayerProYears(u32 arg0) {
    u8 *p = PlayerTable_GetById(arg0);
    if (p != NULL) {
        return PackedPlayer_GetProYears(p);
    }
    return 0;
}

/* Takes one year off the contracts of all the players with a club. */
void Contract_TakeYearFromAll(void) {
    s32 *p = Season_GetTeamList();
    u32 n = Season_CountTeams();
    u32 i;
    for (i = 0; i < n; i++) {
        Contract_TakeYearFromTeam((void *)*p);
        p++;
    }
}

/* Takes one year off the contracts of a team's players. */
void Contract_TakeYearFromTeam(void *arg0) {
    s32 n;
    s32 i;
    u16 id;
    if (Season_IsTeamPlace() != 0) {
        n = Roster_CountPlayers(arg0);
        for (i = 0; i < n; i++) {
            if (Roster_GetSlot(arg0, i) != NULL) {
                id = Roster_GetSlotPlayerId();
                if (id != 0) {
                    Contract_TakeYear(id);
                }
            }
        }
    }
}

extern void *lbl_1_data_154EEC[];
void *FreeNumberList_Init(void *);
void *FreeNumberChunk_Create(void *);
void *FreeNumberList_Init(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)((u8 *)lbl_1_data_154EEC);
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    FreeNumberChunk_Create((char *)arg0 + 0x10);
    return arg0;
}

int FreeNumberList_FreeAll(void *);
void *FreeNumberChunk_Destroy(void *, s32);
void *FreeNumberList_Release(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_154EEC);
        FreeNumberList_FreeAll(arg0);
        *(int *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
        *(int *)((char *)arg0 + 0x18) = 0;
        FreeNumberChunk_Destroy((char *)arg0 + 0x10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

int FreeNumberList_Append(void *__restrict p, u16 *__restrict arg1) {
    s32 *__restrict arg0 = (s32 *)p;
    s32 n;
    s32 t;
    ((u16 *)arg0[6])[arg0[3] + 6] = *arg1;
    n = arg0[3];
    t = arg0[1];
    arg0[3] = n + 1;
    arg0[1] = t + 1;
    if (arg0[3] >= 1000) {
        FreeNumberList_AddBlock(arg0);
    }
    return 1;
}

extern int FreeNumberList_GetSlot();
extern int FreeNumberList_AddBlock(void *);
int FreeNumberList_GetAt(int *arg0) {
    return FreeNumberList_GetSlot(arg0);
}

int FreeNumberList_GetCount(int* arg0) {
    return arg0[1];
}

#pragma cplusplus on
struct VObj08 {
    virtual void vf08(int);
};
extern "C" int FreeNumberList_FreeAll(void *arg0) {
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

extern s32 Memory_NewInHeap(s32, s32);
extern void *FreeNumberChunk_Create(void *);
int FreeNumberList_AddBlock(void *arg0) {
    void *node = (void *)Memory_NewInHeap(0x7dc, 1);
    if (node != 0) {
        node = FreeNumberChunk_Create(node);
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

extern void *lbl_1_data_154EF8[];
void *FreeNumberChunk_Create(void *arg0) {
    M2C_FIELD(arg0, void **, 0) = ((u32 *)lbl_1_data_154EF8);
    M2C_FIELD(arg0, s32 *, 8) = (s32)arg0;
    M2C_FIELD(arg0, s32 *, 4) = (s32)arg0;
    return arg0;
}

#pragma cplusplus on
extern "C" void *FreeNumberChunk_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObj08 *obj = *(VObj08 **)((char *)arg0 + 4);
        *(void **)arg0 = ((u32 *)lbl_1_data_154EF8);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            *(VObj08 **)((char *)arg0 + 4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

int FreeNumberList_GetSlot(int *arg0, u32 idx) {
    u32 n = idx / 1000;
    char *node = (char *)arg0 + 0x10;
    u32 i;
    idx -= n * 1000;
    for (i = 0; i < n; i++) {
        node = *(char **)(node + 4);
    }
    return (int)(node + idx * 2 + 0xc);
}

u32 LastSeason_GetAtBats(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return ((u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))[0] >> 22;
}

u32 LastSeason_GetHits(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return (((u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))[0] >> 12) & 0x3FF;
}

/* Gives the home runs of last season. */
u32 LastSeason_GetHomeRuns(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return (((u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))[0] >> 2) & 0x3FF;
}

/* Gives the runs batted in of last season. */
u32 LastSeason_GetRunsBattedIn(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return ((u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))[1] >> 22;
}

/* Gives the stolen bases of last season. */
u32 LastSeason_GetSteals(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return (((u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))[1] >> 12) & 0x3FF;
}

/* Gives the batting average of last season. */
int LastSeason_GetAverage(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    u32 *p;
    if (diff < 0) {
        diff = 0;
    }
    p = (u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff);
    return Stats_CalcRate((p[0] >> 12) & 0x3FF, p[0] >> 22);
}

u32 fn_1_60E1E8(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return (((u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))[1] >> 2) & 0x3FF;
}

/* Gives the wins of a pitcher of last season. */
u32 LastSeason_GetWins(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return ((u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))[2] >> 25;
}

/* Gives the losses of a pitcher of last season. */
u32 LastSeason_GetLosses(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return (((u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))[2] >> 18) & 0x7F;
}

/* Gives the earned run average, 9.99 at most of last season. */
u32 LastSeason_GetEra(u32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return ((u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))[0x14 / 4] >> 22;
}

/* Gives the earned run average as a number with decimals of last season. */
f32 LastSeason_GetEraFloat(s32 arg0) {
    extern const f32 lbl_1_rodata_3EE10[];
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return (f32)(((u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))[5] >> 22) * lbl_1_rodata_3EE10[0];
}

u32 LastSeason_GetGamesPitched(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return (((u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))[0x8 / 4] >> 11) & 0x7F;
}

u32 LastSeason_GetStarts(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return (((u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))[0x8 / 4] >> 4) & 0x7F;
}

/* Gives the saves of a pitcher of last season. */
u32 LastSeason_GetSaves(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return ((u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))[0xC / 4] >> 25;
}

u32 fn_1_60E3D8(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return (((u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))[0xC / 4] >> 15) & 0x3FF;
}

u32 fn_1_60E410(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return (((u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))[0xC / 4] >> 5) & 0x3FF;
}

u32 fn_1_60E448(u32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    u32 *p;
    if (diff < 0) {
        diff = 0;
    }
    p = (u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff);
    return p[4] >> 22;
}

/* Gives the strikeouts of a pitcher of last season. */
u32 LastSeason_GetStrikeouts(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return (((u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))[4] >> 12) & 0x3FF;
}

/* Gives the share of games won by a pitcher of last season. */
int LastSeason_GetWinRate(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    u32 *p;
    if (diff < 0) {
        diff = 0;
    }
    p = (u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff);
    return Stats_CalcRateFloat(p[2] >> 25, (p[2] >> 25) + ((p[2] >> 18) & 0x7F));
}

int fn_1_60E4F8(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    u32 *p;
    if (diff < 0) {
        diff = 0;
    }
    p = (u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff);
    return Stats_CalcRate((p[3] >> 15) & 0x3FF, (p[2] >> 11) & 0x7F);
}

int fn_1_60E538(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    u32 *p;
    if (diff < 0) {
        diff = 0;
    }
    p = (u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff);
    return Stats_CalcRateFloat((p[3] >> 15) & 0x3FF, (p[2] >> 11) & 0x7F);
}

u32 LastSeason_GetOuts(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return (((u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))[4] >> 2) & 0x3FF;
}

int fn_1_60E5B0(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    u32 *p;
    if (diff < 0) {
        diff = 0;
    }
    p = (u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff);
    return Stats_CalcRateFloat((p[0x10 / 4] >> 12) & 0x3FF, p[0x10 / 4] >> 22);
}

u32 fn_1_60E5EC(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    u32 *p;
    u32 v;
    if (diff < 0) {
        diff = 0;
    }
    p = (u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff);
    if (((p[0x8 / 4] >> 11) & 0x7F) == 0) {
        return 0;
    }
    v = (p[0x10 / 4] >> 22) * 10000 / (((p[0x10 / 4] >> 2) & 0x3FF) / 3) * 9;
    if (v % 10 >= 5) {
        return v / 10 + 1;
    }
    return v / 10;
}

u32 LastSeason_GetStrikeoutsPerNine(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    u32 *p;
    u32 v;
    if (diff < 0) {
        diff = 0;
    }
    p = (u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff);
    if (((p[0x8 / 4] >> 11) & 0x7F) == 0) {
        return 0;
    }
    v = ((p[0x10 / 4] >> 12) & 0x3FF) * 10000 / (((p[0x10 / 4] >> 2) & 0x3FF) / 3) * 9;
    if (v % 10 >= 5) {
        return v / 10 + 1;
    }
    return v / 10;
}

u32 fn_1_60E73C(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    u32 *p;
    u32 v;
    if (diff < 0) {
        diff = 0;
    }
    p = (u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff);
    if (((p[0x8 / 4] >> 11) & 0x7F) == 0) {
        return 0;
    }
    v = ((p[0xC / 4] >> 5) & 0x3FF) * 10000 / (((p[0x10 / 4] >> 2) & 0x3FF) / 3) * 9;
    if (v % 10 >= 5) {
        return v / 10 + 1;
    }
    return v / 10;
}

u32 fn_1_60E7E8(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    u32 *p;
    if (diff < 0) {
        diff = 0;
    }
    p = (u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff);
    return ((p[0x18 / 4] >> 2) & 0x3FF) + ((p[0x18 / 4] >> 12) & 0x3FF) + (p[0x18 / 4] >> 22);
}

u32 fn_1_60E830(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return (((u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))[0x18 / 4] >> 12) & 0x3FF;
}

u32 fn_1_60E868(u32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return (((u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))[0x18 / 4] >> 2) & 0x3FF;
}

u32 fn_1_60E8A0(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return ((u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))[0x18 / 4] >> 22;
}

int fn_1_60E8D8(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    u32 *p;
    u32 s;
    if (diff < 0) {
        diff = 0;
    }
    p = (u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff);
    s = ((p[0x18 / 4] >> 12) & 0x3FF) + ((p[0x18 / 4] >> 2) & 0x3FF);
    return Stats_CalcRateFloat(s, s + (p[0x18 / 4] >> 22));
}

/* Puts to zero a player's figures of the month. */
void MonthStats_Clear(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    memset((u8 *)gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff + 0x1C, 0, 0x14);
}

/* Puts to zero a player's figures of the week. */
void WeekStats_Clear(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    memset((u8 *)gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff + 0x30, 0, 0x14);
}

/* Adds the at-bats of a match to those of the month and of the week. */
void PeriodStats_AddAtBats(s32 arg0, s32 arg1) {
    s32 idx;
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    L60E_Top1C *p;
    L60E_Top30 *q;
    s32 v;
    idx = diff;
    if (idx < 0) {
        idx = 0;
    }
    p = (L60E_Top1C *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * idx);
    v = arg1 + p->top;
    p->top = (v < 0x3E7) ? v : 0x3E7;
    if (diff < 0) {
        diff = 0;
    }
    q = (L60E_Top30 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff);
    v = arg1 + q->top;
    q->top = (v < 0x3E7) ? v : 0x3E7;
}

/* Gives the at-bats of this month. */
u32 MonthStats_GetAtBats(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return ((u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))[0x1C / 4] >> 22;
}

/* Gives the at-bats of this week. */
u32 WeekStats_GetAtBats(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return ((u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))[0x30 / 4] >> 22;
}

/* Adds the hits of a match to those of the month and of the week. */
void PeriodStats_AddHits(s32 arg0, s32 arg1) {
    s32 idx;
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    L632_Rec1C *p;
    L60E_Rec30 *q;
    s32 v;
    idx = diff;
    if (idx < 0) {
        idx = 0;
    }
    p = (L632_Rec1C *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * idx);
    v = arg1 + p->c;
    p->c = (v < 0x63) ? v : 0x63;
    if (diff < 0) {
        diff = 0;
    }
    q = (L60E_Rec30 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff);
    v = arg1 + q->c;
    q->c = (v < 0x63) ? v : 0x63;
}

/* Gives the hits of this month. */
u32 MonthStats_GetHits(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return (((u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))[0x1C / 4] >> 15) & 0x7F;
}

/* Gives the hits of this week. */
u32 WeekStats_GetHits(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return (((u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))[0x30 / 4] >> 15) & 0x7F;
}

/* Adds the runs batted in of a match to those of the month and of the week. */
void PeriodStats_AddRunsBattedIn(s32 arg0, s32 arg1) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    s32 c1 = diff;
    s32 c2;
    struct Bits60EB *p;
    if (c1 < 0) {
        c1 = 0;
    }
    p = (struct Bits60EB *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * c1 + 0x1C);
    p->lo = (arg1 + (s32)p->lo < 99) ? arg1 + (s32)p->lo : 99;
    c2 = diff;
    if (c2 < 0) {
        c2 = 0;
    }
    p = (struct Bits60EB *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * c2 + 0x30);
    p->lo = (arg1 + (s32)p->lo < 99) ? arg1 + (s32)p->lo : 99;
}

/* Gives the runs batted in of this month. */
u32 MonthStats_GetRunsBattedIn(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return (((u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))[0x1C / 4] >> 8) & 0x7F;
}

/* Gives the runs batted in of this week. */
u32 WeekStats_GetRunsBattedIn(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return (((u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))[0x30 / 4] >> 8) & 0x7F;
}

/* Adds the home runs of a match to those of the month and of the week. */
void PeriodStats_AddHomeRuns(s32 arg0, s32 arg1) {
    s32 idx;
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    L60E_Lo1C *p;
    L60E_Lo30 *q;
    s32 v;
    idx = diff;
    if (idx < 0) {
        idx = 0;
    }
    p = (L60E_Lo1C *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * idx);
    v = arg1 + p->v;
    p->v = (v < 0x63) ? v : 0x63;
    if (diff < 0) {
        diff = 0;
    }
    q = (L60E_Lo30 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff);
    v = arg1 + q->v;
    q->v = (v < 0x63) ? v : 0x63;
}

/* Gives the home runs of this month. */
u32 MonthStats_GetHomeRuns(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return (((u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))[0x1C / 4] >> 1) & 0x7F;
}

/* Gives the home runs of this week. */
u32 WeekStats_GetHomeRuns(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return (((u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))[0x30 / 4] >> 1) & 0x7F;
}

/* Adds the stolen bases of a match to those of the month and of the week. */
void PeriodStats_AddSteals(s32 arg0, s32 arg1) {
    struct { u32 a : 7; u32 b : 7; u32 c : 18; } *p;
    s32 d;
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    s32 v;
    d = diff;
    if (d < 0) {
        d = 0;
    }
    p = (void *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * d + 0x20);
    v = arg1 + p->a;
    p->a = v < 99 ? v : 99;
    if (diff < 0) {
        diff = 0;
    }
    p = (void *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff + 0x34);
    v = arg1 + p->a;
    p->a = v < 99 ? v : 99;
}

/* Gives the stolen bases of this month. */
u32 MonthStats_GetSteals(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return ((u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))[0x20 / 4] >> 25;
}

/* Gives the stolen bases of this week. */
u32 WeekStats_GetSteals(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return ((u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))[0x34 / 4] >> 25;
}

void PeriodStats_AddOnBasePct(void) {
}

f32 MonthStats_GetOnBasePct(void) {
    extern const f32 lbl_1_rodata_3EE14[];
    return lbl_1_rodata_3EE14[0];
}

f32 WeekStats_GetOnBasePct(void) {
    extern const f32 lbl_1_rodata_3EE14[];
    return lbl_1_rodata_3EE14[0];
}

/* Gives the batting average of this month. */
int MonthStats_GetAverage(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    u32 *p;
    if (diff < 0) {
        diff = 0;
    }
    p = (u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff);
    return Stats_CalcRate((p[0x1C / 4] >> 15) & 0x7F, p[0x1C / 4] >> 22);
}

/* Gives the batting average of this week. */
int WeekStats_GetAverage(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    u32 *p;
    if (diff < 0) {
        diff = 0;
    }
    p = (u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff);
    return Stats_CalcRate((p[0x30 / 4] >> 15) & 0x7F, p[0x30 / 4] >> 22);
}

void fn_1_60EFA4(s32 arg0, s32 arg1) {
    struct { u32 a : 7; u32 b : 7; u32 c : 18; } *p;
    s32 d;
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    s32 v;
    d = diff;
    if (d < 0) {
        d = 0;
    }
    p = (void *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * d + 0x20);
    v = arg1 + p->b;
    p->b = v < 99 ? v : 99;
    if (diff < 0) {
        diff = 0;
    }
    p = (void *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff + 0x34);
    v = arg1 + p->b;
    p->b = v < 99 ? v : 99;
}

u32 fn_1_60F04C(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return (((u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))[0x20 / 4] >> 18) & 0x7F;
}

u32 fn_1_60F084(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return (((u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))[0x34 / 4] >> 18) & 0x7F;
}

/* Adds the walks of a match to those of the month and of the week. */
void PeriodStats_AddWalks(s32 arg0, s32 arg1) {
    s32 idx;
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    struct Bits60F0 *p;
    idx = diff;
    if (idx < 0) {
        idx = 0;
    }
    p = (struct Bits60F0 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * idx + 0x20);
    p->val = (arg1 + (s32)p->val < 99) ? arg1 + (s32)p->val : 99;
    if (diff < 0) {
        diff = 0;
    }
    p = (struct Bits60F0 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff + 0x34);
    p->val = (arg1 + (s32)p->val < 99) ? arg1 + (s32)p->val : 99;
}

/* Gives the walks of this month. */
u32 MonthStats_GetWalks(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return (((u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))[0x20 / 4] >> 11) & 0x7F;
}

/* Gives the walks of this week. */
u32 WeekStats_GetWalks(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return (((u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))[0x34 / 4] >> 11) & 0x7F;
}

void PeriodStats_AddPlateAppearances(s32 arg0, s32 arg1) {
    struct { u32 a : 21; u32 b : 10; u32 c : 1; } *p;
    s32 d;
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    s32 v;
    d = diff;
    if (d < 0) {
        d = 0;
    }
    p = (void *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * d + 0x20);
    v = arg1 + p->b;
    p->b = v < 999 ? v : 999;
    if (diff < 0) {
        diff = 0;
    }
    p = (void *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff + 0x34);
    v = arg1 + p->b;
    p->b = v < 999 ? v : 999;
}

u32 MonthStats_GetPlateAppearances(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return (((u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))[0x20 / 4] >> 1) & 0x3FF;
}

u32 WeekStats_GetPlateAppearances(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return (((u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))[0x34 / 4] >> 1) & 0x3FF;
}

/* Adds the outs of a pitcher of a match to those of the month and of the week. */
void PeriodStats_AddOuts(s32 arg0, s32 arg1) {
    struct { u32 a : 10; u32 b : 22; } *p;
    s32 d;
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    s32 v;
    d = diff;
    if (d < 0) {
        d = 0;
    }
    p = (void *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * d + 0x24);
    v = arg1 + p->a;
    p->a = v < 999 ? v : 999;
    if (diff < 0) {
        diff = 0;
    }
    p = (void *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff + 0x38);
    v = arg1 + p->a;
    p->a = v < 999 ? v : 999;
}

/* Gives the outs of a pitcher of this month. */
u32 MonthStats_GetOuts(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return ((u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))[0x24 / 4] >> 22;
}

/* Gives the outs of a pitcher of this week. */
u32 WeekStats_GetOuts(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return ((u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))[0x38 / 4] >> 22;
}

/* Adds the earned runs of a pitcher of a match to those of the month and of the week. */
void PeriodStats_AddEarnedRuns(s32 arg0, s32 arg1) {
    struct { u32 a : 10; u32 b : 7; u32 c : 15; } *p;
    s32 d;
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    s32 v;
    d = diff;
    if (d < 0) {
        d = 0;
    }
    p = (void *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * d + 0x24);
    v = arg1 + p->b;
    p->b = v < 99 ? v : 99;
    if (diff < 0) {
        diff = 0;
    }
    p = (void *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff + 0x38);
    v = arg1 + p->b;
    p->b = v < 99 ? v : 99;
}

/* Gives the earned runs of a pitcher of this month. */
u32 MonthStats_GetEarnedRuns(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return (((u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))[0x24 / 4] >> 15) & 0x7F;
}

/* Gives the earned runs of a pitcher of this week. */
u32 WeekStats_GetEarnedRuns(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return (((u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))[0x38 / 4] >> 15) & 0x7F;
}

/* Adds the wins of a pitcher of a match to those of the month and of the week. */
void PeriodStats_AddWins(s32 arg0) {
    struct { u32 a : 17; u32 b : 7; u32 c : 8; } *p;
    s32 d;
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    s32 v;
    d = diff;
    if (d < 0) {
        d = 0;
    }
    p = (void *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * d + 0x24);
    v = p->b + 1;
    p->b = v < 99 ? v : 99;
    if (diff < 0) {
        diff = 0;
    }
    p = (void *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff + 0x38);
    v = p->b + 1;
    p->b = v < 99 ? v : 99;
}

/* Gives the wins of a pitcher of this month. */
u32 MonthStats_GetWins(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return (((u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))[0x24 / 4] >> 8) & 0x7F;
}

/* Gives the wins of a pitcher of this week. */
u32 WeekStats_GetWins(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return (((u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))[0x38 / 4] >> 8) & 0x7F;
}

/* Adds the losses of a pitcher of a match to those of the month and of the week. */
void PeriodStats_AddLosses(s32 arg0) {
    struct { u32 a : 24; u32 b : 7; u32 c : 1; } *p;
    s32 d;
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    s32 v;
    d = diff;
    if (d < 0) {
        d = 0;
    }
    p = (void *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * d + 0x24);
    v = p->b + 1;
    p->b = v < 99 ? v : 99;
    if (diff < 0) {
        diff = 0;
    }
    p = (void *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff + 0x38);
    v = p->b + 1;
    p->b = v < 99 ? v : 99;
}

/* Gives the losses of a pitcher of this month. */
u32 MonthStats_GetLosses(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return (((u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))[0x24 / 4] >> 1) & 0x7F;
}

/* Gives the losses of a pitcher of this week. */
u32 WeekStats_GetLosses(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return (((u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))[0x38 / 4] >> 1) & 0x7F;
}

/* Adds the saves of a pitcher of a match to those of the month and of the week. */
void PeriodStats_AddSaves(s32 arg0) {
    struct { u32 a : 7; u32 b : 25; } *p;
    s32 d;
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    s32 v;
    d = diff;
    if (d < 0) {
        d = 0;
    }
    p = (void *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * d + 0x28);
    v = p->a + 1;
    p->a = v < 99 ? v : 99;
    if (diff < 0) {
        diff = 0;
    }
    p = (void *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff + 0x3C);
    v = p->a + 1;
    p->a = v < 99 ? v : 99;
}

/* Gives the saves of a pitcher of this month. */
u32 MonthStats_GetSaves(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return ((u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))[0x28 / 4] >> 25;
}

/* Gives the saves of a pitcher of this week. */
u32 WeekStats_GetSaves(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return ((u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))[0x3C / 4] >> 25;
}

/* Adds the games of a pitcher of a match to those of the month and of the week. */
void PeriodStats_AddGames(s32 arg0) {
    struct { u32 a : 7; u32 b : 7; u32 c : 18; } *p;
    s32 d;
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    s32 v;
    d = diff;
    if (d < 0) {
        d = 0;
    }
    p = (void *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * d + 0x28);
    v = p->b + 1;
    p->b = v < 99 ? v : 99;
    if (diff < 0) {
        diff = 0;
    }
    p = (void *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff + 0x3C);
    v = p->b + 1;
    p->b = v < 99 ? v : 99;
}

int Stats_CalcCappedRate(int, int);
/* Gives the games of a pitcher of this month. */
u32 MonthStats_GetGames(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return (((u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))[0x28 / 4] >> 18) & 0x7F;
}

/* Gives the games of a pitcher of this week. */
u32 WeekStats_GetGames(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return (((u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))[0x3C / 4] >> 18) & 0x7F;
}

/* Adds the starts of a pitcher of a match to those of the month and of the week. */
void PeriodStats_AddStarts(s32 arg0) {
    struct { u32 a : 14; u32 b : 7; u32 c : 11; } *p;
    s32 d;
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    s32 v;
    d = diff;
    if (d < 0) {
        d = 0;
    }
    p = (void *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * d + 0x28);
    v = p->b + 1;
    p->b = v < 99 ? v : 99;
    if (diff < 0) {
        diff = 0;
    }
    p = (void *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff + 0x3C);
    v = p->b + 1;
    p->b = v < 99 ? v : 99;
}

/* Gives the starts of a pitcher of this month. */
u32 MonthStats_GetStarts(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return (((u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))[0x28 / 4] >> 11) & 0x7F;
}

/* Gives the starts of a pitcher of this week. */
u32 WeekStats_GetStarts(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return (((u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))[0x3C / 4] >> 11) & 0x7F;
}

/* Gives the earned run average of this month. */
int MonthStats_GetEra(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    u32 *p;
    if (diff < 0) {
        diff = 0;
    }
    p = (u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff);
    return Stats_CalcCappedRate(((p[0x24 / 4] >> 15) & 0x7F) * 27, p[0x24 / 4] >> 22);
}

/* Gives the earned run average of this week. */
int WeekStats_GetEra(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    u32 *p;
    if (diff < 0) {
        diff = 0;
    }
    p = (u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff);
    return Stats_CalcCappedRate(((p[0x38 / 4] >> 15) & 0x7F) * 27, p[0x38 / 4] >> 22);
}

/* Gives the games of this month in which a pitcher came in from the bullpen. */
u32 MonthStats_GetReliefGames(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    u32 w;
    if (diff < 0) {
        diff = 0;
    }
    w = ((u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))[0x28 / 4];
    return ((w >> 18) & 0x7F) - ((w >> 11) & 0x7F);
}

/* Gives the games of this week in which a pitcher came in from the bullpen. */
u32 WeekStats_GetReliefGames(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    u32 w;
    if (diff < 0) {
        diff = 0;
    }
    w = ((u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))[0x3C / 4];
    return ((w >> 18) & 0x7F) - ((w >> 11) & 0x7F);
}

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

/* Gives the save chances a pitcher has lost this month. */
s32 MonthStats_GetBlownSaves(s32 arg0) {
    return get60FB_rec2C(arg0) - get60FB_rec28(arg0);
}

/* Adds the strikeouts of a pitcher of a match to those of the month and of the week. */
void PeriodStats_AddStrikeouts(s32 arg0, s32 arg1) {
    struct { u32 a : 21; u32 b : 7; u32 c : 4; } *p;
    s32 d;
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    s32 v;
    d = diff;
    if (d < 0) {
        d = 0;
    }
    p = (void *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * d + 0x28);
    v = arg1 + p->b;
    p->b = v < 99 ? v : 99;
    if (diff < 0) {
        diff = 0;
    }
    p = (void *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff + 0x3C);
    v = arg1 + p->b;
    p->b = v < 99 ? v : 99;
}

/* Gives the strikeouts of a pitcher of this month. */
u32 MonthStats_GetStrikeouts(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return (((u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))[0x28 / 4] >> 4) & 0x7F;
}

/* Gives the strikeouts of a pitcher of this week. */
u32 WeekStats_GetStrikeouts(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return (((u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))[0x3C / 4] >> 4) & 0x7F;
}

void fn_1_60FD08(s32 arg0, s32 arg1) {
    struct { u32 a : 7; u32 b : 25; } *p;
    s32 d;
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    s32 v;
    d = diff;
    if (d < 0) {
        d = 0;
    }
    p = (void *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * d + 0x2C);
    v = arg1 + p->a;
    p->a = v < 99 ? v : 99;
    if (diff < 0) {
        diff = 0;
    }
    p = (void *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff + 0x40);
    v = arg1 + p->a;
    p->a = v < 99 ? v : 99;
}

u32 fn_1_60FDB0(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return ((u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))[0x2C / 4] >> 25;
}

u32 fn_1_60FDE8(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return ((u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))[0x40 / 4] >> 25;
}

void fn_1_60FE20(s32 arg0, s32 arg1) {
    struct { u32 a : 7; u32 b : 7; u32 c : 18; } *p;
    s32 d;
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    s32 v;
    d = diff;
    if (d < 0) {
        d = 0;
    }
    p = (void *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * d + 0x2C);
    v = arg1 + p->b;
    p->b = v < 99 ? v : 99;
    if (diff < 0) {
        diff = 0;
    }
    p = (void *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff + 0x40);
    v = arg1 + p->b;
    p->b = v < 99 ? v : 99;
}

u32 fn_1_60FEC8(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return (((u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))[0x2C / 4] >> 18) & 0x7F;
}

u32 fn_1_60FF00(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return (((u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))[0x40 / 4] >> 18) & 0x7F;
}

void fn_1_60FF38(s32 arg0, s32 arg1) {
    struct { u32 a : 14; u32 b : 7; u32 c : 11; } *p;
    s32 d;
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    s32 v;
    d = diff;
    if (d < 0) {
        d = 0;
    }
    p = (void *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * d + 0x2C);
    v = arg1 + p->b;
    p->b = v < 99 ? v : 99;
    if (diff < 0) {
        diff = 0;
    }
    p = (void *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff + 0x40);
    v = arg1 + p->b;
    p->b = v < 99 ? v : 99;
}

u32 fn_1_60FFE0(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return (((u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))[0x2C / 4] >> 11) & 0x7F;
}

u32 fn_1_610018(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return (((u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))[0x40 / 4] >> 11) & 0x7F;
}

/* Adds the save chances of a pitcher of a match to those of the month and of the week. */
void PeriodStats_AddSaveChances(s32 arg0) {
    struct { u32 a : 21; u32 b : 7; u32 c : 4; } *p;
    s32 d;
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    s32 v;
    d = diff;
    if (d < 0) {
        d = 0;
    }
    p = (void *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * d + 0x2C);
    v = p->b + 1;
    p->b = v < 99 ? v : 99;
    if (diff < 0) {
        diff = 0;
    }
    p = (void *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff + 0x40);
    v = p->b + 1;
    p->b = v < 99 ? v : 99;
}

/* Gives the save chances of a pitcher of this month. */
u32 MonthStats_GetSaveChances(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return (((u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))[0x2C / 4] >> 4) & 0x7F;
}

/* Gives the save chances of a pitcher of this week. */
u32 WeekStats_GetSaveChances(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return (((u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))[0x40 / 4] >> 4) & 0x7F;
}

extern void *memset(void *, int, unsigned long);
#pragma dont_inline on
void *RankEntry_Clear(void *arg0) {
    memset(arg0, 0, 0xc);
    return arg0;
}
#pragma dont_inline reset

/* One ranked player: id, place and value. */
typedef struct RankEntry {
    u16 id;
    s32 rank;
    s32 value;
} RankEntry;
extern const s32 gTitleStatIds[10];
extern const s32 lbl_1_rodata_3EE40[2];
RankEntry *RankEntry_Set(RankEntry *arg0, u16 id, s32 rank, s32 value) {
    arg0->id = id;
    arg0->rank = rank;
    arg0->value = value;
    return arg0;
}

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
extern void *lbl_1_data_154F08[];
extern void *gLeadersRanker[];
extern void LeadersRanker_CreateList(void *);
extern void *PlayerRanking_Create();

#pragma dont_inline on
void **LeadersRanker_Create(void **arg0) {
    extern void *lbl_1_data_154F08[];
    *arg0 = ((unsigned char *)lbl_1_data_154F08);
    return arg0;
}
#pragma dont_inline reset

#pragma cplusplus on
extern "C" void *LeadersRanker_Destroy(void *self, s32 arg1) {
    if (self != 0) {
        Obj6101C0Base *p = ((Obj6101C0 *)self)->unk4;
        ((Obj6101C0 *)self)->vtable = ((unsigned char *)lbl_1_data_154F08);
        if (p != 0) {
            if (p != 0) {
                p->vf10(1);
            }
            ((Obj6101C0 *)self)->unk4 = 0;
        }
        if (arg1 > 0) {
            Memory_Delete(self);
        }
    }
    return self;
}
#pragma cplusplus reset

#pragma cplusplus on
/* Makes the helper that ranks the players for the titles. */
extern "C" void *Leaders_NewRanker(void) {
    VObj_61024C *p = (VObj_61024C *)Memory_New(8);
    if (p != 0) {
        p = (VObj_61024C *)LeadersRanker_Create((void **)p);
    }
    gLeadersRanker[0] = p;
    if (p != 0) {
        LeadersRanker_CreateList(p);
    }
    return gLeadersRanker[0];
}
#pragma cplusplus reset

void* Leaders_GetRanker(void);
extern void* gLeadersRanker[];
void* Leaders_GetRanker(void) {
    return gLeadersRanker[0];
}

#pragma cplusplus on
/* Throws away the helper that ranks the players for the titles. */
extern "C" void Leaders_FreeRanker(void) {
    VDel5557D4 *p = *(VDel5557D4 **)gLeadersRanker;
    if (p != 0) {
        if (p != 0) {
            p->vf08(1);
        }
        gLeadersRanker[0] = 0;
    }
}
#pragma cplusplus reset

void LeadersRanker_CreateList(void *arg0) {
    void *p = Memory_New(0x1ADC);
    if (p != 0) {
        p = PlayerRanking_Create();
    }
    *(void **)((char *)arg0 + 4) = p;
}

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
/* Ranks the players of a league in a statistic and gives those up to a place. */
extern "C" void Leaders_RankTitle(void *arg0, s32 arg1, s32 arg2, void *arg3, s32 arg4, void *arg5) {
    Obj6101C0 *self = (Obj6101C0 *)arg0;
    s32 i;
    s32 count;
    TitleRankList_Clear(arg5);
    self->unk4->vf0C();
    PlayerRanking_FillFromLeague(self->unk4, arg1);
    PlayerRanking_SortByStat(self->unk4, gTitleStatIds[arg2], lbl_1_rodata_3EE40[(s32)arg3], 0);
    count = PlayerRanking_GetRankedCount(self->unk4);
    for (i = 0; i < count; i++) {
        RankEntry entry;
        u16 id = PlayerRanking_GetPlayer(self->unk4, i);
        s32 rank = PlayerRanking_GetRank(self->unk4, i);
        if (rank >= arg4) {
            break;
        }
        TitleRankList_Add(arg5, (int)RankEntry_Set(&entry, id, rank, PlayerRanking_GetScore(self->unk4, i)));
    }
}
#pragma pop
#pragma cplusplus reset

int TitleRankList_Clear(void *arg0) {
    return TitleRankList_FreeAll(arg0);
}

int TitleRankList_Add(void *arg0, int arg1) {
    return TitleRankList_Append(arg0, arg1);
}

extern void Leaders_RankTitle(void *, s32, s32, void *, s32, void *);
extern void *TitleRankList_Create(void *);
extern void *TitleRankList_Destroy(void *, int);
extern void TitleRankList_Begin(void *, u32);
extern void *TitleRankIter_Get(void *);
extern void TitleRankIter_Next(s32 *);
extern void TitleRankList_End(void *, void *);
extern int TitleRankIter_NotEqual(void);
#pragma use_lmw_stmw on
/* At the end of the season notes the three best of each league in the nine titles. */
void Leaders_GiveTitles(void *arg0, void *arg1) {
    s32 i;
    s32 j;
    s32 n;
    s32 teams;
    s32 a;
    s32 b;
    u8 buf[0x320];
    s32 it[2];
    s32 end[2];
    teams = Season_CountTeams();
    for (i = 0; i < teams; i++) {
        n = Roster_CountPlayers(i);
        for (j = 0; j < n; j++) {
            Player_KeepLastTitles((void *)(u16)fn_1_107A00(i, j, 0x2c));
        }
    }
    for (a = 0; a < 2; a++) {
        for (b = 0; b < 9; b++) {
            TitleRankList_Create(buf);
            Leaders_RankTitle(arg0, a, b, arg1, 3, buf);
            for (TitleRankList_Begin(it, (u32)buf); TitleRankList_End(end, buf), ((s32 (*)(void *, void *))TitleRankIter_NotEqual)(it, end); TitleRankIter_Next(it)) {
                void *p = TitleRankIter_Get(it);
                Player_SetTitlePlace((void *)*(u16 *)p, b, *(s32 *)((u8 *)p + 4));
            }
            TitleRankList_Destroy(buf, -1);
        }
    }
}
#pragma use_lmw_stmw reset

int TitleRankIter_NotEqual(void) {
    return !TitleRankIter_Equal();
}

extern int TitleRankIter_Equal();
int TitleRankIter_Equal(void *arg0, void *arg1) {
    u32 first = *(u32 *)((u8 *)arg0 + 4);
    int result = 0;
    if (first == *(u32 *)((u8 *)arg1 + 4) &&
        *(u32 *)arg0 == *(u32 *)arg1) {
        result = 1;
    }
    return result;
}

void *TitleRankList_Create(void *arg0) {
    M2C_FIELD(arg0, u32 *, 0x31C) = (u32)((u8 *)lbl_1_data_154F14);
    TitleRankList_Init(arg0);
    return arg0;
}

void *TitleRankList_Release(void *, int);
void *TitleRankList_Destroy(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        TitleRankList_Release(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void TitleRankIter_Init(void *arg0, s32 arg1, s32 arg2);
int TitleRankList_GetCount(int *arg0);
s32 TitleRankList_GetSize(int *arg0);
void TitleRankList_Begin(void *arg0, u32 arg1) {
    TitleRankIter_Init(arg0, 0, arg1);
}

#pragma dont_inline on
void TitleRankIter_Init(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = arg2;
}
#pragma dont_inline reset

extern void *TitleRankList_GetSlot(void *, void *);
void *TitleRankIter_Get();
void *TitleRankIter_Get(void *arg0) {
    register void *base = arg0;
    register void *field = *(void **)((u8 *)arg0 + 4);
    register void *value = *(void **)base;
    return TitleRankList_GetSlot(field, value);
}

void TitleRankIter_Next(s32 *arg0) {
    *arg0 += 1;
}

void TitleRankList_End(void *arg0, void *arg1) {
    TitleRankIter_Init(arg0, TitleRankList_GetSize(arg1), (s32)arg1);
}

s32 TitleRankList_GetSize(int *arg0) {
    return TitleRankList_GetCount(arg0);
}

extern void *lbl_1_data_154F20[];
void *TitleRankList_Init(void *);
void *TitleRankChunk_Create(void *);
s32 Memory_NewInHeap(s32, s32);
void *TitleRankList_Init(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)((u8 *)lbl_1_data_154F20);
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    TitleRankChunk_Create((char *)arg0 + 0x10);
    return arg0;
}

int TitleRankList_FreeAll(void *);
void *TitleRankChunk_Destroy(void *, s32);
void *TitleRankList_Release(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_154F20);
        TitleRankList_FreeAll(arg0);
        *(int *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
        *(int *)((char *)arg0 + 0x18) = 0;
        TitleRankChunk_Destroy((char *)arg0 + 0x10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void RankEntry_Copy(void *, const void *);
int TitleRankList_AddBlock(void *);
int TitleRankList_Append(void *arg0, int arg1) {
    RankEntry_Copy((char *)*(void **)((char *)arg0 + 0x18) + *(s32 *)((char *)arg0 + 0xc) * 12 + 12, (const void *)arg1);
    *(s32 *)((char *)arg0 + 4) += 1;
    *(s32 *)((char *)arg0 + 0xc) += 1;
    if (*(s32 *)((char *)arg0 + 0xc) >= 0x40) {
        TitleRankList_AddBlock(arg0);
    }
    return 1;
}

void *TitleRankList_GetSlot(void *arg0, void *arg1) {
    u32 count = (u32)arg1 >> 6;
    u32 index = (u32)arg1 & 0x3F;
    void *node = (char *)arg0 + 0x10;
    u32 i;
    for (i = 0; i < count; i++) {
        node = *(void **)((char *)node + 4);
    }
    return (char *)node + index * 12 + 12;
}

int TitleRankList_GetCount(int* arg0) {
    return arg0[1];
}

#pragma cplusplus on
extern "C" int TitleRankList_FreeAll(void *arg0) {
    L62E_VObj *p;
    *(s32 *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
    *(s32 *)((char *)arg0 + 0x18) = 0;
    p = *(L62E_VObj **)((char *)arg0 + 0x14);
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

int TitleRankList_AddBlock(void *arg0) {
    void *node = (void *)Memory_NewInHeap(0x30c, 1);
    if (node != 0) {
        node = TitleRankChunk_Create(node);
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

void RankEntry_Copy(void *arg0, const void *arg1) {
    M2C_FIELD(arg0, u16 *, 0) = M2C_FIELD(arg1, u16 *, 0);
    M2C_FIELD(arg0, s32 *, 4) = M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 8) = M2C_FIELD(arg1, s32 *, 8);
}

extern void *lbl_1_data_154F2C[];
extern void *RankEntry_Clear(void *);
extern s32 PackedPlayer_GetBirthDay(void *);
extern s32 PackedPlayer_GetBirthMonth(void *);
extern s32 PackedPlayer_GetBirthYear(void *);
extern s32 Season_GetDayOfMonth(void *);
extern void Player_CalcAge(u16, u8, u8, u16, u8, u8);
void *TitleRankChunk_Create(void *arg0) {
    char *p = (char *)arg0 + 0xC;
    *(void **)arg0 = ((u8 *)lbl_1_data_154F2C);
    do {
        RankEntry_Clear(p);
        p += 0xC;
    } while (p < (char *)arg0 + 0x30C);
    *(void **)((char *)arg0 + 8) = arg0;
    *(void **)((char *)arg0 + 4) = arg0;
    return arg0;
}

#pragma cplusplus on
extern "C" void *TitleRankChunk_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObj610A34 *obj = *(VObj610A34 **)((char *)arg0 + 4);
        *(void **)arg0 = ((u8 *)lbl_1_data_154F2C);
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

#pragma cplusplus on
extern "C" void fn_1_610A34_old(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObj624D54 *obj = *(VObj624D54 **)((char *)arg0 + 4);
        *(void **)arg0 = ((u8 *)lbl_1_data_154F2C);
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

extern void *lbl_1_data_154F38[];
extern void GameMode_Create(void*);
/* Prepares the part that answers for the Season mode about players and teams. */
Unk8003E330* SeasonMode_Create(Unk8003E330* arg0) {
    register void* table;
    GameMode_Create(arg0);
    table = ((u8 *)lbl_1_data_154F38);
    arg0->unk0 = table;
    return arg0;
}

extern void GameMode_Destroy(void *, int);
/* Puts away the part that answers for the Season mode. */
s32 SeasonMode_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        GameMode_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

extern void* Season_GetTeamOfPlayer(void*);
void* SeasonMode_GetTeamOfPlayer(void* arg0, void* arg1) {
    return Season_GetTeamOfPlayer(arg1);
}

#pragma use_lmw_stmw on
extern void Player_SetConditionCounter(void *, s32, u8);
/* Works out a player's age today. */
void Player_GetAge(void *arg0, void *arg1) {
    s32 c;
    u8 b;
    u8 a;
    Season_GetCalendar();
    a = PackedPlayer_GetBirthDay(arg1);
    b = PackedPlayer_GetBirthMonth(arg1);
    c = PackedPlayer_GetBirthYear(arg1);
    Player_CalcAge(
        Season_GetYear(),
        Season_GetMonth(Season_GetCalendar()),
        Season_GetDayOfMonth(Season_GetCalendar()),
        c, b, a
    );
}

extern s32 Player_GetBirthDay(void *);
extern s32 Player_GetBirthMonth(void *);
extern s32 Player_GetBirthYear(void *);
/* Works out today's age of a player who is not in the season. */
void SeasonMode_GetLooseAge(void *arg0, void *arg1) {
    s32 c;
    u8 b;
    u8 a;
    Season_GetCalendar();
    a = Player_GetBirthDay(arg1);
    b = Player_GetBirthMonth(arg1);
    c = Player_GetBirthYear(arg1);
    Player_CalcAge(
        Season_GetYear(),
        Season_GetMonth(Season_GetCalendar()),
        Season_GetDayOfMonth(Season_GetCalendar()),
        c, b, a
    );
}

/* Works out today's age from a date of birth. */
void SeasonMode_CalcAge(void *arg0, u8 a1, u8 a2, u8 a3) {
    u8 e, d;
    Season_GetCalendar();
    d = Season_GetDayOfMonth(Season_GetCalendar());
    e = Season_GetMonth(Season_GetCalendar());
    Player_CalcAge(Season_GetYear(), e, d, a1, a2, a3);
}

extern int PlayerTable_IsFielder(void *);
extern u32 PlayerTable_GetBatterStars(void *);
extern u32 PlayerTable_GetPitcherStars(void *);
/* Gives the potential of a player, as a batter or as a pitcher. */
void SeasonMode_GetStars(void *arg0, void *arg1) {
    if (PlayerTable_IsFielder(arg1) != 0) {
        PlayerTable_GetBatterStars(arg1);
    } else {
        PlayerTable_GetPitcherStars(arg1);
    }
}

/* Gives today's year, month and day. */
void SeasonMode_GetDate(void *arg0, u8 *arg1, u8 *arg2, u8 *arg3) {
    *arg1 = Season_GetShortYear();
    *arg2 = Season_GetMonth(Season_GetCalendar());
    *arg3 = Season_GetDayOfMonth(Season_GetCalendar());
}

/* Clears a counter of a player's condition during the season. */
void SeasonMode_ResetCounter(void *arg0, void *arg1, s32 arg2) {
    if (Season_IsOffSeason(Season_GetCalendar()) == 0) {
        Player_SetConditionCounter(arg1, arg2, 0);
    }
}

#pragma use_lmw_stmw reset
extern void* Player_GetTeam(void*);
void* SeasonMode_GetPlayerTeam(void* arg0, void* arg1) {
    return Player_GetTeam(arg1);
}

/* Tells in which place of his team's list a player is. */
s32 SeasonMode_FindSlotIndex(s32 arg0, u32 arg1) {
    s32 p = (s32)Player_GetTeam((void *)arg1);
    s32 n = Roster_GetTeamSize(p, 0x2c);
    s32 i;
    for (i = 0; i < n; i++) {
        if (arg1 == (u16)fn_1_107A00(p, i, 0x2c)) return i;
    }
    return 0;
}

/* Gives a player's record the club of a team, that is, its uniform. */
void SeasonMode_DressPlayer(void *arg0, void *arg1, u32 arg2) {
    void *p = PlayerTable_GetById(arg2);
    PackedPlayer_SetRecordTeam(p, (u8)Season_GetClubId((u32)arg1));
}

void SeasonMode_GetPlayerLeague(s32 arg0, void *arg1) {
    Team_GetLeague(Player_GetTeam(arg1));
}

void *SeasonMode_GetUserTeam(void) {
    return Season_GetUserTeam();
}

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
extern "C" void SeasonMode_GetUserClub(VCls610EF0 *arg0) {
    Season_GetClubId(arg0->vf28());
}
#pragma cplusplus reset

extern s32 Contract_GetSalary();
u16 SeasonMode_GetSalary(void *arg0, void *arg1) {
    return Contract_GetSalary(arg1);
}

extern s32 SeasonMode_GetContractYears(void *, void *);
extern int Contract_GetYears(void *);
s32 SeasonMode_GetContractYears(void *arg0, void *arg1) {
    return (u8)Contract_GetYears(arg1);
}

extern s32 SeasonMode_GetYearsWithTeam(void *, void *);
extern int Contract_GetYearsWithTeam(void *);
s32 SeasonMode_GetYearsWithTeam(void *arg0, void *arg1) {
    return (u8)Contract_GetYearsWithTeam(arg1);
}

#pragma cplusplus on
/* Gives the place of a player in the list of his team. */
extern "C" void SeasonMode_GetRosterSlot(void *arg0, void *arg1) {
    s32 temp = Roster_FindPlayerSlotIndex(arg1);
    Roster_GetSlot(((Unk610F98Cls *)arg0)->vf8(arg1), temp);
}
#pragma cplusplus reset

/* Prepares the part that copies the players of the game into a new season. */
void *PlayerTables_Create(void *arg0) {
    *(void **)arg0 = ((u8 *)lbl_1_data_154F94);
    NumberMap_Create((char *)arg0 + 0x20);
    return arg0;
}

extern void NumberMap_Destroy(void *, int);
void *PlayerTables_Destroy(void *arg0, s32 arg1) {
    if (arg0 != NULL) {
        NumberMap_Destroy((char *)arg0 + 0x20, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
/* Tells where the tables of players of the season are: records, teams, sizes and first number. */
extern "C" void PlayerTables_SetPlaces(L611_Dst *arg0, const SeasonTableDesc *desc) {
    arg0->desc = *desc;
}
#pragma cplusplus reset

/* Points the tables of players and line-ups to the block of Season. */
void Season_SetupPlayerTables(u32 *arg0) {
    PlayerTable_SetMainTable(lbl_1_bss_13428, 0xB0, 0);
    PlayerTable_SetRecordsFrom4001(0);
    PlayerTable_SetRecordsFrom5001(0);
    PlayerTable_SetRecordsFrom5321(0);
    Roster_SetTeamTable(arg0[2], 8, arg0[4], 0);
    Roster_SetFreeAgentTable(arg0[3], arg0[6]);
}

extern void *memcpy(void *, const void *, unsigned long);
extern void Roster_SetSlotPlayerId(u16 *, u16);
#pragma opt_propagation off
/* Copies the list of players of a team giving them the season's numbers. */
void PlayerTables_CopyRoster(void *arg0, void *arg1, void *arg2, s32 arg3) {
    s32 i;
    memcpy(arg1, arg2, arg3 * 8);
    for (i = 0; i < arg3; i++) {
        int id = ((int (*)(void *))Roster_GetSlotPlayerId)(arg1);
        if ((u16)id != 0) {
            id += *(u16 *)((u8 *)arg0 + 0x1C);
            Roster_SetSlotPlayerId((u16 *)arg1, id - 1);
        }
        arg1 = (u8 *)arg1 + 8;
    }
}
#pragma opt_propagation reset
void Roster_SetSlotPlayerId(u16 *arg0, u16 arg1) {
    *arg0 = arg1;
}

#pragma use_lmw_stmw on
#pragma inline_depth(0)
/* Copies the lists of the thirty clubs and of the players without a club at the start of a season. */
void PlayerTables_CopyAllRosters(void *arg0) {
    s32 off;
    u64 *base;
    s32 i;
    s32 j;
    s32 n;
    for (i = 0, off = 0; i < *(s32 *)((u8 *)arg0 + 0x14); i++) {
        PackedPlayer_ClearSeasonFigures(*(u8 **)((u8 *)arg0 + 4) + off);
        off += 0xB0;
    }
    off = 0;
    for (j = 0; j < 0x1E; j++) {
        n = j * *(s32 *)((u8 *)arg0 + 0x10);
        base = *(u64 **)((u8 *)arg0 + 8);
        PlayerTables_CopyRoster(arg0, base + n, lbl_1_bss_13434 + off, 0x28);
        memset(base + (n + 0x28), 0, (*(s32 *)((u8 *)arg0 + 0x10) - 0x28) * 8);
        off += 0x28;
    }
    Roster_SetFreeAgentTable((u32)lbl_1_bss_1343C, 0xC8);
    PlayerTables_CopyRoster(arg0, *(void **)((u8 *)arg0 + 0xC), lbl_1_bss_1343C, Roster_CountPlayers(0x20));
    Roster_SetFreeAgentTable(*(u32 *)((u8 *)arg0 + 0xC), 0x1F4);
}
#pragma inline_depth(smart)
#pragma use_lmw_stmw reset

extern void PackedPlayer_SetId(u16 *, u16);
#pragma cplusplus on
/* Copies the records of the players of the game into the season. */
extern "C" void PlayerTables_CopyPlayers(void *arg0) {
    s32 off = 0;
    s32 i = 0;
    for (; i < 0x514; i++) {
        u16 id = i + 1;
        PlayerTable_GetById(id);
        if (PackedPlayer_IsUsed()) {
            memcpy(*(u8 **)((u8 *)arg0 + 4) + off, PlayerTable_GetById(id), 0xB0);
            PackedPlayer_SetId((u16 *)(*(u8 **)((u8 *)arg0 + 4) + off), i + *(u16 *)((u8 *)arg0 + 0x1C));
        }
        off += 0xB0;
    }
    ((VObj624D54 *)arg0)->vf14();
}
#pragma cplusplus reset
extern void Roster_FindFreeIds(void *, u8 *, u32);
extern void Condition_BuildTable(s32);
/* Looks for the free numbers of player of the season and prepares the conditions. */
void PlayerTables_FindFreeIds(void *arg0) {
    Roster_FindFreeIds(Roster_GetManager(), *(u8 **)((u8 *)arg0 + 4), *(u32 *)((u8 *)arg0 + 0x14));
    Condition_BuildTable(0x580);
}

#pragma opt_common_subs off
#pragma opt_loop_invariants off
/* Notes which players exist in the season at this moment. */
void PlayerTables_NoteExisting(char *owner) {
    s32 index;
    u16 entryId;
    u8 iterator[4];
    if (NumberMap_IsEmpty(owner + 0x20) == 0) {
        NumberMap_Clear(owner + 0x20);
    }
    for (index = 0; index < gSeasonPlayerCount; index++) {
        entryId = index + gSeasonFirstPlayerId;
        PlayerTable_GetById(entryId);
        if (PackedPlayer_IsUsed() != 0) {
            NumberMap_Insert(iterator, owner + 0x20, &entryId, &entryId);
        }
    }
}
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
extern s32 lbl_1_data_154F90[];
/* Deletes the players who are on no team and not among the free agents. */
void Roster_DeleteLostPlayers(char *arg0) {
    u8 buf[0x120];
    s32 it[2];
    s32 end[2];
    u8 found[4];
    s32 tmp;
    u8 last[4];
    u16 id;
    s32 k;
    s32 n;
    s32 a;
    s32 j;
    TeamIdList_Create(buf);
    n = Season_CountTeams();
    k = 0;
    while (k < n) {
        tmp = k;
        TeamIdList_Add(buf, &tmp);
        k++;
    }
    TeamIdList_Add(buf, ((u8 *)lbl_1_data_154F90));
    for (TeamIdList_Begin(it, buf); TeamIdList_End(end, buf), TeamIdListIter_AreDifferent(it, end); TeamIdListIter_Next(it)) {
        a = *(s32 *)TeamIdListIter_GetItem(it);
        n = Roster_CountPlayers(a);
        for (j = 0; j < n; j++) {
            id = fn_1_107A00(a, j, 0x2C);
            NumberMap_Erase(arg0 + 0x20, &id);
        }
    }
    for (NumberMap_Begin(found, arg0 + 0x20); NumberMap_End(last, arg0 + 0x20), NumberMap_AreDifferent(found, last); NumberMapIter_Next(found)) {
        Roster_DeletePlayer(Roster_GetManager(), *NumberMapIter_GetNode(found));
    }
    NumberMap_Clear(arg0 + 0x20);
    TeamIdList_Destroy(buf, -1);
}
#pragma opt_loop_invariants reset
#pragma opt_common_subs reset

#pragma dont_inline on
#pragma use_lmw_stmw on
/* Copies the lists of players of the real clubs, leaving those of Arrange teams. */
void PlayerTables_CopyClubRosters(void *arg0) {
    u64 *base;
    s32 i;
    s32 n;
    s32 off;
    for (i = 0; i < 0x1E; i++) {
        if (!Season_IsArrangePlace(i)) {
            n = i * 0x2C;
            off = (Season_GetClubId(i) - 1) * 0x28;
            base = *(u64 **)((u8 *)arg0 + 8);
            PlayerTables_CopyRoster(arg0, base + n, lbl_1_bss_13434 + off, 0x28);
            memset(base + (n + 0x28), 0, 0x20);
        }
    }
}
#pragma use_lmw_stmw reset
#pragma dont_inline reset
int NumberMap_IsEmpty(void) {
    return !NumberMap_GetCount();
}

/* Prepares the picture of a stadium with nothing in it. */
void *TodayParkPicture_Create(void *arg0) {
    Pane_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_1550E0);
    *(s32 *)((u8 *)arg0 + 0xDC) = 0;
    *(s32 *)((u8 *)arg0 + 0xE0) = 0x1E;
    *(s32 *)((u8 *)arg0 + 0xE4) = 2;
    return arg0;
}

#pragma cplusplus on
/* Puts away the picture of a stadium. */
extern "C" void *TodayParkPicture_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        VObj611718 *obj = *(VObj611718 **)((u8 *)arg0 + 0xDC);
        *(void **)arg0 = ((u8 *)lbl_1_data_1550E0);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            *(void **)((u8 *)arg0 + 0xDC) = 0;
        }
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma dont_inline on
/* Makes the picture of the stadium of today's game. */
extern "C" void *TodayParkPicture_New(void *arg0) {
    void *p = Memory_New(0xF0);
    if (p != 0) {
        p = TodayParkPicture_Create(p);
    }
    if (p != 0) {
        Screen_AttachNode(p, arg0);
        ((VObj624D54 *)p)->vf3C();
    }
    return p;
}
#pragma dont_inline reset
#pragma cplusplus reset

/* Builds the picture of a stadium and shows the first of the day. */
void TodayParkPicture_Build(void *arg0) {
    u8 buf[0x220];
    s32 pair[2];
    s32 *a;
    s32 *b;
    TodayParkList_Create(buf);
    TodayParkPicture_ListToday(buf);
    *(void **)((u8 *)arg0 + 0xDC) = Picture_AddEmpty(arg0);
    TodayParkList_Begin(pair, (u32)buf);
    a = TodayParkIter_Get(pair);
    b = TodayParkIter_Get(pair);
    TodayParkPicture_Show(arg0, *b, a[1]);
    TodayParkList_Destroy(buf, -1);
}

void TodayParkList_Begin(void *arg0, u32 arg1) {
    TodayParkIter_Init(arg0, 0, arg1);
}

void TodayParkIter_Init(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = arg2;
}

extern void *TodayParkChunk_GetAt(void *, void *);
void *TodayParkIter_Get();
void *TodayParkIter_Get(void *arg0) {
    register void *base = arg0;
    register void *field = *(void **)((u8 *)arg0 + 4);
    register void *value = *(void **)base;
    return TodayParkChunk_GetAt(field, value);
}

static inline void SetAnim_6118D8(void *widget, s32 kind, s32 variant) {
    Picture_Load(widget, gParkPictureLayouts[kind], ((s32 (*)[2])gParkPictureIds)[kind][variant]);
}

/* Shows a stadium by day or by night, if its file is loaded. */
void TodayParkPicture_Show(void *arg0, s32 arg1, s32 arg2) {
    void *p = Scene_GetManager();
    if (Scene_IsFileLoaded(p, gParkPictureLayouts[arg1])) {
        M2C_FIELD(arg0, s32 *, 0xE0) = arg1;
        M2C_FIELD(arg0, s32 *, 0xE4) = arg2;
        SetAnim_6118D8(M2C_FIELD(arg0, void **, 0xDC), M2C_FIELD(arg0, s32 *, 0xE0), M2C_FIELD(arg0, s32 *, 0xE4));
    }
}

/* Asks for the file of the picture of a stadium. */
s32 TodayParkPicture_AddFile(s32 arg0) {
    s32 v = gParkPictureLayouts[arg0];
    Scene_AddFile(Scene_GetManager(), v);
    return v;
}

void TodayParkList_End(void *arg0, void *arg1);
void ParkPicture_Load(void *arg0, s32 arg1, s32 arg2) {
    Picture_Load(arg0, gParkPictureLayouts[arg1], ((s32 *)((u8 *)gParkPictureIds + arg1 * 8))[arg2]);
}

extern void IntList_Empty(void *);
extern void IntList_Add(void *, s32 *);
void TodayParkIter_Next(s32 *arg0);
#pragma dont_inline on
/* Asks for the files of the stadiums where there are games to show today. */
void TodayParkPicture_AddTodaysFiles(void *arg0) {
    int TodayParkIter_NotEqual();
    u8 buf[0x220];
    s32 pair[2];
    s32 end[2];
    s32 v;
    IntList_Empty(arg0);
    TodayParkList_Create(buf);
    TodayParkPicture_ListToday(buf);
    for (TodayParkList_Begin(pair, (u32)buf); TodayParkList_End(end, buf), TodayParkIter_NotEqual(pair, end); TodayParkIter_Next(pair)) {
        v = gParkPictureLayouts[*(s32 *)TodayParkIter_Get(pair)];
        Scene_AddFile(Scene_GetManager(), v);
        IntList_Add(arg0, &v);
    }
    TodayParkList_Destroy(buf, -1);
}
#pragma dont_inline reset
int TodayParkIter_NotEqual(void) {
    return !TodayParkIter_Equal();
}

extern int TodayParkIter_Equal();
int TodayParkIter_Equal(void *arg0, void *arg1) {
    u32 first = *(u32 *)((u8 *)arg0 + 4);
    int result = 0;
    if (first == *(u32 *)((u8 *)arg1 + 4) &&
        *(u32 *)arg0 == *(u32 *)arg1) {
        result = 1;
    }
    return result;
}

void TodayParkIter_Next(s32 *arg0) {
    *arg0 += 1;
}

#pragma dont_inline on
void TodayParkList_End(void *arg0, void *arg1) {
    TodayParkIter_Init(arg0, TodayParkList_GetCount(arg1), (s32)arg1);
}

extern void IntList_Last(void *, void *);
extern s32 *IntListIter_Get(void *);
extern void IntList_Begin(void *, void *);
extern void IntListIter_Next(void *);
extern void IntList_End(void *, void *);
extern s32 IntListIter_NotEqual(void *, void *);
extern void fn_1_DA87C(void *, s32);
/* Lets go of the files of all the stadiums of the day but the first. */
s32 TodayParkPicture_FreeOthers(void *arg0) {
    s32 cur[2];
    s32 it[2];
    s32 end[2];
    u32 first;
    IntList_Last(it, arg0);
    first = *IntListIter_Get(it);
    for (IntList_Begin(cur, arg0); IntList_End(end, arg0), IntListIter_NotEqual(cur, end); IntListIter_Next(cur)) {
        if (first != (u32)*IntListIter_Get(cur)) {
            s32 *p = IntListIter_Get(cur);
            fn_1_DA87C(Scene_GetManager(), *p);
        }
    }
    return 1;
}

#pragma dont_inline reset
typedef struct { s32 a, b; } T611C0C;
#define CT(t, a, b) ((void *(*)(void *, s32, s32))TodayParkEntry_Init)(t, a, b)
#define F6316(x) ((s32 (*)(void *))Season_GetTeamStadium)(x)
#pragma dont_inline on
#pragma use_lmw_stmw on
extern s32 Schedule_IsGameState(void *, s32);
extern s32 Schedule_IsDayGame(void *);
/* Lists the stadiums to show today: the user's park, or those of the postseason's games. */
void TodayParkPicture_ListToday(void *o) {
    s32 Postseason_GetSeriesWinner(s32 arg0);
    s32 Postseason_IsSeriesClosed(s32 arg0);
    int TodayParkList_IsEmpty(void);
    void Schedule_IsNightGame(void);
    s32 Season_GetTeamStadium(s32 arg0);
    void TodayParkEntry_Init(void *arg0, s32 arg1, s32 arg2);
    TodayParkList_Clear(o);
    if (Season_IsInPeriod(Season_GetCalendar(), 0xE, (void *)Season_GetToday()) == 0) {
        T611C0C t;
        TodayParkList_Add(o, CT(&t, F6316(Season_GetUserTeam()), 1));
    } else {
        u32 i;
        for (i = 0; i < 4; i++) {
            void *p = Schedule_GetSlot((void *)Season_GetToday(), i);
            if (Schedule_IsGameState(p, 1)) {
                T611C0C t2;
                s32 a = F6316((void *)Schedule_GetGameTeam(p, 0));
                TodayParkList_Add(o, CT(&t2, a, ((s32 (*)(void *))Schedule_IsNightGame)(p)));
            }
        }
        if (((s32 (*)(void *))TodayParkList_IsEmpty)(o)) {
            T611C0C t3;
            s32 team = 0;
            s32 kind = 1;
            if (Postseason_IsSeriesClosed(6)) {
                team = F6316((void *)Postseason_GetSeriesWinner(6));
            } else {
                u32 d;
                u32 k;
                for (d = Season_GetToday() + 1; d < 0xF5; d++) {
                    for (k = 0; k < 4; k++) {
                        void *q = Schedule_GetSlot((void *)d, k);
                        if (Schedule_IsGameState(q, 1)) {
                            team = F6316((void *)Schedule_GetGameTeam(q, 0));
                            kind = ((s32 (*)(void *))Schedule_IsNightGame)(q);
                            break;
                        }
                    }
                }
                if (team == 0) {
                    team = F6316(Season_GetUserTeam());
                }
            }
            TodayParkList_Add(o, CT(&t3, team, kind));
        }
    }
}
#pragma dont_inline reset
#pragma use_lmw_stmw reset


void TodayParkEntry_Init(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = arg2;
}

int TodayParkList_Clear(void *arg0) {
    return TodayParkStore_Clear(arg0);
}

int TodayParkList_Add(void *arg0, void *arg1) {
    return TodayParkStore_Append(arg0, arg1);
}

int TodayParkList_IsEmpty(void) {
    return !TodayParkList_GetCount();
}

extern void *lbl_1_data_155148[];
extern void *Memory_New(int);
extern void Pane_Create(void *);
extern void Screen_AttachNode(void *, void *);
extern void *Pane_Destroy(void *, int);
extern void Memory_Delete(void *);
#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void *BracketLine_Destroy(void *arg0, int arg1) {
    long off;
    u32 i;
    register u8 *self = (u8 *)arg0;
    if (arg0) {
        *(void **)self = ((u8 *)lbl_1_data_155148);
        for (i = 0, off = 0; i < 3; i++, off += 4) {
            VObj610A34 *q = *(VObj610A34 **)(self + off + 0xDC);
            if (q) {
                if (q) {
                    q->vf08(1);
                }
                *(VObj610A34 **)(self + (u32)off + 0xDC) = 0;
            }
        }
        Pane_Destroy(arg0, 0);
        if (0 < arg1) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma use_lmw_stmw reset
extern "C" void *BracketLine_New(void *arg0) {
    void *p = Memory_New(0x100);
    if (p != 0) {
        Pane_Create(p);
        *(void **)p = ((u8 *)lbl_1_data_155148);
        *(s32 *)((u8 *)p + 0xE8) = 0;
        *(s32 *)((u8 *)p + 0xEC) = 0;
        *(s32 *)((u8 *)p + 0xF0) = 2;
        *(s32 *)((u8 *)p + 0xF4) = 0x2C;
        *(s32 *)((u8 *)p + 0xDC) = 0;
        *(s32 *)((u8 *)p + 0xE0) = 0;
        *(s32 *)((u8 *)p + 0xE4) = 0;
    }
    if (p != 0) {
        Screen_AttachNode(p, arg0);
        ((VObj624D54 *)p)->vf3C();
    }
    return p;
}
#pragma dont_inline reset

#pragma cplusplus on
extern "C" void BracketLine_Build(u8 *arg0) {
    u8 *p = arg0;
    s32 i;
    for (i = 0; i < 3; i++) {
        VObj625740 *o = (VObj625740 *)BracketSegment_New(arg0);
        *(VObj625740 **)(p + 0xDC) = o;
        Pane_SetRoot(o, 0);
        o->vf10(0);
        p += 4;
    }
}

#pragma dont_inline on
extern "C" void BracketLine_SetVisible(void *arg0, s32 arg1) {
    VObj625740 **p = (VObj625740 **)arg0;
    s32 i;
    for (i = 0; i < 3; i++, p++) {
        p[0xDC / 4]->vf10(arg1);
    }
}
#pragma dont_inline reset

/* Gives a path of the bracket its series and side, and the team it belongs to. */
void BracketLine_SetSide(void *arg0, s32 arg1, s32 arg2) {
    s32 v;
    BracketSegment_PlaceFirst(*(void **)((u8 *)arg0 + 0xDC));
    BracketSegment_Place(*(void **)((u8 *)arg0 + 0xE0), arg1, arg2);
    if (arg1 == 0 || arg1 == 2) {
        v = 1;
    } else {
        v = 0;
    }
    if ((u32)arg1 <= 1) {
        BracketSegment_Place(*(void **)((u8 *)arg0 + 0xE4), 4, v);
    } else {
        BracketSegment_Place(*(void **)((u8 *)arg0 + 0xE4), 5, v);
    }
    *(s32 *)((u8 *)arg0 + 0xF4) = Postseason_GetSeriesTeam((void *)arg1, arg2);
}

#pragma dont_inline on
extern "C" void BracketLine_SetLit(void *arg0, s32 arg1) {
    u8 *p = (u8 *)arg0;
    s32 i;
    for (i = 0; i < 3; i++, p += 4) {
        fn_1_5CA524(*(void **)(p + 0xDC), arg1);
    }
}

extern "C" void BracketLine_SetStretches(void *arg0, s32 arg1, s32 arg2) {
    *(s32 *)((u8 *)arg0 + 0xEC) = arg1;
    *(s32 *)((u8 *)arg0 + 0xF0) = arg2;
}
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset

void TodayParkEntry_Copy(void *arg0, void *arg1);
int TodayParkStore_Append(void *arg0, void *arg1) {
    void TodayParkEntry_Copy(void *, void *);
    int TodayParkStore_AddBlock(void *);
    TodayParkEntry_Copy(*(char **)((char *)arg0 + 0x18) + *(s32 *)((char *)arg0 + 0xc) * 8 + 0xc, arg1);
    *(s32 *)((char *)arg0 + 4) += 1;
    if (++*(s32 *)((char *)arg0 + 0xc) >= 0x40) {
        TodayParkStore_AddBlock(arg0);
    }
    return 1;
}

void *TodayParkChunk_Create(void *);
int TodayParkStore_AddBlock(void *arg0) {
    void *node = (void *)Memory_NewInHeap(0x20c, 1);
    if (node != 0) {
        node = TodayParkChunk_Create(node);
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

#pragma scheduling off
void TodayParkEntry_Copy(void *arg0, void *arg1) {
    *(D7CF0_Pair *)arg0 = *(D7CF0_Pair *)arg1;
}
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
extern "C" void *BracketLines_Create(void *arg0) {
    UpdateTask_Create(arg0);
    M2C_FIELD(arg0, void **, 0) = ((u8 *)lbl_1_data_155120);
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    return arg0;
}
#pragma cplusplus reset
#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void *BracketLines_Destroy(void *arg0, s32 arg1) {
    long off;
    u32 i;
    register u8 *self = (u8 *)arg0;
    if (arg0) {
        *(void **)self = ((u8 *)lbl_1_data_155120);
        for (i = 0, off = 0; i < 8; i++, off += 4) {
            VObj610A34 *q = *(VObj610A34 **)(self + off + 0x38);
            if (q) {
                if (q) {
                    q->vf08(1);
                }
                *(VObj610A34 **)(self + (u32)off + 0x38) = 0;
            }
        }
        UpdateTask_Destroy(arg0, 0);
        if (0 < arg1) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma use_lmw_stmw reset
#pragma optimization_level reset
#pragma cplusplus reset

extern void Pane_SetRoot(void *, s32);
extern void *BracketSegment_New(void *);
extern void BracketLine_SetSide(void *, s32, s32);
extern void *BracketLine_New(void *);
#pragma scheduling on
#pragma dont_inline on
/* Makes the eight paths that join the teams of the bracket. */
void BracketLines_Build(u8 *arg0, void *arg1) {
    u8 *p = arg0;
    u32 i;
    for (i = 0; i < 8; i++) {
        void *o = BracketLine_New(arg1);
        *(void **)(p + 0x38) = o;
        Pane_SetRoot(o, 0);
        BracketLine_SetSide(o, i >> 1, i & 1);
        p += 4;
    }
}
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
void BracketLines_Update(void) {
}

void BracketLines_Release(void) {
}

#pragma scheduling on
/* Tells which stretch of its path a team has to light. */
void BracketLines_SetPath(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg2 == 3 || arg3 == 3) {
        return;
    }
    BracketLine_SetStretches(*(void **)(arg0 + arg1 * 4 + 0x38), arg2, arg3);
    BracketLine_Start(*(void **)(arg0 + arg1 * 4 + 0x38), 0);
}
#pragma scheduling reset
s32 BracketLines_UpdateLine(u8 *arg0, s32 arg1) {
    return BracketLine_Update(*(u8 **)(arg0 + arg1 * 4 + 0x38));
}

#pragma scheduling on
/* Finds which of the eight paths belongs to a team. */
s32 BracketLines_FindTeam(u8 *arg0, void *arg1) {
    u8 *p = arg0;
    s32 i;
    for (i = 0; i < 8; i++) {
        if (BracketLine_IsTeam(*(void **)(p + 0x38), (s32)arg1) != 0) {
            return i;
        }
        p += 4;
    }
    return 0;
}
#pragma scheduling reset

#pragma push
#pragma use_lmw_stmw on
#pragma scheduling on
/* Lights the paths as far as each team has got. */
void BracketLines_ShowWon(u8 *arg0) {
    s32 i;
    s32 j;
    u32 n;
    s32 k;
    s32 chara;
    s32 level;

    if (Season_IsPostseason(Season_GetCalendar()) != 0 || Season_IsOffSeason(Season_GetCalendar()) != 0) {
        for (i = 0; i < 8; i++) {
            BracketLine_SetLastStretch(*(void **)(arg0 + i * 4 + 0x38), 0);
        }
    }
    k = 0;
    for (j = 0; j < 3; j++) {
        for (n = 0; n < gRoundSeriesCounts[j]; n++, k++) {
            if (Postseason_IsSeriesClosed(k) != 0) {
                if (j < 2) {
                    chara = Postseason_GetSeriesWinner(k);
                    level = j + 1;
                    SetLevel_612178(arg0, chara, level);
                }
                CallVf20_612178(arg0, Postseason_GetSeriesLoser(k));
            }
        }
    }
    {
        s32 m;
        for (m = 0; m < 8; m++) {
            BracketLine_Start(*(void **)(arg0 + m * 4 + 0x38), 1);
        }
    }
}
#pragma scheduling reset
#pragma pop

extern void BracketLine_SetVisible(void *, s32);
extern s32 BracketLine_IsTeam(void *, s32);
extern void BracketLine_SetLit(void *, s32);
#pragma scheduling on
#pragma cplusplus on
/* Hides the eight paths of the bracket. */
extern "C" void BracketLines_Hide(void *arg0) {
    s32 i;
    for (i = 0; i < 8; i++) {
        BracketLine_SetVisible(((void **)arg0)[0xE + i], 0);
    }
}
#pragma cplusplus reset
#pragma scheduling reset
#pragma scheduling on
/* Makes the path of a team stand out. */
void BracketLines_BlinkTeam(void *arg0, s32 arg1) {
    s32 i = 0;
    s32 idx;
    void **p = (void **)arg0;
    do {
        if (BracketLine_IsTeam(p[0xE], arg1) != 0) {
            idx = i;
            goto done;
        }
        i++;
        p++;
    } while (i < 8);
    idx = 0;
done:
    BracketLine_SetLit(((void **)arg0)[0xE + idx], 1);
}

/* Makes the path of the winner of a game stand out. */
void BracketLines_BlinkWinner(void *arg0, s32 arg1) {
    s32 i = 0;
    s32 idx;
    void **p = (void **)arg0;
    do {
        if (BracketLine_IsTeam(p[0xE], arg1) != 0) {
            idx = i;
            goto done;
        }
        i++;
        p++;
    } while (i < 8);
    idx = 0;
done:
    BracketLine_SetLit(((void **)arg0)[0xE + idx], 1);
}

#pragma scheduling reset

void BracketLine_SetLastStretch(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0xF0) = arg1;
}

/* Tells whether a path of the bracket belongs to a team. */
s32 BracketLine_IsTeam(void *arg0, s32 arg1) {
    return *(s32 *)((u8 *)arg0 + 0xF4) == arg1;
}

#pragma scheduling reset

/* Shows the stretches of a path at once, or begins to draw them one after another. */
void BracketLine_Start(void *arg0, s32 arg1) {
    u8 *self = (u8 *)arg0;
    s32 i = *(s32 *)(self + 0xEC);
    *(s32 *)(self + 0xE8) = i;
    if (arg1 != 0) {
        for (; i <= *(s32 *)(self + 0xF0); i++) {
            ((struct VObj625740 *)*(void **)(self + i * 4 + 0xDC))->vf10(1);
            BracketSegment_StartDraw(*(void **)(self + i * 4 + 0xDC), 1);
        }
    } else {
        for (; i <= *(s32 *)(self + 0xF0); i++) {
            ((struct VObj625740 *)*(void **)(self + i * 4 + 0xDC))->vf10(0);
        }
        BracketSegment_StartDraw(*(void **)(self + *(s32 *)(self + 0xE8) * 4 + 0xDC), 0);
        ((struct VObj625740 *)*(void **)(self + *(s32 *)(self + 0xE8) * 4 + 0xDC))->vf10(1);
    }
}

#pragma scheduling reset

#pragma scheduling on
#pragma cplusplus on
/* One frame of the drawing of a path; tells whether it goes on. */
extern "C" s32 BracketLine_Update(u8 *arg0) {
    s32 *idx = (s32 *)(arg0 + 0xE8);
    if (*(s32 *)(arg0 + 0xE8) >= *(s32 *)(arg0 + 0xF0) + 1) {
        return 0;
    }
    if (BracketSegment_Update(*(void **)(arg0 + 0xDC + *(s32 *)(arg0 + 0xE8) * 4)) == 0) {
        *idx = *idx + 1;
        if (*(s32 *)(arg0 + 0xE8) >= *(s32 *)(arg0 + 0xF0) + 1) {
            return 0;
        }
        BracketSegment_StartDraw(*(void **)(arg0 + 0xDC + *(s32 *)(arg0 + 0xE8) * 4), 0);
        (*(VObj625740 **)(arg0 + 0xDC + *(s32 *)(arg0 + 0xE8) * 4))->vf10(1);
    }
    return 1;
}

#pragma cplusplus reset
#pragma scheduling reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma scheduling on
extern "C" void *BracketPiece_Destroy(void *arg0, s32 arg1) {
    long off;
    u32 i;
    register u8 *self = (u8 *)arg0;
    if (arg0) {
        *(void **)self = ((u8 *)lbl_1_data_155190);
        for (i = 0, off = 0; i < 2; i++, off += 4) {
            VObj610A34 *q = *(VObj610A34 **)(self + off + 0xDC);
            if (q) {
                if (q) {
                    q->vf08(1);
                }
                *(VObj610A34 **)(self + (u32)off + 0xDC) = 0;
            }
        }
        Pane_Destroy(arg0, 0);
        if (0 < arg1) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma scheduling reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *BracketPiece_New(void *arg0) {
    u8 *obj = (u8 *)Memory_New(0xF0);
    if (obj != 0) {
        Pane_Create(obj);
        *(void **)obj = ((u8 *)lbl_1_data_155190);
        *(s32 *)(obj + 0xDC) = 0;
        *(s32 *)(obj + 0xE0) = 0;
    }
    if (obj != 0) {
        Screen_AttachNode(obj, arg0);
        ((VObj624D54 *)obj)->vf3C();
    }
    return obj;
}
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
void BracketPiece_Build(void *arg0) {
    u32 *tbl = lbl_1_data_155188;
    void **p = (void **)arg0;
    u32 i;
    for (i = 0; i < 2; i++) {
        p[0xdc / 4] = Picture_AddFromFile(arg0, 0x714, *tbl, 0);
        Picture_SetAutoPos(p[0xdc / 4], 0);
        tbl++;
        p++;
    }
    L612AA0_Call(((void **)arg0)[0xe0 / 4]);
}

#pragma scheduling reset
extern void Picture_SetFlipX(void *, void *);
void BracketPiece_SetFlipX(void *arg0, void *arg1) {
    void **p = (void **)arg0;
    u32 i;
    for (i = 0; i < 2; i++) {
        Picture_SetFlipX(p[0xdc / 4], arg1);
        p++;
    }
}

extern void Picture_SetFlipY(void *, void *);
void BracketPiece_SetFlipY(void *arg0, void *arg1) {
    void **p = (void **)arg0;
    u32 i;
    for (i = 0; i < 2; i++) {
        Picture_SetFlipY(p[0xdc / 4], arg1);
        p++;
    }
}

#pragma scheduling reset

extern s32 Season_GetLastSeasonIndex(void *);
extern s32 (*fn_1_613134(void))[8];
extern void Picture_GetData(s32);
void BracketPiece_GetPictureData(u8 *arg0) {
    Picture_GetData(*(s32 *)(arg0 + 0xdc));
}

#pragma cplusplus on
extern "C" void BracketPiece_SetLit(void *arg0, s32 arg1) {
    (*(VObj625740 **)((u8 *)arg0 + 0xE0))->vf10(arg1);
}
#pragma cplusplus reset

#pragma dont_inline on
/* Gives a playoff series of a given year. */
L632_Ent *Postseason_GetSeriesOfYear(u8 a, s32 b) {
    char *p = (char *)fn_1_613134() + a * 0xa0;
    return (L632_Ent *)(p + b * 0x14 + 0x288);
}

/* Gives a playoff series of the present season. */
s32 *Postseason_GetSeries(s32 b) {
    s32 a = Season_GetLastSeasonIndex(Season_GetCalendar());
    char *p = (char *)fn_1_613134() + a * 0xa0;
    return (s32 *)(p + b * 0x14 + 0x288);
}
#pragma dont_inline reset

extern M2C_UNK Postseason_CopySeries(void *__restrict arg0, void *__restrict arg1);
/* Writes a playoff series of the present season. */
void Postseason_SetSeries(s32 a, void *b) {
    s32 i;
    char *p;
    i = Season_GetLastSeasonIndex(Season_GetCalendar());
    p = (char *)fn_1_613134() + i * 0xa0;
    Postseason_CopySeries(p + a * 0x14 + 0x288, b);
}

/* Copies the data of a playoff series. */
M2C_UNK Postseason_CopySeries(void *__restrict arg0, void *__restrict arg1) {
    ((s32 *)arg0)[0] = ((s32 *)arg1)[0];
    ((s32 *)arg0)[1] = ((s32 *)arg1)[1];
    ((s32 *)arg0)[2] = ((s32 *)arg1)[2];
    ((s32 *)arg0)[3] = ((s32 *)arg1)[3];
    ((s32 *)arg0)[4] = ((s32 *)arg1)[4];
    return (s32)arg0;
}

extern s32 Season_GetLastSeasonIndex(void *);
extern s32 (*fn_1_613134(void))[8];
extern s32 Season_IsTeamPlace(s32);
extern BOOL Postseason_HasTeamQualified(u8, s32);
extern s32 Schedule_GetGame(s32, s32);
extern void ScheduleGame_Copy(void *, void *);
s32 Postseason_GetWinsOfYear(u8 a, s32 b, s32 c) {
    u8 *p = (u8 *)Postseason_GetSeriesOfYear(a, b) + c; return p[0x10];
}

/* Tells whether one of the eight places of the postseason has a team. */
s32 Postseason_IsPlaceFilled(s32 i) {
    return Season_IsTeamPlace(fn_1_613134()[Season_GetLastSeasonIndex(Season_GetCalendar())][i]);
}

/* Tells whether a team has qualified for this year's postseason. */
void Postseason_IsQualified(s32 x) {
    Postseason_HasTeamQualified(Season_GetLastSeasonIndex(Season_GetCalendar()), x);
}

/* Tells if a team reached the playoffs in a year. */
BOOL Postseason_HasTeamQualified(u8 a, s32 b) { u32 i; for (i = 0; i < 8; i++) { if (b == fn_1_613134()[a][i]) return 1; } return 0; }

/* Notes a team that reaches this year's playoffs. */
void Postseason_SetQualifier(s32 arg0, s32 arg1) {
    fn_1_613134()[Season_GetLastSeasonIndex(Season_GetCalendar())][arg0] = arg1;
}

extern s32 Postseason_GetQualifier(u8, s32);
#pragma dont_inline on
/* Gives one of the eight teams qualified this year. */
s32 Postseason_GetQualifierNow(s32 x) {
    return Postseason_GetQualifier(Season_GetLastSeasonIndex(Season_GetCalendar()), x);
}

/* Puts a tiebreaker game in the schedule of a day, with its home team first. */
void Postseason_PlaceTiebreaker(s32 arg0, s32 arg1, s32 arg2) {
    void *p;
    Schedule_MakeEventGame((char *)fn_1_613134() + 0xF08, arg0, arg1, 1);
    p = (void *)Schedule_GetGame(arg2, 0);
    ScheduleGame_Copy(p, (char *)fn_1_613134() + 0xF08);
}

/* Gives the tiebreaker game of a day. */
void *Postseason_GetTiebreaker(s32 arg0) {
    void *p = (void *)Schedule_GetGame(arg0, 0);
    ScheduleGame_Copy((char *)fn_1_613134() + 0xF08, p);
    return (char *)fn_1_613134() + 0xF08;
}

extern void Schedule_SetGameState(void *, int);
void Postseason_ResetTiebreakerState(void) {
    Schedule_SetGameState((char *)fn_1_613134() + 0xF08, 0);
}

/* Tells which of the eight places of the playoffs already have a team. */
u8 Postseason_GetFilledPlaces(void) {
    u8 r = 0;
    u32 i;
    for (i = 0; i < 8; i++) {
        if (Postseason_IsPlaceFilled(i) != 0) {
            r = r | (1 << i);
        }
    }
    return r;
}

/* Notes that a series is decided. */
void Postseason_SetSeriesClosed(s32 arg0, s32 arg1) {
    if (arg1 != 0) {
        u16 *p = (u16 *)((char *)fn_1_613134() + 0x284);
        *p = *p | lbl_1_rodata_3EEF0[arg0];
    } else {
        u16 *p = (u16 *)((char *)fn_1_613134() + 0x284);
        *p = *p & lbl_1_rodata_3EEF0[arg0];
    }
}

/* Tells whether a series is already decided. */
s32 Postseason_IsSeriesClosed(s32 arg0) {
    return (lbl_1_rodata_3EEF0[arg0] & *(u16 *)((char *)fn_1_613134() + 0x284)) != 0;
}

extern void *Postseason_GetData(void);
s32 (*fn_1_613134(void))[8] { return Postseason_GetData(); }

void Postseason_MarkDivisionSeriesSetUp(s32 arg0, s32 arg1) {
    if (arg1 != 0) {
        u16 *p = (u16 *)((char *)fn_1_613134() + 0x284);
        *p = *p | lbl_1_rodata_3EF10[arg0];
    } else {
        u16 *p = (u16 *)((char *)fn_1_613134() + 0x284);
        *p = *p & ~lbl_1_rodata_3EF10[arg0];
    }
}

extern const u32 lbl_1_rodata_3EF18[];
extern s32 Postseason_IsDivisionSeriesSetUp(s32);
s32 Postseason_IsDivisionSeriesSetUp(s32 arg0) {
    return (lbl_1_rodata_3EF18[arg0] & *(u16 *)((char *)fn_1_613134() + 0x284)) != 0;
}

/* Writes the round of the postseason: 0, 1, 2, or 3 outside it. */
void Postseason_SetRound(s32 arg0) {
    *(s32 *)((char *)fn_1_613134() + 0x280) = arg0;
}

/* Tells which round of the playoffs is being played. */
void *Postseason_GetRound(void) {
    return *(void **)((char *)fn_1_613134() + 0x280);
}

/* Tells which team took one of the eight playoff places in a year. */
s32 Postseason_GetQualifier(u8 arg0, s32 arg1) {
    return *(s32 *)((char *)fn_1_613134() + arg0 * 32 + arg1 * 4);
}

/* Adds a win to one side of a playoff series. */
void Postseason_AddWin(s32 arg0, s32 arg1) {
    u8 *p = (u8 *)Postseason_GetSeries(arg0) + arg1;
    p[0x10] = p[0x10] + 1;
}

/* Tells how many matches a side has won in a playoff series. */
s32 Postseason_GetWins(s32 a, s32 b) {
    u8 *p = (u8 *)Postseason_GetSeries(a) + b; return p[0x10];
}

/* Notes which side has won a playoff series. */
void Postseason_SetWinner(s32 a, s32 b) { ((struct { u8 pad[0x10]; u32 x : 25; u32 f : 3; u32 y : 4; } *)Postseason_GetSeries(a))->f = b; }

/* Tells which side has won a playoff series. */
s32 Postseason_GetWinner(s32 a) { return ((struct { u8 pad[0x10]; u32 x : 25; s32 f : 3; u32 y : 4; } *)Postseason_GetSeries(a))->f; }

s32 fn_1_61336C(s32 a) { return ((struct { u8 pad[0x10]; u32 x : 25; s32 f : 3; u32 y : 4; } *)Postseason_GetSeries(a))->f == 0; }

/* Notes the day on which a series ended. */
void Postseason_SetSeriesEndDay(s32 a, s32 b) { ((struct { u8 pad[0x10]; u32 x : 16; u32 g : 9; u32 y : 7; } *)Postseason_GetSeries(a))->g = b; }

u32 Postseason_GetSeriesEndDay(s32 arg0) {
    return (Postseason_GetSeries(arg0)[4] >> 7) & 0x1FF;
}

/* Tells which side of a series a team is, or 2 if it is not in it. */
s32 Postseason_GetTeamSide(s32 arg0, s32 arg1) {
    s32 *p = Postseason_GetSeries(arg0);
    s32 i;
    for (i = 0; i < 2; i++) {
        if (arg1 == p[2 + i]) {
            return i;
        }
    }
    return 2;
}

extern s32 Postseason_GetWinner(s32);
/* Gives the team that won a series, or none. */
s32 Postseason_GetSeriesWinner(s32 arg0) {
    s32 r = Postseason_GetWinner(arg0);
    if (r == 2) {
        return 0x2C;
    }
    return Postseason_GetSeriesTeam((void *)arg0, r);
}

extern s32 fn_1_61336C(s32);
/* Gives the team that lost a series, or none. */
s32 Postseason_GetSeriesLoser(s32 arg0) {
    s32 r = fn_1_61336C(arg0);
    if (r == 2) {
        return 0x2C;
    }
    return Postseason_GetSeriesTeam((void *)arg0, r);
}

/* Writes one of the two teams of a series, with its place and no wins. */
void Postseason_SetSeriesSide(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 *p = Postseason_GetSeries(arg0);
    if (p != 0) {
        u8 *q = (u8 *)p + arg1;
        p[arg1] = arg3;
        p[arg1 + 2] = arg2;
        q[0x10] = 0;
    }
}

/* Tells which team is on one side of a playoff series. */
s32 Postseason_GetSeriesTeam(void *a, s32 b) {
    return Postseason_GetSeries((s32)a)[b + 2];
}

/* Tells which team was on one side of a playoff series of a given year. */
s32 Postseason_GetSeriesTeamOfYear(u8 arg0, s32 arg1, s32 arg2) {
    return Postseason_GetSeriesOfYear(arg0, arg1)->v[arg2];
}

#pragma dont_inline reset

#pragma dont_inline on
/* Writes the most valuable player of the World Series. */
void Postseason_StoreMvp(void *arg0) {
    AwardEntry_CopyPlayerEntry((char *)fn_1_613134() + 0xF18, arg0);
}
#pragma dont_inline reset

#pragma dont_inline on
/* Gives the most valuable player of the World Series. */
void *Postseason_GetMvp(void) {
    return (char *)fn_1_613134() + 0xF18;
}
#pragma dont_inline reset

void AwardEntry_CopyPlayerEntry(void *, void *);
extern u8 lbl_1_data_155220[];
/* Tells whether a player was the most valuable of the World Series. */
int Postseason_IsMvp(u32 arg0) {
    return *(u16 *)((char *)Postseason_GetMvp() + 0x1E) == arg0;
}

#pragma dont_inline on

extern void Roster_MovePlayerLevel(void);
extern void Screen_AttachNodeAt(void);
extern void GameMode_GetAgeGroup(void);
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
extern void UpdateTask_TryCast(void);
extern void UpdateTask_OnMessage(void);
const f32 lbl_1_rodata_3EE10[1] = { 0.01f };
const f32 lbl_1_rodata_3EE14[1] = { 0.0f };
const s32 gTitleStatIds[10] = { 15, 6, 7, 11, 33, 34, 35, 40, 49, 0 };
const s32 lbl_1_rodata_3EE40[2] = { 0, 2 };
const s32 gParkPictureLayouts[38] = {
    0, 1998, 1999, 1815, 2000, 2001, 2002, 2003, 2004, 2005, 2006, 2007, 2008, 2009, 2010, 2011, 2012, 2013, 2014,
    2015, 2016, 2017, 2018, 2019, 2020, 2021, 2022, 2023, 2024, 2025, 2026, 2027, 2028, 3377, 3378, 4329, 4330, 4331
};
const u32 gRoundSeriesCounts[4] = { 4, 2, 1, 0 };
const s32 lbl_1_rodata_3EEF0[8] = { 4, 8, 16, 32, 64, 128, 256, 0 };
const s32 lbl_1_rodata_3EF10[2] = { 1, 2 };
const u32 lbl_1_rodata_3EF18[2] = { 1, 2 };
void *lbl_1_data_154ED0[4] = { 0, 0, (void *)Season_ForgetPlayer, 0 };
void *lbl_1_data_154EE0[3] = { 0, 0, (void *)FreeNumberList_Destroy };
void *lbl_1_data_154EEC[3] = { 0, 0, (void *)FreeNumberList_Release };
void *lbl_1_data_154EF8[4] = { 0, 0, (void *)FreeNumberChunk_Destroy, 0 };
void *lbl_1_data_154F08[3] = { 0, 0, (void *)LeadersRanker_Destroy };
void *lbl_1_data_154F14[3] = { 0, 0, (void *)TitleRankList_Destroy };
void *lbl_1_data_154F20[3] = { 0, 0, (void *)TitleRankList_Release };
void *lbl_1_data_154F2C[3] = { 0, 0, (void *)TitleRankChunk_Destroy };
void *lbl_1_data_154F38[22] = {
    0, 0, (void *)SeasonMode_Destroy, (void *)SeasonMode_GetTeamOfPlayer, (void *)Player_GetAge, (void *)SeasonMode_GetLooseAge,
    (void *)SeasonMode_CalcAge, (void *)GameMode_GetAgeGroup, (void *)SeasonMode_GetStars, (void *)SeasonMode_GetPlayerTeam,
    (void *)SeasonMode_GetUserTeam, (void *)SeasonMode_GetUserClub, (void *)SeasonMode_GetPlayerLeague, (void *)SeasonMode_GetDate,
    (void *)Roster_MovePlayerLevel, (void *)SeasonMode_DressPlayer, (void *)SeasonMode_GetSalary, (void *)SeasonMode_GetContractYears,
    (void *)SeasonMode_GetYearsWithTeam, (void *)SeasonMode_ResetCounter, (void *)SeasonMode_FindSlotIndex,
    (void *)SeasonMode_GetRosterSlot
};
s32 lbl_1_data_154F90[1] = { 32 };
void *lbl_1_data_154F94[7] = {
    0, 0, (void *)Season_SetupPlayerTables, (void *)PlayerTables_CopyAllRosters, (void *)PlayerTables_CopyPlayers,
    (void *)PlayerTables_FindFreeIds, (void *)PlayerTables_Destroy
};
s32 gParkPictureIds[76] = {
    0, 0, 0x400000c4, 0x4004042c, 0x400000c4, 0x4004042c, 0x400000c4, 0x4004042c, 0x400000c4, 0x4004042c,
    0x400000c4, 0x4004042c, 0x400000c4, 0x4004042c, 0x400000c4, 0x4004042c, 0x400000c4, 0x4004042c, 0x400000c4,
    0x4004042c, 0x400000c4, 0x4004042c, 0x400000c4, 0x4004042c, 0x400000c4, 0x4004042c, 0x400000c4, 0x4004042c,
    0x400000c4, 0x4004042c, 0x400000c4, 0x4004042c, 0x400000c4, 0x4004042c, 0x400000c4, 0x4004042c, 0x400000c4,
    0x4004042c, 0x400000c4, 0x4004042c, 0x400000c4, 0x4004042c, 0x400000c4, 0x4004042c, 0x400000c4, 0x4004042c,
    0x400000c4, 0x4004042c, 0x400000c4, 0x4004042c, 0x400000c4, 0x4004042c, 0x400000c4, 0x4004042c, 0x400000c4,
    0x4004042c, 0x400000c4, 0x4004042c, 0x400000c4, 0x4004042c, 0x400000c4, 0x4004042c, 0x400000c4, 0x4004042c,
    0x400000c4, 0x4004042c, 0x400000c4, 0x4004042c, 0x400000c4, 0x4004042c, 0x40000108, 0x400404b4, 0x40000108,
    0x400404b4, 0x4000010c, 0x400404b4
};
void *lbl_1_data_1550E0[16] = {
    0, 0, (void *)TodayParkPicture_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect,
    (void *)TodayParkPicture_Build
};
void *lbl_1_data_155120[10] = {
    0, 0, (void *)BracketLines_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)BracketLines_Update, (void *)BracketLines_Release,
    (void *)BracketLines_Build, (void *)BracketLines_BlinkTeam, 0
};
void *lbl_1_data_155148[16] = {
    0, 0, (void *)BracketLine_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)BracketLine_Build
};
u32 lbl_1_data_155188[2] = { 0x40009a04, 0x40009a70 };
void *lbl_1_data_155190[16] = {
    0, 0, (void *)BracketPiece_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)BracketPiece_Build
};
void * gLeadersRanker[2];
