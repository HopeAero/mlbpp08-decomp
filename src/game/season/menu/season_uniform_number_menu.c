/* Functions from 0x00540674 to 0x0055065C of ovl_main, found by decomp-toolkit. */
typedef struct Obj541 { void **vt; } Obj541;
#include "common.h"
typedef struct { s32 a, b, c; } L5BB54_Vec;
extern void *lbl_1_data_146918[];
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
extern "C" s32 PictureHolder_Set(...);
extern "C" s32 Picture_AddEmpty(...);
extern "C" void Pane_AddX(void *, f32);
extern "C" s32 FormIconHolder_Set(...);
extern "C" s32 FormIcon_New(...);
extern "C" s32 NodeHolder_Get(...);
extern "C" s32 NodeHolder_Set(...);
extern "C" s32 Node_AddChild(...);
extern "C" void *ScrollListBase_GetContentNode(void *);
extern "C" s32 SeasonLayout_GetMarkerWidth(s32, s32, s32);
extern "C" s32 SeasonLayout_GetMarkerHeight(...);
extern "C" void Window_FlushBatch(void *arg0);
extern "C" void Window_AddPicture(void *arg0, void *arg1, s32 arg2, void *arg3, s32 arg4);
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

/* Opens the Season uniform number editor. */
void SeasonUniformNumberMenu_New(void *arg0) {
    void *p = Memory_New(0x30F0);
    if (p != 0) {
        p = SeasonUniformNumberMenu_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
}

#pragma cplusplus on
/* Textures and positions of the uniform number screen (layout 0xBAD). */
static s32 textId54C[4] = { 0x40000EE4, 0x40001100, 0x40001094, 0x40000E78 };
static s32 labelTex54C[15] = { 0x400011A8, 0x400011F0, 0x40001238, 0x400012AC, 0x400012F4, 0x4000133C, 0x40001384, 0x40001534, 0x400013CC, 0x40001414, 0x4000145C, 0x400014A4, 0x400014EC, 0x4000113C, 0x400015C4 };
static s32 labelTexB54C[15] = { 0x4000169C, 0x400016E4, 0x4000172C, 0x400017A0, 0x400017E8, 0x40001830, 0x40001878, 0x40001A28, 0x400018C0, 0x40001908, 0x40001950, 0x40001998, 0x400019E0, 0x40001630, 0x40001AB8 };
static s32 digitTex54C = 0x40000FF8;
static s32 frameTex54C = 0x40001B24;
static s32 tabOff54C[2] = { 0x4000018C, 0x40000190 };
static s32 tabOn54C[2] = { 0x40000194, 0x40000198 };
static s32 titlePos54C[2] = { 0x40000130, 0x40000134 };
static s32 helpPos54C[2] = { 0x40000138, 0x4000013C };
static s32 notePos54C[2] = { 0x40000140, 0x40000144 };
static s32 arrowPos54C[2] = { 0x40000148, 0x4000014C };
static s32 tabPos54C[2] = { 0x4000019C, 0x400001A0 };
static s32 rowPos54C[3] = { 0x40000168, 0x4000016C, 0x40000170 };
static s32 rowEnd54C = 0x40000174;
static s32 digitPos54C = 0x4000017C;
static s32 usedPos54C[3] = { 0x40000180, 0x40000184, 0x40000188 };
static s32 bigPos54C[2] = { 0x40000158, 0x40000164 };
static s32 promptPos54C[3] = { 0x400001B8, 0x400001B4, 0x400001B0 };
static s32 helpText54C = 0x400001BC;
#pragma cplusplus reset
/* Prepares the Season uniform number editor. */
void *SeasonUniformNumberMenu_Create(void *arg0) {
    SeasonScreen_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_146918);
    *(s32 *)((u8 *)arg0 + 0x2BA4) = -1;
    __construct_array((u8 *)arg0 + 0x2BA8, ListCursor_Create, ListCursor_Destroy, 0x6C, 2);
    *(s32 *)((u8 *)arg0 + 0x2CDC) = 0;
    *(s32 *)((u8 *)arg0 + 0x2CE0) = 0;
    *(s32 *)((u8 *)arg0 + 0x2E44) = 0;
    *(s32 *)((u8 *)arg0 + 0x2E50) = -1;
    *(s32 *)((u8 *)arg0 + 0x2E54) = 0;
    *(s32 *)((u8 *)arg0 + 0x2E58) = 0;
    *(s32 *)((u8 *)arg0 + 0x2E6C) = 0;
    *(s32 *)((u8 *)arg0 + 0x30D8) = 0;
    *(s32 *)((u8 *)arg0 + 0x30DC) = 0;
    *(s32 *)((u8 *)arg0 + 0x30E0) = 0;
    memset((u8 *)arg0 + 0x2E48, 0, 8);
    memset((u8 *)arg0 + 0x2E5C, 0, 8);
    memset((u8 *)arg0 + 0x2E64, 0, 8);
    memset((u8 *)arg0 + 0x2E70, 0, 0xB0);
    memset((u8 *)arg0 + 0x2FD4, 0, 0xB0);
    memset((u8 *)arg0 + 0x3084, 0, 0x54);
    memset((u8 *)arg0 + 0x2F20, 0, 0xB0);
    return arg0;
}

extern void ListCursor_Destroy(void *, s32);
/* Cleans up the uniform number editor when it closes. */
void *SeasonUniformNumberMenu_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        __destroy_arr((u8 *)arg0 + 0x2BA8, ListCursor_Destroy, 0x6C, 2);
        SeasonScreen_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus on
struct D54C6C8 { virtual ~D54C6C8(); };
struct S54C6C8 {
    u8 pad0[0x2E54];
    D54C6C8 *m2e54, *m2e58, *a2e5c[2], *a2e64[2], *pad2e6c, *a2e70[44], *a2f20[44], *m2fd0, *a2fd4[44], *a3084[21], *m30d8, *m30dc, *m30e0;
};
#define DEL54C6C8(p) if (p) { delete p; p = 0; }
extern "C" void fn_1_E4D1C(void *);
/* Releases the roster rows, number previews and controls. */
extern "C" void SeasonUniformNumberMenu_Release(void *arg0) {
    S54C6C8 *self = (S54C6C8 *)arg0;
    s32 i;
    fn_1_E4D1C(arg0);
    for (i = 0; i < 2; i++) {
        DEL54C6C8(self->a2e5c[i]);
        DEL54C6C8(self->a2e64[i]);
    }
    for (i = 0; i < 21; i++) {
        DEL54C6C8(self->a3084[i]);
    }
    for (i = 0; i < 44; i++) {
        DEL54C6C8(self->a2e70[i]);
        DEL54C6C8(self->a2fd4[i]);
        DEL54C6C8(self->a2f20[i]);
    }
    DEL54C6C8(self->m2e58);
    DEL54C6C8(self->m30d8);
    DEL54C6C8(self->m30dc);
    DEL54C6C8(self->m2e54);
    DEL54C6C8(self->m2fd0);
    DEL54C6C8(self->m30e0);
}
#undef DEL54C6C8
#pragma cplusplus reset


#pragma cplusplus on
/* Starts the uniform number editor’s entrance with the cursor hidden. */
extern "C" void SeasonUniformNumberMenu_StartEnter(void *arg0) {
    ((void (*)(void *))fn_1_14348)(arg0);
    (*(VtObj_1_548394 **)((char *)arg0 + 0x2E64))->vf10(0);
}
/* Refreshes the uniform number editor and shows its cursor. */
extern "C" void SeasonUniformNumberMenu_Refresh(void *arg0) {
    SeasonScreen_Refresh(arg0);
    (*(VtObj_1_548394 **)((char *)arg0 + 0x2E64))->vf10(1);
}

/* Starts leaving the uniform number editor and hides the cursor. */
extern "C" void SeasonUniformNumberMenu_StartLeave(void *arg0) {
    ((void (*)(void *))fn_1_17308)(arg0);
    (*(VtObj_1_548394 **)((char *)arg0 + 0x2E64))->vf10(0);
}

#pragma cplusplus reset

/* Opens the card of the highlighted roster player. */
void SeasonUniformNumberMenu_ShowSelectedPlayerCard(void *arg0) {
    PlayerCard_ShowById(arg0, *(u16 *)((char *)arg0 + 0x2c84 + SeasonUniformNumberMenu_GetSelectedRosterIndex(arg0) * 2));
}

void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);
static const struct { s32 file; s32 kind; } screenFiles54C[1] = { { 0xBAD, 0 } };
void fn_1_230268(void *);
void SeasonUniformNumberMenu_RequestFiles(void *);
/* Loads the pictures for changing uniform numbers. */
void SeasonUniformNumberMenu_RequestFiles(void *arg0) {
    fn_1_230268(arg0);
    Scene_SetFiles(Scene_GetManager(), (void *)screenFiles54C, 1);
}

void SeasonUniformNumberMenu_BuildRosterAndNumberPanel(void *);
void SeasonScreen_Build(void *);
void SeasonUniformNumberMenu_LoadOriginalNumbers(void *);
/* Sets up the Season roster and number editing controls. */
void SeasonUniformNumberMenu_Build(void *arg0) {
    SeasonScreen_Build(arg0);
    SeasonUniformNumberMenu_BuildRosterAndNumberPanel(arg0);
    SeasonUniformNumberMenu_LoadOriginalNumbers(arg0);
}

#pragma cplusplus on
/* Keeps the Season uniform number screen active. */
extern "C" void SeasonUniformNumberMenu_Update(Ptmf444AF4 *arg0) {
    Screen_Update(arg0);
    (arg0->*(arg0->pmf))();
}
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
__declspec(section ".rodata") static Unk54CB10Tbl stateMethods54C = { { { { 0, -1, (s32)SeasonUniformNumberMenu_HandleRosterInput } }, { { 0, -1, (s32)SeasonUniformNumberMenu_UpdateNumberEditor } }, { { 0, -1, (s32)SeasonUniformNumberMenu_ResumeRosterInput } } } };
/* Switches between browsing the roster and editing a uniform number. */
void SeasonUniformNumberMenu_SetEditingStep(void *arg0, int arg1) {
    Unk54CB10Tbl tbl;
    *(int *)((char *)arg0 + 0x2ba4) = arg1;
    tbl = stateMethods54C;
    SeasonUniformNumberMenu_InstallEditingStepMethod(arg0, tbl.e[arg1]);
}

/* Installs the behavior for the current uniform number editing step. */
void SeasonUniformNumberMenu_InstallEditingStepMethod(void *__restrict arg0, Unk54CB10 arg1) {
    Unk54CB10 *__restrict dst = (Unk54CB10 *)((u8 *)arg0 + 0x2B98);
    Unk54CB10 *__restrict src = &arg1;
    dst->v[0] = src->v[0];
    dst->v[1] = src->v[1];
    dst->v[2] = src->v[2];
}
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
}
typedef struct { u8 b[0x10]; } __attribute__((aligned(16))) B54CBD4;
extern "C" void ScrollList_SetCursorStill(void *arg0);
/* Lets the player browse the roster, inspect a player card, and start editing a uniform number. */
extern "C" void SeasonUniformNumberMenu_HandleRosterInput(u8 *self)
{
    s32 k = (*(A54CBD4 **)(self + 0x2E6C))->v4C();
    if (k == 4 || k == 2) {
        (*(O54CBD4 **)(self + 0x30D8))->v10(0);
        (*(O54CBD4 **)(self + 0x30DC))->v10(0);
        HelpBox_SetText(*(void **)(self + 0x30E0), Text_GetSeasonText(0x1F, TabbedScrollList_GetHeaderIndex(*(void **)(self + 0x2E6C))));
    } else if (k == 1) {
        if (*(s32 *)(self + 0x2E50) != -1) {
            *(s32 *)(self + 0x2E44) = ((s32 *)(self + 0x2CE4))[*(s32 *)(self + 0x2E50)];
        } else {
            *(s32 *)(self + 0x2E44) = ((s32 *)(self + 0x2CE4))[SeasonUniformNumberMenu_GetSelectedRosterIndex(self)];
        }
        NumberText_SetUniformNumber(*(void **)(self + 0x30D8), *(s32 *)(self + 0x2E44), 0);
        NumberText_SetUniformNumber(*(void **)(self + 0x30DC), *(s32 *)(self + 0x2E44), 0);
        if (SeasonUniformNumberMenu_HasPlayersOnTab(self) != 0) {
            (*(O54CBD4 **)(self + 0x30D8))->v10(1);
            (*(O54CBD4 **)(self + 0x30DC))->v10(1);
        } else {
            (*(O54CBD4 **)(self + 0x30D8))->v10(0);
            (*(O54CBD4 **)(self + 0x30DC))->v10(0);
        }
        HelpBox_SetText(*(void **)(self + 0x30E0), Text_GetSeasonText(0x1F, 2));
    } else if ((*(A54CBD4 **)(self + 0x2E6C))->v3C() == 0) {
        if (((s32 (*)(s32))Input_IsNextTabPressed)(0) != 0) {
            (*(D54CBD4 **)(self + 0x2E58))->v48();
            SeasonUniformNumberMenu_RefreshRosterNumbers(self);
        } else if (((s32 (*)(s32))Input_IsPreviousTabPressed)(0) != 0) {
            (*(D54CBD4 **)(self + 0x2E58))->v44();
            SeasonUniformNumberMenu_RefreshRosterNumbers(self);
        } else if (Input_IsHelpPressed() != 0) {
            SeasonScreen_OpenHelpOverlay(self);
        } else if ((*(A54CBD4 **)(self + 0x2E6C))->v38() != 0) {
            if (SeasonUniformNumberMenu_HasPlayersOnTab(self) != 0) {
                if (Input_IsAcceptPressed(0) != 0) {
                    if (*(s32 *)(self + 0x2E50) == -1 || *(s32 *)(self + 0x2E50) == SeasonUniformNumberMenu_GetSelectedRosterIndex(self)) {
                        B54CBD4 buf;
                        *(s32 *)(self + 0x2E48) = 0;
                        *(s32 *)(self + 0x2E4C) = 0;
                        ListCursor_SetIndex(self + 0x2BA8, 0);
                        ((void (*)(void *, s32, void *))SeasonLayout_GetPicturePosition)(&buf, 0xBAD, (void *)promptPos54C[0]);
                        Pane_SetPos(*(void **)(self + 0x2FD0), &buf);
                        (*(O54CBD4 **)(self + 0x2FD0))->v10(1);
                        ((void (*)(void *, s32))ScrollList_SetCursorStill)(*(void **)(self + 0x2E6C), 1);
                        SeasonUniformNumberMenu_SetEditingStep(self, 1);
                        HelpBox_SetText(*(void **)(self + 0x30E0), Text_GetSeasonText(0x1F, 5));
                        Sound_PlayEffect(Engine_GetSound(), 0x1001);
                    }
                } else if (Input_IsDataPressed(0) != 0) {
                    ((S54CBD4 *)self)->v64();
                }
            }
        } else if (Input_IsAcceptPressed(0) != 0) {
            s32 s = TabbedScrollList_GetHeaderIndex(*(void **)(self + 0x2E6C));
            if (s == 0) {
                ((S54CBD4 *)self)->vFC(self + 0x2CE4);
                SeasonScreen_FinishWithSound(self, 1, 1);
            } else if (s == 1) {
                if (((s32 (*)(void *))Menu_IsButtonDisabled)(*(void **)(self + 0x2E60)) != 0) {
                    Sound_PlayEffect(Engine_GetSound(), 0x1003);
                } else {
                    SeasonUniformNumberMenu_ResetUniformNumbers((class VtObj_1_54D858 *)self);
                    Sound_PlayEffect(Engine_GetSound(), 0x1002);
                }
            }
        } else if (Input_IsCancelPressed(0) != 0) {
            if (TabbedScrollList_GetHeaderIndex(*(void **)(self + 0x2E6C)) == 0) {
                ((S54CBD4 *)self)->vFC(self + 0x2D94);
                SeasonScreen_FinishWithSound(self, 0, 1);
            }
        }
    }
}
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
/* Lets the player change the digits and confirm or cancel the new number. */
extern "C" void SeasonUniformNumberMenu_UpdateNumberEditor(u8 *self)
{
    V54CFF8 v;
    Math_SetFourFloats(&v.x, 1.0f, 1.0f, 0.0f, 0.5f);
    v.y = (f32)(0.75 + 0.25 * Math_SinOfFrame(*(s32 *)(self + 0x2E4C)));
    if (*(s32 *)(self + 0x2E48) % 2 == 0) {
        *(s32 *)(self + 0x2E4C) = *(s32 *)(self + 0x2E4C) + 1;
    }
    *(s32 *)(self + 0x2E48) = *(s32 *)(self + 0x2E48) + 1;
    Node_SetColor(*(void **)(self + 0x2FD0), &v);
    if (Input_IsUpPressed(0)) {
        SeasonUniformNumberMenu_ChangeSelectedDigit(self, 1);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (Input_IsDownPressed(0)) {
        SeasonUniformNumberMenu_ChangeSelectedDigit(self, 0);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (Input_IsLeftPressed(0)) {
        if (ListCursor_MoveRight(self + 0x2BA8)) {
            B54CBD4 buf;
            ((void (*)(void *, s32, u32))SeasonLayout_GetPicturePosition)(&buf, 0xBAD, promptPos54C[ListCursor_GetIndex(self + 0x2BA8)]);
            Pane_SetPos(*(void **)(self + 0x2FD0), &buf);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsRightPressed(0)) {
        if (ListCursor_MoveLeft(self + 0x2BA8)) {
            B54CBD4 buf;
            ((void (*)(void *, s32, u32))SeasonLayout_GetPicturePosition)(&buf, 0xBAD, promptPos54C[ListCursor_GetIndex(self + 0x2BA8)]);
            Pane_SetPos(*(void **)(self + 0x2FD0), &buf);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsAcceptPressed(0)) {
        s32 value = *(s32 *)(self + 0x2CE4 + SeasonUniformNumberMenu_GetSelectedRosterIndex(self) * 4);
        ((VtObj548 *)self)->vf100(SeasonUniformNumberMenu_GetSelectedRosterIndex(self), value);
        NumberText_SetUniformNumber(*(void **)(self + 0x30D8), value, 0);
        NumberText_SetUniformNumber(*(void **)(self + 0x30DC), value, 0);
        NumberText_SetUniformNumber(*(void **)(self + 0x2FD4 + ScrollListBase_GetIndex(*(void **)(self + 0x2E6C)) * 4), value, 0);
        ((void (*)(void *, s32))ScrollList_SetCursorStill)(*(void **)(self + 0x2E6C), 0);
        (*(O54CBD4 **)(self + 0x2FD0))->v10(0);
        SeasonUniformNumberMenu_RefreshResetButton(self);
        SeasonUniformNumberMenu_SetEditingStep(self, 0);
        HelpBox_SetText(*(void **)(self + 0x30E0), Text_GetSeasonText(0x1F, 2));
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
    } else if (Input_IsCancelPressed(0)) {
        s32 value = *(s32 *)(self + 0x2E44);
        *(s32 *)(self + 0x2CE4 + SeasonUniformNumberMenu_GetSelectedRosterIndex(self) * 4) = value;
        NumberText_SetUniformNumber(*(void **)(self + 0x30D8), value, 0);
        NumberText_SetUniformNumber(*(void **)(self + 0x30DC), value, 0);
        (*(O54CBD4 **)(self + 0x2FD0))->v10(0);
        SeasonUniformNumberMenu_SetEditingStep(self, 2);
        HelpBox_SetText(*(void **)(self + 0x30E0), Text_GetSeasonText(0x1F, 2));
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
    } else if (Input_IsHelpPressed()) {
        SeasonScreen_OpenHelpOverlay(self);
    }
}
#pragma cplusplus reset
#pragma fp_contract reset



/* Returns control to the player list after editing a number. */
void SeasonUniformNumberMenu_ResumeRosterInput(void *arg0) {
    ((void (*)(void *, int))ScrollList_SetCursorStill)(*(void **)((u8 *)arg0 + 0x2E6C), 0);
    SeasonUniformNumberMenu_SetEditingStep(arg0, 0);
}
#pragma cplusplus on
extern "C" void SeasonUniformNumberMenu_ShowNumberConflictHelp(void *);
extern "C" s32 Math_IntPower(s32, s32);
typedef struct { u32 digits : 22; u32 value : 10; } Number54D39C;
/* Raises or lowers the highlighted digit and refreshes the uniform number preview. */
extern "C" void SeasonUniformNumberMenu_ChangeSelectedDigit(u8 *self, s32 up)
{
    s32 number = ((Number54D39C *)(self + 0x2CE4))[SeasonUniformNumberMenu_GetSelectedRosterIndex(self)].value;
    s32 digits = ((Number54D39C *)(self + 0x2CE4))[SeasonUniformNumberMenu_GetSelectedRosterIndex(self)].digits;
    s32 place = ListCursor_GetIndex(self + 0x2BA8);
    s32 unit = Math_IntPower(10, place);
    s32 next = Math_IntPower(10, place + 1);
    s32 step = next - unit;
    s32 rest;
    s32 low;

    if (up) {
        step = unit;
    }
    rest = next * (number / next);
    low = number - rest;
    if (digits - 1 != place && digits - 1 < place) {
        if (up) {
            up = number | (place + 1) << 10;
        } else {
            up = rest + (low + step) % next;
            up |= (place + 1) << 10;
        }
    } else if (digits - 1 == place && place != 0 && number % next / unit == 9 && up) {
        up = rest + (low + step) % next;
        up |= place << 10;
    } else if (digits - 1 == place && place != 0 && number % next / unit == 0 && !up) {
        up = number | place << 10;
    } else {
        up = rest + (low + step) % next;
        up |= digits << 10;
    }
    NumberText_SetUniformNumber(*(void **)(self + 0x30DC), up, 0);
    ((s32 *)(self + 0x2CE4))[SeasonUniformNumberMenu_GetSelectedRosterIndex(self)] = up;
    SeasonUniformNumberMenu_ShowNumberConflictHelp(self);
}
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
} Entry54D55C;
#pragma use_lmw_stmw on

#pragma dont_inline off
#pragma inline_depth(8)
static inline bool SameId54D55C(s32 a, s32 b) { return a == b; }
/* Warns when the number being edited is in use or retired. */
extern "C" void SeasonUniformNumberMenu_ShowNumberConflictHelp(void * self_) {
    s32 n;
    u32 found;
    s32 own;
    int cur;
    u8 *self = (u8 *)self_;
    found = 0;
    own = 0;
    cur = *(u32 *)(self + ((s32 (*)(void *))SeasonUniformNumberMenu_GetSelectedRosterIndex)(self) * 4 + 0x2ce4);
    {
        s32 z[21] = { 0 };
        n = ((s32 (*)(void *))Team_CountRetiredNumbers)(*(void **)(self + 0x2c80));
        ((void (*)(void *, s32 *))Team_GetRetiredNumbers)(*(void **)(self + 0x2c80), z);
        for (s32 i = 0; i < *(s32 *)(self + 0x2cdc) + *(s32 *)(self + 0x2ce0); i++) {
            if (cur == ((u32 *)(self + i * 4))[0x2ce4 / 4] && i != ((s32 (*)(void *))SeasonUniformNumberMenu_GetSelectedRosterIndex)(self)) found = 1;
        }
        s32 i;
        s32 *p = z;
        for (i = 0; i < n; p++, i++) {
            if (SameId54D55C(*p | (((s32 (*)(s32))Math_CountDecimalDigits)(*p) << 10), cur)) own = 1;
        }
    }
    if (own) HelpBox_SetText(*(void **)(self + 0x30e0), Text_GetSeasonText(0x1f, 4));
    else if (found) HelpBox_SetText(*(void **)(self + 0x30e0), Text_GetSeasonText(0x1f, 3));
    else HelpBox_SetText(*(void **)(self + 0x30e0), Text_GetSeasonText(0x1f, 5));
}



#pragma inline_depth(smart)
#pragma dont_inline reset

#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma function_align reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset



extern void *PlayerTable_GetById(u16);
extern void PackedPlayer_SetUniformNumber(void *, u32);
extern s32 Roster_CountPlayers(void);
extern s32 PageArrows_GetIndex(void *);
#pragma cplusplus on
/* Counts the digits needed to display a whole number. */
extern "C" s32 Math_CountDecimalDigits(s32 arg0) {
    s32 n = 0;
    while (arg0 != 0) {
        arg0 /= 10;
        n++;
    }
    return n;
}

/* Saves the edited uniform number for the roster player. */
extern "C" void SeasonUniformNumberMenu_SaveRosterNumber(u8 *arg0, s32 arg1, s32 arg2) {
    PackedPlayer_SetUniformNumber(PlayerTable_GetById(*(u16 *)(arg0 + arg1 * 2 + 0x2C84)), (u16)arg2);
}

/* Applies the working uniform numbers to the roster. */
extern "C" void SeasonUniformNumberMenu_ApplyRosterNumbers(VtObj548 *arg0, s32 *arg1) {
    s32 n;
    s32 i;
    ((VObj54A704 *)Season_GetMode())->vf28();
    n = Roster_CountPlayers();
    for (i = 0; i < n; i++) {
        arg0->vf100(i, *arg1);
        arg1++;
    }
}

/* Finds the roster entry whose number is being edited. */
extern "C" s32 SeasonUniformNumberMenu_GetSelectedRosterIndex(void *arg0) {
    s32 r = ScrollListBase_GetIndex(*(void **)((u8 *)arg0 + 0x2E6C));
    if (PageArrows_GetIndex(*(void **)((u8 *)arg0 + 0x2E58)) == 1) {
        r += *(s32 *)((u8 *)arg0 + 0x2CDC);
    }
    return r;
}

#pragma function_align 4
/* Enables reset when any uniform number has changed. */
extern "C" void SeasonUniformNumberMenu_RefreshResetButton(u8 *arg0) {
    s32 ok = 1;
    s32 i;
    u32 *p = (u32 *)arg0;
    for (i = 0; i < *(s32 *)(arg0 + 0x2CDC) + *(s32 *)(arg0 + 0x2CE0); i++, p++) {
        if (p[0x2D94 / 4] != p[0x2CE4 / 4]) ok = 0;
    }
    Menu_SetButtonDisabled(*(void **)(arg0 + 0x2E60), ok);
}
#pragma function_align reset
/* Restores the original uniform numbers and updates the list. */
extern "C" void SeasonUniformNumberMenu_ResetUniformNumbers(VtObj_1_54D858 *arg0) {
    u32 *p = (u32 *)arg0;
    s32 i;
    for (i = 0; i < *(s32 *)((u8 *)arg0 + 0x2CDC) + *(s32 *)((u8 *)arg0 + 0x2CE0); i++, p++) {
        p[0x2CE4 / 4] = p[0x2D94 / 4];
    }
    arg0->vfFC((u8 *)arg0 + 0x2CE4);
    Menu_SetButtonDisabled(*(void **)((u8 *)arg0 + 0x2E60), 1);
    SeasonUniformNumberMenu_RefreshRosterNumbers(arg0);
}

/* Shows the players on the active squad tab. */
extern "C" s32 SeasonUniformNumberMenu_FillRosterNames(u8 *arg0) {
    struct Menu {
        u8 pad0[0x2C84];
        u16 ids[0x2C];
        s32 count;
        s32 total;
        u8 pad2CE4[0x2E50 - 0x2CE4];
        s32 selected;
        u8 pad2E54[4];
        void *list;
        u8 pad2E5C[0x2E70 - 0x2E5C];
        void *objs[0x2C];
    };
    s32 n;
    s32 start;
    if (PageArrows_GetIndex(((Menu *)arg0)->list) == 0) {
        n = ((Menu *)arg0)->count;
        start = 0;
    } else {
        n = ((Menu *)arg0)->total;
        start = ((Menu *)arg0)->count;
    }
    for (s32 i = 0; i < 0x2C; i++) {
        ((VtObj54E504 *)((Menu *)arg0)->objs[i])->vf10(0);
    }
    if (n != 0) {
        for (s32 i = 0; i < n; i++) {
            ((VObj54BD74A *)((Menu *)arg0)->objs[i])->vf48(PlayerTable_GetById(((Menu *)arg0)->ids[start + i]));
            ((VtObj54E504 *)((Menu *)arg0)->objs[i])->vf10(1);
            if (((Menu *)arg0)->selected != -1) {
                if (((Menu *)arg0)->selected != i + start) {
                    PlayerPlate_SetMarkVisible(((Menu *)arg0)->objs[i], 1);
                } else {
                    PlayerPlate_SetMarkVisible(((Menu *)arg0)->objs[i], 0);
                }
            }
        }
    } else {
        SeasonRosterNameRow_ShowEmptyRow(((Menu *)arg0)->objs[0]);
        ((VtObj54E504 *)((Menu *)arg0)->objs[0])->vf10(1);
    }
    return n;
}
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
/* Refreshes the squad’s uniform numbers and the selected preview. */
extern "C" void SeasonUniformNumberMenu_RefreshRosterNumbers(void *self)
{
    s32 count;
    s32 first;
    s32 i;

    ((class VtObj548 *)self)->vfF8();
    if (PageArrows_GetIndex(SCREEN->source) == 0) {
        count = SCREEN->countA;
        first = 0;
    } else {
        count = SCREEN->countB;
        first = SCREEN->countA;
    }
    for (i = 0; i < count; i++) {
        NumberText_SetUniformNumber(SCREEN->digits[i], SCREEN->number[first + i], 0);
        SCREEN->digits[i]->show(1);
    }
    if (count == 0) {
        SCREEN->digits[0]->show(0);
        SCREEN->big->show(0);
        SCREEN->small->show(0);
    } else {
        SCREEN->big->show(1);
        SCREEN->small->show(1);
    }
    ScrollList_SetCount((u8 *)SCREEN->panel, count == 0 ? 1 : count, 2);
    if (SCREEN->panel->editing() != 0) {
        if (SCREEN->selected != -1) {
            SCREEN->shown = SCREEN->number[SCREEN->selected];
        } else {
            SCREEN->shown = SCREEN->number[SeasonUniformNumberMenu_GetSelectedRosterIndex(self)];
        }
        NumberText_SetUniformNumber(SCREEN->big, SCREEN->shown, 0);
        NumberText_SetUniformNumber(SCREEN->small, SCREEN->shown, 0);
    } else {
        SCREEN->big->show(0);
        SCREEN->small->show(0);
    }
}
#undef SCREEN
#pragma opt_common_subs reset
#pragma cplusplus reset

/* Checks whether the active tab contains any players. */
int SeasonUniformNumberMenu_HasPlayersOnTab(u8 *arg0) {
    s32 v;
    if (PageArrows_GetIndex(*(void **)(arg0 + 0x2E58)) == 0) {
        v = *(s32 *)(arg0 + 0x2CDC);
    } else {
        v = *(s32 *)(arg0 + 0x2CE0);
    }
    return v != 0;
}

#pragma cplusplus on
extern "C" void SeasonUniformNumberMenu_GetClub(void) {
    ((VtObj_1_54D858 *)Season_GetMode())->vf2C();
}
#pragma cplusplus on
extern "C" {
void *Picture_AddFromFile(void *, s32, u32, s32);
void *HelpBox_New(void *, s32, s32);
s32 Rect_GetWidth(void *);
s32 Rect_GetHeight(void *);
void PageArrows_MoveIconsToLayout(void *, s32, void *);
void Window_AddPanelByPair(void *, s32, void *, s32, s32);
void Window_AddPictureAtXY(void *, s32, s32, s16, s16);
void Window_AddTextArray(void *, s32, void *, s32, s32, s32);
void *TabbedScrollList_New(void *, void *);
void TabbedScrollList_InitHeaderByIds(void *, void *, s32, void *, s32, s32, s32);
void SeasonLayout_GetIntegerBounds(void *, s32, s32, s32);
void SeasonLayout_GetGridCellPosition(void *, s32, void *, s32, s32);
void SeasonHelpArrows_SetButtonPositions(void *, s32, void *);
void *SeasonRosterNameRow_New(void *, s32);
void *ScrollListBase_GetLayerNode(void *, s32);
void ScrollListBase_AddRowNode(void *, void *, s32);
void *TabPanel_New(void *, s32, s32);
void TabPanel_SetTabPictures(void *, s32, void *, s32);
void fn_1_A433C(void *, s32);
void Pane_AddPos(void *, void *);
}
typedef struct { f32 x, y, z, w; } Point54DC __attribute__((aligned(16)));
class Widget54DC {
public:
    virtual void v08(); virtual void v0C(); virtual void show(s32); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void setMode(s32);
};
class Screen54DC {
public:
#define V4(a) virtual void a##0(); virtual void a##4(); virtual void a##8(); virtual void a##C();
    virtual void v08(); virtual void v0C();
    V4(p1) V4(p2) V4(p3) V4(p4) V4(p5) V4(p6) V4(p7) V4(p8) V4(p9) V4(pA) V4(pB) V4(pC) V4(pD) V4(pE)
#undef V4
    virtual void *getNumbers();
    u8 pad4[0x2C7C];
    void *numbers;           /* 2C80 */
    u8 pad2C84[0x1D0];
    Widget54DC *texts;       /* 2E54 */
    Widget54DC *tabs;        /* 2E58 */
    Widget54DC *arrows[2];   /* 2E5C */
    Widget54DC *cursors[2];  /* 2E64 */
    void *panel;             /* 2E6C */
    Widget54DC *rows[44];    /* 2E70 */
    Widget54DC *frames[44];  /* 2F20 */
    Widget54DC *prompt;      /* 2FD0 */
    Widget54DC *digits[44];  /* 2FD4 */
    Widget54DC *used[21];    /* 3084 */
    Widget54DC *big;         /* 30D8 */
    Widget54DC *small;       /* 30DC */
    Widget54DC *help;        /* 30E0 */
};
/* Builds the uniform number screen: the retired numbers on top, the 44 rows of players and the big number being edited. */
extern "C" void SeasonUniformNumberMenu_BuildRosterAndNumberPanel(void *arg0) {
    Screen54DC *self = (Screen54DC *)arg0;
    self->numbers = self->getNumbers();
    s32 used[21] = { 0 };
    s32 count = Team_CountRetiredNumbers(self->numbers);
    Team_GetRetiredNumbers(self->numbers, used);
    Point54DC markPos, usedPos, rowPos, gap, origin;
    Point54DC usedSize, bigPos, smallPos, arrowPos, rowEnd, digitSize, corner, cornerX, cornerY, helpPos;
    self->panel = TabbedScrollList_New(self, Screen_GetLayer(self, 9));
    self->texts = (Widget54DC *)Window_New(ScrollListBase_GetLayerNode(self->panel, 1));
    Window_SetImmediateDraw(self->texts, 0);
    Pane_SetRoot(self->texts, 0);
    Window_AddPanelByPair(self->texts, 0xBAD, titlePos54C, 0, 4);
    Window_AddPanelByPair(self->texts, 0xBAD, helpPos54C, 0, 4);
    Window_AddPanelByPair(self->texts, 0xBAD, notePos54C, 0, 5);
    Window_AddTextArray(self->texts, 0xBAD, textId54C, 4, 0, 0);
    for (s32 i = 0; i < count; i++) {
        SeasonLayout_GetGridCellPosition(&markPos, 0xBAD, usedPos54C, i, 4);
        s32 x = markPos.x;
        s32 y = markPos.y;
        Window_AddPictureAtXY(self->texts, 0xBAD, digitTex54C, x, y);
    }
    Window_FlushBatch(self->texts);
    for (s32 i = 0; i < count; i++) {
        SeasonLayout_GetGridCellPosition(&usedPos, 0xBAD, usedPos54C, i, 4);
        self->used[i] = (Widget54DC *)NumberText_Create(ScrollListBase_GetLayerNode(self->panel, 1), 2, 0x10);
        Pane_SetRoot(self->used[i], 0);
        NumberText_SetAlign(self->used[i], 2);
        Pane_SetPos(self->used[i], &usedPos);
        SeasonLayout_GetPicturePosition(&usedSize, (void *)0xBAD, digitPos54C);
        Pane_AddPos(self->used[i], &usedSize);
        NumberText_SetUniformNumber(self->used[i], used[i], 0);
    }
    self->big = (Widget54DC *)NumberText_Create(ScrollListBase_GetLayerNode(self->panel, 1), 0, 0x10);
    Pane_SetRoot(self->big, 0);
    NumberText_SetAlign(self->big, 1);
    fn_1_A433C(self->big, 0x14);
    SeasonLayout_GetPicturePosition(&bigPos, (void *)0xBAD, bigPos54C[0]);
    Pane_SetPos(self->big, &bigPos);
    self->small = (Widget54DC *)NumberText_Create(ScrollListBase_GetLayerNode(self->panel, 1), 4, 0x10);
    Pane_SetRoot(self->small, 0);
    NumberText_SetAlign(self->small, 1);
    SeasonLayout_GetPicturePosition(&smallPos, (void *)0xBAD, bigPos54C[1]);
    Pane_SetPos(self->small, &smallPos);
    self->prompt = (Widget54DC *)Picture_AddFromFile(ScrollListBase_GetLayerNode(self->panel, 1), 0xBAD, frameTex54C, 0);
    self->prompt->show(0);
    self->tabs = (Widget54DC *)TabPanel_New(ScrollListBase_GetLayerNode(self->panel, 1), 2, 0);
    Pane_SetRoot(self->tabs, 0);
    TabPanel_SetTabPictures(self->tabs, 0xBAD, labelTex54C, 15);
    TabPanel_SetTabPictures(self->tabs, 0xBAD, labelTexB54C, 15);
    PageArrows_MoveIconsToLayout(self->tabs, 0xBAD, tabOn54C);
    SeasonHelpArrows_SetButtonPositions(self->tabs, 0xBAD, tabOff54C);
    self->tabs->setMode(2);
    for (s32 i = 0; i < 2; i++) {
        self->arrows[i] = (Widget54DC *)SeasonButton_New(ScrollListBase_GetLayerNode(self->panel, 1), i);
        Pane_SetRoot(self->arrows[i], 0);
        SeasonLayout_GetPicturePosition(&arrowPos, (void *)0xBAD, arrowPos54C[i]);
        Pane_SetPos(self->arrows[i], &arrowPos);
    }
    SeasonLayout_GetIntegerBounds(&rowEnd, 0xBAD, rowPos54C[0], rowEnd54C);
    f32 width = Rect_GetWidth(&rowEnd);
    for (s32 i = 0; i < 44; i++) {
        SeasonLayout_GetGridCellPosition(&rowPos, 0xBAD, rowPos54C, i, 2);
        self->rows[i] = (Widget54DC *)SeasonRosterNameRow_New(ScrollListBase_GetLayerNode(self->panel, 3), 1);
        Pane_SetRoot(self->rows[i], 0);
        self->rows[i]->show(0);
        Pane_SetPos(self->rows[i], &rowPos);
        self->frames[i] = (Widget54DC *)Picture_AddFromFile(self->rows[i], 0xBAD, digitTex54C, 0);
        Pane_AddX(self->frames[i], width);
        self->digits[i] = (Widget54DC *)NumberText_Create(self->rows[i], 2, 0x10);
        Pane_SetRoot(self->digits[i], 0);
        NumberText_SetAlign(self->digits[i], 2);
        SeasonLayout_GetPicturePosition(&digitSize, (void *)0xBAD, digitPos54C);
        Pane_AddPos(self->digits[i], &digitSize);
        Pane_AddX(self->digits[i], width);
    }
    for (s32 i = 0; i < 2; i++) {
        self->cursors[i] = (Widget54DC *)CursorFrame_New(ScrollListBase_GetLayerNode(self->panel, 0), 0);
        Pane_SetRoot(self->cursors[i], 0);
        if (i == 0) {
            CursorFrame_SetSizeKind(self->cursors[i], 6);
        } else {
            CursorFrame_SetSizeKind(self->cursors[i], 1);
        }
    }
    Math_ClearVec4(&gap);
    Math_ClearVec4(&origin);
    SeasonLayout_GetPicturePosition(&corner, (void *)0xBAD, rowPos54C[0]);
    Math_CopyVec4_F118(&origin, &corner);
    SeasonLayout_GetIntegerBounds(&cornerX, 0xBAD, rowPos54C[0], rowPos54C[1]);
    gap.x = Rect_GetWidth(&cornerX);
    SeasonLayout_GetIntegerBounds(&cornerY, 0xBAD, rowPos54C[0], rowPos54C[2]);
    gap.y = Rect_GetHeight(&cornerY);
    ScrollList_Init(self->panel, (s32)self->cursors[1], &gap, &origin, 0x10, 44, 2);
    for (s32 i = 0; i < 44; i++) {
        ScrollListBase_AddRowNode(self->panel, self->rows[i], 0);
    }
    ScrollListBase_AddScrollBarByIds(self->panel, 0xBAD, tabPos54C, 1);
    TabbedScrollList_InitHeaderByIds(self->panel, self->cursors[0], 0xBAD, arrowPos54C, 2, 0, 0);
    self->help = (Widget54DC *)HelpBox_New(Screen_GetLayer(self, 0xB), 0x100, 0x30);
    Pane_SetRoot(self->help, 0);
    SeasonLayout_GetPicturePosition(&helpPos, (void *)0xBAD, helpText54C);
    Pane_SetPos(self->help, &helpPos);
}
#pragma cplusplus reset


#pragma cplusplus on
extern "C" u16 PackedPlayer_GetUniformNumber(void *);
/* Reads the majors and minors roster and their current uniform numbers. */
extern "C" void SeasonUniformNumberMenu_ReadRosterNumbers(void *arg0, s32 *arg1, s32 *arg2, s32 *arg3) {
    void *team;
    s32 n;
    team = ((VObj544500 *)Season_GetMode())->vf28();
    n = Roster_CountPlayers();
    for (s32 i = 0; i < n; i++) {
        void *player;
        *(u16 *)((u8 *)arg0 + i * 2 + 0x2C84) = Roster_GetPlayerIdAt(team, i, 1);
        player = Roster_GetSlot(team, i);
        if (Roster_GetSlotLevel(player) == 1) {
            (*arg1)++;
        } else if (Roster_GetSlotLevel(player) == 2) {
            (*arg2)++;
        }
    }
    RosterSort_SortIdsByLevel((u16 *)((u8 *)arg0 + 0x2C84), n, team);
    for (s32 i = 0; i < n; i++) {
        arg3[i] = PackedPlayer_GetUniformNumber(PlayerTable_GetById(*(u16 *)((u8 *)arg0 + i * 2 + 0x2C84)));
        if (arg3[i] == 0) {
            arg3[i] = 0x400;
        }
    }
}
#pragma cplusplus reset

#pragma cplusplus on
#pragma optimize_for_size on
/* Loads the roster's uniform numbers and keeps the original values for reset. */
extern "C" void SeasonUniformNumberMenu_LoadOriginalNumbers(void *self) {
    u8 *arg0 = (u8 *)self;
    u32 *p;
    s32 i;
    ((VtObj54E504B *)arg0)->vfF4(arg0 + 0x2CDC, arg0 + 0x2CE0, arg0 + 0x2CE4);
    p = (u32 *)arg0;
    for (i = 0; i < *(s32 *)(arg0 + 0x2CDC) + *(s32 *)(arg0 + 0x2CE0); i++, p++) {
        p[0x2D94 / 4] = p[0x2CE4 / 4];
    }
    SeasonUniformNumberMenu_RefreshResetButton(arg0);
    SeasonUniformNumberMenu_RefreshRosterNumbers(arg0);
    ((VtObj54E504 *)*(void **)(arg0 + 0x30D8))->vf10(0);
    ((VtObj54E504 *)*(void **)(arg0 + 0x30DC))->vf10(0);
    SeasonUniformNumberMenu_SetEditingStep(arg0, 0);
    ListCursor_InitLine(arg0 + 0x2BA8, 3, 1, 0);
    HelpBox_SetText(*(void **)(arg0 + 0x30E0), Text_GetSeasonText(0x1F, 0));
}
#pragma optimize_for_size reset
#pragma cplusplus reset

/* Opens the head-to-head standings screen. */
extern "C" void HeadToHeadMenu_New(void *arg0) {
    void *p = Memory_New(0x4820);
    void *q = p ? HeadToHeadMenu_Create(p) : p;
    if (q != 0) {
        Task_Start(q, arg0, -1);
    }
}

#pragma cplusplus reset
extern u8 lbl_1_data_146B68[];

extern void MenuScreen_BuildBackground(void);
extern void MenuScreen_BuildParts(void);
extern void MenuScreen_HideSheet(void);
extern void MenuScreen_ShowSheet(void);
extern void Screen_EndSheet(void);
extern void Screen_ForgetChild(void);
extern void Screen_GoBack(void);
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
extern void fn_1_14328(void);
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
extern void UpdateTask_TryCast(void);
void *lbl_1_data_146918[102] = {
    0, 0, (void *)SeasonUniformNumberMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)SeasonUniformNumberMenu_Release, (void *)SeasonScreen_Init,
    (void *)SeasonScreen_AreFilesReady, (void *)SeasonUniformNumberMenu_RequestFiles, (void *)Screen_WaitFiles,
    (void *)Screen_StartBuild, (void *)SeasonUniformNumberMenu_Build, (void *)Screen_UpdateEnter,
    (void *)SeasonUniformNumberMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone,
    (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn,
    (void *)SeasonScreen_FinishPictureBuild, (void *)SeasonUniformNumberMenu_ShowSelectedPlayerCard,
    (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume,
    (void *)SeasonUniformNumberMenu_StartEnter, (void *)fn_1_14344, (void *)SeasonUniformNumberMenu_Refresh,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)SeasonUniformNumberMenu_StartLeave, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328,
    (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts,
    (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748, (void *)SeasonScreen_BuildSceneHelp,
    (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode, (void *)SeasonUniformNumberMenu_GetClub,
    (void *)SeasonUniformNumberMenu_ReadRosterNumbers, (void *)SeasonUniformNumberMenu_FillRosterNames,
    (void *)SeasonUniformNumberMenu_ApplyRosterNumbers, (void *)SeasonUniformNumberMenu_SaveRosterNumber, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
