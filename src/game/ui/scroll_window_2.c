/* Functions from 0x005421D4 to 0x0054501C of ovl_main. */
#include "common.h"

#define HAVE_S549738
extern void *Season_GetMode(void);
#pragma cplusplus on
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
#pragma cplusplus reset
int ScrollList_DidPlayMoveSound(u8 *arg0);
u32 ScrollList_IsInputEnabled(void *arg0);
void TabbedScrollList_CheckHeaderInput(u8 *arg0, s32 arg1, s32 arg2);
void ScrollList_IsCursorVisible(void *arg0);
extern void ListCursor_Destroy(void *, s32);
void *ScrollList_Destroy(void *, s32);
extern void __construct_array(void *, void *, void *, s32, s32);
void *ScrollList_Create(void *);
extern void __destroy_arr(void *, void *, s32, s32);
extern void Memory_Delete(void *);
extern s32 lbl_1_data_15AB4[];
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
extern void *lbl_1_data_146488[];
extern "C" void ScrollList_Update(void *);
extern "C" s32 ScrollList_NeedsRefresh(void *);
class VtObj547988 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44(); virtual void vf48(); virtual void *vf4C(); };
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
extern int ListCursor_GetIndex(void *);
extern void TabbedScrollList_UpdateHeaderPos(void *);
extern void Pane_SetPos(void *, void *);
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
extern "C" int ScrollList_JustFinishedScroll(void *);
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


typedef struct Q542A8C_Node { u32 pad0; struct Q542A8C_Node *next; u32 pad8; void *items[1]; } Q542A8C_Node;
typedef struct Q542A8C_It { u32 idx; u8 *cont; } Q542A8C_It;


extern s32 lbl_1_data_15A84[];
extern void *Memory_New(u32);
extern void *Task_Start(void *, void *, int);
int fn_1_54592C();
int ScrollNodeList_GetSize();
extern s32 lbl_1_data_1464C8[];
typedef struct { void (*f[4])(s32); } Tbl36F50;
extern const Tbl36F50 lbl_1_rodata_36F50;
s32 TabbedScrollList_MapHeaderDir(u8 *, s32);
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
struct Vec4_548 {
    f32 x, y, z, w;
    Vec4_548() {}
    Vec4_548(const Vec4_548 &o) : x(o.x), y(o.y), z(o.z), w(o.w) {}
} __attribute__((aligned(16)));
#pragma cplusplus reset


#pragma dont_inline on


#pragma cplusplus on
extern "C" s32 Picture_AddEmpty(...);
extern "C" void Window_FlushBatch(void *arg0);
extern "C" void Window_AddPicture(void *arg0, void *arg1, s32 arg2, void *arg3, s32 arg4);
extern "C" void Window_AddPanelByPair(u8 *self, s32 a, s32 *b, s32 d, void *e);
extern "C" void Window_SetImmediateDraw(void *arg0, u8 arg1);
extern "C" void Pane_SetRoot(void *, int);

extern "C" void Input_IsDownPressed(void);
extern "C" void Input_IsLeftPressed(void);
extern "C" void Input_IsRightPressed(void);
extern "C" void Input_IsUpPressed(void);
extern "C" void Screen_AttachNodeAt(void);
extern "C" void ScrollListBase_ClearCustomSteps(void);
extern "C" void ScrollListBase_Init(void *, void *, s32);
extern "C" void ScrollListBase_InitClip(void);
extern "C" void ScrollListBase_IsActive(void);
extern "C" void ScrollListBase_SetPosition(void);
extern "C" void ScrollListBase_SetVisible(void);
extern "C" int ScrollList_IsCursorActive(const void *arg0);
extern "C" int ScrollList_IsFocusedObject(VtObj547988 *arg0, void *arg1);
extern "C" int ScrollList_IsSliding(void *arg0);
extern "C" void ScrollList_Relayout(void *arg0);
extern "C" void ScrollList_SetCursorActive(void *arg0, s32 arg1, s32 arg2);
extern "C" void ScrollList_SetPageCurrent(void *arg0, u8 *arg1);
extern "C" void ScrollList_SetPageTotal(s32 arg0, s32 arg1);
extern "C" void ScrollPageCounter_Build(void *arg0);
extern "C" void *ScrollPageCounter_Destroy(void *arg0, int arg1);
extern "C" void TabbedScrollList_Build(Obj5447E4 *self);
extern "C" void *TabbedScrollList_Destroy(void *arg0, s32 arg1);
extern "C" void TabbedScrollList_EnterHeader(void *arg0);
extern "C" void TabbedScrollList_EnterList(void *);
extern "C" s32 TabbedScrollList_GetEvent(void *arg0);
extern "C" s32 TabbedScrollList_IsBusy(void *arg0);
extern "C" void TabbedScrollList_SetEnabled(void *arg0, s32 arg1);
extern "C" void TabbedScrollList_ShowHeaderCursor(u8 *arg0);
extern "C" void TabbedScrollList_Update(void *self);
extern "C" void TabbedScrollList_UpdateHeaderInput(u8 *self);
extern "C" void TabbedScrollList_UpdateListFocus(void *arg0);
extern "C" void TabbedScrollList_WaitEnterHeader(void *self);
extern "C" void PlayerFilter_AllowsTrade(void);
extern "C" void PlayerFilter_AllowsPlayer(void);
extern "C" void PlayerFilter_AllowsTeam(void);
extern "C" void fn_1_40A704(void);
extern "C" int fn_1_54437C(int arg0, int arg1);
extern "C" void* fn_1_5443BC(void* arg0, int arg1);
extern "C" void fn_1_5449E4(void *arg0);
extern "C" void fn_1_5451E8(void *arg0);
extern "C" void fn_1_54566C(void *);
extern "C" void fn_1_547984(void);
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

#pragma cplusplus reset


extern void *Task_Start(void *, void *, int);
#pragma dont_inline reset


#pragma dont_inline reset


extern void Pane_Create(void *);
extern s32 lbl_1_data_15A9C[];
extern s32 lbl_1_data_15AB4[];
extern s32 lbl_1_data_15A84[];


extern void Pane_Create(void *);
extern s32 lbl_1_data_15A9C[];
extern s32 lbl_1_data_15AB4[];


extern void *Memory_New(u32);
extern void Screen_AttachNode(void *, void *);
#pragma cplusplus on
extern "C" void Pane_Destroy(void *, s32);
extern "C" void Memory_Delete(void *);
#pragma cplusplus reset


extern void Pane_SetRoot(void *, int);
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma dont_inline off
#pragma inline_depth(8)
#pragma use_lmw_stmw reset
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
#pragma inline_depth(8)
#pragma cplusplus on
extern "C" void SeasonLayout_GetIntegerBounds(void *, s32, s32, s32);
extern "C" void *Screen_CreatePanel(void *, s32);
extern "C" void Panel_SetPalette(void *, void *);
extern "C" void Pane_SetPosXY(void *, f32, f32);
extern "C" void *Memory_NewInHeap(s32, s32);
class Sprite5421D4 { public: virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(f32, f32); };
struct Block5421D4 { s32 *vt; Block5421D4 *next; Block5421D4 *prev; void *data[64]; };
struct Deque5421D4 { s32 *vt; s32 size; s32 cap; s32 count; s32 *headVt; Block5421D4 *next; Block5421D4 *prev; };
struct Rect5421D4 { s32 x0, y0, x1, y1; };
static inline s32 Abs5421D4(s32 v) { return v < 0 ? -v : v; }
static inline Block5421D4 *NewBlock5421D4(void) {
    Block5421D4 *b = (Block5421D4 *)Memory_NewInHeap(0x10c, 1);
    if (b != 0) {
        b->vt = lbl_1_data_15AB4;
        b->prev = b;
        b->next = b;
    }
    return b;
}
static inline void Push5421D4(Deque5421D4 *q, void *p) {
    q->prev->data[q->count] = p;
    q->size++;
    q->count++;
    if (q->count >= 0x40) {
        Block5421D4 *b = NewBlock5421D4();
        if (b != 0) {
            b->prev = q->prev;
            b->next = (Block5421D4 *)&q->headVt;
            q->prev->next = b;
            q->prev = b;
            q->cap++;
            q->count = 0;
        }
    }
}
#pragma dont_inline off
#pragma inline_depth(8)
#pragma inline_depth(smart)
#pragma dont_inline reset

/* Adds a framed background panel sized from a pair of layout coordinates. */
extern "C" void Window_AddPanelByPair(u8 *self, s32 a, s32 *b, s32 d, void *e) {
    Rect5421D4 r;
    ((void (*)(void *, s32, s32, s32))SeasonLayout_GetIntegerBounds)(&r, a, b[0], b[1]);
    Sprite5421D4 *p = (Sprite5421D4 *)Screen_CreatePanel(self, d);
    Panel_SetPalette(p, e);
    Pane_SetRoot(p, 0);
    p->v3C(Abs5421D4(r.x1 - r.x0), Abs5421D4(r.y0 - r.y1));
    Pane_SetPosXY(p, (f32)r.x0, (f32)r.y0);
    Push5421D4((Deque5421D4 *)(self + 0x31c), p);
}
#pragma cplusplus reset
#pragma inline_depth(smart)

/* Adds a framed background panel sized from two layout coordinate IDs. */
extern "C" void Window_AddPanelByIds(u8 *self, s32 a, s32 b, s32 c, s32 d, void *e) {
    Rect54238C r;
    SeasonLayout_GetIntegerBounds(&r, a, b, c);
    Sprite54238C *p = (Sprite54238C *)Screen_CreatePanel(self, d);
    Panel_SetPalette(p, e);
    Pane_SetRoot(p, 0);
    p->v3C(Abs54238C(r.x1 - r.x0), Abs54238C(r.y0 - r.y1));
    Pane_SetPosXY(p, (f32)r.x0, (f32)r.y0);
    Push54238C((Deque54238C *)(self + 0x31c), p);
}
#pragma cplusplus reset
#pragma inline_depth(smart)


extern s32 lbl_1_data_15AB4[];
extern void *SurfBuilder_Create(int);
extern void Window_CommitDrawList(void *, void *);
extern void SurfBuilder_AddFromFileAtPlace(void *, void *, s32, void *, s32);
extern void SurfBuilder_AddFromFile(void *, void *, s32);
extern void *Memory_NewInHeap(s32, s32);
/* Appends a panel pointer to a window's panel list. */
void WindowPanelList_Push(s32 *arg0, const s32 *arg1) {
    s32 *n;
    ((s32 *) arg0[6])[arg0[3] + 3] = arg1[0];
    arg0[1] = arg0[1] + 1;
    arg0[3] = arg0[3] + 1;
    if (arg0[3] >= 0x40) {
        n = Memory_NewInHeap(0x10c, 1);
        if (n != NULL) {
            n[0] = (s32) lbl_1_data_15AB4;
            n[2] = (s32) n;
            n[1] = (s32) n;
        }
        if (n != NULL) {
            n[2] = arg0[6];
            n[1] = (s32) (arg0 + 4);
            ((s32 *) arg0[6])[1] = (s32) n;
            arg0[6] = (s32) n;
            arg0[2] = arg0[2] + 1;
            arg0[3] = 0;
        }
    }
}

#pragma use_lmw_stmw on
/* Adds several layout pictures to a window in one call. */
void Window_AddPictureArray(void *arg0, void *arg1, s32 *arg2, u32 arg3, void *arg4, s32 *arg5) {
    void *obj;
    u32 i;
    s32 *q;
    if (M2C_FIELD(arg0, u8 *, 0x43D) != 0) {
        obj = L542CA4_Back(arg0);
    } else {
        obj = L542CA4_Get(arg0);
    }
    q = arg5;
    for (i = 0; i < arg3; i++) {
        if (arg5 != 0) {
            SurfBuilder_AddFromFileAtPlace(obj, arg1, arg2[i], arg4, *q);
        } else if (arg2[i] != 0) {
            SurfBuilder_AddFromFile(obj, arg1, arg2[i]);
        }
        q++;
    }
    Window_CommitDrawList(arg0, obj);
}

#pragma use_lmw_stmw on
/* Adds a single layout picture to a window at an optional layout position. */
void Window_AddPlacedPicture(void *arg0, void *arg1, s32 arg2, s32 arg3, void *arg4, s32 arg5) {
    void *obj;
    if (M2C_FIELD(arg0, u8 *, 0x43D) != 0) {
        obj = L542CA4_Back(arg0);
    } else {
        obj = L542CA4_Get(arg0);
    }
    if (arg5 != 0) {
        SurfBuilder_AddFromFileAtPlace(obj, arg1, arg2, arg4, arg5);
    } else {
        SurfBuilder_AddFromFile(obj, arg1, arg2);
    }
    Window_CommitDrawList(arg0, obj);
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset
extern void *SurfBuilder_Create(int);
extern void SurfBuilder_AddFromFileAt(void *, void *, void *, void *, void *);
extern void Window_CommitDrawList(void *, void *);
extern void SurfBuilder_AddFromFileAtPlace(void *, void *, s32, void *, s32);
extern void SurfBuilder_AddFromFile(void *, void *, s32);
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
static inline int Q543E2C_EqVal(const Q542A8C_It *a, u8 *cont, u32 idx) {
    return a->cont == cont && a->idx == idx;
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
/* Adds a layout picture to a window at explicit screen coordinates. */
void Window_AddPictureAtXY(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
    void *obj;
    if (M2C_FIELD(arg0, u8 *, 0x43D) != 0) {
        obj = L542CA4_Back_542A8C(arg0);
    } else {
        obj = L542CA4_Get_542A8C(arg0);
    }
    ((s32 (*)())SurfBuilder_AddFromFileAt)(obj, arg1, arg2, arg3, arg4);
    Window_CommitDrawList(arg0, obj);
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
/* Adds a picture, with its place, to a window made of several pictures. */
void Window_AddPicture(void *arg0, void *arg1, s32 arg2, void *arg3, s32 arg4) {
    void *obj;
    if (M2C_FIELD(arg0, u8 *, 0x43D) != 0) {
        obj = L542CA4_Back(arg0);
    } else {
        obj = L542CA4_Get(arg0);
    }
    if (arg4 != 0) {
        SurfBuilder_AddFromFileAtPlace(obj, arg1, arg2, arg3, arg4);
    } else {
        SurfBuilder_AddFromFile(obj, arg1, arg2);
    }
    Window_CommitDrawList(arg0, obj);
}

extern void SurfBuilder_AddSurfAt(void *, void *, s32, s32);
/* Adds a raw graphic image to a window at explicit screen coordinates. */
void Window_AddImageAtXY(void *arg0, void *arg1, s32 arg2, s32 arg3) {
    void *obj;
    if (M2C_FIELD(arg0, u8 *, 0x43D) != 0) {
        obj = L542CA4_Back(arg0);
    } else {
        obj = L542CA4_Get(arg0);
    }
    SurfBuilder_AddSurfAt(obj, arg1, arg2, arg3);
    Window_CommitDrawList(arg0, obj);
}

extern void SurfBuilder_AddGroupAtPlace(void *, void *, s32, void *, s32);
extern void SurfBuilder_AddGroup(void *, void *, s32);
/* Adds several graphic text labels to a window in one call. */
void Window_AddTextArray(void *arg0, void *arg1, s32 *arg2, u32 arg3, void *arg4, s32 *arg5) {
    void *obj;
    u32 i;
    s32 *q;
    if (M2C_FIELD(arg0, u8 *, 0x43D) != 0) {
        obj = L542CA4_Back(arg0);
    } else {
        obj = L542CA4_Get(arg0);
    }
    q = arg5;
    for (i = 0; i < arg3; i++) {
        if (arg5 != 0) {
            SurfBuilder_AddGroupAtPlace(obj, arg1, arg2[i], arg4, *q);
        } else if (arg2[i] != 0) {
            SurfBuilder_AddGroup(obj, arg1, arg2[i]);
        }
        q++;
    }
    Window_CommitDrawList(arg0, obj);
}

extern void SurfBuilder_AddGroupAt(void *, void *, s32, s32, s32);
/* Adds a graphic text label to a window at explicit screen coordinates. */
void Window_AddTextAtXY(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
    void *obj;
    if (M2C_FIELD(arg0, u8 *, 0x43D) != 0) {
        obj = L542CA4_Back(arg0);
    } else {
        obj = L542CA4_Get(arg0);
    }
    SurfBuilder_AddGroupAt(obj, arg1, arg2, arg3, arg4);
    Window_CommitDrawList(arg0, obj);
}

extern void SurfBuilder_AddGroupAtPlace(void *, void *, s32, void *, s32);
extern void SurfBuilder_AddGroup(void *, void *, s32);
/* Adds a single graphic text label to a window at an optional layout position. */
void Window_AddText(void *arg0, void *arg1, s32 arg2, void *arg3, s32 arg4) {
    void *obj;
    if (M2C_FIELD(arg0, u8 *, 0x43D) != 0) {
        obj = L542CA4_Back(arg0);
    } else {
        obj = L542CA4_Get(arg0);
    }
    if (arg4 != 0) {
        SurfBuilder_AddGroupAtPlace(obj, arg1, arg2, arg3, arg4);
    } else {
        SurfBuilder_AddGroup(obj, arg1, arg2);
    }
    Window_CommitDrawList(arg0, obj);
}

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
/* Saves a draw batch or builds a sprite from it for the window to display. */
extern "C" void Window_CommitDrawList(void *self, void *obj) {
    void *p;
    if (((Owner543794 *)self)->pooled == 0) {
        if (((Owner543794 *)self)->shown.size == 0) {
            PushA543794(&((Owner543794 *)self)->shown, obj);
        }
    } else {
        if (((Owner543794 *)self)->last != 0 && (u32)((Owner543794 *)self)->shown.size <= (u32)((Owner543794 *)self)->spare.size) {
            p = Get543794(&((Owner543794 *)self)->spare, ((Owner543794 *)self)->shown.size - 1);
        } else {
            p = ((void *(*)(void *))Picture_AddEmpty)(self);
        }
        ((void (*)(void *, void *))Picture_SetData)(p, ((void *(*)(void *, s32))SurfBuilder_Build)(obj, 1));
        if ((u32)((Owner543794 *)self)->shown.size <= (u32)((Owner543794 *)self)->spare.size && ((Owner543794 *)self)->last == 0) {
            PushA543794(&((Owner543794 *)self)->shown, obj);
        }
        if ((u32)((Owner543794 *)self)->shown.size > (u32)((Owner543794 *)self)->spare.size) {
            PushB543794(&((Owner543794 *)self)->spare, p);
        }
        ((Owner543794 *)self)->last = 0;
    }
}
#pragma cplusplus reset
#pragma inline_depth(smart)

/* Checks whether a window has no pending draw lists. */
int WindowDrawList_IsEmpty(int* arg0) {
    return arg0[1] == 0;
}

extern s32 lbl_1_data_15A84[];
/* Appends a draw list pointer to a window's draw-list container. */
void WindowDrawList_Push(s32 *arg0, const s32 *arg1) {
    s32 *n;
    ((s32 *) arg0[6])[arg0[3] + 3] = arg1[0];
    arg0[1] = arg0[1] + 1;
    arg0[3] = arg0[3] + 1;
    if (arg0[3] >= 0x40) {
        n = Memory_NewInHeap(0x10c, 1);
        if (n != NULL) {
            n[0] = (s32) lbl_1_data_15A84;
            n[2] = (s32) n;
            n[1] = (s32) n;
        }
        if (n != NULL) {
            n[2] = arg0[6];
            n[1] = (s32) (arg0 + 4);
            ((s32 *) arg0[6])[1] = (s32) n;
            arg0[6] = (s32) n;
            arg0[2] = arg0[2] + 1;
            arg0[3] = 0;
        }
    }
}

#pragma cplusplus on
#pragma cplusplus on
struct N543B74 { N543B74 *prev; N543B74 *next; s32 pad; s32 v[64]; };
struct D543B74 { u8 pad[0x10]; N543B74 head; };
static inline s32 *at543B74(D543B74 *list, u32 index) {
    u32 k;
    N543B74 *p;
    u32 slot = index & 0x3F;
    u32 block = index >> 6;
    p = &list->head;
    for (k = 0; k < block; k++) p = p->next;
    return &p->v[slot];
}
/* Gets the draw list stored at a given index in a window. */
extern "C" s32 *WindowDrawList_GetAt(void *arg0, u32 arg1) {
    return at543B74((D543B74 *)arg0, arg1);
}
#pragma cplusplus reset
#pragma cplusplus reset
/* Points a draw-list iterator to the last entry in the list. */
void WindowDrawListIter_InitLast(s32 *arg0, s32 *arg1) {
    s32 n = arg1[1];
    if (n == 0) {
        arg0[0] = n;
        arg0[1] = (s32)arg1;
        return;
    }
    arg0[0] = n - 1;
    arg0[1] = (s32)arg1;
}

extern void NumberText_SetValue(void *, s32, s32, s32);
/* Switches a window between batching graphics together and drawing each one right away. */
void Window_SetImmediateDraw(void *arg0, u8 arg1) {
    *(u8 *)((char *)arg0 + 0x43c) = arg1;
}

/* Finishes a batch of pictures and labels in a window so they render together. */
void Window_FlushBatch(void *arg0) {
    void *obj;
    M2C_FIELD(arg0, u8 *, 0x43C) = 1;
    if (M2C_FIELD(arg0, u8 *, 0x43D) != 0) {
        obj = L543C28_BackWrap(arg0);
    } else {
        obj = L543C28_Get(arg0);
    }
    Window_CommitDrawList(arg0, obj);
    M2C_FIELD(arg0, u8 *, 0x43C) = 0;
}

/* Gets the list of compiled picture sprites owned by a window. */
void *Window_GetPictureList(void *arg0) {
    return (u8 *)arg0 + 0x1FC;
}

extern void Panel_SetPalette(void *, void *);
/* Changes the color style of every background panel in a window. */
void Window_SetPanelColor(u8 *self, void *arg1) {
    Q542A8C_It it;
    it.idx = 0;
    it.cont = self + 0x31c;
    while (!Q543E2C_EqVal(&it, self + 0x31c, *(u32 *)(self + 0x320))) {
        Panel_SetPalette(Q543E2C_At(&it), arg1);
        it.idx++;
    }
}

extern void *lbl_1_data_146420[];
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
/* Sets up a page number indicator that shows current and total pages. */
void *ScrollPageCounter_Create(void *arg0) {
    Pane_Create(arg0);
    M2C_FIELD(arg0, void **, 0) = ((u8 *)lbl_1_data_146420);
    __construct_array((u8 *)arg0 + 0xDC, NumberTextHolder_InitNull, NumberTextHolder_Destroy, 4, 3);
    return arg0;
}

/* Cleans up a page number indicator and its digits. */
void *ScrollPageCounter_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        __destroy_arr((u8 *)arg0 + 0xDC, NumberTextHolder_Destroy, 4, 3);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
#pragma dont_inline on
/* Creates a page number indicator and attaches it to a parent UI node. */
extern "C" void *ScrollPageCounter_New(void *arg0) {
    void *p = Memory_New(0xF0);
    if (p != 0) {
        p = ScrollPageCounter_Create(p);
    }
    if (p != 0) {
        Screen_AttachNode(p, arg0);
        ((VtObj547988 *)p)->vf3C();
    }
    return p;
}
#pragma dont_inline reset
#pragma cplusplus reset
/* Creates the current page number, slash, and total page number displays. */
void ScrollPageCounter_Build(void *arg0) {
    void **p;
    s32 i;
    Pane_SetRoot(arg0, 0);
    p = (void **)((u8 *)arg0 + 0xDC);
    for (i = 0; i < 3; i++, p++) {
        NumberTextHolder_Set(p, NumberText_Create(arg0, 2, 0x10));
        Pane_SetRoot(NumberTextHolder_Access(p), 0);
        NumberText_SetAlign(NumberTextHolder_Access(p), 1);
        NumberText_SetColor(NumberTextHolder_Access(p), 3);
    }
    NumberText_SetSymbol(NumberTextHolder_Access((u8 *)arg0 + 0xE4), 0xD);
}

/* Sets the text alignment for one part of a page number indicator. */
void ScrollPageCounter_SetAlign(void *arg0, s32 arg1, s32 arg2) {
    NumberText_SetAlign(NumberTextHolder_Access((u8 *)arg0 + 0xDC + arg1 * 4), arg2);
}

/* Places the current page, total page, and slash on screen using layout coordinates. */
void ScrollPageCounter_SetPositions(void *arg0, void *arg1, s32 *arg2) {
    extern void Pane_SetPos(void *, void *);
    u8 buf[16] __attribute__((aligned(16)));
    s32 *q = arg2;
    u8 *p = (u8 *)arg0 + 0xDC;
    s32 i;
    for (i = 0; i < 3; i++) {
        SeasonLayout_GetPicturePosition(buf, arg1, *q);
        Pane_SetPos(NumberTextHolder_Access(p), buf);
        q++;
        p += 4;
    }
}

/* Updates the displayed current page number, or shows a dash when zero. */
void ScrollPageCounter_SetCurrent(void *arg0, u8 *arg1) {
    if (arg1 == 0) {
        NumberText_SetSymbol(NumberTextHolder_Access((char *)arg0 + 0xdc), 0xc);
    } else {
        NumberText_SetValue(NumberTextHolder_Access((char *)arg0 + 0xdc), (s32)arg1, 1, 0);
    }
}

/* Updates the displayed total page count, or shows a dash when zero. */
void ScrollPageCounter_SetTotal(void *arg0, s32 arg1) {
    if (arg1 == 0) {
        NumberText_SetSymbol(NumberTextHolder_Access((char *)arg0 + 0xe0), 0xc);
    } else {
        NumberText_SetValue(NumberTextHolder_Access((char *)arg0 + 0xe0), arg1, 1, 0);
    }
}

/* Sets the text color for all parts of a page number indicator. */
void ScrollPageCounter_SetColor(void *arg0, s32 arg1) {
    s32 i;
    for (i = 0; i < 3; i++) {
        NumberText_SetColor(NumberTextHolder_Access((u8 *)arg0 + 0xDC + i * 4), arg1);
    }
}

extern void *fn_1_CD824();
extern void Rotation_Refresh(void *, void *);
extern void TeamRoles_FixLineups(void *);
extern void Roster_ClearNonPitcherRoles(void *);
extern void *RosterPlan_GetShared();
extern void RosterPlan_LoadTeam(void *, void *, int);
extern void TeamRoles_ApplyPlan();
extern void RosterPlan_DestroyShared();
/* Fills a parameter block used to calculate how likely a trade is to succeed. */
void Trade_InitChanceParams(s32 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    arg0[0] = arg1;
    arg0[1] = arg2;
    arg0[2] = arg3;
    arg0[3] = arg4;
    arg0[4] = arg5;
    arg0[5] = arg6;
}

extern void *lbl_1_data_146460[];
extern void fn_1_54436C(void*);
void* fn_1_544330(void* arg0) {
    fn_1_54436C(arg0);
    M2C_FIELD(arg0, void**, 0) = ((u8 *)lbl_1_data_146460);
    return arg0;
}

extern void *lbl_1_data_14647C[];
void fn_1_54436C(void *arg0) {
    *(void **)arg0 = ((unsigned char *)lbl_1_data_14647C);
}

#pragma dont_inline on
int fn_1_54437C(int arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete((void *)arg0);
        }
    }
    return arg0;
}
#pragma dont_inline reset

extern int fn_1_54437C(int, int);
extern void Memory_Delete(void*);
void* fn_1_5443BC(void* arg0, int arg1) {
 if (arg0 != 0) { fn_1_54437C((int)arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

#pragma dont_inline on
/* Rebuilds selected parts of a team's roster, lineup, or rotation. */
void Roster_RefreshTeam(u32 arg0, void *arg1) {
    if (arg0 & 1) {
        Rotation_Refresh(fn_1_CD824(), arg1);
    }
    if (arg0 & 2) {
        TeamRoles_FixLineups(arg1);
    }
    if (arg0 & 4) {
        Roster_ClearNonPitcherRoles(arg1);
    }
    if (arg0 & 8) {
        RosterPlan_LoadTeam(RosterPlan_GetShared(), arg1, 1);
        TeamRoles_ApplyPlan();
        RosterPlan_DestroyShared();
    }
}
#pragma dont_inline reset

extern u8 Roster_CountFielders(void *);
extern u8 Roster_CountPitchers(void *);
extern u8 Roster_CountFitFielders(void *);
extern u8 Roster_CountMajorsPitchers(void *);
extern s32 Roster_GetMajorsLimit(void);
void *ScrollList_Create(void *);
s32 Roster_CheckValidity(void *arg0);
/* Automatically fixes a team's major and minor league roster and rebuilds its lineup. */
void Roster_AutoFixTeam(void *arg0) {
    u8 buf[0x1B90];
    RosterPlan_LoadTeam(RosterPlan_GetShared(), arg0, 0);
    MajorsPicker_Create(buf);
    MajorsPicker_Run(buf);
    TeamRoles_ApplyPlan();
    Roster_RefreshTeam(1, arg0);
    MajorsPicker_Destroy(buf, -1);
}

#pragma cplusplus on
/* Rebuilds selected roster tables for the currently active season team. */
extern "C" void Roster_RefreshCurrentTeam(s32 arg0) {
    Roster_RefreshTeam(arg0, ((VObj544500 *)Season_GetMode())->vf28());
}
#pragma cplusplus reset

/* Checks a team's roster for missing pitchers, missing fielders, or too many players. */
s32 Roster_CheckValidity(void *arg0) {
    s32 a = Roster_CountFielders(arg0);
    s32 b = Roster_CountPitchers(arg0);
    s32 sum1 = a + b;
    s32 c = Roster_CountFitFielders(arg0);
    s32 d = Roster_CountMajorsPitchers(arg0);
    s32 sum2 = c + d;
    s32 flags = 0;
    if (a < 9) flags |= 4;
    if (b < 1) flags |= 2;
    if (c < 9) flags |= 0x10;
    if (d < 1) flags |= 8;
    if (sum1 > 0x2C) flags |= 0x20;
    if ((u32)sum2 > (u32)Roster_GetMajorsLimit()) flags |= 0x40;
    return flags;
}

extern u8 Roster_CountFielders(void *);
extern u8 Roster_CountPitchers(void *);
extern u8 Roster_CountFitFielders(void *);
extern u8 Roster_CountMajorsPitchers(void *);
extern void Math_ClearVec4(void *);
extern void ListCursor_Create(void *);
extern void *lbl_1_data_1464D8[];
s32 Roster_CheckValidity(void *arg0);
s32 Roster_HasViolation(void *arg0, s32 arg1);
#pragma dont_inline on
/* Checks whether a team's roster fails any of the requested rules. */
s32 Roster_HasViolation(void *arg0, s32 arg1) {
    s32 flags = Roster_CheckValidity(arg0);
    return (flags & arg1) != 0;
}
#pragma dont_inline reset
/* Automatically repairs a team's roster if its fit players or major league count break the rules. */
void Roster_FixIfInvalid(void *arg0) {
    if (Roster_HasViolation(arg0, 0x58) != 0) {
        Roster_AutoFixTeam(arg0);
    }
}

#pragma dont_inline on
/* Sets up a scrolling list that also has a top or side bar of tabs or buttons. */
void *TabbedScrollList_Create(void *arg0) {
    ((void *(*)(void *, s32))ScrollList_Create)(arg0, 0);
    *(void **)arg0 = ((u8 *)lbl_1_data_1464D8);
    *(s32 *)((u8 *)arg0 + 0x8B0) = 0;
    Math_ClearVec4((u8 *)arg0 + 0x8C0);
    Math_ClearVec4((u8 *)arg0 + 0x8D0);
    ListCursor_Create((u8 *)arg0 + 0x8E0);
    *(s32 *)((u8 *)arg0 + 0x94C) = 0;
    *((u8 *)arg0 + 0x950) = 0;
    *((u8 *)arg0 + 0x951) = 0;
    *((u8 *)arg0 + 0x952) = 0;
    *((u8 *)arg0 + 0x953) = 0;
    return arg0;
}

/* Cleans up a tabbed scrolling list and its tab bar cursor. */
void *TabbedScrollList_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        ListCursor_Destroy((u8 *)arg0 + 0x8E0, -1);
        ScrollList_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void *ScrollList_Create(void *);
#pragma cplusplus on
extern "C" void *TabbedScrollList_Create(void *);
extern "C" void *ScrollList_Create(void *);
/* Creates a new tabbed scrolling list and attaches it to a screen. */
extern "C" void *TabbedScrollList_New(void *arg0, int arg1) {
    void *obj = Memory_New(0x960);
    if (obj != 0) {
        obj = TabbedScrollList_Create(obj);
    }
    if (obj != 0) {
        Task_Start(obj, arg0, -1);
        ((VtObj_1_540674 *)obj)->vf40(arg1);
    }
    return obj;
}
#pragma cplusplus reset

/* Initializes the base list and sets default settings for the tab bar cursor. */
void TabbedScrollList_Build(Obj5447E4 *self) {
    ScrollList_Build(self);
    ListCursor_SetOrientation(self->m8E0, 1);
    ListCursor_SetColumns(self->m8E0, 1);
    ListCursor_SetCount(self->m8E0, 1);
    ListCursor_SetIndex(self->m8E0, 0);
    ListCursor_SetHorizontalMode(self->m8E0, 1);
    ListCursor_SetVerticalMode(self->m8E0, 1);
}

/* Sets up the tab bar of a scrolling list using layout coordinates. */
void TabbedScrollList_InitHeaderByIds(void *arg0, s32 arg1, void *arg2, s32 *arg3, s32 arg4, s32 arg5, s32 arg6) {
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    SeasonLayout_GetPictureSpanByPair(b, arg2, arg3);
    SeasonLayout_GetPicturePosition(a, arg2, *arg3);
    TabbedScrollList_InitHeader(arg0, arg1, a, b, arg4, arg5, arg6);
}

#pragma cplusplus on
extern "C" void Math_CopyVec4_F118(void *, void *);
extern "C" void ScrollList_SetWrapTop(u8 *, int);
extern "C" void ScrollList_SetWrapBottom(u8 *, int);
extern "C" void TabbedScrollList_EnterList(void *);
#pragma use_lmw_stmw on
/* Configures the tab bar's position, spacing, item count, cursor graphic, and starting focus. */
extern "C" void TabbedScrollList_InitHeader(void *arg0, s32 arg1, void *arg2, void *arg3, s32 arg4, s32 arg5, s32 arg6) {
    u8 *p = (u8 *)arg0;
    Math_CopyVec4_F118(p + 0x8D0, arg2);
    Math_CopyVec4_F118(p + 0x8C0, arg3);
    *(s32 *)(p + 0x8B8) = arg5;
    Pane_SetPos((void *)arg1, p + 0x8D0);
    ListCursor_SetColumns(p + 0x8E0, arg4);
    ListCursor_SetCount(p + 0x8E0, arg4);
    if (*(s32 *)(p + 0x8B8) == 0) {
        ScrollList_SetWrapTop(p, 0);
        ScrollList_SetWrapBottom(p, 0);
    }
    *(void **)(p + 0x94C) = (void *)arg1;
    ((Vt544F70Dev *)arg1)->vf10(0);
    if (arg6 == 0) {
        ((Vt5448E8 *)arg0)->vf68();
    } else {
        TabbedScrollList_EnterList(arg0);
        p[0x951] = 1;
    }
    TabbedScrollList_UpdateHeaderPos(arg0);
    p[0x953] = 1;
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern void fn_1_54566C(void *);
extern unsigned int Node_IsVisible(void *);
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
void fn_1_5449E4(void *arg0) {
    fn_1_54566C(arg0);
}

#pragma cplusplus on
/* Updates both the scrolling list and focus switching with its tab bar each frame. */
extern "C" void TabbedScrollList_Update(void *self) {
    VtObj_1_5449E8 *obj = (VtObj_1_5449E8 *)self;
    M2C_FIELD(self, s32 *, 0x8B4) = M2C_FIELD(self, s32 *, 0x8B0);
    ScrollList_Update(self);
    if (obj->vf3C() == 0 && M2C_FIELD(self, u8 *, 0x953) != 0) {
        (obj->*((PMF_1_5449E8 *)lbl_1_data_146488)[M2C_FIELD(self, s32 *, 0x8B0)])();
        if (ScrollList_NeedsRefresh(self) != 0 || M2C_FIELD(self, s32 *, 0x8B0) == 4) {
            obj->vf58();
        }
    }
}

#pragma cplusplus on
extern "C" int Input_IsCancelPressed(int);
/* Checks input while inside the list to see if focus should move back to the tab bar. */
extern "C" void TabbedScrollList_UpdateListFocus(void *arg0) {
    u8 *p = (u8 *)arg0;
    VObj544A94 *o = (VObj544A94 *)arg0;
    if (TabbedScrollList_HasHeader(p) == 0 || ScrollList_DidPlayMoveSound(p) != 0 || o->vf64() != 0) {
        return;
    }
    if (ScrollList_IsInputEnabled(p) != 0) {
        if (o->vf38() != 0 && Input_IsCancelPressed(0) != 0) {
            p[0x952] = 1;
            *(s32 *)(p + 0x8B0) = 1;
        }
        if (*(s32 *)(p + 0x8B8) == 1 && ((int (*)(void *, int, int))TabbedScrollList_CheckHeaderInput)(p, 3, 0) != 0) {
            *(s32 *)(p + 0x8B0) = 1;
        }
        if (((int (*)(void *))ScrollList_IsCursorVisible)(p) == 0) {
            *(s32 *)(p + 0x8B0) = 1;
        }
    }
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 ScrollList_ResetToTop(void *, s32);
extern "C" void *Engine_GetSound(void);
extern "C" void Sound_PlayEffect(void *, s32);
/* Resets the list to the top and begins moving focus to the tab bar. */
extern "C" void TabbedScrollList_EnterHeader(void *arg0) {
    Vt544F70 *self = (Vt544F70 *)arg0;
    if (TabbedScrollList_HasHeader(arg0) == 0) {
        *(s32 *)((u8 *)arg0 + 0x8B0) = 0;
        ScrollList_ResetToTop(arg0, 1);
        self->vf50(0, 1);
    } else {
        ScrollList_ResetToTop(arg0, 1);
        if (*((u8 *)arg0 + 0x951) != 0 && self->vf64() == 0) {
            if (*((u8 *)arg0 + 0x952) != 0) {
                Sound_PlayEffect(Engine_GetSound(), 0x1002);
            } else {
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
            }
        }
        self->vf50(0, 1);
        *((u8 *)arg0 + 0x951) = 1;
        *((u8 *)arg0 + 0x952) = 0;
        *(s32 *)((u8 *)arg0 + 0x8B0) = 4;
    }
}
#pragma cplusplus reset

#pragma cplusplus on
/* Waits for the list to finish sliding before showing the tab bar cursor. */
extern "C" void TabbedScrollList_WaitEnterHeader(void *self) {
    VtObj_1_544C7C *obj = (VtObj_1_544C7C *)self;
    if (obj->vf3C() != 0 || ScrollList_JustFinishedScroll(obj) != 0) {
        return;
    }
    obj->vf6C();
}
#pragma cplusplus reset

#pragma cplusplus on
/* Shows the tab bar cursor and lets the player move between tabs. */
extern "C" void TabbedScrollList_ShowHeaderCursor(u8 *arg0) {
    (*(Vt544F70Dev **)(arg0 + 0x94C))->vf10(1);
    *(s32 *)(arg0 + 0x8B0) = 2;
}
#pragma cplusplus reset

#pragma cplusplus on
/* Reads a directional button for the tab bar, swapping axes if the bar is vertical. */
extern "C" void TabbedScrollList_CheckHeaderInput(u8 *arg0, s32 arg1, s32 arg2) {
    Tbl36F50 tbl;
    if (arg2 != 0) {
        arg1 = TabbedScrollList_MapHeaderDir(arg0, arg1);
    }
    tbl = lbl_1_rodata_36F50;
    tbl.f[arg1](0);
}
#pragma cplusplus reset
/* Remaps a direction index when the tab bar runs vertically instead of horizontally. */
s32 TabbedScrollList_MapHeaderDir(u8 *arg0, s32 arg1) {
    if (*(s32 *)(arg0 + 0x8B8) == 0) {
        return arg1;
    }
    return lbl_1_data_1464C8[arg1];
}
#pragma cplusplus on
extern "C" void ScrollList_SelectLast(void *arg0);
extern "C" int ListCursor_MoveRight(void *);
extern "C" int ListCursor_MoveLeft(void *);
extern "C" s32 TabbedScrollList_IsHeaderActive(void *arg0);
struct V544DBC { virtual void v0(); virtual void v1(); virtual void m(s32); };
/* Handles moving across tabs, cancelling to the first tab, or moving into the list. */
extern "C" void TabbedScrollList_UpdateHeaderInput(u8 *self) {
    s32 n;
    s32 moved;
    *(u8 *)(self + 0x950) = 0;
    moved = 0;
    n = ListCursor_GetIndex(self + 0x8e0);
    if (TabbedScrollList_IsHeaderActive(self)) {
        if (((s32 (*)(void *, s32, s32))TabbedScrollList_CheckHeaderInput)(self, 3, 1)) {
            ListCursor_MoveLeft(self + 0x8e0);
        } else if (((s32 (*)(void *, s32, s32))TabbedScrollList_CheckHeaderInput)(self, 2, 1)) {
            ListCursor_MoveRight(self + 0x8e0);
        } else if (((s32 (*)(void *, s32, s32))TabbedScrollList_CheckHeaderInput)(self, 1, 1)) {
            (*(V544DBC **)(self + 0x94c))->m(0);
            *(s32 *)(self + 0x8b0) = 3;
        } else if (Node_IsVisible(*(void **)(self + 0x94c)) && ((s32 (*)(void *, s32, s32))TabbedScrollList_CheckHeaderInput)(self, 0, 1) && *(s32 *)(self + 0x8b8) == 0) {
            (*(V544DBC **)(self + 0x94c))->m(0);
            ScrollList_SelectLast(self);
            *(s32 *)(self + 0x8b0) = 3;
        } else if (Input_IsCancelPressed(0)) {
            if (ListCursor_GetIndex(self + 0x8e0)) {
                ListCursor_SetIndex(self + 0x8e0, 0);
                Sound_PlayEffect(Engine_GetSound(), 0x1002);
                moved = 1;
            }
        }
    if (n != ListCursor_GetIndex(self + 0x8e0)) {
        *(u8 *)(self + 0x950) = 1;
        TabbedScrollList_UpdateHeaderPos(self);
        if (!moved) Sound_PlayEffect(Engine_GetSound(), 0x1000);
    }
    }
}
#pragma cplusplus reset


#pragma cplusplus on
extern "C" void *Engine_GetSound(void);
extern "C" void Sound_PlayEffect(void *, s32);
/* Hides the tab bar cursor and activates the scrolling list below it. */
extern "C" void TabbedScrollList_EnterList(void *arg0) {
    Vt544F70 *self = (Vt544F70 *)arg0;
    ListCursor_SetIndex((u8 *)arg0 + 0x8E0, 0);
    (*(Vt544F70Dev **)((u8 *)arg0 + 0x94C))->vf10(0);
    self->vf50(1, 1);
    TabbedScrollList_UpdateHeaderPos(arg0);
    if (*((u8 *)arg0 + 0x951) != 0 && self->vf64() == 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    }
    *(s32 *)((u8 *)arg0 + 0x8B0) = 0;
}
#pragma cplusplus reset

#pragma dont_inline on
/* Moves the tab bar cursor graphic to match the currently selected tab. */
void TabbedScrollList_UpdateHeaderPos(void *arg0);
#pragma dont_inline reset

#pragma cplusplus reset


#pragma dont_inline on
/* Enables or disables input for both the tab bar and its scrolling list. */
void TabbedScrollList_SetEnabled(void *arg0, s32 arg1);
#pragma dont_inline reset
/* Checks whether the tab bar cursor is currently visible and blinking. */
s32 TabbedScrollList_IsHeaderActive(void *arg0);

extern s32 TabbedScrollList_HasHeader(void *arg0);
void fn_1_5451E8(void *arg0);

/* Checks whether this scrolling list has a tab bar attached. */
s32 TabbedScrollList_HasHeader(void *arg0);

/* Reports what just happened in the tabbed list, such as moving tabs or changing focus. */
s32 TabbedScrollList_GetEvent(void *arg0);


/* Checks whether the tabbed list is currently sliding or switching focus. */
s32 TabbedScrollList_IsBusy(void *arg0);


#pragma cplusplus on
extern "C" void *ScrollList_Create(void *);
#pragma cplusplus reset
/* Cleans up a scrolling list and its visible-row index buffer. */
void *ScrollList_Destroy(void *arg0, s32 arg1);

void Math_ClearVec4(void *);
/* Sets up a new scrolling list with its cursor state, flags, and visible-row buffer. */
void *ScrollList_Create(void *arg0);


void *ScrollListBase_GetSlide(void *);
/* Builds the base nodes of a scrolling list and configures its slide animation. */
void ScrollList_Build(void *arg0);

void SeasonLayout_GetPicturePosition(void *, void *, s32);
void SeasonLayout_GetPictureSpanByPair(void *, void *, void *);
#pragma use_lmw_stmw on

#pragma cplusplus on
extern "C" void ScrollListBase_Init(void *, void *, s32);
extern "C" void Math_CopyVec4_F118(void *, void *);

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
#pragma inline_depth(8)
#pragma dont_inline off
const Tbl36F50 lbl_1_rodata_36F50 = {
    { (void (*)(s32))Input_IsUpPressed, (void (*)(s32))Input_IsDownPressed, (void (*)(s32))Input_IsRightPressed, (void (*)(s32))Input_IsLeftPressed }
};

#pragma inline_depth(smart)
#pragma dont_inline reset


#pragma cplusplus reset
#pragma dont_inline reset

/* Repositions every row in a scrolling list and refreshes the cursor and scroll bar. */
void ScrollList_Relayout(void *arg0);

#pragma cplusplus on
extern "C" void ListCursor_SetCount(void *, s32);
extern "C" int ListCursor_GetIndex(void *);
extern "C" void *ScrollListBase_GetSlide(void *);
#pragma cplusplus reset


/* Moves the highlight to the very last item in the scrolling list. */
void ScrollList_SelectLast(void *arg0);


extern void Pane_SetPosXY(void *, f32, f32);

/* Resets the highlight and scroll position back to the first item. */
s32 ScrollList_ResetToTop(void *arg0, s32 arg1);


#pragma dont_inline off
#pragma inline_depth(8)
#pragma cplusplus on
extern "C" void ScrollListBase_GetScrollPos(void *);
#pragma opt_lifetimes off
#pragma peephole off
#pragma opt_common_subs off
struct V5465E8 { f32 x, y, z, w; } __attribute__((aligned(16)));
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

/* Shows or hides the list cursor, toggles its blinking, and updates the scroll bar arrows. */
extern "C" void ScrollList_SetCursorActive(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset


extern unsigned int Node_IsVisible(void *);
extern int ListCursor_GetIndex(void *);
/* Checks whether the list cursor is currently visible and blinking. */
int ScrollList_IsCursorActive(const void *arg0);

/* Checks whether the list cursor graphic is visible. */
void ScrollList_IsCursorVisible(void *arg0);


#pragma cplusplus on
/* Checks whether the scrolling list requires its row contents to be redrawn. */
extern "C" s32 ScrollList_NeedsRefresh(void *arg0);
#pragma cplusplus reset
extern void ScrollPageCounter_SetCurrent(void *, u8 *);

/* Updates the current page number shown on the list's page counter. */
void ScrollList_SetPageCurrent(void *arg0, u8 *arg1);

extern void ScrollPageCounter_SetTotal(void*, s32);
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


/* Checks whether the list's slide animation finished on this frame. */
int ScrollList_JustFinishedScroll(void *arg0);


/* Enables or disables wrapping from the top of the list to the bottom. */
void ScrollList_SetWrapTop(u8 *arg0, int arg1);

/* Enables or disables wrapping from the bottom of the list to the top. */
void ScrollList_SetWrapBottom(u8 *arg0, int arg1);


/* Checks whether the scrolling list played a cursor-move sound on this frame. */
int ScrollList_DidPlayMoveSound(u8 *arg0);


/* Checks whether controller input is enabled for a scrolling list. */
u32 ScrollList_IsInputEnabled(void *arg0);


#pragma dont_inline on
#pragma dont_inline reset

/* Gets the number of row nodes stored in the row-node list. */
int ScrollNodeList_GetSize(int* arg0);


void *lbl_1_data_146420[16] = {
    0, 0, (void *)ScrollPageCounter_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect,
    (void *)ScrollPageCounter_Build
};
void *lbl_1_data_146460[7] = {
    0, 0, (void *)fn_1_5443BC, (void *)fn_1_40A704, (void *)PlayerFilter_AllowsTeam, (void *)PlayerFilter_AllowsPlayer, (void *)PlayerFilter_AllowsTrade
};
void *lbl_1_data_14647C[3] = { 0, 0, (void *)fn_1_54437C };
void *lbl_1_data_146488[16] = {
    0, (void *)0xffffffff, (void *)TabbedScrollList_UpdateListFocus, 0, (void *)0x68, 0, 0, (void *)0xffffffff,
    (void *)TabbedScrollList_UpdateHeaderInput, 0, (void *)0xffffffff, (void *)TabbedScrollList_EnterList, 0,
    (void *)0xffffffff, (void *)TabbedScrollList_WaitEnterHeader, 0
};
s32 lbl_1_data_1464C8[4] = { 3, 2, 1, 0 };
void *lbl_1_data_1464D8[28] = {
    0, 0, (void *)TabbedScrollList_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage,
    (void *)TabbedScrollList_Update, (void *)fn_1_547984, (void *)ScrollListBase_ClearCustomSteps,
    (void *)ScrollList_Relayout, (void *)ScrollListBase_InitClip, (void *)ScrollListBase_SetPosition,
    (void *)ScrollListBase_SetVisible, (void *)TabbedScrollList_SetEnabled, (void *)ScrollListBase_IsActive,
    (void *)ScrollList_IsCursorActive, (void *)ScrollList_IsSliding, (void *)TabbedScrollList_Build,
    (void *)fn_1_5449E4, (void *)ScrollListBase_Init, (void *)TabbedScrollList_GetEvent,
    (void *)ScrollList_SetCursorActive, (void *)ScrollList_IsFocusedObject, (void *)fn_1_5451E8,
    (void *)ScrollList_SetPageCurrent, (void *)ScrollList_SetPageTotal, (void *)TabbedScrollList_IsBusy,
    (void *)TabbedScrollList_EnterHeader, (void *)TabbedScrollList_ShowHeaderCursor
};
