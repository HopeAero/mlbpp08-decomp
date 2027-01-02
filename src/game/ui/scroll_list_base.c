/* ScrollListBase, ScrollStepList and ScrollNodeList. Code from 0x59A280 to 0x59BC14 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "game/life/scroll_step_list_data.h"
#include "game/ui/list_types.h"
#include "game/ui/player_score_entry_data.h"
#include "game/ui/scroll_list_base_data.h"
#include "game/ui/scroll_node_list_data.h"
#include "game/types.h"
#include "game/ui/types.h"
#include "engine/sound/sound.h"
#include "engine/2d/update_task.h"
#include "engine/memory.h"
#include "engine/math/vec.h"
#include "game/arrange/fielder_role_menu.h"
#include "game/edit/looks_editor.h"
#include "game/home_run/home_run_record_menu.h"
#include "game/roster/player_sheet.h"
#include "game/life/life_stats_cells.h"
#include "game/season/menu/season_team_voice_menu.h"
#include "game/success/success_window.h"
#include "game/ui/batter_grade_row.h"
#include "engine/system/engine.h"

typedef PointerBlock ScrollNodeChunk;

/* .rodata 0x3BFB8..0x3C030: per-level thresholds and bonuses (start of this file's .rodata) */
extern void ScrollNodeList_Begin(void *, void *);
extern void *ScrollNodeListIter_Deref(void *);
extern void ScrollNodeListIter_Next(void *);
extern void ScrollNodeList_End(void *, void *);
extern int ScrollNodeListIter_NotEqual(void *, void *);
extern void *Vec_AddSelf(void *, void *);
int ScrollStepList_IsEmpty(int *);
void ScrollStepList_Begin(void *, s32);
void ScrollStepList_End(void *, int *);
int ScrollStepListIter_NotEqual();
void *ScrollStepListIter_Deref();
void ScrollStepListIter_Next(s32 *);
extern void *fn_1_D8C84(void *, s32);
extern void *fn_1_D89B4(void *, s32);
extern void *fn_1_D881C(void *, s32);
extern void *ListCursor_Destroy(void *, s32);
extern void *lbl_1_data_14D1A8[];

extern s32 SeasonLayout_GetMarkerWidthByPair(s32, void *);
extern void ScrollListBase_AddScrollBar(void *, void *);
extern void SeasonLayout_GetPicturePosition(void *, void *, s32);
extern void Pane_SetPos(void *, void *);
void *ScrollListBase_GetScrollBarNode(void *);
extern int ScrollNodeList_Append();
extern int ScrollNodeList_AddChunk(void *);
extern void *Pane_GetRect();

void *ScrollListBase_GetIndex(void *arg0);
extern void *ScrollStepList_Add(void *);
extern s32 ListCursor_GetCount(void *);
extern s32 ScrollListBase_GetVisibleItems(u8 *);
extern void ScrollListBase_CalcOffset(void *, s32, void *);
extern void ScrollListBase_CreateScrollBarNode(void *);
extern void *ScrollListBase_GetPerLine(void *);
extern s32 ScrollListBase_GetCount(u8 *);
extern s32 ScrollListBase_GetVisibleLines(u8 *);
extern s32 ScrollListBase_GetTotalLines(u8 *);
extern void *ScrollBar_Add(void *, void *, s32, s32, s32, s32, s32, s32, f32);
extern void Pane_SetRoot(void *, s32);

#pragma cplusplus on
extern "C" void ScrollListBase_SetActive(void *, s32);
class Unk59B7C0Obj {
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
    virtual s32 vf4C();
    void CountDown() { count--; }
    u8 pad4[0x1E4];
    s32 interval;
    s32 count;
};
#pragma cplusplus reset

extern void ScrollListBase_InitClip(u8 *, s32);
extern void ScrollListBase_Build(u8 *, void *);
extern void ListCursor_SetIndex(void *, s32);

extern void *ScrollListBase_GetLayerNode(void *, int);
extern void fn_1_32EB0(void *);
extern void *Node_AddChild(void *);
extern void Pane_SetPos(void *, void *);
void *ScrollListBase_GetContentNode(void *);
void *Pane_GetPos(void *);
void ScrollListBase_SetStep(void *, void *);
void ListCursor_SetOrientation(void *, s32);
void fn_1_8216C(void *, s32);
void Pane_AddRect(void *, void *);
void Pane_MoveRect(void *, f32, f32);
extern u8 lbl_1_data_140864[12];
void *ScrollNodeList_Create(void *);

#pragma cplusplus on

class Unk59AF9C {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(void *);
};

extern "C" int ScrollListBase_GetSlideConst(u8 *);
extern "C" int ScrollListBase_GetSlide(u8 *);
extern "C" void *ScrollListBase_GetContentNode(void *);

#pragma cplusplus reset

extern void *ScrollListBase_GetClipNode(void *);
extern void ScrollListBase_GetStepAt(u8 *, void *, void *);
extern int ScrollListBase_GetSlide(u8 *);
extern void ScrollListBase_SetExtraRows(char *, int);
extern void ListCursor_SetColumns(void *, s32);
extern void ListCursor_SetCount(void *, s32);

extern s32 ListCursor_GetIndex(void *);

extern int Input_IsHeld(void *, int);

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma dont_inline on

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline reset
#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset
#pragma opt_lifetimes off
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma opt_lifetimes reset
extern "C" void PlayerScoreEntry_Init(void *, u16, void *);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
extern "C" void PlayerScoreEntry_Init(void *, u16, void *);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma opt_lifetimes off
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma opt_lifetimes reset
extern "C" void PlayerScoreEntry_Init(void *, u16, void *);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
extern "C" void PlayerScoreEntry_Init(void *, u16, void *);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset


extern void *ScrollListBase_Create(void *, void *);

extern void *ScrollListBase_Destroy(void *, s32);

#pragma cplusplus on
#pragma dont_inline on
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void ListCursor_SetColumns(void *, s32);
extern "C" void ListCursor_SetCount(void *, s32);
extern "C" s32 ScrollListBase_CountLines(void *, s32);
#pragma cplusplus reset

extern void* ScrollListBase_GetClipNode(void *);
extern void Pane_SetRect(void *, void *);

extern void ScrollListBase_ClearCustomSteps(void *);

#pragma cplusplus on
extern "C" s32 ListCursor_MoveLeft(void *);
extern "C" s32 ListCursor_MoveUp(void *);
extern "C" s32 ScrollListBase_MapDirection(u8 *arg0, s32 arg1);
/* a point at the origin: the weak copy of the header's constructor */
#pragma dont_inline on
#pragma dont_inline reset
#pragma cplusplus reset
typedef struct { f32 x; f32 y; } V598F98 __attribute__((aligned(16)));

#pragma inline_depth(8)
#pragma inline_depth(smart)

#pragma cplusplus on
typedef struct { f32 x; f32 y; } V599224 __attribute__((aligned(16)));

extern "C" s32 ListCursor_MoveDown(void *);
extern "C" s32 ListCursor_MoveRight(void *);
#pragma dont_inline on
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on

extern "C" int ScrollListBase_GetSlideConst(u8 *);
extern "C" int ScrollListBase_GetSlide(u8 *);
extern "C" void *ScrollListBase_GetContentNode(void *);

#pragma cplusplus reset
#pragma cplusplus on
struct R599780 { f32 l, t, r, b; } __attribute__((aligned(16)));
struct V599780 { f32 x, y; } __attribute__((aligned(16)));
#pragma cplusplus reset

#pragma cplusplus on
#pragma opt_propagation off
#pragma opt_propagation reset

#pragma cplusplus on
#pragma fp_contract off
#pragma fp_contract reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" int Input_IsHeld(void *, int);
extern "C" s32 ScrollListBase_MapDirection(u8 *, s32);
extern "C" s32 ScrollListBase_IsInputBlocked(u8 *);
#pragma cplusplus reset

void ScrollListBase_UpdateBase(void *);
void ScrollListBase_UpdateHoldSpeed(void *);
#pragma dont_inline on
#pragma dont_inline reset

extern void *ListCursor_Create(void *);
extern void fn_1_D87DC(int *, int);
extern void fn_1_D8974(int *, int);
extern void *ScrollStepList_Create(void *);
void *ScrollNodeList_Init(void *arg0);
#pragma cplusplus on
/* a point at the origin: the weak copy of the header's constructor */
#pragma dont_inline on
extern "C" __declspec(weak) void Math_ClearVec4(void *arg0) {
    f32 *place = (f32 *)arg0;
    place[0] = place[1] = place[2] = 0.0f;
    place[3] = 1.0f;
}
#pragma dont_inline reset
#pragma cplusplus reset
/* Sets up the shared base object used by all scrolling list widgets. */
void *ScrollListBase_Create(void *self, void *arg1) {
    u8 *arg0 = self;
    s32 z;
    s32 one;
    UpdateTask_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_14D1A8);
    ListCursor_Create(&((ScrollListBase *)arg0)->cursor);
    z = 0;
    *(void **)((u8 *)&((ScrollListBase *)arg0)->unkA4) = arg1;
    *(s32 *)((u8 *)&((ScrollListBase *)arg0)->scrollBar) = z;
    ScrollNodeList_Init(&((ScrollListBase *)arg0)->scrollNodes);
    Math_ClearVec4((u8 *)&((ScrollListBase *)arg0)->unk1D0);
    *(s32 *)&((ScrollListBase *)arg0)->unk1E0 = z;
    ((ScrollListBase *)arg0)->unk1E4 = z;
    ((ScrollListBase *)arg0)->unk1E8 = 8;
    ((ScrollListBase *)arg0)->unk1EC = 8;
    fn_1_D87DC((int *)(((ScrollListBase *)arg0)->obj20C), 0);
    fn_1_D8974((int *)(((ScrollListBase *)arg0)->obj210), 0);
    one = 1;
    ((ScrollListBase *)arg0)->unk214 = z;
    ((ScrollListBase *)arg0)->unk218 = one;
    ((ScrollListBase *)arg0)->cullAxes = 6;
    Math_ClearVec4((u8 *)&((ScrollListBase *)arg0)->unk220);
    ScrollStepList_Create(&((ScrollListBase *)arg0)->scrollSteps);
    ((ScrollListBase *)arg0)->isActive = one;
    ((ScrollListBase *)arg0)->allowTrigger = z;
    ((ScrollListBase *)arg0)->blockShoulder = z;
    ((ScrollListBase *)arg0)->soundEnabled = one;
    ((ScrollListBase *)arg0)->unk1F0 = z;
    ((ScrollListBase *)arg0)->unk1F4 = z;
    ((ScrollListBase *)arg0)->unk1F8 = z;
    ((ScrollListBase *)arg0)->unk1FC = z;
    ((ScrollListBase *)arg0)->unk200 = z;
    ((ScrollListBase *)arg0)->unk204 = z;
    ((ScrollListBase *)arg0)->unk208 = z;
    return arg0;
}

/* Sets up the chunked row-node pointer list inside a scrolling list. */
void *ScrollNodeList_Init(void *arg0) {
    *(u32 *)((u8 *)arg0 + 0x11C) = (u32)lbl_1_data_140864;
    ScrollNodeList_Create(arg0);
    return arg0;
}

#pragma cplusplus on
struct VDel595 { virtual void vf08(int); };
#pragma cplusplus reset
#pragma cplusplus on
#pragma use_lmw_stmw on
/* Cleans up the shared base scrolling list, its child layers, scroll bar, and cursor. */
extern "C" void *ScrollListBase_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        s32 off, i;
        u8 *self = (u8 *)arg0;
        *(void **)self = ((u8 *)lbl_1_data_14D1A8);
        for (i = 0, off = 0; i < 7; i++, off += 4) {
            if (*(VDel595 **)(*(u8 **)&self + off + OFFSET_OF(ScrollListBase, unk1F0)) != 0) {
                if (*(VDel595 **)(self + off + OFFSET_OF(ScrollListBase, unk1F0)) != 0) {
                    (*(VDel595 **)(self + off + OFFSET_OF(ScrollListBase, unk1F0)))->vf08(1);
                }
                *(VDel595 **)(self + off + OFFSET_OF(ScrollListBase, unk1F0)) = 0;
            }
        }
        fn_1_D8C84(&((ScrollListBase *)self)->scrollSteps, -1);
        fn_1_D89B4(((ScrollListBase *)self)->obj210, -1);
        fn_1_D881C(((ScrollListBase *)self)->obj20C, -1);
        LifeStatsCells_DestroyRowList(&((ScrollListBase *)self)->scrollNodes, -1);
        ListCursor_Destroy(&((ScrollListBase *)self)->cursor, -1);
        UpdateTask_Destroy(self, 0);
        if (arg1 > 0) {
            Memory_Delete(self);
        }
    }
    return arg0;
}
#pragma cplusplus reset

/* Saves the list origin, visible item count, row spacing, and axis orientation. */
void ScrollListBase_Init(u8 *arg0, void *arg1, s32 arg2) {
    s32 b;
    s32 a;
    Math_CopyVec4_F118((u8 *)&((ScrollListBase *)arg0)->unk1D0, Pane_GetPos(ScrollListBase_GetContentNode(arg0)));
    ((ScrollListBase *)arg0)->unk214 = arg2;
    ScrollListBase_SetStep(arg0, arg1);
    a = 1;
    b = 0;
    if (((ScrollListBase *)arg0)->unkA4 == 1) {
        a = 0;
        b = 1;
    }
    fn_1_8216C(&((ScrollListBase *)arg0)->cursor, b);
    ListCursor_SetOrientation(arg0 + OFFSET_OF(ScrollListBase, cursor), a);
}

#pragma dont_inline on
/* Gets one of the internal scene graph layers of a scrolling list. */
void *ScrollListBase_GetLayerNode(void *arg0, int arg1) {
    return ((void **)((u8 *)&((ScrollListBase *)arg0)->unk1F0))[arg1];
}

extern void *ScrollListBase_GetLayerNodeConst(void *, int);
/* Gets one of the internal scene graph layers of a read-only scrolling list. */
void *ScrollListBase_GetLayerNodeConst(void *arg0, int arg1) {
    return ((void **)((u8 *)&((ScrollListBase *)arg0)->unk1F0))[arg1];
}

extern void *Slide_New(void);
extern void fn_1_D8AA4(void *, void *);
extern void *ScrollPageCounter_New(void *);
extern void fn_1_D890C(void *, void *);
extern void *fn_1_D88E0(void *);
#pragma cplusplus on
extern "C" void *Slide_New(void);
extern "C" void fn_1_D8AA4(void *, void *);
extern "C" void *ScrollPageCounter_New(void *);
extern "C" void fn_1_D890C(void *, void *);
/* Creates the scene graph layer tree, slide animator, and page counter of a scrolling list. */
extern "C" void ScrollListBase_Build(u8 *arg0, void *arg1) {
    fn_1_D8AA4(((ScrollListBase *)arg0)->obj210, Slide_New());
    ((ScrollListBase *)arg0)->unk1F0 = (s32)Node_AddChild(arg1);
    ((ScrollListBase *)arg0)->unk1F4 = (s32)Node_AddChild(ScrollListBase_GetLayerNode(arg0, 0));
    ((ScrollListBase *)arg0)->unk1F8 = (s32)Node_AddChild(ScrollListBase_GetLayerNode(arg0, 0));
    ((ScrollListBase *)arg0)->unk1FC = (s32)Node_AddChild(ScrollListBase_GetLayerNode(arg0, 2));
    ((ScrollListBase *)arg0)->unk200 = (s32)Node_AddChild(ScrollListBase_GetLayerNode(arg0, 3));
    ((ScrollListBase *)arg0)->unk204 = (s32)Node_AddChild(ScrollListBase_GetLayerNode(arg0, 3));
    fn_1_D890C(((ScrollListBase *)arg0)->obj20C, ScrollPageCounter_New(ScrollListBase_GetLayerNode(arg0, 0)));
    Pane_SetRoot(fn_1_D88E0(arg0 + OFFSET_OF(ScrollListBase, obj20C)), 0);
    ((VObj59A548 *)fn_1_D88E0(arg0 + OFFSET_OF(ScrollListBase, obj20C)))->vf10(0);
    ListCursor_SetOrientation(&((ScrollListBase *)arg0)->cursor, 1);
    ListCursor_SetColumns(arg0 + OFFSET_OF(ScrollListBase, cursor), 1);
    ListCursor_SetCount(arg0 + OFFSET_OF(ScrollListBase, cursor), 1);
    ListCursor_SetIndex(arg0 + OFFSET_OF(ScrollListBase, cursor), 0);
    ListCursor_SetHorizontalMode(arg0 + OFFSET_OF(ScrollListBase, cursor), 1);
    ListCursor_SetVerticalMode(arg0 + OFFSET_OF(ScrollListBase, cursor), 1);
}
#pragma cplusplus reset
extern f32 Pane_GetX(void *);
extern f32 Pane_GetY(void *);
/* Sets the clipping rectangle of a scrolling list in absolute or content-relative coordinates. */
void ScrollListBase_SetClipRect(void *arg0, void *arg1_, s32 arg2) {
    s32 arg1 = (s32)arg1_;
    f32 r[4];
    if (arg2 != 0) {
        Pane_SetRect(ScrollListBase_GetClipNode(arg0), (void *)arg1);
    } else {
        Math_CopyRect(r, (void *)arg1);
        r[1] -= Pane_GetY(ScrollListBase_GetContentNode(arg0));
        r[3] -= Pane_GetY(ScrollListBase_GetContentNode(arg0));
        r[0] -= Pane_GetX(ScrollListBase_GetContentNode(arg0));
        r[2] -= Pane_GetX(ScrollListBase_GetContentNode(arg0));
        Pane_SetRect(ScrollListBase_GetClipNode(arg0), (void *)r);
    }
}

#pragma dont_inline reset

/* Applies a clipping mask setting to the list's clip node. */
void ScrollListBase_SetClipMask(void *arg0, void *arg1) {
    Pane_AddRect(ScrollListBase_GetLayerNode(arg0, 2), arg1);
}

/* Shifts the clipping rectangle offset of a scrolling list. */
void ScrollListBase_SetClipOffset(void *arg0, f32 *arg1) {
    Pane_MoveRect(ScrollListBase_GetLayerNode(arg0, 2), arg1[0], arg1[1]);
}

/* Gets the current clipping rectangle of a scrolling list. */
void ScrollListBase_GetClipRect(void *arg0) {
    ScrollListBase_GetLayerNodeConst(arg0, 2);
    Pane_GetRect();
}

/* Sets how many extra rows outside the visible area remain drawn for smooth scrolling. */
void ScrollListBase_SetExtraRows(char *arg0, int arg1) {
    *(int *)((u8 *)&((ScrollListBase *)arg0)->unk218) = arg1;
}

/* Gets how many extra rows outside the visible area remain drawn. */
void *ScrollListBase_GetExtraRows(void *arg0) {
    return *(void **)((u8 *)&((ScrollListBase *)arg0)->unk218);
}

#pragma cplusplus on
#pragma dont_inline on
extern "C" u8 ScrollListBase_IsActive(void *arg0);
extern "C" void ScrollListBase_LayoutRows(u8 *arg0);
extern "C" void ScrollListBase_SetPosition(void *arg0, void *arg1);
extern "C" void ScrollListBase_SetVisible(void *arg0, void *arg1);
extern "C" void fn_1_59AE78(void);
extern "C" void fn_1_59AF60(void);
extern "C" s32 fn_1_59B8AC(void);
extern "C" s32 fn_1_59B91C(void);
extern "C" s32 fn_1_59B924(void);

/* Creates and attaches a scroll bar of a given length to the scrolling list. */
extern "C" void ScrollListBase_AddScrollBar(void *arg0, void *arg1) {
    s32 a, flag;
    ScrollListBase_CreateScrollBarNode(arg0);
    ScrollListBase_GetPerLine(arg0);
    ScrollListBase_GetCount((u8 *)arg0);
    ScrollListBase_GetPerLine(arg0);
    ScrollListBase_GetCount((u8 *)arg0);
    flag = ((ScrollListBase *)arg0)->unkA4 != 0;
    a = ScrollListBase_GetVisibleLines((u8 *)arg0);
    ((ScrollListBase *)arg0)->scrollBar = ScrollBar_Add(arg0, ScrollListBase_GetScrollBarNode(arg0), ScrollListBase_GetTotalLines((u8 *)arg0), ScrollListBase_GetVisibleLines((u8 *)arg0), a - 1, (s32)arg1, flag, 1, 0.14285715f);
    Pane_SetRoot(fn_1_10D1C(((ScrollListBase *)arg0)->scrollBar), 0);
    ((Unk59A094 *)arg0)->vf44();
}

/* Switches the scroll bar's animation speed between normal and fast hold-scrolling. */
extern "C" void ScrollListBase_SetScrollBarFast(void *arg0, s32 arg1) {
    void *p = ((ScrollListBase *)arg0)->scrollBar;
    if (p == 0) {
        return;
    }
    if (arg1 == 1) {
        fn_1_3349F4(p, 0.33333334f);
    } else {
        fn_1_3349F4(p, 0.14285715f);
    }
}

extern s32 SeasonLayout_GetMarkerWidthByPair(s32, void *);
extern void ScrollListBase_AddScrollBar(void *, void *);
extern void SeasonLayout_GetPicturePosition(void *, void *, s32);
#pragma cplusplus reset
#pragma dont_inline reset

/* Creates and positions a scroll bar using two layout coordinates. */
void ScrollListBase_AddScrollBarByIds(void *arg0, void *file, void *arg2, s32 arg3) {
    f32 v[4] __attribute__((aligned(16)));
    void *r = ((ScrollListBase *)arg0)->unkA4 == 0 ? SeasonLayout_GetMarkerHeightByPair(file, arg2) : (void *)SeasonLayout_GetMarkerWidthByPair((s32)file, arg2);
    ScrollListBase_AddScrollBar(arg0, r);
    if (arg3 != 0) {
        SeasonLayout_GetPicturePosition(v, file, *(s32 *)arg2);
        Pane_SetPos(ScrollListBase_GetScrollBarNode(arg0), v);
    }
}

extern int fn_1_54592C();
extern int ScrollNodeList_IsEmpty(void *);
extern void Vec_Scale(void *, void *, f32);
extern void ScrollNodeList_Push(void);
#pragma cplusplus on
class Unk59A9C8Obj {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24(int);
};
/* Registers a row's scene node with the scrolling list and optionally positions it. */
extern "C" void ScrollListBase_AddRowNode(void *self, void *arg1, s32 flag) {
    u8 a[0x10] __attribute__((aligned(16)));
    if (flag != 0) {
        s32 n = fn_1_54592C(&((ScrollListBase *)self)->scrollNodes);
        Vec_Scale(a, (u8 *)&((ScrollListBase *)self)->unk220, (f32)n);
        Pane_SetPos(arg1, a);
    }
    if (ScrollNodeList_IsEmpty(&((ScrollListBase *)self)->scrollNodes) != 0 || (u32)fn_1_54592C(&((ScrollListBase *)self)->scrollNodes) == 1) {
        ((Unk59A9C8Obj *)self)->vf24(0);
    }
    ((void (*)(void *, void *))ScrollNodeList_Push)(&((ScrollListBase *)self)->scrollNodes, &arg1);
}
#pragma cplusplus reset

/* Appends a row node pointer to the scrolling list's node container. */
void ScrollNodeList_Push(void) {
    ScrollNodeList_Append();
}

#pragma cplusplus on
extern "C" int ScrollNodeList_FreeAll(void *);
#pragma cplusplus reset
void ScrollNodeList_Clear(void *arg0);
/* Removes all registered row nodes from a scrolling list. */
void ScrollListBase_ClearRows(char *arg0) {
    ScrollNodeList_Clear(&((ScrollListBase *)arg0)->scrollNodes);
}
/* Clears a row-node container and frees its allocated chunks. */
void ScrollNodeList_Clear(void *arg0) {
    ((void (*)(void *))ScrollNodeList_FreeAll)(arg0);
}

#pragma fp_contract off
typedef struct { f32 x0, y0, x1, y1; } R59AAA0;
void *ScrollNodeList_GetAt(void *, void *);
void *ScrollListBase_GetClipNode(void *arg0);
void *ScrollListBase_GetContentNode(void *arg0);
s32 ScrollListBase_GetVisibleLines(u8 *arg0);
s32 Layout_GetWidth(void);
s32 Layout_GetHeight(void);
void Pane_SetClipping(void *, s32);
void Pane_SetRectTransformed(void *, s32);
void *Pane_GetRect();
/* Calculates and enables the clipping rectangle from the first row and visible line count. */
void ScrollListBase_InitClip(u8 *self, s32 flag) {
    R59AAA0 r;
    R59AAA0 v;
    R59AAA0 v2;
    f32 w;
    f32 h;
    f32 y;
    if (ScrollNodeList_IsEmpty(&((ScrollListBase *)self)->scrollNodes) == 0) {
        Math_CopyRect(&r, Pane_GetRect(ScrollListBase_GetClipNode(self)));
        y = Pane_GetY(*(void **)ScrollNodeList_GetAt(self + OFFSET_OF(ScrollListBase, scrollNodes), 0));
        Math_SetRect(&v, Pane_GetX(*(void **)ScrollNodeList_GetAt(self + OFFSET_OF(ScrollListBase, scrollNodes), 0)), y, r.x1, r.y1);
        if (((ScrollListBase *)self)->unkA4 == 1) {
            v.x1 = v.x0 + ((ScrollListBase *)self)->unk220 * ScrollListBase_GetVisibleLines(self);
        } else {
            v.y1 = v.y0 + ((ScrollListBase *)self)->unk224 * ScrollListBase_GetVisibleLines(self);
        }
        v.y0 += ((ScrollListBase *)self)->unk1D4;
        v.y1 += ((ScrollListBase *)self)->unk1D4;
        v.x0 += ((ScrollListBase *)self)->unk1D0;
        v.x1 += ((ScrollListBase *)self)->unk1D0;
        if (flag != 0) {
            if (((ScrollListBase *)self)->unkA4 == 1) {
                v.y0 = -Layout_GetHeight();
                v.y1 = Layout_GetHeight();
            } else {
                v.x0 = -Layout_GetWidth();
                v.x1 = Layout_GetWidth();
            }
        }
        Pane_SetRectTransformed(ScrollListBase_GetClipNode(self), 1);
        ((void (*)(void *, void *))Pane_SetRect)(ScrollListBase_GetClipNode(self), &v);
    } else {
        h = Layout_GetHeight();
        w = Layout_GetWidth();
        Math_SetRect(&v2, Pane_GetX(ScrollListBase_GetContentNode(self)), Pane_GetY(ScrollListBase_GetContentNode(self)), w, h);
        if (((ScrollListBase *)self)->unkA4 == 1) {
            v2.x1 = v2.x0 + ((ScrollListBase *)self)->unk220 * ScrollListBase_GetVisibleLines(self);
            if (flag != 0) {
                v2.y0 = -Layout_GetHeight();
                v2.y1 = Layout_GetHeight();
            }
        } else {
            v2.y1 = v2.y0 + ((ScrollListBase *)self)->unk224 * ScrollListBase_GetVisibleLines(self);
            if (flag != 0) {
                v2.x0 = -Layout_GetWidth();
                v2.x1 = Layout_GetWidth();
            }
        }
        Pane_SetRectTransformed(ScrollListBase_GetClipNode(self), 1);
        ((void (*)(void *, void *))Pane_SetRect)(ScrollListBase_GetClipNode(self), &v2);
    }
    Pane_SetClipping(ScrollListBase_GetClipNode(self), 1);
}
#pragma fp_contract reset

void fn_1_59AE78(void) {
}

#pragma cplusplus on
struct Unk59AE7CCls {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int);
};
extern "C" void *fn_1_D88E0(void *);
extern "C" void ScrollPageCounter_SetPositions(void *, void *, s32 *);
/* Shows the list's page counter and positions its digits from layout coordinates. */
extern "C" void ScrollListBase_ShowPageCounter(u8 *arg0, s32 arg1_, void *arg2) {
    void *arg1 = (void *)arg1_;
    Unk59AE7CCls *obj = (Unk59AE7CCls *)fn_1_D88E0(((ScrollListBase *)arg0)->obj20C);
    obj->vf10(1);
    ScrollPageCounter_SetPositions(fn_1_D88E0(arg0 + OFFSET_OF(ScrollListBase, obj20C)), arg1, (s32 *)arg2);
}
#pragma cplusplus reset

/* Sets the text color of the list's page counter. */
void ScrollListBase_SetPageCounterColor(u8 *arg0, void *arg1) {
    ScrollPageCounter_SetColor(fn_1_D88E0(((ScrollListBase *)arg0)->obj20C), arg1);
}

/* Creates the scene graph node that holds the list's scroll bar. */
void ScrollListBase_CreateScrollBarNode(void *arg0) {
    ((ScrollListBase *)arg0)->unk208 = (s32)Node_AddChild(ScrollListBase_GetLayerNode(arg0, 0));
}

/* Runs the base task update for a scrolling list. */
void ScrollListBase_UpdateBase(void *arg0) {
    fn_1_32EB0(arg0);
}

void fn_1_59AF60(void) {
}

/* Moves the entire scrolling list to a new screen position. */
void ScrollListBase_SetPosition(void *arg0, void *arg1) {
    Pane_SetPos(ScrollListBase_GetLayerNode(arg0, 0), arg1);
}

#pragma cplusplus on
/* Shows or hides the entire scrolling list. */
extern "C" void ScrollListBase_SetVisible(void *arg0, void *arg1) {
    Unk59AF9C *obj = (Unk59AF9C *)ScrollListBase_GetLayerNode(arg0, 0);
    obj->vf10(arg1);
}
#pragma cplusplus reset
extern s32 fn_1_D8A80(s32 *);
/* Gets the slide animator owned by a scrolling list. */
int ScrollListBase_GetSlide(u8 *arg0) {
    return fn_1_D8A80((s32 *)(((ScrollListBase *)arg0)->obj210));
}

extern s32 fn_1_D8A88(s32 *);
/* Gets the slide animator of a read-only scrolling list. */
int ScrollListBase_GetSlideConst(u8 *arg0) {
    return fn_1_D8A88((s32 *)(((ScrollListBase *)arg0)->obj210));
}

/* Gets the top-level scene node of a scrolling list. */
void ScrollListBase_GetRootNode(void *arg0) {
    ScrollListBase_GetLayerNode(arg0, 0);
}

extern void *ScrollListBase_GetLayerNode(void *, int);
extern void ListCursor_SetColumns(void *, s32);
extern s32 ScrollListBase_CountLines(void *, s32);
extern s32 fn_1_D88E8(s32 *);
/* Gets the background layer node of a scrolling list. */
void ScrollListBase_GetBackNode(void *arg0) {
    ScrollListBase_GetLayerNode(arg0, 1);
}

/* Gets the clipping layer node of a scrolling list. */
void *ScrollListBase_GetClipNode(void *arg0) {
    return ScrollListBase_GetLayerNode(arg0, 2);
}

/* Gets the scrolling content container node of a scrolling list. */
void *ScrollListBase_GetContentNode(void *arg0) {
    return ScrollListBase_GetLayerNode(arg0, 3);
}

/* Gets the scroll bar layer node of a scrolling list. */
void *ScrollListBase_GetScrollBarNode(void *arg0) {
    return ScrollListBase_GetLayerNode(arg0, 6);
}

/* Gets the page number indicator owned by a scrolling list. */
void ScrollListBase_GetPageCounter(void *arg0) {
    fn_1_D88E8((s32 *)(((ScrollListBase *)arg0)->obj20C));
}

/* Sets how many items share each line and recalculates the total line count. */
void ScrollListBase_SetPerLine(void *arg0, s32 arg1) {
    if (arg1 == -1) {
        ListCursor_SetColumns(&((ScrollListBase *)arg0)->cursor, 1);
    } else {
        ListCursor_SetColumns(&((ScrollListBase *)arg0)->cursor, arg1);
    }
    ((ScrollListBase *)arg0)->unk1E4 = ScrollListBase_CountLines(arg0, 0);
}

extern s32 ListCursor_GetColumn(void *);
extern s32 ListCursor_GetRow(void *);
/* Gets the cursor's position across the non-scrolling axis. */
void ScrollListBase_GetCrossPos(void *arg0) {
    if (((ScrollListBase *)arg0)->unkA4 == 0) {
        ListCursor_GetColumn(&((ScrollListBase *)arg0)->cursor);
    } else {
        ListCursor_GetRow(&((ScrollListBase *)arg0)->cursor);
    }
}

/* Gets the cursor's line position along the scrolling axis. */
void ScrollListBase_GetScrollPos(void *arg0) {
    if (((ScrollListBase *)arg0)->unkA4 == 0) {
        ListCursor_GetRow(&((ScrollListBase *)arg0)->cursor);
    } else {
        ListCursor_GetColumn(&((ScrollListBase *)arg0)->cursor);
    }
}

extern s32 ListCursor_CountRows(void *, s32);
extern s32 ListCursor_CountColumns(void *, s32);
/* Counts the total number of lines along the scrolling axis. */
s32 ScrollListBase_CountLines(void *arg0, s32 arg1) {
    if (((ScrollListBase *)arg0)->unkA4 == 0) {
        return ListCursor_CountRows(&((ScrollListBase *)arg0)->cursor, arg1);
    }
    return ListCursor_CountColumns(&((ScrollListBase *)arg0)->cursor, arg1);
}

extern s32 ListCursor_GetPerLine(void *);
#pragma dont_inline on
/* Gets how many items are placed on each line of the list. */
void *ScrollListBase_GetPerLine(void *arg0) {
    return (void *)ListCursor_GetPerLine(&((ScrollListBase *)arg0)->cursor);
}
#pragma dont_inline reset

extern s32 ListCursor_MoveUp(void *);
extern s32 ListCursor_MoveLeft(void *);
/* Moves the list cursor one step backward along the scrolling axis. */
void ScrollListBase_MovePrevLine(void *arg0) {
    if (((ScrollListBase *)arg0)->unkA4 == 0) {
        ListCursor_MoveUp(&((ScrollListBase *)arg0)->cursor);
    } else {
        ListCursor_MoveLeft(&((ScrollListBase *)arg0)->cursor);
    }
}

/* Moves the list cursor one step backward across the non-scrolling axis. */
void ScrollListBase_MovePrevCross(void *arg0) {
    if (((ScrollListBase *)arg0)->unkA4 == 0) {
        ListCursor_MoveLeft(&((ScrollListBase *)arg0)->cursor);
    } else {
        ListCursor_MoveUp(&((ScrollListBase *)arg0)->cursor);
    }
}

extern s32 ListCursor_MoveRight(void *);
extern s32 ListCursor_MoveDown(void *);
/* Moves the list cursor one step forward across the non-scrolling axis. */
void ScrollListBase_MoveNextCross(void *arg0) {
    if (((ScrollListBase *)arg0)->unkA4 == 0) {
        ListCursor_MoveRight(&((ScrollListBase *)arg0)->cursor);
    } else {
        ListCursor_MoveDown(&((ScrollListBase *)arg0)->cursor);
    }
}

extern s32 ListCursor_MoveDown(void *);
extern s32 ListCursor_MoveRight(void *);
/* Moves the list cursor one step forward along the scrolling axis. */
void ScrollListBase_MoveNextLine(void *arg0) {
    if (((ScrollListBase *)arg0)->unkA4 == 0) {
        ListCursor_MoveDown(&((ScrollListBase *)arg0)->cursor);
    } else {
        ListCursor_MoveRight(&((ScrollListBase *)arg0)->cursor);
    }
}

extern s32 ListCursor_GetCount(void *);
extern u32 lbl_1_data_14D198[];
/* Translates a logical list direction into up, down, left, or right based on list orientation. */
s32 ScrollListBase_MapDirection(u8 *arg0, s32 arg1) {
    if (((ScrollListBase *)arg0)->unkA4 == 0) {
        return arg1;
    }
    return lbl_1_data_14D198[arg1];
}

#pragma dont_inline on
#pragma optimization_level 2
/* Gets the total number of items in a scrolling list. */
s32 ScrollListBase_GetCount(u8 *arg0) {
    return ListCursor_GetCount(&((ScrollListBase *)arg0)->cursor);
}
#pragma optimization_level reset
#pragma dont_inline reset

/* Gets the currently highlighted item index in a scrolling list. */
void *ScrollListBase_GetIndex(void *arg0) {
    return (void *)ListCursor_GetIndex(&((ScrollListBase *)arg0)->cursor);
}

extern s32 ListCursor_GetPreviousIndex(void *);
/* Gets the previously highlighted item index in a scrolling list. */
void *ScrollListBase_GetPrevIndex(void *arg0) {
    return (void *)ListCursor_GetPreviousIndex(&((ScrollListBase *)arg0)->cursor);
}

#pragma dont_inline on
#pragma optimization_level 2
/* Calculates the highest line index that can appear at the top of the list. */
s32 ScrollListBase_GetMaxTopLine(u8 *arg0) {
    s32 n = ScrollListBase_GetVisibleItems(arg0) / (s32)ScrollListBase_GetPerLine(arg0);
    if (ScrollListBase_GetVisibleItems(arg0) % (s32)ScrollListBase_GetPerLine(arg0) != 0) {
        n++;
    }
    return ((ScrollListBase *)arg0)->unk1E4 - n;
}

/* Gets how many items are visible at once, capped by the total item count. */
s32 ScrollListBase_GetVisibleItems(u8 *arg0) {
    s32 a = ScrollListBase_GetCount(arg0);
    s32 b = ((ScrollListBase *)arg0)->unk214;
    if (a < b) {
        return a;
    }
    return b;
}
#pragma dont_inline reset
#pragma optimization_level reset

/* Gets how many lines are currently visible in the list window. */
s32 ScrollListBase_GetVisibleLines(u8 *arg0) {
    extern s32 ScrollListBase_ItemsToLines(u8 *, s32);
    s32 ScrollListBase_GetVisibleItems(u8 *);
    return ScrollListBase_ItemsToLines(arg0, ScrollListBase_GetVisibleItems(arg0));
}

/* Gets the total number of lines needed to hold all list items. */
s32 ScrollListBase_GetTotalLines(u8 *arg0) {
    extern s32 ScrollListBase_ItemsToLines(u8 *, s32);
    s32 ScrollListBase_GetCount(u8 *);
    return ScrollListBase_ItemsToLines(arg0, ScrollListBase_GetCount(arg0));
}

/* Divides an item count by items per line, rounding up to full lines. */
s32 ScrollListBase_ItemsToLines(u8 *arg0, s32 arg1) {
    s32 n = arg1 / (s32)ScrollListBase_GetPerLine(arg0);
    if (arg1 % (s32)ScrollListBase_GetPerLine(arg0) != 0) {
        n++;
    }
    return n;
}

/* Removes all custom per-row spacing entries from a scrolling list. */
void ScrollListBase_ClearCustomSteps(void *arg0) {
    ScrollStepList_Add(&((ScrollListBase *)arg0)->scrollSteps);
}

extern s32 fn_1_D91A0(void *);
void ScrollStepList_Reset(void *arg0);
/* Resets the custom per-row spacing list to empty. */
void ScrollListBase_ResetCustomSteps(void *arg0) {
    ScrollStepList_Reset(&((ScrollListBase *)arg0)->scrollSteps);
}
/* Clears a custom row-spacing container. */
void ScrollStepList_Reset(void *arg0) {
    ((void (*)(void *))fn_1_D91A0)(arg0);
}

/* Positions every row node in order using either uniform spacing or custom row heights. */
void ScrollListBase_LayoutRows(u8 *arg0) {
    f32 v[4] __attribute__((aligned(16)));
    s32 it1[2];
    s32 it2[2];
    s32 it3[2];
    s32 end1[2];
    s32 end2[2];
    Math_ClearVec4(v);
    if (ScrollStepList_IsEmpty((int *)(&((ScrollListBase *)arg0)->scrollSteps))) {
        for (ScrollNodeList_Begin(it1, &((ScrollListBase *)arg0)->scrollNodes); ScrollNodeList_End(end1, &((ScrollListBase *)arg0)->scrollNodes), ScrollNodeListIter_NotEqual(it1, end1); ScrollNodeListIter_Next(it1)) {
            Pane_SetPos(*(void * *)ScrollNodeListIter_Deref(it1), v);
            Vec_AddSelf(v, (u8 *)&((ScrollListBase *)arg0)->unk220);
        }
    } else {
        for (ScrollNodeList_Begin(it2, &((ScrollListBase *)arg0)->scrollNodes), ScrollStepList_Begin(it3, (s32)(&((ScrollListBase *)arg0)->scrollSteps));
             ScrollStepList_End(end2, (int *)(&((ScrollListBase *)arg0)->scrollSteps)), ((int (*)(void *, void *))ScrollStepListIter_NotEqual)(it3, end2);
             ScrollNodeListIter_Next(it2), ScrollStepListIter_Next(it3)) {
            Vec_AddSelf(v, ScrollStepListIter_Deref(it3));
            Pane_SetPos(*(void * *)ScrollNodeListIter_Deref(it2), v);
        }
    }
}

#pragma dont_inline reset
/* Checks whether the list uses uniform spacing instead of custom row heights. */
int ScrollStepList_IsEmpty(int *arg0) {
    return !ScrollStepList_GetCount(arg0);
}

int ScrollStepList_GetSize(int *);
/* Gets the number of custom row-spacing entries. */
int ScrollStepList_GetCount(int *arg0) {
    return ScrollStepList_GetSize(arg0);
}

void ScrollStepListIter_Init(void *arg0, s32 arg1, s32 arg2);
/* Creates an iterator at the start of the custom row-spacing list. */
void ScrollStepList_Begin(void *arg0, s32 arg1) {
    ScrollStepListIter_Init(arg0, 0, arg1);
}

/* Initializes a custom row-spacing iterator with an index and list pointer. */
void ScrollStepListIter_Init(void *arg0, s32 arg1, s32 arg2) {
    *(s32 *)&((ScrollStepList *)arg0)->vtbl = arg1;
    *(s32 *)&((ScrollStepList *)arg0)->size = arg2;
}

#pragma dont_inline on
/* Creates an iterator at the end of the custom row-spacing list. */
void ScrollStepList_End(void *arg0, int *arg1) {
    ScrollStepListIter_Init(arg0, ScrollStepList_GetCount(arg1), (s32)arg1);
}
#pragma dont_inline reset

/* Checks whether two custom row-spacing iterators point to different entries. */
int ScrollStepListIter_NotEqual(void) {
    return !ScrollStepListIter_Equal();
}

typedef struct ScrollStepListIter {
    /* 00 */ void *unk0;
    /* 04 */ void *unk4;
} ScrollStepListIter;

/* Checks whether two custom row-spacing iterators point to the same entry. */
int ScrollStepListIter_Equal(void *arg0, void *arg1) {
    u32 first = (u32)((ScrollStepListIter *)arg0)->unk4;
    int result = 0;
    if (first == *(u32 *)((u8 *)arg1 + 4) &&
        (u32)((ScrollStepListIter *)arg0)->unk0 == *(u32 *)arg1) {
        result = 1;
    }
    return result;
}

extern void *ScrollStepList_FindEntry(void *, void *);
void *ScrollStepListIter_Deref();
/* Gets the spacing vector at a custom row-spacing iterator's position. */
void *ScrollStepListIter_Deref(void *arg0) {
    register void *base = arg0;
    register void *field = ((ScrollStepListIter *)arg0)->unk4;
    register void *value = ((ScrollStepListIter *)base)->unk0;
    return ScrollStepList_FindEntry(field, value);
}

/* Advances a custom row-spacing iterator to the next entry. */
void ScrollStepListIter_Next(s32 *arg0) {
    *(s32 *)&((ScrollStepListIter *)arg0)->unk0 += 1;
}

void *ScrollStepList_At(void *a, void *b);
void *ScrollStepList_GetAt(void *arg0, void *arg1);

/* Sets the default spacing vector between consecutive lines. */
void ScrollListBase_SetStep(void *arg0, void *arg1) {
    Math_CopyVec4_F118((u8 *)&((ScrollListBase *)arg0)->unk220, arg1);
}

extern void *Vec_AddSelf(void *, void *);
/* Calculates the cumulative pixel offset after a given number of lines. */
void ScrollListBase_CalcOffset(void *p, s32 arg1, void *arg2) {
    u8 *arg0 = (u8 *)p;
    f32 v[4] __attribute__((aligned(16)));
    s32 i;
    Vec4_Set(arg2, 0.0f, 0.0f, 0.0f, 1.0f);
    if (((s32 (*)(void *))ScrollStepList_IsEmpty)(&((ScrollListBase *)arg0)->scrollSteps)) {
        Vec_Scale(v, (u8 *)&((ScrollListBase *)arg0)->unk220, (f32)arg1);
        Math_CopyVec4_F118(arg2, v);
    } else {
        for (i = 0; i < arg1; i++) {
            Vec_AddSelf(arg2, ScrollStepList_GetAt(&((ScrollListBase *)arg0)->scrollSteps, (void *)i));
        }
    }
}

/* Gets the custom spacing vector for a specific row index. */
void *ScrollStepList_GetAt(void *arg0, void *arg1) {
    return ScrollStepList_At(arg0, arg1);
}

#pragma dont_inline on
/* Gets the spacing vector for a single line, using custom height if present. */
void ScrollListBase_GetStepAt(u8 *arg0, void *arg1, void *arg2) {
    if (ScrollStepList_IsEmpty((int *)(&((ScrollListBase *)arg0)->scrollSteps))) {
        Math_CopyVec4_F118(arg2, (u8 *)&((ScrollListBase *)arg0)->unk220);
    } else {
        Math_CopyVec4_F118(arg2, ScrollStepList_GetAt(arg0 + OFFSET_OF(ScrollListBase, scrollSteps), arg1));
    }
}

extern s32 Input_IsTeamRightPressed(s32);
extern s32 Input_IsTeamLeftPressed(s32);
extern s32 Input_IsGroupRightPressed(void *);
extern s32 Input_IsGroupLeftPressed(void *);
extern s32 Input_GetControllerType(s32);
#pragma cplusplus on
class Unk59B6C4Pad {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual s32 vf14(s32 arg0);
};
extern "C" Unk59B6C4Pad *PadManager_GetRemote(s32, s32);
/* Checks whether shoulder or modifier buttons are currently blocking list scrolling. */
extern "C" s32 ScrollListBase_IsInputBlocked(u8 *arg0) {
    if (((ScrollListBase *)arg0)->blockShoulder != 0) {
        if (Input_IsTeamRightPressed(0) != 0 || Input_IsTeamLeftPressed(0) != 0 || Input_IsGroupRightPressed(0) != 0 || Input_IsGroupLeftPressed(0) != 0) {
            return 1;
        }
    }
    if (Input_GetControllerType(0) == 1) {
        if (PadManager_GetRemote((s32)Engine_GetPad(), 0)->vf14(0xF) != 0) {
            return 1;
        }
        if (((ScrollListBase *)arg0)->allowTrigger == 0) {
            if (PadManager_GetRemote((s32)Engine_GetPad(), 0)->vf14(0x10) != 0) {
                return 1;
            }
        }
    }
    return 0;
}
#pragma cplusplus reset

#pragma cplusplus on
/* Speeds up scrolling after a directional button is held down for several frames. */
void ScrollListBase_UpdateHoldSpeed(void *p) {
    BOOL hit = FALSE;
    Unk59B7C0Obj *arg0 = (Unk59B7C0Obj *)p;
    if (Input_IsHeld(0, ScrollListBase_MapDirection((u8 *)arg0, 0)) || Input_IsHeld(0, ScrollListBase_MapDirection((u8 *)arg0, 1))) {
        switch (arg0->vf4C()) {
        case 1:
            arg0->count--;
            break;
        }
        hit = TRUE;
    }
    if (!hit) {
        arg0->count = 8;
    }
    if (arg0->count <= 0) {
        arg0->interval = 4;
        arg0->count = 0;
        ScrollListBase_SetScrollBarFast((u8 *)arg0, 1);
    } else {
        arg0->interval = 8;
        ScrollListBase_SetScrollBarFast((u8 *)arg0, 0);
    }
}
#pragma cplusplus reset

#pragma dont_inline reset
s32 fn_1_59B8AC(void) { return 0; }

/* Controls whether holding a controller trigger still lets the list scroll. */
void ScrollListBase_SetAllowTrigger(void *arg0, s32 arg1) {
    ((ScrollListBase *)arg0)->allowTrigger = arg1;
}

/* Controls whether team or group shoulder buttons pause list scrolling. */
void ScrollListBase_SetBlockShoulder(void *arg0, s32 arg1) {
    ((ScrollListBase *)arg0)->blockShoulder = arg1;
}

/* Turns cursor-move and page-scroll sound effects on or off for a list. */
void ScrollListBase_SetSoundEnabled(u8 *arg0, u8 arg1) {
    ((ScrollListBase *)arg0)->soundEnabled = arg1;
}

/* Plays a menu sound effect if sounds are enabled for the list. */
void ScrollListBase_PlaySound(u8 *arg0, s32 arg1) {
    if (((ScrollListBase *)arg0)->soundEnabled != 0) {
        Sound_PlayEffect(Engine_GetSound(), arg1);
    }
}

/* Marks a scrolling list as active or inactive. */
void ScrollListBase_SetActive(void *arg0, s32 arg1) {
    *((u8 *)&((ScrollListBase *)arg0)->isActive) = arg1;
}

/* Checks whether a scrolling list is currently active. */
u8 ScrollListBase_IsActive(void *arg0) {
    return ((ScrollListBase *)arg0)->isActive;
}

s32 fn_1_59B91C(void) { return 0; }

s32 fn_1_59B924(void) { return 0; }

#pragma cplusplus on
/* Shows or hides the scroll bar layer of a scrolling list. */
extern "C" void ScrollListBase_SetScrollBarVisible(void *arg0, void *arg1) {
    Unk59AF9C *obj = (Unk59AF9C *)ScrollListBase_GetLayerNode(arg0, 6);
    obj->vf10(arg1);
}
#pragma cplusplus reset

/* Selects which axes are tested when hiding off-screen rows during wrap slides. */
void ScrollListBase_SetCullAxes(void *arg0, s32 arg1) {
    ((ScrollListBase *)arg0)->cullAxes = arg1;
}

/* Gets which axes are tested when hiding off-screen rows. */
s32 ScrollListBase_GetCullAxes(void *arg0) {
    return ((ScrollListBase *)arg0)->cullAxes;
}

extern u8 lbl_1_data_140888[12];
void *ScrollNodeList_Create(void *);
void *ScrollNodeChunk_Create(void *);
/* Initializes an empty chunked list of row node pointers. */
void *ScrollNodeList_Create(void *arg0) {
    u32 *fields = (u32 *)arg0;
    ((ScrollNodeList *)fields)->vtbl = (u32)lbl_1_data_140888;
    ((ScrollNodeList *)fields)->size = 0;
    *(u32 *)&((ScrollNodeList *)fields)->unk8 = 1;
    ((ScrollNodeList *)fields)->unkC = 0;
    ScrollNodeChunk_Create(&((ScrollNodeList *)arg0)->scrollNodeChunk);
    return arg0;
}

/* Appends a row node pointer to the chunked list, allocating a new block if full. */
int ScrollNodeList_Append(s32 *__restrict arg0, s32 *__restrict arg1) {
    s32 n;
    s32 t;
    ((s32 *)arg0[6])[arg0[3] + 3] = *arg1;
    n = arg0[3];
    t = arg0[1];
    arg0[3] = n + 1;
    arg0[1] = t + 1;
    if (arg0[3] >= 0x40) {
        ScrollNodeList_AddChunk(arg0);
    }
    return 1;
}

#pragma cplusplus on
class Unk59BA30 {
public:
    virtual void vf08(int);
};

/* Frees all allocated chunks of a row-node list and resets it to empty. */
extern "C" int ScrollNodeList_FreeAll(void *arg0) {
    Unk59BA30 *p;
    *(s32 *)(((char *)((ScrollNodeList *)arg0)->scrollNodeChunk.prev) + 4) = 0;
    ((ScrollNodeList *)arg0)->scrollNodeChunk.prev = 0;
    p = ((Unk59BA30 *)((ScrollNodeList *)arg0)->scrollNodeChunk.next);
    if (p != 0) {
        p->vf08(1);
    }
    *(void * *)&((ScrollNodeList *)arg0)->scrollNodeChunk.prev = &((ScrollNodeList *)arg0)->scrollNodeChunk;
    *(void * *)&((ScrollNodeList *)arg0)->scrollNodeChunk.next = &((ScrollNodeList *)arg0)->scrollNodeChunk;
    ((ScrollNodeList *)arg0)->size = 0;
    *(s32 *)&((ScrollNodeList *)arg0)->unk8 = 1;
    ((ScrollNodeList *)arg0)->unkC = 0;
    return 1;
}
#pragma cplusplus reset

/* Allocates and links a new 64-pointer block for the row-node list. */
int ScrollNodeList_AddChunk(void *arg0) {
    void *node = (void *)Memory_NewInHeap(0x10c, 1);
    if (node != 0) {
        node = ScrollNodeChunk_Create(node);
    }
    if (node == 0) {
        return 0;
    }
    ((ScrollNodeList *)node)->unk8 = ((void *)((ScrollNodeList *)arg0)->scrollNodeChunk.prev);
    ((ScrollNodeList *)node)->size = &((ScrollNodeList *)arg0)->scrollNodeChunk;
    *(void **)((char *)*(void **)((char *)arg0 + OFFSET_OF(ScrollNodeList, scrollNodeChunk.prev)) + 4) = node;
    *(void * *)&((ScrollNodeList *)arg0)->scrollNodeChunk.prev = node;
    *(s32 *)&((ScrollNodeList *)arg0)->unk8 += 1;
    ((ScrollNodeList *)arg0)->unkC = 0;
    return 1;
}

/* Looks up a custom row-spacing vector by index. */
void *ScrollStepList_At(void *a, void *b) {
    return ScrollStepList_FindEntry(a, b);
}

/* Gets the number of entries in the custom row-spacing list. */
int ScrollStepList_GetSize(int* arg0) { return (int)((ScrollStepList *)arg0)->size; }

extern u32 lbl_1_data_140894[3];
/* Initializes a 64-pointer block for the row-node list. */
void *ScrollNodeChunk_Create(void *arg0) {
    ScrollNodeChunk *self = (ScrollNodeChunk *)arg0;
    self->vtbl = lbl_1_data_140894;
    *(s32 *)&self->prev = (s32)self;
    *(s32 *)&self->next = (s32)self;
    return self;
}

/* Initializes a candidate player entry with a player ID and rating score. */
void PlayerScoreEntry_Init(void *arg0, u16 arg1, void *arg2) {
    ((PlayerScoreEntry *)arg0)->unk0 = 0;
    ((PlayerScoreEntry *)arg0)->score = arg2;
    ((PlayerScoreEntry *)arg0)->playerId = arg1;
    ((PlayerScoreEntry *)arg0)->tieBreak = 0;
    ((PlayerScoreEntry *)arg0)->qualified = 0;
}

/* Maps a player search filter index to one of the four filter category groups. */
int PlayerSearch_GetFilterGroup(int arg0) {
    int r;
    if (arg0 <= 6) {
        r = 0;
    } else if (arg0 <= 13) {
        r = 1;
    } else {
        r = 3;
        if (arg0 <= 21) {
            r = 2;
        }
    }
    return r;
}

/* Gets the first filter index belonging to a player search category group. */
int PlayerSearch_GetGroupStart(int arg0) {
    int sum = 0;
    if (arg0 >= 1) {
        sum = 7;
    }
    if (arg0 >= 2) {
        sum += 7;
    }
    if (arg0 >= 3) {
        sum += 8;
    }
    return sum;
}

/* Gets how many search filters belong to a player search category group. */
int PlayerSearch_GetGroupSize(int arg0) {
    if (arg0 == 0) {
        return 7;
    }
    if (arg0 == 1) {
        return 7;
    }
    if (arg0 == 2) {
        return 8;
    }
    return 5;
}

#pragma cplusplus on

u32 lbl_1_data_14D198[4] = { 3, 2, 0, 1 };
void *lbl_1_data_14D1A8[20] = {
    0, 0, (void *)ScrollListBase_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage,
    (void *)ScrollListBase_UpdateBase, (void *)fn_1_59AF60, (void *)ScrollListBase_ClearCustomSteps,
    (void *)ScrollListBase_LayoutRows, (void *)ScrollListBase_InitClip, (void *)ScrollListBase_SetPosition,
    (void *)ScrollListBase_SetVisible, (void *)ScrollListBase_SetActive, (void *)ScrollListBase_IsActive,
    (void *)fn_1_59B924, (void *)fn_1_59B91C, (void *)ScrollListBase_Build, (void *)fn_1_59AE78,
    (void *)ScrollListBase_Init, (void *)fn_1_59B8AC
};
