/* Functions from 0x005A8C00 to 0x005B1810 of ovl_main, found by decomp-toolkit. */
#include "common.h"
struct Rod12 { u32 a, b, c; };
struct Pair8 { s32 a, b; };
struct Rod16 { u32 a, b, c, d; };
#pragma cplusplus on
struct V5B1644A { virtual void vf08(); virtual void vf0C(void *, s32); virtual void vf10(int); virtual void vf14(f32); virtual void vf18(void *); };
struct V5B1644B { virtual void vf08(); virtual void vf0C(f32); virtual void vf10(); virtual void vf14(f32); virtual void vf18(void *); };
#pragma cplusplus reset
extern const f32 lbl_1_rodata_3C660[4];
extern struct Rod16 lbl_1_bss_1ED90;
extern void *lbl_1_data_14F404[];
#pragma cplusplus on
struct Obj5B1450 { char padFC[0xFC]; void (Obj5B1450::*mFC)(); };
struct VObj5B13F8 {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int);
};
#pragma cplusplus reset
#pragma cplusplus on
extern "C" {
}
#pragma cplusplus reset
__attribute__((never_inline)) inline void Math_ClearVec4(void *arg) {
    f32 *v = (f32 *)arg;
    v[0] = v[1] = v[2] = 0.0f;
    v[3] = 1.0f;
}
extern void SeasonAnimatedPicture_IsPlaying(void);
extern void *StatsListDisplay_CopyPositioned(void *, void *);
extern void SeasonAnimatedPicture_PlacePicture(void *, s32, s32, s32);

void *CellStripList_CreateBase(void *);
void *CellStripList_DestroyBase(void *, int);
s32 *CellStripList_FindEntry(void *, u32);
s32 *RowWidgetList_GetAt();

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset
#pragma use_lmw_stmw on
#define G5A() ((s32 (*)(void))ModeMatch_Get)()

#pragma use_lmw_stmw reset

extern void ModeMatch_Get();
#define V(f) ((void (*)(s32))f)
#define G(f) ((s32 (*)(s32))f)
#define M() ((s32 (*)(void))ModeMatch_Get)()
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#undef V
#undef G
#undef M

#pragma dont_inline on

#pragma dont_inline on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

void Memory_Delete(void *);

s32 *RowWidgetList_At(void *, u32);
int RowWidgetList_GetCount(int *);
void ScrollRangeListIter_Copy(s32 *, const s32 *);
#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
struct VObj5B0018_Pad;
extern "C" s32 Node_IsVisible(void);
extern "C" s32 Input_GetControllerType(s32);
extern "C" void *Engine_GetPad(void);
extern "C" VObj5B0018_Pad *PadManager_GetRemote(void *, s32);
extern "C" void *ScrollList_BuildVisibleRange(void *);
extern "C" void ScrollRangeList_Begin(void *, void *);
extern "C" u32 *ScrollRangeListIter_Deref(void *);
extern "C" void ScrollRangeListIter_Next(void *);
extern "C" void ScrollRangeList_End(void *, void *);
extern "C" s32 ScrollRangeListIter_NotEqual(void *, void *);
extern "C" void ScrollList_AttachRowWidget(void *, void *, void *);
extern "C" void RowWidget_ShowStrip(void *, s32, s32);

#pragma cplusplus reset

void *StatsListDisplay_Copy(void *, void *);

#pragma dont_inline on

#pragma dont_inline reset

s32 Memory_NewInHeap(s32, s32);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

void *CellStripList_DestroyBase(void *, int);
#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
extern "C" {
}
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
struct VObj5B0018_Pad {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual s32 vf14(s32);
};
struct VObj5B0018_Self {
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
    virtual s32 vf3C();
};
extern "C" void GridScrollList_GetNode(void *);
extern "C" VObj5B0018_Self *GridScrollList_GetColumnList(void *);
extern "C" void GridScrollList_Update(void *);
extern "C" f32 *ColumnWidthList_GetAt(void *, s32);
extern "C" void *ScrollListBase_GetContentNode(void *);
extern "C" void *Pane_GetPos(void *);
extern "C" void Math_CopyPoint(void *, void *);
extern "C" s32 StatsRowList_GetRowWidget(void *, u32, u32);
extern "C" void Pane_SetX(void *, f32);
extern "C" s32 ScrollListBase_GetIndex(void *);
extern "C" void CursorFrame_SetWidth(void *, f32);

const s32 lbl_1_rodata_3C630[8] = { 1, 2, 3, 4, 6, 5, 8, 7 };
extern "C" void StatsRowList_Update(VObj5B0018_Self *arg0) {
    u8 *self = (u8 *)arg0;
    f32 sum;
    s32 i;
    void *list;
    struct Pair8 it;
    struct Pair8 end;

    GridScrollList_GetNode(arg0);
    if (Node_IsVisible() != 0) {
        s32 flag = 1;
        if (Input_GetControllerType(0) == 1) {
            if (PadManager_GetRemote(Engine_GetPad(), 0)->vf14(0xF) != 0 ||
                PadManager_GetRemote(Engine_GetPad(), 0)->vf14(0x10) != 0) {
                flag = 0;
            }
        }
        if (flag != 0 || arg0->vf3C() != 0 || GridScrollList_GetColumnList(arg0)->vf3C() != 0) {
            GridScrollList_Update(arg0);
        }
    }

    sum = 0.0f;
    for (i = 0; i < *(s32 *)(self + 0xBBC); i++) {
        sum += *ColumnWidthList_GetAt(self + 0x970, i);
    }

    list = ScrollList_BuildVisibleRange(arg0);
    for (ScrollRangeList_Begin(&it, list); (ScrollRangeList_End(&end, list), ScrollRangeListIter_NotEqual(&it, &end)); ScrollRangeListIter_Next(&it)) {
        f32 pos[4] __attribute__((aligned(16)));
        u32 *elem;
        Math_CopyPoint(pos, Pane_GetPos(ScrollListBase_GetContentNode(GridScrollList_GetColumnList(arg0))));
        elem = ScrollRangeListIter_Deref(&it);
        Pane_SetX((void *)StatsRowList_GetRowWidget(arg0, 1, elem[1]), pos[0] + sum);
    }

    {
        s32 idx = ScrollListBase_GetIndex(GridScrollList_GetColumnList(arg0));
        f32 *p = ColumnWidthList_GetAt(self + 0x970, *(s32 *)(self + 0xBBC) + idx);
        CursorFrame_SetWidth(*(void **)(self + 0xF54), *p);
    }
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" s32 *RowWidgetList_Get(void *arg0, u32 arg1);
extern "C" void fn_1_5451E8();
class V5B021C { public: virtual void v08(); virtual void v0C(); virtual void v10(s32); };
typedef struct { s32 a, b; } T5B021C;
#pragma use_lmw_stmw on
#pragma opt_lifetimes off
extern "C" void StatsRowList_DrawVisibleRows(u8 *self) {
    T5B021C first;
    T5B021C it;
    T5B021C a;
    T5B021C b;
    T5B021C end;
    void *list;
    s32 even;
    s32 n;
    s32 i;
    ((void (*)(u8 *))fn_1_5451E8)(self);
    list = ScrollList_BuildVisibleRange(self);
    {
        ScrollRangeList_Begin(&first, list);
        even = !(*(s32 *)ScrollRangeListIter_Deref(&first) % 2);
    }
    n = ((int (*)(u8 *))RowWidgetList_GetCount)(self + 0xD10);
    for (i = 0; i < n; i++) {
        (*(V5B021C **)RowWidgetList_Get(self + 0xD10, i))->v10(0);
    }
    for (ScrollRangeList_Begin(&it, list); (ScrollRangeList_End(&end, list), ScrollRangeListIter_NotEqual(&it, &end)); ScrollRangeListIter_Next(&it)) {
        i = StatsRowList_GetRowWidget(self, 1, ScrollRangeListIter_Deref(&it)[1]);
        ScrollList_AttachRowWidget(self, (void *)i, ((void *(*)(void *, void *))ScrollRangeListIter_Copy)(&a, &it));
        RowWidget_ShowStrip((void *)i, 0, even);
        n = StatsRowList_GetRowWidget(self, 0, ScrollRangeListIter_Deref(&it)[1]);
        ScrollList_AttachRowWidget(self, (void *)n, ((void *(*)(void *, void *))ScrollRangeListIter_Copy)(&b, &it));
        RowWidget_ShowStrip((void *)n, 0, even);
    }
}
#pragma opt_lifetimes reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

s32 *CellStripList_FindEntry_5B0F64(void *, u32);
s32 *CellStripList_Get(void *);
#pragma dont_inline on
s32 *RowWidgetList_Get(void *arg0, u32 arg1) {
    return RowWidgetList_At(arg0, arg1);
}

s32 StatsRowList_GetRowWidget(void *arg0, u32 arg1, u32 arg2) {
    s32 *p = RowWidgetList_GetAt((char *)arg0 + 0xd10, arg2 + *(u32 *)((char *)arg0 + 0x96c) * arg1);
    return *p;
}

s32 StatsRowList_GetHeaderStrip(void *arg0) {
    s32 *p = CellStripList_Get((char *)arg0 + 0xe30);
    return *p;
}

s32 *CellStripList_Get(void *arg0) {
    return ((s32 *(*)(void *))CellStripList_FindEntry_5B0F64)(arg0);
}

void *StatsRowList_SetDisplay(u8 *arg0, void *arg1) {
    return StatsListDisplay_CopyPositioned(arg0 + 0x960, arg1);
}

void *StatsListDisplay_CopyPositioned(void *arg0, void *arg1) {
    StatsListDisplay_Copy(arg0, arg1);
    *(s32 *)((u8 *)arg0 + 0x270) = *(s32 *)((u8 *)arg1 + 0x270);
    *(s32 *)((u8 *)arg0 + 0x274) = *(s32 *)((u8 *)arg1 + 0x274);
    *(struct Pair8 *)((u8 *)arg0 + 0x280) = *(struct Pair8 *)((u8 *)arg1 + 0x280);
    *(struct Pair8 *)((u8 *)arg0 + 0x288) = *(struct Pair8 *)((u8 *)arg1 + 0x288);
    return arg0;
}

#pragma dont_inline reset
#pragma cplusplus on
extern "C" {  void ScrollList_Init(void); void Node_AddChild(void); void Math_ClearRect(void); void GridScrollList_Build(void); void RowWidget_New(void); void RowWidget_AddCells(void); void RowWidget_Flush(void); void CellStrip_New(void); void CellStrip_AddCellsFrom(void); void CellStrip_Flush(void); void CellStrip_GetCell(void); void ScrollListBase_SetClipRect(void); void ScrollListBase_AddScrollBar(void); void ScrollListBase_AddRowNode(void); void ScrollNodeList_Push(void); void ScrollListBase_GetRootNode(void); void ScrollListBase_GetBackNode(void); void ScrollListBase_GetScrollBarNode(void); void CursorFrame_New(void); void CursorFrame_SetSizeKind(void); void CursorFrame_SetKind(void); void CursorFrame_SetHeight(void); void Pane_SetPos(void); void Pane_AddX(void); void Pane_SetRoot(void); void Vec4_Set(void); }
struct Q5B0470 { f32 x, y, z, w; } __attribute__((aligned(16)));
struct I5B0470 { s32 a; s32 b; f32 v; u8 pad[0x14]; };
class V5B0470 { public: virtual void v0(); virtual void v1(); virtual void v2(s32 n); virtual void v3(); virtual void v4(); virtual void v5(Q5B0470 *q); };
struct S5B0470 { u8 pad0[0x960]; s32 m960, m964, m968, m96c; u8 m970[0x120]; u8 ma90[0x120]; s32 bb0, bb4, bb8, bbc; u8 mbc0[0x10]; s32 bd0, bd4; u8 pad[8]; u8 mbe0[0x10]; u8 mbf0[0x120]; u8 md10[0x120]; u8 me30[0x120]; void *f50; void *f54; };
#define GET(i) (*((f32 * (*)(void *, s32))(ColumnWidthList_GetAt))((void *)self->m970, (s32)(i)))
extern "C" void *ScrollNodeList_Get(void *arg0);
extern "C" void *CellSpec_Init(void *arg0);
extern "C" void CellStripList_Push(void *arg0);
extern "C" s32 *StatsListAttachment_Get(void *arg0, u32 arg1);
extern "C" void *RowWidgetList_Push(void *arg0);
extern "C" s32 *CellStripList_GetAt(void *arg0, u32 arg1);
#pragma opt_loop_invariants off
#pragma opt_strength_reduction off
#pragma dont_inline on
extern "C" void StatsRowList_BuildColumns(S5B0470 *self, void *arg1) {
    Q5B0470 v60;
    s32 i;
    s32 j;
    s32 k;
    f32 a;
    f32 b;
    Math_ClearVec4((f32 *)&v60);
    ((void (*)(void *, void *))(GridScrollList_Build))(self, arg1);
    a = 0.0f;
    for (i = 0; i < self->bbc; i++) a += GET(i);
    for (i = 0; i < self->m968; i++) {
        void *h = ((void * (*)(void *))(Node_AddChild))(((void * (*)(void *))(ScrollListBase_GetContentNode))(self));
        ((void (*)(void *, f32, f32, f32, f32))(Vec4_Set))(&v60, 0.0f, (f32)self->bb4 + (f32)(self->bb0 * i), 0.0f, 1.0f);
        ((V5B0470 *)h)->v2(0);
        ((void (*)(void *, void *))(Pane_SetPos))(h, &v60);
        ((void (*)(void *, void *))(ScrollNodeList_Push))((void *)self->mbf0, &h);
    }
    for (i = 0; i < self->m968; i++) {
        void *h = ((void * (*)(void *))(Node_AddChild))(*((void ** (*)(void *, s32))(ScrollNodeList_Get))((void *)self->mbf0, i));
        ((void (*)(void *, f32, f32, f32, f32))(Vec4_Set))(&v60, 0.0f, 0.0f, 0.0f, 1.0f);
        ((void (*)(void *, void *))(Pane_SetPos))(h, &v60);
        ((void (*)(void *, void *))(ScrollNodeList_Push))((void *)self->mbf0, &h);
    }
    I5B0470 it;
    ((void (*)(void *))(CellSpec_Init))(&it);
    it.a = 0;
    it.b = 0;
    void *o = ((void * (*)(void *))(CellStrip_New))(((void * (*)(void *))(ScrollListBase_GetBackNode))(self));
    ((void (*)(void *, s32))(Pane_SetRoot))(o, 0);
    for (i = 0; i < self->bbc; i++) {
        it.v = GET(i);
        ((void (*)(void *, void *, s32))(CellStrip_AddCellsFrom))(o, &it, 1);
    }
    ((void (*)(void *))(CellStrip_Flush))(o);
    ((void (*)(void *, void *))(CellStripList_Push))((void *)self->me30, &o);
    o = ((void * (*)(void *))(CellStrip_New))(((void * (*)(void *))(ScrollListBase_GetContentNode))(((void * (*)(void *))(GridScrollList_GetColumnList))(self)));
    ((void (*)(void *, s32))(Pane_SetRoot))(o, 0);
    for (i = 0; i < self->m964; i++) {
        I5B0470 it2;
        ((void (*)(void *))(CellSpec_Init))(&it2);
        it2.a = 0;
        it2.b = 0;
        it2.v = GET(i + self->bbc);
        ((void (*)(void *, void *, s32))(CellStrip_AddCellsFrom))(o, &it2, 1);
    }
    ((void (*)(void *, f32))(Pane_AddX))(o, a);
    ((void (*)(void *))(CellStrip_Flush))(o);
    ((void (*)(void *, void *))(CellStripList_Push))((void *)self->me30, &o);
    for (k = 0; k < self->m96c; k++) {
        void *q = ((void * (*)(void *))(RowWidget_New))(*((void ** (*)(void *, s32))(ScrollNodeList_Get))((void *)self->mbf0, k));
        ((void (*)(void *, s32))(Pane_SetRoot))(q, 0);
        for (j = 0; j < self->bbc; j++) {
            I5B0470 r;
            ((void (*)(void *))(CellSpec_Init))(&r);
            r.a = 0;
            if (self->m960 == 0) r.b = lbl_1_rodata_3C630[(*((s32 * (*)(void *, s32))(StatsListAttachment_Get))((void *)self->ma90, j + 1) - 1) * 2 + k % 2];
            else r.b = lbl_1_rodata_3C630[k % 2 + (self->m960 - 1) * 2];
            r.v = GET(j);
            ((void (*)(void *, s32, void *, s32))(RowWidget_AddCells))(q, 0, &r, 1);
            if (self->m960 == 0) r.b = lbl_1_rodata_3C630[(*((s32 * (*)(void *, s32))(StatsListAttachment_Get))((void *)self->ma90, j + 1) - 1) * 2 + (k + 1) % 2];
            else r.b = lbl_1_rodata_3C630[(k + 1) % 2 + (self->m960 - 1) * 2];
            ((void (*)(void *, s32, void *, s32))(RowWidget_AddCells))(q, 1, &r, 1);
        }
        ((void (*)(void *, s32))(RowWidget_Flush))(q, 0);
        ((void (*)(void *, s32))(RowWidget_Flush))(q, 1);
        ((void (*)(void *, void *))(RowWidgetList_Push))((void *)self->md10, &q);
    }
    for (k = 0; k < self->m96c; k++) {
        void *q = ((void * (*)(void *))(RowWidget_New))(*((void ** (*)(void *, s32))(ScrollNodeList_Get))((void *)self->mbf0, k + self->m968));
        ((void (*)(void *, s32))(Pane_SetRoot))(q, 0);
        for (i = 0; i < self->m964; i++) {
            I5B0470 r;
            ((void (*)(void *))(CellSpec_Init))(&r);
            r.a = 0;
            r.v = GET(i + self->bbc);
            if (self->m960 == 0) r.b = lbl_1_rodata_3C630[(*((s32 * (*)(void *, s32))(StatsListAttachment_Get))((void *)self->ma90, i + 1) - 1) * 2 + k % 2];
            else r.b = lbl_1_rodata_3C630[k % 2 + (self->m960 - 1) * 2];
            ((void (*)(void *, s32, void *, s32))(RowWidget_AddCells))(q, 0, &r, 1);
            if (self->m960 == 0) r.b = lbl_1_rodata_3C630[(*((s32 * (*)(void *, s32))(StatsListAttachment_Get))((void *)self->ma90, i + 1) - 1) * 2 + (k + 1) % 2];
            else r.b = lbl_1_rodata_3C630[(k + 1) % 2 + (self->m960 - 1) * 2];
            ((void (*)(void *, s32, void *, s32))(RowWidget_AddCells))(q, 1, &r, 1);
        }
        ((void (*)(void *, s32))(RowWidget_Flush))(q, 0);
        ((void (*)(void *, s32))(RowWidget_Flush))(q, 1);
        ((void (*)(void *, void *))(RowWidgetList_Push))((void *)self->md10, &q);
    }
    Q5B0470 v50, v40;
    Math_ClearVec4((f32 *)&v50);
    Math_ClearVec4((f32 *)&v40);
    b = 0.0f;
    for (i = 0; i < self->bbc - 1; i++) b += GET(i);
    v40.x = b;
    v40.y = (f32)self->bb4;
    v50.x = 0.0f;
    v50.y = (f32)self->bb0;
    self->f50 = ((void * (*)(void *, s32))(CursorFrame_New))(((void * (*)(void *))(ScrollListBase_GetRootNode))(self), 0);
    ((void (*)(void *, s32))(Pane_SetRoot))(self->f50, 0);
    ((V5B0470 *)self->f50)->v2(0);
    ((void (*)(void *, s32))(CursorFrame_SetSizeKind))(self->f50, 1);
    ((void (*)(void *, void *, void *, void *, s32, s32, s32))(ScrollList_Init))(self, self->f50, &v50, &v40, self->m96c - 2, self->m968, 1);
    for (i = 0; i < self->m968; i++) ((void (*)(void *, void *, s32))(ScrollListBase_AddRowNode))(self, *((void ** (*)(void *, s32))(ScrollNodeList_Get))((void *)self->mbf0, i), 0);
    ((void (*)(void *, s32))(ScrollListBase_AddScrollBar))(self, self->bb8);
    ((void (*)(void *, void *))(Pane_SetPos))(((void * (*)(void *))(ScrollListBase_GetScrollBarNode))(self), (void *)self->mbc0);
    v40.x = a;
    v40.y = 0.0f;
    v50.x = GET(self->bbc);
    v50.y = 0.0f;
    self->f54 = ((void * (*)(void *, s32))(CursorFrame_New))(((void * (*)(void *))(ScrollListBase_GetRootNode))(((void * (*)(void *))(GridScrollList_GetColumnList))(self)), 0);
    ((void (*)(void *, s32))(Pane_SetRoot))(self->f54, 0);
    ((void (*)(void *, f32))(CursorFrame_SetWidth))(self->f54, GET(self->bbc));
    ((void (*)(void *, f32))(CursorFrame_SetHeight))(self->f54, (f32)self->bb4);
    ((void (*)(void *, s32))(CursorFrame_SetKind))(self->f54, 2);
    ((void (*)(void *, void *, void *, void *, s32, s32, s32))(ScrollList_Init))(((void * (*)(void *))(GridScrollList_GetColumnList))(self), self->f54, &v50, &v40, self->bd0 - 2, self->m964, 1);
    void *w;
    s32 n;
    for (n = 0; n < self->m964; n++) {
        v50.x = GET(n + self->bbc);
        w = ((void * (*)(void *, s32))(CellStrip_GetCell))(*((void ** (*)(void *, s32))(CellStripList_GetAt))((void *)self->me30, 1), n);
        ((void (*)(void *, void *, s32))(ScrollListBase_AddRowNode))(((void * (*)(void *))(GridScrollList_GetColumnList))(self), w, 0);
        ((V5B0470 *)((void * (*)(void *))(GridScrollList_GetColumnList))(self))->v5(&v50);
    }
    ((void (*)(void *, s32))(ScrollListBase_AddScrollBar))(((void * (*)(void *))(GridScrollList_GetColumnList))(self), self->bd4);
    ((void (*)(void *, void *))(Pane_SetPos))(((void * (*)(void *))(ScrollListBase_GetScrollBarNode))(((void * (*)(void *))(GridScrollList_GetColumnList))(self)), (void *)self->mbe0);
    for (i = 0; i < self->bd0; i++) b += GET(i);
    {
        struct { f32 x, y, z, w; } r;
        ((void (*)(void *))(Math_ClearRect))(&r);
        r.x = a;
        r.z = a + b;
        r.y = 0.0f;
        r.w = (f32)self->bb4;
        ((void (*)(void *, void *, s32))(ScrollListBase_SetClipRect))(((void * (*)(void *))(GridScrollList_GetColumnList))(self), &r, 1);
    }
}
#pragma dont_inline reset
#pragma opt_strength_reduction reset
#pragma opt_loop_invariants reset
#pragma cplusplus reset

int CellStripList_Append();
void SeasonSpinEffect_Destroy(void *, int);
void CellStripList_Push(void *arg0) {
    CellStripList_Append(arg0);
}

s32 *CellStripList_GetAt(void *arg0, u32 arg1) {
    return CellStripList_FindEntry(arg0, arg1);
}

#pragma cplusplus on
struct V5B0FF0 {
    virtual void vf0(int);
    virtual void vf4();
    virtual void vf8();
};
#pragma cplusplus reset
s32 *CellStripList_FindEntry(void *, u32);
extern void *lbl_1_data_14F348[];
void *CellStripList_CreateBase(void *);
extern void *lbl_1_data_14F354[];
void *CellStripList_InitBlock(void *arg0);
void *CellStripList_CreateBase(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)((u8 *)lbl_1_data_14F348);
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    CellStripList_InitBlock((char *)arg0 + 0x10);
    return arg0;
}

int CellStripList_Clear(void *);
void *CellStripList_DestroyBlock(void *, s32);
void *CellStripList_DestroyBase(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_14F348);
        CellStripList_Clear(arg0);
        *(int *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
        *(int *)((char *)arg0 + 0x18) = 0;
        CellStripList_DestroyBlock((char *)arg0 + 0x10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

int CellStripList_Append(s32 *__restrict arg0, s32 *__restrict arg1) {
    s32 n;
    s32 t;
    ((s32 *)arg0[6])[arg0[3] + 3] = *arg1;
    n = arg0[3];
    t = arg0[1];
    arg0[3] = n + 1;
    arg0[1] = t + 1;
    if (arg0[3] >= 0x40) {
        CellStripList_AddBlock(arg0);
    }
    return 1;
}

s32 *CellStripList_FindEntry(void *, u32);
s32 *CellStripList_FindEntry(void *arg0, u32 arg1) {
    u32 n = arg1 >> 6;
    u32 off = arg1 & 0x3F;
    char *node = (char *)arg0 + 0x10;
    u32 i;
    for (i = 0; i < n; i++) {
        node = *(char **)(node + 4);
    }
    return (s32 *)(node + off * 4 + 0xc);
}

s32 *CellStripList_FindEntry_5B0F64(void *, u32);
s32 *CellStripList_FindEntry_5B0F64(void *arg0, u32 arg1) {
    u32 n = arg1 >> 6;
    u32 off = arg1 & 0x3F;
    char *node = (char *)arg0 + 0x10;
    u32 i;
    for (i = 0; i < n; i++) {
        node = *(char **)(node + 4);
    }
    return (s32 *)(node + off * 4 + 0xc);
}

int CellStripList_ReadCount(int* arg0) { return arg0[1]; }

#pragma cplusplus on
extern "C" int CellStripList_Clear(void *arg0) {
    V5B0FF0 *p;
    *(s32 *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
    *(s32 *)((char *)arg0 + 0x18) = 0;
    p = *(V5B0FF0 **)((char *)arg0 + 0x14);
    if (p != 0) {
        p->vf0(1);
    }
    *(void **)((char *)arg0 + 0x18) = (char *)arg0 + 0x10;
    *(void **)((char *)arg0 + 0x14) = (char *)arg0 + 0x10;
    *(s32 *)((char *)arg0 + 4) = 0;
    *(s32 *)((char *)arg0 + 8) = 1;
    *(s32 *)((char *)arg0 + 0xc) = 0;
    return 1;
}
#pragma cplusplus reset

void SeasonSpinEffect_Build(void *);
void SeasonSpinEffect_PlaceSelectedArtwork(void *);
extern u32 lbl_1_data_14F368[2];
extern u32 lbl_1_data_14F360[2];
int CellStripList_AddBlock(void *arg0) {
    void *node = (void *)Memory_NewInHeap(0x10c, 1);
    if (node != 0) {
        node = CellStripList_InitBlock(node);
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

void *CellStripList_InitBlock(void *arg0) {
    M2C_FIELD(arg0, void **, 0) = ((u32 *)lbl_1_data_14F354);
    M2C_FIELD(arg0, s32 *, 8) = (s32)arg0;
    M2C_FIELD(arg0, s32 *, 4) = (s32)arg0;
    return arg0;
}

#pragma cplusplus on
extern "C" void *CellStripList_DestroyBlock(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        V5B0FF0 *p;
        *(void **)arg0 = ((u32 *)lbl_1_data_14F354);
        p = *(V5B0FF0 **)((char *)arg0 + 4);
        if (p != 0) {
            if (p != 0) p->vf0(1);
            *(V5B0FF0 **)((char *)arg0 + 4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset
s32 SeasonOtherSpinEffect_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        SeasonSpinEffect_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

extern void *Memory_New(u32);
extern void Screen_AttachNode(void *, void *);
extern void SeasonSpinEffect_Create(void *);
extern void *lbl_1_data_14F370[];
#pragma cplusplus on
struct V5B11F8 {
    virtual void vf0();
    virtual void vf4();
    virtual void vf8();
    virtual void vfC();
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
};
extern "C" void *SeasonOtherSpinEffect_New(void *arg0) {
    V5B11F8 *p = (V5B11F8 *)Memory_New(0x110);
    if (p != 0) {
        SeasonSpinEffect_Create(p);
        *(void **)p = ((u32 *)lbl_1_data_14F370);
    }
    if (p != 0) {
        Screen_AttachNode(p, arg0);
        p->vf44();
    }
    return p;
}
#pragma cplusplus reset

void SeasonOtherSpinEffect_Build(void *arg0) {
    SeasonSpinEffect_Build(arg0);
}

void SeasonOtherSpinEffect_PlaceSelectedArtwork(void *arg0) {
    SeasonSpinEffect_PlaceSelectedArtwork(arg0);
    SeasonAnimatedPicture_PlacePicture(arg0, 0xd43, lbl_1_data_14F360[0], lbl_1_data_14F368[*(s32 *)((char *)arg0 + 0xf4)]);
}

extern void SeasonAnimatedPicture_Init(void *);
extern void *lbl_1_data_14F410[];
extern void *lbl_1_data_14F3E0[];
void *SeasonSlideEffect_Create(void *arg0) {
    SeasonAnimatedPicture_Init(arg0);
    *(void **)arg0 = ((u32 *)lbl_1_data_14F410);
    *(struct Rod12 *)((u8 *)arg0 + 0xFC) = *(struct Rod12 *)((u32 *)lbl_1_data_14F3E0);
    return arg0;
}

extern void SeasonAnimatedPicture_Destroy(void *, int);
s32 SeasonSlideEffect_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        SeasonAnimatedPicture_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

#pragma cplusplus on
#pragma dont_inline on
extern "C" void *SeasonSlideEffect_New(void *arg0) {
    V5B11F8 *p = (V5B11F8 *)Memory_New(0x110);
    if (p != 0) {
        p = (V5B11F8 *)SeasonSlideEffect_Create(p);
    }
    if (p != 0) {
        Screen_AttachNode(p, arg0);
        p->vf44();
    }
    return p;
}
#pragma dont_inline reset
#pragma cplusplus reset

extern void SeasonAnimatedPicture_UpdateIdle(void *);
extern void SeasonAnimatedPicture_Build(void *, int, int, int);
extern void *SeasonAnimatedPicture_GetPicture(void *);
#pragma cplusplus on
extern "C" void SeasonSlideEffect_Build(void *arg0) {
    SeasonAnimatedPicture_Build(arg0, 0xD43, 0, 0);
    ((VObj5B13F8 *)SeasonAnimatedPicture_GetPicture(arg0))->vf10(0);
}
#pragma cplusplus reset
void SeasonSlideEffect_UpdateIdle(void *arg0) {
    SeasonAnimatedPicture_UpdateIdle(arg0);
}

#pragma cplusplus on
extern "C" void SeasonSlideEffect_Update(Obj5B1450 *self) { (self->*self->mFC)(); }
#pragma cplusplus reset

void SeasonSlideEffect_StepIdle(void) {
}

extern void SeasonAnimatedPicture_Update(void *);
extern void *SeasonAnimatedPicture_GetFader(void *);
extern s32 SeasonSlideEffect_GetSlide(void *);
extern void *SeasonAnimatedPicture_GetTimer(void *);
extern f32 TimedValue_GetElapsed(void *);
extern s32 __cvt_fp2unsigned(f32);
extern f32 lbl_1_bss_1ED80;
extern const f32 lbl_1_rodata_3C664;
extern const f32 lbl_1_rodata_3C668;
extern void *lbl_1_data_14F3EC[];
#pragma cplusplus on
struct V5B147C { virtual void vf08(); virtual void vf0C(s32, f32); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); };
extern "C" void SeasonSlideEffect_StepMove(void *arg0) {
    SeasonAnimatedPicture_Update(arg0);
    ((V5B147C *)SeasonAnimatedPicture_GetFader(arg0))->vf1C();
    ((V5B147C *)SeasonSlideEffect_GetSlide(arg0))->vf1C();
    ((V5B147C *)SeasonAnimatedPicture_GetTimer(arg0))->vf10();
    f32 f = TimedValue_GetElapsed(SeasonAnimatedPicture_GetTimer(arg0));
    if (lbl_1_bss_1ED80 <= f) {
        s32 r = __cvt_fp2unsigned(lbl_1_rodata_3C664);
        ((V5B147C *)SeasonAnimatedPicture_GetFader(arg0))->vf0C(r, lbl_1_rodata_3C668);
        *(struct Rod12 *)((u8 *)arg0 + 0xFC) = (*(struct Rod12 *)lbl_1_data_14F3EC);
    }
}
#pragma cplusplus reset

extern void SeasonAnimatedPicture_Finish(void *);
extern void *lbl_1_data_14F3F8[];
#pragma cplusplus on
struct V5B1570A { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual int vf28(); virtual int vf2C(); };
#pragma cplusplus reset

s32 SeasonSlideEffect_GetSlide(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xE4);
}

#pragma cplusplus on
extern "C" void SeasonSlideEffect_StepFadeOut(void *arg0) {
    ((V5B1570A *)SeasonAnimatedPicture_GetFader(arg0))->vf1C();
    ((V5B1570A *)SeasonSlideEffect_GetSlide(arg0))->vf1C();
    if (((V5B1570A *)SeasonAnimatedPicture_GetFader(arg0))->vf28() == 0 || ((V5B1570A *)SeasonSlideEffect_GetSlide(arg0))->vf2C() == 0) {
        ((VObj5B13F8 *)SeasonAnimatedPicture_GetPicture(arg0))->vf10(0);
        SeasonAnimatedPicture_Finish(arg0);
        *(struct Rod12 *)((u8 *)arg0 + 0xFC) = *(struct Rod12 *)((u8 *)lbl_1_data_14F3F8);
    }
}

extern void SeasonAnimatedPicture_StartAnimation(void *);
extern void Pane_SetPosXY(void *, f32, f32);
#pragma cplusplus on
extern "C" void SeasonSlideEffect_StartAnimation(void *arg0) {
    struct Rod16 tmp __attribute__((aligned(16)));
    const f32 *c = lbl_1_rodata_3C660;
    SeasonAnimatedPicture_StartAnimation(arg0);
    ((V5B1644A *)SeasonAnimatedPicture_GetPicture(arg0))->vf10(1);
    Pane_SetPosXY(SeasonAnimatedPicture_GetPicture(arg0), c[2], c[2]);
    ((V5B1644A *)SeasonSlideEffect_GetSlide(arg0))->vf18(SeasonAnimatedPicture_GetPicture(arg0));
    tmp = lbl_1_bss_1ED90;
    s32 r = __cvt_fp2unsigned(c[0]);
    ((V5B1644A *)SeasonSlideEffect_GetSlide(arg0))->vf0C(&tmp, r);
    ((V5B1644B *)SeasonAnimatedPicture_GetTimer(arg0))->vf0C(c[0]);
    ((V5B1644B *)SeasonAnimatedPicture_GetFader(arg0))->vf18(SeasonAnimatedPicture_GetPicture(arg0));
    ((V5B1644B *)SeasonAnimatedPicture_GetFader(arg0))->vf14(c[3]);
    *(struct Rod12 *)((u8 *)arg0 + 0xFC) = *(struct Rod12 *)((u8 *)lbl_1_data_14F404);
}
#pragma cplusplus reset

#pragma cplusplus reset

void SeasonSlideEffect_IsPlaying(void) {
    SeasonAnimatedPicture_IsPlaying();
}

extern f32 lbl_1_data_14F3D0[];
extern s32 lbl_1_data_14F3D8[2];
s32 SeasonAnimatedPicture_GetPlaceIndex(void *);
void SeasonSlideEffect_PlaceSelectedArtwork(void *arg0) {
    SeasonAnimatedPicture_PlacePicture(arg0, 0xD43, (*(s32 *)lbl_1_data_14F3D0), lbl_1_data_14F3D8[SeasonAnimatedPicture_GetPlaceIndex(arg0)]);
}

extern void Screen_AttachNodeAt(void);
extern void SeasonAnimatedPicture_Draw(void);
extern void fn_1_593B18(void);
extern void SeasonSpinEffect_Update(void);
extern void SeasonSpinEffect_StartAnimation(void);
extern void Node_SetVisible(void);
extern void Node_DrawEntry(void);
extern void Node_DrawChildren(void);
extern void Pane_TryCast(void);
extern void Pane_GetLocalRect(void);
extern void Pane_Update(void);
extern void Pane_UpdateMatrix(void);
extern void Pane_ClearChanged(void);
extern void Pane_StartClip(void);
extern void Pane_EndClip(void);
void *lbl_1_data_14F348[3] = { 0, 0, (void *)CellStripList_DestroyBase };
void *lbl_1_data_14F354[3] = { 0, 0, (void *)CellStripList_DestroyBlock };
u32 lbl_1_data_14F360[2] = { 0x40000634, 0 };
u32 lbl_1_data_14F368[2] = { 0x40000044, 0x40000054 };
void *lbl_1_data_14F370[24] = {
    0, 0, (void *)SeasonOtherSpinEffect_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)SeasonAnimatedPicture_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)fn_1_593B18, (void *)SeasonSpinEffect_Update,
    (void *)SeasonSpinEffect_StartAnimation, (void *)SeasonAnimatedPicture_IsPlaying, (void *)SeasonOtherSpinEffect_Build, (void *)SeasonAnimatedPicture_Build,
    (void *)SeasonOtherSpinEffect_PlaceSelectedArtwork, (void *)SeasonAnimatedPicture_PlacePicture, 0
};
f32 lbl_1_data_14F3D0[2] = { 2.0004473f, 0.0f };
s32 lbl_1_data_14F3D8[2] = { 0x40000048, 0x40000058 };
void *lbl_1_data_14F3E0[3] = { 0, (void *)0xffffffff, (void *)SeasonSlideEffect_StepIdle };
void *lbl_1_data_14F3EC[3] = { 0, (void *)0xffffffff, (void *)SeasonSlideEffect_StepFadeOut };
void *lbl_1_data_14F3F8[3] = { 0, (void *)0xffffffff, (void *)SeasonSlideEffect_StepIdle };
void *lbl_1_data_14F404[3] = { 0, (void *)0xffffffff, (void *)SeasonSlideEffect_StepMove };
void *lbl_1_data_14F410[24] = {
    0, 0, (void *)SeasonSlideEffect_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)SeasonAnimatedPicture_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)SeasonSlideEffect_UpdateIdle, (void *)SeasonSlideEffect_Update,
    (void *)SeasonSlideEffect_StartAnimation, (void *)SeasonSlideEffect_IsPlaying, (void *)SeasonSlideEffect_Build, (void *)SeasonAnimatedPicture_Build,
    (void *)SeasonSlideEffect_PlaceSelectedArtwork, (void *)SeasonAnimatedPicture_PlacePicture, 0
};
