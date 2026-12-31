/* Functions from 0x0054501C to 0x00545BF4 of ovl_main. */
#include "common.h"

#define HAVE_S549738
#pragma cplusplus on
extern "C" s32 ScrollListBase_GetVisibleItems(void *);
extern "C" int ScrollListBase_GetPerLine(void *);
extern "C" int ScrollListBase_GetExtraRows(void *);
extern "C" int ScrollListBase_GetCount(void *);
extern "C" void ScrollNodeList_Begin(void *, s32);
extern "C" void *ScrollNodeListIter_Deref(void *);
extern "C" void ScrollNodeListIter_Next(s32 *);
extern "C" void ScrollNodeList_End(void *, void *);
extern "C" int ScrollNodeListIter_NotEqual(void *, void *);
#pragma cplusplus reset
void *ScrollList_Destroy(void *, s32);
void *ScrollList_Create(void *);
extern void Memory_Delete(void *);
#pragma use_lmw_stmw on
#pragma cplusplus on
class VtObj_1_5449E8 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual int vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual int vf54(int);
    virtual void vf58();
};
typedef void (VtObj_1_5449E8::*PMF_1_5449E8)();
extern "C" void ScrollList_Update(void *);
class VtObj547988 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44(); virtual void vf48(); virtual void *vf4C(); };
#pragma cplusplus reset
void SeasonLayout_GetPictureSpanByPair(void *, void *, void *);
void SeasonLayout_GetPicturePosition(void *, void *, s32);
void ScrollList_Build(void *);
void ListCursor_SetIndex(void *, s32);
extern void CursorFrame_SetStill(void *);
extern int ListCursor_GetIndex(void *);
extern void TabbedScrollList_UpdateHeaderPos(void *);
int TabbedScrollList_GetHeaderIndex(void *arg0);
extern void Pane_SetPos(void *, void *);
extern void Vec_Scale2(void *, void *, f32);
extern void Vec_Add(void *, void *, void *);
#pragma cplusplus on
class Unk546C10 {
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
    virtual int vf3C();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4C();
    virtual void vf50(void *, int);
};
extern "C" void ScrollListBase_SetActive(void *);
extern "C" int ScrollList_IsBusy(Unk546C10 *);
#pragma cplusplus reset


extern void *Memory_New(u32);
extern void *Task_Start(void *, void *, int);
extern int ScrollListBase_GetCount(void *);
void ScrollNodeListIter_Init(void *arg0, s32 arg1, s32 arg2);
void ScrollRangeListIter_Init(void *arg0, s32 arg1, s32 arg2);
int fn_1_54592C();
int ScrollNodeList_GetSize();
#pragma cplusplus on
class VtObj_1_540674 {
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
    virtual void vf40(int);
};
#pragma cplusplus reset


#pragma cplusplus reset
#pragma cplusplus on
class VtObj_1_548394 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int);
};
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

extern "C" void ScrollListBase_ClearCustomSteps(void);
extern "C" void ScrollListBase_Init(void *, void *, s32);
extern "C" void ScrollListBase_InitClip(void);
extern "C" void ScrollListBase_IsActive(void);
extern "C" void ScrollListBase_SetPosition(void);
extern "C" void ScrollListBase_SetVisible(void);
extern "C" int ScrollList_GetMovedFlag(void *arg0);
extern "C" int ScrollList_IsCursorActive(const void *arg0);
extern "C" int ScrollList_IsFocusedObject(VtObj547988 *arg0, void *arg1);
extern "C" int ScrollList_IsSliding(void *arg0);
extern "C" void ScrollList_Relayout(void *arg0);
extern "C" void ScrollList_SetCursorActive(void *arg0, s32 arg1, s32 arg2);
extern "C" void ScrollList_SetInputActive(Unk546C10 *arg0, void *arg1);
extern "C" void ScrollList_SetPageCurrent(void *arg0, u8 *arg1);
extern "C" void ScrollList_SetPageTotal(s32 arg0, s32 arg1);
extern "C" s32 TabbedScrollList_GetEvent(void *arg0);
extern "C" s32 TabbedScrollList_IsBusy(void *arg0);
extern "C" void TabbedScrollList_SetEnabled(void *arg0, s32 arg1);
extern "C" void fn_1_5451E8(void *arg0);
extern "C" void fn_1_54566C(void *);
extern "C" void fn_1_546FE4(void *arg0);
extern "C" void fn_1_547984(void);
extern "C" void UpdateTask_TryCast(void);
extern "C" void UpdateTask_OnMessage(void);

#pragma cplusplus reset


extern void *Task_Start(void *, void *, int);
extern int ScrollListBase_GetCount(void *);
#pragma dont_inline reset


#pragma dont_inline reset


extern void *Memory_New(u32);
extern void Screen_AttachNode(void *, void *);
#pragma cplusplus on
extern "C" void Memory_Delete(void *);
#pragma cplusplus reset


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


extern void Memory_Delete(void *);
extern void *Memory_New(u32);
extern void Screen_AttachNode(void *, void *);


#pragma cplusplus on
#pragma dont_inline on
#pragma dont_inline reset
#pragma cplusplus reset


#pragma dont_inline on
#pragma dont_inline reset

extern void Memory_Delete(void*);

#pragma dont_inline on
#pragma dont_inline reset

void *ScrollList_Create(void *);


extern void Math_ClearVec4(void *);
#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on


void *ScrollList_Create(void *);
#pragma cplusplus on
extern "C" void *ScrollList_Create(void *);
#pragma cplusplus reset


#pragma cplusplus on
extern "C" void Math_CopyVec4_F118(void *, void *);
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern void fn_1_54566C(void *);
extern unsigned int Node_IsVisible(void *);
extern int CursorFrame_IsBlinking(void *);
extern s32 TabbedScrollList_HasHeader(void *arg0);
void SeasonLayout_GetPictureSpanByPair(void *, void *, void *);
void SeasonLayout_GetPicturePosition(void *, void *, s32);
void ScrollList_Build(void *);
void ListCursor_SetIndex(void *, s32);

#pragma cplusplus on


#pragma cplusplus on
extern "C" s32 ScrollList_ResetToTop(void *, s32);
#pragma cplusplus reset


#pragma cplusplus on
extern "C" s32 TabbedScrollList_IsHeaderActive(void *arg0);
#pragma cplusplus reset


#pragma dont_inline on
/* Moves the tab bar cursor graphic to match the currently selected tab. */
void TabbedScrollList_UpdateHeaderPos(void *arg0) {
    u8 b[0x10] __attribute__((aligned(16)));
    u8 a[0x10] __attribute__((aligned(16)));
    Vec_Scale2(a, (u8 *)arg0 + 0x8C0, (f32)TabbedScrollList_GetHeaderIndex(arg0));
    Vec_Add(b, (u8 *)arg0 + 0x8D0, a);
    Pane_SetPos(*(void **)((u8 *)arg0 + 0x94C), b);
}
#pragma dont_inline reset

#pragma cplusplus reset

/* Selects a specific tab and moves the tab bar cursor to it. */
void TabbedScrollList_SetHeaderIndex(void *arg0) {
    ((void (*)(void *))ListCursor_SetIndex)((u8 *)arg0 + 0x8E0);
    TabbedScrollList_UpdateHeaderPos(arg0);
}

/* Gets the index of the currently selected tab. */
int TabbedScrollList_GetHeaderIndex(void *arg0) {
    return ListCursor_GetIndex((u8 *)arg0 + 0x8E0);
}

#pragma cplusplus on
/* Shows or hides the tab bar cursor and toggles its blinking. */
extern "C" void TabbedScrollList_SetHeaderActive(void *arg0, s32 arg1) {
    (*(Unk546C10 **)((u8 *)arg0 + 0x94C))->vf10();
    ((void (*)(void *, s32))CursorFrame_SetStill)(*(void **)((u8 *)arg0 + 0x94C), arg1 == 0);
}
#pragma cplusplus reset

#pragma dont_inline on
/* Enables or disables input for both the tab bar and its scrolling list. */
void TabbedScrollList_SetEnabled(void *arg0, s32 arg1) {
    *((u8 *)arg0 + 0x953) = arg1;
    ScrollListBase_SetActive(arg0);
    TabbedScrollList_SetHeaderActive(arg0, arg1);
}
#pragma dont_inline reset
/* Checks whether the tab bar cursor is currently visible and blinking. */
s32 TabbedScrollList_IsHeaderActive(void *arg0) {
    if (TabbedScrollList_HasHeader(arg0) == 0) {
        return 0;
    }
    if (Node_IsVisible(*(void **)((u8 *)arg0 + 0x94C)) == 0 || CursorFrame_IsBlinking(*(void **)((u8 *)arg0 + 0x94C)) == 0) {
        return 0;
    }
    return 1;
}

extern s32 TabbedScrollList_HasHeader(void *arg0);
extern void fn_1_546FE4(void *arg0);
extern s32 TabbedScrollList_IsEnteringHeader(void *arg0);
extern s32 TabbedScrollList_IsEnteringList(void *arg0);
extern s32 TabbedScrollList_DidHeaderMove(void *arg0);
extern int ScrollList_GetMovedFlag(void *arg0);
void fn_1_5451E8(void *arg0) {
    fn_1_546FE4(arg0);
}

/* Checks whether this scrolling list has a tab bar attached. */
s32 TabbedScrollList_HasHeader(void *arg0) {
    return *(s32 *)((u8 *)arg0 + 0x94C) != 0;
}

/* Reports what just happened in the tabbed list, such as moving tabs or changing focus. */
s32 TabbedScrollList_GetEvent(void *arg0) {
    if (TabbedScrollList_IsEnteringHeader(arg0) != 0) {
        return 3;
    }
    if (TabbedScrollList_IsEnteringList(arg0) != 0) {
        return 1;
    }
    if (*(s32 *)((u8 *)arg0 + 0x8B0) == 4) {
        return 0;
    }
    if (*(s32 *)((u8 *)arg0 + 0x8B4) == 4 && *(s32 *)((u8 *)arg0 + 0x8B0) == 2) {
        return 4;
    }
    if (TabbedScrollList_DidHeaderMove(arg0) != 0) {
        return 2;
    }
    return ScrollList_GetMovedFlag(arg0);
}

int TabbedScrollList_GetHeaderIndex(void *arg0);
/* Checks whether the tab bar selection moved on this frame. */
s32 TabbedScrollList_DidHeaderMove(void *arg0) {
    return *(u8 *)((u8 *)arg0 + 0x950);
}

extern void Vec_Scale2(void *, void *, f32);
extern void Vec_Add(void *, void *, void *);
/* Checks whether focus is starting to move from the list to the tab bar. */
s32 TabbedScrollList_IsEnteringHeader(void *arg0) {
    return *(s32 *)((u8 *)arg0 + 0x8B0) == 1;
}

/* Checks whether focus is moving from the tab bar into the list. */
s32 TabbedScrollList_IsEnteringList(void *arg0) {
    return *(s32 *)((u8 *)arg0 + 0x8B0) == 3;
}

/* Checks whether focus is currently inside the scrolling list. */
s32 TabbedScrollList_IsInList(void *arg0) {
    return *(s32 *)((u8 *)arg0 + 0x8B0) == 0;
}

/* Checks whether the tabbed list is currently sliding or switching focus. */
s32 TabbedScrollList_IsBusy(void *arg0) {
    if (*(s32 *)((u8 *)arg0 + 0x8B4) == 0 && *(s32 *)((u8 *)arg0 + 0x8B0) == 1) {
        return 1;
    }
    return ScrollList_IsBusy(arg0);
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
        fn_1_D8C2C((u8 *)arg0 + 0x664, -1);
        ScrollListBase_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

typedef struct Bits_1_8AC {
    u8 a80 : 1; u8 a40 : 1; u8 a20 : 1; u8 a10 : 1; u8 a08 : 1; u8 a04 : 1; u8 a02 : 1; u8 a01 : 1;
    u8 b80 : 1; u8 b40 : 1; u8 b20 : 1; u8 b10 : 1; u8 b08 : 1; u8 b04 : 1; u8 b02 : 1; u8 b01 : 1;
    u8 c80 : 1; u8 c40 : 1; u8 c20 : 1; u8 c10 : 1; u8 c0F : 4;
} Bits_1_8AC;
typedef struct ListOwner545930 {
    u8 pad0[0xAC];
    s32 unkAC[2];
    u8 padB4[0x7F8];
    Bits_1_8AC flags;
} ListOwner545930;
extern void *lbl_1_data_146548[];
extern void *lbl_1_data_1465AC[3];
void ScrollListBase_Create(void *);
void Math_ClearVec4(void *);
void *ScrollRangeList_Init(void *);
void *ScrollRangeList_Create(void *);
/* Sets up a new scrolling list with its cursor state, flags, and visible-row buffer. */
void *ScrollList_Create(void *arg0) {
    Bits_1_8AC *bits;
    ScrollListBase_Create(arg0);
    M2C_FIELD(arg0, void **, 0) = ((u8 *)lbl_1_data_146548);
    ScrollRangeList_Init((u8 *)arg0 + 0x664);
    M2C_FIELD(arg0, s32 *, 0x884) = 0;
    Math_ClearVec4((u8 *)arg0 + 0x890);
    M2C_FIELD(arg0, s32 *, 0x8A4) = 0;
    M2C_FIELD(arg0, s32 *, 0x8A8) = 0;
    bits = (Bits_1_8AC *)((u8 *)arg0 + 0x8AC);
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
void Slide_SetForgetsAtEnd(void *, s32);
/* Builds the base nodes of a scrolling list and configures its slide animation. */
void ScrollList_Build(void *arg0) {
    ScrollListBase_Build(arg0);
    Slide_SetForgetsAtEnd(ScrollListBase_GetSlide(arg0), 1);
}

void SeasonLayout_GetPicturePosition(void *, void *, s32);
void SeasonLayout_GetPictureSpanByPair(void *, void *, void *);
void ScrollList_Init(void *, s32, void *, void *, s32, s32, s32);
#pragma use_lmw_stmw on
/* Sets up a scrolling list's spacing and starting position from layout coordinates. */
void ScrollList_InitByIds(void *arg0, s32 arg1, void *arg2, s32 *arg3, s32 arg4, s32 arg5, s32 arg6) {
    f32 b[4] __attribute__((aligned(16)));
    f32 a[4] __attribute__((aligned(16)));
    SeasonLayout_GetPicturePosition(a, arg2, *arg3);
    SeasonLayout_GetPictureSpanByPair(b, arg2, arg3);
    ScrollList_Init(arg0, arg1, b, a, arg4, arg5, arg6);
}

#pragma cplusplus on
class VtObj_1_5455C0 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(int);
};
extern "C" void ScrollListBase_Init(void *, void *, s32);
extern "C" void Math_CopyVec4_F118(void *, void *);
extern "C" void ScrollListBase_SetPerLine(void *, s32);
extern "C" s32 ListCursor_GetPerLine(void *);
extern "C" void ScrollList_SetCount(u8 *, s32, s32);
extern "C" s32 ScrollListBase_GetVisibleLines(void *);
/* Prepares a list that scrolls: its rows, columns and place on the screen. */
extern "C" void ScrollList_Init(void *arg0, s32 arg1, void *arg2, void *arg3, s32 arg4, s32 arg5, s32 arg6) {
    ScrollListBase_Init(arg0, arg2, arg4);
    M2C_FIELD(arg0, s32 *, 0x884) = arg1;
    Math_CopyVec4_F118((u8 *)arg0 + 0x890, arg3);
    ScrollListBase_SetPerLine(arg0, arg6);
    ScrollList_SetCount((u8 *)arg0, arg5, ListCursor_GetPerLine((u8 *)arg0 + 0x38));
    M2C_FIELD(arg0, s32 *, 0x8A0) = ScrollListBase_GetVisibleLines(arg0) - 2;
    ((VtObj_1_5455C0 *)arg0)->vf24(0);
    ScrollList_ResetToTop(arg0, 0);
}

extern "C" s32 ScrollList_NeedsScroll(void *);
extern "C" s32 ScrollListBase_GetMaxTopLine(void *);
extern "C" void ScrollBar_SetPosition(void *, s32, s32);
extern "C" void fn_1_54566C(void *arg0) {
}

/* Clamps the top row of a scrolling list and syncs its scroll bar thumb. */
extern "C" void ScrollList_UpdateScrollBar(void *arg0) {
    if (*(void **)((u8 *)arg0 + 0xA8) != 0) {
        if (ScrollList_NeedsScroll(arg0) == 0) {
            ScrollBar_SetPosition(*(void **)((u8 *)arg0 + 0xA8), 0, 1);
        } else {
            s32 n = ScrollListBase_GetMaxTopLine(arg0);
            if (*(s32 *)((u8 *)arg0 + 0x1E0) > n) {
                *(s32 *)((u8 *)arg0 + 0x1E0) = n;
            }
            ScrollBar_SetPosition(*(void **)((u8 *)arg0 + 0xA8), *(s32 *)((u8 *)arg0 + 0x1E0) + ScrollListBase_GetVisibleLines(arg0) - 1, 0);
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
    s32 a = ScrollListBase_GetVisibleItems(arg0);
    s32 b = ScrollListBase_GetPerLine(arg0);
    s32 start = *(s32 *)((u8 *)arg0 + 0x1E0);
    if (start > 0) {
        start = b * (*(s32 *)((u8 *)arg0 + 0x1E0) - ScrollListBase_GetExtraRows(arg0));
    }
    s32 n = ScrollListBase_GetCount(arg0);
    s32 c = ScrollListBase_GetExtraRows(arg0);
    s32 m = b * (*(s32 *)((u8 *)arg0 + 0x1E0) + (c + a));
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

/* Checks whether two row-node iterators point to the same position. */
int ScrollNodeListIter_Equal(void *arg0, void *arg1) {
    u32 first = *(u32 *)((u8 *)arg0 + 4);
    int result = 0;
    if (first == *(u32 *)((u8 *)arg1 + 4) &&
        *(u32 *)arg0 == *(u32 *)arg1) {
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
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = arg2;
}

extern void *ScrollNodeList_GetSlot(void *, void *);
void *ScrollNodeListIter_Deref();
/* Gets the row node at a row-node iterator's current position. */
void *ScrollNodeListIter_Deref(void *arg0) {
    register void *base = arg0;
    register void *field = *(void **)((u8 *)arg0 + 4);
    register void *value = *(void **)base;
    return ScrollNodeList_GetSlot(field, value);
}

/* Advances a row-node iterator to the next row node. */
void ScrollNodeListIter_Next(s32 *arg0) {
    *arg0 += 1;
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
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = arg2;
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
    u32 first = *(u32 *)((u8 *)arg0 + 4);
    int result = 0;
    if (first == *(u32 *)((u8 *)arg1 + 4) &&
        *(u32 *)arg0 == *(u32 *)arg1) {
        result = 1;
    }
    return result;
}

extern void *ScrollRangeList_GetAt(void *, void *);
void *ScrollRangeListIter_Deref();
/* Gets the item-and-slot index pair at a range iterator's position. */
void *ScrollRangeListIter_Deref(void *arg0) {
    register void *base = arg0;
    register void *field = *(void **)((u8 *)arg0 + 4);
    register void *value = *(void **)base;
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
    *arg0 += 1;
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


extern "C" s32 ScrollListBase_GetVisibleItems(void *);


#pragma cplusplus reset
#pragma dont_inline reset

/* Repositions every row in a scrolling list and refreshes the cursor and scroll bar. */
void ScrollList_Relayout(void *arg0);

#pragma cplusplus on
extern "C" int ListCursor_GetIndex(void *);
extern "C" void *ScrollListBase_GetSlide(void *);
/* Tells a scrolling list how many entries it has and puts its cursor back in range. */
extern "C" void ScrollList_SetCount(u8 *arg0, s32 arg1, s32 arg2);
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
extern "C" int ScrollList_IsBusy(Unk546C10 *arg0);
#pragma cplusplus reset
#pragma cplusplus on
/* Turns scrolling list input and its cursor highlight on or off. */
extern "C" void ScrollList_SetInputActive(Unk546C10 *arg0, void *arg1);

/* Shows or hides the list cursor, toggles its blinking, and updates the scroll bar arrows. */
extern "C" void ScrollList_SetCursorActive(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset


extern unsigned int Node_IsVisible(void *);
extern void CursorFrame_SetStill(void *);
extern int ListCursor_GetIndex(void *);
extern int ScrollListBase_GetPerLine(void *);
extern int CursorFrame_IsBlinking(void *);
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
extern "C" void ScrollListBase_GetScrollPos(void *);
#pragma opt_common_subs off
#pragma use_lmw_stmw on
class V547050 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); virtual void vf14(); virtual void vf18(); virtual s32 vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual s32 vf2C(); virtual s32 vf30(); virtual void vf34(); virtual s32 vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44(); virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54(); virtual void vf58(); virtual void vf5C(s32); };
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
extern "C" int ScrollList_IsFocusedObject(VtObj547988 *arg0, void *arg1);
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
