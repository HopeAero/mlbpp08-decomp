/* Functions from 0x0060CA80 to 0x0064650C of ovl_main, found by decomp-toolkit. */
#include "common.h"
/* Picture ids (layout 0x369) of the June draft screen. Defined here and first in .data: DraftMenu_DrawProspect reads them
   from one base register (lbl_1_data_156E48 + offset), which the compiler only does for data of its own
   translation unit. Groups after 0x156E70 are split by their uses where known, otherwise one word each. */


extern void *Season_GetUserTeam(void);

#pragma cplusplus on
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
extern void *Season_GetUserTeam(void);
extern void NumberText_SetValue(void *, s32, s32, s32);
extern void Memory_Delete(void *);
extern void NumberText_SetColor(void *, s32);
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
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
extern void *Roster_GetManager(void);
extern void Pane_SetRoot(void *, s32);
extern void Memory_Delete(void *);
extern s32 Window_IsMoving(void *);
extern void CandidateList_SetCursorStill(void *, s32);
#pragma cplusplus on
struct Screen645D;
extern "C" void DraftProspectMenu_BuildProspectPicker(Screen645D *);
#pragma cplusplus reset
extern void DraftMenu_FillList(void *);
extern void DraftProspectMenu_SetStep(void *, int);
extern void Screen_AttachNode(void *, void *);
extern void TeamList_CreateCopy(void *, void *);
extern void TeamList_Destroy(void *, int);
#pragma cplusplus on
struct VObj625740 { virtual void vf08(); virtual void vf0C(); virtual void vf10(int); };
#pragma cplusplus reset
extern void Pane_SetPos(void *, void *);
extern void *Pane_GetPos(void *);
extern void *DraftProspectMenu_Create(void *);
extern void fn_1_230268(void *);
extern void *Picture_AddFromFile(void *, s32, u32, s32);
extern void Math_ClearVec4(void *);
extern s32 Rect_GetWidth(void *);
extern s32 Rect_GetHeight(void *);
extern void SeasonLayout_GetIntegerBounds(void *, s32, u32, u32);
extern void *Scene_GetManager();
extern void Scene_SetFiles(void *, void *, s32);
extern void SeasonScreen_RequestCommonFiles(void *);
extern void SeasonModeTask_Get();
extern void fn_1_E4D1C(void *);
extern void *PlayerTable_GetById();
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
extern __declspec(section ".data") u32 gTeamHistory;
extern __declspec(section ".data") u32 gTeamHistorySize[2];
extern void *SeasonScreen_Create(void *);
extern void *SeasonScreen_Destroy(void *, int);
void NumberText_SetValue(void *, s32, s32, s32);
void Memory_Delete(void *);
s32 Team_GetDivision(void *);
void *Scene_GetManager(void);
void Picture_Load(void *, s32, s32);
void *Picture_AddEmpty(void *);
extern void __destroy_arr(void *, void *, int, int);
extern void __construct_array(void *, void *, void *, int, int);
extern void *Memory_New(int);
extern void *Window_New();
#include "unk8003E330.h"
#include "pair.h"


typedef struct Unk54CB10 { s32 v[3]; } Unk54CB10;
typedef struct Unk54CB10Tbl { Unk54CB10 e[3]; } Unk54CB10Tbl;


extern void Memory_Delete(void *);


extern void *Season_GetUserTeam(void);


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


extern void *memset(void *, int, unsigned long);
#pragma dont_inline on

#pragma dont_inline reset


extern void *Memory_New(int);
extern void Memory_Delete(void *);

#pragma dont_inline on

#pragma dont_inline reset


#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma use_lmw_stmw on


extern u32 PlayerTable_GetBatterStars(void *);
extern u32 PlayerTable_GetPitcherStars(void *);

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

extern void *Memory_New(int);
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

extern void Pane_SetRoot(void *, s32);
#pragma scheduling on
#pragma dont_inline on

#pragma dont_inline reset
#pragma scheduling reset


#pragma scheduling on

#pragma scheduling reset

#pragma scheduling on

#pragma scheduling reset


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


#pragma scheduling reset

#pragma scheduling reset


#pragma scheduling reset


#pragma dont_inline on

#pragma dont_inline reset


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

#pragma dont_inline on
#pragma cplusplus on


#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus reset
#pragma dont_inline reset


extern void NumberText_SetColor(void *, s32);
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);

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

#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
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
void TeamList_Destroy(void *, int);
int TeamList_Add();
int TeamList_Clear();
s32 Postseason_GetQualifierNow(s32 x);
void *Postseason_BreakTie(void *arg0);
s32 Team_GetDivision(void *arg0);
void* Season_GetUserTeam(void);
void TeamList_CreateCopy(void *, void *);
#pragma use_lmw_stmw on
#pragma inline_depth(8)
#pragma dont_inline off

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

void TeamList_CreateCopy(void *, void *);
void TeamList_Destroy(void *, int);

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
void TeamList_Destroy(void *, int);
int TeamList_Create();
int TeamList_Add();
int TeamList_Clear();
void TeamList_CreateCopy(void *, void *);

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
int TeamList_Clear();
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
extern "C" void Screen_AttachNode(void *, void *);


#pragma use_lmw_stmw on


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
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

void* PlayerTable_GetById();


#pragma dont_inline on

#pragma dont_inline reset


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


#pragma cplusplus on
#define DEL62B(p) if (p) { delete p; p = 0; }
#define G (*g)

#pragma cplusplus reset


void* Roster_GetManager(void);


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


void* Season_GetUserTeam(void);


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


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on


#pragma dont_inline reset
#pragma  cplusplus on
#pragma dont_inline off
#pragma always_inline on
#pragma cplusplus reset
#pragma always_inline reset

#pragma inline_depth(8)

#pragma inline_depth(smart)
#pragma dont_inline reset


extern void **Season_GetMode(void);


#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus reset


#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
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


int TeamList_Create();
int TeamList_Add();

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma peephole off
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma peephole reset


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


#pragma opt_propagation off
#pragma opt_propagation reset


#pragma scheduling on

#pragma scheduling reset


#pragma cplusplus on
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsHelpPressed(void);
extern "C" void SeasonScreen_OpenHelpOverlay(void *);
extern "C" void *Engine_GetSound(void);
extern "C" void Sound_PlayEffect(void *, s32);
extern "C" void SeasonModeTask_GetSceneQueue();

extern "C" s32 Input_IsAcceptPressed(s32 type);


#pragma cplusplus reset
extern void *SeasonScreen_Destroy(void *, int);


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
void Scene_SetFiles(void *, void *, s32);
void fn_1_230268(void *);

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

extern int YesNoWindow_IsWaiting(void *);
extern int YesNoWindow_ReadAnswer(void *);
extern u8 PackedPlayer_GetMainPosition();


#pragma function_align 4

#pragma cplusplus on
extern "C" void *Screen_GetLayer(void *, s32);
extern "C" void *RosterPanel_New(void *);
extern "C" void RosterPanel_SetMode(void *, s32);
extern "C" void *CursorFrame_New(void *, s32);
extern "C" void *YesNoWindow_Add(void *, s32, s32, s32, s32);
extern "C" void fn_1_4C488(void *, s32);
extern "C" s32 Text_GetSeasonText(s32, s32);
extern "C" void YesNoWindow_SetText(void *, s32, s32, s32, s32);

#pragma cplusplus reset

extern void *Season_GetUserTeam(void);
extern void Math_ClearVec4(void *);
extern void SeasonLayout_GetIntegerBounds(void *, s32, u32, u32);
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern s32 Rect_GetWidth(void *);
extern void TabbedScrollList_InitHeader(void *, void *, void *, void *, s32, s32, s32);
extern void ScrollList_SetCount(void *, s32, s32);
extern void RosterPanel_SetCellValue(void *, s32, s32, s32);


extern void ListCursor_Create(void *);

#pragma cplusplus on
#define DEL6426(p) if (p) { delete p; p = 0; }
#pragma opt_lifetimes off

#pragma opt_lifetimes reset
#pragma cplusplus reset


void SeasonScreen_RequestCommonFiles(void *);


extern s32 Input_IsAcceptPressed(s32 t);
extern s32 Input_IsHelpPressed(void);
extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *p, s32 v);
extern void CursorFrame_SetStill(void *p, s32 v);
extern void YesNoWindow_Open(void *p, s32 a, s32 b);
extern void SeasonScreen_OpenHelpOverlay(void *p);

#pragma cplusplus on
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsHelpPressed(void);
extern "C" void SeasonScreen_OpenHelpOverlay(void *);
extern "C" void *Engine_GetSound(void);
extern "C" void Sound_PlayEffect(void *, s32);
extern "C" void Pane_SetPos(void *, void *);
extern "C" void *Pane_GetPos(void *);


#pragma cplusplus reset
extern void *DraftProspectMenu_Create(void *);
extern void *Pane_GetPos(void *);

#pragma cplusplus reset
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


extern void Pane_SetPos(void *, void *);


#pragma cplusplus on
/* Checks the league layout: enables the "confirm" and "undo" buttons and marks an odd number of teams. */

#pragma cplusplus reset

extern void *lbl_1_data_156EB8[];
extern void ListCursor_Create(void *);
extern void PieceMesh_Init();
extern void PieceMesh_Destroy();
extern void ModelNode_Init();
extern void ModelNode_Destroy();

static const s32 screenFiles644[4] = { 0x369, 0x2A0, 0xFB4, 0 };
/* The ability chart: colours of a wedge and of its border, and the point where the wedges meet. */
typedef struct Point6457 { f32 x, y, z, w; } __attribute__((aligned(16))) Point6457;
#pragma cplusplus on
static Point6457 wedgeColor644;
static Point6457 borderColor644;
static Point6457 chartCentre644;
/* Texture and layout numbers of the June draft screen. */
static u32 textLayout644 = 0x40040F60;
static u32 textIds644 = 0x400412E8;
static u32 positionTex644[2] = { 0x40041080, 0x40041038 }; /* fielder, pitcher */
static u32 handsTex644[6] = { 0x40041390, 0x40041468, 0x400414B0, 0x400413D8, 0x40041420, 0x400414F8 }; /* throws * 3 + bats */
static u32 skinTex644[6] = { 0x40041578, 0x40041608, 0x400416E0, 0x400415C0, 0x40041650, 0x40041698 };
static u32 starTex644 = 0x40041324;
static u32 frameTex644 = 0x40040FCC;
static u32 scrollBarPos644 = 0x40040A20;
static u32 listPos644 = 0x40040A24;
static u32 positionPos644 = 0x40040A30;
static u32 starPos644 = 0x40040A3C;
static u32 windowPos644[2] = { 0x40040A28, 0x40040A2C }; /* two corners */
static u32 namePos644 = 0x40040A34;
static u32 agePos644 = 0x40040A58;
static u32 skinPos644 = 0x40040A50;
static u32 handsPos644 = 0x40040A38;
/* Sets a point to zero. */
extern "C" inline void Math_ClearVec4(void *arg) {
    f32 *v = (f32 *)arg;
    v[0] = v[1] = v[2] = 0.0f;
    v[3] = 1.0f;
}
#pragma cplusplus reset

/* Prepares the draft prospect selection screen. */
void *DraftProspectMenu_Create(void *arg0) {
    u8 *p = (u8 *)arg0;
    SeasonScreen_Create(arg0);
    *(void **)p = ((u8 *)lbl_1_data_156EB8);
    *(s32 *)(p + 0x2BA4) = -1;
    ListCursor_Create(p + 0x2BA8);
    *(s32 *)(p + 0x2C14) = 0;
    *(u8 *)(p + 0x2C18) = 0;
    *(s32 *)(p + 0x2C1C) = 0;
    *(s32 *)(p + 0x2C20) = 0;
    *(s32 *)(p + 0x2C24) = 0;
    *(s32 *)(p + 0x2C28) = 0;
    *(s32 *)(p + 0x2C2C) = 0;
    *(s32 *)(p + 0x2C30) = 0;
    *(s32 *)(p + 0x2C34) = 0;
    *(s32 *)(p + 0x2C38) = 0;
    __construct_array(p + 0x2C3C, PieceMesh_Init, PieceMesh_Destroy, 0x18, 0xA);
    __construct_array(p + 0x2D30, ModelNode_Init, ModelNode_Destroy, 0x110, 0xA);
    *(s32 *)(p + 0x37D0) = 0;
    *(s32 *)(p + 0x37E8) = 0;
    *(s32 *)(p + 0x37EC) = 0;
    *(s32 *)(p + 0x37F0) = 0;
    *(s32 *)(p + 0x37F4) = 0;
    *(s32 *)(p + 0x37F8) = 0;
    *(s32 *)(p + 0x37FC) = 0;
    memset(p + 0x37D4, 0, 0x14);
    return arg0;
}

/* Cleans up the draft prospect selection screen when it closes. */
void *DraftProspectMenu_Destroy(void *arg0, s32 arg1) {
    extern void ModelNode_Destroy();
    extern void PieceMesh_Destroy();
    extern void ListCursor_Destroy(void *, s32);
    extern void *SeasonScreen_Destroy(void *, int);
    extern void Memory_Delete(void *);
    if (arg0 != 0) {
        __destroy_arr((u8 *)arg0 + 0x2D30, ModelNode_Destroy, 0x110, 10);
        __destroy_arr((u8 *)arg0 + 0x2C3C, PieceMesh_Destroy, 0x18, 10);
        ListCursor_Destroy((u8 *)arg0 + 0x2BA8, -1);
        SeasonScreen_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus on
struct D6444C0 { virtual ~D6444C0(); };
struct S6444C0 { u8 pad[0x37D4]; D6444C0 *a[5]; };
#define DEL6444C0(off) if (*(D6444C0 **)(self + off)) { delete *(D6444C0 **)(self + off); *(D6444C0 **)(self + off) = 0; }
extern "C" void fn_1_E4D1C(void *);
/* Clears the controls and pictures from the draft prospect selection screen. */
extern "C" void DraftProspectMenu_Release(u8 *self) {
    s32 i;
    fn_1_E4D1C(self);
    for (i = 0; i < 5; i++) {
        { S6444C0 *s = (S6444C0 *)self; if (s->a[i]) { delete s->a[i]; s->a[i] = 0; } }
    }
    DEL6444C0(0x37F4);
    DEL6444C0(0x37F0);
    DEL6444C0(0x37EC);
    DEL6444C0(0x37E8);
    DEL6444C0(0x37D0);
    DEL6444C0(0x2C34);
    DEL6444C0(0x2C38);
    DEL6444C0(0x2C28);
    DEL6444C0(0x2C30);
    DEL6444C0(0x2C24);
    DEL6444C0(0x2C20);
    DEL6444C0(0x2C1C);
    DEL6444C0(0x37F8);
    DEL6444C0(0x37FC);
}
#undef DEL6444C0
#pragma cplusplus reset


#pragma cplusplus on
/* Starts showing the prospect picker and hides its frame during the transition. */
extern "C" void DraftProspectMenu_StartEnter(u8 *arg0) {
    extern void fn_1_14348(void *);
    fn_1_14348(arg0);
    (*(VObj625740 **)(arg0 + 0x37F0))->vf10(0);
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void DraftProspectMenu_Refresh(u8 *arg0) {
    extern void SeasonScreen_Refresh(void *);
    SeasonScreen_Refresh(arg0);
    (*(VObj625740 **)(arg0 + 0x37F0))->vf10(1);
}
#pragma cplusplus reset

/* Loads the resources for the draft prospect selection screen. */
void DraftProspectMenu_RequestFiles(void *arg0) {
    fn_1_230268(arg0);
    Scene_SetFiles(Scene_GetManager(), (void *)screenFiles644, 1);
    SeasonScreen_RequestCommonFiles(arg0);
}

/* Sets up the draft prospect selection screen. */
void DraftProspectMenu_Build(void *arg0) {
    SeasonScreen_Build(arg0);
    Screen_AddTitle(arg0, 0x369, textLayout644);
    DraftProspectMenu_BuildProspectPicker(arg0);
    DraftMenu_FillList(arg0);
    DraftProspectMenu_SetStep(arg0, 0);
}

#pragma cplusplus on
/* Updates the draft prospect selection screen as it runs. */
extern "C" void DraftProspectMenu_Update(Ptmf640300 *arg0) {
    Screen_Update(arg0);
    (arg0->*(arg0->pmf))();
}
#pragma cplusplus reset

void DraftProspectMenu_InstallStepMethod(void *, Unk54CB10);
void DraftProspectMenu_HandleProspectInput(void *);
void DraftMenu_ConfirmPick(u8 *);
void DraftProspectMenu_FinishProspectPrompt(u8 *);
__declspec(section ".rodata") static Unk54CB10Tbl stateMethods644 = { { { { 0, -1, (s32)DraftProspectMenu_HandleProspectInput } }, { { 0, -1, (s32)DraftMenu_ConfirmPick } }, { { 0, -1, (s32)DraftProspectMenu_FinishProspectPrompt } } } };
/* Chooses how the prospect picker will respond next. */
void DraftProspectMenu_SetStep(void *arg0, int arg1) {
    Unk54CB10Tbl tbl;
    *(int *)((char *)arg0 + 0x2ba4) = arg1;
    tbl = stateMethods644;
    DraftProspectMenu_InstallStepMethod(arg0, tbl.e[arg1]);
}

/* Installs the active prospect picker behavior. */
void DraftProspectMenu_InstallStepMethod(void *__restrict arg0, Unk54CB10 arg1) {
    s32 *__restrict src = (s32 *)&arg1;
    s32 *__restrict dst = (s32 *)((u8 *)arg0 + 0x2B98);
    dst[0] = src[0];
    dst[1] = src[1];
    dst[2] = src[2];
}

#pragma cplusplus on
#pragma cplusplus on
#pragma dont_inline off

#pragma cplusplus on
#pragma dont_inline off
/* The five-sided ability chart: every side is two flat-coloured shapes, the filled wedge and its border. */
class ChartShape644 { public: virtual void vf08(); virtual void vf0C(); virtual void show(int); char pad[0x10C]; };
class DraftScreen644 {
public:
    char pad[0x2D30]; ChartShape644 shapes[10];
    ChartShape644 *shape(s32 side, s32 border) { return &shapes[side * 2 + border]; }
};
/* Starts closing the prospect picker and hides its controls. */
extern "C" void DraftProspectMenu_StartLeave(u8 *arg0) {
    extern void fn_1_17308(void *);
    DraftScreen644 *self = (DraftScreen644 *)arg0;
    s32 i;
    fn_1_17308(arg0);
    (*(VObj625740 **)(arg0 + 0x37F0))->vf10(0);
    for (i = 0; i < 5; i++) {
        self->shape(i, 0)->show(0);
        self->shape(i, 1)->show(0);
    }
}
#pragma dont_inline reset
#pragma cplusplus reset
#pragma dont_inline reset
#pragma cplusplus reset
#pragma cplusplus reset
#pragma cplusplus on
extern "C" s32 Input_IsNextTabPressed(s32);
extern "C" s32 Input_IsPreviousTabPressed(s32);
extern "C" s32 Draft_CheckRoom(void *, s32, u8);
extern "C" void DraftMenu_DrawProspect(u8 *arg0, s32 arg1);
extern "C" void CandidateList_NextTab(void *arg0);
extern "C" void CandidateList_PrevTab(void *arg0);
extern "C" s32 Input_IsDeletePressed(s32);
extern "C" void RosterPanel_ShowNextPage(void *);
extern "C" s32 CandidateList_GetSelectedIndex(void *);
extern "C" u8 fn_1_644D90(u8 *arg0, s32 arg1);
extern "C" void *Draft_GetBoard(void);
extern "C" void *Draft_Get(void);
extern "C" u16 *Draft_GetProspect(void *, s32);
extern "C" void MessageWindow_SetText(void *arg0, s32 arg1, s32 arg2);
extern "C" void MessageWindow_Open(void *obj, s32 flg, s32 on);
struct W644A8C {
    virtual s32 vf08();
    virtual s32 vf0C();
    virtual s32 vf10();
    virtual s32 vf14();
    virtual s32 vf18();
    virtual s32 vf1C();
    virtual s32 vf20();
    virtual s32 vf24();
    virtual s32 vf28();
    virtual s32 vf2C();
    virtual s32 vf30();
    virtual s32 vf34();
    virtual s32 vf38();
    virtual s32 vf3C();
    virtual s32 vf40();
    virtual s32 vf44();
    virtual s32 vf48();
    virtual s32 vf4C();
    virtual s32 vf50();
    virtual s32 vf54();
    virtual s32 vf58();
    virtual s32 vf5C();
    virtual s32 vf60();
    virtual s32 vf64();
};
struct S644A8C { u8 pad[0x2C18]; u8 m2c18; u8 pad2[0x2C28 - 0x2C19]; void *m2c28; W644A8C *m2c2c; u8 pad3[0x37F0 - 0x2C30]; void *m37f0; u8 pad4[4]; void *m37f8; void *m37fc; };
/* Lets the player browse the prospects and request a draft pick. */
extern "C" void DraftProspectMenu_HandleProspectInput(void *self_) {
    S644A8C *self = (S644A8C *)self_;
    s32 t = self->m2c2c->vf4C();
    if (t == 4 || t == 2) {
        self->m2c18 = 0;
        DraftMenu_DrawProspect((u8 *)self, 0);
    } else if (t == 1) {
        self->m2c18 = 1;
        DraftMenu_DrawProspect((u8 *)self, 1);
    } else if (self->m2c2c->vf64() == 0) {
        if (Input_IsNextTabPressed(0)) {
            CandidateList_NextTab(self->m2c2c);
            DraftMenu_DrawProspect((u8 *)self, self->m2c18);
        } else if (Input_IsPreviousTabPressed(0)) {
            CandidateList_PrevTab(self->m2c2c);
            DraftMenu_DrawProspect((u8 *)self, self->m2c18);
        } else if (Input_IsDeletePressed(0)) {
            RosterPanel_ShowNextPage(self->m2c28);
            Sound_PlayEffect(Engine_GetSound(), 0x1004);
        } else if (Input_IsHelpPressed()) {
            SeasonScreen_OpenHelpOverlay(self);
        } else if (self->m2c2c->vf38()) {
            if (Input_IsAcceptPressed(0)) {
                s32 idx = CandidateList_GetSelectedIndex(self->m2c2c);
                if (((s32 (*)(u8 *, s32))fn_1_644D90)((u8 *)self->m2c2c, idx)) {
                    Sound_PlayEffect(Engine_GetSound(), 0x1003);
                    return;
                }
                void *prospect = ((void *(*)(s32))PlayerTable_GetById)(*(u16 *)Draft_GetProspect(((void *(*)(void *))Draft_GetBoard)(Draft_Get()), idx));
                s32 r = Draft_CheckRoom(Roster_GetManager(), (s32)Season_GetUserTeam(), PackedPlayer_GetMainPosition(prospect));
                if (r == 2) {
                    ((void (*)(void *, s32, s32))MessageWindow_SetText)(self->m37fc, Text_GetSeasonText(0x18, 4), 1);
                    ((void (*)(void *, s32, s32))MessageWindow_Open)(self->m37fc, 1, 1);
                    DraftProspectMenu_SetStep(self, 2);
                } else if (r == 3) {
                    ((void (*)(void *, s32, s32))MessageWindow_SetText)(self->m37fc, Text_GetSeasonText(0x18, 3), 1);
                    ((void (*)(void *, s32, s32))MessageWindow_Open)(self->m37fc, 1, 1);
                    DraftProspectMenu_SetStep(self, 2);
                } else if (r == 1) {
                    ((void (*)(void *, s32, s32))MessageWindow_SetText)(self->m37fc, Text_GetSeasonText(0x18, 2), 1);
                    ((void (*)(void *, s32, s32))MessageWindow_Open)(self->m37fc, 1, 1);
                    DraftProspectMenu_SetStep(self, 2);
                } else {
                    YesNoWindow_Open(self->m37f8, 1, 1);
                    DraftProspectMenu_SetStep(self, 1);
                }
                CandidateList_SetCursorStill(self->m2c2c, 1);
            }
        } else if (Input_IsAcceptPressed(0)) {
            YesNoWindow_Open(self->m37f8, 1, 1);
            DraftProspectMenu_SetStep(self, 1);
            CursorFrame_SetStill(self->m37f0, 1);
        }
    }
}
#pragma cplusplus reset


u8 fn_1_644D90(u8 *arg0, s32 arg1) {
    return arg0[arg1 + 0x173C];
}

#pragma cplusplus on
extern "C" s32 CandidateList_GetSelectedIndex(void *);
extern "C" void *Draft_Get(void);
extern "C" void *Draft_GetBoard(void);
extern "C" u16 *Draft_GetProspect(void *, s32);
extern "C" void Draft_CommitPick(void *, s32, void *);
extern "C" void Draft_RemoveProspect(void *, s32);
extern "C" void SeasonModeTask_GetSceneQueue();
extern "C" void SeasonSceneQueue_Clear();
extern "C" void SeasonSceneQueue_QueueOfficeReturn();
class VObj64160C;
#pragma cplusplus reset

/* Restores prospect list input when the message stops moving. */
void DraftProspectMenu_FinishProspectPrompt(u8 *arg0) {
    if (Window_IsMoving(*(void **)(arg0 + 0x37FC)) == 0) {
        CandidateList_SetCursorStill(*(void **)(arg0 + 0x2C2C), 0);
        DraftProspectMenu_SetStep(arg0, 0);
    }
}

#pragma cplusplus on
/* Takes the prospect the user chose, or passes, after the question. */
extern "C" void DraftMenu_ConfirmPick(u8 *arg0) {
    if (YesNoWindow_IsWaiting(*(void **)(arg0 + 0x37F8)) == 0) {
        if (YesNoWindow_ReadAnswer(*(void **)(arg0 + 0x37F8)) != 0) {
            void *team = Season_GetUserTeam();
            if (arg0[0x2C18] != 0) {
                s32 idx = CandidateList_GetSelectedIndex(*(void **)(arg0 + 0x2C2C));
                u16 *entry;
                Draft_Get();
                entry = Draft_GetProspect(Draft_GetBoard(), idx);
                Draft_Get();
                Draft_CommitPick(Draft_GetBoard(), *entry, team);
                Draft_RemoveProspect(Draft_Get(), *entry);
            } else {
                Draft_Get();
                Draft_CommitPick(Draft_GetBoard(), 0, team);
            }
            SeasonModeTask_Get();
            SeasonModeTask_GetSceneQueue();
            SeasonSceneQueue_Clear();
            SeasonModeTask_Get();
            SeasonModeTask_GetSceneQueue();
            SeasonSceneQueue_QueueOfficeReturn();
            ((VObj64160C *)arg0)->vfC0(0x1A1, 0);
            Screen_SetState(arg0, 7);
        } else {
            CursorFrame_SetStill(*(void **)(arg0 + 0x37F0), 0);
            CandidateList_SetCursorStill(*(void **)(arg0 + 0x2C2C), 0);
            DraftProspectMenu_SetStep(arg0, 0);
        }
    }
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" u8 PackedPlayer_GetThrowingHand(void *);
extern "C" u8 PackedPlayer_GetBattingSide(void *);
extern "C" s32 DraftProspectMenu_CalcAbilityChartRadius(void *, void *, s32);
extern "C" void DraftProspectMenu_DrawAbilityChartSegment(void *, s32, s32, s32);
extern "C" u8 PackedPlayer_GetSkinColor(void *);
extern "C" void HelpBox_SetText(void *, void *);
extern "C" void DraftHelpBox_SetHelpTextVisible(void *, s32);
extern u32 lbl_1_bss_209F0[]; /* the 70 prospects' list texts */
#pragma use_lmw_stmw on
/* One row of the June draft list (scene layout 0x369): arg1 != 0 shows the prospect under the list cursor,
   0 hides the row. Shows a number from the player database (vf10 of the record, next to Age by id: probably
   the age), the throws/bats picture, the potential stars (rank 0-4 from table A word 4 -> rank + 1 stars of
   5, pitcher or batter rank by the main position), the five-sided ability chart, the skin tone picture,
   the pitcher/fielder picture and the prospect's name text (lbl_1_bss_209F0, built by DraftMenu_FillList).
   Reads only: no record setter is called. */
#pragma cplusplus on
extern "C" u8 PackedPlayer_GetThrowingHand(void *);
extern "C" u8 PackedPlayer_GetBattingSide(void *);
extern "C" s32 DraftProspectMenu_CalcAbilityChartRadius(void *, void *, s32);
extern "C" void DraftProspectMenu_DrawAbilityChartSegment(void *, s32, s32, s32);
extern "C" u8 PackedPlayer_GetSkinColor(void *);
extern "C" void HelpBox_SetText(void *, void *);
extern "C" void DraftHelpBox_SetHelpTextVisible(void *, s32);
extern u32 lbl_1_bss_209F0[]; /* the 70 prospects' list texts */
struct Place644F18 { f32 x, y, z, w; } __attribute__((aligned(16)));
#pragma use_lmw_stmw on
/* One row of the June draft list (scene layout 0x369): arg1 != 0 shows the prospect under the list cursor,
   0 hides the row. Shows a number from the player database (vf10 of the record, next to Age by id: probably
   the age), the throws/bats picture, the potential stars (rank 0-4 from table A word 4 -> rank + 1 stars of
   5, pitcher or batter rank by the main position), the five-sided ability chart, the skin tone picture,
   the pitcher/fielder picture and the prospect's name text (lbl_1_bss_209F0, built by DraftMenu_FillList).
   Reads only: no record setter is called. */
#pragma dont_inline off
/* Shows the prospect under the cursor: age, hands, potential stars and ability chart. */
extern "C" void DraftMenu_DrawProspect(u8 *arg0, s32 arg1) {
    Place644F18 buf1;
    Place644F18 buf2;
    Place644F18 buf3;
    u8 *p;
    s32 idx;
    u8 *q;
    void *rec;
    u16 *entry;
    u32 pic;
    DraftScreen644 *self = (DraftScreen644 *)arg0;
    if (arg1 != 0) {
        idx = CandidateList_GetSelectedIndex(*(void **)(arg0 + 0x2C2C));
        Draft_Get();
        entry = Draft_GetProspect(Draft_GetBoard(), idx);
        rec = PlayerTable_GetById((void *)entry[0]);
        NumberText_SetValue(*(void **)(arg0 + 0x37EC), ((RetirePlayerDb *)Season_GetMode())->vf10(rec), 1, 0);
        if (PackedPlayer_GetThrowingHand(rec) == 0 && PackedPlayer_GetBattingSide(rec) == 0) {
            pic = handsTex644[0];
        } else if (PackedPlayer_GetThrowingHand(rec) == 0 && PackedPlayer_GetBattingSide(rec) == 1) {
            pic = handsTex644[1];
        } else if (PackedPlayer_GetThrowingHand(rec) == 0 && PackedPlayer_GetBattingSide(rec) == 2) {
            pic = handsTex644[2];
        } else if (PackedPlayer_GetThrowingHand(rec) == 1 && PackedPlayer_GetBattingSide(rec) == 0) {
            pic = handsTex644[3];
        } else if (PackedPlayer_GetThrowingHand(rec) == 1 && PackedPlayer_GetBattingSide(rec) == 1) {
            pic = handsTex644[4];
        } else if (PackedPlayer_GetThrowingHand(rec) == 1 && PackedPlayer_GetBattingSide(rec) == 2) {
            pic = handsTex644[5];
        }
        Picture_Load(*(void **)(arg0 + 0x37D0), 0x369, pic);
        SeasonLayout_GetPicturePosition(&buf1, 0x369, handsPos644);
        Pane_SetPos(*(void **)(arg0 + 0x37D0), &buf1);
        p = arg0;
        for (s32 i = 0; i < 5; i++) {
            s32 on;
            if (PackedPlayer_GetMainPosition(rec) == 1) {
                on = i < (s32)(PlayerTable_GetPitcherStars((void *)entry[0]) + 1);
            } else {
                on = i < (s32)(PlayerTable_GetBatterStars((void *)entry[0]) + 1);
            }
            (*(VObj625740 **)(p + 0x37D4))->vf10(on);
            p += 4;
        }
        for (s32 i = 0; i < 5; i++) {
            s32 a = DraftProspectMenu_CalcAbilityChartRadius(arg0, rec, i % 5);
            DraftProspectMenu_DrawAbilityChartSegment(arg0, i, a, DraftProspectMenu_CalcAbilityChartRadius(arg0, rec, (i + 1) % 5));
        }
        Picture_Load(*(void **)(arg0 + 0x37E8), 0x369, skinTex644[PackedPlayer_GetSkinColor(rec) % 6]);
        SeasonLayout_GetPicturePosition(&buf2, 0x369, skinPos644);
        Pane_SetPos(*(void **)(arg0 + 0x37E8), &buf2);
        Picture_Load(*(void **)(arg0 + 0x2C20), 0x369, positionTex644[PackedPlayer_GetMainPosition(rec) == 1]);
        SeasonLayout_GetPicturePosition(&buf3, 0x369, positionPos644);
        Pane_SetPos(*(void **)(arg0 + 0x2C20), &buf3);
        HelpBox_SetText(*(void **)(arg0 + 0x2C30), ((u8 (*)[0x70])lbl_1_bss_209F0)[idx]);
    } else {
        q = arg0;
        for (s32 k = 0; k < 5; k++) {
            (*(VObj625740 **)(q + 0x37D4))->vf10(0);
            q += 4;
        }
    }
    (*(VObj625740 **)(arg0 + 0x37EC))->vf10(arg1);
    (*(VObj625740 **)(arg0 + 0x37D0))->vf10(arg1);
    (*(VObj625740 **)(arg0 + 0x37E8))->vf10(arg1);
    DraftHelpBox_SetHelpTextVisible(*(void **)(arg0 + 0x2C30), arg1);
    for (s32 k = 0; k < 5; k++) {
        self->shape(k, 0)->show(arg1);
        self->shape(k, 1)->show(arg1);
    }
}
#pragma dont_inline reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma cplusplus on
extern "C" u8 PackedPlayer_GetTrajectory(void *);
extern "C" u8 PackedPlayer_GetStamina(void *);
extern "C" u8 PackedPlayer_GetControl(void *);
extern "C" u8 PackedPlayer_GetErrorResistance(void *);
extern "C" u8 PackedPlayer_GetFielding(void *);
extern "C" u8 PackedPlayer_GetArmStrength(void *);
extern "C" u8 PackedPlayer_GetRunSpeed(void *);
extern "C" u8 PackedPlayer_GetPower(void *);
extern "C" u8 PackedPlayer_GetContact(void *);
extern "C" u8 PackedPlayer_GetPitchSpeed(void *);
extern "C" u8 Pitch_KmhToMph(u8);
extern "C" u8 PackedPlayer_GetPitchType(void *, u8);
extern "C" u8 PackedPlayer_GetPitchLevel(void *, u8);
/* Length, 0 to 50, of one of the five sides of a prospect's ability chart. A pitcher's sides are
   control (0), top speed (1), stamina (2), breaking pitches (3) and fielding (4). */
extern "C" s32 DraftProspectMenu_CalcAbilityChartRadius(void *self, void *player, s32 side) {
    s32 length = 0;
    if (PackedPlayer_GetMainPosition(player) == 1) {
        if (side == 0) {
            length = PackedPlayer_GetControl(player) / 4.0f;
        } else if (side == 1) {
            length = (Pitch_KmhToMph(PackedPlayer_GetPitchSpeed(player)) - 50) / 0.86399996f;
        } else if (side == 2) {
            length = PackedPlayer_GetStamina(player) / 4.0f;
        } else if (side == 3) {
            s32 count = 0;
            s32 total = 0;
            s32 i;
            for (i = 2; i < 12; i++) {
                if (PackedPlayer_GetPitchType(player, i)) {
                    count++;
                    total += PackedPlayer_GetPitchLevel(player, i);
                }
            }
            if (count != 0) {
                length += count / 0.24f;
                length += (f32)total / count / 0.08f;
                if (length > 50) length = 50;
            }
        } else if (side == 4) {
            length = (PackedPlayer_GetFielding(player) - 1) / 0.28f;
        }
    } else {
        if (side == 0) {
            length += PackedPlayer_GetTrajectory(player) / 0.12f;
            length += (PackedPlayer_GetContact(player) - 1) / 0.52f;
        } else if (side == 1) {
            length = (PackedPlayer_GetRunSpeed(player) - 1) / 0.26f;
        } else if (side == 2) {
            length = PackedPlayer_GetPower(player) / 3.6f;
        } else if (side == 3) {
            length = (PackedPlayer_GetArmStrength(player) - 1) / 0.28f;
        } else if (side == 4) {
            length += (PackedPlayer_GetFielding(player) - 1) / 0.56f;
            length += (PackedPlayer_GetErrorResistance(player) - 1) / 0.56f;
        }
    }
    return length;
}
#pragma cplusplus reset
extern void Math_CopyVec4_F118(void *, void *);
extern void *Math_SetVec4(void *, f32, f32, f32);
extern void *PieceMesh_GetPiece(void *, s32);
extern void MeshVertex_Init(void *);
extern void MeshVertex_SetColor(void *, void *);
extern void MeshPiece_Reset(void *);
extern void MeshPiece_Build(void *);
extern void MeshPiece_AddVertex(void *, void *);
extern void Vec_Add(void *, void *, void *);
void DraftProspectMenu_CalcChartCorner(f32 *arg0, s32 arg1, s32 arg2, f32 arg3);
typedef struct Vertex6457 { Point6457 pos; Point6457 normal; Point6457 color; f32 u, v; } Vertex6457;
/* Draws one side of the ability chart: the wedge from the centre to the two corners (whose distances
   are the two abilities), and the thinner strip along its outer edge. */
void DraftProspectMenu_DrawAbilityChartSegment(void *self, s32 side, s32 from, s32 to) {
    s32 corners[6] = { 0, 70, 150, 210, 290, 360 };
    Point6457 outerA;
    Point6457 outerB;
    Point6457 innerA;
    Point6457 innerB;
    Vertex6457 vertex;
    void *wedge;
    void *border;
    f32 angleA;
    f32 angleB;
    Math_ClearVec4(&outerA);
    Math_ClearVec4(&outerB);
    Math_ClearVec4(&innerA);
    Math_ClearVec4(&innerB);
    wedge = PieceMesh_GetPiece((u8 *)self + side * 0x18 + 0x2C3C, 0);
    border = PieceMesh_GetPiece((u8 *)self + (side + 5) * 0x18 + 0x2C3C, 0);
    angleA = 3.1415927f * (corners[side % 5] + 180) / 180.0f;
    angleB = 3.1415927f * (corners[(side + 1) % 5] + 180) / 180.0f;
    {
        Point6457 sum;
        Point6457 corner;
        Point6457 flat;
        DraftProspectMenu_CalcChartCorner(&corner.x, (s32)self, from, angleA);
        Vec_Add(&sum, &corner, &chartCentre644);
        Math_CopyVec4_F118(&outerA, &sum);
        Math_CopyVec4_F118(&outerA, Math_SetVec4(&flat, outerA.x, outerA.y, 0.0f));
    }
    {
        Point6457 sum;
        Point6457 corner;
        Point6457 flat;
        DraftProspectMenu_CalcChartCorner(&corner.x, (s32)self, to, angleB);
        Vec_Add(&sum, &corner, &chartCentre644);
        Math_CopyVec4_F118(&outerB, &sum);
        Math_CopyVec4_F118(&outerB, Math_SetVec4(&flat, outerB.x, outerB.y, 0.0f));
    }
    from -= 2;
    to -= 2;
    if (from < 2) from = 2;
    if (to < 2) to = 2;
    {
        Point6457 sum;
        Point6457 corner;
        Point6457 flat;
        DraftProspectMenu_CalcChartCorner(&corner.x, (s32)self, from, angleA);
        Vec_Add(&sum, &corner, &chartCentre644);
        Math_CopyVec4_F118(&innerA, &sum);
        Math_CopyVec4_F118(&innerA, Math_SetVec4(&flat, innerA.x, innerA.y, 0.0f));
    }
    {
        Point6457 sum;
        Point6457 corner;
        Point6457 flat;
        DraftProspectMenu_CalcChartCorner(&corner.x, (s32)self, to, angleB);
        Vec_Add(&sum, &corner, &chartCentre644);
        Math_CopyVec4_F118(&innerB, &sum);
        Math_CopyVec4_F118(&innerB, Math_SetVec4(&flat, innerB.x, innerB.y, 0.0f));
    }
    MeshVertex_Init(&vertex);
    MeshVertex_SetColor(&vertex, &wedgeColor644);
    MeshPiece_Reset(wedge);
    {
        Point6457 centreX;
        Point6457 centreY;
        vertex.pos.x = ((Point6457 *)Math_SetVec4(&centreX, chartCentre644.x, chartCentre644.y, 0.0f))->x;
        vertex.pos.y = ((Point6457 *)Math_SetVec4(&centreY, chartCentre644.x, chartCentre644.y, 0.0f))->y;
    }
    MeshPiece_AddVertex(wedge, &vertex);
    vertex.pos.x = outerA.x;
    vertex.pos.y = outerA.y;
    MeshPiece_AddVertex(wedge, &vertex);
    vertex.pos.x = outerB.x;
    vertex.pos.y = outerB.y;
    MeshPiece_AddVertex(wedge, &vertex);
    MeshPiece_Build(wedge);
    MeshVertex_SetColor(&vertex, &borderColor644);
    MeshPiece_Reset(border);
    vertex.pos.x = outerA.x;
    vertex.pos.y = outerA.y;
    MeshPiece_AddVertex(border, &vertex);
    vertex.pos.x = outerB.x;
    vertex.pos.y = outerB.y;
    MeshPiece_AddVertex(border, &vertex);
    vertex.pos.x = innerB.x;
    vertex.pos.y = innerB.y;
    MeshPiece_AddVertex(border, &vertex);
    vertex.pos.x = innerA.x;
    vertex.pos.y = innerA.y;
    MeshPiece_AddVertex(border, &vertex);
    MeshPiece_Build(border);
}


extern void Math_ClearVec4(void *);
extern f32 Math_SinFloat_2BFD3C(f32);
extern f32 Math_CosFloat_5B8FE0(f32);
#pragma fp_contract off
/* Computes the position of a corner of the prospect’s ability chart. */
void DraftProspectMenu_CalcChartCorner(f32 *arg0, s32 arg1, s32 arg2, f32 arg3) {
    f32 v[4] __attribute__((aligned(16)));
    f32 a;
    f32 b;
    Math_ClearVec4(arg0);
    Math_ClearVec4(v);
    v[0] = 0.0f;
    v[1] = (f32)arg2;
    a = v[1] * Math_SinFloat_2BFD3C(arg3);
    arg0[0] = v[0] * Math_CosFloat_5B8FE0(arg3) - a;
    b = v[1] * Math_CosFloat_5B8FE0(arg3);
    arg0[1] = v[0] * Math_SinFloat_2BFD3C(arg3) - b;
    return;
}
#pragma fp_contract reset
#pragma cplusplus on
extern "C" s32 fn_1_6464F8(u8 *arg0, s32 arg1);
extern "C" s32 Math_GetRectHeight(...);
extern "C" s32 Math_GetRectWidth(...);
extern "C" s32 CursorFrame_SetSize(...);
extern "C" s32 DraftScoutingText_Get(...);
extern "C" s32 DraftScoutingText_BuildPlayerReview(...);
extern "C" s32 Draft_GetRound(...);
extern "C" s32 CandidateList_SetPlateMark(...);
extern "C" s32 CandidateList_AddPlayer(...);
struct Vec646354 { f32 x, y, z, w; } __attribute__((aligned(16)));
struct C646354 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual Vec646354 vf38();
};
#pragma cplusplus on
extern "C" void *MessageWindow_New(void *, s32, s32);
extern "C" void *Screen_CreatePanel(void *, s32);
extern "C" void HelpBox_SetLines(void *, s32);
extern "C" void Window_AddText(void *, s32, u32, s32, u32);
extern "C" void *CandidateList_New(void *, void *, void *);
extern "C" void *DraftHelpBox_New(void *);
extern "C" void Node_SetAlpha(void *, f32);
extern "C" void ModelNode_SetRenderState(void *, void *);
extern "C" void ModelNode_SetShader(void *, void *);
extern "C" void ModelNode_SetTextureSet(void *, void *);
extern "C" void PieceMesh_SetPieceCount(void *, s32);
extern "C" void MeshPiece_AllocVertices(void *, s32, s32);
extern "C" void MeshPiece_SetTexture(void *, s32);
extern "C" void *RenderState_GetOverlay(void);
extern "C" void *RenderState_Create(void);
extern "C" void RenderState_SetDepthTest(void *, s32);
extern "C" void RenderState_SetDepthWrite(void *, s32);
extern "C" void RenderState_SetBlend(void *, s32);
extern "C" void RenderState_SetBlendMode(void *, s32);
extern "C" void RenderState_SetAlphaTest(void *, s32);
extern "C" void RenderState_SetLighting(void *, s32);
extern "C" void RenderState_SetFog(void *, s32);
extern "C" void Pane_AddX(void *, f32);
extern "C" void Camera_SetMode(void *, s32);
extern "C" void *Camera_Create(void *);
extern "C" void *NullTextures_Get(void);
extern "C" void *Scene_Init(void *);
struct Place645D { f32 x, y, z, w; } __attribute__((aligned(16)));
class Widget645D {
public:
    virtual void release(); virtual void v0C(); virtual void show(int); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void moveTo(void *); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void setWidth(f32); virtual void setHeight(f32);
};
class Shape645D : public Widget645D { public: char pad[0x10C]; };
struct Line645D { u8 pad[0x18]; };
struct Screen645D {
    u8 pad0[0x2C1C];
    Widget645D *texts;       /* 2C1C */
    Widget645D *position;    /* 2C20 */
    Widget645D *listFrame;   /* 2C24 */
    Widget645D *scrollBar;   /* 2C28 */
    Widget645D *list;        /* 2C2C */
    Widget645D *name;        /* 2C30 */
    void *chartNode;         /* 2C34 */
    void *chartCamera;       /* 2C38 */
    Line645D lines[10];      /* 2C3C */
    u8 pad1[4];
    Shape645D shapes[10];    /* 2D30 */
    Widget645D *hands;       /* 37D0 */
    Widget645D *stars[5];    /* 37D4 */
    Widget645D *skin;        /* 37E8 */
    Widget645D *age;         /* 37EC */
    Widget645D *cursor;      /* 37F0 */
    Widget645D *window;      /* 37F4 */
    Widget645D *confirm;     /* 37F8 */
    Widget645D *message;     /* 37FC */
};
/* Builds the June draft screen: the list of prospects, the selected one's data, the ability chart and the windows. */
extern "C" void DraftProspectMenu_BuildProspectPicker(Screen645D *self) {
    Place645D barPlace, listPlace, windowPlace, windowEnd, windowEnd2, positionPlace, namePlace, agePlace, starPlace;
    self->listFrame = (Widget645D *)Picture_AddFromFile(Screen_GetLayer(self, 9), 0x369, frameTex644, 0);
    self->scrollBar = (Widget645D *)RosterPanel_New(Screen_GetLayer(self, 9));
    Pane_SetRoot(self->scrollBar, 0);
    SeasonLayout_GetPicturePosition(&barPlace, 0x369, scrollBarPos644);
    Pane_SetPos(self->scrollBar, &barPlace);
    RosterPanel_SetMode(self->scrollBar, 0);
    self->list = (Widget645D *)CandidateList_New(self, Screen_GetLayer(self, 9), (void *)1);
    SeasonLayout_GetPicturePosition(&listPlace, 0x369, listPos644);
    self->list->moveTo(&listPlace);
    self->window = (Widget645D *)Screen_CreatePanel(Screen_GetLayer(self, 9), 1);
    Pane_SetRoot(self->window, 0);
    SeasonLayout_GetPicturePosition(&windowPlace, 0x369, windowPos644[0]);
    Pane_SetPos(self->window, &windowPlace);
    SeasonLayout_GetIntegerBounds(&windowEnd, 0x369, windowPos644[0], windowPos644[1]);
    self->window->setWidth(Rect_GetWidth(&windowEnd));
    SeasonLayout_GetIntegerBounds(&windowEnd2, 0x369, windowPos644[0], windowPos644[1]);
    self->window->setHeight(Rect_GetHeight(&windowEnd2));
    self->texts = (Widget645D *)Window_New(Screen_GetLayer(self, 9));
    Pane_SetRoot(self->texts, 0);
    Window_AddText(self->texts, 0x369, textIds644, 0, 0);
    self->position = (Widget645D *)Picture_AddEmpty(Screen_GetLayer(self, 9));
    Picture_Load(self->position, 0x369, positionTex644[0]);
    SeasonLayout_GetPicturePosition(&positionPlace, 0x369, positionPos644);
    Pane_SetPos(self->position, &positionPlace);
    self->name = (Widget645D *)DraftHelpBox_New(Screen_GetLayer(self, 0xB));
    Pane_SetRoot(self->name, 0);
    HelpBox_SetLines(self->name, 2);
    SeasonLayout_GetPicturePosition(&namePlace, 0x369, namePos644);
    Pane_SetPos(self->name, &namePlace);
    self->age = (Widget645D *)NumberText_Create(Screen_GetLayer(self, 9), 0, 0x10);
    Pane_SetRoot(self->age, 0);
    NumberText_SetAlign(self->age, 1);
    NumberText_SetColor(self->age, 3);
    SeasonLayout_GetPicturePosition(&agePlace, 0x369, agePos644);
    Pane_SetPos(self->age, &agePlace);
    self->hands = (Widget645D *)Picture_AddEmpty(Screen_GetLayer(self, 9));
    Pane_SetRoot(self->hands, 0);
    {
        void *node = Memory_New(0x100);
        if (node) node = Scene_Init(node);
        self->chartNode = node;
    }
    Screen_AttachNode(self->chartNode, Screen_GetLayer(self, 9));
    {
        void *camera = Memory_New(0x2C0);
        if (camera) camera = Camera_Create(camera);
        self->chartCamera = camera;
    }
    Screen_AttachNode(self->chartCamera, self->chartNode);
    Camera_SetMode(self->chartCamera, 3);
    {
        Widget645D *material = (Widget645D *)NullTextures_Get();
        RenderState_GetOverlay();
        Widget645D *state = (Widget645D *)RenderState_Create();
        s32 i;
        RenderState_SetLighting(state, 0);
        RenderState_SetDepthTest(state, 1);
        RenderState_SetDepthWrite(state, 1);
        RenderState_SetAlphaTest(state, 0);
        RenderState_SetFog(state, 0);
        RenderState_SetBlend(state, 1);
        RenderState_SetBlendMode(state, 0);
        for (i = 0; i < 10; i++) {
            void *mesh;
            PieceMesh_SetPieceCount(&self->lines[i], 1);
            Screen_AttachNode(&self->shapes[i], self->chartNode);
            ModelNode_SetShader(&self->shapes[i], &self->lines[i]);
            ModelNode_SetTextureSet(&self->shapes[i], material);
            mesh = PieceMesh_GetPiece(&self->lines[i], 0);
            MeshPiece_SetTexture(mesh, -1);
            if (i < 5) {
                MeshPiece_AllocVertices(mesh, 1, 0x1E);
                Node_SetAlpha(&self->shapes[i], 0.75f);
            } else {
                MeshPiece_AllocVertices(mesh, 0, 0x28);
                Node_SetAlpha(&self->shapes[i], 1.0f);
            }
            self->shapes[i].show(1);
            ModelNode_SetRenderState(&self->shapes[i], state);
        }
        if (material) material->release();
        if (state) state->release();
    }
    self->skin = (Widget645D *)Picture_AddEmpty(Screen_GetLayer(self, 9));
    Pane_SetRoot(self->skin, 0);
    for (s32 i = 0; i < 5; i++) {
        self->stars[i] = (Widget645D *)Picture_AddFromFile(Screen_GetLayer(self, 9), 0x369, starTex644, 0);
        Pane_SetRoot(self->stars[i], 0);
        self->stars[i]->show(0);
        SeasonLayout_GetPicturePosition(&starPlace, 0x369, starPos644);
        Pane_SetPos(self->stars[i], &starPlace);
        Pane_AddX(self->stars[i], i * 24);
    }
    self->cursor = (Widget645D *)CursorFrame_New(Screen_GetLayer(self, 9), 0);
    Pane_SetRoot(self->cursor, 0);
    self->confirm = (Widget645D *)YesNoWindow_Add(Screen_GetLayer(self, 0xD), 1, 5, 0, 0);
    fn_1_4C488(self->confirm, 0);
    YesNoWindow_SetText(self->confirm, Text_GetSeasonText(0x18, 1), 1, 0, 0x19);
    self->message = (Widget645D *)MessageWindow_New(Screen_GetLayer(self, 0xD), 1, 5);
    Pane_SetRoot(self->message, 0);
}
#pragma cplusplus reset

struct S646354 { u8 unk0[0x2c24]; C646354 *f2c24; void *f2c28; void *f2c2c; u8 unk2c30[0x37f0 - 0x2c30]; void *f37f0; };
/* Fills the list of the 70 prospects and counts them by position. */
void DraftMenu_FillList(void * self_) {
    S646354 * self = (S646354 *)self_;
    s32 i;
    u16 *p;
    s32 id;
    for (i = 0; i < 0x46; i++) {
        p = Draft_GetProspect(((void *(*)(void *))Draft_GetBoard)(Draft_Get()), i);
        id = *p;
        ((void (*)(void *, s32, s32))CandidateList_AddPlayer)(self->f2c2c, id, ((s32 *)p)[1]);
        ((void (*)(void *, s32, s32))CandidateList_SetPlateMark)(self->f2c2c, i, ((s32 *)p)[1] != 0x20);
        if (((s32 (*)(void *))Draft_GetRound)(((void *(*)(void *))Draft_GetBoard)(Draft_Get())) == 0) {
            ((void (*)(void *, s32, void *, s32))DraftScoutingText_BuildPlayerReview)(((void *(*)(void))DraftScoutingText_Get)(), id, ((u8 (*)[0x70])lbl_1_bss_209F0)[i], 0x38);
        }
    }
    Vec646354 v;
    Math_ClearVec4(&v);
    ((void (*)(void *, f32, f32))CursorFrame_SetSize)(self->f37f0, ((f32 (*)(Vec646354 *))Math_GetRectWidth)(&self->f2c24->vf38()), ((f32 (*)(Vec646354 *))Math_GetRectHeight)(&self->f2c24->vf38()));
    TabbedScrollList_InitHeader(self->f2c2c, self->f37f0, Pane_GetPos(self->f2c24), &v, 1, 0, 0);
    ScrollList_SetCount(self->f2c2c, 0x46, -1);
    for (s32 j = 0; j < 9; j++) {
        RosterPanel_SetCellValue(self->f2c28, 1, j, fn_1_6464F8((u8 *)self->f2c2c, (u8)(j + 1)));
    }
    RosterPanel_SetCellValue(self->f2c28, 1, 9, 0x46);
}
#pragma cplusplus reset

s32 fn_1_6464F8(u8 *arg0, s32 arg1) {
    return *(s32 *)(arg0 + (arg1 - 1) * 4 + 0x96C);
}
/* from text_0064650C */
#pragma cplusplus on
/* Start-up values of the ability chart's colours and centre. */
extern "C" void *Math_SetFourFloats(void *arg0, f32 farg0, f32 farg1, f32 farg2, f32 farg3);
extern "C" void Math_SetPoint(void *arg0, f32 arg1, f32 arg2);
/* Sets the colors used for the prospect ability chart. */
extern "C" void DraftProspectMenu_InitChartColors(void) {
    ((void (*)(void *, f32, f32, f32, f32))Math_SetFourFloats)(&wedgeColor644, 0.9882353f, 1.0f, 0.0f, 0.75f);
    ((void (*)(void *, f32, f32, f32, f32))Math_SetFourFloats)(&borderColor644, 0.68235296f, 0.32156864f, 0.0f, 1.0f);
    ((void (*)(void *, f32, f32))Math_SetPoint)(&chartCentre644, 147.0f, -31.0f);
}
__declspec(section ".ctors") static void (*const DraftProspectMenu_InitChartColors_ctor)(void) = DraftProspectMenu_InitChartColors;
#pragma cplusplus reset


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
void *lbl_1_data_156EB8[96] = {
    0, 0, (void *)DraftProspectMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)DraftProspectMenu_Release, (void *)SeasonScreen_Init,
    (void *)SeasonScreen_AreFilesReady, (void *)DraftProspectMenu_RequestFiles, (void *)Screen_WaitFiles,
    (void *)Screen_StartBuild, (void *)DraftProspectMenu_Build, (void *)Screen_UpdateEnter,
    (void *)DraftProspectMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn,
    (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet,
    (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume,
    (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)DraftProspectMenu_StartEnter, (void *)fn_1_14344,
    (void *)DraftProspectMenu_Refresh, (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C,
    (void *)Screen_IsEnterOver, (void *)DraftProspectMenu_StartLeave, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328,
    (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts,
    (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748, (void *)SeasonScreen_BuildSceneHelp,
    (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
u32 lbl_1_bss_209F0[1960];
