/* Functions from 0x0060CA80 to 0x0064650C of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "engine/2d/pane.h"
/* Picture ids (layout 0x369) of the June draft screen. Defined here and first in .data: DraftMenu_DrawProspect reads them
   from one base register (lbl_1_data_156E48 + offset), which the compiler only does for data of its own
   translation unit. Groups after 0x156E70 are split by their uses where known, otherwise one word each. */
/* Picture ids (layout 0x6A0) read by CalendarEventRow_ShowMonth from one base register, each its own variable. They belong to
   another original file: there they come first in .data. */
extern s32 lbl_1_data_155BE8[3];
typedef struct CalendarEvents4 { s32 id[4]; } CalendarEvents4; /* March exhibition events 16-19 */
extern const u8 lbl_1_rodata_3F1A0[16];
extern void *Season_GetCalendar(void);
extern s32 Season_GetShortYear(void);
extern s32 Season_CalcFirstWeekday(void *, s32, s32);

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

extern u32 Season_GetToday(void);
extern void *Season_GetUserTeam(void);

#pragma cplusplus on
struct RetirePlayerList { virtual s32 Count(); }; /* the season retire candidates */
struct RetirePlayerDb { virtual void vf08(); virtual s32 Age(u16); virtual s32 vf10(void *); };   /* 0x81049DDC: +0xC age of a player id, +0x10 a number of a record (draft row; probably its age) */
#pragma cplusplus reset
#pragma cplusplus on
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
extern void Memory_Delete(void *);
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
struct VObj610A34 { virtual void vf08(int); };
#pragma cplusplus reset
extern void Schedule_MakeEventGame(void *, s32, s32, s32);
extern void AllStar_GetSides();
extern void *Season_GetAllStarDay(void *);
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
typedef struct L617_Node { u8 pad[8]; s32 u8_; s32 uC; struct L617_Node *left; struct L617_Node *right; } L617_Node;
void ClubTeamMap_FreeTreeBranch(void *tree, L617_Node *node);
extern s32 Season_CalcEventDate(void *, s32, s32);
extern s32 Season_GetEventDate(void *, s32);
extern void Schedule_PlaceSeries(void *, s32, s32, s32);
extern void *FileData_GetAddress(s32, u32);
extern void *Season_GetStopDate(void *, s32);
extern void Schedule_PlaceSpringDay(s32);
extern s32 Postseason_GetSeriesTeam(void *, s32);
extern const s32 gPlayoffRoundFirstSeries[4];
extern const s32 gPlayoffHomeSwapGames[6];
extern void Schedule_MakeGame(void *, s32, s32, s32, s32);
extern void Schedule_SwapTeams(void *);
extern void Schedule_SetGame(void *, s32, s32);
void ClubTeamMap_InitTree(void *arg0);
void Schedule_ClearGame(void *arg0, s32 arg1);
extern s32 Season_GetClubId(u32);
struct D8008_Tree;
extern s32 *Season_GetTeamList();
extern s32 Season_CountTeams();
extern void *lbl_1_data_155890[];
extern void *lbl_1_data_155884[];
extern void ScheduleGame_Destroy();
s32 ClubTeamMap_DestroyTree(s32 arg0, int arg1);
s32 ClubSet_DestroyTree(s32 arg0, int arg1);
void ClubSet_RemoveTreeEntry(void *, int);
void ClubSet_Clear(void *arg0);
void ClubTeamMap_Clear(void *arg0);
extern void *ClubSet_Destroy(void *, s32);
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
extern s32 Season_GetYearIndex(void);
extern void TeamIdList_Empty(void);
extern void TeamIdList_Add(void*, void*);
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
void Memory_Delete(void *);
s32 Team_GetDivision(void *);
extern u8 *Standings_GetLeagueRow(void *, s32);
extern u8 *Standings_GetDivisionRow(void *, s32, s32);
static inline u8 fn_1_slot14(void) { return 0x14; }
static inline u8 *fn_1_slotGet(u8 slot, s32 a, s32 b) { u8 s = slot; return Standings_GetDivisionRow((void *)s, a, b); }
static inline void fn_1_62B924_u8(u8 k, s32 a) { Standings_GetLeagueRow((void *)k, a); }
extern const s32 gParkPictureLayouts[38];
extern s32 gParkPictureIds[76];
void GameList_GetFirst(void *, void *);
void *GameList_GetEntry(void *);
s32 Schedule_GetGameTeam(void *, s32);
void Schedule_SetGameTeam(void *, s32, s32);
void GameList_MoveNext(void *);
void GameList_GetEnd(void *, void *);
int GameList_AreDifferent(void *, void *);
struct D8008_Tree;
extern void __destroy_arr(void *, void *, int, int);
void ClubSet_ClearTree(void *);
void ClubSet_SetPosition(int* arg0, int arg1);
#include "unk8003E330.h"
#include "pair.h"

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
D8008_Node *ClubSet_FindFirstTreeEntry(D8008_Tree *tree);

extern void Memory_Delete(void *);

extern s32 Random_GetBelow(s32);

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

#pragma cplusplus on
extern "C" s32 Season_GetClubId(u32);

#pragma cplusplus reset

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
extern s32 Schedule_GetGame(s32, s32);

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
#pragma cplusplus on
#pragma push
#pragma use_lmw_stmw on
struct V613D8C { s32 v[4]; } __attribute__((aligned(16)));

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
extern s32 Season_CountTeams(void);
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

extern void ClubTeamMap_ClearTree(void *);
extern void ClubTeamMap_SetPosition(int *, int);
extern void ClubSet_InitTree(void *);
extern void *ClubTeamMap_InsertTreeEntry(D8008_Tree *, void *, void *);
extern D8008_Node *ClubTeamMap_FindTreeEntry(D8008_Tree *, void *);
extern void *lbl_1_data_15589C[];

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

void ClubSet_FreeTreeBranch(D8008_Tree *tree, D8008_Node *node);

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
struct V622458 { f32 x, y, z, w; } __attribute__((aligned(16)));
struct I622458 { s32 v[4]; } __attribute__((aligned(16)));
#pragma dont_inline off
#pragma ppc_iro_level 0

#pragma ppc_iro_level reset
#pragma dont_inline reset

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

extern void fn_1_6226D4(void);
const s32 gPlayoffRoundFirstSeries[4] = { 0, 4, 6, 0 };
const s32 gPlayoffHomeSwapGames[6] = { 3, 4, 2, 4, 2, 4 };
void *lbl_1_data_155848[12] = { 0, 0, 0, 0, 0, (void *)fn_1_6226D4, 0, 0, (void *)GameBlockList_Destroy, 0, 0, 0 };
void *lbl_1_data_155878[3] = { 0, 0, (void *)GameBlockList_DestroyBase };
void *lbl_1_data_155884[3] = { 0, 0, (void *)GameBlockList_DestroyBlock };
void *lbl_1_data_155890[3] = { 0, 0, (void *)ClubTeamMap_Destroy };
void *lbl_1_data_15589C[9] = { 0, 0, (void *)ClubSet_Destroy, 0, 0, 0, 0, 0, 0 };
