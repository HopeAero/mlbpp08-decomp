/* TabbedScrollList, ScrollList and ScrollNodeListIter. Code from 0x54501C to 0x545BF4 of ovl_main. */
#include "common.h"
#include "game/ui/scroll_list_data.h"
#include "game/ui/scroll_node_list_data.h"
#include "game/ui/scroll_range_list_data.h"
#include "game/ui/scroll_range_list_iter_data.h"
#include "game/types.h"
#include "game/ui/types.h"
#include "game/screen.h"
#include "engine/2d/update_task.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "game/roster/player_code.h"
#include "game/success/success_game_over.h"
#include "game/season/menu/season_team_voice_menu.h"
#include "game/ui/batter_grade_row.h"
#include "game/ui/stretch_frame.h"
#include "game/ui/tabbed_scroll_list_data.h"

#define HAVE_S549738
#pragma cplusplus on
extern "C" s32 ScrollListBase_GetVisibleItems(u8 *);
extern "C" void *ScrollListBase_GetPerLine(void *);
extern "C" void *ScrollListBase_GetExtraRows(void *);
extern "C" int ScrollListBase_GetCount(void *);
extern "C" void ScrollNodeList_Begin(void *, s32);
extern "C" void *ScrollNodeListIter_Deref(void *);
extern "C" void ScrollNodeListIter_Next(s32 *);
extern "C" void ScrollNodeList_End(void *, void *);
extern "C" int ScrollNodeListIter_NotEqual(void *, void *);
#pragma cplusplus reset
void *ScrollList_Destroy(void *, s32);
void *ScrollList_Create(void *);
#pragma use_lmw_stmw on
#pragma cplusplus on
typedef void (VtObj_1_5449E8::*PMF_1_5449E8)();
extern "C" void ScrollList_Update(void *);
#pragma cplusplus reset
void SeasonLayout_GetPicturePosition(void *, void *, s32);
void ScrollList_Build(void *);
extern void CursorFrame_SetStill(void *, s32);
extern void TabbedScrollList_UpdateHeaderPos(TabbedScrollList *);
int TabbedScrollList_GetHeaderIndex(void *arg0);
extern void Pane_SetPos(void *, void *);
extern void Vec_Scale2(void *, void *, f32);
extern void Vec_Add(void *, void *, void *);
#pragma cplusplus on
extern "C" void ScrollListBase_SetActive(void *);
extern "C" s32 ScrollList_IsBusy(void *);
#pragma cplusplus reset

extern int ScrollListBase_GetCount(void *);
void ScrollNodeListIter_Init(void *arg0, s32 arg1, s32 arg2);
void ScrollRangeListIter_Init(void *arg0, s32 arg1, s32 arg2);
int fn_1_54592C();
int ScrollNodeList_GetSize();

#pragma cplusplus reset
#pragma cplusplus on
struct Vec4_548 {
    f32 x, y, z, w;
    Vec4_548() {}
    Vec4_548(const Vec4_548 &o) : x(o.x), y(o.y), z(o.z), w(o.w) {}
} __attribute__((aligned(16)));
#pragma cplusplus reset

#pragma dont_inline on

#pragma cplusplus on
extern "C" void ScrollList_InitByIds(void *, s32, void *, s32 *, s32, s32, s32);

extern "C" void ScrollListBase_ClearCustomSteps(void *);
extern "C" void ScrollListBase_Init(u8 *, void *, s32);
extern "C" void ScrollListBase_InitClip(u8 *, s32);
extern "C" u8 ScrollListBase_IsActive(void *);
extern "C" void ScrollListBase_SetPosition(void *, void *);
extern "C" void ScrollListBase_SetVisible(void *, void *);
extern "C" int ScrollList_GetMovedFlag(void *arg0);
extern "C" int ScrollList_IsCursorActive(const void *arg0);
extern "C" s32 ScrollList_IsFocusedObject(void *, void *);
extern "C" int ScrollList_IsSliding(void *arg0);
extern "C" void ScrollList_Relayout(void *arg0);
extern "C" void ScrollList_SetCursorActive(void *arg0, s32 arg1, s32 arg2);
extern "C" void ScrollList_SetInputActive(void *, void *);
extern "C" void ScrollList_SetPageCurrent(void *arg0, u8 *arg1);
extern "C" void ScrollList_SetPageTotal(s32 arg0, s32 arg1);
extern "C" s32 TabbedScrollList_GetEvent(TabbedScrollList *);
extern "C" s32 TabbedScrollList_IsBusy(TabbedScrollList *);
extern "C" void TabbedScrollList_SetEnabled(void *arg0, s32 arg1);
extern "C" void fn_1_5451E8(void *arg0);
extern "C" void fn_1_54566C(void *);
extern "C" void fn_1_546FE4(void *arg0);
extern "C" void fn_1_547984(void);

#pragma cplusplus reset

extern int ScrollListBase_GetCount(void *);
#pragma dont_inline reset

#pragma dont_inline reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma dont_inline off
#pragma inline_depth(8)
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma inline_depth(8)
#pragma cplusplus on
#pragma inline_depth(8)
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
#pragma inline_depth(smart)
#pragma dont_inline reset

#pragma cplusplus reset
#pragma inline_depth(smart)

#pragma cplusplus reset
#pragma inline_depth(smart)

#pragma use_lmw_stmw on

#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma inline_depth(8)
#pragma inline_depth(smart)

#pragma cplusplus on
#pragma dont_inline on
#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset

void *ScrollList_Create(void *);

#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on

void *ScrollList_Create(void *);
#pragma cplusplus on
extern "C" void *ScrollList_Create(void *);
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern void fn_1_54566C(void *);
extern unsigned int Node_IsVisible(void *);
extern s32 TabbedScrollList_HasHeader(void *arg0);
void ScrollList_Build(void *);

#pragma cplusplus on

#pragma cplusplus on
extern "C" s32 ScrollList_ResetToTop(void *, s32);
#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 TabbedScrollList_IsHeaderActive(TabbedScrollList *);
#pragma cplusplus reset

#pragma dont_inline on
/* Moves the tab bar cursor graphic to match the currently selected tab. */
void TabbedScrollList_UpdateHeaderPos(TabbedScrollList *self) {
    u8 b[0x10] __attribute__((aligned(16)));
    u8 a[0x10] __attribute__((aligned(16)));
    Vec_Scale2(a, self->obj8C0, (f32)TabbedScrollList_GetHeaderIndex(self));
    Vec_Add(b, self->obj8D0, a);
    Pane_SetPos(self->hasHeader, b);
}
#pragma dont_inline reset

#pragma cplusplus reset

/* Selects a specific tab and moves the tab bar cursor to it. */
void TabbedScrollList_SetHeaderIndex(void *arg0, s32 arg1) {
    ((void (*)(void *))ListCursor_SetIndex)(&((TabbedScrollList *)arg0)->cursor);
    TabbedScrollList_UpdateHeaderPos(arg0);
}

/* Gets the index of the currently selected tab. */
int TabbedScrollList_GetHeaderIndex(void *arg0) {
    return ListCursor_GetIndex(&((TabbedScrollList *)arg0)->cursor);
}

#pragma cplusplus on
/* Shows or hides the tab bar cursor and toggles its blinking. */
extern "C" void TabbedScrollList_SetHeaderActive(TabbedScrollList *self, s32 arg1) {
    (((Unk546C10 *)self->hasHeader))->vf10();
    ((void (*)(void *, s32))CursorFrame_SetStill)(self->hasHeader, arg1 == 0);
}
#pragma cplusplus reset

#pragma dont_inline on
/* Enables or disables input for both the tab bar and its scrolling list. */
void TabbedScrollList_SetEnabled(void *arg0, s32 arg1) {
    ((TabbedScrollList *)arg0)->unk953 = arg1;
    ScrollListBase_SetActive(arg0);
    TabbedScrollList_SetHeaderActive(arg0, arg1);
}
#pragma dont_inline reset
/* Checks whether the tab bar cursor is currently visible and blinking. */
s32 TabbedScrollList_IsHeaderActive(TabbedScrollList *self) {
    if (TabbedScrollList_HasHeader(self) == 0) {
        return 0;
    }
    if (Node_IsVisible(self->hasHeader) == 0 || CursorFrame_IsBlinking(self->hasHeader) == 0) {
        return 0;
    }
    return 1;
}

extern s32 TabbedScrollList_HasHeader(void *arg0);
extern void fn_1_546FE4(void *arg0);
extern s32 TabbedScrollList_IsEnteringHeader(TabbedScrollList *);
extern s32 TabbedScrollList_IsEnteringList(TabbedScrollList *);
extern s32 TabbedScrollList_DidHeaderMove(TabbedScrollList *);
extern int ScrollList_GetMovedFlag(void *arg0);
void fn_1_5451E8(void *arg0) {
    fn_1_546FE4(arg0);
}

/* Checks whether this scrolling list has a tab bar attached. */
s32 TabbedScrollList_HasHeader(void *arg0) {
    return ((TabbedScrollList *)arg0)->hasHeader != 0;
}

/* Reports what just happened in the tabbed list, such as moving tabs or changing focus. */
s32 TabbedScrollList_GetEvent(TabbedScrollList *self) {
    if (TabbedScrollList_IsEnteringHeader(self) != 0) {
        return 3;
    }
    if (TabbedScrollList_IsEnteringList(self) != 0) {
        return 1;
    }
    if (self->unk8B0 == 4) {
        return 0;
    }
    if (self->unk8B4 == 4 && self->unk8B0 == 2) {
        return 4;
    }
    if (TabbedScrollList_DidHeaderMove(self) != 0) {
        return 2;
    }
    return ScrollList_GetMovedFlag(self);
}

int TabbedScrollList_GetHeaderIndex(void *arg0);
/* Checks whether the tab bar selection moved on this frame. */
s32 TabbedScrollList_DidHeaderMove(TabbedScrollList *self) {
    return self->unk950;
}

/* Checks whether focus is starting to move from the list to the tab bar. */
s32 TabbedScrollList_IsEnteringHeader(TabbedScrollList *self) {
    return self->unk8B0 == 1;
}

/* Checks whether focus is moving from the tab bar into the list. */
s32 TabbedScrollList_IsEnteringList(TabbedScrollList *self) {
    return self->unk8B0 == 3;
}

/* Checks whether focus is currently inside the scrolling list. */
s32 TabbedScrollList_IsInList(TabbedScrollList *self) {
    return self->unk8B0 == 0;
}

/* Checks whether the tabbed list is currently sliding or switching focus. */
s32 TabbedScrollList_IsBusy(TabbedScrollList *self) {
    if (self->unk8B4 == 0 && self->unk8B0 == 1) {
        return 1;
    }
    return ScrollList_IsBusy(self);
}

#pragma cplusplus on
extern "C" void *ScrollList_Create(void *);
/* Creates a new cursor-driven scrolling list and attaches it to a screen. */
extern "C" void *ScrollList_New(void *arg0, int arg1, void *arg2) {
    void *p = Memory_New(0x8B0);
    if (p != 0) {
        p = ((void *(*)(void *, void *))ScrollList_Create)(p, arg2);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
        ((VtObj_1_540674 *)p)->vf40(arg1);
    }
    return p;
}
#pragma cplusplus reset
/* Cleans up a scrolling list and its visible-row index buffer. */
void *ScrollList_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        fn_1_D8C2C(&((ScrollList *)arg0)->scrollRanges, -1);
        ScrollListBase_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

extern void *lbl_1_data_146548[];
extern void *lbl_1_data_1465AC[3];
void ScrollListBase_Create(void *);
void *ScrollRangeList_Init(void *);
void *ScrollRangeList_Create(void *);
/* Sets up a new scrolling list with its cursor state, flags, and visible-row buffer. */
void *ScrollList_Create(void *arg0) {
    Bits_1_8AC *bits;
    ScrollListBase_Create(arg0);
    M2C_FIELD(arg0, void **, 0) = ((u8 *)lbl_1_data_146548);
    ScrollRangeList_Init(&((ScrollList *)arg0)->scrollRanges);
    ((ScrollList *)arg0)->unk884 = 0;
    Math_ClearVec4(&((ScrollList *)arg0)->unk890);
    ((ScrollList *)arg0)->visibleSlot = 0;
    ((ScrollList *)arg0)->unk8A8 = 0;
    bits = (Bits_1_8AC *)&((ScrollList *)arg0)->unk8AC;
    bits->a80 = 1;
    bits->a40 = 0;
    bits->a20 = 0;
    bits->a10 = 1;
    bits->a08 = 0;
    bits->a04 = 0;
    bits->a02 = bits->a20;
    bits->a01 = 0;
    bits->b80 = 0;
    bits->b40 = 0;
    bits->b20 = 0;
    bits->b10 = 0;
    bits->b08 = 1;
    bits->b04 = 1;
    bits->b02 = 0;
    bits->b01 = 0;
    bits->c80 = 1;
    bits->c40 = 1;
    bits->c20 = 0;
    bits->c10 = 0;
    return arg0;
}

/* Sets up the visible-row index pair list inside a scrolling list. */
void *ScrollRangeList_Init(void *arg0) {
    M2C_FIELD(arg0, u32 *, 0x21C) = (u32)lbl_1_data_1465AC;
    ScrollRangeList_Create(arg0);
    return arg0;
}

void ScrollListBase_Build(void *);
void *ScrollListBase_GetSlide(void *);
/* Builds the base nodes of a scrolling list and configures its slide animation. */
void ScrollList_Build(void *arg0) {
    ScrollListBase_Build(arg0);
    Slide_SetForgetsAtEnd(ScrollListBase_GetSlide(arg0), 1);
}

void ScrollList_Init(void *, s32, void *, void *, s32, s32, s32);
#pragma use_lmw_stmw on
/* Sets up a scrolling list's spacing and starting position from layout coordinates. */
void ScrollList_InitByIds(void *arg0, s32 arg1, void *file, s32 *arg3, s32 arg4, s32 arg5, s32 arg6) {
    f32 b[4] __attribute__((aligned(16)));
    f32 a[4] __attribute__((aligned(16)));
    SeasonLayout_GetPicturePosition(a, file, *arg3);
    SeasonLayout_GetPictureSpanByPair(b, file, arg3);
    ScrollList_Init(arg0, arg1, b, a, arg4, arg5, arg6);
}

#pragma cplusplus on
class VtObj_1_5455C0 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(int);
};
extern "C" void ScrollListBase_SetPerLine(void *, s32);
extern "C" void ScrollList_SetCount(void *, s32, s32);
extern "C" s32 ScrollListBase_GetVisibleLines(void *);
/* Prepares a list that scrolls: its rows, columns and place on the screen. */
extern "C" void ScrollList_Init(void *arg0, s32 arg1, void *arg2, void *arg3, s32 arg4, s32 arg5, s32 arg6) {
    ScrollListBase_Init((u8 *)arg0, arg2, arg4);
    *(s32 *)&((ScrollList *)arg0)->unk884 = arg1;
    Math_CopyVec4_F118(&((ScrollList *)arg0)->unk890, arg3);
    ScrollListBase_SetPerLine(arg0, arg6);
    ScrollList_SetCount((u8 *)arg0, arg5, ListCursor_GetPerLine(&((ScrollList *)arg0)->base.cursor));
    ((ScrollList *)arg0)->unk8A0 = ScrollListBase_GetVisibleLines(arg0) - 2;
    ((VtObj_1_5455C0 *)arg0)->vf24(0);
    ScrollList_ResetToTop(arg0, 0);
}

extern "C" s32 ScrollList_NeedsScroll(void *);
extern "C" s32 ScrollListBase_GetMaxTopLine(void *);
extern "C" void fn_1_54566C(void *arg0) {
}

/* Clamps the top row of a scrolling list and syncs its scroll bar thumb. */
extern "C" void ScrollList_UpdateScrollBar(void *arg0) {
    if (((ScrollList *)arg0)->base.scrollBar != 0) {
        if (ScrollList_NeedsScroll(arg0) == 0) {
            ScrollBar_SetPosition(((ScrollList *)arg0)->base.scrollBar, 0, 1);
        } else {
            s32 n = ScrollListBase_GetMaxTopLine(arg0);
            if ((s32)((ScrollList *)arg0)->base.unk1E0 > n) {
                *(s32 *)&((ScrollList *)arg0)->base.unk1E0 = n;
            }
            ScrollBar_SetPosition(((ScrollList *)arg0)->base.scrollBar, (s32)((ScrollList *)arg0)->base.unk1E0 + ScrollListBase_GetVisibleLines(arg0) - 1, 0);
        }
    }
}

#pragma use_lmw_stmw on
#pragma cplusplus on
/* Shows row graphics within the visible window and hides rows scrolled off screen. */
extern "C" void ScrollList_UpdateVisibleNodes(void *arg0, s32 arg1) {
    ListOwner545930 *self = (ListOwner545930 *)arg0;
    s32 it[2];
    s32 end1[2];
    s32 end2[2];
    s32 a = ScrollListBase_GetVisibleItems((u8 *)arg0);
    s32 b = (s32)ScrollListBase_GetPerLine(arg0);
    s32 start = (s32)((ScrollList *)arg0)->base.unk1E0;
    if (start > 0) {
        start = b * ((s32)((ScrollList *)arg0)->base.unk1E0 - (s32)ScrollListBase_GetExtraRows(arg0));
    }
    s32 n = ScrollListBase_GetCount(arg0);
    s32 c = (s32)ScrollListBase_GetExtraRows(arg0);
    s32 m = b * ((s32)((ScrollList *)arg0)->base.unk1E0 + (c + a));
    if (m < n) {
        n = m;
    }
    ScrollNodeList_Begin(it, (s32)&self->unkAC);
    s32 i = 0;
    while (ScrollNodeList_End(end2, &self->unkAC), ScrollNodeListIter_NotEqual(it, end2)) {
        for (s32 j = 0; j < b && (ScrollNodeList_End(end1, &self->unkAC), ScrollNodeListIter_NotEqual(it, end1)); j++, ScrollNodeListIter_Next(it), i++) {
            if (i >= start && i < n) {
                (*(VtObj_1_548394 **)ScrollNodeListIter_Deref(it))->vf10(1);
            } else {
                (*(VtObj_1_548394 **)ScrollNodeListIter_Deref(it))->vf10(0);
            }
        }
    }
}
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma cplusplus reset
#pragma use_lmw_stmw reset

int ScrollNodeListIter_Equal(void *arg0, void *arg1);
/* Checks whether two row-node iterators point to different positions. */
int ScrollNodeListIter_NotEqual(void *arg0, void *arg1) {
    return !ScrollNodeListIter_Equal(arg0, arg1);
}

typedef struct ScrollNodeListIter {
    /* 00 */ void *unk0;
    /* 04 */ void *unk4;
} ScrollNodeListIter;

/* Checks whether two row-node iterators point to the same position. */
int ScrollNodeListIter_Equal(void *arg0, void *arg1) {
    u32 first = (u32)((ScrollNodeListIter *)arg0)->unk4;
    int result = 0;
    if (first == *(u32 *)((u8 *)arg1 + 4) &&
        (u32)((ScrollNodeListIter *)arg0)->unk0 == *(u32 *)arg1) {
        result = 1;
    }
    return result;
}

#pragma dont_inline on
/* Creates an iterator at the first row node of a scrolling list. */
void ScrollNodeList_Begin(void *arg0, s32 arg1) {
    ScrollNodeListIter_Init(arg0, 0, arg1);
}

/* Initializes a row-node iterator with an index and list pointer. */
void ScrollNodeListIter_Init(void *arg0, s32 arg1, s32 arg2) {
    ((ScrollNodeList *)arg0)->vtbl = arg1;
    *(s32 *)&((ScrollNodeList *)arg0)->size = arg2;
}

extern void *ScrollNodeList_GetSlot(void *, void *);
void *ScrollNodeListIter_Deref();
/* Gets the row node at a row-node iterator's current position. */
void *ScrollNodeListIter_Deref(void *arg0) {
    register void *base = arg0;
    register void *field = ((ScrollNodeListIter *)arg0)->unk4;
    register void *value = ((ScrollNodeListIter *)base)->unk0;
    return ScrollNodeList_GetSlot(field, value);
}

/* Advances a row-node iterator to the next row node. */
void ScrollNodeListIter_Next(s32 *arg0) {
    *(s32 *)&((ScrollNodeListIter *)arg0)->unk0 += 1;
}

/* Creates an iterator pointing past the last row node of a scrolling list. */
void ScrollNodeList_End(void *arg0, void *arg1) {
    ScrollNodeListIter_Init(arg0, fn_1_54592C(arg1), (s32)arg1);
}

int fn_1_54592C(arg0)
int *arg0;
{
    return ScrollNodeList_GetSize(arg0);
}

#pragma cplusplus on
extern "C" void *ScrollList_BuildVisibleRange(void *);
extern "C" void ScrollRangeList_Begin(void *, s32);
extern "C" void ScrollRangeList_End(void *, void *);
extern "C" int ScrollRangeListIter_NotEqual(void *, void *);
extern "C" void *ScrollRangeListIter_Deref(void *);
extern "C" void *ScrollNodeList_GetAt(void *, void *);
extern "C" void ScrollRangeListIter_Next(s32 *);
/* Hides off-screen rows and shows only the rows currently in the visible scroll window. */
extern "C" void ScrollList_RefreshVisibleRange(ListOwner545930 *arg0) {
    s32 it1[2];
    s32 it2[2];
    s32 end1[2];
    s32 end2[2];
    void *list;
    u32 idx;

    if (ScrollList_NeedsScroll(arg0) != 0 && arg0->flags.c40) {
        for (ScrollNodeList_Begin(it1, (s32)&arg0->unkAC); ScrollNodeList_End(end1, &arg0->unkAC), ScrollNodeListIter_NotEqual(it1, end1); ScrollNodeListIter_Next(it1)) {
            (*(VtObj_1_548394 **)ScrollNodeListIter_Deref(it1))->vf10(0);
        }
        list = ScrollList_BuildVisibleRange(arg0);
        for (ScrollRangeList_Begin(it2, (s32)list); ScrollRangeList_End(end2, list), ScrollRangeListIter_NotEqual(it2, end2); ScrollRangeListIter_Next(it2)) {
            idx = *(u32 *)ScrollRangeListIter_Deref(it2);
            if (idx < (u32)fn_1_54592C(&arg0->unkAC)) {
                (*(VtObj_1_548394 **)ScrollNodeList_GetAt(&arg0->unkAC, *(void **)ScrollRangeListIter_Deref(it2)))->vf10(1);
            }
        }
    }
}
#pragma cplusplus reset

/* Creates an iterator at the start of the visible-row range list. */
void ScrollRangeList_Begin(void *arg0, s32 arg1) {
    ScrollRangeListIter_Init(arg0, 0, arg1);
}
#pragma dont_inline reset

/* Initializes a visible-row range iterator with an index and list pointer. */
void ScrollRangeListIter_Init(void *arg0, s32 arg1, s32 arg2) {
    *(s32 *)&((ScrollRangeList *)arg0)->vtbl = arg1;
    *(s32 *)&((ScrollRangeList *)arg0)->size = arg2;
}

#pragma dont_inline on
/* Creates an iterator at the end of the visible-row range list. */
void ScrollRangeList_End(void *arg0, void *arg1) {
    ScrollRangeListIter_Init(arg0, ScrollRangeList_GetCount(arg1), (s32)arg1);
}

/* Gets the number of entries in the visible-row range list. */
int ScrollRangeList_GetCount(int *arg0) {
    return ScrollRangeList_GetSize(arg0);
}

int ScrollRangeListIter_Equal(void *arg0, void *arg1);
/* Checks whether two visible-row range iterators are at different positions. */
int ScrollRangeListIter_NotEqual(void *arg0, void *arg1) {
    return !ScrollRangeListIter_Equal(arg0, arg1);
}

/* Checks whether two visible-row range iterators are at the same position. */
int ScrollRangeListIter_Equal(void *arg0, void *arg1) {
    u32 first = (u32)((ScrollRangeListIter *)arg0)->unk4;
    int result = 0;
    if (first == *(u32 *)((u8 *)arg1 + 4) &&
        (u32)((ScrollRangeListIter *)arg0)->unk0 == *(u32 *)arg1) {
        result = 1;
    }
    return result;
}

extern void *ScrollRangeList_GetAt(void *, void *);
void *ScrollRangeListIter_Deref();
/* Gets the item-and-slot index pair at a range iterator's position. */
void *ScrollRangeListIter_Deref(void *arg0) {
    register void *base = arg0;
    register void *field = ((ScrollRangeListIter *)arg0)->unk4;
    register void *value = ((ScrollRangeListIter *)base)->unk0;
    return ScrollRangeList_GetAt(field, value);
}

typedef struct Owner545B4C { char pad[0xac]; s32 m_ac; } Owner545B4C;
#pragma cplusplus on
struct VObjC { virtual void v0(); virtual void v1(); virtual void v2(s32); };
#pragma cplusplus reset
int ScrollRangeList_GetCount(int *arg0);
int ScrollRangeList_GetSize(int *arg0);
void *ScrollNodeList_At(void *arg0, void *arg1);
/* Gets the row node stored at a given index in the list. */
void *ScrollNodeList_GetAt(void *arg0, void *arg1) {
    return ScrollNodeList_At(arg0, arg1);
}

/* Advances a visible-row range iterator to the next entry. */
void ScrollRangeListIter_Next(s32 *arg0) {
    *(s32 *)&((ScrollRangeListIter *)arg0)->unk0 += 1;
}

#pragma dont_inline on
#pragma cplusplus on
/* Attaches a row widget to the matching visible row slot and makes it visible. */
extern "C" void ScrollList_AttachRowWidget(Owner545B4C *arg0, VObjC *arg1, void *arg2) {
    s32 a = fn_1_54592C(&arg0->m_ac);
    if (*(u32 *)ScrollRangeListIter_Deref(arg2) < (u32)a) {
        u32 *p = (u32 *)ScrollRangeListIter_Deref(arg2);
        void **q = (void **)ScrollNodeList_GetAt(&arg0->m_ac, (void *)*p);
        Screen_AttachNode(arg1, *q);
        arg1->v2(1);
    }
}
#pragma inline_depth(8)
#pragma dont_inline off

/* Builds the list of data indices and visual slots currently visible in the scroll window. */
extern "C" void *ScrollList_BuildVisibleRange(void *self_);
#pragma inline_depth(smart)
#pragma dont_inline reset

#pragma cplusplus reset
#pragma dont_inline reset

/* Repositions every row in a scrolling list and refreshes the cursor and scroll bar. */
void ScrollList_Relayout(void *arg0);

#pragma cplusplus on
extern "C" void *ScrollListBase_GetSlide(void *);
/* Tells a scrolling list how many entries it has and puts its cursor back in range. */
extern "C" void ScrollList_SetCount(void *, s32, s32);
#pragma cplusplus reset

/* Checks whether a scrolling list has more items than fit on screen at once. */
s32 ScrollList_NeedsScroll(void *arg0);

extern void ScrollList_UpdateVisibleNodes(void *, s32);

/* Resets the highlight and scroll position back to the first item. */
s32 ScrollList_ResetToTop(void *arg0, s32 arg1);

#pragma dont_inline off
#pragma inline_depth(8)
#pragma cplusplus on
extern "C" void ScrollListBase_GetScrollPos(void *);
#pragma opt_lifetimes off
#pragma peephole off
#pragma opt_common_subs off
struct V5465E8 { f32 x, y, z, w; } __attribute__((aligned(16)));
#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma peephole reset
#pragma opt_lifetimes reset

s32 ScrollListBase_GetVisibleLines(void *);
s32 ScrollListBase_GetMaxTopLine(void *);
#pragma inline_depth(smart)
#pragma dont_inline reset

#pragma cplusplus on
/* Checks whether the list or its scroll bar is currently animating. */
extern "C" int ScrollList_IsSliding(void *arg0);
#pragma cplusplus reset

#pragma cplusplus on
/* Checks whether the scrolling list is busy sliding or finishing a scroll. */
extern "C" s32 ScrollList_IsBusy(void *);
#pragma cplusplus reset
#pragma cplusplus on
/* Turns scrolling list input and its cursor highlight on or off. */
extern "C" void ScrollList_SetInputActive(void *, void *);

/* Shows or hides the list cursor, toggles its blinking, and updates the scroll bar arrows. */
extern "C" void ScrollList_SetCursorActive(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset

extern void *ScrollListBase_GetPerLine(void *);
/* Checks whether the list cursor is currently visible and blinking. */
int ScrollList_IsCursorActive(const void *arg0);

extern s32 ScrollListBase_GetVisibleLines(void *);
extern s32 ScrollListBase_GetMaxTopLine(void *);
void fn_1_546FE4(void *arg0);

/* Updates the current page number shown on the list's page counter. */
void ScrollList_SetPageCurrent(void *arg0, u8 *arg1);

/* Updates the total page count shown on the list's page counter. */
void ScrollList_SetPageTotal(s32 arg0, s32 arg1);
#pragma cplusplus on
#pragma opt_common_subs off
#pragma use_lmw_stmw on
#define CNT547050() (((s32 (*)(void *))ScrollListBase_GetScrollPos)(self))
#define V_547050 ((V547050 *)ScrollListBase_GetSlide(self))
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern void ScrollList_UpdateVisibleNodes(void *, s32);
#pragma cplusplus on
/* Runs the per-frame update for a scrolling list, reading input and redrawing visible rows. */
extern "C" void ScrollList_Update(void *self);
#pragma cplusplus reset

void fn_1_547984(void);

#pragma cplusplus on
/* Checks whether a given UI object is the currently focused part of the list. */
extern "C" s32 ScrollList_IsFocusedObject(void *, void *);
#pragma cplusplus reset
/* Checks whether the list highlight moved on the current frame. */
int ScrollList_GetMovedFlag(void *arg0);

void *ScrollRangeList_Create(void *);
/* Initializes an empty chunked list of visible row index pairs. */
void *ScrollRangeList_Create(void *arg0);

/* Looks up an item-and-slot pair by index in the chunked range list. */
void *ScrollRangeList_GetAt(void *arg0, void *arg1);

/* Gets the number of pairs stored in the visible-row range list. */
int ScrollRangeList_GetSize(int* arg0);

/* Looks up a row node pointer by index in the chunked row-node list. */
void *ScrollNodeList_GetSlot(void *arg0, void *arg1);

#pragma dont_inline on
/* Gets a row node pointer by index from the row-node list. */
void *ScrollNodeList_At(void *arg0, void *arg1);
#pragma dont_inline reset

/* Gets the number of row nodes stored in the row-node list. */
int ScrollNodeList_GetSize(int* arg0);

void *lbl_1_data_146548[25] = {
    0, 0, (void *)ScrollList_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)ScrollList_Update,
    (void *)fn_1_547984, (void *)ScrollListBase_ClearCustomSteps, (void *)ScrollList_Relayout,
    (void *)ScrollListBase_InitClip, (void *)ScrollListBase_SetPosition, (void *)ScrollListBase_SetVisible,
    (void *)ScrollList_SetInputActive, (void *)ScrollListBase_IsActive, (void *)ScrollList_IsCursorActive,
    (void *)ScrollList_IsSliding, (void *)ScrollList_Build, (void *)fn_1_54566C, (void *)ScrollListBase_Init,
    (void *)ScrollList_GetMovedFlag, (void *)ScrollList_SetCursorActive, (void *)ScrollList_IsFocusedObject,
    (void *)fn_1_546FE4, (void *)ScrollList_SetPageCurrent, (void *)ScrollList_SetPageTotal
};

extern int fn_1_D8C2C();
void *lbl_1_data_1465AC[3] = { 0, 0, (void *)fn_1_D8C2C };
