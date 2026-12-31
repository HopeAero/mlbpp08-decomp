/* Functions from 0x002DEA34 to 0x00330F84 of ovl_main, found by decomp-toolkit. */
#include "common.h"
extern s32 Replay_IsIdle(s32 arg0);
extern void *FeatBanner_New(void *arg0);
extern void *InningBoard_Add(void *arg0, s32 arg1, f32 arg2, f32 arg3);

typedef struct { s32 a, b, c; } Src302304;
typedef struct { s32 a, b, c, pad; } Dst302304;
static inline void Copy302304(Dst302304 *dst, const Src302304 *src) {
    dst->a = src->a;
    dst->b = src->b;
    dst->c = src->c;
}
#pragma cplusplus on
struct Base302304 {};
typedef void (Base302304::*BaseFn302304)();
struct SeqOwner41D334 { u8 pad0; };
typedef void (SeqOwner41D334::*SeqFn41D334)();
#pragma cplusplus reset
extern s32 Match_IsSeasonMode(void);
extern s32 Match_IsLeagueMode(void);
extern s32 Match_IsLifeMode(void);
#pragma cplusplus on
struct VObj2F4F00 {
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual u8 *v20();
};
inline u8 *VObj2F4F00_call20(void *o) { return ((VObj2F4F00 *)o)->v20(); }
#pragma cplusplus reset
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec4f323834;
typedef struct { u8 used; u8 idx; u8 pad[4]; } Rec3286AC;
typedef struct { u8 pad[7]; Rec3286AC rec[1]; } Team3286AC;
void DressedFieldModel_SetClip(u8 *arg0, s32 arg1, s32 arg2);
extern void *Ballpark_GetStadium(void);
extern void FieldScene_RequestFiles(void *);
extern void FileList_AddFile(void *, int);
extern void FileList_SetLoading(void *, int);
#pragma cplusplus on
class V3303DC { public: virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64(); virtual void *v68(); };
#pragma cplusplus reset
#pragma cplusplus on
struct Pm31F530 { };
class Cam3232C4;
typedef void (Cam3232C4::*Cam3232C4Fn)();
class Cam3232C4 {
public:
    u8 pad0[0xC8];
    s32 frame;
    s32 frameCount;
    Cam3232C4Fn update;
};
typedef int (Pm31F530::*Pmf31F530)();
#pragma cplusplus reset
#pragma cplusplus reset
typedef struct { s32 a, b, c; } V12D;
typedef struct { s32 a, b, c, d; } V16D;
typedef struct { s32 a, b, c, d; } __attribute__((aligned(16))) V16A;
static inline void Copy124278(V12D *d, V12D *s) {
    s32 a = s->a, b = s->b, c = s->c;
    d->a = a;
    d->b = b;
    d->c = c;
}
static inline void Set2F8534(V16D *d, V12D v) {
    d->a = v.a;
    d->b = v.b;
    d->c = v.c;
}
/* A pointer to a member function as the compiler lays it out, and one step of a scene's step table. */
typedef struct { s32 d, v; void (*fn)(); } Pmf12;
typedef struct { V12D v; s32 d; } V16E;
static inline void V16D_set(V16D *d, const V12D *s) {
    d->a = s->a;
    d->b = s->b;
    d->c = s->c;
}
extern void Screen_AttachNode();
#pragma cplusplus on
struct Cls302040 {
    void f0(); void f1(); void f2(); void f3();
    void f4(); void f5(); void f6(); void f7();
};
typedef void (Cls302040::*Pmf302040)();
#pragma push
#pragma always_inline on
struct Pmf16_302040 {
    Pmf302040 fn;
    s32 pad;
    inline Pmf16_302040(const Pmf302040 &f) : fn(f) {}
    inline void set(const Pmf302040 &f) { fn = f; }
};
struct PmfWrap302040 {
    Pmf302040 fn;
    inline PmfWrap302040(const Pmf302040 &f) : fn(f) {}
};
#pragma pop
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void *Memory_New(u32);
extern "C" void *ModelNode_Init(void *obj);
static inline void *NewModel315FE8(void) {
    void *p = Memory_New(0x110);
    if (p != 0) {
        p = ModelNode_Init(p);
    }
    return p;
}
#pragma cplusplus reset
#pragma cplusplus on
inline void Vec4Set_3190B4(f32 *o, f32 a, f32 b, f32 c, f32 d) {
    o[0] = a;
    o[1] = b;
    o[2] = c;
    o[3] = d;
}
#pragma cplusplus reset
extern void Pane_Destroy(void *, int);
void *Stadium_Get(void);
extern void *Replay_Get(void);
#pragma cplusplus on
#define VT327B3C_DEFINED
#pragma cplusplus reset
extern __declspec(section ".data") u32 lbl_1_bss_11F30;

extern __declspec(section ".data") u32 lbl_1_bss_11F14;

extern __declspec(section ".data") u32 lbl_1_bss_11F0C;

extern __declspec(section ".data") u32 lbl_1_bss_11EE8;

extern __declspec(section ".data") u32 lbl_1_bss_11EE4;

extern __declspec(section ".data") u32 lbl_1_bss_11EE0;

extern __declspec(section ".data") u32 lbl_1_bss_11EDC;

extern __declspec(section ".data") u32 lbl_1_bss_11ED8;

extern __declspec(section ".data") u32 lbl_1_bss_11ED4;

extern __declspec(section ".data") u32 lbl_1_bss_11F18;
extern __declspec(section ".data") u32 lbl_1_bss_11F04[2];
extern __declspec(section ".data") s32 lbl_1_bss_11F00;
extern __declspec(section ".data") u32 lbl_1_bss_11EF8[9];
extern __declspec(section ".data") u32 lbl_1_bss_11EC8[11];
extern __declspec(section ".data") u32 lbl_1_bss_11F1C;
#pragma cplusplus on
#pragma always_inline on
extern "C" int Traits_Destroy(void *, int);
extern "C" void Memory_Delete(void *);
struct Inner2ED15C {
    u8 pad[0xE4];
    inline ~Inner2ED15C() {
        Traits_Destroy((u8 *)this + 0x7C, -1);
    }
};
struct Outer2ED15C {
    u8 pad[0x24];
    Inner2ED15C a;
    Inner2ED15C b;
    Inner2ED15C c;
    Inner2ED15C d;
    inline ~Outer2ED15C() {}
    static void operator delete(void *p) {
        Memory_Delete(p);
    }
};
#pragma always_inline reset
#pragma cplusplus reset
extern u8 *gMatch;
extern s8 Traits_HasSprayHitter(u8 *);
extern s8 Traits_HasOppositeField(u8 *);
static inline s32 Ovl210Ok(void) {
    if (Traits_HasSprayHitter(*(u8 **)(gMatch + 0x19F10) + 0x7C) != 0 && gMatch[0x19F0B] < 4) {
        return 1;
    }
    return 0;
}
static inline s32 Ovl1E8Ok(void) {
    if (Traits_HasOppositeField(*(u8 **)(gMatch + 0x19F10) + 0x7C) != 0 && gMatch[0x19F0B] < 4) {
        return 1;
    }
    return 0;
}
extern void Memory_Delete(void *);

extern void Memory_Delete(void *);

void *Memory_New(u32);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma pool_data on

#pragma pool_data reset

static inline s32 Digits2E15DC(s32 x) {
    return (x / 10 >= 1) + 1;
}

#pragma cplusplus on
#pragma optimize_for_size on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma optimize_for_size reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma peephole off

#pragma peephole reset

#pragma peephole off

#pragma peephole reset

#pragma opt_propagation off

#pragma opt_propagation reset

extern s8 *gGameState;

#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

static V16E s_2F3554_dst[7];
static V12D s_2F3554_src0;
static V12D s_2F3554_src1;
static V12D s_2F3554_src2;
static V12D s_2F3554_src3;
static V12D s_2F3554_src4;
static V12D s_2F3554_src5;
static V12D s_2F3554_src6;
#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset

#pragma dont_inline reset

static V16E s_2F391C_dst[7];
static V12D s_2F391C_src0;
static V12D s_2F391C_src1;
static V12D s_2F391C_src2;
static V12D s_2F391C_src3;
static V12D s_2F391C_src4;
static V12D s_2F391C_src5;
static V12D s_2F391C_src6;
#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
struct V2F4FCC { virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual s32 v20(); };
inline s32 V2F4FCC_call20(void *o) { return ((V2F4FCC *)o)->v20(); }
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

static V16E s_2F63B4_dst[6];
static V12D s_2F63B4_src0;
static V12D s_2F63B4_src1;
static V12D s_2F63B4_src2;
static V12D s_2F63B4_src3;
static V12D s_2F63B4_src4;
static V12D s_2F63B4_src5;

#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw on

#pragma dont_inline on

#pragma dont_inline reset

void *Memory_New(u32);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma use_lmw_stmw on
#pragma optimization_level 2

#pragma optimization_level reset
#pragma use_lmw_stmw reset

#pragma pool_data on

#pragma pool_data reset

void MatchLooks_Get(void);

static V16E s_2F8534_dst[31];
static V12D s_2F8534_src0;
static V12D s_2F8534_src1;
static V12D s_2F8534_src2;
static V12D s_2F8534_src3;
static V12D s_2F8534_src4;
static V12D s_2F8534_src5;
static V12D s_2F8534_src6;
static V12D s_2F8534_src7;
static V12D s_2F8534_src8;
static V12D s_2F8534_src9;
static V12D s_2F8534_src10;
static V12D s_2F8534_src11;
static V12D s_2F8534_src12;
static V12D s_2F8534_src13;
static V12D s_2F8534_src14;
static V12D s_2F8534_src15;
static V12D s_2F8534_src16;
static V12D s_2F8534_src17;
static V12D s_2F8534_src18;
static V12D s_2F8534_src19;
static V12D s_2F8534_src20;
static V12D s_2F8534_src21;
static V12D s_2F8534_src22;
static V12D s_2F8534_src23;
static V12D s_2F8534_src24;
static V12D s_2F8534_src25;
static V12D s_2F8534_src26;
static V12D s_2F8534_src27;
static V12D s_2F8534_src28;
static V12D s_2F8534_src29;
static V12D s_2F8534_src30;
#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on
#pragma scheduling on

#pragma dont_inline reset
#pragma scheduling reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma optimize_for_size on
#pragma use_lmw_stmw off

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset

#pragma cplusplus on
extern "C" void *Memory_New(u32);

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma pool_data on

#pragma pool_data reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma optimize_for_size on
#pragma use_lmw_stmw off

#pragma optimize_for_size reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on
#pragma scheduling on

#pragma dont_inline reset
#pragma scheduling reset

#pragma dont_inline on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline reset

#pragma pool_data on

#pragma pool_data reset

#pragma optimization_level 2

#pragma optimization_level reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma optimize_for_size on
#pragma use_lmw_stmw off

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma pool_data on

#pragma pool_data reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma pool_data on

#pragma pool_data reset

#pragma pool_data on

#pragma pool_data reset

#pragma pool_data on

#pragma pool_data reset

#pragma optimize_for_size on
#pragma use_lmw_stmw off

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset

#pragma cplusplus on
#pragma push
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma inline_depth(8)

#pragma pop
#pragma cplusplus reset

#pragma cplusplus on
#pragma push
#pragma scheduling off

#pragma pop
#pragma cplusplus reset

#pragma cplusplus on
#pragma push
#pragma scheduling off

#pragma pop
#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma cplusplus on
#pragma push
#pragma scheduling off

#pragma pop
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
struct Obj3032BC { void m0(); void m1(); void m2(); void m3(); void m4(); };
typedef void (Obj3032BC::*Pmf3032BC)();
#pragma cplusplus reset
#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma dont_inline off
#pragma pool_data on

#pragma pool_data reset
#pragma dont_inline reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma cplusplus on
extern "C" {
void *Memory_New(u32);
}

extern "C" {
}
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma pool_data on

#pragma pool_data reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma optimize_for_size on
#pragma use_lmw_stmw off

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset

#pragma cplusplus on
extern "C" {
}

extern "C" {
}
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma dont_inline off

#pragma dont_inline reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma pool_data on

#pragma pool_data reset

#pragma cplusplus on
#pragma push
#pragma scheduling off

#pragma pop
#pragma cplusplus reset

#pragma optimize_for_size on
#pragma use_lmw_stmw off

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset

#pragma cplusplus on
extern "C" {
#pragma cplusplus on
}

extern "C" {
#pragma cplusplus reset
}
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma cplusplus on
#pragma pool_data on

#pragma pool_data reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma push
#pragma dont_inline off
#pragma inline_depth(8)

#pragma pop
#pragma cplusplus reset

#pragma pool_data on

#pragma pool_data reset

#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset

#pragma optimize_for_size on
#pragma use_lmw_stmw off

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset

#pragma cplusplus on
struct Base30C208 {};
typedef void (Base30C208::*BaseFn30C208)();
#pragma cplusplus reset

#pragma push
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pop

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma pool_data on

#pragma pool_data reset

#pragma cplusplus on
#pragma pool_data on

#pragma pool_data reset
#pragma cplusplus reset

#pragma optimize_for_size on
#pragma use_lmw_stmw off

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset

#pragma optimization_level reset

#pragma push
#pragma optimize_for_size on

#pragma pop

#pragma function_align 4

#pragma function_align reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma fp_contract off

#pragma fp_contract on

extern void Camera_SetFov(void *, f32);
extern void Camera_SetChanged(void *, int);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma push
#pragma dont_inline off
#pragma auto_inline off
#pragma use_lmw_stmw on

#pragma pop
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on
extern "C" void *GameRoot_GetScreenLayer(void);

#pragma cplusplus reset

#pragma cplusplus on
static inline f32 *Set3168CC(f32 *v, f32 x, f32 y, f32 z, f32 w) { v[0] = x; v[1] = y; v[2] = z; v[3] = w; return v; }
#pragma dont_inline off
#pragma inline_depth(smart)

#pragma dont_inline on
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma dont_inline off

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

extern s32 DressedFieldModel_AdvanceMotion(u8 *arg0, int arg1, f32 arg2);
extern int Random_GetBelow_8005F600(int);

#pragma cplusplus on
extern "C" void Model_DressPlayer(void *);

#pragma cplusplus reset

extern void *gField;
extern void Anim_UpdateBlend();

typedef struct {
    void *a;
    void *b;
} ResPair31A354;
typedef struct {
    void **vtbl;
    u8 pad4[0x34];
    void *obj38;
    u8 flag3C;
    u8 pad3D[0xA3];
    ResPair31A354 res[7]; /* 0xE0 */
} ResObj31A354;
static inline void SetResA31A354(ResObj31A354 *self, u32 i, void *res) {
    self->res[i].a = res;
}
static inline void SetResB31A354(ResObj31A354 *self, u32 i, void *res) {
    self->res[i].b = res;
}
#pragma push
#pragma dont_inline off

#pragma pop

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

extern s32 MatchLooks_IsSceneDone(void *);

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma cplusplus on

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma cplusplus reset

#pragma cplusplus reset

extern f32 *Math_SetVec4(f32 *, f32, f32, f32);

extern void *Scene_GetCamera(void *, s32);
extern void CameraDirector_UseCamera(void *, void *);

extern void Stadium_SetCrowdLevel(void *, s32);

#pragma dont_inline on

#pragma dont_inline reset

extern void *FieldScene_Destroy(void *, int);

extern void Ballpark_SetTimeOfDay(void *, u32, u32, void *);

#pragma dont_inline off
static inline void Init3241D4(void) {
    s32 i;
    gMatch[0x1E] = 0;
    gMatch[0x1F] = 0;
    for (i = 0; i < 5; i++) {
        gMatch[0x3E + i] = 0xFF;
        gMatch[0x43 + i] = 0;
        gMatch[0x48 + i] = 0xFF;
    }
}

#pragma dont_inline reset
#pragma dont_inline off
static inline void Init324300(void) {
    s32 i;
    gMatch[0x1E] = 0;
    gMatch[0x1F] = 0;
    for (i = 0; i < 5; i++) {
        gMatch[0x3E + i] = 0xFF;
        gMatch[0x43 + i] = 0;
        gMatch[0x48 + i] = 0xFF;
    }
}

#pragma dont_inline reset

#pragma cplusplus on
#ifndef VT327B3C_DEFINED
#endif
#pragma cplusplus reset

#pragma function_align 4

#pragma function_align reset
#pragma function_align 4

#pragma function_align reset

#pragma function_align 4

#pragma function_align reset
#pragma function_align 4

#pragma function_align reset

#pragma function_align 4

#pragma function_align reset

static inline u8 *GetTableEntry328CA4(u8 *table, s32 index) {
    return table + index * 6;
}

#pragma dont_inline off

#pragma dont_inline reset

#pragma legacy_struct_alignment on
#define G gMatch
#define CFG ((u8 *)gGameState)

#undef G
#undef CFG
#pragma legacy_struct_alignment reset

#pragma push
#pragma dont_inline off
#pragma inline_depth(8)

#pragma pop

extern void Match_FillSlot(u8 *dst, u8 *src, u8 idx);

/* Fills a slot from the team member at batting-order position `order`. */
static inline void SetSlotFromOrder(u8 *dst, u8 *team, s32 order) {
    Match_FillSlot(dst, team, (team + order * 6)[8]);
}

#pragma push
#pragma dont_inline off
#pragma inline_depth(8)

#pragma pop
extern void Match_FillSlot(u8 *dst, u8 *src, u8 idx);

extern s32 Match_IsLeagueMode(void);
extern void *Season_GetCalendar(void);
extern s32 Season_IsAllStarDay(void *);
extern s32 *League_GetSaveData(void);
extern u8 *gMatchSeasonTotals;

static inline s32 IsOffline32BA68(void) {
    if (!Match_IsSeasonMode() && !Match_IsLeagueMode() && !Match_IsLifeMode()) {
        return 1;
    }
    return 0;
}

static inline s32 HasBonus32BA68(void) {
    if (Match_IsSeasonMode() || Match_IsLifeMode()) {
        if (Season_IsAllStarDay(Season_GetCalendar())) {
            return 0;
        }
        return 1;
    }
    if (Match_IsLeagueMode()) {
        if (*League_GetSaveData() == 1) {
            return 0;
        }
        return 1;
    }
    return 0;
}

#pragma dont_inline off
#pragma always_inline on
static inline s32 Check32B2D4(void) {
    if (Match_IsSeasonMode() == 0 && Match_IsLeagueMode() == 0 && Match_IsLifeMode() == 0) return 1;
    return 0;
}
static inline s32 Flag32B2D4(void) {
    if (Match_IsSeasonMode() != 0 || Match_IsLifeMode() != 0) {
        if (Season_IsAllStarDay(Season_GetCalendar()) != 0) return 0;
        return 1;
    } else if (Match_IsLeagueMode() != 0) {
        if (*League_GetSaveData() == 1) return 0;
        return 1;
    }
    return 0;
}

#pragma always_inline reset
#pragma dont_inline reset
#pragma dont_inline off
#pragma always_inline on
static inline s32 Check32B464(void) {
    if (Match_IsSeasonMode() == 0 && Match_IsLeagueMode() == 0 && Match_IsLifeMode() == 0) return 1;
    return 0;
}
static inline s32 Flag32B464(void) {
    if (Match_IsSeasonMode() != 0 || Match_IsLifeMode() != 0) {
        if (Season_IsAllStarDay(Season_GetCalendar()) != 0) return 0;
        return 1;
    } else if (Match_IsLeagueMode() != 0) {
        if (*League_GetSaveData() == 1) return 0;
        return 1;
    }
    return 0;
}

#pragma always_inline reset
#pragma dont_inline reset

#pragma dont_inline off

#pragma dont_inline reset
#pragma push
#pragma dont_inline off
#pragma inline_depth(8)
extern s32 Match_IsSeasonMode(void);
extern s32 Match_IsLeagueMode(void);
extern s32 Match_IsLifeMode(void);
extern s32 *League_GetSaveData(void);
extern void *Season_GetCalendar(void);
extern s32 Season_IsAllStarDay(void *);
typedef struct { u8 pad0[8]; u16 v; u8 padA[0x48]; } Player_32BBE0;
typedef struct { Player_32BBE0 p[0x2C]; } Team_32BBE0;
static inline Team_32BBE0 *T_32BBE0(s32 side) { return (Team_32BBE0 *)gMatchSeasonTotals + side; }
static inline s32 IsAlone_32BBE0(void) {
    if (!Match_IsSeasonMode() && !Match_IsLeagueMode() && !Match_IsLifeMode()) return 1;
    return 0;
}
static inline s32 IsBonus_32BBE0(void) {
    if (Match_IsSeasonMode() || Match_IsLifeMode()) {
        if (Season_IsAllStarDay(Season_GetCalendar())) return 0;
        return 1;
    }
    if (Match_IsLeagueMode()) {
        if (*League_GetSaveData() == 1) return 0;
        return 1;
    }
    return 0;
}

#pragma pop
#pragma push
#pragma dont_inline off
#pragma inline_depth(8)
extern s32 Match_IsSeasonMode(void);
extern s32 Match_IsLeagueMode(void);
extern s32 Match_IsLifeMode(void);
extern s32 *League_GetSaveData(void);
extern void *Season_GetCalendar(void);
extern s32 Season_IsAllStarDay(void *);
typedef struct { u8 pad0[0xA]; u16 v; u8 padC[0x46]; } Player_32BDB8;
typedef struct { Player_32BDB8 p[0x2C]; } Team_32BDB8;
static inline Team_32BDB8 *T_32BDB8(s32 side) { return (Team_32BDB8 *)gMatchSeasonTotals + side; }
static inline s32 IsAlone_32BDB8(void) {
    if (!Match_IsSeasonMode() && !Match_IsLeagueMode() && !Match_IsLifeMode()) return 1;
    return 0;
}
static inline s32 IsBonus_32BDB8(void) {
    if (Match_IsSeasonMode() || Match_IsLifeMode()) {
        if (Season_IsAllStarDay(Season_GetCalendar())) return 0;
        return 1;
    }
    if (Match_IsLeagueMode()) {
        if (*League_GetSaveData() == 1) return 0;
        return 1;
    }
    return 0;
}

#pragma pop

#pragma opt_propagation off
#pragma dont_inline off
static inline u8 Clamp32BF94(u8 v, u8 lo, u8 hi) {
    if (v < lo) {
        v = lo;
    }
    if (v > hi) {
        v = hi;
    }
    return v;
}
static inline s32 Get32BF94(u8 *p, s32 v) {
    if (v != 0) {
        v = p[Clamp32BF94(v, 1, 9) + 0x62];
    }
    return v;
}

#pragma dont_inline reset
#pragma opt_propagation reset
#pragma optimize_for_size on
#pragma use_lmw_stmw off

#pragma optimize_for_size reset
#pragma use_lmw_stmw reset

extern s32 MatchLooks_IsMatchEndDone(void *);
extern void ResultScene_ShowHeroes(void *);
extern void HeroModel_Update(void *);

void ResultScene_Update(u8 *arg0) {
    void *r;
    u8 *p;
    s32 i;
    if (MatchLooks_IsMatchEndDone(((void *(*)(void))MatchLooks_Get)()) == 0) return;
    if (MatchLooks_IsSceneDone(((void *(*)(void))MatchLooks_Get)()) == 0) return;
    if (arg0[0x1A2D] == 0) {
        ResultScene_ShowHeroes(arg0);
        return;
    }
    p = arg0;
    for (i = 0; i < *(s32 *)(arg0 + 0x1A28); i++) {
        DressedFieldModel_AdvanceMotion(*(u8 **)(p + 0x1A0C), 1, 1.0f);
        HeroModel_Update(*(void **)(p + 0x1A0C));
        p += 4;
    }
    r = Scene_GetCamera(*(void **)(arg0 + 0x54), 0);
    CameraDirector_UseCamera(Stadium_Get(), r);
}

#pragma cplusplus on
struct V32D594 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(s32 arg1, s32 arg2, s32 arg3);
};
#pragma cplusplus reset
typedef struct {
    s32 v[6];
} Ids32D594;

void ResultScene_RequestFiles(u8 *arg0) {
    FieldScene_RequestFiles(arg0);
    FileList_AddFile(*(void **)(arg0 + 0x1A04), 0x64A);
    FileList_SetLoading(*(void **)(arg0 + 0x1A04), 1);
    *(int *)(arg0 + 0x38) = 2;
}
typedef struct { f32 x; u32 y; } R32D2FC;
extern R32D2FC Ballpark_GetDugoutSpot(void *, s32);
s32 (ResultScene_NeedsLook)(u8 *arg0, void *arg1);
typedef struct { f32 v[4]; } __attribute__((aligned(16))) V32CD84;
typedef struct { u8 *list; u8 a; u8 b; u8 pad[10]; } T32CD84;
typedef struct { u8 p0[0x19EF8]; u8 *p19ef8; u8 *p19efc; u8 p1[0x1A070 - 0x19F00]; T32CD84 side[2]; } G32CD84;
#define GL32CD84 ((G32CD84 *)gMatch)
#define CAM32CD84(off) (*(f32 *)((u8 *)gField + (off)))
void ResultScene_Build(u8 *self)
{
    R32D2FC r;
    s32 flag;
    s32 n;
    V32CD84 a;
    V32CD84 b;

    FieldScene_Build(self);
    FieldScene_CreateNodes(self, 1);
    if (Replay_Get() != 0) {
        if (((s32 (*)(void *))Replay_IsIdle)(Replay_Get()) == 0) {
            Replay_StartClosing(Replay_Get(), 0);
        }
    }
    CAM32CD84(0x74) = -111.758064f;
    CAM32CD84(0x7C) = 10.168068f;
    CAM32CD84(0x78) = -6.028f;
    CAM32CD84(0x6C) = 46.437218f;
    CAM32CD84(0x80) = -110.78822f;
    CAM32CD84(0x88) = 9.687341f;
    CAM32CD84(0x84) = -30.752945f;
    r = Ballpark_GetDugoutSpot(Stadium_Get(), 0);
    flag = 0;
    if (GL32CD84->p19efc[0x803] >= GL32CD84->p19ef8[0x803]) {
        if (r.x > 0.0f) {
            flag = 1;
        }
    } else {
        if (r.x < 0.0f) {
            flag = 1;
        }
    }
    if (flag) {
        CAM32CD84(0x74) *= -1.0f;
        CAM32CD84(0x80) *= -1.0f;
    }
    Math_CopyVec4_F118(*(u8 **)(self + 0x58) + 0x40, Math_SetVec4(a.v, CAM32CD84(0x74), CAM32CD84(0x7C), CAM32CD84(0x78)));
    Math_CopyVec4_F118(*(u8 **)(self + 0x58) + 0x60, Math_SetVec4(b.v, CAM32CD84(0x80), CAM32CD84(0x88), CAM32CD84(0x84)));
    Camera_SetFov(*(void **)(self + 0x58), 3.1415927f * CAM32CD84(0x6C) / 180.0f);
    Camera_SetChanged(*(void **)(self + 0x58), 1);
    CameraDirector_UseCamera(Stadium_Get(), *(void **)(self + 0x58));
    if (Stadium_Get() != 0) {
        u8 *g = (u8 *)gGameState;
        Ballpark_SetTimeOfDay(Stadium_Get(), (*(u32 *)(g + 0x14C) >> 19) & 3, g[0x12], gMatch);
        Ballpark_ShowFinalScore(Stadium_Get());
    }
    Stadium_SetHighView(Ballpark_GetStadium(), 0);
    Ballpark_SetFieldView(Stadium_Get(), 0);
    Stadium_SetCrowdLevel(Ballpark_GetStadium(), 0);
    gMatch[0x5F] = 1;
    *(s32 *)(self + 0x1B14) = ((s32 (*)(void *))FeatBanner_New)(GameRoot_GetScreenLayer());
    FeatBanner_Show();
    if (*(s32 *)(self + 0x1B10) == 0) {
        Screen_AttachNode(self + 0x1A30, GameRoot_GetScreenLayer());
        *(void **)(self + 0x1B10) = ((void *(*)(void *, void *, f32, f32))InningBoard_Add)(self, self + 0x1A30, 49.0f, 16.0f);
        fn_1_1B332C(*(void **)(self + 0x1B10), 0);
        fn_1_A52D0(*(void **)(self + 0x1B10), 1);
    }
    if (GL32CD84->side[0].a == 0xFF) {
        *(s32 *)(self + 0x1A24) = 0;
        *(u8 **)(self + 0x1B18) = GL32CD84->side[1].list;
        *(s32 *)(self + 0x1A28) = 6;
        *(s32 *)(self + 0x1B1C) = *(s32 *)(*(u8 **)(self + 0x1B18) + GL32CD84->side[1].b * 0x2C + 0x104);
    } else if (GL32CD84->side[1].a == 0xFF) {
        *(s32 *)(self + 0x1A24) = 0;
        *(u8 **)(self + 0x1B18) = GL32CD84->side[0].list;
        *(s32 *)(self + 0x1A28) = 6;
        *(s32 *)(self + 0x1B1C) = *(s32 *)(*(u8 **)(self + 0x1B18) + GL32CD84->side[0].b * 0x2C + 0x104);
    } else {
        *(s32 *)(self + 0x1A24) = 1;
        *(s32 *)(self + 0x1A28) = 4;
        *(u8 **)(self + 0x1B18) = GL32CD84->side[0].list;
        *(s32 *)(self + 0x1B1C) = *(s32 *)(GL32CD84->side[0].list + GL32CD84->side[0].b * 0x2C + 0x104);
        *(s32 *)(self + 0x1B20) = *(s32 *)(GL32CD84->side[1].list + GL32CD84->side[1].b * 0x2C + 0x104);
    }
    n = 0;
    if (ResultScene_NeedsLook(self, *(void **)(self + 0x1B1C))) {
        n = 1;
        *(s32 *)(self + 0x1B24) = *(s32 *)(self + 0x1B1C);
    }
    if (*(void **)(self + 0x1B20) != 0 && ResultScene_NeedsLook(self, *(void **)(self + 0x1B20))) {
        *(s32 *)(self + n * 4 + 0x1B24) = *(s32 *)(self + 0x1B1C);
        n++;
    }
    if (n != 0) {
        MatchLooks_StartMatchEnd(((void *(*)(void))MatchLooks_Get)(), self + 0x1B24, *(void **)(self + 0x1B18), 0, 0);
    }
}

#pragma opt_common_subs off
s32 ResultScene_NeedsLook(u8 *arg0, void *arg1) {
    s32 i;
    for (i = 0; i < 40; i++) {
        u8 *team = *(u8 **)(arg0 + 0x1B18);
        if (*(void **)(team + ((Team3286AC *)team)->rec[i].idx * 0x2C + 0x104) == arg1 && (((Team3286AC *)team)->rec[i].used & 1) != 0) {
            return 1;
        }
    }
    return 0;
}
#pragma opt_common_subs reset
#pragma dont_inline off
#pragma cplusplus on
struct V32D2FC { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
inline void Call32D2FC(void *o) { ((V32D2FC *)o)->vf10(1); }
#pragma cplusplus reset
typedef struct { u8 pad[0x1A0C]; void *list[6]; } S32D2FC;
void ResultScene_ShowHeroes(void * arg0_) {
    u8 * arg0 = (u8 *)arg0_;
    extern R32D2FC Ballpark_GetDugoutSpot(void *, s32);
    extern void *Stadium_Get(void);
    extern void ModelSet_Init(void *, s32, s32);
    extern void *HeroModel_New(void *);
    extern void fn_1_319FE8(void *, s32);
    extern void ResultScene_PlaceSingleHero(u8 *);
    extern void ResultScene_PlaceTwoHeroes(u8 *);
    extern void Fade_UncoverFrom(int, int, int, int);
    R32D2FC r;
    s32 i;
    r = Ballpark_GetDugoutSpot(Stadium_Get(), 0);
    arg0[0x1A2C] = 0;
    if ((*(u8 **)(gMatch + 0x19EFC))[0x803] >= (*(u8 **)(gMatch + 0x19EF8))[0x803]) {
        if (r.x > 0.0f) {
            arg0[0x1A2C] = 1;
        }
    } else {
        if (r.x < 0.0f) {
            arg0[0x1A2C] = 1;
        }
    }
    ModelSet_Init(arg0 + 0x70, *(s32 *)(arg0 + 0x48), 0);
    for (i = 0; i < *(s32 *)(arg0 + 0x1A28); i++) {
        ((S32D2FC *)arg0)->list[i] = HeroModel_New(arg0 + 0x70);
        if (arg0[0x1A2C] != 0) {
            fn_1_319FE8(((S32D2FC *)arg0)->list[i], 1);
        }
        Call32D2FC(((S32D2FC *)arg0)->list[i]);
    }
    if (*(s32 *)(arg0 + 0x1A24) == 0) {
        ResultScene_PlaceSingleHero(arg0);
    } else {
        ResultScene_PlaceTwoHeroes(arg0);
    }
    arg0[0x1A2D] = 1;
    Fade_UncoverFrom(0xF, 0, 0, 0);
}
#pragma dont_inline reset
s32 ResultScene_PickTeammate(u8 * arg0, s32 team_, s32 * flags_) {
    u8 * team = (u8 *)team_;
    u8 * flags = (u8 *)flags_;
    void *p = 0;
    s32 i;
    for (i = 0; i < 40; i++) {
        if (flags[i] == 0) {
            p = *(void **)(team + team[i * 6 + 8] * 0x2C + 0x104);
            if (p != *(void **)(arg0 + 0x1B1C) && p != *(void **)(arg0 + 0x1B20)) {
                flags[i] = 1;
                break;
            }
        }
    }
    return (s32)p;
}

#pragma cplusplus on
extern "C" void DressedFieldModel_SetClip(u8 *arg0, s32 arg1, s32 arg2);
extern "C" void HeroModel_Update(void *);
extern "C" void HeroModel_SetKind(u8 *arg0, int arg1);
extern "C" s32 ResultScene_PickTeammate(u8 *arg0, s32 arg1, s32 *arg2);
__declspec(section ".rodata") static Ids32D594 singlePoses = { 0x40002AC4, 0x40000024, 0x40003D44, 0x40001644, 0x40006724, 0x40001EE4 };
extern "C" void ResultScene_PlaceSingleHero(u8 *arg0) {
    Ids32D594 ids = singlePoses;
    s32 work[10] = {0};
    u32 i;

    (*(V32D594 **)(arg0 + 0x1A0C))->vf58(5, *(s32 *)(arg0 + 0x1B18), *(s32 *)(arg0 + 0x1B1C));
    DressedFieldModel_SetClip(*(u8 **)(arg0 + 0x1A0C), 0x64A, ids.v[0]);
    HeroModel_Update(*(void **)(arg0 + 0x1A0C));
    HeroModel_SetKind(*(u8 **)(arg0 + 0x1A10), 1);
    for (i = 1; i < 6; i++) {
        s32 value = ResultScene_PickTeammate(arg0, *(s32 *)(arg0 + 0x1B18), work);
        (*(V32D594 **)(arg0 + i * 4 + 0x1A0C))->vf58(5, *(s32 *)(arg0 + 0x1B18), value);
        DressedFieldModel_SetClip(*(u8 **)(arg0 + i * 4 + 0x1A0C), 0x64A, ids.v[i]);
        HeroModel_Update(*(void **)(arg0 + i * 4 + 0x1A0C));
    }
}
#pragma cplusplus reset

extern void *Memory_New(u32);
extern void *DressedFieldModel_Create(void *);
extern int DressedFieldModel_Init(void *, int, int);
extern void Model_SetExpression(void *, int);
extern void *lbl_1_data_125C70[];
extern int lbl_1_data_125C38[];
void HeroModel_SetKind(u8 *arg0, int arg1) {
    *(int *)(arg0 + 0x1C2C) = arg1;
}
#pragma cplusplus on
typedef struct { s32 v[4]; } Poses32D6E8;
__declspec(section ".rodata") static Poses32D6E8 pairPoses = { 0x40000D24, 0x400054A4, 0x40004264, 0x40001B84 };
#pragma use_lmw_stmw on
extern "C" void ResultScene_PlaceTwoHeroes(u8 *self)
{
    Poses32D6E8 poses = pairPoses;
    s32 used[10] = { 0 };
    s32 team;
    u32 i;

    (*(V32D594 **)(self + 0x1A0C))->vf58(5, *(s32 *)(gMatch + 0x1A070), *(s32 *)(self + 0x1B1C));
    DressedFieldModel_SetClip(*(u8 **)(self + 0x1A0C), 0x64A, poses.v[0]);
    HeroModel_SetKind(*(u8 **)(self + 0x1A0C), 2);
    HeroModel_Update(*(void **)(self + 0x1A0C));
    (*(V32D594 **)(self + 0x1A10))->vf58(5, *(s32 *)(gMatch + 0x1A080), *(s32 *)(self + 0x1B20));
    DressedFieldModel_SetClip(*(u8 **)(self + 0x1A10), 0x64A, poses.v[1]);
    HeroModel_Update(*(void **)(self + 0x1A10));
    ((u8 *)used)[gMatch[0x1A085]] = 1;
    team = *(s32 *)(gMatch + 0x1A070);
    for (i = 2; i < 4; i++) {
        s32 player = ResultScene_PickTeammate(self, team, used);
        (*(V32D594 **)(self + i * 4 + 0x1A0C))->vf58(0, team, player);
        DressedFieldModel_SetClip(*(u8 **)(self + i * 4 + 0x1A0C), 0x64A, poses.v[i]);
        HeroModel_Update(*(void **)(self + i * 4 + 0x1A0C));
    }
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

void *ResultScene_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        Pane_Destroy((u8 *)arg0 + 0x1A30, -1);
        FieldScene_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
struct V32D8 {
    virtual void vf08(s32 arg);
    virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18();
    virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28();
    virtual void vf2C(); virtual void vf30(); virtual void vf34(); virtual void vf38();
    virtual void vf3C(); virtual void vf40(); virtual void vf44(); virtual void vf48();
    virtual void vf4C(); virtual void vf50(); virtual void vf54(); virtual void vf58();
    virtual void vf5C();
    virtual s32 vf60(void *arg, s32 flag);
};
extern "C" void *HeroModel_New(void *arg0) {
    u8 *p = (u8 *)Memory_New(0x1C30);
    if (p != 0) {
        DressedFieldModel_Create(p);
        *(void **)p = ((u8 *)lbl_1_data_125C70);
        *(s32 *)(p + 0x1C2C) = 0;
    }
    if (p != 0) {
        if (((V32D8 *)p)->vf60(arg0, 0) == 0) {
            if (p != 0) {
                if (p != 0) {
                    ((V32D8 *)p)->vf08(1);
                }
            }
            return 0;
        }
    }
    return p;
}
#pragma cplusplus reset

#pragma dont_inline on
s32 HeroModel_Destroy(register s32 arg0, register int arg1) {
    if (arg0 != 0) {
        DressedFieldModel_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete((void*)arg0);
    }
    return arg0;
}

int HeroModel_Init(u8 *arg0, int arg1, int arg2) {
    int v;
    DressedFieldModel_Init(arg0, arg1, arg2);
    Model_SetExpression(arg0, 0);
    v = Random_GetBelow_8005F600(7);
    *(int *)(arg0 + 0x1C28) = v;
    *(int *)(arg0 + 0x1C24) = Random_GetBelow_8005F600(lbl_1_data_125C38[v * 2]);
    return 1;
}

#pragma cplusplus on
extern "C" void Model_SetGloveShape(void *, s32);
extern "C" void Model_SetExpression(void *, int);
extern "C" int lbl_1_data_125C38[];
extern "C" void HeroModel_SetPlayer(u8 *arg0) {
    ((V3303DC *)arg0)->v64();
    Model_SetGloveShape(arg0, 0);
    if (*(s32 *)(arg0 + 0x1C2C) == 1) {
        Model_SetExpression(arg0, 0xB);
    } else if (*(s32 *)(arg0 + 0x1C2C) == 2 && lbl_1_data_125C38[*(s32 *)(arg0 + 0x1C28) * 2 + 1] == 0xA) {
        Model_SetExpression(arg0, 0xC);
    } else {
        Model_SetExpression(arg0, lbl_1_data_125C38[*(s32 *)(arg0 + 0x1C28) * 2 + 1]);
    }
    Model_DressPlayer(arg0);
}

#pragma cplusplus reset
void HeroModel_Update(void *a) {
    u8 *arg0 = a;
    Anim_UpdateBlend(arg0 + 0x250, 0);
    *(s32 *)(arg0 + 0x1C24) += 1;
    if (*(s32 *)(arg0 + 0x1C24) > lbl_1_data_125C38[*(s32 *)(arg0 + 0x1C28) * 2]) {
        *(s32 *)(arg0 + 0x1C28) += 1;
        *(s32 *)(arg0 + 0x1C24) = 0;
        if (*(u32 *)(arg0 + 0x1C28) >= 7) {
            *(s32 *)(arg0 + 0x1C28) = 0;
        }
        if (*(s32 *)(arg0 + 0x1C2C) == 1) {
            Model_SetExpression(arg0, 0xC);
        } else if (*(s32 *)(arg0 + 0x1C2C) == 2 && lbl_1_data_125C38[*(s32 *)(arg0 + 0x1C28) * 2 + 1] == 0xA) {
            Model_SetExpression(arg0, 0xB);
        } else {
            Model_SetExpression(arg0, lbl_1_data_125C38[*(s32 *)(arg0 + 0x1C28) * 2 + 1]);
        }
    }
}

extern void *lbl_1_data_125CD8[];
void *HomeRunMenu_GetText(s32 arg0) {
    return lbl_1_data_125CD8[arg0];
}

#pragma function_align 4
extern void DressedModel_IsShadowOn(void);
extern void DressedModel_SetVisible(void);
extern void FieldModel_SetPlayer(void);
extern void Model_GetShadowHeight(void);
extern void Model_IsShadowShown(void);
extern void Model_IsVisible(void);
extern void Model_Refresh(void);
extern void Model_SetShadowDirection(void);
extern void Model_SetShadowHeight(void);
extern void Model_SetShadowVisible(void);
extern void Model_ShowShadow(void);
extern void Screen_AttachNodeAt(void);
extern void fn_1_114574(void);
extern void fn_1_114578(void);
extern void fn_1_11457C(void);
extern void fn_1_319FC0(void);
extern void fn_1_DD6A4(void);
extern void Node_QueryType(void);
extern void Node_Update(void);
extern void Node_DrawEntry(void);
extern void Node_DrawChildren(void);
extern const u8 lbl_1_rodata_26660[68];
extern const u8 lbl_1_rodata_266A4[60];
const u8 lbl_1_rodata_26660[68] = {
    0, 223, 1, 10, 0, 0, 1, 20, 1, 10, 1, 16, 0, 0, 1, 18, 0, 252, 1, 9, 1, 15, 0, 0, 1, 15, 1, 10, 0, 0, 0, 255, 1,
    0, 1, 7, 1, 0, 1, 15, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 13, 1, 0, 0, 254, 1, 10, 1, 13, 0, 255, 0, 8, 255,
    255
};
const u8 lbl_1_rodata_266A4[60] = {
    0, 238, 0, 252, 1, 17, 1, 0, 0, 0, 0, 254, 1, 3, 0, 252, 1, 9, 1, 2, 1, 0, 1, 14, 0, 0, 1, 15, 1, 10, 0, 0, 0,
    232, 0, 252, 1, 4, 1, 9, 0, 0, 0, 223, 0, 252, 1, 15, 0, 252, 0, 8, 255, 255, 0, 0, 0, 0, 0, 0
};

s32 HomeRunMode_GetTeamPicture(s32 arg0) {
    s32 table[38] = {
        0x40058770, 0x400587B8, 0x40058800, 0x40058848, 0x40058890, 0x400588D8,
        0x40058920, 0x40058968, 0x400589B0, 0x400589F8, 0x40058A40, 0x40058A88,
        0x40058AD0, 0x40058B18, 0x40058B60, 0x40058BA8, 0x40058BF0, 0x40058C38,
        0x40058C80, 0x40058CC8, 0x40058D10, 0x40058D58, 0x40058DA0, 0x40058DE8,
        0x40058E30, 0x40058E78, 0x40058EC0, 0x40058F08, 0x40058F50, 0x40058F98,
        0x40058FE0, 0x40059028, 0x40059070, 0x400590B8, 0x400591A8, 0x400591F0,
        0x40059238, 0x40059280
    };
    return table[arg0];
}

int lbl_1_data_125C38[14] = { 240, 0, 2, 10, 8, 0, 2, 10, 320, 0, 2, 10, 5, 0 };
void *lbl_1_data_125C70[26] = {
    0, 0, (void *)HeroModel_Destroy, (void *)Node_QueryType, (void *)DressedModel_SetVisible, (void *)Model_Refresh,
    (void *)Node_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)fn_1_11457C,
    (void *)fn_1_114578, (void *)fn_1_114574, (void *)fn_1_DD6A4, (void *)Model_IsVisible, (void *)Model_ShowShadow,
    (void *)Model_IsShadowShown, (void *)Model_SetShadowHeight, (void *)Model_GetShadowHeight,
    (void *)Model_SetShadowDirection, (void *)Model_SetShadowVisible, (void *)DressedModel_IsShadowOn,
    (void *)HeroModel_SetPlayer, (void *)fn_1_319FC0, (void *)HeroModel_Init, (void *)FieldModel_SetPlayer
};
void * lbl_1_data_125CD8[2] = { (void *)&lbl_1_rodata_26660, (void *)&lbl_1_rodata_266A4 };
