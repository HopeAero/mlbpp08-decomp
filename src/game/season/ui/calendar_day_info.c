/* Functions from 0x0060CA80 to 0x0064650C of ovl_main, found by decomp-toolkit. */
#include "common.h"
/* Picture ids (layout 0x369) of the June draft screen. Defined here and first in .data: DraftMenu_DrawProspect reads them
   from one base register (lbl_1_data_156E48 + offset), which the compiler only does for data of its own
   translation unit. Groups after 0x156E70 are split by their uses where known, otherwise one word each. */
/* Picture ids (layout 0x6A0) read by CalendarEventRow_ShowMonth from one base register, each its own variable. They belong to
   another original file: there they come first in .data. */
extern s32 lbl_1_data_155BE8[3];
typedef struct CalendarEvents4 { s32 id[4]; } CalendarEvents4; /* March exhibition events 16-19 */
extern const u8 lbl_1_rodata_3F1A0[16];
extern void *Season_GetCalendar(void);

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
extern s32 stagePlace;
extern void NumberText_SetColor(void *, s32);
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
extern void Screen_AttachNode(void *, void *);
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
struct VObj625740 { virtual void vf08(); virtual void vf0C(); virtual void vf10(int); };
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
extern void *Picture_AddFromFile(void *, s32, u32, s32);
extern void Picture_SetAutoPos(void *, s32);
extern void Math_ClearVec4(void *);
extern void Layout_LoadPoint(void *, s32, u32);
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
extern void Window_AddPictureArray(void *, int, void *, int, int, int);
extern void *Window_New();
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
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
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

extern void *lbl_1_data_155960[];

/* Pictures of the archive 0x6A0 and the places of the parts of this scoreboard. */
s32 sidePictures_1558C0[2] = { 0x40052A84, 0x40052A3C };
static s32 menuPictures[4] = { 0x4005261C, 0x400525D4, 0x400526AC, 0x40052664 };
s32 stagePictures[5] = { 0x40052438, 0x40052480, 0x400524C8, 0x40052558, 0x40052510 };
s32 countPictures[10] = {
    0x40052724, 0x4005276C, 0x400527B4, 0x400527FC, 0x40052844, 0x4005288C, 0x400528D4, 0x4005291C, 0x40052964, 0x400529AC
};
static s32 boardPicture = 0x40052AF4;
s32 menuPlace_15591C = 0x40051E54;
s32 menuStepPlace = 0x40051E5C;
s32 facePlaces_155928[2] = { 0x40051E50, 0x40051E4C };
s32 sidePlace_155930 = 0x40051E48;

extern void Screen_AttachNodeAt(void);
extern void *CalendarDayInfo_Destroy(u8 *arg0, s32 arg1);
extern void CalendarDayInfo_Build(u8 *arg0);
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
s32 stagePlace = 0x40051e60;
s32 markPlaces_155938[2] = { 0x40051E44, 0x40051E40 };
s32 numberPlaces_155940[2][2] = { { 0x40051E78, 0x40051E7C }, { 0x40051E70, 0x40051E74 } };
extern s32 countPlaces[];
void *CalendarDayInfo_Create(void *arg0) {
    Pane_Create(arg0);
    M2C_FIELD(arg0, void **, 0x0) = ((u8 *)lbl_1_data_155960);
    M2C_FIELD(arg0, s32 *, 0xE4) = 0;
    M2C_FIELD(arg0, s32 *, 0x104) = 0;
    M2C_FIELD(arg0, s32 *, 0x118) = 0;
    M2C_FIELD(arg0, s32 *, 0xDC) = 0;
    M2C_FIELD(arg0, s32 *, 0xE0) = 0;
    M2C_FIELD(arg0, s32 *, 0xE8) = 0;
    M2C_FIELD(arg0, s32 *, 0xF8) = 0;
    M2C_FIELD(arg0, s32 *, 0x108) = 0;
    M2C_FIELD(arg0, s32 *, 0x10C) = 0;
    M2C_FIELD(arg0, s32 *, 0xEC) = 0;
    M2C_FIELD(arg0, s32 *, 0xFC) = 0;
    M2C_FIELD(arg0, s32 *, 0x110) = 0;
    M2C_FIELD(arg0, s32 *, 0x114) = 0;
    M2C_FIELD(arg0, s32 *, 0xF0) = 0;
    M2C_FIELD(arg0, s32 *, 0xF4) = 0;
    M2C_FIELD(arg0, s32 *, 0x11C) = 0;
    M2C_FIELD(arg0, s32 *, 0x120) = 0;
    M2C_FIELD(arg0, s32 *, 0x124) = 0;
    M2C_FIELD(arg0, s32 *, 0x128) = 0;
    M2C_FIELD(arg0, s32 *, 0x12C) = 0;
    return arg0;
}
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma opt_strength_reduction off
#pragma opt_loop_invariants off
#pragma opt_propagation off
/* Takes the scoreboard down, part by part. */
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma opt_strength_reduction off
#pragma opt_loop_invariants off
#pragma opt_propagation off
/* Takes the scoreboard down, part by part. */
extern "C" void *CalendarDayInfo_Destroy(u8 *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObjDel44E4D4 *none4;
    u8 *row;
    s32 off4;
    u8 *slot;
    VObjDel44E4D4 *none1;
    VObjDel44E4D4 *none3;
    VObjDel44E4D4 *none2;
    s32 off3;
    s32 rowOff;
    u32 i1;
    u32 i2;
    s32 cellOff;
    s32 off2;
    s32 off1;
    u32 i3;
    u32 j;
    u32 i4;
        *(void **)arg0 = (void *)((u8 *)lbl_1_data_155960);
        for (i1 = 0, off1 = 0, none1 = 0; i1 < 5; i1++, off1 += 4) {
            if (*(VObjDel44E4D4 **)(arg0 + off1 + 0x11C)) {
                delete *(VObjDel44E4D4 **)(arg0 + off1 + 0x11C);
                *(VObjDel44E4D4 **)(arg0 + off1 + 0x11C) = none1;
            }
        }
        for (i2 = 0, off2 = 0, none2 = 0; i2 < 2; i2++, off2 += 4) {
            if (*(VObjDel44E4D4 **)(arg0 + off2 + 0xF0)) {
                delete *(VObjDel44E4D4 **)(arg0 + off2 + 0xF0);
                *(VObjDel44E4D4 **)(arg0 + off2 + 0xF0) = none2;
            }
        }
        for (i3 = 0, off3 = 0, rowOff = 0, none3 = 0; i3 < 2; i3++, off3 += 4, rowOff += 8) {
            slot = arg0 + off3;
            if (*(VObjDel44E4D4 **)(slot + 0xE8)) {
                delete *(VObjDel44E4D4 **)(slot + 0xE8);
                slot = arg0 + (u32)off3;
                *(VObjDel44E4D4 **)(slot + 0xE8) = none3;
            }
            if (*(VObjDel44E4D4 **)(slot + 0xF8)) {
                delete *(VObjDel44E4D4 **)(slot + 0xF8);
                *(VObjDel44E4D4 **)(arg0 + (u32)off3 + 0xF8) = none3;
            }
            row = (u8 *)(rowOff + (u32)arg0);
            for (j = 0, cellOff = 0; j < 2; j++, cellOff += 4) {
                if (*(VObjDel44E4D4 **)((u8 *)(cellOff + (u32)row) + 0x108)) {
                    delete *(VObjDel44E4D4 **)((u8 *)(cellOff + (u32)row) + 0x108);
                    *(VObjDel44E4D4 **)((u8 *)(cellOff + (u32)row) + 0x108) = none3;
                }
            }
        }
        for (i4 = 0, off4 = 0, none4 = 0; i4 < 2; i4++, off4 += 4) {
            if (*(VObjDel44E4D4 **)(arg0 + off4 + 0xDC)) {
                delete *(VObjDel44E4D4 **)(arg0 + off4 + 0xDC);
                *(VObjDel44E4D4 **)(arg0 + off4 + 0xDC) = none4;
            }
        }
        if (*(VObjDel44E4D4 **)(arg0 + 0x118)) {
            delete *(VObjDel44E4D4 **)(arg0 + 0x118);
            *(VObjDel44E4D4 **)(arg0 + 0x118) = 0;
        }
        if (*(VObjDel44E4D4 **)(arg0 + 0x104)) {
            delete *(VObjDel44E4D4 **)(arg0 + 0x104);
            *(VObjDel44E4D4 **)(arg0 + 0x104) = 0;
        }
        if (*(VObjDel44E4D4 **)(arg0 + 0xE4)) {
            delete *(VObjDel44E4D4 **)(arg0 + 0xE4);
            *(VObjDel44E4D4 **)(arg0 + 0xE4) = 0;
        }
        if (*(VObjDel44E4D4 **)(arg0 + 0x100)) {
            delete *(VObjDel44E4D4 **)(arg0 + 0x100);
            *(VObjDel44E4D4 **)(arg0 + 0x100) = 0;
        }
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma opt_propagation reset
#pragma opt_loop_invariants reset
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma opt_propagation reset
#pragma opt_loop_invariants reset
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void Screen_AttachNode(void *, void *);
extern "C" void *CalendarDayInfo_New(void *arg0) {
    void *p = Memory_New(0x130);
    if (p != 0) {
        p = CalendarDayInfo_Create(p);
    }
    if (p != 0) {
        Screen_AttachNode(p, arg0);
        ((VObj624D54 *)p)->vf3C();
    }
    return p;
}

extern "C" void Window_AddPanelByIds(void *, s32, s32, s32, s32, s32);
struct S624EDC;
extern "C" void CalendarDayInfo_BuildGame(S624EDC *, void *);
extern "C" void CalendarDayInfo_BuildEvent(u8 *, void *);
extern "C" void CalendarDayInfo_SelectPane(u8 *, int);
struct S6254C8 {
    u8 unk0[0xE8];
    VObj625740 *unkE8[4];
    VObj625740 *unkF8[2];
    void *unk100;
    void *unk104;
    void *unk108[2][2];
    VObj625740 *unk118;
};
extern "C" void TeamName_ShowTeam(void *, s32);
extern "C" void fn_1_6255DC(u8 *arg0, s32 arg1);
extern "C" void CalendarDayInfo_Build(u8 *arg0) {
    u8 buf[0x10] __attribute__((aligned(16)));
    void *p;
    u8 *q;
    u32 i;
    Math_ClearVec4(buf);
    *(void **)(arg0 + 0xE4) = Window_New(arg0);
    Pane_SetRoot(*(void **)(arg0 + 0xE4), 0);
    Window_AddPanelByIds(*(void **)(arg0 + 0xE4), 0x6A0, menuPlace_15591C, menuStepPlace, 0, 0);
    q = arg0;
    for (i = 0; i < 2; i++) {
        p = Memory_New(0xE0);
        if (p != 0) {
            p = ((void *(*)(void *))Pane_Create)(p);
        }
        *(void **)(q + 0xDC) = p;
        Screen_AttachNode(p, arg0);
        Pane_SetRoot(p, 0);
        q += 4;
    }
    CalendarDayInfo_BuildGame((S624EDC *)arg0, *(void **)(arg0 + 0xDC));
    CalendarDayInfo_BuildEvent(arg0, *(void **)(arg0 + 0xE0));
    (*(VObj625740 **)(arg0 + 0xE0))->vf10(0);
}
#pragma cplusplus on
extern "C" void *Picture_Create(void *);
extern "C" void *TeamName_Create(void *arg0, s32 arg1, u8 arg2);
#pragma push
struct V624EDC { f32 x, y, z, w; } __attribute__((aligned(16)));
struct O624EDC { virtual void v08(); virtual void v0C(); virtual void setVisible(s32); };
struct S624EDC { u8 pad0[0xE8]; void *faces[2]; O624EDC *sides[2]; void *marks[2]; void *board; void *menu; void *numbers[2][2]; };
extern "C" void CalendarDayInfo_BuildGame(S624EDC *self, void *parent) {
    V624EDC v;
    Math_ClearVec4(&v);
    self->board = Picture_AddFromFile(parent, 0x6A0, boardPicture, 0);
    Picture_SetAutoPos(self->board, 0);
    for (u32 i = 0; i < 2; i++) {
        void *o = ((void *(*)(void *, s32, s32))SeasonTeamCell_New)(parent, 2, 0);
        self->faces[i] = o;
        Pane_SetRoot(o, 0);
        Layout_LoadPoint(&v, 0x6A0, facePlaces_155928[i]);
        Pane_SetPos(o, &v);
    }
    Layout_LoadPoint(&v, 0x6A0, sidePlace_155930);
    for (u32 i = 0; i < 2; i++) {
        void *p = Memory_New(0x100);
        if (p != 0) p = Picture_Create(p);
        self->sides[i] = (O624EDC *)p;
        Screen_AttachNode(p, parent);
        Pane_SetRoot(p, 0);
        Picture_SetAutoPos(p, 0);
        Picture_Load(p, 0x6A0, sidePictures_1558C0[i]);
        Pane_SetPos(p, &v);
        ((O624EDC *)p)->setVisible(0);
    }
    self->sides[1]->setVisible(1);
    for (u32 i = 0; i < 2; i++) {
        void *o = ((void *(*)(void *, s32, s32))TeamName_Create)(parent, 1, 1);
        self->marks[i] = o;
        Pane_SetRoot(o, 0);
        Layout_LoadPoint(&v, 0x6A0, markPlaces_155938[i]);
        Pane_SetPos(o, &v);
    }
    for (u32 k = 0; k < 2; k++) {
        for (u32 j = 0; j < 2; j++) {
            void *o = NumberText_Create(parent, 0, 0x10);
            self->numbers[k][j] = o;
            Pane_SetRoot(o, 0);
            NumberText_SetValue(o, 0, 1, 0);
            NumberText_SetColor(o, 3);
            NumberText_SetAlign(o, 1);
            Layout_LoadPoint(&v, 0x6A0, numberPlaces_155940[k][j]);
            Pane_SetPos(o, &v);
        }
    }
    self->menu = Window_New(parent);
    Pane_SetRoot(self->menu, 0);
    ((void (*)(void *, s32, s32 *, s32, s32, s32))Window_AddPictureArray)(self->menu, 0x6A0, menuPictures, 4, 0, 0);
}
#pragma pop
#pragma cplusplus reset

extern "C" void *Picture_Create(void *);
#pragma use_lmw_stmw on
extern "C" void CalendarDayInfo_BuildEvent(u8 *arg0, void *arg1) {
    u8 buf[0x10] __attribute__((aligned(16)));
    void *p;
    u8 *q = arg0;
    s32 *tbl = stagePictures;
    u32 i = 0;
    for (; i < 5; i++) {
        p = Memory_New(0x100);
        if (p != 0) {
            p = Picture_Create(p);
        }
        *(void **)(q + 0x11C) = p;
        Screen_AttachNode(p, arg1);
        Pane_SetRoot(p, 0);
        Picture_Load(p, 0x6A0, *tbl);
        SeasonLayout_GetPicturePosition(buf, 0x6A0, stagePlace);
        Pane_SetPos(p, buf);
        q += 4;
        tbl++;
    }
    {
        void *o = Memory_New(0x100);
        if (o != 0) {
            o = Picture_Create(o);
        }
        *(void **)(arg0 + 0x118) = o;
    }
    Screen_AttachNode(*(void **)(arg0 + 0x118), arg1);
    Pane_SetRoot(*(void **)(arg0 + 0x118), 0);
    Picture_SetAutoPos(*(void **)(arg0 + 0x118), 0);
}

#pragma push
#pragma use_lmw_stmw on
#pragma opt_propagation off
extern "C" void CalendarDayInfo_SetTeam(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    S6254C8 *self = (S6254C8 *)arg0;
    bool other;
    CalendarDayInfo_SelectPane(arg0, 0);
    ((VObj625740 *)self->unk100)->vf10(0);
    self->unk118->vf10(0);
    other = arg1 == 0;
    self->unkE8[arg1]->vf10(1);
    SeasonTeamCell_SetTeam(self->unkE8[arg1], (void *)arg2, 2, 0);
    self->unkF8[arg1]->vf10(1);
    TeamName_ShowTeam(self->unkF8[arg1], arg2);
    NumberText_SetValue(self->unk108[arg1][0], arg3, 1, 0);
    NumberText_SetValue(self->unk108[other][1], arg3, 1, 0);
    if (arg4 != 0) {
        fn_1_6255DC(arg0, arg1);
    }
}
#pragma pop

extern "C" void TeamName_ShowTeam(void *, s32);
extern "C" void CalendarDayInfo_ClearSide(u8 *arg0, s32 arg1);
extern "C" void fn_1_6255DC(u8 *arg0, s32 arg1);
extern "C" void CalendarDayInfo_ShowRecord(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    S6254C8 *self = (S6254C8 *)arg0;
    CalendarDayInfo_SelectPane(arg0, 0);
    ((VObj625740 *)self->unk100)->vf10(0);
    self->unk118->vf10(0);
    self->unkE8[arg1]->vf10(1);
    SeasonTeamCell_SetTeam(self->unkE8[arg1], (void *)arg2, 2, 0);
    self->unkF8[arg1]->vf10(1);
    TeamName_ShowTeam(self->unkF8[arg1], arg2);
    NumberText_SetValue(self->unk108[arg1][0], arg3, 1, 0);
    NumberText_SetValue(self->unk108[arg1][1], arg4, 1, 0);
    CalendarDayInfo_ClearSide(arg0, 0);
    fn_1_6255DC(arg0, arg1);
}

extern "C" void CalendarDayInfo_ClearSide(u8 *arg0, s32 arg1) {
    u8 buf[0x10] __attribute__((aligned(16)));
    s32 ofs;
    u8 *p;
    u32 i;
    CalendarDayInfo_SelectPane(arg0, 0);
    (*(VObj625740 **)(arg0 + 0x118))->vf10(0);
    ofs = arg1 * 4;
    (*(VObj625740 **)(arg0 + ofs + 0xE8))->vf10(0);
    (*(VObj625740 **)(arg0 + ofs + 0xF8))->vf10(0);
    SeasonLayout_GetPicturePosition(buf, 0x6A0, *(s32 *)((u8 *)facePlaces_155928 + ofs));
    Pane_SetPos(*(void **)(arg0 + 0x100), buf);
    (*(VObj625740 **)(arg0 + 0x100))->vf10(1);
    p = arg0 + arg1 * 8;
    for (i = 0; i < 2; i++) {
        NumberText_SetValue(*(void **)(p + 0x108), 0x6F, 1, 1);
        p += 4;
    }
}

#pragma use_lmw_stmw reset

extern "C" void fn_1_6255DC(u8 *arg0, s32 arg1) {
    (*(VObj625740 **)(arg0 + 0xF0))->vf10(1);
    (*(VObj625740 **)(arg0 + 0xF4))->vf10(0);
}

#pragma use_lmw_stmw on
extern "C" void CalendarDayInfo_SelectPane(u8 *, int);
extern s32 countPlaces[];
extern "C" void CalendarDayInfo_ShowEvent(u8 *arg0, s32 arg1, s32 arg2) {
    u8 buf[0x10] __attribute__((aligned(16)));
    u8 *q;
    s32 i;
    CalendarDayInfo_SelectPane(arg0, 1);
    q = arg0;
    for (i = 0; i < 5; i++) {
        if (i == arg1) {
            (*(VObj625740 **)(q + 0x11C))->vf10(1);
        } else {
            (*(VObj625740 **)(q + 0x11C))->vf10(0);
        }
        q += 4;
    }
    if (arg2 > 0) {
        Picture_Load(*(void **)(arg0 + 0x118), 0x6A0, countPictures[arg2]);
        (*(VObj625740 **)(arg0 + 0x118))->vf10(1);
        if ((u32)(arg1 - 2) <= 2) {
            SeasonLayout_GetPicturePosition(buf, 0x6A0, countPlaces[arg1 - 2]);
            Pane_SetPos(*(void **)(arg0 + 0x118), buf);
        }
    }
}
#pragma use_lmw_stmw reset

extern "C" void CalendarDayInfo_SelectPane(u8 *arg0, int arg1) {
    (*(VObj625740 **)(arg0 + 0xDC))->vf10(arg1 == 0);
    (*(VObj625740 **)(arg0 + 0xE0))->vf10(arg1);
}

#pragma cplusplus reset

s32 countPlaces[4] = { 0x40051e68, 0x40051e6c, 0x40051e64, 0 };
void *lbl_1_data_155960[34] = {
    0, 0, (void *)CalendarDayInfo_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)CalendarDayInfo_Build, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0
};
