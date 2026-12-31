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

extern void *Season_GetUserTeam(void);

#pragma cplusplus on
struct VDel5557D4 { virtual void vf08(int); };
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
extern s32 Schedule_IsGameTeam(void *, s32, s32);
void Pane_Create(void *);
static inline void *L612A14_Init(void *p) {
    Pane_Create(p);
    *(void **)p = lbl_1_data_155190;
    *(s32 *)((u8 *)p + 0xDC) = 0;
    *(s32 *)((u8 *)p + 0xE0) = 0;
    return p;
}
void Memory_Delete(void *);
s32 Team_GetDivision(void *);
extern u8 *Standings_GetLeagueRow(void *, s32);
extern u8 *Standings_GetDivisionRow(void *, s32, s32);
static inline u8 fn_1_slot14(void) { return 0x14; }
static inline u8 *fn_1_slotGet(u8 slot, s32 a, s32 b) { u8 s = slot; return Standings_GetDivisionRow((void *)s, a, b); }
static inline void fn_1_62B924_u8(u8 k, s32 a) { Standings_GetLeagueRow((void *)k, a); }
extern const s32 gParkPictureLayouts[38];
extern s32 gParkPictureIds[76];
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
extern void __destroy_arr(void *, void *, int, int);
extern void WindowHolder_Destroy(void *, int);
extern void WindowHolder_Init(void *, int);
extern void __construct_array(void *, void *, void *, int, int);
extern void *Memory_New(int);
#include "unk8003E330.h"
#include "pair.h"

typedef struct E64_Obj {
    void (**vtbl)(struct E64_Obj *, int);
    struct E64_Obj *unk4;
    struct E64_Obj *unk8;
} E64_Obj;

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
int TeamList_GetFirst();
int TeamList_GetTeamAtPosition();
int TeamList_AdvancePosition();
int TeamList_GetEnd();
int TeamList_ArePositionsDifferent();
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

typedef struct L5D0D0_Node L5D0D0_Node;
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

#pragma cplusplus on
extern "C" {
extern void Math_ClearVec4(void *);
extern void Layout_LoadPoint(void *, s32, u32);
extern void *CalendarTitle_New(void *);
extern void Pane_Create(void *);
extern void *ListCursor_Create(void *);
extern void Screen_AttachNode(void *, void *);
extern void *Season_GetCalendar(void);
extern s32 Season_GetShortYear(void);
extern s32 Season_CalcFirstWeekday(void *, s32, s32);
}
struct Vec62620C { f32 v[4]; Vec62620C() {} } __attribute__((aligned(16)));
static inline void *Make62620C(void *q) { if (q != 0) { q = ((void *(*)(void *))Pane_Create)(q); } return q; }
static inline void *Make62620Cb(void *q) { if (q != 0) { q = ListCursor_Create(q); } return q; }

#undef self
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern void CalendarTitle_SetMonth(void *, s32, s32);

#pragma opt_propagation off
#pragma dont_inline on

#pragma dont_inline reset
#pragma opt_propagation reset

#pragma dont_inline on
#pragma opt_lifetimes off
#pragma dont_inline on

#pragma dont_inline reset
#pragma opt_lifetimes reset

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

extern void StandingsHelpPrompt_Create(void *);
extern void *lbl_1_data_155B90[];
#pragma dont_inline on

void *CalendarTitle_Create(void *arg0) {
    StandingsHelpPrompt_Create(arg0);
    M2C_FIELD(arg0, void **, 0x0) = ((u8 *)lbl_1_data_155B90);
    M2C_FIELD(arg0, s32 *, 0x164) = 0;
    M2C_FIELD(arg0, s32 *, 0x168) = 0;
    M2C_FIELD(arg0, s32 *, 0x16C) = 0;
    M2C_FIELD(arg0, s32 *, 0x170) = 0;
    return arg0;
}

#pragma cplusplus on
extern "C" void StandingsHelpPrompt_Destroy(void *, s32);
extern "C" void *lbl_1_data_155B90[];
extern "C" void *CalendarTitle_Destroy(void *arg0, s32 arg1) {
    u8 *p = (u8 *)arg0;
    VDel5557D4 *o;
    if (arg0 != NULL) {
        *(void **)arg0 = ((u8 *)lbl_1_data_155B90);
        o = *(VDel5557D4 **)(p + 0x170);
        if (o != NULL) {
            if (o != NULL) {
                o->vf08(1);
            }
            *(s32 *)(p + 0x170) = 0;
        }
        o = *(VDel5557D4 **)(p + 0x16C);
        if (o != NULL) {
            if (o != NULL) {
                o->vf08(1);
            }
            *(s32 *)(p + 0x16C) = 0;
        }
        o = *(VDel5557D4 **)(p + 0x168);
        if (o != NULL) {
            if (o != NULL) {
                o->vf08(1);
            }
            *(s32 *)(p + 0x168) = 0;
        }
        o = *(VDel5557D4 **)(p + 0x164);
        if (o != NULL) {
            if (o != NULL) {
                o->vf08(1);
            }
            *(s32 *)(p + 0x164) = 0;
        }
        StandingsHelpPrompt_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset

#pragma dont_inline reset

#pragma cplusplus on
extern "C" void *CalendarTitle_New(void *arg0) {
    void *p = Memory_New(0x210);
    if (p != 0) {
        p = CalendarTitle_Create(p);
    }
    if (p != 0) {
        Screen_AttachNode(p, arg0);
        ((VCls58 *)p)->vf4C();
    }
    return p;
}
#pragma cplusplus reset
#pragma opt_lifetimes off
struct V627BE0 { f32 x, y, z, w; } __attribute__((aligned(16)));
struct P627BE0 { s32 n; void **p; };
struct S627BE0 { u8 pad0[0x164]; void *m164; void *m168; void *m16C; void *m170; void *m174[12]; struct P627BE0 m1A4[12]; };
s32 firstTex627BE0[20] = { 0x400850C0, 0x40085108, 0x40085150, 0x40085198, 0x400851E0, 0x40085228, 0x40085270, 0x400852B8, 0x40085300, 0x40085348, 0x40085390, 0x400853D8, 0x40085420, 0x40085468, 0x400854B0, 0x400854F8, 0x40085540, 0x40085588, 0x400855D0, 0x40085618 };
s32 secondTex627BE0[12] = { 0x40085720, 0x40085768, 0x400857B0, 0x400857F8, 0x40085840, 0x40085888, 0x400858D0, 0x40085918, 0x40085960, 0x400859A8, 0x400859F0, 0x40085A38 };
s32 lbl_1_data_155B40[12] = { 0x400C6120, 0x400C6340, 0x400C6560, 0x400C6780, 0x400C69A0, 0x400C5F00, 0x400C6BC0, 0x400C6DE0, 0x400C7000, 0x400C7220, 0x400C7440, 0x400C7660 };
s32 lbl_1_data_155B70[2] = { 0x400848D0, 0x400848D4 };
s32 lbl_1_data_155B78[2] = { 0x400848E4, 0x400848E0 };
s32 lbl_1_data_155B80[2] = { 0x400848DC, 0x400848D8 };
s32 lbl_1_data_155B88[2] = { 0x400848E8, 0x400848EC };
int CalendarTitle_Build(struct S627BE0 *self) {
    struct V627BE0 v;
    void *p;
    u32 i;
    void *o;
    Math_ClearVec4(&v);
    StandingsHelpPrompt_Build(self);
    StandingsHelpPrompt_UpdatePrompt(self, (f32)SeasonLayout_GetMarkerWidth(0x6A0, lbl_1_data_155B88[0], lbl_1_data_155B88[1]));
    PageArrows_MoveIconsToLayout(self, 0x6A0, lbl_1_data_155B78);
    SeasonHelpArrows_SetButtonPositions(self, 0x6A0, lbl_1_data_155B80);
    StandingsHelpPrompt_SetPromptVisible(self, 1);
    for (i = 0; i < 12; i++) {
        self->m1A4[i].n = 1;
        self->m174[i] = (void *)FileData_LoadPalette(0x6A0, lbl_1_data_155B40[i]);
        self->m1A4[i].p = &self->m174[i];
    }
    o = Memory_New(0x100);
    if (o != 0) o = Picture_Create(o);
    self->m164 = o;
    o = Memory_New(0x100);
    if (o != 0) o = Picture_Create(o);
    self->m168 = o;
    {
        void *a[2];
        a[0] = self->m164;
        a[1] = self->m168;
        for (i = 0; i < 2; i++) {
            p = a[i];
            Screen_AttachNode(p, self);
            Pane_SetRoot(p, 0);
            Picture_SetAutoPos(p, 0);
            Layout_LoadPoint(&v, 0x6A0, lbl_1_data_155B70[i]);
            Pane_SetPos(p, &v);
        }
    }
    o = Memory_New(0x100);
    if (o != 0) o = Picture_Create(o);
    self->m16C = o;
    o = Memory_New(0x100);
    if (o != 0) o = Picture_Create(o);
    self->m170 = o;
    {
        void *b[2];
        b[0] = self->m16C;
        b[1] = self->m170;
        for (i = 0; i < 2; i++) {
            p = b[i];
            Screen_AttachNode(p, self);
            Pane_SetRoot(p, 0);
        }
    }
}

#pragma opt_lifetimes reset

void CalendarTitle_SetMonthColor(void *, s32);
/* Shows the year and the month over the calendar. */
void CalendarTitle_SetMonth(void *arg0, s32 arg1, s32 arg2) {
    s32 v;
    Picture_Load(M2C_FIELD(arg0, void **, 0x164), 0x6A0, firstTex627BE0[arg1]);
    Picture_Load(M2C_FIELD(arg0, void **, 0x168), 0x6A0, secondTex627BE0[arg2 - 1]);
    v = arg2 - 1;
    if (v < 0 || v > 11) {
        v = 4;
    }
    CalendarTitle_SetMonthColor(arg0, v);
}

void CalendarTitle_SetMonthColor(void *arg0, s32 arg1) {
    u32 *dst;
    u32 i;
    u32 v[4];
    v[0] = *(u32 *)((u8 *)arg0 + 0x164);
    v[1] = *(u32 *)((u8 *)arg0 + 0x168);
    v[2] = *(u32 *)((u8 *)arg0 + 0x16C);
    v[3] = *(u32 *)((u8 *)arg0 + 0x170);
    dst = ((u32 (*)[2])((u8 *)arg0 + 0x1A4))[arg1];
    for (i = 0; i < 4; i++) {
        Picture_SetPalettes(v[i], dst);
    }
}

s32 ScheduleMaker_CalcDay(u32 arg0, s32 arg1, s32 arg2) {
    s32 n;
    s32 b;
    s32 r;
    if (arg2 != 0 && arg0 > 25) {
        arg0 = 0;
    }
    b = Season_GetShortYear();
    n = Season_CalcFirstWeekday(Season_GetCalendar(), b, 4);
    r = arg1 + arg0 * 7;
    if (arg2 != 0 && r < n) {
        r += 0xB6;
    }
    return r;
}

extern s32 Season_IsAnyTeamPlace(s32);
s32 ScheduleMaker_GetDivisionIndex(s32 arg0, s32 arg1) {
    return arg1 + arg0 * 3;
}

#pragma dont_inline on
s32 ScheduleMaker_ComparePair(s32 arg0, s32 arg1) {
    if (arg0 == arg1) {
        return 2;
    }
    if (Season_IsAnyTeamPlace(arg0) != 0 && Season_IsAnyTeamPlace(arg1) != 0) {
        return 0;
    }
    return 1;
}
#pragma dont_inline reset
int TeamList_ArePositionsEqual(void *, void *);
void *TeamList_MovePrev(void *);
void TeamList_InsertBefore(int *arg0, void *arg1, struct L5D0D0_Node **arg2, void *arg3);
s32 ScheduleMaker_CheckGame(void *arg0) {
    return ScheduleMaker_ComparePair(Schedule_GetGameTeam(arg0, 0), Schedule_GetGameTeam(arg0, 1));
}

void TeamList_Rotate(void *arg0, s32 arg1) {
    s32 it;
    s32 end;
    int c;
    s32 b;
    s32 a;
    s32 d;
    int f;
    s32 e;
    TeamList_GetEnd(&end, arg0);
    TeamList_GetFirst(&it, arg0);
    if (TeamList_ArePositionsEqual(&it, &end) == 0) {
        if (arg1 != 0) {
            TeamList_GetEnd(&a, arg0);
            arg1 = (s32)TeamList_GetTeamAtPosition(TeamList_MovePrev(&a));
            TeamList_GetFirst(&b, arg0);
            TeamList_InsertBefore(&c, arg0, (struct L5D0D0_Node **)&b, (void *)arg1);
            TeamList_RemoveLast(arg0);
        } else {
            TeamList_GetFirst(&d, arg0);
            TeamList_Add(arg0, TeamList_GetTeamAtPosition(&d));
            TeamList_GetFirst(&e, arg0);
            TeamList_RemoveAt(&f, arg0, &e);
        }
    }
}

#pragma dont_inline reset
int TeamList_ArePositionsEqual(void *, void *);
int TeamList_ArePositionsEqual(void *arg0, void *arg1) {
    return *(s32 *)arg0 == *(s32 *)arg1;
}

#pragma cplusplus on
struct VObj628164 { virtual void vf08(); virtual void *vf0C(); };
extern "C" void *TeamList_MovePrev(void *arg0) {
    *(void **)arg0 = (*(VObj628164 **)arg0)->vf0C();
    return arg0;
}
#pragma cplusplus reset

L5D0D0_Node *TeamList_GetLinkAtPosition(void *arg0, L5D0D0_Node **arg1);
void TeamList_InitPosition(int* arg0, int arg1);
void *TeamList_CreateLink(void *, void *);
void TeamList_InsertBefore(int *arg0, void *arg1, L5D0D0_Node **arg2, void *arg3) {
    E64_Obj *pos = (E64_Obj *)TeamList_GetLinkAtPosition(arg1, arg2);
    E64_Obj *node = (E64_Obj *)Memory_NewInHeap(0x10, 1);
    if (node != 0) {
        node = (E64_Obj *)TeamList_CreateLink(node, *(void **)arg3);
    }
    node->unk4 = pos->unk4;
    node->unk8 = pos;
    if (pos->unk4 != 0) pos->unk4->unk8 = node;
    pos->unk4 = node;
    *(s32 *)((char *)arg1 + 0x14) += 1;
    TeamList_InitPosition(arg0, (int)node);
}

void GameList_AddRealGames(void *arg0, void *arg1) {
    s32 it;
    s32 end;
    for (GameList_GetFirst(&it, arg1); GameList_GetEnd(&end, arg1), GameList_AreDifferent(&it, &end); GameList_MoveNext(&it)) {
        if (Schedule_IsGameTeam(GameList_GetEntry(&it), 0, 0x2c) == 0) {
            GameList_Add(arg0, GameList_GetEntry(&it));
        }
    }
}

void TeamList_AddAll(void *arg0, void *arg1) {
    s32 it;
    s32 end;
    for (TeamList_GetFirst(&it); TeamList_GetEnd(&end, arg1), TeamList_ArePositionsDifferent(&it, &end); TeamList_AdvancePosition(&it)) {
        TeamList_Add(arg0, TeamList_GetTeamAtPosition(&it));
    }
}

void fn_1_46A96C(void *);
void fn_1_46A9A8(void *, s32);
void fn_1_46AA00(void *, s32 *);
void GameList_CopyGame(void *, void *);
int fn_1_62858C(void *, s32);
s32 *GameList_CopyPosition(s32 *, s32 *);
void GameList_SetPosition(s32 *, s32 *);
void GameList_RemoveAt(int *, void *, L5D0D0_Node **);
void GameList_RemoveRepeatedTeams(void *arg0) {
    char c[0x120];
    char tmp[0x10];
    s32 it;
    s32 v0;
    s32 v1;
    s32 y;
    s32 x;
    s32 end;
    int a;
    int b;

    fn_1_46A96C(c);
    for (GameList_GetFirst(&it, arg0); GameList_GetEnd(&end, arg0), GameList_AreDifferent(&it, &end); ) {
        GameList_CopyGame(tmp, GameList_GetEntry(&it));
        a = fn_1_62858C(c, Schedule_GetGameTeam(tmp, 0));
        b = fn_1_62858C(c, Schedule_GetGameTeam(tmp, 1));
        if (a == 0 && b == 0) {
            v0 = Schedule_GetGameTeam(tmp, 0);
            fn_1_46AA00(c, &v0);
            v1 = Schedule_GetGameTeam(tmp, 1);
            fn_1_46AA00(c, &v1);
            GameList_MoveNext(&it);
        } else if ((u32)a == 1 || (u32)b == 1) {
            GameList_RemoveAt((int *)&y, arg0, (L5D0D0_Node **)GameList_CopyPosition(&x, &it));
            GameList_SetPosition(&it, &y);
        }
    }
    fn_1_46A9A8(c, -1);
}

s32 *GameList_CopyPosition(s32 *arg0, s32 *arg1) {
    *arg0 = *arg1; return arg0;
}

#pragma dont_inline on
#pragma cplusplus on
extern "C" void GameList_RemoveAt(int *arg0, void *arg1, L5D0D0_Node **arg2) {
    L6284C0_VObj *node = (L6284C0_VObj *)GameList_GetLinkAtPosition(arg1, arg2);
    GameList_InitPlace(arg0, (int)node->unk8);
    if (node->unk4 != 0) node->unk4->unk8 = node->unk8;
    if (node->unk8 != 0) node->unk8->unk4 = node->unk4;
    node->unk4 = 0;
    node->unk8 = 0;
    if (node != 0) node->vf08(1);
    M2C_FIELD(arg1, s32 *, 0x20)--;
}
#pragma cplusplus reset
#pragma dont_inline reset

L5D0D0_Node *GameList_GetLinkAtPosition(void *arg0, L5D0D0_Node **arg1);
L5D0D0_Node *GameList_GetLinkAtPosition(void *arg0, L5D0D0_Node **arg1) {
    return *arg1;
}

void GameList_SetPosition(s32 *arg0, s32 *arg1) {
    *arg0 = *arg1;
}

int fn_1_62858C(void *arg0, s32 arg1) {
    s32 it[2];
    s32 end[2];
    for (fn_1_628670(it, (u32)arg0); fn_1_6286A8(end, arg0), fn_1_628618(it, end); fn_1_628698(it)) {
        if (arg1 == *(s32 *)fn_1_628688(it)) {
            return 1;
        }
    }
    return 0;
}

int fn_1_628618(void) {
    return !fn_1_628640();
}

extern int fn_1_628640();
int fn_1_628640(void *arg0, void *arg1) {
    u32 first = *(u32 *)((u8 *)arg0 + 4);
    int result = 0;
    if (first == *(u32 *)((u8 *)arg1 + 4) &&
        *(u32 *)arg0 == *(u32 *)arg1) {
        result = 1;
    }
    return result;
}

void fn_1_628670(void *arg0, u32 arg1) {
    fn_1_62867C(arg0, 0, arg1);
}

#pragma dont_inline on
void fn_1_62867C(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = arg2;
}
#pragma dont_inline reset

extern void *fn_1_46D79C(void *, void *);
void *fn_1_628688();
void *fn_1_628688(void *arg0) {
    register void *base = arg0;
    register void *field = *(void **)((u8 *)arg0 + 4);
    register void *value = *(void **)base;
    return fn_1_46D79C(field, value);
}

void fn_1_628698(s32 *arg0) {
    *arg0 += 1;
}

void fn_1_6286A8(void *arg0, void *arg1) {
    fn_1_62867C(arg0, fn_1_46AA04(arg1), (s32)arg1);
}

void GameList_SwapSides(void *arg0) {
    s32 it;
    s32 end;
    s32 b;
    s32 a;
    for (GameList_GetFirst(&it, arg0); GameList_GetEnd(&end, arg0), GameList_AreDifferent(&it, &end); ) {
        a = Schedule_GetGameTeam(GameList_GetEntry(&it), 0);
        b = Schedule_GetGameTeam(GameList_GetEntry(&it), 1);
        Schedule_SetGameTeam(GameList_GetEntry(&it), 0, b);
        Schedule_SetGameTeam(GameList_GetEntry(&it), 1, a);
        GameList_MoveNext(&it);
    }
}

#pragma dont_inline on
void *CalendarEventRow_Create(void *arg0) {
    CalendarListRow_Create(arg0);
    M2C_FIELD(arg0, void **, 0) = lbl_1_data_155C10;
    WindowHolder_Init((u8 *)arg0 + 0xEC, 0);
    __construct_array((u8 *)arg0 + 0xF0, NumberTextHolder_InitNull, NumberTextHolder_Destroy, 4, 3);
    MonthIconHolder_Init((int *)((u8 *)arg0 + 0xFC), 0);
    M2C_FIELD(arg0, s32 *, 0x100) = -1;
    return arg0;
}
#pragma dont_inline reset

void *CalendarEventRow_Destroy(void *arg0, s32 arg1) {
    if (arg0 != NULL) {
        MonthIconHolder_Destroy((int *)((u8 *)arg0 + 0xFC), -1);
        __destroy_arr((u8 *)arg0 + 0xF0, NumberTextHolder_Destroy, 4, 3);
        WindowHolder_Destroy((u8 *)arg0 + 0xEC, -1);
        CalendarListRow_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void *CalendarEventRow_New(void *arg0) {
    void *p = Memory_New(0x110);
    if (p != 0) {
        p = CalendarEventRow_Create(p);
    }
    if (p != 0) {
        Screen_AttachNode(p, arg0);
        ((VObj624D54 *)p)->vf3C();
    }
    return p;
}

#pragma cplusplus on
#pragma cplusplus on

extern "C" void Screen_AttachNodeAt(void);
extern "C" void SeasonHelpArrows_PlayTabSound(void);
extern "C" void SeasonHelpArrows_SyncIconVisibility(void);
extern "C" void PageArrows_MoveLeft(void);
extern "C" void PageArrows_MoveRight(void);
extern "C" void PageArrows_SetIndex(void);
extern "C" void SeasonHelpArrows_InitCount(void);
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
void *lbl_1_data_155B90[22] = {
    0, 0, (void *)CalendarTitle_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)SeasonHelpArrows_InitCount, (void *)PageArrows_SetIndex,
    (void *)PageArrows_MoveLeft, (void *)PageArrows_MoveRight, (void *)CalendarTitle_Build, (void *)SeasonHelpArrows_SyncIconVisibility,
    (void *)SeasonHelpArrows_PlayTabSound
};
