/* Functions from 0x0060CA80 to 0x0064650C of ovl_main, found by decomp-toolkit. */
#include "common.h"
#pragma cplusplus on
struct V63F218 { virtual void vf08(s32, s32); };
#pragma cplusplus reset
extern void Season_SaveTeamLevel(s32);
/* Picture ids (layout 0x369) of the June draft screen. Defined here and first in .data: DraftMenu_DrawProspect reads them
   from one base register (lbl_1_data_156E48 + offset), which the compiler only does for data of its own
   translation unit. Groups after 0x156E70 are split by their uses where known, otherwise one word each. */
extern u32 lbl_1_data_156E48[2];
extern u32 positionTex644[2]; /* main position: [0] fielder, [1] pitcher */
extern u32 handsTex644[6]; /* throws * 3 + bats */
extern u32 skinTex644[6]; /* skin tone */
extern u32 starTex644[2];
/* Picture ids (layout 0x6A0) read by CalendarEventRow_ShowMonth from one base register, each its own variable. They belong to
   another original file: there they come first in .data. */
extern s32 lbl_1_data_155BE8[3];
typedef struct CalendarEvents4 { s32 id[4]; } CalendarEvents4; /* March exhibition events 16-19 */
extern const u8 lbl_1_rodata_3F1A0[16];
extern void *Season_GetCalendar(void);
extern s32 Season_GetMonth(void *);
extern s32 Season_GetShortYear(void);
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

s32 Season_GetLastSpringDay(void);
extern u32 Season_GetToday(void);
extern void *Season_GetUserTeam(void);

#pragma cplusplus on
struct RetirePlayerList { virtual s32 Count(); }; /* the season retire candidates */
struct RetirePlayerDb { virtual void vf08(); virtual s32 Age(u16); virtual s32 vf10(void *); };   /* 0x81049DDC: +0xC age of a player id, +0x10 a number of a record (draft row; probably its age) */
#pragma cplusplus reset
extern void *lbl_1_data_156980[];
extern void Season_SetToday(u32);
extern s32 Season_AdvanceDay(void *);
#pragma cplusplus on
extern "C" void Memory_Delete(void *);
#pragma cplusplus reset
extern u32 fn_1_107A00(s32, s32, s32);
extern void *Season_GetChangeFlags(void);
struct Bits60F0 { u32 pad : 14; u32 val : 7; u32 rest : 11; };
extern u32 Season_GetToday(void);
extern s32 Season_IsEventDay(void *, s32, u32);
typedef struct {
    u16 a[7];
    s32 b[7];
    u8 c;
    u8 d;
} E62AF7C;
#pragma cplusplus on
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
extern s32 Season_IsRegularSeason(void *);
extern void NumberText_SetValue(void *, s32, s32, s32);
extern void Memory_Delete(void *);
extern void fn_1_68003C(void);
extern void SeasonMatchBonusManager_Get(void);
extern void SeasonMatchBonusManager_ResetDailyResults(void);
extern void TirednessRules_Get(void);
extern void TirednessRules_RecoverAll(void);
extern void DayWork_ResetAdvanceChoices(void);
extern void DayWork_FinishDay(void *);
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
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
#pragma cplusplus on
extern "C" void RosterPlan_GetShared(void);
#pragma cplusplus reset
#pragma cplusplus on
class Obj63999C {
public:
    u8 pad0[0x38];
    int state;
    int prevState;
};
typedef void (Obj63999C::*Obj63999CFn)();
#pragma cplusplus reset
extern s32 BracketLine_IsTeam(void *, s32);
extern void Pane_SetRoot(void *, s32);
extern u32 lbl_1_data_156E48[2];
extern void Memory_Delete(void *);
extern u8 lbl_1_data_155190[];
extern void TeamList_CreateCopy(void *, void *);
extern void TeamList_Destroy(void *, int);
#pragma cplusplus on
struct VObj624D54 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C();
};
#pragma cplusplus reset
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
#pragma cplusplus reset
typedef struct L643_Ent { s32 a, b, c, d, e, f, g, h, i; } L643_Ent;
/* The league editor's team slots: 2 leagues x 3 divisions x 7, and how they were on entering the screen. */
typedef struct L643_Obj { char pad[0x2FD8]; L643_Ent ent[42]; L643_Ent saved[42]; } L643_Obj;
extern void Pane_SetPos(void *, void *);
extern s32 Season_CalcEventDate(void *, s32, s32);
extern s32 CalendarMonth_GetShownMonth();
extern void *Season_GetCalendar(void);
extern void *Picture_AddFromFile(void *, s32, u32, s32);
extern s32 Season_GetEventDate(void *, s32);
extern void Math_ClearVec4(void *);
extern s32 Rect_GetWidth(void *);
extern s32 Rect_GetHeight(void *);
extern void SeasonLayout_GetIntegerBounds(void *, s32, u32, u32);
extern void Layout_LoadPoint(void *, s32, u32);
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
extern void *PlayerTable_GetById();
extern s32 Season_GetClubId(u32);
struct D8008_Tree;
extern s32 Roster_CountPlayers();
struct D8008_Tree;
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
#pragma cplusplus reset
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
extern __declspec(section ".data") u32 gTeamHistory;
extern __declspec(section ".data") u32 gTeamHistorySize[2];
typedef struct L632_Stat { u32 pad[9]; u32 u0:7; u32 x:7; u32 y:10; u32 rest:8; } L632_Stat;
extern s32 Season_IsArrangePlace();
extern s32 Season_GetYearIndex(void);
extern void TeamIdList_Add(void*, void*);
void Pane_Create(void *);
static inline void *L612A14_Init(void *p) {
    Pane_Create(p);
    *(void **)p = lbl_1_data_155190;
    *(s32 *)((u8 *)p + 0xDC) = 0;
    *(s32 *)((u8 *)p + 0xE0) = 0;
    return p;
}
extern u8 *fn_1_5D98F4(void *);
void Memory_Delete(void *);
typedef struct Pk9 { u32 a; u32 b; u8 c; } Pk9;
s32 Team_GetDivision(void *);
extern u8 *Standings_GetLeagueRow(void *, s32);
extern u8 *Standings_GetDivisionRow(void *, s32, s32);
static inline u8 fn_1_slot14(void) { return 0x14; }
static inline u8 *fn_1_slotGet(u8 slot, s32 a, s32 b) { u8 s = slot; return Standings_GetDivisionRow((void *)s, a, b); }
static inline void fn_1_62B924_u8(u8 k, s32 a) { Standings_GetLeagueRow((void *)k, a); }
extern const s32 gParkPictureLayouts[38];
extern s32 gParkPictureIds[76];
void *Picture_AddEmpty(void *);
s32 ScrollListBase_GetIndex(void *);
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
struct D8008_Tree;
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
extern void Window_AddPictureArray(void *, int, void *, int, int, int);
extern void *Window_New();
extern void *lbl_1_data_156AD0[];
extern void ModeData_Create(void*);
#include "unk8003E330.h"
#include "pair.h"

typedef struct D8008_Node {
    u8 pad0[0x8];
    s32 unk8;
    struct D8008_Node *unkC;
    struct D8008_Node *unk10;
    struct D8008_Node *unk14;
} D8008_Node;
typedef struct D8008_Tree {
    D8008_Node *root;
    s32 unk4;
    s32 cmp;
} D8008_Tree;

extern void Memory_Delete(void *);

#pragma cplusplus on
extern "C" void *SeasonMessage_GetQueue(void);

#pragma cplusplus reset

extern void *Season_GetCalendar(void);
extern void *SeasonMessage_GetQueue(void);

#pragma push
#pragma ppc_iro_level 0

#pragma pop

#pragma cplusplus on

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern "C" s32 SeasonAwardEntry_IsForPlayer(void *, int);
extern "C" void AwardEntry_ClearPlayer(void *);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma cplusplus reset

#pragma optimize_for_size on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma optimize_for_size reset
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset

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

#pragma dont_inline on

#pragma dont_inline reset

/* One ranked player: id, place and value. */
typedef struct RankEntry {
    u16 id;
    s32 rank;
    s32 value;
} RankEntry;

extern void Memory_Delete(void *);

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma push
#pragma dont_inline on
#pragma function_align 4
#pragma use_lmw_stmw on

#pragma pop
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

extern u8 lbl_1_data_154F2C[12];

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

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
extern "C" s32 Season_GetClubId(u32);

#pragma cplusplus reset

extern void *memcpy(void *, const void *, unsigned long);
#pragma opt_propagation off

#pragma opt_propagation reset

#pragma use_lmw_stmw on
#pragma inline_depth(0)

#pragma inline_depth(smart)
#pragma use_lmw_stmw reset

#pragma opt_common_subs off
#pragma opt_loop_invariants off

extern void *TeamIdList_Create(void *);
extern void *TeamIdList_Destroy(void *, int);
extern void TeamIdList_Begin(void *, void *);
extern void *TeamIdListIter_GetItem(void *);
extern void *TeamIdListIter_Next(void *);
extern void TeamIdList_End(void *, void *);
extern s32 TeamIdListIter_AreDifferent(void *, void *);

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

static inline void SetAnim_6118D8(void *widget, s32 kind, s32 variant) {
    Picture_Load(widget, gParkPictureLayouts[kind], ((s32 (*)[2])gParkPictureIds)[kind][variant]);
}

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset
#define CT(t, a, b) ((void *(*)(void *, s32, s32))TodayParkEntry_Init)(t, a, b)
#define F6316(x) ((s32 (*)(void *))Season_GetTeamStadium)(x)
#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma dont_inline reset
#pragma use_lmw_stmw reset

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

#pragma scheduling off

#pragma scheduling reset

#pragma cplusplus on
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
#pragma scheduling on
#pragma dont_inline on

#pragma dont_inline reset
#pragma scheduling reset

void BracketLine_SetLastStretch(void *, s32);
extern void *Season_GetCalendar(void);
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

extern s32 BracketLine_IsTeam(void *, s32);
#pragma scheduling on

#pragma scheduling reset
#pragma scheduling on

#pragma scheduling reset

#pragma scheduling reset

#pragma scheduling reset

#pragma scheduling on

#pragma scheduling reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma scheduling on

#pragma scheduling reset
#pragma use_lmw_stmw reset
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

#pragma scheduling reset

extern s32 Season_GetLastSeasonIndex(void *);
extern s32 (*fn_1_613134(void))[8];

#pragma dont_inline on

#pragma dont_inline reset

extern s32 (*fn_1_613134(void))[8];

#pragma dont_inline on

extern s32 Postseason_IsDivisionSeriesSetUp(s32);

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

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

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline reset

#pragma dont_inline on
#pragma cplusplus on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma inline_depth(0)
#pragma opt_lifetimes off

#pragma opt_lifetimes reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus on
#define DEL614A00(p) if (p) { delete p; p = 0; }
#pragma use_lmw_stmw on
#pragma opt_lifetimes off

#pragma opt_lifetimes reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma inline_depth(0)

#pragma push
#pragma dont_inline on

#pragma pop

#pragma inline_depth reset

#pragma dont_inline on

#pragma dont_inline reset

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

#pragma pop

#pragma cplusplus on
struct V6158DC { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual s32 vf20(); };
struct U6158DC { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
#pragma dont_inline off
#pragma inline_depth(8)
static inline s32 G6158DC(void *p) { return ((V6158DC *)p)->vf20(); }
static inline void H6158DC(void *p) { ((U6158DC *)p)->vf10(1); }
#pragma cplusplus reset

#pragma dont_inline reset

#pragma inline_depth(0)

#pragma inline_depth(8)

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on
extern "C" s32 Season_IsEventDay(void *, s32, u32);
#pragma dont_inline on
#pragma opt_loop_invariants off

#pragma opt_loop_invariants reset
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset
extern u32 Season_GetToday(void);

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on
#pragma dont_inline on

#pragma dont_inline reset
#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset
extern s32 Roster_CountPlayers(s32);
#pragma use_lmw_stmw on

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma function_align 4

#pragma function_align reset

#pragma optimization_level 3

#pragma optimization_level reset

int TeamList_Create();
int TeamList_Add();
int TeamList_Clear();
u32 Season_GetToday(void);
s32 Postseason_GetQualifierNow(s32 x);
void *Postseason_BreakTie(void *arg0);
u8* Standings_GetLeagueRow(void *arg0, s32 arg1);
s32 Team_GetDivision(void *arg0);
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
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on
#pragma use_lmw_stmw on
#define END() (TieList_End(&e2, &t), &e2)

#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

void TieList_End(void *, void *);
#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

typedef struct { s32 val; s32 id; } Cand619260;
typedef struct { s32 w[6]; } List619260;

void PostseasonSeed_Copy(void *arg0, void *arg1);
void Schedule_PlaceDivisionSeries(void);
void Postseason_MarkDivisionSeriesSetUp(s32 arg0, s32 arg1);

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
#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma dont_inline reset

#pragma peephole off
#pragma scheduling reset

#pragma scheduling off
#pragma peephole reset

#pragma scheduling on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma scheduling reset

#pragma scheduling reset

static inline s32 currentTeam619FA8(void) {
    return (s32)Season_GetUserTeam();
}

#pragma cplusplus on
#pragma dont_inline off
extern "C" void Postseason_SetupDivisionSeries(s32 side);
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

extern s32 Season_IsEventDay(void *, s32, u32);

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline off

#pragma dont_inline reset
#pragma cplusplus reset

extern u8 *Standings_GetLeagueRow(void *, s32);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on
#pragma function_align 4

#pragma function_align reset
#pragma dont_inline reset

#pragma function_align 4

#pragma function_align reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

extern void *PlayerTable_GetById(void *);

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#define M61B4A8(p) if (((s32 (*)(void *, s32))AwardEntry_IsPlayer)(p, id)) { fn_1_61F0A0(p); }
#define N61B4A8(p) if (SeasonAwardEntry_IsForPlayer(p, id)) { AwardEntry_ClearPlayer(p); }
#pragma dont_inline on

#pragma dont_inline reset

#pragma optimize_for_size on

#pragma optimize_for_size reset
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma use_lmw_stmw reset

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma cplusplus on
#pragma dont_inline on
#pragma use_lmw_stmw on
extern "C" {
void *Season_GetUserTeam(void);
void *SeasonMessage_GetQueue(void);
}
#define B2D(p) (*(s8 *)((u8 *)(p) + 0x2d))

#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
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

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

/* Swaps the players in teamA's slotA and teamB's slotB (the draft passes the team's count slot and
 * the prospect's free-agent slot, with arg5 = 1). */
#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

/* After a move: level 1 (MLB) for the player if the team's MLB count is below Roster_GetMajorsLimit and the
 * groups hold at least 1 and 9, otherwise level 2 (AAA). The group test reads the moved player's
 * record (id), not the slot's, so every MLB player lands in the same group and the 1-and-9 test
 * never passes: in the shipped game a moved player always ends up in AAA. */

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

/* Swaps the players in teamA/slotA and teamB/slotB: each slot takes the other's id and data (Roster_GetSlotUniformNumber
 * field), level 2, and the team the player comes from (Roster_SetSlotTeam). */
#pragma cplusplus on
#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline on

#pragma peephole off

#pragma peephole reset

#pragma dont_inline reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma opt_lifetimes off
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma opt_lifetimes reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline off

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma cplusplus on

#pragma use_lmw_stmw on

#pragma push
#pragma use_lmw_stmw on
#pragma opt_propagation off

#pragma pop

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus reset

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

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma use_lmw_stmw on
#pragma dont_inline on

#pragma dont_inline reset
#pragma use_lmw_stmw reset

#pragma dont_inline reset

#pragma use_lmw_stmw on
#pragma dont_inline on

#pragma dont_inline reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma dont_inline on

#pragma dont_inline reset
#pragma use_lmw_stmw reset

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

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern void *NumberText_Create(void *, s32, s32);
extern void NumberText_SetAlign(void *, s32);
#pragma cplusplus on

#pragma cplusplus on
#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 lbl_1_data_155BE8[];
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma scheduling off

#pragma scheduling reset

#pragma scheduling reset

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

#pragma dont_inline on

#pragma dont_inline reset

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

#pragma cplusplus on
#define DEL62B(p) if (p) { delete p; p = 0; }
#define G (*g)

#pragma cplusplus reset

void* Season_GetCalendar(void);

void* SeasonMessage_GetQueue(void);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma legacy_struct_alignment on
#pragma function_align 4

#pragma legacy_struct_alignment reset
#pragma function_align reset

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline off
class VC62DDC4 { public: virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual int v20(); };
static inline int VF20_62DDC4(void *g) { return ((VC62DDC4 *)g)->v20(); }
#pragma cplusplus reset

#pragma dont_inline reset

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

#pragma cplusplus reset

#pragma cplusplus reset

extern void TeamIdListIter_Assign(void *, void *);

#pragma cplusplus on
extern "C" u32 Season_GetToday(void);
extern "C" void *Season_GetCalendar(void);

#pragma cplusplus reset

#pragma cplusplus on
extern "C" u32 Season_GetToday(void);
extern "C" void *Season_GetCalendar(void);

#pragma cplusplus reset

extern s32 Season_GetClubId(u32);

#pragma cplusplus on
#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma cplusplus reset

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

#pragma use_lmw_stmw on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

s32 Season_GetYearIndex(void);
void TeamIdList_Add(void *, void *);
void TeamIdList_Begin(void *, void *);
void TeamIdListIter_Assign(void *, void *);
void TeamIdList_End(void *, void *);
s32 TeamIdListIter_AreDifferent(void *, void *);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern void TradeResult_Init(void *);
extern void TradeResult_Copy(Pk9 *__restrict, const Pk9 *__restrict);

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

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

extern void RosterPlan_GetShared(void);

#pragma cplusplus on
extern "C" s32 TeamRanking_IsNearBottom(...);
extern "C" s32 TeamRanking_GetValue(...);
extern "C" s32 TeamRanking_IsAboveAverage(...);
#pragma dont_inline off
struct Obj634C9C { u32 a[0x8E0]; };
#define F_AE4 ((s32 (*)(Obj634C9C *, s32, s32))TeamRanking_IsAboveAverage)
#define F_DD0 ((u32 (*)(Obj634C9C *, s32, s32))TeamRanking_GetValue)
#define F_C04 ((s32 (*)(Obj634C9C *, s32, s32, s32))TeamRanking_IsNearBottom)

#pragma inline_depth(8)
#pragma auto_inline off
#pragma opt_propagation off
static inline void *get634FB4() { return ((void *(*)(void))RosterPlan_GetShared)(); }

#pragma opt_propagation reset
#pragma cplusplus reset
#pragma auto_inline reset
#pragma inline_depth(smart)
#pragma dont_inline reset

#pragma dont_inline reset
#pragma  cplusplus on
struct C6355AC { virtual s32 m(); };
#pragma dont_inline off
#pragma always_inline on
static inline s32 vc6355AC(void *p) { return ((C6355AC *)p)->m(); }
#pragma cplusplus reset
#pragma always_inline reset

#pragma inline_depth(8)

#pragma inline_depth(smart)
#pragma dont_inline reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma cplusplus on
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

#pragma dont_inline on
#pragma function_align 4

#pragma dont_inline reset
#pragma function_align reset

// x
#pragma opt_propagation off

#pragma opt_propagation reset

#pragma opt_propagation off

#pragma opt_propagation reset
#pragma opt_optimizecontrolflow off

#pragma opt_optimizecontrolflow reset

static inline s32 isAtLeast(u32 value, u32 min) {
    return value >= min;
}

#pragma dont_inline off

#pragma dont_inline reset

#pragma scheduling off

#pragma scheduling 750

#pragma scheduling reset

#pragma scheduling reset
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
extern "C" {
void Renewal_ReleasePlayer(void *, s32, s32);
void IdListIter_Copy(void *, void *);
}
struct It2_638704 {
    It2_638704() {}
    It2_638704(const It2_638704 &);
    u32 a, b;
    It2_638704 &operator=(const It2_638704 &o) { IdListIter_Copy(this, (void *)&o); return *this; }
};
static inline void add638704(void *a, const u16 &v, void *x) { Renewal_ReleasePlayer(a, v, (s32)x); }

#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma opt_optimizecontrolflow off

#pragma opt_optimizecontrolflow reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma push
#pragma use_lmw_stmw on
#pragma dont_inline off

#pragma pop

#pragma peephole off
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma peephole reset

static s32 ptmf156468[21] = { 0, 44, 0, 0, 48, 0, 0, 52, 0, 0, 56, 0, 0, 60, 0, 0, 40, 0, 0, 36, 0 };
#pragma dont_inline on
#pragma cplusplus on
extern "C" {
}

#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

/* Season start, after every team has its place (Season_AddArrangeTeam / ArrangeImport_KeepClub): each Arrange team in a place 0-29 takes
   the players of one MLB team that left, in order; one in the expansion places 0x1E / 0x1F gets the default
   rosters 0x41 / 0x42. ArrangeImport_CopyPlayers copies them. */
int ClubSet_IsEmpty();

/* Season block (Season_GetData): the player records and the team rosters. */
typedef struct SeasonPlayer { u8 data[0xB0]; } SeasonPlayer;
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

/* Puts an Arrange team into Season mode: player records, roster slots and the batting order. */
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma opt_strength_reduction off
#pragma opt_loop_invariants off
#pragma opt_propagation off
extern "C" void *lbl_1_data_156980[];
/* Destructor: frees every part, then the base class. */

#pragma opt_propagation reset
#pragma opt_loop_invariants reset
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma push
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
class Virt63E528 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
struct Tmp63E528 { s32 x[4]; } __attribute__((aligned(16)));
struct Vec63E528 { f32 x, y, z, w; } __attribute__((aligned(16)));
typedef struct { u8 p0[0xec8]; void *ec8; void *ecc[10]; void *ef4[10][4]; void *f94[10]; void *fbc[10]; void *fe4[10]; void *x100c[10]; } Self63E528;
typedef struct {
    s32 a, b, c, d;
    u8 x10[0x120];
    u8 x130[0x120];
    s32 x250, x254, x258;
    Vec63E528 x260;
} Obj63E528;
extern "C" void StatsListDisplay_Create(void *);
extern "C" void StatsListDisplay_ReleaseParts(void *, s32);
extern "C" void Math_ClearVec4(void *);
extern "C" void Math_CopyVec4_F118(void *, void *);
extern "C" void Layout_LoadPoint(void *, s32, u32);
extern "C" void Pane_SetRoot(void *, s32);
extern "C" void Pane_SetPos(void *, void *);
extern "C" s32 Rect_GetHeight(void *);
extern "C" s32 Rect_GetWidth(void *);
extern "C" void ColumnWidthList_Add(void *, f32 *);
extern "C" void StatsListAttachment_Add(void *, s32 *);
extern "C" void TabbedRowList_SetDisplay(void *, void *);
extern "C" void TabbedRowList_BuildRows(void *, s32);
extern "C" void *TabbedRowList_GetPanel(void *);
extern "C" void *TabbedRowList_GetRow(void *, s32);
extern "C" void *Node_AddChild(void *);
extern "C" void *SeasonRosterNameRow_New(void *, s32);
extern "C" void *Picture_AddEmpty(void *);
extern "C" void *NumberText_Create(void *, s32, s32);
extern "C" void NumberText_SetAlign(void *, s32);
extern "C" void *Picture_AddFromFile(void *, s32, u32, s32);
extern "C" void Window_AddPictureArray(void *, int, void *, int, int, int);
extern "C" void ScrollListBase_ShowPageCounter(void *, s32, void *);
extern "C" void SeasonLayout_GetIntegerBounds(void *, s32, u32, u32);

typedef struct { s32 a[2]; } T2_63E528;
typedef struct { s32 a[3]; } T3_63E528;
typedef struct { s32 a[4]; } T4_63E528;
typedef struct { s32 a[5]; } T5_63E528;
typedef struct { s32 a[6]; } T6_63E528;
static inline void Tint63E528(void **shape, s32 colour) {
    Tmp63E528 tint;
    ((void (*)(void *, s32, u32))SeasonLayout_GetPicturePosition)(&tint, 0x8e1, colour);
    Pane_SetPos(*shape, &tint);
}
/* one of the four digits of a row, in its own colour */
static inline void Digit63E528(Self63E528 *s, void *parent, u32 row, u32 digit, s32 colour) {
    s->ef4[row][digit] = NumberText_Create(parent, 0, 0x10);
    Pane_SetRoot(s->ef4[row][digit], 0);
    NumberText_SetAlign(s->ef4[row][digit], 1);
    Tmp63E528 tint;
    ((void (*)(void *, s32, u32))SeasonLayout_GetPicturePosition)(&tint, 0x8e1, colour);
    Pane_SetPos(s->ef4[row][digit], &tint);
}
static inline s32 Width63E528(s32 from, s32 to) {
    Tmp63E528 r;
    SeasonLayout_GetIntegerBounds(&r, 0x8e1, from, to);
    return Rect_GetHeight(&r);
}
static inline s32 Height63E528(s32 from, s32 to) {
    Tmp63E528 r;
    SeasonLayout_GetIntegerBounds(&r, 0x8e1, from, to);
    return Rect_GetWidth(&r);
}
/* Creates the contract list’s headings, player rows and figures. */
extern "C" void RenewalPlayerList_Build(u8 *self, s32 mode) {
    f32 f;
    Obj63E528 obj;
    T6_63E528 rowTexts = { { 0x40051120, 0x40051124, 0x40051128, 0x4005112C, 0x40051130, 0x40051134 } };
    T3_63E528 columnTexts = { { 0x40051120, 0x40051138, 0x4005113C } };
    T5_63E528 headTexts = { { 0x400513B0, 0x400512D8, 0x400513F8, 0x40051320, 0x40051368 } };
    T2_63E528 markTexts = { { 0x40030DD4, 0x40030E40 } };
    T2_63E528 cornerTexts = { { 0x40051140, 0x40051144 } };
    T3_63E528 pageTexts = { { 0x4005114C, 0x40051148, 0x40051150 } };
    T4_63E528 digitTexts = { { 0x40030A14, 0x40030A18, 0x40030A1C, 0x40030A20 } };
    T5_63E528 rowKinds = { { 3, 3, 3, 1, 1 } };
    Vec63E528 v;
    u32 i;
    s32 j;

    Self63E528 *s = (Self63E528 *)self;

    StatsListDisplay_Create(&obj);
    Math_ClearVec4(&v);
    Layout_LoadPoint(&v, 0x8e1, cornerTexts.a[0]);
    obj.a = 0;
    obj.b = 5;
    obj.c = 0x2c;
    obj.d = 0xa;
    obj.x254 = Width63E528(columnTexts.a[0], columnTexts.a[1]);
    obj.x250 = Width63E528(columnTexts.a[1], columnTexts.a[2]);
    for (i = 0; i < 5; i++) {
        f = (f32)Height63E528(rowTexts.a[i], rowTexts.a[i + 1]);
        ColumnWidthList_Add(obj.x10, &f);
        StatsListAttachment_Add(obj.x130, &rowKinds.a[i]);
    }
    obj.x258 = Width63E528(cornerTexts.a[0], cornerTexts.a[1]);
    Math_CopyVec4_F118(&obj.x260, &v);
    TabbedRowList_SetDisplay(self, &obj);
    TabbedRowList_BuildRows(self, mode);
    s->ec8 = ((void *(*)(void *))Window_New)(TabbedRowList_GetPanel(self));
    Pane_SetRoot(s->ec8, 0);
    Window_AddPictureArray(s->ec8, 0x8e1, headTexts.a, 5, 0, 0);
    for (j = 0; j < 10; j++) {
        Virt63E528 *p = (Virt63E528 *)TabbedRowList_GetRow(self, j);
        Pane_SetRoot(p, 0);
        p->vf10(0);
        s->f94[j] = Node_AddChild(p);
        s->ecc[j] = SeasonRosterNameRow_New(p, 1);
        Pane_SetRoot(s->ecc[j], 0);
        Tint63E528(&s->ecc[j], 0x40030A24);
        s->fe4[j] = Picture_AddEmpty(s->f94[j]);
        Digit63E528(s, s->f94[j], j, 0, digitTexts.a[0]);
        Digit63E528(s, s->f94[j], j, 1, digitTexts.a[1]);
        Digit63E528(s, s->f94[j], j, 2, digitTexts.a[2]);
        Digit63E528(s, s->f94[j], j, 3, digitTexts.a[3]);
        s->fbc[j] = Picture_AddFromFile(s->f94[j], 0x8e1, 0x40030d68, 0);
        s->x100c[j] = ((void *(*)(void *))Window_New)(s->f94[j]);
        Pane_SetRoot(s->x100c[j], 0);
        ((Virt63E528 *)s->x100c[j])->vf10(0);
        Window_AddPictureArray(s->x100c[j], 0x8e1, markTexts.a, 2, 0, 0);
    }
    ScrollListBase_ShowPageCounter(self, 0x8e1, pageTexts.a);
    StatsListDisplay_ReleaseParts(&obj, -1);
}
#pragma pop

#pragma cplusplus on
#pragma use_lmw_stmw on

/* Fills the visible renewal rows with the players and their contract figures. */
extern "C" void RenewalPlayerList_DrawVisibleRows(Obj63EA78 *arg0) {
    typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Pos;
    s32 i;
    TabbedRowList_DrawVisibleRows(arg0);
    for (i = 0; i < 10; i++) {
        arg0->rows[i]->vf10(0);
    }
    if (arg0->count != 0) {
        void *list = ScrollList_BuildVisibleRange(arg0);
        s32 it[2];
        s32 end[2];
        for (ScrollRangeList_Begin(it, list); ScrollRangeList_End(end, list), ScrollRangeListIter_NotEqual(it, end); ScrollRangeListIter_Next(it)) {
            Pos pos;
            s32 mark;
            s32 row = ScrollRangeListIter_Deref(it)[1];
            Rec63EA78 *rec = arg0->recs[ScrollRangeListIter_Deref(it)[0]];
            void *player = PlayerTable_GetById((void *)rec->id);
            s32 diff = rec->values[0] - rec->values[1];
            if (diff > 0) {
                mark = 0;
            } else if (diff < 0) {
                mark = 2;
            } else {
                mark = 1;
            }
            arg0->rows[row]->vf10(1);
            arg0->names[row]->vf48(player);
            Picture_Load(arg0->icons[row], 0x8E1, lbl_1_data_156970[mark]);
            SeasonLayout_GetPicturePosition(&pos, 0x8E1, lbl_1_data_15697C[0]);
            Pane_SetPos(arg0->icons[row], &pos);
            NumberText_SetValue(arg0->numbers[row][0], rec->values[0], 1, 0);
            NumberText_SetValue(arg0->numbers[row][1], rec->values[1], 1, 0);
            NumberText_SetValue(arg0->numbers[row][2], rec->values[2], 1, 0);
            NumberText_SetValue(arg0->numbers[row][3], rec->values[3], 1, 0);
            arg0->panels[row]->vf10(1);
            arg0->marks[row]->vf10(rec->marked);
        }
    } else {
        SeasonRosterNameRow_ShowEmptyRow(arg0->names[0]);
        arg0->rows[0]->vf10(0);
    }
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

/* Adds a player’s contract row to the renewal list. */
void RenewalPlayerList_AppendRow(u8 *arg0, void *arg1) {
    ((void **)(arg0 + 0xE18))[*(s32 *)(arg0 + 0xE14)] = arg1;
    (*(s32 *)(arg0 + 0xE14))++;
}

/* Clears the contract rows before refreshing the renewal list. */
void RenewalPlayerList_ClearRows(u8 *arg0) {
    *(s32 *)(arg0 + 0xE14) = 0;
}

/* Finds the player highlighted in the renewal list. */
u16 RenewalPlayerList_GetSelectedPlayer(u8 *arg0) {
    if (*(s32 *)(arg0 + 0xE14) != 0) {
        return **(u16 **)(arg0 + ScrollListBase_GetIndex(arg0) * 4 + 0xE18);
    }
    return 0;
}

#pragma cplusplus on
/* Updates the renewal choice recorded for the player’s row. */
extern "C" void RenewalPlayerList_SetRenewalChoice(VCls58 *arg0, int arg1, u8 arg2) {
    void *obj = ((void **)((u8 *)arg0 + 0xE18))[arg1];
    ((u8 *)obj)[0x14] = arg2;
    arg0->vf58(obj, arg2);
}

#pragma cplusplus on
/* Updates the contract figures associated with a player’s row. */
extern "C" void RenewalPlayerList_SetSalaryFigures(VCls58 *arg0, int arg1, int arg2, int arg3) {
    ((int *)((void **)((u8 *)arg0 + 0xE18))[arg1])[3] = arg2;
    void *obj = ((void **)((u8 *)arg0 + 0xE18))[arg1];
    ((int *)obj)[4] = arg3;
    arg0->vf58(obj, arg2);
}
#pragma cplusplus reset

#pragma cplusplus reset

extern void *lbl_1_data_156A00[];
extern void fn_1_544330(void*);
Unk8003E330* SeasonTeamFilter_Init(register Unk8003E330* arg0) {
    fn_1_544330(arg0);
    arg0->unk0 = ((u8 *)lbl_1_data_156A00);
    return arg0;
}

extern void fn_1_5443BC(void *, int);
s32 SeasonTeamFilter_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        fn_1_5443BC((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

/* Tests whether a club differs from the user's team. */
s32 SeasonTeamFilter_IsOpponent(void *unused, void *arg1) {
    void *a = Season_GetUserTeam();
    return arg1 != a;
}

extern void *lbl_1_data_156A20[];
extern void RosterWork_Create(void*);
/* Initializes the specialized calendar used by the season travel day advance. */
void* SeasonRosterWork_Create(register void* arg0) {
    register void* result = arg0;
    RosterWork_Create(result);
    M2C_FIELD(result, void**, 0) = ((u8 *)lbl_1_data_156A20);
    return result;
}

extern void RosterWork_Destroy(void *, int);
/* Destroys the travel calendar through the base calendar destructor. */
s32 SeasonRosterWork_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        RosterWork_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

void SeasonRosterWork_Init();
/* Allocates the calendar used by seasonal travel. */
void *SeasonRosterWork_New(void *arg0) {
    void *p = Memory_New(0x1C6C);
    if (p != 0) p = SeasonRosterWork_Create(p);
    if (p != 0) {
        Task_Start(p, arg0, -1);
        SeasonRosterWork_Init(p);
    }
    return p;
}

void SeasonRosterWork_Init() {
    RosterWork_Init();
}

void SeasonRosterWork_Update() {
    RosterWork_Update();
}

void RosterWork_End(void);
extern const s32 gWinterStops[];
void SeasonRosterWork_End(void) {
    RosterWork_End();
}

extern void *lbl_1_data_156A48[];
extern void Calendar_Create(void*);
/* Prepares the Season calendar with its date tables. */
Unk8003E330* SeasonCalendar_Create(Unk8003E330* arg0) {
    Calendar_Create(arg0); arg0->unk0 = ((u8 *)lbl_1_data_156A48); return arg0;
}

extern void Calendar_Destroy(void *, int);
/* Cleans up the Season calendar. */
s32 SeasonCalendar_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        Calendar_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

/* Retrieves the rule for an event defined by the calendar. */
void* SeasonCalendar_GetRuleDateEntry(s32 arg0) {
    extern const s32 gSeasonRuleDates[];
    return ((u8 *)gSeasonRuleDates) + arg0 * 12;
}

/* Retrieves a calendar entry timed relative to the All-Star Game. */
void* SeasonCalendar_GetAllStarOffsetEntry(s32 arg0) {
    extern const s32 lbl_1_rodata_3F700[];
    return ((u8 *)lbl_1_rodata_3F700) + arg0 * 16;
}

/* Retrieves a Season period’s start and end dates. */
void* SeasonCalendar_GetPeriodEntry(s32 arg0) {
    extern const s32 gSeasonPeriods[];
    return ((u8 *)gSeasonPeriods) + arg0 * 8;
}

/* Retrieves a fixed Season event date. */
void* SeasonCalendar_GetFixedEventEntry(s32 arg0) {
    extern const s32 gSeasonFixedEvents[];
    return ((u8 *)gSeasonFixedEvents) + arg0 * 4;
}

/* Retrieves a scheduled winter checkpoint. */
void* SeasonCalendar_GetWinterStopEntry(void* arg0) {
    return ((u8 *)gWinterStops) + (s32)arg0 * 4;
}

void* SeasonCalendar_GetRuleDate(void* arg0, void* arg1) {
    return SeasonCalendar_GetRuleDateEntry((s32)arg1);
}

void* SeasonCalendar_GetAllStarOffset(void* arg0, void* arg1) {
    return SeasonCalendar_GetAllStarOffsetEntry((s32)arg1);
}

void* SeasonCalendar_GetPeriod(void* arg0, void* arg1) {
    return SeasonCalendar_GetPeriodEntry((s32)arg1);
}

void* SeasonCalendar_GetFixedEvent(void* arg0, void* arg1) {
    return SeasonCalendar_GetFixedEventEntry((s32)arg1);
}

extern void* SeasonCalendar_GetWinterStopEntry(void*);
void* SeasonCalendar_GetWinterStop(void* arg0, void* arg1) {
    return SeasonCalendar_GetWinterStopEntry(arg1);
}

void SeasonCalendar_SetStartDay(void) {
    Season_GetLastSpringDay();
    Season_SetDate();
    if (Season_GetYearIndex() == 0) {
        Schedule_ClearSpringGames();
    }
}

#pragma cplusplus on
/* Moves the Season calendar forward by the interval scheduled for the day. */
extern "C" s32 DayWork_AdvanceDate(VCls63F09C *arg0) {
    if (arg0->vf14(Season_GetToday()) != 0) {
        Season_SetToday(Season_GetToday() + arg0->vf18());
        return 1;
    }
    return Season_AdvanceDay(arg0);
}
#pragma cplusplus reset

/* Returns the number of days between two configured season events. */
s32 SeasonCalendar_GetEventSpan(void *arg0) {
    s32 a = Season_GetEventDate(arg0, 0x39);
    return Season_GetEventDate(arg0, 0x1e) - a;
}

extern void Season_QueueDayMessages(void);
extern void SeasonMessage_QueueStreakNotice(void);
extern void SeasonMessage_QueueWinLossMilestone(void);
extern s32 DayWork_ProcessWeekEnd(void);
extern s32 WeeklyAward_IsToday(void);
extern void SeasonMessages_QueueWeeklyAwards(void);
/* Checks whether the final scheduled Season year has been reached. */
s32 DayWork_IsFinalSeasonYear(void) {
    return Season_GetYearIndex() >= 9;
}

/* Queues the day's Season news and regular-season updates. */
void DayWork_QueueDailyUpdates(void) {
    Season_QueueDayMessages();
    if (Season_IsRegularSeason(Season_GetCalendar()) != 0) {
        SeasonMessage_QueueStreakNotice();
        SeasonMessage_QueueWinLossMilestone();
    }
}

/* Completes the Season’s weekly processing and queues award news when due. */
s32 DayWork_FinishWeek(void) {
    if (DayWork_ProcessWeekEnd() == 0) {
        return 0;
    }
    if (WeeklyAward_IsToday() != 0) {
        SeasonMessages_QueueWeeklyAwards();
    }
    return 1;
}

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
/* Runs end-of-month Season tasks and records payroll and luxury tax when due. */
extern "C" s32 DayWork_FinishMonth(void)
{
  s32 n;
  s32 month;
  s32 first;
  if (Season_ProcessMonthEnd() == 0)
  {
    return 0;
  }
  month = Season_GetMonth(Season_GetCalendar());
  first = 4;
  if ((month >= first) && (month <= 10))
  {
    n = 4;
    n = month - n;
    Season_SaveTeamLevel(n + 1);
    if (month < 10)
    {
      SeasonTrophies_AddMonthlyAwards(n);
      SeasonMessages_QueueMonthlyAwards(month - 4);
    }
  }
  switch (month)
  {
    case 10:
      SeasonTrophies_AddYearAwards();
      SeasonMessages_QueueTeamLeadersNews();
      if (Season_GetYearIndex() == 0)
    {
      ((V63F218 *) SeasonMessage_GetQueue())->vf08(0x82, 0);
    }
      if (Season_GetYearIndex() == 0)
    {
      ((V63F218 *) SeasonMessage_GetQueue())->vf08(0x78, 0);
    }
      ((V63F218 *) SeasonMessage_GetQueue())->vf08(0x2C, 0);
      Finance_AddStandingsIncome();
      n = Finance_CalcPayroll();
      Finance_SetYearPayroll(Season_GetYearIndex(), n);
      break;

    case 1:
      Finance_PayLuxuryTax();
      break;

  }

  return 1;
}
#pragma cplusplus reset
#pragma opt_propagation reset
extern s32 Season_CloseYear(void);
extern void SeasonMatchBonusManager_ResetLevelBonuses(void);
extern void *lbl_1_data_156980[];
/* Closes the current Season year and records its final results. */
s32 DayWork_FinishYear(void) {
    if (Season_CloseYear() == 0) {
        return 0;
    }
    SeasonMatchBonusManager_Get();
    SeasonMatchBonusManager_ResetLevelBonuses();
    return 1;
}

/* Finalizes daily finance work before handing control back to the common day driver. */
void SeasonCalendar_FinishFinanceDay(void *arg0) {
    fn_1_68003C();
    SeasonMatchBonusManager_Get();
    SeasonMatchBonusManager_ResetDailyResults();
    TirednessRules_Get();
    TirednessRules_RecoverAll();
    DayWork_ResetAdvanceChoices();
    DayWork_FinishDay(arg0);
}

extern s32 lbl_1_bss_22A80[2];
extern u8 lbl_1_bss_22A88;
/* Clears the remembered calendar advance settings. */
void DayWork_ResetAdvanceChoices(void) {
    lbl_1_bss_22A80[1] = 0;
    lbl_1_bss_22A80[0] = 0;
    lbl_1_bss_22A88 = 0;
}

extern s32 Season_OpenSeason(void);
#pragma cplusplus on
/* Opens a new season in Season mode and saves how good the user's team is at that moment. */
extern "C" s32 Season_OpenModeSeason(void) {
    if (Season_OpenSeason() == 0) {
        return 0;
    }
    Season_SaveTeamLevel(0);
    if (Season_GetYearIndex() == 9) {
        ((VClsAlloc *)SeasonMessage_GetQueue())->vf08(0x8D, 0);
    }
    return 1;
}
#pragma cplusplus reset

s32 Season_ProcessMonthStart(void);
void Finance_ClearMonthlyLedger(void);
void Finance_StoreBalance(void);
/* Runs the start-of-month processing and records the balance at the year’s start. */
s32 DayWork_StartMonth(void)
{
    if (!Season_ProcessMonthStart()) {
        return 0;
    }
    if (Season_GetMonth(Season_GetCalendar()) == 1) {
        Finance_ClearMonthlyLedger();
    }
    Finance_StoreBalance();
    return 1;
}

/* Steps the Season date forward and processes the scheduled special event. */
void DayWork_AdvanceDailyWork(void) {
    u32 v;
    Season_StepDay();
    v = Season_GetToday();
    if (Season_IsEventDay(Season_GetCalendar(), 0, v) != 0) {
        SeasonTrophies_AddLeaderTitles();
    }
}

void* DayWork_EndRegularDay(void);
extern void Finance_PayDailySalaries(void*);
/* Ends the regular-season day and forwards its result for final processing. */
void SeasonCalendar_FinishRegularDay(void) {
    Finance_PayDailySalaries(DayWork_EndRegularDay());
}

/* Runs the daily updates and processes extra notices when requested. */
void SeasonCalendar_FinishDayWithNotices(int arg0, int arg1) {
    DayWork_QueueDailyUpdates();
    if (arg1 != 0) {
        SeasonMessage_FlushQueue();
        DayEvents_Clear(Season_GetChangeFlags());
    }
}

extern void DayWork_Destroy(void *, int);
/* Releases the Season day-processing object. */
s32 DayWork_DestroySeasonDayWork(s32 arg0, int arg1) {
    if (arg0 != 0) {
        DayWork_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

/* Season mode data: ModeData base with the Season table (CopyToGame, CopyArrangeClubDefaults...). */
void* SeasonModeData_Create(void* arg0) {
    u8* vtable;
    void* result = arg0;
    ModeData_Create(result);
    vtable = ((u8 *)lbl_1_data_156AD0);
    M2C_FIELD(result, u8**, 0) = vtable;
    return result;
}

extern void ModeData_Destroy(void *, int);
/* Destroys the Season mode data. */
s32 SeasonModeData_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        ModeData_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

u8 *fn_1_63F638(void *arg0) {
    fn_1_5D9374();
}

s32 fn_1_63F63C(void *arg0, void *arg1, void *arg2) {
    if (((s32 (*)(void *))Season_IsArrangePlace)(arg1) != 0 && fn_1_63C580(arg2) == 0) return 0;
    return 1;
}

/* Copies Season data into the game’s working data. */
void SeasonModeData_CopyToGame(void *arg0) {
    ModeData_CopyToGame(arg0);
    SeasonModeData_CopySourcePlayerRecords(arg0);
    SeasonModeData_CopyDefaultTables(arg0);
    SeasonModeData_CopyClubDefaults(arg0);
}

void Record_GetDefaultCareer(void) {
    FileData_GetAddress(0xBFA, 0x40003C20);
}

void Record_GetDefaultCrowns(void) {
    FileData_GetAddress(0xBFA, 0x40007BE0);
}

void Record_GetDefaultFeats(void) {
    FileData_GetAddress(0xBFA, 0x40010000 - 0x7D40);
}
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
/* Copies the default season data tables to their in-game layout. */
void SeasonModeData_CopyDefaultTables(void *self) {
    s32 m, i, j, k;
    k = 0;
    for (j = 0; j < 19; j++, k += 10) {
        for (i = 0; i < 19; i++) {
            memcpy(&((D63F704 *)fn_1_63F638(self))->t1[j][i], &((E30_63F704 *(*)(void *))Record_GetDefaultCareer)(self)[k + i], 0x30);
        }
    }
    for (i = 0; i < 15; i++, k += 10) {
        for (j = 0; j < 10; j++) {
            memcpy(&((D63F704 *)fn_1_63F638(self))->t2[i][j], &((E30_63F704 *(*)(void *))Record_GetDefaultCareer)(self)[k + j], 0x30);
        }
    }
    k = 0;
    for (i = 0; i < 7; i++, k += 10) {
        for (j = 0; j < 19; j++) {
            memcpy(&((D63F704 *)fn_1_63F638(self))->t3[i][j], &((E30_63F704 *(*)(void *))Record_GetDefaultFeats)(self)[k + j], 0x30);
        }
    }
    for (i = 0; i < 2; i++, k += 10) {
        for (j = 0; j < 10; j++) {
            memcpy(&((D63F704 *)fn_1_63F638(self))->t4[i][j], &((E30_63F704 *(*)(void *))Record_GetDefaultFeats)(self)[k + j], 0x30);
        }
    }
    k = 0;
    for (i = 0; i < 3; i++, k += 10) {
        for (j = 0; j < 19; j++) {
            memcpy(&((D63F704 *)fn_1_63F638(self))->t5[i][j], &((E2C_63F704 *(*)(void *))Record_GetDefaultCrowns)(self)[k + j], 0x2C);
        }
    }
    for (m = 0; m < 10; m++) {
        memcpy(&((D63F704 *)fn_1_63F638(self))->t6[m], &((E2C_63F704 *(*)(void *))Record_GetDefaultCrowns)(self)[k + m], 0x2C);
    }
}

/* For each player copied from another one (Player_GetSourceId), copies the 0x40-byte record of the source into his 0x84 record (+0x32DC). */
void SeasonModeData_CopySourcePlayerRecords(void *arg0) {
    u8 buf[0x120];
    s32 it[2];
    s32 end[2];
    s32 a;
    s32 n;
    s32 i;
    u32 id;
    u16 pid;
    TeamIdList_Create(buf);
    Season_ListTeamsAndFree(arg0, buf);
    for (TeamIdList_Begin(it, buf); TeamIdList_End(end, buf), TeamIdListIter_AreDifferent(it, end); TeamIdListIter_Next(it)) {
        a = *(s32 *)TeamIdListIter_GetItem(it);
        n = Roster_CountPlayers(a);
        for (i = 0; i < n; i++) {
            id = fn_1_107A00(a, i, 0x2c);
            if (fn_1_63C580(PlayerTable_GetById((u16)id)) != 0) {
                pid = ((u16 (*)(u16))Player_GetSourceId)((u16)id);
                if (pid != 0) {
                    id = ModeData_GetPlayerIndex(arg0, (u16)id) * 0x84;
                    id = (u32)(fn_1_63F638(arg0) + 0xE0000 + id);
                    memcpy((u8 *)id + 0x32DC, ModeData_GetFileCareerStats() + (ModeData_GetSourceIndex(arg0, pid) << 6), 0x40);
                }
            }
        }
    }
    TeamIdList_Destroy(buf, -1);
}

/* Returns the source table used to initialize club records for season mode. */
void *SeasonModeData_GetClubDefaults(void *arg0) {
    return ((void *(*)(s32, u32))FileData_GetAddress)(0xBFA, 0x40010000 - 0x6A80);
}

#pragma scheduling on
/* Copies the default records for all 32 club slots. */
void SeasonModeData_CopyClubDefaults(void *arg0) {
    s32 i;
    for (i = 0; i < 32; i++) {
        memcpy((u8 *)fn_1_63F638(arg0) + i * 0x74 + 0x2EF4, (u8 *)SeasonModeData_GetClubDefaults(arg0) + i * 0x18, 0x18);
    }
}

/* Copies club defaults according to whether each setup slot is an Arrange team. */
void SeasonModeData_CopyArrangeClubDefaults(void *arg0) {
    extern void *TeamIdList_Create(void *);
    extern void *TeamIdList_Destroy(void *, int);
    extern void TeamIdList_Add(void *, void *);
    extern void TeamIdList_Begin(void *, void *);
    extern void TeamIdListIter_Assign(void *, void *);
    extern void *TeamIdListIter_GetItem(void *);
    extern void *TeamIdListIter_Next(void *);
    extern void TeamIdList_End(void *, void *);
    extern s32 TeamIdListIter_AreDifferent(void *, void *);
    extern void *memcpy(void *, const void *, unsigned long);
    u8 active[0x120];
    u8 inactive[0x120];
    s32 it[2];
    s32 end[2];
    s32 begin[2];
    s32 last[2];
    s32 tmp;
    s32 i;

    TeamIdList_Create(active);
    TeamIdList_Create(inactive);
    for (i = 0; i < 30; i++) {
        tmp = i;
        if (Season_IsArrangePlace(i)) {
            TeamIdList_Add(active, &tmp);
        } else {
            TeamIdList_Add(inactive, &tmp);
        }
    }
    for (TeamIdList_Begin(it, inactive); TeamIdList_End(end, inactive), TeamIdListIter_AreDifferent(it, end); TeamIdListIter_Next(it)) {
        s32 n = Season_GetClubId(*(s32 *)TeamIdListIter_GetItem(it)) - 1;
        memcpy(fn_1_63F638(arg0) + *(s32 *)TeamIdListIter_GetItem(it) * 0x74 + 0x2EF4, (u8 *)SeasonModeData_GetClubDefaults(arg0) + n * 0x18, 0x18);
    }
    TeamIdList_Begin(begin, active);
    for (TeamIdListIter_Assign(it, begin); TeamIdList_End(last, active), TeamIdListIter_AreDifferent(it, last); TeamIdListIter_Next(it)) {
        memcpy(fn_1_63F638(arg0) + *(s32 *)TeamIdListIter_GetItem(it) * 0x74 + 0x2EF4, fn_1_63F638(arg0) + 0x3C8C, 0x18);
    }
    TeamIdList_Destroy(inactive, -1);
    TeamIdList_Destroy(active, -1);
}

#pragma scheduling reset
u8 *fn_1_63FCFC(void *arg0, s32 arg1) {
    return fn_1_5D98F4(arg0) + arg1 * 0x84;
}

#pragma cplusplus on
extern "C" void RenewalPlayerList_SetRenewalChoice(VCls58 *, int, u8);
#pragma cplusplus reset

extern void DayWork_ClosePeriods(void);
extern void DayWork_ProcessDay(void);
extern void ScrollListBase_ClearCustomSteps(void);
extern void ScrollListBase_Init(void);
extern void ScrollListBase_InitClip(void);
extern void ScrollListBase_IsActive(void);
extern void ScrollListBase_SetPosition(void);
extern void ScrollListBase_SetVisible(void);
extern void ScrollList_IsCursorActive(void);
extern void ScrollList_IsFocusedObject(void);
extern void ScrollList_IsSliding(void);
extern void ScrollList_Relayout(void);
extern void ScrollList_SetCursorActive(void);
extern void ScrollList_SetPageCurrent(void);
extern void ScrollList_SetPageTotal(void);
extern void Season_IsFinalDay(void);
extern void TabbedScrollList_EnterHeader(void);
extern void TabbedScrollList_GetEvent(void);
extern void TabbedScrollList_IsBusy(void);
extern void TabbedScrollList_SetEnabled(void);
extern void TabbedScrollList_ShowHeaderCursor(void);
extern void PlayerFilter_AllowsTrade(void);
extern void PlayerFilter_AllowsPlayer(void);
extern void fn_1_40A704(void);
extern void fn_1_5449E4(void);
extern void TabbedRowList_Release(void);
extern void TabbedRowList_Update(void);
extern void RosterWork_CreateTrade(void);
extern void RosterWork_StartDay(void);
extern void fn_1_5D4AFC(void);
extern void Calendar_SetToday(void);
extern void fn_1_5D85B4(void);
extern void DayWork_SetPostseason(void);
extern void DayWork_EndSpringDay(void);
extern void fn_1_5D8FBC(void);
extern void fn_1_5D91DC(void);
extern void ModeData_CopyPlayerContract(void);
extern void fn_1_5D9854(void);
extern void RenewalPlayerList_Destroy(void);
extern void UpdateTask_TryCast(void);
extern void UpdateTask_OnMessage(void);
const u8 lbl_1_rodata_3F610[16] = { 0, 0, 0, 0, 63, 128, 0, 0, 0, 0, 0, 5, 0, 0, 0, 0 };
const s32 gSeasonRuleDates[36] = {
    6, 2, 2, 7, 3, 2, 4, 2, 0, 7, 3, 0, 5, 2, 0, 6, 3, 0, 5, 1, 0, 6, 2, 0, 6, 1, 3, 6, 1, 4, 9, 1, 3, 9, 1, 4
};
const s32 gWinterStops[20] = { 305, 312, 319, 326, 335, 342, 349, 359, 0, 7, 14, 21, 31, 44, 48, 55, 60, 63, 72, 77 };
const s32 lbl_1_rodata_3F700[76] = {
    1, 0, -12, 5, 1, 0, -6, 1, 1, 0, -5, 1, 1, 0, -4, 1, 1, 0, -3, 1, 1, 0, -2, 1, 1, 0, -6, 2, 1, 0, -5, 2, 1, 0,
    -4, 2, 1, 0, -3, 2, 1, 0, -2, 2, 1, -12, 0, 7, 1, -9, 0, 7, 1, -8, 0, 7, 1, -7, 0, 7, 1, -6, 0, 7, 1, -5, 0, 7,
    1, -4, 0, 7, 1, -2, 0, 7
};
const s32 gSeasonPeriods[60] = {
    78, 274, 275, 277, 278, 285, 286, 295, 296, 304, 305, 44, 48, 55, 60, 77, 78, 243, 78, 212, 7, 77, 244, 276,
    312, 335, 342, 349, 278, 304, 78, 304, 60, 304, 0, 30, 31, 59, 60, 90, 91, 120, 121, 151, 152, 181, 182, 212,
    213, 243, 244, 273, 274, 304, 305, 334, 335, 365, 78, 304
};
const s32 gSeasonFixedEvents[62] = {
    278, 279, 281, 282, 284, 286, 287, 289, 290, 291, 293, 294, 296, 297, 299, 300, 301, 303, 304, 276, 212, 243,
    305, 305, 312, 319, 326, 335, 342, 349, 0, 48, 60, 77, 0, 31, 60, 91, 121, 152, 182, 213, 244, 274, 305, 335,
    304, 326, 359, 297, 319, 349, 305, 7, 105, 277, 359, 305, 244, 276, 60, 0
};
s32 lbl_1_data_156970[3] = { 0x40030cac, 0x40030cf4, 0x40030c64 };
s32 lbl_1_data_15697C[1] = { 0x40030a10 };
void *lbl_1_data_156980[32] = {
    0, 0, (void *)RenewalPlayerList_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)TabbedRowList_Update, (void *)TabbedRowList_Release,
    (void *)ScrollListBase_ClearCustomSteps, (void *)ScrollList_Relayout, (void *)ScrollListBase_InitClip,
    (void *)ScrollListBase_SetPosition, (void *)ScrollListBase_SetVisible, (void *)TabbedScrollList_SetEnabled,
    (void *)ScrollListBase_IsActive, (void *)ScrollList_IsCursorActive, (void *)ScrollList_IsSliding,
    (void *)RenewalPlayerList_Build, (void *)fn_1_5449E4, (void *)ScrollListBase_Init,
    (void *)TabbedScrollList_GetEvent, (void *)ScrollList_SetCursorActive, (void *)ScrollList_IsFocusedObject,
    (void *)RenewalPlayerList_DrawVisibleRows, (void *)ScrollList_SetPageCurrent, (void *)ScrollList_SetPageTotal,
    (void *)TabbedScrollList_IsBusy, (void *)TabbedScrollList_EnterHeader,
    (void *)TabbedScrollList_ShowHeaderCursor, (void *)RenewalPlayerList_ClearRows,
    (void *)RenewalPlayerList_GetSelectedPlayer, (void *)TabbedRowList_SetDisplay, 0
};
void *lbl_1_data_156A00[8] = {
    0, 0, (void *)SeasonTeamFilter_Destroy, (void *)fn_1_40A704, (void *)SeasonTeamFilter_IsOpponent, (void *)PlayerFilter_AllowsPlayer,
    (void *)PlayerFilter_AllowsTrade, 0
};
void *lbl_1_data_156A20[10] = {
    0, 0, (void *)SeasonRosterWork_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)SeasonRosterWork_Update,
    (void *)SeasonRosterWork_End, (void *)RosterWork_StartDay, (void *)fn_1_5D4AFC, (void *)RosterWork_CreateTrade
};
void *lbl_1_data_156A48[16] = {
    0, 0, (void *)DayWork_AdvanceDate, (void *)Calendar_SetToday, (void *)DayWork_IsFinalSeasonYear,
    (void *)Season_IsFinalDay, (void *)SeasonCalendar_GetEventSpan, (void *)SeasonCalendar_SetStartDay, (void *)fn_1_5D85B4,
    (void *)SeasonCalendar_Destroy, (void *)SeasonCalendar_GetRuleDate, (void *)SeasonCalendar_GetAllStarOffset, (void *)SeasonCalendar_GetPeriod,
    (void *)SeasonCalendar_GetFixedEvent, (void *)SeasonCalendar_GetWinterStop, 0
};
void *lbl_1_data_156A88[18] = {
    0, 0, (void *)DayWork_SetPostseason, (void *)fn_1_5D8FBC, (void *)DayWork_ProcessDay,
    (void *)SeasonCalendar_FinishFinanceDay, (void *)fn_1_5D91DC, (void *)DayWork_ClosePeriods,
    (void *)SeasonCalendar_FinishDayWithNotices, (void *)DayWork_DestroySeasonDayWork,
    (void *)SeasonCalendar_FinishRegularDay, (void *)DayWork_EndSpringDay, (void *)DayWork_AdvanceDailyWork,
    (void *)DayWork_StartMonth, (void *)Season_OpenModeSeason, (void *)DayWork_FinishWeek,
    (void *)DayWork_FinishMonth, (void *)DayWork_FinishYear
};
void *lbl_1_data_156AD0[10] = {
    0, 0, (void *)SeasonModeData_CopyToGame, (void *)SeasonModeData_CopyArrangeClubDefaults,
    (void *)SeasonModeData_Destroy, (void *)fn_1_63F63C, (void *)ModeData_CopyPlayerContract, (void *)fn_1_5D9854,
    (void *)fn_1_63FCFC, 0
};
