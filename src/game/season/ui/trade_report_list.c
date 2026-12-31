/* Functions from 0x005B9CFC to 0x005C6434 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "unk8003E330.h"
/* Message ids of the menu in AllStarHeading_SetPosition, in .data from 0x1501E8. */

extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
typedef struct { s32 a, b, c, d; } __attribute__((aligned(16))) V16S;
typedef struct Unk5C2F8C_Hdr { s32 *list; s32 count; } Unk5C2F8C_Hdr;
/* list screen refreshed by TradeReportList_DrawVisibleRows: eleven visible rows over up to 30 entries */
extern void *ScrollListBase_GetLayerNode(void *, s32);
extern unsigned int Node_IsVisible(void *);
extern void TabbedRowList_DrawVisibleRows(void *);
extern void *ScrollList_BuildVisibleRange(void *);
extern void ScrollRangeList_Begin(void *, void *);
extern void ScrollRangeList_End(void *, void *);
extern s32 ScrollRangeListIter_NotEqual(void *, void *);
extern s32 *ScrollRangeListIter_Deref(void *);
extern void ScrollRangeListIter_Next(void *);
extern void RecordPlayerFace_ShowPlayer(void *, void *);
extern void MonthIcon_SetMonth(void *, s32);
extern void SeasonRosterNameRow_ShowEmptyRow(void *);
extern void NumberText_SetValue(void *, s32, s32, s32);
extern void SeasonTeamCell_SetTeam(void *, s32, s32, s32);
#pragma cplusplus on
struct Row5C04B8 { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
struct Info5C04B8 { u8 pad0[0x21]; u8 kind; u8 number; u8 pad23; s32 score; };
struct Entry5C04B8 { Info5C04B8 *info; s32 value; };
struct Obj5C04B8 {
    u8 pad0[0xE14];
    Entry5C04B8 entries[30];
    s32 count;
    void *unkF08;
    Row5C04B8 *rows[11];
    void *names[11];
    void *unkF64[11];
    Row5C04B8 *numbers[11][2];
    void *scores[11][2];
    u8 *signs[11];
    void *icons[11];
};
#pragma cplusplus reset
#pragma cplusplus on
struct Unk5C2F8C;
typedef int (Unk5C2F8C::*Unk5C2F8CFn)();
struct Unk5C2F8C {
    s32 unk0;
    Unk5C2F8C_Hdr *unk4;
    s32 unk8;
    s16 unkC;
};
#pragma cplusplus reset
extern void Pane_SetPos();
extern void Pane_SetRoot(void *, s32);
#pragma cplusplus on
class VCls5BAB {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual s32 vf1C(s32, s32);
};
inline s32 Call5BABvf1C(void *o, void *a, s32 b) {
    return ((VCls5BAB *)o)->vf1C((s32)a, b);
}
#pragma cplusplus reset
extern __declspec(section ".data") u16 gPlayerSeasonDataFirstId;
extern __declspec(section ".data") u32 gPlayerSeasonData;
extern __declspec(section ".data") u32 gPlayerSeasonDataSize;

extern void Math_ClearVec4(void *);

extern __declspec(section ".data") u32 gTeamNews;
extern __declspec(section ".data") u32 gTeamNewsSize[2];

extern __declspec(section ".data") u32 gTeamRecords;
extern __declspec(section ".data") u32 gTeamRecordSize[2];

extern __declspec(section ".data") u32 gTeamRecords;
extern __declspec(section ".data") u32 gTeamRecordSize[2];

extern __declspec(section ".data") u32 gTradeOffers;
extern __declspec(section ".data") u32 gTradeOfferSize[2];

extern __declspec(section ".data") u32 gTeamHistory;
extern __declspec(section ".data") u32 gTeamHistorySize[2];

extern __declspec(section ".data") u32 gSeasonSettings;

s32 ScrollListBase_GetIndex(u8 *);

#pragma cplusplus on
#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
extern "C" {
void *Window_New(void);
}

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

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

#pragma use_lmw_stmw on

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma opt_propagation off
#pragma cplusplus on
static s32 s0_5BBC9C[2] = { 0x1039, 0x0 };
static s32 t8_5BBC9C[32] = { 0x40001304, 0x40000a94, 0x40000adc, 0x40000b24, 0x40000b6c, 0x40000bb4, 0x40000bfc, 0x40000c44, 0x40000c8c, 0x40000cd4, 0x40000d1c, 0x40000d64, 0x40000dac, 0x40000df4, 0x40000e3c, 0x40000e84, 0x40000ecc, 0x40000f14, 0x40000f5c, 0x40000fa4, 0x40000fec, 0x40001034, 0x4000107c, 0x400010c4, 0x4000110c, 0x40001154, 0x4000119c, 0x400011e4, 0x4000122c, 0x40001274, 0x400012bc, 0x40001304 };
static s32 head_5BBC9C = 0x400017cc;
static s32 t8C_5BBC9C[23] = { 0x40000dac, 0x4000134c, 0x400012bc, 0x40001394, 0x400013dc, 0x4000122c, 0x40000e84, 0x40000d64, 0x40001424, 0x4000146c, 0x400014b4, 0x400014fc, 0x40001544, 0x4000158c, 0x400015d4, 0x4000161c, 0x40001664, 0x40000bb4, 0x400016ac, 0x400016f4, 0x4000173c, 0x40001784, 0x40001814 };
static s32 tE8_5BBC9C[4] = { 0x400419e0, 0x40041a20, 0x40041a60, 0x400419a0 };
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset
#pragma opt_propagation reset
#pragma cplusplus reset
#pragma cplusplus on
class VObj5BBC9C {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int);
    virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34(); virtual void vf38();
    virtual void vf3C();
    virtual void vf40(s32);
};
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec5BBC9C;
extern "C" void Math_ClearVec4(void *);

static inline void Show5BBC9C(u8 *self) {
    (*(VObj5BBC9C **)(self + 0xE8))->vf10(1);
    if (*(VObj5BBC9C **)(self + 0xEC) != 0) {
        (*(VObj5BBC9C **)(self + 0xEC))->vf10(0);
    }
}

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset
#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on
#pragma function_align 4
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline reset

#pragma dont_inline on
#pragma function_align 4

#pragma function_align reset
#pragma dont_inline reset

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma dont_inline on
#pragma function_align 4
#pragma use_lmw_stmw on

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw reset
#pragma function_align reset
#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline on

#pragma dont_inline reset
#pragma dont_inline on

#pragma dont_inline reset
void TeamFigureRow_SumPitching();
void TeamFigureRow_SumBatting();
typedef void (*F5BEA40)(void *, s32, s32);
static F5BEA40 d_5BEA40[2] = { (F5BEA40)TeamFigureRow_SumPitching, (F5BEA40)TeamFigureRow_SumBatting };
#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset
typedef struct { u8 pad0[0x7D8]; u8 b7D8; u8 pad1[0x89C - 0x7D9]; } Team5BF31C;
typedef struct { u8 pad0[0x6D8]; Team5BF31C teams[2]; } G5BF31C;
extern G5BF31C *gMatch;
static inline Team5BF31C *Get5BF31C(s32 i) { return &gMatch->teams[i]; }

#pragma cplusplus on
#pragma cplusplus on

#pragma fp_contract off

#pragma fp_contract on
#pragma cplusplus reset

#pragma cplusplus reset
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma opt_strength_reduction off
#pragma opt_loop_invariants off
#pragma opt_propagation off
/* Destructor: frees every part, then the base class. */

#pragma opt_propagation reset
#pragma opt_loop_invariants reset
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
typedef struct { s32 a[5]; } Tt134_5BFF08;
__declspec(section ".rodata") static Tt134_5BFF08 lbl_1_rodata_3CAC0 = {{0x40020940, 0x40020944, 0x40020948, 0x4002094c, 0x40020950}};
typedef struct { s32 a[3]; } Tt128_5BFF08;
__declspec(section ".rodata") static Tt128_5BFF08 lbl_1_rodata_3CAD4 = {{0x40020940, 0x40020954, 0x40020958}};
typedef struct { s32 a[4]; } Tt118_5BFF08;
__declspec(section ".rodata") static Tt118_5BFF08 lbl_1_rodata_3CAE0 = {{0x40020a84, 0x40020acc, 0x40020b14, 0x40020b5c}};
typedef struct { s32 a[2]; } Tt30_5BFF08;
__declspec(section ".rodata") static Tt30_5BFF08 lbl_1_rodata_3CAF0 = {{0x4002095c, 0x40020960}};
typedef struct { s32 a[2]; } Tt28_5BFF08;
__declspec(section ".rodata") static Tt28_5BFF08 lbl_1_rodata_3CAF8 = {{0x40020d20, 0x40020d68}};
__declspec(section ".rodata") static s32 iconId_5BFF08 = 0x40020dd8;
typedef struct { s32 a[3]; } Tt10c_5BFF08;
__declspec(section ".rodata") static Tt10c_5BFF08 lbl_1_rodata_3CB04 = {{0x40020c08, 0x40020c0c, 0x40020bfc}};
typedef struct { s32 a[2]; } Tt20_5BFF08;
__declspec(section ".rodata") static Tt20_5BFF08 lbl_1_rodata_3CB10 = {{0x40020bf4, 0x40020bf0}};
typedef struct { s32 a[2]; } Tt18_5BFF08;
__declspec(section ".rodata") static Tt18_5BFF08 lbl_1_rodata_3CB18 = {{0x40020c00, 0x40020c04}};
typedef struct { s32 a[3]; } Tt100_5BFF08;
__declspec(section ".rodata") static Tt100_5BFF08 lbl_1_rodata_3CB20 = {{0x40020968, 0x40020964, 0x4002096c}};
typedef struct V_5BFF08 { f32 x, y, z, w; } __attribute__((aligned(16))) V_5BFF08;
typedef struct O_5BFF08 { s32 a, b, c, d; u8 x10[0x250 - 0x10]; void *x250, *x254, *x258; V_5BFF08 x260; } O_5BFF08;
typedef struct S_5BFF08 { u8 p0[0xf08]; void *title; void *panel[11]; void *name[11]; void *picture[11]; void *mark[22]; void *star[22]; void *face[11]; void *number[11]; } S_5BFF08;
extern void SeasonLayout_GetIntegerBounds();
extern void Math_ClearVec4(void *);
extern void Math_CopyVec4_F118();
extern void StatsListDisplay_Create();
extern void StatsListDisplay_ReleaseParts();
extern void Layout_LoadPoint();
extern void *Rect_GetHeight();
extern s32 Rect_GetWidth();
extern void ColumnWidthList_Add();
extern void TabbedRowList_SetDisplay();
extern void TabbedRowList_BuildRows();
extern void *TabbedRowList_GetPanel();
extern void *Window_New();
extern void Window_AddPictureArray();
extern void *TabbedRowList_GetRow();
extern void *Node_AddChild();
extern void *SeasonRosterNameRow_New();
extern void Window_SetImmediateDraw(void *, s32);
extern void Window_AddPicture(void *, s32, s32, s32, s32);
extern void Window_FlushBatch(void *);
extern void *MonthIcon_New();
extern void *NumberText_Create();
extern void NumberText_SetAlign();
extern void *SeasonTeamCell_New();
extern void *TeamName_Create(void *, s32, u8);
extern void ScrollListBase_ShowPageCounter();
#pragma dont_inline on
void TradeReportList_BuildRows(void *arg0, s32 arg1) {
    S_5BFF08 *self = (S_5BFF08 *)arg0;
    O_5BFF08 list;
    Tt134_5BFF08 starts = lbl_1_rodata_3CAC0;
    Tt128_5BFF08 steps = lbl_1_rodata_3CAD4;
    Tt118_5BFF08 titles = lbl_1_rodata_3CAE0;
    Tt30_5BFF08 area = lbl_1_rodata_3CAF0;
    Tt28_5BFF08 pictures = lbl_1_rodata_3CAF8;
    Tt10c_5BFF08 starAt = lbl_1_rodata_3CB04;
    Tt20_5BFF08 numberAt = lbl_1_rodata_3CB10;
    Tt18_5BFF08 markAt = lbl_1_rodata_3CB18;
    Tt100_5BFF08 last = lbl_1_rodata_3CB20;
    V_5BFF08 c0, ve0, vd0, vc0, vb0, va0, v90, v80, v70, v60, v50, v40;
    s32 icon = iconId_5BFF08;
    s32 i;
    void *p;
    s32 n;
    f32 f;

    Math_ClearVec4(&c0);
    StatsListDisplay_Create(&list);
    Layout_LoadPoint(&c0, 0x6aa, area.a[0]);
    list.a = 3;
    list.b = 4;
    list.c = 0x1e;
    list.d = 0xb;
    ((void (*)(void *, s32, s32, s32))SeasonLayout_GetIntegerBounds)(&ve0, 0x6aa, steps.a[0], steps.a[1]);
    list.x254 = Rect_GetHeight(&ve0);
    ((void (*)(void *, s32, s32, s32))SeasonLayout_GetIntegerBounds)(&vd0, 0x6aa, steps.a[1], steps.a[2]);
    list.x250 = Rect_GetHeight(&vd0);
    for (i = 0; i < 4; i++) {
        ((void (*)(void *, s32, s32, s32))SeasonLayout_GetIntegerBounds)(&vc0, 0x6aa, starts.a[i], starts.a[i + 1]);
        f = Rect_GetWidth(&vc0);
        ColumnWidthList_Add(list.x10, &f);
    }
    ((void (*)(void *, s32, s32, s32))SeasonLayout_GetIntegerBounds)(&vb0, 0x6aa, area.a[0], area.a[1]);
    list.x258 = Rect_GetHeight(&vb0);
    Math_CopyVec4_F118(&list.x260, &c0);
    TabbedRowList_SetDisplay(self, &list);
    TabbedRowList_BuildRows(self, arg1);
    self->title = Window_New(TabbedRowList_GetPanel(self));
    Pane_SetRoot(self->title, 0);
    Window_AddPictureArray(self->title, 0x6aa, titles.a, 4, 0, 0);
    for (i = 0; i < 11; i++) {
        p = TabbedRowList_GetRow(self, i);
        self->panel[i] = Node_AddChild(p);
        self->name[i] = SeasonRosterNameRow_New(p, 1);
        Pane_SetRoot(self->name[i], 0);
        SeasonLayout_GetPicturePosition(&va0, 0x6aa, 0x40020bf8);
        Pane_SetPos(self->name[i], &va0);
        self->picture[i] = Window_New(self->panel[i]);
        Pane_SetRoot(self->picture[i], 0);
        Window_SetImmediateDraw(self->picture[i], 0);
        Window_AddPictureArray(self->picture[i], 0x6aa, pictures.a, 2, 0x6aa, numberAt.a);
        Window_AddPicture(self->picture[i], 0x6aa, icon, 0, 0);
        Window_FlushBatch(self->picture[i]);
        self->number[i] = MonthIcon_New(self->panel[i], 1);
        Pane_SetRoot(self->number[i], 0);
        SeasonLayout_GetPicturePosition(&v90, 0x6aa, numberAt.a[1]);
        Pane_SetPos(self->number[i], &v90);
        n = i * 2;
        self->mark[n] = NumberText_Create(self->panel[i], 0, 0x10);
        Pane_SetRoot(self->mark[n], 0);
        NumberText_SetAlign(self->mark[n], 1);
        SeasonLayout_GetPicturePosition(&v80, 0x6aa, markAt.a[0]);
        Pane_SetPos(self->mark[n], &v80);
        self->mark[n + 1] = NumberText_Create(self->panel[i], 0, 0x10);
        Pane_SetRoot(self->mark[n + 1], 0);
        NumberText_SetAlign(self->mark[n + 1], 1);
        SeasonLayout_GetPicturePosition(&v70, 0x6aa, markAt.a[1]);
        Pane_SetPos(self->mark[n + 1], &v70);
        self->star[n] = SeasonTeamCell_New(self->panel[i], 0, 0);
        Pane_SetRoot(self->star[n], 0);
        SeasonLayout_GetPicturePosition(&v60, 0x6aa, starAt.a[0]);
        Pane_SetPos(self->star[n], &v60);
        self->star[n + 1] = SeasonTeamCell_New(self->panel[i], 0, 0);
        Pane_SetRoot(self->star[n + 1], 0);
        SeasonLayout_GetPicturePosition(&v50, 0x6aa, starAt.a[1]);
        Pane_SetPos(self->star[n + 1], &v50);
        self->face[i] = TeamName_Create(self->panel[i], 1, 1);
        Pane_SetRoot(self->face[i], 0);
        SeasonLayout_GetPicturePosition(&v40, 0x6aa, starAt.a[2]);
        Pane_SetPos(self->face[i], &v40);
    }
    ScrollListBase_ShowPageCounter(self, 0x6aa, last.a);
    StatsListDisplay_ReleaseParts(&list, -1);
}
#pragma dont_inline reset

void TradeReportList_AppendReportEntry(void *arg0, void *arg1, s32 arg2) {
    *(void **)((u8 *)arg0 + M2C_FIELD(arg0, s32 *, 0xF04) * 8 + 0xE14) = arg1;
    *(s32 *)((u8 *)arg0 + M2C_FIELD(arg0, s32 *, 0xF04) * 8 + 0xE18) = arg2;
    M2C_FIELD(arg0, s32 *, 0xF04)++;
}

void TradeReportList_ClearReportEntries(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xF04) = 0;
}

u16 TradeReportList_GetSelectedPlayer(void *arg0) {
    if (*(s32 *)((u8 *)arg0 + 0xF04) != 0) {
        u8 *p = *(u8 **)((u8 *)arg0 + ScrollListBase_GetIndex((u8 *)arg0) * 8 + 0xE14);
        if (p[0x15] == 2) {
            return 0;
        }
        return *(u16 *)(p + 0x1E);
    }
    return 0;
}

#pragma cplusplus on
extern "C" void TeamName_ShowTeam(u8 *arg0, s32 arg1);
#pragma use_lmw_stmw on
extern "C" void TradeReportList_DrawVisibleRows(Obj5C04B8 *arg0) {
    s32 it[2];
    s32 end[2];
    s32 i;
    if (Node_IsVisible(ScrollListBase_GetLayerNode(arg0, 0)) != 0) {
        TabbedRowList_DrawVisibleRows(arg0);
        for (i = 0; i < 11; i++) {
            arg0->rows[i]->vf10(0);
        }
        if (arg0->count != 0) {
            void *list = ScrollList_BuildVisibleRange(arg0);
            for (ScrollRangeList_Begin(it, list); (ScrollRangeList_End(end, list), ScrollRangeListIter_NotEqual(it, end) != 0); ScrollRangeListIter_Next(it)) {
                Entry5C04B8 *entry = &arg0->entries[ScrollRangeListIter_Deref(it)[0]];
                s32 row = ScrollRangeListIter_Deref(it)[1];
                arg0->rows[row]->vf10(1);
                RecordPlayerFace_ShowPlayer(arg0->names[row], entry->info);
                MonthIcon_SetMonth(arg0->icons[row], entry->info->kind);
                arg0->numbers[row][0]->vf10(0);
                NumberText_SetValue(arg0->numbers[row][1], entry->info->number, 1, 0);
                TeamName_ShowTeam(arg0->signs[row], entry->info->score);
                SeasonTeamCell_SetTeam(arg0->scores[row][0], entry->info->score, 2, 0);
                SeasonTeamCell_SetTeam(arg0->scores[row][1], entry->value, 2, 0);
            }
        } else {
            arg0->rows[0]->vf10(0);
            SeasonRosterNameRow_ShowEmptyRow(arg0->names[0]);
        }
    }
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline on

const u8 lbl_1_rodata_3CB38[16] = { 0, 0, 0, 0, 63, 128, 0, 0, 0, 0, 0, 4, 0, 0, 6, 170 };
