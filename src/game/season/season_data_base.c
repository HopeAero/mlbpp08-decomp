/* Functions from 0x0060CA80 to 0x0064650C of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "engine/2d/pane.h"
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

extern u32 Season_GetToday(void);
extern void *Season_GetUserTeam(void);

#pragma cplusplus on
struct VDel5557D4 { virtual void vf08(int); };
struct RetirePlayerList { virtual s32 Count(); }; /* the season retire candidates */
struct RetirePlayerDb { virtual void vf08(); virtual s32 Age(u16); virtual s32 vf10(void *); };   /* 0x81049DDC: +0xC age of a player id, +0x10 a number of a record (draft row; probably its age) */
#pragma cplusplus reset
extern u8 *gMatch;
extern void *memset(void *, int, unsigned long);
extern u8 lbl_1_data_156980[];
extern void TabbedRowList_Create(void *);
void *RenewalPlayerList_Create(void *arg0);
#pragma cplusplus on
extern "C" void Memory_Delete(void *);
#pragma cplusplus reset
extern u32 fn_1_107A00(s32, s32, s32);
struct Rod3F3E8 { s32 f0, f4, f8, fC, f10, f14, f18, f1C; };
struct Bits60F0 { u32 pad : 14; u32 val : 7; u32 rest : 11; };
extern const struct Rod3F3E8 gSeasonCheers[];
extern void *PawaCode_GetText(s32, s32);
extern u32 Season_GetToday(void);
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
extern int List_AddPlayerId(void *, u16 *);
extern void Memory_Delete(void *);
/* record list refreshed by RenewalPlayerList_DrawVisibleRows: ten visible rows */
extern s32 lbl_1_data_156970[3]; /* picture for values[0] above, equal to or below values[1] */
extern s32 lbl_1_data_15697C[1];
extern void Picture_Load(void *, s32, s32);
#pragma cplusplus on
extern "C" void RosterPlan_GetShared(void);
#pragma cplusplus reset
#pragma cplusplus on
struct VCls63D8C4 { virtual void vf08(); virtual void vf0C(); };
#pragma cplusplus reset
extern void *gSeasonCheer[];
#pragma cplusplus on
class Obj63999C {
public:
    u8 pad0[0x38];
    int state;
    int prevState;
};
typedef void (Obj63999C::*Obj63999CFn)();
#pragma cplusplus reset
extern void *Roster_GetManager(void);
extern void *IdList_Create(void *);
extern void IdList_Destroy(void *, s32);
extern s32 BracketLine_IsTeam(void *, s32);
extern u32 lbl_1_data_156E48[2];
extern void *UpdateTask_Create(void *);
extern void UpdateTask_Destroy(void *, int);
extern void Memory_Delete(void *);
extern u8 lbl_1_data_155190[];
extern void *gGrowthTraits[];
extern s32 GrowthTrait_CallHas(s32 (**arg0)(void *), s32 arg1, void *arg2);
extern s32 GrowthTrait_CallSet(s32 (**arg0)(void *, s32), s32 arg1, void *arg2, s32 arg3);
extern s32 Math_LimitTop(s32, s32);
extern s32 PlayerTable_IsPitcher();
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
extern u64 *lbl_1_bss_13434;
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
extern s32 Season_CalcEventDate(void *, s32, s32);
extern s32 CalendarMonth_GetShownMonth();
extern void *Season_GetCalendar(void);
extern s32 fn_1_63C580(void *);
extern u16 Player_GetSourceId();
extern s32 Season_GetClubId(u32);
struct D8008_Tree;
extern s32 Season_CountTeams();
extern s32 Roster_CountPlayers();
extern u16 Roster_GetSlotPlayerId();
void ClubSet_Clear(void *arg0);
extern void *lbl_1_data_1565F8[];
extern void GameData_DisconnectTables();
extern void GameData_ConnectTables();
extern void Roster_ResetFreeIds();
extern void Condition_ClearAll();
extern void UpdateTask_End_4B1C(void *);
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
extern void TeamIdList_Add(void*, void*);
extern s32 Season_IsInPeriod(void *, s32, void *);
static inline void *L612A14_Init(void *p) {
    Pane_Create(p);
    *(void **)p = lbl_1_data_155190;
    *(s32 *)((u8 *)p + 0xDC) = 0;
    *(s32 *)((u8 *)p + 0xE0) = 0;
    return p;
}
extern const u8 gPitchTypeSlots[];
int ImportPlaceList_Push(void *arg0, void *arg1);
int ImportPlaceList_AddBlock(void *);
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
struct D8008_Tree;
extern void *Memory_New(int);
extern void *Task_Start(void *, void *, int);
#include "unk8003E330.h"
#include "pair.h"

typedef struct Unk3DD330 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Unk3DD330;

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
extern s32 Random_GetBelow(s32);
extern s32 Match_IsSeasonMode(void);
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

#pragma cplusplus on
struct VObj08 {
    virtual void vf08(int);
};

#pragma cplusplus reset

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

#pragma cplusplus on
extern "C" s32 Season_GetClubId(u32);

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
extern s32 Season_CountTeams(void);
extern s32 Roster_CountPlayers(s32);
extern void **Season_GetMode(void);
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
extern "C" void* LastSeason_GetManager(void);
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
#pragma dont_inline on
#pragma use_lmw_stmw on
extern "C" {
s32 Match_IsSeasonMode(void);
void *Season_GetUserTeam(void);
void *SeasonMessage_GetQueue(void);
}
#define B2D(p) (*(s8 *)((u8 *)(p) + 0x2d))

#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

extern int ClubSet_GetTreeCount(int *);
extern int ImportRotationTree_GetCount(int *);
extern void *ImportRotationTree_SetPair(void *, const u16 *, const s32 *);

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

void ImportRotationTree_FreeNodes(D8008_Tree *tree, D8008_Node *node);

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

extern void PackedPlayer_SetOrigin(void *, u8);
extern void Contract_SetSalary(void *, u16);
extern void Contract_SetYears(void *, u32);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

extern void Player_ClearSeasonData();
extern void Player_SetTeam(void *, s32);
extern u16 PackedPlayer_GetId();
#pragma cplusplus on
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

extern void* LastSeason_GetManager(void);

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

extern void ClubSet_InsertEntry(void *, void *, void *, void *);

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

void* Season_GetModeDataCopier(void);

void* DayWork_GetManager(void);

void* Season_GetCalendar(void);

void* SeasonMessage_GetQueue(void);

extern void* Season_GetLeagueData(void);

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

u16 Roster_AddArrangePlayer(void *arg0, u16 *arg1, void *arg2);
void Roster_SetSlotPlayerId(u16 *arg0, u16 arg1);
void Contract_SetSalary(void *arg0, u16 arg1);
void Player_SetSourceId(void *arg0, u16 arg1);
void PlayerTables_CopyClubRosters(void *arg0);
void PlayerTables_NoteExisting(char *owner);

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

void* ModeMatch_Get(void);

extern void *ModeMatch_Get(void);

#pragma cplusplus on
extern "C" u32 Season_GetToday(void);
extern "C" void *Season_GetCalendar(void);
extern "C" void *ModeMatch_Get(void);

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

#pragma use_lmw_stmw on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

extern u8 *gMatch;
extern s32 Match_IsSeasonMode(void);

void TeamIdList_Add(void *, void *);
void TeamIdList_Begin(void *, void *);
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
void *IdList_Create(void *);
void IdList_Destroy(void *, s32);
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

#pragma cplusplus on
extern "C" s32 Random_GetBelow(s32);

#pragma cplusplus reset

#pragma opt_optimizecontrolflow off
s32 Season_CountTeams();

#pragma opt_optimizecontrolflow reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma push
#pragma use_lmw_stmw on
#pragma dont_inline off

#pragma pop

typedef struct { s32 a, b, c; } Words3_63AB;
extern Words3_63AB lbl_1_data_156468;

#pragma peephole off
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma peephole reset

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
