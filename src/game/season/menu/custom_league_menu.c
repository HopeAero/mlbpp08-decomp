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

extern s32 ListCursor_GetIndex(void *);
void ListCursor_SetCount(void *, s32);
extern void *Season_GetUserTeam(void);

#pragma cplusplus on
struct RetirePlayerList { virtual s32 Count(); }; /* the season retire candidates */
struct RetirePlayerDb { virtual void vf08(); virtual s32 Age(u16); virtual s32 vf10(void *); };   /* 0x81049DDC: +0xC age of a player id, +0x10 a number of a record (draft row; probably its age) */
#pragma cplusplus reset
extern void *memset(void *, int, unsigned long);
#pragma cplusplus on
extern "C" void Memory_Delete(void *);
extern "C" void Screen_Update(void *);
struct Ptmf642AE0 {
    u8 pad[0x2B98];
    void (Ptmf642AE0::*pmf)();
};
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
#pragma cplusplus on
struct VCls621B58 { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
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
struct L6429_Obj { char pad[0x3BC0]; L640_Virt *m3BC0; };
typedef struct L642A_Obj { char pad[0x2BA8]; u8 m2BA8[0x6C]; u8 m2C14[4]; } L642A_Obj;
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
extern void fn_1_230268(void *);
extern s32 Season_CalcEventDate(void *, s32, s32);
extern s32 CalendarMonth_GetShownMonth();
extern void *Season_GetCalendar(void);
extern void *Picture_AddFromFile(void *, s32, u32, s32);
extern s32 ListCursor_GetIndex(void *);
extern void Math_ClearVec4(void *);
extern s32 Rect_GetWidth(void *);
extern s32 Rect_GetHeight(void *);
extern void SeasonLayout_GetIntegerBounds(void *, s32, u32, u32);
extern void Layout_LoadPoint(void *, s32, u32);
extern void *Scene_GetManager();
extern void Scene_SetFiles(void *, void *, s32);
extern void SeasonScreen_RequestCommonFiles(void *);
extern void fn_1_E4D1C(void *);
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
extern void *SeasonScreen_Destroy(void *, int);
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
extern void *Memory_New(int);
extern void *Task_Start(void *, void *, int);
extern void *Window_New();
#include "unk8003E330.h"
#include "pair.h"

struct T555A84 { s32 a, b, c; };
struct TT555A84 { struct T555A84 t[4]; };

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

extern s32 ListCursor_MoveRight(void *p);
extern s32 ListCursor_MoveLeft(void *p);
extern s32 ListCursor_MoveUp(void *);
extern s32 ListCursor_MoveDown(void *);
extern s32 ListCursor_GetIndex(void *);
extern void ListCursor_SetIndex();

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
extern "C" s32 Input_IsDownPressed(s32);
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
extern "C" s32 Input_IsHelpPressed(void);
extern "C" void SeasonScreen_OpenHelpOverlay(void *);
extern "C" void *Engine_GetSound(void);
extern "C" void Sound_PlayEffect(void *, s32);
extern "C" void SeasonScreen_FinishWithSound(void *, s32, s32);

extern "C" s32 Input_IsUpPressed(s32 type);
extern "C" s32 Input_IsDownPressed(s32 type);
extern "C" s32 Input_IsRightPressed(s32 type);
extern "C" s32 Input_IsLeftPressed(s32 type);
extern "C" s32 Input_IsAcceptPressed(s32 type);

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

extern void SeasonScreen_Build(void *);
extern void Screen_AddTitle(void *, int, s32);

extern int YesNoWindow_IsWaiting(void *);
extern int YesNoWindow_ReadAnswer(void *);
extern void CursorFrame_SetStill(void *, s32);
extern void Screen_SetState(void *, int);

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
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

#pragma cplusplus on
extern "C" void Menu_SetButtonDisabled(void *, s32);

#pragma cplusplus reset

#pragma function_align 4

#pragma cplusplus on
extern "C" void *Screen_GetLayer(void *, s32);
extern "C" void *SeasonButton_New(void *, s32);
extern "C" void *CursorFrame_New(void *, s32);
extern "C" void *YesNoWindow_Add(void *, s32, s32, s32, s32);
extern "C" void fn_1_4C488(void *, s32);
extern "C" void YesNoWindow_SetText(void *, s32, s32, s32, s32);

#pragma cplusplus reset

extern void Math_ClearVec4(void *);
extern void Menu_SetButtonDisabled(void *, s32);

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
