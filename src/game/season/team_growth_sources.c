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
extern u32 gDreamDraftNeeds[];
extern void Pane_Create(void *);
extern void *lbl_1_data_15E320[];
extern void *Season_GetUserTeam(void);
extern void PlayerSearch_DestroyFiltered(void *, s32);
extern void *TabbedRowList_Create(void *);
extern void *Task_Start(void *, void *, s32);
extern u8 lbl_1_data_15E0F4[];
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
extern void *lbl_1_data_15E3A8[];
extern void *Memory_New(s32);
void fn_1_6877A0(void *arg0);
void *MatchGrowth_Create(void *arg0);
extern s32 NumberTree_IsLess(void *, void *, void *);
extern void OldPlayerTree_Rebalance(void *, void *);
extern void *lbl_1_data_15E3F0[];
extern void fn_1_5F9F74(void*);
extern void *fn_1_5F9FC4(void);
extern void *SeasonPracticeData_Create(void *);
extern void *memset(void *, int, unsigned long);
extern void *lbl_1_data_15E414[];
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
extern void *lbl_1_data_15E440[];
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

#pragma opt_common_subs off
#pragma cplusplus on
#pragma use_lmw_stmw on
class D685590 { public: virtual ~D685590(); };
extern "C" void TabbedRowList_Destroy(void *, s32);
extern "C" void Memory_Delete(void *);

#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma opt_common_subs reset


#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern void *DreamDraftPool_Create(u8 *);
extern void PlayerSearch_FillFromAllTeamsAndFreeAgents(void *, s32);
extern u8 Season_CountTeams(void);
extern u8 Random_GetRange(s32, s32);
extern void *memcpy(void *, const void *, u32);
#pragma use_lmw_stmw on
typedef struct { u32 v[24]; } R685D00;
typedef struct { u8 pad[0x3580]; R685D00 r[1]; } S685D00;
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma use_lmw_stmw reset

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

#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma use_lmw_stmw reset
#pragma opt_lifetimes reset

extern u32 DreamDraftPool_GetNeedPosition(u32);
extern s32 DreamDraftPool_GetFielderSortKey(void);
#pragma cplusplus on

#pragma cplusplus on
extern "C" s32 DreamDraftPool_FilterPitchers(Unk686654 *arg0, s32 arg1);

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

void *SeasonSaveCard_Create(void *arg0) {
    u8 *p = (u8 *)arg0;
    Pane_Create(arg0);
    *(void **)p = ((u8 *)lbl_1_data_15E320);
    *(s32 *)(p + 0xE4) = 0;
    *(s32 *)(p + 0xE8) = 0;
    *(s32 *)(p + 0xEC) = 0;
    *(s32 *)(p + 0xF0) = 0;
    *(s32 *)(p + 0xF4) = 0;
    *(s32 *)(p + 0xF8) = 0;
    *(s32 *)(p + 0xFC) = 0;
    *(s32 *)(p + 0x100) = 0;
    *(s32 *)(p + 0x104) = 0;
    *(s32 *)(p + 0x108) = 0;
    *(s32 *)(p + 0x10C) = 0;
    *(s32 *)(p + 0x110) = 0;
    *(s32 *)(p + 0x114) = 0;
    *(s32 *)(p + 0x118) = 0;
    *(s32 *)(p + 0x11C) = 0;
    *(s32 *)(p + 0x120) = 0;
    *(s32 *)(p + 0x124) = 0;
    *(s32 *)(p + 0x128) = 0;
    *(s32 *)(p + 0x12C) = 0;
    memset(p + 0xDC, 0, 8);
    return arg0;
}

#pragma cplusplus reset
#pragma use_lmw_stmw on
#pragma opt_common_subs off
extern void *lbl_1_data_15E320[];
void Memory_Delete(void *);
void Pane_Destroy(void *, s32);
#pragma cplusplus on
class D68684C { public: virtual ~D68684C(); };
extern "C" void *SeasonSaveCard_Destroy(u8 *self, s32 flag) {
    if (self != 0) {
        s32 i;
        *(void **)self = ((u8 *)lbl_1_data_15E320);
        for (i = 0; i < 2; i++) {
            if (*(D68684C **)((u32)self + i * 4 + 0xdc) != 0) {
                delete *(D68684C **)((u32)self + i * 4 + 0xdc);
                *(D68684C **)((u32)self + i * 4 + 0xdc) = 0;
            }
        }
        if (*(D68684C **)(self + 0x12c) != 0) {
            delete *(D68684C **)(self + 0x12c);
            *(D68684C **)(self + 0x12c) = 0;
        }
        if (*(D68684C **)(self + 0xe4) != 0) {
            delete *(D68684C **)(self + 0xe4);
            *(D68684C **)(self + 0xe4) = 0;
        }
        if (*(D68684C **)(self + 0xe8) != 0) {
            delete *(D68684C **)(self + 0xe8);
            *(D68684C **)(self + 0xe8) = 0;
        }
        if (*(D68684C **)(self + 0xec) != 0) {
            delete *(D68684C **)(self + 0xec);
            *(D68684C **)(self + 0xec) = 0;
        }
        if (*(D68684C **)(self + 0xf0) != 0) {
            delete *(D68684C **)(self + 0xf0);
            *(D68684C **)(self + 0xf0) = 0;
        }
        if (*(D68684C **)(self + 0xf4) != 0) {
            delete *(D68684C **)(self + 0xf4);
            *(D68684C **)(self + 0xf4) = 0;
        }
        if (*(D68684C **)(self + 0xf8) != 0) {
            delete *(D68684C **)(self + 0xf8);
            *(D68684C **)(self + 0xf8) = 0;
        }
        if (*(D68684C **)(self + 0xfc) != 0) {
            delete *(D68684C **)(self + 0xfc);
            *(D68684C **)(self + 0xfc) = 0;
        }
        if (*(D68684C **)(self + 0x100) != 0) {
            delete *(D68684C **)(self + 0x100);
            *(D68684C **)(self + 0x100) = 0;
        }
        if (*(D68684C **)(self + 0x104) != 0) {
            delete *(D68684C **)(self + 0x104);
            *(D68684C **)(self + 0x104) = 0;
        }
        if (*(D68684C **)(self + 0x108) != 0) {
            delete *(D68684C **)(self + 0x108);
            *(D68684C **)(self + 0x108) = 0;
        }
        if (*(D68684C **)(self + 0x10c) != 0) {
            delete *(D68684C **)(self + 0x10c);
            *(D68684C **)(self + 0x10c) = 0;
        }
        if (*(D68684C **)(self + 0x110) != 0) {
            delete *(D68684C **)(self + 0x110);
            *(D68684C **)(self + 0x110) = 0;
        }
        if (*(D68684C **)(self + 0x114) != 0) {
            delete *(D68684C **)(self + 0x114);
            *(D68684C **)(self + 0x114) = 0;
        }
        if (*(D68684C **)(self + 0x118) != 0) {
            delete *(D68684C **)(self + 0x118);
            *(D68684C **)(self + 0x118) = 0;
        }
        if (*(D68684C **)(self + 0x11c) != 0) {
            delete *(D68684C **)(self + 0x11c);
            *(D68684C **)(self + 0x11c) = 0;
        }
        if (*(D68684C **)(self + 0x120) != 0) {
            delete *(D68684C **)(self + 0x120);
            *(D68684C **)(self + 0x120) = 0;
        }
        if (*(D68684C **)(self + 0x124) != 0) {
            delete *(D68684C **)(self + 0x124);
            *(D68684C **)(self + 0x124) = 0;
        }
        if (*(D68684C **)(self + 0x128) != 0) {
            delete *(D68684C **)(self + 0x128);
            *(D68684C **)(self + 0x128) = 0;
        }
        Pane_Destroy(self, 0);
        if (flag > 0) {
            Memory_Delete(self);
        }
    }
    return self;
}
#pragma cplusplus reset
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
extern int TeamName_Create();
extern int SeasonTeamCell_PlaceAt();
extern int SeasonTeamCell_New();
extern int NumberText_SetColor();
extern int WeekdayPicture_New();
extern int Pane_SetPos();
extern int SeasonLayout_GetPicturePosition();
extern int fn_1_A433C();
extern int NumberText_SetAlign();
extern int NumberText_Create();
extern int Window_FlushBatch();
extern int PaletteWindow_SetPalette();
extern int Window_SetImmediateDraw();
extern int PaletteWindow_New();
extern int Window_AddTextArray();
extern int Picture_AddFromFile();
extern int Window_AddText();
extern int Pane_SetRoot();
extern int Window_New();
#pragma cplusplus off
#pragma cplusplus on
s32 framePieces686C3C[5] = { 0x400418C8, 0x400417C4, 0x40041134, 0x4004146C, 0x40041524 };
s32 ampmMsg686C3C[1] = { 0x4004131C };
s32 emptyMsg686C3C[1] = { 0x40041D9C };
s32 placeMsgs686C3C[2][3] = { { 0x400415A8, 0x400415F0, 0x40041560 }, { 0x40041680, 0x400416C8, 0x40041638 } };
s32 titleMsgs686C3C[2][3] = { { 0x40041904, 0x4004194C, 0x40041994 }, { 0x40041A08, 0x40041A50, 0x40041A98 } };
s32 halfDayMsgs686C3C[2] = { 0x40041DD8, 0x40041E20 };
s32 titleRects686C3C[2] = { 0x400405A0, 0x400405A4 };
s32 item0Rect686C3C[1] = { 0x400405D0 };
s32 item1Rect686C3C[1] = { 0x400405F4 };
s32 item2Rect686C3C[1] = { 0x400405A8 };
s32 item3Rect686C3C[1] = { 0x400405AC };
s32 item4Rect686C3C[1] = { 0x400405B0 };
s32 item5Rect686C3C[1] = { 0x400405B4 };
s32 item6Rect686C3C[1] = { 0x40040600 };
s32 item7Rect686C3C[1] = { 0x400405F8 };
s32 item8Rect686C3C[1] = { 0x400405FC };
s32 item9Rect686C3C[1] = { 0x400405B8 };
s32 item10Rect686C3C[1] = { 0x400405C8 };
s32 placeRect686C3C[1] = { 0x400405CC };
s32 clockMsg686C3C[1] = { 0x400622E0 };
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V687;
typedef struct D687 { u32 year : 12; u32 month : 10; u32 day : 10; } D687;
typedef struct B687 { u32 top : 4; u32 pad : 11; u32 v15 : 7; u32 v22 : 7; u32 rest : 3; } B687;
typedef struct C687 { u32 h : 7; u32 v7 : 7; u32 rest : 18; } C687;
typedef struct E687 { s32 x0; s32 x4; s32 x8; D687 xc; s32 x10; s32 x14; s32 x18; s32 x1c; B687 x20; C687 x24; u8 x28[4]; } E687;
extern "C" void SeasonSaveCard_Show(void *arg0, E687 *arg1, s32 arg2);
typedef struct O686 { u8 a0[0xdc]; void *pdc[2]; void *pe4; void *pe8; void *pec; void *pf0; void *pf4; void *pf8; void *pfc; void *p100; void *p104; void *p108; void *p10c; void *p110; void *p114; void *p118; void *p11c; void *p120; void *p124; void *p128; void *p12c; } O686;
#define S686 ((O686 *)arg0)
#define V(t, rect) ((void (*)(V687 *, s32, s32))SeasonLayout_GetPicturePosition)(&t, 0x848, rect[0])
#define AC(p) ((void (*)(void *, s32))Pane_SetRoot)((p), 0)
#define F2(f, p, a) ((void (*)(void *, s32))f)((p), (a))
#pragma use_lmw_stmw on
extern "C" void SeasonSaveCard_Build(void *arg0, s32 arg1, void *arg2) {
    V687 v0;
    V687 v1;
    V687 v2;
    V687 v3;
    V687 v4;
    V687 v5;
    V687 v6;
    V687 v7;
    V687 v8;
    V687 v9;
    V687 v10;
    s32 i;
    S686->p12c = ((void *(*)(void *))Window_New)(arg0);
    AC(S686->p12c);
    ((void (*)(void *, s32, s32, s32, s32))Window_AddText)(S686->p12c, 0x848, emptyMsg686C3C[0], 0, 0);
    for (i = 0; i < 2; i++) {
        S686->pdc[i] = ((void *(*)(void *, s32, s32, s32))Picture_AddFromFile)(arg0, 0x848, ((s32 *)titleMsgs686C3C)[i * 3 + arg1], titleRects686C3C[i]);
    }
    S686->pe4 = ((void *(*)(void *))Window_New)(arg0);
    AC(S686->pe4);
    ((void (*)(void *, s32, s32 *, s32, s32, s32))Window_AddTextArray)(S686->pe4, 0x848, framePieces686C3C, 5, 0, 0);
    S686->pe8 = ((void *(*)(void *))PaletteWindow_New)(S686->pe4);
    AC(S686->pe8);
    F2(Window_SetImmediateDraw, S686->pe8, 0);
    ((void (*)(void *, s32, s32, s32, s32))Window_AddText)(S686->pe8, 0x848, ampmMsg686C3C[0], 0, 0);
    ((void (*)(void *, s32, s32))PaletteWindow_SetPalette)(S686->pe8, 0x848, clockMsg686C3C[0]);
    ((void (*)(void *))Window_FlushBatch)(S686->pe8);
    S686->pec = ((void *(*)(void *, s32, s32))NumberText_Create)(S686->pe4, 8, 0x10);
    AC(S686->pec);
    F2(NumberText_SetAlign, S686->pec, 1);
    F2(fn_1_A433C, S686->pec, 0x12);
    V(v0, item0Rect686C3C);
    ((void (*)(void *, V687 *))Pane_SetPos)(S686->pec, &v0);
    S686->pf0 = ((void *(*)(void *, s32, s32))NumberText_Create)(S686->pe4, 8, 0x10);
    AC(S686->pf0);
    F2(NumberText_SetAlign, S686->pf0, 1);
    F2(fn_1_A433C, S686->pf0, 0x12);
    S686->pf4 = ((void *(*)(void *, s32, s32))NumberText_Create)(S686->pe4, 8, 0x10);
    AC(S686->pf4);
    F2(NumberText_SetAlign, S686->pf4, 1);
    F2(fn_1_A433C, S686->pf4, 0x12);
    S686->pf8 = ((void *(*)(void *, s32))WeekdayPicture_New)(S686->pe4, 0);
    AC(S686->pf8);
    V(v1, item1Rect686C3C);
    ((void (*)(void *, V687 *))Pane_SetPos)(S686->pf8, &v1);
    S686->pfc = ((void *(*)(void *, s32, s32))NumberText_Create)(S686->pe4, 2, 0x10);
    AC(S686->pfc);
    F2(NumberText_SetAlign, S686->pfc, 1);
    F2(NumberText_SetColor, S686->pfc, 2);
    F2(fn_1_A433C, S686->pfc, 9);
    V(v2, item2Rect686C3C);
    ((void (*)(void *, V687 *))Pane_SetPos)(S686->pfc, &v2);
    S686->p100 = ((void *(*)(void *, s32, s32))NumberText_Create)(S686->pe4, 2, 0x10);
    AC(S686->p100);
    F2(NumberText_SetAlign, S686->p100, 1);
    F2(NumberText_SetColor, S686->p100, 2);
    F2(fn_1_A433C, S686->p100, 9);
    V(v3, item3Rect686C3C);
    ((void (*)(void *, V687 *))Pane_SetPos)(S686->p100, &v3);
    S686->p104 = ((void *(*)(void *, s32, s32))NumberText_Create)(S686->pe4, 2, 0x10);
    AC(S686->p104);
    F2(NumberText_SetAlign, S686->p104, 1);
    F2(NumberText_SetColor, S686->p104, 4);
    F2(fn_1_A433C, S686->p104, 9);
    V(v4, item4Rect686C3C);
    ((void (*)(void *, V687 *))Pane_SetPos)(S686->p104, &v4);
    S686->p108 = ((void *(*)(void *, s32, s32))NumberText_Create)(S686->pe4, 2, 0x10);
    AC(S686->p108);
    F2(NumberText_SetAlign, S686->p108, 1);
    F2(NumberText_SetColor, S686->p108, 4);
    F2(fn_1_A433C, S686->p108, 9);
    V(v5, item5Rect686C3C);
    ((void (*)(void *, V687 *))Pane_SetPos)(S686->p108, &v5);
    S686->p10c = ((void *(*)(void *, s32, s32))NumberText_Create)(S686->pe4, 8, 0x10);
    AC(S686->p10c);
    F2(NumberText_SetAlign, S686->p10c, 1);
    F2(NumberText_SetColor, S686->p10c, 1);
    F2(fn_1_A433C, S686->p10c, 0x12);
    V(v6, item6Rect686C3C);
    ((void (*)(void *, V687 *))Pane_SetPos)(S686->p10c, &v6);
    S686->p110 = ((void *(*)(void *, s32, s32))NumberText_Create)(S686->pe4, 8, 0x10);
    AC(S686->p110);
    F2(NumberText_SetAlign, S686->p110, 1);
    F2(NumberText_SetColor, S686->p110, 1);
    F2(fn_1_A433C, S686->p110, 0x12);
    S686->p114 = ((void *(*)(void *, s32, s32))NumberText_Create)(S686->pe4, 8, 0x10);
    AC(S686->p114);
    F2(NumberText_SetAlign, S686->p114, 1);
    F2(NumberText_SetColor, S686->p114, 1);
    F2(fn_1_A433C, S686->p114, 0x12);
    S686->p118 = ((void *(*)(void *, s32, s32))NumberText_Create)(S686->pe4, 8, 0x10);
    AC(S686->p118);
    F2(NumberText_SetAlign, S686->p118, 1);
    F2(NumberText_SetColor, S686->p118, 1);
    F2(fn_1_A433C, S686->p118, 0x12);
    V(v7, item7Rect686C3C);
    ((void (*)(void *, V687 *))Pane_SetPos)(S686->p118, &v7);
    S686->p11c = ((void *(*)(void *, s32, s32))NumberText_Create)(S686->pe4, 8, 0x10);
    AC(S686->p11c);
    F2(NumberText_SetAlign, S686->p11c, 1);
    F2(NumberText_SetColor, S686->p11c, 1);
    F2(fn_1_A433C, S686->p11c, 0x12);
    V(v8, item8Rect686C3C);
    ((void (*)(void *, V687 *))Pane_SetPos)(S686->p11c, &v8);
    S686->p120 = ((void *(*)(void *, s32, s32))SeasonTeamCell_New)(S686->pe4, 2, 1);
    AC(S686->p120);
    V(v9, item9Rect686C3C);
    ((void (*)(void *, V687 *))SeasonTeamCell_PlaceAt)(S686->p120, &v9);
    S686->p124 = ((void *(*)(void *, s32, s32))TeamName_Create)(S686->pe4, 1, 0);
    AC(S686->p124);
    V(v10, item10Rect686C3C);
    ((void (*)(void *, V687 *))Pane_SetPos)(S686->p124, &v10);
    S686->p128 = ((void *(*)(void *))Window_New)(S686->pe4);
    AC(S686->p128);
    SeasonSaveCard_Show(arg0, (E687 *)arg2, 1);
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma cplusplus reset
extern int Window_AddPictureAtXY();
extern int Window_Clear();
extern int TeamName_Show();
extern int SeasonTeamCell_ShowTeamWithNumber();
extern int Window_FlushBatch();
extern int Window_AddText();
extern int Window_AddPicture();
extern int Window_SetImmediateDraw();
extern int Window_ClearDrawLists();
extern int NumberText_SetColor();
extern int WeekdayPicture_ShowDay();
extern int Season_CalcWeekday();
void *Season_GetCalendar(void);
extern int Pane_SetPos();
s32 SeasonSaveCard_HasTwoDigits(s32 arg0, s32 arg1);
extern int SeasonLayout_GetPicturePosition();
extern int NumberText_SetValue();
#pragma cplusplus off
#pragma cplusplus on
const s32 monthRects6871FC[2] = {0x400405D4, 0x400405D8};
const s32 dayRects6871FC[2] = {0x400405E4, 0x400405E8};
const s32 hourRects6871FC[2] = {0x400405DC, 0x400405E0};
const s32 minuteRects6871FC[2] = {0x400405EC, 0x400405F0};
class P687 { public: virtual void v08(); virtual void v0C(); virtual void v10(s32); };
typedef struct O687 { u8 a0[0xdc]; P687 *pdc; P687 *pe0; P687 *pe4; void *pe8; void *pec; void *pf0; void *pf4; void *pf8; void *pfc; void *p100; void *p104; void *p108; void *p10c; void *p110; void *p114; void *p118; void *p11c; void *p120; void *p124; void *p128; P687 *p12c; } O687;
#define E5AA(o, a) ((void (*)(void *, s32, s32, s32))NumberText_SetValue)((o), (a), 1, 0)
#pragma opt_common_subs off
extern "C" void SeasonSaveCard_Show(void *arg0, E687 *arg1, s32 arg2) {

    bool a;
    bool b;
    bool c;
    s16 x;
    s32 wide;
    V687 v0;
    V687 v1;
    V687 v2;
    V687 v3;
    V687 v4;
    V687 v5;
    if (arg2 == 0) {
        a = 0;
        b = 0;
        c = 1;
    } else if (arg1 == 0 || arg1->x8 == 0) {
        a = 0;
        b = 1;
        c = 0;
    } else {
        E5AA(((O687 *)arg0)->pec, arg1->xc.year);
        E5AA(((O687 *)arg0)->pf0, arg1->xc.month);
        wide = ((s32 (*)(void *, s32))SeasonSaveCard_HasTwoDigits)(arg0, arg1->xc.month); ((void (*)(V687 *, s32, s32))SeasonLayout_GetPicturePosition)(&v0, 0x848, monthRects6871FC[wide]);
        ((void (*)(void *, V687 *))Pane_SetPos)(((O687 *)arg0)->pf0, &v0);
        E5AA(((O687 *)arg0)->pf4, arg1->xc.day);
        wide = ((s32 (*)(void *, s32))SeasonSaveCard_HasTwoDigits)(arg0, arg1->xc.day); ((void (*)(V687 *, s32, s32))SeasonLayout_GetPicturePosition)(&v1, 0x848, dayRects6871FC[wide]);
        ((void (*)(void *, V687 *))Pane_SetPos)(((O687 *)arg0)->pf4, &v1);
        {
            void *t = ((void *(*)(void))Season_GetCalendar)();
            void *r = ((void *(*)(void *, s32, s32, s32))Season_CalcWeekday)(t, arg1->xc.year, arg1->xc.month, arg1->xc.day);
            ((void (*)(void *, void *))WeekdayPicture_ShowDay)(((O687 *)arg0)->pf8, r);
        }
        E5AA(((O687 *)arg0)->pfc, arg1->x10);
        E5AA(((O687 *)arg0)->p100, arg1->x14);
        {
            s32 n = arg1->x18;
            if (n >= 0) {
                ((void (*)(void *, s32))NumberText_SetColor)(((O687 *)arg0)->p104, 4);
            } else {
                ((void (*)(void *, s32))NumberText_SetColor)(((O687 *)arg0)->p104, 1);
            }
            E5AA(((O687 *)arg0)->p104, n);
        }
        E5AA(((O687 *)arg0)->p108, arg1->x1c);
        E5AA(((O687 *)arg0)->p10c, arg1->x20.top);
        E5AA(((O687 *)arg0)->p110, arg1->x20.v15);
        wide = ((s32 (*)(void *, s32))SeasonSaveCard_HasTwoDigits)(arg0, arg1->x20.v15); ((void (*)(V687 *, s32, s32))SeasonLayout_GetPicturePosition)(&v2, 0x848, hourRects6871FC[wide]);
        ((void (*)(void *, V687 *))Pane_SetPos)(((O687 *)arg0)->p110, &v2);
        E5AA(((O687 *)arg0)->p114, arg1->x20.v22);
        wide = ((s32 (*)(void *, s32))SeasonSaveCard_HasTwoDigits)(arg0, arg1->x20.v22); ((void (*)(V687 *, s32, s32))SeasonLayout_GetPicturePosition)(&v3, 0x848, minuteRects6871FC[wide]);
        ((void (*)(void *, V687 *))Pane_SetPos)(((O687 *)arg0)->p114, &v3);
        ((void (*)(void *))Window_ClearDrawLists)(((O687 *)arg0)->pe8);
        ((void (*)(void *, s32))Window_SetImmediateDraw)(((O687 *)arg0)->pe8, 0);
        ((void (*)(void *, s32, s32, s32, s32))Window_AddPicture)(((O687 *)arg0)->pe8, 0x848, halfDayMsgs686C3C[arg1->x24.h / 12], 0, 0);
        ((void (*)(void *, s32, s32, s32, s32))Window_AddText)(((O687 *)arg0)->pe8, 0x848, ampmMsg686C3C[0], 0, 0);
        ((void (*)(void *))Window_FlushBatch)(((O687 *)arg0)->pe8);
        if (arg1->x24.h % 12 == 0) {
            E5AA(((O687 *)arg0)->p118, 12);
        } else {
            E5AA(((O687 *)arg0)->p118, arg1->x24.h % 12);
        }
        ((void (*)(void *, s32, s32, s32))NumberText_SetValue)(((O687 *)arg0)->p11c, arg1->x24.v7, 2, 0);
        ((void (*)(void *, s32, s32, void *, s32))SeasonTeamCell_ShowTeamWithNumber)(((O687 *)arg0)->p120, arg1->x8, arg1->x0, arg1->x28, 0);
        ((void (*)(void *, s32, s32, void *))TeamName_Show)(((O687 *)arg0)->p124, arg1->x8, arg1->x0, arg1->x28);
        ((void (*)(void *))Window_Clear)(((O687 *)arg0)->p128);
        ((void (*)(void *, s32))Window_SetImmediateDraw)(((O687 *)arg0)->p128, 0);
        {
            ((void (*)(V687 *, s32, s32))SeasonLayout_GetPicturePosition)(&v4, 0x848, placeRect686C3C[0]);
            x = v4.x;
            ((void (*)(V687 *, s32, s32))SeasonLayout_GetPicturePosition)(&v5, 0x848, placeRect686C3C[0]);
            ((void (*)(void *, s32, s32, s16, s16))Window_AddPictureAtXY)(((O687 *)arg0)->p128, 0x848, placeMsgs686C3C[arg1->x0][arg1->x4], x, v5.y);
        }
        ((void (*)(void *))Window_FlushBatch)(((O687 *)arg0)->p128);
        a = 1;
        b = 0;
        c = 0;
    }
    ((O687 *)arg0)->pe4->v10(a);
    ((O687 *)arg0)->p12c->v10(!a);
    ((O687 *)arg0)->pdc->v10(b);
    ((O687 *)arg0)->pe0->v10(c);
}
#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma cplusplus reset




extern s32 MatchStat_GetExtended(void *, s32);
extern void *SeasonMatchRoster_Create(void *);
extern void MatchRoster_SetSeasonMode(void *, s32);
extern void *LineupBackup_Get(void);
extern void Season_RestoreLineups(void);
extern void LineupBackup_Free(void);
extern void *lbl_1_data_15E3B8[];
s32 SeasonSaveCard_HasTwoDigits(s32 arg0, s32 arg1) {
    return arg1 >= 10;
}

s32 SeasonSaveCard_HasData(void *arg0) {
    extern s32 Node_IsVisible(void *);
    return Node_IsVisible(M2C_FIELD(arg0, void **, 0xE4));
}

#pragma dont_inline on
void *MatchGrowth_Create(void *arg0) {
    GrowthSource_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_15E3A8);
    *(u16 *)((u8 *)arg0 + 0x14) = 0;
    GrowthValues_Clear((u8 *)arg0 + 0x1c);
    return arg0;
}
#pragma dont_inline reset

s32 MatchGrowth_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        GrowthSource_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

void *MatchGrowth_New(void) {
    void *p = Memory_New(0x160);
    if (p != 0) {
        p = MatchGrowth_Create(p);
    }
    if (p != 0) {
        fn_1_6877A0(p);
    }
    return p;
}

extern void *Memory_New(s32);
extern void *GrowthSource_Create(void *);
extern void *GrowthValues_Clear(void *);
extern void *lbl_1_data_15E3A8[];
extern void *Season_GetUserTeam(void);
extern s32 Roster_GetTeamSize(void *, s32);
extern void GrowthValues_Reset(void *);
extern s32 MatchTeam_GetPlayerId(void *, s32);
extern s32 MatchTeam_GetPlayer(void *, s32);
extern void MatchGrowth_CalcPoints(void *);
extern void GrowthSource_AddPlayer(void *, u16, void *);
extern void *MatchGrowth_GetRules(s32);
extern s32 MatchGrowth_CalcStatPoints(u8 *, s32 *);
extern void *TeamGrowth_Get(void);
extern int TeamGrowth_GetPitchResults(void *);
extern int PitchResults_GetPoints(char *, u8, u16 *, char *);
void fn_1_6877A0(void *arg0) {
}

#pragma dont_inline on
void MatchGrowth_AddMatch(u8 *arg0, void *arg1) {
    s32 i;
    u16 id;
    Roster_GetTeamSize(Season_GetUserTeam(), 0x2c);
    for (i = 0; i < 0x19; i++) {
        GrowthValues_Reset(arg0 + 0x1c);
        id = MatchTeam_GetPlayerId(arg1, i);
        *(u16 *)(arg0 + 0x14) = id;
        if (id != 0) {
            *(s32 *)(arg0 + 0x18) = MatchTeam_GetPlayer(arg1, i);
            MatchGrowth_CalcPoints(arg0);
            GrowthSource_AddPlayer(arg0, *(u16 *)(arg0 + 0x14), arg0 + 0x1c);
        }
    }
}

#pragma use_lmw_stmw on
#pragma opt_lifetimes off
void MatchGrowth_CalcPoints(void *arg0)
{
  s32 off;
  s32 **p;
  s32 i;
  s32 *list;
  s32 sum;
  s32 j;
  s32 *new_var;
  u8 *self = arg0;
  new_var = &off;
  for (i = 0, off = 0; i <= 9; i++, off += 4)
  {
    list = MatchGrowth_GetRules(i);
    sum = 0;
    p = (s32 **) list;
    for (j = 0; j < list[6]; j++)
    {
      sum += MatchGrowth_CalcStatPoints(self, *p);
      p++;
    }

    *((s32 *) ((self + (*new_var)) + 0x1C)) = sum;
  }

  for (j = 10; j <= 21; j++)
  {
    if (j != 10)
    {
      ((struct 
      {
        u8 pad[0x1C];
        s32 total[22];
      } *) self)->total[j] = PitchResults_GetPoints((char *) TeamGrowth_GetPitchResults(TeamGrowth_Get()), (u8) (j - 9), *((u16 **) (self + 0x18)), 0);
    }
  }

}
#pragma opt_lifetimes reset
#pragma opt_propagation off
s32 MatchGrowth_CalcStatPoints(u8 *arg0, s32 *arg1) {
    s32 n;
    void *obj;
    n = arg1[0];
    obj = *(void **)(arg0 + 0x18);
    return arg1[1] * MatchStat_GetExtended(obj, n);
}
#pragma opt_propagation reset
void *BackupMatchRoster_Create(u8 *arg0) {
    SeasonMatchRoster_Create(arg0);
    *(void **)arg0 = &(*(void * *)lbl_1_data_15E3B8);
    arg0[0x1E05] = 0;
    return arg0;
}

#pragma dont_inline reset

extern void LifeMatch_Destroy_604934(void *, int);
s32 BackupMatchRoster_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        LifeMatch_Destroy_604934((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void BackupMatchRoster_SetupAndRestore(Unk68546C *arg0) {
    MatchRoster_SetSeasonMode(arg0, 0);
    arg0->vf30();
    LineupBackup_Get();
    Season_RestoreLineups();
    LineupBackup_Free();
}

extern "C" void LineupBackup_CopyTeam(void *, s32, void *, void *);
extern "C" s32 BackupMatchRoster_LoadTeam(u8 *arg0, s32 arg1) {
    struct Slot687A34 {
        s32 id;
        s32 unk_0x4[3];
    };
    struct Obj687A34 {
        u8 pad[0x1B84];
        Slot687A34 slots[40];
    };
    s32 count;
    s32 i;

    LineupBackup_CopyTeam(LineupBackup_Get(), arg1, arg0 + 0x1B84, arg0 + 4);
    count = 0;
    for (i = 0; i < 40; i++) {
        if (((Obj687A34 *)arg0)->slots[i].id != 0) {
            count++;
        }
    }
    return count;
}

#pragma cplusplus reset
extern void MatchRoster_FillSpringTeam(void *, void *, void *, void *);
#pragma cplusplus on
extern "C" void BackupMatchRoster_FillSpringTeam(Unk687B38 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg2 == (s32)Season_GetUserTeam()) {
        arg0->vf10(arg1, arg2, arg3);
    } else {
        MatchRoster_FillSpringTeam(arg0, (void *)arg1, (void *)arg2, (void *)arg3);
    }
}
#pragma cplusplus reset

extern void LineupBackup_New(void);
extern void Season_SetupTodaysMatch(void *);
extern void MatchRoster_SetupTeam(void);
extern void LineupBackup_StoreTeam(void *, void *, void *, void *);
#pragma cplusplus on
extern "C" void BackupMatchRoster_SetupToday(u8 *arg0, int arg1) {
    arg0[0x1E05] = arg1;
    if ((u8)arg1 != 0) {
        if (LineupBackup_Get() != 0) {
            LineupBackup_Free();
        }
        LineupBackup_New();
    }
    Season_SetupTodaysMatch(arg0);
}
#pragma cplusplus reset
void BackupMatchRoster_SetupTeam(u8 *arg0, void *arg1, void *arg2, void *arg3) {
    MatchRoster_SetupTeam();
    if (arg0[0x1E05] != 0) {
        if (LineupBackup_Get() != 0) {
            LineupBackup_StoreTeam(LineupBackup_Get(), arg3, arg0 + 0x1B84, arg0 + 4);
        }
    }
}

Unk8003E330* fn_1_687C7C(Unk8003E330* arg0) { fn_1_5F9F74(arg0); arg0->unk0 = ((u8 *)lbl_1_data_15E3F0); return arg0; }

extern void fn_1_5F9F84(void *, int);
s32 fn_1_687CB8(s32 arg0, int arg1) {
    if (arg0 != 0) {
        fn_1_5F9F84((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

void fn_1_687D10(void) {
    u8 *p = (u8 *)fn_1_5F9FC4();
    memset(p + 0xE3298, 0, 0x36558);
}

void fn_1_687D48(void *arg0, s32 arg1) {
    memset((u8 *)fn_1_5F9FC4() + 0xE3298 + arg1 * 0x84, 0, 0x84);
}

extern u8 *fn_1_5F9FC8(void *);
u8 *fn_1_687D90(void *arg0, s32 arg1) {
    return fn_1_5F9FC8(arg0) + arg1 * 0x84;
}

void *TeamGrowthBase_Create(u8 *arg0) {
    GrowthSource_Create(arg0);
    *(void **)arg0 = ((char *)lbl_1_data_15E414);
    OldPlayerMap_Create(arg0 + 0x14);
    SeasonPracticeData_Create(arg0 + 0x24);
    *(s32 *)(arg0 + 0x2C54) = 0;
    *(s32 *)(arg0 + 0x2C58) = 0;
    *(s32 *)(arg0 + 0x2C5C) = 0;
    *(s32 *)(arg0 + 0x2C60) = 0;
    return arg0;
}

#pragma cplusplus on
extern "C" void *TeamGrowthBase_Destroy(u8 *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObj08 *a = *(VObj08 **)(arg0 + 0x2C58);
        *(void **)arg0 = ((char *)lbl_1_data_15E414);
        if (a != 0) {
            if (a != 0) {
                a->vf08(1);
            }
            *(void **)(arg0 + 0x2C58) = 0;
        }
        VObj08 *b = *(VObj08 **)(arg0 + 0x2C5C);
        if (b != 0) {
            if (b != 0) {
                b->vf08(1);
            }
            *(void **)(arg0 + 0x2C5C) = 0;
        }
        VObj08 *c = *(VObj08 **)(arg0 + 0x2C54);
        if (c != 0) {
            if (c != 0) {
                c->vf08(1);
            }
            *(void **)(arg0 + 0x2C54) = 0;
        }
        SeasonPracticeData_Destroy(arg0 + 0x24, -1);
        OldPlayerMap_Destroy(arg0 + 0x14, -1);
        GrowthSource_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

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
#pragma dont_inline on
#pragma use_lmw_stmw on
extern "C" void TeamGrowthBase_Init(u8 *arg0) {
    void *a;
    s32 n;
    s32 i;
    void *list;
    s32 j;
    u16 id;
    s32 out;
    void *p;

    a = Season_GetUserTeam();
    n = Roster_GetTeamSize(a, 0x2c);
    for (i = 0; i < n; i++) {
        id = fn_1_107A00(a, i, 0x2c);
        OldPlayerMap_Insert(&out, arg0 + 0x14, &id, PlayerTable_GetById(id));
        list = Growth_GetRecord(id);
        for (j = 0; j <= 0x15; j++) {
            s32 base = Growth_GetValue(list, j);
            void *o = Growth_GetValueKey(Growth_MirrorPitchForLefty(id, j));
            Growth_SetValue(list, j, Math_LimitTop(base, Growth_GetLevelCost(o, Player_GetValueByKey(o, id))));
        }
    }
    memcpy(arg0 + 0x24, fn_1_6CC6CC(), 0x2c30);
    *(s32 *)(arg0 + 0x2c58) = PracticeGrowth_New();
    *(void **)(arg0 + 0x2c5c) = MatchGrowth_New();
    p = Memory_New(0xd4);
    if (p != 0) {
        p = PitchResults_Create(p);
    }
    *(void **)(arg0 + 0x2c54) = p;
}
#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma cplusplus reset

s32 TeamGrowth_HasSource(u8 *arg0, u32 arg1) {
    return (*(u32 *)(arg0 + 0x2C60) & arg1) != 0;
}

/* Notes that one of the two sources of growth points of the user's team is ready and counts them. */
void TeamGrowth_AddSource(u8 *arg0, s32 arg1, void *arg2) {
    if (SeasonOptions_IsImprovementOn() != 0) {
        *(s32 *)(arg0 + 0x2C60) |= arg1;
        if (*(s32 *)(arg0 + 0x2C60) & 4) {
            PitchResults_AddMatch(*(void **)(arg0 + 0x2C54), arg2);
        }
        if (*(s32 *)(arg0 + 0x2C60) == 6) {
            MatchGrowth_AddMatch(*(void **)(arg0 + 0x2C5C), arg2);
            PracticeGrowth_AddDay(*(void **)(arg0 + 0x2C58));
        } else if (arg1 == 2) {
            PracticeGrowth_AddDay(*(void **)(arg0 + 0x2C58));
        } else if (arg1 == 4) {
            MatchGrowth_AddMatch(*(void **)(arg0 + 0x2C5C), arg2);
        }
    }
}

/* Per-player growth points: three rows of 27 categories (the constructor GrowthValues_Clear clears them). */
typedef struct Points6817E4 {
    s32 row0[27];
    s32 row1[27];
    s32 row2[27];
} Points6817E4;

extern s32 fn_1_107A00(void *, s32, s32);
extern Points6817E4 *GrowthSource_FindPlayer(void *, u16);
extern s32 PlayerTable_IsPitcher(u16);
extern u32 PlayerTable_GetPitcherStars(u16);
extern u32 PlayerTable_GetBatterStars(u16);
void TeamGrowth_RollStarBonus(u8 *, s32, u16, Points6817E4 *);
#pragma use_lmw_stmw on
/* Adds up the improvement points of every player of the user's team, with a bonus by age and potential. */
void Growth_CollectUserPoints(u8 *arg0) {
    void *team = Season_GetUserTeam();
    s32 count = Roster_GetTeamSize(team, 0x2c);
    s32 i;
    for (i = 0; i < count; i++) {
        s32 id = fn_1_107A00(team, i, 0x2c);
        Points6817E4 *a = 0;
        Points6817E4 *b = 0;
        Points6817E4 sum;
        s32 j;
        if (*(u32 *)(arg0 + 0x2C60) & 2) {
            a = GrowthSource_FindPlayer(*(void **)(arg0 + 0x2C58), id);
        }
        if (*(u32 *)(arg0 + 0x2C60) & 4) {
            b = GrowthSource_FindPlayer(*(void **)(arg0 + 0x2C5C), id);
        }
        GrowthValues_Clear(&sum);
        for (j = 0; j < 27; j++) {
            sum.row0[j] = 0;
            if (a != 0) sum.row0[j] += a->row0[j];
            if (b != 0) sum.row0[j] += b->row0[j];
        }
        if (PlayerTable_IsPitcher(id) != 0) {
            TeamGrowth_RollStarBonus(arg0, PlayerTable_GetPitcherStars(id), id, &sum);
        } else {
            TeamGrowth_RollStarBonus(arg0, PlayerTable_GetBatterStars(id), id, &sum);
        }
        GrowthSource_AddPlayer(arg0, id, &sum);
    }
}
#pragma use_lmw_stmw reset
#pragma cplusplus on
extern "C" {
void *GrowthIndexList_Create(void *arg0);
void *GrowthIndexList_Destroy(void *, int);
void GrowthIndexList_Add(void *arg0);
int GrowthIndexList_IsEmpty(void);
void GrowthIndexList_At(void *arg0);
int Season_GetMode();
int PlayerWorth_Interpolate();
int Random_GetBelow();
}
typedef struct { s32 lo, hi, x8, xc; } R6882FC;
typedef struct { u8 b[0x120]; } V6882FC;
extern const R6882FC lbl_1_rodata_41530[5] ;
class O6882FC { public: virtual void v0(); virtual void v1(); virtual s32 f10(void *); };
/* Gives a promising player of the right age a chance to grow half as much again in something. */
extern "C" void TeamGrowth_RollStarBonus(u8 *self, s32 lvl, u16 id, Points6817E4 *pts) {
    extern int GrowthIndexList_GetSize();
    s32 *arr = (s32 *)pts;
    s32 val;
    if (lvl < 5) {
        s32 chance;
        const R6882FC *r;
        V6882FC vec;
        s32 i;
        s32 k;
        val = ((O6882FC *)Season_GetMode())->f10(PlayerTable_GetById(id));
        r = &lbl_1_rodata_41530[lvl];
        if (val > r->hi || val < r->lo) return;
        {
            chance = ((s32 (*)(const s32 *, const s32 *, const s32 *, const s32 *, s32 *, s32))PlayerWorth_Interpolate)(&r->lo, &r->hi, &r->x8, &r->xc, &val, 1);
            GrowthIndexList_Create(&vec);
            for (i = 0; i < 27; i++) {
                if (arr[i] > 0) {
                    k = i;
                    ((void (*)(void *, s32 *))GrowthIndexList_Add)(&vec, &k);
                }
            }
            if (((s32 (*)(void *))GrowthIndexList_IsEmpty)(&vec)) {
                GrowthIndexList_Destroy(&vec, -1);
                return;
            }
            if (((int (*)(int))Random_GetBelow)(100) >= chance) {
                GrowthIndexList_Destroy(&vec, -1);
                return;
            }
            {
                s32 n = ((int (*)(int))Random_GetBelow)(((int (*)(int *))GrowthIndexList_GetSize)((int *)&vec));
                s32 *q = ((s32 *(*)(void *, s32))GrowthIndexList_At)(&vec, n);
                s32 j = *q;
                if (arr[j] == 1) arr[j] = arr[j] + 1;
                else arr[j] = arr[j] * 15 / 10;
            }
            GrowthIndexList_Destroy(&vec, -1);
        }
    }
}
#pragma cplusplus reset


extern void *lbl_1_data_15E408[];
void *GrowthIndexList_Init(void *);
void *GrowthIndexList_Create(void *arg0) {
    M2C_FIELD(arg0, u32 *, 0x11C) = (u32)((u8 *)lbl_1_data_15E408);
    GrowthIndexList_Init(arg0);
    return arg0;
}

void *GrowthIndexList_Free(void *, int);
void *GrowthIndexList_Destroy(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        GrowthIndexList_Free(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

int GrowthIndexList_Append();
void GrowthIndexList_Add(void *arg0) {
    GrowthIndexList_Append(arg0);
}

int GrowthIndexList_IsEmpty(void) {
    return !GrowthIndexList_GetSize();
}

int GrowthIndexList_GetCount(int *);
int GrowthIndexList_GetSize(int *arg0) {
    return GrowthIndexList_GetCount(arg0);
}

s32 *GrowthIndexList_FindEntry();
void GrowthIndexList_At(void *arg0) {
    GrowthIndexList_FindEntry(arg0);
}

int OldPlayerMap_GetNode(int* arg0);
void OldPlayerMap_Find(void *arg0, void *arg1, void *arg2);
int TeamGrowth_GetOldPlayer(void *arg0, s16 arg1) {
    s16 v = arg1;
    int out;
    OldPlayerMap_Find(&out, (char *)arg0 + 0x14, &v);
    return OldPlayerMap_GetNode(&out) + 4;
}

int OldPlayerMap_GetNode(int* arg0) { return *arg0; }

void SeasonPracticeData_FindRecord(void *arg0);
void TeamGrowth_GetOldRecord(u8 *arg0)
{
    SeasonPracticeData_FindRecord(arg0 + 0x24);
}

int TeamGrowth_GetPitchResults(void *arg0) {
    return *(int *)((char *)arg0 + 0x2c54);
}

void OldPlayerTree_Init(void *arg0);
void *OldPlayerMap_Create(void *arg0) {
    *(void **)arg0 = ((u8 *)lbl_1_data_15E440);
    OldPlayerTree_Init((char *)arg0 + 4);
    return arg0;
}

void *OldPlayerMap_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_15E440);
        OldPlayerMap_Clear(arg0);
        OldPlayerTree_Destroy((s32)((char *)arg0 + 4), -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void OldPlayerMap_Insert(void *arg0, void *arg1, void *arg2, void *arg3) {
    OldPlayerMap_SetPosition((int *)arg0, (int)OldPlayerTree_Insert((char *)arg1 + 4, arg2, arg3));
}

void OldPlayerMap_Clear(void *arg0) {
    OldPlayerTree_Clear((char *)arg0 + 4);
}

void OldPlayerMap_Find(void *arg0, void *arg1, void *arg2) {
    OldPlayerMap_SetPosition((int *)arg0, (int)OldPlayerTree_Find((RBTree688C30 *)((char *)arg1 + 4), arg2));
}

extern void *lbl_1_data_15E428[];
void *GrowthIndexList_Init(void *);
void GrowthIndexList_InitBlock(void *);
void *GrowthIndexList_Init(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)((u8 *)lbl_1_data_15E428);
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    GrowthIndexList_InitBlock((char *)arg0 + 0x10);
    return arg0;
}

int GrowthIndexList_FreeBlocks(void *);
void *GrowthIndexList_DestroyBlock(void *, s32);
void *GrowthIndexList_Free(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_15E428);
        GrowthIndexList_FreeBlocks(arg0);
        *(int *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
        *(int *)((char *)arg0 + 0x18) = 0;
        GrowthIndexList_DestroyBlock((char *)arg0 + 0x10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

int GrowthIndexList_Append(s32 *__restrict arg0, s32 *__restrict arg1) {
    s32 n;
    s32 t;
    ((s32 *)arg0[6])[arg0[3] + 3] = *arg1;
    n = arg0[3];
    t = arg0[1];
    arg0[3] = n + 1;
    arg0[1] = t + 1;
    if (arg0[3] >= 0x40) {
        GrowthIndexList_AddBlock(arg0);
    }
    return 1;
}

s32 *GrowthIndexList_GetAt(void *, u32);
s32 *GrowthIndexList_FindEntry(void *arg0, u32 arg1) {
    return GrowthIndexList_GetAt(arg0, arg1);
}

int GrowthIndexList_GetCount(int* arg0) { return arg0[1]; }

#pragma cplusplus on
extern "C" int GrowthIndexList_FreeBlocks(void *arg0) {
    fn_1_4071D8_cls *p;
    *(s32 *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
    *(s32 *)((char *)arg0 + 0x18) = 0;
    p = *(fn_1_4071D8_cls **)((char *)arg0 + 0x14);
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

int GrowthIndexList_AddBlock(void *arg0) {
    void *node = (void *)Memory_NewInHeap(0x10c, 1);
    if (node != 0) {
        node = ((void *(*)(void *))GrowthIndexList_InitBlock)(node);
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

extern void *lbl_1_data_15E434[];
void GrowthIndexList_InitBlock(void *arg0) {
    M2C_FIELD(arg0, void **, 0) = ((u32 *)lbl_1_data_15E434);
    M2C_FIELD(arg0, s32 *, 8) = (s32)arg0;
    M2C_FIELD(arg0, s32 *, 4) = (s32)arg0;
}

#pragma cplusplus on
extern "C" void *GrowthIndexList_DestroyBlock(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        fn_1_4071D8_cls *obj = *(fn_1_4071D8_cls **)((char *)arg0 + 4);
        *(void **)arg0 = ((u32 *)lbl_1_data_15E434);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            *(fn_1_4071D8_cls **)((char *)arg0 + 4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

void OldPlayerMap_SetPosition(int* arg0, int arg1) { *arg0 = arg1; }

void OldPlayerTree_Init(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

extern void OldPlayerTree_Clear(void *);
s32 OldPlayerTree_Destroy(s32 arg0, int arg1);
s32 OldPlayerTree_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        OldPlayerTree_Clear((void *)arg0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

void OldPlayerTree_SplitNode(void *arg0, char *arg1);
void *OldPlayerTree_InitNode(void *arg0, void *arg1, void *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
#pragma use_lmw_stmw on
void *OldPlayerTree_Insert(RBTree688C30 *tree, void *key, void *value) {
    RB688C30 *parent = 0;
    RB688C30 *node = tree->root;
    while (node != 0) {
        parent = node;
        if (NumberTree_IsLess(&tree->cmp, node, key)) {
            node = node->right;
        } else if (NumberTree_IsLess(&tree->cmp, key, node)) {
            node = node->left;
        } else {
            return 0;
        }
    }
    node = (RB688C30 *)Memory_NewInHeap(0xc4, 1);
    if (node != 0) {
        node = (RB688C30 *)OldPlayerTree_InitNode(node, key, value, 1, 0, 0, 0);
    }
    if (parent == 0) {
        tree->root = node;
    } else if (NumberTree_IsLess(&tree->cmp, parent, node)) {
        parent->right = node;
        node->parent = parent;
        if (parent->left != 0 && parent->left->color == 1) {
            OldPlayerTree_SplitNode(tree, (char *)parent);
        }
        if (parent->color == 1) {
            OldPlayerTree_Rebalance(tree, node);
        }
    } else {
        parent->left = node;
        node->parent = parent;
        if (parent->right != 0 && parent->right->color == 1) {
            OldPlayerTree_SplitNode(tree, (char *)parent);
        }
        if (parent->color == 1) {
            OldPlayerTree_Rebalance(tree, node);
        }
    }
    tree->root->color = 0;
    tree->count++;
    return node;
}

void OldPlayerTree_Clear(void *arg0) {
    s32 *p = (s32 *)arg0;
    if (p[0] != 0) {
        OldPlayerTree_FreeNodes(arg0, (N68900C *)p[0]);
        p[0] = 0;
        p[1] = 0;
    }
}

#pragma use_lmw_stmw reset
void *OldPlayerTree_Find(void *arg0, void *key) {
    RBTree688C30 *tree = (RBTree688C30 *)arg0;
    RB688C30 *node = tree->root;
    while (node != 0) {
        if (NumberTree_IsLess(&tree->cmp, node, key)) {
            node = node->right;
        } else if (NumberTree_IsLess(&tree->cmp, key, node)) {
            node = node->left;
        } else {
            return node;
        }
    }
    return 0;
}
#pragma opt_common_subs reset
void OldPlayerTree_SplitNode(void *arg0, char *arg1) {
    *(s32 *)(*(char **)(arg1 + 0xbc) + 0xb4) = 0;
    *(s32 *)(*(char **)(arg1 + 0xc0) + 0xb4) = 0;
    if (arg1 != *(char **)arg0) {
        *(s32 *)(arg1 + 0xb4) = 1;
        if (*(s32 *)(*(char **)(arg1 + 0xb8) + 0xb4) == 1) {
            OldPlayerTree_Rebalance(arg0, arg1);
            return;
        }
    }
}
typedef struct Unk85028Node_688D08 {
    u8 pad_0[0xB4];
    s32 unk4;
    struct Unk85028Node_688D08 *unk8;
    struct Unk85028Node_688D08 *unkC;
    struct Unk85028Node_688D08 *unk10;
} Unk85028Node_688D08;
typedef struct {
    Unk85028Node_688D08 *root;
    u8 pad_0[0xB0];
    s32 unk4;
    s32 cmp;
} Unk85028Tree_688D08;
void OldPlayerTree_Rebalance(void *arg0, void *arg1)
{
    typedef struct Link {
    s32 key;
    u8 pad_0[0xB0];
    s32 color;
    struct Link *parent;
} Link;
    static Unk85028Node_688D08 *a[3];
    static Unk85028Node_688D08 *b[4];
    Unk85028Tree_688D08 *tree = arg0;
    Unk85028Node_688D08 *node = arg1;
    Unk85028Node_688D08 *great = (Unk85028Node_688D08 *)((Link *)node)->parent->parent->parent;

    if (node->unk8->unkC == node && node->unk8->unk8->unkC == node->unk8) {
        a[0] = node;
        a[1] = node->unk8;
        a[2] = node->unk8->unk8;
        b[0] = node->unkC;
        b[1] = node->unk10;
        b[2] = node->unk8->unk10;
        b[3] = node->unk8->unk8->unk10;
    } else if (node->unk8->unk10 == node && node->unk8->unk8->unk10 == node->unk8) {
        a[0] = node->unk8->unk8;
        a[1] = node->unk8;
        a[2] = node;
        b[0] = node->unk8->unk8->unkC;
        b[1] = node->unk8->unkC;
        b[2] = node->unkC;
        b[3] = node->unk10;
    } else if (node->unk8->unk10 == node) {
        a[0] = node->unk8;
        a[1] = node;
        a[2] = node->unk8->unk8;
        b[0] = node->unk8->unkC;
        b[1] = node->unkC;
        b[2] = node->unk10;
        b[3] = node->unk8->unk8->unk10;
    } else {
        a[0] = node->unk8->unk8;
        a[1] = node;
        a[2] = node->unk8;
        b[0] = node->unk8->unk8->unkC;
        b[1] = node->unkC;
        b[2] = node->unk10;
        b[3] = node->unk8->unk10;
    }
    if (great != 0) {
        if (great->unkC == node->unk8->unk8) {
            great->unkC = a[1];
        } else {
            great->unk10 = a[1];
        }
    } else {
        tree->root = a[1];
    }
    a[1]->unkC = a[0];
    a[1]->unk10 = a[2];
    a[1]->unk8 = great;
    if (great != 0) {
        a[1]->unk4 = 1;
    } else {
        a[1]->unk4 = 0;
    }
    a[0]->unkC = b[0];
    a[0]->unk10 = b[1];
    a[0]->unk8 = a[1];
    a[0]->unk4 = 0;
    a[2]->unkC = b[2];
    a[2]->unk10 = b[3];
    a[2]->unk8 = a[1];
    a[2]->unk4 = 0;
    if (b[0] != 0) b[0]->unk8 = a[0];
    if (b[1] != 0) b[1]->unk8 = a[0];
    if (b[2] != 0) b[2]->unk8 = a[2];
    if (b[3] != 0) b[3]->unk8 = a[2];
    if (great != 0 && great->unk4 == 1) {
        OldPlayerTree_Rebalance(tree, a[1]);
    }
}



#pragma dont_inline on
void OldPlayerTree_FreeNodes(void *arg0, N68900C *arg1) {
    if (arg1->unkBC != 0) {
        OldPlayerTree_FreeNodes(arg0, arg1->unkBC);
    }
    if (arg1->unkC0 != 0) {
        OldPlayerTree_FreeNodes(arg0, arg1->unkC0);
    }
    Memory_Delete(arg1);
}

#pragma dont_inline reset
#pragma use_lmw_stmw on
void *OldPlayerTree_InitNode(void *arg0, void *arg1, void *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    OldPlayerTree_SetPair(arg0, arg1, arg2);
    ((s32 *)arg0)[0xb4 / 4] = arg3;
    ((s32 *)arg0)[0xb8 / 4] = arg4;
    ((s32 *)arg0)[0xbc / 4] = arg5;
    ((s32 *)arg0)[0xc0 / 4] = arg6;
    return arg0;
}
#pragma use_lmw_stmw reset
typedef struct S6894E8Ent { s32 base; s32 unk4; s32 scale; } S6894E8Ent;
extern S6894E8Ent gGrowthCosts[4];
extern s32 PlayerValue_GetMax(void *);
extern s32 PlayerValue_GetMin(void *);

s32 *GrowthIndexList_GetAt(void *, u32);
s32 *GrowthIndexList_GetAt(void *arg0, u32 arg1) {
    u32 n = arg1 >> 6;
    u32 off = arg1 & 0x3F;
    char *node = (char *)arg0 + 0x10;
    u32 i;
    for (i = 0; i < n; i++) {
        node = *(char **)(node + 4);
    }
    return (s32 *)(node + off * 4 + 0xc);
}

S689144 *OldPlayerTree_SetPair(S689144 *arg0, S689144 *arg1, S689144Body *arg2) {
    arg0->unk0 = arg1->unk0;
    *(S689144Body *)arg0->unk4 = *arg2;
    return arg0;
}



extern void *lbl_1_data_15E450[];
extern void GrowthPolicy_Create(void*);
void* SeasonGrowthPolicy_Create(void* arg0) {
    void* result = arg0;
    GrowthPolicy_Create(result);
    *(void**)result = ((u8 *)lbl_1_data_15E450);
    return result;
}

extern void GrowthPolicy_Destroy(void *, int);
s32 SeasonGrowthPolicy_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        GrowthPolicy_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

extern s32 *gSeasonSettings;
extern void *Season_GetCalendar(void);
extern s32 Season_GetMonth(void *);
extern s32 TeamMonth_GetWins(void *, s32);
extern s32 TeamMonth_GetLosses(void *, s32);
u32 fn_1_689208(void) {
    return (u32)gSeasonSettings[4] >> 31;
}

s32 SeasonGrowthPolicy_GetMonthBalance(void *arg0, void *arg1) {
    s32 m = Season_GetMonth(Season_GetCalendar());
    s32 a = TeamMonth_GetWins(arg1, (u8)m);
    s32 b = TeamMonth_GetLosses(arg1, (u8)m);
    return a - b;
}

void GrowthResult_Create(s32 *arg0) {
    arg0[0] = 0x11;
    arg0[1] = 0;
    arg0[2] = 0;
    arg0[3] = 0;
    arg0[4] = 6;
    arg0[5] = 6;
    arg0[6] = 0x72;
    arg0[7] = 0;
    arg0[8] = 3;
    arg0[9] = 0;
}

void GrowthResult_Init(s32 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    arg0[0] = arg1;
    arg0[1] = arg3;
    arg0[2] = 0;
    arg0[3] = 0;
    arg0[4] = 6;
    arg0[5] = 6;
    arg0[6] = arg2;
    arg0[7] = 0;
    arg0[8] = 3;
    arg0[9] = 0;
}

int GrowthResult_Destroy(int arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete((void *)arg0);
        }
    }
    return arg0;
}

s32 GrowthResult_IsRaise(void *arg0) {
    return *(s32 *)((u8 *)arg0 + 8) < *(s32 *)((u8 *)arg0 + 0xC);
}

s32 Growth_CountLevels();
s32 Growth_GetLevelCost(void *arg0, s32 arg1);
s32 GrowthResult_HasSucceeded(void *arg0) {
    return *(s32 *)((u8 *)arg0 + 4) == 1;
}

s32 Growth_ConvertPoints(void) {
    s32 fn_1_689398();
    return fn_1_689398() != 0;
}

s32 fn_1_689398(void *arg0, void *arg1, void *arg2, s32 *arg3, s32 *arg4, s32 *arg5) {
    s32 r;
    *arg3 = 0;
    *arg4 = 0;
    r = Growth_CountLevels(arg0, arg1, arg2);
    *arg5 = r;
    if (r < 0) {
        return 2;
    }
    return r > 0;
}

#pragma use_lmw_stmw on
s32 Growth_CountLevels(s32 arg0, void *arg1, s32 arg2, s32 *arg3, s32 *arg4) {
    s32 hi;
    s32 lo;
    s32 ret;
    s32 w;

    hi = PlayerValue_GetMax(arg1);
    lo = PlayerValue_GetMin(arg1);
    ret = 0;
    *arg3 = 0;
    *arg4 = 0;
    while (1) {
        if (arg0 > -1) {
            if (arg2 > hi) {
                arg0 = 0xFF;
                ret--;
                break;
            }
            w = Growth_GetLevelCost(arg1, arg2);
            if (arg0 <= w) {
                *arg3 += arg0;
                break;
            }
            *arg3 += w;
            arg0 -= w;
            ret++;
            arg2++;
        } else {
            arg2--;
            if (arg2 < lo) {
                arg0 = 0;
                break;
            }
            ret--;
            w = Growth_GetLevelCost(arg1, arg2);
            arg0 += w;
            *arg3 -= w;
        }
    }
    *arg4 = arg0;
    return ret;
}
#pragma use_lmw_stmw reset
s32 Growth_GetLevelCost(void *arg0, s32 arg1) {
    s32 hi;
    s32 lo;
    s32 idx;
    S6894E8Ent *e;
    if (arg0 == 0) {
        return 0xFF;
    }
    hi = PlayerValue_GetMax(arg0);
    lo = PlayerValue_GetMin(arg0);
    if (arg1 < lo) {
        return 0;
    }
    idx = 2;
    if (hi == 3) {
        idx = 0;
    } else if (hi == 7) {
        idx = 1;
    } else if (hi == 0xF) {
        idx = 2;
    } else if (hi == 0xFF) {
        idx = 3;
    }
    arg1 -= lo;
    e = &gGrowthCosts[idx];
    return e->base + (e->scale * ((arg1 * 1000) / (hi - lo))) / 1000;
}


extern void MatchRoster_FillAllStars(void);
extern void MatchRoster_FillTeam(void);
extern void Screen_AttachNodeAt(void);
extern void Season_SetupMatchBetween(void);
extern void fn_1_3FFF3C(void);
extern void fn_1_3FFF40(void);
extern void fn_1_3FFF48(void);
extern void MatchRoster_UsesTodaysStarter(void);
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
const R6882FC lbl_1_rodata_41530[5] = {
    { 30, 35, 10, 1 },
    { 28, 33, 15, 3 },
    { 24, 29, 20, 5 },
    { 21, 28, 25, 10 },
    { 18, 28, 35, 15 }
};
void *lbl_1_data_15E320[34] = {
    0, 0, (void *)SeasonSaveCard_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)SeasonSaveCard_Build, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0
};
void *lbl_1_data_15E3A8[4] = { 0, 0, (void *)MatchGrowth_Destroy, 0 };
void *lbl_1_data_15E3B8[14] = {
    0, 0, (void *)BackupMatchRoster_Destroy, (void *)BackupMatchRoster_SetupTeam, (void *)MatchRoster_FillTeam, (void *)MatchRoster_FillAllStars,
    (void *)BackupMatchRoster_FillSpringTeam, (void *)fn_1_3FFF48, (void *)fn_1_3FFF40, (void *)MatchRoster_UsesTodaysStarter, (void *)BackupMatchRoster_LoadTeam,
    (void *)fn_1_3FFF3C, (void *)Season_SetupTodaysMatch, (void *)Season_SetupMatchBetween
};
void *lbl_1_data_15E3F0[6] = {
    0, 0, (void *)fn_1_687D10, (void *)fn_1_687D48, (void *)fn_1_687CB8, (void *)fn_1_687D90
};
void *lbl_1_data_15E408[3] = { 0, 0, (void *)GrowthIndexList_Destroy };
void *lbl_1_data_15E414[5] = { 0, 0, (void *)TeamGrowthBase_Destroy, (void *)Growth_CollectUserPoints, (void *)TeamGrowthBase_Init };
void *lbl_1_data_15E428[3] = { 0, 0, (void *)GrowthIndexList_Free };
void *lbl_1_data_15E434[3] = { 0, 0, (void *)GrowthIndexList_DestroyBlock };
void *lbl_1_data_15E440[4] = { 0, 0, (void *)OldPlayerMap_Destroy, 0 };
void *lbl_1_data_15E450[6] = { 0, 0, (void *)SeasonGrowthPolicy_Destroy, (void *)fn_1_689208, (void *)SeasonGrowthPolicy_GetMonthBalance, 0 };
S6894E8Ent gGrowthCosts[4];
