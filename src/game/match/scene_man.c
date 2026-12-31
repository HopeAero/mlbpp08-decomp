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
class Obj319ADCCls {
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
    virtual void vf58();
    virtual void vf5C();
    virtual s32 vf60(void *a, void *b);
};
#pragma cplusplus reset
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec4f323834;
extern void SceneMan_ClipModel(void *, void *);
extern void DressedFieldModel_SetMotion();
extern f32 *Model_GetPosition(void *);
void DressedFieldModel_SetClip(u8 *arg0, s32 arg1, s32 arg2);
extern double atan2(double, double);
extern f32 Angle_Wrap(f32);
extern void Vec_Subtract(f32 *, void *, void *);
extern void Anim_SetFrame(void *, int, int, float);
#pragma cplusplus on
class V3186A8 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(int); };
class V318EC0 { public: virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C(int); };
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
class Vt317E60 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    virtual void vf58();
};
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
extern void *Engine_GetGraphics(void);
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

#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset

#pragma dont_inline reset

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

#pragma pop

#pragma pop

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

extern void *SceneMan_Destroy(void *, s32);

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

extern "C" void *Vec_NormalizeSelf(void *);

#pragma cplusplus reset

/* Prepares a man of the scenes between plays. */
void SceneMan_Create(u8 *arg0) {
    *(s32 *)(arg0 + 0x0) = 0;
    *(s32 *)(arg0 + 0xc) = 0;
    arg0[0x10] = 1;
    *(s32 *)(arg0 + 0x14) = 0;
    *(f32 *)(arg0 + 0x28) = 0.0f;
    *(f32 *)(arg0 + 0x24) = 0.0f;
    *(f32 *)(arg0 + 0x20) = 0.0f;
    *(f32 *)(arg0 + 0x2c) = 1.0f;
    *(f32 *)(arg0 + 0x38) = 0.0f;
    *(f32 *)(arg0 + 0x34) = 0.0f;
    *(f32 *)(arg0 + 0x30) = 0.0f;
    *(f32 *)(arg0 + 0x3c) = 1.0f;
    arg0[0x54] = 1;
    *(s32 *)(arg0 + 0x58) = 1;
    arg0[0x60] = 1;
}

#pragma cplusplus on
/* Frees a man of the scenes between plays, with his model. */
extern "C" void *SceneMan_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Vt317D4C *p = *(Vt317D4C **)((u8 *)arg0 + 0x18);
        if (p != 0) {
            if (p != 0) {
                p->vf08(1);
            }
            *(s32 *)((u8 *)arg0 + 0x18) = 0;
        }
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset

/* Gives the man of a scene his model, with more or less detail. */
s32 SceneMan_CreateModel(u8 *arg0, void *arg1, s32 arg2) {
    f32 v[4] __attribute__((aligned(16)));
    void *r = DressedFieldModel_New(arg1, arg2);
    *(void **)(arg0 + 0x18) = r;
    if (r == 0) {
        return 0;
    }
    if (arg2 == 2) {
        v[0] = 1.261753f;
        v[1] = 1.261753f;
        v[2] = 1.261753f;
        v[3] = 1.0f;
        Model_SetScale(r, (u8 *)v);
    }
    return 1;
}

#pragma cplusplus on
extern "C" void SceneMan_Dress(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);
/* Dresses the man of a scene as a player of a team in a part: pitcher, catcher, runner, coach, umpire. */
extern "C" void SceneMan_Dress(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    *(s32 *)(arg0 + 8) = arg1;
    *(s32 *)(arg0 + 0xc) = arg3;
    Vt317E60 *p = *(Vt317E60 **)(arg0 + 0x18);
    if (p != 0) {
        p->vf58();
    }
}

extern "C" void *gStadium;
extern "C" f32 *Ballpark_GetFieldingDugout(void *);
extern "C" f32 *Ballpark_GetBattingDugout(void *);
extern "C" s32 SceneMan_IsWayToDugoutClear(void *, s32);
struct Man_317E8C;
struct Vec_317E8C;
extern "C" void SceneMan_WalkTo(Man_317E8C *, const Vec_317E8C *__restrict, s32, s32);
#pragma dont_inline off
/* One man of a presentation scene (line-up, celebration): his model, where he walks to and what he plays. */
#pragma cplusplus on
struct Sum_3186C4 { f32 x, y, z, w; } __attribute__((aligned(16)));
struct Vec_317E8C {
    f32 x, y, z, w;
    Vec_317E8C() { x = y = z = 0.0f; w = 1.0f; }
    Vec_317E8C(f32 ax, f32 ay, f32 az, f32 aw) { x = ax; y = ay; z = az; w = aw; }
    Vec_317E8C(const Vec_317E8C &o) { x = o.x; y = o.y; z = o.z; w = o.w; }
    Vec_317E8C &operator=(const Vec_317E8C &o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
} __attribute__((aligned(16)));
struct Model_317E8C {
    virtual void v08(); virtual void v0C();
    virtual void show(s32); /* 0x10 */
    virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38();
    virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
    virtual void v50(); virtual void v54();
    virtual void dress(s32, s32, void *); /* 0x58 */
    virtual void update(s32);             /* 0x5C */
    u8 pad4[0x24C];
    u8 anim[0x19D0]; /* 0x250 */
    s32 motion;      /* 0x1C20 */
};
struct Man_317E8C {
    s32 state; /* 1 walking, 2 turning, 3 playing a motion, 4 stopping */
    s32 pace;
    s32 role;
    u8 *player;
    u8 visible;
    u8 pad11[3];
    s32 ended;
    Model_317E8C *model;
    u8 pad1C[4];
    Vec_317E8C goal; /* 0x20 */
    Vec_317E8C step; /* 0x30 */
    f32 speed;
    f32 brake;
    s32 frames;
    s32 frame;
    f32 rate; /* 0x50 */
    u8 turnAtEnd;
    u8 pad55[3];
    s32 loop; /* 0x58 */
    u8 pad5C[4];
    u8 clipped; /* 0x60 */
};
struct Entry_317E8C { u8 id, num, pad[4]; };
struct Record_317E8C { u8 pad0[0xC]; void *player; u8 pad10[0x1C]; };
struct Lineup_317E8C {
    u8 pad0[8];
    Entry_317E8C e[40];
    Record_317E8C men[40]; /* 0xF8 */
};
struct Spot_317E8C { s32 a, b, c, d; } __attribute__((aligned(16)));
extern "C" {
void *MatchCrew_GetFirstCoach(void *);
void *MatchCrew_GetThirdCoach(void *);
void *MatchCrew_GetHomeUmpire(void *);
void *MatchCrew_GetFirstUmpire(void *);
void *MatchCrew_GetSecondUmpire(void *);
void *MatchCrew_GetThirdUmpire(void *);
f32 *FieldScene_GetSpot(s32);
extern u8 *gField;
s32 Anim_GetLength(void *, s32, s32);
}
/* Starts a motion of the common set from its first frame. */
inline void startMotion_317E8C(Man_317E8C *self, s32 motion) {
    ((void (*)(void *, s32))DressedFieldModel_SetMotion)(self->model, motion);
    Anim_SetFrame(self->model->anim, 0, 2, 0.0f);
    self->model->update(1);
    self->rate = 1.0f;
    self->loop = 0;
}
#pragma dont_inline off
/* Makes the man of a scene one of the nineteen people of the field, and may put him in his place. */
extern "C" s32 SceneMan_SetupMember(Man_317E8C *self, s32 index, void *mgr, s32 place) {
    void *player = 0;
    s32 team = 0;
    u8 i;
    if (0 <= index && index <= 8) {
        team = *(s32 *)(gMatch + 0x19EF4);
        for (i = 0; i < 40; i++) {
            if (index == (*(Lineup_317E8C **)(gMatch + 0x19EF4))->e[i].num - 1) {
                player = (*(Lineup_317E8C **)(gMatch + 0x19EF4))->men[(*(Lineup_317E8C **)(gMatch + 0x19EF4))->e[i].id].player;
                break;
            }
        }
    } else if (15 <= index && index <= 18) {
        s32 base = index - 15;
        if (*(s8 *)(gField + base * 0xAC + 0x225E) == 0) return 0;
        team = *(s32 *)(gMatch + 0x19EF0);
        player = *(void **)(gMatch + 0x19F40 + base * 0x18);
    }
    s32 kind;
    switch (index) {
    default:
        kind = 5;
        break;
    case 0:
        kind = 2;
        break;
    case 1:
        kind = 3;
        break;
    case 15: case 16: case 17: case 18:
        kind = 4;
        break;
    case 9:
        kind = 8;
        player = MatchCrew_GetFirstCoach(mgr);
        team = *(s32 *)(gMatch + 0x19EF0);
        break;
    case 10:
        kind = 8;
        player = MatchCrew_GetThirdCoach(mgr);
        team = *(s32 *)(gMatch + 0x19EF0);
        break;
    case 11:
        kind = 6;
        player = MatchCrew_GetHomeUmpire(mgr);
        break;
    case 12:
        kind = 7;
        player = MatchCrew_GetFirstUmpire(mgr);
        break;
    case 13:
        kind = 7;
        player = MatchCrew_GetSecondUmpire(mgr);
        break;
    case 14:
        kind = 7;
        player = MatchCrew_GetThirdUmpire(mgr);
        break;
    }
    self->role = kind;
    self->player = (u8 *)player;
    self->model->dress(kind, team, player);
    if (place != 0) {
        Vec_317E8C pos;
        if (index <= 8) {
            SceneMan_IsWayToDugoutClear(self, index);
            pos = Vec_317E8C(10.26739f * *(f32 *)(gField + index * 0x150 + 0x2C8), 0.0f, 10.26739f * *(f32 *)(gField + index * 0x150 + 0x2CC), 1.0f);
        } else if (index <= 14) {
            Spot_317E8C spot = *(Spot_317E8C *)FieldScene_GetSpot(index);
            pos = Vec_317E8C(*(f32 *)&spot.a, 0.0f, *(f32 *)&spot.b, 1.0f);
        } else if (index <= 18) {
            pos = Vec_317E8C(10.26739f * *(f32 *)(gField + (index - 15) * 0xAC + 0x2234), 0.0f, 10.26739f * *(f32 *)(gField + (index - 15) * 0xAC + 0x2238), 1.0f);
        }
        Model_SetPosition(self->model, &pos);
    }
    return 1;
}
#pragma dont_inline reset
#pragma cplusplus reset

/* Sends the man of a scene to the dugout of his team. */
extern "C" void SceneMan_WalkToDugout(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    f32 v[4] __attribute__((aligned(16)));
    f32 pos[2];
    f32 *p;
    if (arg1 <= 8) {
        if (SceneMan_IsWayToDugoutClear(arg0, -1) != 0) {
            p = Ballpark_GetFieldingDugout(gStadium);
            pos[0] = p[0];
            pos[1] = p[1];
        } else {
            pos[0] = 0.0f;
            pos[1] = 0.0f;
        }
    } else if (arg1 >= 15 || arg1 == 9 || arg1 == 10) {
        p = Ballpark_GetBattingDugout(gStadium);
        pos[0] = p[0];
        pos[1] = p[1];
    } else {
        pos[0] = 0.0f;
        pos[1] = 0.0f;
    }
    Vec4Set_3190B4(v, 10.26739f * pos[0], 0.0f, 10.26739f * pos[1], 1.0f);
    SceneMan_WalkTo((Man_317E8C *)arg0, (Vec_317E8C *)v, arg2, arg3);
}
#pragma dont_inline reset
#pragma cplusplus reset
/* Is the base he runs to hidden behind the wall as seen from the field? If the point is out, mirrors it. */
#pragma cplusplus on
extern "C" {
extern void *gStadiumMesh;
s32 StadiumMesh_IsBlocked(void *, const Vec_317E8C *, const Vec_317E8C *);
void Plane_MakeFromPoints(Vec_317E8C *, const Vec_317E8C *, const Vec_317E8C *, const Vec_317E8C *);
f32 Plane_GetDistance(const Vec_317E8C *, const Vec_317E8C *);
}
struct Pair_3183E0 { f32 x, z; Pair_3183E0(const f32 *p) { x = p[0]; z = p[1]; } };
#pragma dont_inline off
#pragma push
#pragma ppc_iro_level 1
/* Tells whether a fielder can go straight to his dugout without going through a wall. */
extern "C" s32 SceneMan_IsWayToDugoutClear(void *arg0, s32 index) {
    Man_317E8C *self = (Man_317E8C *)arg0;
    Pair_3183E0 look(Ballpark_GetFieldingDugout(gStadium));
    Vec_317E8C target(10.26739f * look.x, 0.0f, 10.26739f * look.z, 1.0f);
    if (gStadiumMesh != 0) {
        Vec_317E8C from(target.x, 0.5f, 0.0f, 1.0f);
        Vec_317E8C to;
        if (index >= 0) {
            to = Vec_317E8C(10.26739f * *(f32 *)(gField + index * 0x150 + 0x2C8), 0.5f, 10.26739f * *(f32 *)(gField + index * 0x150 + 0x2CC), 1.0f);
        } else {
            to = Vec_317E8C(*(Vec_317E8C *)Model_GetPosition(self->model));
            to.y += 0.5f;
        }
        if (StadiumMesh_IsBlocked(gStadiumMesh, &from, &to) != 0) {
            Vec_317E8C right;
            Vec_317E8C left;
            s32 inside = 0;
            Plane_MakeFromPoints(&right, &Vec_317E8C(0.0f, 10.0f, 0.0f, 1.0f), &Vec_317E8C(0.0f, 0.0f, 0.0f, 1.0f), &Vec_317E8C(199.13625f, 0.0f, -199.13625f, 1.0f));
            Plane_MakeFromPoints(&left, &Vec_317E8C(0.0f, 0.0f, 0.0f, 1.0f), &Vec_317E8C(0.0f, 10.0f, 0.0f, 1.0f), &Vec_317E8C(-199.13625f, 0.0f, -199.13625f, 1.0f));
            if (Plane_GetDistance(&to, &right) < 0.0f && Plane_GetDistance(&to, &left) < 0.0f) inside = 1;
            if (!inside && index >= 0) {
                f32 *at = (f32 *)(gField + index * 0x150 + 0x2C8);
                if (at[0] < 0.0f) {
                    at[0] = at[1];
                } else {
                    at[0] = -at[1];
                }
            }
            return 0;
        }
    }
    return 1;
}
#pragma pop
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
/* Shows or hides the man of a scene. */
extern "C" void SceneMan_SetVisible(u8 *arg0, s32 arg1) {
    arg0[0x10] = arg1;
    (*(V3186A8 **)(arg0 + 0x18))->vf10(arg1 & 0xFF);
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" {
void *Vec_Add(Vec_317E8C *, const void *, const void *);
f32 *Model_GetRotation(void *);
s32 Anim_Advance(void *, f32, s32, s32, s32);
void Anim_UpdateBlend(void *, s32);
void SceneMan_UpdateWalk(void *);
}
#pragma dont_inline off
struct Turn_3186C4 {
    f32 x, y, z, w;
    Turn_3186C4(const Sum_3186C4 &o) {
        f32 ay, az;
        az = o.z;
        ay = o.y;
        x = o.x;
        y = ay;
        z = az;
        w = 1.0f;
    }
} __attribute__((aligned(16)));
/* One frame of the man of a scene: walks, turns or makes his motion. */
extern "C" void SceneMan_Update(Man_317E8C *self) {
    if (self->visible != 0 && self->clipped != 0) SceneMan_ClipModel(self, self->model);
    if (self->state == 1 || self->state == 4) {
        SceneMan_UpdateWalk(self);
    } else if (self->state == 2) {
        u8 *anim = self->model->anim;
        Turn_3186C4 turn(((Sum_3186C4 (*)(const void *, const void *))Vec_Add)(Model_GetRotation(self->model), &self->step));
        Model_SetRotation(self->model, &turn);
        s32 done = Anim_Advance(anim, self->rate, self->loop, 0, 2);
        Anim_UpdateBlend(anim, 1);
        if (done != 0) {
            self->frame = 0;
            self->frames = 0;
            self->state = 0;
            self->ended++;
        }
    } else if (self->state == 3) {
        u8 *anim = self->model->anim;
        s32 done = Anim_Advance(anim, self->rate, self->loop, 0, 2);
        Anim_UpdateBlend(anim, 1);
        if (done != 0 && self->loop == 0) self->state = 0;
    }
}
#pragma dont_inline reset
#pragma cplusplus reset

/* Hides the man of a scene when he is out of the picture. */
void SceneMan_UpdateClipping(u8 *arg0) {
    if (arg0[0x10] != 0) {
        if (arg0[0x60] != 0) {
            SceneMan_ClipModel(arg0, *(void **)(arg0 + 0x18));
            return;
        }
    }
}
/* Walks towards the goal: speeds up, slows down near it and changes motion when each one ends. */
#pragma cplusplus on
extern "C" {
f32 Vec_GetLength(const void *);
void *Vec_Scale(void *, const void *, f32);
s32 DressedFieldModel_AdvanceMotion(u8 *, f32, int);
s32 DressedFieldModel_GetMotionLength(u8 *);
}
#pragma dont_inline off
/* Moves the man of a scene towards his goal, running, slowing down and stopping. */
extern "C" void SceneMan_UpdateWalk(void *arg0) {
    Man_317E8C *self = (Man_317E8C *)arg0;
    f32 left[4] __attribute__((aligned(16)));
    f32 step[4] __attribute__((aligned(16)));
    f32 next[4] __attribute__((aligned(16)));
    f32 distance;
    f32 speed;
    s32 done;
    s32 motion;

    Vec_Subtract(left, &self->goal, Model_GetPosition(self->model));
    distance = Vec_GetLength(left);
    if (distance < 2.0f) {
        startMotion_317E8C(self, 0x13);
        Model_SetPosition(self->model, &self->goal);
        self->model->update(1);
        self->state = 0;
        self->ended = 1;
        return;
    }
    done = DressedFieldModel_AdvanceMotion((u8 *)self->model, self->rate, self->loop);
    motion = self->model->motion;
    speed = self->speed - self->brake;
    if (speed > 0.0f) self->speed = speed;
    Vec_Scale(step, Vec_NormalizeSelf(&self->step), self->speed);
    Vec_Add((Vec_317E8C *)next, Model_GetPosition(self->model), step);
    Model_SetPosition(self->model, next);
    self->model->update(1);
    switch (motion) {
    case 0x17F:
        if (done) {
            startMotion_317E8C(self, 0x173);
            self->state = 1;
            self->speed = 0.2f;
        } else {
            self->speed += 0.01f;
            if (self->speed > 0.2f) self->speed = 0.2f;
        }
        break;
    case 0x176:
        if (done && distance < 80.0f) {
            self->brake = 0.53f / (u32)DressedFieldModel_GetMotionLength((u8 *)self->model);
            startMotion_317E8C(self, 0x192);
        }
        break;
    case 0x170:
        if (done && distance < 80.0f) {
            self->brake = 0.53f / (u32)DressedFieldModel_GetMotionLength((u8 *)self->model);
            startMotion_317E8C(self, 0x18E);
        }
        break;
    case 0x175:
        if (done && distance < 50.0f) {
            self->brake = 0.3f / (u32)DressedFieldModel_GetMotionLength((u8 *)self->model);
            startMotion_317E8C(self, 0x191);
        }
        break;
    case 0x16F:
        if (done && distance < 50.0f) {
            self->brake = 0.3f / (u32)DressedFieldModel_GetMotionLength((u8 *)self->model);
            startMotion_317E8C(self, 0x18D);
        }
        break;
    case 0x192:
        if (done) {
            self->brake = 0.3f / (u32)DressedFieldModel_GetMotionLength((u8 *)self->model);
            self->speed = 0.6f;
            startMotion_317E8C(self, 0x191);
        }
        break;
    case 0x18E:
        if (done) {
            self->brake = 0.3f / (u32)DressedFieldModel_GetMotionLength((u8 *)self->model);
            self->speed = 0.6f;
            startMotion_317E8C(self, 0x18D);
        }
        break;
    case 0x191:
        if (done) {
            self->brake = 0.0f;
            self->speed = 0.3f;
            startMotion_317E8C(self, 0x173);
        }
        break;
    case 0x18D:
        if (done) {
            self->brake = 0.0f;
            self->speed = 0.3f;
            startMotion_317E8C(self, 0x16D);
        }
        break;
    }
}
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
/* Gives the man of a scene one of the numbered motions. */
extern "C" void SceneMan_StartMotion(u8 *arg0, s32 arg1, s32 arg2, f32 arg3) {
    DressedFieldModel_SetMotion(*(void **)(arg0 + 0x18));
    Anim_SetFrame(*(u8 **)(arg0 + 0x18) + 0x250, 0, 2, 0.0f);
    (*(V318EC0 **)(arg0 + 0x18))->v5C(1);
    *(f32 *)(arg0 + 0x50) = arg3;
    if (arg2 != 0) {
        *(s32 *)(arg0 + 0x58) = 1;
    } else {
        *(s32 *)(arg0 + 0x58) = 0;
    }
}

#pragma cplusplus on
/* Gives the man of a scene a motion taken from a file. */
extern "C" void SceneMan_StartClip(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    ((void (*)(void *))DressedFieldModel_SetClip)(*(void **)(arg0 + 0x18));
    Anim_SetFrame(*(u8 **)(arg0 + 0x18) + 0x250, 0, 2, 0.0f);
    (*(V318EC0 **)(arg0 + 0x18))->v5C(1);
    *(f32 *)(arg0 + 0x50) = 1.0f;
    if (arg3 != 0) {
        *(s32 *)(arg0 + 0x58) = 1;
    } else {
        *(s32 *)(arg0 + 0x58) = 0;
    }
    *(s32 *)arg0 = 3;
}

/* Puts the man of a scene in a place of the scene, standing if asked. */
extern "C" void SceneMan_SetPosition(u8 *arg0, s32 arg1, s32 arg2) {
    ((void (*)(void *))Model_SetPosition)(*(void **)(arg0 + 0x18));
    if (arg2 != 0) {
        ((void (*)(void *, s32))DressedFieldModel_SetMotion)(*(void **)(arg0 + 0x18), 0x13);
        Anim_SetFrame(*(u8 **)(arg0 + 0x18) + 0x250, 0, 2, 0.0f);
        (*(V318EC0 **)(arg0 + 0x18))->v5C(1);
        *(f32 *)(arg0 + 0x50) = 1.0f;
        *(s32 *)(arg0 + 0x58) = 0;
        (*(V318EC0 **)(arg0 + 0x18))->v5C(1);
    }
}

#pragma dont_inline off
/* Puts the man of a scene on a spot of the ground, standing if asked. */
extern "C" void SceneMan_SetSpot(void *arg0, const f32 *__restrict spot, s32 stand) {
    Man_317E8C *self = (Man_317E8C *)arg0;
    Vec_317E8C pos(spot[0], 0.0f, spot[1], 1.0f);
    Model_SetPosition(self->model, &pos);
    if (stand != 0) {
        startMotion_317E8C(self, 0x13);
        self->model->update(1);
    }
}
#pragma dont_inline reset

/* Gets the place where the man of a scene is. */
extern "C" void SceneMan_GetPosition(f32 *arg0, u8 *arg1) {
    f32 *p = Model_GetPosition(*(void **)(arg1 + 0x18));
    arg0[0] = p[0];
    arg0[1] = p[1];
    arg0[2] = p[2];
    arg0[3] = p[3];
}

/* Turns the man of a scene at once towards a place. */
extern "C" void SceneMan_FacePlace(u8 *arg0, void *arg1) {
    f32 v[4] __attribute__((aligned(16)));
    f32 o[4] __attribute__((aligned(16)));
    f32 *p = Model_GetPosition(*(void **)(arg0 + 0x18));
    Vec_Subtract(v, arg1, p);
    f32 a = v[2];
    f32 b = v[0];
    f32 r = Angle_Wrap((f32)atan2(b, a));
    o[0] = 0.0f;
    o[1] = r;
    o[2] = 0.0f;
    o[3] = 1.0f;
    Model_SetRotation(*(void **)(arg0 + 0x18), o);
    (*(V318EC0 **)(arg0 + 0x18))->v5C(1);
}
#pragma cplusplus reset

#pragma cplusplus reset
/* Sends him walking to a place: 0 at ease, 1 trotting, 2 running. */
#pragma cplusplus on
extern "C" void fn_1_319FE8(u8 *, s32);
#pragma dont_inline off
/* Sends him walking to a place: 0 at ease, 1 trotting, 2 running. */
#pragma cplusplus on
#pragma dont_inline off
/* Sends the man of a scene to a place walking, jogging or running. */
extern "C" void SceneMan_WalkTo(Man_317E8C *self, const Vec_317E8C *__restrict goal, s32 pace, s32 turnAtEnd) {
    f32 way[4] __attribute__((aligned(16)));
    s32 lefty;
    s32 fielder;

    self->goal = *goal;
    self->state = 1;
    self->pace = pace;
    self->turnAtEnd = turnAtEnd;
    Vec_Subtract(way, &self->goal, Model_GetPosition(self->model));
    self->step = *(Vec_317E8C *)way;
    Vec_317E8C turn(0.0f, Angle_Wrap((f32)atan2(self->step.x, self->step.z)), 0.0f, 1.0f);
    Model_SetRotation(self->model, &turn);
    lefty = 0;
    fielder = 0;
    s32 role = self->role;
    if (role == 1 || role == 4 || role == 8 || role == 7 || role == 6) {
        fielder = 1;
        u8 *player = self->player;
        if (player != 0 && player[0x70] == 1) lefty = 1;
    } else {
        u8 *player = self->player;
        if (player != 0 && player[0x6F] == 1) lefty = 1;
    }
    fn_1_319FE8((u8 *)self->model, lefty);
    if (pace == 2) {
        self->rate = 1.0f;
        if (fielder) {
            startMotion_317E8C(self, 0x170);
        } else {
            startMotion_317E8C(self, 0x176);
        }
        self->speed = 0.98f;
    } else if (pace == 1) {
        self->rate = 1.0f;
        if (fielder) {
            startMotion_317E8C(self, 0x16F);
        } else {
            startMotion_317E8C(self, 0x175);
        }
        self->speed = 0.6f;
    } else {
        self->rate = 1.0f;
        if (fielder) {
            startMotion_317E8C(self, 0x16D);
        } else {
            startMotion_317E8C(self, 0x173);
        }
        self->speed = 0.2f;
    }
    self->brake = 0.0f;
    self->loop = 1;
    f32 scaled[4] __attribute__((aligned(16)));
    Vec_Scale(scaled, Vec_NormalizeSelf(&self->step), self->speed);
    self->step = *(Vec_317E8C *)scaled;
}
#pragma dont_inline reset
#pragma cplusplus reset
#pragma dont_inline reset
#pragma cplusplus reset

extern s32 DressedFieldModel_GetMotionLength(u8 *arg0);
extern s32 DressedFieldModel_AdvanceMotion(u8 *arg0, f32 arg2, int arg1);
extern int Random_GetBelow_8005F600(int);
/* Moves the motion of the man of a scene on by chance, so that not all move alike. */
void SceneMan_SkipRandomFrames(u8 *arg0) {
    DressedFieldModel_AdvanceMotion(*(u8 **)(arg0 + 0x18), (f32)(u32)Random_GetBelow_8005F600(DressedFieldModel_GetMotionLength(*(u8 **)(arg0 + 0x18))), 1);
}
/* Turns him on the spot until he faces a place. */
#pragma cplusplus on
#pragma dont_inline off
/* Makes the man of a scene turn on his feet towards a place. */
extern "C" void SceneMan_TurnTo(void *arg0, const Vec_317E8C *__restrict goal) {
    Man_317E8C *self = (Man_317E8C *)arg0;
    f32 way[4] __attribute__((aligned(16)));
    f32 angle;
    u32 frames;

    self->state = 2;
    self->goal = *goal;
    Vec_Subtract(way, &self->goal, Model_GetPosition(self->model));
    self->step = *(Vec_317E8C *)way;
    angle = (f32)atan2(self->step.x, self->step.z);
    angle -= Model_GetRotation(self->model)[1];
    angle = Angle_Wrap(angle);
    if (angle < 0.0f) {
        startMotion_317E8C(self, 0x19F);
        frames = Anim_GetLength(self->model->anim, 0, 2);
    }
    if (angle > 0.0f) {
        startMotion_317E8C(self, 0x1A0);
        frames = Anim_GetLength(self->model->anim, 0, 2);
        angle -= 1.5707964f;
    }
    self->rate = 1.0f;
    self->step = Vec_317E8C(0.0f, angle / frames, 0.0f, 1.0f);
    self->frames = frames;
    self->frame = 0;
    self->loop = 0;
}
#pragma dont_inline reset
#pragma cplusplus reset
/* Shows the model only while its feet are on the screen (with some margin). */
#pragma cplusplus on
extern "C" void Camera_ProjectToScreen(const void *, void *);
#pragma dont_inline off
/* Shows a model only if it falls inside the picture, with a margin. */
extern "C" void SceneMan_ClipModel(void *arg0, void *arg1) {
    Model_317E8C *model = (Model_317E8C *)arg1;
    f32 width = *(s32 *)((u8 *)Engine_GetGraphics() + 0x1ECC);
    f32 height = *(s32 *)((u8 *)Engine_GetGraphics() + 0x1ED0);
    Vec_317E8C pos;
    Vec_317E8C screen;
    pos = *(Vec_317E8C *)Model_GetPosition(model);
    pos.y = 0.0f;
    Camera_ProjectToScreen(&pos, &screen);
    if (screen.z < 0.0f) {
        model->show(0);
    } else if (-75.0f <= screen.x && screen.x <= 75.0f + width && -20.0f <= screen.y && screen.y <= 150.0f + height) {
        model->show(1);
    } else {
        model->show(0);
    }
}
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void DressedModel_Create(void *);
extern "C" void *lbl_1_data_1255F0[];
/* Creates a character of the scenes and dresses him for a given detail. */
extern "C" void *DressedFieldModel_New(void *arg0, s32 arg1) {
    u8 *p = (u8 *)Memory_New(0x1C30);
    if (p != 0) {
        DressedModel_Create(p);
        *(void **)p = ((u8 *)lbl_1_data_1255F0);
        *(s32 *)(p + 0x1C20) = 0;
        *(s32 *)(p + 0x340) = 1;
    }
    if (p != 0) {
        if (((Obj319ADCCls *)p)->vf60(arg0, (void *)arg1) == 0) {
            if (p != 0) {
                if (p != 0) {
                    ((Obj319ADCCls *)p)->vf8(1);
                }
            }
            return 0;
        }
    }
    return p;
}
#pragma cplusplus reset

extern void DressedModel_Create(void *);
extern void *lbl_1_data_1255F0[];
/* Prepares a character of the scenes of a match. */
void *DressedFieldModel_Create(void *arg0) {
    DressedModel_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_1255F0);
    *(s32 *)((u8 *)arg0 + 0x1C20) = 0;
    *(s32 *)((u8 *)arg0 + 0x340) = 1;
    return arg0;
}

extern void DressedModel_Destroy(void *, int);
/* Destroys a character of the scenes of a match. */
s32 DressedFieldModel_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        DressedModel_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

#pragma cplusplus on

extern "C" void DressedFieldModel_Init(void);
extern "C" void DressedModel_IsShadowOn(void);
extern "C" void DressedModel_SetVisible(void);
extern "C" void FieldModel_Refresh(void);
extern "C" void FieldModel_SetPlayer(void);
extern "C" void Model_GetShadowHeight(void);
extern "C" void Model_IsShadowShown(void);
extern "C" void Model_IsVisible(void);
extern "C" void Model_Refresh(void);
extern "C" void Model_SetShadowDirection(void);
extern "C" void Model_SetShadowHeight(void);
extern "C" void Model_SetShadowVisible(void);
extern "C" void Model_ShowShadow(void);
extern "C" void Screen_AttachNodeAt(void);
extern "C" void fn_1_114574(void);
extern "C" void fn_1_114578(void);
extern "C" void fn_1_11457C(void);
extern "C" void fn_1_319FC0(void);
extern "C" void fn_1_DD6A4(void);
extern "C" void Node_QueryType(void);
extern "C" void Node_Update(void);
extern "C" void Node_DrawEntry(void);
extern "C" void Node_DrawChildren(void);
const f32 lbl_1_rodata_26288[4] = { 75.0f, 150.0f, 20.0f, 0.0f };
void *lbl_1_data_1255F0[26] = {
    0, 0, (void *)DressedFieldModel_Destroy, (void *)Node_QueryType, (void *)DressedModel_SetVisible,
    (void *)Model_Refresh, (void *)Node_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt,
    (void *)Node_DrawChildren, (void *)fn_1_11457C, (void *)fn_1_114578, (void *)fn_1_114574, (void *)fn_1_DD6A4,
    (void *)Model_IsVisible, (void *)Model_ShowShadow, (void *)Model_IsShadowShown, (void *)Model_SetShadowHeight,
    (void *)Model_GetShadowHeight, (void *)Model_SetShadowDirection, (void *)Model_SetShadowVisible,
    (void *)DressedModel_IsShadowOn, (void *)FieldModel_Refresh, (void *)fn_1_319FC0,
    (void *)DressedFieldModel_Init, (void *)FieldModel_SetPlayer
};
