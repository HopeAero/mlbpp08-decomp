/* Functions from 0x0055C88C to 0x00573DB0 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#pragma cplusplus on
struct Obj5718C8 { char pad[0xF0]; s32 mF0; };
typedef void (Obj5718C8::*Obj5718C8Fn)();
#pragma cplusplus reset
extern void SeasonLayout_GetPicturePosition(void *, void *, s32);
extern void Picture_Load(void *, s32, s32);
extern void Pane_SetPos(void *, void *);
typedef struct { s32 a, b, c; } Words3_5739;
static inline void cp573174(void *dst, void *src) {
    *(Words3_5739 *)dst = *(Words3_5739 *)src;
}

extern void *lbl_1_data_14A720[];
extern void *Picture_AddEmpty(void *);
void *StatsListAttachment_InitAttachment(void *);
void ColumnWidthList_Create(void *);
void ColumnWidthList_Destroy(void *, int);
void *StatsListAttachment_Create(void *);
void *StatsListDisplay_Create(void *);
extern void Memory_Delete(void *);
extern void Math_ClearVec4(void *);
#pragma cplusplus on
class Unk4071D8 {
public:
    virtual void vf08(s32);
};
class Unk4072EC {
public:
    virtual ~Unk4072EC();
};
#pragma cplusplus reset
extern void *lbl_1_data_14A6A0[];
#pragma cplusplus on
#define VSLOT4B(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3();
class Unk571Del {
public:
    virtual ~Unk571Del();
};
extern "C" void Memory_Delete(void *);
extern s32 lbl_1_data_148930[][2]; /* [1]: title, [2]: icon, [3]...: name[2][30] */
extern const s32 rowCounts563880[];
#pragma cplusplus reset
void SeasonLayout_GetPicturePosition(void *, void *, s32);

#pragma cplusplus on

#pragma dont_inline on
#pragma cplusplus on
extern "C" s32 ScrollListBase_GetIndex(void);

#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

extern struct Data148238 { s32 pad[4]; s32 a[12]; s32 b[0x28]; s32 c[8]; s32 d[8]; s32 rest[8]; } lbl_1_data_148238;

#pragma cplusplus on
#pragma dont_inline on

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void Picture_Load(void *, s32, s32);

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on
#pragma cplusplus on
#define DEL(p) if (p) { delete p; p = 0; }

#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma function_align 4

#pragma function_align 4

#pragma function_align reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma push
#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" {
}
#pragma dont_inline on

#pragma dont_inline reset

#pragma pop

#pragma push
#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" {
}

#pragma pop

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

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on

#pragma opt_common_subs off
#pragma dont_inline on

#pragma dont_inline reset
#pragma opt_common_subs reset

#pragma cplusplus on

#pragma cplusplus reset
#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#define S(o) (*(void **)(self + (o)))
#define L (*(s32 *)(self + 0x2bd4))
#pragma dont_inline on

#undef S
#undef L
#pragma dont_inline reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
/* Screen object that owns the widgets freed by SeasonTeamHistoryMenu_Release. */
struct Unk56D3FC {
    u8 pad0[0x2BE4];
    Unk571Del *cursor;
    Unk571Del *summaryValues[10];
    Unk571Del *winRateValues[8];
    Unk571Del *summaryWordmark;
    Unk571Del *winRateWordmark;
    s32 teamPicker;
    Unk571Del *pages[2];
    Unk571Del *tabs[2];
    Unk571Del *tabBacks[2];
};
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset
#pragma dont_inline on

#pragma cplusplus reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset
#pragma opt_lifetimes off
#pragma cplusplus on
#pragma dont_inline on
struct S56D9CC { f32 x, y, z, w; } __attribute__((aligned(16)));

#pragma dont_inline reset
#pragma cplusplus reset
#pragma opt_lifetimes reset
#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma auto_inline off

#pragma auto_inline reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma cplusplus on
#pragma dont_inline on
struct O56E7FC {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual s32 v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    virtual void v58(); virtual void v5C(); virtual void v60(); virtual s32 v64();
    virtual void v68(); virtual void v6C(); virtual void v70(); virtual s32 v74();
};
struct T56E7FC { char pad[0x2bc4]; O56E7FC *o[3]; };
#define CUR (((T56E7FC *)self)->o[*(s32 *)(self + 0x2ba8)])

#pragma dont_inline reset
#pragma cplusplus reset

#pragma optimize_for_size on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset

#pragma cplusplus on

extern "C" void Pane_SetRoot(void *, s32);
struct Vec56EBA4 { f32 x, y, z, w; } __attribute__((aligned(16)));

#pragma cplusplus on
extern "C" void Math_ClearVec4(void *);
extern "C" void SeasonLayout_GetIntegerBounds(void *, void *, s32, s32);
extern "C" s32 Rect_GetWidth(void *);
extern "C" void SeasonLayout_GetPicturePosition(void *, void *, s32);

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

void SeasonLayout_GetIntegerBounds();
s32 Rect_GetHeight(void *);
s32 Rect_GetWidth(void *);

void Math_ClearVec4(void *);
s32 SeasonLayout_GetMarkerWidth(void *, s32, s32);
s32 SeasonLayout_GetMarkerHeight(void *, s32, s32);
void *NumberText_Create(void *, s32, s32);
void NumberText_SetAlign(void *, s32);
void Pane_SetRoot(void *, s32);

#pragma dont_inline on

#pragma dont_inline reset

#pragma fp_contract off

#pragma fp_contract reset
#pragma use_lmw_stmw on
#pragma dont_inline on

#pragma dont_inline reset
#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset
void Pane_SetRoot(void *, s32);

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma optimize_for_size on

#pragma cplusplus on
#pragma optimize_for_size off

#pragma optimize_for_size reset
#pragma cplusplus reset

#pragma optimize_for_size reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on
#pragma fp_contract off

#pragma fp_contract reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
#pragma opt_common_subs off
#pragma use_lmw_stmw on

#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset
#pragma cplusplus on
struct O572120 { virtual void p08(); virtual void p0C(); virtual void m10(s32); };
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V572120;
typedef struct { s32 x0, x4, x8, xC; u8 x10[0x240]; s32 x250, x254, x258, x25C; V572120 x260; s32 x270, x274; V572120 x280; } __attribute__((aligned(16))) E572120;
extern "C" {
void SeasonLayout_GetPicturePosition(void *, void *, s32);
s32 SeasonLayout_GetMarkerWidth(void *, s32, s32);
s32 SeasonLayout_GetMarkerHeight(void *, s32, s32);
void *StatsListDisplay_CreatePositionedList(void *); void ColumnWidthList_Add(void *, f32 *); 
s32 StatsListDisplay_Destroy(s32 arg0, int arg1);
s32 Rect_GetHeight(void *); s32 Rect_GetWidth(void *); void Math_CopyVec4_F118(void *, void *); void StatsRowList_SetDisplay(void *, void *);
void StatsRowList_BuildColumns(void *, void *); void *StatsRowList_GetHeaderStrip(void *, s32); void *Window_New(void *); void Pane_SetRoot(void *, s32);
void Window_SetImmediateDraw(void *, s32); void Window_AddPictureArray(void *, s32, s32 *, s32, s32, s32); void Window_FlushBatch(void *);
void Window_AddText(void *, s32, s32, s32, s32); void *StatsRowList_GetRowWidget(void *, s32, s32); void *Picture_AddEmpty(void *);
void *SeasonRosterNameRow_New(void *, s32); void Pane_SetPos(void *, void *); void *FormIcon_New(void *, void *);
void *NumberText_Create(void *, s32, s32); void NumberText_SetAlign(void *, s32); void *SeasonGradeIcon_New(void *); void ScrollListBase_ShowPageCounter(void *, s32, s32 *);
}
struct S572120 {
    u8 pad[0x100c]; void *x100c, *x1010; struct { void *p; s32 q; } x1014[11]; void *x106c[11]; void *x1098[11];
    O572120 *x10c4[99]; void *x1250[132];
};
typedef struct { s32 v[2]; } __attribute__((aligned(8))) Titles572120;
__declspec(section ".rodata") static Titles572120 titleIds572120 = { { 0x400206B8, 0x40020700 } };
__declspec(section ".rodata") static s32 subtitleId572120 = 0x400220B4;
typedef struct { s32 v[4]; } __attribute__((aligned(8))) Area572120;
__declspec(section ".rodata") static Area572120 areaIds572120 = { { 0x40021B88, 0x40021B8C, 0x40021B90, 0x40021B94 } };
typedef struct { s32 v[3]; } Steps572120;
__declspec(section ".rodata") static Steps572120 stepIds572120 = { { 0x40021BC0, 0x40021B74, 0x40021B78 } };
typedef struct { s32 v[3]; } Sides572120;
__declspec(section ".rodata") static Sides572120 sideIds572120 = { { 0x400205E0, 0x400205E4, 0x400205E8 } };
typedef struct { s32 v[10]; } __attribute__((aligned(8))) Columns572120;
__declspec(section ".rodata") static Columns572120 columnIds572120 = { { 0x40021BC0, 0x40021BC4, 0x40021BC8, 0x40021BCC, 0x40021BD0, 0x40021BD4, 0x40021BD8, 0x40021BDC, 0x40021BE0, 0x40021BE4 } };
typedef struct { s32 v[3]; } Marks572120;
__declspec(section ".rodata") static Marks572120 markIds572120 = { { 0x40020784, 0x40020788, 0 } };
typedef struct { s32 v[3]; } Last572120;
__declspec(section ".rodata") static Last572120 lastIds572120 = { { 0x400205F0, 0x400205EC, 0x400205F4 } };
typedef struct { s32 v[9]; } Pictures572120;
__declspec(section ".rodata") static Pictures572120 pictureIds572120 = { { 0x40022120, 0x40022120, 0x40022120, 0x40022124, 0x40022128, 0x4002212C, 0x40022130, 0x40022134, 0x40022138 } };
typedef struct { s32 v[12]; } __attribute__((aligned(8))) Numbers572120;
__declspec(section ".rodata") static Numbers572120 numberIds572120 = { { 0x400220F0, 0x400220F8, 0x40022104, 0x40022108, 0x4002210C, 0x40022110, 0x40022114, 0x40022118, 0x4002211C, 0x400220F4, 0x400220FC, 0x40022100 } };
typedef struct { u8 pad[0x1014]; void *panel; } Row572120;
#pragma legacy_struct_alignment on
/* Creates headings, player rows, numbers and the page counter for the statistics list. */
extern "C" void TeamPlayerStatsList_BuildColumns(S572120 *self, void *arg1) {
    Titles572120 titles = titleIds572120;
    s32 subtitle = subtitleId572120;
    Area572120 area = areaIds572120;
    Steps572120 steps = stepIds572120;
    Sides572120 sides = sideIds572120;
    Columns572120 columns = columnIds572120;
    Marks572120 marks = markIds572120;
    Last572120 last = lastIds572120;
    Pictures572120 pictures = pictureIds572120;
    Numbers572120 numbers = numberIds572120;
    E572120 o;
    s32 i;
    s32 j;
    void *p;
    StatsListDisplay_CreatePositionedList(&o);
    o.x0 = 1;
    o.x4 = 9;
    o.x8 = 0x2c;
    o.xC = 0xb;
    o.x270 = 5;
    o.x254 = SeasonLayout_GetMarkerHeight((void *)0xC1E, steps.v[0], steps.v[1]);
    o.x250 = SeasonLayout_GetMarkerHeight((void *)0xC1E, steps.v[1], steps.v[2]);
    o.x25C = 2;
    {
        f32 f = SeasonLayout_GetMarkerWidth((void *)0xC1E, sides.v[0], sides.v[1]);
        ColumnWidthList_Add(o.x10, &f);
    }
    {
        f32 f = SeasonLayout_GetMarkerWidth((void *)0xC1E, sides.v[1], sides.v[2]);
        ColumnWidthList_Add(o.x10, &f);
    }
    for (s32 k = 0; k < 9; k++) {
        f32 f = SeasonLayout_GetMarkerWidth((void *)0xC1E, columns.v[k], columns.v[k + 1]);
        ColumnWidthList_Add(o.x10, &f);
    }
    {
        V572120 t0;
        ((void (*)(void *, void *, s32, s32))SeasonLayout_GetIntegerBounds)(&t0, (void *)0xC1E, area.v[0], area.v[1]);
        o.x258 = Rect_GetHeight(&t0);
        V572120 t1;
        SeasonLayout_GetPicturePosition(&t1, (void *)0xC1E, area.v[0]);
        Math_CopyVec4_F118(&o.x260, &t1);
        V572120 t2;
        ((void (*)(void *, void *, s32, s32))SeasonLayout_GetIntegerBounds)(&t2, (void *)0xC1E, area.v[2], area.v[3]);
        o.x274 = Rect_GetWidth(&t2);
        V572120 t3;
        SeasonLayout_GetPicturePosition(&t3, (void *)0xC1E, area.v[2]);
        Math_CopyVec4_F118(&o.x280, &t3);
    }
    StatsRowList_SetDisplay(self, &o);
    StatsRowList_BuildColumns(self, arg1);
    self->x100c = Window_New(StatsRowList_GetHeaderStrip(self, 0));
    Pane_SetRoot(self->x100c, 0);
    Window_SetImmediateDraw(self->x100c, 0);
    Window_AddPictureArray(self->x100c, 0xC1E, titles.v, 2, 0, 0);
    Window_FlushBatch(self->x100c);
    self->x1010 = Window_New(StatsRowList_GetHeaderStrip(self, 1));
    Pane_SetRoot(self->x1010, 0);
    Window_SetImmediateDraw(self->x1010, 0);
    Window_AddText(self->x1010, 0xC1E, subtitle, 0, 0);
    Window_FlushBatch(self->x1010);
    for (i = 0; i < 11; i++) {
        p = StatsRowList_GetRowWidget(self, 0, i);
        Pane_SetRoot(p, 0);
        ((Row572120 *)((u32)self + i * 8))->panel = Picture_AddEmpty(p);
        self->x106c[i] = SeasonRosterNameRow_New(p, 1);
        Pane_SetRoot(self->x106c[i], 0);
        V572120 t4;
        SeasonLayout_GetPicturePosition(&t4, (void *)0xC1E, marks.v[0]);
        Pane_SetPos(self->x106c[i], &t4);
        self->x1098[i] = FormIcon_New(p, self);
        Pane_SetRoot(self->x1098[i], 0);
        V572120 t5;
        SeasonLayout_GetPicturePosition(&t5, (void *)0xC1E, marks.v[1]);
        Pane_SetPos(self->x1098[i], &t5);
        p = StatsRowList_GetRowWidget(self, 1, i);
        Pane_SetRoot(p, 0);
        for (j = 0; j < 9; j++) {
            s32 at = j + i * 9;
            self->x10c4[at] = (O572120 *)NumberText_Create(p, 0, 0x10);
            Pane_SetRoot(self->x10c4[at], 0);
            NumberText_SetAlign(self->x10c4[at], 1);
            V572120 t6;
            SeasonLayout_GetPicturePosition(&t6, (void *)0xC1E, pictures.v[j]);
            Pane_SetPos(self->x10c4[at], &t6);
        }
        self->x10c4[i * 9 + 0]->m10(0);
        self->x10c4[i * 9 + 1]->m10(0);
        for (j = 0; j < 12; j++) {
            s32 at = j + i * 12;
            self->x1250[at] = SeasonGradeIcon_New(p);
            Pane_SetRoot(self->x1250[at], 0);
            V572120 t7;
            SeasonLayout_GetPicturePosition(&t7, (void *)0xC1E, numbers.v[j]);
            Pane_SetPos(self->x1250[at], &t7);
        }
    }
    ScrollListBase_ShowPageCounter(self, 0xC1E, last.v);
    StatsListDisplay_Destroy((s32)&o, -1);
}
#pragma legacy_struct_alignment reset
#pragma cplusplus reset

/* Prepares the statistics list and its position. */
void *StatsListDisplay_CreatePositionedList(void *arg0) {
    StatsListDisplay_Create(arg0);
    Math_ClearVec4((char *)arg0 + 0x280);
    return arg0;
}

/* Initializes the display parts of a statistics list. */
void *StatsListDisplay_Create(void *arg0) {
    ColumnWidthList_Create((char *)arg0 + 0x10);
    StatsListAttachment_Create((char *)arg0 + 0x130);
    M2C_FIELD(arg0, s32 *, 0x25C) = 1;
    Math_ClearVec4((char *)arg0 + 0x260);
    return arg0;
}

/* Prepares the link used to attach a statistics list. */
void *StatsListAttachment_Create(void *arg0) {
    M2C_FIELD(arg0, u32 *, 0x11C) = (u32)((u8 *)lbl_1_data_14A720);
    StatsListAttachment_InitAttachment(arg0);
    return arg0;
}

void *StatsListAttachment_DestroyAttachment(void *, int);
/* Removes the attachment of a statistics list. */
void *StatsListAttachment_Destroy(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        StatsListAttachment_DestroyAttachment(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma dont_inline on
/* Releases the statistics list’s two display components. */
void *StatsListDisplay_ReleaseParts(void *arg0, int arg1) {
    if (arg0 != 0) {
        StatsListAttachment_Destroy((char *)arg0 + 0x130, -1);
        ColumnWidthList_Destroy((char *)arg0 + 0x10, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma dont_inline reset

extern void *StatsListDisplay_ReleaseParts(void *, int);
/* Cleans up the statistics list display. */
s32 StatsListDisplay_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        StatsListDisplay_ReleaseParts((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}
#pragma cplusplus on
#pragma dont_inline on
s32 lbl_1_data_14A660[2] = { 0x40020858, 0x400208A0 };
s32 lbl_1_data_14A668 = 0x40020780;
s32 lbl_1_data_14A670[12] = { 9, 13, 12, 0, 1, 2, 3, 4, 5, 11, 14, 15 };
struct V5729AC { virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(s32); };
struct Vec5729AC { f32 x, y, z, w; } __attribute__((aligned(16)));
struct It5729AC { s32 a, b; };
struct E5729AC { u8 type; u8 pad; u16 h2; s32 x4; s32 x8; };
struct S5729AC { u8 pad0[0xF58]; s32 f58; E5729AC *f5c[46]; void *x1014[11][2]; V5729AC *x106c[11]; void *x1098[11]; s32 x10c4[99]; void *x1250[132]; };
extern "C" s32 Node_IsVisible(void *);
extern "C" void StatsRowList_DrawVisibleRows(void *);
extern "C" void *ScrollList_BuildVisibleRange(void *);
extern "C" void ScrollRangeList_Begin(void *, void *);
extern "C" void ScrollRangeList_End(void *, void *);
extern "C" s32 ScrollRangeListIter_NotEqual(void *, void *);
extern "C" void ScrollRangeListIter_Next(void *);
extern "C" s32 *ScrollRangeListIter_Deref(void *);
extern "C" void FormIcon_SetForm(void *, s32);
extern "C" void SeasonGradeIcon_ShowPackedValue(void *, s32, s32, s32, s32);
extern "C" void *GridScrollList_GetNode(void *arg0);
/* Draws the names and numbers visible in the statistics list. */
extern "C" void TeamPlayerStatsList_DrawVisibleRows(S5729AC *self) {
    It5729AC it;
    s32 b;
    s32 i;
    void *list;
    s32 a;
    E5729AC *e;
    if (Node_IsVisible(((void *(*)(void *))GridScrollList_GetNode)(self)) != 0) {
        StatsRowList_DrawVisibleRows(self);
        if (self->f58 != 0) {
            list = ScrollList_BuildVisibleRange(self);
            ScrollRangeList_Begin(&it, list);
            It5729AC end;
            for (; ScrollRangeList_End(&end, list), ScrollRangeListIter_NotEqual(&it, &end); ScrollRangeListIter_Next(&it)) {
                a = ScrollRangeListIter_Deref(&it)[1];
                b = ScrollRangeListIter_Deref(&it)[0];
                e = self->f5c[b];
                Picture_Load(self->x1014[a][0], 0xC1E, lbl_1_data_14A660[e->type]);
                Vec5729AC v;
                SeasonLayout_GetPicturePosition(&v, (void *)0xC1E, lbl_1_data_14A668);
                Pane_SetPos(self->x1014[a][0], &v);
                self->x106c[a]->v48(e->x8);
                FormIcon_SetForm(self->x1098[a], e->x4);
                for (i = 0; i < 12; i++) {
                    s32 at = a * 12 + i;
                    SeasonGradeIcon_ShowPackedValue(self->x1250[at], e->h2, e->x8, lbl_1_data_14A670[i], i >= 9 ? 0 : self->x10c4[a * 9 + i]);
                }
            }
        }
    }
}
#pragma dont_inline reset
#pragma cplusplus reset

/* Adds a player to the statistics list. */
void TeamPlayerStatsList_AppendPlayerRow(u8 *arg0, void *arg1) {
    ((void **)(arg0 + 0xF5C))[*(s32 *)(arg0 + 0xF58)] = arg1;
    (*(s32 *)(arg0 + 0xF58))++;
}

/* Finds the player highlighted in the statistics list. */
u16 TeamPlayerStatsList_GetSelectedPlayer(u8 *arg0) {
    s32 ScrollListBase_GetIndex(void);
    return *(u16 *)(*(u8 **)(arg0 + ScrollListBase_GetIndex() * 4 + 0xF5C) + 2);
}

/* Clears the list before loading a new group of players. */
void TeamPlayerStatsList_ClearPlayerRows(u8 *arg0) {
    *(s32 *)(arg0 + 0xF58) = 0;
}

extern void *lbl_1_data_14A780[];
void *StatsListAttachment_InitAttachment(void *);
void StatsListAttachment_InitLinkHead(void *);
/* Initializes the list attachment as empty. */
void *StatsListAttachment_InitAttachment(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)((u8 *)lbl_1_data_14A780);
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    StatsListAttachment_InitLinkHead((char *)arg0 + 0x10);
    return arg0;
}

int StatsListAttachment_ClearAttachment(void *);
void *StatsListAttachment_DestroyLinkHead(void *, s32);
/* Releases the list attachment and its owned display. */
void *StatsListAttachment_DestroyAttachment(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_14A780);
        StatsListAttachment_ClearAttachment(arg0);
        *(int *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
        *(int *)((char *)arg0 + 0x18) = 0;
        StatsListAttachment_DestroyLinkHead((char *)arg0 + 0x10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
/* Detaches and clears the attached display. */
extern "C" int StatsListAttachment_ClearAttachment(void *arg0) {
    Unk4071D8 *p;
    *(s32 *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
    *(s32 *)((char *)arg0 + 0x18) = 0;
    p = *(Unk4071D8 **)((char *)arg0 + 0x14);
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

extern void *lbl_1_data_14A78C[];
/* Starts an empty list of attached displays. */
void StatsListAttachment_InitLinkHead(void *arg0) {
    M2C_FIELD(arg0, void **, 0) = ((u32 *)lbl_1_data_14A78C);
    M2C_FIELD(arg0, s32 *, 8) = (s32)arg0;
    M2C_FIELD(arg0, s32 *, 4) = (s32)arg0;
}

#pragma cplusplus on
/* Disposes of the head of the attachment list. */
extern "C" void *StatsListAttachment_DestroyLinkHead(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Unk4072EC *p;
        *(void **)arg0 = ((u32 *)lbl_1_data_14A78C);
        p = *(Unk4072EC **)((char *)arg0 + 4);
        if (p != 0) {
            delete p;
            *(Unk4072EC **)((char *)arg0 + 4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

extern void ScrollListBase_ClearCustomSteps(void);
extern void ScrollListBase_Init(void);
extern void ScrollListBase_InitClip(void);
extern void ScrollListBase_IsActive(void);
extern void ScrollListBase_SetPosition(void);
extern void ScrollListBase_SetVisible(void);
extern void ScrollList_IsCursorActive(void);
extern void ScrollList_IsFocusedObject(void);
extern void ScrollList_Relayout(void);
extern void ScrollList_SetCursorActive(void);
extern void ScrollList_SetPageCurrent(void);
extern void ScrollList_SetPageTotal(void);
extern void TabbedScrollList_GetEvent(void);
extern void TabbedScrollList_IsBusy(void);
extern void TabbedScrollList_SetEnabled(void);
extern void fn_1_5449E4(void);
extern void GridScrollList_IsSliding(void);
extern void GridScrollList_ShowHeaderCursor(void);
extern void GridScrollList_EnterHeader(void);
extern void GridScrollList_WaitEnterHeader(void);
extern void GridScrollList_SetPosition(void);
extern void GridScrollList_SetVisible(void);
extern void TeamPlayerStatsList_Destroy(void);
extern void StatsRowList_Release(void);
extern void StatsRowList_Update(void);
extern void UpdateTask_TryCast(void);
extern void UpdateTask_OnMessage(void);
const u8 lbl_1_rodata_3A4B8[16] = { 0, 0, 0, 0, 63, 128, 0, 0, 0, 0, 0, 5, 0, 0, 0, 0 };
void *lbl_1_data_14A6A0[32] = {
    0, 0, (void *)TeamPlayerStatsList_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)StatsRowList_Update, (void *)StatsRowList_Release,
    (void *)ScrollListBase_ClearCustomSteps, (void *)ScrollList_Relayout, (void *)ScrollListBase_InitClip,
    (void *)ScrollListBase_SetPosition, (void *)ScrollListBase_SetVisible, (void *)TabbedScrollList_SetEnabled,
    (void *)ScrollListBase_IsActive, (void *)ScrollList_IsCursorActive, (void *)GridScrollList_IsSliding,
    (void *)TeamPlayerStatsList_BuildColumns, (void *)fn_1_5449E4, (void *)ScrollListBase_Init,
    (void *)TabbedScrollList_GetEvent, (void *)ScrollList_SetCursorActive, (void *)ScrollList_IsFocusedObject,
    (void *)TeamPlayerStatsList_DrawVisibleRows, (void *)ScrollList_SetPageCurrent, (void *)ScrollList_SetPageTotal,
    (void *)TabbedScrollList_IsBusy, (void *)GridScrollList_EnterHeader, (void *)GridScrollList_ShowHeaderCursor, (void *)GridScrollList_SetPosition,
    (void *)GridScrollList_SetVisible, (void *)GridScrollList_WaitEnterHeader, (void *)TeamPlayerStatsList_ClearPlayerRows
};
void *lbl_1_data_14A720[24] = {
    0, 0, (void *)StatsListAttachment_Destroy, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
void *lbl_1_data_14A780[3] = { 0, 0, (void *)StatsListAttachment_DestroyAttachment };
void *lbl_1_data_14A78C[27] = {
    0, 0, (void *)StatsListAttachment_DestroyLinkHead, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0
};
