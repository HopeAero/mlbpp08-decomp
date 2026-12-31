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
extern s32 MatchLoad_Get();
extern s32 Match_IsSuccessMode(void);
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
extern void DressedFieldModel_SetMotion();
extern f32 *Model_GetPosition(void *);
extern double atan2(double, double);
typedef struct { f32 x, y; } Vec2f317408;
extern void *Ballpark_GetStadium(void);
extern Vec2f317408 *Stadium_GetDugoutSpot(void *, int);
struct EntrantList;
extern void BenchPlayers_SeatTeam(struct EntrantList *, u32);
#pragma cplusplus on
class V3186A8 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(int); };
#pragma cplusplus reset
extern void Memory_DeleteArray(void *);
#pragma cplusplus on
struct ObjVt31F114 { virtual void vf08(int); };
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
extern void Model_SetPosition(void *, void *);
extern void Model_SetRotation(void *, void *);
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
extern void *DressedFieldModel_New(void *, s32);
void Model_SetScale();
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

#pragma cplusplus on
extern "C" void *memset(void *, int, unsigned long);

#pragma cplusplus reset

extern void *Player_Create(void *);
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
void *MatchLoad_GetCrew(void *);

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

#pragma cplusplus reset

#pragma cplusplus on
static inline f32 *Set3168CC(f32 *v, f32 x, f32 y, f32 z, f32 w) { v[0] = x; v[1] = y; v[2] = z; v[3] = w; return v; }
#pragma dont_inline off
#pragma inline_depth(smart)

#pragma dont_inline on
#pragma cplusplus reset

#pragma cplusplus reset

extern u8 gFieldSpots[];

void *FieldScene_GetSpot(u32 arg0) {
    if (arg0 > 0x12) {
        arg0 = 0;
    }
    return gFieldSpots + arg0 * 0x10;
}
#pragma function_align 4
#pragma opt_strength_reduction off
typedef struct {
    u8 used;
    u8 player;
    u8 position;
    u8 pad3[3];
} TeamSpot;
typedef struct {
    u8 pad0[7];
    TeamSpot spot[10];
} TeamSpots;
/* the player that takes a fielding position, or none */
void *FieldScene_FindFielder(void *self, u8 *team, s32 position) {
    TeamSpot *spot;
    void *found;
    u32 player;
    s32 i;

    found = 0;
    position++;
    spot = ((TeamSpots *)team)->spot;
    for (i = 0; i < 10; spot++, i++) {
        player = spot->player;
        if (player != 0xFF && spot->position == position) {
            found = *(void **)(team + player * 0x2C + 0x104);
            break;
        }
    }
    return found;
}
#pragma opt_strength_reduction reset
#pragma function_align 4
#pragma opt_strength_reduction off
/* the record of the player that takes a fielding position, or none */
void *FieldScene_FindFielderSlot(void *self, u8 *team, s32 position) {
    TeamSpot *spot;
    void *found;
    u32 player;
    s32 i;

    found = 0;
    position++;
    spot = ((TeamSpots *)team)->spot;
    for (i = 0; i < 10; spot++, i++) {
        player = spot->player;
        if (player != 0xFF && spot->position == position) {
            found = team + player * 0x2C + 0xF8;
            break;
        }
    }
    return found;
}
#pragma opt_strength_reduction reset

void BenchPlayers_Create(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

extern void Player_Destroy(void);
extern void __destroy_new_array(void *, void *);
void *BenchPlayers_Destroy(void *arg0, s32 arg1) {
    s32 i;
    if (arg0 != 0) {
        if (*(void ***)arg0 != 0) {
            for (i = 0; i < *(s32 *)((u8 *)arg0 + 4); i++) {
                struct ObjVt31F114 *q = (*(struct ObjVt31F114 ***)arg0)[i];
                if (q != 0) {
                    if (q != 0) {
                        q->vf08(1);
                    }
                    (*(void ***)arg0)[i] = 0;
                }
            }
        }
        if (*(void ***)arg0 != 0) {
            Memory_DeleteArray(*(void ***)arg0);
            *(void ***)arg0 = 0;
        }
        if (*(void **)((u8 *)arg0 + 8) != 0) {
            __destroy_new_array(*(void **)((u8 *)arg0 + 8), (void *)Player_Destroy);
            *(void **)((u8 *)arg0 + 8) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus on
struct Entrant {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void Set(s32 mode, u32 id, s32 value);
    virtual void Show(s32 on);
};
typedef struct { f32 x, y, z, w; } EntrantVec __attribute__((aligned(16)));
typedef struct { f32 pos[3]; f32 vel[3]; f32 rot; } EntrantPlace;
#pragma cplusplus reset
typedef struct EntrantLook {
    u8 pad0[0x4C];
    u16 id;
    u8 pad4E[3];
    u8 pose;
    u16 number;
    u8 face;
    u8 unk55;
    u8 unk56;
    u8 pad57[2];
    u8 unk59;
    u8 unk5A;
    u8 pad5B[5];
    u8 unk60;
    u8 pad61[0x75];
    u8 unkD6;
    u8 unkD7;
    u8 unkD8;
    u8 unkD9;
    u8 unkDA;
    u8 unkDB;
    u8 unkDC;
    u8 unkDD;
    u8 padDE[2];
    s32 uniform;
} EntrantLook;
typedef struct EntrantSource {
    EntrantLook *look;
    u32 unk4;
    u32 unk8;
    u32 unkC;
    s32 uniform;
} EntrantSource;
typedef struct EntrantList {
    struct Entrant **objs;
    s32 count;
    EntrantLook *items;
    s32 total;
} EntrantList;
#pragma cplusplus on
extern "C" {
void *Ballpark_GetStadium(void);
EntrantPlace *Stadium_GetBenchSeats(void *, s32);
s32 Stadium_GetBenchSeatCount(void *, s32);
void *Memory_NewArray(u32);
void *Player_Create(void *);
void Player_Destroy(void);
void *__construct_new_array(void *, void *, void *, u32, s32);
void *MatchLoad_GetCrew(void *);
EntrantSource *MatchCrew_GetBenchPlayer(void *, s32, s32);
void *BenchPlayers_CopyLook(void *, EntrantLook *, EntrantSource *);
void *DressedFieldModel_New(void *, s32);
void Model_SetGloveShape(void *, s32);
void Look_ApplyPlayer(void *, void *);
EntrantVec *Vec4_SetFromVec3(EntrantVec *, const f32 *, f32);
void *Vec_Scale(EntrantVec *, EntrantVec *, f32);
void Model_SetPosition(void *, void *);
void Model_SetRotation(void *, void *);
void Model_SetShadowMode(void *, s32);
}
extern u8 *gMatch;

extern "C" void BenchPlayers_Build(EntrantList *self, u32 id, void *b, s32 c, s32 n) {

    EntrantPlace *seeds;
    s32 side;
    s32 side2;
    s32 i;
    s32 j;

    if (n > 7) {
        n = 7;
    }
    side = 0;
    if (*(u32 *)(gMatch + 0x19EF8) == id) {
        side = 1;
    }
    seeds = Stadium_GetBenchSeats(((void *(*)(void))(u32)Ballpark_GetStadium)(), side);
    self->count = Stadium_GetBenchSeatCount(((void *(*)(void))(u32)Ballpark_GetStadium)(), side);
    if (self->count == 0 || self->objs != 0) {
        return;
    }
    self->objs = (Entrant **)Memory_NewArray(self->count * 4);
    if (self->count >= n) {
        self->count = n;
    }
    self->total = self->count;
    side2 = 0;
    if (*(u32 *)(gMatch + 0x19EFC) == id) {
        side2 = 1;
    }
    {
        s32 count = self->count;
        self->items = (EntrantLook *)__construct_new_array(Memory_NewArray(count * sizeof(EntrantLook) + 0x10),
                                               (void *)Player_Create, (void *)Player_Destroy, sizeof(EntrantLook), count);
    }
    for (j = 0; j < self->count; j++) {
        BenchPlayers_CopyLook(self, &self->items[j], MatchCrew_GetBenchPlayer(MatchLoad_GetCrew((void *)MatchLoad_Get()), side2, j));
    }
    for (i = 0; i < self->count; i++) {
        EntrantSource *x;
        EntrantVec v50, v40, v30, v20, v10;
        self->objs[i] = (Entrant *)DressedFieldModel_New(b, c);
        x = MatchCrew_GetBenchPlayer(MatchLoad_GetCrew((void *)MatchLoad_Get()), side2, i);
        self->objs[i]->Set(5, id, (s32)x->look);
        Model_SetGloveShape(self->objs[i], 0);
        Look_ApplyPlayer(self->objs[i], &self->items[i]);
        Model_SetPosition(self->objs[i], Vec4_SetFromVec3(&v50, seeds[i].pos, 1.0f));
        Model_SetPosition(self->objs[i], Vec4_SetFromVec3(&v40, seeds[i].pos, 1.0f));
        v30.y = seeds[i].rot;
        v30.x = 0.0f;
        v30.z = 0.0f;
        v30.w = 1.0f;
        Model_SetRotation(self->objs[i], &v30);
        Vec_Scale(&v20, Vec4_SetFromVec3(&v10, seeds[i].vel, 1.0f), 1.261753f);
        ((void (*)(void *, void *))Model_SetScale)(self->objs[i], &v20);
        ((void (*)(void *, s32))DressedFieldModel_SetMotion)(self->objs[i], 0x13);
        Model_SetShadowMode(self->objs[i], 0);
        self->objs[i]->Show(1);
    }
}
#pragma cplusplus reset

void BenchPlayers_SetSide(void *arg0, s32 arg1) {
    Vec2f317408 v = *Stadium_GetDugoutSpot(Ballpark_GetStadium(), 0);
    if ((arg1 != 0 && v.x > 0.0f) || (arg1 == 0 && v.x < 0.0f)) {
        BenchPlayers_SeatTeam(arg0, *(s32 *)(gMatch + 0x19EFC));
    } else {
        BenchPlayers_SeatTeam(arg0, *(s32 *)(gMatch + 0x19EF8));
    }
}
extern void *MatchCrew_GetSecondUmpire(void *);
/* fills the look of an entrant from its source, keeping the values inside what the model has */
void *BenchPlayers_CopyLook(void *self, EntrantLook *dst, EntrantSource *src) {
    EntrantLook *look = src->look;
    u32 v;

    memset(dst, 0, sizeof(EntrantLook));
    if (Match_IsSuccessMode() != 0 && (u32)(look->id - 0xFA2) <= 0xF) {
        look = (EntrantLook *)MatchCrew_GetSecondUmpire(MatchLoad_GetCrew((void *)MatchLoad_Get()));
        src->look = look;
        src->uniform = look->uniform;
    }
    if (look != 0) {
        v = look->pose;
        if (v > 9) {
            v = 9;
        }
        dst->pose = v;
        dst->face = look->face;
        dst->unk60 = look->unk60;
    }
    v = (u8)src->unk4;
    if (v > 11) {
        v = 11;
    }
    dst->unk56 = v;
    v = src->unk8;
    if (v > 21) {
        v = 21;
    }
    dst->unkD6 = v;
    v = src->unkC;
    if (v > 13) {
        v = 13;
    }
    dst->unkD7 = v;
    dst->uniform = src->uniform;
    dst->number = 0;
    dst->unk59 = 0;
    dst->unk5A = 0;
    dst->unkD8 = 0;
    dst->unkD9 = 0;
    dst->unkDA = 0;
    dst->unkDB = 0;
    dst->unkDC = 0;
    dst->unkDD = 0;
    return look;
}
#pragma cplusplus on
extern "C" void BenchPlayers_SeatFromReplay(EntrantList *self, s32 flag, EntrantSource *list) {
    u32 id;
    EntrantPlace *seeds;
    Vec2f317408 v;

    s32 n;
    s32 i;
    s32 j;

    v = *Stadium_GetDugoutSpot(((void *(*)(void))(u32)Ballpark_GetStadium)(), 0);
    if ((flag && v.x > 0.0f) || (!flag && v.x < 0.0f)) {
        id = *(u32 *)(gMatch + 0x19EFC);
        seeds = Stadium_GetBenchSeats(((void *(*)(void))(u32)Ballpark_GetStadium)(), 0);
        n = Stadium_GetBenchSeatCount(((void *(*)(void))(u32)Ballpark_GetStadium)(), 0);
    } else {
        id = *(u32 *)(gMatch + 0x19EF8);
        seeds = Stadium_GetBenchSeats(((void *(*)(void))(u32)Ballpark_GetStadium)(), 1);
        n = Stadium_GetBenchSeatCount(((void *(*)(void))(u32)Ballpark_GetStadium)(), 1);
    }
    if (n > self->count) {
        n = self->count;
    }
    self->total = n;
    for (j = 0; j < self->total; j++) {
        BenchPlayers_CopyLook(self, &self->items[j], &list[j]);
    }
    for (i = 0; i < self->total; i++) {
        EntrantVec v50, v30, v20, v10;
        self->objs[i]->Set(5, id, (s32)list[i].look);
        Model_SetGloveShape(self->objs[i], 0);
        Look_ApplyPlayer(self->objs[i], &self->items[i]);
        Model_SetPosition(self->objs[i], Vec4_SetFromVec3(&v50, seeds[i].pos, 1.0f));
        v30.y = seeds[i].rot;
        v30.x = 0.0f;
        v30.z = 0.0f;
        v30.w = 1.0f;
        Model_SetRotation(self->objs[i], &v30);
        Vec_Scale(&v20, Vec4_SetFromVec3(&v10, seeds[i].vel, 1.0f), 1.261753f);
        ((void (*)(void *, void *))Model_SetScale)(self->objs[i], &v20);
    }
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void BenchPlayers_SeatTeam(EntrantList *self, u32 id) {
    EntrantPlace *seeds;
    s32 side;
    s32 side2;
    s32 n;

    s32 j;

    side = 0;
    if (*(u32 *)(gMatch + 0x19EF8) == id) {
        side = 1;
    }
    side2 = 0;
    if (*(u32 *)(gMatch + 0x19EFC) == id) {
        side2 = 1;
    }
    seeds = Stadium_GetBenchSeats(((void *(*)(void))(u32)Ballpark_GetStadium)(), side);
    n = Stadium_GetBenchSeatCount(((void *(*)(void))(u32)Ballpark_GetStadium)(), side);
    if (n > self->count) {
        n = self->count;
    }
    self->total = n;
    for (j = 0; j < self->total; j++) {
        BenchPlayers_CopyLook(self, &self->items[j], MatchCrew_GetBenchPlayer(MatchLoad_GetCrew((void *)MatchLoad_Get()), side2, j));
    }
    for (s32 i = 0; i < self->total; i++) {
        EntrantSource *x;
        EntrantVec v40, v30, v20, v10;
        x = MatchCrew_GetBenchPlayer(MatchLoad_GetCrew((void *)MatchLoad_Get()), side2, i);
        self->objs[i]->Set(4, id, (s32)x->look);
        Look_ApplyPlayer(self->objs[i], &self->items[i]);
        Model_SetPosition(self->objs[i], Vec4_SetFromVec3(&v40, seeds[i].pos, 1.0f));
        v30.y = seeds[i].rot;
        v30.x = 0.0f;
        v30.z = 0.0f;
        v30.w = 1.0f;
        Model_SetRotation(self->objs[i], &v30);
        Vec_Scale(&v20, Vec4_SetFromVec3(&v10, seeds[i].vel, 1.0f), 1.261753f);
        ((void (*)(void *, void *))Model_SetScale)(self->objs[i], &v20);
    }
}
#pragma cplusplus reset

#pragma ppc_iro_level 1
#pragma fp_contract off
#pragma cplusplus on
extern "C" void *gStadium;
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V317AD4;
struct Ob317AD4 { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
typedef struct { Ob317AD4 **objs; s32 pad[2]; s32 n; } M317AD4;
extern "C" void BenchPlayers_UpdateClipping(M317AD4 *self) {
    extern void Ballpark_GetViewPlane(V317AD4 *, void *, s32);
    V317AD4 a, b, p;
    s32 i;
    if (self->objs == 0) return;
    Ballpark_GetViewPlane(&a, gStadium, 4);
    Ballpark_GetViewPlane(&b, gStadium, 5);
    for (i = 0; i < self->n; i++) {
        f32 *v = Model_GetPosition(self->objs[i]);
        p.x = v[0]; p.y = v[1]; p.z = v[2]; p.w = v[3];
        if (a.w + (a.y + p.x * a.x + p.z * a.z) < -1.0f) {
            self->objs[i]->vf10(0);
        } else if (b.w + (b.y + p.x * b.x + p.z * b.z) < -1.0f) {
            self->objs[i]->vf10(0);
        } else {
            self->objs[i]->vf10(1);
        }
    }
}
#pragma cplusplus reset
#pragma fp_contract reset
#pragma ppc_iro_level reset

#pragma cplusplus on
extern "C" void BenchPlayers_SetVisible(u8 *arg0, s32 arg1) {
    s32 i;
    if (*(s32 *)arg0 != 0) {
        for (i = 0; i < *(s32 *)(arg0 + 0xc); i++) {
            (*(V3186A8 ***)arg0)[i]->vf10(arg1);
        }
    }
}
#pragma cplusplus reset

const f32 lbl_1_rodata_26218[2] = { -1.0f, 0.0f };
