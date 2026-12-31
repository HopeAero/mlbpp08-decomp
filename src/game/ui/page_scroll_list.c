/* Functions from 0x00595D28 to 0x0059F960 of ovl_main, found by decomp-toolkit. */
#include "common.h"
/* .rodata 0x3BFB8..0x3C030: per-level thresholds and bonuses (start of this file's .rodata) */
extern void ScrollNodeList_Begin(void *, void *);
extern void **ScrollNodeListIter_Deref(void *);
extern void ScrollNodeListIter_Next(void *);
extern void ScrollNodeList_End(void *, void *);
extern int ScrollNodeListIter_NotEqual(void *, void *);
extern void Memory_Delete(void *);

extern void Pane_SetPos(void *, void *);
extern void *Pane_GetRect();

void *ScrollListBase_GetIndex(void *arg0);
extern s32 ListCursor_GetCount(void *);
extern s32 ScrollListBase_GetVisibleItems(u8 *);
extern void Math_ClearVec4(void *);
extern void ScrollListBase_CalcOffset(void *, s32, void *);
extern void ScrollBar_SetPosition(void *, s32, s32);
extern s32 ScrollListBase_GetCount(u8 *);

#pragma cplusplus on
class Unk59A094 {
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
    virtual void vf4C();
    virtual void vf50(void *, int);
};
extern "C" void ScrollListBase_SetActive(void *, s32);
class Unk59DE14Obj {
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
struct VObj59A548 { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
#pragma cplusplus reset

extern void SeasonLayout_GetPictureSpanByPair(void *, s32, s32);
extern void ScrollListBase_InitClip(u8 *, s32);
extern void Math_CopyRect(void *, void *);
extern void ScrollListBase_Build(u8 *, void *);
extern void Slide_SetForgetsAtEnd(int, s32);
extern void ListCursor_SetIndex(void *, s32);
extern void ListCursor_SetHorizontalMode(void *, s32);
extern void ListCursor_SetVerticalMode(void *, s32);

void PageScrollList_SetEdgeFade(void *, s32);
void PageScrollList_SetInputEnabled(void *, s32);
extern void Pane_SetPos(void *, void *);
void *ScrollListBase_GetContentNode(void *);
void ListCursor_SetOrientation(void *, s32);
void *Memory_New(int);
void *Task_Start(void *, void *, s32);

#pragma cplusplus on


class Unk599498 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24(s32);
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48(s32, s32);
    virtual void vf4C();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58(s32);

    u8 pad04[0x34];
    u8 unk38[0x1AC];
    s32 unk1E4;
};

extern "C" int ScrollListBase_GetSlideConst(u8 *);
extern "C" void PageScrollList_StartSlide(u8 *, s32);
extern "C" void PageScrollList_UpdateVisibleRows(u8 *, f32);
extern "C" int ScrollListBase_GetSlide(u8 *);
extern "C" void *ScrollListBase_GetContentNode(void *);

extern "C" void PageScrollList_Init(Unk599498 *, s32, s32, s32);
#pragma cplusplus reset

#pragma cplusplus on
class Unk599DE0Obj {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual int vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual int vf2C();
};
#pragma cplusplus reset

extern void *ScrollListBase_GetClipNode(void *);
extern void ScrollListBase_GetStepAt(u8 *, void *, void *);
extern void PageScrollList_SetClipRect(s32, s32);
extern int ScrollListBase_GetSlide(u8 *);
extern void ScrollListBase_SetExtraRows(char *, int);
extern void ListCursor_SetColumns(void *, s32);
extern void ListCursor_SetCount(void *, s32);

void Node_SetAlphaTree(void *);
extern void *ListCursor_GetIndex(void *);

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
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma opt_lifetimes off
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma opt_lifetimes reset
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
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
extern void *lbl_1_data_14D130[];
void *PageScrollList_Create(void *arg0, void *arg1);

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
/* Sets up a smooth-scrolling list pane without a row selection cursor. */
void *PageScrollList_Create(void *arg0, void *arg1) {
    struct {
        u8 pad[0x664];
        s32 unk664;
        u8 b7 : 1;
        u8 b6 : 1;
        u8 b5 : 1;
        u8 b4 : 1;
        u8 b3 : 1;
        u8 b2 : 1;
        u8 b1 : 1;
        u8 b0 : 1;
        u8 c7 : 1;
    } *p = arg0;
    ScrollListBase_Create(arg0, arg1);
    *(void **)arg0 = ((u8 *)lbl_1_data_14D130);
    p->unk664 = 2;
    p->b7 = 0;
    p->b6 = 1;
    p->b5 = 1;
    p->b4 = 1;
    p->b3 = 1;
    p->b2 = 0;
    p->b1 = 1;
    p->b0 = 0;
    p->c7 = 0;
    return arg0;
}

extern void *ScrollListBase_Destroy(void *, s32);
extern void Memory_Delete(void *);
/* Cleans up a smooth-scrolling list pane. */
s32 PageScrollList_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        ScrollListBase_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

#pragma cplusplus on
#pragma dont_inline on
/* Creates a smooth-scrolling list pane and attaches it to a screen. */
extern "C" void *PageScrollList_New(void *arg0, void *arg1, void *arg2) {
    void *p = Memory_New(0x670);
    if (p != 0) {
        p = PageScrollList_Create(p, arg2);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
        ((Unk59DE14Obj *)p)->vf40(arg1);
    }
    return p;
}
#pragma dont_inline reset
#pragma cplusplus reset

/* Builds the child layers of a smooth-scrolling list pane and configures its cursor orientation. */
void PageScrollList_Build(u8 *arg0, void *arg1) {
    ScrollListBase_Build(arg0, arg1);
    Slide_SetForgetsAtEnd(ScrollListBase_GetSlide(arg0), 1);
    if (*(s32 *)(arg0 + 0xA4) == 0) {
        ListCursor_SetOrientation(arg0 + 0x38, 0);
    } else {
        ListCursor_SetOrientation(arg0 + 0x38, 1);
    }
    ListCursor_SetColumns(arg0 + 0x38, 1);
    ListCursor_SetCount(arg0 + 0x38, 1);
    ListCursor_SetIndex(arg0 + 0x38, 0);
    ListCursor_SetHorizontalMode(arg0 + 0x38, 1);
    ListCursor_SetVerticalMode(arg0 + 0x38, 1);
    ScrollListBase_SetExtraRows((char *)arg0, 2);
}

/* Sets the clipping window of a smooth-scrolling list, expanding it if edge fading is enabled. */
void PageScrollList_InitClip(u8 *arg0) {
    f32 v30[4] __attribute__((aligned(16)));
    f32 v20[4] __attribute__((aligned(16)));
    f32 v10[4] __attribute__((aligned(16)));
    ((void (*)(void *))ScrollListBase_InitClip)(arg0);
    if ((arg0[0x668] >> 4) & 1) {
        Math_CopyRect(v30, Pane_GetRect(ScrollListBase_GetClipNode(arg0)));
        Math_CopyRect(v20, v30);
        Math_ClearVec4(v10);
        ScrollListBase_GetStepAt(arg0, 0, v10);
        if (*(s32 *)(arg0 + 0xA4) == 1) {
            v20[2] += v10[0];
        } else {
            v20[3] += v10[1];
        }
        PageScrollList_SetClipRect((s32)arg0, (s32)v20);
    }
}

/* Sets up a smooth-scrolling list's row spacing and counts from layout coordinates. */
void PageScrollList_InitByIds(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    u8 buf[16] __attribute__((aligned(16)));
    SeasonLayout_GetPictureSpanByPair(buf, arg3, arg4);
    PageScrollList_Init(arg0, arg1, arg2, (s32)buf);
}

#pragma cplusplus on
extern "C" void ListCursor_SetColumns(void *, s32);
extern "C" void ListCursor_SetCount(void *, s32);
extern "C" s32 ScrollListBase_CountLines(void *, s32);
/* Configures the visible rows, total rows, spacing, and clipping of a smooth-scrolling list. */
extern "C" void PageScrollList_Init(Unk599498 *self, s32 arg1, s32 arg2, s32 arg3) {
    self->vf48(arg3, arg1);
    ListCursor_SetColumns(self->unk38, 1);
    ListCursor_SetCount(self->unk38, arg2);
    self->unk1E4 = ScrollListBase_CountLines(self, 0);
    self->vf24(0);
}
#pragma cplusplus reset

extern void* ScrollListBase_GetClipNode(void *);
extern void Pane_SetRect(void*, s32);
/* Sets the visible clipping rectangle of a smooth-scrolling list. */
void PageScrollList_SetClipRect(s32 arg0, s32 arg1) {
    Pane_SetRect(ScrollListBase_GetClipNode((void *)arg0), arg1);
}

extern void ScrollListBase_ClearCustomSteps(void *);
extern void PageScrollList_SetEdgeFade(void *, s32);
/* Removes custom per-row heights and turns off edge fading on a scrolling list. */
void PageScrollList_ClearCustomSteps(void *arg0) {
    ScrollListBase_ClearCustomSteps(arg0);
    PageScrollList_SetEdgeFade(arg0, 0);
}

extern void PageScrollList_SetTopIndex(void *, s32);
extern void PageScrollList_UpdateScrollBar(u8 *);
extern void ScrollBar_SetCount(void *, s32);
#pragma cplusplus on
extern "C" void PageScrollList_ResetToTop(Unk599498 *, s32);
/* Updates the total number of rows in a smooth-scrolling list and syncs its scroll bar. */
extern "C" void PageScrollList_SetCount(u8 *arg0, s32 arg1) {
    if (arg1 != 0) {
        if ((s32)ListCursor_GetIndex(arg0 + 0x38) >= arg1) {
            PageScrollList_SetTopIndex(arg0, arg1 - 1);
        }
        ListCursor_SetColumns(arg0 + 0x38, 1);
        ListCursor_SetCount(arg0 + 0x38, arg1);
        if (arg1 <= ScrollListBase_GetVisibleItems(arg0)) {
            ScrollBar_SetCount(*(void **)(arg0 + 0xa8), ScrollListBase_GetVisibleItems(arg0));
            PageScrollList_ResetToTop((Unk599498 *)arg0, 0);
        } else {
            ScrollBar_SetCount(*(void **)(arg0 + 0xa8), arg1);
            PageScrollList_SetTopIndex(arg0, (s32)ListCursor_GetIndex(arg0 + 0x38));
        }
        PageScrollList_UpdateScrollBar(arg0);
    }
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void Sound_PlayEffect(void *, s32);
extern "C" void *Engine_GetSound(void);
extern "C" void ListCursor_MoveLeft(void *);
extern "C" void ListCursor_MoveUp(void *);
extern "C" s32 ScrollListBase_MapDirection(u8 *arg0, s32 arg1);
extern "C" void PageScrollList_CullRowsByClip(u8 *);
extern "C" s32 PageScrollList_CalcScrollDistance(u8 *arg0, s32 arg1);
/* a point at the origin: the weak copy of the header's constructor */
#pragma dont_inline on
#pragma dont_inline reset
#pragma cplusplus reset
#pragma cplusplus on
static inline int vc598F98(void *p) { return ((Unk599DE0Obj *)p)->vf2C(); }
#pragma cplusplus reset
/* the state of a list that scrolls: one bit each; the last two of the first byte and the first of the second say that a button was already held */
typedef struct { u8 pad0[0x668]; u8 bit7 : 1; u8 bit6 : 1; u8 animated : 1; u8 bit4 : 1; u8 bit3 : 1; u8 moved : 1; u8 bit1 : 1; u8 backHeld : 1; u8 nextHeld : 1; } ListState598F98;
typedef struct { f32 x; f32 y; } V598F98 __attribute__((aligned(16)));

#pragma inline_depth(8)
/* Slides the list pane backward by one row or wraps to the bottom. */
s32 PageScrollList_ScrollBackward(u8 *self) {
    V598F98 v;
    s32 t;
    s32 r;
    s32 n;
    f32 f;

    if (vc598F98((void *)ScrollListBase_GetSlide(self))) {
        return 0;
    }
    n = (s32)ListCursor_GetIndex(self + 0x38);
    if (Input_IsHeld(0, ScrollListBase_MapDirection(self, 0)) && n == 0 && (self[0x668] & 1)) {
        return 0;
    }
    t = ScrollListBase_GetVisibleItems(self);
    if (ScrollListBase_GetCount(self) <= t) {
        return 0;
    }
    ((ListState598F98 *)self)->backHeld = 1;
    if (*(s32 *)(self + 0xA4) == 0) {
        ((s32 (*)(s32))ListCursor_MoveUp)((s32)(self + 0x38));
    } else {
        ((s32 (*)(s32))ListCursor_MoveLeft)((s32)(self + 0x38));
    }
    t = (s32)ListCursor_GetIndex(self + 0x38);
    if (PageScrollList_IsIndexUnchanged(self, (void *)n)) {
        return 0;
    }
    self[0x668] |= 4;
    r = 0;
    if (n == 0) {
        ((s32 (*)(s32, s32))Sound_PlayEffect)((s32)(((s32 (*)(void))Engine_GetSound)()), (s32)(0x100E));
        PageScrollList_StartSlide(self, -PageScrollList_CalcScrollDistance(self, -1));
        *(s32 *)(self + 0x1E0) = ScrollListBase_GetCount(self) - ScrollListBase_GetVisibleItems(self);
        if ((self[0x668] >> 5) & 1) {
            ((s32 (*)(s32))PageScrollList_CullRowsByClip)((s32)(self));
        }
        ListCursor_SetIndex(self + 0x38, ScrollListBase_GetCount(self) - ScrollListBase_GetVisibleItems(self));
        r = 1;
        self[0x668] |= 0x40;
    } else {
        ((s32 (*)(s32, s32))Sound_PlayEffect)((s32)(((s32 (*)(void))Engine_GetSound)()), (s32)(0x1000));
        *(s32 *)(self + 0x1E0) -= 1;
        Math_ClearVec4(&v);
        ScrollListBase_GetStepAt(self, (void *)t, &v);
        f = *(s32 *)(self + 0xA4) == 0 ? v.y : v.x;
        PageScrollList_StartSlide(self, (s32)f);
        if ((self[0x668] >> 5) & 1) {
            PageScrollList_UpdateVisibleRows(self, 1.0f);
        }
    }
    PageScrollList_UpdateScrollBar(self);
    return r;
}
#pragma inline_depth(smart)


/* Checks whether the list's scroll index stayed the same as before. */
int PageScrollList_IsIndexUnchanged(void *arg0, void *arg1) {
    return arg1 == ListCursor_GetIndex((u8 *)arg0 + 0x38);
}
#pragma cplusplus on
typedef struct { f32 x; f32 y; } V599224 __attribute__((aligned(16)));

class C599224 { public: virtual void a(); virtual void b(); virtual void c(); virtual void d(); virtual void e(); virtual void f(); virtual void g(); virtual void h(); virtual void i(); virtual int vf2C(); };
extern "C" void ListCursor_MoveDown(void *);
extern "C" void ListCursor_MoveRight(void *);
#pragma dont_inline on
/* Slides the list pane forward by one row or wraps back to the top. */
extern "C" s32 PageScrollList_ScrollForward(void *self_, s32 force) {
    V599224 v;
    u8 *self = (u8 *)self_;
    s32 n;
    s32 r;
    f32 f;

    if (((C599224 *)ScrollListBase_GetSlide(self))->vf2C()) {
        return 0;
    }
    n = (s32)ScrollListBase_GetIndex(self);
    if (ScrollListBase_GetCount(self) <= ScrollListBase_GetVisibleItems(self)) {
        return 0;
    }
    if (Input_IsHeld(0, ScrollListBase_MapDirection(self, 1)) && ((self[0x669] >> 7) & 1)) {
        if (n >= ScrollListBase_GetCount(self) - ScrollListBase_GetVisibleItems(self) || force) {
            return 0;
        }
    }
    ((ListState598F98 *)self)->nextHeld = 1;
    if (*(s32 *)(self + 0xA4) == 0) {
        ListCursor_MoveDown(self + 0x38);
    } else {
        ListCursor_MoveRight(self + 0x38);
    }
    if (force) {
        ListCursor_SetIndex(self + 0x38, 0);
    }
    if (PageScrollList_IsIndexUnchanged(self, (void *)n)) {
        return 0;
    }
    self[0x668] |= 4;
    r = 0;
    if (n >= ScrollListBase_GetCount(self) - ScrollListBase_GetVisibleItems(self) || force) {
        Sound_PlayEffect(Engine_GetSound(), 0x100E);
        *(s32 *)(self + 0x1E0) = 0;
        PageScrollList_StartSlide(self, PageScrollList_CalcScrollDistance(self, n));
        ListCursor_SetIndex(self + 0x38, 0);
        if ((self[0x668] >> 5) & 1) {
            PageScrollList_CullRowsByClip(self);
        }
        r = 1;
        self[0x668] |= 0x40;
    } else {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        *(s32 *)(self + 0x1E0) += 1;
        Math_ClearVec4(&v);
        ScrollListBase_GetStepAt(self, (void *)n, &v);
        f = *(s32 *)(self + 0xA4) == 0 ? -v.y : -v.x;
        PageScrollList_StartSlide(self, (s32)f);
        if ((self[0x668] >> 5) & 1) {
            PageScrollList_UpdateVisibleRows(self, 1.0f);
        }
    }
    PageScrollList_UpdateScrollBar(self);
    return r;
}
#pragma dont_inline reset
#pragma cplusplus reset


#pragma cplusplus on
/* Triggers one backward scroll step through the list's virtual interface. */
extern "C" void PageScrollList_StepBackward(Unk599498 *self) { self->vf54(); }

/* Triggers one forward scroll step through the list's virtual interface. */
extern "C" void PageScrollList_StepForward(Unk599498 *self) { self->vf58(0); }

extern "C" int ScrollListBase_GetSlideConst(u8 *);
/* Checks whether the smooth-scrolling list is currently sliding. */
extern "C" void PageScrollList_IsSliding(u8 *arg0) {
    ((Unk599498 *)ScrollListBase_GetSlideConst(arg0))->vf2C();
}
class Unk5994ECObj {
public:
    virtual void vf08(); virtual void vf0C();
    virtual void vf10(s32, f32, f32); virtual void vf14();
    virtual void vf18(void *); virtual void vf1C();
};
extern "C" int ScrollListBase_GetSlide(u8 *);
extern "C" void *ScrollListBase_GetContentNode(void *);
/* Starts the slide animation of the list content by a pixel distance. */
extern "C" void PageScrollList_StartSlide(u8 *arg0, s32 arg1) {
    Unk5994ECObj *obj;
    f32 x;
    f32 y;
    if (*(s32 *)(arg0 + 0xA4) == 0) {
        obj = (Unk5994ECObj *)ScrollListBase_GetSlide(arg0);
        x = 0.0f;
        y = arg1;
        obj->vf10(*(s32 *)(arg0 + 0x1E8), x, y);
    } else {
        obj = (Unk5994ECObj *)ScrollListBase_GetSlide(arg0);
        x = arg1;
        y = 0.0f;
        obj->vf10(*(s32 *)(arg0 + 0x1E8), x, y);
    }
    ((Unk5994ECObj *)ScrollListBase_GetSlide(arg0))->vf18(ScrollListBase_GetContentNode(arg0));
    ((Unk5994ECObj *)ScrollListBase_GetSlide(arg0))->vf1C();
    if (arg1 >= 0) {
        *(s32 *)(arg0 + 0x664) = 1;
    } else {
        *(s32 *)(arg0 + 0x664) = 0;
    }
}

/* Shows rows inside the visible range plus margin, hides the rest, and refreshes edge fading. */
extern "C" void PageScrollList_UpdateVisibleRows(u8 *arg0, f32 arg1) {
    extern void *ScrollListBase_GetExtraRows(void *);
    extern void PageScrollList_SetRowAlpha(u8 *, void *, s32, f32);
    extern void PageScrollList_UpdateEdgeFade(u8 *);
    s32 it[2];
    s32 end[2];
    s32 n = (s32)ScrollListBase_GetExtraRows(arg0);
    s32 first = *(s32 *)(arg0 + 0x1E0) > n ? *(s32 *)(arg0 + 0x1E0) - n : 0;
    s32 visibleEnd = *(s32 *)(arg0 + 0x1E0) + ScrollListBase_GetVisibleItems(arg0);
    s32 last;
    s32 i;
    n = (u32)visibleEnd + n;
    last = n - 1;
    n = ScrollListBase_GetCount(arg0);
    ScrollNodeList_Begin(it, arg0 + 0xAC);
    for (i = 0; ScrollNodeList_End(end, arg0 + 0xAC), ScrollNodeListIter_NotEqual(it, end); ScrollNodeListIter_Next(it), i++) {
        if (i >= first && i <= last && i < n) {
            (*(VObj59A548 **)ScrollNodeListIter_Deref(it))->vf10(1);
            PageScrollList_SetRowAlpha(arg0, *ScrollNodeListIter_Deref(it), 1, arg1);
        } else {
            PageScrollList_SetRowAlpha(arg0, *ScrollNodeListIter_Deref(it), 0, 1.0f);
            (*(VObj59A548 **)ScrollNodeListIter_Deref(it))->vf10(0);
        }
    }
    PageScrollList_UpdateEdgeFade(arg0);
}
#pragma cplusplus reset
#pragma cplusplus on
struct R599780 { f32 l, t, r, b; } __attribute__((aligned(16)));
struct V599780 { f32 x, y; } __attribute__((aligned(16)));
/* Shows or hides rows based on whether they lie inside the clipping rectangle during wrap slides. */
extern "C" void PageScrollList_CullRowsByClip(u8 *self) {
    extern void PageScrollList_SetRowAlpha(u8 *, void *, s32, f32);
    extern s32 PageScrollList_CalcScrollDistance(u8 *, s32);
    extern s32 ListCursor_GetCount(void *);
    extern void Pane_GetWorldPos(void *, void *);
    extern void Math_CopyRect(void *, void *);
    extern s32 Pane_IsRectTransformed(void *);
    extern s32 ScrollListBase_GetCullAxes(void *);
    extern f32 Pane_GetWorldX(void *);
    extern f32 Pane_GetWorldY(void *);
    s32 it[2];
    s32 end[2];
    f32 margin;
    f32 scale;
    s32 n;
    s32 x;
    s32 y;
    s32 i;
    V599780 pos;
    R599780 rect;

    ScrollNodeList_Begin(it, self + 0xac);
    n = PageScrollList_CalcScrollDistance(self, 1);
    margin = 50.0f > (f32)n ? 50.0f : (f32)n;
    n = ListCursor_GetCount(self + 0x38);
    Pane_GetWorldPos(&pos, ScrollListBase_GetClipNode(self));
    Math_CopyRect(&rect, Pane_GetRect(ScrollListBase_GetClipNode(self)));
    if (Pane_IsRectTransformed(ScrollListBase_GetClipNode(self))) {
        rect.l += pos.x;
        rect.r += pos.x;
        rect.t += pos.y;
        rect.b += pos.y;
    }
    rect.l -= margin;
    rect.r += margin;
    rect.t -= margin;
    rect.b += margin;
    scale = ((self[0x668] >> 1) & 1) ? 0.5f : 1.0f;
    for (i = 0; (ScrollNodeList_End(end, self + 0xac), ScrollNodeListIter_NotEqual(it, end)) && i < n; ScrollNodeListIter_Next(it), i++) {
        x = (s32)Pane_GetWorldX(*ScrollNodeListIter_Deref(it));
        y = (s32)Pane_GetWorldY(*ScrollNodeListIter_Deref(it));
        s32 visible = 1;
        if (ScrollListBase_GetCullAxes(self) & 2) {
            if ((f32)x < rect.l || (f32)x > rect.r) {
                visible = 0;
            }
        }
        if (ScrollListBase_GetCullAxes(self) & 4) {
            if ((f32)y < rect.t || (f32)y > rect.b) {
                visible = 0;
            }
        }
        if (visible) {
            (*(VObj59A548 **)ScrollNodeListIter_Deref(it))->vf10(1);
            PageScrollList_SetRowAlpha(self, *ScrollNodeListIter_Deref(it), 1, scale);
        } else {
            PageScrollList_SetRowAlpha(self, *ScrollNodeListIter_Deref(it), 1, 1.0f);
            (*(VObj59A548 **)ScrollNodeListIter_Deref(it))->vf10(0);
        }
    }
}
#pragma cplusplus reset


#pragma push
#pragma opt_optimizecontrolflow off
/* Updates the opacity of a row node unless fading out is disabled. */
void PageScrollList_SetRowAlpha(u8 *arg0, void *arg1, s32 arg2, f32 arg3) {
    if (arg3 < 1.0f && arg2 == 0 && !((arg0[0x668] >> 4) & 1)) {
        return;
    }
    Node_SetAlphaTree(arg1);
}
#pragma pop

#pragma cplusplus on
extern "C" void PageScrollList_SetTopIndex(void *, s32);
/* Snaps or slides the smooth-scrolling list back to the top row. */
extern "C" void PageScrollList_ResetToTop(Unk599498 *self, s32 arg1) {
    if (arg1 == 0) {
        Pane_SetPos(ScrollListBase_GetContentNode(self), (u8 *)self + 0x1D0);
        PageScrollList_SetTopIndex(self, 0);
    } else {
        self->vf58(1);
    }
}
#pragma opt_propagation off
extern "C" s32 PageScrollList_CalcScrollDistance(u8 *arg0, s32 arg1);
typedef struct { u8 pad[0x38]; u8 sub[0x6C]; s32 kind; u8 pad2[0x1D0 - 0xA8]; f32 x1; f32 x2; u8 pad3[8]; s32 cur; } Obj599B30;
/* Jumps the smooth-scrolling list directly to a chosen top row. */
void PageScrollList_SetTopIndex(void * arg0_, s32 num) {
    u8 * arg0 = (u8 *)arg0_;
    s32 n;
    Obj599B30 *self;
    extern void Pane_SetX(f32);
    extern void Pane_SetY(f32);
    self = (Obj599B30 *)arg0;
    n = num;
    if (ListCursor_GetCount(self->sub) != 0) {
        if (ListCursor_GetCount(self->sub) - ScrollListBase_GetVisibleItems((u8 *)self) <= 0) {
            n = 0;
        } else {
            s32 max = ScrollListBase_GetCount((u8 *)self) - ScrollListBase_GetVisibleItems((u8 *)self) - 1;
            if (n >= max) n = max;
    if (self->kind == 0) {
        f32 v = self->x2 + (f32)-PageScrollList_CalcScrollDistance((u8 *)self, n);
        ScrollListBase_GetContentNode(self);
        Pane_SetY(v);
    } else {
        f32 v = self->x1 + (f32)-PageScrollList_CalcScrollDistance((u8 *)self, n);
        ScrollListBase_GetContentNode(self);
        Pane_SetX(v);
    }
        }
    ListCursor_SetIndex(self->sub, n);
    self->cur = n;
    PageScrollList_UpdateVisibleRows((u8 *)self, 1.0f);
    PageScrollList_UpdateScrollBar((u8 *)self);
    }
}
#pragma opt_propagation reset


/* Updates the scroll bar thumb position of a smooth-scrolling list. */
extern "C" void PageScrollList_UpdateScrollBar(u8 *arg0) {
    s32 n = ScrollListBase_GetVisibleItems(arg0);
    if (ListCursor_GetCount(arg0 + 0x38) <= n) {
        ScrollBar_SetPosition(*(void **)(arg0 + 0xa8), 0, 1);
    } else {
        n = ScrollListBase_GetVisibleItems(arg0);
        ScrollBar_SetPosition(*(void **)(arg0 + 0xa8), (s32)((u8 *)ScrollListBase_GetIndex(arg0) + n) - 1, 0);
    }
}

/* Calculates the pixel distance to scroll across a given number of rows. */
extern "C" s32 PageScrollList_CalcScrollDistance(u8 *arg0, s32 arg1) {
    f32 v[4] __attribute__((aligned(16)));
    if (arg1 == -1) {
        arg1 = ListCursor_GetCount(arg0 + 0x38) - ScrollListBase_GetVisibleItems(arg0);
    }
    Math_ClearVec4(v);
    if (arg1 == 0) {
        return 0;
    }
    ScrollListBase_CalcOffset(arg0, arg1, v);
    if (*(s32 *)(arg0 + 0xa4) == 0) {
        return (s32)v[1];
    }
    return (s32)v[0];
}

#pragma cplusplus on
extern "C" void PageScrollList_CullRowsByClip(u8 *);
extern "C" void PageScrollList_UpdateEdgeFade(u8 *);
extern "C" void PageScrollList_UpdateVisibleRows(u8 *, f32);
extern "C" s32 ScrollBar_IsAnimating(void *);
/* Updates row culling or edge fading while the list or scroll bar is sliding. */
extern "C" s32 PageScrollList_UpdateSlide(u8 *arg0) {
    struct S { u8 pad[0x668]; u8 a : 1; u8 b : 1; u8 c : 6; } *p = (struct S *)arg0;
    if (!((Unk599DE0Obj *)ScrollListBase_GetSlide(arg0))->vf1C() || ((Unk599DE0Obj *)ScrollListBase_GetSlide(arg0))->vf2C()) {
        if (p->b) {
            PageScrollList_CullRowsByClip(arg0);
        } else {
            PageScrollList_UpdateEdgeFade(arg0);
        }
        return 1;
    }
    if (p->b) {
        p->b = 0;
        PageScrollList_UpdateVisibleRows(arg0, 1.0f);
        return 1;
    }
    if (*(void **)(arg0 + 0xA8) != 0 && ScrollBar_IsAnimating(*(void **)(arg0 + 0xA8)) != 0) {
        return 1;
    }
    return 0;
}
#pragma cplusplus reset
#pragma cplusplus on
#pragma fp_contract off
/* Gradually fades the edge rows in and out as the list slides. */
extern "C" void PageScrollList_UpdateEdgeFade(u8 *self) {
    extern void *ScrollNodeList_GetAt(void *, s32);
    extern int ScrollNodeList_IsEmpty(void *);
    extern f32 Slide_GetProgress(u8 *);
    extern s32 ScrollListBase_GetVisibleItems(u8 *);
    f32 a;
    f32 b;
    s32 i;
    s32 next;
    u32 n;

    if ((self[0x668] >> 4) & 1) {
        if (ScrollNodeList_IsEmpty(self + 0xac) != 0 || ((self[0x668] >> 6) & 1)) return;
    a = 0.5f + 0.5f * Slide_GetProgress((u8 *)ScrollListBase_GetSlide(self));
    b = 0.5f * Slide_GetProgress((u8 *)ScrollListBase_GetSlide(self));
    if (*(s32 *)(self + 0x664) == 0) {
        i = *(s32 *)(self + 0x1e0) + ScrollListBase_GetVisibleItems(self) - 1;
    } else if (*(s32 *)(self + 0x664) == 1) {
        i = *(s32 *)(self + 0x1e0) + ScrollListBase_GetVisibleItems(self);
        b = 0.5f - b;
        a = 1.0f - (a - 0.5f);
    } else {
        i = ScrollListBase_GetVisibleItems(self);
        a = 0.5f;
        b = 0.0f;
    }
    next = i + 1;
    n = ListCursor_GetCount(self + 0x38);
    if ((u32)i < n) {
        (*(VObj59A548 **)ScrollNodeList_GetAt(self + 0xac, i))->vf10(1);
        ((void (*)(void *, f32))Node_SetAlphaTree)(*(void **)ScrollNodeList_GetAt(self + 0xac, i), a);
    }
    if ((u32)next < n) {
        (*(VObj59A548 **)ScrollNodeList_GetAt(self + 0xac, next))->vf10(1);
        ((void (*)(void *, f32))Node_SetAlphaTree)(*(void **)ScrollNodeList_GetAt(self + 0xac, next), b);
    }
    }
}
#pragma fp_contract reset
#pragma cplusplus reset


/* Gets the current completion progress of a slide animation from zero to one. */
extern "C" f32 Slide_GetProgress(u8 *arg0) {
    return *(f32 *)(arg0 + 0x20);
}

/* Turns smooth fading of the bottom edge rows on or off. */
extern "C" void PageScrollList_SetEdgeFade(void *arg0, s32 arg1) {
    struct S { u8 pad[0x668]; u8 a : 3; u8 b : 1; u8 c : 4; };
    ((S *)arg0)->b = arg1;
}

/* Turns input handling on or off for a smooth-scrolling list. */
extern "C" void PageScrollList_SetInputActive(Unk59A094 *arg0, void *arg1) {
    ScrollListBase_SetActive(arg0, (s32)arg1);
    arg0->vf50(arg1, 1);
}

/* Enables or disables directional scrolling input on a smooth-scrolling list. */
extern "C" void PageScrollList_SetInputEnabled(void *arg0, s32 arg1) {
    struct S { u8 pad[0x668]; u8 a : 4; u8 b : 1; u8 c : 3; };
    ((S *)arg0)->b = arg1;
}

#pragma cplusplus reset

/* Checks whether directional scrolling input is enabled on a smooth-scrolling list. */
int PageScrollList_IsInputEnabled(u8 *arg0) {
    return (arg0[0x668] >> 3) & 1;
}

/* Checks whether the smooth-scrolling list started scrolling on this frame. */
int PageScrollList_DidScroll(u8 *arg0) {
    return (arg0[0x668] >> 2) & 1;
}

/* Turns half-opacity fading during wrap-around slides on or off. */
void PageScrollList_SetWrapFade(u8 *arg0, int arg1) {
    struct { u8 pad[0x668]; u8 a : 6; u8 b : 1; u8 c : 1; } *p = (void *)arg0;
    p->b = arg1;
}

#pragma cplusplus on
extern "C" int Input_IsHeld(void *, int);
extern "C" s32 ScrollListBase_MapDirection(u8 *, s32);
extern "C" s32 ScrollListBase_IsInputBlocked(u8 *);
/* Reads held directional buttons to scroll the list pane backward or forward. */
extern "C" void PageScrollList_UpdateInput(void *arg0) {
    struct S {
        u8 pad[0x668];
        u8 f0 : 1; u8 f1 : 1; u8 f2 : 1; u8 f3 : 1; u8 f4 : 1; u8 f5 : 1; u8 f6 : 1; u8 f7 : 1;
        u8 g0 : 1; u8 g1 : 7;
    };
    u8 *self = (u8 *)arg0;
    ((S *)self)->f5 = 0;
    if (!PageScrollList_UpdateSlide(self) && ((S *)self)->f4 && !ScrollListBase_IsInputBlocked(self)) {
        if (!Input_IsHeld(0, ScrollListBase_MapDirection(self, 0))) {
            ((S *)self)->f7 = 0;
        }
        if (!Input_IsHeld(0, ScrollListBase_MapDirection(self, 1))) {
            ((S *)self)->g0 = 0;
        }
        if (Input_IsHeld(0, ScrollListBase_MapDirection(self, 0))) {
            ((Unk599498 *)self)->vf54();
        } else if (Input_IsHeld(0, ScrollListBase_MapDirection(self, 1))) {
            ((Unk599498 *)self)->vf58(0);
        }
    }
}
#pragma cplusplus reset

void PageScrollList_UpdateInput(void *);
void ScrollListBase_UpdateBase(void *);
void ScrollListBase_UpdateHoldSpeed(void *);
#pragma dont_inline on
/* Runs the per-frame update for a smooth-scrolling list. */
void PageScrollList_Update(void *arg0) {
    ScrollListBase_UpdateBase(arg0);
    PageScrollList_UpdateInput(arg0);
    ScrollListBase_UpdateHoldSpeed(arg0);
}
#pragma dont_inline reset

/* Sets up the shared base object used by all scrolling list widgets. */
void *ScrollListBase_Create(void *self, void *arg1);


#pragma cplusplus on
#pragma use_lmw_stmw on
/* Cleans up the shared base scrolling list, its child layers, scroll bar, and cursor. */
extern "C" void *ScrollListBase_Destroy(void *arg0, s32 arg1);
#pragma cplusplus reset

/* Saves the list origin, visible item count, row spacing, and axis orientation. */
void ScrollListBase_Init(u8 *arg0, void *arg1, s32 arg2);

#pragma dont_inline on


#pragma cplusplus on
/* Creates the scene graph layer tree, slide animator, and page counter of a scrolling list. */
extern "C" void ScrollListBase_Build(u8 *arg0, void *arg1);
#pragma cplusplus reset

#pragma dont_inline reset


/* Sets how many extra rows outside the visible area remain drawn for smooth scrolling. */
void ScrollListBase_SetExtraRows(char *arg0, int arg1);

/* Gets how many extra rows outside the visible area remain drawn. */
void *ScrollListBase_GetExtraRows(void *arg0);

#pragma cplusplus on
#pragma dont_inline on
extern "C" u8 ScrollListBase_IsActive(void *arg0);
extern "C" void ScrollListBase_LayoutRows(u8 *arg0);
extern "C" void ScrollListBase_SetPosition(void *arg0, void *arg1);
extern "C" void ScrollListBase_SetVisible(void *arg0, void *arg1);
extern "C" void fn_1_59AE78(void);
extern "C" void fn_1_59AF60(void);
extern "C" void UpdateTask_TryCast(void);
extern "C" void UpdateTask_OnMessage(void);


#pragma cplusplus reset
#pragma dont_inline reset


extern int ScrollNodeList_IsEmpty(void *);


#pragma fp_contract off
void *ScrollNodeList_GetAt(void *, s32);
int ScrollNodeList_IsEmpty(void *);
void *ScrollListBase_GetClipNode(void *arg0);
void *ScrollListBase_GetContentNode(void *arg0);
void *Pane_GetRect();
/* Calculates and enables the clipping rectangle from the first row and visible line count. */
void ScrollListBase_InitClip(u8 *self, s32 flag);
#pragma fp_contract reset


void fn_1_59AE78(void);


/* Runs the base task update for a scrolling list. */
void ScrollListBase_UpdateBase(void *arg0);

void fn_1_59AF60(void);

/* Moves the entire scrolling list to a new screen position. */
void ScrollListBase_SetPosition(void *arg0, void *arg1);

#pragma cplusplus on
/* Shows or hides the entire scrolling list. */
extern "C" void ScrollListBase_SetVisible(void *arg0, void *arg1);
#pragma cplusplus reset
extern void Pane_SetPos(void *, void *);
/* Gets the slide animator owned by a scrolling list. */
int ScrollListBase_GetSlide(u8 *arg0);

/* Gets the slide animator of a read-only scrolling list. */
int ScrollListBase_GetSlideConst(u8 *arg0);


extern void ListCursor_SetColumns(void *, s32);
extern s32 ScrollListBase_CountLines(void *, s32);

/* Gets the clipping layer node of a scrolling list. */
void *ScrollListBase_GetClipNode(void *arg0);

/* Gets the scrolling content container node of a scrolling list. */
void *ScrollListBase_GetContentNode(void *arg0);


/* Counts the total number of lines along the scrolling axis. */
s32 ScrollListBase_CountLines(void *arg0, s32 arg1);

#pragma dont_inline on
#pragma dont_inline reset

extern void ListCursor_MoveUp(void *);
extern void ListCursor_MoveLeft(void *);


extern void ListCursor_MoveRight(void *);
extern void ListCursor_MoveDown(void *);

extern void ListCursor_MoveDown(void *);
extern void ListCursor_MoveRight(void *);

extern s32 ListCursor_GetCount(void *);
/* Translates a logical list direction into up, down, left, or right based on list orientation. */
s32 ScrollListBase_MapDirection(u8 *arg0, s32 arg1);

#pragma dont_inline on
#pragma optimization_level 2
/* Gets the total number of items in a scrolling list. */
s32 ScrollListBase_GetCount(u8 *arg0);
#pragma optimization_level reset
#pragma dont_inline reset


extern void *ListCursor_GetIndex(void *);
/* Gets the currently highlighted item index in a scrolling list. */
void *ScrollListBase_GetIndex(void *arg0);


#pragma dont_inline on
#pragma optimization_level 2

/* Gets how many items are visible at once, capped by the total item count. */
s32 ScrollListBase_GetVisibleItems(u8 *arg0);
#pragma dont_inline reset
#pragma optimization_level reset


/* Removes all custom per-row spacing entries from a scrolling list. */
void ScrollListBase_ClearCustomSteps(void *arg0);


/* Positions every row node in order using either uniform spacing or custom row heights. */
void ScrollListBase_LayoutRows(u8 *arg0);

#pragma dont_inline reset


#pragma dont_inline on
#pragma dont_inline reset


/* Calculates the cumulative pixel offset after a given number of lines. */
void ScrollListBase_CalcOffset(void *p, s32 arg1, void *arg2);


#pragma dont_inline on
/* Gets the spacing vector for a single line, using custom height if present. */
void ScrollListBase_GetStepAt(u8 *arg0, void *arg1, void *arg2);

#pragma cplusplus on
/* Checks whether shoulder or modifier buttons are currently blocking list scrolling. */
extern "C" s32 ScrollListBase_IsInputBlocked(u8 *arg0);
#pragma cplusplus reset

#pragma cplusplus on
/* Speeds up scrolling after a directional button is held down for several frames. */
void ScrollListBase_UpdateHoldSpeed(void *p);
#pragma cplusplus reset

#pragma dont_inline reset


extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);

/* Marks a scrolling list as active or inactive. */
void ScrollListBase_SetActive(void *arg0, s32 arg1);

/* Checks whether a scrolling list is currently active. */
u8 ScrollListBase_IsActive(void *arg0);


/* Gets which axes are tested when hiding off-screen rows. */
s32 ScrollListBase_GetCullAxes(void *arg0);


#pragma cplusplus on

void *lbl_1_data_14D130[26] = {
    0, 0, (void *)PageScrollList_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)PageScrollList_Update,
    (void *)fn_1_59AF60, (void *)PageScrollList_ClearCustomSteps, (void *)ScrollListBase_LayoutRows,
    (void *)PageScrollList_InitClip, (void *)ScrollListBase_SetPosition, (void *)ScrollListBase_SetVisible,
    (void *)PageScrollList_SetInputActive, (void *)ScrollListBase_IsActive, (void *)PageScrollList_IsInputEnabled,
    (void *)PageScrollList_IsSliding, (void *)PageScrollList_Build, (void *)fn_1_59AE78,
    (void *)ScrollListBase_Init, (void *)PageScrollList_DidScroll, (void *)PageScrollList_SetInputEnabled,
    (void *)PageScrollList_ScrollBackward, (void *)PageScrollList_ScrollForward,
    (void *)PageScrollList_StepBackward, (void *)PageScrollList_StepForward, 0
};
