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


extern void *lbl_1_data_146720[];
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

/* Opens the Season team roster to pick a player to edit. */
void *SeasonPlayerEditSelectMenu_New(void *arg0) {
    void *p = Memory_New(0x2CE0);
    if (p != 0) {
        p = SeasonPlayerEditSelectMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

/* Prepares the roster and restores the last player picked for editing. */
u8 *SeasonPlayerEditSelectMenu_Create(u8 *arg0) {
    SeasonScreen_Create(arg0);
    *(u32 **)arg0 = ((u32 *)lbl_1_data_146720);
    *(u32 *)(arg0 + 0x2ba8) = 0;
    *(u32 *)(arg0 + 0x2c04) = 0;
    *(u32 *)(arg0 + 0x2c08) = 0;
    *(u32 *)(arg0 + 0x2c0c) = 0;
    *(u32 *)(arg0 + 0x2c10) = 0;
    memset(arg0 + 0x2bac, 0, 0x58);
    memset(arg0 + 0x2ccc, 0, 8);
    memset(arg0 + 0x2c14, 0, 0xb0);
    if (SeasonPlayerEdit_GetSession() == 0) {
        SeasonPlayerEdit_New();
        SeasonPlayerEdit_GetSession();
        SeasonPlayerEdit_SnapshotRoster();
    }
    *(u16 *)(arg0 + 0x2ba4) = SeasonPlayerEdit_GetSelectedPlayer((u8 *)SeasonPlayerEdit_GetSession());
    return arg0;
}

extern void fn_1_14348(void);
extern void *lbl_1_data_146720[];
/* Finds the player picked for editing. */
u16 SeasonPlayerEdit_GetSelectedPlayer(u8 *arg0) {
    return *(u16 *)(arg0 + 0x24);
}

extern void SeasonScreen_Destroy(void*, int);
/* Cleans up the player selection screen when it closes. */
void* SeasonPlayerEditSelectMenu_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { SeasonScreen_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

#pragma cplusplus on
extern "C" void fn_1_E4D1C(void *);
/* Clears the roster rows, tabs and selection frames when leaving. */
extern "C" void SeasonPlayerEditSelectMenu_Release(u8 *arg0) {
    s32 i;
    fn_1_E4D1C(arg0);
    for (i = 0; i < 44; i++) {
        if (*(VObjDel44E4D4 **)(arg0 + i * 4 + 0x2C14) != 0) {
            delete *(VObjDel44E4D4 **)(arg0 + i * 4 + 0x2C14);
            *(VObjDel44E4D4 **)(arg0 + i * 4 + 0x2C14) = 0;
        }
    }
    for (i = 0; i < 2; i++) {
        if (*(VObjDel44E4D4 **)(arg0 + i * 4 + 0x2CCC) != 0) {
            delete *(VObjDel44E4D4 **)(arg0 + i * 4 + 0x2CCC);
            *(VObjDel44E4D4 **)(arg0 + i * 4 + 0x2CCC) = 0;
        }
    }
    for (i = 0; i < 2; i++) {
        if (*(VObjDel44E4D4 **)(arg0 + i * 4 + 0x2CC4) != 0) {
            delete *(VObjDel44E4D4 **)(arg0 + i * 4 + 0x2CC4);
            *(VObjDel44E4D4 **)(arg0 + i * 4 + 0x2CC4) = 0;
        }
    }
    if (*(VObjDel44E4D4 **)(arg0 + 0x2C10) != 0) {
        delete *(VObjDel44E4D4 **)(arg0 + 0x2C10);
        *(VObjDel44E4D4 **)(arg0 + 0x2C10) = 0;
    }
}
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
/* Starts the player selection screen’s entrance. */
void SeasonPlayerEditSelectMenu_StartEnter(void) {
    fn_1_14348();
}

/* Refreshes the player selection screen after it appears. */
void SeasonPlayerEditSelectMenu_Refresh(void *arg0) {
    SeasonScreen_Refresh(arg0);
}

#pragma cplusplus on
/* Starts leaving player selection and freezes the selection frame. */
extern "C" void SeasonPlayerEditSelectMenu_StartLeave(void *arg0) {
    fn_1_17308();
    (*(VtObj_1_548394 **)((u8 *)arg0 + 0x2CCC))->vf10(0);
    ((void (*)(void *, int))CursorFrame_SetStill)(*(void **)((u8 *)arg0 + 0x2CD0), 1);
}
#pragma cplusplus reset
static const struct { s32 file; s32 kind; } screenFiles54B[1] = { { 0x683, 0 } };
void SeasonScreen_RequestCommonFiles(void *);
void SeasonPlayerEditSelectMenu_BuildRosterList(u8 *);
/* Loads the pictures needed for the player selection screen. */
void SeasonPlayerEditSelectMenu_RequestFiles(void *arg0) {
    fn_1_230268(arg0);
    Scene_SetFiles(Scene_GetManager(), (void *)screenFiles54B, 1);
    SeasonScreen_RequestCommonFiles(arg0);
}

#pragma cplusplus on
/* Sets up the title and roster list for player editing. */
extern "C" void SeasonPlayerEditSelectMenu_Build(void *arg0) {
    SeasonScreen_Build(arg0);
    Screen_AddTitle(arg0, 0x683, 0x40001384);
    SeasonPlayerEditSelectMenu_BuildRosterList((u8 *)arg0);
    ((VtObj_1_54B90C *)arg0)->vfF0();
}

/* Keeps the player selection screen responding to the controls. */
extern "C" void SeasonPlayerEditSelectMenu_Update(Ptmf444AF4 *arg0) {
    Screen_Update(arg0);
    (arg0->*(arg0->pmf))();
}

#pragma cplusplus reset
#pragma cplusplus on
class VtObj_1_54B9A4 {
public:
    VSLOT4B(a) VSLOT4B(b) VSLOT4B(c) VSLOT4B(d) VSLOT4B(e) VSLOT4B(f) VSLOT4B(g) VSLOT4B(h) VSLOT4B(i) VSLOT4B(j) VSLOT4B(k)
    virtual void t0(); virtual void t1();
    virtual void vfC0(int, int);
};
/* Opens the editor for the chosen player. */
extern "C" int SeasonPlayerEditSelectMenu_OpenEditor(void *arg0) {
    ((VtObj_1_54B9A4 *)arg0)->vfC0(0x10B, 0);
    return 1;
}

#pragma cplusplus reset
typedef struct { s32 delta; s32 slot; void (*method)(); } Method54B9DC;
void SeasonPlayerEditSelectMenu_HandleRosterInput(void *);
__declspec(section ".rodata") static Method54B9DC stateMethods54B[1] = { { 0, -1, (void (*)())SeasonPlayerEditSelectMenu_HandleRosterInput } };
/* Changes how the player selection screen handles input. */
void SeasonPlayerEditSelectMenu_SetRosterStep(void *arg0, s32 arg1) {
    Method54B9DC tbl[1];
    *(s32 *)((u8 *)arg0 + 0x2BA8) = arg1;
    tbl[0] = stateMethods54B[0];
    ((void (*)(void *, Method54B9DC))SeasonPlayerEditSelectMenu_InstallRosterStepMethod)(arg0, tbl[arg1]);
}

/* Installs the behavior for the chosen player selection step. */
void SeasonPlayerEditSelectMenu_InstallRosterStepMethod(void *__restrict arg0, void *__restrict arg1) {
    ((Unk54CB10 *)((u8 *)arg0 + 0x2B98))->v[0] = ((Unk54CB10 *)arg1)->v[0];
    ((Unk54CB10 *)((u8 *)arg0 + 0x2B98))->v[1] = ((Unk54CB10 *)arg1)->v[1];
    ((Unk54CB10 *)((u8 *)arg0 + 0x2B98))->v[2] = ((Unk54CB10 *)arg1)->v[2];
}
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
/* Handles roster tabs, player selection and opening a player card. */
extern "C" void SeasonPlayerEditSelectMenu_HandleRosterInput(void *arg0) {
    S54BA60 *self = (S54BA60 *)arg0;
    s32 t = self->m2c0c->vf4C();
    if (t == 4 || t == 2) {
        self->m2ba4 = 0;
    } else if (t == 1) {
        s32 side = PageArrows_GetIndex(self->m2c10);
        s32 n = ((s32 (*)(void *))ScrollListBase_GetIndex)(self->m2c0c);
        self->m2ba4 = side == 0 ? self->h[n] : self->h[self->m2c04 + n];
    }
    if (self->m2c0c->vf3C() != 0) return;
    if (((s32 (*)(s32))Input_IsNextTabPressed)(0)) {
        self->m2c10->vf48();
        SeasonPlayerEditSelectMenu_RefreshRoster(self);
    } else if (((s32 (*)(s32))Input_IsPreviousTabPressed)(0)) {
        self->m2c10->vf44();
        SeasonPlayerEditSelectMenu_RefreshRoster(self);
    } else if (Input_IsHelpPressed()) {
        SeasonScreen_OpenHelpOverlay(self);
    } else if (self->m2c0c->vf38()) {
        if (self->m2ba4 != 0) {
            if (Input_IsAcceptPressed(0)) {
                int q = get54BA60();
                ((void (*)(s32, u16))SeasonPlayerEdit_SetSelectedPlayer)(q, self->m2ba4);
                self->vfB8(0);
                ((void (*)(void *, s32))Screen_SetState)(self, 7);
                Sound_PlayEffect(Engine_GetSound(), 0x1001);
            } else if (Input_IsDataPressed(0)) {
                PlayerCard_ShowById(self, self->m2ba4);
            }
        }
    } else if (Input_IsAcceptPressed(0)) {
        s32 r = TabbedScrollList_GetHeaderIndex(self->m2c0c);
        if (r == 0) {
            ((void (*)(void))SeasonPlayerEdit_CloseSession)();
            SeasonScreen_FinishWithSound(self, 1, 1);
        } else if (r == 1) {
            if (((s32 (*)(s32))Menu_IsButtonDisabled)(self->m2cc8)) {
                Sound_PlayEffect(Engine_GetSound(), 0x1003);
            } else {
                SeasonPlayerEditSelectMenu_ResetEdits((u8 *)self);
                Sound_PlayEffect(Engine_GetSound(), 0x1002);
            }
        }
    } else if (Input_IsCancelPressed(0)) {
        if (TabbedScrollList_GetHeaderIndex(self->m2c0c) == 0) {
            ((void (*)(void))SeasonPlayerEdit_CloseSession)();
            SeasonScreen_FinishWithSound(self, 0, 1);
        }
    }
}
#pragma cplusplus reset
#pragma inline_depth(smart)
#pragma dont_inline reset


/* Remembers which player was chosen for editing. */
void SeasonPlayerEdit_SetSelectedPlayer(u8 *arg0, s16 arg1) {
    *(s16 *)(arg0 + 0x24) = arg1;
}

/* Checks whether a menu button is unavailable. */
void Menu_IsButtonDisabled(void *arg0) {
    Node_IsVisible(M2C_FIELD(arg0, void **, 0xE0));
}

extern void SeasonPlayerEdit_RestoreOriginals(void *);
extern void SeasonPlayerEditSelectMenu_RefreshRoster(void *);
extern int SeasonPlayerEdit_AreEditsUnchanged(void *);
extern void Menu_SetButtonDisabled(void *, s32);
/* Enables the reset button when there are changes to undo. */
void SeasonPlayerEditSelectMenu_RefreshResetButton(u8 *arg0) {
    Menu_SetButtonDisabled(*(void **)(arg0 + 0x2CC8), SeasonPlayerEdit_AreEditsUnchanged((void *)SeasonPlayerEdit_GetSession()));
}

/* Restores the original player details and refreshes the roster. */
void SeasonPlayerEditSelectMenu_ResetEdits(u8 *arg0) {
    SeasonPlayerEdit_RestoreOriginals((void *)SeasonPlayerEdit_GetSession());
    SeasonPlayerEditSelectMenu_RefreshRoster(arg0);
    Menu_SetButtonDisabled(*(void **)(arg0 + 0x2CC8), 1);
}

#pragma cplusplus on
/* Fills the roster list for the active squad tab. */
extern "C" void SeasonPlayerEditSelectMenu_RefreshRoster(void *self) {
    u16 *p;
    void **q;
    s32 a;
    s32 b;
    s32 i;
    u8 *arg0 = (u8 *)self;
    if (PageArrows_GetIndex(*(void **)(arg0 + 0x2c10)) == 0) {
        a = *(s32 *)(arg0 + 0x2c04);
        b = 0;
    } else {
        a = *(s32 *)(arg0 + 0x2c08);
        b = *(s32 *)(arg0 + 0x2c04);
    }
    p = (u16 *)(arg0 + b * 2);
    q = (void **)arg0;
    for (i = 0; i < a; i++) {
        ((VObj54BD74A *)q[0x2c14 / 4])->vf48(PlayerTable_GetById(*(u16 *)((u8 *)p + 0x2bac)));
        p++;
        q++;
    }
    if (a == 0) {
        SeasonRosterNameRow_ShowEmptyRow(*(void **)(arg0 + 0x2c14));
        a = 1;
    }
    ScrollList_SetCount(*(u8 **)(arg0 + 0x2c0c), a, 4);
    if (((VObj54BD74B *)*(void **)(arg0 + 0x2c0c))->vf38() != 0) {
        *(u16 *)(arg0 + 0x2ba4) = *(u16 *)(arg0 + (b + ScrollListBase_GetIndex(*(void **)(arg0 + 0x2c0c))) * 2 + 0x2bac);
    }
}
#pragma cplusplus reset
#pragma cplusplus on
#pragma ppc_iro_level 0
#pragma opt_optimizecontrolflow off
#pragma opt_common_subs off
#pragma opt_strength_reduction off
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V54BE64;
typedef struct { u8 b[0x10]; } R54BE64;
typedef struct { u8 b[0x10]; } S54BE64;
class O54BE64 { public: virtual void v08(); virtual void v0C(); virtual void v10(s32); };
extern "C" void *Screen_GetLayer(void *, s32);
extern "C" void *TabbedScrollList_New(void *, int);
extern "C" void *ScrollListBase_GetLayerNode(void *, s32);
extern "C" void *TabPanel_New(void *, s32, s32);
extern "C" void TabPanel_SetTabPictures(void *, s32, s32 *, s32);
extern "C" void PageArrows_MoveIconsToLayout(void *, s32, s32 *);
extern "C" void SeasonHelpArrows_SetButtonPositions(void *, s32, s32 *);
extern "C" void *SeasonButton_New(void *, s32);
extern "C" void *CursorFrame_New(void *, s32);
extern "C" void CursorFrame_SetSizeKind(void *, s32);
extern "C" void SeasonLayout_GetGridCellPosition(void *, s32, s32 *, s32, s32);
extern "C" void Math_ClearVec4(void *);
extern "C" void Math_CopyVec4_F118(void *, void *);
extern "C" void SeasonLayout_GetIntegerBounds(void *, s32, s32, s32);
extern "C" s32 Rect_GetWidth(void *);
extern "C" s32 Rect_GetHeight(void *);
extern "C" O54BE64 *ScrollListBase_GetScrollBarNode(void *);
typedef struct { u8 p0[0x2C14]; void *a2c14[44]; void *a2cc4[2]; void *a2ccc[2]; } O54BE64m;
extern "C" void TabbedScrollList_InitHeaderByIds(void *arg0, s32 arg1, void *arg2, s32 *arg3, s32 arg4, s32 arg5, s32 arg6);
/* Creates the squad tabs, buttons and scrollable player list. */
extern "C" void SeasonPlayerEditSelectMenu_BuildRosterList(u8 *self)
{
    s32 c[2] = { 0x400000CC, 0x400000D0 };
    s32 a[15] = { 0x40000E44, 0x40000E8C, 0x40000ED4, 0x40000FB4, 0x40000FFC, 0x40001044, 0x4000108C, 0x400010D4, 0x4000111C, 0x40001164, 0x400011AC, 0x400011F4, 0x4000123C, 0x40001314, 0x40000F48 };
    s32 b[15] = { 0x40000B2C, 0x40000B74, 0x40000BBC, 0x40000C04, 0x40000C4C, 0x40000C94, 0x40000CDC, 0x40000D24, 0x40000D6C, 0x40000DB4, 0x400009BC, 0x40000A04, 0x40000A4C, 0x400012CC, 0x40000AC0 };
    s32 d[2] = { 0x400000BC, 0x400000C0 };
    s32 e[2] = { 0x400000C4, 0x400000C8 };
    s32 f[3] = { 0x400000B0, 0x400000B4, 0x400000B8 };
    V54BE64 v90;
    V54BE64 v80;
    V54BE64 v70;
    V54BE64 pos;
    V54BE64 v50;
    S54BE64 s38;
    R54BE64 r28;
    s32 i;
    s32 j;
    s32 k;

    *(void **)(self + 0x2C0C) = TabbedScrollList_New(self, (int)Screen_GetLayer(self, 9));
    *(void **)(self + 0x2C10) = TabPanel_New(ScrollListBase_GetLayerNode(*(void **)(self + 0x2C0C), 1), 2, 0);
    Pane_SetRoot(*(void **)(self + 0x2C10), 0);
    TabPanel_SetTabPictures(*(void **)(self + 0x2C10), 0x683, a, 0xF);
    TabPanel_SetTabPictures(*(void **)(self + 0x2C10), 0x683, b, 0xF);
    PageArrows_MoveIconsToLayout(*(void **)(self + 0x2C10), 0x683, e);
    SeasonHelpArrows_SetButtonPositions(*(void **)(self + 0x2C10), 0x683, d);
    for (i = 0; i < 2; i++) {
        ((O54BE64m *)self)->a2cc4[i] = SeasonButton_New(ScrollListBase_GetLayerNode(*(void **)(self + 0x2C0C), 1), i);
        Pane_SetRoot(((O54BE64m *)self)->a2cc4[i], 0);
        SeasonLayout_GetPicturePosition(&pos, (void *)0x683, c[i]);
        Pane_SetPos(((O54BE64m *)self)->a2cc4[i], &pos);
    }
    for (j = 0; j < 2; j++) {
        ((O54BE64m *)self)->a2ccc[j] = CursorFrame_New(ScrollListBase_GetLayerNode(*(void **)(self + 0x2C0C), 0), 0);
        Pane_SetRoot(((O54BE64m *)self)->a2ccc[j], 0);
        if (j == 0) {
            CursorFrame_SetSizeKind(((O54BE64m *)self)->a2ccc[j], 6);
        } else {
            CursorFrame_SetSizeKind(((O54BE64m *)self)->a2ccc[j], 1);
        }
    }
    for (k = 0; k < 0x2C; k++) {
        SeasonLayout_GetGridCellPosition(&v90, 0x683, f, k, 4);
        ((O54BE64m *)self)->a2c14[k] = ((void *(*)(void *, s32))SeasonRosterNameRow_New)(ScrollListBase_GetLayerNode(*(void **)(self + 0x2C0C), 3), 1);
        Pane_SetRoot(((O54BE64m *)self)->a2c14[k], 0);
        Pane_SetPos(((O54BE64m *)self)->a2c14[k], &v90);
    }
    Math_ClearVec4(&v80);
    Math_ClearVec4(&v70);
    SeasonLayout_GetPicturePosition(&v50, (void *)0x683, f[0]);
    Math_CopyVec4_F118(&v70, &v50);
    SeasonLayout_GetIntegerBounds(&s38, 0x683, f[0], f[1]);
    v80.x = (f32)Rect_GetWidth(&s38);
    SeasonLayout_GetIntegerBounds(&r28, 0x683, f[0], f[2]);
    v80.y = (f32)Rect_GetHeight(&r28);
    ScrollList_Init(*(void **)(self + 0x2C0C), *(s32 *)(self + 0x2CD0), &v80, &v70, 0x28, 0x2C, 4);
    for (k = 0; k < 0x2C; k++) {
        ((void (*)(void *, void *, s32))ScrollListBase_AddRowNode)(*(void **)(self + 0x2C0C), ((O54BE64m *)self)->a2c14[k], 0);
    }
    ((void (*)(void *, s32, s32 *, s32))ScrollListBase_AddScrollBarByIds)(*(void **)(self + 0x2C0C), 0x683, c, 1);
    s32 flag;
    if (*(u16 *)(self + 0x2BA4)) {
        flag = 1;
    } else {
        flag = 0;
    }
    TabbedScrollList_InitHeaderByIds(*(void **)(self + 0x2C0C), *(s32 *)(self + 0x2CCC), (void *)0x683, c, 2, 0, flag);
    ScrollListBase_GetScrollBarNode(*(void **)(self + 0x2C0C))->v10(0);
}

/* the copy of the header's function that this file carries; the linker keeps only one */
extern "C" __declspec(weak) void Math_ClearVec4(void *arg0) {
    f32 *v = (f32 *)arg0;
    v[0] = v[1] = v[2] = 0.0f;
    v[3] = 1.0f;
}
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset
#pragma opt_optimizecontrolflow reset
#pragma ppc_iro_level reset
#pragma cplusplus reset

#pragma cplusplus on
typedef struct { u8 pad[0x2bac]; u16 id[1]; } S54C374;
struct V54C374 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void *m(); };
struct W54C374 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void m(s32); };
/* Groups players by squad and returns the cursor to the last player picked. */
extern "C" void SeasonPlayerEditSelectMenu_RestoreRosterCursor(u8 *self) {
    void *obj = ((V54C374 *)Season_GetMode())->m();
    s32 n = Roster_CountPlayers();
    s32 i;
    for (i = 0; i < n; i++) {
        ((S54C374 *)self)->id[i] = Roster_GetPlayerIdAt(obj, i, 1);
        void *p = Roster_GetSlot(obj, i);
        if (Roster_GetSlotLevel(p) == 1) (*(s32 *)(self + 0x2c04))++;
        else if (Roster_GetSlotLevel(p) == 2) (*(s32 *)(self + 0x2c08))++;
    }
    RosterSort_SortIdsByLevel((u16 *)(self + 0x2bac), n, obj);
    if (*(u16 *)(self + 0x2ba4) != 0) {
        s32 k = 0;
        s32 t = Roster_GetSlotLevel(((void *(*)(u16))Roster_GetPlayerSlot)(*(u16 *)(self + 0x2ba4)));
        s32 j;
        for (j = 0; j < n; j++) {
            if (t == Roster_GetSlotLevel(((void *(*)(u16))Roster_GetPlayerSlot)(((S54C374 *)self)->id[j]))) {
                if (*(u16 *)(self + 0x2ba4) == ((S54C374 *)self)->id[j]) {
                    (*(W54C374 **)(self + 0x2c10))->m(t - 1);
                    ScrollList_SetIndex(*(void **)(self + 0x2c0c), k, 0, 1);
                    break;
                }
                k++;
            }
        }
    }
    SeasonPlayerEditSelectMenu_RefreshRoster(self);
    SeasonPlayerEditSelectMenu_RefreshResetButton(self);
    SeasonPlayerEditSelectMenu_SetRosterStep(self, 0);
}
#pragma cplusplus reset


extern void *SeasonUniformNumberMenu_Create(void *);
extern void SeasonPlayerEdit_RestoreOriginals(void *);
extern void SeasonPlayerEditSelectMenu_RefreshRoster(void *);
extern int SeasonPlayerEdit_AreEditsUnchanged(void *);
extern void Menu_SetButtonDisabled(void *, s32);

extern void UpdateTask_TryCast(void);
extern void Screen_ForgetChild(void);
extern void Screen_RunState(void);
extern void SeasonScreen_Init(void);
extern void SeasonScreen_AreFilesReady(void);
extern void Screen_WaitFiles(void);
extern void Screen_StartBuild(void);
extern void Screen_UpdateEnter(void);
extern void SeasonScreen_UpdateLeave(void);
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateExtraState(void);
extern void Screen_UpdateSheet(void);
extern void Screen_EndSheet(void);
extern void SeasonScreen_UpdateHelpOverlay(void);
extern void Screen_UpdateHide(void);
extern void fn_1_230DD0(void);
extern void Screen_UpdateReturn(void);
extern void SeasonScreen_FinishPictureBuild(void);
extern void MenuScreen_OpenSheet(void);
extern void MenuScreen_ShowSheet(void);
extern void MenuScreen_HideSheet(void);
extern void Screen_ShowMainLayers(void);
extern void Screen_Suspend(void);
extern void Screen_Resume(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void fn_1_14344(void);
extern void Screen_StartSlideIn(void);
extern void fn_1_14340(void);
extern void fn_1_1433C(void);
extern void Screen_IsEnterOver(void);
extern void fn_1_14338(void);
extern void fn_1_14334(void);
extern void Screen_StartSlideOut(void);
extern void fn_1_14330(void);
extern void Screen_IsLeaveOver(void);
extern void Screen_GoBack(void);
extern void Screen_SetNextScene(void);
extern void fn_1_14320(void);
extern void Screen_GoToNextScene(void);
extern void fn_1_1431C(void);
extern void fn_1_10CA0(void);
extern void MenuScreen_BuildBackground(void);
extern void MenuScreen_BuildParts(void);
extern void SeasonScreen_UpdateSceneAudio(void);
extern void fn_1_34748(void);
extern void SeasonScreen_HasSceneHelpMode(void);
extern void SeasonScreen_GetSceneHelpMode(void);
void *lbl_1_data_146720[62] = {
    0, 0, (void *)SeasonPlayerEditSelectMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void
    *)Screen_RunState, (void *)SeasonPlayerEditSelectMenu_Release, (void *)SeasonScreen_Init, (void
    *)SeasonScreen_AreFilesReady, (void *)SeasonPlayerEditSelectMenu_RequestFiles, (void *)Screen_WaitFiles, (void
    *)Screen_StartBuild, (void *)SeasonPlayerEditSelectMenu_Build, (void *)Screen_UpdateEnter, (void
    *)SeasonPlayerEditSelectMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay, (void
    *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)SeasonScreen_FinishPictureBuild,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet, (void
    *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume,
    (void *)SeasonPlayerEditSelectMenu_StartEnter, (void *)fn_1_14344, (void *)SeasonPlayerEditSelectMenu_Refresh,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void
    *)SeasonPlayerEditSelectMenu_StartLeave, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut,
    (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)SeasonPlayerEditSelectMenu_OpenEditor, (void
    *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void
    *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, (void
    *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748, (void *)SeasonScreen_BuildSceneHelp, (void *)SeasonScreen_HasSceneHelpMode,
    (void *)SeasonScreen_GetSceneHelpMode, (void *)SeasonPlayerEditSelectMenu_RestoreRosterCursor, 0
};
