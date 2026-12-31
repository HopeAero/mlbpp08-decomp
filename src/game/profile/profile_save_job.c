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
extern void WindowBox_SetScale(void *, f32, f32);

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

extern u32 lbl_1_bss_8310;

extern void Memory_Delete(void*);
#pragma cplusplus on
class VObj10E738 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74();
    virtual void vf78(s32);
    u8 pad4[0x64];
    s32 unk68;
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
#pragma cplusplus reset
extern void *ProfileTable_Create(void *);
extern void *Memory_NewInHeap(s32, s32);
extern void *memset(void *, int, u32);
extern void* Task_Start(void*, void*, s32);

typedef struct Unk10D45C {
    u8 pad0[0x8];
    u16 unk8[12];
} Unk10D45C;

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

extern void fn_800224D4(void *, int);
#pragma use_lmw_stmw on
#pragma dont_inline on

#pragma dont_inline reset
#pragma use_lmw_stmw reset

#pragma scheduling off

extern void *Memory_NewArrayInHeap(s32, s32);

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

extern void *memset(void *, int, u32);
extern void Save_UnpackFields(void *, char *, void *);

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
extern "C" void *memset(void *, int, unsigned long);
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

#pragma scheduling on

#pragma scheduling reset

#pragma opt_propagation off

#pragma opt_propagation reset

#pragma scheduling reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma optimize_for_size on

#pragma optimize_for_size reset
void ProfileRecord_SetUsed(void *, s32);

/* one record of the table */
void *ProfileRecord_Destroy(void *, s32);
s32 ProfileRecord_GetSlot(void *);
void ProfileRecord_SetSlot(void *, s32);
void *ProfileRecord_GetName(void *);
void ProfileRecord_SetName(Unk10D45C *, u16 *);
s32 ProfileRecord_IsUsed(void *);
void fn_1_10D50C(void *, u8);
s32 fn_1_10D514(void *);
u16 ProfileRecord_GetTeamPlayCount(u8 *, s32);
void ProfileRecord_SetTeamPlayCount(u8 *, s32, u16);
u8 *ProfileRecord_GetVersusRecord(u8 *, s32);
u8 *ProfileRecord_GetTotalRecord(u8 *);
u8 *ProfileRecord_GetCpuRecord(u8 *);
u8 *ProfileRecord_GetFilteredVersusRecord(u8 *, s32);
u8 *ProfileRecord_GetFilteredTotalRecord(u8 *);
u8 *ProfileRecord_GetFilteredCpuRecord(u8 *);
s32 ProfileRecord_GetStatsBlock(s32);
u8 *ProfileRecord_GetTeamStats(u8 *, s32);
/* the table */
void *ProfileTable_Create(void *);
void *ProfileTable_GetRecord(s32);
void ProfileTable_SetSideSlot(s32, s32);
int ProfileTable_GetSideRecord(s32);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

/* Creates and attaches the singleton save job used to load and save player profiles. */
void *ProfileSaveJob_Start(void *arg0) {
    extern void* lbl_1_bss_8318[];
    extern void *lbl_1_data_1A0D8[];
    extern void SaveJob_Create(void *);
    u8 *p;
    if (lbl_1_bss_8318[0] != 0) {
        return lbl_1_bss_8318[0];
    }
    p = (u8 *)Memory_NewInHeap(0x6C, 1);
    if (p != 0) {
        SaveJob_Create(p);
        *(void **)p = ((u8 *)lbl_1_data_1A0D8);
        lbl_1_bss_8318[0] = 0;
        *(s32 *)(p + 0x68) = 0;
        *(s32 *)(p + 0x3C) = 0xC;
        *(void **)(p + 0x68) = Memory_NewArrayInHeap(0x426C, 1);
        memset(*(void **)(p + 0x68), 0, 0x426C);
        *(void **)(p + 0x40) = *(void **)(p + 0x68);
        *(s32 *)(p + 0x44) = 0x426C;
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
        lbl_1_bss_8318[0] = p;
    }
    return p;
}

#pragma dont_inline reset
extern void Memory_DeleteArray(void *);
extern void SaveJob_Destroy(void *, s32);
extern void *lbl_1_data_1A0D8[];
/* Destroys the profile save job and frees its save data buffer. */
void *ProfileSaveJob_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        M2C_FIELD(arg0, void **, 0) = ((u8 *)lbl_1_data_1A0D8);
        if (M2C_FIELD(arg0, void **, 0x68) != 0) {
            Memory_DeleteArray(M2C_FIELD(arg0, void **, 0x68));
            M2C_FIELD(arg0, void **, 0x68) = 0;
        }
        SaveJob_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Requests removal of the active profile save job task. */
void ProfileSaveJob_Stop(void) {
    extern void* lbl_1_bss_8318[];
    extern void fn_800224D4(void*, int);
    if (lbl_1_bss_8318[0] != 0) {
        fn_800224D4(lbl_1_bss_8318[0], 1);
    }
}

extern void SaveJob_Release(void);

/* Clears the active profile save job pointer when the task shuts down. */
void ProfileSaveJob_OnStop(void) {
    extern void* lbl_1_bss_8318[];
    extern void SaveJob_Release(void);
    SaveJob_Release();
    lbl_1_bss_8318[0] = 0;
}

void* ProfileSaveJob_GetCurrent(void);
extern void* lbl_1_bss_8318[];
/* Returns the currently active profile save job task. */
void* ProfileSaveJob_GetCurrent(void) { return lbl_1_bss_8318[0]; }

/* State of the bit packer: one value and its bit width per entry, 0xFF ends the widths. */
typedef struct BitPacker8300 {
    s32 count;
    s32 unk4;
    u8 *values;
    u8 *widths;
    s32 unk10;
    s32 unk14;
} BitPacker8300;
/* masks of 0 to 7 bits */
typedef struct BitMasks10E99C { u32 mask[8]; } BitMasks10E99C;
extern BitMasks10E99C lbl_1_data_1A0B8;
extern void ProfileSaveJob_WriteRecordFields(void *);
extern s32 Save_PackFields(u8 *, u8 *, u8 *);
#pragma cplusplus on
/* Packs all profiles into the save job's internal buffer before writing to storage. */
extern "C" void ProfileSaveJob_SaveBuffer(VObj10E738 *arg0) { arg0->vf78(arg0->unk68); }

#pragma cplusplus off
#pragma opt_propagation off
extern void ProfileSaveJob_BuildFieldWidths(s32);
extern void ProfileSaveJob_ReadRecordFields(void *);
extern void Save_UnpackFields(void *, char *, void *);

#pragma dont_inline on
s32 lbl_1_bss_8300 = 0;  /* entries */
s32 lbl_1_bss_8304 = 0;  /* read position */
u8 *lbl_1_bss_8308 = 0;  /* values */
u8 *lbl_1_bss_830C = 0;  /* widths */
u32 lbl_1_bss_8310 = 0;
s32 lbl_1_bss_8314 = 0;  /* total bits */

void ProfileSaveJob_UnpackBuffer(u8 *arg0) {
    void *src = *(void **)(arg0 + 0x68);
    s32 i;
    lbl_1_bss_8314 = 0;
    lbl_1_bss_8304 = 0;
    lbl_1_bss_8300 = 0;
    lbl_1_bss_8308 = (u8 *)Memory_NewArrayInHeap(20000, 1);
    lbl_1_bss_830C = (u8 *)Memory_NewArrayInHeap(20000, 1);
    lbl_1_bss_830C[0] = 3;
    lbl_1_bss_8300 = 1;
    lbl_1_bss_8314 += 3;
    ProfileSaveJob_BuildFieldWidths(5);
    lbl_1_bss_830C[lbl_1_bss_8300] = 0xFF;
    lbl_1_bss_8314 += 0xFF;
    Save_UnpackFields(src, (char *)lbl_1_bss_8308, lbl_1_bss_830C);
    ProfileTable_SetSideSlot(0, lbl_1_bss_8308[lbl_1_bss_8304++]);
    for (i = 0; i < 5; i++) {
        ProfileSaveJob_ReadRecordFields(ProfileTable_GetRecord(i));
    }
    if (lbl_1_bss_8308 != 0) {
        Memory_DeleteArray(lbl_1_bss_8308);
        lbl_1_bss_8308 = 0;
    }
    if (lbl_1_bss_830C != 0) {
        Memory_DeleteArray(lbl_1_bss_830C);
        lbl_1_bss_830C = 0;
    }
    lbl_1_bss_8304 = 0;
}

#pragma dont_inline on
/* Unpacks all five profiles from a raw save block into the global profile table. */
void ProfileSaveJob_UnpackAll(void *src) {
    s32 i;
    lbl_1_bss_8314 = 0;
    lbl_1_bss_8304 = 0;
    lbl_1_bss_8300 = 0;
    lbl_1_bss_8308 = (u8 *)Memory_NewArrayInHeap(20000, 1);
    lbl_1_bss_830C = (u8 *)Memory_NewArrayInHeap(20000, 1);
    lbl_1_bss_830C[0] = 3;
    lbl_1_bss_8300 = 1;
    lbl_1_bss_8314 += 3;
    ProfileSaveJob_BuildFieldWidths(5);
    lbl_1_bss_830C[lbl_1_bss_8300] = 0xFF;
    lbl_1_bss_8314 += 0xFF;
    Save_UnpackFields(src, (char *)lbl_1_bss_8308, lbl_1_bss_830C);
    ProfileTable_SetSideSlot(0, lbl_1_bss_8308[lbl_1_bss_8304++]);
    for (i = 0; i < 5; i++) {
        ProfileSaveJob_ReadRecordFields(ProfileTable_GetRecord(i));
    }
    if (lbl_1_bss_8308 != 0) {
        Memory_DeleteArray(lbl_1_bss_8308);
        lbl_1_bss_8308 = 0;
    }
    if (lbl_1_bss_830C != 0) {
        Memory_DeleteArray(lbl_1_bss_830C);
        lbl_1_bss_830C = 0;
    }
    lbl_1_bss_8304 = 0;
}
#pragma dont_inline reset

#pragma dont_inline reset
#pragma opt_propagation reset
/* A value cut to `bits` bits, added to the list with its width. */
static inline void AddValue10E99C(u32 value, u8 *values, u8 *widths, s32 bits) {
    BitMasks10E99C masks = lbl_1_data_1A0B8;

    while (bits >= 8) {
        values[lbl_1_bss_8300] = value;
        bits = bits - 8;
        value >>= 8;
        widths[lbl_1_bss_8300] = 8;
        lbl_1_bss_8300++;
        lbl_1_bss_8314 += 8;
    }
    if (bits != 0) {
        values[lbl_1_bss_8300] = value & masks.mask[bits];
        widths[lbl_1_bss_8300] = bits;
        lbl_1_bss_8300++;
        lbl_1_bss_8314 += bits;
    }
}

/* The same for a value that is known to fit in one piece. */
static inline void AddSmall10E99C(u32 value, u8 *values, u8 *widths, u8 bits) {
    values[lbl_1_bss_8300] = value & lbl_1_data_1A0B8.mask[bits];
    widths[lbl_1_bss_8300] = bits;
    lbl_1_bss_8300++;
    lbl_1_bss_8314 += bits;
}

/* Packs the five records into the save block `out`. */
void ProfileSaveJob_PackAll(void *unused, u8 *out) {
    s32 i;
    void *record;

    lbl_1_bss_8314 = 0;
    memset(out, 0, 0x426C);
    lbl_1_bss_8304 = 0;
    lbl_1_bss_8300 = 0;
    lbl_1_bss_8308 = (u8 *)Memory_NewArrayInHeap(20000, 1);
    lbl_1_bss_830C = (u8 *)Memory_NewArrayInHeap(20000, 1);
    record = (void *)ProfileTable_GetSideRecord(lbl_1_bss_8310);
    if (record != 0) {
        AddSmall10E99C(ProfileRecord_GetSlot(record), lbl_1_bss_8308, lbl_1_bss_830C, 3);
    } else {
        AddValue10E99C(5, lbl_1_bss_8308, lbl_1_bss_830C, 3);
    }
    for (i = 0; i < 5; i++) {
        ProfileSaveJob_WriteRecordFields(ProfileTable_GetRecord(i));
    }
    lbl_1_bss_830C[lbl_1_bss_8300] = 0xFF;
    Save_PackFields(lbl_1_bss_8308, out, lbl_1_bss_830C);
    if (lbl_1_bss_8308 != 0) {
        Memory_DeleteArray(lbl_1_bss_8308);
        lbl_1_bss_8308 = 0;
    }
    if (lbl_1_bss_830C != 0) {
        Memory_DeleteArray(lbl_1_bss_830C);
        lbl_1_bss_830C = 0;
    }
    lbl_1_bss_8304 = 0;
}

/* Packs a single player profile record into a compact save buffer. */
void ProfileSaveJob_PackOne(u8 *arg0, void *arg1) {
    lbl_1_bss_8314 = 0;
    lbl_1_bss_8304 = 0;
    lbl_1_bss_8300 = 0;
    lbl_1_bss_8308 = (u8 *)Memory_NewArrayInHeap(20000, 1);
    lbl_1_bss_830C = (u8 *)Memory_NewArrayInHeap(20000, 1);
    ProfileSaveJob_WriteRecordFields(arg1);
    lbl_1_bss_830C[lbl_1_bss_8300] = 0xFF;
    Save_PackFields(lbl_1_bss_8308, arg0, lbl_1_bss_830C);
    if (lbl_1_bss_8308 != 0) {
        Memory_DeleteArray(lbl_1_bss_8308);
        lbl_1_bss_8308 = 0;
    }
    if (lbl_1_bss_830C != 0) {
        Memory_DeleteArray(lbl_1_bss_830C);
        lbl_1_bss_830C = 0;
    }
    lbl_1_bss_8304 = 0;
}

#pragma cplusplus off
#pragma opt_propagation off
/* Unpacks a single player profile record from a compact save buffer. */
void ProfileSaveJob_UnpackOne(u8 *arg0, void *arg1) {
    extern void ProfileSaveJob_BuildFieldWidths(s32);
    extern void ProfileSaveJob_ReadRecordFields(void *);
    extern void Save_UnpackFields(void *, char *, void *);
    lbl_1_bss_8314 = 0;
    lbl_1_bss_8304 = 0;
    lbl_1_bss_8300 = 0;
    lbl_1_bss_8308 = (u8 *)Memory_NewArrayInHeap(20000, 1);
    lbl_1_bss_830C = (u8 *)Memory_NewArrayInHeap(20000, 1);
    lbl_1_bss_8300 = 0;
    ProfileSaveJob_BuildFieldWidths(1);
    lbl_1_bss_830C[lbl_1_bss_8300] = 0xFF;
    lbl_1_bss_8314 += 0xFF;
    Save_UnpackFields(arg0, (char *)lbl_1_bss_8308, lbl_1_bss_830C);
    ProfileSaveJob_ReadRecordFields(arg1);
    if (lbl_1_bss_8308 != 0) {
        Memory_DeleteArray(lbl_1_bss_8308);
        lbl_1_bss_8308 = 0;
    }
    if (lbl_1_bss_830C != 0) {
        Memory_DeleteArray(lbl_1_bss_830C);
        lbl_1_bss_830C = 0;
    }
    lbl_1_bss_8304 = 0;
}

#pragma opt_propagation reset
#pragma cplusplus reset
#pragma opt_propagation reset
#pragma cplusplus reset
#pragma cplusplus reset
/* A record of batting and pitching results: the numbers stored for one of the five places. */
typedef struct Split10ED3C {
    u32 total;
    u16 result[14];
    u16 zone[5][5];
} Split10ED3C;
typedef struct Pair10ED3C {
    u32 a;
    u32 b;
} Pair10ED3C;
typedef struct Pitch10ED3C {
    u32 total;
    u32 result[9];
    u32 zone[2][3];
} Pitch10ED3C;
typedef struct Record10ED3C {
    Split10ED3C batting[2][7];
    u32 unk498;
    u32 unk49C;
    Pair10ED3C unk4A0[2];
    Pitch10ED3C pitching[2][5];
    struct { u16 a, b, c, d; } unk730[6];
    u16 unk760[10];
    u16 unk774;
    u16 unk776;
    u16 unk778;
    u16 unk77A;
    u16 unk77C;
    u16 unk77E;
    u16 unk780;
    u16 unk782;
} Record10ED3C;
typedef struct Rival10ED3C {
    u16 win;
    u16 lose;
    u16 draw;
    u16 unk6;
    u16 unk8;
    u16 unkA;
    u16 unkC;
    u16 unkE;
    u16 unk10;
    u16 unk12;
    u16 unk14;
    u16 unk16;
    u16 unk18;
    u16 unk1A;
    u16 unk1C;
    u16 unk1E;
    u16 unk20;
    u16 unk22;
    u16 unk24;
    u16 unk26;
    u32 unk28;
    u16 unk2C;
    u16 unk2E;
    u16 unk30;
    u16 unk32;
    u16 unk34;
    u16 unk36;
    u16 unk38;
    u16 unk3A;
    u16 unk3C;
    u16 unk3E;
    u16 unk40;
    u16 unk42;
} Rival10ED3C;
void ProfileSaveJob_AppendBits(u32 value, u8 *values, u8 *widths, u8 bits);
#define PUT(v, n) ProfileSaveJob_AppendBits(v, lbl_1_bss_8308, lbl_1_bss_830C, n)

/* Writes one record as a list of values and widths. */
#pragma c99 on
#pragma use_lmw_stmw on
/* Serializes all fields of one player profile into the bit-packer staging buffers. */
void ProfileSaveJob_WriteRecordFields(void *self) {
    Record10ED3C *rec;
    Rival10ED3C *rival;

    PUT(ProfileRecord_IsUsed(self), 1);
    PUT(ProfileRecord_GetSlot(self), 3);
    PUT(fn_1_10D514(self), 7);
    for (s32 n = 0; n < 11; n++) {
        PUT(((u16 *)ProfileRecord_GetName(self))[n], 16);
    }
    PUT(((u16 *)ProfileRecord_GetTotalRecord(self))[0], 14);
    PUT(((u16 *)ProfileRecord_GetTotalRecord(self))[1], 14);
    PUT(((u16 *)ProfileRecord_GetTotalRecord(self))[2], 14);
    PUT(((u16 *)ProfileRecord_GetCpuRecord(self))[0], 14);
    PUT(((u16 *)ProfileRecord_GetCpuRecord(self))[1], 14);
    PUT(((u16 *)ProfileRecord_GetCpuRecord(self))[2], 14);
    for (u32 kind = 0; kind < 5; kind++) {
        PUT(((u16 *)ProfileRecord_GetVersusRecord(self, kind))[0], 14);
        PUT(((u16 *)ProfileRecord_GetVersusRecord(self, kind))[1], 14);
        PUT(((u16 *)ProfileRecord_GetVersusRecord(self, kind))[2], 14);
    }
    PUT(((u16 *)ProfileRecord_GetFilteredTotalRecord(self))[0], 14);
    PUT(((u16 *)ProfileRecord_GetFilteredTotalRecord(self))[1], 14);
    PUT(((u16 *)ProfileRecord_GetFilteredTotalRecord(self))[2], 14);
    PUT(((u16 *)ProfileRecord_GetFilteredCpuRecord(self))[0], 14);
    PUT(((u16 *)ProfileRecord_GetFilteredCpuRecord(self))[1], 14);
    PUT(((u16 *)ProfileRecord_GetFilteredCpuRecord(self))[2], 14);
    for (u32 kind = 0; kind < 5; kind++) {
        PUT(((u16 *)ProfileRecord_GetFilteredVersusRecord(self, kind))[0], 14);
        PUT(((u16 *)ProfileRecord_GetFilteredVersusRecord(self, kind))[1], 14);
        PUT(((u16 *)ProfileRecord_GetFilteredVersusRecord(self, kind))[2], 14);
    }
    rec = (Record10ED3C *)ProfileRecord_GetStatsBlock((s32)self);
    for (u32 type = 0; type < 2; type++) {
        for (u32 place = 0; place < 7; place++) {
            PUT(rec->batting[type][place].total, 17);
            for (u32 result = 0; result < 14; result++) {
                PUT(rec->batting[type][place].result[result], 14);
            }
            for (u32 row = 0; row < 5; row++) {
                for (u32 i = 0; i < 5; i++) {
                    PUT(rec->batting[type][place].zone[row][i], 14);
                }
            }
        }
    }
    PUT(rec->unk498, 17);
    PUT(rec->unk49C, 17);
    for (u32 i = 0; i < 2; i++) {
        PUT(rec->unk4A0[i].a, 17);
        PUT(rec->unk4A0[i].b, 17);
    }
    for (u32 i = 0; i < 2; i++) {
        for (u32 row = 0; row < 5; row++) {
            PUT(rec->pitching[i][row].total, 17);
            for (u32 place = 0; place < 9; place++) {
                PUT(rec->pitching[i][row].result[place], 17);
            }
            for (u32 place = 0; place < 2; place++) {
                for (u32 type = 0; type < 3; type++) {
                    PUT(rec->pitching[i][row].zone[place][type], 17);
                }
            }
        }
    }
    for (u32 i = 0; i < 6; i++) {
        PUT(rec->unk730[i].a, 14);
        PUT(rec->unk730[i].b, 14);
        PUT(rec->unk730[i].c, 14);
    }
    for (u32 i = 0; i < 10; i++) {
        PUT(rec->unk760[i], 14);
    }
    PUT(rec->unk774, 14);
    PUT(rec->unk776, 14);
    PUT(rec->unk778, 14);
    PUT(rec->unk77A, 14);
    PUT(rec->unk77C, 14);
    PUT(rec->unk77E, 14);
    PUT(rec->unk780, 14);
    PUT(rec->unk782, 14);
    for (u32 i = 1; i <= 32; i++) {
        rival = (Rival10ED3C *)ProfileRecord_GetTeamStats(self, i);
        PUT(rival->win, 14);
        PUT(rival->lose, 14);
        PUT(rival->draw, 14);
        PUT(rival->unk8, 14);
        PUT(rival->unkA, 14);
        PUT(rival->unkC, 14);
        PUT(rival->unkE, 14);
        PUT(rival->unk10, 14);
        PUT(rival->unk12, 14);
        PUT(rival->unk14, 14);
        PUT(rival->unk16, 14);
        PUT(rival->unk18, 14);
        PUT(rival->unk1A, 14);
        PUT(rival->unk1C, 14);
        PUT(rival->unk1E, 14);
        PUT(rival->unk20, 14);
        PUT(rival->unk22, 14);
        PUT(rival->unk24, 14);
        PUT(rival->unk28, 17);
        PUT(rival->unk2C, 14);
        PUT(rival->unk2E, 14);
        PUT(rival->unk30, 14);
        PUT(rival->unk32, 14);
        PUT(rival->unk34, 14);
        PUT(rival->unk36, 14);
        PUT(rival->unk38, 14);
        PUT(rival->unk3A, 14);
        PUT(rival->unk3C, 14);
        PUT(rival->unk3E, 14);
        PUT(rival->unk40, 14);
    }
    for (u32 i = 1; i <= 32; i++) {
        PUT(ProfileRecord_GetTeamPlayCount(self, i), 14);
    }
}
#pragma use_lmw_stmw reset
#pragma c99 reset
/* Adds one value of the given width to the list, split in pieces of eight bits. */
static inline void AddWidth10F600(s32 bits) {
    while (bits > 8) {
        bits -= 8;
        lbl_1_bss_830C[lbl_1_bss_8300++] = 8;
        lbl_1_bss_8314 += 8;
    }
    if (bits > 0) {
        lbl_1_bss_830C[lbl_1_bss_8300++] = bits;
        lbl_1_bss_8314 += bits;
    }
}

/* The widths of all the values of `count` records, in the order ProfileSaveJob_WriteRecordFields writes them. */
#pragma c99 on
#pragma function_align 4
#pragma use_lmw_stmw on
/* Adds one value of the given width to the list, split in pieces of eight bits. */
static inline void AddWidth10F600_r10F600(s32 bits) {
    while (bits > 8) {
        bits -= 8;
        lbl_1_bss_830C[lbl_1_bss_8300++] = 8;
        lbl_1_bss_8314 += 8;
    }
    if (bits > 0) {
        lbl_1_bss_830C[lbl_1_bss_8300++] = bits;
    }
    lbl_1_bss_8314 += bits;
}

/* The widths of all the values of `count` records, in the order ProfileSaveJob_WriteRecordFields writes them. */
#pragma c99 on
#pragma function_align 4
#pragma use_lmw_stmw on
/* Builds the bit-width descriptor table needed to unpack a given number of profiles. */
void ProfileSaveJob_BuildFieldWidths(s32 count) {
    u32 i, record;
    for (record = 0; record < count; record++) {
        AddWidth10F600_r10F600(1);
        AddWidth10F600_r10F600(3);
        AddWidth10F600_r10F600(7);
        for (i = 0; i < 11; i++) {
            AddWidth10F600_r10F600(16);
        }
        for (i = 0; i < 6; i++) {
            AddWidth10F600_r10F600(14);
        }
        for (i = 0; i < 5; i++) {
            for (u32 j = 0; j < 3; j++) {
                AddWidth10F600_r10F600(14);
            }
        }
        for (i = 0; i < 6; i++) {
            AddWidth10F600_r10F600(14);
        }
        for (i = 0; i < 5; i++) {
            for (u32 j = 0; j < 3; j++) {
                AddWidth10F600_r10F600(14);
            }
        }
        for (i = 0; i < 2; i++) {
            for (u32 j = 0; j < 7; j++) {
                AddWidth10F600_r10F600(17);
                for (u32 k = 0; k < 14; k++) {
                    AddWidth10F600_r10F600(14);
                }
                for (u32 k = 0; k < 5; k++) {
                    for (u32 m = 0; m < 5; m++) {
                        AddWidth10F600_r10F600(14);
                    }
                }
            }
        }
        for (i = 0; i < 2; i++) {
            AddWidth10F600_r10F600(17);
        }
        for (i = 0; i < 2; i++) {
            for (u32 j = 0; j < 2; j++) {
                AddWidth10F600_r10F600(17);
            }
        }
        for (i = 0; i < 2; i++) {
            for (u32 j = 0; j < 5; j++) {
                AddWidth10F600_r10F600(17);
                for (u32 k = 0; k < 9; k++) {
                    AddWidth10F600_r10F600(17);
                }
                for (u32 k = 0; k < 2; k++) {
                    for (u32 m = 0; m < 3; m++) {
                        AddWidth10F600_r10F600(17);
                    }
                }
            }
        }
        for (i = 0; i < 6; i++) {
            for (u32 j = 0; j < 3; j++) {
                AddWidth10F600_r10F600(14);
            }
        }
        for (i = 0; i < 10; i++) {
            AddWidth10F600_r10F600(14);
        }
        for (i = 0; i < 8; i++) {
            AddWidth10F600_r10F600(14);
        }
        for (i = 1; i <= 32; i++) {
            for (u32 j = 0; j < 18; j++) {
                AddWidth10F600_r10F600(14);
            }
            AddWidth10F600_r10F600(17);
            for (u32 j = 0; j < 11; j++) {
                AddWidth10F600_r10F600(14);
            }
        }
        for (i = 1; i <= 32; i++) {
            AddWidth10F600_r10F600(14);
        }
    }
}
#pragma use_lmw_stmw reset
#pragma function_align reset
#pragma c99 reset
#pragma use_lmw_stmw reset
#pragma function_align reset
#pragma c99 reset
/* Values of the list read back: one, two or three bytes. */
static inline u8 Read8_11048C(void) {
    return lbl_1_bss_8308[lbl_1_bss_8304++];
}

static inline u16 Read16_11048C(void) {
    u8 *p = &lbl_1_bss_8308[lbl_1_bss_8304];
    lbl_1_bss_8304 += 2;
    return p[0] + (p[1] << 8);
}

static inline u32 Read24_11048C(void) {
    u8 *p = &lbl_1_bss_8308[lbl_1_bss_8304];
    lbl_1_bss_8304 += 3;
    return p[0] + (p[1] << 8) + (p[2] << 16);
}

/* Fills one record from the list of values, in the order ProfileSaveJob_WriteRecordFields writes them. */
#pragma c99 on
#pragma function_align 4
/* Deserializes all fields of one player profile from the unpacked staging buffer. */
void ProfileSaveJob_ReadRecordFields(void *self) {
    Record10ED3C *rec;
    Rival10ED3C *rival;
    u16 *three;
    u16 name[11];

    ProfileRecord_SetUsed(self, Read8_11048C() != 0);
    ProfileRecord_SetSlot(self, Read8_11048C());
    fn_1_10D50C(self, Read8_11048C());
    for (s32 n = 0; n < 11; n++) {
        name[n] = Read16_11048C();
    }
    ProfileRecord_SetName(self, name);
    three = (u16 *)ProfileRecord_GetTotalRecord(self);
    three[0] = Read16_11048C();
    three[1] = Read16_11048C();
    three[2] = Read16_11048C();
    three = (u16 *)ProfileRecord_GetCpuRecord(self);
    three[0] = Read16_11048C();
    three[1] = Read16_11048C();
    three[2] = Read16_11048C();
    for (u32 kind = 0; kind < 5; kind++) {
        three = (u16 *)ProfileRecord_GetVersusRecord(self, kind);
        three[0] = Read16_11048C();
        three[1] = Read16_11048C();
        three[2] = Read16_11048C();
    }
    three = (u16 *)ProfileRecord_GetFilteredTotalRecord(self);
    three[0] = Read16_11048C();
    three[1] = Read16_11048C();
    three[2] = Read16_11048C();
    three = (u16 *)ProfileRecord_GetFilteredCpuRecord(self);
    three[0] = Read16_11048C();
    three[1] = Read16_11048C();
    three[2] = Read16_11048C();
    for (u32 kind = 0; kind < 5; kind++) {
        three = (u16 *)ProfileRecord_GetFilteredVersusRecord(self, kind);
        three[0] = Read16_11048C();
        three[1] = Read16_11048C();
        three[2] = Read16_11048C();
    }
    rec = (Record10ED3C *)ProfileRecord_GetStatsBlock((s32)self);
    for (u32 type = 0; type < 2; type++) {
        for (u32 place = 0; place < 7; place++) {
            rec->batting[type][place].total = Read24_11048C();
            for (u32 result = 0; result < 14; result++) {
                rec->batting[type][place].result[result] = Read16_11048C();
            }
            for (u32 row = 0; row < 5; row++) {
                for (u32 i = 0; i < 5; i++) {
                    rec->batting[type][place].zone[row][i] = Read16_11048C();
                }
            }
        }
    }
    rec->unk498 = Read24_11048C();
    rec->unk49C = Read24_11048C();
    for (u32 i = 0; i < 2; i++) {
        rec->unk4A0[i].a = Read24_11048C();
        rec->unk4A0[i].b = Read24_11048C();
    }
    for (u32 i = 0; i < 2; i++) {
        for (u32 row = 0; row < 5; row++) {
            rec->pitching[i][row].total = Read24_11048C();
            for (u32 place = 0; place < 9; place++) {
                rec->pitching[i][row].result[place] = Read24_11048C();
            }
            for (u32 place = 0; place < 2; place++) {
                for (u32 type = 0; type < 3; type++) {
                    rec->pitching[i][row].zone[place][type] = Read24_11048C();
                }
            }
        }
    }
    for (u32 i = 0; i < 6; i++) {
        rec->unk730[i].a = Read16_11048C();
        rec->unk730[i].b = Read16_11048C();
        rec->unk730[i].c = Read16_11048C();
    }
    for (u32 i = 0; i < 10; i++) {
        rec->unk760[i] = Read16_11048C();
    }
    rec->unk774 = Read16_11048C();
    rec->unk776 = Read16_11048C();
    rec->unk778 = Read16_11048C();
    rec->unk77A = Read16_11048C();
    rec->unk77C = Read16_11048C();
    rec->unk77E = Read16_11048C();
    rec->unk780 = Read16_11048C();
    rec->unk782 = Read16_11048C();
    for (u32 i = 1; i <= 32; i++) {
        rival = (Rival10ED3C *)ProfileRecord_GetTeamStats(self, i);
        rival->win = Read16_11048C();
        rival->lose = Read16_11048C();
        rival->draw = Read16_11048C();
        rival->unk8 = Read16_11048C();
        rival->unkA = Read16_11048C();
        rival->unkC = Read16_11048C();
        rival->unkE = Read16_11048C();
        rival->unk10 = Read16_11048C();
        rival->unk12 = Read16_11048C();
        rival->unk14 = Read16_11048C();
        rival->unk16 = Read16_11048C();
        rival->unk18 = Read16_11048C();
        rival->unk1A = Read16_11048C();
        rival->unk1C = Read16_11048C();
        rival->unk1E = Read16_11048C();
        rival->unk20 = Read16_11048C();
        rival->unk22 = Read16_11048C();
        rival->unk24 = Read16_11048C();
        rival->unk28 = Read24_11048C();
        rival->unk2C = Read16_11048C();
        rival->unk2E = Read16_11048C();
        rival->unk30 = Read16_11048C();
        rival->unk32 = Read16_11048C();
        rival->unk34 = Read16_11048C();
        rival->unk36 = Read16_11048C();
        rival->unk38 = Read16_11048C();
        rival->unk3A = Read16_11048C();
        rival->unk3C = Read16_11048C();
        rival->unk3E = Read16_11048C();
        rival->unk40 = Read16_11048C();
    }
    for (u32 i = 1; i <= 32; i++) {
        ProfileRecord_SetTeamPlayCount(self, i, Read16_11048C());
    }
}
#pragma function_align reset
#pragma c99 reset

#undef PUT

#pragma function_align 4
#pragma use_lmw_stmw on
#pragma legacy_struct_alignment on
typedef struct P11173C { s32 a, b; } P11173C;
typedef struct Table11173C_1 { u8 v[26]; } Table11173C_1;
__declspec(section ".rodata") static Table11173C_1 lbl_1_rodata_F0E8 = { {1, 3, 7, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 0xFF} };
/* Reads only the 11-character name from a packed single-profile save buffer. */
void ProfileSaveJob_ReadNameFromPacked(void *self, u16 *out) {
    Table11173C_1 key = lbl_1_rodata_F0E8;
    P11173C buf[32] __attribute__((aligned(8))) = {0};
    u8 *p = (u8 *)buf;
    Save_UnpackFields(self, (char *)buf, key.v);
    out[0] = p[3] + (p[4] << 8);
    out[1] = p[5] + (p[6] << 8);
    out[2] = p[7] + (p[8] << 8);
    out[3] = p[9] + (p[10] << 8);
    out[4] = p[11] + (p[12] << 8);
    out[5] = p[13] + (p[14] << 8);
    out[6] = p[15] + (p[16] << 8);
    out[7] = p[17] + (p[18] << 8);
    out[8] = p[19] + (p[20] << 8);
    out[9] = p[21] + (p[22] << 8);
    out[10] = p[23] + (p[24] << 8);

}
#pragma legacy_struct_alignment reset
#pragma use_lmw_stmw reset
#pragma function_align reset

void ProfileSaveJob_AppendBits(u32 value, u8 *values, u8 *widths, u8 bits);

#pragma use_lmw_stmw on
/* Splits a multi-bit integer into byte-sized chunks for the profile bit-packer. */
void ProfileSaveJob_AppendBits(u32 value, u8 *values, u8 *widths, u8 bits) {
    extern BitMasks10E99C lbl_1_data_1A0B8;
    BitMasks10E99C masks = lbl_1_data_1A0B8;

    while (bits >= 8) {
        values[lbl_1_bss_8300] = value;
        bits = bits - 8;
        value >>= 8;
        widths[lbl_1_bss_8300] = 8;
        lbl_1_bss_8300++;
        lbl_1_bss_8314 += 8;
    }
    if (bits != 0) {
        values[lbl_1_bss_8300] = value & masks.mask[bits];
        widths[lbl_1_bss_8300] = bits;
        lbl_1_bss_8300++;
        lbl_1_bss_8314 += bits;
    }
}
#pragma use_lmw_stmw reset

#pragma opt_propagation reset
#pragma cplusplus reset

#pragma cplusplus reset

extern void SaveJob_CancelCheck(void);
extern void SaveJob_Close(void);
extern void SaveJob_Open(void);
extern void SaveJob_OpenForCheck(void);
extern void SaveJob_Read(void);
extern void SaveJob_ResumeCheck(void);
extern void SaveJob_StartCheck(void);
extern void SaveJob_StartRead(void);
extern void SaveJob_StartWrite(void);
extern void SaveJob_Update(void);
extern void SaveJob_UpdateCheck(void);
extern void SaveJob_Write(void);
extern void fn_1_2E978(void);
extern void fn_1_2EA00(void);
extern void fn_1_2EA04(void);
extern void fn_1_2EA08(void);
extern void fn_1_2EA0C(void);
extern void fn_1_2EA14(void);
extern void fn_1_2EA44(void);
extern void fn_1_2EA54(void);
extern void fn_1_2EA5C(void);
extern void SaveJob_OnWriteDone(void);
extern void UpdateTask_TryCast(void);
extern void UpdateTask_OnMessage(void);
const u8 lbl_1_rodata_F108[56] = {
    0, 238, 0, 252, 1, 17, 1, 0, 0, 0, 1, 15, 1, 10, 0, 0, 0, 232, 0, 252, 1, 4, 1, 9, 0, 0, 0, 223, 0, 252, 1, 15,
    0, 252, 0, 0, 0, 254, 1, 3, 0, 252, 1, 9, 1, 2, 1, 0, 1, 14, 0, 8, 255, 255, 0, 0
};
const u8 lbl_1_rodata_F140[40] = {
    0, 223, 1, 0, 1, 7, 1, 0, 1, 15, 1, 0, 0, 0, 1, 15, 1, 3, 1, 4, 1, 14, 0, 0, 1, 1, 1, 4, 1, 7, 1, 0, 0, 8, 255,
    255, 0, 0, 0, 0
};
const u8 lbl_1_rodata_F168[16] = { 0, 233, 1, 10, 0, 0, 0, 225, 1, 4, 1, 7, 1, 0, 255, 255 };
const u8 lbl_1_rodata_F178[16] = { 0, 232, 1, 20, 0, 0, 0, 225, 1, 4, 1, 7, 1, 0, 255, 255 };
const u8 lbl_1_rodata_F188[48] = {
    0, 238, 1, 0, 1, 7, 1, 0, 0, 254, 1, 15, 0, 0, 1, 11, 1, 13, 1, 10, 1, 1, 1, 4, 1, 7, 1, 0, 0, 0, 1, 15, 1, 10,
    0, 0, 1, 16, 1, 14, 1, 0, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_F1B8[64] = {
    0, 222, 1, 13, 1, 0, 0, 252, 1, 15, 1, 0, 0, 0, 1, 11, 1, 13, 1, 10, 1, 1, 1, 4, 1, 7, 1, 0, 0, 0, 1, 10, 1, 13,
    0, 0, 0, 254, 1, 3, 0, 252, 1, 9, 1, 2, 1, 0, 0, 0, 1, 9, 0, 252, 1, 8, 1, 0, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_F1F8[32] = {
    0, 241, 1, 4, 1, 0, 1, 18, 0, 0, 1, 11, 1, 13, 1, 10, 1, 1, 1, 4, 1, 7, 1, 0, 0, 4, 255, 255, 0, 0, 0, 0
};
const u8 lbl_1_rodata_F218[32] = {
    0, 223, 1, 0, 1, 7, 1, 0, 1, 15, 1, 0, 0, 0, 1, 11, 1, 13, 1, 10, 1, 1, 1, 4, 1, 7, 1, 0, 0, 4, 255, 255
};
const u8 lbl_1_rodata_F238[72] = {
    0, 238, 1, 0, 1, 7, 1, 0, 0, 254, 1, 15, 0, 0, 0, 252, 1, 14, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 11, 1, 13, 1,
    10, 1, 1, 1, 4, 1, 7, 1, 0, 0, 0, 1, 20, 1, 10, 1, 16, 0, 0, 1, 18, 1, 4, 1, 7, 1, 7, 0, 0, 1, 16, 1, 14, 1, 0,
    0, 8, 255, 255
};
const u8 lbl_1_rodata_F280[44] = {
    0, 235, 1, 13, 1, 10, 1, 1, 1, 4, 1, 7, 1, 0, 0, 0, 1, 18, 0, 252, 1, 14, 0, 0, 1, 16, 1, 11, 0, 255, 0, 252, 1,
    15, 1, 0, 0, 255, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_F2AC[44] = {
    0, 241, 1, 4, 1, 0, 1, 18, 0, 0, 1, 18, 1, 4, 1, 9, 1, 14, 0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 1, 7, 1, 10, 1, 14,
    1, 14, 1, 0, 1, 14, 0, 4, 255, 255
};
const u8 lbl_1_rodata_F2D8[32] = {
    0, 241, 1, 4, 1, 0, 1, 18, 0, 0, 1, 8, 1, 0, 1, 8, 1, 10, 1, 13, 1, 4, 0, 252, 1, 7, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_F2F8[48] = {
    0, 241, 1, 4, 1, 0, 1, 18, 0, 0, 0, 253, 0, 252, 1, 15, 1, 15, 1, 4, 1, 9, 1, 2, 0, 0, 1, 13, 1, 0, 0, 254, 1,
    10, 1, 13, 0, 255, 1, 14, 0, 4, 255, 255, 0, 0, 0, 0
};
const u8 lbl_1_rodata_F328[56] = {
    0, 241, 1, 4, 1, 0, 1, 18, 0, 0, 1, 11, 1, 4, 1, 15, 0, 254, 1, 3, 1, 4, 1, 9, 1, 2, 0, 0, 0, 255, 1, 4, 1, 14,
    1, 15, 1, 13, 1, 4, 0, 253, 1, 16, 1, 15, 1, 4, 1, 10, 1, 9, 0, 4, 255, 255
};
const u8 lbl_1_rodata_F360[60] = {
    0, 241, 1, 4, 1, 0, 1, 18, 0, 0, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 1, 0, 1, 13, 0, 38, 1, 14, 0, 0, 1, 2, 0, 252,
    1, 8, 1, 0, 0, 0, 1, 13, 1, 0, 0, 254, 1, 10, 1, 13, 0, 255, 1, 14, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_F39C[60] = {
    0, 241, 1, 4, 1, 0, 1, 18, 0, 0, 1, 11, 1, 4, 1, 15, 0, 254, 1, 3, 1, 0, 1, 13, 0, 38, 1, 14, 0, 0, 1, 2, 0,
    252, 1, 8, 1, 0, 0, 0, 1, 13, 1, 0, 0, 254, 1, 10, 1, 13, 0, 255, 1, 14, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_F3D8[80] = {
    0, 241, 1, 4, 1, 0, 1, 18, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 9, 1, 16, 1, 8, 0, 253, 1, 0, 1, 13, 0, 0, 1, 10,
    1, 1, 0, 0, 1, 15, 1, 4, 1, 8, 1, 0, 1, 14, 0, 0, 1, 15, 1, 0, 0, 252, 1, 8, 0, 0, 1, 18, 0, 252, 1, 14, 0, 0,
    1, 16, 1, 14, 1, 0, 0, 255, 0, 4, 255, 255
};
BitMasks10E99C lbl_1_data_1A0B8 = { { 0, 1, 3, 7, 15, 31, 63, 127 } };
void *lbl_1_data_1A0D8[32] = {
    0, 0, (void *)ProfileSaveJob_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)SaveJob_Update,
    (void *)ProfileSaveJob_OnStop, (void *)SaveJob_Write, (void *)SaveJob_StartWrite, (void *)SaveJob_Read,
    (void *)SaveJob_StartRead, (void *)fn_1_2EA5C, (void *)fn_1_2EA54, (void *)fn_1_2EA44, (void *)fn_1_2EA14,
    (void *)fn_1_2EA0C, (void *)SaveJob_Open, (void *)SaveJob_Close, (void *)ProfileSaveJob_SaveBuffer,
    (void *)SaveJob_OnWriteDone, (void *)fn_1_2EA08, (void *)fn_1_2EA04, (void *)ProfileSaveJob_UnpackBuffer,
    (void *)fn_1_2EA00, (void *)SaveJob_OpenForCheck, (void *)SaveJob_UpdateCheck, (void *)SaveJob_StartCheck,
    (void *)SaveJob_CancelCheck, (void *)SaveJob_ResumeCheck, (void *)fn_1_2E978, (void *)ProfileSaveJob_PackAll, 0
};
void * lbl_1_bss_8318[2];

extern void ProfileMatch_Destroy(void);
void *lbl_1_data_1A158[4] = {
    0, 0, (void *)ProfileMatch_Destroy, 0
};

void *gProfileTexts[18] = {
    (void *)&lbl_1_rodata_F108, (void *)&lbl_1_rodata_F140, (void *)&lbl_1_rodata_F168, (void *)&lbl_1_rodata_F178,
    (void *)&lbl_1_rodata_F188, (void *)&lbl_1_rodata_F1B8, (void *)&lbl_1_rodata_F1F8, (void *)&lbl_1_rodata_F218,
    (void *)&lbl_1_rodata_F238, (void *)&lbl_1_rodata_F280, (void *)&lbl_1_rodata_F2AC, (void *)&lbl_1_rodata_F2D8,
    (void *)&lbl_1_rodata_F2F8, (void *)&lbl_1_rodata_F328, (void *)&lbl_1_rodata_F360, (void *)&lbl_1_rodata_F39C,
    (void *)&lbl_1_rodata_F3D8, 0
};
