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

extern void Pane_SetRoot(void *, s32);
extern void *WindowHolder_Access(void *);
extern void *Window_New(void *);
extern void WindowHolder_Set(void *, void *);
extern void Window_SetImmediateDraw(void *, s32);
extern void __destroy_arr(void *, void *, s32, s32);
extern void CursorFrameHolder_Destroy(void *, s32);
extern void Memory_Delete(void *);
extern void WindowHolder_Destroy(void *, s32);
extern void __construct_array(void *, void *, void *, s32, s32);
typedef struct T163130Src { s32 a, b, c; } T163130Src;
typedef struct T163130Dst { s32 a, b, c, d; } T163130Dst;
static inline void T163130_copy(T163130Dst *d, T163130Src *s) { d->a = s->a; d->b = s->b; d->c = s->c; }
typedef struct { s32 unk_0x0; s32 unk_0x4; } Entry3B550;
extern s32 ScrollListBase_GetIndex(u8 *);
#pragma cplusplus on
struct VObj6CF604 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual int vf3C();
};
#pragma cplusplus reset
#pragma cplusplus on
struct VObj6CF6E8 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(s32);
};
#pragma cplusplus reset
typedef struct { s32 x, y, z; } Tri32;   /* a pointer to a member function */
typedef struct { Tri32 e[2]; } TriTbl;
extern void *lbl_1_rodata_44A80[6];
void SeasonOwnPartPlayerList_InstallStepMethod(void *, s32 *);
void PlayerCard_SetInputLocked(void *);
void *CursorFrameHolder_Access(void *);
unsigned int Node_IsVisible(void *);
s32 ScrollList_DidSelectionChange(void *);
void SeasonPlayerCard_ShowById(void *, u16);
extern void SeasonLayout_GetPicturePosition(void *, s32, void *);
extern void Pane_SetPos(void *, void *);
void ScrollList_Update(void *);
#pragma cplusplus on
struct Ptmf53C0A8 {
    u8 pad[0x8B0];
    void (Ptmf53C0A8::*pmf)();
};
#pragma cplusplus reset
/* list screen refreshed by ReleaseList_DrawVisibleRows: ten visible rows over up to 44 records */
extern void *ScrollListBase_GetLayerNode(void *, s32);
extern s32 PlayerTable_GetById(s32);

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

extern int memset();

#pragma dont_inline on

#pragma dont_inline reset

extern s32 CursorFrame_IsBlinking(s32);

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset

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

extern "C" void Window_AddPictureArray(void *, s32, void *, s32, s32, s32);
extern "C" void Window_FlushBatch(void *);
extern "C" void *SeasonRosterNameRow_New(void *, s32);
extern "C" void *CursorFrame_New(void *, s32);
extern "C" void SeasonLayout_GetGridCellPosition(void *, s32, void *, s32, s32);

#pragma use_lmw_stmw on

#pragma cplusplus reset
#pragma inline_depth(smart)
#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma push
#pragma opt_propagation off

#pragma pop

extern void WindowHolder_Destroy(void *, s32);
extern void WindowHolder_Init(void *, s32);
#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

/* 0x1627A8: layout ids of the message window (SeasonShopRow_ShowItem). */
extern Entry3B550 gSeasonShopItemPictures[46];
#pragma cplusplus on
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
extern void ScrollList_SetCount(void *, s32, s32);

#pragma cplusplus on
#pragma use_lmw_stmw on
/* SeasonShopRow_ShowItem stays a call here */
#pragma dont_inline on

#pragma dont_inline reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

void fn_1_547984(void *);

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

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma push
#pragma optimization_level 1
#pragma peephole off

#pragma pop

#pragma cplusplus reset

#pragma cplusplus on

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset
#pragma opt_optimizecontrolflow off

#pragma opt_optimizecontrolflow reset

#pragma dont_inline on

#pragma dont_inline reset

extern s32 PlayerTable_GetById();
extern int *PlayerRowCellHolder_Access(void *);

#pragma dont_inline on

#pragma dont_inline reset

#define PL(n) (self + (n) * 0xe4 + 0xbc)

#pragma opt_lifetimes off

#pragma opt_lifetimes reset
#undef PL

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

extern void ScrollList_Create(void *, s32);
extern void WindowHolder_Init(void *, s32);
extern void CursorFrameHolder_Init(void *, s32);
extern void ScrollList_Destroy(void *, s32);
extern void PlayerRowCellHolder_InitNull(void);
extern void PlayerRowCellHolder_Destroy(void);
extern void *lbl_1_data_162CA0[];

#pragma use_lmw_stmw on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

void *SeasonOwnPartPlayerList_Create(void *);
#pragma cplusplus on

extern "C" void *SeasonOwnPartPlayerList_New(void *arg0, void *arg1) {
    void *p = Memory_New(0x9E0);
    VCls40 *obj = (VCls40 *)(p ? SeasonOwnPartPlayerList_Create(p) : p);
    if (obj != 0) {
        obj = (VCls40 *)Task_Start(obj, arg0, -1);
        if (obj != 0) {
            obj->vf40(arg1);
        }
    }
    return obj;
}

#pragma cplusplus reset

void *SeasonOwnPartPlayerList_Create(void *arg0)
{
    ScrollList_Create(arg0, 0);
    *(void **)arg0 = ((u8 *)lbl_1_data_162CA0);
    *(s32 *)((u8 *)arg0 + 0x8BC) = 1;
    WindowHolder_Init((u8 *)arg0 + 0x918, 0);
    __construct_array((u8 *)arg0 + 0x91C, PlayerRowCellHolder_InitNull, PlayerRowCellHolder_Destroy, 4, 0x2C);
    CursorFrameHolder_Init((u8 *)arg0 + 0x9CC, 0);
    memset((u8 *)arg0 + 0x8C0, 0, 0x58);
    return arg0;
}

void *SeasonOwnPartPlayerList_Destroy(void *arg0, s32 arg1)
{
    if (arg0 != 0) {
        CursorFrameHolder_Destroy((u8 *)arg0 + 0x9CC, -1);
        __destroy_arr((u8 *)arg0 + 0x91C, PlayerRowCellHolder_Destroy, 4, 0x2C);
        WindowHolder_Destroy((u8 *)arg0 + 0x918, -1);
        ScrollList_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void SeasonOwnPartPlayerList_Update(Ptmf53C0A8 *arg0) {
    ScrollList_Update(arg0);
    (arg0->*(arg0->pmf))();
}
#pragma cplusplus reset

void fn_1_6CF5FC(void *);
void SeasonOwnPartPlayerList_UpdatePlayerCard(u8 *);
__declspec(section ".rodata") void *lbl_1_rodata_44A80[6] = {
    0, (void *)-1, (void *)fn_1_6CF5FC, 0, (void *)-1, (void *)SeasonOwnPartPlayerList_UpdatePlayerCard
};
void SeasonOwnPartPlayerList_SetStep(void *arg0, int arg1) {
    TriTbl tbl;
    Tri32 v;
    M2C_FIELD(arg0, s32 *, 0x8BC) = arg1;
    tbl = *(TriTbl *)lbl_1_rodata_44A80;
    v = tbl.e[arg1];
    SeasonOwnPartPlayerList_InstallStepMethod(arg0, (s32 *)&v);
}

void SeasonOwnPartPlayerList_InstallStepMethod(void *__restrict arg0, s32 *__restrict arg1) {
    s32 *__restrict dst = (s32 *)((u8 *)arg0 + 0x8B0);
    dst[0] = arg1[0];
    dst[1] = arg1[1];
    dst[2] = arg1[2];
}

extern void SeasonOwnPartPlayerList_SetStep(void *, int);
void fn_1_6CF5FC(void *arg0) {
    SeasonOwnPartPlayerList_SetStep(arg0, 1);
}

void SeasonOwnPartPlayerList_UpdatePlayerCard(u8 *arg0) {
    s32 ScrollListBase_GetIndex(u8 *);
    u16 v;
    if (Node_IsVisible(CursorFrameHolder_Access(arg0 + 0x9CC)) == 0 || CursorFrame_IsBlinking((s32)CursorFrameHolder_Access(arg0 + 0x9CC)) == 0) {
        return;
    }
    if (((struct VObj6CF604 *)arg0)->vf3C() != 0) {
        return;
    }
    if (ScrollList_DidSelectionChange(arg0) == 0) {
        return;
    }
    v = *(u16 *)(arg0 + ScrollListBase_GetIndex(arg0) * 2 + 0x8C0);
    if (v != 0) {
        SeasonPlayerCard_ShowById(*(void **)(arg0 + 0x9D0), v);
    }
}

u16 SeasonOwnPartPlayerList_GetSelectedPlayer(u8 *arg0) {
    s32 ScrollListBase_GetIndex(u8 *);
    return *(u16 *)(arg0 + ScrollListBase_GetIndex(arg0) * 2 + 0x8C0);
}

void SeasonOwnPartPlayerList_SetCardLocked(u8 *arg0) {
    PlayerCard_SetInputLocked(*(void **)(arg0 + 0x9D0));
}

void SeasonOwnPartPlayerList_SetPlayers(u8 *arg0, u16 *arg1, s32 arg2) {
    s32 v;
    u16 *src = arg1;
    u8 *q = arg0;
    u8 *p = arg0 + 0x91C;
    s32 i;
    s32 n = arg2;
    for (i = 0; i < n; i++) {
        *(u16 *)(q + 0x8C0) = *src;
        v = PlayerTable_GetById(*(u16 *)(q + 0x8C0));
        ((struct VObj6CF6E8 *)PlayerRowCellHolder_Access(p))->vf48(v);
        src++;
        q += 2;
        p += 4;
    }
    SeasonPlayerCard_ShowById(*(void **)(arg0 + 0x9D0), *(u16 *)(arg0 + ScrollListBase_GetIndex(arg0) * 2 + 0x8C0));
    ScrollList_SetCount(arg0, n, 3);
}
#pragma cplusplus on
#pragma ppc_iro_level 1
struct V6CF798 { s32 a[4]; } __attribute__((aligned(16)));
struct F6CF798 { f32 x, y, z, w; } __attribute__((aligned(16)));
struct S6CF798 { u8 pad[0x91C]; u8 m91c[44][4]; u8 m9cc[4]; void *m9d0; };
extern "C" void Math_ClearVec4(void *);
extern "C" void Math_CopyVec4_F118(void *, void *);
extern "C" void ScrollList_Build(void *);
extern "C" void *ScrollListBase_GetBackNode(void *);
extern "C" void *ScrollListBase_GetRootNode(void *);
extern "C" void *ScrollListBase_GetContentNode(void *);
extern "C" void Window_AddPanelByPair(void *, s32, void *, s32, s32);
extern "C" void Window_SetImmediateDraw(void *, s32);
extern "C" void PlayerRowCellHolder_Set(void *, void *);
extern "C" void *PlayerRowCellHolder_Get(void *);
extern "C" void ScrollListBase_AddRowNode(void *, void *, s32);
extern "C" void *SeasonPlayerCard_New(void *, void *, s32, s32, s32);
extern "C" void *PlayerCard_GetNode(void *);
extern "C" void CursorFrameHolder_Set(void *, void *);
extern "C" void *CursorFrameHolder_Get_38AA84(void *);
extern "C" s32 SeasonLayout_GetMarkerWidth(s32, s32, s32);
extern "C" s32 SeasonLayout_GetMarkerHeight(s32, s32, s32);
extern "C" void ScrollList_Init(void *, void *, void *, void *, s32, s32, s32);
extern "C" void ScrollListBase_AddScrollBarByIds(void *, s32, void *, s32);
extern "C" void CursorFrame_SetSizeKind(void *, s32);
extern "C" void Pane_SetPos(void *, void *);
extern "C" void Pane_SetRoot(void *, s32);
s32 lbl_1_data_162C70[2] = { 0x4001D53C, 0 };
s32 lbl_1_data_162C78[2] = { 0x4001D480, 0x4001D484 };
s32 lbl_1_data_162C80[2] = { 0x4001D498, 0x4001D49C };
s32 lbl_1_data_162C88[2] = { 0x4001D4A0, 0x4001D4A4 };
s32 lbl_1_data_162C90[3] = { 0x4001D48C, 0x4001D490, 0x4001D494 };
s32 lbl_1_data_162C9C = 0x4001D488;
extern "C" void SeasonOwnPartPlayerList_Build(S6CF798 *self) {
    s32 i;
    V6CF798 v;
    F6CF798 a;
    F6CF798 b;
    ScrollList_Build(self);
    WindowHolder_Set((u8 *)self + 0x918, Window_New(ScrollListBase_GetBackNode(self)));
    Pane_SetRoot(WindowHolder_Access((u8 *)self + 0x918), 0);
    Window_SetImmediateDraw(WindowHolder_Access((u8 *)self + 0x918), 0);
    Window_AddPanelByPair(WindowHolder_Access((u8 *)self + 0x918), 0xbeb, lbl_1_data_162C78, 0, 0);
    Window_AddPanelByPair(WindowHolder_Access((u8 *)self + 0x918), 0xbeb, lbl_1_data_162C80, 1, 0);
    Window_AddPictureArray(WindowHolder_Access((u8 *)self + 0x918), 0xbeb, lbl_1_data_162C70, 1, 0, 0);
    Window_FlushBatch(WindowHolder_Access((u8 *)self + 0x918));
    for (i = 0; i < 0x2c; i++) {
        SeasonLayout_GetGridCellPosition(&v, 0xbeb, lbl_1_data_162C90, i, 3);
        PlayerRowCellHolder_Set(self->m91c[i], SeasonRosterNameRow_New(ScrollListBase_GetContentNode(self), 1));
        Pane_SetRoot(PlayerRowCellHolder_Access(self->m91c[i]), 0);
        Pane_SetPos(PlayerRowCellHolder_Access(self->m91c[i]), &v);
        ScrollListBase_AddRowNode(self, PlayerRowCellHolder_Get(self->m91c[i]), 0);
    }
    self->m9d0 = SeasonPlayerCard_New(self, ScrollListBase_GetBackNode(self), 1, 0, 0);
    Pane_SetRoot(PlayerCard_GetNode(self->m9d0), 0);
    V6CF798 w;
    SeasonLayout_GetPicturePosition(&w, 0xbeb, (void *)lbl_1_data_162C9C);
    Pane_SetPos(PlayerCard_GetNode(self->m9d0), &w);
    CursorFrameHolder_Set(self->m9cc, CursorFrame_New(ScrollListBase_GetRootNode(self), 0));
    CursorFrame_SetSizeKind(CursorFrameHolder_Access(self->m9cc), 1);
    Pane_SetRoot(CursorFrameHolder_Access(self->m9cc), 0);
    Math_ClearVec4(&a);
    Math_ClearVec4(&b);
    V6CF798 u;
    SeasonLayout_GetPicturePosition(&u, 0xbeb, (void *)lbl_1_data_162C90[0]);
    Math_CopyVec4_F118(&b, &u);
    a.x = SeasonLayout_GetMarkerWidth(0xbeb, lbl_1_data_162C90[0], lbl_1_data_162C90[1]);
    a.y = SeasonLayout_GetMarkerHeight(0xbeb, lbl_1_data_162C90[0], lbl_1_data_162C90[2]);
    ScrollList_Init(self, CursorFrameHolder_Get_38AA84(self->m9cc), &a, &b, 0x12, 0x28, 3);
    ScrollListBase_AddScrollBarByIds(self, 0xbeb, lbl_1_data_162C88, 1);
    SeasonOwnPartPlayerList_SetStep(self, 1);
}
#pragma cplusplus reset
#pragma ppc_iro_level reset

#pragma cplusplus on

extern "C" void ScrollListBase_ClearCustomSteps(void);
extern "C" void ScrollListBase_Init(void);
extern "C" void ScrollListBase_InitClip(void);
extern "C" void ScrollListBase_IsActive(void);
extern "C" void ScrollListBase_SetPosition(void);
extern "C" void ScrollListBase_SetVisible(void);
extern "C" void ScrollList_GetMovedFlag(void);
extern "C" void ScrollList_IsCursorActive(void);
extern "C" void ScrollList_IsFocusedObject(void);
extern "C" void ScrollList_IsSliding(void);
extern "C" void ScrollList_Relayout(void);
extern "C" void ScrollList_SetCursorActive(void);
extern "C" void ScrollList_SetInputActive(void);
extern "C" void ScrollList_SetPageCurrent(void);
extern "C" void ScrollList_SetPageTotal(void);
extern "C" void fn_1_54566C(void);
extern "C" void fn_1_546FE4(void);
extern "C" void UpdateTask_TryCast(void);
extern "C" void UpdateTask_OnMessage(void);
void *lbl_1_data_162CA0[62] = {
    0, 0, (void *)SeasonOwnPartPlayerList_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)SeasonOwnPartPlayerList_Update, (void *)fn_1_547984,
    (void *)ScrollListBase_ClearCustomSteps, (void *)ScrollList_Relayout, (void *)ScrollListBase_InitClip,
    (void *)ScrollListBase_SetPosition, (void *)ScrollListBase_SetVisible, (void *)ScrollList_SetInputActive,
    (void *)ScrollListBase_IsActive, (void *)ScrollList_IsCursorActive, (void *)ScrollList_IsSliding,
    (void *)SeasonOwnPartPlayerList_Build, (void *)fn_1_54566C, (void *)ScrollListBase_Init, (void *)ScrollList_GetMovedFlag,
    (void *)ScrollList_SetCursorActive, (void *)ScrollList_IsFocusedObject, (void *)fn_1_546FE4,
    (void *)ScrollList_SetPageCurrent, (void *)ScrollList_SetPageTotal, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
