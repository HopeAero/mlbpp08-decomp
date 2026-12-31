/* Functions from 0x0060CA80 to 0x0064650C of ovl_main, found by decomp-toolkit. */
#include "common.h"
/* Picture ids (layout 0x369) of the June draft screen. Defined here and first in .data: DraftMenu_DrawProspect reads them
   from one base register (lbl_1_data_156E48 + offset), which the compiler only does for data of its own
   translation unit. Groups after 0x156E70 are split by their uses where known, otherwise one word each. */
extern u32 lbl_1_data_156E48[2] ;
extern u32 positionTex644[2] ; /* main position: [0] fielder, [1] pitcher */
extern u32 handsTex644[6] ; /* throws * 3 + bats */
extern u32 skinTex644[6] ; /* skin tone */
extern u32 starTex644[2] ;
/* Picture ids (layout 0x6A0) read by CalendarEventRow_ShowMonth from one base register, each its own variable. They belong to
   another original file: there they come first in .data. */
extern s32 lbl_1_data_155BE8[3] ;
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
extern void *memset(void *, int, unsigned long);
#pragma cplusplus on
extern "C" void Memory_Delete(void *);
struct Ptmf640300 {
    u8 pad[0x2B98];
    void (Ptmf640300::*pmf)();
};
extern "C" void Screen_Update(void *);
#pragma cplusplus reset
extern u32 fn_1_107A00(s32, s32, s32);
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
extern u32 lbl_1_data_156E48[2];
extern void Memory_Delete(void *);
extern u8 lbl_1_data_155190[];
extern void TeamList_CreateCopy(void *, void *);
extern void TeamList_Destroy(void *, int);
#pragma cplusplus on
class L640_Virt { public: virtual void v0(); virtual void v1(); virtual void v2(int); virtual void v3(int); };
struct L6410_Obj { char pad[0x32C4]; L640_Virt *m32C4; };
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
extern void fn_1_230268(void *);
extern s32 Season_CalcEventDate(void *, s32, s32);
extern s32 CalendarMonth_GetShownMonth();
extern void *Season_GetCalendar(void);
extern void Math_ClearVec4(void *);
extern s32 Rect_GetWidth(void *);
extern void SeasonLayout_GetIntegerBounds(void *, s32, u32, u32);
extern void *Scene_GetManager();
extern void Scene_SetFiles(void *, void *, s32);
extern void fn_1_E4D1C(void *);
extern void *PlayerTable_GetById();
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
extern s32 Season_GetYearIndex(void);
void Pane_Create(void *);
static inline void *L612A14_Init(void *p) {
    Pane_Create(p);
    *(void **)p = lbl_1_data_155190;
    *(s32 *)((u8 *)p + 0xDC) = 0;
    *(s32 *)((u8 *)p + 0xE0) = 0;
    return p;
}
int RenewalRowStorage_AppendRow(void *);
int RenewalRowStorage_GetCount(int *);
void *RenewalRowStorage_Create(void *);
extern void *lbl_1_data_156C40[];
extern void *SeasonScreen_Create(void *);
extern void *SeasonScreen_Destroy(void *, int);
void Memory_Delete(void *);
typedef struct Pk9 { u32 a; u32 b; u8 c; } Pk9;
s32 Team_GetDivision(void *);
extern u8 *Standings_GetLeagueRow(void *, s32);
extern u8 *Standings_GetDivisionRow(void *, s32, s32);
static inline u8 fn_1_slot14(void) { return 0x14; }
static inline u8 *fn_1_slotGet(u8 slot, s32 a, s32 b) { u8 s = slot; return Standings_GetDivisionRow((void *)s, a, b); }
static inline void fn_1_62B924_u8(u8 k, s32 a) { Standings_GetLeagueRow((void *)k, a); }
extern s32 Roster_GetTeamSize(s32, s32);
extern const s32 gParkPictureLayouts[38];
extern s32 gParkPictureIds[76];
void *Scene_GetManager(void);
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
struct D8008_Tree;
extern void *Memory_New(int);
extern void *Task_Start(void *, void *, int);
#include "unk8003E330.h"
#include "pair.h"
struct T56E710 { s32 a, b, c; };
struct TT56E710 { struct T56E710 t[5]; };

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

extern void *memset(void *, int, unsigned long);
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

extern s32 Contract_GetSalary();

extern int Contract_GetYears(void *);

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

extern void *PlayerTable_GetById(void *);

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern void *memset(void *, int, u32);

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

extern u8 PackedPlayer_GetMainPosition(void *);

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

#pragma use_lmw_stmw on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

s32 Season_GetYearIndex(void);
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

void* RosterFiller_Get(void);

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

#pragma cplusplus on
extern "C" void RenewalPlayerList_SetRenewalChoice(VCls58 *, int, u8);
#pragma cplusplus reset
void *RenewalMenu_Create(void *);

#pragma cplusplus on
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsHelpPressed(void);
extern "C" void SeasonScreen_OpenHelpOverlay(void *);
extern "C" void *Engine_GetSound(void);
extern "C" void Sound_PlayEffect(void *, s32);

extern "C" s32 Input_IsAcceptPressed(s32 type);

extern void *lbl_1_data_156C50[];

/* Prepares the contract renewal screen. */
extern "C" void *RenewalMenu_Create(void *arg0) {
    u8 *p = (u8 *)arg0;
    SeasonScreen_Create(arg0);
    *(void **)p = ((u8 *)lbl_1_data_156C50);
    *(s32 *)(p + 0x2BA4) = -1;
    *(u8 *)(p + 0x2BA8) = 0;
    *(u8 *)(p + 0x2BA9) = 0;
    *(s32 *)(p + 0x2BAC) = 0;
    *(s32 *)(p + 0x2E70) = 0;
    *(s32 *)(p + 0x2E74) = 0;
    *(s32 *)(p + 0x32C4) = 0;
    *(s32 *)(p + 0x32D8) = 0;
    *(s32 *)(p + 0x32DC) = 0;
    *(s32 *)(p + 0x32E0) = 0;
    memset(p + 0x32C8, 0, 8);
    memset(p + 0x32D0, 0, 8);
    memset(p + 0x2BB0, 0, 0xB0);
    memset(p + 0x2C60, 0, 0xB0);
    memset(p + 0x2D10, 0, 0xB0);
    memset(p + 0x2DC0, 0, 0xB0);
    memset(p + 0x2E78, 0, 0x2C);
    return arg0;
}
/* Opens the contract renewals screen. */
extern "C" void RenewalMenu_New(void *arg0) {
    void *p = Memory_New(0x32F0);
    void *q = p ? RenewalMenu_Create(p) : p;
    if (q != 0) {
        Task_Start(q, arg0, -1);
    }
}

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
extern void *lbl_1_data_156C50[];
/* Closes the screen of contracts to renew: sends the offers and lets go the players not wanted. */
void *RenewalMenu_Destroy(u8 *arg0, s32 arg1) {
    u8 begin[8];
    u8 end[8];
    u8 ent[0x50];
    u8 list[0xD30];
    s32 team;
    int i;
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_156C50);
        RosterFiller_New();
        team = (s32)Season_GetUserTeam();
        RenewalContractList_InitStorage(list);
        for (i = 0; i < *(s32 *)(arg0 + 0x2e70); i++) {
            if (*(u8 *)(arg0 + i + 0x2e78) != 0) {
                Renewal_ReleasePlayer(RosterFiller_Get(), *(u16 *)(arg0 + i * 0x18 + 0x2ea4), team);
            } else {
                RosterRow_CreateWithValues(ent, *(s32 *)(arg0 + i * 4 + 0x2bb0), *(s32 *)(arg0 + i * 4 + 0x2c60),
                            *(u16 *)(arg0 + i * 0x18 + 0x2ea4), team, team, 0);
                RenewalContractList_AppendRow(list, ent);
            }
        }
        RenewalContractList_CursorEnd(end, list);
        RenewalContractList_CursorBegin(begin, (u32)list);
        Renewal_ReleaseUnsigned(RosterFiller_Get(), begin, end);
        RosterFiller_Free();
        RenewalContractList_DestroyStorage(list, -1);
        SeasonScreen_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

/* Initializes the contract list's row storage. */
void *RenewalContractList_InitStorage(void *arg0) {
    M2C_FIELD(arg0, u32 *, 0xD2C) = (u32)((u8 *)lbl_1_data_156C40);
    RenewalRowStorage_Create(arg0);
    return arg0;
}

void *RenewalRowStorage_Destroy(void *, int);
/* Destroys the contract list's row storage. */
void *RenewalContractList_DestroyStorage(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        RenewalRowStorage_Destroy(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void RenewalContractList_AppendRow(void *arg0) {
    RenewalRowStorage_AppendRow(arg0);
}

void RenewalContractList_CursorSet(void *arg0, s32 arg1, s32 arg2);
int RenewalRowStorage_GetCount(int *);
void *RenewalRowStorage_Create(void *);
/* Sets the contract list cursor to the first row. */
void RenewalContractList_CursorBegin(void *arg0, u32 arg1) {
    RenewalContractList_CursorSet(arg0, 0, arg1);
}

/* Stores a contract list cursor's index and owner. */
void RenewalContractList_CursorSet(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = arg2;
}

extern s32 RenewalContractList_GetCount(void *);
void RenewalContractList_CursorEnd(void *, void *);
/* Sets the contract list cursor just past the last row. */
void RenewalContractList_CursorEnd(void *arg0, void *arg1) {
    RenewalContractList_CursorSet(arg0, RenewalContractList_GetCount(arg1), (s32)arg1);
}

s32 RenewalContractList_GetCount(void *arg0) {
    return RenewalRowStorage_GetCount((int *)arg0);
}

#pragma cplusplus on
/* Clears the controls and pictures from the contract renewals screen. */
extern "C" void RenewalMenu_Release(u8 *arg0) {
    s32 i;
    fn_1_E4D1C(arg0);
    for (i = 0; i < 2; i++) {
        if (*(V6344C4 **)(arg0 + i * 4 + 0x32C8) != 0) {
            delete *(V6344C4 **)(arg0 + i * 4 + 0x32C8);
            *(V6344C4 **)(arg0 + i * 4 + 0x32C8) = 0;
        }
    }
    if (*(V6344C4 **)(arg0 + 0x32C4) != 0) {
        delete *(V6344C4 **)(arg0 + 0x32C4);
        *(V6344C4 **)(arg0 + 0x32C4) = 0;
    }
    if (*(V6344C4 **)(arg0 + 0x32E0) != 0) {
        delete *(V6344C4 **)(arg0 + 0x32E0);
        *(V6344C4 **)(arg0 + 0x32E0) = 0;
    }
    if (*(V6344C4 **)(arg0 + 0x32DC) != 0) {
        delete *(V6344C4 **)(arg0 + 0x32DC);
        *(V6344C4 **)(arg0 + 0x32DC) = 0;
    }
}
#pragma cplusplus reset

extern void fn_1_14348(void *);
#pragma cplusplus on
#pragma dont_inline on
/* Starts entering the renewal menu with the prompt cursor hidden. */
extern "C" void RenewalMenu_StartEnter(L6410_Obj *arg0) {
    fn_1_14348(arg0);
    arg0->m32C4->v2(0);
}

extern "C" void SeasonScreen_Refresh(void *);
#pragma cplusplus on
#pragma dont_inline on
extern "C" void RenewalMenu_Refresh(L6410_Obj *arg0) {
    SeasonScreen_Refresh(arg0);
    arg0->m32C4->v2(1);
}

extern void fn_1_17308(void *);
/* Starts leaving the renewal menu and hides its prompt cursor. */
extern "C" void RenewalMenu_StartLeave(L6410_Obj *arg0) {
    fn_1_17308(arg0);
    arg0->m32C4->v2(0);
}

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus reset

void *Scene_GetManager(void);
extern const s32 lbl_1_rodata_3FA48[];
const s32 lbl_1_rodata_3FA48[3] = { 2273, 4020, 0 };
/* Loads the resources for the contract renewals screen. */
void RenewalMenu_RequestFiles(void *arg0) {
    fn_1_230268(arg0);
    Scene_SetFiles(Scene_GetManager(), ((u8 *)lbl_1_rodata_3FA48), 1);
}

extern void SeasonScreen_Build(void *);
extern void Screen_AddTitle(void *, int, s32);
extern void RenewalMenu_BuildRenewalControls(void *);
extern void RenewalMenu_FillContractRows(void *);
extern void RenewalMenu_SetStep(void *, int);
extern f32 lbl_1_data_156C30[];
/* Sets up the contract renewals screen. */
void RenewalMenu_Build(void *arg0) {
    SeasonScreen_Build(arg0);
    Screen_AddTitle(arg0, 0x8E1, (*(s32 *)lbl_1_data_156C30));
    RenewalMenu_BuildRenewalControls(arg0);
    RenewalMenu_FillContractRows(arg0);
    RenewalMenu_SetStep(arg0, 0);
}

#pragma cplusplus on
/* Updates the contract renewals screen as it runs. */
extern "C" void RenewalMenu_Update(Ptmf640300 *arg0) {
    Screen_Update(arg0);
    (arg0->*(arg0->pmf))();
}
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
void RenewalMenu_InstallStepMethod(void *, struct T56E710);
#pragma cplusplus on
extern "C" void RenewalMenu_HandleRenewalInput(S64135C *arg0);
extern "C" void RenewalMenu_FinishExitPrompt(void *arg0);
extern "C" void RenewalMenu_StartOfferSlide(void *arg0);
extern "C" void RenewalMenu_FinishOfferSlide(void *arg0);
extern "C" void RenewalMenu_TakeAnswer(void *arg0);
__declspec(section ".rodata") static void *lbl_1_rodata_3FA54[15] = {
    0, (void *)-1, (void *)RenewalMenu_HandleRenewalInput, 0, (void *)-1,
    (void *)RenewalMenu_FinishExitPrompt, 0, (void *)-1, (void *)RenewalMenu_StartOfferSlide, 0,
    (void *)-1, (void *)RenewalMenu_FinishOfferSlide, 0, (void *)-1, (void *)RenewalMenu_TakeAnswer
};
#pragma cplusplus reset
/* Chooses the active renewal input or animation step. */
void RenewalMenu_SetStep(void *arg0, int arg1) {
    struct TT56E710 tbl;
    struct T56E710 sel;
    *(s32 *)((char *)arg0 + 0x2BA4) = arg1;
    tbl = *(struct TT56E710 *)lbl_1_rodata_3FA54;
    sel = tbl.t[arg1];
    RenewalMenu_InstallStepMethod(arg0, sel);
}

/* Installs the current renewal step’s behavior. */
void RenewalMenu_InstallStepMethod(void *__restrict arg0, struct T56E710 arg1) {
    s32 *__restrict src = (s32 *)&arg1;
    s32 *__restrict dst = (s32 *)((u8 *)arg0 + 0x2B98);
    dst[0] = src[0];
    dst[1] = src[1];
    dst[2] = src[2];
}

#pragma cplusplus on
extern "C" void RenewalPlayerList_SetSalaryFigures(VCls58 *arg0, int arg1, int arg2, int arg3);
#pragma use_lmw_stmw on
/* Lets the player browse eligible players and open renewal choices. */
extern "C" void RenewalMenu_HandleRenewalInput(S64135C *arg0) {
    extern s32 Input_IsDeletePressed(s32);
    extern s32 Input_IsDataPressed(s32);
    extern s32 Input_IsAcceptPressed(s32);
    extern void RosterPanel_ShowNextPage(void *);
    extern s32 PlayerCard_ShowById(void *, u16);
    extern s32 TabbedScrollList_GetHeaderIndex(void *);
    extern void YesNoWindow_Open(void *, s32, s32);
    extern s32 Menu_IsButtonDisabled(void *);
    extern void RenewalMenu_RefreshProjectedRoster(void *);
    extern void Menu_SetButtonDisabled(void *, s32);
    extern s32 RenewalMenu_AreOffersUnchanged(void *);
    extern void *TabbedRowList_GetCursor(void *);
    extern void RenewalMenu_ShowSelectedOffer(void *, int);
    s32 mode;
    s32 i;
    if (arg0->list->vf3C() == 0) {
        if (Input_IsHelpPressed() != 0) {
            SeasonScreen_OpenHelpOverlay(arg0);
        } else if (Input_IsDeletePressed(0) != 0) {
            RosterPanel_ShowNextPage(arg0->m32dc);
        } else if (arg0->list->vf38() != 0) {
            if (arg0->count != 0) {
                arg0->cursor = ScrollListBase_GetIndex(arg0->list);
                if (Input_IsAcceptPressed(0) != 0) {
                    CursorFrame_SetStill(TabbedRowList_GetCursor(arg0->list), 1);
                    RenewalMenu_ShowSelectedOffer(arg0, arg0->cursor);
                    RenewalMenu_SetStep(arg0, 2);
                    Sound_PlayEffect(Engine_GetSound(), 0x100e);
                } else if (Input_IsDeletePressed(0) != 0) {
                    arg0->flags[arg0->cursor] = !arg0->flags[arg0->cursor];
                    RenewalPlayerList_SetRenewalChoice((VCls58 *)arg0->list, arg0->cursor, arg0->flags[arg0->cursor]);
                    Menu_SetButtonDisabled(arg0->m32cc, RenewalMenu_AreOffersUnchanged(arg0));
                    RenewalMenu_RefreshProjectedRoster(arg0);
                    Sound_PlayEffect(Engine_GetSound(), 0x1004);
                } else if (Input_IsDataPressed(0) != 0) {
                    PlayerCard_ShowById(arg0, arg0->list->vf74());
                }
            }
        } else {
            mode = TabbedScrollList_GetHeaderIndex(arg0->list);
            if (mode == 0) {
                if (Input_IsAcceptPressed(0) != 0) {
                    CursorFrame_SetStill(arg0->m32c4, 1);
                    YesNoWindow_Open(arg0->m32e0, 1, 1);
                    RenewalMenu_SetStep(arg0, 1);
                } else if (Input_IsHelpPressed() != 0) {
                    SeasonScreen_OpenHelpOverlay(arg0);
                }
            } else if (mode == 1) {
                if (Input_IsAcceptPressed(0) != 0) {
                    if (Menu_IsButtonDisabled(arg0->m32cc) != 0) {
                        Sound_PlayEffect(Engine_GetSound(), 0x1003);
                    } else {
                        for (i = 0; i < arg0->count; i++) {
                            arg0->a[i] = arg0->b[i];
                            arg0->c[i] = arg0->d[i];
                            arg0->flags[i] = false;
                            RenewalPlayerList_SetSalaryFigures((VCls58 *)arg0->list, i, arg0->a[i], arg0->c[i]);
                            RenewalPlayerList_SetRenewalChoice((VCls58 *)arg0->list, i, arg0->flags[i]);
                        }
                        RenewalMenu_RefreshProjectedRoster(arg0);
                        Menu_SetButtonDisabled(arg0->m32cc, 1);
                        Sound_PlayEffect(Engine_GetSound(), 0x1002);
                    }
                }
            }
        }
    }
}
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

/* Continues from the renewal screen when the player answers the exit prompt. */
extern "C" void RenewalMenu_FinishExitPrompt(void *arg0) {
    if (YesNoWindow_IsWaiting(*(void **)((u8 *)arg0 + 0x32e0)) == 0) {
        if (YesNoWindow_IsCancelled(*(void **)((u8 *)arg0 + 0x32e0)) != 0) {
            CursorFrame_SetStill(*(void **)((u8 *)arg0 + 0x32c4), 0);
            RenewalMenu_SetStep(arg0, 0);
        } else if (YesNoWindow_ReadAnswer(*(void **)((u8 *)arg0 + 0x32e0)) != 0) {
            ((VObj64160C *)arg0)->vfC0(0xee, 0);
            Screen_SetState(arg0, 7);
        } else {
            CursorFrame_SetStill(*(void **)((u8 *)arg0 + 0x32c4), 0);
            RenewalMenu_SetStep(arg0, 0);
        }
    }
}
#pragma cplusplus reset

extern void *Screen_GetTransitions();
extern void SlideGroup_Update();
extern int SlideGroup_IsOver();
extern void OfferDialog_StartInput(void *);
extern u8 PackedPlayer_GetMainPosition();
extern void RosterRow_Create(void *);
extern void OfferDialog_ShowPlayer(void *, void *);
int YesNoWindow_IsCancelled(void *arg0) {
    return *(u8 *)((u8 *)arg0 + 0x580);
}

void *OfferDialog_GetRoot(void *arg0);
#pragma cplusplus on
extern "C" void SlideGroup_Reset(void);
extern "C" void SlideGroup_Add(void *, void *);
extern "C" void SlideGroup_StartAll(void *, s32, s32, s32, s32);
/* Starts sliding the selected renewal offer in or out. */
extern "C" void RenewalMenu_StartOfferSlide(void *arg0) {
    s32 mode = 1;
    if (*(u8 *)((u8 *)arg0 + 0x2ba9) != 0) {
        mode = 2;
    }
    Screen_GetTransitions(arg0);
    SlideGroup_Reset();
    SlideGroup_Add(Screen_GetTransitions(arg0), OfferDialog_GetRoot(*(void **)((u8 *)arg0 + *(u8 *)((u8 *)arg0 + 0x2ba8) * 4 + 0x32d0)));
    SlideGroup_StartAll(Screen_GetTransitions(arg0), mode, 1, 1, 5);
    RenewalMenu_SetStep(arg0, 3);
    ((VObj64160C *)OfferDialog_GetRoot(*(void **)((u8 *)arg0 + *(u8 *)((u8 *)arg0 + 0x2ba8) * 4 + 0x32d0)))->vf10(1);
}
#pragma cplusplus reset

struct S641998 { s32 a; s32 b; s32 c; s16 d; u8 pad[0x3e]; };

void *OfferDialog_GetRoot(void *arg0) {
    return *(void **)((u8 *)arg0 + 0xBC);
}

#pragma cplusplus on
/* Restores the correct renewal controls after the offer finishes moving. */
extern "C" void RenewalMenu_FinishOfferSlide(void *arg0) {
    SlideGroup_Update(Screen_GetTransitions(arg0));
    if (SlideGroup_IsOver(Screen_GetTransitions(arg0))) {
        if (*(u8 *)((u8 *)arg0 + 0x2ba9) != 0) {
            VObj64160C *o = (VObj64160C *)OfferDialog_GetRoot(*(void **)((u8 *)arg0 + 0x32d0 + *(u8 *)((u8 *)arg0 + 0x2ba8) * 4));
            o->vf10(0);
            *(u8 *)((u8 *)arg0 + 0x2ba9) = 0;
            RenewalMenu_SetStep(arg0, 0);
        } else {
            OfferDialog_StartInput(*(void **)((u8 *)arg0 + 0x32d0 + *(u8 *)((u8 *)arg0 + 0x2ba8) * 4));
            *(u8 *)((u8 *)arg0 + 0x2ba9) = 1;
            RenewalMenu_SetStep(arg0, 4);
        }
    }
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 OfferDialog_GetSalary(void *);
extern "C" s32 OfferDialog_GetYears(void *);
extern "C" void RenewalMenu_RefreshProjectedRoster(void *);
extern "C" void Menu_SetButtonDisabled(void *, s32);
extern "C" s32 RenewalMenu_AreOffersUnchanged(void *);
extern "C" void *TabbedRowList_GetCursor(void *);
extern "C" s32 OfferDialog_GetChoice(void *);
/* Keeps what was decided for a player on the screen of contracts to renew. */
extern "C" void RenewalMenu_TakeAnswer(void *arg0) {
    s32 r = OfferDialog_GetChoice(*(void **)((u8 *)arg0 + *(u8 *)((u8 *)arg0 + 0x2ba8) * 4 + 0x32d0));
    if (r == 2) {
        *(s32 *)((u8 *)arg0 + *(s32 *)((u8 *)arg0 + 0x2bac) * 4 + 0x2bb0) = OfferDialog_GetSalary(*(void **)((u8 *)arg0 + *(u8 *)((u8 *)arg0 + 0x2ba8) * 4 + 0x32d0));
        *(s32 *)((u8 *)arg0 + *(s32 *)((u8 *)arg0 + 0x2bac) * 4 + 0x2c60) = OfferDialog_GetYears(*(void **)((u8 *)arg0 + *(u8 *)((u8 *)arg0 + 0x2ba8) * 4 + 0x32d0));
        *(u8 *)((u8 *)arg0 + *(s32 *)((u8 *)arg0 + 0x2bac) + 0x2e78) = 0;
        RenewalPlayerList_SetSalaryFigures((VCls58 *)*(void **)((u8 *)arg0 + 0x32d8), *(s32 *)((u8 *)arg0 + 0x2bac),
                    *(s32 *)((u8 *)arg0 + *(s32 *)((u8 *)arg0 + 0x2bac) * 4 + 0x2bb0),
                    *(s32 *)((u8 *)arg0 + *(s32 *)((u8 *)arg0 + 0x2bac) * 4 + 0x2c60));
    } else if (r == 3) {
        *(u8 *)((u8 *)arg0 + *(s32 *)((u8 *)arg0 + 0x2bac) + 0x2e78) = 1;
    }
    if (r != 0) {
        RenewalPlayerList_SetRenewalChoice((VCls58 *)*(void **)((u8 *)arg0 + 0x32d8), *(s32 *)((u8 *)arg0 + 0x2bac), *(u8 *)((u8 *)arg0 + *(s32 *)((u8 *)arg0 + 0x2bac) + 0x2e78));
        CursorFrame_SetStill(TabbedRowList_GetCursor(*(void **)((u8 *)arg0 + 0x32d8)), 0);
        Menu_SetButtonDisabled(*(void **)((u8 *)arg0 + 0x32cc), RenewalMenu_AreOffersUnchanged(arg0));
        RenewalMenu_RefreshProjectedRoster(arg0);
        RenewalMenu_SetStep(arg0, 2);
    }
}
#pragma cplusplus reset

s32 OfferDialog_GetChoice(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xB8);
}

/* Fills the renewal offer display for the selected player. */
void RenewalMenu_ShowSelectedOffer(void *arg0, int arg1) {
    struct S641998 s;
    u16 id = *(u16 *)((u8 *)arg0 + arg1 * 0x18 + 0x2ea4);
    PlayerTable_GetById(id);
    *(u8 *)((u8 *)arg0 + 0x2ba8) = (PackedPlayer_GetMainPosition() != 1);
    RosterRow_Create(&s);
    s.d = id;
    s.b = *(s32 *)((u8 *)arg0 + arg1 * 4 + 0x2bb0);
    s.c = *(s32 *)((u8 *)arg0 + arg1 * 4 + 0x2c60);
    OfferDialog_ShowPlayer(*(void **)((u8 *)arg0 + 0x32d0 + *(u8 *)((u8 *)arg0 + 0x2ba8) * 4), &s);
}
typedef struct R641A40 { u16 id; u8 unk2[0x16]; } R641A40;
typedef struct S641A40 { u8 unk0[0x2bb0]; s32 sal[0xb0]; s32 count; s32 base; u8 flag[0x2c]; R641A40 row[44]; u8 pad[0x32dc - 0x2ea4 - 44 * 0x18]; void *f32dc; } S641A40;
#pragma function_align 4
/* Shows how renewal decisions change the club's numbers at each position. */
void RenewalMenu_RefreshProjectedRoster(void * p0_) {
    void RosterPanel_SetCellValue(void *, s32, s32, s32);
    S641A40 * p0 = (S641A40 *)p0_;
    s32 n;
    s32 a;
    s32 b;
    s32 team;
    s32 i;
    S641A40 *self = p0;
    s32 count;
    s32 j;
    s32 k;
    s32 m;
    s32 total;
    a = 0;
    b = 0;
    team = (s32)Season_GetUserTeam();
    n = Roster_GetTeamSize(team, 0x2c);
    for (i = 0; i < 9; i++) {
        count = 0;
        for (j = 0; j < n; j++) {
            if ((u8)(i + 1) == (u8)PlayerTable_GetMainPosition((u16)fn_1_107A00(team, j, 0x2c))) {
                count++;
                a++;
            }
        }
        for (k = 0; k < self->count; k++) {
            if (self->flag[k] != 0 && (u8)(i + 1) == (u8)PlayerTable_GetMainPosition(self->row[k].id)) {
                count--;
                a--;
            }
        }
        ((s32 (*)())RosterPanel_SetCellValue)(self->f32dc, 0, i, count);
        count = 0;
        for (m = 0; m < self->count; m++) {
            if (self->flag[m] == 0 && (u8)(i + 1) == (u8)PlayerTable_GetMainPosition(self->row[m].id)) {
                count++;
                b++;
            }
        }
        ((s32 (*)())RosterPanel_SetCellValue)(self->f32dc, 1, i, count);
    }
    ((s32 (*)())RosterPanel_SetCellValue)(self->f32dc, 0, 9, a);
    ((s32 (*)())RosterPanel_SetCellValue)(self->f32dc, 1, 9, b);
    total = self->base;
    for (k = 0; k < self->count; k++) {
        if (self->flag[k] == 0) {
            total += self->sal[k];
        }
    }
    ((s32 (*)())RosterPanel_SetCellValue)(self->f32dc, 3, 1, total);
}

/* Checks whether all renewal offers and decision states still match their originals. */
s32 RenewalMenu_AreOffersUnchanged(void *arg0) {
    struct S {
        u8 pad[0x2bb0];
        s32 a[44];
        s32 c[44];
        s32 b[44];
        s32 d[44];
        s32 count;
        s32 pad2;
        u8 flags[1];
    } *s = (struct S *)arg0;
    s32 i;
    for (i = 0; i < s->count; i++) {
        if (s->a[i] != s->b[i] || s->c[i] != s->d[i] || s->flags[i] != 0) {
            return 0;
        }
    }
    return 1;
}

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
extern "C" void YesNoWindow_SetText(void *, s32, s32, s32, s32);
extern "C" void *RenewalPlayerList_New(void *arg0, void *arg1);
/* Creates the renewal controls and confirmation window. */
extern "C" void RenewalMenu_BuildRenewalControls(void *arg0) {
    u8 *p;
    u32 *src;
    s32 i;
    u8 *self = (u8 *)arg0;
    f32 pos0[4] __attribute__((aligned(16)));
    f32 pos1[4] __attribute__((aligned(16)));
    f32 pos2[4] __attribute__((aligned(16)));
    f32 pos3[4] __attribute__((aligned(16)));

    src = lbl_1_data_156C38;
    p = self;
    for (i = 0; i < 2; i++) {
        *(void **)(p + 0x32C8) = SeasonButton_New(Screen_GetLayer(self, 0xC), i);
        Pane_SetRoot(*(void **)(p + 0x32C8), 0);
        SeasonLayout_GetPicturePosition(pos0, 0x8E1, *src);
        Pane_SetPos(*(void **)(p + 0x32C8), pos0);
        p += 4;
        src++;
    }
    *(void **)(self + 0x32DC) = RosterPanel_New(Screen_GetLayer(self, 9));
    Pane_SetRoot(*(void **)(self + 0x32DC), 0);
    SeasonLayout_GetPicturePosition(pos1, 0x8E1, 0x40000074);
    Pane_SetPos(*(void **)(self + 0x32DC), pos1);
    RosterPanel_SetMode(*(void **)(self + 0x32DC), 2);
    *(void **)(self + 0x32D8) = RenewalPlayerList_New(self, Screen_GetLayer(self, 9));
    SeasonLayout_GetPicturePosition(pos2, 0x8E1, 0x4000007C);
    (*(VObj641C90 **)(self + 0x32D8))->vf28(pos2);
    p = self;
    for (i = 0; i < 2; i++) {
        *(void **)(p + 0x32D0) = OfferDialog_New(self, Screen_GetLayer(self, 9), i != 0, 0);
        SeasonLayout_GetPicturePosition(pos3, 0x8E1, 0x40000080);
        Pane_SetPos(OfferDialog_GetRoot(*(void **)(p + 0x32D0)), pos3);
        ((VObj64160C *)OfferDialog_GetRoot(*(void **)(p + 0x32D0)))->vf10(0);
        p += 4;
    }
    *(void **)(self + 0x32C4) = CursorFrame_New(Screen_GetLayer(self, 9), 0);
    Pane_SetRoot(*(void **)(self + 0x32C4), 0);
    *(void **)(self + 0x32E0) = YesNoWindow_Add(Screen_GetLayer(self, 0xD), 1, 5, 0, 1);
    fn_1_4C488(*(void **)(self + 0x32E0), 0);
    {
        s32 r = Text_GetSeasonText(0x16, 0);
        YesNoWindow_SetText(*(void **)(self + 0x32E0), r, 1, 0, 0x19);
    }
}
#pragma cplusplus reset

void RosterPanel_SetMode(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0xE4) = arg1;
}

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
extern s32 Roster_CountPlayers(s32);
extern void RosterSort_SortIdsByPosition(u16 *, s32, s32);
extern void RenewalPlayerList_AppendRow(u8 *, void *);
extern s32 SeasonButton_GetPictureId(void *, s32);
extern void CursorFrame_FitPictureFromFile(void *, s32, s32, s32);
extern void TabbedScrollList_InitHeader(void *, void *, void *, void *, s32, s32, s32);
extern void ScrollList_SetCount(void *, s32, s32);
extern s32 Finance_GetYearPayroll(s32);
extern void RosterPanel_SetCellValue(void *, s32, s32, s32);
extern void RenewalMenu_RefreshProjectedRoster(void *);
extern s32 RenewalMenu_AreOffersUnchanged(void *);
extern void Menu_SetButtonDisabled(void *, s32);
extern u32 lbl_1_data_156C38[2];
#pragma cplusplus on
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
extern "C" void fn_1_230DD0(void);
extern "C" void fn_1_34748(void);
extern "C" void SeasonScreen_UpdateSceneAudio(void);
extern "C" void SeasonScreen_GetSceneHelpMode(void);
extern "C" void *RenewalRowStorage_DestroyPage(void *, s32);
extern "C" void ScreenBase_UpdateDone(void);
extern "C" void ScreenBase_UpdateExtraState(void);
extern "C" void ScreenBase_OnSuspend(void);
extern "C" void ScreenBase_OnResume(void);
extern "C" void UpdateTask_TryCast(void);

/* Fills the renewal list with contract years, current salary and proposed salary. */
extern "C" void RenewalMenu_FillContractRows(void *a0) {
    int j;
    u16 ids[44];
    Vec4_641EC4 v60 __attribute__((aligned(16)));
    Vec4_641EC4 v50 __attribute__((aligned(16)));
    Vec4_641EC4 a40 __attribute__((aligned(16)));
    Vec4_641EC4 a30 __attribute__((aligned(16)));
    Vec4_641EC4 a20 __attribute__((aligned(16)));
    Vec4_641EC4 a10 __attribute__((aligned(16)));
    int team = (int)Season_GetUserTeam();
    int rosterSize = Roster_CountPlayers(team);
    Obj641EC4 *arg0 = (Obj641EC4 *)a0;
    for (int i = 0; i < rosterSize; i++) {
        u32 id = fn_1_107A00(team, i, 0x2c);
        if ((u8)Contract_GetYears((void *)(u16)id) == 0) {
            ids[arg0->count] = id;
            arg0->count += 1;
        } else {
            arg0->total += (u16)((s32 (*)(u16))Contract_GetSalary)(id);
        }
    }
    RosterSort_SortIdsByPosition(ids, arg0->count, team);
    for (j = 0; j < arg0->count; j++) {
        arg0->row[j].id = ids[j];
        arg0->row[j].a = (u16)((s32 (*)(u16))Contract_GetSalary)(ids[j]);
        arg0->row[j].b = (u16)((u16 (*)(u16))Contract_GetNextSalary)(ids[j]);
        arg0->row[j].c = (u16)((u16 (*)(u16))Contract_GetNextSalary)(ids[j]);
        arg0->row[j].d = 1;
        arg0->row[j].e = 0;
        arg0->sal2[j] = arg0->sal[j] = arg0->row[j].c;
        arg0->yrs2[j] = arg0->yrs[j] = arg0->row[j].d;
        RenewalPlayerList_AppendRow(*(u8 **)((u8 *)a0 + 0x32d8), &arg0->row[j]);
    }
    int n = arg0->count ? arg0->count : 1;
    Math_ClearVec4(&v60);
    Math_ClearVec4(&v50);
    SeasonLayout_GetIntegerBounds(&a40, 0x8e1, lbl_1_data_156C38[0], lbl_1_data_156C38[1]);
    v60.x = (f32)Rect_GetWidth(&a40);
    v60.y = 0.0f;
    SeasonLayout_GetPicturePosition(&a30, 0x8e1, lbl_1_data_156C38[0]);
    v50.x = a30.x;
    SeasonLayout_GetPicturePosition(&a20, 0x8e1, lbl_1_data_156C38[0]);
    v50.y = a20.y;
    CursorFrame_FitPictureFromFile(*(void **)((u8 *)a0 + 0x32c4), 0x29, SeasonButton_GetPictureId(*(void **)((u8 *)a0 + 0x32c8), 0), 1);
    SeasonLayout_GetPicturePosition(&a10, 0x8e1, lbl_1_data_156C38[0]);
    TabbedScrollList_InitHeader(*(void **)((u8 *)a0 + 0x32d8), *(void **)((u8 *)a0 + 0x32c4), &a10, &v60, 2, 0, 0);
    ScrollList_SetCount(*(void **)((u8 *)a0 + 0x32d8), n, -1);
    RosterPanel_SetCellValue(*(void **)((u8 *)a0 + 0x32dc), 3, 0, Finance_GetYearPayroll(Season_GetYearIndex()));
    RenewalMenu_RefreshProjectedRoster(a0);
    Menu_SetButtonDisabled(*(void **)((u8 *)a0 + 0x32cc), RenewalMenu_AreOffersUnchanged(a0));
}
#pragma cplusplus reset

extern void *lbl_1_data_156D40[];
void *RenewalRowStorage_Create(void *);
void *RenewalRowStorage_InitPageRows(void *);
extern void *lbl_1_data_156D4C[];
int RenewalRowStorage_NewPage(void *);
/* Prepares the collection of contract renewal rows. */
void *RenewalRowStorage_Create(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)((u8 *)lbl_1_data_156D40);
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    RenewalRowStorage_InitPageRows((char *)arg0 + 0x10);
    return arg0;
}

int RenewalRowStorage_ClearRows(void *);
void *RenewalRowStorage_DestroyPage(void *, s32);
/* Cleans up the collection of renewal rows. */
void *RenewalRowStorage_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_156D40);
        RenewalRowStorage_ClearRows(arg0);
        *(int *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
        *(int *)((char *)arg0 + 0x18) = 0;
        RenewalRowStorage_DestroyPage((char *)arg0 + 0x10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Copies a player into the next contract renewal row. */
int RenewalRowStorage_AppendRow(void *arg0) {
    RosterRow_Copy((char *)*(void **)((char *)arg0 + 0x18) + *(s32 *)((char *)arg0 + 0xc) * 0x4c + 12);
    *(s32 *)((char *)arg0 + 4) += 1;
    *(s32 *)((char *)arg0 + 0xc) += 1;
    if (*(s32 *)((char *)arg0 + 0xc) >= 0x2c) {
        RenewalRowStorage_NewPage(arg0);
    }
    return 1;
}

int RenewalRowStorage_GetCount(int* arg0) {
    return arg0[1];
}

#pragma cplusplus on
struct VObj6422C0 {
    virtual void vf08(int);
};
/* Empties the contract renewal row collection. */
extern "C" int RenewalRowStorage_ClearRows(void *arg0) {
    VObj6422C0 *p;
    *(s32 *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
    *(s32 *)((char *)arg0 + 0x18) = 0;
    p = *(VObj6422C0 **)((char *)arg0 + 0x14);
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

/* Creates another page of contract renewal rows. */
int RenewalRowStorage_NewPage(void *arg0) {
    void *node = (void *)Memory_NewInHeap(0xd1c, 1);
    if (node != 0) {
        node = RenewalRowStorage_InitPageRows(node);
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

/* Prepares all the empty rows in a renewal list page. */
void *RenewalRowStorage_InitPageRows(void *arg0) {
    char *p = (char *)arg0 + 0xc;
    *(void **)arg0 = ((u8 *)lbl_1_data_156D4C);
    do {
        RosterRow_Create(p);
        p += 0x4c;
    } while (p < (char *)arg0 + 0xd1c);
    *(void **)((char *)arg0 + 8) = arg0;
    *(void **)((char *)arg0 + 4) = arg0;
    return arg0;
}

#pragma cplusplus on
class VObj642438 {
public:
    virtual ~VObj642438();
};
extern "C" void *RenewalRowStorage_DestroyPage(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObj642438 *p;
        *(void **)arg0 = ((u8 *)lbl_1_data_156D4C);
        p = *(VObj642438 **)((char *)arg0 + 4);
        if (p != 0) {
            delete p;
            *(VObj642438 **)((char *)arg0 + 4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

extern void *CustomLeagueMenu_Create(void *arg0);

/* Opens the custom league setup screen. */
void CustomLeagueMenu_New(void *arg0) {
    void *p = Memory_New(0x3ca0);
    void *q = p ? CustomLeagueMenu_Create(p) : p;
    if (q != 0) {
        Task_Start(q, arg0, -1);
    }
}

f32 lbl_1_data_156C30[2] = { 2.0001593f, 0.0f };
u32 lbl_1_data_156C38[2] = { 0x40000060, 0x40000064 };
void *lbl_1_data_156C40[4] = { 0, 0, (void *)RenewalContractList_DestroyStorage, 0 };
void *lbl_1_data_156C50[60] = {
    0, 0, (void *)RenewalMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)RenewalMenu_Release, (void *)SeasonScreen_Init, (void *)SeasonScreen_AreFilesReady,
    (void *)RenewalMenu_RequestFiles, (void *)Screen_WaitFiles, (void *)Screen_StartBuild,
    (void *)RenewalMenu_Build, (void *)Screen_UpdateEnter, (void *)RenewalMenu_Update,
    (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet,
    (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay, (void *)Screen_UpdateHide, (void *)fn_1_230DD0,
    (void *)Screen_UpdateReturn, (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet,
    (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume,
    (void *)RenewalMenu_StartEnter, (void *)fn_1_14344, (void *)RenewalMenu_Refresh, (void *)Screen_StartSlideIn,
    (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)RenewalMenu_StartLeave,
    (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330,
    (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene,
    (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748,
    (void *)SeasonScreen_BuildSceneHelp, (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode
};
void *lbl_1_data_156D40[3] = { 0, 0, (void *)RenewalRowStorage_Destroy };
void *lbl_1_data_156D4C[3] = { 0, 0, (void *)RenewalRowStorage_DestroyPage };
