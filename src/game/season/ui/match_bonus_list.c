/* MatchBonusRowList, MatchBonusList and MatchBonusRowIter. Code from 0x6A3348 to 0x6A4250 of ovl_main. */
#include "common.h"
#include "game/season/ui/bonus_level_fade_data.h"
#include "game/roster/offset_of.h"
#include "game/roster/block_list.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/season/types.h"
#include "game/season/ui/types.h"
#include "engine/2d/update_task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "unk8003E330.h"
#include "game/season/ui/bonus_level_fade.h"
#include "game/season/ui/bonus_mark_effect.h"
#include "game/season/ui/season_character.h"
#include "game/season/ui/season_practice_board.h"
#include "game/ui/page_scroll_list.h"
#include "game/ui/stretch_frame.h"
#include "game/arrange/pitcher_role_menu.h"
#include "game/life/life_stats_cells.h"
#include "game/season/ui/season_change_gauge.h"

/* Match Bonus List: 0xA90 bytes. */
typedef struct MatchBonusList {
    /* 000 */ void *vtable;
    /* 0004 */ u8 pad4[0x950];
    /* 0954 */ u8 obj954[0x120];
    /* A74 */ void *bonusMarkEffect;
    /* A78 */ void *bonusLevelFade;
    /* A7C */ s32 unkA7C;
    /* A80 */ s32 unkA80;
    /* A84 */ s32 unkA84;
    u8 padA88[0x8];
} MatchBonusList;
/* not from their header: this file has another function of it with other types */
#ifdef __cplusplus
extern "C" {
#endif
void MatchBonusList_AddRow(void *, void *);
void *MatchBonusList_Create(MatchBonusList *);
void MatchBonusList_StartEffects(MatchBonusList *);
#ifdef __cplusplus
}
#endif
#pragma cplusplus on
class Ptr6AF074 {
public:
    VObjDel44E4D4 *p;
    inline ~Ptr6AF074() { if (p != 0) delete p; }
};
#pragma cplusplus reset
static inline void *chunk6A28F4_get(Chunk6A28F4 *list, u32 idx) {
    u32 n = idx >> 6;
    u32 off = idx & 0x3F;
    u8 *node = (u8 *)list + 0x10;
    u32 k;
    for (k = 0; k < n; k++) {
        node = (u8 *)((ListBlock *)node)->next;
    }
    return *(void **)(node + off * 8 + OFFSET_OF(ListBlock, items));
}
static inline s32 chunk6A28F4_eq(Chunk6A28F4 *a, u32 ia, Chunk6A28F4 *b, u32 ib) {
    if (a == b && ia == ib) {
        return 1;
    }
    return 0;
}
extern void __destroy_arr(void *, void *, s32, s32);
#pragma cplusplus on
typedef void (Obj6A041C::*Obj6A041CFn)();
#pragma cplusplus reset
typedef struct T6A385C { char pad[0x954]; s32 list[2]; } T6A385C;
s32 MatchBonusRow_GetBar(void *);
int MatchBonusRowIter_Equal(void *, void *);
int MatchBonusRowIter_NotEqual(void *, void *);
void MatchBonusRowList_Begin(void *, u32);
s32 *MatchBonusRowIter_Get(s32 *);
void MatchBonusRowIter_Next(s32 *);
void MatchBonusRowList_End(void *, void *);
extern int MatchBonusRowList_Append(void *, void *);
s32 *MatchBonusRowList_FindEntry(void *, u32);
void MatchBonusRowList_Add(void *, void *);
#pragma cplusplus on
class Obj6A3B00 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7(s32);
    virtual void v8();
    virtual void v9(s32);
};
#pragma cplusplus reset
extern void ScrollList_SetCount(void *, s32, s32);
extern unsigned int Node_IsVisible(void *);
#pragma cplusplus on
typedef void (Obj6A0A98::*Obj6A0A98Fn)();
#pragma cplusplus reset
#pragma cplusplus on
typedef void (Obj6A1254::*Obj6A1254Fn)();
typedef struct Rect6A13D8 { Pt6A13D8 p, q; } __attribute__((aligned(16))) Rect6A13D8;
#pragma cplusplus reset
extern void *lbl_1_data_1601CC[];
extern void *lbl_1_data_160158[];
extern void *TabbedScrollList_Create(void *);
extern void *TabbedScrollList_Destroy(void *, s32);

#pragma cplusplus on
typedef s32 (Obj6A597C::*Obj6A597CFn)();
#pragma cplusplus reset
void MatchBonusRowIter_Set(void *, s32, s32);
extern void SeasonLayout_GetPicturePosition(void *, s32, u32);
extern void Pane_SetPos(void *, void *);
s32 *MatchBonusRowList_GetAt(void *, u32);
int MatchBonusRowList_GetCount(int *);

#pragma cplusplus on
class VObj08 {
public:
    virtual void vf08(int);
};
#pragma cplusplus reset
extern void __construct_array(void *, void *, void *, s32, s32);

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" {
}
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on
#pragma optimize_for_size on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset
#pragma dont_inline reset
#pragma cplusplus reset

#pragma opt_loop_invariants off

#pragma opt_loop_invariants reset

#pragma cplusplus on

#pragma optimize_for_size on

#pragma optimize_for_size reset
#pragma cplusplus reset
extern void *MatchBonusRowList_Create(void *);

void *MatchBonusList_Create(MatchBonusList *self) {
    TabbedScrollList_Create(self);
    self->vtable = ((u8 *)lbl_1_data_160158);
    MatchBonusRowList_Create(((MatchBonusList *)self)->obj954);
    *(s32 *)&((MatchBonusList *)self)->bonusMarkEffect = 0;
    *(s32 *)&((MatchBonusList *)self)->bonusLevelFade = 0;
    self->unkA7C = 0;
    self->unkA80 = 0;
    self->unkA84 = 0;
    return self;
}

typedef struct MatchBonusRowList {
    /* 0000 */ void *unk0;
    /* 0004 */ s32 unk4;
    /* 0008 */ s32 unk8;
    /* 000C */ s32 unkC;
    /* 0010 */ u8 obj10[0x4];
    /* 0014 */ void *unk14;
    /* 0018 */ void *unk18;
    /* 001C */ u8 pad1C[0x100];
    /* 011C */ u32 unk11C;
} MatchBonusRowList;
extern void *MatchBonusRowList_Init(void *);
void *MatchBonusRowList_Create(void *arg0) {
    ((MatchBonusRowList *)arg0)->unk11C = (u32)((u8 *)lbl_1_data_1601CC);
    MatchBonusRowList_Init(arg0);
    return arg0;
}

void *MatchBonusRowList_Free(void *, int);
void *MatchBonusRowList_Destroy(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        MatchBonusRowList_Free(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma dont_inline on
void *MatchBonusList_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        MatchBonusRowList_Destroy(((MatchBonusList *)arg0)->obj954, -1);
        TabbedScrollList_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void fn_1_6A34A0(void) {
}
#pragma cplusplus on
#pragma use_lmw_stmw on
struct V6A34A4 { s32 a[4]; } __attribute__((aligned(16)));
struct D6A34A4 { s32 n; s32 ids[11]; u16 a, b; } __attribute__((aligned(16)));
struct S6A34A4 { u8 pad[0xA74]; void *mA74; void *mA78; void *mA7C; void *mA80; void *mA84; };
extern "C" void TabbedScrollList_Build(void *);
extern "C" void SeasonLayout_GetPictureSpanByPair(V6A34A4 *, s32, void *);
extern "C" void CursorFrame_SetSizeVector(void *, void *);
extern "C" void ScrollList_Init(void *, void *, void *, void *, s32, s32, s32);
extern "C" void ScrollListBase_AddScrollBarByIds(void *, s32, void *, s32);
extern "C" void TabbedScrollList_InitHeaderByIds(void *, void *, s32, void *, s32, s32, s32);
extern "C" void SeasonLayout_GetPicturePosition(void *, s32, u32);
extern "C" void Pane_SetPos(void *, void *);
extern "C" void *BonusLevelFade_New(void);
s32 lbl_1_data_160128[2] = { 0x40000068, 0x4000006C };
s32 lbl_1_data_160130[2] = { 0x40000068, 0x4000006C };
s32 lbl_1_data_160138[2][2] = { { 0x40000054, 0x4000005C }, { 0x40000058, 0x4000005C } };
s32 lbl_1_data_160148[2] = { 0x40000060, 0x40000060 };
s32 lbl_1_data_160150[2] = { 0x40020764, 0x40020768 };
extern const s32 lbl_1_rodata_42570[2] ;
extern "C" void MatchBonusList_Init(S6A34A4 *self, s32 unused, void *p, s32 idx) {
    TabbedScrollList_Build(self);
    D6A34A4 st;
    V6A34A4 w;
    V6A34A4 v;
    V6A34A4 x;
    V6A34A4 z;
    V6A34A4 y;
    V6A34A4 u;
    Picture_ClearDescription(&st);
    st.n = FILE_season_common;
    st.ids[0] = 0x40011538;
    st.ids[1] = 0x40011580;
    st.ids[2] = 0x400115C8;
    st.ids[3] = 0x40011610;
    st.ids[4] = 0x40011658;
    st.ids[5] = 0x400116A0;
    st.ids[6] = 0x400116E8;
    st.ids[7] = 0x40011730;
    st.ids[8] = 0x40011778;
    st.ids[9] = 0x40013860;
    st.ids[10] = 0x400138A0;
    st.a = 0;
    st.b = 0;
    self->mA7C = (void *)CursorFrame_New((void *)ScrollListBase_GetLayerNode(self, 0), 0);
    Pane_SetRoot(self->mA7C, 0);
    CursorFrame_SetOwnPicture(self->mA7C, &st);
    SeasonLayout_GetPictureSpanByPair(&v, FILE_season_point_get, lbl_1_data_160150);
    w.a[0] = v.a[0];
    w.a[1] = v.a[1];
    w.a[2] = v.a[2];
    w.a[3] = v.a[3];
    CursorFrame_SetSizeVector(self->mA7C, &w);
    self->mA80 = (void *)CursorFrame_New(p, 6);
    Pane_SetRoot(self->mA80, 0);
    SeasonLayout_GetPicturePosition(&x, FILE_season_point_get, lbl_1_data_160128[idx]);
    Pane_SetPos((void *)ScrollListBase_GetLayerNode(self, 2), &x);
    s32 n = lbl_1_rodata_42570[idx];
    SeasonLayout_GetPicturePosition(&y, FILE_season_point_get, lbl_1_data_160130[idx]);
    SeasonLayout_GetPictureSpanByPair(&z, FILE_season_point_get, lbl_1_data_160128);
    ScrollList_Init(self, self->mA7C, &z, &y, n, n, -1);
    ScrollListBase_AddScrollBarByIds(self, FILE_season_point_get, lbl_1_data_160138[idx], 1);
    TabbedScrollList_InitHeaderByIds(self, self->mA80, FILE_season_point_get, lbl_1_data_160148, 1, 0, 0);
    self->mA84 = (void *)SeasonButton_New(p, 0);
    Pane_SetRoot(self->mA84, 0);
    SeasonLayout_GetPicturePosition(&u, FILE_season_point_get, lbl_1_data_160148[0]);
    Pane_SetPos(self->mA84, &u);
    self->mA74 = BonusMarkEffect_New();
    self->mA78 = BonusLevelFade_New();
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

void MatchBonusList_StartBars(T6A385C *arg0) {
    s32 it[2];
    s32 end[2];
    MatchBonusRowList_Begin(it, (u32)arg0->list);
    while (MatchBonusRowList_End(end, arg0->list), MatchBonusRowIter_NotEqual(it, end)) {
        if (MatchBonusRow_GetBar((void *)*MatchBonusRowIter_Get(it))) {
            SeasonChangeGauge_StartChange((void *)MatchBonusRow_GetBar((void *)*MatchBonusRowIter_Get(it)));
        }
        MatchBonusRowIter_Next(it);
    }
}

#pragma dont_inline on
s32 MatchBonusRow_GetBar(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xFC);
}

int MatchBonusRowIter_NotEqual(void *arg0, void *arg1) {
    return !MatchBonusRowIter_Equal(arg0, arg1);
}

int MatchBonusRowIter_Equal(void *arg0, void *arg1) {
    u32 first = *(u32 *)((u8 *)arg0 + 4);
    int result = 0;
    if (first == *(u32 *)((u8 *)arg1 + 4) &&
        *(u32 *)arg0 == *(u32 *)arg1) {
        result = 1;
    }
    return result;
}

void MatchBonusRowList_Begin(void *arg0, u32 arg1) {
    MatchBonusRowIter_Set(arg0, 0, arg1);
}

void MatchBonusRowIter_Set(void *arg0, s32 arg1, s32 arg2) {
    ((s32 *)arg0)[0] = arg1;
    ((s32 *)arg0)[1] = arg2;
}

s32 *MatchBonusRowIter_Get(s32 *arg0) {
    return MatchBonusRowList_GetAt((void *)arg0[1], arg0[0]);
}

void MatchBonusRowIter_Next(s32 *arg0) {
    *arg0 += 1;
}

int MatchBonusRowList_GetSize(int *);
void MatchBonusRowList_End(void *, void *);
void MatchBonusRowList_End(void *arg0, void *arg1) {
    MatchBonusRowIter_Set(arg0, MatchBonusRowList_GetSize(arg1), (s32)arg1);
}

int MatchBonusRowList_GetSize(int *arg0) {
    return MatchBonusRowList_GetCount(arg0);
}
#pragma dont_inline reset

int MatchBonusRowList_GetCount(int* arg0);
void fn_1_6A3858(void *arg0) {
}

int MatchBonusList_AreBarsDone(T6A385C *arg0) {
    s32 it[2];
    s32 end[2];
    for (MatchBonusRowList_Begin(it, (u32)arg0->list); MatchBonusRowList_End(end, arg0->list), MatchBonusRowIter_NotEqual(it, end); MatchBonusRowIter_Next(it)) {
        if (Node_IsVisible((void *)*MatchBonusRowIter_Get(it)) && MatchBonusRow_GetBar((void *)*MatchBonusRowIter_Get(it)) && !SeasonChangeGauge_IsIdle((void *)MatchBonusRow_GetBar((void *)*MatchBonusRowIter_Get(it)))) {
            return 0;
        }
    }
    return 1;
}

void MatchBonusList_FinishBars(T6A385C *arg0) {
    s32 it[2];
    s32 end[2];
    MatchBonusRowList_Begin(it, (u32)arg0->list);
    while (MatchBonusRowList_End(end, arg0->list), MatchBonusRowIter_NotEqual(it, end)) {
        if (MatchBonusRow_GetBar((void *)*MatchBonusRowIter_Get(it))) {
            SeasonChangeGauge_FinishChange((void *)MatchBonusRow_GetBar((void *)*MatchBonusRowIter_Get(it)));
        }
        MatchBonusRowIter_Next(it);
    }
}

void MatchBonusList_ShowLevelChanges(u8 *arg0) {
    s32 it[2];
    s32 end[2];
    for (MatchBonusRowList_Begin(it, (u32)(((MatchBonusList *)arg0)->obj954)); MatchBonusRowList_End(end, arg0 + OFFSET_OF(MatchBonusList, obj954)), MatchBonusRowIter_NotEqual(it, end); MatchBonusRowIter_Next(it)) {
        if (MatchBonusRow_ShowLevelChange(*MatchBonusRowIter_Get(it))) {
            s32 flag = 0;
            void *a;
            void *b;
            if (MatchBonusRow_IsLevelDown((u8 *)*MatchBonusRowIter_Get(it))) {
                flag = 1;
            }
            BonusMarkEffect_AddMark(((MatchBonusList *)arg0)->bonusMarkEffect, MatchBonusRow_GetVisibleMark((struct S6A5220 *)*MatchBonusRowIter_Get(it)), flag);
            a = MatchBonusRow_GetLevelNumber((u8 *)*MatchBonusRowIter_Get(it), 0);
            b = MatchBonusRow_GetLevelNumber((u8 *)*MatchBonusRowIter_Get(it), 1);
            if (a) {
                BonusLevelFade_AddNumber(((Slot6A4250 *)((MatchBonusList *)arg0)->bonusLevelFade), a, 0);
            }
            if (b) {
                BonusLevelFade_AddNumber(((Slot6A4250 *)((MatchBonusList *)arg0)->bonusLevelFade), b, 1);
            }
        }
    }
}

#pragma opt_common_subs reset
int MatchBonusList_GetRowCount(int *arg0) {
    return MatchBonusRowList_GetSize((int *)(((MatchBonusList *)arg0)->obj954));
}

void MatchBonusList_AddRow(void *arg0, void *arg1) {
    void *local = arg1;
    MatchBonusRowList_Add(((MatchBonusList *)arg0)->obj954, &local);
}

void MatchBonusRowList_Add(void *arg0, void *arg1) {
    MatchBonusRowList_Append(arg0, arg1);
}

#pragma cplusplus on
extern "C" void MatchBonusList_AttachRows(u8 *arg0) {
    s32 it[2];
    s32 end[2];
    ScrollList_SetCount(arg0, MatchBonusRowList_GetSize((int *)(((MatchBonusList *)arg0)->obj954)), -1);
    for (MatchBonusRowList_Begin(it, (u32)(arg0 + OFFSET_OF(MatchBonusList, obj954))); MatchBonusRowList_End(end, arg0 + OFFSET_OF(MatchBonusList, obj954)), MatchBonusRowIter_NotEqual(it, end); MatchBonusRowIter_Next(it)) {
        ScrollListBase_AddRowNode(arg0, (void *)*MatchBonusRowIter_Get(it), 1);
    }
    ((Obj6A3B00 *)arg0)->v7(1);
}
#pragma cplusplus reset

void MatchBonusList_StartEffects(MatchBonusList *self) {
    BonusMarkEffect_Start(self->bonusMarkEffect);
    BonusLevelFade_Start(self->bonusLevelFade);
}

extern void TabbedScrollList_Update(void *);
void MatchBonusList_Update(MatchBonusList *self) {
    if (MatchBonusRowList_GetSize((int *)(((MatchBonusList *)self)->obj954)) == 0) {
        return;
    }
    if (((s32 (*)(void *))BonusMarkEffect_IsActive)(self->bonusMarkEffect) != 0) {
        BonusMarkEffect_Update(self->bonusMarkEffect);
    }
    if (BonusLevelFade_IsActive(self->bonusLevelFade) != 0) {
        BonusLevelFade_Update(self->bonusLevelFade);
    } else if (((s32 (*)(void *))BonusMarkEffect_IsActive)(self->bonusMarkEffect) == 0
               || BonusMarkEffect_IsPulsing(self->bonusMarkEffect) != 0) {
        TabbedScrollList_Update(self);
    }
}

#pragma cplusplus on
extern "C" s32 *MatchBonusRowList_At(void *, u32);
extern "C" void fn_1_547984(void *);
extern "C" void MatchBonusList_Release(u8 *arg0) {
    u32 i;
    for (i = 0; i < (u32)MatchBonusRowList_GetSize((int *)(arg0 + OFFSET_OF(MatchBonusList, obj954))); i++) {
        if (*MatchBonusRowList_At(arg0 + OFFSET_OF(MatchBonusList, obj954), i) != 0) {
            delete (VObjDel44E4D4 *)*MatchBonusRowList_At(arg0 + OFFSET_OF(MatchBonusList, obj954), i);
            *MatchBonusRowList_At(arg0 + OFFSET_OF(MatchBonusList, obj954), i) = 0;
        }
    }
    if (*(VObjDel44E4D4 **)((u8 *)&((MatchBonusList *)arg0)->unkA84) != 0) {
        delete *(VObjDel44E4D4 **)((u8 *)&((MatchBonusList *)arg0)->unkA84);
        *(VObjDel44E4D4 **)((u8 *)&((MatchBonusList *)arg0)->unkA84) = 0;
    }
    if (((VObjDel44E4D4 *)((MatchBonusList *)arg0)->bonusMarkEffect) != 0) {
        delete ((VObjDel44E4D4 *)((MatchBonusList *)arg0)->bonusMarkEffect);
        *(VObjDel44E4D4 **)((u8 *)&((MatchBonusList *)arg0)->bonusMarkEffect) = 0;
    }
    if (((VObjDel44E4D4 *)((MatchBonusList *)arg0)->bonusLevelFade) != 0) {
        delete ((VObjDel44E4D4 *)((MatchBonusList *)arg0)->bonusLevelFade);
        *(VObjDel44E4D4 **)((u8 *)&((MatchBonusList *)arg0)->bonusLevelFade) = 0;
    }
    if (*(VObjDel44E4D4 **)((u8 *)&((MatchBonusList *)arg0)->unkA7C) != 0) {
        delete *(VObjDel44E4D4 **)((u8 *)&((MatchBonusList *)arg0)->unkA7C);
        *(VObjDel44E4D4 **)((u8 *)&((MatchBonusList *)arg0)->unkA7C) = 0;
    }
    if (*(VObjDel44E4D4 **)((u8 *)&((MatchBonusList *)arg0)->unkA80) != 0) {
        delete *(VObjDel44E4D4 **)((u8 *)&((MatchBonusList *)arg0)->unkA80);
        *(VObjDel44E4D4 **)((u8 *)&((MatchBonusList *)arg0)->unkA80) = 0;
    }
    fn_1_547984(arg0);
}
#pragma cplusplus reset

s32 *MatchBonusRowList_At(void *arg0, u32 arg1) {
    return MatchBonusRowList_FindEntry(arg0, arg1);
}

extern void *lbl_1_data_1601D8[];
void *MatchBonusRowList_Init(void *);
void MatchBonusRowList_InitBlock(void *);
void *MatchBonusRowList_Init(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)((u8 *)lbl_1_data_1601D8);
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    MatchBonusRowList_InitBlock(((MatchBonusRowList *)arg0)->obj10);
    return arg0;
}

int MatchBonusRowList_FreeBlocks(void *);
void *MatchBonusRowList_DestroyBlock(void *, s32);
void *MatchBonusRowList_Free(void *arg0, int arg1) {
    if (arg0 != 0) {
        ((MatchBonusRowList *)arg0)->unk0 = ((u8 *)lbl_1_data_1601D8);
        MatchBonusRowList_FreeBlocks(arg0);
        *(int *)(((char *)((MatchBonusRowList *)arg0)->unk18) + 4) = 0;
        *(int *)((u8 *)&((MatchBonusRowList *)arg0)->unk18) = 0;
        MatchBonusRowList_DestroyBlock(((MatchBonusRowList *)arg0)->obj10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern int MatchBonusRowList_AddBlock();
extern int MatchBonusRowList_AddBlock(void *);
int MatchBonusRowList_Append(void *__restrict a0, void *__restrict a1) {
    s32 *__restrict arg0 = a0;
    s32 *__restrict arg1 = a1;
    s32 n;
    s32 t;
    ((s32 *)arg0[6])[arg0[3] + 3] = *arg1;
    n = arg0[3];
    t = arg0[1];
    arg0[3] = n + 1;
    arg0[1] = t + 1;
    if (arg0[3] >= 0x40) {
        MatchBonusRowList_AddBlock(arg0);
    }
    return 1;
}

s32 *MatchBonusRowList_GetAt(void *, u32);
s32 *MatchBonusRowList_GetAt(void *arg0, u32 arg1) {
    u32 n = arg1 >> 6;
    u32 off = arg1 & 0x3F;
    char *node = (char *)arg0 + OFFSET_OF(MatchBonusRowList, obj10);
    u32 i;
    for (i = 0; i < n; i++) {
        node = (char *)((ListBlock *)node)->next;
    }
    return (s32 *)(node + off * 4 + OFFSET_OF(ListBlock, items));
}

#pragma dont_inline on
s32 *MatchBonusRowList_FindEntry(void *arg0, u32 arg1) {
    return MatchBonusRowList_GetAt(arg0, arg1);
}
#pragma dont_inline reset
int MatchBonusRowList_GetCount(int* arg0) { return arg0[1]; }

#pragma cplusplus on
extern "C" int MatchBonusRowList_FreeBlocks(void *arg0) {
    VObj08 *p;
    *(s32 *)(((char *)((MatchBonusRowList *)arg0)->unk18) + 4) = 0;
    *(s32 *)((u8 *)&((MatchBonusRowList *)arg0)->unk18) = 0;
    p = ((VObj08 *)((MatchBonusRowList *)arg0)->unk14);
    if (p != 0) {
        p->vf08(1);
    }
    ((MatchBonusRowList *)arg0)->unk18 = ((MatchBonusRowList *)arg0)->obj10;
    ((MatchBonusRowList *)arg0)->unk14 = ((MatchBonusRowList *)arg0)->obj10;
    ((MatchBonusRowList *)arg0)->unk4 = 0;
    ((MatchBonusRowList *)arg0)->unk8 = 1;
    ((MatchBonusRowList *)arg0)->unkC = 0;
    return 1;
}
#pragma cplusplus reset

int MatchBonusRowList_AddBlock(void *arg0) {
    void *node = Memory_NewInHeap(0x10c, 1);
    if (node != 0) {
        node = ((void *(*)(void *))MatchBonusRowList_InitBlock)(node);
    }
    if (node == 0) {
        return 0;
    }
    (*(void **)&((ListBlock *)node)->prev) = ((MatchBonusRowList *)arg0)->unk18;
    (*(void **)&((ListBlock *)node)->next) = ((MatchBonusRowList *)arg0)->obj10;
    *(void **)((char *)((MatchBonusRowList *)arg0)->unk18 + 4) = node;
    ((MatchBonusRowList *)arg0)->unk18 = node;
    ((MatchBonusRowList *)arg0)->unk8 += 1;
    ((MatchBonusRowList *)arg0)->unkC = 0;
    return 1;
}

extern void *lbl_1_data_1601E4[];
void MatchBonusRowList_InitBlock(void *arg0) {
    ((MatchBonusRowList *)arg0)->unk0 = ((u32 *)lbl_1_data_1601E4);
    ((MatchBonusRowList *)arg0)->unk8 = (s32)arg0;
    ((MatchBonusRowList *)arg0)->unk4 = (s32)arg0;
}

#pragma cplusplus on
extern "C" void *MatchBonusRowList_DestroyBlock(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObj08 *obj = *(VObj08 **)((u8 *)&((MatchBonusRowList *)arg0)->unk4);
        ((MatchBonusRowList *)arg0)->unk0 = ((u32 *)lbl_1_data_1601E4);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            *(VObj08 **)((u8 *)&((MatchBonusRowList *)arg0)->unk4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern "C" void __construct_array(void *, void *, void *, s32, s32);
extern void *lbl_1_data_160280[];
extern "C" void *BonusLevelFade_New(void) {
    void *p = Memory_New(0x248);
    if (p != 0) {
        ((BonusLevelFade *)p)->vtable = ((u32 *)lbl_1_data_160280);
        __construct_array(((BonusLevelFade *)p)->obj4, (void *)ScrollNodeList_Init, (void *)LifeStatsCells_DestroyRowList, 0x120, 2);
        *(((BonusLevelFade *)p)->obj244) = 0;
    }
    return p;
}

extern "C" void *BonusLevelFade_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        __destroy_arr(((BonusLevelFade *)arg0)->obj4, (void *)LifeStatsCells_DestroyRowList, 0x120, 2);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on

extern "C" s32 ScrollList_IsCursorActive(const void *);
extern "C" s32 ScrollList_IsFocusedObject(void *, void *);
extern "C" s32 ScrollList_IsSliding(void *);
extern "C" void ScrollList_Relayout(void *);
extern "C" void ScrollList_SetCursorActive(void *, s32, s32);
extern "C" void ScrollList_SetPageCurrent(void *, u8 *);
extern "C" void ScrollList_SetPageTotal(s32, s32);
extern "C" void TabbedScrollList_EnterHeader(void *);
extern "C" s32 TabbedScrollList_GetEvent(void *);
extern "C" s32 TabbedScrollList_IsBusy(void *);
extern "C" void TabbedScrollList_SetEnabled(void *, s32);
extern "C" void TabbedScrollList_ShowHeaderCursor(u8 *);
extern "C" void fn_1_5449E4(void *);
extern "C" void fn_1_5451E8(void *);
const s32 lbl_1_rodata_42570[2] = { 5, 4 };
void *lbl_1_data_160158[29] = {
    0, 0, (void *)MatchBonusList_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)MatchBonusList_Update, (void *)MatchBonusList_Release,
    (void *)ScrollListBase_ClearCustomSteps, (void *)ScrollList_Relayout, (void *)ScrollListBase_InitClip,
    (void *)ScrollListBase_SetPosition, (void *)ScrollListBase_SetVisible, (void *)TabbedScrollList_SetEnabled,
    (void *)ScrollListBase_IsActive, (void *)ScrollList_IsCursorActive, (void *)ScrollList_IsSliding,
    (void *)fn_1_6A34A0, (void *)fn_1_5449E4, (void *)ScrollListBase_Init, (void *)TabbedScrollList_GetEvent,
    (void *)ScrollList_SetCursorActive, (void *)ScrollList_IsFocusedObject, (void *)fn_1_5451E8,
    (void *)ScrollList_SetPageCurrent, (void *)ScrollList_SetPageTotal, (void *)TabbedScrollList_IsBusy,
    (void *)TabbedScrollList_EnterHeader, (void *)TabbedScrollList_ShowHeaderCursor, (void *)MatchBonusList_Init
};
void *lbl_1_data_1601CC[3] = { 0, 0, (void *)MatchBonusRowList_Destroy };
void *lbl_1_data_1601D8[3] = { 0, 0, (void *)MatchBonusRowList_Free };
void *lbl_1_data_1601E4[39] = {
    0, 0, (void *)MatchBonusRowList_DestroyBlock, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0
};
void *lbl_1_data_160280[4] = { 0, 0, (void *)BonusLevelFade_Destroy, 0 };
