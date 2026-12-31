/* Functions from 0x000FC9A8 to 0x00156890 of ovl_main, found by decomp-toolkit. */
#include "common.h"
typedef struct { u8 pad0[0x810]; s32 unk810; s32 arr[235]; } S104C88;
static inline void S104C88_clear(S104C88 *q) {
    s32 i;
    for (i = 0; i < 235; i++) {
        q->arr[i] = 0;
    }
}
typedef struct S115034 {
    u8 pad0[4];
    void *unk4;
    u8 pad8[0xC];
    struct { u8 pad0[4]; s32 unk4; } *unk14;
    u8 pad18[0x20];
    u8 unk38;
    u8 pad39[3];
    s32 unk3C;
    s32 count[3];
    s32 index;
    s32 pad50[3];
    u8 *tbl[3];
} S115034;
#pragma cplusplus on
struct Obj115034 { int unk0; };
typedef void (Obj115034::*Fn115034)();
#pragma cplusplus reset
#pragma cplusplus on
static inline void call115034(S115034 *p, Obj115034 *o) {
    (o->*(*(Fn115034 *)(p->tbl[p->index] + p->count[p->index] * 16)))();
}
#pragma cplusplus reset
static inline void advance115034(S115034 *p) {
    int i;
    p->count[p->index]++;
    for (i = p->index + 1; i < 3; i++) {
        p->count[i] = 0;
    }
}
extern void* WindowBox_Destroy(void*, int);
extern void *WindowBox_Create();
extern void WindowBox_SetScale(void *, f32, f32);
extern void Screen_AttachNode(void *, s32);

struct Rod12_109F { u32 a, b, c; };
typedef struct { s32 a, b, c; } V3_11AA64;
typedef struct { u8 pad0[0x30]; s32 unk30; s32 tbl[3]; s32 index; s32 cnt[3]; void *ptr[3]; s32 mode[3]; } Unk11AA64;
extern void __ptmf_scall(s32, void *);
#pragma cplusplus on
class SeqOwnerSt { public: u8 pad0; };
typedef void (SeqOwnerSt::*SeqOwnerStFn)();
typedef struct SeqStepSt { SeqOwnerStFn fn; s32 unkC; } SeqStepSt;
static inline void SeqStepSt_call(void *owner, SeqStepSt *step) { (((SeqOwnerSt *)owner)->*(step->fn))(); }
static inline void SeqStepSt_init(SeqStepSt *step, const SeqOwnerStFn &fn) { step->fn = fn; }
#pragma cplusplus reset
static inline void Unk11AA64_run(Unk11AA64 *arg0, void *arg1, s32 arg2) {
    void *fn;
    s32 v;
    arg0->index++;
    v = arg0->tbl[arg0->index];
    arg0->cnt[arg0->index] = v;
    fn = (u8 *)arg1 + v * 16;
    arg0->ptr[arg0->index] = arg1;
    arg0->mode[arg0->index] = arg2;
    __ptmf_scall(arg0->unk30, fn);
    arg0->cnt[arg0->index] = -1;
    arg0->ptr[arg0->index] = 0;
    arg0->mode[arg0->index] = -1;
    arg0->index--;
}
typedef struct { u8 pad0[0x3C]; s32 unk3C; s32 tbl[3]; s32 index; s32 cnt[3]; void *ptr[3]; s32 mode[3]; } Unk1147E0;
static inline void Unk1147E0_run(Unk1147E0 *arg0, void *arg1, s32 arg2) {
    void *fn;
    s32 v;
    arg0->index++;
    v = arg0->tbl[arg0->index];
    arg0->cnt[arg0->index] = v;
    fn = (u8 *)arg1 + v * 16;
    arg0->ptr[arg0->index] = arg1;
    arg0->mode[arg0->index] = arg2;
    __ptmf_scall(arg0->unk3C, fn);
    arg0->cnt[arg0->index] = -1;
    arg0->ptr[arg0->index] = 0;
    arg0->mode[arg0->index] = -1;
    arg0->index--;
}
typedef struct { u8 pad0[0x4C]; s32 unk4C; s32 tbl[3]; s32 index; s32 cnt[3]; void *ptr[3]; s32 mode[3]; } Unk153C98;
/* Pooled .data of the TU at fn_1_14E228 (retail lbl_1_data_23D38, unit auto_04_00000000_data), in
   retail order so the pool offsets match: head (5-entry PMF table + 0xFC), then each state's step table
   and its steps, with the unidentified data between them as fillers. Placeholder values; it belongs at
   the start of that TU's own file once menu/team_setup_scene.c is split there. */
typedef struct { V3_11AA64 v; s32 pad; } Step23D38;
#define S23D38_SRC { 0, -1, 0 }
#define S23D38_DST { S23D38_SRC, 0 }
static inline int Unk153C98_changed(const Unk153C98 *a) {
    s32 i;
    if (a->index == -1) return 0;
    for (i = 0; i <= a->index; i++) {
        if (a->cnt[i] != a->tbl[i]) return 1;
    }
    return 0;
}
static inline s32 Unk153C98_level(const Unk153C98 *a, s32 i) { return a->tbl[i]; }
static inline int Unk153C98_isBack(const Unk153C98 *a) {
    if (Unk153C98_changed(a) || Unk153C98_level(a, a->index + 1) != 0x21) return 0;
    return 1;
}
static inline int Unk153C98_isBackFrom(const Unk153C98 *a, s32 step) {
    if (Unk153C98_changed(a) || Unk153C98_level(a, a->index + 1) != step) return 0;
    return 1;
}
#pragma cplusplus on
struct S115E10Obj { void f(); };
struct S115E10Ent { void (S115E10Obj::*fn)(); s32 pad; };
#pragma cplusplus reset
typedef struct S115E10Sub { u8 pad0[0x18]; s32 unk18; } S115E10Sub;
typedef struct S115E10 { u8 pad0[4]; void *unk4; u8 pad8[0xC]; S115E10Sub *unk14; u8 pad18[0x20]; u8 unk38; u8 pad39[3]; void *unk3C; s32 count[3]; s32 index; s32 pad50[3]; u8 *ptr[3]; } S115E10;
static inline void S115E10_inc(S115E10 *p) {
    s32 i;
    p->count[p->index]++;
    for (i = p->index + 1; i < 3; i++) {
        p->count[i] = 0;
    }
}
static inline u8 *S115E10_cur(S115E10 *p) { return p->ptr[p->index]; }
static inline s32 S115E10_cnt(S115E10 *p) { return p->count[p->index]; }
#pragma cplusplus on
static inline void S115E10_call(S115E10 *p) {
    S115E10Ent *e = (S115E10Ent *)p->ptr[p->index];
    s32 c = p->count[p->index];
    (((S115E10Obj *)p->unk3C)->*(e[c].fn))();
}
#pragma cplusplus reset

extern void Memory_Delete(void*);
#pragma cplusplus on
class VObj10AB54 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual int vf50(f32);
    u8 pad4[0x13C - 4]; f32 unk13C; f32 unk140;
};
class SeqOwner { public: u8 pad0; };
typedef void (SeqOwner::*SeqOwnerFn)();
typedef struct SeqStep { SeqOwnerFn fn; s32 unkC; } SeqStep;
class SeqSm {
public:
    SeqOwner *owner;
    s32 count[3];
    s32 index;
    u8 pad14[0x20 - 0x14];
    SeqStep *steps[3];
    s32 current() const { return count[index]; }
    SeqStep *table() { return steps[index]; }
    void call() { (owner->*(table()[current()].fn))(); }
};
static inline void SeqStep_call(void *owner, SeqStep *step) { (((SeqOwner *)owner)->*(step->fn))(); }
typedef struct SeqVec { s32 *begin; s32 *end; } SeqVec;
static inline s32 SeqVec_at(SeqVec v, s32 i) { return v.begin[i]; }
typedef struct SeqHostVec {
    u8 pad0[0x38];
    s32 unk38;
    SeqVec unk3C;
    u8 pad44[0x4C - 0x44];
    SeqSm sm;
} SeqHostVec;
static inline SeqVec SeqHostVec_list(SeqHostVec *h) { return h->unk3C; }
#pragma cplusplus on
struct SeqVecRef {
    s32 *begin; s32 *end;
    SeqVecRef(const SeqVec &v) : begin(v.begin), end(v.end) {}
    s32 operator[](s32 i) const { return begin[i]; }
};
#pragma cplusplus reset
class VObj10AB28 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(f32);
    u8 pad4[0x134 - 4];
    f32 unk134;
    f32 unk138;
};
#pragma cplusplus reset
extern void Vec4_Set(void *, f32, f32, f32, f32);
extern void *Memory_NewInHeap(s32, s32);

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma scheduling on

#pragma scheduling on

#pragma use_lmw_stmw on
#pragma optimize_for_size on

#pragma optimize_for_size reset
#pragma use_lmw_stmw reset

#pragma scheduling on

#pragma scheduling off

#pragma scheduling on

#pragma scheduling on

#pragma scheduling on

#pragma push
#pragma cplusplus on

#pragma pop

#pragma scheduling off

#pragma scheduling on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma scheduling reset

#pragma scheduling on

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma scheduling on

#pragma scheduling on

#pragma scheduling on
#pragma dont_inline on

#pragma dont_inline reset
#pragma scheduling off

#pragma scheduling reset

#pragma use_lmw_stmw on
#pragma dont_inline on

#pragma dont_inline reset
#pragma use_lmw_stmw reset

#pragma scheduling off

#pragma scheduling on
#pragma dont_inline on

#pragma dont_inline reset
#pragma scheduling reset

#pragma scheduling on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma scheduling reset

#pragma scheduling on

#pragma scheduling reset

#pragma scheduling on

#pragma scheduling reset

#pragma scheduling on

#pragma scheduling reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma scheduling on

#pragma scheduling reset

#pragma scheduling on

#pragma cplusplus on

/* An offset along x: (x, 0, 0, 1), with the constants from the file's table. */
static inline f32 *Vec4f_SetX101808(f32 *v, f32 x, const f32 *k) {
    v[0] = x;
    v[1] = k[0];
    v[2] = k[0];
    v[3] = k[1];
    return v;
}

#pragma cplusplus reset

#pragma scheduling on

#pragma scheduling reset

#pragma use_lmw_stmw on
#pragma opt_strength_reduction off

#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset

#pragma scheduling on
#pragma cplusplus on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset

#pragma opt_propagation off

#pragma opt_propagation reset
#pragma opt_propagation off
#pragma use_lmw_stmw on
#pragma dont_inline on

#pragma opt_propagation reset
#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma cplusplus reset
#pragma scheduling reset

#pragma scheduling reset
#pragma scheduling 750

#pragma scheduling reset

#pragma scheduling on

#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma cplusplus on
#pragma scheduling on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma dont_inline on

#pragma dont_inline reset
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma scheduling reset
#pragma cplusplus reset

typedef struct B105310 { s32 a; s16 b[8]; u8 c[6]; } B105310;
typedef struct A105310 { s32 a0, a1, a2; s16 b0, b1, b2, b3; u16 c0, c1; B105310 *p; s32 d0, d1, d2, d3; } A105310;
static inline void Copy105310(A105310 *dst, A105310 *s, B105310 *q) {
    B105310 *p;
    dst->a0 = s->a0; dst->a1 = s->a1; dst->a2 = s->a2;
    dst->b0 = s->b0; dst->b1 = s->b1; dst->b2 = s->b2; dst->b3 = s->b3;
    dst->c0 = s->c0; dst->c1 = s->c1; dst->p = s->p;
    dst->d0 = s->d0; dst->d1 = s->d1; dst->d2 = s->d2; dst->d3 = s->d3;
    p = dst->p;
    q->a = p->a;
    q->b[0] = p->b[0]; q->b[1] = p->b[1]; q->b[2] = p->b[2]; q->b[3] = p->b[3];
    q->b[4] = p->b[4]; q->b[5] = p->b[5]; q->b[6] = p->b[6]; q->b[7] = p->b[7];
    q->c[0] = p->c[0]; q->c[1] = p->c[1]; q->c[2] = p->c[2]; q->c[3] = p->c[3];
    q->c[4] = p->c[4]; q->c[5] = p->c[5];
    dst->p = q;
}

#pragma scheduling reset
#pragma scheduling on
#pragma cplusplus on

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma inline_depth(reset)
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on
#pragma fp_contract off

#pragma fp_contract reset
#pragma cplusplus reset

#pragma cplusplus reset

extern "C" void WindowBox_ApplySize(u8 *);

static inline f32 *Vec4f_Set10612C(f32 *v, const f32 &x, const f32 &y, const f32 &z, const f32 &w) {
    v[0] = x;
    v[1] = y;
    v[2] = z;
    v[3] = w;
    return v;
}

#pragma fp_contract off

#pragma fp_contract reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma cplusplus reset
#pragma scheduling reset

#pragma scheduling on

#pragma scheduling on

#pragma scheduling reset

#pragma scheduling reset

#pragma scheduling reset

#pragma scheduling on
#pragma peephole on

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma scheduling reset
#pragma peephole reset

#pragma scheduling on
#pragma peephole on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
static inline u8 *Unk107CD4_Skip4(u8 *x) { return x + 4; }
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma scheduling reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
extern "C" void Memory_Delete(void *);

#pragma cplusplus on

#pragma cplusplus reset

#pragma opt_strength_reduction off
#pragma opt_common_subs off
extern "C" void *WindowBox_New(void *, s32);
extern "C" void Panel_PlacePieces(void *);
extern "C" void *Memory_NewInHeap(s32, s32);

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset

static inline s32 Busy108C78(u8 *p) {
    s32 busy = 0;
    if (*(s32 *)(p + 0x158) == 2 && *(u8 *)(p + 0x17D) == 0) busy = 1;
    return busy;
}
static inline void Start108C78(u8 *p) {
    p[0x17C] = 1;
    WindowBox_SetScale(p, 0.0f, 0.0f);
}

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma cplusplus on
class Obj10A070Cls {
public:
    virtual void vf8(s32 arg);
    virtual void vfC();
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
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4C();
    virtual void vf50();
    virtual void vf54();
    virtual s32 vf58();
};
#pragma cplusplus reset
extern void *Panel_Create();
extern void *lbl_1_data_19E50[];
extern struct Rod12_109F __ptmf_null;

/* Initializes an animated popup window frame. */
void *WindowBox_Create(void *self) {
    Panel_Create(self);
    *(void **)self = ((u8 *)lbl_1_data_19E50);
    *(s32 *)((u8 *)self + 0x158) = -1;
    *(struct Rod12_109F *)((u8 *)self + 0x15C) = __ptmf_null;
    *(s32 *)((u8 *)self + 0x168) = 0;
    *(f32 *)((u8 *)self + 0x16C) = 0.0f;
    *(f32 *)((u8 *)self + 0x170) = 0.0f;
    *(f32 *)((u8 *)self + 0x174) = 1.0f;
    *(f32 *)((u8 *)self + 0x178) = 1.0f;
    *(u8 *)((u8 *)self + 0x17C) = 0;
    *(u8 *)((u8 *)self + 0x17D) = 0;
    return self;
}

extern void Panel_Destroy(void*, int);
#pragma scheduling on
/* Destroys an animated popup window frame. */
void* WindowBox_Destroy(void* arg0, int arg1) {
    if (arg0 != 0) {
        Panel_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
/* Allocates, initializes, and attaches an animated popup window frame. */
extern "C" void *WindowBox_New(void *arg0, s32 arg1) {
    u8 *p = (u8 *)Memory_NewInHeap(0x180, 1);
    if (p != 0) {
        Panel_Create(p, arg1);
        *(void **)p = ((u8 *)lbl_1_data_19E50);
        *(s32 *)(p + 0x158) = -1;
        *(struct Rod12_109F *)(p + 0x15C) = __ptmf_null;
        *(s32 *)(p + 0x168) = 0;
        *(f32 *)(p + 0x16C) = 0.0f;
        *(f32 *)(p + 0x170) = 0.0f;
        *(f32 *)(p + 0x174) = 1.0f;
        *(f32 *)(p + 0x178) = 1.0f;
        *(u8 *)(p + 0x17C) = 0;
        *(u8 *)(p + 0x17D) = 0;
    }
    if (p != 0) {
        if (((Obj10A070Cls *)p)->vf58() == 0) {
            if (p != 0) {
                if (p != 0) {
                    ((Obj10A070Cls *)p)->vf8(1);
                }
            }
            return 0;
        }
        if (arg0 != 0) {
            Screen_AttachNode(p, (s32)arg0);
        }
    }
    return p;
}
/* The box of a speech window: it opens and closes little by little. */
#pragma cplusplus on
struct Box_10A198;
typedef s32 (Box_10A198::*Step_10A198)();
/* what the box does in each state, as the compiler keeps a pointer to a method */
struct StepData_10A198 {
    s32 delta;
    s32 slot;
    s32 function;
};
extern "C" {
s32 Panel_Init(Box_10A198 *);
void Node_SetVisible(Box_10A198 *, s32);
u8 WindowBox_IsWaitingOpen(u8 *);
u8 WindowBox_IsWaitingClose(u8 *);
s32 WindowBox_StepOpening(Box_10A198 *);
s32 WindowBox_StepClosing(Box_10A198 *);
}
struct Box_10A198 {
    u8 pad0[0x150];
    f32 shownWidth, shownHeight;       /* 0x150 */
    s32 state;                         /* 0x158: 0 closed, 1 opening, 2 open, 3 closing */
    Step_10A198 step;                  /* 0x15C */
    s32 time;                          /* 0x168 */
    f32 scaleX, scaleY;                /* 0x16C */
    f32 width, height;                 /* 0x174 */
    u8 wantOpen;                       /* 0x17C */
    u8 wantClosed;
    u8 changed;                        /* 0x17E */
    f32 part() const;
    void resize() {
        f32 w = width * scaleX;
        f32 h = height * scaleY;
        f32 x = w <= 0.0f ? 0.0f : w;
        f32 y = h <= 0.0f ? 0.0f : h;
        if (shownWidth != x || shownHeight != y) {
            shownWidth = x;
            shownHeight = y;
            Panel_PlacePieces(this);
        }
    }
    void setScale(f32 x, f32 y) {
        scaleX = x;
        scaleY = y;
        resize();
    }
    void start(s32 next, StepData_10A198 &waitClosed, StepData_10A198 &opening, StepData_10A198 &waitOpen, StepData_10A198 &closing) {
        state = next;
        switch (state) {
        case 0:
            wantOpen = 0;
            Node_SetVisible(this, 0);
            step = *(Step_10A198 *)&waitClosed;
            break;
        case 1:
            time = 0;
            setScale(0.0f, 0.0f);
            Node_SetVisible(this, 1);
            step = *(Step_10A198 *)&opening;
            break;
        case 2:
            wantClosed = 0;
            step = *(Step_10A198 *)&waitOpen;
            break;
        case 3:
            time = 0;
            setScale(1.0f, 1.0f);
            step = *(Step_10A198 *)&closing;
            break;
        }
    }
    void change(s32 next, StepData_10A198 &waitClosed, StepData_10A198 &opening, StepData_10A198 &waitOpen, StepData_10A198 &closing) {
        if (state != next) start(next, waitClosed, opening, waitOpen, closing);
    }
};
/* the four pointers that one use of start() needs */
#define STEPS_10A198(waitClosed, opening, waitOpen, closing) \
    static StepData_10A198 waitClosed = { 0, -1, (s32)WindowBox_IsWaitingOpen }; \
    static StepData_10A198 opening = { 0, -1, (s32)WindowBox_StepOpening }; \
    static StepData_10A198 waitOpen = { 0, -1, (s32)WindowBox_IsWaitingClose }; \
    static StepData_10A198 closing = { 0, -1, (s32)WindowBox_StepClosing };
STEPS_10A198(waitClosed_10A198, opening_10A198, waitOpen_10A198, closing_10A198)
/* gets the box ready, closed; false when its picture cannot be made */
extern "C" s32 WindowBox_Init(Box_10A198 *self) {
    if (Panel_Init(self) == 0) return 0;
    self->setScale(1.0f, 1.0f);
    self->change(0, waitClosed_10A198, opening_10A198, waitOpen_10A198, closing_10A198);
    return 1;
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void Panel_Draw(Box_10A198 *);
STEPS_10A198(waitClosed_10A3F4_0, opening_10A3F4_0, waitOpen_10A3F4_0, closing_10A3F4_0)
STEPS_10A198(waitClosed_10A3F4_1, opening_10A3F4_1, waitOpen_10A3F4_1, closing_10A3F4_1)
STEPS_10A198(waitClosed_10A3F4_2, opening_10A3F4_2, waitOpen_10A3F4_2, closing_10A3F4_2)
STEPS_10A198(waitClosed_10A3F4_3, opening_10A3F4_3, waitOpen_10A3F4_3, closing_10A3F4_3)
/* one frame: when a state is over, the next one starts */
extern "C" void WindowBox_Update(Box_10A198 *self) {
    self->changed = 0;
    if ((self->*self->step)()) {
        switch (self->state) {
        case 0:
            self->start(1, waitClosed_10A3F4_0, opening_10A3F4_0, waitOpen_10A3F4_0, closing_10A3F4_0);
            break;
        case 1:
            self->start(2, waitClosed_10A3F4_1, opening_10A3F4_1, waitOpen_10A3F4_1, closing_10A3F4_1);
            break;
        case 2:
            self->start(3, waitClosed_10A3F4_2, opening_10A3F4_2, waitOpen_10A3F4_2, closing_10A3F4_2);
            break;
        case 3:
            self->start(0, waitClosed_10A3F4_3, opening_10A3F4_3, waitOpen_10A3F4_3, closing_10A3F4_3);
            break;
        }
        self->changed = 1;
    }
    Panel_Draw(self);
}
#pragma cplusplus reset

/* Sets the inner width of a popup window frame from a desired outer width. */
extern "C" void WindowBox_SetOuterWidth(VObj10AB28 *self, f32 arg1) {
    f32 a = self->unk134;
    f32 b = self->unk138;
    f32 sum = a + b;
    if (arg1 < sum) return;
    self->vf4C(arg1 - sum);
}

/* Sets the inner height of a popup window frame from a desired outer height. */
extern "C" void WindowBox_SetOuterHeight(VObj10AB54 *arg0, f32 arg1) {
    f32 a = arg0->unk13C;
    f32 b = arg0->unk140;
    f32 sum = a + b;
    if (arg1 < sum) {
        return;
    } else {
        arg0->vf50(arg1 - sum);
    }
}

#pragma cplusplus reset
#pragma cplusplus on
/* how far a change that lasts five frames has got */
inline f32 Box_10A198::part() const {
    f32 t = (f32)(time + 1) / 5.0f;
    t = t < 0.0f ? 0.0f : t;
    return t > 1.0f ? 1.0f : t;
}
/* the size the box will have in the next frame */
extern "C" void WindowBox_GetCurrentSize(Box_10A198 *self, void *out) {
    f32 scale;
    switch (self->state) {
    case 0:
        scale = 0.0f;
        break;
    case 1:
        scale = self->part();
        break;
    case 2:
        scale = 1.0f;
        break;
    case 3:
        scale = 1.0f - self->part();
        break;
    default:
        scale = 0.0f;
        break;
    }
    Vec4_Set(out, self->width * scale, self->height * scale, 0.0f, 1.0f);
}
#pragma cplusplus reset
#pragma cplusplus on
STEPS_10A198(waitClosed_10ACBC, opening_10ACBC, waitOpen_10ACBC, closing_10ACBC)
/* opens the box at once */
extern "C" void WindowBox_OpenNow(Box_10A198 *self) {
    self->wantOpen = 1;
    self->setScale(1.0f, 1.0f);
    Node_SetVisible(self, 1);
    self->change(2, waitClosed_10ACBC, opening_10ACBC, waitOpen_10ACBC, closing_10ACBC);
}
#pragma cplusplus reset
#pragma cplusplus on
STEPS_10A198(waitClosed_10AF2C, opening_10AF2C, waitOpen_10AF2C, closing_10AF2C)
/* closes the box at once */
extern "C" void WindowBox_CloseNow(Box_10A198 *self) {
    self->wantClosed = 1;
    self->setScale(0.0f, 0.0f);
    Node_SetVisible(self, 0);
    self->change(0, waitClosed_10AF2C, opening_10AF2C, waitOpen_10AF2C, closing_10AF2C);
}
#pragma cplusplus reset

/* Computes the screen layout rectangle of a popup window frame. */
void WindowBox_GetLayoutBounds(u8 *arg0, void *arg1) {
    extern void *Pane_GetPos(void *);
    extern void Panel_CalcInnerPos(void *, s32, s32, f32 *, f32 *);
    f32 b[4] __attribute__((aligned(16)));
    f32 a[4] __attribute__((aligned(16)));
    f32 *p;
    s32 x, y;
    b[2] = 0.0f;
    b[1] = 0.0f;
    b[0] = 0.0f;
    b[3] = 1.0f;
    a[2] = 0.0f;
    a[1] = 0.0f;
    a[0] = 0.0f;
    a[3] = 1.0f;
    p = (f32 *)Pane_GetPos(arg0);
    b[0] = p[0];
    b[1] = p[1];
    b[2] = p[2];
    b[3] = p[3];
    Vec4_Set(a, *(f32 *)(arg0 + 0x174), *(f32 *)(arg0 + 0x178), 0.0f, 1.0f);
    y = *(s32 *)(arg0 + 0x14C);
    x = *(s32 *)(arg0 + 0x144);
    Panel_CalcInnerPos(arg1, x, y, b, a);
}

#pragma cplusplus on
/* gives the box a part of its whole size */
extern "C" void WindowBox_SetScale(void *box, f32 x, f32 y) {
    ((Box_10A198 *)box)->setScale(x, y);
}
#pragma cplusplus reset

/* Applies scaled dimensions to a popup window frame and rebuilds its mesh if changed. */
void WindowBox_ApplySize(u8 *arg0) {
    f32 a = *(f32 *)(arg0 + 0x174) * *(f32 *)(arg0 + 0x16C);
    f32 b = *(f32 *)(arg0 + 0x178) * *(f32 *)(arg0 + 0x170);
    f32 x = (a <= 0.0f) ? 0.0f : a;
    f32 y = (b <= 0.0f) ? 0.0f : b;
    if (*(f32 *)(arg0 + 0x150) == x && *(f32 *)(arg0 + 0x154) == y) return;
    *(f32 *)(arg0 + 0x150) = x;
    *(f32 *)(arg0 + 0x154) = y;
    Panel_PlacePieces(arg0);
}

/* Checks whether a closed popup window frame has been told to start opening. */
u8 WindowBox_IsWaitingOpen(u8 *arg0) {
    return arg0[0x17C];
}

/* Checks whether an open popup window frame has been told to start closing. */
u8 WindowBox_IsWaitingClose(u8 *arg0) {
    return arg0[0x17D];
}
#pragma cplusplus on
/* opening: true when the five frames are over */
extern "C" s32 WindowBox_StepOpening(Box_10A198 *self) {
    self->time++;
    f32 t = (f32)self->time / 5.0f;
    t = t < 0.0f ? 0.0f : t;
    t = t > 1.0f ? 1.0f : t;
    self->setScale(t, t);
    if (self->time > 5) return 1;
    return 0;
}
#pragma cplusplus reset
#pragma cplusplus on
/* closing: true when the five frames are over */
extern "C" s32 WindowBox_StepClosing(Box_10A198 *self) {
    self->time++;
    f32 t = (f32)self->time / 5.0f;
    t = t < 0.0f ? 0.0f : t;
    t = t > 1.0f ? 1.0f : t;
    t = 1.0f - t;
    self->setScale(t, t);
    if (self->time > 5) return 1;
    return 0;
}
#pragma cplusplus reset

extern void Screen_AttachNodeAt(void);
extern void Window_SetSize(void);
extern void WindowBox_SetInnerHeight(void);
extern void WindowBox_SetInnerWidth(void);
extern void WindowBox_SetInnerSize(void);
extern void Node_DrawEntry(void);
extern void Node_DrawChildren(void);
extern void Pane_Update(void);
extern void Pane_UpdateMatrix(void);
extern void Pane_ClearChanged(void);
extern void Pane_EndClip(void);
extern void Picture_TryCast(void);
extern void Picture_GetLocalRect(void);
extern void Picture_Draw(void);
void *lbl_1_data_19DF0[24] = {
    0, (void *)0xffffffff, (void *)WindowBox_IsWaitingOpen, 0, (void *)0xffffffff, (void *)WindowBox_StepOpening, 0,
    (void *)0xffffffff, (void *)WindowBox_IsWaitingClose, 0, (void *)0xffffffff, (void *)WindowBox_StepClosing, 0,
    (void *)0xffffffff, (void *)WindowBox_IsWaitingOpen, 0, (void *)0xffffffff, (void *)WindowBox_IsWaitingClose, 0,
    (void *)0xffffffff, (void *)WindowBox_StepOpening, 0, (void *)0xffffffff, (void *)WindowBox_StepClosing
};
void *lbl_1_data_19E50[24] = {
    0, 0, (void *)WindowBox_Destroy, (void *)Picture_TryCast, (void *)Node_SetVisible, (void *)WindowBox_Update,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Picture_Draw, (void *)Pane_EndClip, (void *)Picture_GetLocalRect, (void *)Window_SetSize,
    (void *)WindowBox_SetOuterWidth, (void *)WindowBox_SetOuterHeight, (void *)WindowBox_SetInnerSize, (void *)WindowBox_SetInnerWidth,
    (void *)WindowBox_SetInnerHeight, (void *)WindowBox_GetLayoutBounds, (void *)WindowBox_Init, 0
};
