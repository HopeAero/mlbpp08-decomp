/* Functions from 0x00540674 to 0x0055065C of ovl_main, found by decomp-toolkit. */
typedef struct Obj541 { void **vt; } Obj541;
#include "common.h"
extern void *lbl_1_data_146918[];
extern void *PlayerTable_GetById(u16);
extern s32 PageArrows_GetIndex(void *);
extern void SeasonRosterNameRow_ShowEmptyRow(void *);

#define HAVE_S549738
extern void *Season_GetMode(void);
#pragma cplusplus on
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
class VObj54BD74A {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(void *);
};
#pragma cplusplus reset
extern void ListCursor_Destroy(void *, s32);
extern void SeasonScreen_Destroy(void *, int);
extern void __construct_array(void *, void *, void *, s32, s32);
extern void __destroy_arr(void *, void *, s32, s32);
extern void Memory_Delete(void *);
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
#pragma cplusplus reset
extern void *Screen_GetLayer(void *, s32);
extern void *SeasonButton_New(void *, s32);
extern void Menu_SetButtonDisabled(void *, s32);
void SeasonLayout_GetPicturePosition(void *, void *, s32);
void ListCursor_SetIndex(void *, s32);
extern int ListCursor_GetIndex(void *);
int TabbedScrollList_GetHeaderIndex(void *arg0);
extern void Pane_SetPos(void *, void *);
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

typedef struct Q542A8C_Node { u32 pad0; struct Q542A8C_Node *next; u32 pad8; void *items[1]; } Q542A8C_Node;
typedef struct Q542A8C_It { u32 idx; u8 *cont; } Q542A8C_It;
static inline void *q5425F8_at(Q542A8C_It *p) {
    Q542A8C_Node *node = (Q542A8C_Node *)(p->cont + 0x10);
    u32 blk = p->idx >> 6;
    u32 i;
    for (i = 0; i < blk; i++) node = node->next;
    return node->items[p->idx & 63];
}

extern void *HeadToHeadMenu_Create(void *);
extern void *Memory_New(u32);
extern void *Task_Start(void *, void *, int);
extern int ScrollListBase_GetIndex();

#pragma cplusplus reset
#pragma cplusplus on
class VtObj_1_548394 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int);
};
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
typedef struct Unk54CB10 { s32 v[3]; } Unk54CB10;
typedef struct Unk54CB10Tbl { Unk54CB10 e[3]; } Unk54CB10Tbl;
void SeasonUniformNumberMenu_InstallEditingStepMethod(void *, Unk54CB10);
s32 SeasonUniformNumberMenu_GetSelectedRosterIndex(void *);
void PlayerCard_ShowById(void *, u16);
extern void fn_1_14348(void);

#pragma dont_inline on

#pragma cplusplus on
extern "C" void Pane_AddX(void *, f32);
extern "C" void Window_FlushBatch(void *arg0);
extern "C" void Window_SetImmediateDraw(void *arg0, u8 arg1);
extern "C" void Pane_SetRoot(void *, int);
extern "C" void *Window_New(void *arg0);
extern "C" void ScrollListBase_AddScrollBarByIds(void *, s32, void *, s32);
extern "C" void CursorFrame_SetSizeKind(void *, s32);
extern "C" void *CursorFrame_New(void *, s32);
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) P5408DC;

#pragma cplusplus reset

extern int ScrollListBase_GetIndex(void *);

#pragma dont_inline reset

extern void Pane_AddX(void *, f32);
extern void PlayerPlate_SetMarkVisible(void *, s32);
extern void *PlayerTable_GetById(u16);

#pragma dont_inline reset

extern void Pane_SetRoot(void *, int);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset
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

#pragma use_lmw_stmw reset

extern void *NumberText_Create(void *, s32, s32);
extern void NumberText_SetAlign(void *, s32);

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern void Math_ClearVec4(void *);
extern void ListCursor_Create(void *);
#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma cplusplus on
extern "C" void Math_CopyVec4_F118(void *, void *);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

void ListCursor_SetIndex(void *, s32);

#pragma cplusplus on

#pragma cplusplus on
extern "C" int Input_IsCancelPressed(int);

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *Engine_GetSound(void);
extern "C" void Sound_PlayEffect(void *, s32);

#pragma cplusplus reset

#pragma cplusplus on
extern "C" int ListCursor_MoveRight(void *);
extern "C" int ListCursor_MoveLeft(void *);

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *Engine_GetSound(void);
extern "C" void Sound_PlayEffect(void *, s32);

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

int TabbedScrollList_GetHeaderIndex(void *arg0);

void ScrollList_Init(void *, s32, void *, void *, s32, s32, s32);
#pragma use_lmw_stmw on

#pragma cplusplus on
extern "C" void ScrollList_SetCount(u8 *, s32, s32);

#pragma use_lmw_stmw on
#pragma cplusplus on

#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma dont_inline on

extern void SeasonScreen_BuildSceneHelp(void *);
extern void SeasonScreen_Build(void *);

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on
#pragma cplusplus on

#pragma inline_depth(8)
#pragma dont_inline off
static inline f32 abs545BF4(f32 x) { if (x >= lbl_1_rodata_36F68) return x; return -x; }

#pragma inline_depth(smart)
#pragma dont_inline reset

#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus on
extern "C" int ListCursor_GetIndex(void *);
extern "C" int ScrollListBase_GetIndex(void *);

#pragma cplusplus reset

#pragma dont_inline off
#pragma inline_depth(8)
static inline s32 abs54683C(s32 n) { return (n >> 31 ^ n) - (n >> 31); }

#pragma inline_depth(smart)
#pragma dont_inline reset

extern int ListCursor_GetIndex(void *);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on
extern "C" void fn_1_17308(void);
#pragma cplusplus reset

extern "C" void fn_1_230268(void *);
extern "C" void *Scene_GetManager(void);
extern "C" void Scene_SetFiles(void *, void *, s32);

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

extern "C" int Input_IsUpPressed(int);
extern "C" int Input_IsDownPressed(int);
extern "C" int Input_IsRightPressed(int);
extern "C" int Input_IsLeftPressed(int);
extern "C" int Input_IsAcceptPressed(int);
extern "C" int Input_IsCancelPressed(int);
extern "C" int Input_IsHelpPressed(void);
extern "C" void SeasonScreen_OpenHelpOverlay(void *);
extern "C" void *Engine_GetSound(void);
extern "C" void Sound_PlayEffect(void *, s32);
extern "C" int ListCursor_MoveLeft(void *);
extern "C" int ListCursor_MoveRight(void *);
extern "C" void ListCursor_SetIndex(void *, s32);

extern "C" int Input_IsDataPressed(int);

#pragma cplusplus reset

#ifndef HAVE_S549738
#endif

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
extern "C" void *Text_GetSeasonText(s32, s32);
extern "C" u8 PackedPlayer_GetMainPosition(void *);
#define T5499A4(x) ((u8 (*)(void *))PackedPlayer_GetMainPosition)(PlayerTable_GetById(x))

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on
extern "C" void Pane_SetPos(void *, void *);

#pragma cplusplus reset

#pragma cplusplus reset

extern void CursorFrame_SetSizeKind(void *, s32);

extern s32 Roster_CountPlayers(void);

extern void *CursorFrame_New(void *, s32);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

extern void ListCursor_InitLine(void *, s32, s32, s32);
extern u16 Roster_GetPlayerIdAt(void *, s32, s32);
extern void *Roster_GetSlot(void *, s32);
extern u8 Roster_GetSlotLevel(void *);
extern void RosterSort_SortIdsByLevel(u16 *, s32, void *);

#pragma cplusplus on
extern "C" void fn_1_E4D1C(void *);

#pragma cplusplus reset

#pragma cplusplus on
#define VSLOT4B(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3();
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void Menu_IsButtonDisabled(void *arg0);
extern "C" s32 Input_IsPreviousTabPressed(...);
extern "C" s32 Input_IsNextTabPressed(...);
#pragma cplusplus reset
#pragma dont_inline off
#pragma inline_depth(8)
int SeasonPlayerEdit_GetSession();
static inline s32 get54BA60(void) { return SeasonPlayerEdit_GetSession(); }

#pragma inline_depth(smart)
#pragma dont_inline reset

extern void *SeasonUniformNumberMenu_Create(void *);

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
extern "C" s32 Math_CountDecimalDigits(s32 arg0);
#pragma use_lmw_stmw on
#pragma function_align 4
#pragma cplusplus on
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

extern void PackedPlayer_SetUniformNumber(void *, u32);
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
