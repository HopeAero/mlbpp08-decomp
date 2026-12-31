/* Functions from 0x00540674 to 0x0055065C of ovl_main, found by decomp-toolkit. */
typedef struct Obj541 { void **vt; } Obj541;
#include "common.h"
extern void *PlayerTable_GetById(u16);

#define HAVE_S549738
extern void SeasonScreen_Destroy(void *, int);
extern void Memory_Delete(void *);
typedef struct { s32 a, b, c; } Unk146B40;
extern void *lbl_1_data_146B40[];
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
void SeasonLayout_GetPictureSpanByPair(void *, void *, void *);
void SeasonLayout_GetPicturePosition(void *, void *, s32);
extern void Pane_SetPos(void *, void *);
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

#pragma cplusplus reset
#pragma cplusplus on
extern "C" void SeasonScreen_Refresh(void *);
#pragma cplusplus reset
#pragma cplusplus on
struct Vec4_548 {
    f32 x, y, z, w;
    Vec4_548() {}
    Vec4_548(const Vec4_548 &o) : x(o.x), y(o.y), z(o.z), w(o.w) {}
} __attribute__((aligned(16)));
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
extern void fn_1_14348(void);

#pragma dont_inline on

#pragma cplusplus on
extern "C" s32 ScrollListBase_AddRowNode(...);
extern "C" void *ScrollListBase_GetContentNode(void *);
extern "C" void Pane_SetRoot(void *, int);
extern "C" void ScrollListBase_AddScrollBarByIds(void *, s32, void *, s32);
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) P5408DC;

#pragma cplusplus reset

#pragma dont_inline reset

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

extern void NumberText_SetValue(void *, s32, s32, s32);

extern void *NumberText_Create(void *, s32, s32);
extern void NumberText_SetAlign(void *, s32);
extern void NumberText_SetColor(void *, s32);

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern void Math_ClearVec4(void *);
#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma cplusplus on
extern "C" void Math_CopyVec4_F118(void *, void *);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on
extern "C" int Input_IsCancelPressed(int);

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma cplusplus on

#pragma use_lmw_stmw on
#pragma cplusplus on

#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma dont_inline on

extern void Screen_AddTitle(void *, s32, s32);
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

#pragma dont_inline off
#pragma inline_depth(8)
static inline s32 abs54683C(s32 n) { return (n >> 31 ^ n) - (n >> 31); }

#pragma inline_depth(smart)
#pragma dont_inline reset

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

extern "C" int Input_IsAcceptPressed(int);
extern "C" int Input_IsCancelPressed(int);

#pragma cplusplus reset

#ifndef HAVE_S549738
#endif

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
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

extern void *Pane_GetPos(int);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
extern "C" void fn_1_E4D1C(void *);

#pragma cplusplus reset

#pragma cplusplus on
#define VSLOT4B(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3();
#pragma cplusplus reset

void SeasonScreen_RequestCommonFiles(void *);

#pragma dont_inline off
#pragma inline_depth(8)
int SeasonPlayerEdit_GetSession();
static inline s32 get54BA60(void) { return SeasonPlayerEdit_GetSession(); }

#pragma inline_depth(smart)
#pragma dont_inline reset

#pragma cplusplus on
#define DEL54C6C8(p) if (p) { delete p; p = 0; }

#undef DEL54C6C8
#pragma cplusplus reset

void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);
void fn_1_230268(void *);

#pragma cplusplus on
#define VSLOT4(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3();
#pragma cplusplus reset

#pragma dont_inline on
#pragma cplusplus on
extern "C" {
void SeasonScreen_FinishWithSound(void *, int, int);
int Input_IsAcceptPressed(int);
int Input_IsCancelPressed(int);
void Pane_SetPos(void *, void *);
}
typedef struct { u8 b[0x10]; } __attribute__((aligned(16))) B54CBD4;

#pragma cplusplus reset
#pragma dont_inline reset
#pragma cplusplus on
#pragma fp_contract off
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V54CFF8;
extern "C" void *Math_SetFourFloats(f32 *, f32, f32, f32, f32);
extern "C" void Node_SetColor(void *, void *);

#pragma cplusplus reset
#pragma fp_contract reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma function_align 4

#pragma function_align reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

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
