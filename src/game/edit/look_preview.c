/* Functions from 0x000FC9A8 to 0x00156890 of ovl_main, found by decomp-toolkit. */
#include "common.h"
typedef struct { u8 pad0[0x810]; s32 unk810; s32 arr[235]; } S104C88;
static inline void S104C88_clear(S104C88 *q) {
    s32 i;
    for (i = 0; i < 235; i++) {
        q->arr[i] = 0;
    }
}
#pragma cplusplus on
struct V1073A4 { virtual void vf08(); virtual void vf0C(); virtual void vf10(int); };
#pragma cplusplus reset
extern void MenuBatterModel_SetBatType(void *, s32);
void MenuBatterAnim_SetModel(void *arg0, void *arg1);
void MenuBatterAnim_SetForm(void *arg0, s32 arg1, s32 arg2);
void MenuBatterAnim_StartDemo(void *arg0);
#pragma cplusplus on
struct V10790C {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void *vf18(void *, u8);
};
extern "C" s32 Rotation_GetCount(void *);
extern "C" u16 Rotation_GetPitcher(void *, s32);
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
extern void *lbl_1_data_19B20[];
extern void DirectionalLight_Destroy(void *);
extern void DirectionalLight_Init(void *);
extern void Scene_Init(void *);
extern void Camera_Create(void *);
extern void AmbientLight_Init(void *);
extern void BatModel_Create(void *);
extern void ModelSet_Create(void *);
extern void MenuBatterModel_Create(void *);
extern void *MenuBatterAnim_Create(void *);
extern void *MenuPitcherAnim_Create(s32 *);
/* where each view looks at: x turn, y turn, z, and how far it swings */
const f32 views_EED0[11][4] = {
    { 7.0f, 140.0f, 0.0f, 180.0f },
    { 9.5f, 50.0f, 0.0f, 60.0f },
    { 10.0f, 50.0f, 180.0f, 135.0f },
    { 8.5f, 40.0f, 0.0f, 60.0f },
    { 10.0f, 30.0f, 0.0f, 15.0f },
    { 10.0f, 50.0f, 0.0f, 60.0f },
    { 10.0f, 50.0f, 0.0f, 60.0f },
    { 3.0f, 75.0f, -90.0f, 60.0f },
    { 3.0f, 75.0f, 90.0f, 60.0f },
    { 6.0f, 75.0f, -90.0f, 60.0f },
    { 6.0f, 75.0f, 90.0f, 60.0f },
};
extern void __destroy_arr(void *, void *, s32, s32);
extern void *MotionFiles_Get(void);
extern void *MotionFiles_HasMemory(void);
extern void MotionFiles_ReleaseMemory(void);
extern void *ModelFiles_HasMemory(void);
extern void ModelFiles_ReleaseMemory(void);
extern void ModelFiles_ReleaseList(void *, int);
extern void MenuBatterModel_Destroy(void *, int);
extern void BatModel_Destroy(void *, int);
extern void AmbientLight_Destroy(void *, int);
extern void Camera_Destroy(void *, int);
extern void Scene_Destroy(void *, int);
extern void ModelSet_Destroy(void *, int);
extern void *MenuPitcherAnim_Destroy(void *, int);
extern void *MenuBatterAnim_Destroy(void *, int);
extern void MenuPitcherAnim_SetModel(void *, void *);
extern void Anim_SetMoverMirrored(s32 *, s32);
extern void MenuBatterModel_SetSide(void *, s32);
extern void MenuPitcherAnim_SetForm(void *, s32, s32);
extern void MenuPitcherAnim_StartDemo(void *);
extern void Model_SetFace(void *, s32);
extern u16 Roster_GetTeamPlayerIdAt(u8, s32);
extern s32 PlayerTable_GetId(u16);
extern void Pane_Draw(void *);
extern void *Picture_Create(void *);
extern void __construct_array(void *, void *, void *, s32, s32);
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
typedef struct { u8 pad0[0x34]; s32 unk34; s32 tbl[3]; s32 index; s32 cnt[3]; void *ptr[3]; s32 mode[3]; } Unk11E548;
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
extern void *ModelFiles_Get(void);
extern s32 Picture_IsAutoPos(void *);
extern void Model_SetNumber(void *, s32, s32, s32);
extern u32 lbl_1_data_19B60[][3];
extern void *lbl_1_data_19B78[];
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
extern void Anim_StartMotion(void *, s32, s32, s32, s32);

extern void Memory_Delete(void*);
extern void Anim_UpdateBlend(void *, s32);
extern void *Pane_Create(void *);
#pragma cplusplus on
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
class VObj10833C { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C(); };
#pragma cplusplus reset
extern void Vec4_Set(void *, f32, f32, f32, f32);
extern void *Memory_NewInHeap(s32, s32);
extern s32 Pane_SetRoot(void *);
extern u8 fn_1_16EA4(void *);
extern void *memset(void *, int, u32);
extern void Picture_Destroy(void*, int);
extern void Pane_Destroy(void*, int);
extern void Picture_SetAutoPos(void*, s32);
extern void Picture_Load(void*, s32, s32);

typedef struct Unk8003E330 {
    void* unk0;
    s32 unk4;
    u8 unk8[12];
    s32 unk14;
    u8 unk18[92];
    void* unk74;
} Unk8003E330;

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

extern s32 Roster_CountTeamPlayers(u8);
extern void *Roster_GetTeamSlot(u8, s16);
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

extern void Pane_Destroy(void *, int);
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
#pragma cplusplus on
extern "C" void *Player_Create(void *);
#pragma scheduling 750

#pragma scheduling reset

#pragma cplusplus reset

extern "C" void *Player_Destroy(void *, int);

#pragma cplusplus reset
#pragma scheduling reset

#pragma scheduling reset
#pragma scheduling 750

#pragma scheduling reset

/* Takes the letters the user typed. */
#pragma scheduling 750
#pragma function_align 4

#pragma function_align reset
#pragma scheduling reset

#pragma scheduling on

/* Turns the 6-bit values into the letters of the alphabet in use. */

extern u8 lbl_1_data_19880[8];

/* Encodes the player as 6-bit values: packed record, key, length, three check sums, mixed and scrambled. */
#pragma dont_inline on
#pragma use_lmw_stmw on
#pragma function_align 4

#pragma function_align reset
#pragma use_lmw_stmw reset
#pragma dont_inline reset

extern void *memset(void *, int, u32);

#pragma opt_common_subs off

#pragma opt_common_subs reset
typedef struct CheckSums103780 { u8 sum[3]; } CheckSums103780;   /* first in the packet */
extern u8 lbl_1_data_19880[8];

/* Decodes the 6-bit values back into the packed record; 0 if a check sum or the length is wrong. */
#pragma dont_inline on
#pragma use_lmw_stmw on
#pragma function_align 4

#pragma function_align reset
#pragma use_lmw_stmw reset
#pragma dont_inline reset

/* Turns the letters back into 6-bit values, if all of them are in the alphabet of that mode. */
#pragma function_align 4

#pragma function_align reset

#pragma cplusplus on
extern "C" void Picture_Destroy(void *, int);
extern "C" void Pane_Destroy(void *, int);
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

#pragma cplusplus on
#pragma dont_inline on
#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma function_align 4

#pragma function_align reset
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma dont_inline reset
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

static inline f32 *Vec4f_Set10612C(f32 *v, const f32 &x, const f32 &y, const f32 &z, const f32 &w) {
    v[0] = x;
    v[1] = y;
    v[2] = z;
    v[3] = w;
    return v;
}

/* Creates the window that shows the player while his look or his form is chosen. */
extern "C" void *LookPreview_Create(u8 *arg0) {
    Pane_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_19B20);
    Scene_Init(arg0 + 0xE0);
    Camera_Create(arg0 + 0x1E0);
    AmbientLight_Init(arg0 + 0x4A0);
    __construct_array(arg0 + 0x4E0, (void *)DirectionalLight_Init, (void *)DirectionalLight_Destroy, 0x60, 2);
    BatModel_Create(arg0 + 0x5A0);
    ModelSet_Create(arg0 + 0xC10);
    MenuBatterModel_Create(arg0 + 0x25A0);
    MenuBatterModel_Create(arg0 + 0x4830);
    MenuBatterAnim_Create(arg0 + 0x6AC4);
    MenuPitcherAnim_Create((s32 *)(arg0 + 0x6B2C));
    *(f32 *)(arg0 + 0x6BBC) = 0.0f;
    *(f32 *)(arg0 + 0x6BC0) = 0.0f;
    *(f32 *)(arg0 + 0x6BC4) = 0.0f;
    *(f32 *)(arg0 + 0x6BC8) = 0.0f;
    *(f32 *)(arg0 + 0x6BD8) = 0.0f;
    *(f32 *)(arg0 + 0x6BD4) = 0.0f;
    *(f32 *)(arg0 + 0x6BD0) = 0.0f;
    *(f32 *)(arg0 + 0x6BDC) = 1.0f;
    *(f32 *)(arg0 + 0x6BE8) = 0.0f;
    *(f32 *)(arg0 + 0x6BE4) = 0.0f;
    *(f32 *)(arg0 + 0x6BE0) = 0.0f;
    *(f32 *)(arg0 + 0x6BEC) = 1.0f;
    *(u8 *)(arg0 + 0x6C00) = 0;
    *(f32 *)(arg0 + 0x6C0C) = 0.0f;
    *(u8 *)(arg0 + 0x6BA4) = 0;
    *(u8 *)(arg0 + 0x6BCC) = 0;
    *(s32 *)(arg0 + 0x6B98) = 0;
    *(s32 *)(arg0 + 0x6B9C) = 0;
    *(s32 *)(arg0 + 0x6AC0) = 0;
    *(u8 *)(arg0 + 0xC04) = 0;
    return arg0;
}

/* Puts away the window that shows the player and frees its files. */
extern "C" void *LookPreview_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_19B20);
        MotionFiles_Get();
        if (MotionFiles_HasMemory() != 0) {
            MotionFiles_Get();
            MotionFiles_ReleaseMemory();
        }
        ModelFiles_Get();
        if (ModelFiles_HasMemory() != 0) {
            ModelFiles_Get();
            ModelFiles_ReleaseMemory();
        }
        ModelFiles_ReleaseList(ModelFiles_Get(), 3);
        MotionFiles_Get();
        if (MotionFiles_HasMemory() != 0) {
            MotionFiles_Get();
            MotionFiles_ReleaseMemory();
        }
        MenuPitcherAnim_Destroy((u8 *)arg0 + 0x6B2C, -1);
        MenuBatterAnim_Destroy((u8 *)arg0 + 0x6AC4, -1);
        MenuBatterModel_Destroy((u8 *)arg0 + 0x4830, -1);
        MenuBatterModel_Destroy((u8 *)arg0 + 0x25A0, -1);
        ModelSet_Destroy((u8 *)arg0 + 0xC10, -1);
        BatModel_Destroy((u8 *)arg0 + 0x5A0, -1);
        __destroy_arr((u8 *)arg0 + 0x4E0, (void *)DirectionalLight_Destroy, 0x60, 2);
        AmbientLight_Destroy((u8 *)arg0 + 0x4A0, -1);
        Camera_Destroy((u8 *)arg0 + 0x1E0, -1);
        Scene_Destroy((u8 *)arg0 + 0xE0, -1);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

extern "C" void Camera_SetMode(void *, s32);
extern "C" void Camera_SetEye(void *, f32 *);
extern "C" void Camera_SetTarget(void *, f32 *);
extern "C" void Camera_SetUp(void *, f32 *);
extern "C" void Camera_SetFov(void *, f32);
#pragma cplusplus on
struct V4_1069A0 { f32 x, y, z, w; };
static inline V4_1069A0 *Set1069A0(V4_1069A0 *v, f32 x, f32 y, f32 z, f32 w) {
    v->x = x;
    v->y = y;
    v->z = z;
    v->w = w;
    return v;
}
/* Puts the player's model on its page and sets up its camera. */
extern "C" void LookPreview_Attach(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    V4_1069A0 a __attribute__((aligned(16)));
    V4_1069A0 b __attribute__((aligned(16)));
    V4_1069A0 c __attribute__((aligned(16)));
    *(s32 *)(arg0 + 0x6BB0) = arg2;
    *(s32 *)(arg0 + 0x6BA0) = arg3;
    *(s32 *)(arg0 + 0x6BB4) = arg1;
    Screen_AttachNode(arg0, arg1);
    ((void (*)(void *, s32))Pane_SetRoot)(arg0, 0);
    Screen_AttachNode(arg0 + 0xE0, (s32)arg0);
    *(f32 *)(arg0 + 0x6BD0) = 0.0f;
    *(f32 *)(arg0 + 0x6BD4) = 7.25f;
    *(f32 *)(arg0 + 0x6BD8) = 0.0f;
    *(f32 *)(arg0 + 0x6BE0) = -5.0f;
    *(f32 *)(arg0 + 0x6BE4) = 30.0f;
    *(f32 *)(arg0 + 0x6BE8) = 0.0f;
    *(f32 *)(arg0 + 0x6BF0) = 75.0f;
    Screen_AttachNode(arg0 + 0x1E0, (s32)(arg0 + 0xE0));
    Camera_SetMode(arg0 + 0x1E0, 1);
    Camera_SetEye(arg0 + 0x1E0, (f32 *)Set1069A0(&a, 15.0f, 15.0f, 75.0f, 1.0f));
    Camera_SetTarget(arg0 + 0x1E0, (f32 *)Set1069A0(&b, 0.0f, 7.25f, 0.0f, 1.0f));
    Camera_SetUp(arg0 + 0x1E0, (f32 *)Set1069A0(&c, 0.0f, 1.0f, 0.0f, 1.0f));
    Camera_SetFov(arg0 + 0x1E0, 0.38397247f);
}
#pragma cplusplus reset
#pragma opt_optimizecontrolflow off
#pragma cplusplus on
#pragma opt_common_subs off
#pragma opt_strength_reduction off
#pragma dont_inline off
#pragma inline_depth(8)
#pragma always_inline on
struct S60_106264 { u8 m[0x60]; };
struct H106264 { u8 pad[0x4e0]; S60_106264 it[2]; };
class C106264 {
public:
    virtual void f8();
    virtual void fC();
    virtual void f10(s32);
    virtual void f14();
    virtual void f18();
    virtual void f1C();
    virtual void f20();
    virtual void f24();
    virtual void f28();
    virtual void f2C();
    virtual void f30();
    virtual void f34();
    virtual void f38();
    virtual void f3C();
    virtual void f40();
    virtual void f44(f32);
    virtual void f48();
    virtual void f4C();
    virtual void f50();
    virtual void f54();
    virtual void f58(void*);
};
extern "C" int FileData_GetAddress(s32, s32);
extern "C" int Node_SetColor(void *, void *);
extern "C" int Vec_NormalizeSelf(void *);
extern "C" int ModelSet_Init(void *, void *, s32);
extern "C" int Model_SetFieldRole(void *, s32);
extern "C" int Model_SetLoadsOwnFiles(void *, s32);
extern "C" int Model_SetPosition(void *, void *);
extern "C" int Model_AreFacesOn(void);
extern "C" int Model_SetExpression(void *, s32);
extern "C" int Model_SetSkinColor(void *, s32);
extern "C" int Uniform_GetClubUniform(u32, s32);
extern "C" int Look_GetSpecialUniform(u32, s32);
extern "C" int Model_SetSpecialCharacter(void *, s32);
extern "C" int Model_SetGloveColor(void *, s32);
extern "C" int Model_SetAccessory1(void *, s32);
extern "C" int Model_SetAccessory2(void *, s32);
extern "C" int Model_SetGlassesColor(void *, s32);
extern "C" int Model_SetEarringColor(void *, s32);
extern "C" int Model_SetHairColor(void *, s32);
extern "C" int Model_SetBeardColor(void *, s32);
extern "C" int Model_SetEarringSide(void *, s32);
extern "C" int Model_SetHairStyle(void *, s32);
extern "C" int Model_SetBeard(void *, s32);
extern "C" int Model_SetGlasses(void *, s32);
extern "C" int Model_SetUniform(void *, s32);
#define P(o) (*(u8 **)(self + (o)))
#define S32(o) (*(s32 *)(self + (o)))
#define U8(o) (*(u8 *)(self + (o)))
#define OB P(0x6ac0)
#define D(o) (P(0x6bb0)[o])
#define VT(obj, off) (*(void (**)())(*(u8 **)(obj) + (off)))
/* Dresses the character shown beside the options of the appearance screen. */
extern "C" void LookPreview_BuildModel(u8 *self) {
    u8 *m;
    s32 i;
    V4_1069A0 a __attribute__((aligned(16)));
    V4_1069A0 b __attribute__((aligned(16)));
    V4_1069A0 c __attribute__((aligned(16)));
    m = (u8 *)FileData_GetAddress(0xbff, 0x40000020);
    Screen_AttachNode(self + 0x4a0, (s32)(self + 0xe0));
    Node_SetColor(self + 0x4a0, Set1069A0(&a, *(f32 *)(m + 0xc34), *(f32 *)(m + 0xc38), *(f32 *)(m + 0xc3c), 1.0f));
    for (i = 0; i < 2; i++) {
        Screen_AttachNode(&((H106264 *)self)->it[i], (s32)(self + 0xe0));
        Node_SetColor(&((H106264 *)self)->it[i], Set1069A0(&b, *(f32 *)(m + 0xc40), *(f32 *)(m + 0xc44), *(f32 *)(m + 0xc48), 1.0f));
        Vec4_Set(((u8 *)&((H106264 *)self)->it[i]) + 0x40, *(f32 *)(m + 0xc4c), *(f32 *)(m + 0xc50), *(f32 *)(m + 0xc54), 1.0f);
        Vec_NormalizeSelf(((u8 *)&((H106264 *)self)->it[i]) + 0x40);
    }
    ModelSet_Init(self + 0xc10, self + 0xe0, 0);
    if (S32(0x6ba0) == 0) {
        OB = self + 0x25a0;
        ((C106264 *)(self + 0x25a0))->f58(self + 0xc10);
        Model_SetFieldRole(self + 0x25a0, 1);
        if (D(0x70) == 1) MenuBatterModel_SetSide(self + 0x25a0, 1);
        else MenuBatterModel_SetSide(self + 0x25a0, 0);
        {
            s32 hand = D(0x57);
            S32(0xc00) = hand;
        }
        if (!U8(0x6bcc)) {
            U8(0x6bcd) = D(0x57);
            U8(0x6bcc) = 1;
        }
    } else {
        OB = self + 0x4830;
        ((C106264 *)(self + 0x4830))->f58(self + 0xc10);
        Model_SetFieldRole(self + 0x4830, 2);
        if (D(0x6f) == 1) MenuBatterModel_SetSide(self + 0x4830, 1);
        else MenuBatterModel_SetSide(self + 0x4830, 0);
    }
    Model_SetLoadsOwnFiles(OB, 1);
    Model_SetPosition(OB, Set1069A0(&c, 0.0f, 0.0f, 0.0f, 1.0f));
    Model_SetGloveColor(OB, D(0x58));
    Model_SetAccessory1(OB, D(0x59));
    Model_SetAccessory2(OB, D(0x5a));
    Model_SetGlassesColor(OB, D(0xdd));
    Model_SetEarringColor(OB, D(0xdb));
    Model_SetExpression(OB, 0);
    Model_SetSkinColor(OB, D(0x56));
    Model_SetHairColor(OB, D(0xd7));
    Model_SetBeardColor(OB, D(0xd9));
    if (Model_AreFacesOn()) {
        Model_SetFace(OB, *(s32 *)(P(0x6bb0) + 0xe0));
        Model_SetHairStyle(OB, D(0xd6) - 1);
        Model_SetBeard(OB, D(0xd8) - 1);
        Model_SetGlasses(OB, D(0xdc) - 1);
        Model_SetEarringSide(OB, D(0xda));
    } else {
        Model_SetFace(OB, 0xf6);
        Model_SetHairStyle(OB, -1);
        Model_SetBeard(OB, -1);
        Model_SetGlasses(OB, -1);
        Model_SetEarringSide(OB, 0);
        Model_SetSpecialCharacter(OB, -1);
    }
    ((C106264 *)OB)->f10(0);
    {
        u32 n = D(0x54);
        if (n < 1) goto zz;
        if (n > 0x1e) goto zz;
        Model_SetUniform(OB, Uniform_GetClubUniform(n - 1, 0));
        goto done;
    zz:
        if (n == 0) Model_SetUniform(OB, Look_GetSpecialUniform(2, 0));
    done:;
    }
    {
        u16 x = *(u16 *)(P(0x6bb0) + 0x52);
        s32 v = x & 0x3ff;
        s32 y = x >> 10;
        s32 d2 = (v / 100) % 10;
        s32 d1 = (v / 10) % 10;
        s32 d0 = v % 10;
        if (d2 == 0 && y < 3) {
            d2 = -1;
            if (d1 == 0 && y < 2) d1 = -1;
        }
        Model_SetNumber(OB, d0, d1, d2);
    }
    {
        u8 *t = OB + 0x250;
        Anim_StartMotion(t, 0xbfd, 0x40021da4, 0, 2);
        Anim_UpdateBlend(t, 1);
    }
    ((C106264 *)OB)->f44(0.0f);
    if (U8(0x6ba4)) {
        if (S32(0x6ba0) == 0) {
            u8 *o = OB;
            m = (u8 *)S32(0x6ba8);
            if (o) {
                MenuBatterAnim_SetModel(self + 0x6ac4, o);
                if (D(0x70) == 1) {
                    Anim_SetMoverMirrored((s32 *)(self + 0x6ac4), 1);
                    MenuBatterModel_SetSide(self + 0x25a0, 1);
                } else {
                    Anim_SetMoverMirrored((s32 *)(self + 0x6ac4), 0);
                    MenuBatterModel_SetSide(self + 0x25a0, 0);
                }
                ((C106264 *)(self + 0x5a0))->f10(0);
                MenuBatterAnim_SetForm(self + 0x6ac4, (s32)m, 0);
                MenuBatterAnim_StartDemo(self + 0x6ac4);
                MenuBatterModel_SetBatType(OB, S32(0xc00));
            }
            U8(0x6ba4) = 1;
            S32(0x6ba8) = (s32)m;
        } else if (S32(0x6ba0) == 1) {
            u8 *o = OB;
            m = (u8 *)S32(0x6bac);
            if (o) {
                MenuPitcherAnim_SetModel(self + 0x6b2c, o);
                if (D(0x6f) == 1) {
                    Anim_SetMoverMirrored((s32 *)(self + 0x6b2c), 1);
                    MenuBatterModel_SetSide(self + 0x4830, 1);
                } else {
                    Anim_SetMoverMirrored((s32 *)(self + 0x6b2c), 0);
                    MenuBatterModel_SetSide(self + 0x4830, 0);
                }
                MenuPitcherAnim_SetForm(self + 0x6b2c, (s32)m, 0);
                MenuPitcherAnim_StartDemo(self + 0x6b2c);
            }
            U8(0x6ba4) = 1;
            S32(0x6bac) = (s32)m;
        }
    }
    S32(0x6b98) = 3;
}
#pragma always_inline reset
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma cplusplus reset
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset
#pragma opt_optimizecontrolflow reset

extern "C" s32 Model_IsFaceSet(void *);
extern "C" s32 Model_IsUniformSet(void *);
extern "C" void LookPreview_PlaceHeldBat(u8 *);
extern "C" void MenuBatterAnim_Update(Unk11AA64 *);
extern "C" u8 MenuBatterAnim_IsLoaded(u8 *);
extern "C" void MenuPitcherAnim_Update(Unk11E548 *);
extern "C" u8 MenuPitcherAnim_IsLoaded(u8 *);
/* Waits until the player's face, uniform and form are loaded and then shows him. */
extern "C" void LookPreview_WaitReady(u8 *arg0) {
    if (Model_IsFaceSet(*(void **)(arg0 + 0x6AC0)) != 0 && Model_IsUniformSet(*(void **)(arg0 + 0x6AC0)) != 0) {
        if (arg0[0x6BA4] != 0) {
            if (*(s32 *)(arg0 + 0x6BA0) == 0) {
                MenuBatterAnim_Update((Unk11AA64 *)(arg0 + 0x6AC4));
                if (((s32 (*)(u8 *))MenuBatterAnim_IsLoaded)(arg0 + 0x6AC4) != 0) {
                    *(s32 *)(arg0 + 0x6B98) = 4;
                }
            } else if (*(s32 *)(arg0 + 0x6BA0) == 1) {
                MenuPitcherAnim_Update((Unk11E548 *)(arg0 + 0x6B2C));
                if (((s32 (*)(u8 *))MenuPitcherAnim_IsLoaded)(arg0 + 0x6B2C) != 0) {
                    *(s32 *)(arg0 + 0x6B98) = 4;
                }
            }
        } else {
            *(s32 *)(arg0 + 0x6B98) = 4;
        }
    }
    if (*(s32 *)(arg0 + 0x6B98) == 4) {
        arg0[0xC04] = 1;
        (*(V1073A4 **)(arg0 + 0x6AC0))->vf10(1);
        if (arg0[0x6BA4] == 0) {
            LookPreview_PlaceHeldBat(arg0);
        }
    }
}
#pragma cplusplus on
struct Mtx1069A0 { f32 m[3][4]; };
struct V3_1069A0 { f32 x, y, z; };
extern "C" {
u8 *Engine_GetGraphics(void);
s32 Layout_GetWidth(void);
s32 Layout_GetHeight(void);
f32 Pane_GetWorldX(void *);
f32 Pane_GetWorldY(void *);
void Pane_SetRect(void *, V4_1069A0 *);
void Camera_SetOffset(void *, f32, f32);
void Mtx_SetIdentity(Mtx1069A0 *);
void Mtx_SetTranslationXYZ(Mtx1069A0 *, f32, f32, f32);
void Mtx_RotateXYZVec(Mtx1069A0 *, V4_1069A0 *);
void Mtx_GetTranslation(V4_1069A0 *, Mtx1069A0 *);
void Camera_SetEye(void *, f32 *);
void Camera_SetTarget(void *, f32 *);
s32 MenuBatterAnim_IsDemoOver(void *);
void MenuBatterAnim_RepeatFromStance(void *);
void MenuBatterAnim_RepeatOtherSide(void *);
s32 Anim_IsMoverMirrored(void *);
s32 MenuPitcherAnim_IsDemoOver(void *);
}
/* Turns the camera round the player, brings it to the part being chosen and moves his form on. */
extern "C" void LookPreview_UpdateView(u8 *self) {
    s32 w;
    w = *(s32 *)(Engine_GetGraphics() + 0x1ECC);
    f32 sx = (f32)Layout_GetWidth() / (f32)w;
    w = *(s32 *)(Engine_GetGraphics() + 0x1ED0);
    f32 sy = (f32)Layout_GetHeight() / (f32)w;
    f32 x = (f32)*(s16 *)(self + 0x6BB8) + Pane_GetWorldX(*(void **)(self + 0x6BB4));
    f32 y = (f32)*(s16 *)(self + 0x6BBA) + Pane_GetWorldY(*(void **)(self + 0x6BB4));
    x *= sx;
    y *= sy;
    Camera_SetOffset(self + 0x1E0, x, y);
    V4_1069A0 pos __attribute__((aligned(16)));
    pos.x = 0.0f;
    pos.y = 0.0f;
    pos.z = 0.0f;
    pos.w = 0.0f;
    pos.x = *(f32 *)(self + 0x6BBC) + Pane_GetWorldX(*(void **)(self + 0x6BB4));
    pos.z = *(f32 *)(self + 0x6BC4) + Pane_GetWorldX(*(void **)(self + 0x6BB4));
    pos.y = *(f32 *)(self + 0x6BC0) + Pane_GetWorldY(*(void **)(self + 0x6BB4));
    pos.w = *(f32 *)(self + 0x6BC8) + Pane_GetWorldY(*(void **)(self + 0x6BB4));
    Pane_SetRect(self, &pos);
    if (self[0x6C00] != 0) {
        V3_1069A0 d __attribute__((aligned(16)));
        d.x = (*(f32 *)(self + 0x6BF4) - *(f32 *)(self + 0x6BD4)) / 16.0f;
        d.y = (*(f32 *)(self + 0x6BF8) - *(f32 *)(self + 0x6BE4)) / 16.0f;
        d.z = (*(f32 *)(self + 0x6BFC) - *(f32 *)(self + 0x6BF0)) / 16.0f;
        *(f32 *)(self + 0x6BD4) += d.x;
        *(f32 *)(self + 0x6BE4) += d.y;
        *(f32 *)(self + 0x6BF0) += d.z;
        if (d.x < 0.1f && d.x > -0.1f && d.y < 0.1f && d.y > -0.1f && d.z < 0.1f && d.z > -0.1f) {
            self[0x6C00] = 0;
        }
    } else if (0.0f != *(f32 *)(self + 0x6C0C)) {
        *(f32 *)(self + 0x6BE4) += *(f32 *)(self + 0x6C0C);
        if (*(f32 *)(self + 0x6C0C) > 0.0f) {
            if (*(f32 *)(self + 0x6BE4) > *(f32 *)(self + 0x6C08)) {
                *(f32 *)(self + 0x6BE4) = *(f32 *)(self + 0x6C08);
                *(f32 *)(self + 0x6C0C) = -*(f32 *)(self + 0x6C0C);
            }
        } else if (*(f32 *)(self + 0x6BE4) < *(f32 *)(self + 0x6C04)) {
            *(f32 *)(self + 0x6BE4) = *(f32 *)(self + 0x6C04);
            *(f32 *)(self + 0x6C0C) = -*(f32 *)(self + 0x6C0C);
        }
    }
    f32 a = *(f32 *)(self + 0x6BE4);
    while (a < -180.0f) {
        a += 360.0f;
    }
    while (a > 180.0f) {
        a -= 360.0f;
    }
    Mtx1069A0 m __attribute__((aligned(16)));
    V4_1069A0 r __attribute__((aligned(16)));
    V4_1069A0 t __attribute__((aligned(16)));
    Mtx_SetIdentity(&m);
    Mtx_SetTranslationXYZ(&m, 0.0f, 0.0f, *(f32 *)(self + 0x6BF0));
    Mtx_RotateXYZVec(&m, Set1069A0(&r, 3.14159274f * *(f32 *)(self + 0x6BE0) / 180.0f, 3.14159274f * a / 180.0f, 3.14159274f * *(f32 *)(self + 0x6BE8) / 180.0f, 1.0f));
    Mtx_GetTranslation(&t, &m);
    Camera_SetEye(self + 0x1E0, (f32 *)&t);
    Camera_SetTarget(self + 0x1E0, (f32 *)(self + 0x6BD0));
    if (self[0x6BA4] != 0) {
        switch (*(s32 *)(self + 0x6BA0)) {
        case 0:
            MenuBatterAnim_Update((Unk11AA64 *)(self + 0x6AC4));
            if (MenuBatterAnim_IsDemoOver(self + 0x6AC4) != 0) {
                if ((*(u8 **)(self + 0x6BB0))[0x70] == 2) {
                    if (Anim_IsMoverMirrored(self + 0x6AC4) == 0) {
                        Anim_SetMoverMirrored((s32 *)(self + 0x6AC4), 1);
                        MenuBatterModel_SetSide(self + 0x25A0, 1);
                    } else {
                        Anim_SetMoverMirrored((s32 *)(self + 0x6AC4), 0);
                        MenuBatterModel_SetSide(self + 0x25A0, 0);
                    }
                    MenuBatterAnim_RepeatOtherSide(self + 0x6AC4);
                } else {
                    MenuBatterAnim_RepeatFromStance(self + 0x6AC4);
                }
            }
            break;
        case 1:
            MenuPitcherAnim_Update((Unk11E548 *)(self + 0x6B2C));
            if (MenuPitcherAnim_IsDemoOver(self + 0x6B2C) != 0) {
                MenuPitcherAnim_StartDemo(self + 0x6B2C);
            }
            break;
        }
    }
}
#pragma cplusplus reset

extern "C" void ModelFiles_CreateMemory(void *, s32, s32);
extern "C" void MotionFiles_CreateMemory(void *, s32, s32, s32);
extern "C" void Model_LoadFiles(void *, s32);
extern "C" s32 ModelFiles_IsListReady(void *, s32);
extern "C" void LookPreview_BuildModel(u8 *);
extern "C" void LookPreview_WaitReady(u8 *);
extern "C" void LookPreview_UpdateView(u8 *);
/* One frame of the window of the player: loads, builds, waits and shows. */
extern "C" void LookPreview_Update(u8 *arg0) {
    switch (*(s32 *)(arg0 + 0x6B98)) {
    case 0:
        ModelFiles_CreateMemory(ModelFiles_Get(), 2, 4);
        MotionFiles_CreateMemory(MotionFiles_Get(), 0, 1, 4);
        *(s32 *)(arg0 + 0x6B98) = 1;
        break;
    case 1:
        switch (*(s32 *)(arg0 + 0x6B9C)) {
        case 0:
            Model_LoadFiles(ModelFiles_Get(), 3);
            *(s32 *)(arg0 + 0x6B9C) = 1;
            break;
        case 1:
            if (ModelFiles_IsListReady(ModelFiles_Get(), 3) != 0) {
                *(s32 *)(arg0 + 0x6B9C) = 2;
            }
            break;
        case 2:
            *(s32 *)(arg0 + 0x6B98) = 2;
            break;
        }
        break;
    case 2:
        LookPreview_BuildModel(arg0);
        break;
    case 3:
        LookPreview_WaitReady(arg0);
        break;
    case 4:
        LookPreview_UpdateView(arg0);
        break;
    }
}
#pragma fp_contract off
typedef struct V106EF4 { f32 x, y, z, w; } V106EF4;
/* Puts the centre of the window of the player on a point of the page. */
extern "C" void LookPreview_SetCenter(u8 *self, s32 x, s32 y) {
    f32 Pane_GetWorldY(void *);
    f32 Pane_GetWorldX(void *);
    s32 Camera_GetScissor();
    V106EF4 v;
    v.x = 0.0f;
    v.y = 0.0f;
    v.z = 0.0f;
    v.w = 0.0f;
    v = *((V106EF4 *(*)(void *))Camera_GetScissor)(self + 0x1E0);
    *(s16 *)(self + 0x6BB8) = (s32)((x - Pane_GetWorldX(*(void **)(self + 0x6BB4))) - (v.z - v.x) / 2.0f);
    *(s16 *)(self + 0x6BBA) = (s32)((y - Pane_GetWorldY(*(void **)(self + 0x6BB4))) - (v.w - v.y) / 2.0f);
}
#pragma fp_contract reset

extern "C" f32 Pane_GetWorldX(void *);
extern "C" f32 Pane_GetWorldY(void *);
extern "C" void Pane_SetClipping(void *, s32);
/* Sets the rectangle outside which the player is not drawn. */
extern "C" void LookPreview_SetClip(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    f32 *rect = (f32 *)(arg0 + 0x6BBC);

    rect[0] = (f32)arg1 - Pane_GetWorldX(*(void **)(arg0 + 0x6BB4));
    rect[2] = (f32)arg3 - Pane_GetWorldX(*(void **)(arg0 + 0x6BB4));
    rect[1] = (f32)arg2 - Pane_GetWorldY(*(void **)(arg0 + 0x6BB4));
    rect[3] = (f32)arg4 - Pane_GetWorldY(*(void **)(arg0 + 0x6BB4));
    Pane_SetClipping(arg0, 1);
}

/* Takes the camera to the part of the body that is being chosen: face, arms, feet. */
extern "C" void LookPreview_ShowPart(u8 *arg0, s32 arg1) {
    f32 y, radius, center, x;

    if ((*(u8 **)(arg0 + 0x6BB0))[0x6F] != 0) {
        if (arg1 == 7) {
            arg1 = 8;
        } else if (arg1 == 8) {
            arg1 = 7;
        }
    }
    y = views_EED0[arg1][1];
    radius = views_EED0[arg1][3];
    center = views_EED0[arg1][2];
    x = views_EED0[arg1][0];
    *(f32 *)(arg0 + 0x6BFC) = y;
    *(f32 *)(arg0 + 0x6BF4) = x;
    *(f32 *)(arg0 + 0x6BF8) = center;
    arg0[0x6C00] = 1;
    *(f32 *)(arg0 + 0x6C0C) = radius / 90.0f;
    *(f32 *)(arg0 + 0x6C04) = center - radius;
    *(f32 *)(arg0 + 0x6C08) = center + radius;
}

/* Chooses the bat the player shows in his hand. */
extern "C" void LookPreview_SetHeldBat(u8 *arg0, u8 arg1) {
    arg0[0x6BCC] = 1;
    arg0[0x6BCD] = arg1;
}
#pragma cplusplus on
extern "C" {
void *ModelSet_GetPreviewBatLayer(void *);
void *ModelSet_GetShadowLayer(void *);
void BatModel_Attach(void *, void *, void *, s32);
void BatModel_SetSide(void *, s32);
void BatModel_SetType(void *, u8);
void BatModel_SetTransform(void *, void *);
Mtx1069A0 Model_GetBoneTransform(void *, s32);
void Mtx_MakeRotationX(Mtx1069A0 *, f32);
Mtx1069A0 Mtx_Concat3(const Mtx1069A0 *, const Mtx1069A0 *);
void Mtx_SetTranslation(Mtx1069A0 *, const V4_1069A0 *);
}
/* Puts the bat in the hand of the player who is standing. */
extern "C" void LookPreview_PlaceHeldBat(u8 *self) {
    s32 bone;
    if (self[0x6BCC] != 0) {
        Mtx1069A0 rot __attribute__((aligned(16)));
        Mtx1069A0 m __attribute__((aligned(16)));
        V4_1069A0 pos __attribute__((aligned(16)));
        V4_1069A0 v __attribute__((aligned(16)));
        BatModel_Attach(self + 0x5A0, ModelSet_GetPreviewBatLayer(self + 0xC10), ModelSet_GetShadowLayer(self + 0xC10), 0);
        BatModel_SetType(self + 0x5A0, self[0x6BCD]);
        if ((*(u8 **)(self + 0x6BB0))[0x6F] == 1) {
            BatModel_SetSide(self + 0x5A0, 1);
            bone = 0x10;
        } else {
            BatModel_SetSide(self + 0x5A0, 0);
            bone = 0xB;
        }
        pos.x = pos.y = pos.z = 0.0f;
        pos.w = 1.0f;
        m = Model_GetBoneTransform(*(void **)(self + 0x6AC0), bone);
        Mtx_MakeRotationX(&rot, -1.3962635f);
        m = Mtx_Concat3(&rot, &m);
        Mtx_GetTranslation(&v, &m);
        pos = v;
        pos.y += 3.0f;
        pos.z += 3.0f;
        Mtx_SetTranslation(&m, &pos);
        BatModel_SetTransform(self + 0x5A0, &m);
        self[0x6BCC] = 0;
    }
}
#pragma cplusplus reset

/* Shows a batting form on the player of the window. */
extern "C" void LookPreview_ShowBattingForm(u8 *arg0, s32 arg1) {
    void *p = *(void **)(arg0 + 0x6AC0);
    if (p != 0) {
        MenuBatterAnim_SetModel(arg0 + 0x6AC4, p);
        if ((*(u8 **)(arg0 + 0x6BB0))[0x70] == 1) {
            Anim_SetMoverMirrored((s32 *)(arg0 + 0x6AC4), 1);
            MenuBatterModel_SetSide(arg0 + 0x25A0, 1);
        } else {
            Anim_SetMoverMirrored((s32 *)(arg0 + 0x6AC4), 0);
            MenuBatterModel_SetSide(arg0 + 0x25A0, 0);
        }
        ((V1073A4 *)(arg0 + 0x5A0))->vf10(0);
        MenuBatterAnim_SetForm(arg0 + 0x6AC4, arg1, 0);
        MenuBatterAnim_StartDemo(arg0 + 0x6AC4);
        MenuBatterModel_SetBatType(*(void **)(arg0 + 0x6AC0), *(s32 *)(arg0 + 0xC00));
    }
    arg0[0x6BA4] = 1;
    *(s32 *)(arg0 + 0x6BA8) = arg1;
}

#pragma optimize_for_size on
/* Shows a pitching form on the player of the window. */
extern "C" void LookPreview_ShowPitchingForm(u8 *arg0, s32 arg1) {
    void *p = *(void **)(arg0 + 0x6AC0);
    if (p != 0) {
        MenuPitcherAnim_SetModel(arg0 + 0x6B2C, p);
        if ((*(u8 **)(arg0 + 0x6BB0))[0x6F] == 1) {
            Anim_SetMoverMirrored((s32 *)(arg0 + 0x6B2C), 1);
            MenuBatterModel_SetSide(arg0 + 0x4830, 1);
        } else {
            Anim_SetMoverMirrored((s32 *)(arg0 + 0x6B2C), 0);
            MenuBatterModel_SetSide(arg0 + 0x4830, 0);
        }
        MenuPitcherAnim_SetForm(arg0 + 0x6B2C, arg1, 0);
        MenuPitcherAnim_StartDemo(arg0 + 0x6B2C);
    }
    arg0[0x6BA4] = 1;
    *(s32 *)(arg0 + 0x6BAC) = arg1;
}
#pragma optimize_for_size reset

/* Changes the face of the player of the window. */
extern "C" void LookPreview_SetFace(u8 *arg0, s32 arg1) {
    Model_SetFace(*(void **)(arg0 + 0x6AC0), arg1);
}

/* Changes the number of the player of the window. */
extern "C" void LookPreview_SetNumber(u8 *arg0, s32 arg1) {
    s32 ones = arg1 & 0x3FF;
    s32 h = arg1 >> 10;
    s32 hund = (ones / 100) % 10;
    s32 tens = (ones / 10) % 10;
    ones = ones % 10;
    if (hund == 0 && h < 3) {
        hund = -1;
        if (tens == 0 && h < 2) {
            tens = -1;
        }
    }
    Model_SetNumber(*(void **)(arg0 + 0x6AC0), ones, tens, hund);
}

#pragma cplusplus reset
#pragma scheduling reset

#pragma scheduling on
/* Puts away the tag that tells who plays with a team. */
void* ControlTag_Destroy(register void* arg0, register int arg1) {
    void Picture_Destroy(void*, int);
    if (arg0 != 0) {
        Picture_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Draws again the tag that tells who plays with a team. */
void ControlTag_Refresh(u8 *arg0) {
    s32 sp = Picture_IsAutoPos(arg0);
    Picture_SetAutoPos(arg0, 0);
    Picture_Load(arg0, 0x647, lbl_1_data_19B60[*(s32 *)(arg0 + 0xF8)][*(s32 *)(arg0 + 0xF4)]);
    Picture_SetAutoPos(arg0, sp);
}

#pragma scheduling on
#pragma cplusplus on
/* Creates the tag that tells who plays with a team: first person, second or the machine. */
extern "C" void *ControlTag_Create(void *arg0, s32 arg1, s32 arg2) {
    VObj10833C *p = (VObj10833C *)Memory_NewInHeap(0x100, 1);
    if (p != 0) {
        Picture_Create(p);
        *(void **)p = ((u8 *)lbl_1_data_19B78);
        *(s32 *)((u8 *)p + 0xF4) = 0;
        *(s32 *)((u8 *)p + 0xF8) = 0;
    }
    Screen_AttachNode(p, (s32)arg0);
    *(s32 *)((u8 *)p + 0xF8) = arg2;
    p->vf3C();
    *(s32 *)((u8 *)p + 0xF4) = arg1;
    p->vf3C();
    return p;
}
#pragma cplusplus reset
#pragma scheduling reset

/* Gives the picture of who plays with a team. */
void *ControlTag_GetPicture(s32 arg0, s32 arg1) {
    return Picture_ResolveData(0x647, lbl_1_data_19B60[arg1][arg0]);
}

u8 *Match_GetPracticeSettings(void);
/* Tells who plays with a team: 0 the first person, 1 the second, 2 the machine. */
s32 ControlTag_PickOwner(s32 arg0, s32 arg1, s32 arg2) {
    u8 *p;
    s32 ret;

    if (arg0 == 0 || arg0 == 2) {
        if (arg1 == 1) {
            return arg2 != 0;
        }
        if (arg1 == 2) {
            return 2;
        }
        ret = 2;
        if (arg2 == 0) {
            ret = 0;
        }
        return ret;
    }
    if (arg0 == 3) {
        p = Match_GetPracticeSettings();
        if (*(u16 *)(p + 6) == 0 && ((s8)p[8] == 9 || ((s8)p[8] == 1 && (s32)p[9] == 9))) {
            return arg2 != 0;
        }
        ret = 2;
        if (arg2 == 0) {
            ret = 0;
        }
        return ret;
    }
    ret = 2;
    if (arg2 == 0) {
        ret = 0;
    }
    return ret;
}

#pragma scheduling reset

#pragma scheduling reset
extern void *lbl_1_data_19BE0[];
typedef struct Unk107BC8 {
    /* 0x0000 */ void *vtbl;
    /* 0x0004 */ u8 entries[0x2C][0xE4];
    /* 0x2734 */ u16 ids[0x2C];
    /* 0x278C */ s32 count;
    /* 0x2790 */ u8 order[0x2C];
    /* 0x27BC */ u8 total;
} Unk107BC8;
extern void* RosterList_Create(void*);
/* Creates the list of the 44 players of a team as Season uses it. */
Unk8003E330* SeasonRoster_Create(Unk8003E330* arg0) {
    Unk8003E330* result = arg0;
    RosterList_Create(result);
    result->unk0 = &((u8 *)lbl_1_data_19BE0)[0];
    return result;
}

extern void* RosterList_Destroy(void*, int);
extern void *Player_Create(void *);
extern void *Player_Destroy(void *, int);
#pragma scheduling on
#pragma peephole on
/* Puts away the list of players of a Season team. */
void* SeasonRoster_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { RosterList_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

#pragma cplusplus on
extern "C" u16 Roster_GetSlotPlayerId(void *);
extern "C" u8 Roster_GetSlotPitcherRole(void *);
extern "C" u8 Roster_GetSlotLevel(void *);
#pragma use_lmw_stmw on
/* Finds which players of the list are the starters of the team, in the order of the rotation. */
extern "C" void SeasonRoster_FindRotation(u8 *arg0, void *arg1) {
    s32 n;
    s32 i;
    s32 j;
    if (*(s32 *)(arg0 + 0x278C) > 0) {
        n = Rotation_GetCount(arg1);
        for (i = 0; i < n; i++) {
            u16 id = Rotation_GetPitcher(arg1, i);
            for (j = 0; j < *(s32 *)(arg0 + 0x278C); j++) {
                void *a = ((V10790C *)arg0)->vf18(arg1, j);
                if (id == Roster_GetSlotPlayerId(a) && Roster_GetSlotPitcherRole(a) == 0 && Roster_GetSlotLevel(a) == 1) {
                    arg0[i + 0x2790] = j;
                    break;
                }
            }
        }
        arg0[0x27BC] = n;
    }
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

/* Tells which player is in one place of a Season team. */
void SeasonRoster_GetPlayerId(void *arg0, void *arg1, void *arg2) {
    void fn_1_107A00(void *, void *, s32);
    fn_1_107A00(arg1, arg2, 0x2c);
}

void fn_1_107A00(void *arg0, void *arg1, s32 arg2) {
    void Roster_GetPlayerIdAt(void *, void *, s32);
    Roster_GetPlayerIdAt(arg0, arg1, 1);
}

extern void* Roster_CountPlayers(void*);
/* Tells how many players a Season team has. */
void* SeasonRoster_CountPlayers(void* arg0, void* arg1) {
    return Roster_CountPlayers(arg1);
}

/* Gives one place of the roster of a Season team. */
void SeasonRoster_GetSlot(void *arg0, void *arg1, s32 arg2) {
    extern void *Roster_GetSlot(void *, s32);
    Roster_GetSlot(arg1, arg2);
}

extern void* PlayerTable_GetById(void*);
void* fn_1_107A1C(void* arg0, void* arg1) {
    return PlayerTable_GetById(arg1);
}

#pragma scheduling reset
#pragma peephole reset
extern void *lbl_1_data_19BB8[];
/* Creates the list of the 44 players of a team as League uses it. */
void** LeagueRoster_Create(void** arg0) {
    RosterList_Create(arg0);
    *arg0 = ((u8 *)lbl_1_data_19BB8);
    return arg0;
}

#pragma scheduling on
#pragma peephole on
/* Puts away the list of players of a League team. */
void* LeagueRoster_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { RosterList_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}
void fn_1_107AB8(void *arg0) {
    void RosterList_Fill(void *);
    RosterList_Fill(arg0);
}

#pragma use_lmw_stmw on
/* Finds which players of the list are the starters of a League team, in the order of the rotation. */
void LeagueRoster_FindRotation(u8 *arg0, void *arg1) {
    extern s32 LeagueTeam_GetRotationCount(void *);
    extern u16 LeagueTeam_GetRotationPitcher(void *, s32);
    extern void *Roster_GetSlot(void *, s32);
    extern u16 Roster_GetSlotPlayerId(void *);
    extern u8 Roster_GetSlotPitcherRole(void *);
    extern u8 Roster_GetSlotLevel(void *);
    s32 n = LeagueTeam_GetRotationCount(arg1);
    s32 cnt = (s32)Roster_CountPlayers(arg1);
    s32 i;
    s32 j;
    for (i = 0; i < n; i++) {
        u16 id = LeagueTeam_GetRotationPitcher(arg1, i);
        for (j = 0; j < cnt; j++) {
            void *a = Roster_GetSlot(arg1, j);
            if (id == Roster_GetSlotPlayerId(a) && Roster_GetSlotPitcherRole(a) == 0 && Roster_GetSlotLevel(a) == 1) {
                arg0[i + 0x2790] = j;
                break;
            }
        }
    }
    arg0[0x27BC] = n;
}
#pragma use_lmw_stmw reset
/* Tells which player is in one place of a League team. */
void LeagueRoster_GetPlayerId(void *arg0, void *arg1, void *arg2) {
    void Roster_GetPlayerIdAt(void *, void *, s32);
    Roster_GetPlayerIdAt(arg1, arg2, 1);
}

void* fn_1_107B9C(void* arg0, void* arg1) {
    return Roster_CountPlayers(arg1);
}

/* Gives one place of the roster of a League team. */
void LeagueRoster_GetSlot(void *arg0, void *arg1, s32 arg2) {
    extern void *Roster_GetSlot(void *, s32);
    Roster_GetSlot(arg1, arg2);
}

void* fn_1_107BC0(void* arg0, void* arg1) {
    return PlayerTable_GetById(arg1);
}

extern void *lbl_1_data_19C00[];
#pragma use_lmw_stmw on
/* Creates an empty list with room for the 44 players of a team, unpacked. */
void *RosterList_Create(void *arg0) {
    s32 i;
    Unk107BC8 *self = arg0;

    self->vtbl = ((u8 *)lbl_1_data_19C00);
    __construct_array(self->entries, Player_Create, Player_Destroy, 0xE4, 0x2C);
    self->count = 0;
    self->total = 0;
    for (i = 0; i < 0x2C; i++) {
        memset(self->entries[i], 0, 0xE4);
        self->ids[i] = 0;
        self->order[i] = 0xFF;
    }
    return self;
}
#pragma use_lmw_stmw reset

#pragma cplusplus on
class Unk107BB0 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
};
/* Finds the starters of a League team again. */
extern "C" void LeagueRoster_Refresh(Unk107BB0 *self) { self->vf20(); }
class Unk107CD4 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual s32 vf10(s32, u8);
    virtual s32 vf14();
    virtual void *vf18(s32, u8);
    virtual s32 vf1C(u16);
};
#pragma cplusplus reset

/* Puts away a list of the players of a team. */
void* RosterList_Destroy(void* arg0, int arg1) {
    if (arg0 != 0) { __destroy_arr((u8*)arg0 + 4, Player_Destroy, 0xE4, 0x2C); if (arg1 > 0) Memory_Delete(arg0); }
    return arg0;
}

#pragma cplusplus on
extern "C" void *memset(void *, int, unsigned long);
extern "C" void Player_UnpackWithRosterEntry(void *, void *, s32);
static inline u8 *Unk107CD4_Skip4(u8 *x) { return x + 4; }
#pragma use_lmw_stmw on
/* Fills the list with the players of a team, one by one. */
extern "C" void RosterList_Fill(Unk107CD4 *self, s32 arg1) {
    struct Entry {
        u8 data[0xE4];
    };
    struct List {
        void *vtbl;
        Entry entries[44];
        u16 ids[44];
        s32 count;
    };
    List *list = (List *)self;
    u8 i;
    s32 n = self->vf14();
    list->count = 0;
    for (i = 0; i < n; i++) {
        Entry *p;
        s32 a = self->vf10(arg1, i);
        void *b = self->vf18(arg1, i);
        s32 c = self->vf1C((u16)a);
        p = &list->entries[i];
        memset(p, 0, sizeof(Entry));
        Player_UnpackWithRosterEntry((u8 *)p, b, c);
        list->ids[i] = Roster_GetSlotPlayerId(b);
        list->count++;
    }
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

/* Tells which player is in one place of a team of the game's data. */
s32 RosterList_GetPlayerId(void *arg0, s32 arg1, s32 arg2) {
    return PlayerTable_GetId(Roster_GetTeamPlayerIdAt((u8)arg1, arg2));
}

/* Tells how many players a team of the game's data has. */
s32 RosterList_CountPlayers(void *arg0, s32 arg1) {
    return Roster_CountTeamPlayers((u8)arg1);
}

/* Gives one place of a team of the game's data. */
void *RosterList_GetSlot(void *arg0, s32 arg1, s16 arg2) {
    return Roster_GetTeamSlot((u8)arg1, arg2);
}

void* fn_1_107E2C(void* arg0, void* arg1) {
    return PlayerTable_GetById(arg1);
}

#pragma scheduling reset

/* Gives the unpacked players of the list. */
s32 RosterList_GetPlayers(s32 arg0) {
    return arg0 + 4;
}

/* Tells how many players the list has. */
s32 RosterList_GetCount(void *arg0) {
    return *(s32 *)((u8 *)arg0 + 0x278C);
}

/* Gives the places of the list where the starters are, in the order they pitch. */
u8 *RosterList_GetRotation(u8 *arg0) {
    return arg0 + 0x2790;
}

/* Gives how many starters the rotation has. */
u8 *RosterList_GetRotationCount(u8 *arg0) {
    return arg0 + 0x27BC;
}
#pragma use_lmw_stmw on
/* Makes the list of the starting pitchers of a team; if it has none, takes its best pitcher. */
void Roster_ListStarters(u8 *base, u32 count, void *obj) {
    s32 Player_GetStamina();
    s32 PlayerNumberList_GetCount();
    s32 PlayerNumberList_Add();
    s32 Player_GetPitcherRole();
    s32 Player_GetMainPosition();
    s32 PlayerNumberList_ClearAll();
    u8 cnt;
    u8 sel;
    ((void (*)(void *))PlayerNumberList_ClearAll)(obj);
    for (cnt = 0; cnt < count; cnt++) {
        u8 *p = base + cnt * 0xE4;
        if ((u8)((s32 (*)(void *))Player_GetMainPosition)(p) == 1 && (u8)fn_1_16EA4(p) == 1 && !(u8)((s32 (*)(void *))Player_GetPitcherRole)(p))
            ((void (*)(void *, u8 *))PlayerNumberList_Add)(obj, &cnt);
    }
    if (!((s32 (*)(void *))PlayerNumberList_GetCount)(obj)) {
        s32 best = -1;
        u8 i;
        for (i = 0; i < count; i++) {
            u8 *p = base + i * 0xE4;
            if ((u8)((s32 (*)(void *))Player_GetMainPosition)(p) == 1 && (u8)fn_1_16EA4(p) == 1) {
                s32 v = (u8)((s32 (*)(void *))Player_GetStamina)(p);
                if (v > best) {
                    best = v;
                    sel = i;
                }
            }
        }
        ((void (*)(void *, u8 *))PlayerNumberList_Add)(obj, &sel);
    }
}
#pragma use_lmw_stmw reset

void fn_1_107F84(void) {
}

#pragma cplusplus on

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
const s32 lbl_1_rodata_EFD8[2] = { 52, 0 };
void *lbl_1_data_19B20[16] = {
    0, 0, (void *)LookPreview_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, 0
};
u32 lbl_1_data_19B60[2][3] = { { 0x400af160, 0x400af1a8, 0x400af118 }, { 0x400af21c, 0x400af264, 0x400af2ac } };
void *lbl_1_data_19B78[16] = {
    0, 0, (void *)ControlTag_Destroy, (void *)Picture_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Picture_Draw, (void *)Pane_EndClip, (void *)Picture_GetLocalRect, (void *)ControlTag_Refresh
};
void *lbl_1_data_19BB8[10] = {
    0, 0, (void *)LeagueRoster_FindRotation, (void *)LeagueRoster_Destroy, (void *)LeagueRoster_GetPlayerId,
    (void *)fn_1_107B9C, (void *)LeagueRoster_GetSlot, (void *)fn_1_107BC0, (void *)LeagueRoster_Refresh, 0
};
void *lbl_1_data_19BE0[8] = {
    0, 0, (void *)SeasonRoster_FindRotation, (void *)SeasonRoster_Destroy, (void *)SeasonRoster_GetPlayerId,
    (void *)SeasonRoster_CountPlayers, (void *)SeasonRoster_GetSlot, (void *)fn_1_107A1C
};
void *lbl_1_data_19C00[8] = {
    0, 0, (void *)fn_1_107F84, (void *)RosterList_Destroy, (void *)RosterList_GetPlayerId,
    (void *)RosterList_CountPlayers, (void *)RosterList_GetSlot, (void *)fn_1_107E2C
};
