/* Functions from 0x00545BF4 to 0x00547E0C of ovl_main. */
#include "common.h"

#define HAVE_S549738
#pragma cplusplus on
extern "C" s32 ScrollListBase_GetVisibleItems(void *);
extern "C" int ScrollListBase_GetPerLine(void *);
extern "C" int ScrollListBase_GetExtraRows(void *);
extern "C" int ScrollListBase_GetCount(void *);
#pragma cplusplus reset
int ScrollList_DidPlayMoveSound(u8 *arg0);
u32 ScrollList_IsInputEnabled(void *arg0);
void ScrollList_IsCursorVisible(void *arg0);
void ScrollRangeEntry_Copy(s32 *arg0, const s32 *arg1);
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
extern "C" s32 ScrollList_NeedsRefresh(void *);
class VtObj547988 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44(); virtual void vf48(); virtual void *vf4C(); };
#pragma cplusplus reset
extern void ScrollList_SetScrollArrows(void *, s32);
void ListCursor_SetCount(void *, s32);
void ListCursor_SetIndex(void *, s32);
extern void CursorFrame_SetStill(void *);
extern int ListCursor_GetIndex(void *);
extern void Pane_SetPos(void *, void *);
extern void Vec_Add(void *, void *, void *);
extern const f32 lbl_1_rodata_36F68;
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
extern "C" int ScrollList_IsScrollingFlagSet(void *);
extern "C" int ScrollList_JustFinishedScroll(void *);
extern "C" void ScrollListBase_SetActive(void *);
extern "C" int ScrollList_IsBusy(Unk546C10 *);
#pragma cplusplus reset


extern void *Memory_New(u32);
extern void *Task_Start(void *, void *, int);
extern int ScrollListBase_GetCount(void *);
extern int ScrollListBase_GetIndex();
extern void ScrollList_SetIndex(void *, int, int, int);
int fn_1_54592C();
int ScrollNodeList_GetSize();
void *LevelsMenu_Create(void *);
void LevelsMenu_SetExporting(void *, s32);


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
extern "C" void *ScrollListBase_GetContentNode(void *);

extern "C" int ScrollList_GetMovedFlag(void *arg0);
extern "C" int ScrollList_IsCursorActive(const void *arg0);
extern "C" int ScrollList_IsFocusedObject(VtObj547988 *arg0, void *arg1);
extern "C" int ScrollList_IsSliding(void *arg0);
extern "C" void ScrollList_Relayout(void *arg0);
extern "C" void ScrollList_SetCursorActive(void *arg0, s32 arg1, s32 arg2);
extern "C" void ScrollList_SetInputActive(Unk546C10 *arg0, void *arg1);
extern "C" void ScrollList_SetPageCurrent(void *arg0, u8 *arg1);
extern "C" void ScrollList_SetPageTotal(s32 arg0, s32 arg1);
extern "C" void fn_1_546FE4(void *arg0);
extern "C" void fn_1_547984(void);

#pragma cplusplus reset


extern void *Task_Start(void *, void *, int);
extern int ScrollListBase_GetCount(void *);
extern int ScrollListBase_GetIndex(void *);
extern void ScrollList_SetIndex(void *, int, int, int);
#pragma dont_inline reset


#pragma dont_inline reset


extern void *Memory_New(u32);


#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma dont_inline off
#pragma inline_depth(8)
#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma inline_depth(8)
#pragma cplusplus on
extern "C" void Pane_SetPosXY(void *, f32, f32);
extern "C" void *Memory_NewInHeap(s32, s32);
#pragma inline_depth(8)
#pragma cplusplus on
extern "C" void Pane_SetPosXY(void *, f32, f32);
extern "C" void *Memory_NewInHeap(s32, s32);
#pragma dont_inline off
#pragma inline_depth(8)
#pragma inline_depth(smart)
#pragma dont_inline reset

#pragma cplusplus reset
#pragma inline_depth(smart)

#pragma cplusplus reset
#pragma inline_depth(smart)


extern void *Memory_NewInHeap(s32, s32);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on


#pragma use_lmw_stmw reset
#pragma inline_depth(8)
#pragma cplusplus on
extern "C" void *Memory_NewInHeap(s32, s32);
#pragma cplusplus reset
#pragma inline_depth(smart)


extern void *Memory_New(u32);


#pragma cplusplus on
#pragma dont_inline on
#pragma dont_inline reset
#pragma cplusplus reset


/* Updates the displayed current page number, or shows a dash when zero. */
void ScrollPageCounter_SetCurrent(void *arg0, u8 *arg1);

/* Updates the displayed total page count, or shows a dash when zero. */
void ScrollPageCounter_SetTotal(void *arg0, s32 arg1);


#pragma dont_inline on
#pragma dont_inline reset


#pragma dont_inline on
#pragma dont_inline reset


extern void Math_ClearVec4(void *);
#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on


#pragma cplusplus on
extern "C" void ScrollList_SetWrapTop(u8 *, int);
extern "C" void ScrollList_SetWrapBottom(u8 *, int);
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern unsigned int Node_IsVisible(void *);
extern int CursorFrame_IsBlinking(void *);
void ListCursor_SetCount(void *, s32);
void ListCursor_SetIndex(void *, s32);

#pragma cplusplus on


#pragma cplusplus on
extern "C" s32 ScrollList_ResetToTop(void *, s32);
#pragma cplusplus reset


#pragma cplusplus on
extern "C" void ScrollList_SelectLast(void *arg0);
#pragma cplusplus reset


#pragma dont_inline on
#pragma dont_inline reset

#pragma cplusplus reset


#pragma dont_inline on
#pragma dont_inline reset

extern void fn_1_546FE4(void *arg0);
extern int ScrollList_GetMovedFlag(void *arg0);


extern void Vec_Add(void *, void *, void *);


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
void Math_ClearVec4(void *);
void *ScrollRangeList_Create(void *);


void *ScrollListBase_GetSlide(void *);

#pragma use_lmw_stmw on

#pragma cplusplus on
extern "C" void ScrollListBase_SetPerLine(void *, s32);
extern "C" void ScrollList_SetCount(u8 *, s32, s32);
extern "C" s32 ScrollListBase_GetVisibleLines(void *);

extern "C" s32 ScrollList_NeedsScroll(void *);
extern "C" s32 ScrollListBase_GetMaxTopLine(void *);

/* Clamps the top row of a scrolling list and syncs its scroll bar thumb. */
extern "C" void ScrollList_UpdateScrollBar(void *arg0);

#pragma use_lmw_stmw on
#pragma cplusplus on
/* Shows row graphics within the visible window and hides rows scrolled off screen. */
extern "C" void ScrollList_UpdateVisibleNodes(void *arg0, s32 arg1);
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma cplusplus reset
#pragma use_lmw_stmw reset


#pragma dont_inline on


extern void *ScrollNodeList_GetSlot(void *, void *);


int fn_1_54592C(arg0)
int *arg0;
{
    return ScrollNodeList_GetSize(arg0);
}

#pragma cplusplus on
extern "C" void *ScrollList_BuildVisibleRange(void *);
/* Hides off-screen rows and shows only the rows currently in the visible scroll window. */
extern "C" void ScrollList_RefreshVisibleRange(ListOwner545930 *arg0);
#pragma cplusplus reset

#pragma dont_inline reset


#pragma dont_inline on


extern void *ScrollRangeList_GetAt(void *, void *);

int ScrollRangeList_GetSize(int *arg0);
void *ScrollNodeList_At(void *arg0, void *arg1);


#pragma dont_inline on
#pragma cplusplus on
extern "C" int ScrollRangeList_Push(void *arg0, void *arg1);
extern "C" void ScrollRangeEntry_Init(void *arg0, s32 arg1, s32 arg2);
extern "C" void *ScrollListBase_GetContentNode(void *);
extern "C" int ScrollList_DidJumpLine(u8 *arg0);
extern "C" s32 ScrollListBase_GetStepAt(...);
extern "C" int ScrollRangeList_Clear(void *arg0);
#pragma inline_depth(8)
#pragma dont_inline off
extern f32 Pane_GetX(void *);
extern f32 Pane_GetY(void *);
static inline f32 abs545BF4(f32 x) { if (x >= 0.0f) return x; return -x; }

/* Builds the list of data indices and visual slots currently visible in the scroll window. */
extern "C" void *ScrollList_BuildVisibleRange(void *self_) {
    f32 pos[4] __attribute__((aligned(16)));
    f32 t;
    s32 end, i, begin;
    u8 *self = (u8 *)self_;
    ScrollRangeList_Clear(self + 0x664);
    end = ((int (*)(void *))ScrollListBase_GetIndex)(self) - *(s32 *)(self + 0x8a4);
    Math_ClearVec4(pos);
    ((void (*)(void *, s32, void *))ScrollListBase_GetStepAt)(self, 0, pos);
    if (ScrollList_DidJumpLine(self) != 0 || (self[0x8ad] >> 1 & 1)) {

        if (*(s32 *)(self + 0xa4) == 0)
            { t = Pane_GetY(ScrollListBase_GetContentNode(self)) - *(f32 *)(self + 0x1d4); t /= pos[1]; t = abs545BF4(t); }
        else
            { t = Pane_GetX(ScrollListBase_GetContentNode(self)) - *(f32 *)(self + 0x1d0); t /= pos[0]; t = abs545BF4(t); }
        if (t < 0.0f) {
            begin = 0;
        } else {
            begin = (s32)((t - (f32)ScrollListBase_GetExtraRows(self)) * (f32)ScrollListBase_GetPerLine(self));
        }
    } else {
        begin = (end - ScrollListBase_GetExtraRows(self)) * ScrollListBase_GetPerLine(self);
    }
    if (begin < 0) begin = 0;
    end = begin + ScrollListBase_GetPerLine(self) * (ScrollListBase_GetVisibleLines(self) + ScrollListBase_GetExtraRows(self) * 2);
    { s32 m = ScrollListBase_GetCount(self); if (end > m) end = m; }
    for (i = 0; begin < end; i++, begin++) {
        u8 tmp[8];
        ScrollRangeList_Push(self + 0x664, ((void *(*)(void *, s32, s32))ScrollRangeEntry_Init)(tmp, begin, i));
    }
    return self + 0x664;
}
#pragma inline_depth(smart)
#pragma dont_inline reset


extern "C" int fn_1_D90A4(void *);
extern "C" int ScrollRangeList_Append(void *, void *);
extern "C" void ListCursor_DisableEntry(void *, u16);
extern "C" s32 ScrollListBase_GetVisibleItems(void *);
/* Empties the visible-row range list. */
extern "C" int ScrollRangeList_Clear(void *arg0) {
    return fn_1_D90A4(arg0);
}

/* Adds one item-and-slot pair to the visible-row range list. */
extern "C" int ScrollRangeList_Push(void *arg0, void *arg1) {
    return ScrollRangeList_Append(arg0, arg1);
}

#pragma cplusplus reset
#pragma dont_inline reset
/* Fills an item-and-slot index pair for the visible-row range list. */
void ScrollRangeEntry_Init(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = arg2;
}

extern void ScrollListBase_LayoutRows(void *);
extern void ScrollList_UpdateCursorPos(void *, s32);
/* Repositions every row in a scrolling list and refreshes the cursor and scroll bar. */
void ScrollList_Relayout(void *arg0) {
    ScrollListBase_LayoutRows(arg0);
    ScrollList_UpdateCursorPos(arg0, 0);
}

#pragma cplusplus on
extern "C" void ListCursor_SetCount(void *, s32);
extern "C" int ListCursor_GetIndex(void *);
extern "C" void *ScrollListBase_GetSlide(void *);
extern "C" void ScrollBar_SetCount(void *, s32);
extern "C" s32 ScrollListBase_GetTotalLines(void *);
extern "C" int ScrollListBase_GetIndex(void *);
extern "C" void ScrollList_SetIndex(void *, int, int, int);
extern "C" void ScrollList_UpdateEdgeFlags(u8 *);
extern "C" int ScrollNodeList_IsEmpty(void *);
/* Tells a scrolling list how many entries it has and puts its cursor back in range. */
extern "C" void ScrollList_SetCount(u8 *arg0, s32 arg1, s32 arg2) {
    struct List545E98 {
        virtual void vf08() = 0; virtual void vf0C() = 0; virtual void vf10() = 0; virtual void vf14() = 0;
        virtual void vf18() = 0; virtual void vf1C() = 0; virtual void vf20() = 0; virtual void vf24() = 0;
        virtual void vf28() = 0; virtual void vf2C() = 0; virtual void vf30() = 0; virtual void vf34() = 0;
        virtual void vf38() = 0; virtual int vf3C() = 0; virtual void vf40() = 0; virtual void vf44() = 0;
        virtual void vf48() = 0; virtual void vf4C() = 0; virtual void vf50() = 0; virtual void vf54() = 0;
        virtual void vf58() = 0; virtual void vf5C() = 0; virtual void vf60(s32) = 0;
    };
    if (arg1 != 0 && ((List545E98 *)arg0)->vf3C() == 0) {
        ((List545E98 *)arg0)->vf60(arg1);
        if (arg1 != ScrollListBase_GetCount(arg0)) {
            ((List545E98 *)ScrollListBase_GetSlide(arg0))->vf20();
        }
        ListCursor_SetCount(arg0 + 0x38, arg1);
        ScrollListBase_SetPerLine(arg0, arg2);
        if (*(void **)(arg0 + 0xA8) != 0) {
            if (ScrollList_NeedsScroll(arg0) == 0) {
                ScrollBar_SetCount(*(void **)(arg0 + 0xA8), ScrollListBase_GetVisibleLines(arg0));
            } else {
                ScrollBar_SetCount(*(void **)(arg0 + 0xA8), ScrollListBase_GetTotalLines(arg0));
            }
        }
        if (ListCursor_GetIndex(arg0 + 0x38) >= arg1) {
            ScrollList_SetIndex(arg0, arg1 - 1, 0, 1);
        } else {
            ScrollList_SetIndex(arg0, ScrollListBase_GetIndex(arg0), 0, 1);
        }
        ScrollList_UpdateEdgeFlags(arg0);
        if (*(void **)(arg0 + 0xA8) != 0) {
            ScrollList_UpdateScrollBar(arg0);
        }
        if (ScrollNodeList_IsEmpty(arg0 + 0xAC) == 0) {
            ((List545E98 *)arg0)->vf58();
            arg0[0x8AD] |= 2;
        }
    }
}
#pragma cplusplus reset

/* Checks whether a scrolling list has no row nodes added yet. */
int ScrollNodeList_IsEmpty(void *arg0) {
    return !fn_1_54592C();
}

/* Marks a specific entry in a scrolling list as unselectable. */
void ScrollList_DisableEntry(void *arg0, s32 arg1) {
    ListCursor_DisableEntry((u8 *)arg0 + 0x38, (u16)arg1);
}

extern void *ListCursor_EnableAllEntries(void *);
/* Clears disabled-entry restrictions on the list's cursor. */
void *ScrollList_ResetDisabledEntries(void *arg0) {
    return ListCursor_EnableAllEntries((u8 *)arg0 + 0x38);
}

/* Checks whether a scrolling list has more items than fit on screen at once. */
s32 ScrollList_NeedsScroll(void *arg0) {
    s32 a = ScrollListBase_GetVisibleItems(arg0);
    s32 b = ScrollListBase_GetCount(arg0);
    return a < b;
}

/* Moves the highlight to the very last item in the scrolling list. */
void ScrollList_SelectLast(void *arg0) {
    ScrollList_SetIndex(arg0, ScrollListBase_GetCount(arg0) - 1, 1, 1);
}

/* Gets the cursor's current row or column along the scroll direction. */
void ScrollList_GetAxisPos(void *arg0) {
    extern void ScrollListBase_GetScrollPos(void *);
    ScrollListBase_GetScrollPos(arg0);
}

/* Starts sliding the list backward toward earlier items. */
void ScrollList_ScrollBackward(void *arg0, void *arg1, s32 arg2) {
    void ScrollList_StartScroll(void *, void *, s32);
    ScrollList_StartScroll(arg0, arg1, 1);
}

/* Starts sliding the list forward toward later items. */
void ScrollList_ScrollForward(void *arg0, void *arg1) {
    void ScrollList_StartScroll(void *, void *, s32);
    ScrollList_StartScroll(arg0, arg1, 0);
}
#pragma cplusplus on
extern "C" s32 ScrollListBase_PlaySound(...);
extern "C" void ScrollList_UpdateAtBottomFlag(void *arg0, s32 arg1);
extern "C" void ScrollList_UpdateAtTopFlag(void *arg0);
extern "C" void *ScrollListBase_GetContentNode(void *);
extern const f32 lbl_1_rodata_36F78[];
extern "C" s32 Vec_ScaleSelf(...);
extern "C" s32 ScrollListBase_GetStepAt(...);
extern "C" void ScrollListBase_CalcOffset(void *, void *, s32);
extern "C" s32 ScrollListBase_GetPrevIndex(...);
struct V546110 { virtual void v0(); virtual void v1(); virtual void a(f32, f32, s32); virtual void v3(); virtual void b(void *); virtual void c(); };
/* Shifts the top visible line and starts the smooth slide animation. */
extern "C" void ScrollList_StartScroll(u8 *self, s32 n, s32 flag) {
    f32 pos[4] __attribute__((aligned(16)));
    Math_ClearVec4(pos);
    if (n > 0) {
        if (flag) *(s32 *)(self + 0x1e0) -= n;
        else *(s32 *)(self + 0x1e0) += n;
        ((void (*)(void *))ScrollListBase_GetPrevIndex)(self);
        ((void (*)(void *))ScrollListBase_GetIndex)(self);
        if (n > 1) ScrollListBase_CalcOffset(self, (void *)n, (s32)pos);
        else if (!flag) ((void (*)(void *, s32, void *))ScrollListBase_GetStepAt)(self, *(s32 *)(self + 0x1e0) - 1, pos);
        else ((void (*)(void *, s32, void *))ScrollListBase_GetStepAt)(self, *(s32 *)(self + 0x1e0), pos);
        if (!flag) ((void (*)(void *, f32))Vec_ScaleSelf)(pos, *(f32 *)((u8 *)lbl_1_rodata_36F78));
        if (*(s32 *)(self + 0xa4) == 0)
            ((V546110 *)ScrollListBase_GetSlide(self))->a(0.0f, pos[1], *(s32 *)(self + 0x1e8));
        else
            ((V546110 *)ScrollListBase_GetSlide(self))->a(pos[0], 0.0f, *(s32 *)(self + 0x1e8));
        {
            void *p = ScrollListBase_GetContentNode(self);
            ((V546110 *)ScrollListBase_GetSlide(self))->b(p);
        }
        ((V546110 *)ScrollListBase_GetSlide(self))->c();
        *(u8 *)(self + 0x8ac) |= 8;
        ScrollList_UpdateAtTopFlag(self);
        ScrollList_UpdateAtBottomFlag(self, *(s32 *)(self + 0x1e4));
        if (n > 1) ((void (*)(void *, s32))ScrollListBase_PlaySound)(self, 0x100e);
        else ((void (*)(void *, s32))ScrollListBase_PlaySound)(self, 0x1000);
    }
    ScrollList_UpdateCursorPos(self, 0);
}
#pragma cplusplus reset


/* Calculates the pixel offset of the current top visible line. */
void ScrollList_GetTopOffset(u8 *arg0, s32 arg1) {
    extern void ScrollListBase_CalcOffset(void *, void *, s32);
    ScrollListBase_CalcOffset(arg0, *(void **)(arg0 + 0x1E0), arg1);
}

extern s32 ListCursor_GetColumn(void *);
extern s32 ListCursor_GetRow(void *);
extern void Pane_SetPosXY(void *, f32, f32);
extern void ScrollList_UpdateVisibleNodes(void *, s32);
/* Moves the cursor frame to the selected item and refreshes row visibility and the scroll bar. */
void ScrollList_UpdateCursorPos(void *arg0, s32 arg1) {
    extern void ScrollListBase_CalcOffset(void *, void *, s32);
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    f32 c[4] __attribute__((aligned(16)));
    s32 first = ListCursor_GetColumn((u8 *)arg0 + 0x38);
    s32 last = ListCursor_GetRow((u8 *)arg0 + 0x38);
    Math_ClearVec4(a);
    Math_ClearVec4(b);
    Math_ClearVec4(c);
    ScrollList_GetTopOffset(arg0, (s32)c);
    if (*(s32 *)((u8 *)arg0 + 0xA4) == 0) {
        ScrollListBase_CalcOffset(arg0, (void *)first, (s32)a);
        ScrollListBase_CalcOffset(arg0, (void *)last, (s32)b);
        Pane_SetPosXY(*(void **)((u8 *)arg0 + 0x884), *(f32 *)((u8 *)arg0 + 0x890) + a[0],
                    *(f32 *)((u8 *)arg0 + 0x894) + b[1] - c[1]);
    } else {
        ScrollListBase_CalcOffset(arg0, (void *)first, (s32)a);
        ScrollListBase_CalcOffset(arg0, (void *)last, (s32)b);
        Pane_SetPosXY(*(void **)((u8 *)arg0 + 0x884), *(f32 *)((u8 *)arg0 + 0x890) + a[0] - c[0],
                    *(f32 *)((u8 *)arg0 + 0x894) + b[1]);
    }
    ScrollList_UpdateVisibleNodes(arg0, arg1);
    ScrollList_UpdateScrollBar(arg0);
}

/* Resets the highlight and scroll position back to the first item. */
s32 ScrollList_ResetToTop(void *arg0, s32 arg1) {
    extern void *ScrollListBase_GetContentNode(void *);
    extern void ScrollListBase_GetScrollPos(void *);
    extern int ScrollList_RecordMove(void *, int);
    extern void ScrollList_UpdateAtBottomFlag(void *, s32);
    u8 *p = arg0;
    s32 old;

    if (ListCursor_GetIndex(p + 0x38) == 0) {
        ScrollList_UpdateCursorPos(arg0, 0);
        ScrollList_RecordMove(arg0, 0);
        p[0x8AC] |= 1;
        Pane_SetPos(ScrollListBase_GetContentNode(arg0), p + 0x1D0);
        return 0;
    }
    if (arg1 != 0) {
        u32 count = ((u32 (*)(void *))ScrollListBase_GetScrollPos)(arg0);
        *(s32 *)(p + 0x8A4) += -count;
        ((void (*)(void *, s32))ScrollList_ScrollBackward)(arg0, *(s32 *)(p + 0x8A4) < 0 ? -*(s32 *)(p + 0x8A4) : *(s32 *)(p + 0x8A4));
    }
    old = ListCursor_GetIndex(p + 0x38);
    *(s32 *)(p + 0x1E0) = 0;
    *(s32 *)(p + 0x8A8) = 0;
    *(s32 *)(p + 0x8A4) = 0;
    ListCursor_SetIndex(p + 0x38, 0);
    Pane_SetPos(ScrollListBase_GetContentNode(arg0), p + 0x1D0);
    p[0x8AC] |= 0x80;
    ScrollList_UpdateAtBottomFlag(arg0, *(s32 *)(p + 0x1E4));
    ScrollList_UpdateCursorPos(arg0, 0);
    ScrollList_RecordMove(arg0, old);
    ScrollList_UpdateVisibleNodes(arg0, 1);
    p[0x8AC] |= 1;
    return 1;
}

/* Gets which visible row slot on screen currently holds the cursor. */
s32 ScrollList_GetVisibleSlot(s32 *arg0) { return arg0[0x229]; }

/* Moves the highlight so the cursor lands on a chosen visible row slot. */
void ScrollList_SetVisibleSlot(u8 *arg0, s32 arg1, s32 arg2) {
    extern int ScrollListBase_GetIndex(void *);
    s32 d = arg1 - *(s32 *)(arg0 + 0x8A4);
    ScrollList_SetIndex(arg0, d + ScrollListBase_GetIndex(arg0), arg2, 1);
}
#pragma dont_inline off
#pragma inline_depth(8)
static inline s32 abs54683C(s32 n) { return (n >> 31 ^ n) - (n >> 31); }
typedef struct {
    u8 pad0[0x1E0]; s32 m1e0; s32 m1e4; u8 pad1e8[0x8A4 - 0x1E8]; s32 m8a4;
} S54683C;
#pragma cplusplus on
extern "C" s32 Vec_Scale(...);
extern "C" void ScrollList_FollowCursor(void *arg0, s32 delta);
extern "C" int ScrollList_RecordMove(void *arg0, int arg1);
extern "C" s32 ScrollListBase_CountLines(void *, s32);
extern "C" s32 ListCursor_GetCount(...);
extern "C" s32 ScrollListBase_SetSoundEnabled(...);
extern "C" void ScrollListBase_GetScrollPos(void *);
#pragma opt_lifetimes off
#pragma peephole off
#pragma opt_common_subs off
struct V5465E8 { f32 x, y, z, w; } __attribute__((aligned(16)));
struct S5465E8 { u8 pad[0xA4]; s32 ma4; u8 pad2[0x1E0 - 0xA8]; s32 m1e0; s32 m1e4; u8 pad3[0x8A4 - 0x1E8]; s32 m8a4; s32 m8a8; };
static inline s32 g5465E8(void *p) { return ((s32 (*)(void *))ScrollListBase_GetScrollPos)(p); }
/* Puts the cursor of a scrolling list on an entry and moves the list to it. */
void ScrollList_SetIndex(void * arg0, int a_, int b_, int c_) {
    s32 a = (s32)a_;
    s32 b = (s32)b_;
    s32 c = (s32)c_;
    s32 cc = c;
    S5465E8 *self = (S5465E8 *)arg0;
    s32 n;
    s32 cur;
    if (cc == 0) ((void (*)(void *, s32))ScrollListBase_SetSoundEnabled)(self, 0);
    n = ListCursor_GetIndex((u8 *)self + 0x38);
    if (n >= ((s32 (*)(void *))ListCursor_GetCount)((u8 *)self + 0x38)) cur = n;
    else cur = g5465E8(self);
    if (a >= ((s32 (*)(void *))ScrollListBase_GetCount)(self)) a = ((s32 (*)(void *))ScrollListBase_GetCount)(self) - 1;
    ListCursor_SetIndex((u8 *)self + 0x38, a);
    self->m8a8 = self->m8a4;
    self->m1e4 = ScrollListBase_CountLines(self, 0);
    if (ScrollList_RecordMove(self, n) == 0 && b != 0) ScrollList_FollowCursor(self, cur);
    if (((s32 (*)(void *))ScrollList_NeedsScroll)(self) == 0) {
        s32 k = ((s32 (*)(void *))ScrollListBase_GetPerLine)(self);
        s32 q = ((s32 (*)(void *))ScrollListBase_GetIndex)(self) / k;
        self->m1e0 = 0;
        self->m8a4 = q;
    } else {
        s32 m = ((s32 (*)(void *))ScrollListBase_GetMaxTopLine)(self);
        if (m > 0) {
            if (self->m1e0 >= m) {
                self->m1e0 = m;
                cur = m + self->m8a4;
                ListCursor_SetIndex((u8 *)self + 0x38, cur * ((s32 (*)(void *))ScrollListBase_GetPerLine)(self));
            } else if (self->m8a4 >= ((s32 (*)(void *))ScrollListBase_GetVisibleLines)(self) - 1) {
                self->m8a4--;
                cur = self->m1e0 + self->m8a4;
                ListCursor_SetIndex((u8 *)self + 0x38, cur * ((s32 (*)(void *))ScrollListBase_GetPerLine)(self));
            }
        } else {
            self->m1e0 = 0;
        }
    }
    if (a < self->m8a4) self->m8a4 = a;
    ScrollList_UpdateCursorPos(self, 1);
    V5465E8 v;
    V5465E8 m2;
    V5465E8 m1;
    Math_ClearVec4(&v);
    ((void (*)(void *, void *))ScrollList_GetTopOffset)(self, &v);
    if (self->ma4 == 0) v.x = 0.0f;
    else v.y = 0.0f;
    ((void (*)(void *, void *, f32))Vec_Scale)(&m1, &v, *(const f32 *)((u8 *)lbl_1_rodata_36F78));
    ((void (*)(void *, void *, void *))Vec_Add)(&m2, (u8 *)self + 0x1D0, &m1);
    Pane_SetPos(ScrollListBase_GetContentNode(self), &m2);
    if (cc == 0) ((void (*)(void *, s32))ScrollListBase_SetSoundEnabled)(self, 1);
}
#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma peephole reset
#pragma opt_lifetimes reset

s32 ScrollListBase_GetVisibleLines(void *);
s32 ScrollListBase_GetMaxTopLine(void *);
void ScrollList_UpdateCursorPos(void *, s32);
s32 fn_1_188648(s32);
/* Scrolls the list whenever the cursor moves past the top or bottom scroll margin. */
void ScrollList_FollowCursor(void *arg0, s32 delta) {
    void ScrollListBase_GetScrollPos(void *);
    S54683C *self = (S54683C *)arg0;
    s32 cur = ((s32 (*)(void *))ScrollListBase_GetScrollPos)(self);
    s32 d = cur - delta;
    s32 m;
    self->m8a4 += d;
    if (delta == 0) {
        if (self->m8a4 >= ScrollListBase_GetVisibleLines(self) - 1) {
            if (cur >= self->m1e4 - 1) {
                self->m8a4 -= ScrollListBase_GetVisibleLines(self) - 1;
                ((void (*)(void *, s32))ScrollList_ScrollForward)(self, abs54683C(self->m8a4));
                self->m8a4 = ScrollListBase_GetVisibleLines(self) - 1;
            } else {
                self->m8a4 -= ScrollListBase_GetVisibleLines(self) - 2;
                ((void (*)(void *, s32))ScrollList_ScrollForward)(self, abs54683C(self->m8a4));
                self->m8a4 = ScrollListBase_GetVisibleLines(self) - 2;
            }
        } else {
            ScrollList_UpdateCursorPos(self, 0);
        }
    } else if (delta >= self->m1e4 - 1) {
        if (self->m8a4 <= 0) {
            if (cur == 0) {
                ((void (*)(void *, s32))ScrollList_ScrollBackward)(self, abs54683C(self->m8a4));
                self->m8a4 = 0;
            } else {
                ((void (*)(void *, s32))ScrollList_ScrollBackward)(self, fn_1_188648(self->m8a4) + 1);
                self->m8a4 = 1;
            }
        } else {
            ScrollList_UpdateCursorPos(self, 0);
        }
    } else if (cur >= 0 && self->m8a4 <= 0) {
        if (cur == 0) {
            ((void (*)(void *, s32))ScrollList_ScrollBackward)(self, abs54683C(self->m8a4));
            self->m8a4 = 0;
        } else {
            ((void (*)(void *, s32))ScrollList_ScrollBackward)(self, abs54683C(self->m8a4) + 1);
            self->m8a4 = 1;
        }
    } else if (self->m8a4 >= ScrollListBase_GetVisibleLines(self) - 1) {
        if (cur == self->m1e4 - 1) {
            m = ScrollListBase_GetMaxTopLine(self);
            if (self->m1e0 + d > m) d = m - self->m1e0;
            if (d == 0) {
                ScrollList_UpdateCursorPos(self, 0);
            } else {
                ((void (*)(void *, s32))ScrollList_ScrollForward)(self, abs54683C(d));
            }
            self->m8a4 = ScrollListBase_GetVisibleLines(self) - 1;
        } else {
            d = ScrollListBase_GetMaxTopLine(self) - self->m1e0;
            self->m8a4 = ScrollListBase_GetVisibleLines(self) - 2;
            m = cur - (self->m8a4 + self->m1e0);
            if (m > d) m = d;
            ((void (*)(void *, s32))ScrollList_ScrollForward)(self, abs54683C(m));
        }
    } else {
        ScrollList_UpdateCursorPos(self, 0);
    }
}
#pragma inline_depth(smart)
#pragma dont_inline reset


/* Recalculates the total line count and whether the list is at the top or bottom edge. */
void ScrollList_UpdateEdgeFlags(u8 *arg0) {
    extern s32 ScrollListBase_CountLines(void *, s32);
    extern void ScrollList_UpdateAtTopFlag(void *);
    extern void ScrollList_UpdateAtBottomFlag(void *, s32);
    *(s32 *)(arg0 + 0x1E4) = ScrollListBase_CountLines(arg0, 0);
    ScrollList_UpdateAtTopFlag(arg0);
    ScrollList_UpdateAtBottomFlag(arg0, *(s32 *)(arg0 + 0x1E4));
}

#pragma cplusplus on
class Unk546B4C {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual int vf2C();
};
typedef struct Bits546B4C { unsigned char pad : 2; unsigned char f : 1; unsigned char rest : 5; } Bits546B4C;
extern "C" Unk546B4C *ScrollListBase_GetSlideConst(void *);
extern "C" int ScrollBar_IsAnimating(void *);
/* Checks whether the list or its scroll bar is currently animating. */
extern "C" int ScrollList_IsSliding(void *arg0) {
    if (ScrollList_JustFinishedScroll(arg0) != 0) {
        return 0;
    }
    if (((Bits546B4C *)((u8 *)arg0 + 0x8AC))->f || ScrollListBase_GetSlideConst(arg0)->vf2C() != 0 || ScrollList_IsScrollingFlagSet(arg0) != 0) {
        return 1;
    }
    if (*(void **)((u8 *)arg0 + 0xA8) != 0 && ScrollBar_IsAnimating(*(void **)((u8 *)arg0 + 0xA8)) != 0) {
        return 1;
    }
    return 0;
}
#pragma cplusplus reset

/* Checks whether a scroll bar thumb is still moving toward its target. */
int ScrollBar_IsAnimating(void *arg0) {
    return *(f32 *)((u8 *)arg0 + 0x5C) != lbl_1_rodata_36F68;
}

#pragma cplusplus on
/* Checks whether the scrolling list is busy sliding or finishing a scroll. */
extern "C" int ScrollList_IsBusy(Unk546C10 *arg0) {
    int ret = 0;
    if (arg0->vf3C() != 0 || ScrollList_IsScrollingFlagSet(arg0) != 0 || ScrollList_JustFinishedScroll(arg0) != 0) {
        ret = 1;
    }
    return ret;
}
#pragma cplusplus reset
#pragma cplusplus on
/* Turns scrolling list input and its cursor highlight on or off. */
extern "C" void ScrollList_SetInputActive(Unk546C10 *arg0, void *arg1) {
    ScrollListBase_SetActive(arg0);
    arg0->vf50(arg1, 1);
}

/* Shows or hides the list cursor, toggles its blinking, and updates the scroll bar arrows. */
extern "C" void ScrollList_SetCursorActive(void *arg0, s32 arg1, s32 arg2) {
    s32 v;
    (*(Unk546C10 **)((u8 *)arg0 + 0x884))->vf10();
    v = arg1 == 0;
    ((void (*)(void *, s32))CursorFrame_SetStill)(*(void **)((u8 *)arg0 + 0x884), v);
    if (arg2 != 0) {
        ScrollList_SetScrollArrows(arg0, v);
    }
}
#pragma cplusplus reset

extern void ScrollBar_EnableArrows(void *, s32);
/* Enables or disables the scroll bar arrows when the list can scroll. */
void ScrollList_SetScrollArrows(void *arg0, s32 arg1) {
    if (ScrollList_NeedsScroll(arg0) != 0 || arg1 != 0) {
        ScrollBar_EnableArrows(*(void **)((u8 *)arg0 + 0xA8), arg1);
    }
}

extern unsigned int Node_IsVisible(void *);
extern void CursorFrame_SetStill(void *);
extern int ListCursor_GetIndex(void *);
extern int ScrollListBase_GetPerLine(void *);
extern int CursorFrame_IsBlinking(void *);
extern void ScrollBar_Show(void *);
/* Shows or hides the scroll bar attached to a scrolling list. */
void ScrollList_ShowScrollBar(void *arg0) {
    ScrollBar_Show(*(void **)((char *)arg0 + 0xA8));
}
/* Checks whether the list cursor is currently visible and blinking. */
int ScrollList_IsCursorActive(const void *arg0) {
    void *child = *(void **)((char *)arg0 + 0x884);
    if (child == 0) {
        return 0;
    }
    if (Node_IsVisible(child) == 0 || CursorFrame_IsBlinking(*(void **)((char *)arg0 + 0x884)) == 0) {
        return 0;
    }
    return 1;
}
/* Freezes or resumes the blinking animation of the list cursor. */
void ScrollList_SetCursorStill(void *arg0) {
    CursorFrame_SetStill(*(void **)((char *)arg0 + 0x884));
}

/* Checks whether the list cursor graphic is visible. */
void ScrollList_IsCursorVisible(void *arg0) {
    Node_IsVisible(*(void **)((char *)arg0 + 0x884));
}

/* Checks if the highlighted index changed and flags whether it jumped across lines. */
int ScrollList_RecordMove(void *arg0, int arg1) {
    struct { unsigned char pad : 2; unsigned char f20 : 1; unsigned char f10 : 1; unsigned char rest : 4; } *flags;
    int a = ListCursor_GetIndex((char *)arg0 + 0x38);
    flags = (void *)((char *)arg0 + 0x8AD);
    if (a == arg1) {
        flags->f20 = 0;
    } else {
        flags->f20 = 1;
    }
    if (((a - arg1) < 0 ? -(a - arg1) : (a - arg1)) > ScrollListBase_GetPerLine(arg0)) {
        flags->f10 = 1;
    }
    return !flags->f20;
}

/* Updates the flag indicating whether the list is scrolled all the way to the top. */
void ScrollList_UpdateAtTopFlag(void *arg0) {
    struct { unsigned char f : 1; unsigned char rest : 7; } *flags = (void *)((char *)arg0 + 0x8AC);
    if (*(s32 *)((char *)arg0 + 0x1E4) <= ScrollListBase_GetVisibleLines(arg0)) {
        flags->f = 1;
    } else if (*(s32 *)((char *)arg0 + 0x1E0) == 0) {
        flags->f = 1;
    } else {
        flags->f = 0;
    }
}

/* Updates the flag indicating whether the list is scrolled all the way to the bottom. */
void ScrollList_UpdateAtBottomFlag(void *arg0, s32 arg1) {
    u8 *p = arg0;
    if (*(s32 *)(p + 0x1E4) <= ScrollListBase_GetVisibleLines(arg0)) {
        p[0x8AC] |= 0x40;
    } else if (*(s32 *)(p + 0x1E0) >= ScrollListBase_GetMaxTopLine(arg0)) {
        p[0x8AC] |= 0x40;
    } else {
        p[0x8AC] = p[0x8AC] & ~0x40;
    }
}

#pragma cplusplus on
/* Checks whether the scrolling list requires its row contents to be redrawn. */
extern "C" s32 ScrollList_NeedsRefresh(void *arg0) {
    return ((VtObj_1_5449E8 *)arg0)->vf54(0) == 0;
}
#pragma cplusplus reset
extern void ScrollPageCounter_SetCurrent(void *, u8 *);
extern s32 ScrollListBase_GetVisibleLines(void *);
extern s32 ScrollListBase_GetMaxTopLine(void *);
void fn_1_546FE4(void *arg0) {
}

extern void *ScrollListBase_GetPageCounter(void);
/* Updates the current page number shown on the list's page counter. */
void ScrollList_SetPageCurrent(void *arg0, u8 *arg1) {
    ScrollPageCounter_SetCurrent(ScrollListBase_GetPageCounter(), arg1 + 1);
}

extern void* ScrollListBase_GetPageCounter(void);
extern void ScrollPageCounter_SetTotal(void*, s32);
/* Updates the total page count shown on the list's page counter. */
void ScrollList_SetPageTotal(s32 arg0, s32 arg1) {
    ScrollPageCounter_SetTotal(ScrollListBase_GetPageCounter(), arg1);
}
#pragma cplusplus on
extern "C" int ScrollList_IsCrossAxisSame(void *arg0, s32 arg1);
extern "C" void ScrollListBase_GetScrollPos(void *);
extern "C" s32 ScrollListBase_GetCrossPos(void *arg0);
extern "C" s32 ScrollListBase_CountLines(void *, s32);
#pragma opt_common_subs off
#pragma use_lmw_stmw on
class V547050 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); virtual void vf14(); virtual void vf18(); virtual s32 vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual s32 vf2C(); virtual s32 vf30(); virtual void vf34(); virtual s32 vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44(); virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54(); virtual void vf58(); virtual void vf5C(s32); };
struct C547050 { u8 b0 : 1, b1 : 1, y : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct S547050 { u8 p0[0x1E4]; s32 m1e4; u8 p1[0x884 - 0x1E8]; V547050 *p884; u8 p2[0x8A0 - 0x888]; s32 m8a0, m8a4, m8a8; C547050 c, d, e; };
extern "C" { void ScrollListBase_MovePrevLine(void *); void ScrollListBase_MovePrevCross(void *); void ScrollListBase_MoveNextCross(void *); void ScrollListBase_MoveNextLine(void *); s32 ScrollListBase_MapDirection(void *, s32); s32 ScrollListBase_IsInputBlocked(void *); s32 Input_IsHeld(s32, s32); s32 Input_IsPressed(s32, s32); s32 Input_IsRepeating(s32, s32); }
#define CNT547050() (((s32 (*)(void *))ScrollListBase_GetScrollPos)(self))
#define V_547050 ((V547050 *)ScrollListBase_GetSlide(self))
/* Processes directional input, holding, wrapping, sliding, and sound effects for a scrolling list. */
extern "C" void ScrollList_UpdateInput(void *self)
{
    s32 x, y, a, z, w, k;

    ((S547050 *)self)->c.b6 = ((S547050 *)self)->c.y;

    ((S547050 *)self)->c.b4 = 0;
    ((S547050 *)self)->c.b5 = 0;
    ((S547050 *)self)->c.b7 = 0;
    ((S547050 *)self)->d.b0 = 0;
    ((S547050 *)self)->d.y = 0;
    ((S547050 *)self)->d.b6 = 0;
    ((S547050 *)self)->d.b7 = 0;
    if (!V_547050->vf1C() || V_547050->vf2C()) {
        ((S547050 *)self)->c.y = 1;
        if (((S547050 *)self)->d.b3) {
            ScrollList_RefreshVisibleRange((ListOwner545930 *)self);
        }
        if (!V_547050->vf30()) return;
    }
    ((S547050 *)self)->d.b3 = 0;
    ((S547050 *)self)->c.y = 0;
    if (((S547050 *)self)->c.y != ((S547050 *)self)->c.b6) {
        ((S547050 *)self)->c.b5 = 1;
        return;
    }
    if (((S547050 *)self)->p884 != 0 && ((S547050 *)self)->c.b3) {
    if (!Node_IsVisible(((S547050 *)self)->p884)) {
        ScrollPageCounter_SetCurrent(((void *(*)(void *))ScrollListBase_GetPageCounter)(self), 0);
    }
    if (Node_IsVisible(((S547050 *)self)->p884) && !((S547050 *)self)->d.b1) {
        ((S547050 *)self)->d.b0 = 1;
    }
    if (!((S547050 *)self)->d.b1) {
        ((S547050 *)self)->d.b1 = Node_IsVisible(((S547050 *)self)->p884);
        return;
    }
    ((S547050 *)self)->d.b1 = Node_IsVisible(((S547050 *)self)->p884);
    if (((V547050 *)self)->vf38() && ((S547050 *)self)->e.b0 && !ScrollListBase_IsInputBlocked(self)) {
    ((S547050 *)self)->m1e4 = ScrollListBase_CountLines(self, 0);
    a = ListCursor_GetIndex((u8 *)self + 0x38);
    x = ScrollListBase_GetCrossPos(self);
    y = CNT547050();
    if (!Input_IsHeld(0, ScrollListBase_MapDirection(self, 0))) {
        ((S547050 *)self)->e.y = 0;
    }
    if (!Input_IsHeld(0, ScrollListBase_MapDirection(self, 1))) {
        ((S547050 *)self)->e.b3 = 0;
    }
    if (ScrollList_RecordMove(self, a)) {
        ((V547050 *)self)->vf5C(((s32 (*)(void *))ScrollListBase_GetIndex)(self));
    }
    if (Input_IsHeld(0, ScrollListBase_MapDirection(self, 0)) && !CNT547050() && ((S547050 *)self)->e.y) {
        return;
    }
    if (Input_IsHeld(0, ScrollListBase_MapDirection(self, 1)) && y == ((S547050 *)self)->m1e4 - 1 && ((S547050 *)self)->e.b3) {
        return;
    }
    if (Input_IsPressed(0, ScrollListBase_MapDirection(self, 3))) {
        ScrollListBase_MovePrevCross(self);
        ScrollList_RecordMove(self, a);
        if (!ScrollList_IsCrossAxisSame(self, x)) {
            ScrollList_FollowCursor(self, y);
        }
    }
    x = ListCursor_GetIndex((u8 *)self + 0x38);
    y = ScrollListBase_GetCrossPos(self);
    z = CNT547050();
    if (Input_IsPressed(0, ScrollListBase_MapDirection(self, 2))) {
        ScrollListBase_MoveNextCross(self);
        ScrollList_RecordMove(self, x);
        if (!ScrollList_IsCrossAxisSame(self, y)) {
            ScrollList_FollowCursor(self, z);
        }
    }
    y = ListCursor_GetIndex((u8 *)self + 0x38);
    ScrollListBase_GetCrossPos(self);
    z = CNT547050();
    w = 0;
    if (!((S547050 *)self)->c.b0 && ((S547050 *)self)->m8a8 == 1 && ((S547050 *)self)->m8a4 == 1 && ((S547050 *)self)->m1e4 > ScrollListBase_GetVisibleLines(self)) {
        if (Input_IsHeld(0, ScrollListBase_MapDirection(self, 0))) {
            w = 1;
            if (!CNT547050() && !((S547050 *)self)->d.b4) {
                ((S547050 *)self)->p884->vf10(0);
                return;
            }
            ScrollListBase_MovePrevLine(self);
            ((S547050 *)self)->m8a8 = ((S547050 *)self)->m8a4;
            if (!ScrollList_RecordMove(self, y)) {
                ((void (*)(void *, s32))ScrollList_ScrollBackward)(self, 1);
            }
                ((S547050 *)self)->e.y = 1;
        }
    } else if (Input_IsRepeating(0, ScrollListBase_MapDirection(self, 0))) {
        ((S547050 *)self)->e.y = 1;
        w = 1;
        if (!CNT547050() && !((S547050 *)self)->d.b4) {
            ((S547050 *)self)->p884->vf10(0);
            return;
        }
        ScrollListBase_MovePrevLine(self);
        ((S547050 *)self)->m8a8 = ((S547050 *)self)->m8a4;
        if (!ScrollList_RecordMove(self, y)) {
            if (((S547050 *)self)->c.b0) {
                x = CNT547050();
                if (x == ScrollListBase_GetVisibleLines(self) - 1 && ((S547050 *)self)->m1e4 > ScrollListBase_GetVisibleLines(self)) {
                    ((void (*)(void *, s32))ScrollList_ScrollForward)(self, 1);
                    ((S547050 *)self)->m8a4 = ScrollListBase_GetVisibleLines(self) - 2;
                    return;
                }
                ScrollList_FollowCursor(self, z);
            } else if (((S547050 *)self)->m8a4 == 1 && ((S547050 *)self)->m1e4 > ScrollListBase_GetVisibleLines(self)) {
                ((void (*)(void *, s32))ScrollList_ScrollBackward)(self, 1);
            } else if (((s32 (*)(void *))ScrollList_GetAxisPos)(self) < ((S547050 *)self)->m1e4 - 1) {
                ScrollList_UpdateCursorPos(self, 0);
                if (((S547050 *)self)->m8a4 == 0) {
                    ((S547050 *)self)->m8a4 = ListCursor_GetIndex((u8 *)self + 0x38);
                } else {
                    ((S547050 *)self)->m8a4--;
                }
            }
        }
    }
    if (!w) {
        if (!((S547050 *)self)->c.b1 && (k = ((S547050 *)self)->m8a0, ((S547050 *)self)->m8a4 == k) && ((S547050 *)self)->m8a8 == k && ((S547050 *)self)->m1e4 > ScrollListBase_GetVisibleLines(self)) {
            if (Input_IsHeld(0, ScrollListBase_MapDirection(self, 1))) {
                if (z == ((S547050 *)self)->m1e4 - 1 && !((S547050 *)self)->d.b5) {
                    ((S547050 *)self)->p884->vf10(0);
                    return;
                }
                ScrollListBase_MoveNextLine(self);
                ((S547050 *)self)->m8a8 = ((S547050 *)self)->m8a4;
                if (!ScrollList_RecordMove(self, y)) {
                    ((void (*)(void *, s32))ScrollList_ScrollForward)(self, 1);
                }
                    ((S547050 *)self)->e.b3 = 1;
            }
        } else if (Input_IsRepeating(0, ScrollListBase_MapDirection(self, 1))) {
            ((S547050 *)self)->e.b3 = 1;
            if (z == ((S547050 *)self)->m1e4 - 1 && !((S547050 *)self)->d.b5) {
                ((S547050 *)self)->p884->vf10(0);
                return;
            }
            ScrollListBase_MoveNextLine(self);
            ((S547050 *)self)->m8a8 = ((S547050 *)self)->m8a4;
            if (!ScrollList_RecordMove(self, y)) {
                if (((S547050 *)self)->c.b1) {
                    ScrollList_FollowCursor(self, z);
                } else if (((S547050 *)self)->m8a4 == ((S547050 *)self)->m8a0 && ((S547050 *)self)->m1e4 > ScrollListBase_GetVisibleLines(self)) {
                    ((void (*)(void *, s32))ScrollList_ScrollForward)(self, 1);
                } else if (((s32 (*)(void *))ScrollList_GetAxisPos)(self) < ((S547050 *)self)->m1e4) {
                    ScrollList_UpdateCursorPos(self, 0);
                    if (((S547050 *)self)->m8a4 == ((S547050 *)self)->m1e4 - 1) {
                        ((S547050 *)self)->m8a4 = CNT547050();
                    } else {
                        ((S547050 *)self)->m8a4++;
                    }
                }
            }
        }
    }
    if (!ScrollList_RecordMove(self, a) && !((S547050 *)self)->c.b4) {
        ((void (*)(void *, s32))ScrollListBase_PlaySound)(self, 0x1000);
        ((S547050 *)self)->d.b7 = 1;
    }
    }
    }
}
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset


extern void ScrollListBase_UpdateBase(void *);
extern void ScrollList_UpdateInput(void *);
extern void ScrollListBase_UpdateHoldSpeed(void *);
extern void ScrollList_UpdateVisibleNodes(void *, s32);
extern int ScrollList_DidJumpLine(u8 *);
#pragma cplusplus on
/* Runs the per-frame update for a scrolling list, reading input and redrawing visible rows. */
extern "C" void ScrollList_Update(void *self) {
    VtObj_1_5449E8 *obj = (VtObj_1_5449E8 *)self;
    ScrollListBase_UpdateBase(self);
    ScrollList_UpdateInput(self);
    ScrollListBase_UpdateHoldSpeed(self);
    if (ScrollList_JustFinishedScroll(self) != 0) {
        obj->vf58();
        ScrollList_UpdateVisibleNodes(self, 1);
    } else if (ScrollList_DidJumpLine((u8 *)self) != 0) {
        ScrollList_RefreshVisibleRange((ListOwner545930 *)self);
        obj->vf58();
    } else if (ScrollList_NeedsRefresh(self) != 0) {
        obj->vf58();
    }
}
#pragma cplusplus reset

void fn_1_547984(void) {
}

#pragma cplusplus on
/* Checks whether a given UI object is the currently focused part of the list. */
extern "C" int ScrollList_IsFocusedObject(VtObj547988 *arg0, void *arg1) {
    return arg1 == arg0->vf4C();
}
#pragma cplusplus reset
/* Checks whether the list highlight moved on the current frame. */
int ScrollList_GetMovedFlag(void *arg0) {
    struct { unsigned char pad : 2; unsigned char f : 1; unsigned char rest : 5; } *p = (void *)((char *)arg0 + 0x8AD);
    return p->f;
}

/* Sets or clears the manual scrolling state flag on a scrolling list. */
void ScrollList_SetScrollingFlag(void *arg0, int arg1) {
    struct { unsigned char pad : 3; unsigned char f : 1; unsigned char rest : 4; } *p = (void *)((char *)arg0 + 0x8AC);
    p->f = arg1;
}

/* Checks whether a scroll animation was started on the list. */
int ScrollList_IsScrollingFlagSet(void *arg0) {
    struct { unsigned char pad : 4; unsigned char f : 1; unsigned char rest : 3; } *p = (void *)((char *)arg0 + 0x8AC);
    return p->f;
}

/* Checks whether the list's slide animation finished on this frame. */
int ScrollList_JustFinishedScroll(void *arg0) {
    struct { unsigned char pad : 5; unsigned char f : 1; unsigned char rest : 2; } *p = (void *)((char *)arg0 + 0x8AC);
    return p->f;
}

/* Checks whether the player moved the cursor to a different list item. */
int ScrollList_DidSelectionChange(void *arg0) {
    struct { unsigned char pad : 2; unsigned char f : 1; unsigned char rest : 5; } *p = (void *)((char *)arg0 + 0x8AD);
    return p->f;
}

/* Checks whether the cursor jumped across multiple lines on this frame. */
int ScrollList_DidJumpLine(u8 *arg0) {
    struct { u8 pad[0x8AD]; u8 a : 3; u8 b : 1; u8 c : 4; } *p = (void *)arg0;
    return p->b;
}

/* Enables or disables wrapping from the top of the list to the bottom. */
void ScrollList_SetWrapTop(u8 *arg0, int arg1) {
    struct { u8 pad[0x8AD]; u8 a : 4; u8 b : 1; u8 c : 3; } *p = (void *)arg0;
    p->b = arg1;
}

/* Enables or disables wrapping from the bottom of the list to the top. */
void ScrollList_SetWrapBottom(u8 *arg0, int arg1) {
    struct { u8 pad[0x8AD]; u8 a : 5; u8 b : 1; u8 c : 2; } *p = (void *)arg0;
    p->b = arg1;
}

s32 ScrollListBase_GetCrossPos(void *arg0);
/* Checks whether the cursor stayed in the same cross-axis column or row. */
int ScrollList_IsCrossAxisSame(void *arg0, s32 arg1) {
    return ScrollListBase_GetCrossPos(arg0) == arg1;
}

/* Checks whether the scrolling list played a cursor-move sound on this frame. */
int ScrollList_DidPlayMoveSound(u8 *arg0) {
    struct { u8 pad[0x8AD]; u8 a : 7; u8 b : 1; } *p = (void *)arg0;
    return p->b;
}

/* Enables or disables reading controller input for a scrolling list. */
void ScrollList_SetInputEnabled(void *arg0, int arg1) {
    struct { u8 b : 1; u8 a : 7; } *p = (void *)((char *)arg0 + 0x8AE);
    p->b = arg1;
}

/* Checks whether controller input is enabled for a scrolling list. */
u32 ScrollList_IsInputEnabled(void *arg0) {
    struct { u8 b : 1; u8 a : 7; } *p = (void *)((char *)arg0 + 0x8AE);
    return p->b;
}

/* Turns automatic row visibility refreshing during slides on or off. */
void ScrollList_SetAutoRefresh(u8 *arg0, int arg1) {
    struct { u8 pad[0x8AE]; u8 a : 1; u8 b : 1; u8 c : 6; } *p = (void *)arg0;
    p->b = arg1;
}

extern u8 lbl_1_data_15AC0[12];
void *ScrollRangeList_Create(void *);
void *ScrollRangeChunk_Create(void *);
/* Initializes an empty chunked list of visible row index pairs. */
void *ScrollRangeList_Create(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)lbl_1_data_15AC0;
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    ScrollRangeChunk_Create((char *)arg0 + 0x10);
    return arg0;
}

/* Appends an index pair to the visible-row range list, allocating a new block if full. */
int ScrollRangeList_Append(void *arg0, void *arg1) {
    extern int ScrollRangeList_AddChunk(void *);
    ScrollRangeEntry_Copy((s32 *)(*(char **)((char *)arg0 + 0x18) + *(s32 *)((char *)arg0 + 0xc) * 8 + 0xc), arg1);
    *(s32 *)((char *)arg0 + 4) += 1;
    if (++*(s32 *)((char *)arg0 + 0xc) >= 0x40) {
        ScrollRangeList_AddChunk(arg0);
    }
    return 1;
}

/* Copies an item-and-slot index pair. */
void ScrollRangeEntry_Copy(s32 *arg0, const s32 *arg1) {
    arg0[0] = arg1[0];
    arg0[1] = arg1[1];
}

/* Looks up an item-and-slot pair by index in the chunked range list. */
void *ScrollRangeList_GetAt(void *arg0, void *arg1) {
    u32 v = (u32)arg1;
    u32 n = v >> 6;
    u32 off = v & 0x3F;
    char *node = (char *)arg0 + 0x10;
    u32 i;
    for (i = 0; i < n; i++) {
        node = *(char **)(node + 4);
    }
    return (void *)(node + off * 8 + 0xc);
}

/* Gets the number of pairs stored in the visible-row range list. */
int ScrollRangeList_GetSize(int* arg0) { return arg0[1]; }

/* Allocates and links a new 64-pair block for the visible-row range list. */
int ScrollRangeList_AddChunk(void *arg0) {
    void *node = (void *)Memory_NewInHeap(0x20c, 1);
    if (node != 0) {
        node = ScrollRangeChunk_Create(node);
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

/* Looks up a row node pointer by index in the chunked row-node list. */
void *ScrollNodeList_GetSlot(void *arg0, void *arg1) {
    u32 n = (u32)arg1 >> 6;
    u32 off = (u32)arg1 & 0x3F;
    char *node = (char *)arg0 + 0x10;
    u32 i;
    for (i = 0; i < n; i++) {
        node = *(char **)(node + 4);
    }
    return (s32 *)(node + off * 4 + 0xc);
}

#pragma dont_inline on
/* Gets a row node pointer by index from the row-node list. */
void *ScrollNodeList_At(void *arg0, void *arg1) {
    return ScrollNodeList_GetSlot(arg0, arg1);
}
#pragma dont_inline reset

/* Gets the number of row nodes stored in the row-node list. */
int ScrollNodeList_GetSize(int* arg0) { return arg0[1]; }

extern u8 lbl_1_data_15ACC[12];
void ScrollRangeEntry_Clear(void *arg0);
/* Initializes a 64-pair block for the visible-row range list. */
void *ScrollRangeChunk_Create(void *arg0) {
    char *end = (char *)arg0 + 0x20c;
    char *p = (char *)arg0 + 0xc;
    M2C_FIELD(arg0, void **, 0) = lbl_1_data_15ACC;
    do {
        ScrollRangeEntry_Clear(p);
        p += 8;
    } while (p < end);
    M2C_FIELD(arg0, s32 *, 8) = (s32)arg0;
    M2C_FIELD(arg0, s32 *, 4) = (s32)arg0;
    return arg0;
}

/* Clears both indices of a visible-row pair entry to zero. */
void ScrollRangeEntry_Clear(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

/* Creates the major and minor league roster movement screen. */
void *LevelsMenu_New(void *arg0) {
    void *p = Memory_New(0x2E20);
    void *q = p ? LevelsMenu_Create(p) : p;
    void *r = q;
    if (q != 0) {
        r = Task_Start(q, arg0, -1);
        LevelsMenu_SetExporting(r, 0);
    }
    return r;
}

const f32 lbl_1_rodata_36F78[2] = { -1.0f, 0.0f };
