/* SeasonPracticeKindGrid and SeasonPracticeLevelIconHolder. Code from 0x6A87E8 to 0x6A9628 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "game/roster/block_list.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/season/types.h"
#include "engine/sound/sound.h"
#include "engine/scene/node.h"
#include "engine/2d/picture.h"
#include "engine/system/engine.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "unk8003E330.h"
#include "engine/gfx/random.h"
#include "game/edit/looks_editor.h"
#include "game/league/league_flow.h"
#include "game/roster/pitch_chart.h"
#include "game/roster/player_code.h"
#include "game/roster/player_sheet.h"
#include "game/season/season_practice_data.h"
#include "game/season/season_practice_men.h"
#include "game/season/ui/season_help_window.h"
#include "game/season/ui/season_practice_board.h"
#include "game/season/ui/season_practice_panels.h"
#include "game/season/ui/season_practice_player_card.h"
#include "game/ui/label_and_slides.h"
#include "game/ui/scroll_window.h"
#include "game/ui/stretch_frame.h"
#include "game/ui/batter_grade_row.h"
/* not from their header: this file has another function of it with other types */
#ifdef __cplusplus
extern "C" {
#endif
void *SeasonPracticeKindGrid_Create(void *);
void *SeasonPracticeKindGrid_Destroy(void *, s32);
void SeasonPracticeKindGrid_FreezeCursor(void *);
void *SeasonPracticeKindGrid_GetKind(void *);
void SeasonPracticeKindGrid_PlaceCursor(void *);
void SeasonPracticeKindGrid_ReleaseCursor(void *);
void SeasonPracticeKindGrid_SetCellMasked(u8 *, s32, s32);
void SeasonPracticeKindGrid_SetKind(void *, s32);
void SeasonPracticeKindGrid_Update(void *);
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
extern void *PictureHolder_Destroy(void *, s32);
extern void *CursorFrameHolder_Destroy(void *, s32);
extern void *WindowHolder_Destroy(void *, s32);
extern void *SeasonPracticeLevelIconHolder_Destroy(void *, int);
extern void __destroy_arr(void *, void *, s32, s32);
#pragma cplusplus on
typedef void (Obj6A041C::*Obj6A041CFn)();
#pragma cplusplus reset
extern void *NodeHolder_Access(void *);
extern unsigned int Node_IsVisible(void *);
#pragma cplusplus on
typedef void (Obj6A0A98::*Obj6A0A98Fn)();
#pragma cplusplus reset
#pragma cplusplus on
typedef void (Obj6A1254::*Obj6A1254Fn)();
typedef struct Rect6A13D8 { Pt6A13D8 p, q; } __attribute__((aligned(16))) Rect6A13D8;
extern "C" void Pane_Draw(void *);
#pragma cplusplus reset
extern void *CursorFrameHolder_Access(void *);
extern void CursorFrame_SetStill(void *, s32);

extern void *WindowHolder_Access(void *);

typedef struct {
    u8 pad0[0x154];
    u8 unk154[0x8C];
    u8 unk1E0;
    u8 unk1E1;
} Unk6A935C;

#pragma cplusplus on
typedef s32 (Obj6A597C::*Obj6A597CFn)();
#pragma cplusplus reset
extern void SeasonLayout_GetPicturePosition(void *, s32, u32);
extern void Window_AddText(void *, s32, u32, s32, s32);

extern void WindowHolder_Init(void *, s32);
extern void NodeHolder_Init(void *, s32);
extern void __construct_array(void *, void *, void *, s32, s32);
extern void *lbl_1_data_160678[];
extern void SeasonPracticeLevelIconHolder_InitNull(int *);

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

extern "C" void *NodeHolder_Get(void *);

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

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma opt_common_subs reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

extern "C" void __construct_array(void *, void *, void *, s32, s32);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma cplusplus on

#pragma cplusplus reset

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

extern void CursorFrameHolder_Init(void *, s32);

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
struct Vec6A5D78 { f32 v[4]; } __attribute__((aligned(16)));
extern "C" {
void CursorFrameHolder_Set(void *, void *); 
}
#pragma opt_lifetimes off

#pragma opt_lifetimes reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

s32 SeasonPracticeScene_GetMen(void *);
#pragma cplusplus  on
#pragma dont_inline off
#pragma inline_depth(8)
static inline void V10_6A71B0(V6A71B0 *self, s32 n) { self->v10(n); }
#pragma cplusplus reset
#define I(o) (*(s32 *)(((u8 *)self_) + (o)))
#define LST (((u8 *)self_) + *(s32 *)(((u8 *)self_) + 0x1944) * 0x18 + 0x9E4)
#define CUR(it) ((u16 *)*SeasonPracticeEntryList_GetEntry(it))
#define NE(it, e, l) (SeasonPracticeEntryList_AreDifferent(it, (SeasonPracticeEntryList_GetEnd(e, l), e)) != 0)
#define CLR ((void (*)(int, s32))SeasonPracticeMen_SetCount)(SeasonPracticeScene_GetMen((char *)I(0x1848)), 0)
#define OFF *(u16 *)(((u8 *)self_) + 0x9E0) = 0; I(0x1844) = 0;
#define HIDE if (((s32 (*)(u8 *))SeasonPracticeRoster_HasPicked)(((u8 *)self_) + 0x9DC) == 0) { V10_6A71B0(SeasonPracticingPanelHolder_Access(((u8 *)self_) + 0x1910), 0); }

#pragma inline_depth(smart)
#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus off
#pragma optimization_level 0
#pragma peephole off

#pragma peephole reset
#pragma optimization_level reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma cplusplus on
extern "C" void WindowHolder_Set(void *, void *);
extern "C" void *WindowHolder_Access(void *);
extern "C" void SeasonLayout_GetPicturePosition(void *, s32, u32);

#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus reset
extern void SeasonLayout_GetPicturePosition(void *, s32, u32);

#pragma cplusplus on

typedef struct SeasonPracticeKindGrid {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0xD8];
    /* 00DC */ u8 objDC[0x4];
    /* 00E0 */ u8 objE0[0x30];
    /* 0110 */ u8 obj110[0x4];
    /* 0114 */ u8 obj114[0x38];
    /* 014C */ u8 obj14C[0x4];
    /* 0150 */ u8 obj150[0x4];
    /* 0154 */ u8 obj154[0x6C];
    /* 01C0 */ f32 unk1C0;
    /* 01C4 */ f32 unk1C4;
    /* 01C8 */ u8 pad1C8[0x8];
    /* 01D0 */ f32 unk1D0;
    /* 01D4 */ f32 unk1D4;
    /* 01D8 */ u8 pad1D8[0x9];
    /* 01E1 */ u8 unk1E1;
} SeasonPracticeKindGrid;
extern "C" void *SeasonPracticeKindGrid_Create(void *arg0) {
    u8 *obj = (u8 *)arg0;
    s32 i;

    Pane_Create(arg0);
    ((SeasonPracticeKindGrid *)arg0)->vtable = ((u8 *)lbl_1_data_160678);
    NodeHolder_Init(((SeasonPracticeKindGrid *)obj)->objDC, 0);
    __construct_array(((SeasonPracticeKindGrid *)obj)->objE0, SeasonPracticeLevelIconHolder_InitNull, SeasonPracticeLevelIconHolder_Destroy, 4, 12);
    WindowHolder_Init(((SeasonPracticeKindGrid *)obj)->obj110, 0);
    __construct_array(((SeasonPracticeKindGrid *)obj)->obj114, PictureHolder_InitNull, PictureHolder_Destroy, 4, 14);
    NodeHolder_Init(((SeasonPracticeKindGrid *)obj)->obj14C, 0);
    CursorFrameHolder_Init(((SeasonPracticeKindGrid *)obj)->obj150, 0);
    ListCursor_Create(((SeasonPracticeKindGrid *)obj)->obj154);
    Math_ClearVec4((u8 *)&((SeasonPracticeKindGrid *)obj)->unk1C0);
    Math_ClearVec4((u8 *)&((SeasonPracticeKindGrid *)obj)->unk1D0);
    for (i = 0; i < 16; ++i) {
        obj[0x1E0 + i] = 0;
    }
    return arg0;
}

#pragma cplusplus reset

extern void SeasonPracticeLevelIconHolder_Init(int *, int);
void SeasonPracticeLevelIconHolder_InitNull(int *arg0) { SeasonPracticeLevelIconHolder_Init(arg0, 0); }

void *SeasonPracticeKindGrid_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        ListCursor_Destroy(((SeasonPracticeKindGrid *)arg0)->obj154, -1);
        CursorFrameHolder_Destroy(((SeasonPracticeKindGrid *)arg0)->obj150, -1);
        Memory_DestroyHolder(((SeasonPracticeKindGrid *)arg0)->obj14C, -1);
        __destroy_arr(((SeasonPracticeKindGrid *)arg0)->obj114, PictureHolder_Destroy, 4, 0xE);
        WindowHolder_Destroy(((SeasonPracticeKindGrid *)arg0)->obj110, -1);
        __destroy_arr(((SeasonPracticeKindGrid *)arg0)->objE0, SeasonPracticeLevelIconHolder_Destroy, 4, 0xC);
        Memory_DestroyHolder(((SeasonPracticeKindGrid *)arg0)->objDC, -1);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus on
#pragma use_lmw_stmw off
#pragma ppc_iro_level 1
#pragma fp_contract off
struct V6A89C0 { f32 x, y, z, w; } __attribute__((aligned(16)));
struct O6A89C0 { virtual void v08(); virtual void v0C(); virtual void v10(int); };
struct S6A89C0 { u8 pad[0x1C0]; f32 m1c0, m1c4; u8 pad1[8]; f32 m1d0, m1d4; };
extern "C" s32 SeasonPracticeLevelIconHolder_Access(s32 *arg0);
extern "C" void SeasonPracticeLevelIconHolder_Set(VObjDel44E4D4 **arg0, VObjDel44E4D4 *arg1);
extern "C" void NodeHolder_Set(void *, void *);
extern "C" void *PictureHolder_Access(void *);
extern "C" void PictureHolder_Set(void *, void *);
extern "C" void *Picture_AddFromFile(void *, s32, s32, s32);
extern "C" void Window_AddPanelByPair(void *, s32, void *, s32, void *);
extern "C" void SeasonLayout_GetPicturePosition(void *, s32, u32);
extern "C" void SeasonLayout_GetPictureSpanByPair(void *, s32, void *);
extern "C" void SeasonLayout_GetPictureSpan(void *, s32, s32, s32);
extern "C" void CursorFrame_SetKind(void *, s32);
#pragma cplusplus off
struct C6A89C0 { s32 a[4]; } __attribute__((aligned(16)));
#pragma cplusplus reset
extern "C" void CursorFrame_SetSizeVector(void *, void *);
u32 texture_6A89C0 = 0x4003350C;
u32 boxPicture_6A89C0 = 0x40033548;
u32 textures_6A89C0[2] = { 0x400316A0, 0x400316A4 };
u32 cursorPlaces_6A89C0[2] = { 0x40031670, 0x40031674 };
u32 firstBox_6A89C0 = 0x40031670;
u32 nextColumn_6A89C0 = 0x40031678;
u32 nextRow_6A89C0 = 0x4003167C;
u32 tabPlaces_6A89C0[2] = { 0x40031698, 0x4003169C };
extern "C" void SeasonPracticeKindGrid_Build(u8 *self) {
    V6A89C0 q;
    V6A89C0 a;
    V6A89C0 b;
    V6A89C0 p;
    V6A89C0 u;
    struct C6A89C0 v;
    struct C6A89C0 w;
    struct C6A89C0 *place;
    s32 i;
    s32 j;
    s32 n;
    f32 x;
    WindowHolder_Set(((SeasonPracticeKindGrid *)self)->obj110, Window_New(self));
    Pane_SetRoot(WindowHolder_Access(((SeasonPracticeKindGrid *)self)->obj110), 0);
    Window_AddPanelByPair(WindowHolder_Access(((SeasonPracticeKindGrid *)self)->obj110), FILE_season_practice, textures_6A89C0, 0, 0);
    Window_AddText(WindowHolder_Access(((SeasonPracticeKindGrid *)self)->obj110), FILE_season_practice, texture_6A89C0, 0, 0);
    SeasonLayout_GetPicturePosition(&a, FILE_season_practice, firstBox_6A89C0);
    Math_CopyVec4_F118((u8 *)&((SeasonPracticeKindGrid *)self)->unk1C0, &a);
    SeasonLayout_GetPictureSpan(&b, FILE_season_practice, firstBox_6A89C0, nextColumn_6A89C0);
    ((S6A89C0 *)self)->m1d0 = b.x;
    SeasonLayout_GetPictureSpan(&p, FILE_season_practice, firstBox_6A89C0, nextRow_6A89C0);
    ((S6A89C0 *)self)->m1d4 = p.y;
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 7; j++) {
            n = j + (i * 8 - i);
            PictureHolder_Set(((SeasonPracticeKindGrid *)self)->obj114 + n * 4, Picture_AddFromFile(self, FILE_season_practice, boxPicture_6A89C0, 0));
            Picture_SetAutoPos(PictureHolder_Access(((SeasonPracticeKindGrid *)self)->obj114 + n * 4), 0);
            ((O6A89C0 *)PictureHolder_Access(((SeasonPracticeKindGrid *)self)->obj114 + n * 4))->v10(0);
            Pane_SetPosXY(PictureHolder_Access(((SeasonPracticeKindGrid *)self)->obj114 + n * 4), ((S6A89C0 *)self)->m1c0 + ((S6A89C0 *)self)->m1d0 * (f32)j,
                        ((S6A89C0 *)self)->m1c4 + ((S6A89C0 *)self)->m1d4 * (f32)i);
        }
    }
    NodeHolder_Set(((SeasonPracticeKindGrid *)self)->objDC, Node_AddChild(self));
    ((O6A89C0 *)NodeHolder_Access(((SeasonPracticeKindGrid *)self)->objDC))->v10(0);
    SeasonLayout_GetPicturePosition(&q, FILE_season_practice, tabPlaces_6A89C0[0]);
    SeasonLayout_GetPictureSpanByPair(&u, FILE_season_practice, tabPlaces_6A89C0);
    x = u.x;
    for (s32 i = 0; i < 12; i++) {
        SeasonPracticeLevelIconHolder_Set((VObjDel44E4D4 **)(((SeasonPracticeKindGrid *)self)->objE0 + i * 4), (VObjDel44E4D4 *)SeasonPracticeLevelIcon_New(NodeHolder_Get(((SeasonPracticeKindGrid *)self)->objDC)));
        Pane_SetRoot((void *)SeasonPracticeLevelIconHolder_Access((s32 *)(((SeasonPracticeKindGrid *)self)->objE0 + i * 4)), 0);
        SeasonPracticeLevelIcon_ShowKind((u8 *)SeasonPracticeLevelIconHolder_Access((s32 *)(((SeasonPracticeKindGrid *)self)->objE0 + i * 4)), i);
        Pane_SetPosXY((void *)SeasonPracticeLevelIconHolder_Access((s32 *)(((SeasonPracticeKindGrid *)self)->objE0 + i * 4)), q.x + x * (f32)i, q.y);
        if (i > 5) {
            Pane_AddPosXY((void *)SeasonPracticeLevelIconHolder_Access((s32 *)(((SeasonPracticeKindGrid *)self)->objE0 + i * 4)), 6.0f * -x, ((S6A89C0 *)self)->m1d4);
        }
    }
    NodeHolder_Set(((SeasonPracticeKindGrid *)self)->obj14C, Node_AddChild(self));
    CursorFrameHolder_Set(((SeasonPracticeKindGrid *)self)->obj150, (void *)((s32)CursorFrame_New(NodeHolder_Get(((SeasonPracticeKindGrid *)self)->obj14C), 0)));
    CursorFrame_SetKind(CursorFrameHolder_Access(((SeasonPracticeKindGrid *)self)->obj150), 0);
    Pane_SetRoot(CursorFrameHolder_Access(((SeasonPracticeKindGrid *)self)->obj150), 0);
    SeasonLayout_GetPictureSpanByPair(&w, FILE_season_practice, cursorPlaces_6A89C0);
    v = w;
    place = &v;
    CursorFrame_SetSizeVector(CursorFrameHolder_Access(((SeasonPracticeKindGrid *)self)->obj150), place);
    ((O6A89C0 *)CursorFrameHolder_Access(((SeasonPracticeKindGrid *)self)->obj150))->v10(1);
    ListCursor_SetOrientation(((SeasonPracticeKindGrid *)self)->obj154, 1);
    ListCursor_SetColumns(((SeasonPracticeKindGrid *)self)->obj154, 7);
    ListCursor_SetCount(((SeasonPracticeKindGrid *)self)->obj154, 0xe);
    ListCursor_SetIndex(((SeasonPracticeKindGrid *)self)->obj154, 0);
    ListCursor_SetHorizontalMode(((SeasonPracticeKindGrid *)self)->obj154, 1);
    ListCursor_SetVerticalMode(((SeasonPracticeKindGrid *)self)->obj154, 1);
}
#pragma fp_contract reset
#pragma ppc_iro_level reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

void SeasonPracticeKindGrid_Update(void *arg0) {
    Pane_Draw(arg0);
}

void SeasonPracticeKindGrid_SetKind(void *arg0, s32 arg1) {
    ListCursor_SetIndex(((SeasonPracticeKindGrid *)arg0)->obj154, SeasonPracticeKind_GetCell(arg1));
    SeasonPracticeKindGrid_PlaceCursor(arg0);
}

extern void *PictureHolder_Access(void *);
#pragma cplusplus on
class V6A8EFC {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf10(s32);
};
#pragma cplusplus reset
u32 SeasonPracticeKindGrid_IsCellMasked(u8 *arg0, s32 arg1);
s32 SeasonPracticeMenu_IsKindOpen(void *);
s32 SeasonPracticeKindGrid_IsCursorActive(u8 *arg0) {
    if (Node_IsVisible(CursorFrameHolder_Access(((SeasonPracticeKindGrid *)arg0)->obj150)) == 0 || CursorFrame_IsBlinking(CursorFrameHolder_Access((u8 *)&((SeasonPracticeKindGrid *)arg0)->vtable + OFFSET_OF(SeasonPracticeKindGrid, obj150))) == 0) {
        return 0;
    }
    return 1;
}

void SeasonPracticeKindGrid_FreezeCursor(void *arg0) {
    CursorFrame_SetStill(CursorFrameHolder_Access(((SeasonPracticeKindGrid *)arg0)->obj150), 1);
}

void SeasonPracticeKindGrid_ReleaseCursor(void *arg0) {
    CursorFrame_SetStill(CursorFrameHolder_Access(((SeasonPracticeKindGrid *)arg0)->obj150), 0);
}

#pragma cplusplus on
extern "C" void SeasonPracticeKindGrid_SetCellMasked(u8 *arg0, s32 arg1, s32 arg2) {
    ((V6A8EFC *)PictureHolder_Access(((SeasonPracticeKindGrid *)arg0)->obj114 + arg1 * 4))->vf10(arg2);
}

extern "C" void SeasonPracticeKindGrid_MaskSinglePractice(u8 *arg0) {
    s32 a = ListCursor_GetIndex(((SeasonPracticeKindGrid *)arg0)->obj154);
    if ((s32)SeasonPracticeKind_GetPracticeCount((s32)SeasonPracticeKind_GetByCell(a)) <= 1) {
        SeasonPracticeKindGrid_SetCellMasked(arg0, a, 1);
    }
}

extern "C" void SeasonPracticeKindGrid_MaskSelected(u8 *arg0) {
    SeasonPracticeKindGrid_SetCellMasked(arg0, ListCursor_GetIndex(((SeasonPracticeKindGrid *)arg0)->obj154), 1);
}

extern "C" void SeasonPracticeKindGrid_RestoreMasks(u8 *arg0) {
    s32 i;
    for (i = 0; i < 14; i++) {
        if (i != 7) {
            SeasonPracticeKindGrid_SetCellMasked(arg0, i, arg0[i + 0x1E2]);
        }
    }
}

extern "C" void SeasonPracticeKindGrid_SetKindUnlocked(u8 *arg0, s32 arg1, s32 arg2) {
    s32 a = SeasonPracticeKind_GetCell(arg1);
    SeasonPracticeKindGrid_SetCellMasked(arg0, a, arg2 == 0);
    arg0[a + 0x1E2] = SeasonPracticeKindGrid_IsCellMasked(arg0, a);
}

extern "C" s32 SeasonPracticeMenu_IsKindOpen(void *);
extern "C" u32 SeasonPracticeKindGrid_IsCellMasked(u8 *arg0, s32 arg1) {
    return Node_IsVisible(PictureHolder_Access(((SeasonPracticeKindGrid *)arg0)->obj114 + arg1 * 4));
}

extern "C" s32 SeasonPracticeKindGrid_GetOpenCell(u8 *arg0) {
    s32 r = ListCursor_GetIndex(((SeasonPracticeKindGrid *)arg0)->obj154);
    if (SeasonPracticeKindGrid_IsCellMasked(arg0, r) != 0) {
        r = 0xE;
    }
    return r;
}

extern "C" s32 SeasonPracticeKindGrid_GetPractice(u8 *arg0, s32 arg1) {
    s32 r = (s32)SeasonPracticeKind_GetByCell(ListCursor_GetIndex(((SeasonPracticeKindGrid *)arg0)->obj154));
    if (r == 0xC) {
        return 0x72;
    }
    if (SeasonPracticeMenu_IsKindOpen(arg0) == 0 && r == 7) {
        return Random_GetBelow(9) + 0x46;
    }
    return SeasonPracticeKind_GetPracticeAt(r, arg1);
}

#pragma cplusplus reset
void *SeasonPracticeKindGrid_GetKind(void *arg0) {
    return SeasonPracticeKind_GetByCell(ListCursor_GetIndex(((SeasonPracticeKindGrid *)arg0)->obj154));
}

#pragma fp_contract off
void SeasonPracticeKindGrid_PlaceCursor(void *arg0) {
    u8 *self = arg0;
    s32 column = ListCursor_GetColumn(((SeasonPracticeKindGrid *)self)->obj154);
    s32 row = ListCursor_GetRow((u8 *)&((SeasonPracticeKindGrid *)self)->vtable + OFFSET_OF(SeasonPracticeKindGrid, obj154));
    Pane_SetPosXY(CursorFrameHolder_Access(((SeasonPracticeKindGrid *)self)->obj150), ((SeasonPracticeKindGrid *)self)->unk1C0 + ((SeasonPracticeKindGrid *)self)->unk1D0 * (f32)column, ((SeasonPracticeKindGrid *)self)->unk1C4 + ((SeasonPracticeKindGrid *)self)->unk1D4 * (f32)row);
}
#pragma fp_contract reset

s32 SeasonPracticeKindGrid_HasMoved(void *arg0) {
    return ((u8 *)arg0)[0x1E0];
}

#pragma cplusplus on
typedef void (Obj6A92A8::*Obj6A92A8Fn)();
typedef struct Tbl6A92A8 { Obj6A92A8Fn e[4]; } Tbl6A92A8;
extern void *const lbl_1_rodata_425B8[];
extern "C" void SeasonPracticeKindGrid_MoveCursor(void *arg0, s32 arg1) {
    Tbl6A92A8 tbl = (*(Tbl6A92A8 *)lbl_1_rodata_425B8);
    (((Obj6A92A8 *)arg0)->*tbl.e[arg1])();
}
#pragma cplusplus reset

void SeasonPracticeKindGrid_Move(Unk6A935C *arg0, s32 arg1) {
    extern void SeasonPracticeKindGrid_MoveCursor(void *, s32);
    s32 prev;

    if (SeasonPracticeKindGrid_IsCursorActive((u8 *)arg0) != 0) {
        prev = ListCursor_GetIndex(arg0->unk154);
        SeasonPracticeKindGrid_MoveCursor(arg0, arg1);
        SeasonPracticeKindGrid_PlaceCursor(arg0);
        if (prev != ListCursor_GetIndex(arg0->unk154)) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            arg0->unk1E0 = 1;
        } else {
            arg0->unk1E0 = 0;
        }
    }
}

void SeasonPracticeKindGrid_MoveUp(void *arg0) {
    extern s32 ListCursor_MoveUp(void *);
    ListCursor_MoveUp(((SeasonPracticeKindGrid *)arg0)->obj154);
}

void SeasonPracticeKindGrid_MoveDown(void *arg0) {
    extern s32 ListCursor_MoveDown(void *);
    ListCursor_MoveDown(((SeasonPracticeKindGrid *)arg0)->obj154);
}

void SeasonPracticeKindGrid_MoveRight(void *arg0) {
    extern s32 ListCursor_MoveRight(void *);
    ListCursor_MoveRight(((SeasonPracticeKindGrid *)arg0)->obj154);
}

void SeasonPracticeKindGrid_MoveLeft(void *arg0) {
    extern s32 ListCursor_MoveLeft(void *);
    ListCursor_MoveLeft(((SeasonPracticeKindGrid *)arg0)->obj154);
}

s32 SeasonPracticeKindGrid_Cancel(Unk6A935C *arg0) {
    extern s32 SeasonPracticeMenu_IsKindOpen(void *);
    extern void SeasonPracticeKindGrid_SetKindOpen(void *, u8);

    if (ListCursor_GetIndex(arg0->unk154) == 0) {
        return 1;
    }
    if (SeasonPracticeMenu_IsKindOpen(arg0) == 0) {
        ListCursor_SetIndex(arg0->unk154, 0);
        SeasonPracticeKindGrid_PlaceCursor(arg0);
    }
    SeasonPracticeKindGrid_SetKindOpen(arg0, 0);
    return 0;
}

void SeasonPracticeKindGrid_SetKindOpen(void *arg0, u8 arg1) {
    ((SeasonPracticeKindGrid *)arg0)->unk1E1 = arg1;
}

#pragma cplusplus on
extern "C" void SeasonPracticeKindGrid_SetLevelsVisible(void *arg0, s32 arg1) {
    ((V6A6918 *)NodeHolder_Access(((SeasonPracticeKindGrid *)arg0)->objDC))->vf10(arg1);
}
#pragma cplusplus reset

s32 SeasonPracticeKindGrid_AreLevelsVisible(void *arg0) {
    return Node_IsVisible(NodeHolder_Access_5C1280(((SeasonPracticeKindGrid *)arg0)->objDC));
}

extern s32 SeasonPracticeKindGrid_AreLevelsVisible(void *);
extern void SeasonPracticeKindGrid_SetLevelsVisible(void *, s32);
void SeasonPracticeKindGrid_ToggleLevels(void *arg0) {
    SeasonPracticeKindGrid_SetLevelsVisible(arg0, SeasonPracticeKindGrid_AreLevelsVisible(arg0) == 0);
}

void SeasonPracticeLevelIconHolder_Init(int* arg0, int arg1) { *arg0 = arg1; }

#pragma cplusplus on
extern "C" void *SeasonPracticeLevelIconHolder_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        VObjDel44E4D4 *p = *(VObjDel44E4D4 **)arg0;
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern "C" s32 SeasonPracticeLevelIconHolder_Get(s32 *arg0);
extern "C" s32 SeasonPracticeLevelIconHolder_Access(s32 *arg0) { return SeasonPracticeLevelIconHolder_Get(arg0); }
extern "C" s32 SeasonPracticeLevelIconHolder_Get(s32 *arg0) {
    return *arg0;
}

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void SeasonPracticeLevelIconHolder_Set(VObjDel44E4D4 **arg0, VObjDel44E4D4 *arg1) {
    VObjDel44E4D4 *p = *arg0;
    if (p != 0 && p != arg1) {
        delete p;
    }
    *arg0 = arg1;
}
#pragma cplusplus reset

extern void Pane_Update(void *);
extern void Pane_UpdateMatrix(void *);
void *const  lbl_1_rodata_425B8[12] = {
    0, (void *)0xffffffff, (void *)SeasonPracticeKindGrid_MoveUp, 0, (void *)0xffffffff, (void *)SeasonPracticeKindGrid_MoveDown, 0, (void *)0xffffffff,
    (void *)SeasonPracticeKindGrid_MoveLeft, 0, (void *)0xffffffff, (void *)SeasonPracticeKindGrid_MoveRight
};
const s32 lbl_1_rodata_425E8[6] = { 1, 8, 8, 3, 2, 30 };
const s32 lbl_1_rodata_42600[6] = { 1, 9, 120, 3, 2, 30 };
const s32 lbl_1_rodata_42618[6] = { 1, 8, 8, 3, 2, 30 };
const s32 lbl_1_rodata_42630[6] = { 1, 8, 8, 3, 2, 30 };
const s32 lbl_1_rodata_42648[6] = { 1, 8, 8, 3, 2, 30 };
const s32 lbl_1_rodata_42660[6] = { 1, 8, 8, 3, 2, 30 };
const s32 lbl_1_rodata_42678[5] = { 0, 25, 0, 2, 30 };
const s32 lbl_1_rodata_4268C[5] = { 0, 24, 1, 2, 30 };
const s32 lbl_1_rodata_426A0[9] = { 0, 27, 0, 1, 10, 8, 3, 2, 30 };
const s32 lbl_1_rodata_426C4[9] = { 0, 26, 1, 1, 10, 10, 3, 2, 30 };
const s32 lbl_1_rodata_426E8[6] = { 1, 8, 8, 3, 2, 30 };
const s32 lbl_1_rodata_42700[6] = { 1, 8, 8, 3, 2, 30 };
const s32 lbl_1_rodata_42718[2] = { 2, 30 };
const s32 lbl_1_rodata_42720[6] = { 1, 8, 4, 3, 2, 30 };
const s32 lbl_1_rodata_42738[6] = { 1, 10, 6, 3, 2, 30 };
const s32 lbl_1_rodata_42750[10] = { 1, 23, 25, 3, 1, 9, 140, 3, 2, 5 };
const s32 lbl_1_rodata_42778[6] = { 1, 11, 14, 3, 2, 30 };
const s32 lbl_1_rodata_42790[6] = { 1, 12, 10, 3, 2, 30 };
const s32 lbl_1_rodata_427A8[2] = { 2, 30 };
const s32 lbl_1_rodata_427B0[5] = { 0, 51, 0, 2, 30 };
const s32 lbl_1_rodata_427C4[5] = { 0, 50, 1, 2, 30 };
const s32 lbl_1_rodata_427D8[6] = { 1, 12, 10, 3, 2, 30 };
const s32 lbl_1_rodata_427F0[6] = { 1, 15, 150, 3, 2, 5 };
const s32 lbl_1_rodata_42808[2] = { 2, 30 };
const s32 lbl_1_rodata_42810[10] = { 1, 16, 135, 3, 1, 15, 140, 3, 2, 30 };
const s32 lbl_1_rodata_42838[6] = { 1, 16, 135, 3, 2, 30 };
const s32 lbl_1_rodata_42850[6] = { 1, 17, 80, 3, 2, 30 };
const s32 lbl_1_rodata_42868[6] = { 1, 15, 145, 3, 2, 30 };
const s32 lbl_1_rodata_42880[2] = { 2, 30 };
const s32 lbl_1_rodata_42888[2] = { 2, 30 };
const s32 lbl_1_rodata_42890[6] = { 1, 12, 10, 3, 2, 30 };
const s32 lbl_1_rodata_428A8[6] = { 1, 23, 25, 3, 2, 30 };
const s32 lbl_1_rodata_428C0[10] = { 1, 23, 25, 3, 1, 15, 150, 3, 2, 5 };
void *lbl_1_data_160678[36] = {
    0, 0, (void *)SeasonPracticeKindGrid_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)SeasonPracticeKindGrid_Update, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)SeasonPracticeKindGrid_Build, (void *)SeasonPracticeKindGrid_Move, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
