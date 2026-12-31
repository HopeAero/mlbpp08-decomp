/* Functions from 0x0069FE0C to 0x006B1D34 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "unk8003E330.h"
#pragma cplusplus on
struct VObjDel44E4D4 { virtual ~VObjDel44E4D4(); };
class Ptr6AF074 {
public:
    VObjDel44E4D4 *p;
    inline ~Ptr6AF074() { if (p != 0) delete p; }
};
#pragma cplusplus reset
#pragma cplusplus on
struct Obj6A4250 {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32);
};
#pragma cplusplus reset
typedef struct Slot6A4250 {
    s32 pad0[2];
    s32 cnt8;
    s32 cntC;
    s32 idx10;
    s32 head14;
    s32 pad18;
    s32 *cur1c;
    s32 pad20[0x100 / 4];
} Slot6A4250;
#pragma cplusplus on
extern "C" void Pane_SetScaleXY(void *, f32, f32);
extern "C" void Node_SetAlphaTree(void *, f32);
#pragma cplusplus reset
extern s32 lbl_1_data_140894[];
typedef struct Chunk6A28F4 {
    void *vtbl;
    u32 count;
    s32 unk08;
    s32 unk0C;
    u8 head[0x210];
} Chunk6A28F4;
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
class Obj6A041C {
public:
    int pad;
};
typedef void (Obj6A041C::*Obj6A041CFn)();
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void BonusLevelFade_AddNumber(Slot6A4250 *, Obj6A4250 *, s32);
#pragma cplusplus reset
extern void BonusLevelFade_Start(void *);
#pragma cplusplus on
class Obj6A0A98 {
public:
    u8 pad0[0x38];
    int state;
};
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

#pragma cplusplus on
class Obj6A597C {
public:
    u8 pad0[4];
    u8 m4[0xF0];
    u16 mF4;
};
typedef s32 (Obj6A597C::*Obj6A597CFn)();
#pragma cplusplus reset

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

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on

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

#pragma opt_loop_invariants off

#pragma opt_loop_invariants reset

#pragma cplusplus on

#pragma optimize_for_size on

#pragma optimize_for_size reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma cplusplus on
#pragma use_lmw_stmw on
struct V6A34A4 { s32 a[4]; } __attribute__((aligned(16)));
struct D6A34A4 { s32 n; s32 ids[11]; u16 a, b; } __attribute__((aligned(16)));
static s32 t0_6A34A4[2] = { 0x40000068, 0x4000006C };
static s32 t8_6A34A4[2] = { 0x40000068, 0x4000006C };
static s32 t10_6A34A4[2][2] = { { 0x40000054, 0x4000005C }, { 0x40000058, 0x4000005C } };
static s32 t20_6A34A4[2] = { 0x40000060, 0x40000060 };
static s32 t28_6A34A4[2] = { 0x40020764, 0x40020768 };

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma opt_common_subs reset

extern s32 BonusLevelFade_IsActive(void *);
#pragma cplusplus on
struct Panel6A43AC;
extern "C" void BonusLevelFade_Update(Panel6A43AC *);
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

extern void *Memory_NewInHeap(s32, s32);

#pragma cplusplus on

extern void Pane_SetScaleXY(void *, f32, f32);
extern void Node_SetAlphaTree(void *, f32);
#pragma cplusplus on

extern const f32 fadeStep_6A43AC[2];
const f32 fadeStep_6A43AC[2] = { -0.02f, 0.02f };
extern "C" void BonusLevelFade_AddNumber(Slot6A4250 *arg0, Obj6A4250 *arg1, s32 arg2) {
    s32 *p;
    Slot6A4250 *s;
    s32 *n;
    arg1->vf10(1);
    if (arg2 == 1) {
        Pane_SetScaleXY(arg1, 0.0f, 0.0f);
        Node_SetAlphaTree(arg1, 0.0f);
    } else {
        Node_SetAlphaTree(arg1, 1.0f);
    }
    s = &arg0[arg2];
    s->cur1c[s->idx10 + 3] = (s32) arg1;
    s->cnt8 = s->cnt8 + 1;
    s->idx10 = s->idx10 + 1;
    if (s->idx10 >= 0x40) {
        n = (s32 *) Memory_NewInHeap(0x10c, 1);
        if (n != NULL) {
            n[0] = (s32) lbl_1_data_140894;
            n[2] = (s32) n;
            n[1] = (s32) n;
        }
        if (n != NULL) {
            p = (s32 *) arg0 + arg2 * 0x48;
            n[2] = p[7];
            n[1] = (s32) (p + 5);
            ((s32 *) p[7])[1] = (s32) n;
            p[7] = (s32) n;
            p[3] = p[3] + 1;
            s->idx10 = 0;
        }
    }
}
#pragma cplusplus reset
extern "C" void BonusLevelFade_Start(void *arg0) {
    if (*(s32 *)((u8 *)arg0 + 8) != 0) {
        *((u8 *)arg0 + 0x244) = 1;
    }
}

extern "C" s32 BonusLevelFade_IsActive(void *arg0) {
    return *((u8 *)arg0 + 0x244);
}
#pragma dont_inline off
#pragma inline_depth(8)
#pragma cplusplus on
/* a list of icons kept in blocks of 64 */
struct Node6A43AC { void *vtbl; Node6A43AC *next; Node6A43AC *prev; Obj6A4250 *data[64]; };
struct IconList6A43AC { void *vtbl; u32 count; s32 m8; s32 mC; Node6A43AC head; void *vt11C; };
struct Panel6A43AC { void *vtbl; IconList6A43AC list[2]; u8 moving; };
struct It6A43AC {
    IconList6A43AC *list;
    u32 i;
    Obj6A4250 *&get() const {
        u32 k;
        u32 n;
        u32 r;
        Node6A43AC *p;
        n = i >> 6;
        r = i & 63;
        p = (Node6A43AC *)((u8 *)list + 0x10);
        for (k = 0; k < n; k++) p = p->next;
        return p->data[r];
    }
    It6A43AC operator++(int) { It6A43AC t = *this; i++; return t; }
};
static inline bool Eq6A43AC(IconList6A43AC *a, u32 i, IconList6A43AC *b, u32 j) { return a == b && i == j; }
extern "C" void Node_AddAlpha(void *, f32);
extern "C" f32 Node_GetAlpha(void *);
extern "C" void BonusLevelFade_Update(Panel6A43AC *self) {
    It6A43AC it;
    s32 i;
    f32 alpha;
    if (self->moving == 0) {
        return;
    }
    for (i = 0; i < 2; i++) {
        for (it.list = &self->list[i], it.i = 0; !Eq6A43AC(it.list, it.i, &self->list[i], (&self->list[i])->count); it++) {
            Node_AddAlpha(it.get(), fadeStep_6A43AC[i]);
            alpha = Node_GetAlpha(it.get());
            if (i == 1) {
                Pane_SetScaleXY(it.get(), alpha, alpha);
            }
            Node_SetAlphaTree(it.get(), alpha);
            if (alpha <= 0.0f) {
                it.get()->vf10(0);
                self->moving = 0;
            }
            if (alpha >= 1.0f) {
                self->moving = 0;
            }
        }
    }
}
#pragma cplusplus reset
#pragma inline_depth(smart)
#pragma dont_inline reset

