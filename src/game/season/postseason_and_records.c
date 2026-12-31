/* Functions from 0x00613AC0 to 0x0061A9A0 of ovl_main. */
#include "common.h"
/* Picture ids (layout 0x369) of the June draft screen. Defined here and first in .data: DraftMenu_DrawProspect reads them
   from one base register (lbl_1_data_156E48 + offset), which the compiler only does for data of its own
   translation unit. Groups after 0x156E70 are split by their uses where known, otherwise one word each. */
extern void *Season_GetCalendar(void);
extern s32 Season_GetMonth(void *);
extern s32 Season_GetDayOfMonth(void *);


extern u32 Season_GetToday(void);
extern void *Season_GetUserTeam(void);
s32 Team_GetLeague(void *);
#pragma cplusplus on
class VObj619FA8 {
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
    virtual void vf2C(s32);
    virtual void vf30(s32);
    virtual void vf34(s32);
    virtual void vf38(s32);
    virtual void vf3C(s32);
    virtual void vf40(s32);
};
#pragma cplusplus reset

typedef struct Unk618Entry { s32 w[10]; } Unk618Entry;
void *TieNode_Create();
extern void *memset(void *, int, unsigned long);
void SeasonTeamCell_SetTeam(void *, void *, s32, s32);
void Bracket_ClearSwaps(u8 *arg0);
#pragma cplusplus on
struct VObjDel44E4D4 { virtual ~VObjDel44E4D4(); };
extern "C" void Memory_Delete(void *);
#pragma cplusplus reset
extern u32 fn_1_107A00(s32, s32, s32);
extern void *Season_GetUserTeam(void);
struct Rod12_6155 { u32 a, b, c; };
extern void *lbl_1_data_155438[];
extern void *lbl_1_data_15542C[];
void DaySimulator_SetActive(void *arg0, u8 arg1);
extern u32 Season_GetToday(void);
extern s32 Season_IsEventDay(void *, s32, u32);
s32 Postseason_PickQualifiers(s32 arg0);
void Standings_SetMagicNumber(void *arg0, s32 arg1, s32 arg2);
extern void *lbl_1_data_155470[];
extern void NumberText_SetValue(void *, s32, s32, s32);
extern void Memory_Delete(void *);
void *BracketMoveStore_Create(void *);
void *TeamSeriesMap_Destroy(void *, int);
void *BracketScreen_DestroyMoves(void *, int);
void *BracketLines_Destroy(void *, s32);
#pragma cplusplus on
struct Obj6154FC { char pad0[0x58]; void (Obj6154FC::*m58)(); };
#pragma cplusplus reset
extern void TodayParksPanel_Step(void *);
extern s32 TodayParksPanel_IsFadeDone(void *);
extern s32 Bracket_FindTeamPlace(u8 *, s32, s32);
extern void NumberText_SetColor(void *, s32);
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
void Bracket_SetSwapped(void *, int, char);
#pragma cplusplus on
struct VCls615 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual int vf1C();
};
#pragma cplusplus reset
#pragma cplusplus on
struct V616200 { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(void *); };
#pragma cplusplus reset
#pragma cplusplus on
class L615BA4Sub {
public:
    virtual void v0();
    virtual void v3(f32, s32);
    virtual void v2();
    virtual void v5(f32);
};
class L615BA4Obj {
public:
    char pad00[0x798];
    L615BA4Sub *m798;
    L615BA4Sub *m79C;
    L615BA4Sub *m7A0;
    L615BA4Sub *m7A4;
};
#pragma cplusplus reset
extern s32 BracketScreen_StartDay(void *);
extern void fn_1_5F51A8(u8 *, int);
#pragma cplusplus on
class Obj63999C {
public:
    u8 pad0[0x38];
    int state;
    int prevState;
};
typedef void (Obj63999C::*Obj63999CFn)();
#pragma cplusplus reset
extern void PassingPicture_Build(void *);
extern void PassingPicture_Draw(void *);
extern void PassingPicture_Create(void *);
extern void *lbl_1_data_1555D8[];
extern void PassingPicture_Destroy(void *, s32);
extern void PassingPicture_Start(void *);
extern void Node_SetChildrenDrawPass(void *, s32);
extern void Standings_UpdateLeague(s32);
extern void Standings_UpdateDivision(s32, s32);
extern const f32 lbl_1_rodata_3EF78[];
extern u32 lbl_1_data_1555B8[];
extern u32 lbl_1_data_1555D0[];
extern void Pane_SetRoot(void *, s32);
extern s32 DaySimulator_GetGameCount(void *);
extern s32 fn_1_615AB8(u8 *arg0);
extern int BracketMoveStore_Push(void *arg0);
extern void Memory_Delete(void *);
extern void Screen_AttachNode(void *, void *);
extern void *lbl_1_data_155518[];
extern void *TieNode_CreateSentinel(void *);
extern void TeamList_CreateCopy(void *, void *);
extern void *Postseason_PickMostWins(void *);
extern s32 TeamRecord_GetWins(void *);
extern void *Postseason_BreakTieByRecords(void *);
extern void TeamList_Destroy(void *, int);
#pragma cplusplus on
class T618D50Obj {
public:
    virtual void m0(); virtual void m1(); virtual void m2(); virtual void *vf14();
};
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
struct VObj6147B8 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(int);
};
#pragma cplusplus reset
#pragma cplusplus on
struct VObj625740 { virtual void vf08(); virtual void vf0C(); virtual void vf10(int); };
#pragma cplusplus reset
#pragma cplusplus on
struct VObj610A34 { virtual void vf08(int); };
#pragma cplusplus reset
extern s32 Season_GetMonth(void *);
extern void Pane_SetPos(void *, void *);
typedef struct L617_Node { u8 pad[8]; s32 u8_; s32 uC; struct L617_Node *left; struct L617_Node *right; } L617_Node;
extern void *Season_GetCalendar(void);
extern void *Picture_AddFromFile(void *, s32, u32, s32);
extern s32 Season_GetEventDate(void *, s32);
extern s32 Postseason_GetSeriesTeam(void *, s32);
extern s32 *Postseason_GetSeries(s32);
struct D8008_Tree;
extern s32 Season_IsTeamPlace();
extern void AwardEntry_InitPlayerEntry(void *);
extern s32 Season_CountTeams();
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
extern "C" int DaySimulator_IsRunning(u8 *);
#pragma cplusplus reset
extern __declspec(section ".data") u32 gTeamHistory;
extern __declspec(section ".data") u32 gTeamHistorySize[2];
typedef struct L632_Ent { u32 p0; u32 p1; s32 v[2]; s32 pad:25; s32 sel:3; s32 rest:4; } L632_Ent;
extern L632_Ent *Postseason_GetSeriesOfYear(u8, s32);
extern s32 Season_GetYear();
extern s32 Season_GetYearIndex(void);
extern s32 Schedule_HasGame();
extern void *Schedule_GetSlot(void *, s32);
extern const u32 lbl_1_rodata_3EF20[];
void Pane_Create(void *);
void NumberText_SetValue(void *, s32, s32, s32);
void *Pane_Destroy(void *, int);
void Memory_Delete(void *);
s32 Team_GetLeague(void *);
s32 Team_GetDivision(void *);
extern f32 StandingsRow_GetTeam(void);
extern u8 *Standings_GetLeagueRow(void *, s32);
extern u8 *Standings_GetDivisionRow(void *, s32, s32);
extern u8 Season_CountDivisionTeams(void *, s32);
typedef struct L5D0D0_Node L5D0D0_Node;
#pragma cplusplus on
class L6284C0_VObj {
public:
    virtual void vf08(int);
    L6284C0_VObj *unk4;
    L6284C0_VObj *unk8;
};
#pragma cplusplus reset
s32 Schedule_GetGameTeam(void *, s32);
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
extern void TeamSeriesTree_Clear(void *);
extern void TeamSeriesMapIter_Set(int *, int);
extern s32 TeamSeriesTree_Destroy(s32, int);
struct D8008_Tree;
extern void *TeamSeriesTree_Insert(struct D8008_Tree *, void *, void *);
extern void *lbl_1_data_15547C[];
void TeamSeriesTree_Init(void *arg0);
extern void *Memory_New(int);
extern void Window_AddPictureArray(void *, int, void *, int, int, int);
extern void *Window_New();
extern void *lbl_1_data_155558[18];
extern void PostseasonCheckBase_Create(void*);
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
extern D8008_Node *TeamSeriesTree_Find(D8008_Tree *, void *);
extern void TeamSeriesMap_Clear(void *);

extern void Memory_Delete(void *);


extern s32 Player_WasUpBeforeSeptember(s32);

extern void *Season_GetCalendar(void);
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


#pragma cplusplus on
struct VObj08 {
    virtual void vf08(int);
};

#pragma cplusplus reset

extern s32 Memory_NewInHeap(s32, s32);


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


s32 Memory_NewInHeap(s32, s32);


extern u8 lbl_1_data_154F2C[12];
extern s32 Season_GetDayOfMonth(void *);


#pragma cplusplus on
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


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on


#pragma dont_inline reset
#define CT(t, a, b) ((void *(*)(void *, s32, s32))TodayParkEntry_Init)(t, a, b)
#define F6316(x) ((s32 (*)(void *))Season_GetTeamStadium)(x)
#pragma dont_inline on
#pragma use_lmw_stmw on
extern s32 Schedule_IsGameState(void *, s32);
extern s32 Schedule_IsDayGame(void *);

#pragma dont_inline reset
#pragma use_lmw_stmw reset

extern void *Memory_New(int);
extern void Pane_Create(void *);
extern void Screen_AttachNode(void *, void *);
extern void *Pane_Destroy(void *, int);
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

void *TeamSeriesMap_Create(void *);
#pragma cplusplus on
extern "C" void *BracketScreen_CreateMoves(void *);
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

s32 Postseason_IsSeriesClosed(s32);
s32 Postseason_GetSeriesWinner(s32);
s32 Postseason_GetSeriesLoser(s32);
extern void *Season_GetCalendar(void);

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

extern s32 Season_GetLastSeasonIndex(void *);


#pragma dont_inline on

#pragma dont_inline reset


extern s32 Season_GetLastSeasonIndex(void *);
extern s32 Season_IsTeamPlace(s32);
extern BOOL Postseason_HasTeamQualified(u8, s32);
extern s32 Schedule_GetGame(s32, s32);

extern s32 Postseason_GetQualifier(u8, s32);
#pragma dont_inline on


extern s32 Postseason_IsDivisionSeriesSetUp(s32);


extern s32 fn_1_61336C(s32);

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

extern void *lbl_1_data_155360[];

/* Prepares the empty playoff bracket: fifteen team pictures and fourteen win numbers. */
extern "C" void *Bracket_CreateBase(void *p) {
    u8 *arg0 = (u8 *)p;
    s32 i;
    Pane_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_155360);
    *(s32 *)(arg0 + 0xDC) = 0;
    *(s32 *)(arg0 + 0xE0) = 0;
    *(s32 *)(arg0 + 0x120) = 0;
    for (i = 0; i < 14; i++) {
        *(s32 *)(arg0 + 0xE4 + i * 4) = 0;
    }
    *(s32 *)(arg0 + 0x11C) = 0;
    for (i = 0; i < 14; i++) {
        *(s32 *)(arg0 + 0x124 + i * 4) = 0;
        *(s32 *)(arg0 + 0x164 + i * 4) = 0x2C;
    }
    Bracket_ClearSwaps(arg0);
    return arg0;
}

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
/* Puts away the playoff bracket. */
extern "C" void *Bracket_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        s32 off;
        u32 i;
        *(void **)arg0 = (void *)((u8 *)lbl_1_data_155360);
        for (i = 0, off = 0; i < 14; i++, off += 4) {
            if (*(VObjDel44E4D4 **)((u8 *)arg0 + off + 0x124)) {
                delete *(VObjDel44E4D4 **)((u8 *)arg0 + off + 0x124);
                *(VObjDel44E4D4 **)((u8 *)arg0 + off + 0x124) = 0;
            }
        }
        {
            u32 j;
            s32 off2;
            for (j = 0, off2 = 0; j < 15; j++, off2 += 4) {
                if (*(VObjDel44E4D4 **)((u8 *)arg0 + off2 + 0xE4)) {
                    delete *(VObjDel44E4D4 **)((u8 *)arg0 + off2 + 0xE4);
                    *(VObjDel44E4D4 **)((u8 *)arg0 + off2 + 0xE4) = 0;
                }
            }
        }
        if (*(VObjDel44E4D4 **)((u8 *)arg0 + 0xE0)) {
            delete *(VObjDel44E4D4 **)((u8 *)arg0 + 0xE0);
            *(VObjDel44E4D4 **)((u8 *)arg0 + 0xE0) = 0;
        }
        if (*(VObjDel44E4D4 **)((u8 *)arg0 + 0xDC)) {
            delete *(VObjDel44E4D4 **)((u8 *)arg0 + 0xDC);
            *(VObjDel44E4D4 **)((u8 *)arg0 + 0xDC) = 0;
        }
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus reset

extern void *Bracket_CreateBase(void *);
#pragma cplusplus on
/* Creates the drawing of the playoff bracket. */
extern "C" void *Bracket_Create(void *arg0) {
    void *p = Memory_New(0x1A0);
    if (p != 0) {
        p = Bracket_CreateBase(p);
    }
    if (p != 0) {
        Screen_AttachNode(p, arg0);
        ((VCls40 *)p)->vf3C();
    }
    return p;
}
#pragma cplusplus reset
#pragma dont_inline reset
#pragma cplusplus on
#pragma push
#pragma use_lmw_stmw on
struct V613D8C { s32 v[4]; } __attribute__((aligned(16)));
struct O613D8C { virtual void v08(); virtual void v0C(); virtual void v10(s32); };
struct S613D8C { u8 pad0[0xDC]; void *dc; void *e0; O613D8C *e4[16]; O613D8C *m124[14]; };
extern "C" void Node_SetDrawPassTree(void *, s32);
extern "C" void NumberText_SetAlign(void *, s32);
extern "C" void *NumberText_Create(void *, s32, s32);
extern "C" void *SeasonTeamCell_New(void *arg0, s32 arg1, u8 arg2);
extern "C" void *Node_AddChild(void *arg0);
extern "C" void Window_AddTextArray(void *, s32, void *, s32, s32, s32);
s32 textures_613D8C_1552A8[2] = { 0x4000995C, 0x40009B58 };
static s32 numberPlaces_613D8C[15] = { 0x40008384, 0x40008388, 0x4000838C, 0x40008390, 0x40008394, 0x40008398, 0x4000839C, 0x400083A0, 0, 0, 0, 0, 0, 0, 0x400083B4 };
s32 labelPlaces_613D8C[14] = { 0x400083D4, 0x400083D8, 0x400083DC, 0x400083E0, 0x400083E4, 0x400083E8, 0x400083EC, 0x400083F0, 0x400083F4, 0x400083F8, 0x400083FC, 0x40008400, 0x40008404, 0x40008408 };
s32 selectedLabelPlaces_613D8C[14] = { 0x4000840C, 0x40008410, 0x40008414, 0x40008418, 0x4000841C, 0x40008420, 0x40008424, 0x40008428, 0x4000842C, 0x40008430, 0x40008434, 0x40008438, 0x4000843C, 0x40008440 };
/* Makes the pieces of the playoff bracket: background, team names and wins. */
extern "C" void Bracket_Build(S613D8C *self) {
    u32 i;
    O613D8C *o;
    self->e0 = ((void *(*)(void *))Window_New)(self);
    Pane_SetRoot(self->e0, 0);
    Window_AddTextArray(self->e0, 0x714, textures_613D8C_1552A8, 2, 0, 0);
    self->dc = ((void *(*)(void *))Node_AddChild)(self);
    for (i = 0; i < 15; i++) {
        O613D8C *q = (O613D8C *)((void *(*)(void *, s32, s32))SeasonTeamCell_New)(self->dc, 2, 0);
        self->e4[i] = q;
        Pane_SetRoot(q, 0);
        if (numberPlaces_613D8C[i] != 0) {
            V613D8C v;
            SeasonLayout_GetPicturePosition(&v, 0x714, numberPlaces_613D8C[i]);
            Pane_SetPos(q, &v);
        }
        q->v10(0);
    }
    for (u32 j = 0; j < 14; j++) {
        o = (O613D8C *)NumberText_Create(self, 9, 0x10);
        V613D8C v;
        self->m124[j] = o;
        Pane_SetRoot(o, 0);
        NumberText_SetAlign(o, 1);
        SeasonLayout_GetPicturePosition(&v, 0x714, labelPlaces_613D8C[j]);
        Pane_SetPos(o, &v);
        NumberText_SetValue(o, 0, 1, 0);
        o->v10(0);
        NumberText_SetColor(o, 1);
        ((void (*)(void *, s32))Node_SetDrawPassTree)(o, 8);
    }
}
#pragma pop
#pragma cplusplus reset


/* Hangs the win numbers of the bracket from another layer. */
void Bracket_AttachWins(void *arg0, void *arg1) {
    void **p = (void **)arg0;
    u32 i;
    for (i = 0; i < 14; i++) {
        Screen_AttachNode(p[0x124 / 4], arg1);
        p++;
    }
}

#pragma dont_inline on
#pragma cplusplus on
/* Shows or hides the eight teams that qualified. */
extern "C" void Bracket_ShowQualified(u8 *arg0, s32 arg1) {
    u8 *p = arg0;
    u32 i;
    for (i = 0; i < 8; i++, p += 4) {
        if (*(s32 *)(p + 0x164) != 0x2C) {
            (*(VObj625740 **)(p + 0xE4))->vf10(arg1);
        }
    }
}

/* Shows or hides the two teams of a first round series. */
extern "C" void Bracket_ShowSeriesTeams(u8 *arg0, s32 arg1, s32 arg2) {
    s32 k = arg1 * 2;
    s32 k1 = k + 1;
    if (arg1 < 4) {
        (*(VObj625740 **)(arg0 + k1 * 4 + 0xE4))->vf10(arg2);
        (*(VObj625740 **)(arg0 + k * 4 + 0xE4))->vf10(arg2);
    }
}

/* Shows the wins of the four series of the first round. */
extern "C" void Bracket_ShowFirstRoundWins(s32 arg0) {
    u8 *p = (u8 *)arg0;
    u32 i;
    for (i = 0; i <= 7; i++, p += 4) {
        (*(VObj625740 **)(p + 0x124))->vf10(1);
    }
}

/* Shows the wins up to the league championships. */
extern "C" void Bracket_ShowChampionshipWins(s32 arg0) {
    u8 *p = (u8 *)arg0;
    u32 i;
    for (i = 0; i <= 11; i++, p += 4) {
        (*(VObj625740 **)(p + 0x124))->vf10(1);
    }
}

/* Shows the wins of every series, World Series included. */
extern "C" void Bracket_ShowAllWins(s32 arg0) {
    u8 *p = (u8 *)arg0;
    u32 i;
    for (i = 0; i <= 13; i++, p += 4) {
        (*(VObj625740 **)(p + 0x124))->vf10(1);
    }
}

struct VObj61419C {
    virtual void vf00(); virtual void vf04();
    virtual void vf10(s32);
};

#pragma use_lmw_stmw on
/* Puts the logos of the two teams of a first-round series on the bracket. */
extern "C" void Bracket_ShowTeams(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 idx[2];
    s32 val[2];
    u32 i;

    idx[0] = arg1 * 2 + 1;
    idx[1] = arg1 * 2;
    val[0] = arg2;
    val[1] = arg3;
    for (i = 0; i < 2; i++) {
        if (arg2 == 0x2C) {
            ((VObj61419C *)*(void **)(arg0 + idx[i] * 4 + 0xE4))->vf10(0);
        }
        SeasonTeamCell_SetTeam(*(void **)(arg0 + idx[i] * 4 + 0xE4), (void *)val[i], 2, 0);
        *(s32 *)(arg0 + idx[i] * 4 + 0x164) = val[i];
    }
    Bracket_ClearSwaps(arg0);
}
#pragma use_lmw_stmw reset

#pragma cplusplus reset
#pragma dont_inline reset

/* Gives the picture of a team of a series in the bracket. */
void *Bracket_GetTeamNode(u8 *arg0, s32 arg1, s32 arg2) {
    return *(void **)(arg0 + ((arg2 == 0) + arg1 * 2) * 4 + 0xE4);
}

extern f32 Node_GetAlpha(void *);
/* Tells how visible the picture of a team of a series is. */
f32 Bracket_GetTeamAlpha(u8 *arg0, s32 arg1, s32 arg2) {
    return Node_GetAlpha(*(void **)(arg0 + ((arg2 == 0) + arg1 * 2) * 4 + 0xE4));
}

/* Finds in which place of the bracket a team is, in a given round. */
s32 Bracket_FindTeamPlace(u8 *arg0, s32 arg1, s32 arg2) {
    s32 i = -1;
    if (arg2 == *(s32 *)(arg0 + 0x164)) i = 0;
    if (arg2 == *(s32 *)(arg0 + 0x168)) i = 1;
    if (arg2 == *(s32 *)(arg0 + 0x16C)) i = 2;
    if (arg2 == *(s32 *)(arg0 + 0x170)) i = 3;
    if (arg2 == *(s32 *)(arg0 + 0x174)) i = 4;
    if (arg2 == *(s32 *)(arg0 + 0x178)) i = 5;
    if (arg2 == *(s32 *)(arg0 + 0x17C)) i = 6;
    if (arg2 == *(s32 *)(arg0 + 0x180)) i = 7;
    if (arg1 == 4 || arg1 == 5) {
        i /= 2;
        i += 8;
    }
    if (arg1 == 6) {
        i /= 4;
        i += 12;
    }
    return i;
}

/* Notes the two teams of a first-round series of the bracket. */
void Bracket_SetTeams(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg1 <= 3) {
        *(s32 *)(arg0 + (arg1 * 2 + 1) * 4 + 0x164) = arg2;
        *(s32 *)(arg0 + arg1 * 8 + 0x164) = arg3;
    }
}

/* Tells whether a team is in the second place of its series in the bracket. */
s32 Bracket_IsTeamOnTop(u8 *arg0, s32 arg1, s32 arg2) {
    s32 i = Bracket_FindTeamPlace(arg0, arg1, arg2);
    if (arg1 <= 3) {
        return i % 2 == 1;
    }
    if (arg1 == 4 || arg1 == 5) {
        return (i - 8) % 2 == 1;
    }
    if (arg1 == 6) {
        return i == 13;
    }
    return 0;
}

/* Shows on the bracket how many matches a team has won in a series. */
void Bracket_ShowWins(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    NumberText_SetValue(*(void **)(arg0 + Bracket_FindTeamPlace(arg0, arg1, arg2) * 4 + 0x124), arg3, 1, 0);
}

/* Colours the wins of a series: one colour for the winner and another for the loser. */
void Bracket_MarkWinner(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    NumberText_SetColor(*(void **)(arg0 + Bracket_FindTeamPlace(arg0, arg1, arg2) * 4 + 0x124), 0);
    NumberText_SetColor(*(void **)(arg0 + Bracket_FindTeamPlace(arg0, arg1, arg3) * 4 + 0x124), 2);
}

extern s32 Bracket_FindTeamPlace(u8 *, s32, s32);
extern void NumberText_SetColor(void *, s32);
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
void Bracket_ClearSwaps(u8 *arg0) {
    memset(arg0 + 0x15C, 0, 7);
}

#pragma cplusplus on
struct Texture614510 {
    u8 data[0x10] __attribute__((aligned(16)));
    Texture614510(s32 id, s32 entry) { SeasonLayout_GetPicturePosition(this, id, entry); }
};

#pragma use_lmw_stmw on
struct Panel614510 { u8 pad0[0x124]; void *widgets[14]; };
/* Puts the wins of a series in the place of the series being looked at. */
extern "C" void Bracket_SelectSeries(u8 *arg0, s32 arg1) {
    u32 end;
    u32 i;
    end = arg1 * 2 + 2;
    for (i = arg1 * 2; i < end; i++) {
        Texture614510 texture(0x714, selectedLabelPlaces_613D8C[i]);
        Pane_SetPos(((Panel614510 *)arg0)->widgets[i], &texture);
    }
    Bracket_SetSwapped(arg0, arg1, 0);
}

/* Puts the wins of all the series in one of their two places. */
extern "C" void Bracket_SelectAll(u8 *arg0, s32 arg1) {
    s32 *a = selectedLabelPlaces_613D8C;
    s32 *b = labelPlaces_613D8C;
    u8 *q = arg0;
    u32 i;
    for (i = 0; i < 14; i++) {
        Texture614510 texture(0x714, arg1 ? *a : *b);
        Pane_SetPos(*(void **)(q + 0x124), &texture);
        a++;
        b++;
        q += 4;
    }
}

/* Puts the two wins of a series in their places, turned round if the home team changes. */
extern "C" void Bracket_PlaceWins(u8 *arg0, s32 arg1, s32 arg2) {
    s32 base = arg1 * 2;
    u8 swapped = arg0[arg1 + 0x15C];
    s32 next = base + 1;
    s32 first = swapped ? base : next;
    s32 second = swapped ? next : base;
    Texture614510 nextTexture(0x714, arg2 ? selectedLabelPlaces_613D8C[next] : labelPlaces_613D8C[next]);
    Pane_SetPos(*(void **)(arg0 + first * 4 + 0x124), &nextTexture);
    Texture614510 baseTexture(0x714, arg2 ? selectedLabelPlaces_613D8C[base] : labelPlaces_613D8C[base]);
    Pane_SetPos(*(void **)(arg0 + second * 4 + 0x124), &baseTexture);
}

#pragma use_lmw_stmw reset
#pragma cplusplus reset
void Bracket_SetSwapped(void *arg0, int arg1, char arg2) {
    *(char *)((char *)arg0 + arg1 + 0x15C) = arg2;
}

/* Takes the picture of a winner to move it to the next round. */
void Bracket_StartMove(void *arg0, int arg1, int arg2, void *arg3) {
    void *obj = *(void **)((char *)arg0 + ((arg1 * 2 + (arg2 == 0)) * 4) + 0xE4);
    *(void **)((char *)arg0 + 0x120) = obj;
    Screen_AttachNode(obj, arg3);
    Node_SetChildrenDrawPass(arg3, 8);
}

void *Bracket_GetMovingPicture(void *arg0) {
    return *(void **)((char *)arg0 + 0x120);
}

#pragma cplusplus on
/* Makes the picture of a team stand out in the bracket. */
extern "C" void Bracket_BlinkTeam(void *arg0, int arg1) {
    char *p = (char *)arg0;
    int i;
    for (i = 0; i < 15; i++) {
        if (arg1 == *(int *)(p + 0x164)) {
            ((VObj6147B8 *)*(void **)((char *)arg0 + i * 4 + 0xE4))->vf50(1);
            return;
        }
        p += 4;
    }
}

extern void *lbl_1_data_155444[];
extern "C" void *lbl_1_data_155420[];
extern "C" void *BracketLines_Create(void *arg0);
#pragma inline_depth(0)
#pragma opt_lifetimes off
#pragma cplusplus on
#pragma inline_depth(0)
//
extern "C" void *BracketScreen_Create(void *arg0, u8 arg1) {
    struct Obj {
        u8 pad0[0x794];
        void *w794;
        void *w798[4];
        void *w7A8[5];
        void *w7BC[3][4];
        void *w7EC;
        s32 n7F0;
        s32 mode;
        s32 n7F8;
        u8 kind;
        s8 b7FD;
        bool b7FE;
    };
    Obj *self = (Obj *)arg0;
    s32 j;
    s32 i;
    BracketLines_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_155444);
    ((Obj614804 *)arg0)->pmf = (*(Pmf614804 *)lbl_1_data_155420);
    BracketScreen_CreateMoves((u8 *)arg0 + 0x64);
    TeamSeriesMap_Create((u8 *)arg0 + 0x784);
    self->mode = 3;
    self->kind = arg1;
    self->w794 = 0;
    self->b7FD = 1;
    for (i = 0; i < 5; i++) {
        self->w7A8[i] = 0;
    }
    self->w7EC = 0;
    self->n7F0 = 0;
    self->n7F8 = 0;
    self->b7FE = 0;
    for (i = 0; i < 4; i++) {
        self->w798[i] = 0;
    }
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 4; j++) {
            self->w7BC[i][j] = 0;
        }
    }
    return arg0;
}
#pragma cplusplus reset
#pragma opt_lifetimes reset
/* Prepares the empty list of movements of the bracket. */
extern "C" void *BracketScreen_CreateMoves(void *arg0) {
    *(u32 *)((u8 *)arg0 + 0x71C) = (u32)((u8 *)lbl_1_data_155470);
    BracketMoveStore_Create(arg0);
    return arg0;
}

#pragma cplusplus reset

void *BracketMoveStore_Destroy(void *, int);
void *BracketScreen_DestroyMoves(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        BracketMoveStore_Destroy(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma dont_inline on
/* Closes the playoff bracket and frees its parts. */
void *BracketScreen_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        TeamSeriesMap_Destroy((u8 *)arg0 + 0x784, -1);
        BracketScreen_DestroyMoves((u8 *)arg0 + 0x64, -1);
        BracketLines_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma dont_inline reset
#pragma cplusplus on
struct D614A00 { virtual ~D614A00(); };
struct S614A00 {
    u8 pad0[0x794];
    D614A00 *x794;
    D614A00 *a[4];
    D614A00 *x7A8;
    D614A00 *x7AC;
    D614A00 *x7B0;
    D614A00 *x7B4;
    D614A00 *x7B8;
    D614A00 *b[3][4];
    u8 pad1[0x7F0 - 0x7EC];
    D614A00 *x7F0;
};
#define DEL614A00(p) if (p) { delete p; p = 0; }
#pragma use_lmw_stmw on
#pragma opt_lifetimes off
/* Removes the pictures of the playoff bracket. */
extern "C" void BracketScreen_Release(S614A00 *o) {
    u32 i, j;
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 4; j++) {
            DEL614A00(o->b[i][j])
        }
    }
    for (j = 0; j < 4; j++) {
        DEL614A00(o->a[j])
    }
    DEL614A00(o->x7AC)
    DEL614A00(o->x7B0)
    DEL614A00(o->x7B4)
    DEL614A00(o->x7F0)
    DEL614A00(o->x7B8)
    DEL614A00(o->x794)
    DEL614A00(o->x7A8)
}
#pragma opt_lifetimes reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma cplusplus  on
class V614BFC { public: virtual void v0(); virtual void v1(s32, f32); virtual void v2(s32); };
class S614BFC { public: virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual s32 v8(); 
    u8 pad4[0x790];
    void *m794;
    V614BFC *m798[4];
    void *m7A8;
    void *m7AC;
    void *m7B0;
    void *m7B4;
    void *m7B8;
    V614BFC *m7BC[3][4];
    void *m7EC;
    void *m7F0;
    s32 m7F4;
    s32 m7F8;
    u8 m7FC;
};
struct Id614BFC { u32 a[4]; } __attribute__((aligned(16)));
static const u32 counts614BFC[3] = { 4, 2, 1 };
static const u32 starts614BFC[3] = { 0, 4, 6 };
class L615Obj;
extern "C" {
extern void *Postseason_GetRound(void);
extern void *TodayParksPanel_New(void *);
extern void *Bracket_Create(void *);
extern void Pane_SetRoot(void *, s32);
extern void BracketLines_Build(void *, void *);
extern void *Picture_AddFromFile(void *, s32, u32, s32);
extern void *BracketPath_New(void *);
extern void *Memory_New(int);
extern void *Fader_Create(void *);
extern void Fader_SetForgetsAtEnd(void *, s32);
extern void *BracketDatePanel_New(void *);
extern void Node_SetChildrenDrawPass(void *, s32);
extern void BracketDatePanel_ShowValue(void *, s32);
extern void *GameScoreLine_New(void *);
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern void Pane_SetPos(void *, void *);
extern void *Node_AddChild(void *);
extern void Bracket_AttachWins(void *, void *);
extern void *Postseason_CreateSimulator(void *);
extern void BracketScreen_PlaceTeams(void *);
extern void BracketScreen_ShowSeries(u8 *);
extern void BracketScreen_SetDate(L615Obj *);
extern void BracketLines_ShowWon(void *);
extern u32 lbl_1_data_1553E8[];
extern const u32 lbl_1_rodata_3EF20[];
extern s32 lbl_1_data_1553F0[3][4];
}
#pragma dont_inline on
/* Builds the playoff bracket: title, drawing, scores and the boxes of the matches being played. */
extern "C" void BracketScreen_Build(S614BFC *self, void *arg1) {
//DECL
    u32 k;
    void *p;
    u32 i;
    u32 j;
    V614BFC *q;
//END
    self->m7F4 = (s32)Postseason_GetRound();
    self->m794 = TodayParksPanel_New(arg1);
    Pane_SetRoot(self->m7B8 = Bracket_Create(arg1), 0);
    BracketLines_Build(self, arg1);
    self->m7B4 = Picture_AddFromFile(arg1, 0x714, lbl_1_data_1553E8[0], 0);
    self->m7B0 = BracketPath_New(self->m7B4);
    for (k = 0; k < 4; k++) {
        p = Memory_New(0x58);
        if (p != 0) p = Fader_Create(p);
        self->m798[k] = (V614BFC *)p;
        Fader_SetForgetsAtEnd(p, 1);
    }
    self->m798[0]->v1(5, 1.0f);
    self->m798[2]->v1(5, 1.0f);
    self->m798[1]->v1(5, 0.0f);
    self->m798[3]->v1(5, 0.0f);
    if (self->m7FC != 0) {
        self->m7F0 = BracketDatePanel_New(arg1);
        Pane_SetRoot(self->m7F0, 0);
        Node_SetChildrenDrawPass(self->m7F0, 8);
        BracketDatePanel_ShowValue(self->m7F0, self->v8());
    for (i = 0; i < 3; i++) {
        for (j = 0; j < counts614BFC[i]; j++) {
            Id614BFC id;
            q = (V614BFC *)GameScoreLine_New(arg1);
            self->m7BC[i][j] = q;
            Pane_SetRoot(q, 0);
            SeasonLayout_GetPicturePosition(&id, 0x714, lbl_1_data_1553F0[i][j]);
            Pane_SetPos(q, &id);
            q->v2(0);
        }
    }
    Bracket_AttachWins(self->m7B8, self->m7A8 = Node_AddChild(arg1));
    self->m7EC = Postseason_CreateSimulator(self);
    }
    self->m7AC = Node_AddChild(arg1);
    if (self->m7F4 != 3) {
        BracketScreen_PlaceTeams(self);
        BracketScreen_ShowSeries((u8 *)self);
        BracketScreen_SetDate((L615Obj *)self);
        BracketLines_ShowWon(self);
    }
}
#pragma dont_inline reset
#pragma cplusplus reset


int fn_1_614E90(void) {
    return 1;
}

extern void fn_1_5F5194(void *, int);
void BracketScreen_HideBoxes(void *);
#pragma inline_depth(0)
/* Makes a team stand out in the bracket and in the list of the day. */
void BracketScreen_BlinkTeam(void *arg0, int arg1) {
    BracketLines_BlinkTeam(arg0, arg1);
    Bracket_BlinkTeam(*(void **)((u8 *)arg0 + 0x7B8), arg1);
}

/* Moves the box of results to the next game of the day. */
void BracketScreen_ShowNextBox(void *arg0) {
    struct {
        u8 pad0[0x7B8];
        void *arr[3][4];
        u8 pad7E8[4];
        void *obj;
        u8 pad7F0[4];
        s32 idx;
    } *s = arg0;
    s32 n;
    BracketScreen_HideBoxes(arg0);
    n = DaySimulator_GetGameCount(s->obj);
    fn_1_5F5194(s->arr[s->idx][n + 1], 1);
}

s32 Postseason_CheckSeriesWinner(s32 index);
void BracketScreen_ShowWins(u8 *self);
void BracketScreen_ShowWholeBracket(u8 *self);
void BracketScreen_ShowOpenSeries(u8 *self);
s32 Postseason_GetWins(s32 a, s32 b);
#pragma push
#pragma dont_inline on
/* Puts on the bracket the teams, wins and winners of the seven series. */
void BracketScreen_ShowSeries(u8 *arg0) {
    u32 i;
    s32 n;
    u32 j;
    u32 k;

    for (i = 0; i < 7; i++) {
        s32 b;
        s32 a;
        a = Postseason_GetSeriesTeam((void *)i, 0);
        b = Postseason_GetSeriesTeam((void *)i, 1);
        Bracket_SetTeams(*(u8 **)(arg0 + 0x7B8), i, a, b);
        if (i < 4) {
            Bracket_ShowTeams(*(u8 **)(arg0 + 0x7B8), i, a, b);
        }
    }
    for (k = 0; k < 7; k++) {
        for (j = 0; j < 2; j++) {
            s32 team;
            n = Postseason_GetWins(k, j);
            team = Postseason_GetSeriesTeam((void *)k, j);
            if (team == 0x2C) {
                break;
            }
            Bracket_ShowWins(*(u8 **)(arg0 + 0x7B8), k, team, n);
        }
        if (Postseason_CheckSeriesWinner(k) != 2) {
            n = Postseason_GetSeriesLoser(k);
            Bracket_MarkWinner(*(u8 **)(arg0 + 0x7B8), k, Postseason_GetSeriesWinner(k), n);
        }
    }
    BracketScreen_ShowWins(arg0);
    if (arg0[0x7FD] != 0) {
        BracketScreen_ShowWholeBracket(arg0);
    } else {
        BracketScreen_ShowOpenSeries(arg0);
    }
}
#pragma pop

#pragma inline_depth reset
extern void BracketMoveIter_Begin(void *, u32);
extern void *BracketMoveIter_Get(void *);
extern void BracketMoveIter_Next(s32 *);
extern void BracketMoveIter_End(void *, void *);
extern int BracketMoveIter_AreDifferent(void);
extern s32 Postseason_GetSeriesTeam(void *, s32);
extern void Bracket_StartMove(void *, int, int, void *);
extern void *Bracket_GetMovingPicture(void *);
extern void BracketPath_SetPicture(u8 *, void *, s32, s32);
extern void BracketPath_Start(u8 *);
extern void BracketLines_SetPath(u8 *, s32, s32, s32);
extern f32 Node_GetAlpha(void *);
extern f32 Bracket_GetTeamAlpha(u8 *, s32, s32);
extern void *Bracket_GetTeamNode(u8 *, s32, s32);
extern void Bracket_ShowSeriesTeams(u8 *, s32, s32);
extern void Bracket_SelectSeries(u8 *, s32);
typedef struct { s32 x0, x4, x8; u32 xc; s32 x10, x14; void *x18; } E615088;
#pragma cplusplus on
struct O615088 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void f(void *); };
#define CALL615088(q, ...) ((*(O615088 **)(q))->f(__VA_ARGS__))
extern "C" void BracketScreen_StartMoves(void *p);
/* Starts the movements asked for in the bracket: winners going up a round, teams that appear. */
void BracketScreen_StartMoves(void *p) {
    s32 k;
    u8 *self = (u8 *)p;
    s32 it[2];
    s32 end[2];
    BracketMoveIter_Begin(it, (u32)(self + 0x64));
    while (BracketMoveIter_End(end, self + 0x64), ((int(*)(void *, void *))BracketMoveIter_AreDifferent)(it, end)) {
        if (((E615088 *)BracketMoveIter_Get(it))->x8 > 5) {
            u8 side = 2;
            u32 i;
            for (i = 0; i < 4; i++) {
                k = i;
                if (Postseason_GetSeriesTeam((void *)i, 0) == ((E615088 *)BracketMoveIter_Get(it))->x0) {
                    side = 0;
                    break;
                }
                if (Postseason_GetSeriesTeam((void *)i, 1) == ((E615088 *)BracketMoveIter_Get(it))->x0) {
                    side = 1;
                    break;
                }
            }
            Bracket_StartMove(*(void **)(self + 0x7B8), k, side, *(void **)(self + 0x7AC));
            BracketPath_SetPicture(*(u8 **)(self + 0x7B0), Bracket_GetMovingPicture(*(void **)(self + 0x7B8)), k, side);
            BracketPath_Start(*(u8 **)(self + 0x7B0));
        }
        if (((E615088 *)BracketMoveIter_Get(it))->xc < 8) {
            BracketLines_SetPath(self, ((E615088 *)BracketMoveIter_Get(it))->xc, ((E615088 *)BracketMoveIter_Get(it))->x10, ((E615088 *)BracketMoveIter_Get(it))->x14);
        }
        if (((E615088 *)BracketMoveIter_Get(it))->x18 != 0 && Node_GetAlpha(((E615088 *)BracketMoveIter_Get(it))->x18) > 0.0f) {
            CALL615088(self + 0x79C, ((E615088 *)BracketMoveIter_Get(it))->x18);
        }
        if (((E615088 *)BracketMoveIter_Get(it))->x8 < 4) {
            if (Bracket_GetTeamAlpha(*(u8 **)(self + 0x7B8), ((E615088 *)BracketMoveIter_Get(it))->x8, ((E615088 *)BracketMoveIter_Get(it))->x4) < 1.0f) {
                CALL615088(self + 0x798, Bracket_GetTeamNode(*(u8 **)(self + 0x7B8), ((E615088 *)BracketMoveIter_Get(it))->x8, 0));
                CALL615088(self + 0x798, Bracket_GetTeamNode(*(u8 **)(self + 0x7B8), ((E615088 *)BracketMoveIter_Get(it))->x8, 1));
            }
            Bracket_ShowSeriesTeams(*(u8 **)(self + 0x7B8), ((E615088 *)BracketMoveIter_Get(it))->x8, 1);
        }
        Bracket_SelectSeries(*(u8 **)(self + 0x7B8), ((E615088 *)BracketMoveIter_Get(it))->x8);
        BracketMoveIter_Next(it);
    }
}
#pragma cplusplus reset


int BracketMoveIter_AreDifferent(void) {
    return !BracketMoveIter_Equal();
}

extern int BracketMoveIter_Equal();
int BracketMoveIter_Equal(void *arg0, void *arg1) {
    u32 first = *(u32 *)((u8 *)arg0 + 4);
    int result = 0;
    if (first == *(u32 *)((u8 *)arg1 + 4) &&
        *(u32 *)arg0 == *(u32 *)arg1) {
        result = 1;
    }
    return result;
}

void BracketMoveIter_Init(void *, s32, s32);
void BracketMoveIter_Begin(void *arg0, u32 arg1) {
    BracketMoveIter_Init(arg0, 0, arg1);
}

#pragma dont_inline on
void BracketMoveIter_Init(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = arg2;
}
#pragma dont_inline reset

extern void *BracketMoveStore_GetAt(void *, void *);
extern void BracketMove_Copy();
int BracketMoveStore_AddChunk(void *arg0);
void *BracketMoveIter_Get();
void *BracketMoveIter_Get(void *arg0) {
    register void *base = arg0;
    register void *field = *(void **)((u8 *)arg0 + 4);
    register void *value = *(void **)base;
    return BracketMoveStore_GetAt(field, value);
}

void BracketMoveIter_Next(s32 *arg0) {
    *arg0 += 1;
}

void BracketMoveIter_End(void *arg0, void *arg1) {
    BracketMoveIter_Init(arg0, BracketMoveList_GetCount(arg1), (s32)arg1);
}

int BracketMoveStore_GetCount(int *);
int BracketMoveList_GetCount(int *arg0) {
    return BracketMoveStore_GetCount(arg0);
}

extern int BracketPath_Update(void *);
extern int BracketMoveIter_AreDifferent();
/* Tells whether the movements of the bracket are still going on, and empties the list when they end. */
int BracketScreen_AreMovesRunning(u8 *arg0) {
    int ret = 0;
    s32 it[2];
    s32 end[2];
    for (BracketMoveIter_Begin(it, (u32)(arg0 + 0x64)); BracketMoveIter_End(end, arg0 + 0x64), BracketMoveIter_AreDifferent(it, end); BracketMoveIter_Next(it)) {
        u32 *node = BracketMoveIter_Get(it);
        if (node[3] < 8 && BracketLines_UpdateLine(arg0, ((u32 *)BracketMoveIter_Get(it))[3])) {
            ret = 1;
        }
    }
    if (BracketPath_Update(*(void **)(arg0 + 0x7b0))) {
        ret = 1;
    }
    if (ret == 0) {
        BracketMoveList_Clear(arg0 + 0x64);
    }
    return ret;
}

int BracketMoveList_Clear(void *arg0) {
    return BracketMoveStore_Clear(arg0);
}

#pragma cplusplus on
extern "C" void BracketScreen_Update(void *arg0) {
    Obj6154FC *self = (Obj6154FC *)arg0;
    (self->*self->m58)();
}
#pragma cplusplus reset
extern void BracketScreen_StartSimulation(u8 *arg0);

#pragma dont_inline on
/* Shows the sign of the simulation and waits for it. */
void BracketScreen_StartSimulation(u8 *arg0) {
    TodayParksPanel_Step(*(void **)(arg0 + 0x794));
    DaySimulator_SetActive(*(void **)(arg0 + 0x7EC), 0);
    *(struct Rod12_6155 *)(arg0 + 0x58) = (*(struct Rod12_6155 *)lbl_1_data_15542C);
}
#pragma dont_inline reset

#pragma dont_inline on
void DaySimulator_SetActive(void *arg0, u8 arg1) {
    M2C_FIELD(arg0, u8 *, 0x6C) = arg1;
}
#pragma dont_inline reset

/* Waits for the sign of the simulation to end. */
void BracketScreen_WaitSimulation(void *arg0) {
    if (TodayParksPanel_IsFadeDone(*(void **)((u8 *)arg0 + 0x794))) {
        DaySimulator_SetActive(*(void **)((u8 *)arg0 + 0x7EC), 1);
        *(struct Rod12_6155 *)((u8 *)arg0 + 0x58) = (*(struct Rod12_6155 *)lbl_1_data_155438);
    }
}

#pragma use_lmw_stmw on
#pragma dont_inline on
/* Shows at once on the bracket the results of today's matches. */
void BracketScreen_ShowTodayResults(u8 *arg0) {
    u32 id;
    u32 i;
    void *p;
    void *q;
    id = Season_GetToday();
    arg0[0x7FD] = 1;
    for (i = 0; i < lbl_1_rodata_3EF20[*(s32 *)(arg0 + 0x7F4)]; i++) {
        p = Schedule_GetSlot((void *)id, i);
        q = *(void **)(arg0 + *(s32 *)(arg0 + 0x7F4) * 16 + i * 4 + 0x7BC);
        if (Schedule_HasGame(p) != 0 && Schedule_IsGameState(p, 2) != 0) {
            ScoreLine_ShowResult(q, (u8)Schedule_GetScore(p, 0), (u8)Schedule_GetScore(p, 1));
            fn_1_5F605C(q, 1);
            BracketScreen_ShowGameResult(arg0, i);
        }
    }
}
#pragma dont_inline reset
#pragma use_lmw_stmw reset
#pragma push
#pragma use_lmw_stmw on
struct R6156D4 { s32 a; s32 b; s32 c; s32 d; s32 e; s32 f; s32 g; };
/* Shows on the bracket the result of one of today's matches and, if the series is over, who goes on. */
int BracketScreen_ShowGameResult(void *self_, s32 team) {
    void TeamSeriesMap_Find(void *arg0, void *arg1, void *arg2);
    int BracketMoveList_Push(void *arg0);
    extern const u32 lbl_1_rodata_3EF2C[];
    s32 h;
    u8 *self = (u8 *)self_;
    s32 it;
    struct R6156D4 r;
    s32 kind;
    s32 k;
    s32 n;
    *(s32 *)(self + 0x7F8) = team;
    h = (s32)Schedule_GetSlot((void *)Season_GetToday(), *(s32 *)(self + 0x7F8));
    kind = (u8)Schedule_GetScore(h, 1);
    k = (u8)Schedule_GetScore(h, 0);
    ScoreLine_ShowResult(((s32 (*)[4])(self + 0x7BC))[*(s32 *)(self + 0x7F4)][*(s32 *)(self + 0x7F8)], k, kind);
    n = *(s32 *)(self + 0x7F8) + lbl_1_rodata_3EF2C[*(s32 *)(self + 0x7F4)];
    kind = Postseason_GetWins(n, Postseason_GetTeamSide(n, Schedule_GetWinnerTeam(h)));
    Bracket_ShowWins(*(u8 **)(self + 0x7B8), n, Schedule_GetWinnerTeam(h), kind);
    kind = Postseason_CheckSeriesWinner(n);
    if (kind != 2) {
        Bracket_MarkWinner(*(u8 **)(self + 0x7B8), n, Schedule_GetWinnerTeam(h), Schedule_GetLoserTeam(h));
    r.a = Schedule_GetWinnerTeam(h);
    r.b = kind;
    r.c = n;
    r.f = r.e = *(s32 *)(self + 0x7F4) + 1;
    r.d = BracketLines_FindTeam(self, (void *)Postseason_GetSeriesWinner(n));
    r.g = ((s32 (*)[4])(self + 0x7BC))[*(s32 *)(self + 0x7F4)][*(s32 *)(self + 0x7F8)];
    if (n == 6) r.d = 8;
    ((void (*)(void *, void *))BracketMoveList_Push)(self + 0x64, &r);
    TeamSeriesMap_Find(&it, self + 0x784, &r);
    if (*(s32 *)(self + 0x7F4) == 0) {
        fn_1_61336C(*(s32 *)(TeamSeriesMapIter_GetNode(&it) + 4));
    } else if (*(s32 *)(self + 0x7F4) <= 2) {
        fn_1_61336C(*(s32 *)(TeamSeriesMapIter_GetNode(&it) + 4));
    }
    Bracket_BlinkTeam(*(void **)(self + 0x7B8), Schedule_GetLoserTeam(h));
    BracketLines_BlinkWinner(self, Schedule_GetLoserTeam(h));
    }
}
#pragma pop

int BracketMoveList_Push(void *arg0) {
    return BracketMoveStore_Push(arg0);
}
#pragma cplusplus on
extern "C" s32 DaySimulator_IsPlayingGame(void *arg0);
extern "C" u32 DaySimulator_AreGamesDone(u8 *arg0);
struct V6158DC { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual s32 vf20(); };
struct U6158DC { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
#pragma dont_inline off
#pragma inline_depth(8)
static inline s32 G6158DC(void *p) { return ((V6158DC *)p)->vf20(); }
static inline void H6158DC(void *p) { ((U6158DC *)p)->vf10(1); }
#pragma cplusplus reset
typedef struct {
    u8 pad0[0x7BC];
    void *items[3][4];
    void *p;
    s32 x7F0;
    s32 x7F4;
    s32 x7F8;
    u8 x7FC;
} S6158DC;
/* Shows on the bracket each of the day's matches as the game finishes playing them by itself. */
void BracketScreen_UpdateSimulation(S6158DC *o) {
    s32 n;
    void *q;
    s32 a, b;
    if (o->x7FC == 0) {
        return;
    }
    if (((s32 (*)(void *))DaySimulator_IsRunning)(o->p) == 0) {
        return;
    }
    if (o->x7F4 == 3) {
        return;
    }
    if (G6158DC(o->p) || ((u32 (*)(void *))DaySimulator_AreGamesDone)(o->p)) {
        o->x7F8 = DaySimulator_GetGameCount(o->p) - 1;
        ((void (*)(void *))BracketScreen_HideBoxes)(o);
        if (G6158DC(o->p)) {
            ((void (*)(void *))BracketScreen_StartSimulation)(o);
        }
    }
    if (((s32 (*)(void *))DaySimulator_IsPlayingGame)(o->p)) {
        return;
    }
    if (G6158DC(o->p) == 0) {
        return;
    }
    n = DaySimulator_GetGameCount(o->p) - 1;
    BracketScreen_ShowGameResult(o, n);
    DaySimulator_GetGameCount(o->p);
    q = o->items[o->x7F4][n];
    H6158DC(q);
    fn_1_5F605C(q, 1);
    GameScoreLine_ShowInningBox(q, 1);
    fn_1_5F5194(q, 1);
    a = Match_GetInning();
    b = Match_GetHalfInning();
    if ((u8)a) {
        GameScoreLine_SetInning(q, (u8)a, (u8)b);
    }
}
#pragma dont_inline reset


int TeamSeriesMapIter_GetNode(int* arg0) {
    return *arg0;
}

/* Tells whether there are games of the day to simulate. */
BOOL DaySimulator_IsRunning(u8 *arg0) {
    return *(s32 *)(arg0 + 0x40) != 0;
}

/* Tells whether all the games of the day have been shown. */
u32 DaySimulator_AreGamesDone(u8 *arg0) {
    return (u32)fn_1_615AB8(arg0) >= *(u32 *)(arg0 + 0x64);
}

s32 fn_1_615AB8(u8 *arg0) {
    return DaySimulator_GetGameCount(arg0) - *(s32 *)(arg0 + 0x68);
}

void DaySimulator_SetActive(void *arg0, u8 arg1);
s32 DaySimulator_IsPlayingGame(void *arg0) {
    return *(s32 *)((u8 *)arg0 + 0x40) == 4;
}

/* Turns off the marks of the boxes of the games already shown. */
void BracketScreen_HideBoxes(void *arg0) {
    struct {
        u8 pad0[0x7B8];
        void *arr[3][4];
        u8 pad7E8[4];
        void *obj;
        u8 pad7F0[4];
        s32 idx;
        s32 cur;
    } *s = arg0;
    u32 n;
    s->cur = DaySimulator_GetGameCount(s->obj) - 1;
    n = DaySimulator_GetGameCount(s->obj);
    if (n != 0) {
        fn_1_5F51A8(s->arr[s->idx][s->cur + 1], 0);
        if (n > 1) {
            fn_1_5F51A8(s->arr[s->idx][s->cur], 0);
        }
    }
}

#pragma cplusplus on
/* Starts the four groups of pieces that appear and disappear. */
extern "C" void BracketScreen_StartFades(L615BA4Obj *arg0) {
    arg0->m79C->v5(1.0f);
    arg0->m79C->v3(0.0f, 5);
    arg0->m7A4->v5(1.0f);
    arg0->m7A4->v3(0.0f, 5);
    arg0->m798->v5(0.0f);
    arg0->m798->v3(1.0f, 5);
    arg0->m7A0->v5(0.0f);
    arg0->m7A0->v3(1.0f, 5);
}
#pragma cplusplus reset

/* Tells whether the first pair of fades has ended. */
s32 BracketScreen_IsFirstFadeDone(u8 *arg0) {
    s32 r = 1;
    if (((struct VCls615 *)*(void **)(arg0 + 0x798))->vf1C() == 0) {
        r = 0;
    }
    if (((struct VCls615 *)*(void **)(arg0 + 0x79C))->vf1C() == 0) {
        r = 0;
    }
    return r;
}

/* Tells whether the second pair of fades has ended. */
s32 BracketScreen_IsSecondFadeDone(u8 *arg0) {
    s32 r = 1;
    if (((struct VCls615 *)*(void **)(arg0 + 0x7A0))->vf1C() == 0) {
        r = 0;
    }
    if (((struct VCls615 *)*(void **)(arg0 + 0x7A4))->vf1C() == 0) {
        r = 0;
    }
    return r;
}

void BracketScreen_BeginDay(u8 *arg0) {
    *(s32 *)(arg0 + 0x7F8) = 0;
    BracketScreen_StartDay(arg0);
}

extern const u32 lbl_1_rodata_3EF20[];
extern void BracketScreen_FillBoxes(void *);
extern void GameScoreLine_Reset(void *, s32);
/* Shows the boxes of today's games of the round. */
void BracketScreen_ShowBoxes(void *arg0) {
    u32 i;
    struct {
        u8 pad0[0x7BC];
        void *arr[3][4];
        u8 pad7EC[8];
        s32 idx;
    } *s = (void *)arg0;
    BracketScreen_FillBoxes(s);
    for (i = 0; i < lbl_1_rodata_3EF20[s->idx]; i++) {
        GameScoreLine_Reset(s->arr[s->idx][i], 0);
    }
}

extern void BracketScreen_RefreshSeries(u8 *arg0);
extern void BracketScreen_ShowWins(u8 *arg0);
/* Refreshes the bracket if the postseason is on. */
void BracketScreen_RefreshBracket(u8 *arg0) {
    if (*(s32 *)(arg0 + 0x7F4) != 3) {
        BracketScreen_RefreshSeries(arg0);
        BracketScreen_ShowWins(arg0);
    }
}

#pragma inline_depth(0)
/* Refreshes the boxes and the bracket with a new day. */
void BracketScreen_Refresh(u8 *arg0, s32 arg1) {
    if (arg1 != 0) {
        BracketScreen_ShowBoxes(arg0);
        BracketScreen_RefreshBracket(arg0);
    }
    *(arg0 + 0x7FE) = 1;
}
#pragma inline_depth(8)
BOOL BracketScreen_IsSimulatorIdle(u8 *arg0) {
    return !((BOOL (*)(u8 *))DaySimulator_IsRunning)(*(u8 **)(arg0 + 0x7ec));
}
#pragma dont_inline reset
u32 BracketScreen_AreSimulatedGamesDone(u8 *arg0) {
    return ((u32 (*)(u8 *))DaySimulator_AreGamesDone)(*(u8 **)(arg0 + 0x7ec));
}

#pragma cplusplus on
class L615Sub { public: virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); };
class L615Obj {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual int v7();
    char pad04[0x790];
    void *m794;
    char pad798[0x54];
    L615Sub *m7EC;
    void *m7F0;
    void *m7F4;
    char pad7F8[6];
    u8 m7FE;
};
#pragma cplusplus reset
extern void BracketScreen_PlaceAllWins(u8 *arg0);
extern void BracketScreen_ShowTodayResults(u8 *arg0);
#pragma cplusplus on
/* Stops playing the day's matches one by one and shows all their results. */
extern "C" void BracketScreen_SkipSimulation(L615Obj *arg0) {
    if (arg0->m7FE != 0) {
        arg0->m7EC->v5();
        arg0->m7FE = 0;
        BracketScreen_PlaceAllWins((u8 *)arg0);
        BracketScreen_ShowTodayResults((u8 *)arg0);
    }
}
#pragma cplusplus reset
extern void *TodayParksPanel_ListToday(void *);
extern s32 Season_GetWeekday(void *);
extern void *Postseason_GetRound(void);
extern void BracketDatePanel_SetDate(void *, s32, s32, s32, s32);
#pragma cplusplus on
extern "C" void BracketDatePanel_SetValue(u8 *arg0);
/* Writes the date and the round on the bracket screen. */
extern "C" void BracketScreen_SetDate(L615Obj *arg0) {
    s32 c, b, a;
    TodayParksPanel_ListToday(arg0->m794);
    if (arg0->m7F0 != 0) {
        ((void (*)(void *, int))BracketDatePanel_SetValue)(arg0->m7F0, arg0->v7());
        Season_GetCalendar();
        a = Season_GetWeekday(Season_GetCalendar());
        b = Season_GetDayOfMonth(Season_GetCalendar());
        c = Season_GetMonth(Season_GetCalendar());
        ((void (*)(void *, s32, s32, s32, s32))BracketDatePanel_SetDate)(arg0->m7F0, Season_GetYear(), c, b, a);
    }
    arg0->m7F4 = Postseason_GetRound();
}

#pragma cplusplus on
extern "C" s32 Season_IsEventDay(void *, s32, u32);
extern "C" void BracketScreen_PlaceTeams(void *);
extern "C" s32 PlayoffSkipMenu_IsTodayUnplayed(void);
extern "C" void BracketScreen_StartMoves(void *);
#pragma dont_inline on
#pragma opt_loop_invariants off
/* Begins a day of the bracket screen; on the first one the eight teams appear. */
extern "C" s32 BracketScreen_StartDay(void *arg0) {
    struct Msg {
        s32 unk0;
        u32 side;
        u32 row;
        u32 index;
        s32 unk10;
        s32 unk14;
        s32 unk18;
    } msg;
    u32 i;
    BracketScreen_SetDate((L615Obj *)arg0);
    if (Season_IsEventDay(Season_GetCalendar(), 0, Season_GetToday()) != 0
        || Season_IsEventDay(Season_GetCalendar(), 5, Season_GetToday()) != 0
        || Season_IsEventDay(Season_GetCalendar(), 12, Season_GetToday()) != 0) {
        BracketScreen_PlaceTeams(arg0);
    }
    if (*(s32 *)((u8 *)arg0 + 0x7F4) == 3) {
        return 1;
    }
    if (Season_IsEventDay(Season_GetCalendar(), 0, Season_GetToday()) != 0 && PlayoffSkipMenu_IsTodayUnplayed() != 0) {
        for (i = 0; i < 8; i++) {
            msg.side = i & 1;
            msg.row = i >> 1;
            msg.index = i;
            msg.unk18 = 0;
            msg.unk10 = 0;
            msg.unk14 = 0;
            ((void (*)(void *, void *))BracketMoveList_Push)((u8 *)arg0 + 0x64, &msg);
        }
        BracketScreen_StartMoves(arg0);
        return 0;
    }
    return 1;
}
#pragma opt_loop_invariants reset
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset
extern u32 Season_GetToday(void);
extern void Bracket_ShowFirstRoundWins(s32);
extern void Bracket_ShowChampionshipWins(s32);
extern void Bracket_ShowAllWins(s32);
/* Shows the wins of the rounds that have begun. */
void BracketScreen_ShowWins(u8 *arg0) {
    u32 a = Season_GetEventDate(Season_GetCalendar(), 0);
    u32 b = Season_GetEventDate(Season_GetCalendar(), 5);
    u32 c = Season_GetEventDate(Season_GetCalendar(), 12);
    if (Season_GetToday() >= c) {
        Bracket_ShowAllWins(*(s32 *)(arg0 + 0x7b8));
    } else if (Season_GetToday() >= b) {
        Bracket_ShowChampionshipWins(*(s32 *)(arg0 + 0x7b8));
    } else if (Season_GetToday() >= a) {
        Bracket_ShowFirstRoundWins(*(s32 *)(arg0 + 0x7b8));
    }
}

#pragma dont_inline on
/* Shows the whole bracket at once with all its teams. */
void BracketScreen_ShowWholeBracket(u8 *arg0) {
    u32 i;
    for (i = 0; i < 4; i++) {
        if (((f32 (*)(u8 *, s32, s32))Bracket_GetTeamAlpha)(*(u8 **)(arg0 + 0x7B8), i, 0) < 1.0f) {
            ((struct V616200 *)*(void **)(arg0 + 0x7A0))->vf18(((void *(*)(u8 *, s32, s32))Bracket_GetTeamNode)(*(u8 **)(arg0 + 0x7B8), i, 0));
            ((struct V616200 *)*(void **)(arg0 + 0x7A0))->vf18(((void *(*)(u8 *, s32, s32))Bracket_GetTeamNode)(*(u8 **)(arg0 + 0x7B8), i, 1));
        }
    }
    Bracket_ShowQualified(*(u8 **)(arg0 + 0x7B8), 1);
    Bracket_SelectAll(*(u8 **)(arg0 + 0x7B8), 1);
}
#pragma dont_inline reset
#pragma cplusplus on
class Part6162D8 { public: virtual void v0(); virtual void v1(); virtual void v2(s32); virtual void v3(); virtual void v4(void *); };
static inline void addPart6162D8(void *p, void *a) { ((Part6162D8 *)p)->v4(a); }
static inline void showPart6162D8(void *p, s32 a) { ((Part6162D8 *)p)->v2(a); }
#pragma cplusplus reset
typedef struct BoardPanel6162D8 {
    u8 pad0[0x7A0];
    void *fadeIn;
    void *fadeOut;
    u8 pad7A8[0x10];
    void *marks;
    void *boxes[3][4];
    void *m7EC;
    void *m7F0;
    s32 round;
    s32 m7F8;
    u8 m7FC;
    u8 finished;
} BoardPanel6162D8;

#pragma dont_inline off
#pragma inline_depth(8)
/* Fills the boxes with today's games: teams, result and day or night. */
void BracketScreen_FillBoxes(void * self_) {
    struct BoardPanel6162D8 * self = (struct BoardPanel6162D8 *)self_;
    u32 id = Season_GetToday();
    u32 i;
    self->finished = 1;
    for (i = 0; i < counts614BFC[self->round]; i++) {
        void *p = Schedule_GetSlot((void *)id, i);
        void *q = self->boxes[self->round][i];
        s32 n = i + starts614BFC[self->round];
        if (Schedule_HasGame(p) != 0) {
            if (((s32 (*)(u8 *, s32, s32))Bracket_IsTeamOnTop)((u8 *)self->marks, n, Schedule_GetGameTeam(p, 0)) == 0) {
                ((void (*)(void *, int, int))Bracket_SetSwapped)(self->marks, n, 1);
            } else {
                ((void (*)(void *, int, int))Bracket_SetSwapped)(self->marks, n, 0);
            }
        } else {
            ((void (*)(void *, int, int))Bracket_SetSwapped)(self->marks, n, 0);
        }
        if (Schedule_IsGameState(p, 2) != 0) {
            ScoreLine_ShowResult(q, (u8)Schedule_GetScore(p, 0), (u8)Schedule_GetScore(p, 1));
            fn_1_5F605C(q, 1);
        }
        if (Schedule_IsGameState(p, 1) == 0 && Season_GetToday() > id) {
            if (Node_GetAlpha(q) > 0.0f) {
                addPart6162D8(self->fadeOut, q);
            }
            fn_1_5F605C(q, 0);
        } else if (Schedule_HasGame(p) == 0) {
            if (Node_GetAlpha(q) > 0.0f) {
                addPart6162D8(self->fadeOut, q);
            }
        } else {
            if (Node_GetAlpha(q) < 1.0f) {
                addPart6162D8(self->fadeIn, q);
            }
            self->finished = 0;
            showPart6162D8(q, 1);
            ScoreLine_SetTeams(q, Schedule_GetGameTeam(p, 0), Schedule_GetGameTeam(p, 1), Schedule_IsDayGame(p));
        }
    }
}
#pragma dont_inline reset

extern void BracketScreen_StartSimulation(u8 *);
extern void BracketScreen_ShowOpenSeries(u8 *);
void BracketScreen_PlaceAllWins(u8 *arg0);
/* Shows the whole bracket or only the series still being played. */
void BracketScreen_RefreshSeries(u8 *arg0) {
    if (arg0[0x7fd] != 0) {
        BracketScreen_ShowWholeBracket(arg0);
        BracketScreen_StartSimulation(arg0);
    } else {
        BracketScreen_ShowOpenSeries(arg0);
        BracketScreen_PlaceAllWins(arg0);
    }
}

extern const u32 lbl_1_rodata_3EF2C[];
void TeamSeriesMap_Insert(void *arg0, void *arg1, void *arg2, void *arg3);
#pragma use_lmw_stmw on
#pragma dont_inline on
/* Puts in the bracket the teams of the series of the present round. */
void BracketScreen_PlaceTeams(void *self) {
    u8 *arg0 = self;
    u32 i;
    s32 n;
    s32 a;
    s32 b;
    s32 j;

    for (i = 0; i < lbl_1_rodata_3EF20[*(s32 *)(arg0 + 0x7F4)]; i++) {
        n = i + lbl_1_rodata_3EF2C[*(s32 *)(arg0 + 0x7F4)];
        a = Postseason_GetSeriesTeam((void *)n, 0);
        b = Postseason_GetSeriesTeam((void *)n, 1);
        if (n < 3) {
            Bracket_SetTeams(*(u8 **)(arg0 + 0x7B8), n, a, b);
        }
        if (a != 0x2C && b != 0x2C && n <= 3) {
            Bracket_ShowSeriesTeams(*(u8 **)(arg0 + 0x7B8), n, 1);
            Bracket_ShowTeams(*(u8 **)(arg0 + 0x7B8), n, a, b);
        }
    }
    for (j = 0; j < 4; j++) {
        s32 key;
        s32 out1;
        s32 v1;
        s32 out2;
        s32 v2;
        key = j;
        v1 = Postseason_GetSeriesTeam((void *)key, 0);
        TeamSeriesMap_Insert(&out1, arg0 + 0x784, &v1, &key);
        v2 = Postseason_GetSeriesTeam((void *)key, 1);
        TeamSeriesMap_Insert(&out2, arg0 + 0x784, &v2, &key);
    }
}

/* Hides in the bracket the series still open and shows those already decided. */
void BracketScreen_ShowOpenSeries(u8 *arg0) {
    u32 i;
    for (i = 0; i < 4; i++) {
        if (Postseason_IsSeriesClosed(i) == 0) {
            if (((f32 (*)(u8 *, s32, s32))Bracket_GetTeamAlpha)(*(u8 **)(arg0 + 0x7B8), i, 0) > 0.0f) {
                ((struct V616200 *)*(void **)(arg0 + 0x7A4))->vf18(((void *(*)(u8 *, s32, s32))Bracket_GetTeamNode)(*(u8 **)(arg0 + 0x7B8), i, 0));
                ((struct V616200 *)*(void **)(arg0 + 0x7A4))->vf18(((void *(*)(u8 *, s32, s32))Bracket_GetTeamNode)(*(u8 **)(arg0 + 0x7B8), i, 1));
            }
        } else {
            if (((f32 (*)(u8 *, s32, s32))Bracket_GetTeamAlpha)(*(u8 **)(arg0 + 0x7B8), i, 0) < 1.0f) {
                ((struct V616200 *)*(void **)(arg0 + 0x7A0))->vf18(((void *(*)(u8 *, s32, s32))Bracket_GetTeamNode)(*(u8 **)(arg0 + 0x7B8), i, 0));
                ((struct V616200 *)*(void **)(arg0 + 0x7A0))->vf18(((void *(*)(u8 *, s32, s32))Bracket_GetTeamNode)(*(u8 **)(arg0 + 0x7B8), i, 1));
            }
            Bracket_ShowSeriesTeams(*(u8 **)(arg0 + 0x7B8), i, 1);
            Bracket_SelectSeries(*(u8 **)(arg0 + 0x7B8), i);
        }
    }
}

#pragma dont_inline reset
#pragma use_lmw_stmw reset

extern void Bracket_PlaceWins(u8 *, s32, s32);
extern s32 Postseason_IsSeriesClosed(s32);
#pragma dont_inline on
/* Puts the wins of the seven series in their places. */
void BracketScreen_PlaceAllWins(u8 *arg0) {
    u32 i;
    for (i = 0; i < 7; i++) {
        if (arg0[0x7fd] != 0) {
            Bracket_PlaceWins(*(u8 **)(arg0 + 0x7b8), i, 1);
        } else {
            Bracket_PlaceWins(*(u8 **)(arg0 + 0x7b8), i, Postseason_IsSeriesClosed(i));
        }
    }
}
#pragma dont_inline reset

extern void BracketDatePanel_ShowStopMark(s32);
void BracketScreen_ShowStopMark(char *arg0) {
    BracketDatePanel_ShowStopMark(*(s32 *)(arg0 + 0x7f0));
}

extern void DaySimulator_AddMark(s32, s32);
void DaySimulator_AddMark(s32 arg0, s32 arg1);
void BracketScreen_AddSimulatorMarks(u8 *arg0, s32 arg1) {
    if (arg0[0x7fc] == 0) {
        return;
    }
    DaySimulator_AddMark(*(s32 *)(arg0 + 0x7ec), arg1);
}
void DaySimulator_AddMark(s32 arg0, s32 arg1) {
    *(s32 *)(arg0 + 0x38) |= arg1;
}

void *TeamSeriesMap_Create(void *arg0) {
    *(void **)arg0 = ((u8 *)lbl_1_data_15547C);
    TeamSeriesTree_Init((char *)arg0 + 4);
    return arg0;
}

void *TeamSeriesMap_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_15547C);
        TeamSeriesMap_Clear(arg0);
        TeamSeriesTree_Destroy((s32)((char *)arg0 + 4), -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void TeamSeriesMap_Insert(void *arg0, void *arg1, void *arg2, void *arg3) {
    TeamSeriesMapIter_Set((int *)arg0, (int)TeamSeriesTree_Insert((struct D8008_Tree *)((char *)arg1 + 4), arg2, arg3));
}

void TeamSeriesMap_Clear(void *arg0) {
    TeamSeriesTree_Clear((char *)arg0 + 4);
}

void TeamSeriesMap_Find(void *arg0, void *arg1, void *arg2) {
    TeamSeriesMapIter_Set((int *)arg0, (int)TeamSeriesTree_Find((D8008_Tree *)((char *)arg1 + 4), arg2));
}

extern void *lbl_1_data_155488[];
void *BracketMoveStore_Create(void *);
void *BracketMoveChunk_Create(void *);
void *BracketMoveStore_Create(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)((u8 *)lbl_1_data_155488);
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    BracketMoveChunk_Create((char *)arg0 + 0x10);
    return arg0;
}

int BracketMoveStore_Clear(void *);
void *BracketMoveChunk_Destroy(void *, s32);
void *BracketMoveStore_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_155488);
        BracketMoveStore_Clear(arg0);
        *(int *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
        *(int *)((char *)arg0 + 0x18) = 0;
        BracketMoveChunk_Destroy((char *)arg0 + 0x10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

int BracketMoveStore_Push(void *arg0) {
    BracketMove_Copy((char *)*(void **)((char *)arg0 + 0x18) + *(s32 *)((char *)arg0 + 0xc) * 0x1c + 12);
    *(s32 *)((char *)arg0 + 4) += 1;
    *(s32 *)((char *)arg0 + 0xc) += 1;
    if (*(s32 *)((char *)arg0 + 0xc) >= 0x40) {
        BracketMoveStore_AddChunk(arg0);
    }
    return 1;
}

void *BracketMoveStore_GetAt(void *arg0, void *arg1) {
    u32 count = (u32)arg1 >> 6;
    u32 index = (u32)arg1 & 0x3F;
    void *node = (char *)arg0 + 0x10;
    u32 i;
    for (i = 0; i < count; i++) {
        node = *(void **)((char *)node + 4);
    }
    return (char *)node + index * 0x1c + 12;
}

int BracketMoveStore_GetCount(int* arg0) {
    return arg0[1];
}

#pragma cplusplus on
extern "C" int BracketMoveStore_Clear(void *arg0) {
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

int BracketMoveStore_AddChunk(void *arg0);
int BracketMoveStore_AddChunk(void *arg0) {
    void *node = (void *)Memory_NewInHeap(0x70c, 1);
    if (node != 0) {
        node = BracketMoveChunk_Create(node);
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

void BracketMove_Copy(s32 *__restrict arg0, s32 *__restrict arg1) {
    arg0[0] = arg1[0];
    arg0[1] = arg1[1];
    arg0[2] = arg1[2];
    arg0[3] = arg1[3];
    arg0[4] = arg1[4];
    arg0[5] = arg1[5];
    arg0[6] = arg1[6];
}

extern void *lbl_1_data_155494[];
void *BracketMoveChunk_Create(void *arg0) {
    M2C_FIELD(arg0, void **, 0) = ((u32 *)lbl_1_data_155494);
    M2C_FIELD(arg0, s32 *, 8) = (s32)arg0;
    M2C_FIELD(arg0, s32 *, 4) = (s32)arg0;
    return arg0;
}

#pragma cplusplus on
extern "C" void *BracketMoveChunk_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObj08 *obj = *(VObj08 **)((char *)arg0 + 4);
        *(void **)arg0 = ((u32 *)lbl_1_data_155494);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            *(VObj08 **)((char *)arg0 + 4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

void TeamSeriesMapIter_Set(int* arg0, int arg1) {
    *arg0 = arg1;
}

void TeamSeriesTree_Init(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

extern void TeamSeriesTree_Clear(void *);
s32 TeamSeriesTree_Destroy(s32 arg0, int arg1);
s32 TeamSeriesTree_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        TeamSeriesTree_Clear((void *)arg0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

void TeamSeriesTree_Recolor(D8008_Tree *tree, D8008_Node *node);
void TeamSeriesTree_Rebalance(D8008_Tree *tree, D8008_Node *node);
L617_Node *TeamSeriesNode_Init(L617_Node *arg0, s32 *arg1, s32 *arg2, s32 arg3, s32 arg4, L617_Node *arg5, L617_Node *arg6);
#pragma use_lmw_stmw on
void *TeamSeriesTree_Insert(D8008_Tree *tree, void *key, void *value)
{
    D8008_Node *parent = 0;
    D8008_Node *node = tree->root;
    while (node != 0) {
        parent = node;
        if (TeamMapTree_IsLess(&tree->cmp, node, key)) {
            node = node->unk14;
        } else if (TeamMapTree_IsLess(&tree->cmp, key, node)) {
            node = node->unk10;
        } else {
            return 0;
        }
    }
    node = (D8008_Node *)Memory_NewInHeap(0x18, 1);
    if (node != 0) {
        node = (D8008_Node *)TeamSeriesNode_Init((L617_Node *)node, key, value, 1, 0, 0, 0);
    }
    if (parent == 0) {
        tree->root = node;
    } else if (TeamMapTree_IsLess(&tree->cmp, parent, node)) {
        parent->unk14 = node;
        node->unkC = parent;
        if (parent->unk10 != 0 && parent->unk10->unk8 == 1) {
            TeamSeriesTree_Recolor(tree, parent);
        }
        if (parent->unk8 == 1) {
            TeamSeriesTree_Rebalance(tree, node);
        }
    } else {
        parent->unk10 = node;
        node->unkC = parent;
        if (parent->unk14 != 0 && parent->unk14->unk8 == 1) {
            TeamSeriesTree_Recolor(tree, parent);
        }
        if (parent->unk8 == 1) {
            TeamSeriesTree_Rebalance(tree, node);
        }
    }
    tree->root->unk8 = 0;
    tree->unk4++;
    return node;
}
#pragma use_lmw_stmw reset

void TeamSeriesTree_DeleteNodes(void *tree, L617_Node *node);
void TeamSeriesTree_Clear(void *arg0) {
    D8008_Tree *tree = (D8008_Tree *)arg0;
    if (tree->root != 0) {
        TeamSeriesTree_DeleteNodes(tree, (L617_Node *)tree->root);
        tree->root = 0;
        tree->unk4 = 0;
    }
}

int TeamMapTree_IsLess(void *, void *, void *);
D8008_Node *TeamSeriesTree_Find(D8008_Tree *tree, void *key) {
    D8008_Node *node = tree->root;
    while (node != 0) {
        if (TeamMapTree_IsLess(&tree->cmp, node, key)) {
            node = node->unk14;
        } else if (TeamMapTree_IsLess(&tree->cmp, key, node)) {
            node = node->unk10;
        } else {
            return node;
        }
    }
    return 0;
}

void TeamSeriesTree_Recolor(D8008_Tree *tree, D8008_Node *node)
{
    node->unk10->unk8 = 0;
    node->unk14->unk8 = 0;
    if (node != tree->root) {
        node->unk8 = 1;
        if (node->unkC->unk8 == 1) {
            TeamSeriesTree_Rebalance(tree, node);
        }
    }
}

void TeamSeriesTree_Rebalance(D8008_Tree *tree, D8008_Node *node)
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
        TeamSeriesTree_Rebalance(tree, a[1]);
    }
}

#pragma dont_inline on
void TeamSeriesTree_DeleteNodes(void *tree, L617_Node *node)
{
    if (node->left != 0) {
        TeamSeriesTree_DeleteNodes(tree, node->left);
    }
    if (node->right != 0) {
        TeamSeriesTree_DeleteNodes(tree, node->right);
    }
    Memory_Delete(node);
}
#pragma dont_inline reset
extern void *TeamSeriesNode_SetPair(void *, s32 *, s32 *);
extern s32 Season_CountTeams(void);
extern s32 Roster_CountPlayers(s32);
extern u32 fn_1_107A00(s32, s32, s32);
extern void Player_SetSeptemberMark(u32, s32);
extern s32 Roster_IsIndexInMinors(s32, s32);
extern s32 Roster_IsIndexInMajors(s32, s32);
#pragma cplusplus on
class VObj61762C {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(u16, s32, s32);
};
#pragma cplusplus reset
extern void **Season_GetMode(void);
#pragma use_lmw_stmw on
L617_Node *TeamSeriesNode_Init(L617_Node *arg0, s32 *arg1, s32 *arg2, s32 arg3, s32 arg4, L617_Node *arg5, L617_Node *arg6)
{
    TeamSeriesNode_SetPair(arg0, arg1, arg2);
    arg0->u8_ = arg3;
    arg0->uC = arg4;
    arg0->left = arg5;
    arg0->right = arg6;
    return arg0;
}

#pragma cplusplus on
void *TeamSeriesNode_SetPair(void *dst, s32 *__restrict a, s32 *__restrict b) {
    s32 *d = (s32 *)dst;
    d[0] = *a;
    d[1] = *b;
    return dst;
}
#pragma cplusplus reset
/* Forgets who was on each major league team before September. */
void Roster_ClearSeptemberMarks(void)
{
    s32 i, j, n, m;
    n = Season_CountTeams();
    for (i = 0; i < n; i++) {
        m = Roster_CountPlayers(i);
        for (j = 0; j < m; j++) {
            Player_SetSeptemberMark((u16)fn_1_107A00(i, j, 0x2c), 0);
        }
    }
}

/* Notes who is on each major league team before the rosters grow in September. */
void Roster_MarkBeforeSeptember(void)
{
    s32 i, j, n, m;
    n = Season_CountTeams();
    for (i = 0; i < n; i++) {
        m = Roster_CountPlayers(i);
        for (j = 0; j < m; j++) {
            if (Roster_IsIndexInMinors(i, j) == 0) {
                Player_SetSeptemberMark((u16)fn_1_107A00(i, j, 0x2c), 1);
            }
        }
    }
}

extern s32 Player_WasUpBeforeSeptember(s32);
#pragma cplusplus on
#pragma use_lmw_stmw on
/* Puts the major league teams back as they were before September. */
extern "C" void Roster_UndoSeptember(void)
{
    s32 i, j, n, m;
    u32 id;
    n = Season_CountTeams();
    for (i = 0; i < n; i++) {
        m = Roster_CountPlayers(i);
        for (j = 0; j < m; j++) {
            id = fn_1_107A00(i, j, 0x2c);
            if (Player_WasUpBeforeSeptember((u16)id) != 0) {
                if (Roster_IsIndexInMinors(i, j) != 0) {
                    ((VObj61762C *)Season_GetMode())->vf38((u16)id, 1, 1);
                }
            } else {
                if (Roster_IsIndexInMajors(i, j) != 0) {
                    ((VObj61762C *)Season_GetMode())->vf38((u16)id, 2, 1);
                }
            }
        }
    }
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma function_align 4
struct R61771C { s32 x0; s32 x4; s32 x8; s32 xC; };

extern void Screen_AttachNodeAt(void);
extern void Standings_CalcMostWins(void);
extern void fn_1_4C0860(void);
extern void fn_1_4C090C(void);
extern void fn_1_4C0910(void);
extern void fn_1_617C0C(void);
extern void fn_1_618044(void);
extern s32 TieNode_Destroy(s32 arg0, int arg1);
extern void *TieList_Destroy(void *arg0, int arg1);
extern void *TieNode_GetValue(void *arg0);
extern int TieNode_GetPrev(int* arg0);
extern s32 TieNode_GetNext(void *arg0);
extern void *fn_1_61A63C(void *arg0, int arg1);
extern void PlayoffRoundBanner_Build(void *self);
extern void fn_1_61A824(void *arg0);
extern void fn_1_61B1B0(void);
extern void fn_1_61B1B8(void);
extern void fn_1_61B1C0(void);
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
extern void UpdateTask_TryCast(void);
extern void UpdateTask_OnMessage(void);
void *lbl_1_data_155360[34] = {
    0, 0, (void *)Bracket_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)Bracket_Build, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
u32 lbl_1_data_1553E8[2] = { 0x40009e80, 0 };
s32 lbl_1_data_1553F0[3][4] = {
    { 0x400083b8, 0x400083bc, 0x400083c0, 0x400083c4 },
    { 0x400083c8, 0x400083cc, 0, 0 },
    { 0x400083d0, 0, 0, 0 }
};
void *lbl_1_data_155420[3] = { 0, (void *)0xffffffff, (void *)BracketScreen_UpdateSimulation };
void *lbl_1_data_15542C[3] = { 0, (void *)0xffffffff, (void *)BracketScreen_WaitSimulation };
void *lbl_1_data_155438[3] = { 0, (void *)0xffffffff, (void *)BracketScreen_UpdateSimulation };
void *lbl_1_data_155444[11] = {
    0, 0, (void *)BracketScreen_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)BracketScreen_Update,
    (void *)BracketScreen_Release, (void *)BracketScreen_Build, (void *)BracketScreen_BlinkTeam,
    (void *)fn_1_4C0860, (void *)fn_1_614E90
};
void *lbl_1_data_155470[3] = { 0, 0, (void *)BracketScreen_DestroyMoves };
void *lbl_1_data_15547C[3] = { 0, 0, (void *)TeamSeriesMap_Destroy };
void *lbl_1_data_155488[3] = { 0, 0, (void *)BracketMoveStore_Destroy };
void *lbl_1_data_155494[3] = { 0, 0, (void *)BracketMoveChunk_Destroy };
struct R61771C lbl_1_data_1554A0[7] = { { 6, 0, 5, 3 }, { 5, 1, 5, 1 }, { 4, 1, 5, 1 }, { 3, 2, 3, 0 }, { 2, 2, 3, 0 }, { 1, 2, 3, 0 }, { 0, 2, 3, 0 } };
s32 lbl_1_data_155510 = 7;
/* Tells how far a team got in the postseason of a year. */
s32 Postseason_GetTeamResult(s32 a, s32 b) {
    s32 i;
    for (i = 0; i < lbl_1_data_155510; i++) {
        L632_Ent *e = Postseason_GetSeriesOfYear((u8)a, lbl_1_data_1554A0[i].x0);
        s32 k;
        for (k = 0; k < 2; k++) {
            if (b == e->v[k]) {
                if (e->sel == k) {
                    s32 v = (s32)Postseason_GetRound();
                    if (a < Season_GetYearIndex()) v = 3;
                    if (v <= lbl_1_data_1554A0[i].xC && lbl_1_data_1554A0[i].xC != 3) return 4;
                    return lbl_1_data_1554A0[i].x4;
                }
                if (e->sel == 2) return 4;
                if (lbl_1_data_1554A0[i].x8 != 5) return lbl_1_data_1554A0[i].x8;
            }
        }
    }
    return 4;
}
#pragma function_align reset


extern int Math_LimitBottom(int, int);
#pragma optimization_level 3
/* Tells which of the eight playoff places belongs to a division winner or to the wild card of a league. */
int Postseason_GetQualifierPlace(int a, int b) {
    if (a == 0) {
        if (b == 0) return 0;
        if (b == 1) return 1;
        {
            int ret = 3;
            if (b == 2) ret = 2;
            return ret;
        }
    }
    if (a == 1) {
        if (b == 0) return 4;
        if (b == 1) return 5;
        {
            int ret = 7;
            if (b == 2) ret = 6;
            return ret;
        }
    }
    return 8;
}
#pragma optimization_level reset
u8 Postseason_CalcMagicNumber(int a, int b, int c) {
    return Math_LimitBottom(b + c - a + 1, 0);
}
#pragma cplusplus on
extern "C" void TeamHistory_AddWildCard(s32 arg0);
extern "C" u32 TeamRecord_GetWinRate(s32);
extern "C" void Season_CountLeagueTeams(void);
extern "C" void TeamRecord_GetGamesPlayed(void);
typedef struct { s32 id; s32 b; u32 c; s32 d; } P6178FC;
extern s32 Postseason_GetQualifierNow(s32);
extern u8 *Standings_GetLeagueRow(void *, s32);
extern u8 *Standings_GetDivisionRow(void *, s32, s32);
extern u8 Postseason_CalcMagicNumber(int, int, int);
extern void Postseason_SetQualifier(s32, s32);
#pragma dont_inline off
struct O6178FC { virtual void f8(); virtual void fC(); virtual void f10(s32); };
static inline s32 Slot6178FC(s32 team) {
    s32 slot = 7;
    if (team == 0) {
        slot = 3;
    }
    return slot;
}
static inline s32 First6178FC(s32 team) {
    s32 slot = 4;
    if (!team) {
        slot = 0;
    }
    return slot;
}
static inline s32 NextSlot6178FC(s32 team) {
    return Slot6178FC(team);
}
static inline s32 Id6178FC(P6178FC *p, s32 i) {
    return p[i].id;
}
/* Decides whether a league's wild card is already sure and gives it. */
extern "C" s32 Postseason_CheckWildCardClinch(s32 obj, s32 team) {
    s32 first;
    s32 slot;
    s32 cur;
    s32 b;
    s32 c;
    u32 i;
    u32 j;
    s32 best;
    s32 worst;
    s32 win;
    s32 r;
    s32 gap;
    P6178FC p[3];
    slot = NextSlot6178FC(team);
    first = First6178FC(team);
    r = Season_GetYearIndex();
    cur = Postseason_GetQualifierNow(slot);
    if (((s32(*)(s32))Season_IsTeamPlace)(cur)) {
        return cur;
    }
    cur = Postseason_GetQualifierNow(first);
    b = Postseason_GetQualifierNow(first + 1);
    c = Postseason_GetQualifierNow(first + 2);
    if (!((s32(*)(s32))Season_IsTeamPlace)(cur) || !((s32(*)(s32))Season_IsTeamPlace)(b) || !((s32(*)(s32))Season_IsTeamPlace)(c)) {
        return 0x2C;
    }
    Standings_GetLeagueRow((void *)(u8)r, team);
    ((void(*)(s32))Season_CountLeagueTeams)(team);
    memset(p, 0, 0x30);
    for (i = 0; i < 3; i++) {
        u8 *e = Standings_GetDivisionRow((void *)(u8)r, team, i);
        if (e[5] == 2) {
            if (e[9] == 3) {
                p[i].id = ((s32(*)(void *))StandingsRow_GetTeam)(e + 4);
                p[i].b = i;
            } else {
                return 0x2C;
            }
        } else {
            return 0x2C;
        }
    }
    if (p[0].id == 0x2C || p[1].id == 0x2C || p[2].id == 0x2C) {
        return 0x2C;
    }
    if (p[0].id == cur || p[1].id == b || p[2].id == c) {
        return 0x2C;
    }
    for (j = 0; j < 3; j++) {
        p[j].c = ((s32(*)(s32))TeamRecord_GetWinRate)(p[j].id);
        p[j].d = TeamRecord_GetWins((void *)p[j].id);
    }
    if (p[1].c < p[0].c && p[2].c < p[0].c) {
        best = p[0].b;
        worst = p[1].c <= p[2].c ? p[2].b : p[1].b;
    } else if (p[0].c < p[1].c && p[2].c < p[1].c) {
        best = p[1].b;
        worst = p[0].c <= p[2].c ? p[2].b : p[0].b;
    } else if (p[0].c < p[2].c && p[1].c < p[2].c) {
        best = p[2].b;
        worst = p[0].c <= p[1].c ? p[1].b : p[0].b;
    } else {
        return 0x2C;
    }
    {
        gap = 0xA2 - ((s32(*)(s32))TeamRecord_GetGamesPlayed)(p[worst].id);
        if ((u8)((s32 (*)(s32, s32, s32))Postseason_CalcMagicNumber)(p[best].d, p[worst].d, gap) && gap != 0) {
            return 0x2C;
        }
    }
    win = Id6178FC(p, best);
    if (win == ((s32(*)(void))Season_GetUserTeam)()) {
        ((O6178FC *)obj)->f8();
    }
    ((O6178FC *)obj)->f10(win);
    Postseason_SetQualifier(slot, win);
    TeamHistory_AddWildCard(win);
    return win;
}
#pragma cplusplus reset
#pragma dont_inline reset


void fn_1_617C0C(void) {
}
f32 StandingsRow_GetTeam(void);
int TeamList_Create();
void TeamList_Destroy(void *, int);
int TeamList_Add();
int TeamList_Clear();
s32 Season_GetYearIndex(void);
u32 Season_GetToday(void);
s32 Postseason_GetQualifierNow(s32 x);
int Postseason_GetQualifierPlace(int a, int b);
void *Postseason_BreakTie(void *arg0);
int Postseason_IsQualifierAt(void *arg0, void *arg1, s32 arg2);
u8* Standings_GetLeagueRow(void *arg0, s32 arg1);
void Season_CountLeagueTeams(void);
s32 Team_GetDivision(void *arg0);
void* Season_GetUserTeam(void);
void TeamHistory_AddWildCard(s32 arg0);
s32 Season_IsTeamPlace();
s32 Postseason_CheckWildCardClinch();
s32 *TeamList_GetBack(void *);
u32 TeamList_CountTeams(void *);
s32 *TeamList_GetFront(void *);
u32 TeamRecord_GetWinRate(s32);
void Postseason_SetQualifier(s32 arg0, s32 arg1);
void Postseason_PlaceTiebreaker(s32 arg0, s32 arg1, s32 arg2);
void TeamList_CreateCopy(void *, void *);
#pragma use_lmw_stmw on
#pragma inline_depth(8)
#pragma dont_inline off
#pragma cplusplus on
struct V617C10 { virtual void v08(); virtual void v0C(); virtual void v10(s32); };
static inline void a617C10(void *o) { ((V617C10 *)o)->v08(); }
static inline void b617C10(void *o, s32 x) { ((V617C10 *)o)->v10(x); }
#pragma cplusplus reset
/* Picks a league's wild card at the end of the season; with a tie of two that includes the user a tiebreaker is
   played. */
s32 Postseason_PickWildCard(s32 self, s32 team) {
    s32 x = Season_GetYearIndex();
    s32 kind = 7;
    s32 *p;
    u32 best;
    u32 i;
    s32 c[6];
    s32 tmp[6];
    s32 t1;
    s32 t0;
    u32 w;
    s32 me;
    s32 first;
    if (team == 0) kind = 3;
    if (((s32 (*)(s32))Season_IsTeamPlace)(((s32 (*)(s32))Postseason_GetQualifierNow)(kind))) return 1;
    if (((s32 (*)(s32))Season_IsTeamPlace)(((s32 (*)(s32, s32))Postseason_CheckWildCardClinch)(self, team))) return 1;
    p = ((s32 *(*)(s32, s32))Standings_GetLeagueRow)((u8)x, team);
    x = ((s32 (*)(s32))Season_CountLeagueTeams)(team);
    ((void (*)(void *))TeamList_Create)(c);
    best = 0;
    for (i = 0; i < (u32)x; p++, i++) {
        u32 r;
        if (((s32 (*)(s32, s32, s32))Postseason_IsQualifierAt)(team, ((s32 (*)(s32))Team_GetDivision)(((s32 (*)(s32 *))StandingsRow_GetTeam)(p)), ((s32 (*)(s32 *))StandingsRow_GetTeam)(p))) continue;
        r = ((u32 (*)(s32))TeamRecord_GetWinRate)(((s32 (*)(s32 *))StandingsRow_GetTeam)(p));
        if (best < r) {
            ((void (*)(void *))TeamList_Clear)(c);
            t1 = ((s32 (*)(s32 *))StandingsRow_GetTeam)(p);
            ((void (*)(void *, s32 *))TeamList_Add)(c, &t1);
            best = r;
        } else if (best == r) {
            t0 = ((s32 (*)(s32 *))StandingsRow_GetTeam)(p);
            ((void (*)(void *, s32 *))TeamList_Add)(c, &t0);
        } else {
            break;
        }
    }
    if (((u32 (*)(void *))TeamList_CountTeams)(c) == 1) {
        x = *((s32 *(*)(void *))TeamList_GetFront)(c);
        if (x == ((s32 (*)(void))Season_GetUserTeam)()) a617C10((void *)self);
        b617C10((void *)self, x);
        ((void (*)(s32, s32))Postseason_SetQualifier)(kind, x);
        ((void (*)(s32))TeamHistory_AddWildCard)(x);
        ((void (*)(void *, s32))TeamList_Destroy)(c, -1);
        return 1;
    }
    w = ((u32 (*)(void))Season_GetToday)();
    me = ((s32 (*)(void))Season_GetUserTeam)();
    TeamList_CreateCopy(tmp, c);
    first = ((s32 (*)(void *))Postseason_BreakTie)(tmp);
    ((void (*)(void *, s32))TeamList_Destroy)(tmp, -1);
    if (((u32 (*)(void *))TeamList_CountTeams)(c) == 2) {
        s32 a = *((s32 *(*)(void *))TeamList_GetFront)(c);
        s32 b = *((s32 *(*)(void *))TeamList_GetBack)(c);
        if (a == me || b == me) {
            if (first == a) Postseason_PlaceTiebreaker(a, b, w);
            else Postseason_PlaceTiebreaker(b, a, w);
            ((void (*)(void *, s32))TeamList_Destroy)(c, -1);
            return 2;
        }
        ((void (*)(s32, s32))Postseason_SetQualifier)(((s32 (*)(s32, s32))Postseason_GetQualifierPlace)(team, 3), first);
        ((void (*)(s32))TeamHistory_AddWildCard)(first);
        ((void (*)(void *, s32))TeamList_Destroy)(c, -1);
        return 1;
    } else if (((u32 (*)(void *))TeamList_CountTeams)(c) >= 3) {
        if (first == me) a617C10((void *)self);
        b617C10((void *)self, first);
        ((void (*)(s32, s32))Postseason_SetQualifier)(((s32 (*)(s32, s32))Postseason_GetQualifierPlace)(team, 3), first);
        ((void (*)(s32))TeamHistory_AddWildCard)(first);
        ((void (*)(void *, s32))TeamList_Destroy)(c, -1);
        return 1;
    }
    ((void (*)(void *, s32))TeamList_Destroy)(c, -1);
    return 3;
}
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma use_lmw_stmw reset


#pragma cplusplus on
extern "C" void TeamHistory_AddDivisionTitle(s32);
#pragma use_lmw_stmw on
/* Gives a team its place in the postseason when its division is decided. */
extern "C" s32 Postseason_CheckDivisionClinch(s32 self, s32 a, s32 b) {
    struct Obj617F34 {
        virtual void vf08() = 0;
        virtual void vf0C() = 0;
        virtual void vf10() = 0;
        virtual void vf14(s32) = 0;
    };
    s32 cur;
    s32 slot;
    u8 *rec;
    cur = Postseason_GetQualifierPlace(a, b);
    slot = Season_GetYearIndex();
    cur = Postseason_GetQualifierNow(cur);
    if (Season_IsTeamPlace(cur) != 0) {
        return cur;
    }
    rec = Standings_GetDivisionRow((void *)(u8)slot, a, b);
    ((void (*)(s32, s32))Season_CountDivisionTeams)(a, b);
    if (rec[5] > 1) {
        cur = ((s32 (*)(u8 *))StandingsRow_GetTeam)(rec);
    }
    if (Season_IsTeamPlace(cur) == 0) {
        return 0x2C;
    }
    if (cur == (s32)Season_GetUserTeam()) {
        ((Obj617F34 *)self)->vf0C();
    }
    ((Obj617F34 *)self)->vf14(cur);
    ((void (*)(s32, s32))Postseason_SetQualifier)(Postseason_GetQualifierPlace(a, b), cur);
    TeamHistory_AddDivisionTitle(cur);
    return cur;
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

void fn_1_618044(void) {}

extern void *Postseason_IsDivisionWinner(void *, int, u32);
/* Tells if a team goes to the playoffs as the wild card. */
void Postseason_IsWildCard(void *arg0, u32 arg1) {
    Postseason_IsDivisionWinner(arg0, 3, arg1);
}

#pragma dont_inline on
/* Tells if a team has won its division this season. */
void *Postseason_IsDivisionWinner(void *a, int b, u32 c) {
    return (void *)((c - Postseason_GetQualifier(Season_GetLastSeasonIndex(Season_GetCalendar()), Postseason_GetQualifierPlace((int)a, b))) == 0);
}
#pragma dont_inline reset
#pragma cplusplus on
#pragma dont_inline off
class O6180AC {
public:
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14(s32);
};
typedef struct { s32 d[6]; } L6180AC;
typedef struct { u8 a, b, c, d; } E6180AC;
static inline s32 Winner6180AC(L6180AC *list) {
    L6180AC copy;
    s32 win;
    ((void (*)(void *, void *))TeamList_CreateCopy)(&copy, list);
    win = (s32)((void *(*)(void *))Postseason_BreakTie)(&copy);
    ((void (*)(void *, int))TeamList_Destroy)(&copy, -1);
    return win;
}
/* Picks the winner of a division at the end of the season; with a tie of two that includes the user a tiebreaker
   is played. */
extern "C" s32 Postseason_PickDivisionWinner(s32 obj, s32 a, s32 b) {
    u32 n;
    E6180AC *e;
    L6180AC list;
    s32 x;
    s32 tmp;
    u32 i;
    s32 cur;
    L6180AC t2;
    L6180AC t3;
    if (((s32(*)(s32))Season_IsTeamPlace)(((s32(*)(s32, s32, s32))Postseason_CheckDivisionClinch)(obj, a, b))) {
        return 1;
    }
    e = (E6180AC *)((u8 *(*)(void *, s32, s32))Standings_GetDivisionRow)((void *)(u8)((s32(*)(void))Season_GetYearIndex)(), a, b);
    n = ((u32(*)(void *, s32))Season_CountDivisionTeams)((void *)a, b);
    ((int(*)(void *))TeamList_Create)(&list);
    for (i = 0; i < n; i++) {
        if (e[i].b != 1) {
            break;
        }
        tmp = ((s32(*)(void *))StandingsRow_GetTeam)((u8 *)e + i * 4);
        ((int(*)(void *, void *))TeamList_Add)(&list, &tmp);
    }
    cur = ((u32(*)(void))Season_GetToday)();
    x = (s32)((void *(*)(void))Season_GetUserTeam)();
    if (((u32(*)(void *))TeamList_CountTeams)(&list) == 1) {
        ((void(*)(void *, int))TeamList_Destroy)(&list, -1);
        return 1;
    }
    if (((u32(*)(void *))TeamList_CountTeams)(&list) == 2) {
        s32 win;
        s32 first = *((s32 *(*)(void *))TeamList_GetFront)(&list);
        s32 last = *((s32 *(*)(void *))TeamList_GetBack)(&list);
        ((void(*)(void *, void *))TeamList_CreateCopy)(&t2, &list);
        win = (s32)((void *(*)(void *))Postseason_BreakTie)(&t2);
        ((void(*)(void *, int))TeamList_Destroy)(&t2, -1);
        if (first == x || last == x) {
            if (win == first) {
                ((void(*)(s32, s32, s32))Postseason_PlaceTiebreaker)(first, last, cur);
            } else {
                ((void(*)(s32, s32, s32))Postseason_PlaceTiebreaker)(last, first, cur);
            }
            ((void(*)(void *, int))TeamList_Destroy)(&list, -1);
            return 2;
        }
        ((void(*)(s32, s32))Postseason_SetQualifier)(((s32(*)(s32, s32))Postseason_GetQualifierPlace)(a, b), win);
        ((void(*)(s32))TeamHistory_AddDivisionTitle)(win);
        ((void(*)(void *, int))TeamList_Destroy)(&list, -1);
        return 1;
    }
    if (((u32(*)(void *))TeamList_CountTeams)(&list) >= 3) {
        s32 win;
        win = Winner6180AC(&list);
        if (win == x) {
            ((O6180AC *)obj)->v0C();
        }
        ((O6180AC *)obj)->v14(win);
        ((void(*)(s32, s32))Postseason_SetQualifier)(((s32(*)(s32, s32))Postseason_GetQualifierPlace)(a, b), win);
        ((void(*)(s32))TeamHistory_AddDivisionTitle)(win);
        ((void(*)(void *, int))TeamList_Destroy)(&list, -1);
        return 1;
    }
    ((void(*)(void *, int))TeamList_Destroy)(&list, -1);
    return 3;
}
#pragma dont_inline reset
#pragma cplusplus reset


/* Decides which of several tied teams goes first. */
void *Postseason_BreakTie(void *arg0) {
    u8 a[0x18];
    u8 b[0x18];
    void *r;
    TeamList_CreateCopy(a, arg0);
    r = Postseason_PickMostWins(a);
    TeamList_Destroy(a, -1);
    if (Season_IsTeamPlace((s32)r) == 0) {
        TeamList_CreateCopy(b, arg0);
        r = Postseason_BreakTieByRecords(b);
        TeamList_Destroy(b, -1);
    }
    return r;
}

/* Picks the team with most wins of a list, or none if there is a tie. */
void *Postseason_PickMostWins(void *arg0) {
    char c[0x18];
    char it[4];
    char end[4];
    s32 best;
    s32 v;
    void *r;
    TeamList_Create(c);
    TeamList_Clear(c);
    best = 0;
    for (TeamList_GetFirst(it, arg0); TeamList_GetEnd(end, arg0), TeamList_ArePositionsDifferent(it, end); TeamList_AdvancePosition(it)) {
        v = TeamRecord_GetWins(*(void **)TeamList_GetTeamAtPosition(it));
        if (best < v) {
            best = v;
            TeamList_Clear(c);
            TeamList_Add(c, TeamList_GetTeamAtPosition(it));
        } else if (best == v) {
            TeamList_Add(c, TeamList_GetTeamAtPosition(it));
        }
    }
    if ((u32)TeamList_CountTeams(c) == 1) {
        r = *(void **)TeamList_GetFront(c);
        TeamList_Destroy(c, -1);
        return r;
    }
    TeamList_Destroy(c, -1);
    return (void *)0x2c;
}
#pragma dont_inline on
#pragma use_lmw_stmw on
typedef struct { s32 v[2]; } It6184AC;
typedef struct { s32 p; } J6184AC;
typedef struct { u8 d[0x40]; } T6184AC;
typedef struct { s32 id, a, b, v0, v1, v2, v3, v4, v5; } R6184AC;
int TeamList_GetFirst();
int TeamList_GetTeamAtPosition();
int TeamList_AdvancePosition();
int TeamList_GetEnd();
int TeamList_ArePositionsDifferent();
int TeamRecord_GetHomeWins();
int TeamRecord_GetRoadWins();
#define END() (TieList_End(&e2, &t), &e2)
/* Breaks a tie by records: two figures of the team, against its own league and the other, against its own division
   and the others; then the user's team and at last at random. */
void *Postseason_BreakTieByRecords(void *x) {
    u32 TeamStats_GetWinsVsAmerican(s32 arg0);
    u32 TeamStats_GetWinsVsNational(s32 arg0);
    u32 TeamStats_GetWinsVsWest(s32 arg0);
    u32 TeamStats_GetWinsVsCentral(s32 arg0);
    u32 TeamStats_GetWinsVsEast(s32 arg0);
    u32 Random_GetBelowSafe(u32);
    s32 Postseason_KeepBestTied(s32 id, s32 x, void *p);
    s32 TieList_GetCount(void *arg0);
    void TieListIter_Assign(s32 *arg0, s32 *arg1);
    void *TieListIter_Next(void *arg0);
    void *TieListIter_Get(void *arg0);
    void TieList_Append(void *arg0, void *arg1);
    void TieList_Begin(void *arg0, void *arg1);
    void TieList_End(void *arg0, void *arg1);
    void *TieList_Destroy(void *arg0, int arg1);
    void *TieList_Create(void *arg0);
    T6184AC t;
    R6184AC r;
    It6184AC it;
    J6184AC it2, end, e2, b1, e3, b2;
    s32 m0, m1, m2, m3, m4, m5;
    s32 res;
    s32 best;
    s32 n;
    u32 i;
    TieList_Create(&t);
    m0 = 0; m1 = 0; m2 = 0; m3 = 0; m4 = 0; m5 = 0;
    for (TeamList_GetFirst(&it, x); (TeamList_GetEnd(&end, x), TeamList_ArePositionsDifferent(&it, &end)); TeamList_AdvancePosition(&it)) {
        r.id = *(s32 *)TeamList_GetTeamAtPosition(&it);
        r.a = ((s32 (*)())Team_GetLeague)(r.id);
        r.b = ((s32 (*)())Team_GetDivision)(r.id);
        r.v0 = TeamRecord_GetHomeWins(r.id);
        if (m0 < r.v0) m0 = r.v0;
        r.v1 = TeamRecord_GetRoadWins(r.id);
        if (m1 < r.v1) m1 = r.v1;
        if (r.a == 0) {
            r.v2 = TeamStats_GetWinsVsAmerican(r.id);
            if (m2 < r.v2) m2 = r.v2;
            r.v3 = TeamStats_GetWinsVsNational(r.id);
            if (m3 < r.v3) m3 = r.v3;
        } else if (r.a == 1) {
            r.v2 = TeamStats_GetWinsVsNational(r.id);
            if (m2 < r.v2) m2 = r.v2;
            r.v3 = TeamStats_GetWinsVsAmerican(r.id);
            if (m3 < r.v3) m3 = r.v3;
        }
        if (r.b == 0) {
            r.v4 = TeamStats_GetWinsVsEast(r.id);
            if (m4 < r.v4) m4 = r.v4;
            r.v5 = TeamStats_GetWinsVsCentral(r.id) + TeamStats_GetWinsVsWest(r.id);
            if (m5 < r.v5) m5 = r.v5;
        } else if (r.b == 1) {
            r.v4 = TeamStats_GetWinsVsCentral(r.id);
            if (m4 < r.v4) m4 = r.v4;
            r.v5 = TeamStats_GetWinsVsEast(r.id) + TeamStats_GetWinsVsWest(r.id);
            if (m5 < r.v5) m5 = r.v5;
        } else if (r.b == 2) {
            r.v4 = TeamStats_GetWinsVsWest(r.id);
            if (m4 < r.v4) m4 = r.v4;
            r.v5 = TeamStats_GetWinsVsEast(r.id) + TeamStats_GetWinsVsCentral(r.id);
            if (m5 < r.v5) m5 = r.v5;
        }
        TieList_Append(&t, &r);
    }
    res = Postseason_KeepBestTied(0, m0, &t);
    if (res != 0x2c) { TieList_Destroy(&t, -1); return (void *)res; }
    res = Postseason_KeepBestTied(1, m1, &t);
    if (res != 0x2c) { TieList_Destroy(&t, -1); return (void *)res; }
    res = Postseason_KeepBestTied(2, m2, &t);
    if (res != 0x2c) { TieList_Destroy(&t, -1); return (void *)res; }
    res = Postseason_KeepBestTied(3, m3, &t);
    if (res != 0x2c) { TieList_Destroy(&t, -1); return (void *)res; }
    res = Postseason_KeepBestTied(4, m4, &t);
    if (res != 0x2c) { TieList_Destroy(&t, -1); return (void *)res; }
    res = Postseason_KeepBestTied(5, m5, &t);
    if (res != 0x2c) { TieList_Destroy(&t, -1); return (void *)res; }
    TieList_Begin(&it2, &t);
    best = 0;
    while (TieListIter_AreDifferent(&it2, END())) {
        if (best < *(s32 *)((u8 *)TieListIter_Get(&it2) + 0x24)) best = *(s32 *)((u8 *)TieListIter_Get(&it2) + 0x24);
        TieListIter_Next(&it2);
    }
    res = Postseason_KeepBestTied(6, best, &t);
    if (res != 0x2c) { TieList_Destroy(&t, -1); return (void *)res; }
    TieList_Begin(&b1, &t);
    TieListIter_Assign((s32 *)&it2, (s32 *)&b1);
    while (TieListIter_AreDifferent(&it2, (TieList_End(&e3, &t), &e3))) {
        s32 *p;
        s32 team = (s32)Season_GetUserTeam();
        p = (s32 *)TieListIter_Get(&it2);
        if (*p == team) {
            res = *(s32 *)TieListIter_Get(&it2);
            TieList_Destroy(&t, -1);
            return (void *)res;
        }
        TieListIter_Next(&it2);
    }
    n = ((s32 (*)())Random_GetBelowSafe)(TieList_GetCount(&t));
    TieList_Begin(&b2, &t);
    TieListIter_Assign((s32 *)&it2, (s32 *)&b2);
    for (i = 0; i < n; i++) TieListIter_Next(&it2);
    res = *(s32 *)TieListIter_Get(&it2);
    TieList_Destroy(&t, -1);
    return (void *)res;
}
#pragma use_lmw_stmw reset
#pragma dont_inline reset


void *TieList_Create(void *arg0) {
    *(void **)arg0 = ((unsigned int *)lbl_1_data_155518);
    TieNode_CreateSentinel((char *)arg0 + 4);
    *(int *)((char *)arg0 + 0x38) = 0;
    return arg0;
}

extern void *lbl_1_data_155528[];
extern void *lbl_1_data_155518[];
extern void TieList_Clear(void *);
void *TieNode_CreateSentinel(void *);
void TieNodeBase_Create(void *);
void *TieNode_CreateSentinel(void *arg0) {
    TieNodeBase_Create(arg0);
    *(void **)arg0 = ((unsigned char *)lbl_1_data_155528);
    *(void **)((char *)arg0 + 8) = arg0;
    *(void **)((char *)arg0 + 4) = arg0;
    return arg0;
}

extern s32 lbl_1_data_155540[];
void TieNodeBase_Create(void *arg0) {
    *(void **)arg0 = ((unsigned char *)lbl_1_data_155540);
}

extern void *TieNodeBase_Destroy(void *, int);
extern void TieNode_Free(void *);
#pragma dont_inline on
s32 TieNode_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        TieNodeBase_Destroy((void *)arg0, 0);
        if (arg1 > 0) TieNode_Free((void *)arg0);
    }
    return arg0;
}
#pragma dont_inline reset

extern void *lbl_1_data_155518[];
void TeamList_CreateCopy(void *, void *);
void *Postseason_PickMostWins(void *);
void *Postseason_BreakTieByRecords(void *);
void TeamList_Destroy(void *, int);
void TieNode_Free(void *arg0) {
    Memory_Delete(arg0);
}

void *TieList_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((unsigned int *)lbl_1_data_155518);
        TieList_Clear(arg0);
        *(int *)((char *)arg0 + 8) = 0;
        *(int *)((char *)arg0 + 0xc) = 0;
        TieNode_Destroy((s32)((char *)arg0 + 4), -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void TieList_Clear(void *);
void TieList_RemoveLast(void *);
void TieList_End(void *, void *);
void TieList_Begin(void *, void *);
#pragma dont_inline on
void TieList_Clear(void *arg0) {
    void *begin;
    void *end;
    while ((TieList_End)(&end, arg0), (TieList_Begin)(&begin, arg0), TieListIter_AreDifferent(&begin, &end))
        TieList_RemoveLast(arg0);
}
#pragma dont_inline reset

void TieListIter_Init(int* arg0, int arg1);

typedef struct ListNodeVtbl { void *unk0; void *unk4; void (*dtor)(void *, int); } ListNodeVtbl;
typedef struct ListNode { ListNodeVtbl *vtbl; struct ListNode *next; struct ListNode *prev; } ListNode;

#pragma cplusplus on
class L618B44Del { public: virtual ~L618B44Del(); };

void TieList_RemoveLast(void *arg0) {
    ListNode *node = *(ListNode **)((char *)arg0 + 8);
    node->next->prev = (ListNode *)((char *)arg0 + 4);
    *(ListNode **)((char *)arg0 + 8) = (*(ListNode **)((char *)arg0 + 8))->next;
    if (node != (ListNode *)((char *)arg0 + 4)) {
        node->prev = 0;
        node->next = 0;
        delete (L618B44Del *)node;
    }
    (*(int *)((char *)arg0 + 0x38))--;
}
#pragma cplusplus reset

#pragma ppc_iro_level 0
void TieList_Append(void *arg0, void *__restrict arg1) {
    Unk618Entry e;
    s32 *src = (s32 *)arg1;
    s32 a9,a8,a7,a6,a5,a4,a3,a2,a1,a0;
    void *node = (void *)Memory_NewInHeap(0x34, 1);
    if (node != 0) {
        a0 = src[0];
        a1 = src[1];
        a2 = src[2];
        a3 = src[3];
        a4 = src[4];
        a5 = src[5];
        a6 = src[6];
        a7 = src[7];
        a8 = src[8];
        a9 = src[9];
        e.w[0] = a0;
        e.w[1] = a1;
        e.w[2] = a2;
        e.w[3] = a3;
        e.w[4] = a4;
        e.w[5] = a5;
        e.w[6] = a6;
        e.w[7] = a7;
        e.w[8] = a8;
        e.w[9] = a9;
        node = ((void *(*)(void *, void *))TieNode_Create)(node, &e);
    }
    *(void **)((char *)node + 4) = *(void **)((char *)arg0 + 8);
    *(void **)((char *)node + 8) = (char *)arg0 + 4;
    *(void **)(*(char **)((char *)arg0 + 8) + 8) = node;
    *(void **)((char *)arg0 + 8) = node;
    *(u32 *)((char *)arg0 + 0x38) += 1;
}
#pragma ppc_iro_level reset

#pragma dont_inline on
typedef Unk618Entry ListBlob;
#pragma ppc_iro_level 0
void *TieNode_Create(void *arg0, const ListBlob arg1) {
    int *src = (int *)&arg1;
    int *dst = (int *)arg0;
    int a9,a8,a7,a6,a5,a4,a3,a2,a1,a0;
    int vt;
    TieNodeBase_Create(arg0);
    vt = (int)((unsigned char *)lbl_1_data_155528);
    a0 = src[0];
    a1 = src[1];
    a2 = src[2];
    a3 = src[3];
    a4 = src[4];
    a5 = src[5];
    a6 = src[6];
    a7 = src[7];
    a8 = src[8];
    a9 = src[9];
    dst[0] = vt;
    dst[3] = a0;
    dst[4] = a1;
    dst[5] = a2;
    dst[6] = a3;
    dst[7] = a4;
    dst[8] = a5;
    dst[9] = a6;
    dst[10] = a7;
    dst[11] = a8;
    dst[12] = a9;
    dst[2] = (int)arg0;
    dst[1] = (int)arg0;
    return arg0;
}
#pragma ppc_iro_level reset

void TieList_Begin(void *arg0, void *arg1) {
    TieListIter_Init((int *)arg0, *(int *)((char *)arg1 + 0xc));
}

void TieListIter_Init(int* arg0, int arg1) {
    *arg0 = arg1;
}

#pragma cplusplus on
extern "C" void *TieListIter_Get(void *arg0) {
    return (*(T618D50Obj **)arg0)->vf14();
}

struct T618D64Obj { virtual void vf08(); virtual void vf0C(); virtual void *vf10(); };
extern "C" void *TieListIter_Next(void *arg0) {
    *(void **)arg0 = (*(T618D64Obj **)arg0)->vf10();
    return arg0;
}
#pragma cplusplus reset

void TieList_End(void *arg0, void *arg1) {
    TieListIter_Init((int *)arg0, (int)((char *)arg1 + 4));
}

int TieListIter_AreDifferent(void *arg0, void *arg1) {
    return *(int *)arg0 != *(int *)arg1;
}
#pragma dont_inline reset

void TieListIter_Assign(s32 *arg0, s32 *arg1) {
    *arg0 = *arg1;
}

s32 TieList_GetCount(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x38);
}
#pragma dont_inline on
typedef struct { s32 pad[3]; s32 v[7]; } R618DE0;
extern const s32 lbl_1_rodata_3EF40[];
/* Leaves in the list only the tied teams with the best value of a test; with two left the games between them
   decide. */
s32 Postseason_KeepBestTied(s32 id, s32 x, void *p) {
    void *TieList_CopyFrom(void *arg0, void *arg1);
    void TieList_RemoveAt(int *arg0, void *arg1, L5D0D0_Node **arg2);
    void *TieList_GetLast(u8 *arg0);
    void *TieList_GetFirst(void *arg0);
    void TieListIter_Copy(s32 *arg0, s32 *arg1);
    u8 HeadToHead_GetWins(void* arg0, s32 arg1);
    s32 a;
    u32 v;
    s32 b;
    s32 r;
    u32 w;
    s32 obj[0x40 / 4];
    s32 it;
    s32 it2;
    s32 it3;
    s32 end;
    if (id >= 7) return 0x2c;
    r = 0x2c;
    if ((u32)TieList_GetCount(p) == 2) {
        a = *(s32 *)TieList_GetFirst(p);
        b = *(s32 *)TieList_GetLast(p);
        if (((s32 (*)(s32))Season_IsTeamPlace)(a) && ((s32 (*)(s32))Season_IsTeamPlace)(b)) {
            v = ((u32 (*)(s32, s32))HeadToHead_GetWins)(a, b);
            w = ((u32 (*)(s32, s32))HeadToHead_GetWins)(b, a);
            if (v < w) r = b;
            else if (w < v) r = a;
            if (r != 0x2c) {
                TieList_Clear(p);
                return r;
            }
        }
    }
    TieList_Create(obj);
    TieList_Begin(&it, p);
    while (TieList_End(&end, p), TieListIter_AreDifferent(&it, &end)) {
        if (((R618DE0 *)TieListIter_Get(&it))->v[id] < x) {
            TieList_Append(obj, TieListIter_Get(&it));
            TieList_RemoveAt((int *)&it2, p, (void *)((s32 *(*)(s32 *, s32 *))TieListIter_Copy)(&it3, &it));
            TieListIter_Assign(&it, &it2);
        } else {
            if (id != 6) {
                ((R618DE0 *)TieListIter_Get(&it))->v[6] += lbl_1_rodata_3EF40[id] * ((R618DE0 *)TieListIter_Get(&it))->v[id];
            }
            TieListIter_Next(&it);
        }
    }
    if ((u32)TieList_GetCount(p) == 1) r = *(s32 *)TieList_GetFirst(p);
    else if (TieList_GetCount(p) == 0) {
        TieList_CopyFrom(p, obj);
    }
    TieList_Clear(obj);
    TieList_Destroy(obj, -1);
    return r;
}
#pragma dont_inline reset


extern u32 lbl_1_bss_20850[];
#pragma cplusplus on
extern "C" void *TieList_GetFirst(void *arg0) {
    T618D50Obj *node = M2C_FIELD(arg0, T618D50Obj **, 0xC);
    if (node != (T618D50Obj *)((char *)arg0 + 4)) {
        return node->vf14();
    }
    return ((u8 *)lbl_1_bss_20850);
}
#pragma cplusplus reset

void *TieNode_GetValue(void *arg0) {
    return (char *)arg0 + 0xC;
}

extern u32 lbl_1_bss_20850[];
#pragma cplusplus on
class L619020_Cls {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void *vf14();
};
extern "C" void *TieList_GetLast(u8 *arg0) {
    L619020_Cls *obj = *(L619020_Cls **)(arg0 + 8);
    if (obj != (L619020_Cls *)(arg0 + 4)) {
        return obj->vf14();
    }
    return ((u8 *)lbl_1_bss_20850);
}
#pragma cplusplus reset

void TieListIter_Copy(s32 *arg0, s32 *arg1) {
    *arg0 = *arg1;
}

typedef struct L5D0D0_Node L5D0D0_Node;
L5D0D0_Node *TieListIter_GetNode(void *arg0, L5D0D0_Node **arg1);
#pragma dont_inline on
#pragma cplusplus on
extern "C" void TieList_RemoveAt(int *arg0, void *arg1, L5D0D0_Node **arg2) {
    L6284C0_VObj *node = (L6284C0_VObj *)TieListIter_GetNode(arg1, arg2);
    TieListIter_Init(arg0, (int)node->unk8);
    if (node->unk4 != 0) node->unk4->unk8 = node->unk8;
    if (node->unk8 != 0) node->unk8->unk4 = node->unk4;
    node->unk4 = 0;
    node->unk8 = 0;
    if (node != 0) node->vf08(1);
    M2C_FIELD(arg1, s32 *, 0x38)--;
}
#pragma cplusplus reset
#pragma dont_inline reset
L5D0D0_Node *TieListIter_GetNode(void *arg0, L5D0D0_Node **arg1);
L5D0D0_Node *TieListIter_GetNode(void *arg0, L5D0D0_Node **arg1) {
    return *arg1;
}

void TieList_Append(void *, void *);
void *TieListIter_Get(void *);
void *TieListIter_Next(void *);
s32 Postseason_GetPlaceIndex(s32, s32);
u8 Standings_GetMagicNumber(u8 *, s32);
void *TieList_CopyFrom(void *arg0, void *arg1) {
    s32 it;
    s32 end;
    TieList_Clear(arg0);
    for (TieList_Begin(&it, arg1); TieList_End(&end, arg1), TieListIter_AreDifferent(&it, &end); TieListIter_Next(&it)) {
        TieList_Append(arg0, TieListIter_Get(&it));
    }
    return arg0;
}

/* Tells whether a team qualified in the place of a division or as wild card. */
int Postseason_IsQualifierAt(void *arg0, void *arg1, s32 arg2) {
    return Postseason_GetQualifierNow(Postseason_GetPlaceIndex((s32)arg0, (s32)arg1)) == arg2;
}

/* Gives the place among the eight qualifiers of a league and division, the fourth for the wild card. */
s32 Postseason_GetPlaceIndex(s32 a, s32 b) {
    if (a == 0) {
        if (b == 0) return 0;
        if (b == 1) return 1;
        {
            int ret = 3;
            if (b == 2) ret = 2;
            return ret;
        }
    }
    if (a == 1) {
        if (b == 0) return 4;
        if (b == 1) return 5;
        {
            int ret = 7;
            if (b == 2) ret = 6;
            return ret;
        }
    }
    return 8;
}
extern u8 Postseason_GetFilledPlaces(void);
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
void PostseasonSeed_Copy(void *arg0, void *arg1) {
    *(D7CF0_Pair *)arg0 = *(D7CF0_Pair *)arg1;
}
#pragma scheduling reset
typedef struct { s32 a[2]; s32 b[2]; s32 pad : 25; s32 f : 3; s32 rest : 4; } T619924;
typedef struct {
    s32 a[2];
    s32 b[2];
    union {
        struct { u8 x, y; } s;
        struct { s32 pad : 25; s32 f : 3; s32 rest : 4; } w;
    } u;
} A619924;
typedef struct { s32 a[2]; s32 b[2]; u8 x; u8 y; s32 pad : 9; s32 sel : 3; } S6196E0;
typedef struct { u8 d[0x18]; } T6196E0;
int TeamList_Clear();
#pragma dont_inline on
/* Sets up the final of a league with the winners of its two first-round series. */
void Postseason_SetupChampionship(s32 arg0) {
    void Schedule_PlaceChampionship(void);
    void PostseasonSeries_Clear(void *);
    S6196E0 *p;
    S6196E0 *q;
    s32 idx;
    s32 r;
    S6196E0 c;
    T6196E0 v;
    T6196E0 tmp;
    if (arg0 == 0) {
        p = (S6196E0 *)Postseason_GetSeries(0);
        q = (S6196E0 *)Postseason_GetSeries(1);
        idx = 4;
    } else {
        p = (S6196E0 *)Postseason_GetSeries(2);
        q = (S6196E0 *)Postseason_GetSeries(3);
        idx = 5;
    }
    if (p->sel == 2 || q->sel == 2) {
        return;
    }
    ((s32 (*)())PostseasonSeries_Clear)(&c);
    TeamList_Create(&v);
    TeamList_Add(&v, &p->b[p->sel]);
    TeamList_Add(&v, &q->b[q->sel]);
    TeamList_CreateCopy(&tmp, &v);
    r = (s32)((void *(*)(void *))Postseason_BreakTie)(&tmp);
    TeamList_Destroy(&tmp, -1);
    if (r == p->b[p->sel]) {
        c.a[0] = p->a[p->sel];
        c.b[0] = p->b[p->sel];
        c.a[1] = q->a[q->sel];
        c.b[1] = q->b[q->sel];
    } else {
        c.a[0] = q->a[q->sel];
        c.b[0] = q->b[q->sel];
        c.a[1] = p->a[p->sel];
        c.b[1] = p->b[p->sel];
    }
    c.x = 0;
    c.y = 0;
    c.sel = 2;
    TeamList_Clear(&v);
    Postseason_SetSeries(idx, &c);
    Schedule_PlaceChampionship();
    TeamList_Destroy(&v, -1);
}
#pragma dont_inline reset

extern void PostseasonSeries_Clear(void *);
#pragma dont_inline on
/* Sets up the World Series with the winners of both leagues. */
void Postseason_SetupWorldSeries(void) {
    void Schedule_PlaceWorldSeries(void);
    u8 AllStar_GetWinningLeague(void);
    s32 side;
    T619924 *p, *q;
    A619924 loc;
    Season_GetYearIndex();
    side = ((s32 (*)(void))AllStar_GetWinningLeague)();
    p = (T619924 *)Postseason_GetSeries(4);
    q = (T619924 *)Postseason_GetSeries(5);
    PostseasonSeries_Clear(&loc);
    if (side == 0) {
        loc.a[0] = p->a[p->f];
        loc.b[0] = p->b[p->f];
        loc.a[1] = q->a[q->f];
        loc.b[1] = q->b[q->f];
    } else if (side == 1) {
        loc.a[0] = q->a[q->f];
        loc.b[0] = q->b[q->f];
        loc.a[1] = p->a[p->f];
        loc.b[1] = p->b[p->f];
    }
    loc.u.s.x = 0;
    loc.u.s.y = 0;
    loc.u.w.f = 2;
    Postseason_SetSeries(6, &loc);
    Schedule_PlaceWorldSeries();
}
#pragma dont_inline reset


extern const u32 lbl_1_rodata_3EF58[];
extern s32 Postseason_GetWins(s32, s32);
extern void Postseason_SetWinner(s32, s32);
/* Checks if someone has already won a playoff series and notes it. */
s32 Postseason_CheckSeriesWinner(s32 arg0) {
    s32 lo = Postseason_GetWins(arg0, 0);
    s32 hi = Postseason_GetWins(arg0, 1);
    if ((u32)arg0 <= 6) {
        if (lbl_1_rodata_3EF58[arg0] <= (u32)lo) {
            Postseason_SetWinner(arg0, 0);
            return 0;
        }
        if (lbl_1_rodata_3EF58[arg0] <= (u32)hi) {
            Postseason_SetWinner(arg0, 1);
            return 1;
        }
    }
    if (arg0 == 7) {
        return hi >= lo;
    }
    return 2;
}

s32 Postseason_GetSeriesTeamOfYear(u8 arg0, s32 arg1, s32 arg2);
s32 Postseason_GetWinsOfYear(u8 a, s32 b, s32 c);
#pragma dont_inline on
#pragma use_lmw_stmw on
/* Tells how many wins a team has in a series of a year, or -1 if it is not in it. */
s32 Postseason_GetTeamWins(u8 arg0, s32 arg1, s32 arg2) {
    s32 ret = -1;
    s32 idx = 2;
    if (Postseason_HasTeamQualified(arg0, arg1) != 0) {
        if (arg1 == Postseason_GetSeriesTeamOfYear(arg0, arg2, 0)) {
            idx = 0;
        } else if (arg1 == Postseason_GetSeriesTeamOfYear(arg0, arg2, 1)) {
            idx = 1;
        }
        if (idx != 2) {
            ret = Postseason_GetWinsOfYear(arg0, arg2, idx);
        }
    }
    return ret;
}
#pragma dont_inline reset

extern s32 Postseason_GetTeamWins(u8, s32, s32);
/* Tells how many wins a team has in a series of this year. */
void Postseason_GetTeamWinsNow(s32 arg0, s32 arg1) {
    Postseason_GetTeamWins(Season_GetYearIndex(), arg0, arg1);
}
#pragma peephole off
extern void AwardEntry_InitPlayerEntry(void *);
extern void SeasonPlayerRecord_SetPlayerId(void *, s32);
extern void Postseason_StoreMvp(void *);
#pragma scheduling reset
/* Notes the most valuable player of the World Series. */
void Postseason_SetMvp(s32 arg0) {
    s32 buf[8];
    AwardEntry_InitPlayerEntry(buf);
    SeasonPlayerRecord_SetPlayerId(buf, arg0);
    Postseason_StoreMvp(buf);
}
#pragma scheduling off
#pragma peephole reset

extern s32 *Postseason_GetSeries(s32);
extern s32 Schedule_GetGame(s32, s32);
#pragma scheduling on
#pragma use_lmw_stmw on
/* Finds the game of a series on a day. */
s32 Postseason_FindSeriesGame(s32 arg0, s32 arg1) {
    s32 target;
    s32 i;
    s32 obj;
    s32 j;
    if (arg1 == 8) {
        return 0;
    }
    target = Postseason_GetSeries(arg1)[2];
    for (i = 0; i < 16; i++) {
        obj = Schedule_GetGame(arg0, i);
        if (obj != 0) {
            for (j = 0; j < 2; j++) {
                if (target == Schedule_GetGameTeam((void *)obj, j)) {
                    return obj;
                }
            }
        }
    }
    return 0;
}
#pragma use_lmw_stmw reset
#pragma scheduling reset

#pragma scheduling reset

int TieNode_GetPrev(int* arg0) {
    return arg0[1];
}

s32 TieNode_GetNext(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 8);
}

void *TieNodeBase_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

Unk8003E330* PostseasonCheck_Create(Unk8003E330* arg0) {
    void* table = lbl_1_data_155558;
    PostseasonCheckBase_Create(arg0);
    arg0->unk0 = table;
    return arg0;
}

extern void *lbl_1_data_1555A0[];
void PostseasonCheckBase_Create(void *arg0) {
    *(void **)arg0 = ((unsigned char *)lbl_1_data_1555A0);
}

int PostseasonCheck_Destroy(int arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete((void *)arg0);
        }
    }
    return arg0;
}


#pragma cplusplus on
#pragma dont_inline off
extern "C" void Standings_Update(void);
extern "C" void Postseason_SetupDivisionSeries(s32 side);
extern "C" void TeamHistory_AddWildCard(s32 arg0);
extern "C" s32 Schedule_IsWinnerSide(...);
extern "C" s32 Season_GetUserDivision(void);
extern "C" s32 Season_GetUserLeague(void);
extern "C" void* LastSeason_GetManager(void);
extern "C" s32 MonthStats_ClearAll(...);
struct C619DF0 { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); virtual void vf14(s32); };
extern "C" void *Postseason_GetTiebreaker(s32 arg0);
extern "C" void Postseason_ResetTiebreakerState(void);
#pragma dont_inline on
/* After a tiebreaker, gives its winner the division or the wild card and places the postseason. */
extern "C" void Postseason_CloseTiebreaker(C619DF0 *self) {
    s32 t;
    void *o;
    s32 a;
    s32 b;
    s32 id;
    s32 r;
    ((void (*)(void *))MonthStats_ClearAll)(LastSeason_GetManager());
    o = Postseason_GetTiebreaker(Season_GetToday());
    if (((s32 (*)(void *))Schedule_HasGame)(o) != 0) {
        t = (s32)Season_GetUserTeam();
        a = Season_GetUserLeague();
        b = Season_GetUserDivision();
        Season_GetYearIndex();
        id = 0x2c;
        if (((s32 (*)(void *, s32))Schedule_IsWinnerSide)(o, 0) != 0) {
            id = Schedule_GetGameTeam(o, 0);
            Schedule_GetGameTeam(o, 1);
        } else if (((s32 (*)(void *, s32))Schedule_IsWinnerSide)(o, 1) != 0) {
            id = Schedule_GetGameTeam(o, 1);
            Schedule_GetGameTeam(o, 0);
        }
        r = Postseason_GetQualifierPlace(a, b);
        if (Season_IsTeamPlace(Postseason_GetQualifierNow(r)) == 0) {
            Postseason_SetQualifier(r, id);
            TeamHistory_AddDivisionTitle(id);
            if (id == t) {
                self->vf0C();
            }
            self->vf14(id);
        } else {
            r = Postseason_GetQualifierPlace(a, 3);
            if (Season_IsTeamPlace(Postseason_GetQualifierNow(r)) == 0) {
                Postseason_SetQualifier(r, id);
                TeamHistory_AddWildCard(id);
                if (id == t) {
                    self->vf08();
                }
                self->vf10(id);
            }
        }
        Postseason_ResetTiebreakerState();
    }
    ((void (*)(s32))Postseason_SetupDivisionSeries)(0);
    ((void (*)(s32))Postseason_SetupDivisionSeries)(1);
    Standings_Update();
}
#pragma dont_inline reset

#pragma opt_propagation off
#pragma cplusplus on
#pragma dont_inline on
/* Closes the first-round series that have been decided and tells the user's team if it goes on or is out. */
extern "C" void Postseason_CheckDivisionSeries(VObj619FA8 *arg0) {
    extern s32 Postseason_CheckSeriesWinner(s32);
    extern s32 Postseason_GetSeriesTeam(s32, s32);
    extern s32 Postseason_IsSeriesClosed(s32);
    extern s32 Postseason_GetWins(s32, s32);
    extern void Schedule_ClearRestOfSeries(s32);
    extern void Postseason_SetSeriesClosed(s32, s32);
    extern void Postseason_SetSeriesEndDay(s32, s32);
    extern void Postseason_SetWinner(s32, s32);
    const s32 &team = (s32)Season_GetUserTeam();
    for (u32 i = 0; i <= 3; i++) {
        s32 state = Postseason_CheckSeriesWinner(i);
        if (state != 2) {
            s32 a = Postseason_GetSeriesTeam(i, state);
            s32 b = Postseason_GetSeriesTeam(i, state == 0);
            if (Postseason_IsSeriesClosed(i) == 0) {
                s32 flag = Postseason_GetWins(i, 0) + Postseason_GetWins(i, 1) <= 3;
                if (a == team) {
                    arg0->vf2C(flag);
                }
                if (b == team) {
                    arg0->vf30(flag);
                }
                Schedule_ClearRestOfSeries(i);
                Postseason_SetSeriesClosed(i, 1);
                Postseason_SetSeriesEndDay(i, Season_GetToday());
            }
            Postseason_SetWinner(i, state);
        }
    }
}
#pragma dont_inline reset
#pragma cplusplus reset
#pragma opt_propagation reset
#pragma dont_inline on
#pragma cplusplus on
/* Closes the league championships that are decided and gives the notices. */
extern "C" void Postseason_CheckChampionships(VObj619FA8 *arg0) {
    extern s32 Postseason_CheckSeriesWinner(s32);
    extern s32 Postseason_GetSeriesTeam(void *, s32);
    extern s32 Postseason_IsSeriesClosed(s32);
    extern s32 Postseason_GetWins(s32, s32);
    extern void Schedule_ClearRestOfSeries(s32);
    extern void TeamHistory_AddPennant(s32);
    extern void Postseason_SetSeriesClosed(s32, s32);
    extern void Postseason_SetSeriesEndDay(s32, s32);
    extern void Postseason_SetWinner(s32, s32);
    const s32 &team = (s32)Season_GetUserTeam();
    for (u32 i = 4; i <= 5; i++) {
        s32 state = Postseason_CheckSeriesWinner(i);
        if (state != 2) {
            s32 a = Postseason_GetSeriesTeam((void *)i, state);
            s32 b = Postseason_GetSeriesTeam((void *)i, state == 0);
            if (Postseason_IsSeriesClosed(i) == 0) {
                s32 flag = Postseason_GetWins(i, 0) + Postseason_GetWins(i, 1) <= 4;
                if (a == team) {
                    arg0->vf34(flag);
                }
                if (b == team) {
                    arg0->vf38(flag);
                }
                Schedule_ClearRestOfSeries(i);
                TeamHistory_AddPennant(a);
                Postseason_SetSeriesClosed(i, 1);
                Postseason_SetSeriesEndDay(i, Season_GetToday());
            }
            Postseason_SetWinner(i, state);
        }
    }
}
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline off
#pragma optimize_for_size on
/* Closes the World Series when it is decided and gives the notices and the award. */
extern "C" void Postseason_CheckWorldSeries(VObj619FA8 *arg0) {
    extern s32 Postseason_CheckSeriesWinner(s32);
    extern s32 Postseason_GetSeriesTeam(void *, s32);
    extern s32 Postseason_IsSeriesClosed(s32);
    extern s32 Postseason_GetWins(s32, s32);
    extern void Schedule_ClearRestOfSeries(s32);
    extern void TeamHistory_AddWorldSeries(s32);
    extern void Postseason_SetSeriesClosed(s32, s32);
    extern void Postseason_SetSeriesEndDay(s32, s32);
    extern void Postseason_SetWinner(s32, s32);
    extern void Postseason_PickMvp(void);
    const s32 &team = (s32)Season_GetUserTeam();
    s32 state;
    s32 a;
    s32 b;
    s32 flag;
    state = Postseason_CheckSeriesWinner(6);
    if (state != 2) {
        a = Postseason_GetSeriesTeam((void *)6, state);
        b = Postseason_GetSeriesTeam((void *)6, state == 0);
        if (Postseason_IsSeriesClosed(6) == 0) {
            flag = Postseason_GetWins(6, 0) + Postseason_GetWins(6, 1) == 4;
            if (a == team) {
                arg0->vf3C(flag);
            }
            if (b == team) {
                arg0->vf40(flag);
            }
            Schedule_ClearRestOfSeries(6);
            TeamHistory_AddWorldSeries(a);
            Postseason_SetSeriesClosed(6, 1);
            Postseason_SetSeriesEndDay(6, Season_GetToday());
        }
        Postseason_SetWinner(6, state);
        Postseason_PickMvp();
    }
}
#pragma optimize_for_size reset
#pragma dont_inline reset
#pragma cplusplus reset

#pragma auto_inline reset
#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus reset

extern void Postseason_SetGamesToday(s32);
extern void Standings_Update(void);
/* On the days after the season, looks for ties for the playoff places and says if a match is needed. */
void Postseason_PrepareTiebreakers(s32 arg0)
{
    u32 v = Season_GetToday();
    u32 i, j;
    if (Season_IsEventDay(Season_GetCalendar(), 0x37, v) != 0) {
        for (i = 0; i < 2; i++) {
            for (j = 0; j < 3; j++) {
                if (Standings_GetMagicNumber((u8 *)i, j) == 0xc8) {
                    Standings_SetMagicNumber((void *)i, j, 0);
                }
            }
        }
    }
    if (Postseason_PickQualifiers(arg0) != 0) {
        Postseason_SetGamesToday(1);
    } else {
        Postseason_SetGamesToday(0);
    }
    Standings_Update();
}

extern s32 Season_IsEventDay(void *, s32, u32);
extern void Postseason_SetRound(s32);
/* The day before the first round, puts the postseason in that round. */
void Postseason_StartFirstRound(void) {
    u32 v = Season_GetToday();
    if (Season_IsEventDay(Season_GetCalendar(), 0, v + 1) != 0) {
        Postseason_SetRound(0);
    }
}

extern void Postseason_SetupChampionship(s32);
/* The day before the championships, makes their two series. */
void Postseason_StartChampionships(void) {
    u32 v = Season_GetToday();
    if (Season_IsEventDay(Season_GetCalendar(), 5, v + 1) != 0) {
        Postseason_SetupChampionship(0);
        Postseason_SetupChampionship(1);
        Postseason_SetRound(1);
    }
}

/* The day before the World Series, makes it. */
void Postseason_StartWorldSeries(void) {
    u32 v = Season_GetToday();
    if (Season_IsEventDay(Season_GetCalendar(), 0xC, v + 1) != 0) {
        Postseason_SetRound(2);
        Postseason_SetupWorldSeries();
    }
}

/* At the end of the season picks the six division winners and the two wild cards; tells whether a tiebreaker is
   needed. */
s32 Postseason_PickQualifiers(s32 arg0) {
    s32 result = 0;
    u32 i;
    u32 count;
    u32 j;
    for (i = 0; i < 2; i++) {
        count = 0;
        for (j = 0; j < 3; j++) {
            switch (Postseason_PickDivisionWinner(arg0, i, j)) {
            case 1:
                count++;
                break;
            case 2:
                result = 1;
                break;
            }
        }
        if (count == 3 && Postseason_PickWildCard(arg0, i) == 2) {
            result = 1;
        }
    }
    return result;
}

/* Every day gives their place to the teams that have already won their division or the wild card. */
s32 Postseason_CheckClinches(s32 arg0) {
    u32 i;
    u32 count;
    u32 j;
    for (i = 0; i < 2; i++) {
        count = 0;
        for (j = 0; j < 3; j++) {
            if ((u8)Standings_GetMagicNumber((u8 *)i, j) == 0) {
                if (Season_IsTeamPlace(Postseason_CheckDivisionClinch(arg0, i, j)) != 0) {
                    count++;
                }
            }
        }
        if (count == 3) {
            Postseason_CheckWildCardClinch(arg0, i);
        }
    }
    return 0;
}

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void *fn_1_61A63C(void *arg0, int arg1) {
    long off;
    u32 i;
    register u8 *self = (u8 *)arg0;
    if (arg0) {
        *(void **)self = ((u8 *)lbl_1_data_1555D8);
        for (i = 0, off = 0; i < 3; i++, off += 4) {
            VObj610A34 *q = *(VObj610A34 **)(self + off + 0x104);
            if (q) {
                if (q) {
                    q->vf08(1);
                }
                *(VObj610A34 **)(self + (u32)off + 0x104) = 0;
            }
        }
        PassingPicture_Destroy(arg0, 0);
        if (0 < arg1) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma use_lmw_stmw reset

extern "C" void *fn_1_61A6E8(void *arg0) {
    void *p = Memory_New(0x110);
    if (p != 0) {
        PassingPicture_Create(p);
        *(void **)p = ((u8 *)lbl_1_data_1555D8);
        *(s32 *)((u8 *)p + 0x104) = 0;
        *(s32 *)((u8 *)p + 0x108) = 0;
        *(s32 *)((u8 *)p + 0x10C) = 0;
    }
    if (p != 0) {
        Screen_AttachNode(p, arg0);
        ((VObj624D54 *)p)->vf3C();
    }
    return p;
}

extern "C" void PlayoffRoundBanner_Build(void *self) {
    u8 **p;
    u8 *q;
    s32 i;
    VObj625740 *o;
    u8 *arg0 = (u8 *)self;
    PassingPicture_Build(arg0);
    q = ((u8 *)lbl_1_data_1555B8);
    p = (u8 **)arg0;
    for (i = 0; i < 3; i++, q += 8) {
        o = (VObj625740 *)Window_New(arg0);
        *(VObj625740 **)((u8 *)p + 0x104) = o;
        Pane_SetRoot(o, 0);
        Window_AddPictureArray(o, 0x714, q, 2, 0x714, (int)((u8 *)lbl_1_data_1555D0));
        o->vf10(0);
        Node_SetChildrenDrawPass(o, 8);
        p++;
    }
}
#pragma cplusplus reset

void fn_1_61A824(void *arg0) {
    PassingPicture_Draw(arg0);
}

extern void PassingPicture_SetPicture(void *, void *, f32);
void fn_1_61A828(void *arg0, s32 arg1) {
    PassingPicture_SetPicture(arg0, ((void **)((u8 *)arg0 + 0x104))[arg1], (*(const f32 *)lbl_1_rodata_3EF78));
    PassingPicture_Start(arg0);
}

/* Puts the standings of the twenty years like those of the start. */
void Standings_ClearAllYears(void) {
    extern void Season_CountLeagueTeams(void);
    extern void Standings_StoreLeague(void *, s32, s32 *, u32);
    extern void Standings_StoreDivision(void *, s32, s32, s32 *, u32);
    s32 i;
    s32 j;
    s32 k;
    for (i = 0; i < 0x14; i++) {
        for (j = 0; j < 2; j++) {
            s32 *a = (s32 *)Standings_GetLeagueRow((void *)0x14, j);
            u32 b = ((u32 (*)(s32))Season_CountLeagueTeams)(j);
            Standings_StoreLeague((void *)(u8)i, j, a, b);
            for (k = 0; k < 3; k++) {
                s32 *c = (s32 *)Standings_GetDivisionRow((void *)0x14, j, k);
                u32 d = ((u32 (*)(void *, s32))Season_CountDivisionTeams)((void *)j, k);
                Standings_StoreDivision((void *)(u8)i, j, k, c, d);
            }
        }
    }
}

/* Works out again the standings of the leagues and divisions. */
void Standings_Update(void) {
    u32 i, j;
    for (i = 0; i < 2; i++) {
        Standings_UpdateLeague(i);
        for (j = 0; j < 3; j++) {
            Standings_UpdateDivision(i, j);
        }
    }
}

extern void TeamRecord_GetGamesPlayed();
extern void Season_CountLeagueTeams(void);

#pragma dont_inline on
#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline off
/* Works out the standings of a league, those of the wild card. */
extern "C" void Standings_UpdateLeague(s32 arg0);
#pragma dont_inline reset
#pragma cplusplus reset

extern u8 *Standings_GetLeagueRow(void *, s32);

#pragma dont_inline on
/* Works out the standings of a division. */
void Standings_UpdateDivision(s32 arg0, s32 arg1);
#pragma dont_inline reset

#pragma dont_inline on
#pragma function_align 4
#pragma function_align reset
#pragma dont_inline reset


#pragma function_align 4
#pragma function_align reset

extern s32 TeamRecord_GetWins(void *);
extern u8 *Standings_GetDivisionRow(void *, s32, s32);
extern f32 StandingsRow_GetTeam(void);


#pragma dont_inline on


#pragma dont_inline reset


#pragma dont_inline on

extern s32 TeamRecord_GetWins(void *);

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

#pragma auto_inline off
#pragma auto_inline reset


#pragma use_lmw_stmw reset
#pragma use_lmw_stmw reset
#pragma cplusplus on
#pragma inline_depth(0)
#pragma cplusplus reset
#pragma inline_depth(smart)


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


/* Tells whether an award belongs to a player. */
s32 AwardEntry_IsPlayer(void *arg0, u16 arg1);

void fn_1_61F0A0(void *arg0);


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


extern u32 Random_GetBelowSafe(u32);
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


extern void* LastSeason_GetManager(void);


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


const s32 lbl_1_rodata_3EF40[6] = { 2, 3, 2, 1, 2, 1 };
const u32 lbl_1_rodata_3EF58[8] = { 3, 3, 3, 3, 4, 4, 4, 0 };
const f32 lbl_1_rodata_3EF78[2] = { 40.0f, 0.0f };
void *lbl_1_data_155518[4] = { 0, 0, (void *)TieList_Destroy, 0 };
void *lbl_1_data_155528[6] = {
    0, 0, (void *)TieNode_Destroy, (void *)TieNode_GetPrev, (void *)TieNode_GetNext, (void *)TieNode_GetValue
};
#pragma explicit_zero_data on
s32 lbl_1_data_155540[6] = { 0, 0, 0, 0, 0, 0 };
extern "C" void fn_1_4C0928(void);
extern "C" void fn_1_4C0924(void);
extern "C" void fn_1_4C0920(void);
extern "C" void fn_1_4C091C(void);
extern "C" void fn_1_4C0918(void);
extern "C" void fn_1_4C0914(void);
void *lbl_1_data_155558[18] = {
    0, 0, (void *)fn_1_4C0910, (void *)fn_1_4C090C, (void *)fn_1_617C0C, (void *)fn_1_618044,
    (void *)Postseason_CloseTiebreaker, (void *)Postseason_CheckDivisionSeries,
    (void *)Postseason_CheckChampionships, (void *)Postseason_CheckWorldSeries, (void *)PostseasonCheck_Destroy,
    (void *)fn_1_4C0928, (void *)fn_1_4C0924, (void *)fn_1_4C0920, (void *)fn_1_4C091C, (void *)fn_1_4C0918,
    (void *)fn_1_4C0914, 0
};
#pragma explicit_zero_data reset
void *lbl_1_data_1555A0[6] = {
    0, 0, (void *)fn_1_4C0910, (void *)fn_1_4C090C, (void *)fn_1_617C0C, (void *)fn_1_618044
};
u32 lbl_1_data_1555B8[6] = { 0x4000A15C, 0x4000A218, 0x4000A1A4, 0x4000A218, 0x4000A114, 0x4000A218 };
u32 lbl_1_data_1555D0[2] = { 0x400084C4, 0x400084C8 };
void *lbl_1_data_1555D8[16] = {
    0, 0, (void *)fn_1_61A63C, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)fn_1_61A824, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)PlayoffRoundBanner_Build
};
void *lbl_1_data_155618[6] = {
    0, 0, (void *)fn_1_61B1C0, (void *)fn_1_61B1B0, (void *)fn_1_61B1B8, (void *)Standings_CalcMostWins
};
u32 lbl_1_bss_20850[10];
