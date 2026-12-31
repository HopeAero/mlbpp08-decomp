/* Functions from 0x0069FE0C to 0x006B1D34 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "unk8003E330.h"
const f32 cStep6A2024[2] = { 0.04f, -0.04f };
const f32 cFall6A2024[2] = { -1.5f, -1.5f };
const f32 cMax6A2024[2] = { 1.0f, 1.0f };
const f32 cMin6A2024[2] = { 0.8f, 0.8f };
const f32 cStart6A2024[2] = { 0.0f, 1.0f };
#pragma cplusplus on
struct VObjDel44E4D4 { virtual ~VObjDel44E4D4(); };
class Ptr6AF074 {
public:
    VObjDel44E4D4 *p;
    inline ~Ptr6AF074() { if (p != 0) delete p; }
};
#pragma cplusplus reset
extern void *lbl_1_data_160110[];
extern void *lbl_1_data_16011C[];
#pragma cplusplus on
extern "C" void Node_SetAlphaTree(void *, f32);
#pragma cplusplus reset
typedef struct Chunk6A28F4 {
    void *vtbl;
    u32 count;
    s32 unk08;
    s32 unk0C;
    u8 head[0x210];
} Chunk6A28F4;
typedef struct Obj6A28F4 {
    void *vtbl;
    u8 active;
    u8 flag[2];
    u8 pad7;
    f32 unk08[2];
    f32 unk10[2];
    f32 val[2];
    f32 vel[2];
    s32 state[2];
    Chunk6A28F4 listA[2];
    Chunk6A28F4 listB[2];
} Obj6A28F4;
static inline void *chunk6A28F4_get(Chunk6A28F4 *list, u32 idx) {
    u32 n = idx >> 6;
    u32 off = idx & 0x3F;
    u8 *node = (u8 *)list + 0x10;
    u32 k;
    for (k = 0; k < n; k++) {
        node = *(u8 **)(node + 4);
    }
    return *(void **)(node + off * 8 + 0xC);
}
static inline s32 chunk6A28F4_eq(Chunk6A28F4 *a, u32 ia, Chunk6A28F4 *b, u32 ib) {
    if (a == b && ia == ib) {
        return 1;
    }
    return 0;
}
#pragma cplusplus on
class V6A3144 {
public:
    virtual void vf08(s32);
};
struct L6A3144 { s32 unk0; s32 unk4; };
struct H6A3144 {
    void *vtbl;
    V6A3144 *obj;
};
struct O6A3144 {
    void *vtbl;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    H6A3144 holder;
    L6A3144 *link;
};
#pragma cplusplus reset
extern void __destroy_arr(void *, void *, s32, s32);
extern void Memory_Delete(void *);
#pragma cplusplus on
class Obj6A041C {
public:
    int pad;
};
typedef void (Obj6A041C::*Obj6A041CFn)();
#pragma cplusplus reset
extern void Pane_SetY(void *, f32);
void BonusMarkEffect_AddMark(void *, void *, s32);
extern void BonusMarkEffect_Start(void *);
#pragma cplusplus on
class Obj6A0A98 {
public:
    u8 pad0[0x38];
    int state;
};
class Obj6A32 {
public:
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
    virtual void v26(s32, s32, s32);
};
extern "C" void *Memory_New(s32);
extern "C" void *MatchBonusList_Create(void *);
extern "C" void Task_Start(void *, void *, s32);
typedef void (Obj6A0A98::*Obj6A0A98Fn)();
#pragma cplusplus reset
#pragma cplusplus on
class Obj6A1254 {
public:
    u8 pad0[0x200];
    int state;
};
typedef void (Obj6A1254::*Obj6A1254Fn)();
typedef struct Pt6A13D8 { s32 a, b; } Pt6A13D8;
typedef struct Rect6A13D8 { Pt6A13D8 p, q; } __attribute__((aligned(16))) Rect6A13D8;
#pragma cplusplus reset
extern void *Memory_New(s32);
extern void Task_Start(void *, void *, s32);
extern void *MatchBonusList_Create(void *);

#pragma cplusplus on
class Obj6A597C {
public:
    u8 pad0[4];
    u8 m4[0xF0];
    u16 mF4;
};
typedef s32 (Obj6A597C::*Obj6A597CFn)();
#pragma cplusplus reset

#pragma cplusplus on
class VObj08 {
public:
    virtual void vf08(int);
};
#pragma cplusplus reset
extern void __construct_array(void *, void *, void *, s32, s32);

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma cplusplus reset

/* the constructor of a position is in a header: every file has its copy, and the program keeps the first */
struct Position6A0CD8 { f32 x, y, z, w; };
#pragma dont_inline on
#pragma cplusplus on
/* Sets a point to zero. */
extern "C" inline void Math_ClearVec4(void *place) {
    Position6A0CD8 *at = (Position6A0CD8 *)place;
    at->x = at->y = at->z = 0.0f;
    at->w = 1.0f;
}
#pragma cplusplus reset

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on
#pragma use_lmw_stmw off
#pragma ppc_iro_level 1
struct V6A0EBC { f32 x, y, z, w; } __attribute__((aligned(16)));

#pragma ppc_iro_level reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" {
}
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on
#pragma optimize_for_size on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void BonusMarkList_Create(void *);
extern "C" extern void *lbl_1_data_1600F8[];
extern "C" O6A3144 *BonusMarkList_Destroy(O6A3144 *arg0, s32 arg1);

extern "C" void *BonusMarkEffect_New(void) {
    void *p = Memory_New(0x8B0);
    if (p != NULL) {
        *(void **)p = ((u8 *)lbl_1_data_1600F8);
        *((u8 *)p + 4) = 0;
        __construct_array((u8 *)p + 0x30, (void *)BonusMarkList_Create, (void *)BonusMarkList_Destroy, 0x220, 2);
        __construct_array((u8 *)p + 0x470, (void *)BonusMarkList_Create, (void *)BonusMarkList_Destroy, 0x220, 2);
        *(s32 *)((u8 *)p + 0x28) = 0;
        *(f32 *)((u8 *)p + 0x18) = 0.0f;
        *(f32 *)((u8 *)p + 0x20) = 0.0f;
        *(f32 *)((u8 *)p + 0x8) = -2.0f;
        *(f32 *)((u8 *)p + 0x10) = -2.0f;
        *((u8 *)p + 5) = 0;
        *(s32 *)((u8 *)p + 0x2C) = 0;
        *(f32 *)((u8 *)p + 0x1C) = 0.0f;
        *(f32 *)((u8 *)p + 0x24) = 0.0f;
        *(f32 *)((u8 *)p + 0xC) = -2.0f;
        *(f32 *)((u8 *)p + 0x14) = -2.0f;
        *((u8 *)p + 6) = 0;
    }
    return p;
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void *lbl_1_data_160104[];
class E6A2104 {
public:
    s32 a;
    f32 b;
    E6A2104() : a(0), b(0.0f) {}
};
class V6A2104 {
public:
    void *vt;
    V6A2104(void *v) { vt = v; }
};
class H6A2104 : public V6A2104 {
public:
    void *next;
    void *prev;
    E6A2104 arr[64];
    H6A2104() : V6A2104(((u32 *)lbl_1_data_16011C)) { prev = this; next = this; }
};
class B6A2104 {
public:
    void *vtbl;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    B6A2104() {
        *(void **)((u8 *)this + 0x21C) = ((u8 *)lbl_1_data_160104);
        vtbl = ((u8 *)lbl_1_data_160110);
        unk4 = 0;
        unk8 = 1;
        unkC = 0;
    }
};
class T6A2104 : public B6A2104 {
public:
    H6A2104 head;
    void *vt21C;
    T6A2104() {}
};
#pragma dont_inline off
#pragma inline_depth(8)
#pragma inline_max_size(2000)
extern "C" void BonusMarkList_Create(void *arg0) {
    T6A2104 &self = *(T6A2104 *)arg0;
    self.__ct();
}
#pragma inline_max_size reset
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" O6A3144 *BonusMarkList_Destroy(O6A3144 *arg0, s32 arg1) {
    if (arg0 != 0) {
        if (arg0 != 0) {
            arg0->vtbl = ((u8 *)lbl_1_data_160110);
            arg0->link->unk4 = 0;
            arg0->link = 0;
            if (arg0->holder.obj != 0) {
                arg0->holder.obj->vf08(1);
            }
            H6A3144 *h = &arg0->holder;
            arg0->unk4 = 0;
            arg0->unk8 = 1;
            arg0->unkC = 0;
            h->obj = 0;
            arg0->link = 0;
            if (h != 0) {
                arg0->holder.vtbl = ((u32 *)lbl_1_data_16011C);
                if (arg0->holder.obj != 0) {
                    if (arg0->holder.obj != 0) {
                        arg0->holder.obj->vf08(1);
                    }
                    arg0->holder.obj = 0;
                }
            }
        }
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" O6A3144 *BonusMarkList_Destroy(O6A3144 *, s32);
extern "C" void *BonusMarkEffect_Destroy(void *arg0, s32 arg1) {
    if (arg0 != NULL) {
        __destroy_arr((u8 *)arg0 + 0x470, (void *)BonusMarkList_Destroy, 0x220, 2);
        __destroy_arr((u8 *)arg0 + 0x30, (void *)BonusMarkList_Destroy, 0x220, 2);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset

s32 BonusMarkEffect_IsPulsing(void *arg0) {
    s32 i;
    for (i = 0; i < 2; i++) {
        if (((s32 *)((u8 *)arg0 + 0x28))[i] == 2) {
            return 1;
        }
    }
    return 0;
}
#pragma dont_inline off
#pragma inline_depth(8)
#pragma inline_max_size(2000)
#pragma inline_max_total_size(10000)
#pragma cplusplus on
extern "C" f32 Node_GetAlpha(void *);
extern "C" f32 Pane_GetY(void *);
extern "C" void *Memory_NewInHeap(u32, s32);
struct E6A2444 {
    void *p;
    f32 v;
    E6A2444() : p(0), v(0.0f) {}
};
struct V6A2444 { void *p; f32 v; };
struct Node6A2444 {
    void *vtbl;
    Node6A2444 *prev;
    Node6A2444 *next;
    Node6A2444() { vtbl = ((u32 *)lbl_1_data_16011C); }
};
struct B6A2444 : Node6A2444 {
    E6A2444 e[64];
    B6A2444() { next = this; prev = this; }
    void *operator new(u32 n, int h) { return Memory_NewInHeap(n, h); }
};
struct L6A2444 {
    void *vtbl;
    s32 count;
    s32 nblocks;
    s32 fill;
    B6A2444 head;
    u8 pad[0x220 - 0x10 - 0x20c];
};
struct S6A2444 {
    u8 pad0[0x30];
    L6A2444 a[2];
    L6A2444 b[2];
};
static inline void insert_6A2444(L6A2444 *l, Node6A2444 *n) {
    n->next = l->head.next;
    n->prev = &l->head;
    l->head.next->prev = n;
    l->head.next = n;
}
static inline void push_6A2444(L6A2444 *l, const V6A2444 &v) {
    *(V6A2444 *)&((B6A2444 *)l->head.next)->e[l->fill] = v;
    l->count++;
    l->fill++;
    if (l->fill >= 64) {
        B6A2444 *n = new (1) B6A2444;
        if (n != 0) {
            insert_6A2444(l, n);
            l->nblocks++;
            l->fill = 0;
        }
    }
}
static inline void set6A2444(V6A2444 *v, void *p, f32 f) { v->p = p; v->v = f; }
extern "C" void BonusMarkEffect_AddMark(void *self, void *obj, s32 n) {
    s32 flag = 1;
    V6A2444 v;

    if (Node_GetAlpha(obj) <= 0.0f) {
        flag = 0;
    }
    Node_SetAlphaTree(obj, 0.0f);
    set6A2444(&v, obj, Pane_GetY(obj));
    if (flag) {
        push_6A2444(&((S6A2444 *)self)->a[n], v);
    }
    push_6A2444(&((S6A2444 *)self)->b[n], v);
}
#pragma cplusplus reset
#pragma inline_max_size(256)
#pragma inline_max_total_size(10000)
#pragma inline_depth(smart)
#pragma dont_inline reset

#pragma cplusplus on
extern "C" void BonusMarkEffect_Start(void *arg0) {
    if (*(s32 *)((u8 *)arg0 + 0x474) != 0 || *(s32 *)((u8 *)arg0 + 0x694) != 0) {
        *((u8 *)arg0 + 4) = 1;
    }
}
#pragma cplusplus reset

u8 BonusMarkEffect_IsActive(void *arg0) {
    return ((u8 *)arg0)[4];
}

void BonusMarkEffect_UpdateBounce(void *, s32);
void BonusMarkEffect_UpdateAppear(void *, s32);
void Pane_SetScaleY(void *, f32);
#pragma opt_loop_invariants off
void BonusMarkEffect_Update(void *arg0) {
    f32 neg1;
    const f32 *p08;
    const f32 *p20;
    const f32 *p18;
    const f32 *p10;
    Chunk6A28F4 *lb;
    u32 j;
    s32 i;
    Obj6A28F4 *self = (Obj6A28F4 *)arg0;
    s32 one;

    if (self->active == 0) {
        return;
    }
    neg1 = -1.0f;
    p08 = cFall6A2024;
    p20 = cStart6A2024;
    p18 = cMin6A2024;
    p10 = cMax6A2024;
    one = 1;
    lb = self->listB;
    for (i = 0; i < 2; i++, p08++, p20++, p18++, p10++, lb++) {
        if (self->listA[i].count == 0 && self->listB[i].count == 0) {
            continue;
        }
        if (self->flag[i] != 0) {
            BonusMarkEffect_UpdateBounce(self, i);
        }
        switch (self->state[i]) {
            case 0:
                if (self->active != 0) {
                    self->state[i] = one;
                    self->flag[i] = one;
                    self->vel[i] = *p08;
                    self->val[i] = *p20;
                }
                break;
            case 1:
                BonusMarkEffect_UpdateAppear(self, i);
                break;
            case 2: {
                s32 done;
                self->val[i] += self->vel[i];
                if (self->val[i] < *p18) {
                    self->val[i] = *p18;
                    self->vel[i] *= neg1;
                }
                if (self->val[i] > *p10) {
                    self->val[i] = *p10;
                    self->vel[i] *= neg1;
                }
                j = 0;
                while (done = 0, (j == self->listB[i].count ? (done = 1) : 0), done == 0) {
                    Pane_SetScaleY(chunk6A28F4_get(lb, j), self->val[i]);
                    j++;
                }
                break;
            }
        }
    }
}
#pragma opt_loop_invariants reset
#pragma cplusplus on
typedef struct { void *obj; f32 v; } E6A2B;
typedef struct N6A2B { void *vt; struct N6A2B *next; struct N6A2B *prev; E6A2B arr[64]; } N6A2B;
typedef struct { s32 pad0; u32 count; s32 blocks; s32 idx; N6A2B head; void *vt21C; } C6A2B;
typedef struct { void *vt; u8 active; u8 flag[2]; u8 pad7; f32 f10[2]; f32 f18[2]; f32 min[2]; f32 vel[2]; s32 state[2]; C6A2B ch[2][2]; } L6A2B;
struct It6A2B {
    C6A2B *list; u32 i;
    E6A2B &get() const {
        u32 k;
    u32 n;
    u32 r;
    N6A2B *p;
        n = i >> 6;
        r = i & 63;
        p = (N6A2B *)((u8 *)list + 0x10);
        for (k = 0; k < n; k++) p = p->next;
        return p->arr[r];
    }
    It6A2B operator++(int) { It6A2B t = *this; i++; return t; }
    It6A2B &operator++() { i++; return *this; }
};
static inline bool Eq6A2B(C6A2B *a, u32 i, C6A2B *b, u32 j) { return a == b && i == j; }
static inline bool Eq6A2B(const It6A2B &a, const It6A2B &b) { return a.list == b.list && a.i == b.i; }
static inline It6A2B Begin6A2B(C6A2B *l) { It6A2B t; t.list = l; t.i = 0; return t; }
static inline It6A2B End6A2B(C6A2B *l) { It6A2B t; t.list = l; t.i = l->count; return t; }
extern "C" void Pane_AddY(void *, f32);
extern "C" void Pane_SetY(void *, f32);
extern "C" void BonusMarkEffect_UpdateBounce(void *arg0, s32 idx) {
    L6A2B *self;
    It6A2B it;
    bool found;
    f32 v;
    self = (L6A2B *)arg0;
    self->f18[idx] += 0.1f;
    found = 0;
    for (it.list = &self->ch[1][idx], it.i = 0; !Eq6A2B(it.list, it.i, &self->ch[1][idx], (&self->ch[1][idx])->count); it++) {
        Pane_AddY(it.get().obj, self->f18[idx]);
        if (Pane_GetY(it.get().obj) > it.get().v) {
            Pane_SetY(it.get().obj, it.get().v);
            found = 1;
        }
    }
    if (found) {
        self->f10[idx] += 0.5f;
        self->f18[idx] = self->f10[idx];
        if (self->f18[idx] >= 0.0f) {
            self->flag[idx] = 0;
        }
    }
}
#pragma cplusplus reset
#pragma cplusplus on
typedef struct { void *obj; f32 v; } E6A2E;
typedef struct N6A2E { void *vt; struct N6A2E *next; struct N6A2E *prev; E6A2E arr[64]; } N6A2E;
typedef struct { s32 pad0; u32 count; s32 blocks; s32 idx; N6A2E head; void *vt21C; } C6A2E;
typedef struct { u8 pad0[0x18]; f32 f18[2]; f32 f20[2]; s32 st[2]; C6A2E ch[2][2]; } L6A2E;
struct It6A2E {
    C6A2E *list; u32 i;
    E6A2E &get() const {
        u32 k;
    u32 n;
    u32 r;
    N6A2E *p;
        n = i >> 6;
        r = i & 63;
        p = (N6A2E *)((u8 *)list + 0x10);
        for (k = 0; k < n; k++) p = p->next;
        return p->arr[r];
    }
    It6A2E operator++(int) { It6A2E t = *this; i++; return t; }
    It6A2E &operator++() { i++; return *this; }
};
static inline bool Eq6A2E(C6A2E *a, u32 i, C6A2E *b, u32 j) { return a == b && i == j; }
static inline bool Eq6A2E(const It6A2E &a, const It6A2E &b) { return a.list == b.list && a.i == b.i; }
static inline It6A2E Begin6A2E(C6A2E *l) { It6A2E t; t.list = l; t.i = 0; return t; }
static inline It6A2E End6A2E(C6A2E *l) { It6A2E t; t.list = l; t.i = l->count; return t; }
extern "C" void BonusMarkEffect_UpdateAppear(void *arg0, s32 idx) {
    L6A2E *self;
    It6A2E it;
    It6A2E end;
    f32 lo;
    f32 hi;
    f32 v;
    self = (L6A2E *)arg0;
    self->f18[idx] += cStep6A2024[idx];
    if (self->f18[idx] > 1.0f) {
        self->f18[idx] = 1.0f;
        self->f20[idx] = -0.01f;
        self->st[idx] = 2;
    }
    if (idx == 1 && self->f18[idx] < cMin6A2024[0]) {
        self->f20[idx] = 0.01f;
        self->f18[idx] = cMin6A2024[0];
        self->st[idx] = 2;
    }
    hi = 1.0f;
    lo = cMin6A2024[0];
    for (it.list = &self->ch[0][idx], it.i = 0; !Eq6A2E(it.list, it.i, &self->ch[0][idx], (&self->ch[0][idx])->count); it++) {
        Pane_SetScaleY(it.get().obj, self->f18[idx]);
        if (idx == 0) {
            Node_SetAlphaTree(it.get().obj, self->f18[idx]);
        } else {
            v = hi / (hi - lo) * (hi - self->f18[idx]);
            Node_SetAlphaTree(it.get().obj, v);
        }
    }
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" O6A3144 *BonusMarkList_DestroyBase(O6A3144 *arg0, s32 arg1) {
    if (arg0 != 0) {
        arg0->vtbl = ((u8 *)lbl_1_data_160110);
        arg0->link->unk4 = 0;
        arg0->link = 0;
        if (arg0->holder.obj != 0) {
            arg0->holder.obj->vf08(1);
        }
        H6A3144 *h = &arg0->holder;
        arg0->unk4 = 0;
        arg0->unk8 = 1;
        arg0->unkC = 0;
        h->obj = 0;
        arg0->link = 0;
        if (h != 0) {
            arg0->holder.vtbl = ((u32 *)lbl_1_data_16011C);
            if (arg0->holder.obj != 0) {
                if (arg0->holder.obj != 0) {
                    arg0->holder.obj->vf08(1);
                }
                arg0->holder.obj = 0;
            }
        }
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *BonusMarkList_DestroyBlock(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObj08 *obj = *(VObj08 **)((char *)arg0 + 4);
        *(void **)arg0 = ((u32 *)lbl_1_data_16011C);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            *(VObj08 **)((char *)arg0 + 4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma optimize_for_size on
extern "C" void *MatchBonusList_New(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    Obj6A32 *p = (Obj6A32 *)Memory_New(0xA90);
    if (p != 0) {
        p = (Obj6A32 *)MatchBonusList_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
        p->v26(arg1, arg2, arg3);
    }
    return p;
}
#pragma optimize_for_size reset
#pragma cplusplus reset

void *lbl_1_data_1600F8[3] = { 0, 0, (void *)BonusMarkEffect_Destroy };
void *lbl_1_data_160104[3] = { 0, 0, (void *)BonusMarkList_Destroy };
void *lbl_1_data_160110[3] = { 0, 0, (void *)BonusMarkList_DestroyBase };
void *lbl_1_data_16011C[3] = { 0, 0, (void *)BonusMarkList_DestroyBlock };
