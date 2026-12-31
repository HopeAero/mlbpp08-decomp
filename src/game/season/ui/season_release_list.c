/* Functions from 0x006C2B94 to 0x006D587C of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "unk8003E330.h"
/* table file loaded by ShopItem_LoadTable: a header, then 0x16F entries */
typedef struct Hdr6D548C { u8 m0, m1, m2, m3; f32 unk4; u32 unk8; } Hdr6D548C;
typedef struct Tbl6D2448 { void (*fn[10])(void); } Tbl6D2448;
static inline void Call6D2448(Tbl6D2448 *t, s32 i) { t->fn[i](); }
static inline void RunPlayer6D2448(s32 team, int *entry, Tbl6D2448 *t, s32 i) { if (entry[3] == team) Call6D2448(t, i); }
#pragma cplusplus on
struct VObjDel44E4D4 { virtual ~VObjDel44E4D4(); };
/* torn down by SeasonRegisterHeader_Release: it owns every VObjDel44E4D4 it points to */
struct Obj6C3540 {
    u8 pad0[0x2938];
    VObjDel44E4D4 *root;
    u8 pad293C[0x29B4 - 0x293C];
    VObjDel44E4D4 *cursor;
    VObjDel44E4D4 *unk29B8[3];
    VObjDel44E4D4 *windows[3];
    VObjDel44E4D4 *unk29D0[4];
    VObjDel44E4D4 *buttons[4];
    VObjDel44E4D4 *unk29F0[4];
    VObjDel44E4D4 *numbers[12];
    VObjDel44E4D4 *unk2A30;
};
/* destroyed by ReleaseList_Destroy: it owns every VObjDel44E4D4 it points to */
struct Obj6C386C {
    void *vt;
    u8 pad4[0xEC4];
    VObjDel44E4D4 *headerWindow;
    VObjDel44E4D4 *rows[10];
    VObjDel44E4D4 *names[10];
    VObjDel44E4D4 *rowLabels[10];
    VObjDel44E4D4 *numbers[40];
    VObjDel44E4D4 *icons[10];
};
/* built by OfferDialog_Create, destroyed by OfferDialog_Destroy: it owns every VObjDel44E4D4 it points to */
struct Obj6C4184 {
    void *vt;
    u8 pad4[0xBC - 4];
    VObjDel44E4D4 *root;
    VObjDel44E4D4 *layouts[4];
    VObjDel44E4D4 *titleMarks[10];
    VObjDel44E4D4 *nameRow;
    VObjDel44E4D4 *stats[12];
    VObjDel44E4D4 *positionBadge;
    VObjDel44E4D4 *cursor;
    VObjDel44E4D4 *bars[2];
    VObjDel44E4D4 *frame;
    u8 pad140[8];
    VObjDel44E4D4 *teamMarks[32];
};
struct SeqOwner6D37BC { u8 pad0; };
typedef void (SeqOwner6D37BC::*SeqFn6D37BC)();
#pragma cplusplus reset

extern void *Node_AddChild(void *);
extern void Pane_SetRoot(void *, s32);
extern void *Window_New(void *);
extern void Memory_Delete(void *);
typedef struct T163130Src { s32 a, b, c; } T163130Src;
typedef struct T163130Dst { s32 a, b, c, d; } T163130Dst;
static inline void T163130_copy(T163130Dst *d, T163130Src *s) { d->a = s->a; d->b = s->b; d->c = s->c; }
extern s32 ScrollListBase_GetIndex(u8 *);
unsigned int Node_IsVisible(void *);
extern void SeasonLayout_GetPicturePosition(void *, s32, void *);
extern void Pane_SetPos(void *, void *);
extern s32 lbl_1_data_162240[2];
extern void *lbl_1_data_162248[4];
/* list screen refreshed by ReleaseList_DrawVisibleRows: ten visible rows over up to 44 records */
extern void *ScrollListBase_GetLayerNode(void *, s32);
extern void TabbedRowList_DrawVisibleRows(void *);
extern void *ScrollList_BuildVisibleRange(void *);
extern void ScrollRangeList_Begin(void *, void *);
extern void ScrollRangeList_End(void *, void *);
extern s32 ScrollRangeListIter_NotEqual(void *, void *);
extern s32 *ScrollRangeListIter_Deref(void *);
extern void ScrollRangeListIter_Next(void *);
extern void SeasonRosterNameRow_ShowEmptyRow(void *);
extern void Picture_Load(void *, s32, s32);
extern s32 PlayerTable_GetById(s32);
#pragma cplusplus on
struct Row6C3E30 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(s32);
};
struct Rec6C3E30 { u8 kind; u8 pad1; u16 id; s32 values[4]; };
struct Obj6C3E30 {
    u8 pad0[0xE14];
    Rec6C3E30 *recs[44];
    s32 count;
    void *headerWindow;
    Row6C3E30 *rows[10];
    Row6C3E30 *names[10];
    void *rowLabels[10];
    void *numbers[10][4];
    void *icons[10];
};
#pragma cplusplus reset

s32 TabbedScrollList_GetEvent(void *);
extern void Math_CopyVec4_F118(void *, void *);

#pragma cplusplus on
class VCls40 {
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
#pragma cplusplus reset
extern void *Memory_New(int);
extern void *Task_Start(void *, void *, s32);

extern void TabbedRowList_Create(void *);
extern void *lbl_1_data_162258[];
extern int memset();
extern void *ReleaseList_Create(void *);

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
class VCls6C4024 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C(s32, s32, s32);
};
#pragma cplusplus reset
extern void *OfferDialog_Create(void *);
#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

extern "C" void *ReleaseList_New(void *arg0, void *arg1) {
    void *p = Memory_New(0x1010);
    VCls40 *obj = (VCls40 *)(p ? ReleaseList_Create(p) : p);
    if (obj != 0) {
        obj = (VCls40 *)Task_Start(obj, arg0, -1);
        if (obj != 0) {
            obj->vf40(arg1);
        }
    }
    return obj;
}

void *ReleaseList_Create(void *arg0) {
    TabbedRowList_Create(arg0);
    *(void **)arg0 = ((char *)lbl_1_data_162258);
    *(s32 *)((u8 *)arg0 + 0xEC4) = 0;
    *(s32 *)((u8 *)arg0 + 0xEC8) = 0;
    memset((u8 *)arg0 + 0xECC, 0, 0x28);
    memset((u8 *)arg0 + 0xEF4, 0, 0x28);
    memset((u8 *)arg0 + 0xF44, 0, 0xA0);
    memset((u8 *)arg0 + 0xF1C, 0, 0x28);
    memset((u8 *)arg0 + 0xFE4, 0, 0x28);
    return arg0;
}

#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
extern "C" void *ReleaseList_Destroy(u8 *self, s32 arg1) {
    extern void TabbedRowList_Destroy(void *, s32);
    extern void *lbl_1_data_162258[];
    if (self != 0) {
        s32 off;
        s32 n;
        s32 i;
        *(void **)self = ((char *)lbl_1_data_162258);
        for (n = 0, off = 0; n < 40; n++, off += 4) {
            VObjDel44E4D4 *obj = *(VObjDel44E4D4 **)(self + off + 0xF44);
            if (obj != 0) {
                delete obj;
                *(VObjDel44E4D4 **)(self + off + 0xF44) = 0;
            }
        }
        for (i = 0, off = 0; i < 10; i++, off += 4) {
            u8 *slot = self + off;
            VObjDel44E4D4 *obj = *(VObjDel44E4D4 **)(slot + 0xECC);
            if (obj != 0) {
                delete obj;
                slot = self + off;
                *(VObjDel44E4D4 **)(slot + 0xECC) = 0;
            }
            obj = *(VObjDel44E4D4 **)(slot + 0xFE4);
            if (obj != 0) {
                delete obj;
                slot = self + off;
                *(VObjDel44E4D4 **)(slot + 0xFE4) = 0;
            }
            obj = *(VObjDel44E4D4 **)(slot + 0xEF4);
            if (obj != 0) {
                delete obj;
                slot = self + off;
                *(VObjDel44E4D4 **)(slot + 0xEF4) = 0;
            }
            obj = *(VObjDel44E4D4 **)(slot + 0xF1C);
            if (obj != 0) {
                delete obj;
                *(VObjDel44E4D4 **)(self + off + 0xF1C) = 0;
            }
        }
        if (*(VObjDel44E4D4 **)(self + 0xEC8) != 0) {
            delete *(VObjDel44E4D4 **)(self + 0xEC8);
            *(VObjDel44E4D4 **)(self + 0xEC8) = 0;
        }
        TabbedRowList_Destroy(self, 0);
        if (arg1 > 0) {
            Memory_Delete(self);
        }
    }
    return self;
}
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma cplusplus on
extern "C" void SeasonLayout_GetIntegerBounds(void *, s32, void *, void *);
#pragma cplusplus reset
#pragma use_lmw_stmw off
#pragma cplusplus on
struct V6C3A14 { s32 a[4]; } __attribute__((aligned(16)));
struct F6C3A14 { f32 x, y, z, w; } __attribute__((aligned(16)));
struct O6C3A14 { s32 m0, m4, m8, mC; u8 m10[0x240]; s32 m250, m254, m258, m25C; F6C3A14 m260; } __attribute__((aligned(16)));
struct S6C3A14 { u8 pad[0xEC8]; void *mEC8; void *mECC[10]; void *mEF4[10]; void *mF1C[10]; void *mF44[10][4]; void *mFE4[10]; };
struct R6C3A14 { u8 pad[0xf44]; void *n[4]; };
extern "C" void Math_ClearVec4(void *);
extern "C" void *StatsListDisplay_Create(void *);
extern "C" void *StatsListDisplay_ReleaseParts(void *, int);
extern "C" void Layout_LoadPoint(void *, int, int);
extern "C" void SeasonLayout_GetPicturePosition(void *, s32, void *);
extern "C" s32 Rect_GetWidth(void *);
extern "C" s32 Rect_GetHeight(void *);
extern "C" int ColumnWidthList_Add(void *, f32 *);
extern "C" void Math_CopyVec4_F118(void *, void *);
extern "C" void TabbedRowList_SetDisplay(void *, void *);
extern "C" void TabbedRowList_BuildRows(void *, void *);
extern "C" void *TabbedRowList_GetPanel(void *);
extern "C" void *Window_New(void *);
extern "C" void Pane_SetRoot(void *, s32);
extern "C" void Pane_SetPos(void *, void *);
extern "C" void Window_AddPictureArray(void *, s32, void *, s32, s32, s32);
extern "C" s32 TabbedRowList_GetRow(void *, u32);
extern "C" void *Node_AddChild(void *);
extern "C" void *SeasonRosterNameRow_New(void *, s32);
extern "C" void Window_AddText(void *, s32, void *, s32, void *);
struct Wgt6C4E80;
extern "C" Wgt6C4E80 *Picture_AddEmpty(void *);
extern "C" Wgt6C4E80 *NumberText_Create(void *, s32, s32);
extern "C" void NumberText_SetAlign(void *, s32);
extern "C" void ScrollListBase_ShowPageCounter(u8 *, void *, void *);
s32 lbl_1_data_162210[6] = { 0x40020948, 0x40020870, 0x400209D8, 0x40020900, 0x40020990, 0x400208B8 };
s32 lbl_1_data_162228 = 0x400203B4;
s32 lbl_1_data_16222C = 0x4002065C;
s32 lbl_1_data_162230[4] = { 0x400203B8, 0x400203BC, 0x400203C0, 0x400203C4 };
static s32 t30_6C3A14[2] = { 0x40020528, 0x40020570 };
static s32 k38_6C3A14 = 0x400203B0;
s32 lbl_1_data_16224C[3] = { 0x400206C8, 0x400206C4, 0x400206CC };
extern "C" void ReleaseList_Build(S6C3A14 *self, void *arg) {
    static const s32 r_6C3A14[7] = { 0x400206A0, 0x400206A4, 0x400206A8, 0x400206AC, 0x400206B0, 0x400206B4, 0x400206B8 };
    s32 p;
    s32 off;
    s32 i;
    s32 n;
    O6C3A14 o;
    F6C3A14 pos;
    Math_ClearVec4(&pos);
    StatsListDisplay_Create(&o);
    Layout_LoadPoint(&pos, 0xc1f, 0x400206D0);
    o.m0 = 3;
    o.m4 = 6;
    o.m8 = 0x2c;
    o.mC = 0xa;
    V6C3A14 a;
    ((void (*)(void *, void *, s32, s32))SeasonLayout_GetIntegerBounds)(&a, (void *)0xc1f, 0x400206A0, 0x400206BC);
    o.m254 = Rect_GetHeight(&a);
    V6C3A14 b;
    ((void (*)(void *, void *, s32, s32))SeasonLayout_GetIntegerBounds)(&b, (void *)0xc1f, 0x400206BC, 0x400206C0);
    o.m250 = Rect_GetHeight(&b);
    o.m25C = 2;
    for (i = 0; i < 6; i++) {
        V6C3A14 c;
        ((void (*)(void *, void *, s32, s32))SeasonLayout_GetIntegerBounds)(&c, (void *)0xc1f, r_6C3A14[i], r_6C3A14[i + 1]);
        f32 x = (f32)Rect_GetWidth(&c);
        ColumnWidthList_Add(o.m10, &x);
    }
    V6C3A14 d;
    ((void (*)(void *, void *, s32, s32))SeasonLayout_GetIntegerBounds)(&d, (void *)0xc1f, 0x400206D0, 0x400206D4);
    o.m258 = Rect_GetHeight(&d);
    Math_CopyVec4_F118(&o.m260, &pos);
    TabbedRowList_SetDisplay(self, &o);
    TabbedRowList_BuildRows(self, arg);
    self->mEC8 = Window_New(TabbedRowList_GetPanel(self));
    Pane_SetRoot(self->mEC8, 0);
    Window_AddPictureArray(self->mEC8, 0xc1f, lbl_1_data_162210, 6, 0, 0);
    for (n = 0; n < 10; n++) {
        R6C3A14 *row;
        p = TabbedRowList_GetRow(self, n);
        self->mECC[n] = Node_AddChild((void *)p);
        self->mEF4[n] = SeasonRosterNameRow_New((void *)p, 1);
        Pane_SetRoot(self->mEF4[n], 0);
        V6C3A14 e;
        SeasonLayout_GetPicturePosition(&e, 0xc1f, (void *)lbl_1_data_162228);
        Pane_SetPos(self->mEF4[n], &e);
        self->mF1C[n] = Window_New(self->mECC[n]);
        Pane_SetRoot(self->mF1C[n], 0);
        Window_AddText(self->mF1C[n], 0xc1f, (void *)lbl_1_data_16222C, 0, 0);
        self->mFE4[n] = Picture_AddEmpty(self->mECC[n]);
        row = (R6C3A14 *)((u32)self + (u32)n * 16);
        row->n[0] = NumberText_Create(self->mECC[n], 0, 0x10);
        Pane_SetRoot(row->n[0], 0);
        NumberText_SetAlign(row->n[0], 1);
        V6C3A14 f;
        SeasonLayout_GetPicturePosition(&f, 0xc1f, (void *)lbl_1_data_162230[0]);
        Pane_SetPos(row->n[0], &f);
        row->n[1] = NumberText_Create(self->mECC[n], 0, 0x10);
        Pane_SetRoot(row->n[1], 0);
        NumberText_SetAlign(row->n[1], 1);
        V6C3A14 g;
        SeasonLayout_GetPicturePosition(&g, 0xc1f, (void *)lbl_1_data_162230[1]);
        Pane_SetPos(row->n[1], &g);
        row->n[2] = NumberText_Create(self->mECC[n], 0, 0x10);
        Pane_SetRoot(row->n[2], 0);
        NumberText_SetAlign(row->n[2], 1);
        V6C3A14 h;
        SeasonLayout_GetPicturePosition(&h, 0xc1f, (void *)lbl_1_data_162230[2]);
        Pane_SetPos(row->n[2], &h);
        row->n[3] = NumberText_Create(self->mECC[n], 0, 0x10);
        Pane_SetRoot(row->n[3], 0);
        NumberText_SetAlign(row->n[3], 1);
        V6C3A14 j;
        SeasonLayout_GetPicturePosition(&j, 0xc1f, (void *)lbl_1_data_162230[3]);
        Pane_SetPos(row->n[3], &j);
    }
    ScrollListBase_ShowPageCounter((u8 *)self, (void *)0xc1f, lbl_1_data_16224C);
    StatsListDisplay_ReleaseParts(&o, -1);
}
#pragma cplusplus reset
#pragma use_lmw_stmw reset

extern "C" void ReleaseList_AddRow(u8 *arg0, void *arg1) {
    ((void **)(arg0 + 0xE14))[*(s32 *)(arg0 + 0xEC4)] = arg1;
    (*(s32 *)(arg0 + 0xEC4))++;
}

extern "C" void ReleaseList_ClearRows(u8 *arg0) {
    *(s32 *)(arg0 + 0xEC4) = 0;
}

extern "C" s32 ReleaseList_GetSelectedRow(u8 *arg0) {
    return *(s32 *)(arg0 + ScrollListBase_GetIndex(arg0) * 4 + 0xE14);
}

extern "C" s32 ReleaseList_GetRow(u8 *arg0, s32 arg1) {
    return *(s32 *)(arg0 + arg1 * 4 + 0xE14);
}

extern "C" void NumberText_SetValue(void *, s32, s32, s32);
#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void ReleaseList_DrawVisibleRows(Obj6C3E30 *arg0) {
    typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Pos;
    s32 i;
    if (Node_IsVisible(ScrollListBase_GetLayerNode(arg0, 0)) != 0) {
        TabbedRowList_DrawVisibleRows(arg0);
        for (i = 0; i < 10; i++) {
            arg0->rows[i]->vf10(0);
        }
        if (arg0->count != 0) {
            void *list = ScrollList_BuildVisibleRange(arg0);
            s32 it[2];
            s32 end[2];
            for (ScrollRangeList_Begin(it, list); (ScrollRangeList_End(end, list), ScrollRangeListIter_NotEqual(it, end) != 0); ScrollRangeListIter_Next(it)) {
                Pos pos;
                s32 row = ScrollRangeListIter_Deref(it)[1];
                Rec6C3E30 *rec = arg0->recs[ScrollRangeListIter_Deref(it)[0]];
                arg0->rows[row]->vf10(1);
                Picture_Load(arg0->icons[row], 0xC1F, lbl_1_data_162240[rec->kind]);
                SeasonLayout_GetPicturePosition(&pos, 0xC1F, lbl_1_data_162248[0]);
                Pane_SetPos(arg0->icons[row], &pos);
                arg0->names[row]->vf48(PlayerTable_GetById(rec->id));
                NumberText_SetValue(arg0->numbers[row][0], rec->values[0], 1, 0);
                NumberText_SetValue(arg0->numbers[row][1], rec->values[1], 1, 0);
                NumberText_SetValue(arg0->numbers[row][2], rec->values[2], 1, 0);
                NumberText_SetValue(arg0->numbers[row][3], rec->values[3], 1, 0);
            }
        } else {
            arg0->rows[0]->vf10(0);
            SeasonRosterNameRow_ShowEmptyRow(arg0->names[0]);
        }
    }
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw on
extern "C" void *OfferDialog_New(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *p = Memory_New(0x1C8);
    VCls6C4024 *q;
    if (p != 0) {
        p = OfferDialog_Create(p);
    }
    q = (VCls6C4024 *)p;
    if (q != 0) {
        q = (VCls6C4024 *)Task_Start(q, arg0, -1);
        if (q != 0) {
            q->vf1C(arg1, arg2, arg3);
        }
    }
    return q;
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
extern "C" void TabbedScrollList_IsBusy(void);
extern "C" void TabbedScrollList_SetEnabled(void);
extern "C" void TabbedScrollList_ShowHeaderCursor(void);
extern "C" void fn_1_5449E4(void);
extern "C" void fn_1_56E9E0(void);
extern "C" void TabbedRowList_Release(void);
extern "C" void TabbedRowList_Update(void);
extern "C" void UpdateTask_TryCast(void);
extern "C" void UpdateTask_OnMessage(void);
void *lbl_1_data_162258[86] = {
    0, 0, (void *)ReleaseList_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)TabbedRowList_Update, (void *)TabbedRowList_Release,
    (void *)ScrollListBase_ClearCustomSteps, (void *)ScrollList_Relayout, (void *)ScrollListBase_InitClip,
    (void *)ScrollListBase_SetPosition, (void *)ScrollListBase_SetVisible, (void *)TabbedScrollList_SetEnabled,
    (void *)ScrollListBase_IsActive, (void *)ScrollList_IsCursorActive, (void *)ScrollList_IsSliding,
    (void *)ReleaseList_Build, (void *)fn_1_5449E4, (void *)ScrollListBase_Init, (void *)TabbedScrollList_GetEvent,
    (void *)ScrollList_SetCursorActive, (void *)ScrollList_IsFocusedObject, (void *)ReleaseList_DrawVisibleRows,
    (void *)ScrollList_SetPageCurrent, (void *)ScrollList_SetPageTotal, (void *)TabbedScrollList_IsBusy,
    (void *)TabbedScrollList_EnterHeader, (void *)TabbedScrollList_ShowHeaderCursor, (void *)ReleaseList_ClearRows,
    (void *)fn_1_56E9E0, (void *)TabbedRowList_SetDisplay, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
u8 lbl_1_data_1623B0[704] = {
    32, 129, 80, 64, 64, 16, 0, 0, 32, 130, 80, 64, 64, 32, 0, 0, 32, 131, 80, 64, 64, 48, 0, 0, 32, 132, 80, 64,
    64, 64, 0, 0, 32, 133, 80, 64, 64, 80, 0, 0, 32, 134, 80, 64, 64, 96, 0, 0, 32, 135, 80, 64, 64, 112, 0, 0, 32,
    136, 80, 64, 64, 128, 0, 0, 32, 137, 80, 64, 64, 144, 0, 0, 32, 138, 80, 64, 128, 160, 0, 0, 32, 139, 80, 64,
    128, 176, 0, 0, 32, 140, 80, 64, 128, 192, 0, 0, 32, 141, 80, 64, 128, 208, 0, 0, 32, 142, 80, 64, 128, 224, 0,
    0, 32, 143, 80, 64, 128, 240, 0, 0, 32, 144, 80, 64, 129, 0, 0, 0, 32, 145, 80, 64, 129, 16, 0, 0, 32, 146, 80,
    64, 129, 32, 0, 0, 32, 147, 80, 64, 129, 48, 0, 0, 32, 148, 80, 64, 129, 64, 0, 0, 32, 149, 80, 64, 129, 80, 0,
    0, 32, 150, 80, 64, 129, 96, 0, 0, 32, 151, 80, 64, 129, 112, 0, 0, 32, 152, 80, 64, 129, 128, 0, 0, 32, 153,
    80, 64, 129, 144, 0, 0, 32, 154, 144, 64, 129, 160, 0, 0, 32, 155, 144, 64, 129, 176, 0, 0, 32, 156, 144, 64,
    129, 192, 0, 0, 32, 157, 144, 64, 129, 208, 0, 0, 32, 158, 144, 64, 129, 224, 0, 0, 32, 159, 144, 64, 129, 240,
    0, 0, 32, 160, 144, 64, 130, 0, 0, 0, 32, 161, 144, 64, 130, 16, 0, 0, 32, 162, 144, 64, 130, 32, 0, 0, 32, 163,
    144, 64, 130, 48, 0, 0, 32, 164, 144, 64, 130, 64, 0, 0, 32, 165, 144, 64, 130, 80, 0, 0, 32, 166, 144, 64, 130,
    96, 0, 0, 32, 167, 144, 64, 130, 112, 0, 0, 32, 168, 144, 64, 130, 128, 0, 0, 0, 0, 144, 64, 130, 144, 0, 0, 0,
    0, 144, 64, 130, 160, 0, 0, 0, 0, 144, 64, 130, 176, 0, 0, 0, 0, 144, 64, 130, 192, 0, 0, 32, 169, 80, 128, 64,
    16, 0, 0, 32, 170, 80, 128, 64, 32, 0, 0, 32, 171, 80, 128, 64, 48, 0, 0, 32, 172, 80, 128, 64, 64, 0, 0, 32,
    173, 80, 128, 64, 80, 0, 0, 32, 174, 80, 128, 64, 96, 0, 0, 32, 175, 80, 128, 64, 112, 0, 0, 32, 176, 80, 128,
    64, 128, 0, 0, 32, 177, 80, 128, 64, 144, 0, 0, 32, 178, 80, 128, 128, 160, 0, 0, 32, 179, 80, 128, 128, 176, 0,
    0, 32, 180, 80, 128, 128, 192, 0, 0, 32, 181, 80, 128, 128, 208, 0, 0, 32, 182, 80, 128, 128, 224, 0, 0, 32,
    183, 80, 128, 128, 240, 0, 0, 32, 184, 80, 128, 129, 0, 0, 0, 32, 185, 80, 128, 129, 16, 0, 0, 32, 186, 80, 128,
    129, 32, 0, 0, 32, 187, 80, 128, 129, 48, 0, 0, 32, 188, 80, 128, 129, 64, 0, 0, 32, 189, 80, 128, 129, 80, 0,
    0, 32, 190, 80, 128, 129, 96, 0, 0, 32, 191, 80, 128, 129, 112, 0, 0, 32, 192, 80, 128, 129, 128, 0, 0, 32, 193,
    80, 128, 129, 144, 0, 0, 32, 194, 144, 128, 129, 160, 0, 0, 32, 195, 144, 128, 129, 176, 0, 0, 32, 196, 144,
    128, 129, 192, 0, 0, 32, 197, 144, 128, 129, 208, 0, 0, 32, 198, 144, 128, 129, 224, 0, 0, 32, 199, 144, 128,
    129, 240, 0, 0, 32, 200, 144, 128, 130, 0, 0, 0, 32, 201, 144, 128, 130, 16, 0, 0, 32, 202, 144, 128, 130, 32,
    0, 0, 32, 203, 144, 128, 130, 48, 0, 0, 32, 204, 144, 128, 130, 64, 0, 0, 32, 205, 144, 128, 130, 80, 0, 0, 32,
    206, 144, 128, 130, 96, 0, 0, 32, 207, 144, 128, 130, 112, 0, 0, 32, 208, 144, 128, 130, 128, 0, 0, 0, 0, 144,
    128, 130, 144, 0, 0, 0, 0, 144, 128, 130, 160, 0, 0, 0, 0, 144, 128, 130, 176, 0, 0, 0, 0, 144, 128, 130, 192,
    0, 0
};
