/* Functions from 0x00540674 to 0x005421D4 of ovl_main. */
#include "common.h"
extern void *PlayerTable_GetById(u16);
extern void SeasonRosterNameRow_ShowEmptyRow(void *);

#define HAVE_S549738
typedef struct S549738 { u16 a; s32 b; u8 c; u8 d; u8 e; } S549738;
#pragma cplusplus on
extern "C" int ScrollListBase_GetCount(void *);
#pragma cplusplus reset
#pragma cplusplus on
struct VObjDel44E4D4 { virtual ~VObjDel44E4D4(); };
#pragma cplusplus reset
void *ScrollList_Destroy(void *, s32);
extern void CursorFrameHolder_Destroy(void *, s32);
extern void WindowHolder_Destroy(void *, s32);
extern void PictureHolder_Destroy(void *, s32);
extern void FormIconHolder_Destroy(void);
extern void *PlayerRowCellHolder_Destroy(void *, int);
extern void Memory_DestroyHolder(void);
extern void __construct_array(void *, void *, void *, s32, s32);
extern void WindowHolder_Init(void *, s32);
extern void CursorFrameHolder_Init(void *, int);
extern void PictureHolder_InitNull(void);
extern void *lbl_1_data_1462D0[];
void NodeHolder_InitNull(void *arg0);
void PlayerRowCellHolder_InitNull(void *arg0);
void FormIconHolder_InitNull(void *arg0);
void *ScrollList_Create(void *);
extern void __destroy_arr(void *, void *, s32, s32);
extern void Memory_Delete(void *);
extern s32 lbl_1_data_15AB4[];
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
void SeasonLayout_GetPicturePosition(void *, void *, s32);
void ScrollList_Build(void *);
extern void Pane_SetPos(void *, void *);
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
#pragma cplusplus reset

typedef struct UnkBits_1_328 {
    u32 unk0_0 : 16;
    u32 unk0_16 : 2;
    u32 unk0_18 : 2;
    u32 unk0_20 : 2;
    u32 unk0_22 : 10;
} UnkBits_1_328;


extern void *lbl_1_data_146408[];
extern s32 lbl_1_data_15A78[];
extern s32 lbl_1_data_15A84[];
extern void *Memory_New(u32);
extern void *RosterScrollList_Create(void *, int);
extern void *Task_Start(void *, void *, int);
extern int ScrollListBase_GetCount(void *);
extern int ScrollListBase_GetIndex();
extern void ScrollList_SetIndex(void *, int, int, int);
void PlayerRowCellHolder_Init(int *arg0, int arg1);
extern void FormIconHolder_Init(void *, int);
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
/* Creates a scrolling player column for the major and minor league roster screen. */
extern "C" void *RosterScrollList_New(void *arg0, int arg1, void *arg2) {
    VtObj_1_540674 *p;
    void *q = Memory_New(0xC30);
    if (q != 0) {
        arg2 = RosterScrollList_Create(q, (int)arg2);
    } else {
        arg2 = q;
    }
    if (arg2 != 0) {
        p = (VtObj_1_540674 *)Task_Start(arg2, arg0, -1);
        arg2 = p;
        p->vf40(arg1);
    }
    return arg2;
}
#pragma cplusplus reset

/* Sets up a new roster column with its row slots and icons. */
void *RosterScrollList_Create(void *arg0, int arg1) {
    ((void *(*)(void *, int))ScrollList_Create)(arg0, 0);
    *(void **)arg0 = ((char *)lbl_1_data_1462D0);
    *(s32 *)((u8 *)arg0 + 0x960) = 0;
    *(s32 *)((u8 *)arg0 + 0x964) = arg1;
    WindowHolder_Init((u8 *)arg0 + 0x968, 0);
    __construct_array((u8 *)arg0 + 0x96C, NodeHolder_InitNull, Memory_DestroyHolder, 4, 0x2C);
    __construct_array((u8 *)arg0 + 0xA1C, PlayerRowCellHolder_InitNull, PlayerRowCellHolder_Destroy, 4, 0x2C);
    __construct_array((u8 *)arg0 + 0xACC, FormIconHolder_InitNull, FormIconHolder_Destroy, 4, 0x2C);
    __construct_array((u8 *)arg0 + 0xB7C, PictureHolder_InitNull, PictureHolder_Destroy, 4, 0x2C);
    CursorFrameHolder_Init((u8 *)arg0 + 0xC2C, 0);
    return arg0;
}

#pragma cplusplus reset
#pragma cplusplus on
class VtObj_1_548394 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int);
};
extern "C" VtObj_1_548394 *CursorFrameHolder_Access(void *);
#pragma cplusplus reset
#pragma cplusplus on
struct Vec4_548 {
    f32 x, y, z, w;
    Vec4_548() {}
    Vec4_548(const Vec4_548 &o) : x(o.x), y(o.y), z(o.z), w(o.w) {}
} __attribute__((aligned(16)));
#pragma cplusplus reset

/* Clears a form icon slot before it holds an icon. */
void FormIconHolder_InitNull(void *arg0) {
    FormIconHolder_Init(arg0, 0);
}

#pragma dont_inline on
/* Clears a player row slot before it holds a player entry. */
void PlayerRowCellHolder_InitNull(void *arg0) {
    PlayerRowCellHolder_Init(arg0, 0);
}

extern void NodeHolder_Init(void *, int);
/* Clears a scene node holder before use. */
void NodeHolder_InitNull(void *arg0) {
    NodeHolder_Init(arg0, 0);
}

/* Cleans up a roster column and all of its row graphics. */
void *RosterScrollList_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        CursorFrameHolder_Destroy((u8 *)arg0 + 0xC2C, -1);
        __destroy_arr((u8 *)arg0 + 0xB7C, PictureHolder_Destroy, 4, 0x2C);
        __destroy_arr((u8 *)arg0 + 0xACC, FormIconHolder_Destroy, 4, 0x2C);
        __destroy_arr((u8 *)arg0 + 0xA1C, PlayerRowCellHolder_Destroy, 4, 0x2C);
        __destroy_arr((u8 *)arg0 + 0x96C, Memory_DestroyHolder, 4, 0x2C);
        WindowHolder_Destroy((u8 *)arg0 + 0x968, -1);
        ScrollList_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus on
extern "C" s32 ScrollListBase_GetRootNode(...);
extern "C" s32 ScrollListBase_AddRowNode(...);
extern "C" s32 PictureHolder_Set(...);
extern "C" s32 Picture_AddEmpty(...);
extern "C" void Pane_AddX(void *, f32);
extern "C" s32 FormIconHolder_Set(...);
extern "C" s32 FormIcon_New(...);
extern "C" s32 SeasonRosterNameRow_New(...);
extern "C" s32 NodeHolder_Get(...);
extern "C" s32 NodeHolder_Set(...);
extern "C" s32 Node_AddChild(...);
extern "C" void *ScrollListBase_GetContentNode(void *);
extern "C" s32 SeasonLayout_GetMarkerWidth(s32, s32, s32);
extern "C" s32 SeasonLayout_GetMarkerHeight(...);
extern "C" void Window_FlushBatch(void *arg0);
extern "C" void Window_AddPicture(void *arg0, void *arg1, s32 arg2, void *arg3, s32 arg4);
extern "C" void Window_AddPanelByPair(u8 *self, s32 a, s32 *b, s32 d, void *e);
extern "C" void Window_SetImmediateDraw(void *arg0, u8 arg1);
extern "C" void Pane_SetRoot(void *, int);
extern "C" s32 WindowHolder_Access(...);
extern "C" s32 WindowHolder_Set(...);
extern "C" void *Window_New(void *arg0);
extern "C" s32 ScrollListBase_GetBackNode(...);
class VCell540D94;
class VObjDel44E4D4;
extern "C" void ScrollListBase_AddScrollBarByIds(void *, s32, void *, s32);
extern "C" void ScrollListBase_ShowPageCounter(void *, s32, void *);
extern "C" s32 CursorFrameHolder_Get_38AA84(void *);
extern "C" void CursorFrame_SetSizeKind(void *, s32);
extern "C" void ScrollList_InitByIds(void *, s32, void *, s32 *, s32, s32, s32);
extern "C" void CursorFrameHolder_Set(void *, void *);
extern "C" void *CursorFrame_New(void *, s32);
extern "C" VCell540D94 *NodeHolder_Access(void *);
extern "C" VCell540D94 *FormIconHolder_Access(void *);
extern "C" void PlayerRowCellHolder_Set(VObjDel44E4D4 **arg0, VObjDel44E4D4 *arg1);
extern "C" int PlayerRowCellHolder_Access(int *arg0);
extern const s32 lbl_1_rodata_36F20[4] ;
s32 lbl_1_data_146290[2] = { 0x40000180, 0x40000184 };
static s32 d4_5408DC[2] = { 0x40000178, 0x4000017C };
static s32 d1_5408DC[2] = { 0x40000168, 0x4000016C };
static s32 d2_5408DC[2] = { 0x40000170, 0x40000174 };
static s32 d5_5408DC[3] = { 0x4000018C, 0x40000188, 0x40000190 };
static s32 d6_5408DC[3] = { 0x40000198, 0x40000194, 0x4000019C };
static s32 d3_5408DC[2] = { 0, 3 };
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) P5408DC;

extern "C" void RosterScrollList_Build(u8 *self);
extern "C" void RosterScrollList_ClearEntries(s32 *arg0);
extern "C" void Screen_AttachNodeAt(void);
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
extern "C" void *Window_Destroy(void *self, s32 flag);
extern "C" void Window_OnAttach(void *arg0);
extern "C" void fn_1_54566C(void *);
extern "C" void fn_1_546FE4(void *arg0);
extern "C" void fn_1_547984(void);
extern "C" void fn_1_D8B24(void);
extern "C" void fn_1_D8BD4(void);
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
extern "C" void UpdateTask_TryCast(void);
extern "C" void UpdateTask_OnMessage(void);
const s32 lbl_1_rodata_36F20[4] = { 0x40000f14, 0x40000ea8, 0x40001214, 0x40001280 };
const u32 lbl_1_rodata_36F30[2] = { 0x400012ec, 0x40001334 };
const u32 lbl_1_rodata_36F38[2] = { 0x40001698, 0x400016e0 };

/* Builds the background, 44 player rows, cursor, scroll bar, and page counter of a roster column. */
extern "C" void RosterScrollList_Build(u8 *self) {
    P5408DC pos;
    s32 ofs;
    u8 *a;
    u8 *b;
    u8 *c;
    u8 *d;
    s32 step;
    s32 i;
    s32 val;


    ScrollList_Build(self);
    ((s32 (*)(s32, s32))WindowHolder_Set)((s32)(self + 0x968), (s32)(Window_New((void *)((s32 (*)(s32))ScrollListBase_GetBackNode)((s32)(self)))));
    Pane_SetRoot((void *)((s32 (*)(s32))WindowHolder_Access)((s32)(self + 0x968)), 0);
    Window_SetImmediateDraw((void *)((s32 (*)(s32))WindowHolder_Access)((s32)(self + 0x968)), 0);
    if (*(s32 *)(self + 0x964) == 0 || *(s32 *)(self + 0x964) == 2) {
        ((s32 (*)(s32, s32, s32, s32, s32))Window_AddPanelByPair)((s32)((void *)((s32 (*)(s32))WindowHolder_Access)((s32)(self + 0x968))), (s32)(0xC5F), (s32)(lbl_1_data_146290), (s32)(0), (s32)(d3_5408DC[0]));
    } else {
        ((s32 (*)(s32, s32, s32, s32, s32))Window_AddPanelByPair)((s32)((void *)((s32 (*)(s32))WindowHolder_Access)((s32)(self + 0x968))), (s32)(0xC5F), (s32)(lbl_1_data_146290), (s32)(0), (s32)(d3_5408DC[1]));
    }
    Window_AddPicture((void *)((s32 (*)(s32))WindowHolder_Access)((s32)(self + 0x968)), (void *)0xC5F, lbl_1_rodata_36F20[*(s32 *)(self + 0x964)], 0, 0);
    Window_FlushBatch((void *)((s32 (*)(s32))WindowHolder_Access)((s32)(self + 0x968)));
    step = ((s32 (*)(s32, s32, s32))SeasonLayout_GetMarkerHeight)((s32)(0xC5F), (s32)(d1_5408DC[0]), (s32)(d1_5408DC[1]));
    val = SeasonLayout_GetMarkerWidth(0xC5F, d1_5408DC[0], d2_5408DC[1]);
    for (i = 0, ofs = 0, a = self + 0x96C, b = self + 0xA1C, c = self + 0xACC, d = self + 0xB7C; i < 0x2C; i++, ofs += step, a += 4, b += 4, c += 4, d += 4) {
        SeasonLayout_GetPicturePosition(&pos, (void *)0xC5F, d1_5408DC[0]);
        pos.y += (f32)ofs;
        ((s32 (*)(s32, s32))NodeHolder_Set)((s32)(a), (s32)(((s32 (*)(s32))Node_AddChild)((s32)(ScrollListBase_GetContentNode(self)))));
        Pane_SetPos(NodeHolder_Access(a), &pos);
        PlayerRowCellHolder_Set((VObjDel44E4D4 **)b, (VObjDel44E4D4 *)((s32 (*)(s32, s32))SeasonRosterNameRow_New)((s32)(((s32 (*)(s32))NodeHolder_Get)((s32)(a))), (s32)(1)));
        Pane_SetRoot((void *)PlayerRowCellHolder_Access((int *)b), 0);
        if (*(u32 *)(self + 0x964) <= 1) {
            ((s32 (*)(s32, s32))FormIconHolder_Set)((s32)(c), (s32)(((s32 (*)(s32, s32))FormIcon_New)((s32)(((s32 (*)(s32))NodeHolder_Get)((s32)(a))), (s32)(self))));
            Pane_SetRoot(FormIconHolder_Access(c), 0);
            Pane_AddX(FormIconHolder_Access(c), (f32)val);
            ((s32 (*)(s32, s32))PictureHolder_Set)((s32)(d), (s32)(((s32 (*)(s32))Picture_AddEmpty)((s32)(((s32 (*)(s32))NodeHolder_Get)((s32)(a))))));
        } else {
            ((s32 (*)(s32, s32))PictureHolder_Set)((s32)(d), (s32)(((s32 (*)(s32))Picture_AddEmpty)((s32)(((s32 (*)(s32))NodeHolder_Get)((s32)(a))))));
        }
        ((s32 (*)(s32, s32, s32))ScrollListBase_AddRowNode)((s32)(self), (s32)(((s32 (*)(s32))NodeHolder_Get)((s32)(a))), (s32)(0));
    }
    CursorFrameHolder_Set(self + 0xC2C, CursorFrame_New((void *)((s32 (*)(s32))ScrollListBase_GetRootNode)((s32)(self)), 0));
    Pane_SetRoot((void *)CursorFrameHolder_Access(self + 0xC2C), 0);
    CursorFrame_SetSizeKind((void *)CursorFrameHolder_Access(self + 0xC2C), 1);
    ScrollList_InitByIds(self, (s32)CursorFrameHolder_Get_38AA84(self + 0xC2C), (void *)0xC5F, d1_5408DC, 0xA, 0x19, 1);
    ScrollListBase_AddScrollBarByIds(self, 0xC5F, d4_5408DC, 1);
    if (*(u32 *)(self + 0x964) <= 1) {
        ScrollListBase_ShowPageCounter(self, 0xC5F, d5_5408DC);
    } else {
        ScrollListBase_ShowPageCounter(self, 0xC5F, d6_5408DC);
    }
}
#pragma cplusplus reset


/* Checks whether the highlight is on the first player in the column. */
int RosterScrollList_IsAtTop(void *arg0) {
    return !ScrollListBase_GetIndex(arg0);
}

extern void *RosterScrollList_Create(void *, int);
extern void *Task_Start(void *, void *, int);
extern int ScrollListBase_GetCount(void *);
extern int ScrollListBase_GetIndex(void *);
extern void ScrollList_SetIndex(void *, int, int, int);
/* Checks whether the highlight is on the last player in the column. */
int RosterScrollList_IsAtBottom(void *arg0) {
    int a = ScrollListBase_GetCount(arg0) - 1;
    int b = ScrollListBase_GetIndex(arg0);
    return a - b == 0;
}
#pragma dont_inline reset
/* Moves the column highlight directly to its last row. */
void RosterScrollList_GoToBottom(void *arg0) {
    ScrollList_SetIndex(arg0, ScrollListBase_GetCount(arg0) - 1, 1, 1);
}

/* Checks whether all players in the column fit on one page without scrolling. */
int RosterScrollList_FitsOnPage(void *arg0) {
    return ScrollListBase_GetCount(arg0) <= 10;
}

/* Adds one player entry to the column's list of rows. */
void RosterScrollList_AddEntry(u8 *arg0, void *arg1) {
    ((void **)(arg0 + 0x8B0))[*(s32 *)(arg0 + 0x960)] = arg1;
    (*(s32 *)(arg0 + 0x960))++;
}

/* Empties the list of player entries in a roster column. */
void RosterScrollList_ClearEntries(s32 *arg0) {
    arg0[0x960 / 4] = 0;
}

/* Gets the player entry currently highlighted in the column. */
s32 RosterScrollList_GetSelectedEntry(u8 *arg0) {
    return *(s32 *)(arg0 + ScrollListBase_GetIndex(arg0) * 4 + 0x8B0);
}

extern s32 lbl_1_data_1462A0[];
extern s32 lbl_1_data_1462A8[];
extern const u32 lbl_1_rodata_36F38[2];
extern const u32 lbl_1_rodata_36F30[2];
extern s32 SeasonLayout_GetMarkerWidth(s32, s32, s32);
extern void Picture_Load(void *, s32, u32);
extern void Pane_AddX(void *, f32);
#pragma cplusplus on
extern "C" void PlayerPlate_SetNumberVisible(void *, bool);
#pragma cplusplus reset
extern void PlayerPlate_SetMarkVisible(void *, s32);
extern void PlayerPlate_SetNumber(void *, s32);
extern void FormIcon_SetForm(void *, s32);
extern void *PlayerTable_GetById(u16);
extern UnkBits_1_328 *Player_GetConditionData(u16);
u32 Condition_IsMoveLocked(UnkBits_1_328 *);
int PlayerRowCellHolder_Access(int *);
#pragma cplusplus on
class VCell540D94 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(void *);
};
extern "C" VCell540D94 *NodeHolder_Access(void *);
extern "C" VCell540D94 *FormIconHolder_Access(void *);
extern "C" VCell540D94 *PictureHolder_Access(void *);
/* Redraws every row in the column with player names, condition faces, lock dimming, and badges. */
extern "C" void RosterScrollList_RefreshRows(u8 *arg0, s32 arg1, u8 arg2) {
    void **cells = (void **)(arg0 + 0x96C);
    for (int i = 0; i < 25; i++) {
        NodeHolder_Access(&cells[i])->vf10(0);
    }
    if (*(s32 *)(arg0 + 0x960) != 0) {
        s32 scale = SeasonLayout_GetMarkerWidth(0xC5F, lbl_1_data_1462A0[0], lbl_1_data_1462A8[1]);
        for (u32 i = 0; i < *(u32 *)(arg0 + 0x960); i++) {
            S549738 *row = *(S549738 **)(arg0 + i * 4 + 0x8B0);
            NodeHolder_Access(&cells[i])->vf10(1);
            if (row->a != 0) {
                void *rec = PlayerTable_GetById(row->a);
                ((VCell540D94 *)PlayerRowCellHolder_Access(&((int *)(arg0 + 0xA1C))[i]))->vf48(rec);
                PlayerPlate_SetNumberVisible((void *)PlayerRowCellHolder_Access(&((int *)(arg0 + 0xA1C))[i]), false);
                if (*(u32 *)(arg0 + 0x964) <= 1) {
                    u32 locked = Condition_IsMoveLocked(Player_GetConditionData(row->a));
                    PlayerPlate_SetMarkVisible((void *)PlayerRowCellHolder_Access(&((int *)(arg0 + 0xA1C))[i]), locked != 0);
                    FormIcon_SetForm(FormIconHolder_Access(&((void **)(arg0 + 0xACC))[i]), row->b);
                    FormIconHolder_Access(&((void **)(arg0 + 0xACC))[i])->vf10(1);
                    Picture_Load(PictureHolder_Access(&((void **)(arg0 + 0xB7C))[i]), 0xC5F, lbl_1_rodata_36F38[row->c]);
                    Pane_AddX(PictureHolder_Access(&((void **)(arg0 + 0xB7C))[i]), scale);
                    PictureHolder_Access(&((void **)(arg0 + 0xB7C))[i])->vf10(arg2);
                } else {
                    PlayerPlate_SetMarkVisible((void *)PlayerRowCellHolder_Access(&((int *)(arg0 + 0xA1C))[i]), row->d);
                    Picture_Load(PictureHolder_Access(&((void **)(arg0 + 0xB7C))[i]), 0xC5F, lbl_1_rodata_36F30[row->c]);
                    Pane_AddX(PictureHolder_Access(&((void **)(arg0 + 0xB7C))[i]), scale);
                    PictureHolder_Access(&((void **)(arg0 + 0xB7C))[i])->vf10(1);
                }
            } else {
                SeasonRosterNameRow_ShowEmptyRow((void *)PlayerRowCellHolder_Access(&((int *)(arg0 + 0xA1C))[i]));
                PlayerPlate_SetNumberVisible((void *)PlayerRowCellHolder_Access(&((int *)(arg0 + 0xA1C))[i]), arg1);
                PlayerPlate_SetNumber((void *)PlayerRowCellHolder_Access(&((int *)(arg0 + 0xA1C))[i]), arg1);
                PlayerPlate_SetMarkVisible((void *)PlayerRowCellHolder_Access(&((int *)(arg0 + 0xA1C))[i]), 0);
                if (*(u32 *)(arg0 + 0x964) <= 1) {
                    FormIconHolder_Access(&((void **)(arg0 + 0xACC))[i])->vf10(0);
                }
                PictureHolder_Access(&((void **)(arg0 + 0xB7C))[i])->vf10(0);
            }
        }
    } else {
        NodeHolder_Access(arg0 + 0x96C)->vf10(0);
        SeasonRosterNameRow_ShowEmptyRow((void *)PlayerRowCellHolder_Access((int *)(arg0 + 0xA1C)));
    }
}
#pragma cplusplus reset

#pragma dont_inline reset

/* Checks whether a player's condition prevents moving them between rosters. */
u32 Condition_IsMoveLocked(UnkBits_1_328 *arg0) {
    return arg0->unk0_16;
}

/* Stores the starting pointer in a player row holder. */
void PlayerRowCellHolder_Init(int* arg0, int arg1) { *arg0 = arg1; }

#pragma cplusplus on
/* Deletes the player row graphic owned by a holder. */
extern "C" void *PlayerRowCellHolder_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        VObjDel44E4D4 *p = *(VObjDel44E4D4 **)arg0;
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

extern void Pane_Create(void *);
extern void *lbl_1_data_1463C8[];
extern s32 lbl_1_data_132738[];
extern s32 lbl_1_data_15A90[];
extern s32 lbl_1_data_15A9C[];
extern s32 lbl_1_data_15AB4[];
extern void *lbl_1_data_146414[];
extern s32 lbl_1_data_15AA8[];
extern void *lbl_1_data_146408[];
extern s32 lbl_1_data_15A78[];
extern s32 lbl_1_data_15A84[];

extern void *lbl_1_data_146408[];
extern s32 lbl_1_data_15A78[];
int PlayerRowCellHolder_Get(int *arg0);
/* Gets the player row graphic stored in a holder. */
int PlayerRowCellHolder_Access(int *arg0) {
    return PlayerRowCellHolder_Get(arg0);
}

/* Reads the player row pointer from its holder. */
int PlayerRowCellHolder_Get(int* arg0) { return *arg0; }

#pragma cplusplus on
/* Replaces the player row graphic stored in a holder. */
extern "C" void PlayerRowCellHolder_Set(VObjDel44E4D4 **arg0, VObjDel44E4D4 *arg1) {
    VObjDel44E4D4 *p = *arg0;
    if (p != 0 && p != arg1) {
        delete p;
    }
    *arg0 = arg1;
}
#pragma cplusplus reset

/* Sets up a new UI window that holds panels, pictures, and batched draw lists. */
void *Window_Create(void *arg0) {
    s32 *p = (s32 *)arg0;
    Pane_Create(arg0);
    p[0] = (s32)((s32 *)lbl_1_data_1463C8);
    p[0x1F8 / 4] = (s32)((s32 *)lbl_1_data_146408);
    p[0xDC / 4] = (s32)lbl_1_data_15A78;
    p[0xE0 / 4] = 0;
    p[0xE4 / 4] = 1;
    p[0xE8 / 4] = 0;
    p[0xEC / 4] = (s32)lbl_1_data_15A84;
    p[0xF4 / 4] = (s32)(p + 0xEC / 4);
    p[0xF0 / 4] = (s32)(p + 0xEC / 4);
    p[0x318 / 4] = (s32)lbl_1_data_132738;
    p[0x1FC / 4] = (s32)lbl_1_data_15A90;
    p[0x200 / 4] = 0;
    p[0x204 / 4] = 1;
    p[0x208 / 4] = 0;
    p[0x20C / 4] = (s32)lbl_1_data_15A9C;
    p[0x214 / 4] = (s32)(p + 0x20C / 4);
    p[0x210 / 4] = (s32)(p + 0x20C / 4);
    p[0x438 / 4] = (s32)((s32 *)lbl_1_data_146414);
    p[0x31C / 4] = (s32)lbl_1_data_15AA8;
    p[0x320 / 4] = 0;
    p[0x324 / 4] = 1;
    p[0x328 / 4] = 0;
    p[0x32C / 4] = (s32)lbl_1_data_15AB4;
    p[0x334 / 4] = (s32)(p + 0x32C / 4);
    p[0x330 / 4] = (s32)(p + 0x32C / 4);
    *((u8 *)arg0 + 0x43C) = 1;
    *((u8 *)arg0 + 0x43D) = 0;
    return arg0;
}

extern void Pane_Create(void *);
extern void *lbl_1_data_1463C8[];
extern s32 lbl_1_data_132738[];
extern s32 lbl_1_data_15A90[];
extern s32 lbl_1_data_15A9C[];
extern s32 lbl_1_data_15AB4[];
extern void *lbl_1_data_146414[];
extern s32 lbl_1_data_15AA8[];

/* Sets up an empty list of batched draw groups for a window. */
void WindowDrawList_Init(s32 *arg0) {
    arg0[0x11C / 4] = (s32) ((s32 *)lbl_1_data_146408);
    arg0[0] = (s32) lbl_1_data_15A78;
    arg0[1] = 0;
    arg0[2] = 1;
    arg0[3] = 0;
    arg0[4] = (s32) lbl_1_data_15A84;
    arg0[6] = (s32) (arg0 + 4);
    arg0[5] = (s32) (arg0 + 4);
}

extern void *lbl_1_data_146414[];
extern s32 lbl_1_data_15AA8[];
extern void *Memory_New(u32);
extern void Screen_AttachNode(void *, void *);
/* Sets up an empty list of background panels for a window. */
void WindowPanelList_Init(s32 *arg0) {
    arg0[0x11C / 4] = (s32) ((s32 *)lbl_1_data_146414);
    arg0[0] = (s32) lbl_1_data_15AA8;
    arg0[1] = 0;
    arg0[2] = 1;
    arg0[3] = 0;
    arg0[4] = (s32) lbl_1_data_15AB4;
    arg0[6] = (s32) (arg0 + 4);
    arg0[5] = (s32) (arg0 + 4);
}
#pragma cplusplus on
extern "C" void Window_Clear(void *);
extern "C" void Pane_Destroy(void *, s32);
extern "C" void Memory_Delete(void *);
struct Head541364 { s32 *vt; VObjDel44E4D4 *next; Head541364 *prev; };
struct List541364 { s32 *vt; s32 size; s32 cap; s32 n; Head541364 head; };
static inline void Dtor541364(List541364 *p, s32 *vt, s32 *headVt) {
    if (p != 0) {
        if (p != 0) {
            p->vt = vt;
            ((s32 *)p->head.prev)[1] = 0;
            VObjDel44E4D4 *x = p->head.next;
            p->head.prev = 0;
            delete x;
            Head541364 *h = (Head541364 *)((u8 *)p + 0x10);
            p->size = 0;
            p->cap = 1;
            p->n = 0;
            h->next = 0;
            p->head.prev = 0;
            if (h != 0) {
                p->head.vt = headVt;
                if (p->head.next != 0) {
                    delete p->head.next;
                    p->head.next = 0;
                }
            }
        }
    }
}
/* Cleans up a UI window and frees all of its panels and pictures. */
extern "C" void *Window_Destroy(void *self, s32 flag) {
    if (self != 0) {
        *(s32 **)self = ((s32 *)lbl_1_data_1463C8);
        Window_Clear(self);
        Dtor541364((List541364 *)((u8 *)self + 0x31c), lbl_1_data_15AA8, lbl_1_data_15AB4);
        Dtor541364((List541364 *)((u8 *)self + 0x1fc), lbl_1_data_15A90, lbl_1_data_15A9C);
        Dtor541364((List541364 *)((u8 *)self + 0xdc), lbl_1_data_15A78, lbl_1_data_15A84);
        Pane_Destroy(self, 0);
        if (flag > 0) {
            Memory_Delete(self);
        }
    }
    return self;
}
#pragma cplusplus reset


#pragma cplusplus on
/* Creates a new UI window and attaches it to a parent screen layer. */
extern "C" void *Window_New(void *arg0) {
    s32 *p = (s32 *)Memory_New(0x440);
    if (p != 0) {
        Pane_Create(p);
        p[0] = (s32)((s32 *)lbl_1_data_1463C8);
        p[0x1F8 / 4] = (s32)((s32 *)lbl_1_data_146408);
        p[0xDC / 4] = (s32)lbl_1_data_15A78;
        p[0xE0 / 4] = 0;
        p[0xE4 / 4] = 1;
        p[0xE8 / 4] = 0;
        p[0xEC / 4] = (s32)lbl_1_data_15A84;
        p[0xF4 / 4] = (s32)(p + 0xEC / 4);
        p[0xF0 / 4] = (s32)(p + 0xEC / 4);
        p[0x318 / 4] = (s32)lbl_1_data_132738;
        p[0x1FC / 4] = (s32)lbl_1_data_15A90;
        p[0x200 / 4] = 0;
        p[0x204 / 4] = 1;
        p[0x208 / 4] = 0;
        p[0x20C / 4] = (s32)lbl_1_data_15A9C;
        p[0x214 / 4] = (s32)(p + 0x20C / 4);
        p[0x210 / 4] = (s32)(p + 0x20C / 4);
        p[0x438 / 4] = (s32)((s32 *)lbl_1_data_146414);
        p[0x31C / 4] = (s32)lbl_1_data_15AA8;
        p[0x320 / 4] = 0;
        p[0x324 / 4] = 1;
        p[0x328 / 4] = 0;
        p[0x32C / 4] = (s32)lbl_1_data_15AB4;
        p[0x334 / 4] = (s32)(p + 0x32C / 4);
        p[0x330 / 4] = (s32)(p + 0x32C / 4);
        *((u8 *)p + 0x43C) = 1;
        *((u8 *)p + 0x43D) = 0;
    }
    if (p != 0) {
        Screen_AttachNode(p, arg0);
        ((VtObj547988 *)p)->vf3C();
    }
    return p;
}
#pragma cplusplus reset

extern void Pane_SetRoot(void *, int);
/* Finishes attaching a window by setting its default draw priority. */
void Window_OnAttach(void *arg0) {
    Pane_SetRoot(arg0, 0);
}
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma dont_inline off
#pragma inline_depth(8)
class Thing541710 { public: virtual ~Thing541710(); };
struct Block541710 { void *vt; Block541710 *next; Block541710 *prev; Thing541710 *items[64]; };
struct List541710 { void *vt; u32 count; s32 blocks; s32 last; Block541710 head; };
struct Iter541710 {
    List541710 *list;
    u32 index;
    Thing541710 *&operator*() {
        Iter541710 *it = this;
        u32 k;
        u32 block = it->index >> 6;
        Block541710 *p = (Block541710 *)((u8 *)it->list + 0x10);
        u32 slot = it->index & 0x3F;
        for (k = 0; k < block; k++) {
            p = p->next;
        }
        return p->items[slot];
    }
};
static inline bool Same541710(const Iter541710 *a, List541710 *list, u32 index) {
    return a->list == list && a->index == index;
}
static inline void DeleteAll541710(List541710 *l) {
    Iter541710 it;
    it.index = 0;
    it.list = l;
    while (!Same541710(&it, l, l->count)) {
        if (*it != 0) {
            delete *it;
            *it = 0;
        }
        it.index++;
    }
}
static inline void Clear541710(List541710 *l) {
    l->head.prev->next = 0;
    Block541710 *first = l->head.next;
    l->head.prev = 0;
    delete (Thing541710 *)first;
    l->head.prev = &l->head;
    l->head.next = &l->head;
    l->count = 0;
    l->blocks = 1;
    l->last = 0;
}
/* Deletes every panel, picture, and draw list inside a window. */
void Window_Clear(void *self_) {
    u8 *self = (u8 *)self_;
    DeleteAll541710((List541710 *)(self + 0x31C));
    DeleteAll541710((List541710 *)(self + 0x1FC));
    DeleteAll541710((List541710 *)(self + 0xDC));
    Clear541710((List541710 *)(self + 0x31C));
    Clear541710((List541710 *)(self + 0x1FC));
    Clear541710((List541710 *)(self + 0xDC));
    self[0x43D] = 0;
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset


/* Points a draw-list iterator to the start of the list. */
void WindowDrawListIter_InitBegin(s32 *arg0, s32 arg1) {
    arg0[0] = 0;
    arg0[1] = arg1;
}

/* Points a draw-list iterator to the end of the list. */
void WindowDrawListIter_InitEnd(s32 *arg0, s32 *arg1) {
    arg0[0] = arg1[1];
    arg0[1] = (s32) arg1;
}

/* Gets the number of draw lists stored in a window. */
int WindowDrawList_GetCount(int* arg0) { return arg0[1]; }

/* Points a panel-list iterator to the start of the list. */
void WindowPanelListIter_InitBegin(s32 *arg0, s32 arg1) {
    arg0[0] = 0;
    arg0[1] = arg1;
}

/* Points a panel-list iterator to the end of the list. */
void WindowPanelListIter_InitEnd(s32 *arg0, s32 *arg1) {
    arg0[0] = arg1[1];
    arg0[1] = (s32) arg1;
}

/* Gets the number of background panels stored in a window. */
int WindowPanelList_GetCount(int* arg0) { return arg0[1]; }

#pragma cplusplus on
class Obj541B {
public:
    virtual void vf08(int);
};
/* Frees all chunks in a window's draw-list container and resets it to empty. */
extern "C" void WindowDrawList_Clear(s32 *arg0) {
    s32 *p;
    Obj541B *o;
    ((s32 *) arg0[6])[1] = 0;
    o = (Obj541B *) arg0[5];
    arg0[6] = 0;
    if (o != NULL) {
        o->vf08(1);
    }
    p = arg0 + 4;
    arg0[6] = (s32) p;
    arg0[5] = (s32) p;
    arg0[1] = 0;
    arg0[2] = 1;
    arg0[3] = 0;
}

/* Frees all chunks in a window's picture-list container and resets it to empty. */
extern "C" void WindowPictureList_Clear(s32 *arg0) {
    s32 *p;
    Obj541B *o;
    ((s32 *) arg0[6])[1] = 0;
    o = (Obj541B *) arg0[5];
    arg0[6] = 0;
    if (o != NULL) {
        o->vf08(1);
    }
    p = arg0 + 4;
    arg0[6] = (s32) p;
    arg0[5] = (s32) p;
    arg0[1] = 0;
    arg0[2] = 1;
    arg0[3] = 0;
}

/* Frees all chunks in a window's panel-list container and resets it to empty. */
extern "C" void WindowPanelList_Clear(s32 *arg0) {
    s32 *p;
    Obj541B *o;
    ((s32 *) arg0[6])[1] = 0;
    o = (Obj541B *) arg0[5];
    arg0[6] = 0;
    if (o != NULL) {
        o->vf08(1);
    }
    p = arg0 + 4;
    arg0[6] = (s32) p;
    arg0[5] = (s32) p;
    arg0[1] = 0;
    arg0[2] = 1;
    arg0[3] = 0;
}

#pragma cplusplus reset
#pragma inline_depth(8)
#pragma cplusplus on
#pragma inline_depth(8)
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
/* Removes only the batched graphic draw lists from a window while keeping its panels. */
extern "C" void Window_ClearDrawLists(void *self_) {
    u8 *self = (u8 *)self_;
    DeleteAll541710((List541710 *)(self + 0xDC));
    Clear541710((List541710 *)(self + 0xDC));
    self[0x43D] = 0;
}
#pragma inline_depth(smart)
#pragma dont_inline reset

/* Adds a framed background panel sized from a pair of layout coordinates. */
extern "C" void Window_AddPanelByPair(u8 *self, s32 a, s32 *b, s32 d, void *e);
#pragma cplusplus reset
#pragma inline_depth(smart)

#pragma cplusplus reset
#pragma inline_depth(smart)


extern s32 lbl_1_data_15AB4[];

#pragma use_lmw_stmw on

#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
/* Adds a picture, with its place, to a window made of several pictures. */
void Window_AddPicture(void *arg0, void *arg1, s32 arg2, void *arg3, s32 arg4);


#pragma use_lmw_stmw reset
#pragma inline_depth(8)
#pragma inline_depth(smart)


extern s32 lbl_1_data_15A84[];


/* Switches a window between batching graphics together and drawing each one right away. */
void Window_SetImmediateDraw(void *arg0, u8 arg1);

/* Finishes a batch of pictures and labels in a window so they render together. */
void Window_FlushBatch(void *arg0);


extern void Pane_Create(void *);
extern void __construct_array(void *, void *, void *, s32, s32);
extern void __destroy_arr(void *, void *, s32, s32);
extern void Pane_Destroy(void *, s32);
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
void SeasonLayout_GetPicturePosition(void *, void *, s32);
void ScrollList_Build(void *);

#pragma cplusplus on


#pragma dont_inline on
#pragma dont_inline reset

#pragma cplusplus reset


#pragma dont_inline on
#pragma dont_inline reset

extern void fn_1_546FE4(void *arg0);
extern int ScrollList_GetMovedFlag(void *arg0);


#pragma cplusplus on
extern "C" void *ScrollList_Create(void *);
#pragma cplusplus reset
/* Cleans up a scrolling list and its visible-row index buffer. */
void *ScrollList_Destroy(void *arg0, s32 arg1);

/* Sets up a new scrolling list with its cursor state, flags, and visible-row buffer. */
void *ScrollList_Create(void *arg0);


void *ScrollListBase_GetSlide(void *);
/* Builds the base nodes of a scrolling list and configures its slide animation. */
void ScrollList_Build(void *arg0);

void SeasonLayout_GetPicturePosition(void *, void *, s32);
#pragma use_lmw_stmw on
/* Sets up a scrolling list's spacing and starting position from layout coordinates. */
void ScrollList_InitByIds(void *arg0, s32 arg1, void *arg2, s32 *arg3, s32 arg4, s32 arg5, s32 arg6);

#pragma cplusplus on
extern "C" void ScrollListBase_Init(void *, void *, s32);

extern "C" void fn_1_54566C(void *arg0);


#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset

#pragma cplusplus reset
#pragma use_lmw_stmw reset


#pragma dont_inline on


int fn_1_54592C(arg0)
int *arg0;
{
    return ScrollNodeList_GetSize(arg0);
}


#pragma dont_inline reset


#pragma dont_inline on


#pragma dont_inline on
#pragma cplusplus on
extern "C" void *ScrollListBase_GetContentNode(void *);
#pragma inline_depth(8)
#pragma dont_inline off

#pragma inline_depth(smart)
#pragma dont_inline reset


#pragma cplusplus reset
#pragma dont_inline reset

/* Repositions every row in a scrolling list and refreshes the cursor and scroll bar. */
void ScrollList_Relayout(void *arg0);

#pragma cplusplus on
extern "C" void *ScrollListBase_GetSlide(void *);
extern "C" int ScrollListBase_GetIndex(void *);
extern "C" void ScrollList_SetIndex(void *, int, int, int);
#pragma cplusplus reset


#pragma cplusplus on
extern "C" void *ScrollListBase_GetContentNode(void *);
#pragma cplusplus reset


#pragma dont_inline off
#pragma inline_depth(8)
#pragma cplusplus on
extern "C" void ScrollListBase_GetScrollPos(void *);
#pragma opt_lifetimes off
#pragma peephole off
#pragma opt_common_subs off
struct V5465E8 { f32 x, y, z, w; } __attribute__((aligned(16)));
/* Puts the cursor of a scrolling list on an entry and moves the list to it. */
void ScrollList_SetIndex(void * arg0, int a_, int b_, int c_);
#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma peephole reset
#pragma opt_lifetimes reset

#pragma inline_depth(smart)
#pragma dont_inline reset


#pragma cplusplus on
/* Checks whether the list or its scroll bar is currently animating. */
extern "C" int ScrollList_IsSliding(void *arg0);
#pragma cplusplus reset


#pragma cplusplus on
/* Turns scrolling list input and its cursor highlight on or off. */
extern "C" void ScrollList_SetInputActive(Unk546C10 *arg0, void *arg1);

/* Shows or hides the list cursor, toggles its blinking, and updates the scroll bar arrows. */
extern "C" void ScrollList_SetCursorActive(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset


/* Checks whether the list cursor is currently visible and blinking. */
int ScrollList_IsCursorActive(const void *arg0);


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


#pragma dont_inline on
#pragma dont_inline reset

/* Gets the number of row nodes stored in the row-node list. */
int ScrollNodeList_GetSize(int* arg0);


void *lbl_1_data_1462D0[62] = {
    0, 0, (void *)RosterScrollList_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)ScrollList_Update,
    (void *)fn_1_547984, (void *)ScrollListBase_ClearCustomSteps, (void *)ScrollList_Relayout,
    (void *)ScrollListBase_InitClip, (void *)ScrollListBase_SetPosition, (void *)ScrollListBase_SetVisible,
    (void *)ScrollList_SetInputActive, (void *)ScrollListBase_IsActive, (void *)ScrollList_IsCursorActive,
    (void *)ScrollList_IsSliding, (void *)RosterScrollList_Build, (void *)fn_1_54566C, (void *)ScrollListBase_Init,
    (void *)ScrollList_GetMovedFlag, (void *)ScrollList_SetCursorActive, (void *)ScrollList_IsFocusedObject,
    (void *)fn_1_546FE4, (void *)ScrollList_SetPageCurrent, (void *)ScrollList_SetPageTotal,
    (void *)RosterScrollList_ClearEntries, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
void *lbl_1_data_1463C8[16] = {
    0, 0, (void *)Window_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)Window_OnAttach
};
void *lbl_1_data_146408[3] = { 0, 0, (void *)fn_1_D8B24 };
void *lbl_1_data_146414[3] = { 0, 0, (void *)fn_1_D8BD4 };
