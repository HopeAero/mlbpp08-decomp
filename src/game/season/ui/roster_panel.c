/* Functions from 0x006C2B94 to 0x006D587C of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "unk8003E330.h"
/* table file loaded by ShopItem_LoadTable: a header, then 0x16F entries */
typedef struct Hdr6D548C { u8 m0, m1, m2, m3; f32 unk4; u32 unk8; } Hdr6D548C;
typedef struct Tbl6D2448 { void (*fn[10])(void); } Tbl6D2448;
static inline void Call6D2448(Tbl6D2448 *t, s32 i) { t->fn[i](); }
static inline void RunPlayer6D2448(s32 team, int *entry, Tbl6D2448 *t, s32 i) { if (entry[3] == team) Call6D2448(t, i); }
extern s32 Season_GetUserTeam(void);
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
extern void *WindowHolder_Access(void *);
extern void NodeHolder_Set(void *, void *);
extern void *NodeHolder_Access(void *);
extern void *NodeHolder_Get(void *);
extern void NumberTextHolder_Set(void *, void *);
extern void *Window_New(void *);
extern void WindowHolder_Set(void *, void *);
extern void Window_SetImmediateDraw(void *, s32);
extern void __destroy_arr(void *, void *, s32, s32);
extern void Memory_Delete(void *);
extern void *PositionBadgeHolder_Destroy(void *, s32);
extern void SeasonTeamCellHolder_Destroy(void *, s32);
extern void NumberTextHolder_Destroy(void *, s32);
extern void WindowHolder_Destroy(void *, s32);
extern void Memory_DestroyHolder(void *, s32);
extern void NodeHolder_InitNull(void);
extern void WindowHolder_InitNull(void);
extern void PositionBadgeHolder_InitNull(int *);
void NumberTextHolder_InitNull(void);
void SeasonTeamCellHolder_Init(void *, s32);
extern void __construct_array(void *, void *, void *, s32, s32);
extern void *lbl_1_data_162B00[];
extern void Pane_Create(void *);
extern void Pane_Destroy(void *, s32);
extern void Finance_AddTaxCount(void);
typedef struct T163130Src { s32 a, b, c; } T163130Src;
typedef struct T163130Dst { s32 a, b, c, d; } T163130Dst;
static inline void T163130_copy(T163130Dst *d, T163130Src *s) { d->a = s->a; d->b = s->b; d->c = s->c; }
typedef struct { s32 unk_0x0; s32 unk_0x4; } Entry3B550;
extern void SeasonLayout_GetPicturePosition(void *, s32, void *);
extern void Pane_SetPos(void *, void *);
/* list screen refreshed by ReleaseList_DrawVisibleRows: ten visible rows over up to 44 records */
extern void *ScrollListBase_GetLayerNode(void *, s32);

s32 Season_GetUserTeam(void);
extern s32 Finance_GetMoney(void *);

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
class VObj6C {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int);
};
extern "C" void Screen_AttachNode(void *, s32);
#pragma cplusplus reset
extern void *Memory_New(int);
extern s32 fn_1_107A00(s32, s32, s32);

#pragma dont_inline on

#pragma dont_inline reset

void NumberText_SetColor(void *, s32);

extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset

extern "C" void NumberText_SetValue(void *, s32, s32, s32);
#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma cplusplus on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma cplusplus reset

#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma inline_depth (0)
#pragma use_lmw_stmw on
#pragma cplusplus on
/* Resource ids of the contract offer dialog (pack 0x8E1), indexed by mode (0/1). */
typedef struct DlgIds6C4E80 {
    void *unk00[8];
    void *layouts[4];   /* 0x20 */
    void *frame[2];     /* 0x30 */
    void *frameA[4];    /* 0x38: [mode * 2 + n] */
    void *frameB[4];    /* 0x48: [mode * 2 + n], also the stat row group names */
    void *unk58[4];
    void *unk68[10];
    void *cursor[4];    /* 0x90 */
    void *titles[2];    /* 0xA0 */
    void *spinNames[2]; /* 0xA8: salary, years */
    void *digits[4];    /* 0xB0 */
} DlgIds6C4E80;
extern "C" void *lbl_1_rodata_44560[];  /* stat names, [mode * 6 + n] */

/* Layout position read from the pack (SeasonLayout_GetPicturePosition / SeasonLayout_GetGridCellPosition). */
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Pos6C4E80;

class Wgt6C4E80 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32);
};

extern "C" void Window_AddText(void *, s32, void *, s32, void *);
extern "C" void Window_FlushBatch(void *);
extern "C" void *PositionBadge_New(void *);
extern "C" Wgt6C4E80 *NumberText_Create(void *, s32, s32);
extern "C" void NumberText_SetAlign(void *, s32);
extern "C" Wgt6C4E80 *SeasonTeamCell_New(void *, s32, s32);

#pragma use_lmw_stmw on

#pragma cplusplus reset
#pragma inline_depth(smart)
#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma push
#pragma opt_propagation off

#pragma pop

extern void NumberTextHolder_Destroy(void *, s32);
extern void WindowHolder_Destroy(void *, s32);
extern void Memory_DestroyHolder(void *, s32);
extern void Pane_Destroy(void *, s32);
extern void Pane_Create(void *);
#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

/* 0x1627A8: layout ids of the message window (SeasonShopRow_ShowItem). */
extern Entry3B550 gSeasonShopItemPictures[46];
#pragma cplusplus on
extern "C" void *NumberTextHolder_Access(void *arg0);
extern "C" void NumberText_SetValue(void *arg0, s32 arg1, s32 arg2, s32 arg3);
extern "C" void Window_AddText(void *arg0, s32 arg1, void *arg2, s32 arg3, void *arg4);
extern "C" void Window_FlushBatch(void *arg0);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus reset

extern Entry3B550 gSeasonShopItemPictures[];

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on
/* SeasonShopRow_ShowItem stays a call here */
#pragma dont_inline on

#pragma dont_inline reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma opt_propagation off

#pragma opt_propagation reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset
static inline void Put6C9D9C(void *q, u32 v) {
    *(u32 *)((char *)*(void **)((char *)q + 0x18) + *(s32 *)((char *)q + 0xc) * 4 + 0xc) = v;
}

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

extern void *NumberTextHolder_Access(void *);
extern void NumberText_SetValue(void *, s32, s32, s32);

#pragma inline_depth(0)

#pragma inline_depth(reset)

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma inline_depth(0)

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
extern "C" void *RosterPanel_Create(void *);

extern "C" void *RosterPanel_New(s32 arg0)
{
    void *p = Memory_New(0x240);
    if (p != 0) {
        p = RosterPanel_Create(p);
    }
    Screen_AttachNode(p, arg0);
    ((VCls40 *)p)->vf3C();
    return p;
}

void *RosterPanel_Create(void *arg0) {
    Pane_Create(arg0);
    *(void **)arg0 = ((char *)lbl_1_data_162B00);
    *(s32 *)((u8 *)arg0 + 0xDC) = 0;
    __construct_array((u8 *)arg0 + 0xE8, NodeHolder_InitNull, Memory_DestroyHolder, 4, 4);
    __construct_array((u8 *)arg0 + 0xF8, WindowHolder_InitNull, WindowHolder_Destroy, 4, 4);
    __construct_array((u8 *)arg0 + 0x108, PositionBadgeHolder_InitNull, PositionBadgeHolder_Destroy, 4, 0x24);
    __construct_array((u8 *)arg0 + 0x198, NumberTextHolder_InitNull, NumberTextHolder_Destroy, 4, 0x28);
    SeasonTeamCellHolder_Init((u8 *)arg0 + 0x238, 0);
    return arg0;
}

#pragma cplusplus reset

void* TeamHistory_GetEntry();
extern void TeamHistoryEntry_Copy();
void PositionBadgeHolder_Init(int *, int);
void PositionBadgeHolder_InitNull(int *arg0) {
    PositionBadgeHolder_Init(arg0, 0);
}

void *RosterPanel_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        SeasonTeamCellHolder_Destroy((u8 *)arg0 + 0x238, -1);
        __destroy_arr((u8 *)arg0 + 0x198, NumberTextHolder_Destroy, 4, 0x28);
        __destroy_arr((u8 *)arg0 + 0x108, PositionBadgeHolder_Destroy, 4, 0x24);
        __destroy_arr((u8 *)arg0 + 0xF8, WindowHolder_Destroy, 4, 4);
        __destroy_arr((u8 *)arg0 + 0xE8, Memory_DestroyHolder, 4, 4);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma dont_inline on
struct V6CB7AC { s32 a[4]; } __attribute__((aligned(16)));
struct O6CB7AC { virtual void v08(); virtual void v0C(); virtual void v10(int); };
struct S6CB7AC { u8 pad[0xE8]; void *a[4]; void *b[4]; void *c[4][9]; void *d[4][10]; u8 m238[4]; };
extern "C" void RosterPanel_ShowTotals(u8 *arg0);
extern "C" void *SeasonTeamCellHolder_Access(u8 *);
extern "C" void Window_AddPanelByPair(void *, s32, void *, s32, s32);
extern "C" void PositionBadge_SetPosition(void *, u8);
extern "C" void Window_SetImmediateDraw(void *, s32);
extern "C" void *PositionBadgeHolder_Get(void **);
extern "C" void PositionBadgeHolder_Set(VObjDel44E4D4 **, VObjDel44E4D4 *);
extern "C" void NumberTextHolder_Set(void *, void *);
extern "C" void SeasonTeamCellHolder_Set(void *, void *);
const s32 lbl_1_rodata_447E8[9] = { 0x40000090, 0x40000094, 0x40000098, 0x4000009C, 0x400000A0, 0x400000A4, 0x400000A8, 0x400000AC, 0x400000B0 };
static const s32 r28_6CB7AC[4][10] = {
    { 0x400000B8, 0x400000BC, 0x400000C0, 0x400000C4, 0x400000C8, 0x400000CC, 0x400000D0, 0x400000D4, 0x400000D8, 0x400000DC },
    { 0x400000B8, 0x400000BC, 0x400000C0, 0x400000C4, 0x400000C8, 0x400000CC, 0x400000D0, 0x400000D4, 0x400000D8, 0x400000DC },
    { 0x400000F0, 0x400000F4, 0x400000F8, 0, 0, 0, 0, 0, 0, 0 },
    { 0x400000E0, 0x400000E4, 0x400000E8, 0x400000EC, 0, 0, 0, 0, 0, 0 } };
static const s32 rc8_6CB7AC[4] = { 0, 3, 4, 4 };
s32 lbl_1_data_162AC8[6] = { 0x40001808, 0x40001BB8, 0x40003314, 0x40002AF0, 0x40002020, 0x40001E38 };
s32 lbl_1_data_162AE0[2] = { 0x40000104, 0x40000108 };
s32 lbl_1_data_162AE8 = 0x400000B4;
s32 lbl_1_data_162AF0[4] = { 3, 2, 4, 4 };
extern "C" void RosterPanel_Build(S6CB7AC *self) {
    s32 j;
    for (j = 0; j < 4; j++) {
        NodeHolder_Set(&self->a[j], Node_AddChild(self));
        ((O6CB7AC *)NodeHolder_Access(&self->a[j]))->v10(0);
        WindowHolder_Set(&self->b[j], Window_New(NodeHolder_Get(&self->a[j])));
        Pane_SetRoot(WindowHolder_Access(&self->b[j]), 0);
        Window_SetImmediateDraw(WindowHolder_Access(&self->b[j]), 0);
        Window_AddPanelByPair(WindowHolder_Access(&self->b[j]), 0xfb4, lbl_1_data_162AE0, 0, rc8_6CB7AC[j]);
        Window_AddPanelByPair(WindowHolder_Access(&self->b[j]), 0xfb4, lbl_1_data_162AE0, 0, rc8_6CB7AC[j]);
        Window_AddText(WindowHolder_Access(&self->b[j]), 0xfb4, (void *)lbl_1_data_162AC8[j], 0, 0);
        if (j >= 2) {
            Window_AddText(WindowHolder_Access(&self->b[j]), 0xfb4, (void *)lbl_1_data_162AC8[j + 2], 0, 0);
        }
        Window_FlushBatch(WindowHolder_Access(&self->b[j]));
        for (s32 i = 0; i < 9; i++) {
            V6CB7AC a;
            PositionBadgeHolder_Set((VObjDel44E4D4 **)&self->c[j][i], (VObjDel44E4D4 *)PositionBadge_New(NodeHolder_Get(&self->a[j])));
            Pane_SetRoot(PositionBadgeHolder_Get(&self->c[j][i]), 0);
            SeasonLayout_GetPicturePosition(&a, 0xfb4, (void *)lbl_1_rodata_447E8[i]);
            Pane_SetPos(PositionBadgeHolder_Get(&self->c[j][i]), &a);
            PositionBadge_SetPosition(PositionBadgeHolder_Get(&self->c[j][i]), i + 1);
            ((O6CB7AC *)PositionBadgeHolder_Get(&self->c[j][i]))->v10(j <= 1);
        }
        for (s32 k = 0; k < 10; k++) {
            NumberTextHolder_Set(&self->d[j][k], NumberText_Create(NodeHolder_Get(&self->a[j]), 2, 0x10));
            Pane_SetRoot(NumberTextHolder_Access(&self->d[j][k]), 0);
            NumberText_SetAlign(NumberTextHolder_Access(&self->d[j][k]), 1);
            NumberText_SetColor(NumberTextHolder_Access(&self->d[j][k]), lbl_1_data_162AF0[j]);
            s32 id = r28_6CB7AC[j][k];
            if (id != 0) {
                V6CB7AC b;
                SeasonLayout_GetPicturePosition(&b, 0xfb4, (void *)id);
                Pane_SetPos(NumberTextHolder_Access(&self->d[j][k]), &b);
            } else {
                ((O6CB7AC *)NumberTextHolder_Access(&self->d[j][k]))->v10(0);
            }
        }
    }
    SeasonTeamCellHolder_Set(self->m238, SeasonTeamCell_New(NodeHolder_Get((u8 *)self + 0xe8), 2, 0));
    Pane_SetRoot(SeasonTeamCellHolder_Access(self->m238), 0);
    V6CB7AC c;
    SeasonLayout_GetPicturePosition(&c, 0xfb4, (void *)lbl_1_data_162AE8);
    Pane_SetPos(SeasonTeamCellHolder_Access(self->m238), &c);
    RosterPanel_ShowTotals((u8 *)self);
}
#pragma cplusplus reset
#pragma dont_inline reset
#pragma use_lmw_stmw reset

extern void RosterPanel_SetCellValue(u8 *, s32, s32, s32);
extern void RosterPanel_ShowPage(u8 *, s32);
#pragma use_lmw_stmw on
/* Shows the totals of the user's team: players by position, payroll, tax limit and money. */
void RosterPanel_ShowTotals(u8 *arg0) {
    extern s32 Season_GetUserTeam(void);
    extern s32 fn_1_107A00(s32, s32, s32);
    extern void *SeasonTeamCellHolder_Access(u8 *);
    extern void SeasonTeamCell_SetTeam(void *, s32, s32, s32);
    extern s32 Roster_GetTeamSize(s32, s32);
    extern s32 PlayerTable_GetMainPosition(s32);
    extern s32 Finance_CalcPayroll(void);
    extern void *Season_GetCalendar(void);
    extern s32 Season_GetLastSeasonIndex(void *);
    extern s32 Finance_GetTaxLimit(s32);
    s32 team;
    s32 count;
    s32 i;
    s32 n;
    s32 j;

    team = Season_GetUserTeam();
    SeasonTeamCell_SetTeam(SeasonTeamCellHolder_Access(arg0 + 0x238), team, 2, 0);
    count = Roster_GetTeamSize(team, 0x2C);
    for (i = 0; i < 9; i++) {
        n = 0;
        for (j = 0; j < count; j++) {
            if ((u8)(i + 1) == (u8)PlayerTable_GetMainPosition((u16)fn_1_107A00(team, j, 0x2C))) {
                n++;
            }
        }
        RosterPanel_SetCellValue(arg0, 0, i, n);
    }
    RosterPanel_SetCellValue(arg0, 0, 9, count);
    RosterPanel_SetCellValue(arg0, 2, 0, Finance_CalcPayroll());
    RosterPanel_SetCellValue(arg0, 2, 1, Finance_GetTaxLimit(Season_GetLastSeasonIndex(Season_GetCalendar())));
    RosterPanel_SetCellValue(arg0, 2, 2, ((s32 (*)(void))Finance_GetMoney)());
    RosterPanel_SetCellValue(arg0, 3, 0, Finance_CalcPayroll());
    RosterPanel_SetCellValue(arg0, 3, 2, Finance_GetTaxLimit(Season_GetLastSeasonIndex(Season_GetCalendar())));
    RosterPanel_SetCellValue(arg0, 3, 3, ((s32 (*)(void))Finance_GetMoney)());
    RosterPanel_ShowPage(arg0, 0);
}
#pragma use_lmw_stmw reset
#pragma cplusplus on
extern "C" void RosterPanel_ShowPage(u8 *arg0, s32 arg1)
{
    u8 *p = arg0 + 0xE8;
    s32 i;
    *(s32 *)(arg0 + 0xE0) = arg1;
    for (i = 0; i < 4; i++) {
        ((VObj6C *)NodeHolder_Access(p))->vf10(i == *(s32 *)(arg0 + 0xE0));
        p += 4;
    }
}
#pragma cplusplus reset
typedef struct S6CBCE8Cnt { s32 v[3]; } S6CBCE8Cnt;
typedef struct S6CBCE8Tbl { s32 v[3][4]; } S6CBCE8Tbl;
#pragma use_lmw_stmw on
__declspec(section ".rodata") static S6CBCE8Tbl lbl_1_rodata_448C0 = { { { 0, 1, 2, 0 }, { 0, 2, 0, 0 }, { 0, 1, 3, 0 } } };
__declspec(section ".rodata") static S6CBCE8Cnt lbl_1_rodata_448F0 = { { 3, 2, 3 } };
void RosterPanel_ShowNextPage(u8 *arg0)
{
    S6CBCE8Tbl tbl = lbl_1_rodata_448C0;
    S6CBCE8Cnt cnt = lbl_1_rodata_448F0;
    s32 i = (*(s32 *)(arg0 + 0xDC) + 1) % cnt.v[*(s32 *)(arg0 + 0xE4)];

    *(s32 *)(arg0 + 0xDC) = i;
    RosterPanel_ShowPage(arg0, tbl.v[*(s32 *)(arg0 + 0xE4)][i]);
    Sound_PlayEffect(Engine_GetSound(), 0x1004);
}
#pragma use_lmw_stmw reset

typedef struct { u8 pad[0x198]; s32 v[1]; } Row6CBDD8;
void RosterPanel_SetCellValue(u8 *arg0, s32 arg1, s32 arg2, s32 arg3)
{
    u8 *p = (u8 *)&((Row6CBDD8 *)(arg0 + arg1 * 0x28))->v[arg2];
    NumberText_SetValue(NumberTextHolder_Access(p), arg3, 1, 0);
    if ((u32)(arg1 - 2) <= 1) {
        if (arg3 >= 0) {
            NumberText_SetColor(NumberTextHolder_Access(p), 4);
        } else {
            NumberText_SetColor(NumberTextHolder_Access(p), 1);
        }
    }
}

void PositionBadgeHolder_Init(int* arg0, int arg1) { *arg0 = arg1; }

#pragma cplusplus on
extern "C" void *PositionBadgeHolder_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObjDel44E4D4 *p = *(VObjDel44E4D4 **)arg0;
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma push
#pragma optimization_level 1
#pragma peephole off
extern "C" void * PositionBadgeHolder_Access(void **arg0);
extern "C" void * PositionBadgeHolder_Get(void **arg0) { return PositionBadgeHolder_Access(arg0); }
extern "C" void *PositionBadgeHolder_Access(void **arg0) {
    switch (0) {
    default:
        return *arg0;
    }
}
#pragma pop

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void PositionBadgeHolder_Set(VObjDel44E4D4 **arg0, VObjDel44E4D4 *arg1) {
    VObjDel44E4D4 *p = *arg0;
    if (p != 0 && p != arg1) {
        delete p;
    }
    *arg0 = arg1;
}

extern "C" void *Season_GetUserInfo(void);
#pragma dont_inline on
extern "C" void *fn_1_6CBF68(void) { return Season_GetUserInfo(); }
#pragma dont_inline reset

#pragma cplusplus reset
#pragma opt_optimizecontrolflow off
void Finance_SetEventBonusEarned(s32 n, s32 on) {
    if (n >= 0 && n <= 19) {
        if (on) *(u32 *)((u8 *)fn_1_6CBF68() + 0x30) |= 1 << n;
        else *(u32 *)((u8 *)fn_1_6CBF68() + 0x30) &= ~(1 << n);
    } else if (n >= 20 && n <= 30) {
        if (on) *(u32 *)((u8 *)fn_1_6CBF68() + 0x34) |= 1 << (n - 20);
        else *(u32 *)((u8 *)fn_1_6CBF68() + 0x34) &= ~(1 << (n - 20));
    } else if (n >= 31 && n <= 35) {
        if (on) *(u32 *)((u8 *)fn_1_6CBF68() + 0x38) |= 1 << (n - 31);
        else *(u32 *)((u8 *)fn_1_6CBF68() + 0x38) &= ~(1 << (n - 31));
    }
}
#pragma opt_optimizecontrolflow reset

extern void *fn_1_6CBF68(void);
s32 Finance_IsEventBonusEarned(s32 arg0) {
    if (0 <= arg0 && arg0 <= 0x13) {
        if ((1 << arg0) & ((u32 *)fn_1_6CBF68())[0x30 / 4]) {
            return 1;
        }
    } else if (0x14 <= arg0 && arg0 <= 0x1E) {
        if ((1 << (arg0 - 0x14)) & ((u32 *)fn_1_6CBF68())[0x34 / 4]) {
            return 1;
        }
    } else if (0x1F <= arg0 && arg0 <= 0x23) {
        if ((1 << (arg0 - 0x1F)) & ((u32 *)fn_1_6CBF68())[0x38 / 4]) {
            return 1;
        }
    }
    return 0;
}

/* Writes how good the user's team was in a month of a year. */
void TeamHistory_SetEntry(void* arg0, s32 arg1, s32 arg2) {
    TeamHistoryEntry_Copy(TeamHistory_GetEntry(arg0, arg1), arg2);
}

void TeamHistoryEntry_Copy(s32 *__restrict arg0, s32 *__restrict arg1) {
    arg0[0] = arg1[0];
    arg0[1] = arg1[1];
    arg0[2] = arg1[2];
    arg0[3] = arg1[3];
}

void* TeamHistory_GetEntry();
u32 TeamHistoryEntry_GetLeaguePlace(u32 *);
void TeamHistory_GetLeaguePlace(void) { TeamHistoryEntry_GetLeaguePlace(TeamHistory_GetEntry()); }

u32 TeamHistoryEntry_GetLeaguePlace(u32 *arg0) { return *arg0 >> 27; }

u32 TeamHistoryEntry_GetDivisionPlace(u32 *);
void TeamHistory_GetDivisionPlace(void) { TeamHistoryEntry_GetDivisionPlace(TeamHistory_GetEntry()); }

u32 TeamHistoryEntry_GetDivisionPlace(u32 *arg0) { return (*arg0 >> 24) & 7; }

u32 TeamHistoryEntry_GetPitchSpeed(u32 *);
void TeamHistory_GetPitchSpeed(void) { TeamHistoryEntry_GetPitchSpeed(TeamHistory_GetEntry()); }

u32 TeamHistoryEntry_GetPitchSpeed(u32 *arg0) { return (*arg0 >> 12) & 0xFFF; }

u32 TeamHistoryEntry_GetControl(u32 *arg0) { return *arg0 & 0xFFF; }

#pragma dont_inline on
const f32 lbl_1_rodata_448FC[1] = { 0.0f };
float TeamHistory_GetControl(void) {
    u32 v = TeamHistoryEntry_GetControl(TeamHistory_GetEntry());
    return 0.1f * v;
}

u32 TeamHistoryEntry_GetStamina(u32 *p) { return p[1] >> 20; }

float TeamHistory_GetStamina(void) {
    u32 v = TeamHistoryEntry_GetStamina(TeamHistory_GetEntry());
    return 0.1f * v;
}

u32 TeamHistoryEntry_GetPitchLevel(u32 *arg0) { return (arg0[1] >> 9) & 0x7FF; }

float TeamHistory_GetPitchLevel(void) {
    u32 v = TeamHistoryEntry_GetPitchLevel(TeamHistory_GetEntry());
    return 0.1f * v;
}

u32 TeamHistoryEntry_GetTrajectory(u32* arg0) {
    return (arg0[1] >> 1) & 0xFF;
}

float TeamHistory_GetTrajectory(void) {
    u32 v = TeamHistoryEntry_GetTrajectory(TeamHistory_GetEntry());
    return 0.1f * v;
}

u32 TeamHistoryEntry_GetContact(u32* arg0) {
    return arg0[2] >> 24;
}

float TeamHistory_GetContact(void) {
    u32 v = TeamHistoryEntry_GetContact(TeamHistory_GetEntry());
    return 0.1f * v;
}

u32 TeamHistoryEntry_GetPower(u32* arg0) {
    return (arg0[2] >> 12) & 0xFFF;
}

float TeamHistory_GetPower(void) {
    u32 v = TeamHistoryEntry_GetPower(TeamHistory_GetEntry());
    return 0.1f * v;
}

u32 TeamHistoryEntry_GetRunSpeed(u32 *arg0) { return (arg0[2] >> 3) & 0x1FF; }

float TeamHistory_GetRunSpeed(void) {
    u32 v = TeamHistoryEntry_GetRunSpeed(TeamHistory_GetEntry());
    return 0.1f * v;
}

u32 TeamHistoryEntry_GetArmStrength(u32 *arg0) { return arg0[3] >> 23; }

float TeamHistory_GetArmStrength(void) {
    u32 v = TeamHistoryEntry_GetArmStrength(TeamHistory_GetEntry());
    return 0.1f * v;
}

void* fn_1_6CBF68(void);
u32 TeamHistoryEntry_GetFielding(u32 *arg0) { return (arg0[3] >> 14) & 0x1FF; }

float TeamHistory_GetFielding(void) {
    u32 v = TeamHistoryEntry_GetFielding(TeamHistory_GetEntry());
    return 0.1f * v;
}

/* Gives how good the user's team was in a month of a year. */
void *TeamHistory_GetEntry(int arg0, int arg1) { u8 *base = (u8 *)fn_1_6CBF68(); return base + arg0 * 128 + 0x3C + arg1 * 16; }

void *Finance_GetLevelBonusState(void *arg0) {
    return (u8 *)fn_1_6CBF68() + (s32)arg0 * 2 + 0xd;
}

extern void *Finance_GetLevelBonusState(void *);
void Finance_SetLevelBonusLevel(void *arg0, u8 arg1) {
    ((u8 *)Finance_GetLevelBonusState(arg0))[0] = arg1;
}

void Finance_SetLevelBonusProgress(void *arg0, u8 arg1) {
    ((u8 *)Finance_GetLevelBonusState(arg0))[1] = arg1;
}

void Finance_SetLevelBonusState(void *arg0, u8 arg1, u8 arg2) {
    Finance_SetLevelBonusLevel(arg0, arg1);
    Finance_SetLevelBonusProgress(arg0, arg2);
}

void Finance_AddTaxCount(void) {
    ((u8 *)fn_1_6CBF68())[0x53C]++;
}

#pragma dont_inline reset

void* fn_1_6CBF68(void);
extern void *fn_1_6CC6F0(void*);
/* Tells how many times the team has already paid the luxury tax. */
s32 Finance_GetTaxCount(void) {
    return ((u8 *)fn_1_6CBF68())[0x53C];
}
void fn_1_6CC6CC(void) { fn_1_6CC6F0(fn_1_6CBF68()); }
void *fn_1_6CC6F0(void *arg0) {
    return (u8 *)arg0 + 0x934;
}

#pragma cplusplus on

extern "C" void Screen_AttachNodeAt(void);
extern "C" void Node_SetVisible(void);
extern "C" void Node_DrawEntry(void);
extern "C" void Node_DrawChildren(void);
extern "C" void Pane_TryCast(void);
extern "C" void Pane_GetLocalRect(void);
extern "C" void Pane_Update(void);
extern "C" void Pane_Draw(void);
extern "C" void Pane_UpdateMatrix(void);
extern "C" void Pane_ClearChanged(void);
extern "C" void Pane_StartClip(void);
extern "C" void Pane_EndClip(void);
void *lbl_1_data_162B00[34] = {
    0, 0, (void *)RosterPanel_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)RosterPanel_Build, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0
};
