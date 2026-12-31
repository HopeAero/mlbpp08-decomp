/* Functions from 0x0060CA80 to 0x0064650C of ovl_main, found by decomp-toolkit. */
#include "common.h"
/* Picture ids (layout 0x369) of the June draft screen. Defined here and first in .data: DraftMenu_DrawProspect reads them
   from one base register (lbl_1_data_156E48 + offset), which the compiler only does for data of its own
   translation unit. Groups after 0x156E70 are split by their uses where known, otherwise one word each. */
/* Picture ids (layout 0x6A0) read by CalendarEventRow_ShowMonth from one base register, each its own variable. They belong to
   another original file: there they come first in .data. */
extern s32 lbl_1_data_155BE8[3];
typedef struct CalendarEvents4 { s32 id[4]; } CalendarEvents4; /* March exhibition events 16-19 */
extern const s32 lbl_1_rodata_3F1A0[];
extern const s32 lbl_1_rodata_3F100[];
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
struct RetirePlayerList { virtual s32 Count(); }; /* the season retire candidates */
struct RetirePlayerDb { virtual void vf08(); virtual s32 Age(u16); virtual s32 vf10(void *); };   /* 0x81049DDC: +0xC age of a player id, +0x10 a number of a record (draft row; probably its age) */
#pragma cplusplus reset
void SeasonTeamCell_SetTeam(void *, void *, s32, s32);
#pragma cplusplus on
struct VObjDel44E4D4 { virtual ~VObjDel44E4D4(); };
extern "C" void Memory_Delete(void *);
#pragma cplusplus reset
struct Bits60F0 { u32 pad : 14; u32 val : 7; u32 rest : 11; };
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
extern void NumberText_SetValue(void *, s32, s32, s32);
extern void Memory_Delete(void *);
void CalendarMonth_PlaceCursorFrame(void *);
void CalendarMonth_RefreshCursor(void *);
void CalendarMonth_Refresh(void *);
void CalendarMonth_Build(void *, s32);
extern void NumberText_SetColor(void *, s32);
/* record list refreshed by RenewalPlayerList_DrawVisibleRows: ten visible rows */
extern s32 lbl_1_data_156970[3]; /* picture for values[0] above, equal to or below values[1] */
extern s32 lbl_1_data_15697C[1];
extern void Picture_Load(void *, s32, s32);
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
extern void *UpdateTask_Create(void *);
extern void UpdateTask_Destroy(void *, int);
extern void Memory_Delete(void *);
extern u8 lbl_1_data_155190[];
extern void Screen_AttachNode(void *, void *);
extern void TeamList_CreateCopy(void *, void *);
extern s32 TeamRecord_GetWins(void *);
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
struct VObj625740 { virtual void vf08(); virtual void vf0C(); virtual void vf10(int); };
#pragma cplusplus reset
#pragma cplusplus on
struct V6344C4 { virtual ~V6344C4(); };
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
extern s32 CalendarMonth_GetDayGrid(void *);
extern s32 Season_GetDateOf(void *, s32, s32);
extern s32 CalendarMonth_GetFirstDayCell();
extern void *Picture_AddFromFile(void *, s32, u32, s32);
extern void Picture_SetAutoPos(void *, s32);
extern s32 Season_GetEventDate(void *, s32);
extern s32 ListCursor_GetColumn(void *);
extern s32 ListCursor_GetRow(void *);
extern void Math_ClearVec4(void *);
extern s32 Rect_GetWidth(void *);
extern s32 Rect_GetHeight(void *);
extern void SeasonLayout_GetIntegerBounds(void *, s32, u32, u32);
extern void Layout_LoadPoint(void *, s32, u32);
extern void Pane_SetPosXY(void *, f32, f32);
extern u32 lbl_1_data_155A88[];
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
extern s32 Season_GetYearIndex(void);
extern s32 Season_IsInPeriod(void *, s32, void *);
void Pane_Create(void *);
static inline void *L612A14_Init(void *p) {
    Pane_Create(p);
    *(void **)p = lbl_1_data_155190;
    *(s32 *)((u8 *)p + 0xDC) = 0;
    *(s32 *)((u8 *)p + 0xE0) = 0;
    return p;
}
#pragma cplusplus on
struct L62E_VObj {
    virtual void vf08(int);
    virtual void vf0C();
    virtual void vf10(int);
};
#pragma cplusplus reset
void *Pane_Destroy(void *, int);
void Memory_Delete(void *);
s32 Team_GetDivision(void *);
extern u8 *Standings_GetLeagueRow(void *, s32);
extern u8 *Standings_GetDivisionRow(void *, s32, s32);
static inline u8 fn_1_slot14(void) { return 0x14; }
static inline u8 *fn_1_slotGet(u8 slot, s32 a, s32 b) { u8 s = slot; return Standings_GetDivisionRow((void *)s, a, b); }
static inline void fn_1_62B924_u8(u8 k, s32 a) { Standings_GetLeagueRow((void *)k, a); }
extern const s32 gParkPictureLayouts[38];
extern s32 gParkPictureIds[76];
extern void *Memory_New(int);
extern void *Task_Start(void *, void *, int);
#include "unk8003E330.h"
#include "pair.h"

extern void Memory_Delete(void *);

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

extern s32 Memory_NewInHeap(s32, s32);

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

#pragma opt_propagation off

#pragma opt_propagation reset

#pragma use_lmw_stmw on
#pragma inline_depth(0)

#pragma inline_depth(smart)
#pragma use_lmw_stmw reset

#pragma opt_common_subs off
#pragma opt_loop_invariants off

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

extern void Screen_AttachNode(void *, void *);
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

#pragma scheduling on
#pragma dont_inline on

#pragma dont_inline reset
#pragma scheduling reset

void BracketLine_SetLastStretch(void *, s32);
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
extern "C" void Screen_AttachNode(void *, void *);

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
#pragma cplusplus on
#pragma push
#pragma use_lmw_stmw on
struct V613D8C { s32 v[4]; } __attribute__((aligned(16)));
extern "C" void NumberText_SetAlign(void *, s32);
extern "C" void *NumberText_Create(void *, s32, s32);
extern "C" void *SeasonTeamCell_New(void *arg0, s32 arg1, u8 arg2);

#pragma pop
#pragma cplusplus reset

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
#pragma cplusplus on
#pragma inline_depth(0)
//

#pragma cplusplus reset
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
#pragma cplusplus  on
struct Id614BFC { u32 a[4]; } __attribute__((aligned(16)));
extern "C" {
extern void Pane_SetRoot(void *, s32);
extern void *Picture_AddFromFile(void *, s32, u32, s32);
extern void *Memory_New(int);
extern void Pane_SetPos(void *, void *);
}
#pragma dont_inline on

#pragma dont_inline reset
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
#pragma dont_inline on
#pragma opt_loop_invariants off

#pragma opt_loop_invariants reset
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus on
class Part6162D8 { public: virtual void v0(); virtual void v1(); virtual void v2(s32); virtual void v3(); virtual void v4(void *); };
static inline void addPart6162D8(void *p, void *a) { ((Part6162D8 *)p)->v4(a); }
static inline void showPart6162D8(void *p, s32 a) { ((Part6162D8 *)p)->v2(a); }
#pragma cplusplus reset

#pragma dont_inline off
#pragma inline_depth(8)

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

#pragma ppc_iro_level 0

#pragma ppc_iro_level reset

#pragma dont_inline on
#pragma ppc_iro_level 0

#pragma ppc_iro_level reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern u8 Postseason_GetFilledPlaces(void);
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

#pragma opt_lifetimes off
#pragma dont_inline on

#pragma dont_inline reset
#pragma opt_lifetimes reset

#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma cplusplus on
#pragma dont_inline on
#pragma use_lmw_stmw on
extern "C" {
void *Season_GetUserTeam(void);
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

extern void CalendarDay_Clear(void *);
extern void CalendarDay_SetGame(s32, void *, s32, s32);
extern void CalendarDay_SetDisabled(void *, s32);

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
#pragma opt_common_subs off
#pragma opt_strength_reduction off
#pragma opt_loop_invariants off
#pragma opt_propagation off
/* Takes the scoreboard down, part by part. */

#pragma opt_propagation reset
#pragma opt_loop_invariants reset
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void Screen_AttachNode(void *, void *);

extern "C" void *Picture_Create(void *);
#pragma use_lmw_stmw on

#pragma push
#pragma use_lmw_stmw on
#pragma opt_propagation off

#pragma pop

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus reset

extern void *lbl_1_data_155A48[];

/* Pictures of the archive 0x6A0 and the places of the parts of this result panel. */
u32 titlePictures_1559E8[6] = { 0x4007445C, 0x400744A4, 0x400744EC, 0x40074534, 0x4007457C, 0x400745F8 };
u32 framePictures_155A00[2] = { 0x40074338, 0x40074338 };
u32 markPictures_155A08[10] = {
    0x400742B4, 0x40074104, 0x40074224, 0x400741DC, 0x4007414C, 0x40074194, 0x40074000, 0x40074048, 0x40074090, 0x4007426C
};
static u32 panelPlace = 0x40072E80;
u32 facePlace_155A34 = 0x40072E5C;
u32 framePlace_155A38 = 0x40072E50;
u32 numberPlace_155A3C = 0x40072E3C;
u32 markPlace_155A40 = 0x40072E68;
void *CalendarDay_Create(void *arg0) {
    Pane_Create(arg0);
    M2C_FIELD(arg0, void **, 0x0) = ((u8 *)lbl_1_data_155A48);
    M2C_FIELD(arg0, s32 *, 0xDC) = 0;
    M2C_FIELD(arg0, s32 *, 0xE0) = 0;
    M2C_FIELD(arg0, s32 *, 0xE4) = 0;
    M2C_FIELD(arg0, s32 *, 0xE8) = 0;
    M2C_FIELD(arg0, s32 *, 0xEC) = 0;
    M2C_FIELD(arg0, s32 *, 0xF0) = 0;
    M2C_FIELD(arg0, s32 *, 0xF4) = 0;
    M2C_FIELD(arg0, s32 *, 0xF8) = 0;
    M2C_FIELD(arg0, s32 *, 0xFC) = 0;
    M2C_FIELD(arg0, s32 *, 0x100) = 0;
    M2C_FIELD(arg0, s32 *, 0x104) = 0;
    M2C_FIELD(arg0, s32 *, 0x108) = 0;
    M2C_FIELD(arg0, s32 *, 0x10C) = 0;
    M2C_FIELD(arg0, s32 *, 0x110) = 0;
    M2C_FIELD(arg0, s32 *, 0x114) = 0;
    M2C_FIELD(arg0, s32 *, 0x118) = 0;
    return arg0;
}

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
extern "C" void *CalendarDay_Destroy(u8 *arg0, s32 arg1) {
    if (arg0 != 0) {
        s32 off;
        u32 i;
        *(void **)arg0 = (void *)((u8 *)lbl_1_data_155A48);
        for (i = 0, off = 0; i < 10; i++, off += 4) {
            if (*(VObjDel44E4D4 **)(arg0 + off + 0xF4)) {
                delete *(VObjDel44E4D4 **)(arg0 + off + 0xF4);
                *(VObjDel44E4D4 **)(arg0 + off + 0xF4) = 0;
            }
        }
        {
            u32 j;
            s32 off2;
            for (j = 0, off2 = 0; j < 2; j++, off2 += 4) {
                if (*(VObjDel44E4D4 **)(arg0 + off2 + 0xEC)) {
                    delete *(VObjDel44E4D4 **)(arg0 + off2 + 0xEC);
                    *(VObjDel44E4D4 **)(arg0 + off2 + 0xEC) = 0;
                }
            }
        }
        if (*(VObjDel44E4D4 **)(arg0 + 0xE0)) {
            delete *(VObjDel44E4D4 **)(arg0 + 0xE0);
            *(VObjDel44E4D4 **)(arg0 + 0xE0) = 0;
        }
        if (*(VObjDel44E4D4 **)(arg0 + 0xDC)) {
            delete *(VObjDel44E4D4 **)(arg0 + 0xDC);
            *(VObjDel44E4D4 **)(arg0 + 0xDC) = 0;
        }
        if (*(VObjDel44E4D4 **)(arg0 + 0xE8)) {
            delete *(VObjDel44E4D4 **)(arg0 + 0xE8);
            *(VObjDel44E4D4 **)(arg0 + 0xE8) = 0;
        }
        if (*(VObjDel44E4D4 **)(arg0 + 0xE4)) {
            delete *(VObjDel44E4D4 **)(arg0 + 0xE4);
            *(VObjDel44E4D4 **)(arg0 + 0xE4) = 0;
        }
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *CalendarDay_New(void *arg0) {
    void *p = Memory_New(0x120);
    if (p != 0) {
        p = CalendarDay_Create(p);
    }
    if (p != 0) {
        Screen_AttachNode(p, arg0);
        ((VObj624D54 *)p)->vf3C();
    }
    return p;
}
#pragma inline_depth(8)
#pragma opt_lifetimes off
#pragma cplusplus on
struct VemarkPictures { f32 v[4]; VemarkPictures() {} } __attribute__((aligned(16)));
class V625A48 { public:
    virtual void v08(); virtual void v0C(); virtual void setVisible(s32); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54(); virtual void v58(s32);
};
extern "C" {
extern void Math_ClearVec4(void *);
extern void Layout_LoadPoint(void *, s32, u32);
extern void Vec_Subtract(void);
extern void *SeasonTeamCell_New(void *, s32, u8);
extern void *Picture_Create(void *);
extern void Screen_AttachNode(void *, void *);
extern void Picture_SetAutoPos(void *, s32);
extern void Picture_Load(void *, s32, s32);
extern void *NumberText_Create(void *, s32, s32);
extern void NumberText_SetValue(void *, s32, s32, s32);
extern void NumberText_SetColor(void *, s32);
extern void NumberText_SetAlign(void *, s32);
extern s32 Memory_NewInHeap(s32, s32);
}
typedef struct S625A48 {
    u8 pad0[0xdc];
    void *title;
    void *label;
    V625A48 *face;
    V625A48 *number;
    V625A48 *frames[2];
    V625A48 *marks[10];
} S625A48;
static inline V625A48 *Make625A48(void *q) { if (q != 0) { q = Picture_Create(q); } return (V625A48 *)q; }
extern "C" void CalendarDay_Build(void *arg0) {
    V625A48 *part;
    u32 i;
    u32 j;
    S625A48 *self;
    self = (S625A48 *)arg0;
    VemarkPictures pos;
    VemarkPictures base;
    Math_ClearVec4(&pos);
    Math_ClearVec4(&base);
    Layout_LoadPoint(&base, 0x6a0, panelPlace);
    self->title = Picture_AddFromFile(self, 0x6a0, titlePictures_1559E8[4], 0);
    self->face = (V625A48 *)SeasonTeamCell_New(self, 1, 0);
    Pane_SetRoot(self->face, 0);
    Layout_LoadPoint(&pos, 0x6a0, facePlace_155A34);
    Pane_SetPos(self->face, (void *)&((VemarkPictures (*)(VemarkPictures &, VemarkPictures &))Vec_Subtract)(pos, base));
    self->face->v58(0);
    self->face->setVisible(0);
    Layout_LoadPoint(&pos, 0x6a0, framePlace_155A38);
    for (i = 0; i < 2; i++) {
        part = Make625A48(Memory_New(0x100));
        self->frames[i] = part;
        Screen_AttachNode(part, self);
        Pane_SetRoot(part, 0);
        Picture_SetAutoPos(part, 0);
        Picture_Load(part, 0x6a0, framePictures_155A00[i]);
        Pane_SetPos(part, (void *)&((VemarkPictures (*)(VemarkPictures &, VemarkPictures &))Vec_Subtract)(pos, base));
        part->setVisible(0);
    }
    self->number = (V625A48 *)NumberText_Create(self, 2, 0x10);
    Pane_SetRoot(self->number, 0);
    NumberText_SetValue(self->number, 0, 1, 0);
    NumberText_SetColor(self->number, 3);
    NumberText_SetAlign(self->number, 1);
    Layout_LoadPoint(&pos, 0x6a0, numberPlace_155A3C);
    Pane_SetPos(self->number, (void *)&((VemarkPictures (*)(VemarkPictures &, VemarkPictures &))Vec_Subtract)(pos, base));
    self->number->setVisible(0);
    self->label = Picture_AddFromFile(self, 0x6a0, titlePictures_1559E8[5], 0);
    ((V625A48 *)self->label)->setVisible(0);
    Layout_LoadPoint(&pos, 0x6a0, markPlace_155A40);
    for (j = 0; j < 10; j++) {
        part = Make625A48((void *)Memory_NewInHeap(0x100, 1));
        self->marks[j] = part;
        Screen_AttachNode(part, self);
        Pane_SetRoot(part, 0);
        Picture_SetAutoPos(part, 0);
        Picture_Load(part, 0x6a0, markPictures_155A08[j]);
        Pane_SetPos(part, (void *)&((VemarkPictures (*)(VemarkPictures &, VemarkPictures &))Vec_Subtract)(pos, base));
        part->setVisible(0);
    }
}
#pragma cplusplus reset
#pragma opt_lifetimes reset
#pragma inline_depth(smart)

#pragma cplusplus on
struct L625D6C_Vf { virtual void vf08(); virtual void vf0C(); virtual void vf10(int); };
extern "C" void CalendarDay_Clear(void *arg0) {
    u8 *q;
    u32 i;
    s32 j;
    u8 *p = (u8 *)arg0;
    CalendarDay_SetGame((s32)p, 0, 4, 0x2c);
    (*(L625D6C_Vf **)(p + 0xE8))->vf10(0);
    CalendarDay_SetDisabled(p, 0);
    q = p;
    for (i = 0; i < 10; i++) {
        (*(L625D6C_Vf **)(q + 0xF4))->vf10(0);
        q += 4;
    }
    for (j = 0; j < 2; j++) {
        (*(L625D6C_Vf **)(p + 0xEC))->vf10(0);
        p += 4;
    }
}

#pragma dont_inline on
extern "C" void CalendarDay_SetGame(s32 a0, void *a1, s32 arg2, s32 arg3) {
    u8 *arg0 = (u8 *)a0;
    s32 arg1 = (s32)a1;
    ((L62E_VObj *)*(void **)(arg0 + 0xDC))->vf10(1);
    Picture_Load(*(void **)(arg0 + 0xDC), 0x6A0, titlePictures_1559E8[arg2]);
    ((L62E_VObj *)*(void **)(arg0 + 0xE8))->vf10(1);
    NumberText_SetValue(*(void **)(arg0 + 0xE8), arg1, 1, 0);
    if (arg3 != 0x2C) {
        SeasonTeamCell_SetTeam(*(void **)(arg0 + 0xE4), (void *)arg3, 2, 0);
        ((L62E_VObj *)*(void **)(arg0 + 0xE4))->vf10(1);
    } else {
        ((L62E_VObj *)*(void **)(arg0 + 0xE4))->vf10(0);
    }
}
#pragma dont_inline reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void CalendarDay_SetNoGame(u8 *arg0, void *arg1) {
    Picture_Load(*(void **)(arg0 + 0xDC), 0x6A0, titlePictures_1559E8[0]);
    (*(L62E_VObj **)(arg0 + 0xE8))->vf10(1);
    NumberText_SetValue(*(void **)(arg0 + 0xE8), (s32)arg1, 1, 0);
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 Node_IsVisible(void *);
/* Writes on a day of the calendar what happens in it: exhibition, draft, stars, playoffs, win or loss, with the
   rival. */
extern "C" void CalendarDay_SetLabel(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 found;
    s32 i;
    (*(L625D6C_Vf **)(arg0 + arg1 * 4 + 0xF4))->vf10(1);
    if (arg2 != 0x2c) {
        SeasonTeamCell_SetTeam(*(void **)(arg0 + 0xE4), (void *)arg2, 2, 0);
    }
    if (arg3 != 0) {
        Picture_Load(*(void **)(arg0 + 0xDC), 0x6A0, titlePictures_1559E8[1]);
    }
    found = 0;
    for (i = 9; i >= 0; i--) {
        if (!found && Node_IsVisible(*(void **)(arg0 + i * 4 + 0xF4))) {
            found = 1;
        } else if (found) {
            (*(L625D6C_Vf **)(arg0 + i * 4 + 0xF4))->vf10(0);
        }
    }
}

#pragma cplusplus on
extern "C" void CalendarDay_SetDisabled(void *arg0, s32 arg1) {
    (*(VObj625740 **)((u8 *)arg0 + 0xE0))->vf10(arg1);
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void CalendarDay_ShowInterleagueMark(u8 *arg0) {
    (*(L62E_VObj **)(arg0 + 0xEC))->vf10(1);
}
#pragma cplusplus reset

extern void *lbl_1_data_155AA4[];
extern "C" void *CalendarMonth_Create(void *);
extern "C" void CalendarMonth_CreateParts(void *, void *);
#pragma dont_inline on
extern "C" void *CalendarMonth_Create(void *arg0) {
    s32 *p = (s32 *)arg0;
    UpdateTask_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_155AA4);
    p[0x38 / 4] = 0;
    p[0x3C / 4] = 0;
    p[0x40 / 4] = 0;
    p[0x44 / 4] = 0;
    p[0x48 / 4] = 0;
    p[0x4C / 4] = 0;
    p[0x50 / 4] = 0;
    p[0x54 / 4] = 12;
    p[0x58 / 4] = 0;
    *(u8 *)((u8 *)arg0 + 0x5C) = 1;
    return arg0;
}
#pragma dont_inline reset

#pragma cplusplus reset

s32 CalendarMonth_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        UpdateTask_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

void *CalendarMonth_New(void *arg0, void *arg1) {
    void *p = Memory_New(0x60);
    if (p != 0) {
        p = CalendarMonth_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
        CalendarMonth_CreateParts(p, arg1);
    }
    return p;
}
#pragma cplusplus on
extern "C" {
extern void *CalendarTitle_New(void *);
extern void *CalendarDayInfo_New(void *);
extern void *CalendarDayGrid_New(void *);
extern void Pane_Create(void *);
extern void *ListCursor_Create(void *);
extern void Screen_AttachNode(void *, void *);
extern void *CursorFrame_New(void *, s32);
extern void CursorFrame_SetKind(void *, s32);
extern void CursorFrame_FitPictureFromFile(void *, s32, s32, s32);
extern void ListCursor_InitGrid(void *, s32, s32, s32, s32);
extern void *Season_GetCalendar(void);
extern s32 Season_GetMonth(void *);
extern s32 Season_GetShortYear(void);
extern s32 Season_CalcFirstWeekday(void *, s32, s32);
extern s32 Season_GetDayOfMonth(void *);
extern void CalendarMonth_SetCursorIndex(void *);
}
typedef struct S62620C { u8 pad0[0x38]; void *h38; void *h3c; void *h40; void *h44; void *h48; void *h4c; void *h50; } S62620C;
struct Vec62620C { f32 v[4]; Vec62620C() {} } __attribute__((aligned(16)));

extern "C" void Screen_AttachNodeAt(void);
extern "C" void CalendarMonth_Update(u8 *self);
extern "C" void CalendarMonth_Release(u8 *arg0);
extern "C" void Node_SetVisible(void);
extern "C" void Node_DrawEntry(void);
extern "C" void Node_DrawChildren(void);
extern "C" void Pane_TryCast(void);
extern "C" void Pane_GetLocalRect(void);
extern "C" void Pane_Update(void);
extern "C" void Pane_Draw(void);
extern "C" void Pane_UpdateMatrix(void);
extern "C" void Pane_ClearChanged(void);
extern "C" void Pane_StartClip(void);
extern "C" void Pane_EndClip(void);
extern "C" void UpdateTask_TryCast(void);
extern "C" void UpdateTask_OnMessage(void);
void *lbl_1_data_155A48[16] = {
    0, 0, (void *)CalendarDay_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)CalendarDay_Build
};
static s32 d62620C[4] = { 0x4007445C, 0x40051DD0, 0x40051DD4, 0x40051DD8 };
static inline void *Make62620C(void *q) { if (q != 0) { q = ((void *(*)(void *))Pane_Create)(q); } return q; }
static inline void *Make62620Cb(void *q) { if (q != 0) { q = ListCursor_Create(q); } return q; }
extern "C" void CalendarMonth_CreateParts(void *arg0, void *arg1) {
#define self ((S62620C *)arg0)
    void *p;
    s32 *d;
    void *a1;
    a1 = arg1;
    d = d62620C;
    Vec62620C v;
    Math_ClearVec4(&v);
    self->h3c = ((void *(*)(void *))CalendarTitle_New)(a1);
    Pane_SetRoot(self->h3c, 0);
    Layout_LoadPoint(&v, 0x6a0, d[1]);
    Pane_SetPos(self->h3c, &v);
    self->h40 = ((void *(*)(void *))CalendarDayInfo_New)(a1);
    Pane_SetRoot(self->h40, 0);
    Layout_LoadPoint(&v, 0x6a0, d[2]);
    Pane_SetPos(self->h40, &v);
    Layout_LoadPoint(&v, 0x6a0, d[3]);
    p = ((void *(*)(void *))CalendarDayGrid_New)(a1);
    self->h44 = p;
    Pane_SetRoot(p, 0);
    Pane_SetPos(p, &v);
    self->h38 = Make62620C(Memory_New(0xe0));
    Screen_AttachNode(self->h38, a1);
    Pane_SetRoot(self->h38, 0);
    Pane_SetPos(self->h38, &v);
    self->h48 = CursorFrame_New(self->h38, 0);
    Pane_SetRoot(self->h48, 0);
    CursorFrame_SetKind(self->h48, 1);
    CursorFrame_FitPictureFromFile(self->h48, 0x6a0, d[0], 1);
    self->h4c = Make62620Cb(Memory_New(0x6c));
    ListCursor_InitGrid(self->h4c, 0x25, 7, 1, 0);
    s32 a = Season_GetMonth(Season_GetCalendar());
    s32 b = Season_GetShortYear();
    s32 c = Season_CalcFirstWeekday(Season_GetCalendar(), b, a);
    ((void (*)(void *, s32))CalendarMonth_SetCursorIndex)(self, c + Season_GetDayOfMonth(Season_GetCalendar()) - 1);
    self->h50 = Make62620Cb(Memory_New(0x6c));
}
#undef self
#pragma cplusplus reset

void CalendarMonth_SetMonthRange(void *arg0, s32 arg1, s32 arg2) {
    extern void ListCursor_InitGrid(void *, s32, s32, s32, s32);
    extern void ListCursor_SetIndex();
    s32 n;
    s32 len = arg2 - arg1 + 1;
    *(s32 *)((char *)arg0 + 0x54) = arg1;
    *(s32 *)((char *)arg0 + 0x58) = len;
    ListCursor_InitGrid(*(void **)((char *)arg0 + 0x50), len, len, 1, 0);
    n = Season_GetMonth(Season_GetCalendar());
    ListCursor_SetIndex(*(void **)((char *)arg0 + 0x50), n - *(s32 *)((char *)arg0 + 0x54));
    CalendarMonth_Build(arg0, n);
    CalendarMonth_Refresh(arg0);
    CalendarMonth_RefreshCursor(arg0);
}
extern s32 ListCursor_MoveRight(void *p);
extern s32 ListCursor_MoveLeft(void *p);
extern s32 ListCursor_MoveUp(void *);
extern s32 ListCursor_MoveDown(void *);
extern void ListCursor_SetIndex();
void CalendarMonth_Update(u8 *self) {
    s32 Input_IsLeftPressed(s32 type);
    s32 Input_IsRightPressed(s32 type);
    s32 Input_IsUpPressed(s32 type);
    void Sound_PlayEffect(void *, s32);
    void *Engine_GetSound(void);
    s32 Input_IsDownPressed(s32);
    s32 CalendarMonth_CanWrapRight(void *arg0);
    s32 CalendarMonth_CanWrapLeft(void *arg0);
    s32 CalendarMonth_IsOnLastDay(void *arg0);
    s32 CalendarMonth_IsOnFirstDay(void *arg0);
    void CalendarMonth_SetCursorIndex(void *arg0);
    s32 Input_IsPreviousTabPressed();
    s32 Input_IsNextTabPressed();
    u32 f;
    if (self[0x5C] == 0) {
        return;
    }
    f = 0;
    if (((s32 (*)())Input_IsUpPressed)(0) != 0) {
        ListCursor_MoveUp(*(void **)(self + 0x4C));
        f |= 1;
    } else if (((s32 (*)())Input_IsDownPressed)(0) != 0) {
        ListCursor_MoveDown(*(void **)(self + 0x4C));
        f |= 1;
    } else if (((s32 (*)())Input_IsRightPressed)(0) != 0) {
        if (CalendarMonth_CanWrapRight(self) != 0) {
            ListCursor_SetIndex(*(void **)(self + 0x4C), ListCursor_GetIndex(*(void **)(self + 0x4C)) + 1);
        } else {
            if (CalendarMonth_IsOnLastDay(self) != 0) {
                ListCursor_MoveRight(*(void **)(self + 0x50));
                f |= 4;
            }
            ListCursor_MoveRight(*(void **)(self + 0x4C));
        }
        f |= 1;
    } else if (((s32 (*)())Input_IsLeftPressed)(0) != 0) {
        if (CalendarMonth_CanWrapLeft(self) != 0) {
            ListCursor_SetIndex(*(void **)(self + 0x4C), ListCursor_GetIndex(*(void **)(self + 0x4C)) - 1);
        } else {
            if (CalendarMonth_IsOnFirstDay(self) != 0) {
                ListCursor_MoveLeft(*(void **)(self + 0x50));
                f |= 8;
            }
            ListCursor_MoveLeft(*(void **)(self + 0x4C));
        }
        f |= 1;
    } else if (((s32 (*)(s32))Input_IsNextTabPressed)(0) != 0) {
        ListCursor_MoveRight(*(void **)(self + 0x50));
        f |= 2;
    } else if (((s32 (*)(s32))Input_IsPreviousTabPressed)(0) != 0) {
        ListCursor_MoveLeft(*(void **)(self + 0x50));
        f |= 2;
    }
    if (f & 1) {
        CalendarMonth_RefreshCursor(self);
        ((s32 (*)())Sound_PlayEffect)(((s32 (*)())Engine_GetSound)(), 0x1000);
    }
    if (f & 0xE) {
        CalendarMonth_Refresh(self);
        ((s32 (*)())Sound_PlayEffect)(((s32 (*)())Engine_GetSound)(), 0x1004);
    }
    if (f & 4) {
        ((void (*)(void *, s32))CalendarMonth_SetCursorIndex)(self, CalendarMonth_GetFirstDayCell(self));
        CalendarMonth_RefreshCursor(self);
    }
    if (f & 8) {
        ((void (*)(void *, s32))CalendarMonth_SetCursorIndex)(self, CalendarMonth_GetLastDayCell(self));
        CalendarMonth_RefreshCursor(self);
    }
}

#pragma cplusplus on
extern "C" void CalendarMonth_Release(u8 *arg0) {
    if (*(V6344C4 **)(arg0 + 0x50) != 0) {
        delete *(V6344C4 **)(arg0 + 0x50);
        *(V6344C4 **)(arg0 + 0x50) = 0;
    }
    if (*(V6344C4 **)(arg0 + 0x4C) != 0) {
        delete *(V6344C4 **)(arg0 + 0x4C);
        *(V6344C4 **)(arg0 + 0x4C) = 0;
    }
    if (*(V6344C4 **)(arg0 + 0x48) != 0) {
        delete *(V6344C4 **)(arg0 + 0x48);
        *(V6344C4 **)(arg0 + 0x48) = 0;
    }
    if (*(V6344C4 **)(arg0 + 0x44) != 0) {
        delete *(V6344C4 **)(arg0 + 0x44);
        *(V6344C4 **)(arg0 + 0x44) = 0;
    }
    if (*(V6344C4 **)(arg0 + 0x40) != 0) {
        delete *(V6344C4 **)(arg0 + 0x40);
        *(V6344C4 **)(arg0 + 0x40) = 0;
    }
    if (*(V6344C4 **)(arg0 + 0x3C) != 0) {
        delete *(V6344C4 **)(arg0 + 0x3C);
        *(V6344C4 **)(arg0 + 0x3C) = 0;
    }
    if (*(V6344C4 **)(arg0 + 0x38) != 0) {
        delete *(V6344C4 **)(arg0 + 0x38);
        *(V6344C4 **)(arg0 + 0x38) = 0;
    }
}
#pragma cplusplus reset

void CalendarMonth_SetActive(void *arg0, s32 arg1) {
    extern void PageArrows_SetIconsPressed(void *, s32);
    extern void CursorFrame_SetStill(void *, s32);
    *(u8 *)((char *)arg0 + 0x5C) = arg1;
    PageArrows_SetIconsPressed(*(void **)((char *)arg0 + 0x3C), (u8)arg1 == 0);
    CursorFrame_SetStill(*(void **)((char *)arg0 + 0x48), *(u8 *)((char *)arg0 + 0x5C) == 0);
}

#pragma dont_inline on
const s32 lbl_1_rodata_3F100[38] = {
    0, 1, 1, 2, 2, 3, 3, 4, 4, 5, 5, 1, 6, 2, 7, 3, 8, 4, 9, 5, 10, 6, 11, 7, 12, 1, 13, 2, 14, 3, 15, 4, 16, 5, 17,
    6, 18, 7
};

void CalendarMonth_PlaceCursorFrame(void *arg0)
{
    f32 v[4] __attribute__((aligned(16)));
    s32 a[4] __attribute__((aligned(16)));
    s32 b[4] __attribute__((aligned(16)));
    u32 *d = lbl_1_data_155A88;
    s32 sx, sy;

    Math_ClearVec4(v);
    Layout_LoadPoint(v, 0x6A0, d[4]);
    SeasonLayout_GetIntegerBounds(a, 0x6A0, d[4], d[5]);
    sx = Rect_GetWidth(a);
    SeasonLayout_GetIntegerBounds(b, 0x6A0, d[4], d[6]);
    sy = Rect_GetHeight(b);
    {
        f32 y = v[1] + (f32)(sy * ListCursor_GetRow(*(void **)((u8 *)arg0 + 0x4C)));
        f32 x = v[0] + (f32)(sx * ListCursor_GetColumn(*(void **)((u8 *)arg0 + 0x4C)));
        Pane_SetPosXY(*(void **)((u8 *)arg0 + 0x48), x, y);
    }
}
#pragma dont_inline reset

void CalendarMonth_SetCursorIndex(void *arg0) {
    extern void ListCursor_SetIndex();
    ListCursor_SetIndex(*(void **)((char *)arg0 + 0x4C));
    CalendarMonth_PlaceCursorFrame(arg0);
}

void CalendarMonth_ShowDayInfo(void *);
void CalendarMonth_PlaceCursorFrame(void *);
#pragma dont_inline on
void CalendarMonth_RefreshCursor(void *arg0) {
    CalendarMonth_PlaceCursorFrame(arg0);
    CalendarMonth_ShowDayInfo(arg0);
}
#pragma dont_inline reset

extern void ListCursor_InitGrid(void *, s32, s32, s32, s32);
extern void PageArrows_SetIconsPressed(void *, s32);
extern void CalendarTitle_SetMonth(void *, s32, s32);
extern void CalendarMonth_Build(void *, s32);
extern void CalendarMonth_PlaceCursorFrame(void *);
extern void CalendarMonth_RefreshCursor(void *);
extern void CalendarMonth_Refresh(void *);
/* Draws the calendar again for the month chosen. */
void CalendarMonth_Refresh(void *arg0) {
    s32 a = CalendarMonth_GetShownMonth(arg0);
    s32 n;
    CalendarTitle_SetMonth(*(void **)((char *)arg0 + 0x3C), Season_GetYearIndex(), a);
    n = *(s32 *)((char *)arg0 + 0x54) + ListCursor_GetIndex(*(void **)((char *)arg0 + 0x50));
    CalendarMonth_Build(arg0, n);
    CalendarMonth_RefreshCursor(arg0);
}
#pragma opt_propagation off
#pragma dont_inline on
typedef struct P626A4C { u32 a; s32 b; } P626A4C;
void CalendarMonth_ShowDayInfo(void *arg0) {
    s32 CalendarMonth_GetChosenDate(void *arg0);
    s32 CalendarMonth_IsCursorOnDay(u8 *arg0, s32 arg1);
    u8 HeadToHead_GetWins(void* arg0, s32 arg1);
    s32 TeamRecord_GetLosses();
    s32 Season_IsRuleDay();
    u32 date;
    s32 side;
    s32 opponent;
    void *w;
    s32 i;
    u32 e;
    u8 *self;
    self = (u8 *)arg0;
    date = CalendarMonth_GetChosenDate(self);
    side = 2;
    opponent = 0x2C;
    w = Season_GetUserTeam();
    if (CalendarMonth_IsCursorOnDay(self, 0) != 0 && Season_IsInPeriod(Season_GetCalendar(), 0x10, (void *)date) != 0) {
        Schedule_FindScheduledRival(date, Season_GetUserTeam(), &opponent, &side);
    }
    for (i = 0; i < 19; i++) {
        e = ((const P626A4C *)((const u8 *)lbl_1_rodata_3F100))[i].a;
        if (date == Season_GetEventDate(Season_GetCalendar(), e)) {
            if (e <= 4) {
                CalendarDayInfo_ShowEvent(*(u8 **)(self + 0x40), 2, ((const P626A4C *)((const u8 *)lbl_1_rodata_3F100))[i].b);
            } else if (e >= 5 && e <= 11) {
                CalendarDayInfo_ShowEvent(*(u8 **)(self + 0x40), 3, ((const P626A4C *)((const u8 *)lbl_1_rodata_3F100))[i].b);
            } else if (e >= 12 && e <= 18) {
                CalendarDayInfo_ShowEvent(*(u8 **)(self + 0x40), 4, ((const P626A4C *)((const u8 *)lbl_1_rodata_3F100))[i].b);
            }
            return;
        }
    }
    if (((s32 (*)(void *, s32, s32))Season_IsRuleDay)(Season_GetCalendar(), 1, date) != 0) {
        CalendarDayInfo_ShowEvent(*(u8 **)(self + 0x40), 1, 0);
    } else if (side == 2) {
        s32 a = TeamRecord_GetWins(w);
        s32 b = ((s32 (*)(void *))TeamRecord_GetLosses)(w);
        CalendarDayInfo_ShowRecord(*(u8 **)(self + 0x40), 1, (s32)w, a, b);
    } else {
        i = side == 0;
        CalendarDayInfo_SetTeam(*(u8 **)(self + 0x40), side, (s32)w, ((s32 (*)())HeadToHead_GetWins)(w, opponent), 1);
        CalendarDayInfo_SetTeam(*(u8 **)(self + 0x40), i, opponent, ((s32 (*)())HeadToHead_GetWins)((void *)opponent, (s32)w), 0);
    }
}
#pragma dont_inline reset
#pragma opt_propagation reset

extern s32 CalendarMonth_IsCursorOnDay(u8 *, s32);
s32 CalendarMonth_CanSkipToChosenDay(u8 *arg0) {
    s32 month = CalendarMonth_GetShownMonth(arg0);
    s32 first = Season_CalcFirstWeekday(Season_GetCalendar(), Season_GetShortYear(), month);
    s32 len = Season_GetDaysInMonth(Season_GetCalendar(), Season_GetShortYear(), month);
    s32 end = len + first;
    s32 cur;
    s32 day;
    s32 today;
    s32 id;

    if (Season_GetMonth(Season_GetCalendar()) > month) {
        return 0;
    }
    cur = ListCursor_GetIndex(*(void **)(arg0 + 0x4C));
    day = cur - first + 1;
    today = Season_GetDayOfMonth(Season_GetCalendar());
    id = Season_GetDateOf(Season_GetCalendar(), month, day);
    if (Season_IsInPeriod(Season_GetCalendar(), 0x1D, (void *)id) == 0) {
        return 0;
    }
    if (Season_IsOffSeasonAt(Season_GetCalendar(), id) != 0 || id < Season_GetLastSpringDay()) {
        if (Season_IsEventStop(Season_GetCalendar(), id) == 0) {
            return 0;
        }
    }
    if (Season_GetMonth(Season_GetCalendar()) < month) {
        return CalendarMonth_IsCursorOnDay(arg0, 1);
    }
    if (today > day) {
        return 0;
    }
    return (u32)end > (u32)cur;
}

s32 CalendarMonth_IsCursorOnDay(u8 *arg0, s32 arg1) {
    s32 a = CalendarMonth_GetShownMonth(arg0);
    s32 b = Season_CalcFirstWeekday(Season_GetCalendar(), Season_GetShortYear(), a);
    s32 len = Season_GetDaysInMonth(Season_GetCalendar(), Season_GetShortYear(), a);
    s32 c = len + b;
    u32 v;
    if (arg1 != 0) {
        if (Season_GetMonth(Season_GetCalendar()) > a) {
            return 0;
        }
    }
    if (arg1 == 0 && (u32)(a - 3) > 7) {
        return 0;
    }
    v = ListCursor_GetIndex(*(void **)(arg0 + 0x4c));
    if (v >= (u32)b && v < (u32)c) {
        return 1;
    }
    return 0;
}

#pragma dont_inline on
#pragma opt_lifetimes off
#pragma dont_inline on
/* Draws a month of the calendar, day by day. */
void CalendarMonth_Build(void *screen, s32 month) {
    s32 startMonth;
    s32 first;
    s32 startDay;
    s32 date;
    u32 end;
    s32 selected;
    s32 i;
    u32 cell;
    CalendarDayGrid_Clear((s32 *)CalendarMonth_GetDayGrid(screen));
    startMonth = Season_GetMonth(Season_GetCalendar());
    startDay = Season_GetDayOfMonth(Season_GetCalendar());
    date = Season_GetMonthStart(Season_GetCalendar(), month);
    first = Season_CalcFirstWeekday(Season_GetCalendar(), Season_GetShortYear(), month);
    end = Season_GetDaysInMonth(Season_GetCalendar(), Season_GetShortYear(), month);
    end += first;
    ListCursor_EnableAllEntries(*(void **)((u8 *)screen + 0x4C));
    selected = ListCursor_GetIndex(*(void **)((u8 *)screen + 0x4C));
    for (i = 0; i < first; i++) {
        ListCursor_DisableEntry(*(void **)((u8 *)screen + 0x4C), i);
        if (i == selected) {
            ((void (*)(void *, s32))CalendarMonth_SetCursorIndex)(screen, CalendarMonth_GetFirstDayCell(screen));
        }
    }
    for (i = end; i < 37; i++) {
        ListCursor_DisableEntry(*(void **)((u8 *)screen + 0x4C), i);
        if (i == selected) {
            ((void (*)(void *, s32))CalendarMonth_SetCursorIndex)(screen, CalendarMonth_GetLastDayCell(screen));
        }
    }
    ListCursor_SetCount(*(void **)((u8 *)screen + 0x4C), end);
    for (cell = first, i = 1; cell < end; cell++, i++, date++) {
        if (month < startMonth || (month == startMonth && (u32)i < startDay)) {
            CalendarDay_SetDisabled((void *)CalendarDayGrid_GetDay((s32 *)CalendarMonth_GetDayGrid(screen), cell), 1);
        } else if ((Season_IsOffSeasonAt(Season_GetCalendar(), date) != 0 || date < Season_GetLastSpringDay()) && Season_IsEventStop(Season_GetCalendar(), date) == 0) {
            CalendarDay_SetDisabled((void *)CalendarDayGrid_GetDay((s32 *)CalendarMonth_GetDayGrid(screen), cell), 1);
        }
        if (month < 3) {
            CalendarMonth_FillPlainDay(screen, (void *)month, (void *)i, cell);
        } else if (month > 10) {
            CalendarMonth_FillPlainDay(screen, (void *)month, (void *)i, cell);
        } else if (date < (s32)Season_GetToday()) {
            CalendarMonth_FillPastDay(screen, date, month, i, cell);
        } else {
            CalendarMonth_FillGameDay(screen, date, month, (void *)i, cell);
        }
    }
    if (month == 3) {
        CalendarEvents4 events = *(CalendarEvents4 *)((const u8 *)lbl_1_rodata_3F1A0);
        u32 k;
        for (k = 0; k < 4; k++) {
            s32 dom = Season_GetStopDayOfMonth(Season_GetCalendar(), events.id[k]);
            s32 offset = Season_CalcFirstWeekday(Season_GetCalendar(), Season_GetShortYear(), 3);
            CalendarDay_SetLabel((u8 *)CalendarDayGrid_GetDay((s32 *)CalendarMonth_GetDayGrid(screen), offset + dom - 1), 0, 0x2C, 0);
        }
    }
    if (month == 10) {
        s32 k;
        const s32 *p = (const s32 *)((const u8 *)lbl_1_rodata_3F100);
        for (k = 0; k < 19; k++) {
            CalendarMonth_MarkPlayoffDay(screen, p[2 * k]);
        }
    }
    if (month == 6) {
        s32 dom = Season_CalcEventDay(Season_GetCalendar(), 0, -1);
        s32 offset = Season_CalcFirstWeekday(Season_GetCalendar(), Season_GetShortYear(), 6);
        s32 c = CalendarDayGrid_GetDay((s32 *)CalendarMonth_GetDayGrid(screen), offset + dom - 1);
        if (SeasonOptions_IsDraftOn() != 0) {
            CalendarDay_SetLabel((u8 *)c, 1, 0x2C, 0);
        }
    }
    if (month == 7) {
        s32 dom = Season_CalcEventDay(Season_GetCalendar(), 1, -1);
        s32 offset = Season_CalcFirstWeekday(Season_GetCalendar(), Season_GetShortYear(), 7);
        s32 c = CalendarDayGrid_GetDay((s32 *)CalendarMonth_GetDayGrid(screen), offset + dom - 1);
        CalendarDay_SetLabel((u8 *)c, 2, Team_GetLeague(Season_GetUserTeam()) == 0 ? 0x25 : 0x21, 1);
    }
    if (Match_IsLifeMode() != 0 && Life_IsDebutPlanned() != 0) {
        u16 id = Life_GetDebutDay();
        s32 m = Season_GetMonthAt(Season_GetCalendar(), id);
        s32 dom = Season_GetDayOfMonthAt(Season_GetCalendar(), id);
        if (m == month) {
            s32 offset = Season_CalcFirstWeekday(Season_GetCalendar(), Season_GetShortYear(), m);
            CalendarDay_SetLabel((u8 *)CalendarDayGrid_GetDay((s32 *)CalendarMonth_GetDayGrid(screen), offset + dom - 1), 9, 0x2C, 0);
        }
    }
}
#pragma dont_inline reset
#pragma opt_lifetimes reset

#pragma use_lmw_stmw on
#pragma dont_inline on
/* Marks on the October calendar a day of the playoffs and the rival, if known. */
void CalendarMonth_MarkPlayoffDay(void *arg0, u32 arg1) {
    s32 len = Season_GetEventDayOfMonth(Season_GetCalendar(), arg1);
    s32 start = Season_CalcFirstWeekday(Season_GetCalendar(), Season_GetShortYear(), 10);
    u32 date = Season_GetEventDate(Season_GetCalendar(), arg1);
    u8 *cell = (u8 *)CalendarDayGrid_GetDay((s32 *)CalendarMonth_GetDayGrid(arg0), start + len - 1);
    s32 opponent = 0x2C;
    s32 side = 2;
    s32 none;

    Schedule_FindScheduledRival(date, Season_GetUserTeam(), &opponent, &side);
    none = opponent == 0x2C;
    if (arg1 <= 4) {
        CalendarDay_SetLabel(cell, 3, opponent, none);
    } else if (arg1 >= 5 && arg1 <= 11) {
        CalendarDay_SetLabel(cell, 4, opponent, none);
    } else if (arg1 >= 12 && arg1 <= 18) {
        CalendarDay_SetLabel(cell, 5, opponent, none);
    }
}
#pragma dont_inline reset
#pragma use_lmw_stmw reset

#pragma dont_inline reset
s32 CalendarMonth_IsInterleagueGame(void *arg0, void *arg1, void *arg2) {
    if (Season_IsInPeriod(Season_GetCalendar(), 0xe, arg1) == 0 && Season_IsInPeriod(Season_GetCalendar(), 7, arg1) == 0 && Season_AreInterleague((s32)Season_GetUserTeam(), (s32)arg2) != 0) {
        return 1;
    }
    return 0;
}

void *Schedule_FindTeamGame(void *arg0, s32 arg1);
s32 Schedule_DidTeamWin(void *arg0, s32 arg1);
void Schedule_FindScheduledRival(u32 arg0, void *arg1, s32 *arg2, s32 *arg3);
#pragma use_lmw_stmw on
#pragma dont_inline on
void CalendarMonth_FillPastDay(void *arg0, s32 arg1, s32 arg2, u32 arg3, u32 arg4) {
    u8 *cell = (u8 *)CalendarDayGrid_GetDay((s32 *)CalendarMonth_GetDayGrid(arg0), arg4);
    s32 opponent;
    s32 side;
    void *game;
    if (CalendarMonth_FillGameDay(arg0, arg1, arg2, (void *)arg3, arg4) == 0) {
        opponent = 0x2C;
        side = 2;
        Schedule_FindScheduledRival(arg1, Season_GetUserTeam(), &opponent, &side);
        game = Schedule_FindTeamGame((void *)arg1, (s32)Season_GetUserTeam());
        if (game != 0) {
            if ((u8)Schedule_GetScore(game, 0) == (u8)Schedule_GetScore(game, 1)) {
                CalendarDay_SetLabel(cell, 8, 0x2C, 0);
            } else if (Schedule_DidTeamWin((void *)arg1, (s32)Season_GetUserTeam()) != 0) {
                CalendarDay_SetLabel(cell, 6, 0x2C, 0);
            } else {
                CalendarDay_SetLabel(cell, 7, 0x2C, 0);
            }
        }
        if (CalendarMonth_IsInterleagueGame(arg0, (void *)arg1, (void *)opponent) != 0) {
            CalendarDay_ShowInterleagueMark(cell);
        }
    }
}
#pragma dont_inline reset
#pragma use_lmw_stmw reset

extern void Schedule_FindScheduledRival(u32, void *, s32 *, s32 *);
#pragma use_lmw_stmw on
#pragma dont_inline on
#pragma ppc_iro_level 1
s32 CalendarMonth_FillGameDay(void *arg0, u32 arg1, s32 arg2, void *arg3, s32 arg4) {
    enum { TWO = 2, THREE = 3 };
    s32 q = CalendarDayGrid_GetDay((s32 *)CalendarMonth_GetDayGrid(arg0), arg4);
    s32 a;
    s32 b;
    CalendarDay_SetGame(q, arg3, 0, 0x2c);
    a = 0x2c;
    b = TWO;
    Schedule_FindScheduledRival(arg1, Season_GetUserTeam(), &a, &b);
    if (a == 0x2c) {
        CalendarDay_SetNoGame((u8 *)q, arg3);
        return 1;
    }
    CalendarDay_SetGame(q, arg3, b == 0 ? TWO : THREE, a);
    if (CalendarMonth_IsInterleagueGame(arg0, (void *)arg1, (void *)a) != 0) {
        CalendarDay_ShowInterleagueMark((u8 *)q);
    }
    return 0;
}
#pragma ppc_iro_level reset
#pragma dont_inline reset
#pragma use_lmw_stmw reset

void CalendarMonth_FillPlainDay(void *arg0, void *arg1, void *arg2, s32 arg3) {
    CalendarDay_SetGame(CalendarDayGrid_GetDay((s32 *)CalendarMonth_GetDayGrid(arg0), arg3), arg2, 0, 0x2c);
}

s32 CalendarMonth_GetChosenDate(void *arg0) {
    s32 r;
    s32 a = CalendarMonth_GetShownMonth(arg0);
    r = ListCursor_GetIndex(*(void **)((char *)arg0 + 0x4C));
    r = r - Season_CalcFirstWeekday(Season_GetCalendar(), Season_GetShortYear(), a) + 1;
    {
        s32 res = 0xFFFF;
        if ((u32)(a - 1) <= 11 && (u32)(r - 1) <= 30) {
            res = Season_GetDateOf(Season_GetCalendar(), a, r);
        }
        return res;
    }
}

s32 CalendarMonth_GetDayGrid(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x44);
}

#pragma dont_inline on
s32 CalendarMonth_GetShownMonth(void *arg0) {
    s32 n = *(s32 *)((char *)arg0 + 0x54) + ListCursor_GetIndex(*(void **)((char *)arg0 + 0x50));
    if (n > 12) {
        n -= 12;
    }
    return n;
}
#pragma dont_inline reset

s32 CalendarMonth_GetFirstDayCell(void *arg0)
{
    s32 b;
    s32 a;
    a = CalendarMonth_GetShownMonth(arg0);
    b = Season_GetShortYear();
    return Season_CalcFirstWeekday(Season_GetCalendar(), b, a);
}

static inline s32 L627820_Part(void *arg0)
{
    s32 b;
    s32 a;
    a = CalendarMonth_GetShownMonth(arg0);
    b = Season_GetShortYear();
    return Season_GetDaysInMonth(Season_GetCalendar(), b, a);
}

s32 CalendarMonth_GetLastDayCell(void *arg0)
{
    s32 x = Season_CalcFirstWeekday(Season_GetCalendar(), Season_GetShortYear(), CalendarMonth_GetShownMonth(arg0));
    s32 y = Season_GetDaysInMonth(Season_GetCalendar(), Season_GetShortYear(), CalendarMonth_GetShownMonth(arg0));
    return y + x - 1;
}

#pragma dont_inline on
s32 CalendarMonth_IsOnFirstDay(void *arg0)
{
    s32 a = CalendarMonth_GetFirstDayCell(arg0);
    s32 b = ListCursor_GetIndex(*(void **)((u8 *)arg0 + 0x4C));
    return a - b == 0;
}

s32 CalendarMonth_IsOnLastDay(void *arg0)
{
    s32 a = CalendarMonth_GetLastDayCell(arg0);
    s32 b = ListCursor_GetIndex(*(void **)((u8 *)arg0 + 0x4C));
    return a - b == 0;
}

#pragma dont_inline reset

s32 CalendarMonth_CanWrapLeft(void *arg0)
{
    if (ListCursor_GetColumn(*(void **)((u8 *)arg0 + 0x4C)) == 0 && CalendarMonth_IsOnFirstDay(arg0) == 0) {
        return 1;
    }
    return 0;
}

extern s32 ListCursor_CountColumnsAtCursor(void *);
s32 CalendarMonth_CanWrapRight(void *arg0)
{
    if (ListCursor_GetColumn(*(void **)((u8 *)arg0 + 0x4C)) == ListCursor_CountColumnsAtCursor(*(void **)((u8 *)arg0 + 0x4C)) - 1 && CalendarMonth_IsOnLastDay(arg0) == 0) {
        return 1;
    }
    return 0;
}

#pragma dont_inline on

const s32 lbl_1_rodata_3F1A0[4] = { 16, 17, 18, 19 };
u32 lbl_1_data_155A98[3] = { 0x40072E80, 0x40072E84, 0x40072E88 };
void *lbl_1_data_155AA4[7] = {
    0, 0, (void *)CalendarMonth_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)CalendarMonth_Update, (void *)CalendarMonth_Release
};
