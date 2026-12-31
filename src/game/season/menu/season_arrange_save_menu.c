/* Functions from 0x0060CA80 to 0x0064650C of ovl_main, found by decomp-toolkit. */
#include "common.h"
/* Picture ids (layout 0x369) of the June draft screen. Defined here and first in .data: DraftMenu_DrawProspect reads them
   from one base register (lbl_1_data_156E48 + offset), which the compiler only does for data of its own
   translation unit. Groups after 0x156E70 are split by their uses where known, otherwise one word each. */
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
typedef struct CalendarEvents4 { s32 id[4]; } CalendarEvents4; /* March exhibition events 16-19 */
extern const u8 lbl_1_rodata_3F1A0[16];
extern void *Season_GetCalendar(void);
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

extern void *Season_GetUserTeam(void);

#pragma cplusplus on
struct RetirePlayerList { virtual s32 Count(); }; /* the season retire candidates */
struct RetirePlayerDb { virtual void vf08(); virtual s32 Age(u16); virtual s32 vf10(void *); };   /* 0x81049DDC: +0xC age of a player id, +0x10 a number of a record (draft row; probably its age) */
#pragma cplusplus reset
void SeasonTeamCell_SetTeam(void *, void *, s32, s32);
#pragma cplusplus on
extern "C" void Memory_Delete(void *);
struct Ptmf640300 {
    u8 pad[0x2B98];
    void (Ptmf640300::*pmf)();
};
extern "C" void Screen_Update(void *);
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
extern void Memory_Delete(void *);
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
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
extern void Memory_Delete(void *);
extern u8 lbl_1_data_155190[];
extern void TeamList_CreateCopy(void *, void *);
extern void TeamList_Destroy(void *, int);
#pragma cplusplus on
class L640_Virt { public: virtual void v0(); virtual void v1(); virtual void v2(int); virtual void v3(int); };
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
typedef struct L640_Tri { u32 a, b, c; } L640_Tri;
typedef struct L643_Ent { s32 a, b, c, d, e, f, g, h, i; } L643_Ent;
/* The league editor's team slots: 2 leagues x 3 divisions x 7, and how they were on entering the screen. */
typedef struct L643_Obj { char pad[0x2FD8]; L643_Ent ent[42]; L643_Ent saved[42]; } L643_Obj;
extern void Pane_SetPos(void *, void *);
extern void fn_1_230268(void *);
extern s32 Season_CalcEventDate(void *, s32, s32);
extern s32 CalendarMonth_GetShownMonth();
extern void *Season_GetCalendar(void);
extern void *Scene_GetManager();
extern void Scene_SetFiles(void *, void *, s32);
extern void SeasonScreen_RequestCommonFiles(void *);
extern void SeasonModeTask_Get();
extern void SeasonModeTask_CloseArrangeExport();
extern void fn_1_E4D1C(void *);
extern void *CursorFrameHolder_Access(void *);
extern void fn_1_244AE8(void *, s32);
extern void *lbl_1_data_156B04[];
extern void *lbl_1_data_156B28[];
extern void *lbl_1_data_156B34[];
extern void *SeasonModeTask_GetArrangeExport(void);
extern int ArrangeExportTask_WasSaved(void *);
extern void TeamGrid_SetCursorInUse(void *, s32);
extern void Arrange_SaveTeamAs(s32, void *);
extern void TeamGrid_RefreshArrangeTeams(void *);
extern int fn_1_64071C(u8 *arg0);
struct D8008_Tree;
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
void Pane_Create(void *);
static inline void *L612A14_Init(void *p) {
    Pane_Create(p);
    *(void **)p = lbl_1_data_155190;
    *(s32 *)((u8 *)p + 0xDC) = 0;
    *(s32 *)((u8 *)p + 0xE0) = 0;
    return p;
}
extern void *SeasonScreen_Create(void *);
extern void MenuButtonHolder_Init(void *, int);
extern void SeasonTeamCellHolder_Init(void *, int);
extern void YesNoWindowHolder_Destroy(void *);
extern void ArrangeTeam_CreatePlayers(void *);
extern void fn_1_2CF18(void *, int);
extern void MenuButtonHolder_Destroy(void *, int);
extern void SeasonTeamCellHolder_Destroy(void *, int);
extern void *SeasonScreen_Destroy(void *, int);
extern void *lbl_1_data_156B40[];
extern void *lbl_1_data_156AF8[];
void *SeasonArrangeSaveMenu_Create(void *);
typedef struct L63F_Trip { u32 a, b, c; } L63F_Trip;
extern void YesNoWindowHolder_InitNull(void *);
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
void *Scene_GetManager(void);
struct D8008_Tree;
extern void __destroy_arr(void *, void *, int, int);
extern void CursorFrameHolder_Destroy(void *, int);
extern void WindowHolder_Destroy(void *, int);
extern void WindowHolder_Init(void *, int);
extern void CursorFrameHolder_Init(void *, int);
extern void __construct_array(void *, void *, void *, int, int);
extern void *Memory_New(int);
extern void *Task_Start(void *, void *, int);
extern void *Window_New();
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

extern void *Season_GetCalendar(void);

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
#pragma dont_inline on
#pragma opt_loop_invariants off

#pragma opt_loop_invariants reset
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset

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

#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma cplusplus on
extern "C" s32 Text_GetSeasonText(s32, s32);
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

extern void *WindowHolder_Access(void *);
#pragma cplusplus on

#pragma cplusplus on
extern "C" void WindowHolder_Set(void *, void *);
#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *WindowHolder_Access(void *);
extern "C" void Window_AddPicture(void *, s32, s32, s32, s32);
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

#pragma cplusplus on
extern "C" void *Season_GetCalendar(void);

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *Season_GetCalendar(void);

#pragma cplusplus reset

#pragma cplusplus on
#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma cplusplus reset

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

#pragma use_lmw_stmw on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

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

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

extern s32 Arrange_GetTeam(s32);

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

extern s32 Arrange_GetTeam(s32);

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma opt_propagation off

#pragma opt_propagation reset

#pragma scheduling on

#pragma scheduling reset

const u32 resources63F[4] = { 0xBFB, 0x219, 0, 0 };

/* Prepares the screen for saving a team to Arrange. */
void *SeasonArrangeSaveMenu_Create(void *arg0) {
    SeasonScreen_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_156B40);
    *(L63F_Trip *)((u8 *)arg0 + 0x2B98) = *(L63F_Trip *)((u8 *)lbl_1_data_156AF8);
    CursorFrameHolder_Init((u8 *)arg0 + 0x2BA8, 0);
    MenuButtonHolder_Init((u8 *)arg0 + 0x2BAC, 0);
    WindowHolder_Init((u8 *)arg0 + 0x2BB0, 0);
    SeasonTeamCellHolder_Init((u8 *)arg0 + 0x2BB4, 0);
    __construct_array((u8 *)arg0 + 0x2BB8, YesNoWindowHolder_InitNull, YesNoWindowHolder_Destroy, 4, 2);
    *(s32 *)((u8 *)arg0 + 0x2BC0) = 0xBD;
    *(s32 *)((u8 *)arg0 + 0x2BC4) = 0x92;
    ArrangeTeam_CreatePlayers((u8 *)arg0 + 0x2BC8);
    return arg0;
}

extern void YesNoWindowHolder_Init(void *, int);
void YesNoWindowHolder_InitNull(void *arg0) {
    YesNoWindowHolder_Init(arg0, 0);
}

/* Cleans up the Arrange team save screen. */
void *SeasonArrangeSaveMenu_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        fn_1_2CF18((u8 *)arg0 + 0x2BC8, -1);
        __destroy_arr((u8 *)arg0 + 0x2BB8, YesNoWindowHolder_Destroy, 4, 2);
        SeasonTeamCellHolder_Destroy((u8 *)arg0 + 0x2BB4, -1);
        WindowHolder_Destroy((u8 *)arg0 + 0x2BB0, -1);
        MenuButtonHolder_Destroy((u8 *)arg0 + 0x2BAC, -1);
        CursorFrameHolder_Destroy((u8 *)arg0 + 0x2BA8, -1);
        SeasonScreen_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Opens the Arrange team save selector screen. */
void *SeasonArrangeSaveMenu_New(void *arg0) {
    void *p = Memory_New(0x5010);
    if (p != 0) {
        p = SeasonArrangeSaveMenu_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    return p;
}

/* Clears the controls and pictures from the Arrange team save selector screen. */
void SeasonArrangeSaveMenu_Release(void *arg0) {
    SeasonModeTask_Get();
    SeasonModeTask_CloseArrangeExport();
    fn_1_E4D1C(arg0);
}

/* Loads the resources for the Arrange team save selector screen. */
void SeasonArrangeSaveMenu_RequestFiles(void *arg0) {
    fn_1_230268(arg0);
    Scene_SetFiles(Scene_GetManager(), (void *)resources63F, 1);
    SeasonScreen_RequestCommonFiles(arg0);
}
#pragma cplusplus on
class V63FF90 { public: virtual void a(); virtual void b(); virtual void c(int); };
#pragma dont_inline off
#pragma inline_depth(8)
static inline void Set63FF90(void *p, int v) { ((V63FF90 *)p)->c(v); }
#pragma cplusplus reset
typedef struct { s32 a, b; } P63FF90;
typedef struct { f32 v[4]; } __attribute__((aligned(16))) Vec63FF90;
typedef struct { u8 p0[0x2ba4]; s32 x2ba4; void *x2ba8; void *x2bac; u32 x2bb0; u32 x2bb4; u32 x2bb8[2]; } S63FF90;

void SeasonArrangeSaveMenu_ShowUserTeam(u8 *);
void *SeasonTeamCellHolder_Access(void *);
s32 TeamGrid_New();
static const P63FF90 frameParts63F = { 0x40000040, 0x40000044 };
static const P63FF90 listParts63F = { 0x40000048, 0x4000004c };
static const P63FF90 helpParts63F = { 0x40000050, 0x40000054 };
/* Sets up the Arrange team save selector screen. */
void SeasonArrangeSaveMenu_Build(S63FF90 *self) {
    P63FF90 a = frameParts63F;
    P63FF90 b = listParts63F;
    P63FF90 c = helpParts63F;
    Vec63FF90 v2;
    Vec63FF90 v1;
    Vec63FF90 v3;
    Vec63FF90 v4;
    Vec63FF90 v5;
    s32 i;

    SeasonScreen_Build(self);
    Screen_AddTitle(self, 0xbfb, 0x40000100);
    WindowHolder_Set(&self->x2bb0, Window_New(Screen_GetLayer(self, 0xb)));
    Window_AddPanelByPair(WindowHolder_Access(&self->x2bb0), 0xbfb, &a, 0, 0);
    Window_AddPanelByPair(WindowHolder_Access(&self->x2bb0), 0xbfb, &b, 1, 0);
    Window_AddPanelByPair(WindowHolder_Access(&self->x2bb0), 0xbfb, &c, 1, 0);
    Window_AddPicture(WindowHolder_Access(&self->x2bb0), 0xbfb, 0x40000148, 0, 0);
    self->x2ba4 = ((s32 (*)(void *, s32, s32, s32, s32, s32, s32, s32, f32))TeamGrid_New)(self, Screen_GetLayer(self, 0xb), 4, 0xa, 4, 0x92, 0, 1, 0.0f);
    fn_1_3EAEC((void *)self->x2ba4, 0);
    SeasonLayout_GetPicturePosition(&v1, 0xbfb, 0x4000005c);
    v2 = v1;
    TeamGrid_SetPosition((void *)self->x2ba4, &v2);
    SeasonTeamCellHolder_Set(&self->x2bb4, SeasonTeamCell_New(Screen_GetLayer(self, 0xb), 2, 0));
    SeasonTeamCell_SetPanelVisible((void *)SeasonTeamCellHolder_Access(&self->x2bb4), 1);
    Pane_SetRoot((void *)SeasonTeamCellHolder_Access(&self->x2bb4), 0);
    SeasonLayout_GetPicturePosition(&v3, 0xbfb, 0x40000058);
    Pane_SetPos((void *)SeasonTeamCellHolder_Access(&self->x2bb4), &v3);
    MenuButtonHolder_Set(&self->x2bac, SeasonButton_New(Screen_GetLayer(self, 0xc), 0));
    Pane_SetRoot((void *)MenuButtonHolder_Access(&self->x2bac), 0);
    SeasonLayout_GetPicturePosition(&v4, 0xbfb, 0x40000060);
    Pane_SetPos((void *)MenuButtonHolder_Access(&self->x2bac), &v4);
    CursorFrameHolder_Set(&self->x2ba8, CursorFrame_New(Screen_GetLayer(self, 0xc), 6));
    Pane_SetRoot((void *)CursorFrameHolder_Access(&self->x2ba8), 0);
    SeasonLayout_GetPicturePosition(&v5, 0xbfb, 0x40000060);
    Pane_SetPos((void *)CursorFrameHolder_Access(&self->x2ba8), &v5);
    Set63FF90(CursorFrameHolder_Access(&self->x2ba8), 0);
    for (i = 0; i < 2; i++) {
        YesNoWindowHolder_Set(&self->x2bb8[i], YesNoWindow_Add(Screen_GetLayer(self, 0xb), 1, 5, 0, 0));
    }
    YesNoWindow_SetText(YesNoWindowHolder_Get(&self->x2bb8[0]), Text_GetSeasonText(3, 1), 1, 0, 0x19);
    YesNoWindow_SetText(YesNoWindowHolder_Get(&self->x2bb8[1]), Text_GetSeasonText(3, 0), 1, 0, 0x19);
    SeasonArrangeSaveMenu_ShowUserTeam((u8 *)self);
}
#pragma inline_depth(smart)
#pragma dont_inline reset

#pragma cplusplus on
/* Updates the Arrange team save selector screen as it runs. */
extern "C" void SeasonArrangeSaveMenu_Update(Ptmf640300 *arg0) {
    Screen_Update(arg0);
    (arg0->*(arg0->pmf))();
}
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
extern void *lbl_1_data_156B10[];
/* Shows the save controls and prepares the next input step. */
extern "C" void SeasonArrangeSaveMenu_ShowSaveControls(u8 *arg0) {
    L640_Virt *o = (L640_Virt *)CursorFrameHolder_Access(arg0 + 0x2BA8);
    o->v2(1);
    fn_1_244AE8(*(void **)(arg0 + 0x2BA4), 0);
    *(L640_Tri *)(arg0 + 0x2B98) = *(L640_Tri *)((u8 *)lbl_1_data_156B04);
}

/* Handles entering the save grid or returning to the appropriate Season screen. */
extern "C" void SeasonArrangeSaveMenu_HandleSaveMenuInput(u8 *arg0) {
    if (Input_IsAcceptPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        if (Scene_GetPrevious(Scene_GetManager()) == 0x132) {
            void *p;
            SeasonModeTask_Get();
            p = ((void *(*)(void))SeasonModeTask_GetSceneQueue)();
            SeasonSceneQueue_QueuePointsThenTarget(p, 0x134);
            *(s32 *)(arg0 + 0x2BC0) = SeasonSceneQueue_PopScene(p);
        } else {
            *(s32 *)(arg0 + 0x2BC0) = 0xD4;
        }
        SeasonScreen_GoToScene(arg0, *(s32 *)(arg0 + 0x2BC0), 1);
    } else if (Input_IsCancelPressed(0) != 0) {
        SeasonScreen_FinishWithSound(arg0, 0, 1);
    } else if (Input_IsDownPressed(0) != 0) {
        L640_Virt *o;
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        o = (L640_Virt *)CursorFrameHolder_Access(arg0 + 0x2BA8);
        o->v2(0);
        fn_1_244AE8(*(void **)(arg0 + 0x2BA4), 1);
        *(L640_Tri *)(arg0 + 0x2B98) = *(L640_Tri *)((u8 *)lbl_1_data_156B10);
    } else if (Input_IsHelpPressed() != 0) {
        SeasonScreen_OpenHelpOverlay(arg0);
    }
}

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
extern void *lbl_1_data_156B1C[];
/* Lets the player select an Arrange team slot to save into. */
extern "C" void SeasonArrangeSaveMenu_ChooseSaveSlot(u8 *arg0) {
    if (Input_IsUpPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        if (TeamGrid_IsAtTop(*(void **)(arg0 + 0x2BA4)) != 0) {
            SeasonArrangeSaveMenu_ShowSaveControls(arg0);
        } else {
            TeamGrid_MoveUp(*(void **)(arg0 + 0x2BA4));
        }
    } else if (Input_IsDownPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        TeamGrid_MoveDown(*(void **)(arg0 + 0x2BA4));
    } else if (Input_IsRightPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        TeamGrid_MoveRight(*(void **)(arg0 + 0x2BA4));
    } else if (Input_IsLeftPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        TeamGrid_MoveLeft(*(void **)(arg0 + 0x2BA4));
    } else if (Input_IsAcceptPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        TeamGrid_SetCursorInUse(*(void **)(arg0 + 0x2BA4), 2);
        *(s32 *)(arg0 + 0x2BC4) = TeamGrid_GetTeam(*(void **)(arg0 + 0x2BA4), 0);
        *(L640_Tri *)(arg0 + 0x2B98) = *(L640_Tri *)((u8 *)lbl_1_data_156B1C);
        SeasonArrangeSaveMenu_PrepareTeamExport(arg0);
    } else if (Input_IsCancelPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        SeasonArrangeSaveMenu_ShowSaveControls(arg0);
    } else if (Input_IsHelpPressed() != 0) {
        SeasonScreen_OpenHelpOverlay(arg0);
    }
}

/* Saves the team in the chosen slot if the player confirms. */
extern "C" void SeasonArrangeSaveMenu_FinishSavePrompt(u8 *arg0) {
    void *p;
    SeasonModeTask_Get();
    p = SeasonModeTask_GetArrangeExport();
    if (fn_1_64071C((u8 *)p)) {
        if (ArrangeExportTask_WasSaved(p) == 0) {
            *(L640_Tri *)(arg0 + 0x2B98) = *(L640_Tri *)((u8 *)lbl_1_data_156B28);
            TeamGrid_SetCursorInUse(*(void **)(arg0 + 0x2BA4), 0);
            Arrange_SaveTeamAs(*(s32 *)(arg0 + 0x2BC4), arg0 + 0x2BC8);
        }
        TeamGrid_RefreshArrangeTeams(*(void **)(arg0 + 0x2BA4));
        *(L640_Tri *)(arg0 + 0x2B98) = *(L640_Tri *)((u8 *)lbl_1_data_156B34);
        TeamGrid_SetCursorInUse(*(void **)(arg0 + 0x2BA4), 0);
    }
}

extern "C" void *SeasonModeTask_GetArrangeExport(void);
extern "C" int ArrangeExportTask_WasSaved(void *);
extern "C" void TeamGrid_SetCursorInUse(void *, s32);
extern "C" void Arrange_SaveTeamAs(s32, void *);
extern "C" void TeamGrid_RefreshArrangeTeams(void *);
extern "C" void *SeasonTeamCellHolder_Access(void *);
extern "C" void SeasonTeamCell_SetTeam(void *, void *, s32, s32);
extern "C" s32 Arrange_GetTeam(s32);
extern "C" void *SeasonArrangeSaveMenu_CopyTeamForExport(void *, s32);
extern "C" void ArrangeExport_BuildTeam(void *, s32);
extern "C" void ArrangeExportTask_SaveTeam(void *);
extern "C" int fn_1_64071C(u8 *arg0);
extern void *lbl_1_data_156B28[];
extern void *lbl_1_data_156B34[];
extern "C" int fn_1_64071C(u8 *arg0) {
    return *(s32 *)(arg0 + 0x38) != 1;
}

/* Shows the current Season club on the Arrange save screen. */
extern "C" void SeasonArrangeSaveMenu_ShowUserTeam(u8 *arg0) {
    void *p = Season_GetUserTeam();
    SeasonTeamCell_SetTeam(SeasonTeamCellHolder_Access(arg0 + 0x2BB4), p, 2, 0);
}

/* Prepares the selected team slot for saving the Season club. */
extern "C" void SeasonArrangeSaveMenu_PrepareTeamExport(u8 *arg0) {
    void *q;
    SeasonArrangeSaveMenu_CopyTeamForExport(arg0 + 0x2BC8, Arrange_GetTeam(*(s32 *)(arg0 + 0x2BC4)));
    SeasonModeTask_Get();
    q = SeasonModeTask_GetArrangeExport();
    ArrangeExport_BuildTeam(q, *(s32 *)(arg0 + 0x2BC4) - 0x21);
    ArrangeExportTask_SaveTeam(q);
}
#pragma cplusplus off
#pragma legacy_struct_alignment on
#pragma dont_inline off
#pragma inline_depth(8)
typedef struct { u8 v[8]; } B8_6407E0;
typedef struct { u8 v[27]; } B27_6407E0;
typedef struct { u8 v[40]; } B40_6407E0;
typedef struct { u16 v[28]; } H28_6407E0;
typedef struct { u8 d[0xE4]; } R6407E0;
typedef struct {
    u8 a, b, c;
    B27_6407E0 p;
    B27_6407E0 g;
    B8_6407E0 k;
    u8 pad41;
    H28_6407E0 l;
    u8 pad7A[2];
    R6407E0 r[40];
    B40_6407E0 m;
    u8 n, o;
} S6407E0;
void Player_Copy(void *, void *);

static inline void cpR6407E0(R6407E0 *p, R6407E0 *q, R6407E0 *e)
{
    do {
        Player_Copy(p, q);
        p++;
        q++;
    } while (p < e);
}

/* Copies the club data and player records needed for Arrange export. */
void *SeasonArrangeSaveMenu_CopyTeamForExport(void *d_, s32 s_)
{
    S6407E0 *d = (S6407E0 *)d_;
    S6407E0 *s = (S6407E0 *)s_;
    d->a = s->a;
    d->b = s->b;
    d->c = s->c;
    d->p = s->p;
    d->g = s->g;
    d->k = s->k;
    d->l = s->l;
    { R6407E0 *p = d->r; R6407E0 *q = s->r; do { Player_Copy(p, q); p++; q++; } while (p < d->r + 40); }
    d->m = s->m;
    d->n = s->n;
    d->o = s->o;
    return d_;
}
#pragma dont_inline reset
#pragma inline_depth(smart)

#pragma legacy_struct_alignment reset
#pragma cplusplus reset

extern "C" void MenuScreen_BuildBackground(void);
extern "C" void MenuScreen_BuildParts(void);
extern "C" void MenuScreen_HideSheet(void);
extern "C" void MenuScreen_OpenSheet(void);
extern "C" void MenuScreen_ShowSheet(void);
extern "C" void Screen_EndSheet(void);
extern "C" void Screen_ForgetChild(void);
extern "C" void Screen_GoBack(void);
extern "C" void Screen_GoToNextScene(void);
extern "C" void Screen_IsEnterOver(void);
extern "C" void Screen_IsLeaveOver(void);
extern "C" void Screen_Resume(void);
extern "C" void Screen_RunState(void);
extern "C" void Screen_SetNextScene(void);
extern "C" void Screen_ShowMainLayers(void);
extern "C" void Screen_StartBuild(void);
extern "C" void Screen_StartSlideIn(void);
extern "C" void Screen_StartSlideOut(void);
extern "C" void Screen_Suspend(void);
extern "C" void Screen_UpdateEnter(void);
extern "C" void Screen_UpdateHide(void);
extern "C" void Screen_UpdateReturn(void);
extern "C" void Screen_UpdateSheet(void);
extern "C" void Screen_WaitFiles(void);
extern "C" void SeasonScreen_AreFilesReady(void);
extern "C" void SeasonScreen_BuildSceneHelp(void);
extern "C" void SeasonScreen_FinishPictureBuild(void);
extern "C" void SeasonScreen_HasSceneHelpMode(void);
extern "C" void SeasonScreen_Init(void);
extern "C" void SeasonScreen_Refresh(void);
extern "C" void SeasonScreen_UpdateHelpOverlay(void);
extern "C" void SeasonScreen_UpdateLeave(void);
extern "C" void fn_1_10CA0(void);
extern "C" void fn_1_1431C(void);
extern "C" void fn_1_14320(void);
extern "C" void fn_1_14328(void);
extern "C" void fn_1_14330(void);
extern "C" void fn_1_14334(void);
extern "C" void fn_1_14338(void);
extern "C" void fn_1_1433C(void);
extern "C" void fn_1_14340(void);
extern "C" void fn_1_14344(void);
extern "C" void fn_1_14348(void);
extern "C" void fn_1_17308(void);
extern "C" void fn_1_230DD0(void);
extern "C" void fn_1_34748(void);
extern "C" void SeasonScreen_UpdateSceneAudio(void);
extern "C" void SeasonScreen_GetSceneHelpMode(void);
extern "C" void ScreenBase_UpdateDone(void);
extern "C" void ScreenBase_UpdateExtraState(void);
extern "C" void ScreenBase_OnSuspend(void);
extern "C" void ScreenBase_OnResume(void);
extern "C" void UpdateTask_TryCast(void);
void *lbl_1_data_156AF8[3] = { 0, (void *)0xffffffff, (void *)SeasonArrangeSaveMenu_ChooseSaveSlot };
void *lbl_1_data_156B04[3] = { 0, (void *)0xffffffff, (void *)SeasonArrangeSaveMenu_HandleSaveMenuInput };
void *lbl_1_data_156B10[3] = { 0, (void *)0xffffffff, (void *)SeasonArrangeSaveMenu_ChooseSaveSlot };
void *lbl_1_data_156B1C[3] = { 0, (void *)0xffffffff, (void *)SeasonArrangeSaveMenu_FinishSavePrompt };
void *lbl_1_data_156B28[3] = { 0, (void *)0xffffffff, (void *)SeasonArrangeSaveMenu_ChooseSaveSlot };
void *lbl_1_data_156B34[3] = { 0, (void *)0xffffffff, (void *)SeasonArrangeSaveMenu_ChooseSaveSlot };
void *lbl_1_data_156B40[60] = {
    0, 0, (void *)SeasonArrangeSaveMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)SeasonArrangeSaveMenu_Release, (void *)SeasonScreen_Init,
    (void *)SeasonScreen_AreFilesReady, (void *)SeasonArrangeSaveMenu_RequestFiles, (void *)Screen_WaitFiles,
    (void *)Screen_StartBuild, (void *)SeasonArrangeSaveMenu_Build, (void *)Screen_UpdateEnter,
    (void *)SeasonArrangeSaveMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn,
    (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet,
    (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume,
    (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)SeasonScreen_Refresh,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330,
    (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene,
    (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748,
    (void *)SeasonScreen_BuildSceneHelp, (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode
};
