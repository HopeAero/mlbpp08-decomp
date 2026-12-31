/* Functions from 0x0068546C to 0x006895DC of ovl_main, found by decomp-toolkit. */
#include "common.h"
extern s32 PlayerTable_IsFielder(void);
extern void PlayerSearch_RemoveCandidate(void *, u32);
extern u8 *gDreamDraftPool;
extern u32 DreamDraftPool_PickBestNeeded(void);
extern u32 DreamDraftPool_PickFielder(u32);
extern u32 DreamDraftPool_PickPitcher(u32);
extern void DreamDraftPool_RemovePlayer(u32);
extern int DreamDraftPool_IsFielderNeed(int);
extern const u32 gDreamDraftNeeds[];
extern void Pane_Create(void *);
extern u8 lbl_1_data_15E320[];
extern void *Season_GetUserTeam(void);
extern void PlayerSearch_DestroyFiltered(void *, s32);
extern void *TabbedRowList_Create(void *);
extern void *Task_Start(void *, void *, s32);
extern void *lbl_1_data_15E0F4[];
extern void *fn_1_6854F8(void *);
extern void PlayerRanking_Create(void *);
extern void PlayerSearch_SetPositionFilter(void *, u32);
extern void *PlayerSearch_GetResultList(void *);
extern void PlayerRanking_CopyPlayers(void *, void *);
extern void PlayerList_SortByKey(void *, u32, s32);
extern u32 PlayerRanking_GetPlayer(void *, s32);
extern void PlayerRanking_Destroy(void *, s32);
extern u32 Position_GetNextSubstitute(u32);
#pragma cplusplus on
struct V6863C0 { virtual s32 vf08(); virtual void vf0C(); };
class Unk68546C {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(void *);
};
struct fn_1_4071D8_cls {
    virtual void vf08(int a);
};
class Unk687B38 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32 a, s32 b, s32 c);
};
class Unk686654 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual Unk686654 *vf20(void *, int);
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C(void *, void *);
};
extern "C" void PlayerSearch_SetPitcherType(void *, s32);
extern "C" void PlayerSearch_SetThrowingHandFilter(void *, s32);
extern "C" void *SeasonSaveCard_Create(void *);
#pragma cplusplus reset
typedef struct Unk8003E330 {
 void* unk0;
 s32 unk4;
 u8 unk8[12];
 s32 unk14;
 u8 unk18[92];
 void* unk74;
} Unk8003E330;

typedef struct RB688C30 {
    char pad0[0xb4];
    s32 color;
    struct RB688C30 *parent;
    struct RB688C30 *left;
    struct RB688C30 *right;
} RB688C30;
typedef struct RBTree688C30 {
    RB688C30 *root;
    s32 count;
    char cmp[1];
} RBTree688C30;
extern s32 Memory_NewInHeap(s32, s32);
extern void *GrowthSource_Create(void *);
extern void *GrowthValues_Clear(void *);
extern u8 lbl_1_data_15E3A8[16];
extern void *Memory_New(s32);
void fn_1_6877A0(void *arg0);
void *MatchGrowth_Create(void *arg0);
extern s32 NumberTree_IsLess(void *, void *, void *);
extern void OldPlayerTree_Rebalance(void *, void *);
extern u8 lbl_1_data_15E3F0[104];
extern void fn_1_5F9F74(void*);
extern void *fn_1_5F9FC4(void);
extern void *SeasonPracticeData_Create(void *);
extern void *memset(void *, int, unsigned long);
extern char lbl_1_data_15E414[];
void *OldPlayerMap_Create(void *arg0);
extern void GrowthSource_Destroy(void *, int);
extern void Memory_Delete(void *);
extern void *SeasonPracticeData_Destroy(void *, int);
void *OldPlayerMap_Destroy(void *, int);
extern s32 fn_1_107A00(void *, s32, s32);
void OldPlayerMap_Insert(void *arg0, void *arg1, void *arg2, void *arg3);
s32 Growth_GetLevelCost(void *arg0, s32 arg1);
extern void *PlayerTable_GetById(u16);
extern void *Growth_GetRecord(u32);
extern u8 Growth_GetValue(void *, s32);
extern s32 Growth_MirrorPitchForLefty(u16, s32);
extern void *Growth_GetValueKey(s32);
extern s32 Player_GetValueByKey(void *, s32);
extern int Math_LimitTop(int, int);
extern void Growth_SetValue(void *, s32, s32);
extern void *fn_1_6CC6CC(void);
extern s32 PracticeGrowth_New(void);
extern void *PitchResults_Create(void *);
extern s32 Roster_GetTeamSize(void *, s32);
extern void *memcpy(void *, const void *, u32);
void *MatchGrowth_New(void);
#pragma cplusplus on
struct VObj08 {
    virtual void vf08(int);
};
#pragma cplusplus reset

typedef struct S689144 {
    u16 unk0;
    s32 unk4[44];
} S689144;

typedef struct S689144Body {
    s32 w[44];
} S689144Body;

typedef struct N68900C {
    u8 unk0[0xbc];
    struct N68900C *unkBC;
    struct N68900C *unkC0;
} N68900C;
void OldPlayerTree_FreeNodes(void *arg0, N68900C *arg1);

S689144 *OldPlayerTree_SetPair();
extern u8 lbl_1_data_15E440[16];
extern void OldPlayerTree_Clear(void *);
extern void OldPlayerMap_SetPosition(int *, int);
extern s32 OldPlayerTree_Destroy(s32, int);
extern void OldPlayerMap_Clear(void *);
extern void *OldPlayerTree_Find(void *, void *);
extern void *OldPlayerTree_Insert();
extern s32 SeasonOptions_IsImprovementOn(void);
extern void PitchResults_AddMatch(void *, void *);
extern void PracticeGrowth_AddDay(void *);
extern s32 ScrollListBase_GetIndex(void);
extern void *PlayerSearch_CreateFiltered(void *);
extern void *RosterPlan_GetShared(void);
extern void RosterPlan_DestroyShared(void);
extern void *DreamDraftPool_Destroy(void *, s32);
#pragma cplusplus on
extern "C" void *PlayerMoveList_New(void *arg0, void *arg1) {
    void *p = Memory_New(0x1c10);
    Unk68546C *obj = (Unk68546C *)(p ? fn_1_6854F8(p) : p);
    if (obj != 0) {
        obj = (Unk68546C *)Task_Start(obj, arg0, -1);
        if (obj != 0) {
            obj->vf40(arg1);
        }
    }
    return obj;
}
#pragma cplusplus reset

extern void TabbedRowList_DrawVisibleRows(void *);
extern void *ScrollList_BuildVisibleRange(void *);
extern void ScrollRangeList_Begin(void *, void *);
extern void ScrollRangeList_End(void *, void *);
extern s32 ScrollRangeListIter_NotEqual(void *, void *);
extern s32 *ScrollRangeListIter_Deref(void *);
extern void ScrollRangeListIter_Next(void *);
extern s32 Player_GetTeam(u16);
extern void SeasonTeamCell_SetTeam(void *, s32, s32, s32);
extern void TeamName_ShowTeam(void *, s32);
extern void SeasonRosterNameRow_ShowEmptyRow(void *);
#pragma cplusplus on
struct V685AD4 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(void *);
};
struct Obj685AD4 {
    u8 pad0[0xE14];
    s32 count;
    u16 ids[0x220];
    s32 values[0x220];
    s32 unk1AD8;
    V685AD4 *rows[11];
    V685AD4 *names[11];
    void *unk1B34[11];
    void *numbers[11][2];
    void *signs[11][2];
};
#pragma cplusplus reset

void *fn_1_6854F8(void *arg0) {
    TabbedRowList_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_15E0F4);
    *(s32 *)((u8 *)arg0 + 0xE14) = 0;
    *(s32 *)((u8 *)arg0 + 0x1AD8) = 0;
    memset((u8 *)arg0 + 0x1ADC, 0, 0x2C);
    memset((u8 *)arg0 + 0x1B08, 0, 0x2C);
    memset((u8 *)arg0 + 0x1B34, 0, 0x2C);
    memset((u8 *)arg0 + 0x1B60, 0, 0x58);
    memset((u8 *)arg0 + 0x1BB8, 0, 0x58);
    return arg0;
}
#pragma opt_common_subs off
#pragma cplusplus on
#pragma use_lmw_stmw on
class D685590 { public: virtual ~D685590(); };
extern "C" void TabbedRowList_Destroy(void *, s32);
extern "C" void Memory_Delete(void *);
extern "C" void *fn_1_685590(void *s, s32 arg1) {
    u8 *self = (u8 *)s;
    if (s != 0) {
        *(void **)self = ((u8 *)lbl_1_data_15E0F4);
        s32 z, off, i;
        s32 j, off2;
        for (i = 0, off = 0, z = 0; i < 22; i++, off += 4) {
            u8 *p = self + off;
            if (*(D685590 **)(p + 0x1b60)) {
                delete (*(D685590 **)(p + 0x1b60));
                p = self + off;
                *(s32 *)(p + 0x1b60) = z;
            }
            if (*(D685590 **)(p + 0x1bb8)) {
                delete (*(D685590 **)(p + 0x1bb8));
                p = self + off;
                *(s32 *)(p + 0x1bb8) = z;
            }
        }
        for (j = 0, off2 = 0, z = 0; j < 11; j++, off2 += 4) {
            u8 *p = self + off2;
            if (*(D685590 **)(p + 0x1adc)) {
                delete (*(D685590 **)(p + 0x1adc));
                p = self + off2;
                *(s32 *)(p + 0x1adc) = z;
            }
            if (*(D685590 **)(p + 0x1b08)) {
                delete (*(D685590 **)(p + 0x1b08));
                p = self + off2;
                *(s32 *)(p + 0x1b08) = z;
            }
            if (*(D685590 **)(p + 0x1b34)) {
                delete (*(D685590 **)(p + 0x1b34));
                p = self + off2;
                *(s32 *)(p + 0x1b34) = z;
            }
        }
        if (*(D685590 **)(self + 0x1ad8)) {
            delete *(D685590 **)(self + 0x1ad8);
            *(s32 *)(self + 0x1ad8) = 0;
        }
        TabbedRowList_Destroy(s, 0);
        if (arg1 > 0) Memory_Delete(s);
    }
    return s;
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma opt_common_subs reset
#pragma cplusplus on
extern "C" s32 TeamName_Create(...);
extern "C" s32 Pane_SetPos(...);
extern "C" s32 Pane_SetRoot(...);
extern "C" s32 SeasonTeamCell_New(...);
extern "C" s32 Math_ClearVec4(...);
typedef struct { f32 v[4]; } __attribute__((aligned(16))) B685738;
struct O685738 {
    s32 a, b, c, d;
    u8 vec[0x240];
    void *x250, *x254;
    void *x258;
    u32 pad25C;
    B685738 v260;
};
class V685738 { public: virtual void v0(); virtual void v1(); virtual void f10(s32); };
struct P685738 { u32 a, b; };
struct D685738 { u32 h[5]; u32 z; P685738 p, q; u32 r[3]; };
struct S685738 {
    u8 pad[0x1AD8];
    void *x1AD8;
    V685738 *x1ADC[11];
    void *x1B08[11];
    void *x1B34[11];
    P685738 x1B60[11];
    P685738 x1BB8[11];
};
u32 lbl_1_data_15E0C0[3] = { 0x40018888, 0x400188D0, 0x40018940 };
u32 lbl_1_data_15E0CC = 0x400083A0;
u32 lbl_1_data_15E0D0 = 0x40008440;
u32 lbl_1_data_15E0D8[2] = { 0x400083A4, 0x400083A8 };
u32 lbl_1_data_15E0E0[2] = { 0x400083AC, 0x400083B0 };
u32 lbl_1_data_15E0E8[3] = { 0x40018758, 0x40018754, 0x4001875C };
extern const u32 lbl_1_rodata_41490[6] ;
extern "C" {
void StatsListDisplay_Create(void *);
void StatsListDisplay_ReleaseParts(void *, s32);
void Layout_LoadPoint(void *, s32, u32);
void SeasonLayout_GetIntegerBounds(void *, s32, u32, u32);
void *Rect_GetHeight(void *);
s32 Rect_GetWidth(void *);
void ColumnWidthList_Add(void *, f32 *);
void Math_CopyVec4_F118(void *, void *);
void TabbedRowList_SetDisplay(void *, void *);
void TabbedRowList_BuildRows(void *, s32);
void *TabbedRowList_GetPanel(void *);
void *Window_New(void *);
void Window_AddPictureArray(void *, s32, void *, s32, s32, s32);
V685738 *TabbedRowList_GetRow(void *, s32);
V685738 *Node_AddChild(void *);
void *SeasonRosterNameRow_New(void *, s32);
void SeasonLayout_GetPicturePosition(void *, s32, u32);
void Window_AddPicture(void *, s32, u32, s32, s32);
void ScrollListBase_ShowPageCounter(void *, s32, void *);
}
extern "C" void ScrollListBase_ClearCustomSteps(void);
extern "C" void ScrollListBase_Init(void);
extern "C" void ScrollListBase_InitClip(void);
extern "C" void ScrollListBase_IsActive(void);
extern "C" void ScrollListBase_SetPosition(void);
extern "C" void ScrollListBase_SetVisible(void);
extern "C" void ScrollList_IsCursorActive(void);
extern "C" void ScrollList_IsFocusedObject(void);
extern "C" void ScrollList_IsSliding(void);
extern "C" void ScrollList_Relayout(void);
extern "C" void ScrollList_SetCursorActive(void);
extern "C" void ScrollList_SetPageCurrent(void);
extern "C" void ScrollList_SetPageTotal(void);
extern "C" void TabbedScrollList_EnterHeader(void);
extern "C" void TabbedScrollList_GetEvent(void);
extern "C" void TabbedScrollList_IsBusy(void);
extern "C" void TabbedScrollList_SetEnabled(void);
extern "C" void TabbedScrollList_ShowHeaderCursor(void);
extern "C" void fn_1_5449E4(void);
extern "C" void TabbedRowList_Release(void);
extern "C" void TabbedRowList_Update(void);
extern "C" void PlayerMoveList_Build(void *self_, s32 arg1);
extern "C" void PlayerMoveList_DrawVisibleRows(Obj685AD4 *arg0);
extern "C" u16 PlayerMoveList_GetSelectedPlayer(u8 *arg0);
extern "C" void PlayerMoveList_ClearMoves(u8 *arg0);
extern "C" void UpdateTask_TryCast(void);
extern "C" void UpdateTask_OnMessage(void);
const u32 lbl_1_rodata_41490[6] = { 0x40018730, 0x40018734, 0x40018738, 0x4001873c, 0x40018740, 0 };

extern "C" void PlayerMoveList_Build(void *self_, s32 arg1) {
    B685738 b0;
    B685738 a0;
    B685738 a1;
    O685738 obj;
    B685738 a2;
    ((s32(*)(s32))Math_ClearVec4)((s32)&b0);
    Layout_LoadPoint(&b0, 0x944, 0x4001874C);
    StatsListDisplay_Create(&obj);
    obj.a = 3;
    obj.b = 4;
    obj.c = 0x220;
    obj.d = 0xb;
    {
        SeasonLayout_GetIntegerBounds(&a0, 0x944, 0x40018730, 0x40018744);
        obj.x254 = Rect_GetHeight(&a0);
    }
    {
        SeasonLayout_GetIntegerBounds(&a1, 0x944, 0x40018744, 0x40018748);
        obj.x250 = Rect_GetHeight(&a1);
    }
    for (s32 i = 0; i < 4; i++) {
        SeasonLayout_GetIntegerBounds(&a2, 0x944, lbl_1_rodata_41490[i], lbl_1_rodata_41490[i + 1]);
        f32 f = Rect_GetWidth(&a2);
        ColumnWidthList_Add(obj.vec, &f);
    }
    {
        B685738 a3;
        SeasonLayout_GetIntegerBounds(&a3, 0x944, 0x4001874C, 0x40018750);
        obj.x258 = Rect_GetHeight(&a3);
    }
    Math_CopyVec4_F118(&obj.v260, &b0);
    TabbedRowList_SetDisplay(self_, &obj);
    S685738 *self = (S685738 *)self_;
    TabbedRowList_BuildRows(self, arg1);
    self->x1AD8 = Window_New(TabbedRowList_GetPanel(self));
    ((s32(*)(s32, s32))Pane_SetRoot)((s32)self->x1AD8, 0);
    Window_AddPictureArray(self->x1AD8, 0x944, lbl_1_data_15E0C0, 3, 0, 0);
    for (s32 i = 0; i < 11; i++) {
        V685738 *p = TabbedRowList_GetRow(self, i);
        self->x1ADC[i] = Node_AddChild(p);
        self->x1ADC[i]->f10(0);
        self->x1B08[i] = SeasonRosterNameRow_New(p, 1);
        ((s32(*)(s32, s32))Pane_SetRoot)((s32)self->x1B08[i], 0);
        {
            B685738 b;
            SeasonLayout_GetPicturePosition(&b, 0x944, lbl_1_data_15E0CC);
            ((s32(*)(s32, s32))Pane_SetPos)((s32)self->x1B08[i], (s32)&b);
        }
        self->x1B34[i] = Window_New(self->x1ADC[i]);
        ((s32(*)(s32, s32))Pane_SetRoot)((s32)self->x1B34[i], 0);
        Window_AddPicture(self->x1B34[i], 0x944, lbl_1_data_15E0D0, 0, 0);
        self->x1B60[(u32)i].a = ((s32(*)(s32, s32, s32))SeasonTeamCell_New)((s32)self->x1ADC[i], 0, 0);
        ((s32(*)(s32, s32))Pane_SetRoot)((s32)self->x1B60[(u32)i].a, 0);
        {
            B685738 b;
            SeasonLayout_GetPicturePosition(&b, 0x944, lbl_1_data_15E0D8[0]);
            ((s32(*)(s32, s32))Pane_SetPos)((s32)self->x1B60[(u32)i].a, (s32)&b);
        }
        self->x1B60[(u32)i].b = ((s32(*)(s32, s32, s32))SeasonTeamCell_New)((s32)self->x1ADC[i], 0, 0);
        ((s32(*)(s32, s32))Pane_SetRoot)(self->x1B60[(u32)i].b, 0);
        {
            B685738 b;
            SeasonLayout_GetPicturePosition(&b, 0x944, lbl_1_data_15E0D8[1]);
            ((s32(*)(s32, s32))Pane_SetPos)((s32)self->x1B60[(u32)i].b, (s32)&b);
        }
        self->x1BB8[(u32)i].a = ((s32(*)(s32, s32, s32))TeamName_Create)((s32)self->x1ADC[i], 1, 1);
        ((s32(*)(s32, s32))Pane_SetRoot)(self->x1BB8[(u32)i].a, 0);
        {
            B685738 b;
            SeasonLayout_GetPicturePosition(&b, 0x944, lbl_1_data_15E0E0[0]);
            ((s32(*)(s32, s32))Pane_SetPos)((s32)self->x1BB8[(u32)i].a, (s32)&b);
        }
        self->x1BB8[(u32)i].b = ((s32(*)(s32, s32, s32))TeamName_Create)((s32)self->x1ADC[i], 1, 1);
        ((s32(*)(s32, s32))Pane_SetRoot)((s32)self->x1BB8[(u32)i].b, 0);
        {
            B685738 b;
            SeasonLayout_GetPicturePosition(&b, 0x944, lbl_1_data_15E0E0[1]);
            ((s32(*)(s32, s32))Pane_SetPos)((s32)self->x1BB8[(u32)i].b, (s32)&b);
        }
    }
    TabbedRowList_GetRow(self, 0)->f10(1);
    ScrollListBase_ShowPageCounter(self, 0x944, lbl_1_data_15E0E8);
    StatsListDisplay_ReleaseParts(&obj, -1);
}
#pragma cplusplus reset



#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void PlayerMoveList_DrawVisibleRows(Obj685AD4 *arg0) {
    s32 it[2];
    s32 end[2];
    s32 i;
    TabbedRowList_DrawVisibleRows(arg0);
    for (i = 0; i < 11; i++) {
        arg0->rows[i]->vf10(0);
    }
    if (arg0->count != 0) {
        void *list = ScrollList_BuildVisibleRange(arg0);
        for (ScrollRangeList_Begin(it, list); (ScrollRangeList_End(end, list), ScrollRangeListIter_NotEqual(it, end) != 0); ScrollRangeListIter_Next(it)) {
            u16 id = arg0->ids[ScrollRangeListIter_Deref(it)[0]];
            s32 value = arg0->values[ScrollRangeListIter_Deref(it)[0]];
            s32 row = ScrollRangeListIter_Deref(it)[1];
            arg0->rows[row]->vf10(1);
            arg0->names[row]->vf48(PlayerTable_GetById(id));
            SeasonTeamCell_SetTeam(arg0->numbers[row][0], Player_GetTeam(id), 2, 0);
            TeamName_ShowTeam(arg0->signs[row][0], Player_GetTeam(id));
            SeasonTeamCell_SetTeam(arg0->numbers[row][1], value, 2, 0);
            TeamName_ShowTeam(arg0->signs[row][1], value);
        }
    } else {
        SeasonRosterNameRow_ShowEmptyRow(arg0->names[0]);
        arg0->rows[0]->vf10(0);
    }
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

u16 PlayerMoveList_GetSelectedPlayer(u8 *arg0) {
    if (*(s32 *)(arg0 + 0xE14) != 0) {
        return *(u16 *)(arg0 + ScrollListBase_GetIndex() * 2 + 0xE18);
    }
    return 0;
}

void PlayerMoveList_AppendMove(u8 *arg0, u16 arg1, s32 arg2) {
    *(u16 *)(arg0 + *(s32 *)(arg0 + 0xE14) * 2 + 0xE18) = arg1;
    *(s32 *)(arg0 + *(s32 *)(arg0 + 0xE14) * 4 + 0x1258) = arg2;
    (*(s32 *)(arg0 + 0xE14))++;
}

void PlayerMoveList_ClearMoves(u8 *arg0) {
    *(s32 *)(arg0 + 0xE14) = 0;
}

extern void *DreamDraftPool_Create(u8 *);
extern void PlayerSearch_FillFromAllTeamsAndFreeAgents(void *, s32);
extern u8 Season_CountTeams(void);
extern u8 Random_GetRange(s32, s32);
extern void *memcpy(void *, const void *, u32);
#pragma use_lmw_stmw on
typedef struct { u32 v[24]; } R685D00;
typedef struct { u8 pad[0x3580]; R685D00 r[1]; } S685D00;
#pragma use_lmw_stmw on
void DreamDraftPool_New(void) {
    u32 count, j;
    u32 i;
    u8 *p = Memory_New(0x4180);
    if (p != 0) p = DreamDraftPool_Create(p);
    gDreamDraftPool = p;
    PlayerSearch_FillFromAllTeamsAndFreeAgents(gDreamDraftPool, 1);
    PlayerSearch_FillFromAllTeamsAndFreeAgents(gDreamDraftPool + 0x1AC0, 2);
    count = Season_CountTeams();
    for (i = 0; i < count; i++) {
        memcpy(((S685D00 *)gDreamDraftPool)->r[i].v, gDreamDraftNeeds, 0x60);
        for (j = 0; j < 24; j++) {
            u32 r = Random_GetRange(0, j);
            u32 t = ((S685D00 *)gDreamDraftPool)->r[i].v[j];
            ((S685D00 *)gDreamDraftPool)->r[i].v[j] = ((S685D00 *)gDreamDraftPool)->r[i].v[r];
            ((S685D00 *)gDreamDraftPool)->r[i].v[r] = t;
        }
    }
}
#pragma use_lmw_stmw reset
#pragma use_lmw_stmw reset
void *DreamDraftPool_Create(u8 *arg0) {
    PlayerSearch_CreateFiltered(arg0);
    PlayerSearch_CreateFiltered(arg0 + 0x1AC0);
    return arg0;
}

void DreamDraftPool_Free(void) {
    RosterPlan_GetShared();
    RosterPlan_DestroyShared();
    if (gDreamDraftPool != 0) {
        DreamDraftPool_Destroy(gDreamDraftPool, 1);
        gDreamDraftPool = 0;
    }
}

void *DreamDraftPool_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        PlayerSearch_DestroyFiltered((u8 *)arg0 + 0x1AC0, -1);
        PlayerSearch_DestroyFiltered(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

u32 DreamDraftPool_PickForRound(s32 arg0, u32 arg1) {
    if (arg0 == (s32)Season_GetUserTeam()) {
        arg1 = DreamDraftPool_PickBestNeeded();
    } else if ((s32)arg1 < 0x18) {
        arg1 = *(u32 *)(gDreamDraftPool + arg0 * 0x60 + 0x3580 + arg1 * 4);
        if (DreamDraftPool_IsFielderNeed(arg1) != 0) {
            arg1 = DreamDraftPool_PickFielder(arg1);
        } else {
            arg1 = DreamDraftPool_PickPitcher(arg1);
        }
    } else {
        arg1 = DreamDraftPool_PickBestNeeded();
    }
    DreamDraftPool_RemovePlayer((u16)arg1);
    return arg1;
}

u32 DreamDraftPool_PickForShortRound(s32 arg0, u32 arg1) {
    if (arg0 == (s32)Season_GetUserTeam()) {
        arg1 = DreamDraftPool_PickBestNeeded();
    } else if ((s32)arg1 < 10) {
        arg1 = gDreamDraftNeeds[arg1];
        if (DreamDraftPool_IsFielderNeed(arg1) != 0) {
            arg1 = DreamDraftPool_PickFielder(arg1);
        } else {
            arg1 = DreamDraftPool_PickPitcher(arg1);
        }
    } else {
        arg1 = DreamDraftPool_PickBestNeeded();
    }
    DreamDraftPool_RemovePlayer((u16)arg1);
    return arg1;
}

void DreamDraftPool_RemovePlayer(u32 arg0) {
    if (PlayerTable_IsFielder() != 0) {
        PlayerSearch_RemoveCandidate(gDreamDraftPool, arg0);
    } else {
        PlayerSearch_RemoveCandidate(gDreamDraftPool + 0x1ac0, arg0);
    }
}
#pragma opt_lifetimes off
#pragma use_lmw_stmw on
#pragma dont_inline off
#pragma inline_depth(8)
void *RosterPlan_GetShared(void);
void PlayerSearch_SetPositionFilter(void *, u32);
void *PlayerSearch_GetResultList(void *);
void PlayerSearch_ExcludePitcherType(void *, s32);
void PlayerRanking_Create(void *);
void PlayerRanking_Destroy(void *, s32);
void PlayerRanking_CopyPlayers(void *, void *);
void PlayerList_SortByKey(void *, u32, s32);
u32 PlayerRanking_GetPlayer(void *, s32);
s32 RosterPlan_CountStarterPitchers(void *);
s32 Draft_NeedsBatter(void);
void RosterPlan_FilterNeededFielders(void *, void *);
void RosterPlan_AddCoveredKinds(void *, void *);
void RosterPlan_FilterNeededPitchers(void *, void *);
extern u8 *gDreamDraftPool;
#pragma cplusplus on
class V686090 { public: virtual s32 m0(); virtual void m1(); };
static inline s32 m0_686090(void *o) { return ((V686090 *)o)->m0(); }
static inline void m1_686090(void *o) { ((V686090 *)o)->m1(); }
#pragma cplusplus reset
u32 DreamDraftPool_PickBestNeeded(void) {
    u8 buf[0x1ae0];
    s32 side;
    u32 p;
    s32 first;
    u32 msg;
    s32 r;
    p = (u32)RosterPlan_GetShared();
    r = Draft_NeedsBatter();
    side = 2;
    if (r != 0) {
        side = 1;
    }
    if (side == 1) {
        RosterPlan_FilterNeededFielders((void *)p, gDreamDraftPool);
        r = m0_686090(gDreamDraftPool);
        msg = 0x19;
        first = 1;
    } else {
        RosterPlan_FilterNeededPitchers((void *)p, gDreamDraftPool + 0x1ac0);
        r = m0_686090(gDreamDraftPool + 0x1ac0);
        msg = 0x1a;
        first = 0;
    }
    if (r == 0) {
        if (side == 1) {
            m1_686090(gDreamDraftPool);
            PlayerSearch_SetPositionFilter(gDreamDraftPool, 0xb);
            RosterPlan_AddCoveredKinds((void *)p, gDreamDraftPool);
            r = m0_686090(gDreamDraftPool);
            msg = 0x19;
            first = 1;
        } else {
            m1_686090(gDreamDraftPool + 0x1ac0);
            PlayerSearch_SetPositionFilter(gDreamDraftPool + 0x1ac0, 0);
            if (RosterPlan_CountStarterPitchers((void *)p) > 0xc) {
                PlayerSearch_ExcludePitcherType(gDreamDraftPool + 0x1ac0, 0);
            }
            r = m0_686090(gDreamDraftPool + 0x1ac0);
            msg = 0x1a;
            first = 0;
        }
        if (r == 0) {
            if (side == 1) {
                m1_686090(gDreamDraftPool);
                PlayerSearch_SetPositionFilter(gDreamDraftPool, 0xb);
                r = m0_686090(gDreamDraftPool);
                msg = 0x19;
                first = 1;
                if (r == 0) {
                    m1_686090(gDreamDraftPool + 0x1ac0);
                    PlayerSearch_SetPositionFilter(gDreamDraftPool + 0x1ac0, 0);
                    m0_686090(gDreamDraftPool + 0x1ac0);
                    msg = 0x1a;
                    first = 0;
                }
            } else {
                m1_686090(gDreamDraftPool + 0x1ac0);
                PlayerSearch_SetPositionFilter(gDreamDraftPool + 0x1ac0, 0);
                r = m0_686090(gDreamDraftPool + 0x1ac0);
                msg = 0x1a;
                first = 0;
                if (r == 0) {
                    m1_686090(gDreamDraftPool);
                    PlayerSearch_SetPositionFilter(gDreamDraftPool, 0xb);
                    m0_686090(gDreamDraftPool);
                    msg = 0x19;
                    first = 1;
                }
            }
        }
    }
    PlayerRanking_Create(buf);
    if (first != 0) {
        PlayerRanking_CopyPlayers(buf, PlayerSearch_GetResultList(gDreamDraftPool));
    } else {
        PlayerRanking_CopyPlayers(buf, PlayerSearch_GetResultList(gDreamDraftPool + 0x1ac0));
    }
    PlayerList_SortByKey(buf, msg, 0);
    p = PlayerRanking_GetPlayer(buf, 0);
    PlayerRanking_Destroy(buf, -1);
    return p;
}
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma use_lmw_stmw reset
#pragma opt_lifetimes reset


int DreamDraftPool_IsFielderNeed(int arg0) {
    int ret = 1;
    if (arg0 == 15 || (u32)(arg0 - 17) <= 2) {
        ret = 0;
    }
    return ret;
}

extern u32 DreamDraftPool_GetNeedPosition(u32);
extern s32 DreamDraftPool_GetFielderSortKey(void);
#pragma cplusplus on
extern "C" u32 DreamDraftPool_PickFielder(u32 arg0) {
    u8 buf[0x1AE8];
    u32 ret = 0;
    s32 id;
    u32 r;
    PlayerRanking_Create(buf);
    id = DreamDraftPool_GetNeedPosition(arg0);
    r = ((u32 (*)(void *, u32, u32))DreamDraftPool_GetFielderSortKey)(gDreamDraftPool, id, arg0);
    while (id != 0xE) {
        ((V6863C0 *)gDreamDraftPool)->vf0C();
        PlayerSearch_SetPositionFilter(gDreamDraftPool, id);
        if (((V6863C0 *)gDreamDraftPool)->vf08() != 0) {
            PlayerRanking_CopyPlayers(buf, PlayerSearch_GetResultList(gDreamDraftPool));
            PlayerList_SortByKey(buf, r, 0);
            ret = PlayerRanking_GetPlayer(buf, 0);
            break;
        }
        id = Position_GetNextSubstitute(id);
    }
    PlayerRanking_Destroy(buf, -1);
    return ret;
}

#pragma cplusplus on
extern "C" s32 DreamDraftPool_FilterPitchers(Unk686654 *arg0, s32 arg1);
extern "C" u32 DreamDraftPool_PickPitcher(u32 arg0) {
    u8 buf[0x1AE8];
    u32 ret = 0;
    u32 r;
    s32 ready;
    PlayerRanking_Create(buf);
    r = DreamDraftPool_FilterPitchers((Unk686654 *)(gDreamDraftPool + 0x1AC0), arg0);
    ready = ((V6863C0 *)(gDreamDraftPool + 0x1AC0))->vf08();
    if (ready == 0) {
        ((V6863C0 *)(gDreamDraftPool + 0x1AC0))->vf0C();
        PlayerSearch_SetPositionFilter(gDreamDraftPool + 0x1AC0, 0);
        ready = ((V6863C0 *)(gDreamDraftPool + 0x1AC0))->vf08();
    }
    if (ready != 0) {
        PlayerRanking_CopyPlayers(buf, PlayerSearch_GetResultList(gDreamDraftPool + 0x1AC0));
        PlayerList_SortByKey(buf, r, 0);
        ret = PlayerRanking_GetPlayer(buf, 0);
    }
    PlayerRanking_Destroy(buf, -1);
    return ret;
}
#pragma cplusplus reset

#pragma cplusplus reset

s32 DreamDraftPool_GetFielderSortKey(void) {
    return 0x19;
}
void *lbl_1_data_15E0F4[85] = {
    0, 0, (void *)fn_1_685590, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)TabbedRowList_Update, (void *)TabbedRowList_Release,
    (void *)ScrollListBase_ClearCustomSteps, (void *)ScrollList_Relayout, (void *)ScrollListBase_InitClip,
    (void *)ScrollListBase_SetPosition, (void *)ScrollListBase_SetVisible, (void *)TabbedScrollList_SetEnabled,
    (void *)ScrollListBase_IsActive, (void *)ScrollList_IsCursorActive, (void *)ScrollList_IsSliding,
    (void *)PlayerMoveList_Build, (void *)fn_1_5449E4, (void *)ScrollListBase_Init, (void *)TabbedScrollList_GetEvent,
    (void *)ScrollList_SetCursorActive, (void *)ScrollList_IsFocusedObject, (void *)PlayerMoveList_DrawVisibleRows,
    (void *)ScrollList_SetPageCurrent, (void *)ScrollList_SetPageTotal, (void *)TabbedScrollList_IsBusy,
    (void *)TabbedScrollList_EnterHeader, (void *)TabbedScrollList_ShowHeaderCursor, (void *)PlayerMoveList_ClearMoves,
    (void *)PlayerMoveList_GetSelectedPlayer, (void *)TabbedRowList_SetDisplay, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};


u32 DreamDraftPool_GetNeedPosition(u32 arg0) {
    switch (arg0) {
    case 1: case 9: return 1;
    case 2: return 2;
    case 3: return 3;
    case 4: return 4;
    case 5: return 5;
    case 6: return 6;
    case 7: return 7;
    case 8: return 8;
    case 10: case 11: return 9;
    case 12: case 13: return 10;
    case 14: return 11;
    }
    return arg0;
}

#pragma cplusplus on
extern "C" s32 DreamDraftPool_FilterPitchers(Unk686654 *arg0, s32 arg1) {
    arg0->vf0C();
    switch (arg1) {
    case 0xF:
        PlayerSearch_SetPitcherType(arg0, 0);
        break;
    case 0x12:
        PlayerSearch_SetThrowingHandFilter(arg0, 1);
        PlayerSearch_SetPitcherType(arg0, 1);
        break;
    case 0x11:
        PlayerSearch_SetPitcherType(arg0, 1);
        break;
    case 0x13:
        PlayerSearch_SetPitcherType(arg0, 2);
        break;
    }
    return 0x1A;
}

extern "C" void *fn_1_686708(void *arg0, void *arg1, void *arg2) {
    Unk686654 *p;
    void *obj = Memory_New(0x130);
    if (obj != 0) {
        obj = SeasonSaveCard_Create(obj);
    }
    p = (Unk686654 *)obj;
    if (p != 0) {
        p = p->vf20(arg0, -1);
        if (p != 0) {
            p->vf3C(arg1, arg2);
        }
    }
    return p;
}

const u32 gDreamDraftNeeds[24] = {
    15, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 15, 15, 15, 18, 17, 17, 17, 19
};
u8 * gDreamDraftPool;
u32 gap_05_000229CC_bss;
