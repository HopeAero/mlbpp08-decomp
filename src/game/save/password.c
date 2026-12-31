/* Functions from 0x000FC9A8 to 0x00156890 of ovl_main, found by decomp-toolkit. */
#include "common.h"
extern void *Password_Create(void *);
extern void Pane_SetX(void *, f32);
extern void Pane_SetY(void *, f32);
typedef struct { u8 pad0[0x810]; s32 unk810; s32 arr[235]; } S104C88;
static inline void S104C88_clear(S104C88 *q) {
    s32 i;
    for (i = 0; i < 235; i++) {
        q->arr[i] = 0;
    }
}
extern void *lbl_1_data_199D4[];
#pragma cplusplus on
struct V104C88 { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(void *, s32); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C(); virtual void vf40(); };
#pragma cplusplus reset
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
#pragma cplusplus on
class VObj1050A4 {
public:
    virtual void vf00(); virtual void vf04(); virtual void vf08(); virtual void vf0C();
    virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C();
    virtual void vf30();
    virtual void vf3C(void *, s32);
};
#pragma cplusplus reset
extern s32 SeasonTuning_GetValue(s32, s32);
extern u8 lbl_1_data_199D0[];
extern u32 gFrameCount;
extern void Picture_SetPaletteOffset(void *, u8);
extern void Pane_Draw(void *);
extern void *Picture_Create(void *);
extern void Screen_AttachNode(void *, s32);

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
static s32 s_23D38_head[0x138 / 4] = { 0, -1, 0 };
static Step23D38 s_14E22C_steps[22] = { S23D38_DST };
static V3_11AA64 s_14E22C_step0 = S23D38_SRC, s_14E22C_step1 = S23D38_SRC, s_14E22C_step2 = S23D38_SRC, s_14E22C_step3 = S23D38_SRC;
static V3_11AA64 s_14E22C_step4 = S23D38_SRC, s_14E22C_step5 = S23D38_SRC, s_14E22C_step6 = S23D38_SRC, s_14E22C_step7 = S23D38_SRC;
static V3_11AA64 s_14E22C_step8 = S23D38_SRC, s_14E22C_step9 = S23D38_SRC, s_14E22C_step10 = S23D38_SRC, s_14E22C_step11 = S23D38_SRC;
static V3_11AA64 s_14E22C_step12 = S23D38_SRC, s_14E22C_step13 = S23D38_SRC, s_14E22C_step14 = S23D38_SRC, s_14E22C_step15 = S23D38_SRC;
static V3_11AA64 s_14E22C_step16 = S23D38_SRC, s_14E22C_step17 = S23D38_SRC, s_14E22C_step18 = S23D38_SRC, s_14E22C_step19 = S23D38_SRC;
static V3_11AA64 s_14E22C_step20 = S23D38_SRC, s_14E22C_step21 = S23D38_SRC;
static s32 s_23D38_gap3A0[0x78 / 4] = { 0, -1, 0 };
static Step23D38 s_152B48_steps[30] = { S23D38_DST };
static V3_11AA64 s_152B48_step0 = S23D38_SRC, s_152B48_step1 = S23D38_SRC, s_152B48_step2 = S23D38_SRC, s_152B48_step3 = S23D38_SRC;
static V3_11AA64 s_152B48_step4 = S23D38_SRC, s_152B48_step5 = S23D38_SRC, s_152B48_step6 = S23D38_SRC, s_152B48_step7 = S23D38_SRC;
static V3_11AA64 s_152B48_step8 = S23D38_SRC, s_152B48_step9 = S23D38_SRC, s_152B48_step10 = S23D38_SRC, s_152B48_step11 = S23D38_SRC;
static V3_11AA64 s_152B48_step12 = S23D38_SRC, s_152B48_step13 = S23D38_SRC, s_152B48_step14 = S23D38_SRC, s_152B48_step15 = S23D38_SRC;
static V3_11AA64 s_152B48_step16 = S23D38_SRC, s_152B48_step17 = S23D38_SRC, s_152B48_step18 = S23D38_SRC, s_152B48_step19 = S23D38_SRC;
static V3_11AA64 s_152B48_step20 = S23D38_SRC, s_152B48_step21 = S23D38_SRC, s_152B48_step22 = S23D38_SRC, s_152B48_step23 = S23D38_SRC;
static V3_11AA64 s_152B48_step24 = S23D38_SRC, s_152B48_step25 = S23D38_SRC, s_152B48_step26 = S23D38_SRC, s_152B48_step27 = S23D38_SRC;
static V3_11AA64 s_152B48_step28 = S23D38_SRC, s_152B48_step29 = S23D38_SRC;
static s32 s_23D38_gap760[0x88 / 4] = { 0, -1, 0 };
static Step23D38 s_153C98_steps[34] = { S23D38_DST };
static V3_11AA64 s_153C98_step0 = S23D38_SRC, s_153C98_step1 = S23D38_SRC, s_153C98_step2 = S23D38_SRC, s_153C98_step3 = S23D38_SRC;
static V3_11AA64 s_153C98_step4 = S23D38_SRC, s_153C98_step5 = S23D38_SRC, s_153C98_step6 = S23D38_SRC, s_153C98_step7 = S23D38_SRC;
static V3_11AA64 s_153C98_step8 = S23D38_SRC, s_153C98_step9 = S23D38_SRC, s_153C98_step10 = S23D38_SRC, s_153C98_step11 = S23D38_SRC;
static V3_11AA64 s_153C98_step12 = S23D38_SRC, s_153C98_step13 = S23D38_SRC, s_153C98_step14 = S23D38_SRC, s_153C98_step15 = S23D38_SRC;
static V3_11AA64 s_153C98_step16 = S23D38_SRC, s_153C98_step17 = S23D38_SRC, s_153C98_step18 = S23D38_SRC, s_153C98_step19 = S23D38_SRC;
static V3_11AA64 s_153C98_step20 = S23D38_SRC, s_153C98_step21 = S23D38_SRC, s_153C98_step22 = S23D38_SRC, s_153C98_step23 = S23D38_SRC;
static V3_11AA64 s_153C98_step24 = S23D38_SRC, s_153C98_step25 = S23D38_SRC, s_153C98_step26 = S23D38_SRC, s_153C98_step27 = S23D38_SRC;
static V3_11AA64 s_153C98_step28 = S23D38_SRC, s_153C98_step29 = S23D38_SRC, s_153C98_step30 = S23D38_SRC, s_153C98_step31 = S23D38_SRC;
static V3_11AA64 s_153C98_step32 = S23D38_SRC, s_153C98_step33 = S23D38_SRC;
static s32 s_23D38_gapBA0[0x40 / 4] = { 0, -1, 0 };
static Step23D38 s_1554F0_steps[16] = { S23D38_DST };
static V3_11AA64 s_1554F0_step0 = S23D38_SRC, s_1554F0_step1 = S23D38_SRC, s_1554F0_step2 = S23D38_SRC, s_1554F0_step3 = S23D38_SRC;
static V3_11AA64 s_1554F0_step4 = S23D38_SRC, s_1554F0_step5 = S23D38_SRC, s_1554F0_step6 = S23D38_SRC, s_1554F0_step7 = S23D38_SRC;
static V3_11AA64 s_1554F0_step8 = S23D38_SRC, s_1554F0_step9 = S23D38_SRC, s_1554F0_step10 = S23D38_SRC, s_1554F0_step11 = S23D38_SRC;
static V3_11AA64 s_1554F0_step12 = S23D38_SRC, s_1554F0_step13 = S23D38_SRC, s_1554F0_step14 = S23D38_SRC, s_1554F0_step15 = S23D38_SRC;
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
extern void *Picture_ResolveData(s32, u32);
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
extern void *lbl_1_data_19830[];
extern void *Pane_Create(void *);
#pragma cplusplus on
class VObjFDA2C { public: virtual void vf08(s32); };
class VObj105574 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C(void *); };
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
#pragma cplusplus reset
extern void *Memory_NewInHeap(s32, s32);
extern s32 Pane_SetRoot(void *);
extern u16 Player_GetSavedNameLetter(void *, s32);
extern void *memset(void *, int, u32);
extern void Picture_Destroy(void*, int);
extern void Pane_Destroy(void*, int);
extern void Picture_SetData(void*, s32);
extern void Picture_Load(void*, s32, s32);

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
extern void Pane_Destroy(void*, int);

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

extern void *LayerGroup_Create(void *, s32);
extern void Pane_Destroy(void *, int);
#pragma scheduling on

#pragma scheduling reset

#pragma use_lmw_stmw on
#pragma opt_strength_reduction off

/* Initializes a container node that holds a fixed number of child display layers. */
void *LayerGroup_Create(void *arg0, s32 arg1) {
    s32 off;
    void **slot;
    s32 i;
    Pane_Create(arg0);
    M2C_FIELD(arg0, u8 *, 0xDC) = arg1;
    M2C_FIELD(arg0, void **, 0) = &((u32 *)lbl_1_data_19830)[0];
    for (i = 0, off = 0; i < 0x100; i++, off += 4) {
        if (i < arg1) {
            void *p = Memory_NewInHeap(0xE0, 1);
            if (p != NULL) {
                p = Pane_Create(p);
            }
            slot = (void **)((u8 *)arg0 + off + 0xE0);
            *slot = p;
            Screen_AttachNode(p, (s32)arg0);
            ((s32 (*)(void *, int))Pane_SetRoot)(*slot, 0);
        } else {
            *(void **)((u8 *)arg0 + off + 0xE0) = NULL;
        }
    }
    return arg0;
}
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset

#pragma scheduling on
#pragma cplusplus on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma use_lmw_stmw on
/* Destroys a layer container and all of its child layers. */
extern "C" void *LayerGroup_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        s32 off, i;
        *(void **)arg0 = ((u32 *)lbl_1_data_19830);
        for (i = 0, off = 0; i < 0x100; i++, off += 4) {
            VObjFDA2C **slot = (VObjFDA2C **)((u8 *)arg0 + off + 0xE0);
            VObjFDA2C *obj = *slot;
            if (obj != 0) {
                if (obj != 0) {
                    obj->vf08(1);
                }
                slot = (VObjFDA2C **)((u8 *)arg0 + off + 0xE0);
                *slot = 0;
            }
            *slot = 0;
        }
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma use_lmw_stmw reset
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset

/* Returns one child display layer from a layer container by index. */
extern "C" s32 LayerGroup_GetLayer(void *arg0, u8 arg1) {
    return *(s32 *)((u8 *)arg0 + (arg1 << 2) + 0xE0);
}

/* Appends a single bit into the 6-bit symbol buffer while encoding a player password. */
extern "C" void Password_PushBit(u8 **arg0, s32 arg1, s32 arg2, u16 *arg3) {
    if (*arg3 == 0) {
        **arg0 = 0;
    }
    **arg0 = (**arg0 << 1);
    **arg0 |= (arg1 >> arg2) & 1;
    (*arg3)++;
    if (*arg3 == 6) {
        (*arg0)++;
        **arg0 = 0;
        *arg3 = 0;
    }
}

#pragma opt_propagation off
/* Scrambles or unscrambles one bit of a password byte using the password key. */
extern "C" u32 Password_XorKeyBit(u32 arg0, u32 arg1, s32 arg2) {
    u8 m = 1 << arg2;
    u32 bits;
    bits = (arg0 & m) ^ (arg1 &= m);
    return bits | (arg0 & (m ^ 0xFF));
}
#pragma opt_propagation reset
#pragma opt_propagation off
#pragma use_lmw_stmw on
#pragma dont_inline on
extern "C" u32 Password_XorKeyBit(u32 arg0, u32 arg1, s32 arg2);
/* Converts 6-bit password symbols back into raw data bytes and removes the key scramble. */
extern "C" void Password_UnpackBytes(u8 *in, u8 *out, u8 len, s32 key) {
    s32 n = 0;
    u8 cnt = 0;
    s32 done = 0;
    s32 k = key % 9;
    s32 i;
    while (1) {
        for (i = 0; i < 8; i++) {
            *out <<= 1;
            *out |= (*in >> 5) & 1;
            *in <<= 1;
            cnt++;
            if (cnt == 6) {
                len--;
                cnt = 0;
                in++;
                if (len == 0) {
                    done = 1;
                    break;
                }
            }
        }
        *out = Password_XorKeyBit(*out, (u8)k, n & 7);
        n++;
        if (done) break;
        out++;
    }
}
#pragma opt_propagation reset
#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma cplusplus on
extern "C" int Random_GetBelow(int);
extern "C" void *Player_Create(void *);
#pragma scheduling 750
extern void *lbl_1_data_19870[];
typedef struct { u16 h[235]; u8 x1d6[2]; u8 x1d8; u8 a[238]; u32 x2c8; u16 x2cc; u8 x2ce; u8 pad2cf[0x3BB - 0x2CF]; u8 b[238]; u8 pad4a9[0x548 - 0x4A9]; u8 m548[0xE4]; } S102310;
extern "C" int rand(void);
/* Initializes a player password encoder and decoder object. */
extern "C" void *Password_Create(void *self_) {
    S102310 *self = (S102310 *)self_;
    s32 i;
    *(void **)((u8 *)self + 0x62C) = ((u8 *)lbl_1_data_19870);
    self->x2cc = 0;
    Player_Create((u8 *)self + 0x548);
    self->x1d8 = 0;
    self->x2cc = 0;
    for (i = 0; i < 235; i++) self->h[i] = 0xFFFF;
    for (i = 0; i < 235; i++) {
        self->a[i] = 0xFF;
        self->b[i] = 0xFF;
    }
    self->x2ce = rand() % 64;
    self->x2ce = Random_GetBelow(0x40);
    memset(self->m548, 0, 0xE4);
    self->x2c8 = 2;
    return self;
}
#pragma scheduling reset

#pragma cplusplus reset

extern "C" int Random_GetBelow(int);
extern "C" int Password_HasValidName(void *);
extern "C" void Password_PackPlayer(void *);
extern "C" void Password_CodesToText(void *);
extern "C" int Password_MatchAlphabet(void *, int);
extern "C" int Password_UnpackByMode(void *);
extern "C" void *Player_Destroy(void *, int);
/* Picks at random the key that scrambles a password. */
extern "C" void Password_PickKey(char *arg0) {
    arg0[0x2CE] = Random_GetBelow(0x40);
}

/* Destroys a player password object and its embedded player record. */
extern "C" void *Password_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        Player_Destroy((char *)arg0 + 0x548, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus reset
#pragma scheduling reset

#pragma scheduling reset
#pragma scheduling 750
typedef struct S102514 {
    u16 h[235];
    u8 x1d6[2];
    u8 x1d8;
    u8 a[238];
    u32 x2c8;
    u16 x2cc;
    u8 x2ce;
    u8 pad2cf[0x3BB - 0x2CF];
    u8 b[238];
} S102514;
/* Clears a password before writing or reading it. */
void Password_Reset(S102514 *self) {
    s32 i;
    self->x1d8 = 0;
    self->x2cc = 0;
    for (i = 0; i < 235; i++) self->h[i] = 0xFFFF;
    for (i = 0; i < 235; i++) {
        self->a[i] = 0xFF;
        self->b[i] = 0xFF;
    }
    self->x2ce = rand() % 64;
    self->x2ce = Random_GetBelow(0x40);
    memset((u8 *)self + 0x548, 0, 0xE4);
    self->x2c8 = 2;
}
#pragma scheduling reset

extern void Player_Copy(void *);
extern void Player_CreateCopy(void *, void *);
/* Copies the player whose password is going to be made. */
void Password_SetPlayer(char *arg0) {
    Player_Copy(arg0 + 0x548);
}

typedef struct Password10266C {
    u16 text[235];
    u8 pad1D6[2];
    u8 unk1D8;
    u8 code[235];      /* one 6-bit value per letter, 0xFF ends it */
    u8 pad2C4[4];
    s32 mode;          /* which kind of password: picks the alphabet */
    u16 length;
    u8 key;
    u8 unk2CF[0x3BB - 0x2CF];
    u8 unk3BB[235];
    u8 pad4A6[0x548 - 0x4A6];
    u8 record[0xE4];   /* the player the password stands for */
} Password10266C;

/* Takes the letters the user typed. */
#pragma scheduling 750
#pragma function_align 4
/* Takes the characters of a password written by the player. */
void Password_SetText(short *arg0, unsigned short *arg1) {
    Password10266C *self = (Password10266C *)arg0;
    s32 i;
    for (i = 0; i < 235; i++) {
        self->text[i] = 0xFFFF;
    }
    self->length = 0;
    while (arg1[self->length] != 0 && arg1[self->length] != 0xFFFF) {
        self->text[self->length] = arg1[self->length];
        self->length++;
    }
}
#pragma function_align reset
#pragma scheduling reset

/* Copies the decoded player out of a password object into a destination player record. */
void Password_CopyPlayerOut(void *arg0, char *arg1) {
    Player_CreateCopy(arg0, arg1 + 0x548);
}

/* Returns one character glyph from an encoded player password by position. */
unsigned short Password_GetCharAt(unsigned short *arg0, int arg1) {
    if (arg1 >= 0xEB) return 0;
    return arg0[arg1];
}

/* Returns the number of characters in an encoded player password. */
u16 Password_GetLength(u8 *arg0) {
    return *(u16 *)(arg0 + 0x2cc);
}

#pragma scheduling on
/* Turns the player into the letters of the password. */
int Password_Encode(void *arg0) {
    if (Password_HasValidName(arg0) == 0) {
        return 0;
    }
    Password_PackPlayer(arg0);
    Password_CodesToText(arg0);
    return 1;
}
/* Tries to turn a password into a player; tells whether it is valid. */
int Password_Decode(void *arg0) {
    int i = 0;
    do {
        if (Password_MatchAlphabet(arg0, i) != 0 && Password_UnpackByMode(arg0) != 0 && (unsigned)Password_HasValidName(arg0) == 1) {
            return 1;
        }
    } while (++i < 16);
    return 0;
}

extern u16 Player_GetLastNameLetter(void *, s32);
extern u16 Player_GetFirstNameLetter(void *, s32);
/* Checks that the player inside a password object has valid non-empty name fields. */
int Password_HasValidName(void *arg0) {
    u8 *self = (u8 *)arg0;
    if (Player_GetSavedNameLetter(self + 0x548, 0) == 0xFFFF) {
        return 0;
    }
    if (Player_GetSavedNameLetter(self + 0x548, 0) == 0xFEFE) {
        return 0;
    }
    if (*(s32 *)(self + 0x2C8) <= 7) {
        if (Player_GetLastNameLetter(self + 0x548, 0) == 0xFFFF) {
            return 0;
        }
        if (Player_GetLastNameLetter(self + 0x548, 0) == 0xFEFE) {
            return 0;
        }
        if (Player_GetFirstNameLetter(self + 0x548, 0) == 0xFFFF) {
            return 0;
        }
        if (Player_GetFirstNameLetter(self + 0x548, 0) == 0xFEFE) {
            return 0;
        }
    }
    return 1;
}
typedef struct Password1028FC {
    u16 text[235];
    u8 pad1D6[2];
    u8 unk1D8;
    u8 code[235];      /* one 6-bit value per letter, 0xFF ends it */
    u8 pad2C4[4];
    s32 mode;          /* which kind of password: picks the alphabet */
    u16 length;
    u8 key;
    u8 unk2CF[0x3BB - 0x2CF];
    u8 unk3BB[235];
    u8 pad4A6[0x548 - 0x4A6];
    u8 record[0xE4];   /* the player the password stands for */
} Password1028FC;
extern u16 *lbl_1_data_19918[16];

/* Turns the 6-bit values into the letters of the alphabet in use. */
void Password_CodesToText(void *arg0) {
    Password1028FC *self = (Password1028FC *)arg0;
    s32 i;
    for (i = 0; i < 235; i++) {
        self->text[i] = 0xFFFF;
    }
    self->length = 0;
    for (i = 0; i < 235; i++) {
        self->length++;
        if (self->code[i] == 0xFF) {
            return;
        }
        self->text[i] = lbl_1_data_19918[self->mode][self->code[i]];
    }
}
typedef struct Password1029C0 {
    u16 text[235];
    u8 pad1D6[2];
    u8 unk1D8;
    u8 code[235];      /* one 6-bit value per letter, 0xFF ends it */
    u8 pad2C4[4];
    s32 mode;          /* which kind of password: picks the alphabet */
    u16 length;
    u8 key;
    u8 unk2CF[0x3BB - 0x2CF];
    u8 unk3BB[235];
    u8 pad4A6[0x548 - 0x4A6];
    u8 record[0xE4];   /* the player the password stands for */
} Password1029C0;
extern void Player_WriteCode(u8 *, u8 *);
extern s32 Save_PackFields(u8 *, u8 *, u8 *);
extern s32 Password_Compress(u8 *, u8 *, u16 *);
extern u8 lbl_1_data_19880[8];

/* Encodes the player as 6-bit values: packed record, key, length, three check sums, mixed and scrambled. */
#pragma dont_inline on
#pragma use_lmw_stmw on
#pragma function_align 4
/* Packs a player record into scrambled 6-bit password codes. */
void Password_PackPlayer(void *arg0) {
    s32 Player_GetMainPosition();
    extern void *lbl_1_data_8BB0[16];
    Password1029C0 *self = (Password1029C0 *)arg0;
    u8 buf[235];
    u8 *out;
    u16 size;
    u16 bits;
    s32 pos;
    s32 row;
    u32 sum1;
    s32 k;
    s32 j;
    s32 turn;
    u32 v;
    s32 q;
    s32 y;
    s32 m;
    s32 x;
    u8 n;
    s32 i;
    s32 p;
    u32 sum2;
    u8 packing;
    u32 sum3;
    u32 count;
    packing = 0;

    for (i = 0; i < 235; i++) {
        buf[i] = 0;
    }
    for (i = 0; i < 235; i++) {
        self->code[i] = 0xFF;
    }
    Player_WriteCode(self->record, buf);
    size = Save_PackFields(buf, self->code, (u8 *)lbl_1_data_8BB0[self->mode]);
    for (i = 0; i < 235; i++) {
        buf[i] = 0xFF;
    }
    switch (Password_Compress(self->code, buf, &size)) {
    case 1:
        packing = 0x20;
        break;
    case 2:
        packing = 0x10;
        break;
    case 0:
        packing = 0;
        break;
    }
    for (i = 0; i < 235; i++) {
        self->code[i] = 0xFF;
    }

    bits = 0;
    out = &self->code[6];
    for (i = 0; i < size; i++) {
        buf[i] = Password_XorKeyBit(buf[i], (u8)(self->key % 9), (u8)(i & 7));
        for (j = 7; j >= 0; j--) {
            Password_PushBit(&out, buf[i], (u8)j, &bits);
        }
    }
    if (bits != 0) {
        *out <<= 6 - bits;
        out++;
    }

    i = 6;
    while (self->code[i] != 0xFF) {
        i++;
    }
    n = i;
    self->code[3] = (i >> 4) & 0xF;
    self->code[4] = packing | (i & 0xF);
    if ((u8)((s32 (*)())Player_GetMainPosition)(self->record) == 1) {
        self->code[3] |= 0x10;
    }
    self->code[5] = self->key;

    for (i = 0; i < 235; i++) {
        buf[i] = 0;
    }
    count = n - 3;
    sum1 = 0;
    sum2 = 0;
    sum3 = 0;
    for (row = 0; row < count; row++) {
        sum1 += self->code[row + 3];
    }
    for (m = 0; m < n; m++) {
        buf[m] = self->code[m];
    }
    for (pos = 0; pos < count; pos++) {
        u32 v = buf[pos + 3] << (pos % 6);
        buf[pos + 3] = (v | (v >> 6)) & 0x3F;
    }
    for (p = 0; p < count; p++) {
        sum2 += buf[p + 3];
    }
    for (pos = 0; pos < n; pos++) {
        buf[pos] = self->code[pos];
    }
    for (turn = 0; turn < count; turn++) {
        u32 v = buf[turn + 3] << ((turn / 6) % 6);
        buf[turn + 3] = (v | (v >> 6)) & 0x3F;
    }
    for (q = 0; q < count; q++) {
        sum3 += buf[q + 3];
    }
    self->code[0] = sum1 & 0x3F;
    self->code[1] = sum2 & 0x3F;
    self->code[2] = sum3 & 0x3F;

    turn = 0;
    for (x = 0; x < n; x++) {
        v = self->code[x] << turn;
        self->code[x] = (v | (v >> 6)) & 0x3F;
        if (x % (n / 6) == 0) {
            turn++;
            turn %= 6;
        }
    }

    for (j = 0; j < 235; j++) {
        buf[j] = 0;
    }
    j = 0;
    for (row = 0; row < n; row++) {
        for (k = 0; k < 6; k++) {
            buf[j] <<= 1;
            buf[j] |= self->code[row] & 1;
            self->code[row] >>= 1;
            j++;
            if (j >= n) {
                j = 0;
            }
        }
    }
    for (y = 0; y < n; y++) {
        self->code[y] = buf[y] ^= lbl_1_data_19880[y % 8];
    }
}
#pragma function_align reset
#pragma use_lmw_stmw reset
#pragma dont_inline reset

extern void Player_SetSavedNameLetter(void *, s32, u16);
extern int Password_UnpackRaw(void *);
extern void Password_UnpackPlayerFields(void *);
extern void Save_UnpackFields(void *, char *, void *);
extern void Player_ReadCode(void *, char *);
extern void *lbl_1_data_8BB0[16];

#pragma opt_common_subs off
/* Unpacks a decoded password into a player record according to the password format mode. */
int Password_UnpackByMode(void *arg0) {
    s32 mode;
    memset((u8 *)arg0 + 0x548, 0, 0xE4);
    Player_SetSavedNameLetter((u8 *)arg0 + 0x548, 0, 0xFFFF);
    mode = *(s32 *)((u8 *)arg0 + 0x2C8);
    if (mode == 0 || mode == 2 || mode == 4 || mode == 6) {
        if (Password_UnpackRaw(arg0) == 0) {
            return 0;
        }
        Password_UnpackPlayerFields(arg0);
    }
    return 1;
}
#pragma opt_common_subs reset
typedef struct Password103780 {
    u16 text[235];
    u8 pad1D6[2];
    u8 unk1D8;
    u8 code[235];      /* one 6-bit value per letter, 0xFF ends it */
    u8 pad2C4[4];
    s32 mode;          /* which kind of password: picks the alphabet */
    u16 length;
    u8 key;
    u8 unk2CF[0x3BB - 0x2CF];
    u8 unk3BB[235];
    u8 pad4A6[0x548 - 0x4A6];
    u8 record[0xE4];   /* the player the password stands for */
} Password103780;
typedef struct CheckSums103780 { u8 sum[3]; } CheckSums103780;   /* first in the packet */
extern u8 lbl_1_data_19880[8];
extern void Password_ExpandNames(u8 *, u8 *);
extern void Password_ExpandAll(u8 *, u8 *);

/* Decodes the 6-bit values back into the packed record; 0 if a check sum or the length is wrong. */
#pragma dont_inline on
#pragma use_lmw_stmw on
#pragma function_align 4
/* Unpacks and verifies the raw payload bytes of a player password. */
int Password_UnpackRaw(void *arg0) {
    Password103780 *self = (Password103780 *)arg0;
    u8 buf[235];
    u32 want3;
    u32 want1;
    s32 i4;
    s32 m6;
    u8 n;
    u32 total;
    s32 i0;
    u32 work;
    s32 i3;
    s32 m2;
    u32 sum2;
    u32 want2;
    s32 count;
    s32 i9;
    s32 i6;
    s32 i7;
    s32 i8;
    s32 turn;
    s32 i1;
    u8 packing;
    s32 m3;
    s32 i5;
    s32 m0;
    s32 k;
    for (i0 = 0; i0 < 235; i0++) {
        buf[i0] = 0;
    }
    n = 0;
    for (i1 = 0; i1 < 235; i1++) {
        if (self->code[i1] == 0xFF) {
            n = i1;
            break;
        }
        if (self->code[i1] > 0x3F) {
            break;
        }
    }
    if (n < 6) {
        return 0;
    }

    for (i1 = 0; i1 < n; i1++) {
        self->code[i1] ^= lbl_1_data_19880[i1 % 8];
    }
    work = 0;
    for (i3 = 0; i3 < n; i3++) {
        for (k = 0; k < 6; k++) {
            buf[i3] >>= 1;
            buf[i3] |= self->code[work] & 0x20;
            self->code[work] <<= 1;
            work++;
            if (work >= n) {
                work = 0;
            }
        }
    }
    for (i4 = 0; i4 < n; i4++) {
        self->code[i4] = buf[i4];
    }
    turn = 0;
    for (i5 = 0; i5 < n; i5++) {
        self->code[i5] = (((0x3F >> (6 - turn)) & self->code[i5]) << (6 - turn)) | (self->code[i5] >> turn);
        if (i5 % (n / 6) == 0) {
            turn++;
            turn %= 6;
        }
    }

    if (self->mode >= 0 && self->mode <= 7) {
        n = ((self->code[3] & 0xF) << 4) + (self->code[4] & 0xF);
    } else if (self->mode >= 8 && self->mode <= 11) {
        n = ((self->code[3] & 7) << 4) + (self->code[4] & 0xF);
    } else if (self->mode >= 12 && self->mode <= 15) {
        n = ((self->code[3] & 7) << 4) + (self->code[4] & 0xF);
    }
    if (n > 235) {
        return 0;
    }

    count = n - 3;
    if (count <= 0) {
        return 0;
    }
    total = 0;
    for (i6 = 0; i6 < count; i6++) {
        total += self->code[i6 + 3];
    }
    if (total == 0) {
        return 0;
    }
    for (i7 = 0; i7 < n; i7++) {
        buf[i7] = self->code[i7];
    }

    if (count <= 0) {
        return 0;
    }
    want1 = buf[0];
    work = 0;
    for (i8 = 0; i8 < count; i8++) {
        work += buf[i8 + sizeof(CheckSums103780)];
    }
    if (want1 != (work & 0x3F)) {
        return 0;
    }
    for (i9 = 0; i9 < count; i9++) {
        u32 v = buf[i9 + sizeof(CheckSums103780)] << (i9 % 6);
        buf[i9 + sizeof(CheckSums103780)] = (v | (v >> 6)) & 0x3F;
    }

    if (count <= 0) {
        return 0;
    }
    want2 = buf[1];
    sum2 = 0;
    for (m0 = 0; m0 < count; m0++) {
        sum2 += buf[m0 + sizeof(CheckSums103780)];
    }
    sum2 &= 0x3F;
    if (want2 != sum2) {
        return 0;
    }
    if (want2 != sum2) {
        return 0;
    }
    for (i8 = 0; i8 < n; i8++) {
        buf[i8] = self->code[i8];
    }

    if (count <= 0) {
        return 0;
    }
    for (m2 = 0; m2 < count; m2++) {
        u32 v = buf[m2 + sizeof(CheckSums103780)] << ((m2 / 6) % 6);
        buf[m2 + sizeof(CheckSums103780)] = (v | (v >> 6)) & 0x3F;
    }
    if (count <= 0) {
        return 0;
    }
    want3 = self->code[2];
    work = 0;
    for (m3 = 0; m3 < count; m3++) {
        work += buf[m3 + sizeof(CheckSums103780)];
    }
    work &= 0x3F;
    if (want3 != work) {
        return 0;
    }
    if (want3 != work) {
        return 0;
    }

    if (self->mode >= 0 && self->mode <= 7) {
        packing = (self->code[4] >> 4) & 3;
    } else if (self->mode >= 8 && self->mode <= 11) {
        packing = self->code[4] & 0x10;
    } else if (self->mode >= 12 && self->mode <= 13) {
        packing = self->code[4] & 0x10;
    }
    for (m3 = 0; m3 < n; m3++) {
        buf[m3] = 0;
    }
    self->key = self->code[5];
    Password_UnpackBytes(&self->code[6], buf, n - 6, self->key);

    if (self->mode >= 0 && self->mode <= 7) {
        if (packing == 1) {
            Password_ExpandNames(buf, self->code);
        } else if (packing == 2) {
            Password_ExpandAll(buf, self->code);
        } else {
            for (m2 = 0; m2 < 219; m2++) {
                self->code[m2] = buf[m2];
            }
        }
    } else if (self->mode >= 8 && self->mode <= 11) {
        if (packing) {
            Password_ExpandNames(buf, self->code);
        } else {
            for (m6 = 0; m6 < 3; m6++) {
                self->code[m6] = buf[m6];
            }
        }
    } else if (self->mode >= 12 && self->mode <= 13) {
        if (packing) {
            Password_ExpandNames(buf, self->code);
        } else {
            for (m6 = 0; m6 < 3; m6++) {
                self->code[m6] = buf[m6];
            }
        }
    }
    return 1;
}
#pragma function_align reset
#pragma use_lmw_stmw reset
#pragma dont_inline reset
typedef struct Password104AB4 {
    u16 text[235];
    u8 pad1D6[2];
    u8 unk1D8;
    u8 code[235];      /* one 6-bit value per letter, 0xFF ends it */
    u8 pad2C4[4];
    s32 mode;          /* which kind of password: picks the alphabet */
    u16 length;
    u8 key;
    u8 unk2CF[0x3BB - 0x2CF];
    u8 unk3BB[235];
    u8 pad4A6[0x548 - 0x4A6];
    u8 record[0xE4];   /* the player the password stands for */
} Password104AB4;

/* Turns the letters back into 6-bit values, if all of them are in the alphabet of that mode. */
#pragma function_align 4
/* Tests whether a password is written with one of the sixteen alphabets. */
int Password_MatchAlphabet(void *arg0, int mode) {
    Password104AB4 *self = (Password104AB4 *)arg0;
    s32 k, missing, j, i;
    for (k = 0; k < 235; k++) {
        self->code[k] = 0xFF;
    }
    if (lbl_1_data_19918[mode] != NULL && lbl_1_data_19918[mode][0] != 0xFFFF) {
        for (i = 0; i <= self->length; i++) {
            for (j = 0, missing = 1; lbl_1_data_19918[mode][j] != 0xFFFF; j++) {
                if ((self->text[i] & 0xFFF) == (lbl_1_data_19918[mode][j] & 0xFFF)) {
                    self->code[i] = j;
                    missing = 0;
                }
                if (missing == 0) {
                    break;
                }
            }
            if (missing == 0 && i == self->length - 1) {
                self->mode = mode;
                return 1;
            }
        }
    }
    return 0;
}
#pragma function_align reset

/* Unpacks bit-packed player fields from a decoded password buffer into the player record. */
void Password_UnpackPlayerFields(void *arg0) {
    char buf[0xEB];
    s32 i;
    for (i = 0; i < 0xEB; i++) {
        buf[i] = 0;
    }
    Save_UnpackFields((u8 *)arg0 + 0x1D9, buf, lbl_1_data_8BB0[*(s32 *)((u8 *)arg0 + 0x2C8)]);
    Player_ReadCode((u8 *)arg0 + 0x548, buf);
}

#pragma cplusplus on
/* Allocates and builds the grid widget that displays a player password. */
extern "C" void *PasswordGrid_New(void *arg0) {
    S104C88 *p = (S104C88 *)Memory_NewInHeap(0xBC0, 1);
    if (p != 0) {
        Pane_Create(p);
        *(void **)p = ((u8 *)lbl_1_data_199D4);
        Picture_Create((u8 *)p + 0xE0);
        Password_Create((u8 *)p + 0x1E0);
        p->unk810 = 0;
        S104C88_clear(p);
    }
    if (p == 0) {
        return 0;
    }
    ((V104C88 *)p)->vf20(arg0, -1);
    ((V104C88 *)p)->vf40();
    return p;
}
#pragma cplusplus reset

#pragma cplusplus on
struct Del104D90 {
    virtual ~Del104D90();
};
extern void *lbl_1_data_199D4[];
extern "C" void *Password_Destroy(void *, int);
extern "C" void Picture_Destroy(void *, int);
extern "C" void Pane_Destroy(void *, int);
#pragma scheduling on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma dont_inline on
/* Destroys the password display grid and all of its character labels. */
extern "C" void *PasswordGrid_Destroy(void *arg0, s32 arg1) {
    s32 off;
    s32 i;
    u8 *self = (u8 *)arg0;
    if (arg0 != 0) {
        *(void **)self = ((u8 *)lbl_1_data_199D4);
        for (i = 0, off = 0; i < 0xEB; i++, off += 4) {
            Del104D90 *p = *(Del104D90 **)(self + off + 0x814);
            if (p != 0) {
                delete p;
                *(Del104D90 **)(self + (u32)off + 0x814) = 0;
            }
        }
        Del104D90 *q = *(Del104D90 **)(self + 0x810);
        if (q != 0) {
            if (q != 0) {
                delete q;
                *(Del104D90 **)(self + 0x810) = 0;
            }
        }
        Password_Destroy(self + 0x1E0, -1);
        Picture_Destroy(self + 0xE0, -1);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma dont_inline reset
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma scheduling reset
#pragma cplusplus reset

extern void PasswordGrid_Build(void *);
/* Initializes the password display grid by invoking its layout builder. */
void PasswordGrid_Init(void *arg0) {
    PasswordGrid_Build(arg0);
}

void fn_1_104E88(void) {
}
#pragma cplusplus on
#pragma dont_inline on
#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma function_align 4
struct V105110 { virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v3C(u16 *, s32); };
struct S105110 { u8 p0[0x1E0]; u8 m1E0[0x634]; V105110 *x814[1]; };
extern u16 lbl_1_data_19958[];
extern u16 lbl_1_data_19990[32] ;
/* Makes the password of a player and shows it letter by letter. */
extern "C" void PasswordGrid_ShowPlayer(S105110 *self) {
    s32 i;
    s32 j;
    Password_SetPlayer((char *)self + 0x1E0);
    Password_PickKey((char *)self + 0x1E0);
    Password_Encode((char *)self + 0x1E0);
    for (i = 0; i < Password_GetLength(self->m1E0); i++) {
        u16 id = Password_GetCharAt((u16 *)self->m1E0, i);
        if (id != 0xFFFF) {
            id &= 0xFFF;
            for (j = 0; j < 32; j++) {
                if (id == lbl_1_data_19990[j]) {
                    id |= 0x4000;
                    break;
                }
            }
            for (j = 0; j < 26; j++) {
                if (id == lbl_1_data_19958[j]) {
                    id |= 0x2000;
                    break;
                }
            }
        }
        self->x814[i]->v3C(&id, 1);
    }
}
#pragma function_align reset
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma cplusplus reset

/* Destroys a stamina bar widget and its fill graphic. */
void *StaminaBar_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Picture_Destroy((u8 *)arg0 + 0x100, -1);
        Picture_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Animates the shimmering fill of a stamina bar. */
void StaminaBar_Update(void *arg0) {
    if (gFrameCount % 5 == 0) {
        (*((u8 *)arg0 + 0x248))++;
        if (*((u8 *)arg0 + 0x248) > 4) {
            *((u8 *)arg0 + 0x248) = 0;
        }
        Picture_SetPaletteOffset((u8 *)arg0 + 0x100, 4 - *((u8 *)arg0 + 0x248));
    }
    Pane_Draw(arg0);
}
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
/* Loads the frame and fill graphics for a stamina bar widget. */
void StaminaBar_Build(u8 *self, s32 arg1) {
    A105310 *s;
    Screen_AttachNode(self, arg1);
    ((void (*)(void *, s32))Pane_SetRoot)(self, 0);
    Picture_Load(self, 0x647, 0x40072808);
    Screen_AttachNode(self + 0x100, (s32)self);
    s = (A105310 *)Picture_ResolveData(0x647, 0x40072850);
    Copy105310((A105310 *)(self + 0x200), s, (B105310 *)(self + 0x22C));
    Picture_SetData(self + 0x100, (s32)(self + 0x200));
    ((void (*)(void *, s32))Pane_SetRoot)(self + 0x100, 0);
    Picture_SetPaletteOffset(self + 0x100, 0);
}

/* Sets a stamina bar fill length from a percentage between 0 and 100. */
void StaminaBar_SetPercent(u8 *arg0, u32 arg1) {
    s16 *p;
    s16 d;
    if (arg1 > 100) arg1 = 100;
    p = *(s16 **)(arg0 + 0x218);
    d = (s32)((u8)arg1 << 4) / 100;
    p[4] = p[2] + d;
    p[8] = p[6] + d;
}

/* Sets a stamina bar fill length from a pitcher's current fatigue value. */
void StaminaBar_SetFatigue(u8 *arg0, s32 arg1) {
    s32 v = SeasonTuning_GetValue(3, 0);
    u8 t = (v - arg1) * 100 / v;
    s16 d;
    s16 *p;
    if (t > 100) {
        t = 100;
    }
    d = (t << 4) / 100;
    p = *(s16 **)(arg0 + 0x218);
    p[4] = p[2] + d;
    p[8] = p[6] + d;
}

#pragma scheduling reset
#pragma cplusplus on
extern "C" void *SurfBuilder_Create(s32);
extern "C" void SurfBuilder_AddGroup(void *, s32, s32);
extern "C" void *SurfBuilder_Build(void *, s32);
extern "C" void *Label_Add(void *, s32, s32);
extern "C" void Label_SetFont(void *, s32);
struct S104E8C {
    u8 pad0[0xE0];
    u8 cursor[0x730];
    void *sprites;         /* the sprite set of the screen */
    void *letters[235];    /* one sprite per letter of the password */
};
#pragma opt_common_subs off
#pragma fp_contract off
/* Loads the grid graphics and creates the 235 character cells for displaying a password. */
extern "C" void PasswordGrid_Build(void *arg0) {
    s32 i;
    S104E8C *self = (S104E8C *)arg0;
    self->sprites = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(self->sprites, 0x60E, 0x40013AA0);
    SurfBuilder_AddGroup(self->sprites, 0x60E, 0x400142D8);
    SurfBuilder_AddGroup(self->sprites, 0x60E, 0x4001476C);
    SurfBuilder_AddGroup(self->sprites, 0x60E, 0x40014E14);
    Screen_AttachNode(self->cursor, (s32)self);
    ((void (*)(void *, s32))Pane_SetRoot)(self->cursor, 0);
    Picture_SetData(self->cursor, (s32)SurfBuilder_Build(self->sprites, 1));
    for (i = 0; i < 235; i++) {
        s32 column;
        self->letters[i] = Label_Add(self, 1, 1);
        Label_SetFont(self->letters[i], 2);
        ((void (*)(void *, s32))Pane_SetRoot)(self->letters[i], 0);
        column = i % 18;
        Pane_SetX(self->letters[i], 17.0f + 25.0f * column + 5.0f * (column / 3));
        Pane_SetY(self->letters[i], 21.0f + 31.0f * (i / 18));
    }
}

#pragma cplusplus reset
#pragma fp_contract reset
#pragma opt_common_subs reset

extern void *lbl_1_data_19A18[];
#pragma scheduling on
#pragma cplusplus on
/* Clears all character cells in the password display grid. */
extern "C" void PasswordGrid_Clear(u8 *arg0) {
    u8 *p = arg0;
    s32 i;
    for (i = 0; i < 0xEB; i++, p += 4) {
        (*(VObj1050A4 **)(p + 0x814))->vf3C(lbl_1_data_199D0, 1);
    }
}

/* Allocates and builds a new stamina bar widget attached to a parent node. */
extern "C" void *StaminaBar_New(void *arg0) {
    void *p = Memory_NewInHeap(0x250, 1);
    if (p != 0) {
        Picture_Create(p);
        *(void **)p = ((u8 *)lbl_1_data_19A18);
        Picture_Create((char *)p + 0x100);
        *((u8 *)p + 0x248) = 0;
    }
    if (p != 0) {
        ((VObj105574 *)p)->vf3C(arg0);
    }
    return p;
}

#pragma dont_inline on

extern "C" void Screen_AttachNodeAt(void);
extern "C" void Node_SetVisible(void);
extern "C" void Node_DrawEntry(void);
extern "C" void Node_DrawChildren(void);
extern "C" void Pane_TryCast(void);
extern "C" void Pane_GetLocalRect(void);
extern "C" void Pane_Update(void);
extern "C" void Pane_UpdateMatrix(void);
extern "C" void Pane_ClearChanged(void);
extern "C" void Pane_StartClip(void);
extern "C" void Pane_EndClip(void);
extern "C" void Picture_TryCast(void);
extern "C" void Picture_GetLocalRect(void);
extern "C" void Picture_Draw(void);
extern u8 lbl_1_data_19888[144];
void *lbl_1_data_19830[16] = {
    0, 0, (void *)LayerGroup_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, 0
};
void *lbl_1_data_19870[4] = { 0, 0, (void *)Password_Destroy, 0 };
u8 lbl_1_data_19880[8] = { 33, 11, 45, 50, 59, 49, 26, 12 };
u8 lbl_1_data_19888[144] = {
    0, 232, 0, 231, 0, 221, 0, 245, 0, 238, 0, 222, 0, 67, 0, 9, 0, 138, 0, 206, 0, 225, 0, 83, 0, 204, 0, 92, 0,
    255, 0, 205, 1, 11, 1, 6, 0, 79, 0, 60, 1, 9, 0, 223, 0, 227, 0, 207, 1, 21, 0, 212, 0, 96, 0, 8, 0, 233, 0,
    209, 0, 229, 1, 8, 1, 14, 0, 236, 0, 241, 0, 239, 0, 84, 1, 19, 0, 208, 0, 237, 1, 13, 0, 65, 1, 15, 0, 63, 1,
    3, 0, 59, 0, 226, 1, 5, 1, 2, 0, 100, 0, 139, 0, 253, 0, 82, 0, 179, 0, 98, 0, 210, 0, 254, 0, 243, 0, 64, 1,
    17, 1, 1, 0, 61, 0, 93, 0, 235, 0, 88, 0, 211, 0, 66, 1, 7, 0, 230, 1, 12, 255, 255, 0, 0
};
u16 * lbl_1_data_19918[16] = { 0, 0, (u16 *)&lbl_1_data_19888, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 };
u16 lbl_1_data_19958[28] = {
    252, 253, 254, 255, 256, 257, 258, 259, 260, 261, 262, 263, 264, 265, 266, 267, 268, 269, 270, 271, 272, 273,
    274, 275, 276, 277, 0, 0
};
u16 lbl_1_data_19990[32] = {
    59, 60, 82, 61, 179, 63, 64, 65, 66, 67, 92, 79, 98, 83, 84, 93, 8, 9, 204, 205, 206, 207, 208, 209, 210, 211,
    212, 96, 100, 88, 138, 139
};
u8 lbl_1_data_199D0[4] = { 255, 255, 0, 0 };
void *lbl_1_data_199D4[17] = {
    0, 0, (void *)PasswordGrid_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)fn_1_104E88,
    (void *)PasswordGrid_Init
};
void *lbl_1_data_19A18[16] = {
    0, 0, (void *)StaminaBar_Destroy, (void *)Picture_TryCast, (void *)Node_SetVisible, (void *)StaminaBar_Update,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Picture_Draw, (void *)Pane_EndClip, (void *)Picture_GetLocalRect, (void *)StaminaBar_Build
};
