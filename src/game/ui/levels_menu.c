/* Functions from 0x00540674 to 0x0055065C of ovl_main, found by decomp-toolkit. */
typedef struct Obj541 { void **vt; } Obj541;
#include "common.h"
s32 RosterScrollList_GetSelectedEntry(u8 *arg0);
void ScrollList_SetCursorStill(void *arg0);
typedef struct { s32 a, b, c; } L5BB54_Vec;
extern u8 lbl_1_data_146918[];
struct T54863C { s32 a, b, c; };
struct TT54863C { struct T54863C t[5]; };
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
extern Unk146B40 lbl_1_data_146B40[];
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
extern void *lbl_1_data_1466E0[];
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
extern Unk54CB10Tbl stateMethods54C;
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
extern "C" void Window_Clear(void *);
extern "C" void Pane_Destroy(void *, s32);
extern "C" void Memory_Delete(void *);
struct Head541364 { s32 *vt; VObjDel44E4D4 *next; Head541364 *prev; };
struct List541364 { s32 *vt; s32 size; s32 cap; s32 n; Head541364 head; };
static inline void HeadInit541364(Head541364 *h) { h->next = 0; }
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

#pragma cplusplus reset


#pragma cplusplus on

#pragma cplusplus reset

extern void Pane_SetRoot(void *, int);

#pragma cplusplus on
class Obj541B {
public:
    virtual void vf08(int);
};

#pragma cplusplus reset
#pragma inline_depth(8)
#pragma cplusplus on
extern "C" void SeasonLayout_GetIntegerBounds(void *, s32, s32, s32);
extern "C" void *Screen_CreatePanel(void *, s32);
extern "C" void Panel_SetPalette(void *, void *);
extern "C" void Pane_SetPosXY(void *, f32, f32);
extern "C" void *Memory_NewInHeap(s32, s32);
class Sprite54238C { public: virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(f32, f32); };
struct Block54238C { s32 *vt; Block54238C *next; Block54238C *prev; void *data[64]; };
struct Deque54238C { s32 *vt; s32 size; s32 cap; s32 count; s32 *headVt; Block54238C *next; Block54238C *prev; };
struct Rect54238C { s32 x0, y0, x1, y1; };
static inline s32 Abs54238C(s32 v) { return v < 0 ? -v : v; }
static inline Block54238C *NewBlock54238C(void) {
    Block54238C *b = (Block54238C *)Memory_NewInHeap(0x10c, 1);
    if (b != 0) {
        b->vt = lbl_1_data_15AB4;
        b->prev = b;
        b->next = b;
    }
    return b;
}
static inline void Push54238C(Deque54238C *q, void *p) {
    q->prev->data[q->count] = p;
    q->size++;
    q->count++;
    if (q->count >= 0x40) {
        Block54238C *b = NewBlock54238C();
        if (b != 0) {
            b->prev = q->prev;
            b->next = (Block54238C *)&q->headVt;
            q->prev->next = b;
            q->prev = b;
            q->cap++;
            q->count = 0;
        }
    }
}

#pragma cplusplus reset
#pragma inline_depth(smart)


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
#pragma inline_depth(8)
#pragma cplusplus on
extern "C" void Picture_SetData(void *, void *);
extern "C" void *SurfBuilder_Build(void *, s32);
extern "C" void *Memory_NewInHeap(s32, s32);
struct Block543794 { s32 *vt; Block543794 *next; Block543794 *prev; void *data[64]; };
struct Deque543794 { s32 *vt; s32 size; s32 cap; s32 count; s32 *headVt; Block543794 *next; Block543794 *prev; };
struct Owner543794 { u8 pad0[0xDC]; Deque543794 shown; u8 padF8[0x1FC - 0xF8]; Deque543794 spare; u8 pad218[0x43C - 0x218]; u8 pooled; u8 last; };
static inline Block543794 *NewBlockA543794(void) {
    Block543794 *b = (Block543794 *)Memory_NewInHeap(0x10c, 1);
    if (b != 0) {
        b->vt = lbl_1_data_15A84;
        b->prev = b;
        b->next = b;
    }
    return b;
}
static inline void PushA543794(Deque543794 *q, void *p) {
    q->prev->data[q->count] = p;
    q->size++;
    q->count++;
    if (q->count >= 0x40) {
        Block543794 *b = NewBlockA543794();
        if (b != 0) {
            b->prev = q->prev;
            b->next = (Block543794 *)&q->headVt;
            q->prev->next = b;
            q->prev = b;
            q->cap++;
            q->count = 0;
        }
    }
}
static inline Block543794 *NewBlockB543794(void) {
    Block543794 *b = (Block543794 *)Memory_NewInHeap(0x10c, 1);
    if (b != 0) {
        b->vt = lbl_1_data_15A9C;
        b->prev = b;
        b->next = b;
    }
    return b;
}
static inline void PushB543794(Deque543794 *q, void *p) {
    q->prev->data[q->count] = p;
    q->size++;
    q->count++;
    if (q->count >= 0x40) {
        Block543794 *b = NewBlockB543794();
        if (b != 0) {
            b->prev = q->prev;
            b->next = (Block543794 *)&q->headVt;
            q->prev->next = b;
            q->prev = b;
            q->cap++;
            q->count = 0;
        }
    }
}
static inline void *Get543794(Deque543794 *q, u32 idx) {
    u32 n = idx >> 6;
    u32 m = idx & 0x3f;
    Block543794 *b = (Block543794 *)&q->headVt;
    u32 i;
    for (i = 0; i < n; i++) b = b->next;
    return b->data[m];
}

#pragma cplusplus reset
#pragma inline_depth(smart)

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

#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset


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

extern void *lbl_1_data_1465C8[];

/* Sets up the major and minor league roster screen with its cursors, lists, and counters. */
void * LevelsMenu_Create(void * self_) {
    void MessageDialogHolder_Init(int* arg0, int arg1);
    s32 WindowHolder_InitNull();
    void MenuButtonHolder_InitNull(void *arg0);
    s32 NumberTextHolder_Init();
    s32 PictureHolder_Init();
    void *LevelList_Destroy(void *arg0, int arg1);
    void *LevelList_Create(void *arg0);
    s32 YesNoWindowHolder_Init();
    void CursorFrameHolder_InitNull(void *arg0);
    u8 * self = (u8 *)self_;
    SeasonScreen_Create(self);
    *(void **)self = ((u8 *)lbl_1_data_1465C8);
    __construct_array(self + 0x2ba0, CursorFrameHolder_InitNull, CursorFrameHolder_Destroy, 4, 2);
    ((void (*)(void *, s32))YesNoWindowHolder_Init)(self + 0x2ba8, 0);
    *(s32 *)(self + 0x2be4) = -1;
    __construct_array(self + 0x2bec, ListCursor_Create, ListCursor_Destroy, 0x6c, 2);
    *(u8 *)(self + 0x2d4c) = 0;
    __construct_array(self + 0x2d50, LevelList_Create, LevelList_Destroy, 0x20, 3);
    WindowHolder_Init(self + 0x2dbc, 0);
    ((void (*)(void *, s32))PictureHolder_Init)(self + 0x2dc0, 0);
    WindowHolder_Init(self + 0x2dc4, 0);
    ((void (*)(void *, s32))NumberTextHolder_Init)(self + 0x2dc8, 0);
    __construct_array(self + 0x2dcc, MenuButtonHolder_InitNull, MenuButtonHolder_Destroy, 4, 2);
    __construct_array(self + 0x2dd4, WindowHolder_InitNull, WindowHolder_Destroy, 4, 2);
    __construct_array(self + 0x2ddc, NumberTextHolder_InitNull, NumberTextHolder_Destroy, 4, 10);
    CursorFrameHolder_Init(self + 0x2e04, 0);
    MessageDialogHolder_Init((int *)(self + 0x2e08), 0);
    memset(self + 0x2cc8, 0, 8);
    memset(self + 0x2cd0, 0, 8);
    memset(self + 0x2cc4, 0, 2);
    memset(self + 0x2e0c, 0, 8);
    memset(self + 0x2b98, 0, 8);
    return self;
}


/* Clears a menu button holder before it owns a button. */
void MenuButtonHolder_InitNull(void *arg0) {
    MenuButtonHolder_Init(arg0, 0);
}

extern void CursorFrameHolder_Init(void *, int);
/* Clears a cursor frame holder before it owns a cursor. */
void CursorFrameHolder_InitNull(void *arg0) {
    CursorFrameHolder_Init(arg0, 0);
}

/* Initializes an empty player list for a roster level column. */
void *LevelList_Create(void *arg0) {
    *(void **)arg0 = ((u8 *)lbl_1_data_1466E0);
    LevelListSentinel_Create((char *)arg0 + 4);
    *(int *)((char *)arg0 + 0x1c) = 0;
    return arg0;
}

extern void *lbl_1_data_1466F0[];
void *LevelListSentinel_Create(void *);
void LevelListNodeBase_Init(void *);
/* Initializes the sentinel node of a roster level player list. */
void *LevelListSentinel_Create(void *arg0) {
    LevelListNodeBase_Init(arg0);
    *(void **)arg0 = ((unsigned char *)lbl_1_data_1466F0);
    *(void **)((char *)arg0 + 8) = arg0;
    *(void **)((char *)arg0 + 4) = arg0;
    return arg0;
}

extern s32 lbl_1_data_146708[];
/* Initializes the base link object of a roster list node. */
void LevelListNodeBase_Init(void *arg0) {
    *(void **)arg0 = ((unsigned char *)lbl_1_data_146708);
}

extern void* LevelListNodeBase_Destroy(void*, int);
extern void fn_1_5480C0(void*);
/* Cleans up the sentinel node of a roster level player list. */
void* LevelListSentinel_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { LevelListNodeBase_Destroy(arg0, 0); if (arg1 > 0) fn_1_5480C0(arg0); } return arg0;
}

extern void *lbl_1_data_1466E0[];
void fn_1_5480C0(void *arg0) {
    Memory_Delete(arg0);
}

#pragma dont_inline on
/* Empties and cleans up a roster level player list. */
void *LevelList_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_1466E0);
        LevelList_Clear(arg0);
        *(int *)((char *)arg0 + 8) = 0;
        *(int *)((char *)arg0 + 0xc) = 0;
        LevelListSentinel_Destroy((char *)arg0 + 4, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma dont_inline reset
void LevelList_Clear(void *);
void LevelList_PopBack(void *);
void LevelList_GetEnd(void *, void *);
void LevelList_GetFirst(void *, void *);
/* Empties the list of players of the majors and minors screen. */
void LevelList_Clear(void *arg0) {
    void *begin;
    void *end;
    while ((LevelList_GetEnd)(&end, arg0), (LevelList_GetFirst)(&begin, arg0), LevelList_IsNotEnd(&begin, &end))
        LevelList_PopBack(arg0);
}

#pragma cplusplus on
/* Removes and deletes the last player node from a roster level list. */
extern "C" void LevelList_PopBack(void *arg0) {
    s32 *list = (s32 *)arg0;
    u8 *sentinel = (u8 *)list + 4;
    u8 *node = (u8 *)list[2];
    *(u8 **)(*(u8 **)(node + 4) + 8) = sentinel;
    list[2] = *(s32 *)(list[2] + 4);
    if (node != sentinel) {
        *(s32 *)(node + 8) = 0;
        *(s32 *)(node + 4) = 0;
        delete (VObj54819C *)node;
    }
    list[7]--;
}
#pragma cplusplus reset

void LevelListIter_Init(int* arg0, int arg1);
/* Goes to the first player of the list of the majors and minors screen. */
void LevelList_GetFirst(void *arg0, void *arg1) {
    LevelListIter_Init((int *)arg0, *(int *)((char *)arg1 + 0xC));
}

/* Gives the end of the list of the majors and minors screen. */
void LevelList_GetEnd(void *arg0, void *arg1) {
    LevelListIter_Init((int *)arg0, (int)((char *)arg1 + 4));
}

/* Initializes a roster list iterator with a node pointer. */
void LevelListIter_Init(int* arg0, int arg1) { *arg0 = arg1; }

/* Tells if two places of the list of the majors and minors screen are different, to know when it ends. */
int LevelList_IsNotEnd(void *arg0, void *arg1) { return *(int *)arg0 != *(int *)arg1; }

/* Destroys the screen that moves players between the majors and the minors. */
void *LevelsMenu_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        MessageDialogHolder_Destroy((u8 *)arg0 + 0x2E08, -1);
        CursorFrameHolder_Destroy((u8 *)arg0 + 0x2E04, -1);
        __destroy_arr((u8 *)arg0 + 0x2DDC, NumberTextHolder_Destroy, 4, 10);
        __destroy_arr((u8 *)arg0 + 0x2DD4, WindowHolder_Destroy, 4, 2);
        __destroy_arr((u8 *)arg0 + 0x2DCC, MenuButtonHolder_Destroy, 4, 2);
        NumberTextHolder_Destroy((u8 *)arg0 + 0x2DC8, -1);
        WindowHolder_Destroy((u8 *)arg0 + 0x2DC4, -1);
        PictureHolder_Destroy((u8 *)arg0 + 0x2DC0, -1);
        WindowHolder_Destroy((u8 *)arg0 + 0x2DBC, -1);
        __destroy_arr((u8 *)arg0 + 0x2D50, LevelList_Destroy, 0x20, 3);
        __destroy_arr((u8 *)arg0 + 0x2BEC, ListCursor_Destroy, 0x6C, 2);
        YesNoWindowHolder_Destroy((u8 *)arg0 + 0x2BA8, -1);
        __destroy_arr((u8 *)arg0 + 0x2BA0, CursorFrameHolder_Destroy, 4, 2);
        SeasonScreen_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern void fn_1_14348(void);
#pragma cplusplus on
/* Hides the top button cursor as the roster level screen prepares to appear. */
extern "C" void LevelsMenu_OnEnter(void *arg0) {
    ((void (*)(void *))fn_1_14348)(arg0);
    CursorFrameHolder_Access((char *)arg0 + 0x2E04)->vf10(0);
}

/* Shows the top button cursor once the roster level screen opens. */
extern "C" void LevelsMenu_OnOpen(void *arg0) {
    SeasonScreen_Refresh(arg0);
    CursorFrameHolder_Access((char *)arg0 + 0x2E04)->vf10(1);
}

#pragma cplusplus on
extern "C" void fn_1_17308(void);
#pragma cplusplus reset
/* Hides the top button cursor as the roster level screen closes. */
extern "C" void LevelsMenu_OnLeave(void *arg0) {
    ((void (*)(void *))fn_1_17308)(arg0);
    CursorFrameHolder_Access((char *)arg0 + 0x2E04)->vf10(0);
}

extern "C" void fn_1_230268(void *);
extern "C" void *Scene_GetManager(void);
extern "C" void Scene_SetFiles(void *, void *, s32);
extern "C" void SeasonScreen_RequestRosterFiles(void *);
const s32 fileIds54846C[2] = { 0xC5F, 0 };
/* Loads the graphics archive needed by the roster level screen. */
extern "C" void LevelsMenu_LoadFiles(void *arg0) {
    fn_1_230268(arg0);
    Scene_SetFiles(Scene_GetManager(), (void *)fileIds54846C, 1);
    SeasonScreen_RequestRosterFiles(arg0);
}

/* Builds the screen that moves players between the majors and the minors. */
extern "C" void LevelsMenu_BuildStep(void *arg0) {
    SeasonScreen_Build(arg0);
    Screen_AddTitle(arg0, 0xC5F, lbl_1_data_1465B8);
    LevelsMenu_BuildParts(arg0);
    LevelsMenu_InitRoster(arg0);
}

/* Puts the help of the buttons on the majors and minors screen. */
extern "C" void LevelsMenu_BuildHelpBar(u8 *arg0) {
    if (Match_IsSeasonMode() != 0 && *(s32 *)(arg0 + 0x2D48) == 0) {
        Season_GetCalendar();
        if (Season_IsSeptember() != 0) {
            Screen_ClearHelpBar(arg0);
            SeasonScreen_AddConfiguredHelpButtons(arg0, SeasonHelpSet_GetSeptemberLevels());
            Screen_FinishHelpBar(arg0);
            return;
        }
    }
    SeasonScreen_BuildSceneHelp(arg0);
}

/* Updates the roster level screen and runs its active input state. */
extern "C" void LevelsMenu_Update(VtObj548 *arg0) {
    Screen_Update(arg0);
    (arg0->*(*(void (VtObj548::**)())((char *)arg0 + 0x2BD8)))();
}

/* Applies all major and minor league moves and leaves the screen. */
extern "C" int LevelsMenu_ApplyAndExit(VtObj548 *arg0) {
    arg0->vf108((char *)arg0 + 0x2D50, (char *)arg0 + 0x2D70);
    SeasonScreen_FinishWithSound(arg0, 1, 1);
    return 1;
}

/* Leaves the roster level screen without saving any moves. */
extern "C" int LevelsMenu_CancelAndExit(void *arg0) {
    SeasonScreen_FinishWithSound(arg0, 0, 1);
    return 1;
}

extern "C" void LevelsMenu_SetStepFunc(void *, s32 *);
#pragma dont_inline on
#pragma use_lmw_stmw on
extern "C" void LevelsMenu_MoveCursor(u8 *arg0);
extern "C" void LevelsMenu_UpdateListInput(u8 *arg0);
extern "C" void LevelsMenu_UpdateSwapInput(void *arg0);
extern "C" void LevelsMenu_WaitWarningClose(u8 *arg0);
extern "C" void LevelsMenu_WaitConfirmYesNo(u8 *arg0);
__declspec(section ".rodata") static struct TT54863C stateSteps54863C = { {
    { 0, -1, (s32)LevelsMenu_MoveCursor }, { 0, -1, (s32)LevelsMenu_UpdateListInput }, { 0, -1, (s32)LevelsMenu_UpdateSwapInput }, { 0, -1, (s32)LevelsMenu_WaitWarningClose }, { 0, -1, (s32)LevelsMenu_WaitConfirmYesNo } } };
/* Switches the roster level screen to a new interaction state. */
extern "C" void LevelsMenu_SetState(void *arg0, s32 arg1) {
    struct TT54863C tbl;
    struct T54863C sel;
    *(s32 *)((char *)arg0 + 0x2BE4) = arg1;
    tbl = stateSteps54863C;
    sel = tbl.t[arg1];
    LevelsMenu_SetStepFunc(arg0, (s32 *)&sel);
}
#pragma use_lmw_stmw reset

/* Installs the active state update handler for the roster level screen. */
extern "C" void LevelsMenu_SetStepFunc(void *__restrict arg0, s32 *__restrict arg1) {
    s32 *__restrict dst = (s32 *)((u8 *)arg0 + 0x2BD8);
    dst[0] = arg1[0];
    dst[1] = arg1[1];
    dst[2] = arg1[2];
}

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
/* Reads the buttons of the majors and minors screen: moves, changes column, accepts or goes back. */
extern "C" void LevelsMenu_MoveCursor(u8 *arg0) {
    if (((VtObj_1_5449E8 *)*(void **)(arg0 + 0x2E0C))->vf3C() != 0 || ((VtObj_1_5449E8 *)*(void **)(arg0 + 0x2E10))->vf3C() != 0) {
        return;
    }
    if (Input_IsUpPressed(0) != 0) {
        RosterScrollList_GoToBottom(*(void **)(arg0 + 0x2E0C));
        RosterScrollList_GoToBottom(*(void **)(arg0 + 0x2E10));
        LevelsMenu_ChangeMode(arg0, 0);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (Input_IsDownPressed(0) != 0) {
        LevelsMenu_ChangeMode(arg0, 0);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (Input_IsLeftPressed(0) != 0) {
        if (ListCursor_MoveLeft(arg0 + 0x2BEC) != 0) {
            LevelsMenu_SetFocusArea(arg0, 1);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsRightPressed(0) != 0) {
        if (ListCursor_MoveRight(arg0 + 0x2BEC) != 0) {
            LevelsMenu_SetFocusArea(arg0, 1);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsAcceptPressed(0) != 0) {
        int sel = ListCursor_GetIndex(arg0 + 0x2BEC);
        if (sel == 0) {
            if (arg0[0x2CEC] != 0) {
                Sound_PlayEffect(Engine_GetSound(), 0x1003);
            } else {
                ((VtObj548 *)arg0)->vfB8(0);
            }
        } else if (sel == 1) {
            if (arg0[0x2CED] != 0) {
                Sound_PlayEffect(Engine_GetSound(), 0x1003);
            } else {
                LevelsMenu_ResetLists(arg0);
                Sound_PlayEffect(Engine_GetSound(), 0x1002);
            }
        }
    } else if (Input_IsCancelPressed(0) != 0) {
        if (ListCursor_GetIndex(arg0 + 0x2BEC) == 0) {
            ((VtObj548 *)arg0)->vfBC();
        } else {
            ListCursor_SetIndex(arg0 + 0x2BEC, 0);
            LevelsMenu_SetFocusArea(arg0, 1);
            Sound_PlayEffect(Engine_GetSound(), 0x1002);
        }
    } else if (Input_IsDeletePressed(0) != 0) {
        if (*(s32 *)(arg0 + 0x2D48) == 0 && Match_IsSeasonMode() != 0) {
            Season_GetCalendar();
            if (Season_IsSeptember() != 0) {
                *(bool *)(arg0 + 0x2D4C) = !*(bool *)(arg0 + 0x2D4C);
                LevelsMenu_RedrawColumn(arg0, 0);
                LevelsMenu_RedrawColumn(arg0, 1);
                Sound_PlayEffect(Engine_GetSound(), 0x1004);
            }
        }
    } else if (Input_IsHelpPressed() != 0) {
        SeasonScreen_OpenHelpOverlay(arg0);
    }
}

extern "C" int ScrollList_DidSelectionChange(void *);
extern "C" void LevelsMenu_UpdatePreviewCard(void *, s32, s32);
extern "C" int RosterScrollList_IsAtTop(void *);
extern "C" int RosterScrollList_IsAtBottom(void *);
extern "C" int RosterScrollList_FitsOnPage(void *);
extern "C" s32 ScrollList_GetVisibleSlot(s32 *);
extern "C" void ScrollList_SetVisibleSlot(u8 *, s32, s32);
extern "C" int Input_IsDataPressed(int);
extern "C" s32 RosterScrollList_GetSelectedEntry(u8 *arg0);
/* Handles moving through the two player columns, viewing player cards, and picking a player to move. */
extern "C" void LevelsMenu_UpdateListInput(u8 *arg0) {
    int col = ListCursor_GetIndex(arg0 + 0x2C58) != 0;
    if (ScrollList_DidSelectionChange(*(void **)(arg0 + col * 4 + 0x2E0C)) != 0) {
        LevelsMenu_UpdatePreviewCard(arg0, 0, 0);
        return;
    }
    if (((VtObj_1_5449E8 *)*(void **)(arg0 + 0x2E0C))->vf3C() != 0) {
        return;
    }
    if (((VtObj_1_5449E8 *)*(void **)(arg0 + 0x2E10))->vf3C() != 0) {
        return;
    }
    if (RosterScrollList_IsAtTop(*(void **)(arg0 + col * 4 + 0x2E0C)) != 0 && Input_IsUpPressed(0) != 0) {
        LevelsMenu_ChangeMode(arg0, 1);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (RosterScrollList_IsAtBottom(*(void **)(arg0 + col * 4 + 0x2E0C)) != 0 && Input_IsDownPressed(0) != 0) {
        LevelsMenu_ChangeMode(arg0, 1);
        if (RosterScrollList_FitsOnPage(*(void **)(arg0 + col * 4 + 0x2E0C)) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        } else {
            Sound_PlayEffect(Engine_GetSound(), 0x100E);
        }
    } else if (Input_IsLeftPressed(0) != 0) {
        if (ListCursor_MoveLeft(arg0 + 0x2C58) != 0) {
            ScrollList_SetVisibleSlot(*(u8 **)(arg0 + !col * 4 + 0x2E0C), ScrollList_GetVisibleSlot(*(s32 **)(arg0 + col * 4 + 0x2E0C)), 1);
            LevelsMenu_SetFocusArea(arg0, 0);
            LevelsMenu_UpdatePreviewCard(arg0, 0, 0);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsRightPressed(0) != 0) {
        if (ListCursor_MoveRight(arg0 + 0x2C58) != 0) {
            ScrollList_SetVisibleSlot(*(u8 **)(arg0 + !col * 4 + 0x2E0C), ScrollList_GetVisibleSlot(*(s32 **)(arg0 + col * 4 + 0x2E0C)), 1);
            LevelsMenu_SetFocusArea(arg0, 0);
            LevelsMenu_UpdatePreviewCard(arg0, 0, 0);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsAcceptPressed(0) != 0) {
        if (((S549738 *)RosterScrollList_GetSelectedEntry(*(u8 **)(arg0 + col * 4 + 0x2E0C)))->d != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1003);
        } else {
            LevelsMenu_ChangeMode(arg0, 2);
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
        }
    } else if (Input_IsCancelPressed(0) != 0) {
        LevelsMenu_ChangeMode(arg0, 1);
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
    } else if (Input_IsDataPressed(0) != 0) {
        u16 id = ((S549738 *)RosterScrollList_GetSelectedEntry(*(u8 **)(arg0 + col * 4 + 0x2E0C)))->a;
        PlayerCard_ShowById(arg0, id);
    } else if (Input_IsDeletePressed(0) != 0) {
        u16 id = ((S549738 *)RosterScrollList_GetSelectedEntry(*(u8 **)(arg0 + col * 4 + 0x2E0C)))->a;
        if (*(s32 *)(arg0 + 0x2D48) == 1 && ((S549738 *)RosterScrollList_GetSelectedEntry(*(u8 **)(arg0 + col * 4 + 0x2E0C)))->d == 0 && id != 0) {
            *(bool *)&((S549738 *)RosterScrollList_GetSelectedEntry(*(u8 **)(arg0 + col * 4 + 0x2E0C)))->c = !*(bool *)&((S549738 *)RosterScrollList_GetSelectedEntry(*(u8 **)(arg0 + col * 4 + 0x2E0C)))->c;
            LevelsMenu_RedrawColumn(arg0, col);
            Sound_PlayEffect(Engine_GetSound(), 0x1004);
        } else if (*(s32 *)(arg0 + 0x2D48) == 0 && Match_IsSeasonMode() != 0) {
            Season_GetCalendar();
            if (Season_IsSeptember() != 0) {
                *(bool *)(arg0 + 0x2D4C) = !*(bool *)(arg0 + 0x2D4C);
                LevelsMenu_RedrawColumn(arg0, 0);
                LevelsMenu_RedrawColumn(arg0, 1);
                Sound_PlayEffect(Engine_GetSound(), 0x1004);
            }
        }
    } else if (Input_IsHelpPressed() != 0) {
        SeasonScreen_OpenHelpOverlay(arg0);
    }
}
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
extern "C" void ScrollList_SetCursorStill(void *arg0);
/* Handles choosing the swap partner in the other column and checks roster minimums before moving. */
extern "C" void LevelsMenu_UpdateSwapInput(void *arg0) {
    u16 a;
    u16 b;
    S548DAC *self = (S548DAC *)arg0;
    s32 side = ListCursor_GetIndex((u8 *)self + 0x2C58) != 0;
    if (ScrollList_DidSelectionChange(self->w[side])) {
        LevelsMenu_UpdatePreviewCard(self, 1, 0);
        return;
    }
    if (self->w[0]->vf3C() == 0 && self->w[1]->vf3C() == 0) {
    a = *(u16 *)RosterScrollList_GetSelectedEntry((u8 *)self->w[side]);
    b = *(u16 *)RosterScrollList_GetSelectedEntry((u8 *)self->w[!side]);
    if (Input_IsAcceptPressed(0)) {
        if (((P548DAC *)RosterScrollList_GetSelectedEntry((u8 *)self->w[side]))->b9 != 0 || ((P548DAC *)RosterScrollList_GetSelectedEntry((u8 *)self->w[!side]))->b9 != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1003);
        } else if (a != 0 || b != 0) {
            if (LevelsMenu_CheckMinCounts((u8 *)self)) {
                ((void (*)(void *, s32, s32))MessageWindow_Open)(((void *(*)(void *))MessageDialogHolder_Access)((u8 *)self + 0x2E08), 1, 1);
                ((void (*)(void *, s32))ScrollList_SetCursorStill)(self->w[side], 1);
                ((void (*)(void *, s32))CursorFrame_SetStill)(CursorFrameHolder_Access((u8 *)self + 0x2BA4), 1);
                LevelsMenu_SetState(self, 3);
            } else {
                LevelsMenu_SwapSelected((u8 *)self);
                LevelsMenu_ChangeMode(self, 3);
                Sound_PlayEffect(Engine_GetSound(), 0x1001);
            }
        }
    } else if (Input_IsCancelPressed(0)) {
        LevelsMenu_ChangeMode(self, 3);
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
    } else if (Input_IsDataPressed(0)) {
        PlayerCard_ShowById(self, a);
    } else if (Input_IsDeletePressed(0)) {
        if (self->m2d48 == 0 && Match_IsSeasonMode() && (Season_GetCalendar(), Season_IsSeptember())) {
            self->b2d4c = !self->b2d4c;
            LevelsMenu_RedrawColumn((u8 *)self, 0);
            LevelsMenu_RedrawColumn((u8 *)self, 1);
            Sound_PlayEffect(Engine_GetSound(), 0x1004);
        }
    } else if (Input_IsHelpPressed()) {
        SeasonScreen_OpenHelpOverlay(self);
    }
    }
}
#pragma cplusplus reset


extern "C" void MessageDialogHolder_Access(void *);
extern "C" int Window_IsMoving(void);
/* Waits for the roster minimum warning box to close before resuming player selection. */
extern "C" void LevelsMenu_WaitWarningClose(u8 *arg0) {
    MessageDialogHolder_Access(arg0 + 0x2E08);
    if (Window_IsMoving() == 0) {
        s32 idx = ListCursor_GetIndex(arg0 + 0x2C58) != 0;
        ((void (*)(void *, int))ScrollList_SetCursorStill)(*(void **)(arg0 + idx * 4 + 0x2E0C), 0);
        ((void (*)(void *, int))CursorFrame_SetStill)(CursorFrameHolder_Access(arg0 + 0x2BA4), 0);
        LevelsMenu_SetState(arg0, 2);
    }
}

/* Waits for the player's Yes or No answer to confirm roster changes. */
extern "C" void LevelsMenu_WaitConfirmYesNo(u8 *arg0) {
    if (YesNoWindow_IsWaiting((s32)YesNoWindowHolder_Get(arg0 + 0x2BA8)) == 0) {
        if (YesNoWindow_ReadAnswer((s32)YesNoWindowHolder_Get(arg0 + 0x2BA8)) != 0) {
            ((int (*)(void *, int))LevelsMenu_ApplyAndExit)(arg0, 0);
        } else {
            ((void (*)(void *, int))CursorFrame_SetStill)(CursorFrameHolder_Access(arg0 + 0x2E04), 0);
            LevelsMenu_SetState(arg0, 0);
        }
    }
}
#pragma cplusplus on
extern "C" int RosterScrollList_GetCursor(u8 *arg0);
extern "C" s32 WindowHolder_Access(...);
struct V549104 { virtual void v0(); virtual void v1(); virtual void m(s32); };
/* Transitions focus and visuals between top buttons, browsing columns, and picking a swap partner. */
void LevelsMenu_ChangeMode(void * self_, s32 step) {
    u8 * self = (u8 *)self_;
    s32 has = ListCursor_GetIndex(self + 0x2c58) != 0;
    if (step == 0) {
        LevelsMenu_SetFocusArea(self, 0);
        LevelsMenu_UpdatePreviewCard(self, 0, 0);
    } else if (step == 1) {
        ScrollList_ResetToTop(*(void **)(self + 0x2e0c), 1);
        ScrollList_ResetToTop(*(void **)(self + 0x2e10), 1);
        LevelsMenu_SetFocusArea(self, 1);
        LevelsMenu_UpdatePreviewCard(self, 0, 1);
    } else if (step == 2) {
        ((V549104 *)((void *(*)(void *))WindowHolder_Access)(self + 0x2dd4 + has * 4))->m(1);
        ((void (*)(void *, s32))ScrollList_SetCursorStill)(*(void **)(self + has * 4 + 0x2e0c), 1);
        ((void (*)(void *, s32))CursorFrame_SetStill)(CursorFrameHolder_Access(self + 0x2ba0), 1);
        u32 other = !has;
        ListCursor_SetIndex(self + 0x2c58, other);
        ((V549104 *)RosterScrollList_GetCursor(*(u8 **)(self + other * 4 + 0x2e0c)))->m(1);
        LevelsMenu_SetState(self, 2);
        LevelsMenu_UpdatePreviewCard(self, 1, 0);
    } else if (step == 3) {
        u32 other;
        s32 off;
        other = !has;
        off = other * 4;
        ((V549104 *)((void *(*)(void *))WindowHolder_Access)(self + 0x2dd4 + off))->m(0);
        ((void (*)(void *, s32))ScrollList_SetCursorStill)(*(void **)(self + off + 0x2e0c), 0);
        ((void (*)(void *, s32))CursorFrame_SetStill)(CursorFrameHolder_Access(self + 0x2ba0), 0);
        ListCursor_SetIndex(self + 0x2c58, other);
        LevelsMenu_SetFocusArea(self, 0);
        LevelsMenu_UpdatePreviewCard(self, 1, 1);
        LevelsMenu_UpdatePreviewCard(self, 0, 0);
    }
}
#pragma cplusplus reset
#pragma cplusplus on
struct Cell5492F4 { virtual void v0(); virtual void v1(); virtual void v2(s32); };
struct Self5492F4 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65();  virtual void vf110(void *, u16); };
typedef struct { u8 d[16]; } __attribute__((aligned(16))) Buf5492F4;
extern "C" {
extern s32 lbl_1_data_1465BC[];
int ListCursor_GetIndex(void *);
s32 RosterScrollList_GetSelectedEntry(u8 *);
void PlayerCard_SetVisible(void *, s32);



void SeasonLayout_GetPicturePosition(void *, void *, s32);
void *PlayerCard_GetNode(void *);
void Pane_SetPos(void *, void *);

void CursorFrame_SetStill(void *);
}
struct Owner5492F4 { u8 pad0[0x2B98]; void *icon[2]; s32 marker; u8 pad2BA4[0x2C58 - 0x2BA4]; u8 cursor[0x168]; s32 nameBox; s32 frameBox; s32 countBox; u8 pad2DCC[0x2E0C - 0x2DCC]; void *list[2]; };
/* Updates the mini player card preview for the highlighted player or comparison pair. */
extern "C" void LevelsMenu_UpdatePreviewCard(void *self, s32 i, s32 flag) {
    u16 v = *(u16 *)RosterScrollList_GetSelectedEntry((u8 *)((Owner5492F4 *)self)->list[ListCursor_GetIndex(((Owner5492F4 *)self)->cursor) != 0]);
    if (v == 0 || flag != 0) {
        PlayerCard_SetVisible(((Owner5492F4 *)self)->icon[i], 0);
        ((Cell5492F4 *)PictureHolder_Access(&((Owner5492F4 *)self)->nameBox))->v2(0);
        (((Cell5492F4 *(*)(void *))WindowHolder_Access)(&((Owner5492F4 *)self)->frameBox))->v2(0);
        ((Cell5492F4 *)NumberTextHolder_Access(&((Owner5492F4 *)self)->countBox))->v2(0);
    } else if (v != 0) {
        ((Self5492F4 *)self)->vf110(((Owner5492F4 *)self)->icon[i], v);
        PlayerCard_SetVisible(((Owner5492F4 *)self)->icon[i], 1);
        if (i != 0) {
            Buf5492F4 buf;
            SeasonLayout_GetPicturePosition(&buf, (void *)0xC5F, lbl_1_data_1465BC[2]);
            Pane_SetPos(PlayerCard_GetNode(((Owner5492F4 *)self)->icon[0]), &buf);
            ((void (*)(void *, s32))CursorFrame_SetStill)((void *)CursorFrameHolder_Access(&((Owner5492F4 *)self)->marker), 1);
            ((Cell5492F4 *)PictureHolder_Access(&((Owner5492F4 *)self)->nameBox))->v2(0);
            (((Cell5492F4 *(*)(void *))WindowHolder_Access)(&((Owner5492F4 *)self)->frameBox))->v2(0);
            ((Cell5492F4 *)NumberTextHolder_Access(&((Owner5492F4 *)self)->countBox))->v2(0);
        } else {
            Buf5492F4 buf;
            ((Cell5492F4 *)NumberTextHolder_Access(&((Owner5492F4 *)self)->countBox))->v2(0);
            (((Cell5492F4 *(*)(void *))WindowHolder_Access)(&((Owner5492F4 *)self)->frameBox))->v2(0);
            ((Cell5492F4 *)PictureHolder_Access(&((Owner5492F4 *)self)->nameBox))->v2(0);
            SeasonLayout_GetPicturePosition(&buf, (void *)0xC5F, lbl_1_data_1465BC[1]);
            Pane_SetPos(PlayerCard_GetNode(((Owner5492F4 *)self)->icon[0]), &buf);
            ((void (*)(void *, s32))CursorFrame_SetStill)((void *)CursorFrameHolder_Access(&((Owner5492F4 *)self)->marker), 0);
        }
    }
}
#pragma cplusplus reset



/* Gets the cursor frame graphic of a roster column. */
extern "C" int RosterScrollList_GetCursor(u8 *arg0) { return CursorFrameHolder_Get((int *)(arg0 + 0xC2C)); }

extern "C" s32 *LevelListIter_Copy(s32 *, s32 *);
extern "C" void LevelListIter_PostIncrement(s32 *, void **, int);
extern "C" void LevelList_InsertBefore(int *, void *, L5D0D0_Node **, const L5BB54_Vec *);
extern "C" void LevelList_Erase(int *, void *, L5D0D0_Node **);
extern "C" void LevelRow_Swap(S549738 *, S549738 *);
extern "C" void LevelsMenu_RedrawColumn(u8 *, int);
/* Moves a player to an empty slot in the other column or swaps two selected players. */
extern "C" void LevelsMenu_SwapSelected(u8 *arg0) {
    S549738 *a = (S549738 *)RosterScrollList_GetSelectedEntry(*(u8 **)(arg0 + 0x2E0C));
    S549738 *b = (S549738 *)RosterScrollList_GetSelectedEntry(*(u8 **)(arg0 + 0x2E10));
    s32 it0;
    s32 it1;
    LevelList_GetFirst(&it0, arg0 + 0x2D50);
    for (int i = 0; i < ScrollListBase_GetIndex(*(void **)(arg0 + 0x2E0C)); i++) {
        s32 tmp;
        LevelListIter_PostIncrement(&tmp, (void **)&it0, 0);
    }
    LevelList_GetFirst(&it1, arg0 + 0x2D70);
    for (int i = 0; i < ScrollListBase_GetIndex(*(void **)(arg0 + 0x2E10)); i++) {
        s32 tmp;
        LevelListIter_PostIncrement(&tmp, (void **)&it1, 0);
    }
    if (a->a == 0) {
        int r0;
        s32 t0;
        int r1;
        s32 t1;
        LevelList_InsertBefore(&r0, arg0 + 0x2D50, (L5D0D0_Node **)LevelListIter_Copy(&t0, &it0), (const L5BB54_Vec *)b);
        LevelList_Erase(&r1, arg0 + 0x2D70, (L5D0D0_Node **)LevelListIter_Copy(&t1, &it1));
    } else if (b->a == 0) {
        int r0;
        s32 t0;
        int r1;
        s32 t1;
        LevelList_InsertBefore(&r0, arg0 + 0x2D70, (L5D0D0_Node **)LevelListIter_Copy(&t0, &it1), (const L5BB54_Vec *)a);
        LevelList_Erase(&r1, arg0 + 0x2D50, (L5D0D0_Node **)LevelListIter_Copy(&t1, &it0));
    } else {
        LevelRow_Swap(a, b);
    }
    LevelsMenu_RedrawColumn(arg0, 0);
    LevelsMenu_RedrawColumn(arg0, 1);
}

/* Swaps two roster row records between columns. */
extern "C" void LevelRow_Swap(S549738 *arg0, S549738 *arg1) {
    S549738 tmp = *(S549738 *)fn_1_549734(arg0);
    LevelRow_Copy(arg0, (S549738 *)fn_1_549734(arg1));
    LevelRow_Copy(arg1, (S549738 *)fn_1_549734(&tmp));
}

#pragma cplusplus reset

#ifndef HAVE_S549738
typedef struct S549738 { u16 a; s32 b; u8 c; u8 d; u8 e; } S549738;
#endif
void *fn_1_549734(void *arg0) { return arg0; }

/* Copies one roster row record to another. */
void LevelRow_Copy(S549738 *__restrict arg0, S549738 *__restrict arg1) {
    arg0->a = arg1->a;
    arg0->b = arg1->b;
    arg0->c = arg1->c;
    arg0->d = arg1->d;
    arg0->e = arg1->e;
}

/* Copies a roster list iterator. */
s32 *LevelListIter_Copy(s32 *arg0, s32 *arg1) { *arg0 = *arg1; return arg0; }

#pragma cplusplus on
struct T549764Obj { virtual void vf08(); virtual void vf0C(); virtual void *vf10(); };
/* Advances a roster list iterator by one node and outputs its previous position. */
extern "C" void LevelListIter_PostIncrement(s32 *arg0, void **arg1, int arg2) {
    LevelListIter_Copy(arg0, (s32 *)arg1);
    *arg1 = (*(T549764Obj **)arg1)->vf10();
}
#pragma cplusplus reset

#pragma cplusplus on
/* Inserts a player row into a roster level list before a given position. */
extern "C" void LevelList_InsertBefore(int *arg0, void *arg1, L5D0D0_Node **arg2, const L5BB54_Vec *arg3) {
    u8 *pos = (u8 *)LevelListIter_GetNode(arg1, arg2);
    s32 *p = (s32 *)Memory_NewInHeap(0x18, 1);
    if (p != 0) {
        p = (s32 *)((void *(*)(void *, L5BB54_Vec))LevelListNode_Create)(p, *arg3);
    }
    p[1] = *(s32 *)(pos + 4);
    p[2] = (s32)pos;
    if (*(s32 **)(pos + 4) != 0) *(s32 **)((u8 *)*(s32 **)(pos + 4) + 8) = p;
    *(s32 **)(pos + 4) = p;
    *(s32 *)((u8 *)arg1 + 0x1C) += 1;
    LevelListIter_Init(arg0, (int)p);
}
#pragma cplusplus reset

typedef struct L5D0D0_Node L5D0D0_Node;
L5D0D0_Node *LevelListIter_GetNode(void *arg0, L5D0D0_Node **arg1);
/* Extracts the underlying node pointer from a roster list iterator. */
L5D0D0_Node *LevelListIter_GetNode(void *arg0, L5D0D0_Node **arg1) { return *arg1; }

void *LevelListNode_Create();
/* Initializes a new doubly linked node holding a player row record. */
void *LevelListNode_Create(void *arg0, const L5BB54_Vec *arg1) {
    LevelListNodeBase_Init((void **)arg0);
    *(void **)arg0 = ((unsigned char *)lbl_1_data_1466F0);
    *(L5BB54_Vec *)((u8 *)arg0 + 0xC) = *arg1;
    *(void **)((u8 *)arg0 + 8) = arg0;
    *(void **)((u8 *)arg0 + 4) = arg0;
    return arg0;
}

#pragma cplusplus on
class VObj5498EC { public: virtual ~VObj5498EC(); };
struct V549B40 { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void *vf14(); };
#pragma dont_inline on
/* Removes and deletes a player node from a roster level list. */
extern "C" void LevelList_Erase(int *arg0, void *arg1, L5D0D0_Node **arg2) {
    u8 *node = (u8 *)LevelListIter_GetNode(arg1, arg2);
    LevelListIter_Init(arg0, *(int *)(node + 8));
    if (*(u8 **)(node + 4) != 0) *(s32 *)(*(u8 **)(node + 4) + 8) = *(s32 *)(node + 8);
    if (*(u8 **)(node + 8) != 0) *(s32 *)(*(u8 **)(node + 8) + 4) = *(s32 *)(node + 4);
    *(s32 *)(node + 4) = 0;
    *(s32 *)(node + 8) = 0;
    delete (VObj5498EC *)node;
    (*(s32 *)((u8 *)arg1 + 0x1C))--;
}
#pragma dont_inline reset
extern "C" s32 MessageWindow_SetText(...);
extern "C" void *Text_GetSeasonText(s32, s32);
extern "C" void *LevelList_GetRow(void *arg0);
extern "C" u8 PackedPlayer_GetMainPosition(void *);
extern "C" void *LevelList_GoNext(void *arg0);
#define T5499A4(x) ((u8 (*)(void *))PackedPlayer_GetMainPosition)(PlayerTable_GetById(x))
/* Checks whether a proposed move would leave the major league roster short of pitchers or fielders. */
extern "C" s32 LevelsMenu_CheckMinCounts(u8 *self) {
    s32 n1 = 0;
    s32 n2 = 0;
    u16 a = *(u16 *)RosterScrollList_GetSelectedEntry(*(u8 **)(self + 0x2e0c));
    u16 b = *(u16 *)RosterScrollList_GetSelectedEntry(*(u8 **)(self + 0x2e10));
    s32 it;
    s32 end;
    for (LevelList_GetFirst(&it, self + 0x2d50); LevelList_GetEnd(&end, self + 0x2d50), LevelList_IsNotEnd(&it, &end); LevelList_GoNext(&it)) {
        s32 v = T5499A4(*(u16 *)LevelList_GetRow(&it)) == 1;
        if (v) n1++;
        if (!v) n2++;
    }
    if (a) {
        if (T5499A4(a) == 1 && n1 <= 1) {
            if (!b || T5499A4(b) != 1) {
                n1 = (s32)Text_GetSeasonText(0x1c, 0);
                ((void (*)(void *, void *, s32))MessageWindow_SetText)(((void *(*)(void *))MessageDialogHolder_Access)(self + 0x2e08), (void *)n1, 1);
                return 1;
            }
        } else if (T5499A4(a) != 1 && n2 <= 9) {
            if (!b || T5499A4(b) == 1) {
                n1 = (s32)Text_GetSeasonText(0x1c, 1);
                ((void (*)(void *, void *, s32))MessageWindow_SetText)(((void *(*)(void *))MessageDialogHolder_Access)(self + 0x2e08), (void *)n1, 1);
                return 1;
            }
        }
    }
    return 0;
}


/* Gives the player a place of the majors and minors list holds. */
extern "C" void *LevelList_GetRow(void *arg0) {
    return (*(V549B40 **)arg0)->vf14();
}

class Obj549B54 { public: virtual void vf08(); virtual void vf0C(); virtual void *vf10(); };
/* Goes to the next player of the majors and minors list. */
extern "C" void *LevelList_GoNext(void *arg0) {
    *(void **)arg0 = (*(Obj549B54 **)arg0)->vf10();
    return arg0;
}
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
/* Enables or disables the Confirm and Reset buttons based on roster limits and edits. */
extern "C" void LevelsMenu_UpdateButtons(void *arg0) {
    S549B98 *p;
    s32 j;
    u8 over = 0;
    u8 ok = 1;
    s32 n0 = 0;
    s32 n1 = 0;
    S549B98 *self = (S549B98 *)arg0;
    s32 i = 0;
    It549B98 it;
    It549B98 it2;
    It549B98 end;
    It549B98 end2;
    LevelList_GetFirst(&it, self->l1);
    p = self;
    while (LevelList_GetEnd(&end, self->l1), LevelList_IsNotEnd(&it, &end)) {
        if (p->h[0] != ((E549B98 *)LevelList_GetRow(&it))->id || (self->m2d48 == 1 && self->b2bac[i] != ((E549B98 *)LevelList_GetRow(&it))->flag)) {
            ok = 0;
        }
        u8 f = ((E549B98 *)LevelList_GetRow(&it))->flag;
        if (f) n1++;
        if (!f) n0++;
        LevelList_GoNext(&it);
        p = (S549B98 *)((u8 *)p + 2);
        i++;
    }
    j = 0;
    LevelList_GetFirst(&it2, self->l2);
    for (; LevelList_GetEnd(&end2, self->l2), LevelList_IsNotEnd(&it2, &end2); j++) {
        if (self->h[j + self->m2cd0] != ((E549B98 *)LevelList_GetRow(&it2))->id || (self->m2d48 == 1 && self->b2bac[j + self->m2cd0] != ((E549B98 *)LevelList_GetRow(&it2))->flag)) {
            ok = 0;
        }
        LevelList_GoNext(&it2);
    }
    if ((u32)LevelList_GetCount(self->l2) != (u32)LevelList_GetCount(self->l3)) ok = 0;
    if (self->m2d48 == 1) {
        if (n0 > 25) over = 1;
        if (n1 > 15) over = 1;
        if ((u32)LevelList_GetCount(self->l1) > self->m2cc8) over = 1;
    } else {
        if ((u32)LevelList_GetCount(self->l1) > self->m2ce8) over = 1;
    }
    self->m2cec = over;
    self->m2ced = ok;
    self->set(0, over);
    self->set(1, self->m2ced);
}
#pragma cplusplus reset


/* Gets the number of players currently in a roster level list. */
s32 LevelList_GetCount(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x1C);
}

#pragma cplusplus on
extern "C" void LevelsMenu_RedrawColumn(u8 *, int);
/* Resets both roster columns back to the team's starting player assignments. */
extern "C" void LevelsMenu_ResetLists(u8 *arg0) {
    ((VtObj548 *)arg0)->vf104(0, arg0 + 0x2D50, arg0 + 0x2CEE);
    ((VtObj548 *)arg0)->vf104(1, arg0 + 0x2D70, arg0 + 0x2CEE);
    ((VtObj548 *)arg0)->vf104(1, arg0 + 0x2D90, arg0 + 0x2CEE);
    LevelsMenu_RedrawColumn(arg0, 0);
    LevelsMenu_RedrawColumn(arg0, 1);
}

#pragma cplusplus on
extern "C" s32 Player_GetCondition(u16);
extern "C" s32 Player_WasUpBeforeSeptember(u16);
extern "C" UnkBits_1_328 *Player_GetConditionData(u16);
extern "C" u32 Condition_IsMoveLocked(UnkBits_1_328 *);
extern "C" void RosterMenu_AddRow(void *, const L5BB54_Vec *);
/* Fills a column of the roster screen with its players. */
extern "C" void RosterMenu_FillColumn(u8 *arg0, s32 arg1, s32 arg2, u16 *arg3) {
    S549738 s;
    s32 i;
    ((VObj54A704 *)Season_GetMode())->vf28();
    LevelList_Clear((void *)arg2);
    for (i = 0; i < *(s32 *)(arg0 + arg1 * 4 + 0x2CD0); i++) {
        s32 idx = arg1 != 0 ? i + *(s32 *)(arg0 + 0x2CD0) : i;
        s.a = arg3[idx];
        s.b = Player_GetCondition(s.a);
        s.c = Match_IsSeasonMode() != 0 ? Player_WasUpBeforeSeptember(arg3[idx]) == 0 : 0;
        s.d = Condition_IsMoveLocked(Player_GetConditionData(arg3[idx])) != 0;
        s.e = arg1;
        RosterMenu_AddRow((void *)arg2, (const L5BB54_Vec *)&s);
    }
}
#pragma cplusplus reset

/* Adds a player to a column of the roster screen. */
extern "C" void RosterMenu_AddRow(void *arg0, const L5BB54_Vec *arg1) {
    s32 *p = (s32 *)Memory_NewInHeap(0x18, 1);
    if (p != 0) {
        p = (s32 *)((void *(*)(void *, L5BB54_Vec))LevelListNode_Create)(p, *arg1);
    }
    p[1] = *(s32 *)((u8 *)arg0 + 8);
    p[2] = (s32)((u8 *)arg0 + 4);
    *(s32 **)((u8 *)(*(s32 **)((u8 *)arg0 + 8)) + 8) = p;
    *(s32 **)((u8 *)arg0 + 8) = p;
    *(s32 *)((u8 *)arg0 + 0x1C) += 1;
}

typedef struct S3B55F4 { u8 base[0x20]; u8 a; u8 b; u8 c; u8 d; } S3B55F4;
extern "C" void *LevelMoveRecord_Init(void *);
class VMode549FF8 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void *vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34(u8 *, u8 *, u8 *);
    virtual void vf38(u16, s32, s32);
};
/* Moves for real the players changed between the majors and the minors. */
extern "C" void LevelsMenu_Confirm(VtObj548 *arg0, void *arg1, void *arg2) {
    S3B55F4 date;
    void *it1;
    void *it2;
    void *end1;
    void *end2;
    LevelMoveRecord_Init(&date);
    ((VMode549FF8 *)Season_GetMode())->vf34(&date.a, &date.b, &date.c);
    ((VMode549FF8 *)Season_GetMode())->vf28();
    for (LevelList_GetFirst(&it1, arg1); LevelList_GetEnd(&end1, arg1), LevelList_IsNotEnd(&it1, &end1); LevelList_GoNext(&it1)) {
        if (((S549738 *)LevelList_GetRow(&it1))->e == 1) {
            S549738 *s = (S549738 *)LevelList_GetRow(&it1);
            ((VMode549FF8 *)Season_GetMode())->vf38(s->a, 1, 1);
        }
    }
    for (LevelList_GetFirst(&it2, arg2); LevelList_GetEnd(&end2, arg2), LevelList_IsNotEnd(&it2, &end2); LevelList_GoNext(&it2)) {
        if (((S549738 *)LevelList_GetRow(&it2))->e == 0) {
            S549738 *s = (S549738 *)LevelList_GetRow(&it2);
            ((VMode549FF8 *)Season_GetMode())->vf38(s->a, 2, 1);
        }
    }
    arg0->vf114();
}

#pragma cplusplus reset

void Roster_RefreshCurrentTeam(s32);
/* Refreshes the team's lineup and rotation after roster moves are confirmed. */
void LevelsMenu_OnAfterConfirm(void) {
    Roster_RefreshCurrentTeam(3);
}

#pragma cplusplus on
extern "C" void Roster_GetPlayerSlot(u16);
extern "C" u8 PackedPlayer_GetMainPosition(void *);
extern "C" void RosterScrollList_RefreshRows(u8 *, s32, u8);
extern "C" void LevelsMenu_UpdateButtons(void *);
extern "C" void RosterScrollList_AddEntry(u8 *arg0, void *arg1);
/* Refills a column's visible rows, appends an empty slot if space remains, and updates roster counters. */
extern "C" void LevelsMenu_RedrawColumn(u8 *arg0, int arg1) {
    s32 nPitchers = 0;
    s32 nFielders = 0;
    s32 nFree = 0;
    s32 nFlagged = 0;
    ((VObj544A94 *)*(void **)(arg0 + 0x2E0C + arg1 * 4))->vf64();
    s32 it;
    s32 end;
    for (LevelList_GetFirst(&it, arg0 + 0x2D50 + arg1 * 0x20); LevelList_GetEnd(&end, arg0 + 0x2D50 + arg1 * 0x20), LevelList_IsNotEnd(&it, &end); LevelList_GoNext(&it)) {
        bool isPitcher;
        u8 flag;
        Roster_GetPlayerSlot(((S549738 *)LevelList_GetRow(&it))->a);
        isPitcher = PackedPlayer_GetMainPosition(PlayerTable_GetById(((S549738 *)LevelList_GetRow(&it))->a)) == 1;
        if (isPitcher) nPitchers++;
        if (!isPitcher) nFielders++;
        flag = ((S549738 *)LevelList_GetRow(&it))->c;
        if (flag) nFlagged++;
        if (!flag) nFree++;
        RosterScrollList_AddEntry(*(u8 **)(arg0 + 0x2E0C + arg1 * 4), LevelList_GetRow(&it));
    }
    s32 count = LevelList_GetCount(arg0 + 0x2D50 + arg1 * 0x20);
    if (count < *(s32 *)(arg0 + arg1 * 4 + 0x2CC8) || *(s32 *)(arg0 + arg1 * 4 + 0x2CC8) == 0) {
        S549738 *empty = (S549738 *)(arg0 + 0x2DB0);
        empty->a = 0;
        empty->d = 0;
        empty->c = 0;
        RosterScrollList_AddEntry(*(u8 **)(arg0 + 0x2E0C + arg1 * 4), empty);
        count++;
    }
    ScrollList_SetCount(*(u8 **)(arg0 + 0x2E0C + arg1 * 4), count, -1);
    RosterScrollList_RefreshRows(*(u8 **)(arg0 + 0x2E0C + arg1 * 4), *(s32 *)(arg0 + arg1 * 4 + 0x2CC8) - LevelList_GetCount(arg0 + 0x2D50 + arg1 * 0x20), arg0[0x2D4C]);
    if (arg1 == 0) {
        if (*(s32 *)(arg0 + 0x2CE0) >= nFree) {
            NumberText_SetColor(NumberTextHolder_Access(arg0 + 0x2DE4), 3);
        } else {
            NumberText_SetColor(NumberTextHolder_Access(arg0 + 0x2DE4), 1);
        }
        if (*(s32 *)(arg0 + 0x2CE4) >= nFlagged) {
            NumberText_SetColor(NumberTextHolder_Access(arg0 + 0x2DE8), 3);
        } else {
            NumberText_SetColor(NumberTextHolder_Access(arg0 + 0x2DE8), 1);
        }
        if (*(s32 *)(arg0 + 0x2CE8) >= nPitchers + nFielders) {
            NumberText_SetColor(NumberTextHolder_Access(arg0 + 0x2DEC), 3);
        } else {
            NumberText_SetColor(NumberTextHolder_Access(arg0 + 0x2DEC), 1);
        }
        NumberText_SetValue(NumberTextHolder_Access(arg0 + 0x2DDC), nPitchers, 1, 0);
        NumberText_SetValue(NumberTextHolder_Access(arg0 + 0x2DE0), nFielders, 1, 0);
        NumberText_SetValue(NumberTextHolder_Access(arg0 + 0x2DE4), nFree, 1, 0);
        NumberText_SetValue(NumberTextHolder_Access(arg0 + 0x2DE8), nFlagged, 1, 0);
        NumberText_SetValue(NumberTextHolder_Access(arg0 + 0x2DEC), nPitchers + nFielders, 1, 0);
    }
    LevelsMenu_UpdateButtons(arg0);
}

#pragma cplusplus on
extern "C" void Pane_SetPos(void *, void *);
extern "C" int RosterScrollList_GetCursor(u8 *);
/* Switches active cursor focus between the top action buttons and the two player columns. */
extern "C" void LevelsMenu_SetFocusArea(void *arg0, s32 arg1) {
    u8 *self = (u8 *)arg0;
    if (arg1 != 0) {
        Vec4_548 v = ((VtObj548 *)self)->vfFC(ListCursor_GetIndex(self + 0x2BEC));
        Pane_SetPos(CursorFrameHolder_Access(self + 0x2E04), &v);
        CursorFrameHolder_Access(self + 0x2E04)->vf10(1);
        ((VtObj_1_548394 *)RosterScrollList_GetCursor(*(u8 **)(self + 0x2E0C)))->vf10(0);
        ((VtObj_1_548394 *)RosterScrollList_GetCursor(*(u8 **)(self + 0x2E10)))->vf10(0);
        LevelsMenu_SetState(self, 0);
    } else {
        int sel = ListCursor_GetIndex(self + 0x2C58);
        int first;
        CursorFrameHolder_Access(self + 0x2E04)->vf10(0);
        first = sel == 0;
        ((VtObj_1_548394 *)RosterScrollList_GetCursor(*(u8 **)(self + 0x2E0C)))->vf10(first);
        ((VtObj_1_548394 *)RosterScrollList_GetCursor(*(u8 **)(self + 0x2E10)))->vf10(!first);
        LevelsMenu_SetState(self, 1);
    }
}
#pragma cplusplus reset

#pragma cplusplus reset

const u32 cursorRects54A58C[2] = { 0x40000160, 0x40000164 };
/* Creates and places the Confirm and Reset buttons at the top of the roster screen. */
void LevelsMenu_BuildButtons(u8 *arg0) {
    u32 local10[2];
    u8 local20[12] __attribute__((aligned(16)));
    int *p = (int *)(arg0 + 0x2DCC);
    u32 *q = local10;
    s32 i;
    *(L54A58C_Pair *)local10 = *(L54A58C_Pair *)cursorRects54A58C;
    for (i = 0; i < 2; i++) {
        MenuButtonHolder_Set(p, SeasonButton_New(Screen_GetLayer(arg0, 0xC), i));
        Pane_SetRoot((void *)MenuButtonHolder_Access(p), 0);
        SeasonLayout_GetPicturePosition(local20, (void *)0xC5F, *q);
        Pane_SetPos((void *)MenuButtonHolder_Access(p), local20);
        p++;
        q++;
    }
    Menu_SetButtonDisabled((void *)MenuButtonHolder_Access((int *)(arg0 + 0x2DD0)), 1);
}

extern void Menu_SetButtonDisabled(void *, s32);
/* Enables or disables either the Confirm or Reset button. */
void LevelsMenu_SetButtonDisabled(u8 *arg0, s32 arg1, s32 arg2) {
    Menu_SetButtonDisabled((void *)MenuButtonHolder_Access((int *)(arg0 + arg1 * 4 + 0x2DCC)), arg2);
}

extern void *Pane_GetPos(int);
/* Gets the screen position of either the Confirm or Reset button. */
void LevelsMenu_GetButtonPos(void *arg0, u8 *arg1, s32 arg2) {
    Math_CopyPoint(arg0, Pane_GetPos(MenuButtonHolder_AccessConst((int *)(arg1 + arg2 * 4 + 0x2DCC))));
}

extern void CursorFrame_SetSizeKind(void *, s32);
/* Sets the highlight frame size used for the top action buttons. */
void LevelsMenu_InitButtonCursor(void *arg0, void *arg1) {
    CursorFrame_SetSizeKind(arg1, 6);
}

extern s32 Roster_CountPlayers(void);
extern s32 Roster_GetMajorsLimit(void);
extern void LevelsMenu_SetColumnMax(u8 *, s32, s32);
extern void LevelsMenu_SetInitialCounts(void *, s32, s32);
extern void LevelsMenu_SetLimitCounters(void *, s32, s32, s32, s32, s32);
#pragma cplusplus on
/* Computes and displays the major and minor league roster size limits for the current team. */
extern "C" void LevelsMenu_InitLimits(u8 *arg0) {
    s32 a;
    s32 b;
    ((VObj54A704 *)Season_GetMode())->vf28();
    a = Roster_CountPlayers();
    b = Roster_GetMajorsLimit();
    if (a >= b) {
        LevelsMenu_SetColumnMax(arg0, b, a - 10);
    } else {
        LevelsMenu_SetColumnMax(arg0, a, a - 10);
    }
    LevelsMenu_SetInitialCounts(arg0, *(s32 *)(arg0 + 0x2CD0), *(s32 *)(arg0 + 0x2CD4));
    LevelsMenu_SetLimitCounters(arg0, 1, 9, b, 0, 0);
}
#pragma cplusplus reset
/* Sets the maximum number of players allowed in each of the two columns. */
void LevelsMenu_SetColumnMax(u8 *arg0, s32 arg1, s32 arg2) {
    *(s32 *)(arg0 + 0x2CC8) = arg1;
    *(s32 *)(arg0 + 0x2CCC) = arg2;
}

extern void *Screen_GetLayer(void *, s32);
extern void *SeasonButton_New(void *, s32);
extern void MenuButtonHolder_Set(void *, void *);
extern void *SeasonPlayerCard_New(void *, void *, s32, s32, s32);
extern void *PlayerCard_GetNode(void *);
extern void *CursorFrame_New(void *, s32);
extern void CursorFrameHolder_Set(void *, void *);
extern void SeasonPlayerEditSelectMenu_InstallRosterStepMethod(void *, void *);
extern const Unk54B9DC lbl_1_rodata_37088[];
/* Records the starting number of players in each of the two columns. */
void LevelsMenu_SetInitialCounts(void *arg0, s32 arg1, s32 arg2) {
    *(s32 *)((u8 *)arg0 + 0x2CD0) = arg1;
    *(s32 *)((u8 *)arg0 + 0x2CD4) = arg2;
}

#pragma use_lmw_stmw on
/* Sets the minimum pitcher, minimum fielder, and maximum player counts shown on screen. */
void LevelsMenu_SetLimitCounters(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    *(s32 *)((u8 *)arg0 + 0x2CD8) = arg1;
    *(s32 *)((u8 *)arg0 + 0x2CDC) = arg2;
    *(s32 *)((u8 *)arg0 + 0x2CE8) = arg3;
    *(s32 *)((u8 *)arg0 + 0x2CE0) = arg4;
    *(s32 *)((u8 *)arg0 + 0x2CE4) = arg5;
    NumberText_SetValue(NumberTextHolder_Access((u8 *)arg0 + 0x2DF0), arg1, 1, 0);
    NumberText_SetValue(NumberTextHolder_Access((u8 *)arg0 + 0x2DF4), arg2, 1, 0);
    NumberText_SetValue(NumberTextHolder_Access((u8 *)arg0 + 0x2E00), arg3, 1, 0);
    NumberText_SetValue(NumberTextHolder_Access((u8 *)arg0 + 0x2DF8), arg4, 1, 0);
    NumberText_SetValue(NumberTextHolder_Access((u8 *)arg0 + 0x2DFC), arg5, 1, 0);
}
#pragma use_lmw_stmw reset

/* Creates the two mini player preview cards and their highlight frames. */
void LevelsMenu_BuildPreviewCards(void *arg0) {
    u8 *q = (u8 *)arg0;
    u8 *p = (u8 *)arg0 + 0x2BA0;
    s32 i;
    for (i = 0; i < 2; i++, q += 4, p += 4) {
        *(void **)(q + 0x2B98) = SeasonPlayerCard_New(arg0, Screen_GetLayer(arg0, 9), 1, 0, 0);
        CursorFrameHolder_Set(p, CursorFrame_New(PlayerCard_GetNode(*(void **)(q + 0x2B98)), 0));
        Pane_SetRoot(CursorFrameHolder_Access(p), 0);
        CursorFrame_SetSizeKind(CursorFrameHolder_Access(p), 7);
    }
}

/* Fills a mini player preview card with the chosen player's stats. */
void LevelsMenu_SetPreviewPlayer(void *arg0, void *arg1, s32 arg2) {
    extern void SeasonPlayerCard_ShowById(void *, s32);
    SeasonPlayerCard_ShowById(arg1, arg2);
}
#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" int Season_IsRegularSeason(...);
extern "C" int Season_GetMonth(...);
struct O54A964 { virtual void x8(); virtual void xC(); virtual void v10(s32); virtual void x14(); virtual void x18(); virtual void x1C(); virtual void x20(); virtual void x24(); virtual void v28(void *); virtual void x2C(); virtual void x30(); virtual void x34(); virtual void x38(); virtual void x3C(); virtual void x40(); virtual void x44(); virtual void x48(); virtual void x4C(); virtual void x50(); virtual void x54(); virtual void x58(); virtual void x5C(); virtual void x60(); virtual void x64(); virtual void x68(); virtual void x6C(); virtual void x70(); virtual void x74(); virtual void x78(); virtual void x7C(); virtual void x80(); virtual void x84(); virtual void x88(); virtual void x8C(); virtual void x90(); virtual void x94(); virtual void x98(); virtual void x9C(); virtual void xA0(); virtual void xA4(); virtual void xA8(); virtual void xAC(); virtual void xB0(); virtual void xB4(); virtual void xB8(); virtual void xBC(); virtual void xC0(); virtual void xC4(); virtual void xC8(); virtual void xCC(); virtual void xD0(); virtual void xD4(); virtual void xD8(); virtual void xDC(); virtual void xE0(); virtual void xE4(); virtual void xE8(); virtual void xEC(); virtual void xF0(); virtual void vF4(); virtual void xF8(); virtual void xFC(); virtual void v100(void *); virtual void x104(); virtual void x108(); virtual void v10C(); };
static inline void C10_54A964(void *o, s32 a) { ((O54A964 *)o)->v10(a); }
static inline void C28_54A964(void *o, void *a) { ((O54A964 *)o)->v28(a); }
static inline void CF4_54A964(void *o) { ((O54A964 *)o)->vF4(); }
static inline void C100_54A964(void *o, void *a) { ((O54A964 *)o)->v100(a); }
static inline void C10C_54A964(void *o) { ((O54A964 *)o)->v10C(); }
#pragma cplusplus reset
#pragma dont_inline off
#pragma auto_inline off
#pragma inline_depth(8)
typedef struct { u8 d[16]; } __attribute__((aligned(16))) B54A964;
extern s32 lbl_1_data_1465BC[];
#pragma cplusplus on
struct VObjDel44E4D4;
extern "C" void MessageDialogHolder_Set(VObjDel44E4D4 **, VObjDel44E4D4 *);
#pragma cplusplus reset
extern void Window_AddText(void *arg0, void *arg1, s32 arg2, void *arg3, s32 arg4);
extern void Window_AddTextArray(void *arg0, void *arg1, void *arg2, u32 arg3, void *arg4, void *arg5);
extern void *RosterScrollList_New(void *arg0, int arg1, void *arg2);
extern void *MessageWindow_New(void *arg0, s32 arg1, s32 arg2);
#pragma optimization_level 3
/* Builds all panels, counters, buttons, preview cards, roster columns, and warning dialog of the screen. */
void LevelsMenu_BuildParts(void *self_) {
    u8 *self = (u8 *)self_;
    s32 pageLabels[1] = { 0x40000E6C };
    s32 titleMsgs[2] = { 0x40001440, 0x400014AC };
    s32 otherFrames[2] = { 0x400013D4, 0x40001518 };
    s32 modeTitles[3] = { 0x40001554, 0x400015C0, 0x4000162C };
    s32 boxFrames[1] = { 0x40001068 };
    s32 titleRect[2] = { 0x400001FC, 0x40000200 };
    s32 modeRect[2] = { 0x40000204, 0x40000208 };
    s32 otherTitleRect[2] = { 0x400001C4, 0x400001C8 };
    s32 otherModeRect[2] = { 0x400001CC, 0x400001D0 };
    s32 extraRect[2] = { 0x40000224, 0x40000228 };
    s32 countRects[10] = { 0x4000020C, 0x40000214, 0x400001E4, 0x400001EC, 0x4000021C, 0x40000210, 0x40000218, 0x400001E8, 0x400001F0, 0x40000220 };
    s32 otherCountRects[10] = { 0x400001D4, 0x400001DC, 0x400001E4, 0x400001EC, 0x400001F4, 0x400001D8, 0x400001E0, 0x400001E8, 0x400001F0, 0x400001F8 };
    s32 limitRect[1] = { 0x400001A0 };
    s32 pageRects[2] = { 0x400001A4, 0x400001A8 };
    s32 i, j, k;
    ((void (*)(void *, void *))WindowHolder_Set)(self + 0x2DBC, ((void *(*)(void *))Window_New)(((void *(*)(void *, s32))Screen_GetLayer)(self, 9)));
    ((void (*)(void *, u8))Window_SetImmediateDraw)(((void *(*)(void *))WindowHolder_Access)(self + 0x2DBC), 0);
    ((void (*)(void *, s32))Pane_SetRoot)(((void *(*)(void *))WindowHolder_Access)(self + 0x2DBC), 0);
    if (*(s32 *)(self + 0x2D48) == 0) {
        ((void (*)(void *, s32, s32 *, s32, void *))Window_AddPanelByPair)(((void *(*)(void *))WindowHolder_Access)(self + 0x2DBC), 0xC5F, titleRect, 0, 0);
        ((void (*)(void *, s32, s32 *, s32, void *))Window_AddPanelByPair)(((void *(*)(void *))WindowHolder_Access)(self + 0x2DBC), 0xC5F, modeRect, 1, 0);
        if (((s32 (*)(void))Match_IsSeasonMode)()) {
            ((void (*)(void *, s32, s32 *, s32, void *))Window_AddPanelByPair)(((void *(*)(void *))WindowHolder_Access)(self + 0x2DBC), 0xC5F, extraRect, 3, 0);
            ((void *(*)(void))Season_GetCalendar)();
            if (((s32 (*)(void))Season_GetMonth)() == 8) {
                ((void (*)(void *, s32, s32, s32, s32))Window_AddPicture)(((void *(*)(void *))WindowHolder_Access)(self + 0x2DBC), 0xC5F, modeTitles[0], 0, 0);
            } else {
                ((void *(*)(void))Season_GetCalendar)();
                if (((s32 (*)(void))Season_IsRegularSeason)() != 0 && (((void *(*)(void))Season_GetCalendar)(), ((s32 (*)(void))Season_IsSeptember)() == 0)) {
                    ((void (*)(void *, s32, s32, s32, s32))Window_AddPicture)(((void *(*)(void *))WindowHolder_Access)(self + 0x2DBC), 0xC5F, modeTitles[1], 0, 0);
                } else {
                    ((void (*)(void *, s32, s32, s32, s32))Window_AddPicture)(((void *(*)(void *))WindowHolder_Access)(self + 0x2DBC), 0xC5F, modeTitles[2], 0, 0);
                }
            }
        }
        ((void (*)(void *, s32, s32, s32, s32))Window_AddText)(((void *(*)(void *))WindowHolder_Access)(self + 0x2DBC), 0xC5F, titleMsgs[0], 0, 0);
    } else if (*(s32 *)(self + 0x2D48) == 1) {
        ((void (*)(void *, s32, s32 *, s32, void *))Window_AddPanelByPair)(((void *(*)(void *))WindowHolder_Access)(self + 0x2DBC), 0xC5F, otherTitleRect, 0, 0);
        ((void (*)(void *, s32, s32 *, s32, void *))Window_AddPanelByPair)(((void *(*)(void *))WindowHolder_Access)(self + 0x2DBC), 0xC5F, otherModeRect, 1, 0);
        ((void (*)(void *, s32, s32 *, s32, void *))Window_AddPanelByPair)(((void *(*)(void *))WindowHolder_Access)(self + 0x2DBC), 0xC5F, extraRect, 3, 0);
        ((void (*)(void *, s32, s32 *, s32, s32, s32))Window_AddTextArray)(((void *(*)(void *))WindowHolder_Access)(self + 0x2DBC), 0xC5F, otherFrames, 2, 0, 0);
    }
    ((void (*)(void *))Window_FlushBatch)(((void *(*)(void *))WindowHolder_Access)(self + 0x2DBC));
    for (i = 0; i < 10; i++) {
        u8 *o = self + 0x2DDC + i * 4;
        ((void (*)(void *, void *))NumberTextHolder_Set)(o, ((void *(*)(void *, s32, s32))NumberText_Create)(((void *(*)(void *, s32))Screen_GetLayer)(self, 9), 1, 0x10));
        ((void (*)(void *, s32))Pane_SetRoot)(((void *(*)(void *))NumberTextHolder_Access)(o), 0);
        if (*(s32 *)(self + 0x2D48) == 0) {
            B54A964 b;
            ((void (*)(void *, s32, s32))SeasonLayout_GetPicturePosition)(&b, 0xC5F, countRects[i]);
            ((void (*)(void *, void *))Pane_SetPos)(((void *(*)(void *))NumberTextHolder_Access)(o), &b);
        } else if (*(s32 *)(self + 0x2D48) == 1) {
            B54A964 b;
            ((void (*)(void *, s32, s32))SeasonLayout_GetPicturePosition)(&b, 0xC5F, otherCountRects[i]);
            ((void (*)(void *, void *))Pane_SetPos)(((void *(*)(void *))NumberTextHolder_Access)(o), &b);
        }
        ((void (*)(void *, s32))NumberText_SetAlign)(((void *(*)(void *))NumberTextHolder_Access)(o), 1);
        ((void (*)(void *, s32))NumberText_SetColor)(((void *(*)(void *))NumberTextHolder_Access)(o), 3);
    }
    if (*(s32 *)(self + 0x2D48) == 0) {
        C10_54A964(((void *(*)(void *))NumberTextHolder_Access)(self + 0x2DE4), 0);
        C10_54A964(((void *(*)(void *))NumberTextHolder_Access)(self + 0x2DE8), 0);
        C10_54A964(((void *(*)(void *))NumberTextHolder_Access)(self + 0x2DF8), 0);
        C10_54A964(((void *(*)(void *))NumberTextHolder_Access)(self + 0x2DFC), 0);
    }
    CF4_54A964(self);
    for (j = 0; j < 2; j++) {
        u8 *o = self + 0x2DD4 + j * 4;
        ((void (*)(void *, void *))WindowHolder_Set)(o, ((void *(*)(void *))Window_New)(((void *(*)(void *, s32))Screen_GetLayer)(self, 0xD)));
        ((void (*)(void *, s32, s32, s32, s32))Window_AddText)(((void *(*)(void *))WindowHolder_Access)(o), 0xC5F, pageLabels[0], 0xC5F, pageRects[j]);
        ((void (*)(void *, s32))Pane_SetRoot)(((void *(*)(void *))WindowHolder_Access)(o), 0);
        C10_54A964(((void *(*)(void *))WindowHolder_Access)(o), 0);
    }
    C10C_54A964(self);
    for (k = 0; k < 2; k++) {
        u8 *p = self + k * 4;
        B54A964 b;
        B54A964 b2;
        ((void (*)(void *, s32))Pane_SetRoot)(((void *(*)(void *))PlayerCard_GetNode)(*(void **)(p + 0x2B98)), 0);
        ((void (*)(void *, s32, s32))SeasonLayout_GetPicturePosition)(&b, 0xC5F, lbl_1_data_1465BC[k]);
        ((void (*)(void *, void *))Pane_SetPos)(((void *(*)(void *))PlayerCard_GetNode)(*(void **)(p + 0x2B98)), &b);
        ((void (*)(void *, s32))PlayerCard_SetVisible)(*(void **)(p + 0x2B98), 0);
        if (*(s32 *)(self + 0x2D48) == 0) {
            *(void **)(p + 0x2E0C) = ((void *(*)(void *, void *, s32))RosterScrollList_New)(self, ((void *(*)(void *, s32))Screen_GetLayer)(self, 9), k);
        } else if (*(s32 *)(self + 0x2D48) == 1) {
            *(void **)(p + 0x2E0C) = ((void *(*)(void *, void *, s32))RosterScrollList_New)(self, ((void *(*)(void *, s32))Screen_GetLayer)(self, 9), k + 2);
        }
        ((void (*)(void *, s32, s32))SeasonLayout_GetPicturePosition)(&b2, 0xC5F, pageRects[k]);
        C28_54A964(*(void **)(p + 0x2E0C), &b2);
    }
    ((void (*)(void *, void *))PictureHolder_Set)(self + 0x2DC0, ((void *(*)(void *))Picture_AddEmpty)(((void *(*)(void *, s32))Screen_GetLayer)(self, 9)));
    ((void (*)(void *, s32))Pane_SetRoot)(((void *(*)(void *))PictureHolder_Access)(self + 0x2DC0), 0);
    C10_54A964(((void *(*)(void *))PictureHolder_Access)(self + 0x2DC0), 0);
    ((void (*)(void *, void *))WindowHolder_Set)(self + 0x2DC4, ((void *(*)(void *))Window_New)(((void *(*)(void *, s32))Screen_GetLayer)(self, 9)));
    ((void (*)(void *, u8))Window_SetImmediateDraw)(((void *(*)(void *))WindowHolder_Access)(self + 0x2DC4), 0);
    ((void (*)(void *, s32))Pane_SetRoot)(((void *(*)(void *))WindowHolder_Access)(self + 0x2DC4), 0);
    C10_54A964(((void *(*)(void *))WindowHolder_Access)(self + 0x2DC4), 0);
    ((void (*)(void *, s32, s32 *, s32, s32, s32))Window_AddTextArray)(((void *(*)(void *))WindowHolder_Access)(self + 0x2DC4), 0xC5F, boxFrames, 1, 0, 0);
    ((void (*)(void *))Window_FlushBatch)(((void *(*)(void *))WindowHolder_Access)(self + 0x2DC4));
    ((void (*)(void *, void *))NumberTextHolder_Set)(self + 0x2DC8, ((void *(*)(void *, s32, s32))NumberText_Create)(((void *(*)(void *, s32))Screen_GetLayer)(self, 9), 6, 0x10));
    ((void (*)(void *, s32))Pane_SetRoot)(((void *(*)(void *))NumberTextHolder_Access)(self + 0x2DC8), 0);
    C10_54A964(((void *(*)(void *))NumberTextHolder_Access)(self + 0x2DC8), 0);
    {
        B54A964 b;
        ((void (*)(void *, s32, s32))SeasonLayout_GetPicturePosition)(&b, 0xC5F, limitRect[0]);
        ((void (*)(void *, void *))Pane_SetPos)(((void *(*)(void *))NumberTextHolder_Access)(self + 0x2DC8), &b);
    }
    ((void (*)(void *, s32))NumberText_SetAlign)(((void *(*)(void *))NumberTextHolder_Access)(self + 0x2DC8), 1);
    ((void (*)(void *, void *))CursorFrameHolder_Set)(self + 0x2E04, ((void *(*)(void *, s32))CursorFrame_New)(((void *(*)(void *, s32))Screen_GetLayer)(self, 0xC), 0));
    ((void (*)(void *, s32))Pane_SetRoot)(((void *(*)(void *))CursorFrameHolder_Access)(self + 0x2E04), 0);
    C100_54A964(self, ((void *(*)(void *))CursorFrameHolder_Get_38AA84)(self + 0x2E04));
    ((void (*)(void *, void *))MessageDialogHolder_Set)((self + 0x2E08), ((void *(*)(void *, s32, s32))MessageWindow_New)(((void *(*)(void *, s32))Screen_GetLayer)(self, 0xD), 1, 5));
    ((void (*)(void *, s32))Pane_SetRoot)(((void *(*)(void *))MessageDialogHolder_Access)(self + 0x2E08), 0);
    {
        void *t = ((void *(*)(s32, s32))Text_GetSeasonText)(0x16, 0);
        ((void (*)(void *, void *, s32))MessageWindow_SetText)(((void *(*)(void *))MessageDialogHolder_Access)(self + 0x2E08), t, 1);
    }
}
#pragma optimization_level reset
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma auto_inline reset
#pragma use_lmw_stmw reset


extern void ListCursor_InitLine(void *, s32, s32, s32);
extern u16 Roster_GetPlayerIdAt(void *, s32, s32);
extern void *Roster_GetSlot(void *, s32);
extern u8 Roster_GetSlotLevel(void *);
extern void RosterSort_SortIdsByLevel(u16 *, s32, void *);
extern void LevelsMenu_SetFocusArea(void *, s32);
#pragma cplusplus on
/* Loads and sorts the team's players by level and opens the screen on the top buttons. */
extern "C" void LevelsMenu_InitRoster(void *arg0) {
    void *team;
    s32 n;
    s32 i;
    Roster_RefreshCurrentTeam(4);
    ListCursor_InitLine((u8 *)arg0 + 0x2BEC, 2, 1, 0);
    ListCursor_InitLine((u8 *)arg0 + 0x2C58, 2, 1, 0);
    team = ((VObj544500 *)Season_GetMode())->vf28();
    n = Roster_CountPlayers();
    for (i = 0; i < n; i++) {
        void *player;
        *(u16 *)((u8 *)arg0 + i * 2 + 0x2CEE) = Roster_GetPlayerIdAt(team, i, 1);
        player = Roster_GetSlot(team, i);
        if (Roster_GetSlotLevel(player) == 1) {
            (*(s32 *)((u8 *)arg0 + 0x2CD0))++;
        } else if (Roster_GetSlotLevel(player) == 2) {
            (*(s32 *)((u8 *)arg0 + 0x2CD4))++;
        }
    }
    RosterSort_SortIdsByLevel((u16 *)((u8 *)arg0 + 0x2CEE), n, team);
    ((VtObj548 *)arg0)->vfF0();
    LevelsMenu_ResetLists((u8 *)arg0);
    LevelsMenu_SetFocusArea(arg0, 1);
    LevelsMenu_SetState(arg0, 0);
}
#pragma cplusplus reset

/* Stores the starting pointer in the warning dialog holder. */
void MessageDialogHolder_Init(int* arg0, int arg1) { *arg0 = arg1; }

#pragma cplusplus on
/* Deletes the warning dialog owned by a holder. */
extern "C" void *MessageDialogHolder_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        VObjDel44E4D4 *p = *(VObjDel44E4D4 **)arg0;
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern "C" void MessageDialogHolder_Access(void *arg0);
extern "C" void *MessageDialogHolder_Get(void *arg0);
/* Gets the warning dialog stored in its holder. */
extern "C" void MessageDialogHolder_Access(void *arg0) {
    MessageDialogHolder_Get(arg0);
}
/* Reads the warning dialog pointer from its holder. */
extern "C" void *MessageDialogHolder_Get(void *arg0) {
    return *(void **)arg0;
}


#pragma cplusplus reset

#pragma cplusplus on
/* Replaces the warning dialog stored in its holder. */
extern "C" void MessageDialogHolder_Set(VObjDel44E4D4 **arg0, VObjDel44E4D4 *arg1) {
    VObjDel44E4D4 *p = *arg0;
    if (p != 0 && p != arg1) {
        delete p;
    }
    *arg0 = arg1;
}
#pragma cplusplus reset

/* Stores the starting pointer in a menu button holder. */
void MenuButtonHolder_Init(int* arg0, int arg1) { *arg0 = arg1; }

#pragma cplusplus on
/* Deletes the menu button owned by a holder. */
extern "C" void *MenuButtonHolder_Destroy(void *arg0, int arg1) {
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

/* Gets the menu button stored in a holder. */
int MenuButtonHolder_Access(int *arg0) { return MenuButtonHolder_Get(arg0); }

/* Gets the menu button stored in a read-only holder. */
int MenuButtonHolder_AccessConst(int *arg0) { return MenuButtonHolder_GetConst(arg0); }

/* Reads the menu button pointer from its holder. */
int MenuButtonHolder_Get(int* arg0) { return *arg0; }

/* Reads the menu button pointer from a read-only holder. */
int MenuButtonHolder_GetConst(int* arg0) { return *arg0; }

#pragma cplusplus on
/* Replaces the menu button stored in a holder. */
extern "C" void MenuButtonHolder_Set(void *arg0, void *arg1) {
    VObjDel44E4D4 *p = *(VObjDel44E4D4 **)arg0;
    if (p != 0 && p != (VObjDel44E4D4 *)arg1) {
        delete p;
    }
    *(VObjDel44E4D4 **)arg0 = (VObjDel44E4D4 *)arg1;
}
#pragma cplusplus reset

/* Reads the cursor frame pointer from its holder. */
int CursorFrameHolder_Get(int* arg0) { return *arg0; }

/* Gets the previous node in a roster level player list. */
int LevelListNode_GetPrev(int* arg0) { return arg0[1]; }

/* Gets the next node in a roster level player list. */
s32 LevelListNode_GetNext(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 8);
}

/* Gets the player row data stored inside a roster list node. */
void *LevelListNode_GetData(void *arg0) {
    return (char *)arg0 + 0xC;
}

/* Cleans up the base object of a roster list node. */
void *LevelListNodeBase_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

extern u8 *SeasonPlayerEditSelectMenu_Create(u8 *);

extern void MenuScreen_BuildBackground(void);
extern void MenuScreen_BuildParts(void);
extern void MenuScreen_HideSheet(void);
extern void MenuScreen_OpenSheet(void);
extern void MenuScreen_ShowSheet(void);
extern void Screen_EndSheet(void);
extern void Screen_ForgetChild(void);
extern void Screen_GoToNextScene(void);
extern void Screen_IsEnterOver(void);
extern void Screen_IsLeaveOver(void);
extern void Screen_Resume(void);
extern void Screen_RunState(void);
extern void Screen_SetNextScene(void);
extern void Screen_ShowMainLayers(void);
extern void Screen_StartBuild(void);
extern void Screen_StartSlideIn(void);
extern void Screen_StartSlideOut(void);
extern void Screen_Suspend(void);
extern void Screen_UpdateEnter(void);
extern void Screen_UpdateHide(void);
extern void Screen_UpdateReturn(void);
extern void Screen_UpdateSheet(void);
extern void Screen_WaitFiles(void);
extern void SeasonScreen_AreFilesReady(void);
extern void SeasonScreen_FinishPictureBuild(void);
extern void SeasonScreen_HasSceneHelpMode(void);
extern void SeasonScreen_Init(void);
extern void SeasonScreen_UpdateHelpOverlay(void);
extern void SeasonScreen_UpdateLeave(void);
extern void fn_1_10CA0(void);
extern void fn_1_1431C(void);
extern void fn_1_14320(void);
extern void fn_1_14330(void);
extern void fn_1_14334(void);
extern void fn_1_14338(void);
extern void fn_1_1433C(void);
extern void fn_1_14340(void);
extern void fn_1_14344(void);
extern void fn_1_230DD0(void);
extern void fn_1_34748(void);
extern void SeasonScreen_UpdateSceneAudio(void);
extern void SeasonScreen_GetSceneHelpMode(void);
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateExtraState(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void fn_1_E4D1C(void);
extern void UpdateTask_TryCast(void);
s32 lbl_1_data_1465B8 = 0x40000b70;
s32 lbl_1_data_1465BC[3] = { 0x400001ac, 0x400001b4, 0x400001b0 };
void *lbl_1_data_1465C8[70] = {
    0, 0, (void *)LevelsMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)fn_1_E4D1C, (void *)SeasonScreen_Init, (void *)SeasonScreen_AreFilesReady, (void *)LevelsMenu_LoadFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)LevelsMenu_BuildStep, (void *)Screen_UpdateEnter,
    (void *)LevelsMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn,
    (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet,
    (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume,
    (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)LevelsMenu_OnEnter, (void *)fn_1_14344,
    (void *)LevelsMenu_OnOpen, (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C,
    (void *)Screen_IsEnterOver, (void *)LevelsMenu_OnLeave, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)LevelsMenu_ApplyAndExit,
    (void *)LevelsMenu_CancelAndExit, (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts,
    (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748, (void *)LevelsMenu_BuildHelpBar, (void *)SeasonScreen_HasSceneHelpMode,
    (void *)SeasonScreen_GetSceneHelpMode, (void *)LevelsMenu_InitLimits, (void *)LevelsMenu_BuildButtons,
    (void *)LevelsMenu_SetButtonDisabled, (void *)LevelsMenu_GetButtonPos, (void *)LevelsMenu_InitButtonCursor,
    (void *)RosterMenu_FillColumn, (void *)LevelsMenu_Confirm, (void *)LevelsMenu_BuildPreviewCards,
    (void *)LevelsMenu_SetPreviewPlayer, (void *)LevelsMenu_OnAfterConfirm
};
void *lbl_1_data_1466E0[4] = { 0, 0, (void *)LevelList_Destroy, 0 };
void *lbl_1_data_1466F0[6] = {
    0, 0, (void *)LevelListSentinel_Destroy, (void *)LevelListNode_GetPrev, (void *)LevelListNode_GetNext,
    (void *)LevelListNode_GetData
};
#pragma explicit_zero_data on
s32 lbl_1_data_146708[6] = { 0, 0, 0, 0, 0, 0 };
#pragma explicit_zero_data reset
