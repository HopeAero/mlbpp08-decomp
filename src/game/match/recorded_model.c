/* Functions from 0x002DEA34 to 0x00330F84 of ovl_main, found by decomp-toolkit. */
#include "common.h"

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
#pragma cplusplus on
struct VObj2E5244 { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
#pragma cplusplus reset
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec4f323834;
extern double atan2(double, double);
extern f32 Angle_Wrap(f32);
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
extern s32 RecordedModel_SetFrame();
extern void Screen_AttachNode();
#pragma cplusplus on
class Unk315FC8 {
public:
    virtual void v0();
    virtual void v1();
    virtual void *v2();
    virtual void v3();
    virtual void v4();
};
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
class Vt317D4C { public: virtual void vf08(int); };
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

extern void *RecordedModel_Destroy(void *, s32);
extern s32 RecordedModel_Advance(void *);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma peephole off

#pragma peephole reset

#pragma peephole off

#pragma peephole reset

#pragma opt_propagation off

#pragma opt_propagation reset

extern s8 *gGameState;

static V16E s_2F1AF4_dst[5] = { {{0, 0, 0}, 1}, {{0, 0, 0}, 1}, {{0, 0, 0}, 1}, {{0, 0, 0}, 1}, {{0, 0, 0}, 1} };
static V12D s_2F1AF4_src0 = { 0, -1, 1 };
static V12D s_2F1AF4_src1 = { 0, -1, 1 };
static V12D s_2F1AF4_src2 = { 0, -1, 1 };
static V12D s_2F1AF4_src3 = { 0, -1, 1 };
static V12D s_2F1AF4_src4 = { 0, -1, 1 };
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

static V16E s_2F55D8_dst[5] = { {{0, 0, 0}, 1}, {{0, 0, 0}, 1}, {{0, 0, 0}, 1}, {{0, 0, 0}, 1}, {{0, 0, 0}, 1} };
static V12D s_2F55D8_src0 = { 0, -1, 1 };
static V12D s_2F55D8_src1 = { 0, -1, 1 };
static V12D s_2F55D8_src2 = { 0, -1, 1 };
static V12D s_2F55D8_src3 = { 0, -1, 1 };
static V12D s_2F55D8_src4 = { 0, -1, 1 };
#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset

static V16E s_2F5974_dst[7] = { {{0, 0, 0}, 1}, {{0, 0, 0}, 1}, {{0, 0, 0}, 1}, {{0, 0, 0}, 1}, {{0, 0, 0}, 1}, {{0, 0, 0}, 1}, {{0, 0, 0}, 1} };
static V12D s_2F5974_src0 = { 0, -1, 1 };
static V12D s_2F5974_src1 = { 0, -1, 1 };
static V12D s_2F5974_src2 = { 0, -1, 1 };
static V12D s_2F5974_src3 = { 0, -1, 1 };
static V12D s_2F5974_src4 = { 0, -1, 1 };
static V12D s_2F5974_src5 = { 0, -1, 1 };
static V12D s_2F5974_src6 = { 0, -1, 1 };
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

static V16E s_2F82FC_dst[3] = { {{0, 0, 0}, 1}, {{0, 0, 0}, 1}, {{0, 0, 0}, 1} };
static V12D s_2F82FC_src0 = { 0, -1, 1 };
static V12D s_2F82FC_src1 = { 0, -1, 1 };
static V12D s_2F82FC_src2 = { 0, -1, 1 };
#pragma pool_data on

#pragma pool_data reset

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

extern u8 *gAtBat;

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

static V16E s_2FB630_dst[3] = { {{0, 0, 0}, 1}, {{0, 0, 0}, 1}, {{0, 0, 0}, 1} };
static V12D s_2FB630_src0 = { 0, -1, 1 };
static V12D s_2FB630_src1 = { 0, -1, 1 };
static V12D s_2FB630_src2 = { 0, -1, 1 };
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

static V16E s_2FD8FC_dst[3] = { {{0, 0, 0}, 1}, {{0, 0, 0}, 1}, {{0, 0, 0}, 1} };
static V12D s_2FD8FC_src0 = { 0, -1, 1 };
static V12D s_2FD8FC_src1 = { 0, -1, 1 };
static V12D s_2FD8FC_src2 = { 0, -1, 1 };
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

static V16E s_2FFB90_dst[4] = { {{0, 0, 0}, 1}, {{0, 0, 0}, 1}, {{0, 0, 0}, 1}, {{0, 0, 0}, 1} };
static V12D s_2FFB90_src0 = { 0, -1, 1 };
static V12D s_2FFB90_src1 = { 0, -1, 1 };
static V12D s_2FFB90_src2 = { 0, -1, 1 };
static V12D s_2FFB90_src3 = { 0, -1, 1 };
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

static V16E s_300300_dst[3] = { {{0, 0, 0}, 1}, {{0, 0, 0}, 1}, {{0, 0, 0}, 1} };
static V12D s_300300_src0 = { 0, -1, 1 };
static V12D s_300300_src1 = { 0, -1, 1 };
static V12D s_300300_src2 = { 0, -1, 1 };

#pragma pool_data on

#pragma pool_data reset

static V16E s_30046C_dst[3] = { {{0, 0, 0}, 1}, {{0, 0, 0}, 1}, {{0, 0, 0}, 1} };
static V12D s_30046C_src0 = { 0, -1, 1 };
static V12D s_30046C_src1 = { 0, -1, 1 };
static V12D s_30046C_src2 = { 0, -1, 1 };
#pragma pool_data on

#pragma pool_data reset

static V16E s_30124C_dst[3] = { {{0, 0, 0}, 1}, {{0, 0, 0}, 1}, {{0, 0, 0}, 1} };
static V12D s_30124C_src0 = { 0, -1, 1 };
static V12D s_30124C_src1 = { 0, -1, 1 };
static V12D s_30124C_src2 = { 0, -1, 1 };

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

static V16E s_3023FC_dst[6] = { {{0, 0, 0}, 1}, {{0, 0, 0}, 1}, {{0, 0, 0}, 1}, {{0, 0, 0}, 1}, {{0, 0, 0}, 1}, {{0, 0, 0}, 1} };
static V12D s_3023FC_src0 = { 0, -1, 1 };
static V12D s_3023FC_src1 = { 0, -1, 1 };
static V12D s_3023FC_src2 = { 0, -1, 1 };
static V12D s_3023FC_src3 = { 0, -1, 1 };
static V12D s_3023FC_src4 = { 0, -1, 1 };
static V12D s_3023FC_src5 = { 0, -1, 1 };
#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset

static V16E s_302640_dst[5] = { {{0, 0, 0}, 1}, {{0, 0, 0}, 1}, {{0, 0, 0}, 1}, {{0, 0, 0}, 1}, {{0, 0, 0}, 1} };
static V12D s_302640_src0 = { 0, -1, 1 };
static V12D s_302640_src1 = { 0, -1, 1 };
static V12D s_302640_src2 = { 0, -1, 1 };
static V12D s_302640_src3 = { 0, -1, 1 };
static V12D s_302640_src4 = { 0, -1, 1 };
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

static V16E s_304798_dst[3] = { {{0, 0, 0}, 1}, {{0, 0, 0}, 1}, {{0, 0, 0}, 1} };
static V12D s_304798_src0 = { 0, -1, 1 };
static V12D s_304798_src1 = { 0, -1, 1 };
static V12D s_304798_src2 = { 0, -1, 1 };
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

static V16E s_30742C_dst[3] = { {{0, 0, 0}, 1}, {{0, 0, 0}, 1}, {{0, 0, 0}, 1} };
static V12D s_30742C_src0 = { 0, -1, 1 };
static V12D s_30742C_src1 = { 0, -1, 1 };
static V12D s_30742C_src2 = { 0, -1, 1 };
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

static V16E s_30AFE0_dst[3] = { {{0, 0, 0}, 1}, {{0, 0, 0}, 1}, {{0, 0, 0}, 1} };
static V12D s_30AFE0_src0 = { 0, -1, 1 };
static V12D s_30AFE0_src1 = { 0, -1, 1 };
static V12D s_30AFE0_src2 = { 0, -1, 1 };
#pragma pool_data on

#pragma pool_data reset

static V16E s_30B160_dst[5] = { {{0, 0, 0}, 1}, {{0, 0, 0}, 1}, {{0, 0, 0}, 1}, {{0, 0, 0}, 1}, {{0, 0, 0}, 1} };
static V12D s_30B160_src0 = { 0, -1, 1 };
static V12D s_30B160_src1 = { 0, -1, 1 };
static V12D s_30B160_src2 = { 0, -1, 1 };
static V12D s_30B160_src3 = { 0, -1, 1 };
static V12D s_30B160_src4 = { 0, -1, 1 };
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
struct Step30C208 {
    BaseFn30C208 fn;
    const char *name;
};
static Step30C208 s_table_30C208[6] = {
    { 0, "" }, { 0, "" }, { 0, "" }, { 0, "" }, { 0, "" }, { 0, "" },
};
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

static V16E s_30C964_dst[3] = { {{0, 0, 0}, 1}, {{0, 0, 0}, 1}, {{0, 0, 0}, 1} };
static V12D s_30C964_src0 = { 0, -1, 1 };
static V12D s_30C964_src1 = { 0, -1, 1 };
static V12D s_30C964_src2 = { 0, -1, 1 };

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

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

typedef struct {
    u8 pad0[0x4C];
    u16 rating;
    u8 pad4E[3];
    u8 unk51;
    u8 pad52[0x10];
    u8 position;
    u8 pad63[0x19];
    u8 pitcher[4];
} SortPlayer;

typedef struct {
    u8 slot;
    u8 player;
    u8 unk2;
    u8 unk3;
    u8 unk4;
    u8 unk5;
} SortEntry;

typedef struct {
    u8 pad0[0x5C];
    u32 unk5C_0 : 22;
    u32 position : 4;
    u32 unk5C_26 : 6;
} SortInfo;

typedef struct {
    void *unk0;
    SortInfo *info;
    SortPlayer *player;
} SortSlot;

static inline u32 IsSortSlotUsed(const SortSlot *slot) {
    return slot->unk0 != 0 && slot->info != 0;
}

static inline void CopySortEntry(SortEntry *dst, const SortEntry *src) {
    dst->slot = src->slot;
    dst->player = src->player;
    dst->unk2 = src->unk2;
    dst->unk3 = src->unk3;
    dst->unk4 = src->unk4;
    dst->unk5 = src->unk5;
}

#pragma fp_contract off

#pragma fp_contract on

#pragma push
#pragma dont_inline off
#pragma use_lmw_stmw on

#pragma push
#pragma dont_inline off
typedef struct {
    u32 flag : 1;
    u32 pad1 : 3;
    u32 b : 4;
    u32 pad8 : 1;
    u32 a : 4;
    u32 rest : 19;
} Flags314B64;

typedef struct {
    u8 pad0[0x50];
    u32 unk50;
    u8 pad54[8];
    u32 unk5C_0 : 22;
    u32 position : 4;
    u32 unk5C_26 : 6;
} Info314B64;

typedef struct {
    u32 unk0_0 : 16;
    u32 kind : 2;
    u32 unk0_18 : 14;
} Head314B64;

typedef struct {
    u8 pad0[0x51];
    u8 unk51;
    u8 pad52[3];
    u8 unk55;
    u8 pad56[0xC];
    u8 position;
} Player314B64;

typedef struct {
    Head314B64 *unk0;
    Info314B64 *info;
    Player314B64 *player;
    Flags314B64 flags;
} Slot314B64;

static inline u32 IsUsed314B64(const Slot314B64 *slot) {
    return slot->unk0 != 0 && slot->info != 0;
}

#pragma pop

#pragma pop

#pragma function_align 4
void Lineup_AddAppearance(u8, u8, u8);
#define H314F98 ((u8 *)gGameState)
#pragma inline_depth(8)
#pragma dont_inline off
/* is the player one of the pitchers planned for the bullpen? */
static inline s32 InBullpen314F98(void) {
    u8 *plan;
    s32 i;
    u8 *team;
    s32 found;
    s32 end;
    u8 player;

    plan = H314F98;
    team = plan + *(u16 *)(plan + 6) * 0x17;
    i = team[0x105];
    end = i + (team[0x111] + team[0x113]);
    player = (&(*(u8 **)(gMatch + 0x19EF4))[plan[0x28B] * 6])[8];
    found = 0;
    for (; i < end; i++) {
        if (player == plan[i * 6 + 0x2BD]) {
            found = 1;
            break;
        }
    }
    return found;
}
#define MODE314F98 gAtBat[0x37568]
/* the player in charge changes: puts the planned pitcher on the mound */
static inline s32 ChangePitcher314F98(void) {
    u8 *e;
    u8 v;
    u8 *q;
    u8 *p;
    u8 m;

    q = *(u8 **)(gMatch + 0x19EF0);
    m = q[5];
    e = q + m * 6;
    v = e[8];
    if (v != H314F98[0x2A2]) {
        p = q + v * 0x2C;
        (*(u8 **)(p + 0x10C))[0x36] = 0xB;
        (*(u8 **)(p + 0x10C))[0x37] = 0xB;
        Lineup_AddAppearance(*(u16 *)(H314F98 + 6), m, v);
        return 1;
    }
    return 0;
}
/* applies the changes planned in the pause menu and chooses the next state of the match */

#undef MODE314F98
#pragma dont_inline reset
#pragma inline_depth(smart)
#pragma function_align reset
#pragma opt_common_subs off
#pragma use_lmw_stmw on
#pragma dont_inline off
#pragma inline_depth(8)
static inline u8 *Lineup3151D4(void) { return *(u8 **)(gMatch + 0x19EF4); }
/* the fielders whose player or position changed in the plan */

#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma use_lmw_stmw reset
#pragma opt_common_subs reset
#define H3152F8 ((u8 *)gGameState)
#pragma inline_depth(8)
#pragma dont_inline off
/* place in the batting order of the player on a base */
static inline u8 SlotOf3152F8(s32 off) {
    u8 found;
    s32 i;
    s32 n;
    u8 v = gMatch[off];

    found = 0xFF;
    n = gMatch[0x29];
    n += 9;
    for (i = 0; i < n; i++) {
        if (v == (*(u8 **)(gMatch + 0x19EF0))[i * 6 + 8]) {
            found = i;
            break;
        }
    }
    return found;
}
static inline void MoveRunner3152F8(s32 off, s32 cur) {
    u8 v;
    u8 *t;
    u8 *p;

    v = gMatch[off];
    if (v != H3152F8[cur]) {
        t = *(u8 **)(gMatch + 0x19EF0);
        p = t + v * 0x2C;
        p[0xFD] = *(u8 *)(*(u8 **)(p + 0x104) + 0x70) == 1;
        (*(u8 **)(p + 0x10C))[0x36] = 0xC;
        (*(u8 **)(p + 0x10C))[0x37] = 0xC;
        Lineup_AddAppearance(*(u16 *)(H3152F8 + 6), SlotOf3152F8(off), v);
    }
}
/* the three runners: first, second and third base */

#pragma dont_inline reset
#pragma function_align 4
#pragma dont_inline off
#pragma inline_depth(8)
/* is the player one of the pitchers planned for the bullpen? */
static inline s32 InBullpen315554(u8 player, u8 *plan, u16 id) {
    s32 i;
    u8 *team;
    s32 found;
    s32 end;

    found = 0;
    team = plan + id * 0x17;
    i = team[0x105];
    end = i + (team[0x111] + team[0x113]);
    for (; i < end; i++) {
        if (player == plan[i * 6 + 0x2BD]) {
            found = 1;
            break;
        }
    }
    return found;
}

#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma function_align reset

#pragma inline_depth(smart)

extern void *FileData_GetAddress(void *, void *);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma function_align 4
typedef struct {
    f32 *data[7];
    u16 frames;
    u8 fixed[7];
    u8 pad25[3];
} Entry315A04;

typedef struct { f32 x, y, z, w; } Vec315A04 __attribute__((aligned(16)));

typedef struct {
    void *unk0;
    Entry315A04 *entries;
    u8 pad8[8];
    Vec315A04 unk10;
    Vec315A04 unk20;
    f32 angle;
    s32 step;
    s32 count;
    u8 flipX;
    u8 flipZ;
    u8 pad3E[2];
    s32 index;
    s32 frame;
    u8 pad48[8];
    f32 unk50[4];
    u8 pad60[0x14];
    f32 unk74;
    f32 unk78;
} Self315A04;

extern double atan2(double, double);
extern double cos(double);
extern double sin(double);
f32 Angle_Wrap(f32);
f32 Vec_GetLength(f32 *);
void Vec_AddSelf(void *, void *);

#pragma fp_contract off
#pragma dont_inline off
#pragma inline_depth(8)
static inline f32 Atan315A04(f32 y, f32 x) { return (f32)atan2(y, x); }
static inline f32 Value315A04(Self315A04 *self, Entry315A04 *entry, s32 channel, s32 frame) {
    f32 slope;
    s32 step;
    s32 key;
    s32 prev;
    s32 next;
    const f32 *data;
    u16 frames;

    frames = entry->frames;
    data = entry->data[channel];
    if (frame == 0) {
        return data[0];
    }
    if (self->step == 1) {
        return data[frame];
    }
    step = self->step;
    key = frame / step;
    next = key + 1;
    slope = (data[next] - data[key]) / step;
    if (frames % step != 0 && frames - frame < step) {
        prev = key - 1;
        if (prev < 0) {
            prev = 0;
        }
        slope = (data[prev + 1] - data[prev]) / self->step;
    }
    return data[key] + slope * (frame % self->step);
}

#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma fp_contract on
#pragma function_align reset

void RecordedModel_Create(f32 *arg0) {
    *(s32 *)arg0 = 0;
    arg0[6] = 0.0f; arg0[5] = 0.0f; arg0[4] = 0.0f; arg0[7] = 1.0f;
    arg0[10] = 0.0f; arg0[9] = 0.0f; arg0[8] = 0.0f; arg0[11] = 1.0f;
    arg0[14] = 0.0f; arg0[13] = 0.0f; arg0[12] = 0.0f; arg0[15] = 1.0f;
    *(u8 *)(arg0 + 18) = 0;
    arg0[26] = 0.0f; arg0[25] = 0.0f; arg0[24] = 0.0f; arg0[27] = 1.0f;
}

#pragma cplusplus on
extern "C" void *RecordedModel_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Vt317D4C *p = *(Vt317D4C **)arg0;
        if (p != 0) {
            if (p != 0) {
                p->vf08(1);
            }
            *(s32 *)arg0 = 0;
        }
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset

s32 RecordedModel_Start(u8 *arg0, s32 arg1) {
    if (arg1 >= 0 && arg1 < *(s32 *)(arg0 + 0x44)) {
        *(s32 *)(arg0 + 0x4C) = arg1;
        *(s32 *)(arg0 + 0x50) = 0;
        RecordedModel_SetFrame(arg0, arg1, 0);
        return 1;
    }
    return 0;
}

s32 RecordedModel_Advance(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x50) += 1;
    if (RecordedModel_SetFrame(arg0, M2C_FIELD(arg0, s32 *, 0x4C), M2C_FIELD(arg0, s32 *, 0x50)) == 0) {
        M2C_FIELD(arg0, s32 *, 0x50) -= 1;
        return 0;
    }
    return 1;
}

s32 RecordedModel_AttachTo(void *arg0) {
    void *p = M2C_FIELD(arg0, void **, 0);
    if (p != 0) {
        Screen_AttachNode(p);
        return 1;
    }
    return 0;
}

#pragma cplusplus on
extern "C" void *RecordedModel_SetVisible(void *arg0) {
    Unk315FC8 *o = *(Unk315FC8 **)arg0;
    if (o != 0) {
        return o->v2();
    }
    return o;
}

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void *FileData_LoadModel(s32 file, s32 id);
extern "C" void *ModelNode_SetModel(void *obj, void *res);
extern "C" void *RenderState_Create(void);
extern "C" void RenderState_SetCulling(void *state, s32 mode);
extern "C" void ModelNode_SetRenderState(void *obj, void *state);
#pragma cplusplus on
#pragma push
#pragma dont_inline off
#pragma auto_inline off
#pragma use_lmw_stmw on
extern "C" void RecordedModel_Load(u8 *self, s32 arg1, s32 arg2, void *arg3, void *arg4, s32 arg5) {
    void *p = NewModel315FE8();
    VObj2E5244 *state;
    int i, j;

    *(void **)(self + 0x0) = p;
    ModelNode_SetModel(p, FileData_LoadModel(arg1, arg2));
    state = (VObj2E5244 *)RenderState_Create();
    RenderState_SetCulling(state, 1);
    ModelNode_SetRenderState(*(void **)(self + 0x0), state);
    if (state != 0) {
        state->vf08();
    }
    *(void **)(self + 0x4) = arg3;
    *(s32 *)(self + 0x44) = arg5;
    *(void **)(self + 0x8) = FileData_GetAddress(arg3, arg4);
    for (i = 0; i < arg5; i++) {
        for (j = 0; j < 9; j++) {
            *(void **)(*(u8 **)(self + 0x8) + i * 0x30 + j * 4) =
                FileData_GetAddress(*(void **)(self + 0x4), *(void **)(*(u8 **)(self + 0x8) + i * 0x30 + j * 4));
        }
    }
    *(s32 *)(self + 0x40) = (*(u8 **)(self + 0x8))[0x26];
}
#pragma pop
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset
#pragma fp_contract off
#pragma function_align 4
typedef struct { f32 x, y, z, w; } Vec31610C __attribute__((aligned(16)));
typedef struct { f32 m[12]; } Mtx31610C __attribute__((aligned(16)));

typedef struct {
    f32 *data[9];
    u16 count;
    u8 step;
    u8 fixed[9];
} Key31610C;

typedef struct {
    void *model;
    void *file;
    Key31610C *entries;
    u8 padC[4];
    Vec31610C pos;
    Vec31610C rot;
    Vec31610C scale;
    s32 step;
    s32 count;
    u8 mirror;
    u8 pad49[3];
    s32 index;
    s32 frame;
    u8 pad54[0xC];
    Vec31610C origin;
    f32 angle;
} Self31610C;

#pragma dont_inline off
#pragma inline_depth(8)
extern void Angle_WrapVec3(void *);
static inline f32 Atan31610C(f32 y, f32 x) { return (f32)((double (*)(double, double))atan2)(y, x); }
#pragma auto_inline on
#pragma inline_max_auto_size(2000)
/* A plain static function, not `static inline`: the compiler expands it here and also emits it (the order of the constants
   shows it), and the linker drops the copy nobody calls. FAKEMATCH only in that this copy is not in the game. */
static f32 Value31610C(Self31610C *self, Key31610C *entry, s32 channel, s32 frame) {
    f32 slope;
    s32 step;
    s32 key;
    s32 prev;
    s32 next;
    const f32 *data;
    u16 frames;

    frames = entry->count;
    data = entry->data[channel];
    if (frame == 0) {
        return data[0];
    }
    if (self->step == 1) {
        return data[frame];
    }
    step = self->step;
    key = frame / step;
    next = key + 1;
    slope = (data[next] - data[key]) / step;
    if (frames % step != 0 && frames - frame < step) {
        prev = key - 1;
        if (prev < 0) {
            prev = 0;
        }
        slope = (data[prev + 1] - data[prev]) / self->step;
    }
    return data[key] + slope * (frame % self->step);
}

s32 RecordedModel_SetFrame(void *self_, s32 index, s32 frame) {
    Self31610C *self = (Self31610C *)self_;
    Key31610C *entry;
    f32 *out[9];
    Mtx31610C mtx;
    Vec31610C v;
    s32 i;
    f32 ang;
    f32 len;

    if (index >= self->count) {
        return 0;
    }
    entry = &self->entries[index];
    if (frame > entry->count) {
        return 0;
    }
    out[0] = &self->pos.x;
    out[1] = &self->pos.y;
    out[2] = &self->pos.z;
    out[3] = &self->rot.x;
    out[4] = &self->rot.y;
    out[5] = &self->rot.z;
    out[6] = &self->scale.x;
    out[7] = &self->scale.y;
    out[8] = &self->scale.z;
    for (i = 0; i < 9; i++) {
        if (entry->fixed[i] != 0) {
            *out[i] = *entry->data[i];
        } else {
            *out[i] = Value31610C(self, entry, i, frame);
        }
    }
    if (self->mirror != 0) {
        self->pos.x *= -1.0f;
        self->rot.x *= -1.0f;
        self->rot.y *= -1.0f;
        self->rot.z *= -1.0f;
    }
    ang = self->angle + Atan31610C(self->pos.z, self->pos.x);
    v.x = self->pos.x;
    v.y = self->pos.y;
    v.z = self->pos.z;
    v.w = self->pos.w;
    v.y = 0.0f;
    len = ((f32 (*)(void *))Vec_GetLength)(&v);
    ang = ((f32 (*)(f32))Angle_Wrap)(ang);
    self->pos.x = len * (f32)((double (*)(f32))cos)(ang);
    self->pos.z = len * (f32)((double (*)(f32))sin)(ang);
    Vec_AddSelf(&self->pos, &self->origin);
    {
        f32 x = self->rot.x;
        f32 pi = 3.1415927f;
        self->rot.x = pi * x / 180.0f;
        self->rot.y = pi * self->rot.y / 180.0f;
        self->rot.z = pi * self->rot.z / 180.0f;
    }
    Angle_WrapVec3(&self->rot);
    Mtx_SetIdentity(&mtx);
    Mtx_RotateXYZVec(&mtx, &self->rot);
    Mtx_RotateY(&mtx, -self->angle);
    Mtx_ScaleColumns(&mtx, &self->scale);
    Mtx_Translate(&mtx, &self->pos);
    Node3D_SetLocalMatrix(self->model, &mtx);
    return 1;
}
#pragma inline_max_auto_size reset
#pragma auto_inline reset
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma function_align reset
#pragma fp_contract reset

const f32 lbl_1_rodata_261EC[1] = { 0.31992f };
