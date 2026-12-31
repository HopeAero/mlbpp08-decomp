/* Functions from 0x00540674 to 0x0055065C of ovl_main, found by decomp-toolkit. */
typedef struct Obj541 { void **vt; } Obj541;
#include "common.h"
typedef struct { s32 a, b, c; } L5BB54_Vec;
extern u8 lbl_1_data_146918[];
struct T54863C { s32 a, b, c; };
struct TT54863C { struct T54863C t[5]; };
extern struct TT54863C stateSteps54863C;
typedef struct L5D0D0_Node L5D0D0_Node;
L5D0D0_Node *LevelListIter_GetNode(void *arg0, L5D0D0_Node **arg1);
void *LevelListNode_Create();
extern void *PlayerTable_GetById(u16);
extern s32 PageArrows_GetIndex(void *);
extern void SeasonRosterNameRow_ShowEmptyRow(void *);

#define HAVE_S549738
typedef struct S549738 { u16 a; s32 b; u8 c; u8 d; u8 e; } S549738;
extern void *YesNoWindowHolder_Get(void *);
extern void *Season_GetMode(void);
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
#pragma cplusplus on
struct VObjDel44E4D4 { virtual ~VObjDel44E4D4(); };
class VObj54A704 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28();
};
class VObj544500 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void *vf28();
};
class VObj544A94 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual int vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual int vf64();
};
class VObj54BD74A {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(void *);
};
class VObj54BD74B {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual int vf38();
};
#pragma cplusplus reset
int ScrollList_DidPlayMoveSound(u8 *arg0);
u32 ScrollList_IsInputEnabled(void *arg0);
void TabbedScrollList_CheckHeaderInput(u8 *arg0, s32 arg1, s32 arg2);
void ScrollList_IsCursorVisible(void *arg0);
extern void ListCursor_Destroy(void *, s32);
void *ScrollList_Destroy(void *, s32);
extern void CursorFrameHolder_Destroy(void *, s32);
extern void WindowHolder_Destroy(void *, s32);
extern void PictureHolder_Destroy(void *, s32);
extern void YesNoWindowHolder_Destroy(void *, s32);
extern void SeasonScreen_Destroy(void *, int);
void *MessageDialogHolder_Destroy(void *, int);
void *MenuButtonHolder_Destroy(void *, int);
extern void FormIconHolder_Destroy(void);
extern void *PlayerRowCellHolder_Destroy(void *, int);
extern void Memory_DestroyHolder(void);
extern void __construct_array(void *, void *, void *, s32, s32);
extern void WindowHolder_Init(void *, s32);
extern void CursorFrameHolder_Init(void *, int);
extern void PictureHolder_InitNull(void);
extern char lbl_1_data_1462D0[];
void NodeHolder_InitNull(void *arg0);
void PlayerRowCellHolder_InitNull(void *arg0);
void FormIconHolder_InitNull(void *arg0);
void *ScrollList_Create(void *);
extern void __destroy_arr(void *, void *, s32, s32);
extern void Memory_Delete(void *);
extern s32 YesNoWindow_IsWaiting(s32);
extern s32 YesNoWindow_ReadAnswer(s32);
extern void LevelsMenu_SetState(void *, s32);
extern int CursorFrameHolder_Get(int *);
void *fn_1_549734(void *);
void LevelRow_Copy(S549738 *__restrict, S549738 *__restrict);
extern s32 lbl_1_data_15AB4[];
typedef struct { s32 a, b, c; } Unk54B9DC;
typedef struct { s32 a, b, c; } Unk146B40;
extern void *lbl_1_data_146B40[];
void ScrollRangeEntry_Copy(s32 *arg0, const s32 *arg1);
typedef struct Obj5447E4 { u8 pad[0x8E0]; u8 m8E0[4]; } Obj5447E4;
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
extern PMF_1_5449E8 lbl_1_data_146488[];
extern "C" void ScrollList_Update(void *);
extern "C" s32 ScrollList_NeedsRefresh(void *);
class VtObj547988 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44(); virtual void vf48(); virtual void *vf4C(); };
class VObj54819C { public: virtual ~VObj54819C(); };
class VtObj_1_544C7C {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual int vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C();
};
#pragma cplusplus reset
extern void ScrollList_SetScrollArrows(void *, s32);
extern void *Screen_GetLayer(void *, s32);
extern void *SeasonButton_New(void *, s32);
extern void MenuButtonHolder_Set(void *, void *);
extern void Menu_SetButtonDisabled(void *, s32);
typedef struct L54A58C_Pair { u32 a, b; } L54A58C_Pair;
void SeasonLayout_GetPictureSpanByPair(void *, void *, void *);
void SeasonLayout_GetPicturePosition(void *, void *, s32);
void TabbedScrollList_InitHeader(void *, s32, void *, void *, s32, s32, s32);
void ScrollList_Build(void *);
void ListCursor_SetOrientation(void *, s32);
void ListCursor_SetColumns(void *, s32);
void ListCursor_SetCount(void *, s32);
void ListCursor_SetIndex(void *, s32);
void ListCursor_SetHorizontalMode(void *, s32);
void ListCursor_SetVerticalMode(void *, s32);
extern void CursorFrame_SetStill(void *);
extern int ListCursor_GetIndex(void *);
extern void TabbedScrollList_UpdateHeaderPos(void *);
int TabbedScrollList_GetHeaderIndex(void *arg0);
extern void Pane_SetPos(void *, void *);
extern void Vec_Scale2(void *, void *, f32);
extern void Vec_Add(void *, void *, void *);
extern const f32 lbl_1_rodata_36F68;
typedef struct L542CA4_Iter { u32 idx; void *list; } L542CA4_Iter;
static inline void *L542CA4_Deref(L542CA4_Iter *it) {
    u32 i;
    u32 off = it->idx & 0x3F;
    u32 n = it->idx >> 6;
    char *node = (char *)it->list + 0x10;
    for (i = 0; i < n; i++) {
        node = *(char **)(node + 4);
    }
    return *(void **)(node + off * 4 + 0xc);
}
static inline void *L542CA4_Back(void *self) {
    L542CA4_Iter it;
    L542CA4_Iter *p;
    u32 size = *(u32 *)((char *)self + 0xDC + 4);
    if (size == 0) {
        it.idx = size;
        it.list = (char *)self + 0xDC;
        p = &it;
    } else {
        it.idx = size - 1;
        it.list = (char *)self + 0xDC;
        p = &it;
    }
    return L542CA4_Deref(p);
}
extern void *SurfBuilder_Create(int);
static inline int L542CA4_Empty(void *self) {
    return M2C_FIELD(self, s32 *, 0xE0) == 0;
}
static inline void *L542CA4_Get(void *self) {
    void *obj;
    if (M2C_FIELD(self, u8 *, 0x43C) != 0) {
        return SurfBuilder_Create(0x40);
    }
    if (L542CA4_Empty(self)) {
        obj = SurfBuilder_Create(0x40);
        M2C_FIELD(self, u8 *, 0x43D) = 1;
        return obj;
    }
    return L542CA4_Back(self);
}
static inline void *L543C28_Deref(L542CA4_Iter *it) {
    u32 n = it->idx >> 6;
    u32 off = it->idx & 0x3F;
    char *node = (char *)it->list + 0x10;
    u32 i;
    for (i = 0; i < n; i++) {
        node = *(char **)(node + 4);
    }
    return *(void **)(node + off * 4 + 0xc);
}
static inline void *L543C28_Back(void *self) {
    L542CA4_Iter *p;
    L542CA4_Iter it;
    u32 size = *(u32 *)((char *)self + 0xDC + 4);
    if (size == 0) {
        it.idx = size;
        it.list = (char *)self + 0xDC;
        p = &it;
    } else {
        it.idx = size - 1;
        it.list = (char *)self + 0xDC;
        p = &it;
    }
    return L543C28_Deref(p);
}
static inline void *L543C28_BackWrap(void *self) {
    return L543C28_Back(self);
}
static inline void *L543C28_Get(void *self) {
    void *obj;
    L542CA4_Iter it;
    L542CA4_Iter *p;
    u32 size;
    if (M2C_FIELD(self, u8 *, 0x43C) != 0) {
        return SurfBuilder_Create(0x40);
    }
    if (L542CA4_Empty(self)) {
        obj = SurfBuilder_Create(0x40);
        M2C_FIELD(self, u8 *, 0x43D) = 1;
        return obj;
    }
    size = *(u32 *)((char *)self + 0xDC + 4);
    if (size == 0) {
        it.idx = size;
        it.list = (char *)self + 0xDC;
        p = &it;
    } else {
        it.idx = size - 1;
        it.list = (char *)self + 0xDC;
        p = &it;
    }
    return L543C28_Deref(p);
}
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
class Vt544F70Dev { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(int); };
class Vt5448E8 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68();
};
class Vt544F70 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(int, int); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual int vf64();
};
#pragma cplusplus reset

typedef struct UnkBits_1_328 {
    u32 unk0_0 : 16;
    u32 unk0_16 : 2;
    u32 unk0_18 : 2;
    u32 unk0_20 : 2;
    u32 unk0_22 : 10;
} UnkBits_1_328;

typedef struct Q542A8C_Node { u32 pad0; struct Q542A8C_Node *next; u32 pad8; void *items[1]; } Q542A8C_Node;
typedef struct Q542A8C_It { u32 idx; u8 *cont; } Q542A8C_It;
static inline void *q5425F8_at(Q542A8C_It *p) {
    Q542A8C_Node *node = (Q542A8C_Node *)(p->cont + 0x10);
    u32 blk = p->idx >> 6;
    u32 i;
    for (i = 0; i < blk; i++) node = node->next;
    return node->items[p->idx & 63];
}


extern u32 lbl_1_data_146720[];
extern s32 lbl_1_data_146408[];
extern s32 lbl_1_data_15A78[];
extern s32 lbl_1_data_15A84[];
extern void *HeadToHeadMenu_Create(void *);
extern void *Memory_New(u32);
extern void *RosterScrollList_Create(void *, int);
extern void *Task_Start(void *, void *, int);
extern int ScrollListBase_GetCount(void *);
extern int ScrollListBase_GetIndex();
extern void ScrollList_SetIndex(void *, int, int, int);
void PlayerRowCellHolder_Init(int *arg0, int arg1);
u16 SeasonPlayerEdit_GetSelectedPlayer(u8 *arg0);
extern void FormIconHolder_Init(void *, int);
extern u8 lbl_1_data_1466E0[];
void MenuButtonHolder_Init(int *arg0, int arg1);
void ScrollNodeListIter_Init(void *arg0, s32 arg1, s32 arg2);
void ScrollRangeListIter_Init(void *arg0, s32 arg1, s32 arg2);
int fn_1_54592C();
int ScrollNodeList_GetSize();
void *LevelsMenu_Create(void *);
void LevelsMenu_SetExporting(void *, s32);
extern s32 lbl_1_data_1464C8[];
typedef struct { void (*f[4])(s32); } Tbl36F50;
extern const Tbl36F50 lbl_1_rodata_36F50;
s32 TabbedScrollList_MapHeaderDir(u8 *, s32);
void *LevelListSentinel_Create(void *);
void *LevelListSentinel_Destroy(void *, int);
void LevelList_Clear(void *);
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
extern "C" VtObj_1_548394 *CursorFrameHolder_Access(void *);
extern "C" void SeasonScreen_Refresh(void *);
#pragma cplusplus reset
#pragma cplusplus on
struct Vec4_548 {
    f32 x, y, z, w;
    Vec4_548() {}
    Vec4_548(const Vec4_548 &o) : x(o.x), y(o.y), z(o.z), w(o.w) {}
} __attribute__((aligned(16)));
class VtObj548 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74();
    virtual void vf78(); virtual void vf7C(); virtual void vf80(); virtual void vf84();
    virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94();
    virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4();
    virtual void vfA8(); virtual void vfAC(); virtual void vfB0(); virtual void vfB4();
    virtual int vfB8(int); virtual void vfBC(); virtual void vfC0(); virtual void vfC4();
    virtual void vfC8(); virtual void vfCC(); virtual void vfD0(); virtual void vfD4();
    virtual void vfD8(); virtual void vfDC(); virtual void vfE0(); virtual void vfE4();
    virtual void vfE8(); virtual void vfEC(); virtual void vfF0(); virtual void vfF4();
    virtual void vfF8(); virtual Vec4_548 vfFC(int); virtual void vf100(int, s32); virtual void vf104(int, void *, void *);
    virtual void vf108(void *, void *); virtual void vf10C(); virtual void vf110(); virtual void vf114();
};
extern "C" void SeasonScreen_FinishWithSound(void *, int, int);
extern "C" void Screen_Update(void *);
#pragma cplusplus on
struct Ptmf444AF4 {
    u8 pad[0x2B98];
    void (Ptmf444AF4::*pmf)();
};
#pragma cplusplus reset
#pragma cplusplus reset
extern void __ptmf_scall(void *);
typedef struct Unk54CB10 { s32 v[3]; } Unk54CB10;
typedef struct Unk54CB10Tbl { Unk54CB10 e[3]; } Unk54CB10Tbl;
void SeasonUniformNumberMenu_InstallEditingStepMethod(void *, Unk54CB10);
s32 SeasonUniformNumberMenu_GetSelectedRosterIndex(void *);
void PlayerCard_ShowById(void *, u16);
extern void fn_1_14348(void);

#pragma dont_inline on

extern void NodeHolder_Init(void *, int);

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
extern "C" s32 Window_AddPanelByPair(...);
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
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) P5408DC;

typedef struct { u8 pad[0x96C]; u8 a[44][4]; u8 b[44][4]; u8 c[44][4]; u8 d[44][4]; } O5408DC;

#pragma cplusplus reset

extern void *RosterScrollList_Create(void *, int);
extern void *Task_Start(void *, void *, int);
extern int ScrollListBase_GetCount(void *);
extern int ScrollListBase_GetIndex(void *);
extern void ScrollList_SetIndex(void *, int, int, int);

#pragma dont_inline reset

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

#pragma cplusplus reset

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus reset

extern void Pane_Create(void *);
extern s32 lbl_1_data_1463C8[];
extern s32 lbl_1_data_132738[];
extern s32 lbl_1_data_15A90[];
extern s32 lbl_1_data_15A9C[];
extern s32 lbl_1_data_15AB4[];
extern s32 lbl_1_data_146414[];
extern s32 lbl_1_data_15AA8[];
extern s32 lbl_1_data_146408[];
extern s32 lbl_1_data_15A78[];
extern s32 lbl_1_data_15A84[];

extern s32 lbl_1_data_146408[];
extern s32 lbl_1_data_15A78[];
int PlayerRowCellHolder_Get(int *arg0);

#pragma cplusplus on

#pragma cplusplus reset

extern void Pane_Create(void *);
extern s32 lbl_1_data_1463C8[];
extern s32 lbl_1_data_132738[];
extern s32 lbl_1_data_15A90[];
extern s32 lbl_1_data_15A9C[];
extern s32 lbl_1_data_15AB4[];
extern s32 lbl_1_data_146414[];
extern s32 lbl_1_data_15AA8[];

extern s32 lbl_1_data_146414[];
extern s32 lbl_1_data_15AA8[];
extern void *Memory_New(u32);
extern void Screen_AttachNode(void *, void *);

#pragma cplusplus on

#pragma cplusplus reset

extern void Pane_SetRoot(void *, int);

#pragma cplusplus on
class Obj541B {
public:
    virtual void vf08(int);
};

#pragma cplusplus reset

extern s32 lbl_1_data_15AB4[];
extern void *SurfBuilder_Create(int);
extern void Window_CommitDrawList(void *, void *);
extern void SurfBuilder_AddFromFileAtPlace(void *, void *, s32, void *, s32);
extern void SurfBuilder_AddFromFile(void *, void *, s32);
extern void *Memory_NewInHeap(s32, s32);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset
extern void *SurfBuilder_Create(int);
extern void SurfBuilder_AddFromFileAt(void *, void *, void *, void *, void *);
extern void Window_CommitDrawList(void *, void *);
extern void SurfBuilder_AddFromFileAtPlace(void *, void *, s32, void *, s32);
extern void SurfBuilder_AddFromFile(void *, void *, s32);
static inline void *Q542A8C_At(Q542A8C_It *it) {
    u32 blk = it->idx >> 6;
    u32 off = it->idx & 63;
    Q542A8C_Node *node = (Q542A8C_Node *)(it->cont + 0x10);
    u32 i;
    for (i = 0; i < blk; i++) node = node->next;
    return node->items[off];
}
static inline void *Q543E2C_At(const Q542A8C_It *it) {
    u32 i;
    Q542A8C_Node *node;
    u32 off;
    u32 blk;
    blk = it->idx >> 6;
    off = it->idx & 63;
    node = (Q542A8C_Node *)(it->cont + 0x10);
    for (i = 0; i < blk; i++) node = node->next;
    return node->items[off];
}
static inline int Q542A8C_Eq(const Q542A8C_It *a, const Q542A8C_It *b) {
    return a->cont == b->cont && a->idx == b->idx;
}
static inline int Q543E2C_EqVal(const Q542A8C_It *a, u8 *cont, u32 idx) {
    return a->cont == cont && a->idx == idx;
}
static inline Q542A8C_It *Q542A8C_Last(u8 *self, Q542A8C_It *tmp) {
    u32 n = *(u32 *)(self + 0xe0);
    if (n == 0) {
        tmp->idx = n;
        tmp->cont = self + 0xdc;
    } else {
        tmp->idx = n - 1;
        tmp->cont = self + 0xdc;
    }
    return tmp;
}
#pragma use_lmw_stmw on
static inline void *L542CA4_Back_542A8C(void *self) {
    L542CA4_Iter it;
    L542CA4_Iter *p;
    u32 size = *(u32 *)((char *)self + 0xDC + 4);
    if (size == 0) {
        it.idx = size;
        it.list = (char *)self + 0xDC;
        p = &it;
    } else {
        it.idx = size - 1;
        it.list = (char *)self + 0xDC;
        p = &it;
    }
    return L542CA4_Deref(p);
}
static inline void *L542CA4_Get_542A8C(void *self) {
    void *obj;
    if (M2C_FIELD(self, u8 *, 0x43C) != 0) {
        return SurfBuilder_Create(0x40);
    }
    if (L542CA4_Empty(self)) {
        obj = SurfBuilder_Create(0x40);
        M2C_FIELD(self, u8 *, 0x43D) = 1;
        return obj;
    }
    return L542CA4_Back_542A8C(self);
}

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

extern void SurfBuilder_AddSurfAt(void *, void *, s32, s32);

extern void SurfBuilder_AddGroupAtPlace(void *, void *, s32, void *, s32);
extern void SurfBuilder_AddGroup(void *, void *, s32);

extern void SurfBuilder_AddGroupAt(void *, void *, s32, s32, s32);

extern void SurfBuilder_AddGroupAtPlace(void *, void *, s32, void *, s32);
extern void SurfBuilder_AddGroup(void *, void *, s32);

#pragma use_lmw_stmw reset

extern s32 lbl_1_data_15A84[];

#pragma cplusplus on

#pragma cplusplus reset

extern void NumberText_SetValue(void *, s32, s32, s32);

extern void Panel_SetPalette(void *, void *);

extern u8 lbl_1_data_146420[64];
extern void NumberTextHolder_InitNull(void *);
extern void NumberTextHolder_Destroy(void *, s32);
extern void Pane_Create(void *);
extern void __construct_array(void *, void *, void *, s32, s32);
extern void __destroy_arr(void *, void *, s32, s32);
extern void Pane_Destroy(void *, s32);
extern void Memory_Delete(void *);
extern void *Memory_New(u32);
extern void Screen_AttachNode(void *, void *);
extern void *NumberText_Create(void *, s32, s32);
extern void NumberTextHolder_Set(void *, void *);
extern void *NumberTextHolder_Access(void *);
extern void NumberText_SetAlign(void *, s32);
extern void NumberText_SetColor(void *, s32);
extern void NumberText_SetSymbol(void *, s32);

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

extern void *fn_1_CD824();
extern void Rotation_Refresh(void *, void *);
extern void TeamRoles_FixLineups(void *);
extern void Roster_ClearNonPitcherRoles(void *);
extern void *RosterPlan_GetShared();
extern void RosterPlan_LoadTeam(void *, void *, int);
extern void TeamRoles_ApplyPlan();
extern void RosterPlan_DestroyShared();

extern u8 lbl_1_data_146460[28];
extern void fn_1_54436C(void*);

extern unsigned char lbl_1_data_14647C[];

#pragma dont_inline on

#pragma dont_inline reset

extern int fn_1_54437C(int, int);
extern void Memory_Delete(void*);

#pragma dont_inline on

#pragma dont_inline reset

extern u8 Roster_CountFielders(void *);
extern u8 Roster_CountPitchers(void *);
extern u8 Roster_CountFitFielders(void *);
extern u8 Roster_CountMajorsPitchers(void *);
extern s32 Roster_GetMajorsLimit(void);
void *ScrollList_Create(void *);
s32 Roster_CheckValidity(void *arg0);

#pragma cplusplus on

#pragma cplusplus reset

extern u8 Roster_CountFielders(void *);
extern u8 Roster_CountPitchers(void *);
extern u8 Roster_CountFitFielders(void *);
extern u8 Roster_CountMajorsPitchers(void *);
extern void Math_ClearVec4(void *);
extern void ListCursor_Create(void *);
extern u8 lbl_1_data_1464D8[];
s32 Roster_CheckValidity(void *arg0);
s32 Roster_HasViolation(void *arg0, s32 arg1);
#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

void *ScrollList_Create(void *);
#pragma cplusplus on
extern "C" void *TabbedScrollList_Create(void *);
extern "C" void *ScrollList_Create(void *);

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void Math_CopyVec4_F118(void *, void *);
extern "C" void ScrollList_SetWrapTop(u8 *, int);
extern "C" void ScrollList_SetWrapBottom(u8 *, int);
extern "C" void TabbedScrollList_EnterList(void *);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern void fn_1_54566C(void *);
extern unsigned int Node_IsVisible(void *);
extern int CursorFrame_IsBlinking(void *);
extern s32 TabbedScrollList_HasHeader(void *arg0);
void SeasonLayout_GetPictureSpanByPair(void *, void *, void *);
void SeasonLayout_GetPicturePosition(void *, void *, s32);
void TabbedScrollList_InitHeader(void *, s32, void *, void *, s32, s32, s32);
void ScrollList_Build(void *);
void ListCursor_SetOrientation(void *, s32);
void ListCursor_SetColumns(void *, s32);
void ListCursor_SetCount(void *, s32);
void ListCursor_SetIndex(void *, s32);
void ListCursor_SetHorizontalMode(void *, s32);
void ListCursor_SetVerticalMode(void *, s32);

#pragma cplusplus on

#pragma cplusplus on
extern "C" int Input_IsCancelPressed(int);

#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 ScrollList_ResetToTop(void *, s32);
extern "C" void *Engine_GetSound(void);
extern "C" void Sound_PlayEffect(void *, s32);

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void ScrollList_SelectLast(void *arg0);
extern "C" int ListCursor_MoveRight(void *);
extern "C" int ListCursor_MoveLeft(void *);
extern "C" s32 TabbedScrollList_IsHeaderActive(void *arg0);
struct V544DBC { virtual void v0(); virtual void v1(); virtual void m(s32); };

#pragma cplusplus reset


#pragma cplusplus on
extern "C" void *Engine_GetSound(void);
extern "C" void Sound_PlayEffect(void *, s32);

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

extern s32 TabbedScrollList_HasHeader(void *arg0);
extern void fn_1_546FE4(void *arg0);
extern s32 TabbedScrollList_IsEnteringHeader(void *arg0);
extern s32 TabbedScrollList_IsEnteringList(void *arg0);
extern s32 TabbedScrollList_DidHeaderMove(void *arg0);
extern int ScrollList_GetMovedFlag(void *arg0);

int TabbedScrollList_GetHeaderIndex(void *arg0);

extern void Vec_Scale2(void *, void *, f32);
extern void Vec_Add(void *, void *, void *);

#pragma cplusplus on
extern "C" void *ScrollList_Create(void *);

#pragma cplusplus reset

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
extern u8 lbl_1_data_146548[100];
extern u8 lbl_1_data_1465AC[12];
void ScrollListBase_Create(void *);
void Math_ClearVec4(void *);
void *ScrollRangeList_Init(void *);
void *ScrollRangeList_Create(void *);

void ScrollListBase_Build(void *);
void *ScrollListBase_GetSlide(void *);
void Slide_SetForgetsAtEnd(void *, s32);

void SeasonLayout_GetPicturePosition(void *, void *, s32);
void SeasonLayout_GetPictureSpanByPair(void *, void *, void *);
void ScrollList_Init(void *, s32, void *, void *, s32, s32, s32);
#pragma use_lmw_stmw on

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

extern "C" s32 ScrollList_NeedsScroll(void *);
extern "C" s32 ScrollListBase_GetMaxTopLine(void *);
extern "C" void ScrollBar_SetPosition(void *, s32, s32);

#pragma use_lmw_stmw on
#pragma cplusplus on

#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma cplusplus reset
#pragma use_lmw_stmw reset

int ScrollNodeListIter_Equal(void *arg0, void *arg1);

#pragma dont_inline on

extern void *ScrollNodeList_GetSlot(void *, void *);
extern s32 lbl_1_data_1465B8;
extern void Screen_AddTitle(void *, s32, s32);
extern void LevelsMenu_BuildParts(void *);
extern void LevelsMenu_InitRoster(void *);
extern s32 Match_IsSeasonMode(void);
extern void Season_GetCalendar(void);
extern s32 Season_IsSeptember(void);
extern void Screen_ClearHelpBar(void *);
extern void *SeasonHelpSet_GetSeptemberLevels(void);
extern void SeasonScreen_AddConfiguredHelpButtons(void *, void *);
extern void Screen_FinishHelpBar(void *);
extern void SeasonScreen_BuildSceneHelp(void *);
extern void SeasonScreen_Build(void *);
void *ScrollNodeListIter_Deref();

#pragma cplusplus on
extern "C" void *ScrollList_BuildVisibleRange(void *);
extern "C" void ScrollRangeList_Begin(void *, s32);
extern "C" void ScrollRangeList_End(void *, void *);
extern "C" int ScrollRangeListIter_NotEqual(void *, void *);
extern "C" void *ScrollRangeListIter_Deref(void *);
extern "C" void *ScrollNodeList_GetAt(void *, void *);
extern "C" void ScrollRangeListIter_Next(s32 *);

#pragma cplusplus reset

#pragma dont_inline reset

#pragma dont_inline on

int ScrollRangeListIter_Equal(void *arg0, void *arg1);

extern void *ScrollRangeList_GetAt(void *, void *);
void *ScrollRangeListIter_Deref();

typedef struct VObj545B4C { void **vt; } VObj545B4C;
typedef struct Owner545B4C { char pad[0xac]; s32 m_ac; } Owner545B4C;
struct VObjB;
typedef struct VTblB { char pad[0x10]; void (*fn10)(struct VObjB *, s32); } VTblB;
typedef struct VObjB { VTblB *vt; } VObjB;
#pragma cplusplus on
struct VObjC { virtual void v0(); virtual void v1(); virtual void v2(s32); };
#pragma cplusplus reset
int ScrollRangeList_GetCount(int *arg0);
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
static inline f32 abs545BF4(f32 x) { if (x >= lbl_1_rodata_36F68) return x; return -x; }

#pragma inline_depth(smart)
#pragma dont_inline reset


extern "C" int fn_1_D90A4(void *);
extern "C" int ScrollRangeList_Append(void *, void *);
extern "C" void ListCursor_DisableEntry(void *, u16);
extern "C" s32 ScrollListBase_GetVisibleItems(void *);

#pragma cplusplus reset
#pragma dont_inline reset

extern void ScrollListBase_LayoutRows(void *);
extern void ScrollList_UpdateCursorPos(void *, s32);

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

#pragma cplusplus reset

extern void *ListCursor_EnableAllEntries(void *);

#pragma cplusplus on
extern "C" s32 ScrollListBase_PlaySound(...);
extern "C" void ScrollList_UpdateAtBottomFlag(void *arg0, s32 arg1);
extern "C" void ScrollList_UpdateAtTopFlag(void *arg0);
extern "C" void *ScrollListBase_GetContentNode(void *);
extern u8 lbl_1_rodata_36F78[];
extern "C" s32 Vec_ScaleSelf(...);
extern "C" s32 ScrollListBase_GetStepAt(...);
extern "C" void ScrollListBase_CalcOffset(void *, void *, s32);
extern "C" s32 ScrollListBase_GetPrevIndex(...);
struct V546110 { virtual void v0(); virtual void v1(); virtual void a(f32, f32, s32); virtual void v3(); virtual void b(void *); virtual void c(); };

#pragma cplusplus reset

extern s32 ListCursor_GetColumn(void *);
extern s32 ListCursor_GetRow(void *);
extern void Pane_SetPosXY(void *, f32, f32);
extern void ScrollList_UpdateVisibleNodes(void *, s32);

#pragma dont_inline off
#pragma inline_depth(8)
static inline s32 abs54683C(s32 n) { return (n >> 31 ^ n) - (n >> 31); }
typedef struct {
    u8 pad0[0x1E0]; s32 m1e0; s32 m1e4; u8 pad1e8[0x8A4 - 0x1E8]; s32 m8a4;
} S54683C;
s32 ScrollListBase_GetVisibleLines(void *);
s32 ScrollListBase_GetMaxTopLine(void *);
void ScrollList_UpdateCursorPos(void *, s32);
s32 fn_1_188648(s32);

#pragma inline_depth(smart)
#pragma dont_inline reset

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

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset
#pragma cplusplus on

#pragma cplusplus reset

extern void ScrollBar_EnableArrows(void *, s32);

extern unsigned int Node_IsVisible(void *);
extern void CursorFrame_SetStill(void *);
extern int ListCursor_GetIndex(void *);
extern int ScrollListBase_GetPerLine(void *);
extern int CursorFrame_IsBlinking(void *);
extern void ScrollBar_Show(void *);

#pragma cplusplus on

#pragma cplusplus reset
extern void ScrollPageCounter_SetCurrent(void *, u8 *);
extern s32 ScrollListBase_GetVisibleLines(void *);
extern s32 ScrollListBase_GetMaxTopLine(void *);

extern void *ScrollListBase_GetPageCounter(void);

extern void* ScrollListBase_GetPageCounter(void);
extern void ScrollPageCounter_SetTotal(void*, s32);

extern void ScrollListBase_UpdateBase(void *);
extern void ScrollList_UpdateInput(void *);
extern void ScrollListBase_UpdateHoldSpeed(void *);
extern void ScrollList_UpdateVisibleNodes(void *, s32);
extern int ScrollList_DidJumpLine(u8 *);
#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

s32 ScrollListBase_GetCrossPos(void *arg0);

extern u8 lbl_1_data_15AC0[12];
void *ScrollRangeList_Create(void *);
void *ScrollRangeChunk_Create(void *);

#pragma dont_inline on

#pragma dont_inline reset

extern u8 lbl_1_data_15ACC[12];
void ScrollRangeEntry_Clear(void *arg0);

extern u8 lbl_1_data_1465C8[];

extern void CursorFrameHolder_Init(void *, int);

extern unsigned char lbl_1_data_1466F0[24];
void *LevelListSentinel_Create(void *);
void LevelListNodeBase_Init(void *);

extern unsigned char lbl_1_data_146708[];

extern void* LevelListNodeBase_Destroy(void*, int);
extern void fn_1_5480C0(void*);

extern u8 lbl_1_data_1466E0[];

#pragma dont_inline on

#pragma dont_inline reset
void LevelList_Clear(void *);
void LevelList_PopBack(void *);
void LevelList_GetEnd(void *, void *);
void LevelList_GetFirst(void *, void *);

#pragma cplusplus on

#pragma cplusplus reset

void LevelListIter_Init(int* arg0, int arg1);

extern void fn_1_14348(void);
#pragma cplusplus on

#pragma cplusplus on
extern "C" void fn_1_17308(void);
#pragma cplusplus reset

extern "C" void fn_1_230268(void *);
extern "C" void *Scene_GetManager(void);
extern "C" void Scene_SetFiles(void *, void *, s32);
extern "C" void SeasonScreen_RequestRosterFiles(void *);
extern "C" u8 fileIds54846C[8];

extern "C" void LevelsMenu_SetStepFunc(void *, s32 *);
#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

extern "C" int Input_IsUpPressed(int);
extern "C" int Input_IsDownPressed(int);
extern "C" int Input_IsRightPressed(int);
extern "C" int Input_IsLeftPressed(int);
extern "C" int Input_IsAcceptPressed(int);
extern "C" int Input_IsCancelPressed(int);
extern "C" int Input_IsDeletePressed(int);
extern "C" int Input_IsHelpPressed(void);
extern "C" void SeasonScreen_OpenHelpOverlay(void *);
extern "C" void *Engine_GetSound(void);
extern "C" void Sound_PlayEffect(void *, s32);
extern "C" void RosterScrollList_GoToBottom(void *);
extern "C" void LevelsMenu_ChangeMode(void *, s32);
extern "C" int ListCursor_MoveLeft(void *);
extern "C" int ListCursor_MoveRight(void *);
extern "C" void ListCursor_SetIndex(void *, s32);
extern "C" void LevelsMenu_SetFocusArea(void *, s32);
extern "C" void LevelsMenu_ResetLists(u8 *);
extern "C" void LevelsMenu_RedrawColumn(u8 *, int);

extern "C" int ScrollList_DidSelectionChange(void *);
extern "C" void LevelsMenu_UpdatePreviewCard(void *, s32, s32);
extern "C" int RosterScrollList_IsAtTop(void *);
extern "C" int RosterScrollList_IsAtBottom(void *);
extern "C" int RosterScrollList_FitsOnPage(void *);
extern "C" s32 ScrollList_GetVisibleSlot(s32 *);
extern "C" void ScrollList_SetVisibleSlot(u8 *, s32, s32);
extern "C" int Input_IsDataPressed(int);

#pragma cplusplus on
extern "C" void LevelsMenu_SwapSelected(u8 *arg0);
extern "C" void MessageDialogHolder_Access(void *arg0);
extern "C" s32 MessageWindow_Open(...);
extern "C" s32 LevelsMenu_CheckMinCounts(u8 *self);
struct W548DAC {
    virtual int vf08();
    virtual int vf0C();
    virtual int vf10();
    virtual int vf14();
    virtual int vf18();
    virtual int vf1C();
    virtual int vf20();
    virtual int vf24();
    virtual int vf28();
    virtual int vf2C();
    virtual int vf30();
    virtual int vf34();
    virtual int vf38();
    virtual int vf3C();
};
struct P548DAC { u16 id; u8 pad[7]; u8 b9; };
struct S548DAC { u8 pad[0x2D48]; s32 m2d48; bool b2d4c; u8 pad2[0x2E0C - 0x2D4D]; W548DAC *w[2]; };

#pragma cplusplus reset


extern "C" void MessageDialogHolder_Access(void *);
extern "C" int Window_IsMoving(void);

#pragma cplusplus on
extern "C" int RosterScrollList_GetCursor(u8 *arg0);
extern "C" s32 WindowHolder_Access(...);
struct V549104 { virtual void v0(); virtual void v1(); virtual void m(s32); };

#pragma cplusplus reset

extern "C" s32 *LevelListIter_Copy(s32 *, s32 *);
extern "C" void LevelListIter_PostIncrement(s32 *, void **, int);
extern "C" void LevelList_InsertBefore(int *, void *, L5D0D0_Node **, const L5BB54_Vec *);
extern "C" void LevelList_Erase(int *, void *, L5D0D0_Node **);
extern "C" void LevelRow_Swap(S549738 *, S549738 *);
extern "C" void LevelsMenu_RedrawColumn(u8 *, int);

#pragma cplusplus reset

#ifndef HAVE_S549738
typedef struct S549738 { u16 a; s32 b; u8 c; u8 d; u8 e; } S549738;
#endif

#pragma cplusplus on
struct T549764Obj { virtual void vf08(); virtual void vf0C(); virtual void *vf10(); };

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

typedef struct L5D0D0_Node L5D0D0_Node;
L5D0D0_Node *LevelListIter_GetNode(void *arg0, L5D0D0_Node **arg1);

void *LevelListNode_Create();

#pragma cplusplus on
class VObj5498EC { public: virtual ~VObj5498EC(); };
struct V549B40 { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void *vf14(); };
#pragma dont_inline on

#pragma dont_inline reset
extern "C" s32 MessageWindow_SetText(...);
extern "C" void *Text_GetSeasonText(s32, s32);
extern "C" void *LevelList_GetRow(void *arg0);
extern "C" u8 PackedPlayer_GetMainPosition(void *);
extern "C" void *LevelList_GoNext(void *arg0);
#define T5499A4(x) ((u8 (*)(void *))PackedPlayer_GetMainPosition)(PlayerTable_GetById(x))

class Obj549B54 { public: virtual void vf08(); virtual void vf0C(); virtual void *vf10(); };

#pragma cplusplus reset
#pragma cplusplus on
extern "C" s32 LevelList_GetCount(void *arg0);
struct It549B98 { void *p; };
struct E549B98 { u16 id; u8 pad[6]; u8 flag; };
struct S549B98 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void set(s32, u8);
    u8 pad4[0x2BAC - 4]; u8 b2bac[0x2CC8 - 0x2BAC]; u32 m2cc8; u32 pad2ccc; s32 m2cd0; u8 pad2cd4[0x2CE8 - 0x2CD4]; u32 m2ce8; u8 m2cec; u8 m2ced; u16 h[0x2D];
    s32 m2d48; u8 pad2d4c[4]; u8 l1[0x20]; u8 l2[0x20]; u8 l3[0x20];
};

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void LevelsMenu_RedrawColumn(u8 *, int);

#pragma cplusplus on
extern "C" s32 Player_GetCondition(u16);
extern "C" s32 Player_WasUpBeforeSeptember(u16);
extern "C" UnkBits_1_328 *Player_GetConditionData(u16);
extern "C" u32 Condition_IsMoveLocked(UnkBits_1_328 *);
extern "C" void RosterMenu_AddRow(void *, const L5BB54_Vec *);

#pragma cplusplus reset

typedef struct S3B55F4 { u8 base[0x20]; u8 a; u8 b; u8 c; u8 d; } S3B55F4;
extern "C" void *LevelMoveRecord_Init(void *);
class VMode549FF8 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void *vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34(u8 *, u8 *, u8 *);
    virtual void vf38(u16, s32, s32);
};

#pragma cplusplus reset

void Roster_RefreshCurrentTeam(s32);

#pragma cplusplus on
extern "C" void Roster_GetPlayerSlot(u16);
extern "C" u8 PackedPlayer_GetMainPosition(void *);
extern "C" void RosterScrollList_RefreshRows(u8 *, s32, u8);
extern "C" void LevelsMenu_UpdateButtons(void *);

#pragma cplusplus on
extern "C" void Pane_SetPos(void *, void *);
extern "C" int RosterScrollList_GetCursor(u8 *);

#pragma cplusplus reset

#pragma cplusplus reset

extern u32 cursorRects54A58C[2];

extern void Menu_SetButtonDisabled(void *, s32);

extern void *Pane_GetPos(int);

extern void CursorFrame_SetSizeKind(void *, s32);

extern s32 Roster_CountPlayers(void);
extern s32 Roster_GetMajorsLimit(void);
extern void LevelsMenu_SetColumnMax(u8 *, s32, s32);
extern void LevelsMenu_SetInitialCounts(void *, s32, s32);
extern void LevelsMenu_SetLimitCounters(void *, s32, s32, s32, s32, s32);
#pragma cplusplus on

#pragma cplusplus reset

extern void *Screen_GetLayer(void *, s32);
extern void *SeasonButton_New(void *, s32);
extern void MenuButtonHolder_Set(void *, void *);
extern void *SeasonPlayerCard_New(void *, void *, s32, s32, s32);
extern void *PlayerCard_GetNode(void *);
extern void *CursorFrame_New(void *, s32);
extern void CursorFrameHolder_Set(void *, void *);
extern void SeasonPlayerEditSelectMenu_InstallRosterStepMethod(void *, void *);
extern const Unk54B9DC lbl_1_rodata_37088[];

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

extern void ListCursor_InitLine(void *, s32, s32, s32);
extern u16 Roster_GetPlayerIdAt(void *, s32, s32);
extern void *Roster_GetSlot(void *, s32);
extern u8 Roster_GetSlotLevel(void *);
extern void RosterSort_SortIdsByLevel(u16 *, s32, void *);
extern void LevelsMenu_SetFocusArea(void *, s32);
#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

extern "C" void MessageDialogHolder_Access(void *arg0);

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern u8 *SeasonPlayerEditSelectMenu_Create(u8 *);

extern void fn_1_14348(void);
extern u32 lbl_1_data_146720[];

extern void SeasonScreen_Destroy(void*, int);

#pragma cplusplus on
extern "C" void fn_1_E4D1C(void *);

#pragma cplusplus reset

#pragma cplusplus on
#define VSLOT4B(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3();
class VtObj_1_54B90C {
public:
    VSLOT4B(a) VSLOT4B(b) VSLOT4B(c) VSLOT4B(d) VSLOT4B(e) VSLOT4B(f) VSLOT4B(g) VSLOT4B(h) VSLOT4B(i) VSLOT4B(j) VSLOT4B(k) VSLOT4B(l) VSLOT4B(m) VSLOT4B(n)
    virtual void t0(); virtual void t1();
    virtual void vfF0();
};
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset
extern u8 lbl_1_rodata_37080[8];
void SeasonScreen_RequestCommonFiles(void *);
void SeasonPlayerEditSelectMenu_BuildRosterList(void *);

#pragma cplusplus on

#pragma cplusplus reset
#pragma cplusplus on
class VtObj_1_54B9A4 {
public:
    VSLOT4B(a) VSLOT4B(b) VSLOT4B(c) VSLOT4B(d) VSLOT4B(e) VSLOT4B(f) VSLOT4B(g) VSLOT4B(h) VSLOT4B(i) VSLOT4B(j) VSLOT4B(k)
    virtual void t0(); virtual void t1();
    virtual void vfC0(int, int);
};

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void SeasonPlayerEditSelectMenu_ResetEdits(u8 *arg0);
extern "C" void Menu_IsButtonDisabled(void *arg0);
extern "C" s32 SeasonPlayerEdit_CloseSession(...);
extern "C" s32 Screen_SetState(...);
extern "C" void SeasonPlayerEdit_SetSelectedPlayer(u8 *arg0, s16 arg1);
extern "C" s32 Input_IsPreviousTabPressed(...);
extern "C" void SeasonPlayerEditSelectMenu_RefreshRoster(void *self);
extern "C" s32 Input_IsNextTabPressed(...);
#pragma cplusplus reset
#pragma dont_inline off
#pragma inline_depth(8)
int SeasonPlayerEdit_GetSession();
static inline s32 get54BA60(void) { return SeasonPlayerEdit_GetSession(); }
#pragma cplusplus on
struct W54BA60 {
    virtual int vf08();
    virtual int vf0C();
    virtual int vf10();
    virtual int vf14();
    virtual int vf18();
    virtual int vf1C();
    virtual int vf20();
    virtual int vf24();
    virtual int vf28();
    virtual int vf2C();
    virtual int vf30();
    virtual int vf34();
    virtual int vf38();
    virtual int vf3C();
    virtual int vf40();
    virtual int vf44();
    virtual int vf48();
    virtual int vf4C();
};
struct V54BA60 {
    virtual int vf08();
    virtual int vf0C();
    virtual int vf10();
    virtual int vf14();
    virtual int vf18();
    virtual int vf1C();
    virtual int vf20();
    virtual int vf24();
    virtual int vf28();
    virtual int vf2C();
    virtual int vf30();
    virtual int vf34();
    virtual int vf38();
    virtual int vf3C();
    virtual int vf40();
    virtual int vf44();
    virtual int vf48();
    virtual int vf4C();
    virtual int vf50();
    virtual int vf54();
    virtual int vf58();
    virtual int vf5C();
    virtual int vf60();
    virtual int vf64();
    virtual int vf68();
    virtual int vf6C();
    virtual int vf70();
    virtual int vf74();
    virtual int vf78();
    virtual int vf7C();
    virtual int vf80();
    virtual int vf84();
    virtual int vf88();
    virtual int vf8C();
    virtual int vf90();
    virtual int vf94();
    virtual int vf98();
    virtual int vf9C();
    virtual int vfA0();
    virtual int vfA4();
    virtual int vfA8();
    virtual int vfAC();
    virtual int vfB0();
    virtual int vfB4();
    virtual int vfB8(s32);
    virtual int vfBC();
};
struct S54BA60 : public V54BA60 {
    u8 pad[0x2BA4 - 4]; u16 m2ba4; u8 pad2[0x2BAC - 0x2BA6]; u16 h[0x2C]; s32 m2c04; s32 m2c08; W54BA60 *m2c0c; W54BA60 *m2c10;
    u8 pad3[0x2CC8 - 0x2C14]; s32 m2cc8;
};

#pragma cplusplus reset
#pragma inline_depth(smart)
#pragma dont_inline reset

extern void SeasonPlayerEdit_RestoreOriginals(void *);
extern void SeasonPlayerEditSelectMenu_RefreshRoster(void *);
extern int SeasonPlayerEdit_AreEditsUnchanged(void *);
extern void Menu_SetButtonDisabled(void *, s32);

#pragma cplusplus on

#pragma cplusplus reset
#pragma cplusplus on
typedef struct { u8 pad[0x2bac]; u16 id[1]; } S54C374;
struct V54C374 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void *m(); };
struct W54C374 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void m(s32); };

#pragma cplusplus reset


extern void *SeasonUniformNumberMenu_Create(void *);
extern void SeasonPlayerEdit_RestoreOriginals(void *);
extern void SeasonPlayerEditSelectMenu_RefreshRoster(void *);
extern int SeasonPlayerEdit_AreEditsUnchanged(void *);
extern void Menu_SetButtonDisabled(void *, s32);

extern void ListCursor_Destroy(void *, s32);

#pragma cplusplus on
struct D54C6C8 { virtual ~D54C6C8(); };
struct S54C6C8 {
    u8 pad0[0x2E54];
    D54C6C8 *m2e54, *m2e58, *a2e5c[2], *a2e64[2], *pad2e6c, *a2e70[44], *a2f20[44], *m2fd0, *a2fd4[44], *a3084[21], *m30d8, *m30dc, *m30e0;
};
#define DEL54C6C8(p) if (p) { delete p; p = 0; }
extern "C" void fn_1_E4D1C(void *);

#undef DEL54C6C8
#pragma cplusplus reset


#pragma cplusplus on

#pragma cplusplus reset

void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);
void fn_1_230268(void *);
void SeasonUniformNumberMenu_RequestFiles(void *);

void SeasonUniformNumberMenu_BuildRosterAndNumberPanel(void *);
void SeasonScreen_Build(void *);
void SeasonUniformNumberMenu_LoadOriginalNumbers(void *);

#pragma cplusplus on

#pragma cplusplus reset

extern void *Season_GetMode(void);
extern s32 PageArrows_GetIndex(void *);
extern void Menu_SetButtonDisabled(void *, s32);
extern void SeasonUniformNumberMenu_RefreshRosterNumbers(void *);
#pragma cplusplus on
#define VSLOT4(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3();
class VtObj_1_54D858 {
public:
    VSLOT4(a) VSLOT4(b) virtual void s8();
    virtual void vf2C();
    VSLOT4(c) VSLOT4(d) VSLOT4(e) VSLOT4(f) VSLOT4(g) VSLOT4(h) VSLOT4(i) VSLOT4(j) VSLOT4(k) VSLOT4(l) VSLOT4(m) VSLOT4(n)
    virtual void t0(); virtual void t1(); virtual void t2();
    virtual void vfFC(void *);
};
class VtObj54E504 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(int);
};
class VtObj54E504B {
public:
    VSLOT4(a) VSLOT4(b) VSLOT4(c) VSLOT4(d) VSLOT4(e) VSLOT4(f) VSLOT4(g) VSLOT4(h) VSLOT4(i) VSLOT4(j) VSLOT4(k) VSLOT4(l) VSLOT4(m) VSLOT4(n) virtual void s0(); virtual void s1(); virtual void s2();
    virtual void vfF4(void *, void *, void *);
};
#pragma cplusplus reset
extern void ListCursor_InitLine(void *, s32, s32, s32);
extern void *Text_GetSeasonText(s32, s32);
extern void HelpBox_SetText(void *, void *);
void SeasonUniformNumberMenu_HandleRosterInput(u8 *);
void SeasonUniformNumberMenu_UpdateNumberEditor(u8 *);
void SeasonUniformNumberMenu_ResumeRosterInput(void *);

#pragma dont_inline on
#pragma cplusplus on
class A54CBD4 { public:
    virtual void p08();
    virtual void p0C();
    virtual void p10();
    virtual void p14();
    virtual void p18();
    virtual void p1C();
    virtual void p20();
    virtual void p24();
    virtual void p28();
    virtual void p2C();
    virtual void p30();
    virtual void p34();
    virtual s32 v38();
    virtual s32 v3C();
    virtual void p40();
    virtual void p44();
    virtual void p48();
    virtual s32 v4C();
};
class O54CBD4 { public:
    virtual void p08();
    virtual void p0C();
    virtual void v10(s32);
};
class D54CBD4 { public:
    virtual void p08();
    virtual void p0C();
    virtual void p10();
    virtual void p14();
    virtual void p18();
    virtual void p1C();
    virtual void p20();
    virtual void p24();
    virtual void p28();
    virtual void p2C();
    virtual void p30();
    virtual void p34();
    virtual void p38();
    virtual void p3C();
    virtual void p40();
    virtual void v44();
    virtual void v48();
};
class S54CBD4 { public:
    virtual void p08();
    virtual void p0C();
    virtual void p10();
    virtual void p14();
    virtual void p18();
    virtual void p1C();
    virtual void p20();
    virtual void p24();
    virtual void p28();
    virtual void p2C();
    virtual void p30();
    virtual void p34();
    virtual void p38();
    virtual void p3C();
    virtual void p40();
    virtual void p44();
    virtual void p48();
    virtual void p4C();
    virtual void p50();
    virtual void p54();
    virtual void p58();
    virtual void p5C();
    virtual void p60();
    virtual void v64();
    virtual void p68();
    virtual void p6C();
    virtual void p70();
    virtual void p74();
    virtual void p78();
    virtual void p7C();
    virtual void p80();
    virtual void p84();
    virtual void p88();
    virtual void p8C();
    virtual void p90();
    virtual void p94();
    virtual void p98();
    virtual void p9C();
    virtual void pA0();
    virtual void pA4();
    virtual void pA8();
    virtual void pAC();
    virtual void pB0();
    virtual void pB4();
    virtual void pB8();
    virtual void pBC();
    virtual void pC0();
    virtual void pC4();
    virtual void pC8();
    virtual void pCC();
    virtual void pD0();
    virtual void pD4();
    virtual void pD8();
    virtual void pDC();
    virtual void pE0();
    virtual void pE4();
    virtual void pE8();
    virtual void pEC();
    virtual void pF0();
    virtual void pF4();
    virtual void pF8();
    virtual void vFC(void *);
};
extern "C" {
void HelpBox_SetText(void *, void *);
int TabbedScrollList_GetHeaderIndex(void *);
void SeasonUniformNumberMenu_SetEditingStep(void *, int);
s32 SeasonUniformNumberMenu_GetSelectedRosterIndex(void *);
void SeasonUniformNumberMenu_ResetUniformNumbers(class VtObj_1_54D858 *);
void SeasonUniformNumberMenu_RefreshRosterNumbers(void *);
int SeasonUniformNumberMenu_HasPlayersOnTab(u8 *);
void SeasonScreen_FinishWithSound(void *, int, int);
void SeasonScreen_OpenHelpOverlay(void *);
void *Text_GetSeasonText(s32, s32);
int Input_IsAcceptPressed(int);
int Input_IsCancelPressed(int);
int Input_IsDataPressed(int);
int Input_IsHelpPressed(void);
void ListCursor_SetIndex(void *, s32);
void NumberText_SetUniformNumber(void *, u16, s32);
void *Engine_GetSound(void);
void Pane_SetPos(void *, void *);
void Sound_PlayEffect(void *, s32);
extern void *promptPos54C;
}
typedef struct { u8 b[0x10]; } __attribute__((aligned(16))) B54CBD4;
extern "C" void ScrollList_SetCursorStill(void *arg0);

#pragma cplusplus reset
#pragma dont_inline reset
#pragma cplusplus on
#pragma fp_contract off
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V54CFF8;
extern "C" void SeasonUniformNumberMenu_ChangeSelectedDigit(u8 *, s32);
extern "C" void *Math_SetFourFloats(f32 *, f32, f32, f32, f32);
extern "C" f64 Math_SinOfFrame(s32);
extern "C" void Node_SetColor(void *, void *);
extern "C" void SeasonUniformNumberMenu_RefreshResetButton(u8 *arg0);

#pragma cplusplus reset
#pragma fp_contract reset

#pragma cplusplus on
extern "C" void SeasonUniformNumberMenu_ShowNumberConflictHelp(void *);
extern "C" s32 Math_IntPower(s32, s32);
typedef struct { u32 digits : 22; u32 value : 10; } Number54D39C;

#pragma cplusplus reset
#pragma cplusplus on
extern "C" s32 Team_CountRetiredNumbers(void *);
extern "C" void Team_GetRetiredNumbers(void *, s32 *);
typedef struct {
    u8 pad0[0x2C80];
    void *numbers;
    u8 pad2C84[0x58];
    s32 countA;
    s32 countB;
    u32 number[0x40];
} Screen54D55C;
extern "C" s32 Math_CountDecimalDigits(s32 arg0);
#pragma use_lmw_stmw on
#pragma function_align 4

#pragma function_align reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset



extern void *PlayerTable_GetById(u16);
extern void PackedPlayer_SetUniformNumber(void *, u32);
extern s32 Roster_CountPlayers(void);
extern s32 PageArrows_GetIndex(void *);
#pragma cplusplus on

#pragma function_align 4

#pragma function_align reset

#pragma cplusplus reset
#pragma cplusplus on
class Sprite54DA1C { public: virtual void v08(); virtual void v0C(); virtual void show(s32); };
class Panel54DA1C { public: virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual s32 editing(); };
typedef struct {
    u8 pad0[0x2CDC];
    s32 countA;
    s32 countB;
    s32 number[0x58];
    s32 shown;
    u8 pad2E48[8];
    s32 selected;
    u8 pad2E54[4];
    void *source;
    u8 pad2E5C[0x10];
    Panel54DA1C *panel;
    u8 pad2E70[0x164];
    Sprite54DA1C *digits[0x41];
    Sprite54DA1C *big;
    Sprite54DA1C *small;
} Screen54DA1C;
#define SCREEN ((Screen54DA1C *)self)
#pragma opt_common_subs off

#undef SCREEN
#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on
extern "C" u16 PackedPlayer_GetUniformNumber(void *);

#pragma cplusplus reset

#pragma cplusplus on
#pragma optimize_for_size on

#pragma optimize_for_size reset
#pragma cplusplus reset

#pragma cplusplus reset
extern void *lbl_1_data_146B68[];

/* Prepares the head-to-head standings screen. */
void *HeadToHeadMenu_Create(void *arg0) {
    u8 *p = (u8 *)arg0;
    u8 *q;
    SeasonScreen_Create(arg0);
    *(void **)p = ((u8 *)lbl_1_data_146B68);
    *(s32 *)(p + 0x2BAC) = 0;
    *(s32 *)(p + 0x2BB0) = 0x22;
    *(s32 *)(p + 0x2BB4) = 0;
    *(s32 *)(p + 0x2BB8) = 0;
    *(s32 *)(p + 0x2BBC) = -1;
    *(s32 *)(p + 0x2BC0) = -1;
    q = p + 0x2BD0;
    do {
        Math_ClearVec4(q);
        q += 0x10;
    } while (q < p + 0x2C10);
    Math_ClearVec4(p + 0x2C10);
    Math_ClearVec4(p + 0x2C20);
    Math_ClearVec4(p + 0x2C30);
    Math_ClearVec4(p + 0x2C40);
    *(s32 *)(p + 0x2C80) = 0;
    *(s32 *)(p + 0x4074) = 0;
    memset(p + 0x2C8C, 0, 0x5E8);
    memset(p + 0x3274, 0, 0x5E8);
    memset(p + 0x385C, 0, 0x5E8);
    memset(p + 0x3EEC, 0, 0x150);
    memset(p + 0x3E44, 0, 0xA8);
    memset(p + 0x403C, 0, 0x1C);
    memset(p + 0x4058, 0, 0x1C);
    memset(p + 0x4078, 0, 0xA8);
    memset(p + 0x4120, 0, 0x30);
    memset(p + 0x4150, 0, 0x5E8);
    memset(p + 0x4738, 0, 0xA8);
    memset(p + 0x47E0, 0, 0x38);
    return arg0;
}
extern void SeasonScreen_Destroy(void*, int);
/* Cleans up the head-to-head standings screen when it closes. */
void* HeadToHeadMenu_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { SeasonScreen_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}
#pragma cplusplus on
class V54E810 { public: virtual ~V54E810(); };
/* Clears the head-to-head table and its controls when leaving. */
extern "C" void HeadToHeadMenu_Release(u8 *self)
{
    s32 i;
    s32 j;
    fn_1_E4D1C(self);
    for (i = 0; i < 7; i++) {
        for (j = 0; j < 27; j++) {
            u8 *p = self + i * 0x6C + j * 4;
            if (*(V54E810 **)(p + 0x2C8C)) {
                delete *(V54E810 **)(p + 0x2C8C);
                *(V54E810 **)(p + 0x2C8C) = 0;
            }
            if (*(V54E810 **)(p + 0x2F80)) {
                delete *(V54E810 **)(p + 0x2F80);
                *(V54E810 **)(p + 0x2F80) = 0;
            }
            if (*(V54E810 **)(p + 0x3274)) {
                delete *(V54E810 **)(p + 0x3274);
                *(V54E810 **)(p + 0x3274) = 0;
            }
            if (*(V54E810 **)(p + 0x3568)) {
                delete *(V54E810 **)(p + 0x3568);
                *(V54E810 **)(p + 0x3568) = 0;
            }
            if (*(V54E810 **)(p + 0x385C)) {
                delete *(V54E810 **)(p + 0x385C);
                *(V54E810 **)(p + 0x385C) = 0;
            }
            if (*(V54E810 **)(p + 0x3B50)) {
                delete *(V54E810 **)(p + 0x3B50);
                *(V54E810 **)(p + 0x3B50) = 0;
            }
            if (*(V54E810 **)(p + 0x4150)) {
                delete *(V54E810 **)(p + 0x4150);
                *(V54E810 **)(p + 0x4150) = 0;
            }
            if (*(V54E810 **)(p + 0x4444)) {
                delete *(V54E810 **)(p + 0x4444);
                *(V54E810 **)(p + 0x4444) = 0;
            }
        }
        for (j = 0; j < 6; j++) {
            u8 *p = self + i * 0x18 + j * 4;
            if (*(V54E810 **)(p + 0x3EEC)) {
                delete *(V54E810 **)(p + 0x3EEC);
                *(V54E810 **)(p + 0x3EEC) = 0;
            }
            if (*(V54E810 **)(p + 0x3F94)) {
                delete *(V54E810 **)(p + 0x3F94);
                *(V54E810 **)(p + 0x3F94) = 0;
            }
        }
        {
            u8 *p = self + i * 4;
            if (*(V54E810 **)(p + 0x4058)) {
                delete *(V54E810 **)(p + 0x4058);
                *(V54E810 **)(p + 0x4058) = 0;
            }
            if (*(V54E810 **)(p + 0x403C)) {
                delete *(V54E810 **)(p + 0x403C);
                *(V54E810 **)(p + 0x403C) = 0;
            }
        }
    }
    if (*(V54E810 **)(self + 0x4074)) {
        delete *(V54E810 **)(self + 0x4074);
        *(V54E810 **)(self + 0x4074) = 0;
    }
    for (j = 0; j < 21; j++) {
        u8 *p = self + j * 4;
        if (*(V54E810 **)(p + 0x3E44)) {
            delete *(V54E810 **)(p + 0x3E44);
            *(V54E810 **)(p + 0x3E44) = 0;
        }
        if (*(V54E810 **)(p + 0x3E98)) {
            delete *(V54E810 **)(p + 0x3E98);
            *(V54E810 **)(p + 0x3E98) = 0;
        }
        if (*(V54E810 **)(p + 0x4078)) {
            delete *(V54E810 **)(p + 0x4078);
            *(V54E810 **)(p + 0x4078) = 0;
        }
        if (*(V54E810 **)(p + 0x40CC)) {
            delete *(V54E810 **)(p + 0x40CC);
            *(V54E810 **)(p + 0x40CC) = 0;
        }
        if (*(V54E810 **)(p + 0x4738)) {
            delete *(V54E810 **)(p + 0x4738);
            *(V54E810 **)(p + 0x4738) = 0;
        }
        if (*(V54E810 **)(p + 0x478C)) {
            delete *(V54E810 **)(p + 0x478C);
            *(V54E810 **)(p + 0x478C) = 0;
        }
    }
    for (j = 0; j < 7; j++) {
        u8 *p = self + j * 4;
        if (*(V54E810 **)(p + 0x4120)) {
            delete *(V54E810 **)(p + 0x4120);
            *(V54E810 **)(p + 0x4120) = 0;
        }
        if (*(V54E810 **)(p + 0x4138)) {
            delete *(V54E810 **)(p + 0x4138);
            *(V54E810 **)(p + 0x4138) = 0;
        }
        if (*(V54E810 **)(p + 0x47E0)) {
            delete *(V54E810 **)(p + 0x47E0);
            *(V54E810 **)(p + 0x47E0) = 0;
        }
        if (*(V54E810 **)(p + 0x47FC)) {
            delete *(V54E810 **)(p + 0x47FC);
            *(V54E810 **)(p + 0x47FC) = 0;
        }
    }
}
#pragma cplusplus reset


void HeadToHeadMenu_InstallTableStepMethod(void *, void *);
int TeamPicker_HandleInput(void *);
int Input_IsAcceptPressed(int);
int Input_IsCancelPressed(int);
/* Starts the entrance to the head-to-head standings. */
void HeadToHeadMenu_StartEnter(void) {
    fn_1_14348();
}

void *HeadToHeadMenu_Create(void *);
void *Math_SetFourFloats(f32 *, f32, f32, f32, f32);
void Node_SetColor(void *, void *);
/* Refreshes the head-to-head standings screen after it appears. */
void HeadToHeadMenu_Refresh(void *arg0) {
    SeasonScreen_Refresh(arg0);
}

/* Starts the transition out of the head-to-head standings. */
void HeadToHeadMenu_StartLeave(void) {
    fn_1_17308();
}

extern const s32 lbl_1_rodata_37198[];
/* Loads the pictures for the head-to-head standings. */
void HeadToHeadMenu_RequestFiles(void *arg0) {
    fn_1_230268(arg0);
    Scene_SetFiles(Scene_GetManager(), ((u8 *)lbl_1_rodata_37198), 1);
    SeasonScreen_RequestCommonFiles(arg0);
}
extern s32 lbl_1_data_146AB0;
/* Opens the head-to-head table on the user's division. */
void HeadToHeadMenu_Build(u8 *self) {
    void HeadToHeadMenu_FillResults(void *);
    void HeadToHeadMenu_SetTableStep(void *arg0, s32 arg1);
    void HeadToHeadMenu_BuildResultsGrid(void *);
    s32 Season_CountDivisionTeams(s32, s32);
    s32 Season_GetYearIndex();
    s32 Standings_GetDivisionRow();
    s32 Team_GetLeagueAndDivision();
    s32 Season_GetUserTeam();
    s32 *p;
    u8 i;
    u8 j;
    SeasonScreen_Build(self);
    ((void (*)(void *, s32, s32))Screen_AddTitle)(self, 0x6a7, lbl_1_data_146AB0);
    *(s32 *)(self + 0x2bac) = ((s32 (*)(void))Season_GetUserTeam)();
    ((void (*)(s32, void *, void *))Team_GetLeagueAndDivision)(*(s32 *)(self + 0x2bac), self + 0x2bb4, self + 0x2bb8);
    if (*(s32 *)(self + 0x2bb4) == 0) {
        switch (*(s32 *)(self + 0x2bb8)) {
        case 0: *(s32 *)(self + 0x2bb0) = 0x22; break;
        case 1: *(s32 *)(self + 0x2bb0) = 0x23; break;
        case 2: *(s32 *)(self + 0x2bb0) = 0x24; break;
        }
    } else if (*(s32 *)(self + 0x2bb4) == 1) {
        switch (*(s32 *)(self + 0x2bb8)) {
        case 0: *(s32 *)(self + 0x2bb0) = 0x26; break;
        case 1: *(s32 *)(self + 0x2bb0) = 0x27; break;
        case 2: *(s32 *)(self + 0x2bb0) = 0x28; break;
        }
    }
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 3; j++) {
            p = (s32 *)(self + i * 0xc + j * 4);
            p[0x2c50 / 4] = ((s32 (*)(u8, u8, u8))Standings_GetDivisionRow)(((u8 (*)(void))Season_GetYearIndex)(), i, j);
            p[0x2c68 / 4] = ((s32 (*)(u8, u8))Season_CountDivisionTeams)(i, j);
        }
    }
    ((void (*)(void *))HeadToHeadMenu_BuildResultsGrid)(self);
    ((s32 (*)())HeadToHeadMenu_FillResults)(self);
    HeadToHeadMenu_SetTableStep(self, 0);
}


#pragma cplusplus on
/* Updates the standings display and handles its current step. */
extern "C" void HeadToHeadMenu_Update(Ptmf444AF4 *arg0) {
    Screen_Update(arg0);
    (arg0->*(arg0->pmf))();
}
#pragma cplusplus reset

/* Switches between browsing results and changing the team group. */
void HeadToHeadMenu_SetTableStep(void *arg0, s32 arg1) {
    Unk146B40 tbl[1];
    *(s32 *)((u8 *)arg0 + 0x2BBC) = arg1;
    tbl[0] = ((Unk146B40 *)lbl_1_data_146B40)[arg1];
    HeadToHeadMenu_InstallTableStepMethod(arg0, tbl);
}

/* Installs the behavior for the chosen standings step. */
void HeadToHeadMenu_InstallTableStepMethod(void *__restrict arg0, void *__restrict arg1) {
    ((Unk54CB10 *)((u8 *)arg0 + 0x2B98))->v[0] = ((Unk54CB10 *)arg1)->v[0];
    ((Unk54CB10 *)((u8 *)arg0 + 0x2B98))->v[1] = ((Unk54CB10 *)arg1)->v[1];
    ((Unk54CB10 *)((u8 *)arg0 + 0x2B98))->v[2] = ((Unk54CB10 *)arg1)->v[2];
}

/* Handles the team selector and the buttons for leaving the table. */
void HeadToHeadMenu_HandleTableInput(u8 *arg0) {
    if (TeamPicker_HandleInput(*(void **)(arg0 + 0x2C80)) != 0) {
        HeadToHeadMenu_SetTableStep(arg0, 1);
    } else if (Input_IsAcceptPressed(0) != 0) {
        SeasonScreen_FinishWithSound(arg0, 1, 1);
    } else if (Input_IsCancelPressed(0) != 0) {
        SeasonScreen_FinishWithSound(arg0, 0, 1);
    }
}

s32 TeamPicker_IsMoving(void *);
s32 SeasonTeamPicker_GetTeam(void *);
void HeadToHeadMenu_FillResults(void *);
void HeadToHeadMenu_SetTableStep(void *, s32);
/* Refreshes the results after the team selector stops moving. */
void HeadToHeadMenu_RefreshAfterTeamChange(u8 *arg0) {
    if (TeamPicker_IsMoving(*(void **)(arg0 + 0x2C80)) == 0) {
        s32 r = SeasonTeamPicker_GetTeam(*(void **)(arg0 + 0x2C80));
        switch (r) {
        case 0x22:
            *(s32 *)(arg0 + 0x2BB4) = 0;
            *(s32 *)(arg0 + 0x2BB8) = 0;
            *(s32 *)(arg0 + 0x2BB0) = r;
            break;
        case 0x23:
            *(s32 *)(arg0 + 0x2BB4) = 0;
            *(s32 *)(arg0 + 0x2BB8) = 1;
            *(s32 *)(arg0 + 0x2BB0) = r;
            break;
        case 0x24:
            *(s32 *)(arg0 + 0x2BB4) = 0;
            *(s32 *)(arg0 + 0x2BB8) = 2;
            *(s32 *)(arg0 + 0x2BB0) = r;
            break;
        case 0x26:
            *(s32 *)(arg0 + 0x2BB4) = 1;
            *(s32 *)(arg0 + 0x2BB8) = 0;
            *(s32 *)(arg0 + 0x2BB0) = r;
            break;
        case 0x27:
            *(s32 *)(arg0 + 0x2BB4) = 1;
            *(s32 *)(arg0 + 0x2BB8) = 1;
            *(s32 *)(arg0 + 0x2BB0) = r;
            break;
        case 0x28:
            *(s32 *)(arg0 + 0x2BB4) = 1;
            *(s32 *)(arg0 + 0x2BB8) = 2;
            *(s32 *)(arg0 + 0x2BB0) = r;
            break;
        }
        HeadToHeadMenu_FillResults(arg0);
        HeadToHeadMenu_SetTableStep(arg0, 0);
    }
}

void fn_1_54F060(void) {
}
#pragma dont_inline off
#pragma inline_depth(8)
#pragma push
#pragma cplusplus  on
class A_54F064 { public: virtual void v08(); virtual void v0C(); virtual void v10(s32); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(s32); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C(); virtual void v50(s32, s32); };
#pragma cplusplus reset
#pragma pop
typedef struct V_54F064 { f32 x, y, z, w; } __attribute__((aligned(16))) V_54F064;
typedef struct S_54F064 {
    u8 p0[0x2ba4]; s32 cnt[4]; s32 team; s32 x2bb8; u8 p1[0x2bd0 - 0x2bbc];
    V_54F064 x2bd0, x2be0, x2bf0, x2c00, x2c10; u8 p2[0x2c84 - 0x2c20];
    void *x2c84[2]; void *a[2][7][27]; void *b[2][7][27]; void *c[2][7][27]; u8 g[0xa8]; void *e[2][7][6]; void *x403c[7]; void *x4058[7];
    u8 p3[0x4150 - 0x4074]; void *d[2][7][27]; void *f[2][21];
} S_54F064;
#pragma push
#pragma cplusplus  on
static inline void v10_54F064(void *o, s32 x) { ((A_54F064 *)o)->v10(x); }
static inline void v2C_54F064(void *o, s32 x) { ((A_54F064 *)o)->v2C(x); }
static inline void v50_54F064(void *o, s32 x, s32 y) { ((A_54F064 *)o)->v50(x, y); }
#pragma cplusplus reset
#pragma pop
/* Shows wins and losses against division, league and interleague opponents. */
void HeadToHeadMenu_FillResults(void *arg0) {

    s32 Season_CountDivisionTeams();
    s32 *Season_GetDivisionTeams();
    s32 *Season_GetLeagueTeams(s32);
    void CellBox_SetPictures(void *, s32, s32);
    void *Pane_GetPos(int);
    void Vec_Add(void *, void *, void *);
    void Pane_SetPos(void *, void *);
    void Math_ClearVec4(void *);
    void Math_CopyVec4_F118(void *, void *);
    u8 *HeadToHead_Get();
    void NumberText_SetValue(void *, s32, s32, s32);
    void StandingsNumber_StyleLowerValue(void *);
    void StandingsNumber_StyleHigherValue(void *);
    void StandingsNumber_StyleEqualValue();
    s32 Team_ListInterleagueRivals();
    void SeasonTeamCell_SetTeam(void *, s32, s32, s32);
    void TeamName_ShowTeam(void *, s32);
    s32 buf[7];
    V_54F064 v1;
    V_54F064 v2;
    V_54F064 tmp;
    s32 i;
    s32 *list;
    s32 kind;
    s32 j;
    s32 *ids;
    s32 r;
    s32 limit;
    s32 j2;
    S_54F064 *self;
    self = (S_54F064 *)arg0;
    limit = Season_CountDivisionTeams(self->team, self->x2bb8);
    list = Season_GetDivisionTeams(self->team, self->x2bb8);
    ids = Season_GetLeagueTeams(self->team);
    for (i = 0; i < 2; i++) {
        v2C_54F064(self->x2c84[i], self->team - i == 0);
        v50_54F064(self->x2c84[i], self->team - i == 0, 1);
    }
    for (r = 0; r < 7; r++) {
        if (self->team == 0) {
            kind = 0xd;
            if (r % 2 != 0) kind = 0xc;
        } else {
            kind = 0xa;
            if (r % 2 != 0) kind = 0xb;
        }
        for (j = 0; j < self->cnt[self->team]; j++) {
            if ((u32)r < limit) {
                v10_54F064(self->d[self->team][r][j], 1);
                if (list[r] == ids[j]) {

                    CellBox_SetPictures(self->d[self->team][r][j], 0, 0xe);
                    v10_54F064(self->a[self->team][r][j], 0);
                    v10_54F064(self->b[self->team][r][j], 0);
                    v10_54F064(self->c[self->team][r][j], 0);
                    v10_54F064(self->f[self->team][j], 1);
                    Vec_Add(&tmp, Pane_GetPos((int)self->d[self->team][r][j]), &self->x2c10);
                    Pane_SetPos(self->f[self->team][j], &tmp);
                } else {

                    u8 *p;
                    Math_ClearVec4(&v1);
                    CellBox_SetPictures(self->d[self->team][r][j], 0, kind);
                    p = HeadToHead_Get(list[r], ids[j]);
                    v10_54F064(self->a[self->team][r][j], 1);
                    Math_CopyVec4_F118(&v1, p[0] > 9 ? &self->x2be0 : &self->x2bd0);
                    Pane_SetPos(self->a[self->team][r][j], &v1);
                    NumberText_SetValue(self->a[self->team][r][j], p[0], 1, 0);
                    v10_54F064(self->b[self->team][r][j], 1);
                    Math_CopyVec4_F118(&v1, p[1] > 9 ? &self->x2c00 : &self->x2bf0);
                    Pane_SetPos(self->b[self->team][r][j], &v1);
                    NumberText_SetValue(self->b[self->team][r][j], p[1], 1, 0);
                    v10_54F064(self->c[self->team][r][j], 1);
                    if (p[0] < p[1]) {
                        StandingsNumber_StyleLowerValue(self->a[self->team][r][j]);
                        StandingsNumber_StyleHigherValue(self->b[self->team][r][j]);
                    } else if (p[0] > p[1]) {
                        StandingsNumber_StyleHigherValue(self->a[self->team][r][j]);
                        StandingsNumber_StyleLowerValue(self->b[self->team][r][j]);
                    } else if (p[0] == p[1]) {
                        StandingsNumber_StyleEqualValue(self->a[self->team][r][j]);
                        StandingsNumber_StyleEqualValue(self->b[self->team][r][j]);
                    }
                    if (r == 0) v10_54F064(self->f[self->team][j], 0);
                }
            } else {
                v10_54F064(self->d[self->team][r][j], 0);
            }
        }
        {

            s32 n;
            s32 k;
            n = Team_ListInterleagueRivals(list[r], buf);
            for (k = 0, j2 = self->cnt[self->team]; j2 < self->cnt[self->team] + 6; j2++, k++) {
                if ((u32)r < limit) {
                    v10_54F064(self->d[self->team][r][j2], 1);
                    if (k < n) {

                        u8 *p;
                        Math_ClearVec4(&v2);
                        p = HeadToHead_Get(list[r], buf[k]);
                        v10_54F064(self->a[self->team][r][j2], 1);
                        Math_CopyVec4_F118(&v2, p[0] > 9 ? &self->x2be0 : &self->x2bd0);
                        Pane_SetPos(self->a[self->team][r][j2], &v2);
                        NumberText_SetValue(self->a[self->team][r][j2], p[0], 1, 0);
                        v10_54F064(self->b[self->team][r][j2], 1);
                        Math_CopyVec4_F118(&v2, p[1] > 9 ? &self->x2c00 : &self->x2bf0);
                        Pane_SetPos(self->b[self->team][r][j2], &v2);
                        NumberText_SetValue(self->b[self->team][r][j2], p[1], 1, 0);
                        if (p[0] < p[1]) {
                            StandingsNumber_StyleLowerValue(self->a[self->team][r][j2]);
                            StandingsNumber_StyleHigherValue(self->b[self->team][r][j2]);
                        } else if (p[0] > p[1]) {
                            StandingsNumber_StyleHigherValue(self->a[self->team][r][j2]);
                            StandingsNumber_StyleLowerValue(self->b[self->team][r][j2]);
                        } else if (p[0] == p[1]) {
                            StandingsNumber_StyleEqualValue(self->a[self->team][r][j2]);
                            StandingsNumber_StyleEqualValue(self->b[self->team][r][j2]);
                        }
                        v10_54F064(self->c[self->team][r][j2], 1);
                        v10_54F064(self->e[self->team][r][k], 1);
                        SeasonTeamCell_SetTeam(self->e[self->team][r][k], buf[k], 2, 0);
                    } else {
                        v10_54F064(self->a[self->team][r][j2], 0);
                        v10_54F064(self->b[self->team][r][j2], 0);
                        v10_54F064(self->c[self->team][r][j2], 0);
                        v10_54F064(self->e[self->team][r][k], 0);
                    }
                } else {
                    v10_54F064(self->d[self->team][r][j2], 0);
                }
            }
        }
        if ((u32)r < limit) {
            v10_54F064(self->x4058[r], 1);
            TeamName_ShowTeam(self->x403c[r], list[r]);
        } else {
            v10_54F064(self->x4058[r], 0);
        }
    }
}


/* Applies the standings style for the lower of two numbers. */
void StandingsNumber_StyleLowerValue(void *arg0) {
    f32 v[4] __attribute__((aligned(16)));
    f32 *k = (f32 *)((u8 *)lbl_1_rodata_37198);
    NumberText_SetColor(arg0, 1);
    Node_SetColor(arg0, Math_SetFourFloats(v, k[5], k[6], k[5], k[4]));
}

/* Applies the standings style for the higher of two numbers. */
void StandingsNumber_StyleHigherValue(void *arg0) {
    f32 v[4] __attribute__((aligned(16)));
    f32 *k = (f32 *)((u8 *)lbl_1_rodata_37198);
    NumberText_SetColor(arg0, 3);
    Node_SetColor(arg0, Math_SetFourFloats(v, k[7], k[8], k[9], k[4]));
}
#pragma cplusplus on
static s32 textLayout54E = 0x4013C814;
static s32 blockTex54E[2] = { 0x40144C48, 0x40144C90 };
static s32 markTex54E = 0x40144EB0;
static s32 menuPos54E = 0x4013C780;
static s32 gridPos54E = 0x4013C784;
static s32 teamWidth54E[2] = { 0x40144D10, 0x40144D14 };
static s32 rowHeight54E[2] = { 0x40144D20, 0x40144D30 };
static s32 columnWidth54E[2] = { 0x40144D14, 0x40144D18 };
static s32 headHeight54E[2] = { 0x40144D10, 0x40144D20 };
static s32 otherWidth54E[2] = { 0x40144AEC, 0x40144AF0 };
static s32 headCentre54E = 0x40144D48;
static s32 rowCentre54E = 0x40144D50;
static s32 cell54E = 0x40144D28;
static s32 scorePos54E[4] = { 0x40144D34, 0x40144D3C, 0x40144D38, 0x40144D40 };
static s32 dashPos54E = 0x40144D44;
static s32 markPos54E[2] = { 0x40144D24, 0x40144D58 };
static s32 otherPos54E[2] = { 0x40144AEC, 0x40144B70 };
static s32 smallPos54E[2] = { 0x40144B04, 0x40144B50 };
static s32 cursorPos54E[2] = { 0x4013C788, 0x4013C78C };
typedef struct Point54E { f32 x, y, z, w; } Point54E __attribute__((aligned(16)));
extern Point54E lbl_1_bss_1E9F0;
extern "C" {
void *Math_SetRect(void *, f32, f32, f32, f32);
void *Picture_AddFromFile(void *, s32, u32, s32);
void TeamPicker_SetPos(void *, void *);
void *Math_SetPoint(void *, f32, f32);
void Math_CopyPoint(void *, void *);
void SeasonLayout_GetPictureSpanByPair(void *, void *, void *);
void SeasonLayout_GetPictureSpan(void *, s32, s32, s32);
s32 SeasonLayout_GetMarkerWidthByPair(s32, void *);
s32 SeasonLayout_GetMarkerHeightByPair(s32, void *);
void SeasonScreen_RegisterDisplayPicture(void *, void *, int);
void *CellBox_New(void *);
void *PageScrollList_New(void *, void *, s32);
void PageScrollList_Init(void *, s32, s32, void *);
void PageScrollList_SetClipRect(void *, void *);
void ScrollListBase_SetExtraRows(void *, s32);
void *SeasonTeamCell_New(void *, s32, s32);
void *SeasonTeamPicker_New(void *, void *, s32);
void SeasonTeamPicker_AddToLeague(void *, s32, s32);
void SeasonTeamPicker_SetTeam(void *, s32);
void *TeamName_Create(void *, s32, s32);
s32 Season_CountLeagueTeams(s32);
s32 *Season_GetLeagueTeams(s32);
void CellBox_SetPictures(void *, s32, s32);
void CellBox_SetWidth(void *, f32);
void SeasonTeamCell_SetTeam(void *, s32, s32, s32);
void TeamName_ShowTeam(void *, s32);
void Vec_Scale(void *, void *, f32);
void Vec_Add(void *, void *, void *);
void Vec_AddSelf(void *, void *);
}
/* Grey numbers: as many wins as losses. */
static inline void h397CA8_54F(void *arg0) {
    Point54E color;
    NumberText_SetColor(arg0, 0);
    Node_SetColor(arg0, Math_SetFourFloats(&color.x, 0.827451f, 0.827451f, 0.827451f, 1.0f));
}
class Widget54FA {
public:
    virtual void v08(); virtual void v0C(); virtual void show(s32); virtual void v14(); virtual void v18(); virtual void advance(void *);
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void setActive(s32); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
    virtual void showCursor(s32, s32);
};
struct Screen54FA {
    u8 pad0[0x2BA4];
    s32 teamCount[2];                 /* 2BA4: teams of each league */
    s32 team;                         /* 2BAC */
    s32 page;                         /* 2BB0 */
    s32 league;                       /* 2BB4 */
    s32 division;                     /* 2BB8 */
    u8 pad2BBC[0x14];
    Point54E winPos[2];               /* 2BD0: one digit, two digits */
    Point54E lossPos[2];              /* 2BF0 */
    Point54E markPos;                 /* 2C10 */
    Point54E gridStart;               /* 2C20 */
    Point54E columnStep;              /* 2C30 */
    Point54E otherStep;               /* 2C40 */
    u8 pad2C50[0x30];
    Widget54FA *menu;                 /* 2C80 */
    Widget54FA *list[2];              /* 2C84 */
    Widget54FA *wins[2][7][27];       /* 2C8C */
    Widget54FA *losses[2][7][27];     /* 3274 */
    Widget54FA *dashes[2][7][27];     /* 385C */
    Widget54FA *headNames[2][21];     /* 3E44 */
    Widget54FA *otherNames[2][7][6];  /* 3EEC */
    Widget54FA *rowNames[7];          /* 403C */
    Widget54FA *rowCells[7];          /* 4058 */
    Widget54FA *corner;               /* 4074 */
    Widget54FA *headCells[2][21];     /* 4078 */
    Widget54FA *otherCells[2][6];     /* 4120 */
    Widget54FA *cells[2][7][27];      /* 4150 */
    Widget54FA *marks[2][21];         /* 4738 */
    Widget54FA *pictures[2][7];       /* 47E0 */
};
extern "C" void MenuScreen_BuildBackground(void);
extern "C" void MenuScreen_BuildParts(void);
extern "C" void MenuScreen_HideSheet(void);
extern "C" void MenuScreen_OpenSheet(void);
extern "C" void MenuScreen_ShowSheet(void);
extern "C" void Screen_EndSheet(void);
extern "C" void Screen_ForgetChild(void);
extern "C" void Screen_GoBack(void);
extern "C" void Screen_GoToNextScene(void);
extern "C" void Screen_IsEnterOver(void);
extern "C" void Screen_IsLeaveOver(void);
extern "C" void Screen_Resume(void);
extern "C" void Screen_RunState(void);
extern "C" void Screen_SetNextScene(void);
extern "C" void Screen_ShowMainLayers(void);
extern "C" void Screen_StartBuild(void);
extern "C" void Screen_StartSlideIn(void);
extern "C" void Screen_StartSlideOut(void);
extern "C" void Screen_Suspend(void);
extern "C" void Screen_UpdateEnter(void);
extern "C" void Screen_UpdateHide(void);
extern "C" void Screen_UpdateReturn(void);
extern "C" void Screen_UpdateSheet(void);
extern "C" void Screen_WaitFiles(void);
extern "C" void SeasonScreen_AreFilesReady(void);
extern "C" void SeasonScreen_FinishPictureBuild(void);
extern "C" void SeasonScreen_HasSceneHelpMode(void);
extern "C" void SeasonScreen_Init(void);
extern "C" void SeasonScreen_UpdateHelpOverlay(void);
extern "C" void SeasonScreen_UpdateLeave(void);
extern "C" void fn_1_10CA0(void);
extern "C" void fn_1_1431C(void);
extern "C" void fn_1_14320(void);
extern "C" void fn_1_14328(void);
extern "C" void fn_1_14330(void);
extern "C" void fn_1_14334(void);
extern "C" void fn_1_14338(void);
extern "C" void fn_1_1433C(void);
extern "C" void fn_1_14340(void);
extern "C" void fn_1_14344(void);
extern "C" void fn_1_230DD0(void);
extern "C" void fn_1_34748(void);
extern "C" void SeasonScreen_UpdateSceneAudio(void);
extern "C" void SeasonScreen_GetSceneHelpMode(void);
extern "C" void ScreenBase_UpdateDone(void);
extern "C" void ScreenBase_UpdateExtraState(void);
extern "C" void ScreenBase_OnSuspend(void);
extern "C" void ScreenBase_OnResume(void);
extern "C" void UpdateTask_TryCast(void);


const s32 lbl_1_rodata_37198[3] = { 1703, 132, 0 };
__declspec(section ".rodata") f32 lbl_1_rodata_371A4 = 0.0f;
/* parts of colours that no code left in the file reads */
extern "C" const f32 lbl_1_rodata_371A8[8] = { 1.0f, 238.0f / 255.0f, 130.0f / 255.0f, 135.0f / 255.0f, 206.0f / 255.0f, 250.0f / 255.0f, 211.0f / 255.0f, 0.0f };
/* Builds the head-to-head table: a scrolling grid per league, up to 7 rows of teams against every team of the
   league plus six columns for the other one, each cell with its wins, a dash and its losses. */
extern "C" void HeadToHeadMenu_BuildResultsGrid(void *arg0) {
    s32 league;
    s32 i;
    s32 color;
    s32 column;
    s32 other;
    s32 row;
    Screen54FA *self = (Screen54FA *)arg0;
    Point54E start, headCentre, rowCentre, otherPos, smallPos, rowOrigin, rowStep, dashPos, window, place;
    Point54E menuPos, markPos, gridStart, columnStep, otherStep, win1, win2, loss1, loss2, rowPlace, rowOffset, cellPlace, cellOffset;
    f32 teamWidth, rowHeight, columnWidth, headHeight, otherWidth;
    self->menu = (Widget54FA *)SeasonTeamPicker_New(self, Screen_GetLayer(self, 0xC), 0xF);
    SeasonLayout_GetPicturePosition(&menuPos, (void *)0x6A7, menuPos54E);
    TeamPicker_SetPos(self->menu, &menuPos);
    SeasonTeamPicker_AddToLeague(self->menu, 0, 0x22);
    SeasonTeamPicker_AddToLeague(self->menu, 0, 0x23);
    SeasonTeamPicker_AddToLeague(self->menu, 0, 0x24);
    SeasonTeamPicker_AddToLeague(self->menu, 1, 0x26);
    SeasonTeamPicker_AddToLeague(self->menu, 1, 0x27);
    SeasonTeamPicker_AddToLeague(self->menu, 1, 0x28);
    SeasonTeamPicker_SetTeam(self->menu, self->page);
    SeasonLayout_GetPicturePosition(&start, (void *)0x6A7, gridPos54E);
    teamWidth = SeasonLayout_GetMarkerWidthByPair(0x6A7, teamWidth54E);
    rowHeight = SeasonLayout_GetMarkerHeightByPair(0x6A7, rowHeight54E);
    columnWidth = SeasonLayout_GetMarkerWidthByPair(0x6A7, columnWidth54E);
    headHeight = SeasonLayout_GetMarkerHeightByPair(0x6A7, headHeight54E);
    otherWidth = SeasonLayout_GetMarkerWidthByPair(0x6A7, otherWidth54E);
    SeasonLayout_GetPictureSpan(&headCentre, 0x6A7, columnWidth54E[0], headCentre54E);
    SeasonLayout_GetPictureSpan(&rowCentre, 0x6A7, headHeight54E[1], rowCentre54E);
    SeasonLayout_GetPictureSpanByPair(&otherPos, (void *)0x6A7, otherPos54E);
    SeasonLayout_GetPictureSpanByPair(&smallPos, (void *)0x6A7, smallPos54E);
    SeasonLayout_GetPictureSpanByPair(&markPos, (void *)0x6A7, markPos54E);
    Math_CopyVec4_F118(&self->markPos, &markPos);
    Math_CopyVec4_F118(&self->gridStart, Math_SetPoint(&gridStart, start.x + teamWidth, start.y));
    Math_CopyVec4_F118(&self->columnStep, Math_SetPoint(&columnStep, columnWidth, lbl_1_rodata_371A4));
    Math_CopyVec4_F118(&self->otherStep, Math_SetPoint(&otherStep, otherWidth, lbl_1_rodata_371A4));
    Math_SetPoint(&rowOrigin, lbl_1_rodata_371A4, headHeight);
    Math_SetPoint(&rowStep, lbl_1_rodata_371A4, rowHeight);
    SeasonLayout_GetPictureSpan(&dashPos, 0x6A7, cell54E, dashPos54E);
    SeasonLayout_GetPictureSpan(&win1, 0x6A7, cell54E, scorePos54E[0]);
    Math_CopyVec4_F118(&self->winPos[0], &win1);
    SeasonLayout_GetPictureSpan(&win2, 0x6A7, cell54E, scorePos54E[1]);
    Math_CopyVec4_F118(&self->winPos[1], &win2);
    SeasonLayout_GetPictureSpan(&loss1, 0x6A7, cell54E, scorePos54E[2]);
    Math_CopyVec4_F118(&self->lossPos[0], &loss1);
    SeasonLayout_GetPictureSpan(&loss2, 0x6A7, cell54E, scorePos54E[3]);
    Math_CopyVec4_F118(&self->lossPos[1], &loss2);
    self->corner = (Widget54FA *)CellBox_New(Screen_GetLayer(self, 0xB));
    Pane_SetRoot(self->corner, 0);
    CellBox_SetPictures(self->corner, 0, 0);
    CellBox_SetWidth(self->corner, teamWidth);
    Pane_SetPos(self->corner, &start);
    self->pictures[0][0] = (Widget54FA *)Picture_AddFromFile(self->corner, 0x6A7, blockTex54E[0], 0);
    Pane_SetRoot(self->pictures[0][0], 0);
    for (row = 0; row < 7; row++) {
        self->rowCells[row] = (Widget54FA *)CellBox_New(self->corner);
        Pane_SetRoot(self->rowCells[row], 0);
        CellBox_SetPictures(self->rowCells[row], 0, 0xE);
        CellBox_SetWidth(self->rowCells[row], teamWidth);
        Vec_Scale(&rowOffset, &rowStep, row);
        Vec_Add(&rowPlace, &rowOrigin, &rowOffset);
        Pane_SetPos(self->rowCells[row], &rowPlace);
        self->rowNames[row] = (Widget54FA *)TeamName_Create(self->rowCells[row], 1, 1);
        Pane_SetRoot(self->rowNames[row], 0);
        Pane_SetPos(self->rowNames[row], &rowCentre);
        TeamName_ShowTeam(self->rowNames[row], 0);
    }
    Math_SetRect(&window, self->gridStart.x, self->gridStart.y, lbl_1_bss_1E9F0.x, lbl_1_bss_1E9F0.y);
    for (league = 0; league < 2; league++) {
        s32 *ids;
        self->teamCount[league] = Season_CountLeagueTeams(league);
        ids = Season_GetLeagueTeams(league);
        self->list[league] = (Widget54FA *)PageScrollList_New(self, Screen_GetLayer(self, 0xB), 1);
        PageScrollList_Init(self->list[league], 3, self->teamCount[league] + 6, &self->otherStep);
        ScrollListBase_SetExtraRows(self->list[league], 3);
        ScrollListBase_AddScrollBarByIds(self->list[league], 0x6A7, cursorPos54E, 1);
        Math_CopyPoint(&place, &self->gridStart);
        for (i = 0; i < self->teamCount[league]; i++) {
            self->headCells[league][i] = (Widget54FA *)CellBox_New(ScrollListBase_GetContentNode(self->list[league]));
            Pane_SetRoot(self->headCells[league][i], 0);
            CellBox_SetPictures(self->headCells[league][i], 0, 0);
            CellBox_SetWidth(self->headCells[league][i], columnWidth);
            Pane_SetPos(self->headCells[league][i], &place);
            Vec_AddSelf(&place, &self->columnStep);
            ((void (*)(void *, void *, s32))ScrollListBase_AddRowNode)(self->list[league], self->headCells[league][i], 0);
            self->list[league]->advance(&self->columnStep);
            self->headNames[league][i] = (Widget54FA *)SeasonTeamCell_New(self->headCells[league][i], 0, 0);
            Pane_SetRoot(self->headNames[league][i], 0);
            Pane_SetPos(self->headNames[league][i], &headCentre);
            SeasonTeamCell_SetTeam(self->headNames[league][i], ids[i], 2, 0);
        }
        for (i = 0; i < 6; i++) {
            self->otherCells[league][i] = (Widget54FA *)CellBox_New(ScrollListBase_GetContentNode(self->list[league]));
            Pane_SetRoot(self->otherCells[league][i], 0);
            CellBox_SetPictures(self->otherCells[league][i], 0, 0);
            CellBox_SetWidth(self->otherCells[league][i], otherWidth);
            Pane_SetPos(self->otherCells[league][i], &place);
            Vec_AddSelf(&place, &self->otherStep);
            ((void (*)(void *, void *, s32))ScrollListBase_AddRowNode)(self->list[league], self->otherCells[league][i], 0);
            self->list[league]->advance(&self->otherStep);
            Widget54FA *picture = (Widget54FA *)Picture_AddFromFile(self->otherCells[league][i], 0x6A7, blockTex54E[1], 0);
            /* the first picture of the table is the corner's, so these start at the second */
            {
                Screen54FA *const &line = (Screen54FA *)((u8 *)self + league * sizeof(self->pictures[0]));
                const s32 &next = i * 4 + 4;
                *(Widget54FA **)((u8 *)line->pictures[0] + next) = picture;
            }
            Pane_SetRoot(picture, 0);
            {
                const s32 &next = i * 4 + 4;
                Pane_SetPos(*(Widget54FA **)((u8 *)self->pictures[league] + next), &otherPos);
            }
        }
        PageScrollList_SetClipRect(self->list[league], &window);
        self->list[league]->setActive(self->league - league == 0);
        self->list[league]->showCursor(self->league - league == 0, 1);
        SeasonScreen_RegisterDisplayPicture(self, self->list[league], 1);
        for (i = 0; i < 7; i++) {
            if (league == 0) {
                color = i % 2 ? 12 : 13;
            } else {
                color = i % 2 ? 11 : 10;
            }
            for (column = 0; column < self->teamCount[league] + 6; column++) {
                f32 width;
                if (column < self->teamCount[league]) {
                    width = columnWidth;
                    self->cells[league][i][column] = (Widget54FA *)CellBox_New(self->headCells[league][column]);
                } else {
                    width = otherWidth;
                    self->cells[league][i][column] = (Widget54FA *)CellBox_New(self->otherCells[league][column - self->teamCount[league]]);
                }
                Pane_SetRoot(self->cells[league][i][column], 0);
                CellBox_SetPictures(self->cells[league][i][column], 0, color);
                CellBox_SetWidth(self->cells[league][i][column], width);
                Vec_Scale(&cellOffset, &rowStep, i);
                Vec_Add(&cellPlace, &rowOrigin, &cellOffset);
                Pane_SetPos(self->cells[league][i][column], &cellPlace);
                self->dashes[league][i][column] = (Widget54FA *)NumberText_Create(self->cells[league][i][column], 0, 0x10);
                Pane_SetRoot(self->dashes[league][i][column], 0);
                NumberText_SetAlign(self->dashes[league][i][column], 1);
                Pane_SetPos(self->dashes[league][i][column], &dashPos);
                NumberText_SetValue(self->dashes[league][i][column], 0, 1, 1);
                self->dashes[league][i][column]->show(0);
                self->wins[league][i][column] = (Widget54FA *)NumberText_Create(self->cells[league][i][column], 0, 0x10);
                Pane_SetRoot(self->wins[league][i][column], 0);
                NumberText_SetAlign(self->wins[league][i][column], 1);
                Pane_SetPos(self->wins[league][i][column], &self->winPos[0]);
                NumberText_SetValue(self->wins[league][i][column], 0, 1, 0);
                self->wins[league][i][column]->show(0);
                self->losses[league][i][column] = (Widget54FA *)NumberText_Create(self->cells[league][i][column], 0, 0x10);
                Pane_SetRoot(self->losses[league][i][column], 0);
                NumberText_SetAlign(self->losses[league][i][column], 1);
                Pane_SetPos(self->losses[league][i][column], &self->lossPos[0]);
                NumberText_SetValue(self->losses[league][i][column], 0, 1, 0);
                self->losses[league][i][column]->show(0);
                if (self->teamCount[league] <= column) {
                    other = column - self->teamCount[league];
                    self->otherNames[league][i][other] = (Widget54FA *)SeasonTeamCell_New(self->cells[league][i][column], 0, 0);
                    Pane_SetRoot(self->otherNames[league][i][other], 0);
                    Pane_SetPos(self->otherNames[league][i][other], &smallPos);
                    self->otherNames[league][i][other]->show(0);
                }
            }
        }
        for (i = 0; i < self->teamCount[league]; i++) {
            self->marks[league][i] = (Widget54FA *)Picture_AddFromFile(self->headCells[league][i], 0x6A7, markTex54E, 0);
            Pane_SetRoot(self->marks[league][i], 0);
        }
    }
}
#pragma cplusplus reset

extern u8 lbl_1_data_146918[];

void *lbl_1_data_146B40[10] = {
    0, (void *)0xffffffff, (void *)HeadToHeadMenu_HandleTableInput, 0, (void *)0xffffffff,
    (void *)HeadToHeadMenu_RefreshAfterTeamChange, 0, (void *)0xffffffff, (void *)fn_1_54F060, 0
};
void *lbl_1_data_146B68[72] = {
    0, 0, (void *)HeadToHeadMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)HeadToHeadMenu_Release, (void *)SeasonScreen_Init, (void *)SeasonScreen_AreFilesReady,
    (void *)HeadToHeadMenu_RequestFiles, (void *)Screen_WaitFiles, (void *)Screen_StartBuild,
    (void *)HeadToHeadMenu_Build, (void *)Screen_UpdateEnter, (void *)HeadToHeadMenu_Update,
    (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet,
    (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay, (void *)Screen_UpdateHide, (void *)fn_1_230DD0,
    (void *)Screen_UpdateReturn, (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet,
    (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume,
    (void *)HeadToHeadMenu_StartEnter, (void *)fn_1_14344, (void *)HeadToHeadMenu_Refresh,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)HeadToHeadMenu_StartLeave, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut,
    (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack,
    (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C,
    (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, (void *)SeasonScreen_UpdateSceneAudio,
    (void *)fn_1_34748, (void *)SeasonScreen_BuildSceneHelp, (void *)SeasonScreen_HasSceneHelpMode,
    (void *)SeasonScreen_GetSceneHelpMode, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
Point54E lbl_1_bss_1E9F0;
