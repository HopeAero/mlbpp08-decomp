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
extern void Node3D_SetPosition(void *, f32 *);
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec4f323834;
extern void Math_ClearVec4(f32 *);
#pragma cplusplus on
class V31A444 { public: virtual void vf08(int); };
#pragma cplusplus reset
extern void *lbl_1_data_1256AC[];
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
#pragma cplusplus on
#define VT327B3C_DEFINED
#pragma cplusplus reset
extern void *AtBatScene_Get(void);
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
extern void *UpdateTask_Create(void *);
extern u8 *gMatch;
extern s32 Match_IsHomeRunMode(void);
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
extern void UpdateTask_Destroy(void *, s32);
extern void Memory_Delete(void *);

extern void Memory_Delete(void *);

void *Memory_New(u32);
void *Task_Start(void *, void *, s32);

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

extern void* lbl_1_bss_12008[];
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

extern void* gMatchEndScene[];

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
void *Task_Start(void *, void *, s32);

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
extern "C" void *Task_Start(void *, void *, s32);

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

extern void *FileData_GetAddress(void *, void *);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void ModelNode_SetRenderState(void *obj, void *state);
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
extern "C" void *Node_Init(void *);

#pragma cplusplus reset

#pragma cplusplus on
static inline f32 *Set3168CC(f32 *v, f32 x, f32 y, f32 z, f32 w) { v[0] = x; v[1] = y; v[2] = z; v[3] = w; return v; }
#pragma dont_inline off
#pragma inline_depth(smart)

#pragma dont_inline on
#pragma cplusplus reset

extern "C" void Vec4_Set(void *, f32, f32, f32, f32);
extern "C" void Vec_NormalizeSelf(void *);

#pragma cplusplus reset

#pragma cplusplus on

#pragma dont_inline off

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
class Vt31D254 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(int); };
#pragma cplusplus reset
extern s32 Effect_SwingPressure(void *);
extern void Effect_ForgetMarkedFielder(void);
extern s32 Effect_SpinRegret(void *);
extern void *gField;
extern u8 lbl_1_bss_11FF8[8];
extern s32 FlipSprite_GetAge(void *);
extern void FlipSprite_SetUpdateFunc(void *, s32);
extern void FlipSprite_SetEndFunc(void *, s32);
extern f32 *FlipSprite_GetWork(void *);
extern f32 *FlipSprite_GetModelNode(void *);
extern f32 Random_GetFloatAroundZero(f32);
extern void *FlipSprite_Create(void *);
extern void FlipSprite_Load(void *, s32, s32, s32, s32, s32);
extern void FlipSprite_Show(void *, s32);
extern void FlipSprite_SetLifetime(void *, s32);
extern void Node_SetDrawPass(void *, s32);
void Effect_SetPlace(s32 unused, f32 *out, f32 x, f32 y, f32 z);
extern void FlipSprite_SetBillboard(void *, s32);
extern void *RenderState_GetAlphaTested(void);
extern void ModelNode_SetRenderState(void *, void *);
extern f32 lbl_1_data_125658[16];
extern f32 lbl_1_data_125698[5];
extern s32 FlipSprite_GetFrame(void *);
extern f32 FlipSprite_GetSpeed(void *);
extern f32 Node_GetAlpha(void *);
extern void Node_SetAlpha(void *, f32);

/* Moves a cloud of dust with the wind. */
s32 Effect_DriftDust(void *arg0) {
    f32 *a = FlipSprite_GetWork(arg0);
    f32 *b = FlipSprite_GetModelNode(arg0);
    if (b != NULL) {
        b[0x10] += a[1];
        b[0x11] += a[2];
        b[0x12] += a[3];
    }
    return 1;
}

/* Works out how the wind carries a cloud of dust; with rain it stays. */
void Effect_SetDustDrift(void *arg0) {
    typedef struct { f32 x, z; } Dir31A06C;
    typedef struct { s32 type; f32 x, y, z; } Work31A06C;
    Work31A06C *w = (Work31A06C *)FlipSprite_GetWork(arg0);
    s32 a;
    s32 b;
    if (gMatch[0x16] == 0) {
        a = gMatch[0x12];
        b = gMatch[0x14];
        if (a > 4) {
            a = 4;
        }
        if (b > 7) {
            b = 0;
        }
        w->x = ((Dir31A06C *)lbl_1_data_125658)[b].x * lbl_1_data_125698[a];
        w->y = 0.0f;
        w->z = ((Dir31A06C *)lbl_1_data_125658)[b].z * lbl_1_data_125698[a];
    }
    FlipSprite_SetUpdateFunc(arg0, (s32)Effect_DriftDust);
}

/* When a mark over a head ends, notes that no fielder has one. */
void Effect_ForgetMarkedFielder(void) {
    ((u8 *)gField)[0x2FE4] = 0;
}

extern u8 lbl_1_bss_11FE8[];
void Effect_ForgetPitcherMark(void);
/* When the mark beside the pitcher ends, lets it be shown again. */
void Effect_ForgetPitcherMark(void) {
    lbl_1_bss_11FE8[0] = 0;
}

extern u8 lbl_1_bss_11FEA[];
void Effect_ForgetHeavyPressure(void);
/* When the strongest mark of pressure ends, lets it be shown again. */
void Effect_ForgetHeavyPressure(void) {
    lbl_1_bss_11FEA[0] = 0;
}

extern u8 lbl_1_bss_11FE9[];
void Effect_ForgetPressure(void);
/* When a mark of pressure ends, lets it be shown again. */
void Effect_ForgetPressure(void) {
    lbl_1_bss_11FE9[0] = 0;
}

extern u8 lbl_1_bss_11FEB[];
void Effect_ForgetPitcherPuffs(void);
/* When the two puffs beside the pitcher's head end, lets them be shown again. */
void Effect_ForgetPitcherPuffs(void) {
    lbl_1_bss_11FEB[0] = 0;
}

/* Makes the dust of a foot grow, drift with the wind and fade. */
s32 Effect_GrowFootDust(void *arg0) {
    extern void Node3D_SetUniformScale(void *, f32);
    extern void Node3D_SetChanged(void *, s32);
    f32 *a = FlipSprite_GetWork(arg0);
    f32 *b = FlipSprite_GetModelNode(arg0);
    if (b != NULL) {
        b[0x10] += a[1];
        b[0x11] += a[2];
        b[0x12] += a[3];
        if (*(s32 *)a != 0) {
            a[4] -= 0.1f;
            Node_SetAlpha(b, 0.95f * Node_GetAlpha(b));
            if (a[4] <= 0.0f) {
                Node3D_SetChanged(b, 1);
                return 0;
            }
        } else {
            a[4] += 0.1f;
            if (a[4] > 1.1f) {
                *(s32 *)a = 1;
            }
        }
        Node3D_SetUniformScale(b, a[4]);
    }
    return 1;
}

s32 Effect_GrowFootDust(void *);
/* Starts the dust of a foot, with the wind. */
void Effect_SetFootDustDrift(void *arg0) {
    typedef struct { f32 x, z; } Dir31A290;
    typedef struct { s32 type; f32 x, y, z, w; } Work31A290;
    Work31A290 *work = (Work31A290 *)FlipSprite_GetWork(arg0);
    s32 b;
    s32 a;
    if (gMatch[0x16] == 0) {
        a = gMatch[0x12];
        b = gMatch[0x14];
        if (a > 4) {
            a = 4;
        }
        if (b > 7) {
            b = 0;
        }
        work->x = ((Dir31A290 *)lbl_1_data_125658)[b].x * lbl_1_data_125698[a];
        work->y = 0.0f;
        work->z = ((Dir31A290 *)lbl_1_data_125658)[b].z * lbl_1_data_125698[a];
        work->type = 0;
        work->w = 0.0f;
    }
    FlipSprite_SetUpdateFunc(arg0, (s32)Effect_GrowFootDust);
}

extern void *Node_Init(void *);
extern void *GameRoot_GetWorldLayer(void);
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
/* Prepares the effects of the field: dust, marks and splashes. */
void *Effect_CreateSet(void *arg0) {
    ResPair31A354 *ids;
    void *p;
    s32 i;
    ResObj31A354 *self = (ResObj31A354 *)arg0;
    UpdateTask_Create(self);
    self->vtbl = lbl_1_data_1256AC;
    self->obj38 = 0;
    self->flag3C = 0;
    p = Memory_New(0x40);
    if (p != 0) {
        p = Node_Init(p);
    }
    self->obj38 = p;
    Screen_AttachNode(self->obj38, GameRoot_GetWorldLayer());
    ids = (ResPair31A354 *)FileData_GetAddress((void *)0x461, (void *)0x4001A9F8);
    for (i = 0; i < 7; i++) {
        if (ids[i].a != 0) {
            SetResA31A354(self, i, FileData_GetAddress((void *)0x461, ids[i].a));
        }
        if (ids[i].b != 0) {
            SetResB31A354(self, i, FileData_GetAddress((void *)0x461, ids[i].b));
        }
    }
    return self;
}
#pragma pop

#pragma cplusplus on
/* Frees the effects of the field. */
extern "C" void *Effect_DestroySet(void *arg0, int arg1) {
    if (arg0 != 0) {
        V31A444 *obj = *(V31A444 **)((u8 *)arg0 + 0x38);
        *(void **)arg0 = lbl_1_data_1256AC;
        if (obj != 0) {
            if (obj != 0) {
                if (obj != 0) {
                    obj->vf08(1);
                }
                *(void **)((u8 *)arg0 + 0x38) = 0;
            }
        }
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

void *Effect_CreateSet(void *);
void Screen_MoveNode(void *, void *, s32);
void Screen_DetachNode(void *);
/* Creates the effects of the field. */
void *Effect_NewSet(void *arg0) {
    void *p = Memory_New(0x118);
    if (p != 0) {
        p = Effect_CreateSet(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    return p;
}

/* Hangs the effects of the field from another part, or takes them off. */
void Effect_SetParent(void *arg0, void *arg1) {
    void *p = M2C_FIELD(arg0, void **, 0x38);
    if (p == 0) {
        return;
    }
    if (arg1 != 0) {
        Screen_MoveNode(p, arg1, -1);
        return;
    }
    Screen_DetachNode(p);
}

/* Tells whether effects such as dust may be shown now. */
s32 Effect_AreEnabled(void) {
    if (gMatch[0x22] != 0 && ((u8 *)gGameState)[0xD] != 3) {
        return 0;
    }
    return 1;
}
/* Raises a little dust where a player dives or slides or the ball bounces. */
void Effect_StartDust(u8 *p, s32 flag, f32 a, f32 b, f32 c, f32 d, f32 e, f32 g) {
    void Effect_StartDustAt(void *, s32, f32, f32, f32, f32, f32, f32);
    void Node3D_SetUniformScale(void *, f32);
    extern void FlipSprite_SetLoops(void *, s32);
    extern void FlipSprite_Restart(void *);
    extern void FlipSprite_SetSpeed(void *, f32);
    void *q;
    if (p[0x3c] == 0) {
        ((s32 (*)())Effect_StartDustAt)(p, flag, a, b, c, d, e, g);
    } else if (Effect_AreEnabled()) {
        if (((void **)(p + 0x40))[*(s32 *)(p + 0x70)] != 0) {
            FlipSprite_Restart(((void **)(p + 0x40))[*(s32 *)(p + 0x70)]);
            FlipSprite_SetLoops(((void **)(p + 0x40))[*(s32 *)(p + 0x70)], 1);
            FlipSprite_Show(((void **)(p + 0x40))[*(s32 *)(p + 0x70)], 1);
            FlipSprite_SetSpeed(((void **)(p + 0x40))[*(s32 *)(p + 0x70)], g);
            q = FlipSprite_GetModelNode(((void **)(p + 0x40))[*(s32 *)(p + 0x70)]);
            if (q != 0) {
                Node_SetAlpha(q, e);
                if (flag) Effect_SetPlace((s32)p, (f32 *)((u8 *)q + 0x40), a, b, c);
                else Vec4_Set((u8 *)q + 0x40, a, c, b, 1.0f);
                ((s32 (*)())Node3D_SetUniformScale)(q, d);
            }
        }
        if (++*(s32 *)(p + 0x70) >= 0xc) *(s32 *)(p + 0x70) = 0;
    }
}
/* Pools of reusable particle emitters: when `pooled` is off every effect creates a new one. */
typedef struct {
    void **vtbl;
    u8 pad4[0x34];
    s32 archive; /* 0x38 */
    u8 pooled;
    u8 pad3D[3];
    void *trail[12]; /* 0x40 */
    s32 trailNext;
    void *flash[16]; /* 0x74 */
    s32 flashNext;
    void *spark[4]; /* 0xB8 */
    s32 sparkNext;
    void *burst[4]; /* 0xCC */
    s32 burstNext;
    s32 res[14]; /* 0xE0 */
} Effects_31A76C;
void Effect_CreateFootDust(void *arg0, f32 x, f32 y, f32 z);
/* Raises the little dust of a step, or a splash with rain. */
void Effect_RaiseFootDust(void *arg0, f32 x, f32 y, f32 z) {
    void Effect_StartDustAt(void *, s32, f32, f32, f32, f32, f32, f32);
    void Node3D_SetUniformScale(void *, f32);
    extern void FlipSprite_SetLoops(void *, s32);
    extern void FlipSprite_Restart(void *);
    extern void FlipSprite_SetSpeed(void *, f32);
    Effects_31A76C *self = (Effects_31A76C *)arg0;
    f32 size;
    u8 *model;
    if (self->pooled == 0) {
        Effect_CreateFootDust(arg0, x, y, z);
    } else if (Effect_AreEnabled()) {
        if (gMatch[0x16] != 0) {
            switch (gMatch[0x16]) {
            case 1:
                size = 0.6f;
                break;
            case 2:
                size = 0.8f;
                break;
            default:
                size = 1.0f;
                break;
            }
            Effect_StartDustAt(arg0, 0, x, z, 2.0f + y, size, 1.0f, 0.4f);
        } else {
            if (self->flash[self->flashNext] != 0) {
                FlipSprite_Restart(self->flash[self->flashNext]);
                FlipSprite_Show(self->flash[self->flashNext], 1);
                FlipSprite_SetLoops(self->flash[self->flashNext], 100);
                FlipSprite_SetSpeed(self->flash[self->flashNext], 0.0f);
                Effect_SetFootDustDrift(self->flash[self->flashNext]);
                model = (u8 *)FlipSprite_GetModelNode(self->flash[self->flashNext]);
                if (model != 0) {
                    Node_SetAlpha(model, 1.0f);
                    Vec4_Set(model + 0x40, x, 1.0f + y, z, 1.0f);
                    Node3D_SetUniformScale(model, 0.0f);
                }
            }
            if (++self->flashNext >= 16) self->flashNext = 0;
        }
    }
}
#pragma cplusplus on
/* Raises a cloud of dust, or of water with rain, at a place with a size and a speed. */
extern "C" void Effect_StartDustAt(void *arg0, s32 fieldPos, f32 x, f32 y, f32 z, f32 size, f32 alpha, f32 speed) {
    extern void Node3D_SetUniformScale(void *, f32);
    extern void FlipSprite_SetLoops(void *, s32);
    extern void FlipSprite_SetSpeed(void *, f32);
    void *emitter;
    Vt31D254 *model;
    if (Effect_AreEnabled() != 0) {
        emitter = FlipSprite_Create(arg0);
        if (emitter != NULL) {
            if (gMatch[0x16] == 0) {
                FlipSprite_Load(emitter, ((Effects_31A76C *)arg0)->archive, 0x461, 0x4001CC40, ((Effects_31A76C *)arg0)->res[0], ((Effects_31A76C *)arg0)->res[1]);
            } else {
                FlipSprite_Load(emitter, ((Effects_31A76C *)arg0)->archive, 0x461, 0x4001CC40, ((Effects_31A76C *)arg0)->res[4], ((Effects_31A76C *)arg0)->res[5]);
            }
            FlipSprite_Show(emitter, 1);
            FlipSprite_SetLoops(emitter, 1);
            FlipSprite_SetBillboard(emitter, 1);
            FlipSprite_SetSpeed(emitter, speed);
            Effect_SetDustDrift(emitter);
            model = (Vt31D254 *)FlipSprite_GetModelNode(emitter);
            if (model != NULL) {
                model->vf10(1);
                Node_SetDrawPass(model, 5);
                Node_SetAlpha(model, alpha);
                if (fieldPos != 0) {
                    Effect_SetPlace((s32)arg0, (f32 *)((u8 *)model + 0x40), x, y, z);
                } else {
                    Vec4_Set((u8 *)model + 0x40, x, z, y, 1.0f);
                }
                Node3D_SetUniformScale(model, size);
            }
        }
    }
}
#pragma cplusplus reset

/* Moves the dust of a slide with the wind and fades it near its end. */
s32 Effect_FadeSlideDust(void *arg0) {
    f32 *a = FlipSprite_GetWork(arg0);
    f32 *b = FlipSprite_GetModelNode(arg0);
    f32 f;
    if (b != NULL) {
        b[0x10] += a[1];
        b[0x11] += a[2];
        b[0x12] += a[3];
        if ((f32)FlipSprite_GetFrame(arg0) > 8.5f) {
            f = FlipSprite_GetSpeed(arg0);
            f = (f32)(0x11 - FlipSprite_GetFrame(arg0)) / f;
            if (f > 0.0f) {
                f = Node_GetAlpha(b) / f;
                f = Node_GetAlpha(b) - f;
                Node_SetAlpha(b, f);
                if (Node_GetAlpha(b) < 0.0f) {
                    Node_SetAlpha(b, 0.0f);
                }
            }
        }
    }
    return 1;
}

/* Works out how the wind carries the dust of a slide. */
void Effect_SetSlideDustDrift(void *arg0) {
    typedef struct { f32 x, z; } Dir31AC90;
    typedef struct { s32 type; f32 x, y, z; } Work31AC90;
    Work31AC90 *w = (Work31AC90 *)FlipSprite_GetWork(arg0);
    s32 dir;
    s32 power;
    f32 speed;
    f32 d;
    if (gMatch[0x16] == 0) {
        power = gMatch[0x12];
        dir = gMatch[0x14];
        if (power > 4) {
            power = 4;
        }
        if (dir > 7) {
            dir = 0;
        }
        speed = lbl_1_data_125698[power];
        w->x = speed * ((Dir31AC90 *)lbl_1_data_125658)[dir].x;
        w->y = 0.2f;
        w->z = speed * ((Dir31AC90 *)lbl_1_data_125658)[dir].z;
        if (0.0f != w->x) {
            d = ((Dir31AC90 *)lbl_1_data_125658)[dir].x * Random_GetFloatAroundZero(0.2f * speed);
            w->x = w->x + d;
        }
        if (0.0f != w->z) {
            d = ((Dir31AC90 *)lbl_1_data_125658)[dir].z * Random_GetFloatAroundZero(0.2f * speed);
            w->z = w->z + d;
        }
    } else {
        w->x = 0.0f;
        w->y = 0.0f;
        w->z = 0.0f;
    }
    FlipSprite_SetUpdateFunc(arg0, (s32)Effect_FadeSlideDust);
}
#pragma cplusplus on
/* Raises a cloud behind a runner who slides, when none is kept ready. */
extern "C" void Effect_CreateSlideDust(void *arg0, s32 index) {
    extern void Node3D_SetUniformScale(void *, f32);
    extern void FlipSprite_SetLoops(void *, s32);
    extern void FlipSprite_SetSpeed(void *, f32);
    extern f32 Random_GetFloat_8005F7B8(f32);
    void *emitter;
    Vt31D254 *model;
    f32 size;
    if (Effect_AreEnabled() != 0) {
        emitter = FlipSprite_Create(arg0);
        if (emitter != NULL) {
            if (gMatch[0x16] == 0) {
                FlipSprite_Load(emitter, ((Effects_31A76C *)arg0)->archive, 0x461, 0x4001CC40, ((Effects_31A76C *)arg0)->res[0], ((Effects_31A76C *)arg0)->res[1]);
            } else {
                FlipSprite_Load(emitter, ((Effects_31A76C *)arg0)->archive, 0x461, 0x4001CC40, ((Effects_31A76C *)arg0)->res[4], ((Effects_31A76C *)arg0)->res[5]);
            }
            FlipSprite_Show(emitter, 1);
            FlipSprite_SetLoops(emitter, 1);
            FlipSprite_SetBillboard(emitter, 1);
            FlipSprite_SetSpeed(emitter, 0.4f + Random_GetFloatAroundZero(0.1f));
            Effect_SetSlideDustDrift(emitter);
            model = (Vt31D254 *)FlipSprite_GetModelNode(emitter);
            if (model != NULL) {
                model->vf10(1);
                Node_SetDrawPass(model, 5);
                Node_SetAlpha(model, 1.0f);
                Effect_SetPlace((s32)arg0, (f32 *)((u8 *)model + 0x40),
                            *(f32 *)((u8 *)gField + index * 0xAC + 0x2234) + Random_GetFloatAroundZero(0.5f),
                            *(f32 *)((u8 *)gField + index * 0xAC + 0x2238) + Random_GetFloatAroundZero(0.5f),
                            *(f32 *)((u8 *)gField + index * 0xAC + 0x223C) + Random_GetFloat_8005F7B8(0.4f));
                if (gMatch[0x16] == 0) {
                    Node3D_SetUniformScale(model, 1.4f + Random_GetFloatAroundZero(0.3f));
                    switch (gMatch[0x12]) {
                    case 2:
                        Node_SetAlpha(model, 0.9f);
                        break;
                    case 3:
                        Node_SetAlpha(model, 0.8f);
                        break;
                    case 4:
                        Node_SetAlpha(model, 0.7f);
                        break;
                    }
                } else {
                    switch (gMatch[0x16]) {
                    case 1:
                        size = 0.6f;
                        break;
                    case 2:
                        size = 0.8f;
                        break;
                    default:
                        size = 1.0f;
                        break;
                    }
                    Node3D_SetUniformScale(model, size + Random_GetFloatAroundZero(0.4f));
                }
            }
        }
    }
}
#pragma cplusplus reset

/* Moves the dust of a head-first slide and fades it near its end. */
s32 Effect_FadeHeadSlideDust(void *arg0) {
    f32 *a = FlipSprite_GetWork(arg0);
    f32 *b = FlipSprite_GetModelNode(arg0);
    f32 f;
    if (b != NULL) {
        b[0x10] += a[1];
        b[0x11] += a[2];
        b[0x12] += a[3];
        if ((f32)FlipSprite_GetFrame(arg0) > 8.5f) {
            f = FlipSprite_GetSpeed(arg0);
            f = (f32)(0x11 - FlipSprite_GetFrame(arg0)) / f;
            if (f > 0.0f) {
                f = Node_GetAlpha(b) / f;
                f = Node_GetAlpha(b) - f;
                Node_SetAlpha(b, f);
                if (Node_GetAlpha(b) < 0.0f) {
                    Node_SetAlpha(b, 0.0f);
                }
            }
        }
    }
    return 1;
}
/* Works out how the wind carries the dust of a head-first slide. */
void Effect_SetHeadSlideDustDrift(void *arg0, f32 dirX, f32 dirY) {
    typedef struct { f32 x, z; } Dir31B1B0;
    typedef struct { s32 type; f32 x, y, z; } Work31B1B0;
    Work31B1B0 *w = (Work31B1B0 *)FlipSprite_GetWork(arg0);
    s32 dir;
    s32 power;
    f32 speed;
    f32 d;
    if (gMatch[0x16] == 0) {
        power = gMatch[0x12];
        dir = gMatch[0x14];
        if (power > 4) {
            power = 4;
        }
        if (dir > 7) {
            dir = 0;
        }
        speed = lbl_1_data_125698[power];
        w->x = speed * ((Dir31B1B0 *)lbl_1_data_125658)[dir].x;
        w->y = 0.2f;
        w->z = speed * ((Dir31B1B0 *)lbl_1_data_125658)[dir].z;
        if (0.0f != w->x) {
            d = ((Dir31B1B0 *)lbl_1_data_125658)[dir].x * Random_GetFloatAroundZero(0.2f * speed);
            w->x = w->x + d;
        }
        if (0.0f != w->z) {
            d = ((Dir31B1B0 *)lbl_1_data_125658)[dir].z * Random_GetFloatAroundZero(0.2f * speed);
            w->z = w->z + d;
        }
    } else {
        w->x = 0.0f;
        w->y = 0.0f;
        w->z = 0.0f;
    }
    FlipSprite_SetUpdateFunc(arg0, (s32)Effect_FadeHeadSlideDust);
}
typedef struct { f32 x, y, z, w; } VecData_31B304;
typedef VecData_31B304 Vec_31B304 __attribute__((aligned(16)));
extern s32 lbl_1_bss_11FF0;
#pragma cplusplus on
#pragma fp_contract off
/* Raises a cloud to one side of a runner who slides head first, when none is kept ready. */
extern "C" void Effect_CreateHeadSlideDust(void *arg0, s32 index) {
    extern void Node3D_SetUniformScale(void *, f32);
    extern void FlipSprite_SetLoops(void *, s32);
    extern void FlipSprite_SetSpeed(void *, f32);
    extern f32 Random_GetFloat_8005F7B8(f32);
    Vec_31B304 dir;
    void *emitter;
    Vt31D254 *model;
    f32 size;
    f32 t;
    if (Effect_AreEnabled() != 0) {
        emitter = FlipSprite_Create(arg0);
        Math_ClearVec4((f32 *)&dir);
        if (emitter) {
            Vec4_Set(&dir, *(f32 *)((u8 *)gField + index * 0xAC + 0x2240),
                        *(f32 *)((u8 *)gField + index * 0xAC + 0x2248), 0.0f, 1.0f);
            Vec_NormalizeSelf(&dir);
            t = dir.x;
            dir.x = dir.y;
            dir.y = t;
            dir.z = 0.0f;
            switch (++lbl_1_bss_11FF0 % 4) {
            case 0:
                dir.x *= -1.0f;
                break;
            case 1:
                dir.y *= -1.0f;
                break;
            case 2:
                Vec4_Set(&dir, 0.0f, 0.0f, 0.0f, 1.0f);
                break;
            }
            if (gMatch[0x16] == 0) {
                FlipSprite_Load(emitter, ((Effects_31A76C *)arg0)->archive, 0x461, 0x4001CC40, ((Effects_31A76C *)arg0)->res[0], ((Effects_31A76C *)arg0)->res[1]);
            } else {
                FlipSprite_Load(emitter, ((Effects_31A76C *)arg0)->archive, 0x461, 0x4001CC40, ((Effects_31A76C *)arg0)->res[4], ((Effects_31A76C *)arg0)->res[5]);
                Vec4_Set(&dir, 0.0f, 0.0f, 0.0f, 1.0f);
            }
            FlipSprite_Show(emitter, 1);
            FlipSprite_SetLoops(emitter, 1);
            FlipSprite_SetBillboard(emitter, 1);
            FlipSprite_SetSpeed(emitter, 0.3f + Random_GetFloatAroundZero(0.1f));
            Effect_SetHeadSlideDustDrift(emitter, dir.x, dir.y);
            model = (Vt31D254 *)FlipSprite_GetModelNode(emitter);
            if (model) {
                model->vf10(1);
                Node_SetDrawPass(model, 5);
                Node_SetAlpha(model, 1.0f);
                Effect_SetPlace((s32)arg0, (f32 *)((u8 *)model + 0x40),
                            0.5f * dir.x + (*(f32 *)((u8 *)gField + index * 0xAC + 0x2234) + Random_GetFloatAroundZero(0.25f)),
                            0.5f * dir.y + (*(f32 *)((u8 *)gField + index * 0xAC + 0x2238) + Random_GetFloatAroundZero(0.25f)),
                            *(f32 *)((u8 *)gField + index * 0xAC + 0x223C) + Random_GetFloat_8005F7B8(0.4f));
                if (gMatch[0x16] == 0) {
                    Node3D_SetUniformScale(model, 1.5f + Random_GetFloatAroundZero(0.4f));
                    switch (gMatch[0x12]) {
                    case 2:
                        Node_SetAlpha(model, 0.9f);
                        break;
                    case 3:
                        Node_SetAlpha(model, 0.8f);
                        break;
                    case 4:
                        Node_SetAlpha(model, 0.7f);
                        break;
                    }
                } else {
                    switch (gMatch[0x16]) {
                    case 1:
                        size = 0.8f;
                        break;
                    case 2:
                        size = 1.0f;
                        break;
                    default:
                        size = 1.2f;
                        break;
                    }
                    Node3D_SetUniformScale(model, size + Random_GetFloatAroundZero(0.4f));
                }
            }
        }
    }
}
#pragma fp_contract reset
#pragma cplusplus reset
extern s32 lbl_1_bss_11FF4;
#pragma fp_contract off
/* Raises the dust of a head-first slide. */
void Effect_RaiseHeadSlideDust(void *arg0, s32 index) {
    extern void Node3D_SetUniformScale(void *, f32);
    extern void FlipSprite_SetLoops(void *, s32);
    extern void FlipSprite_Restart(void *);
    extern void FlipSprite_SetSpeed(void *, f32);
    extern f32 Random_GetFloat_8005F7B8(f32);
    Vec_31B304 dir;
    void *model;
    f32 size;
    f32 t;
    if (((Effects_31A76C *)arg0)->pooled == 0) {
        Effect_CreateHeadSlideDust(arg0, index);
    } else if (Effect_AreEnabled() != 0) {
        Math_ClearVec4((f32 *)&dir);
        if (((Effects_31A76C *)arg0)->burst[((Effects_31A76C *)arg0)->burstNext] != 0) {
            Vec4_Set(&dir, *(f32 *)((u8 *)gField + index * 0xAC + 0x2240),
                        *(f32 *)((u8 *)gField + index * 0xAC + 0x2248), 0.0f, 1.0f);
            Vec_NormalizeSelf(&dir);
            t = dir.x;
            dir.x = dir.y;
            dir.y = t;
            dir.z = 0.0f;
            switch (++lbl_1_bss_11FF4 % 4) {
            case 0:
                dir.x *= -1.0f;
                break;
            case 1:
                dir.y *= -1.0f;
                break;
            case 2:
                Vec4_Set(&dir, 0.0f, 0.0f, 0.0f, 1.0f);
                break;
            }
            if (gMatch[0x16] != 0) {
                Vec4_Set(&dir, 0.0f, 0.0f, 0.0f, 1.0f);
            }
            FlipSprite_Restart(((Effects_31A76C *)arg0)->burst[((Effects_31A76C *)arg0)->burstNext]);
            FlipSprite_SetLoops(((Effects_31A76C *)arg0)->burst[((Effects_31A76C *)arg0)->burstNext], 1);
            FlipSprite_Show(((Effects_31A76C *)arg0)->burst[((Effects_31A76C *)arg0)->burstNext], 1);
            FlipSprite_SetSpeed(((Effects_31A76C *)arg0)->burst[((Effects_31A76C *)arg0)->burstNext], 0.3f + Random_GetFloatAroundZero(0.1f));
            Effect_SetHeadSlideDustDrift(((Effects_31A76C *)arg0)->burst[((Effects_31A76C *)arg0)->burstNext], dir.x, dir.y);
            model = FlipSprite_GetModelNode(((Effects_31A76C *)arg0)->burst[((Effects_31A76C *)arg0)->burstNext]);
            if (model) {
                Effect_SetPlace((s32)arg0, (f32 *)((u8 *)model + 0x40),
                            0.5f * dir.x + (*(f32 *)((u8 *)gField + index * 0xAC + 0x2234) + Random_GetFloatAroundZero(0.25f)),
                            0.5f * dir.y + (*(f32 *)((u8 *)gField + index * 0xAC + 0x2238) + Random_GetFloatAroundZero(0.25f)),
                            *(f32 *)((u8 *)gField + index * 0xAC + 0x223C) + Random_GetFloat_8005F7B8(0.4f));
                if (gMatch[0x16] == 0) {
                    Node3D_SetUniformScale(model, 1.5f + Random_GetFloatAroundZero(0.4f));
                    switch (gMatch[0x12]) {
                    case 2:
                        Node_SetAlpha(model, 0.9f);
                        break;
                    case 3:
                        Node_SetAlpha(model, 0.8f);
                        break;
                    case 4:
                        Node_SetAlpha(model, 0.7f);
                        break;
                    }
                } else {
                    switch (gMatch[0x16]) {
                    case 1:
                        size = 0.8f;
                        break;
                    case 2:
                        size = 1.0f;
                        break;
                    default:
                        size = 1.2f;
                        break;
                    }
                    Node3D_SetUniformScale(model, size + Random_GetFloatAroundZero(0.4f));
                }
            }
        }
        if (++((Effects_31A76C *)arg0)->burstNext >= 4) ((Effects_31A76C *)arg0)->burstNext = 0;
    }
}
#pragma fp_contract reset

extern void Effect_StartDustAt(void *, s32, f32, f32, f32, f32, f32, f32);
extern void Angle_WrapVec3(f32 *);
extern void Node3D_SetChanged(void *, s32);
/* Raises the dust of a player who brakes. */
void Effect_RaiseStopDust(void *arg0, f32 arg1, f32 arg2) {
    
    Effect_StartDustAt(arg0, 1, arg1, arg2, 0.5f, 1.5f, 1.0f, 1.0f);
}

/* Raises the dust of a player who jumps. */
void Effect_RaiseJumpDust(void *arg0, f32 arg1, f32 arg2) {
    
    Effect_StartDustAt(arg0, 1, arg1, arg2, 0.2f, 1.5f, 1.0f, 1.0f);
}

/* Raises the dust of a player who runs. */
void Effect_RaiseRunDust(void *arg0, f32 arg1, f32 arg2) {
    
    Effect_StartDustAt(arg0, 1, arg1, arg2, 0.1f, 1.5f, 1.0f, 1.0f);
}
#pragma cplusplus on
/* Raises the dust of a step when none is kept ready. */
extern "C" void Effect_CreateFootDust(void *arg0, f32 x, f32 y, f32 z) {
    extern void Node3D_SetUniformScale(void *, f32);
    extern void FlipSprite_SetLoops(void *, s32);
    extern void FlipSprite_SetSpeed(void *, f32);
    void *emitter;
    Vt31D254 *model;
    f32 size;
    if (Effect_AreEnabled() != 0) {
        if (gMatch[0x16] != 0) {
            switch (gMatch[0x16]) {
            case 1:
                size = 0.6f;
                break;
            case 2:
                size = 0.8f;
                break;
            default:
                size = 1.0f;
                break;
            }
            Effect_StartDustAt(arg0, 0, x, z, 2.0f + y, size, 1.0f, 0.4f);
        } else {
            emitter = FlipSprite_Create(arg0);
            if (emitter != NULL) {
                FlipSprite_Load(emitter, ((Effects_31A76C *)arg0)->archive, 0x461, 0x4001CC40, ((Effects_31A76C *)arg0)->res[2], ((Effects_31A76C *)arg0)->res[1]);
                FlipSprite_Show(emitter, 1);
                FlipSprite_SetLoops(emitter, 100);
                FlipSprite_SetBillboard(emitter, 1);
                FlipSprite_SetSpeed(emitter, 0.0f);
                Effect_SetFootDustDrift(emitter);
                model = (Vt31D254 *)FlipSprite_GetModelNode(emitter);
                if (model != NULL) {
                    model->vf10(1);
                    Node_SetDrawPass(model, 5);
                    Node_SetAlpha(model, 1.0f);
                    Vec4_Set((u8 *)model + 0x40, x, 1.0f + y, z, 1.0f);
                    Node3D_SetUniformScale(model, 0.0f);
                }
            }
        }
    }
}
#pragma cplusplus reset
/* Raises the dust of a runner who slides. */
void Effect_RaiseSlideDust(void *arg0, s32 index) {
    extern void Node3D_SetUniformScale(void *, f32);
    extern void FlipSprite_SetLoops(void *, s32);
    extern void FlipSprite_Restart(void *);
    extern void FlipSprite_SetSpeed(void *, f32);
    extern f32 Random_GetFloat_8005F7B8(f32);
    u8 *model;
    f32 size;
    if (((Effects_31A76C *)arg0)->pooled == 0) {
        Effect_CreateSlideDust(arg0, index);
    } else if (Effect_AreEnabled() != 0) {
        if (((Effects_31A76C *)arg0)->spark[((Effects_31A76C *)arg0)->sparkNext] != 0) {
            FlipSprite_Restart(((Effects_31A76C *)arg0)->spark[((Effects_31A76C *)arg0)->sparkNext]);
            FlipSprite_SetSpeed(((Effects_31A76C *)arg0)->spark[((Effects_31A76C *)arg0)->sparkNext], 0.4f + Random_GetFloatAroundZero(0.1f));
            FlipSprite_SetLoops(((Effects_31A76C *)arg0)->spark[((Effects_31A76C *)arg0)->sparkNext], 1);
            FlipSprite_Show(((Effects_31A76C *)arg0)->spark[((Effects_31A76C *)arg0)->sparkNext], 1);
            model = (u8 *)FlipSprite_GetModelNode(((Effects_31A76C *)arg0)->spark[((Effects_31A76C *)arg0)->sparkNext]);
            if (model != NULL) {
                Effect_SetPlace((s32)arg0, (f32 *)(model + 0x40),
                            *(f32 *)((u8 *)gField + index * 0xAC + 0x2234) + Random_GetFloatAroundZero(0.5f),
                            *(f32 *)((u8 *)gField + index * 0xAC + 0x2238) + Random_GetFloatAroundZero(0.5f),
                            *(f32 *)((u8 *)gField + index * 0xAC + 0x223C) + Random_GetFloat_8005F7B8(0.4f));
                if (gMatch[0x16] == 0) {
                    Node3D_SetUniformScale(model, 1.4f + Random_GetFloatAroundZero(0.3f));
                    switch (gMatch[0x12]) {
                    case 2:
                        Node_SetAlpha(model, 0.9f);
                        break;
                    case 3:
                        Node_SetAlpha(model, 0.8f);
                        break;
                    case 4:
                        Node_SetAlpha(model, 0.7f);
                        break;
                    }
                } else {
                    switch (gMatch[0x16]) {
                    case 1:
                        size = 0.6f;
                        break;
                    case 2:
                        size = 0.8f;
                        break;
                    default:
                        size = 1.0f;
                        break;
                    }
                    Node3D_SetUniformScale(model, size + Random_GetFloatAroundZero(0.4f));
                }
            }
        }
        if (++((Effects_31A76C *)arg0)->sparkNext >= 4) ((Effects_31A76C *)arg0)->sparkNext = 0;
    }
}

#pragma cplusplus on
/* Shows a mark over the head of a fielder who misplays the ball. */
extern "C" void Effect_ShowOverFielder(void *arg0, s32 arg1) {
    extern void Node3D_SetUniformScale(void *, f32);
    void *p;
    f32 *b;
    Vt31D254 *obj;
    u8 *e;
    *((u8 *)gField + 0x2FE4) = arg1 + 1;
    p = FlipSprite_Create(arg0);
    if (p != NULL) {
        FlipSprite_Load(p, M2C_FIELD(arg0, s32 *, 0x38), 0x461, 0x4001CEE0, 0, M2C_FIELD(arg0, s32 *, 0x114));
        FlipSprite_Show(p, 1);
        FlipSprite_SetLifetime(p, 40);
        FlipSprite_SetBillboard(p, 1);
        FlipSprite_SetEndFunc(p, (s32)Effect_ForgetMarkedFielder);
        b = FlipSprite_GetModelNode(p);
        if (b != NULL) {
            obj = (Vt31D254 *)RenderState_GetAlphaTested();
            ModelNode_SetRenderState(b, obj);
            if (obj != NULL) {
                obj->vf08();
            }
            Node_SetDrawPass(b, 5);
            e = (u8 *)gField + arg1 * 0x150;
            Effect_SetPlace((s32)arg0, b + 0x10, *(f32 *)(e + 0x2C8), *(f32 *)(e + 0x2CC),
                        2.4f + *(f32 *)(e + 0x2D0));
            Node3D_SetUniformScale(b, 2.0f);
        }
    }
}
#pragma cplusplus reset

#pragma cplusplus on
/* Shows the mark of pain over a fielder. */
extern "C" void Effect_ShowFielderHurt(void *arg0, s32 arg1) {
    extern void Node3D_SetUniformScale(void *, f32);
    void *p;
    f32 *b;
    Vt31D254 *obj;
    u8 *e;
    if (Effect_AreEnabled() != 0) {
        ((u8 *)gField)[0x2FE4] = arg1 + 1;
        p = FlipSprite_Create(arg0);
        if (p != NULL) {
            FlipSprite_Load(p, M2C_FIELD(arg0, s32 *, 0x38), 0x461, 0x4001CEE0, 0, 0);
            FlipSprite_Show(p, 1);
            FlipSprite_SetLifetime(p, 40);
            FlipSprite_SetBillboard(p, 1);
            FlipSprite_SetEndFunc(p, (s32)Effect_ForgetMarkedFielder);
            b = FlipSprite_GetModelNode(p);
            if (b != NULL) {
                obj = (Vt31D254 *)RenderState_GetAlphaTested();
                ModelNode_SetRenderState(b, obj);
                if (obj != NULL) {
                    obj->vf08();
                }
                Node_SetDrawPass(b, 5);
                e = (u8 *)gField + arg1 * 0x150;
                Effect_SetPlace((s32)arg0, b + 0x10, *(f32 *)(e + 0x2C8), *(f32 *)(e + 0x2CC),
                            2.4f + *(f32 *)(e + 0x2D0));
                Node3D_SetUniformScale(b, 2.0f);
            }
        }
    }
}
#pragma cplusplus reset

#pragma cplusplus on
/* Shows the mark of trouble over a runner. */
extern "C" void Effect_ShowRunnerTrouble(void *arg0, s32 arg1) {
    extern void Node3D_SetUniformScale(void *, f32);
    void *p;
    f32 *b;
    Vt31D254 *obj;
    u8 *e;
    if (Effect_AreEnabled() != 0) {
        p = FlipSprite_Create(arg0);
        if (p != NULL) {
            FlipSprite_Load(p, M2C_FIELD(arg0, s32 *, 0x38), 0x461, 0x4001CEE0, 0, M2C_FIELD(arg0, s32 *, 0x114));
            FlipSprite_Show(p, 1);
            FlipSprite_SetLifetime(p, 60);
            FlipSprite_SetBillboard(p, 1);
            FlipSprite_SetEndFunc(p, (s32)Effect_ForgetMarkedFielder);
            b = FlipSprite_GetModelNode(p);
            if (b != NULL) {
                obj = (Vt31D254 *)RenderState_GetAlphaTested();
                ModelNode_SetRenderState(b, obj);
                if (obj != NULL) {
                    obj->vf08();
                }
                Node_SetDrawPass(b, 5);
                e = (u8 *)gField + arg1 * 0xAC;
                Effect_SetPlace((s32)arg0, b + 0x10, *(f32 *)(e + 0x2234), *(f32 *)(e + 0x2238),
                            2.4f + *(f32 *)(e + 0x223C));
                Node3D_SetUniformScale(b, 2.0f);
            }
        }
    }
}
#pragma cplusplus reset

#pragma cplusplus on
/* Shows the mark of pain over a runner. */
extern "C" void Effect_ShowRunnerHurt(void *arg0, s32 arg1) {
    extern void Node3D_SetUniformScale(void *, f32);
    void *p;
    f32 *b;
    Vt31D254 *obj;
    u8 *e;
    if (Effect_AreEnabled() != 0) {
        p = FlipSprite_Create(arg0);
        if (p != NULL) {
            FlipSprite_Load(p, M2C_FIELD(arg0, s32 *, 0x38), 0x461, 0x4001CEE0, 0, 0);
            FlipSprite_Show(p, 1);
            FlipSprite_SetLifetime(p, 60);
            FlipSprite_SetBillboard(p, 1);
            FlipSprite_SetEndFunc(p, (s32)Effect_ForgetMarkedFielder);
            b = FlipSprite_GetModelNode(p);
            if (b != NULL) {
                obj = (Vt31D254 *)RenderState_GetAlphaTested();
                ModelNode_SetRenderState(b, obj);
                if (obj != NULL) {
                    obj->vf08();
                }
                Node_SetDrawPass(b, 5);
                e = (u8 *)gField + arg1 * 0xAC;
                Effect_SetPlace((s32)arg0, b + 0x10, *(f32 *)(e + 0x2234), *(f32 *)(e + 0x2238),
                            2.4f + *(f32 *)(e + 0x223C));
                Node3D_SetUniformScale(b, 2.0f);
            }
        }
    }
}
#pragma cplusplus reset
extern void Math_CopyVec4_F118(f32 *, f32 *);
/* Raises a big cloud where a ball hit out of the field falls and disappears. */
void Effect_StartSplash(void *arg0, f32 x, f32 y, f32 z) {
    extern void Node3D_SetUniformScale(void *, f32);
    extern void FlipSprite_SetLoops(void *, s32);
    extern f32 *Math_SetVec4(f32 *, f32, f32, f32);
    Vec_31B304 first;
    Vec_31B304 second;
    void *emitter;
    f32 *model;
    if (Effect_AreEnabled() != 0) {
        emitter = FlipSprite_Create(arg0);
        if (emitter) {
            FlipSprite_Load(emitter, ((Effects_31A76C *)arg0)->archive, 0x461, 0x4001CC40, ((Effects_31A76C *)arg0)->res[4], ((Effects_31A76C *)arg0)->res[5]);
            FlipSprite_SetLoops(emitter, 1);
            FlipSprite_Show(emitter, 1);
            FlipSprite_SetLifetime(emitter, 60);
            FlipSprite_SetBillboard(emitter, 1);
            Effect_SetSlideDustDrift(emitter);
            model = FlipSprite_GetModelNode(emitter);
            if (model) {
                Node_SetDrawPass(model, 5);
                Node_SetAlpha(model, 1.0f);
                Math_CopyVec4_F118(model + 0x10, Math_SetVec4((f32 *)&first, x, y, z));
                Node3D_SetUniformScale(model, 4.0f);
            }
        }
        emitter = FlipSprite_Create(arg0);
        if (emitter) {
            FlipSprite_Load(emitter, ((Effects_31A76C *)arg0)->archive, 0x461, 0x4001CC40, ((Effects_31A76C *)arg0)->res[4], ((Effects_31A76C *)arg0)->res[5]);
            FlipSprite_SetLoops(emitter, 1);
            FlipSprite_Show(emitter, 1);
            FlipSprite_SetLifetime(emitter, 60);
            FlipSprite_SetBillboard(emitter, 1);
            Effect_SetSlideDustDrift(emitter);
            model = FlipSprite_GetModelNode(emitter);
            if (model) {
                Node_SetDrawPass(model, 5);
                Node_SetAlpha(model, 1.0f);
                Math_CopyVec4_F118(model + 0x10, Math_SetVec4((f32 *)&second, x, y, z));
                model[0x15] = 3.1415927f;
                Node3D_SetUniformScale(model, 2.0f);
            }
        }
    }
}

/* Turns the mark over a fielder who missed the ball. */
s32 Effect_SpinRegret(void *arg0) {
    f32 *a = FlipSprite_GetWork(arg0);
    f32 *b = FlipSprite_GetModelNode(arg0);
    if (b != NULL) {
        b[0x14] += a[0];
        b[0x15] += a[1];
        b[0x16] += a[2];
        Angle_WrapVec3(b + 0x14);
        Node3D_SetChanged(b, 1);
    }
    ((u8 *)gField)[0x2FE4] = lbl_1_bss_11FF8[0];
    return 1;
}

/* Sets how fast the mark of a missed ball turns. */
void Effect_SetRegretSpin(void *arg0) {
    f32 *p = FlipSprite_GetWork(arg0);
    p[1] = 0.10471976f;
    FlipSprite_SetUpdateFunc(arg0, (s32)Effect_SpinRegret);
}

/* Ends the mark of a fielder who missed the ball. */
void Effect_ForgetRegret(void) {
    ((u8 *)gField)[0x2FE4] = 0;
    lbl_1_bss_11FF8[0] = 0;
}

/* Shows a turning mark over a fielder who missed the ball. */
void Effect_ShowFielderRegret(void *arg0, s32 arg1) {
    extern void Node3D_SetUniformScale(void *, f32);
    void *p;
    f32 *b;
    u8 *e;
    if (Effect_AreEnabled() != 0) {
        ((u8 *)gField)[0x2FE4] = arg1 + 1;
        lbl_1_bss_11FF8[0] = ((u8 *)gField)[0x2FE4];
        p = FlipSprite_Create(arg0);
        if (p != NULL) {
            FlipSprite_Load(p, M2C_FIELD(arg0, s32 *, 0x38), 0x461, 0x4001DB00, 0, 0);
            FlipSprite_Show(p, 1);
            FlipSprite_SetLifetime(p, 100);
            Effect_SetRegretSpin(p);
            FlipSprite_SetEndFunc(p, (s32)Effect_ForgetRegret);
            b = FlipSprite_GetModelNode(p);
            if (b != NULL) {
                Node_SetDrawPass(b, 5);
                e = (u8 *)gField + arg1 * 0x150;
                Effect_SetPlace((s32)arg0, b + 0x10, *(f32 *)(e + 0x2C8), *(f32 *)(e + 0x2CC),
                            2.4f + *(f32 *)(e + 0x2D0));
                Node3D_SetUniformScale(b, 2.0f);
            }
        }
    }
}
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V31C858;
/* Raises dust where a pitch bounces. */
void Effect_RaiseBounceDust(u8 *p, f32 x, f32 y, f32 z, f32 s) {
    void Node3D_SetUniformScale(void *, f32);
    f32 *Math_SetVec4(f32 *, f32, f32, f32);
    extern void FlipSprite_SetLoops(void *, s32);
    extern void FlipSprite_SetSpeed(void *, f32);
    void *m;
    void *q;
    if (Effect_AreEnabled() && Match_IsHomeRunMode() == 0 && (m = FlipSprite_Create(p)) != 0) {
        if (gMatch[0x16] == 0)
            FlipSprite_Load(m, *(s32 *)(p + 0x38), 0x461, 0x4001CC40, *(s32 *)(p + 0xf8), *(s32 *)(p + 0xfc));
        else
            FlipSprite_Load(m, *(s32 *)(p + 0x38), 0x461, 0x4001CC40, *(s32 *)(p + 0xf0), *(s32 *)(p + 0xf4));
        FlipSprite_Show(m, 1);
        FlipSprite_SetLoops(m, 1);
        FlipSprite_SetBillboard(m, 1);
        FlipSprite_SetSpeed(m, 0.5f);
        q = FlipSprite_GetModelNode(m);
        if (q != 0) {
            V31C858 v;
            Node_SetDrawPass(q, 5);
            ((s32 (*)())Node3D_SetPosition)(q, ((s32 (*)())Math_SetVec4)((f32 *)&v, x, 0.4f + y, z));
            ((s32 (*)())Node3D_SetUniformScale)(q, s);
        }
    }
}
/* never called: only its constants are left in the file */
static void Unused_31C9F8(f32 *v) {
    v[0] = 0.05f;
    v[1] = 0.15f;
    v[2] = 3.0f;
    v[3] = 0.85f;
    v[4] = 0.45f;
}
typedef struct {
    u8 pad0[0x50];
    Vec_31B304 angle; /* degrees */
} Model_31C9F8;
#pragma cplusplus on
/* Turns and swings the mark of pressure over the pitcher, and ends it when the pressure is gone. */
extern "C" s32 Effect_SwingPressure(void *arg0) {
    extern f32 Math_CosDegrees(f32);
    extern int AtBatScene_IsPitcherReacting(void *);
    extern u16 lbl_1_bss_11FEC[];
    f32 *spin = FlipSprite_GetWork(arg0);
    Vt31D254 *model = (Vt31D254 *)FlipSprite_GetModelNode(arg0);
    if (gAtBat[0x375D8] != 0) {
        if (model) {
            model->vf10(0);
        }
        return 1;
    }
    if (model) {
        model->vf10(1);
    }
    if (lbl_1_bss_11FEC[0] < 360) {
        lbl_1_bss_11FEC[0] += 4;
    } else {
        lbl_1_bss_11FEC[0] = 0;
    }
    if (model) {
        ((Model_31C9F8 *)model)->angle.x += spin[0];
        ((Model_31C9F8 *)model)->angle.y += spin[1];
        Angle_WrapVec3((f32 *)&((Model_31C9F8 *)model)->angle);
        ((Model_31C9F8 *)model)->angle.z = 3.1415927f * (10.0f * Math_CosDegrees(lbl_1_bss_11FEC[0])) / 180.0f;
        Node3D_SetChanged(model, 1);
    }
    if ((u8)AtBatScene_IsPitcherReacting(AtBatScene_Get()) == 0) {
        return 0;
    }
    if (gAtBat[0x37713] == 0) {
        return 0;
    }
    return 1;
}
#pragma cplusplus reset
#pragma cplusplus on
/* The same for the strongest mark of pressure, slower and wider. */
extern "C" s32 Effect_SwingHeavyPressure(void *arg0) {
    extern f32 Math_CosDegrees(f32);
    extern int AtBatScene_IsPitcherReacting(void *);
    extern u16 lbl_1_bss_11FEC[];
    f32 *spin = FlipSprite_GetWork(arg0);
    Vt31D254 *model = (Vt31D254 *)FlipSprite_GetModelNode(arg0);
    if (gAtBat[0x375D8] != 0) {
        if (model) {
            model->vf10(0);
        }
        return 1;
    }
    if (lbl_1_bss_11FEC[0] < 360) {
        lbl_1_bss_11FEC[0] += 2;
    } else {
        lbl_1_bss_11FEC[0] = 0;
    }
    if (model) {
        model->vf10(1);
    }
    if (model) {
        ((Model_31C9F8 *)model)->angle.x += spin[0];
        ((Model_31C9F8 *)model)->angle.y += spin[1];
        Angle_WrapVec3((f32 *)&((Model_31C9F8 *)model)->angle);
        ((Model_31C9F8 *)model)->angle.z = 3.1415927f * (20.0f * Math_CosDegrees(lbl_1_bss_11FEC[0])) / 180.0f;
        Node3D_SetChanged(model, 1);
    }
    if ((u8)AtBatScene_IsPitcherReacting(AtBatScene_Get()) == 0) {
        return 0;
    }
    if (gAtBat[0x37713] == 0) {
        return 0;
    }
    return 1;
}
#pragma cplusplus reset

/* Starts the swing of the mark of pressure. */
void Effect_SetPressureSwing(void *arg0) {
    f32 *p = FlipSprite_GetWork(arg0);
    p[1] = 0.10471976f;
    FlipSprite_SetUpdateFunc(arg0, (s32)Effect_SwingPressure);
    FlipSprite_SetEndFunc(arg0, (s32)Effect_ForgetMarkedFielder);
}

extern s32 Effect_SwingHeavyPressure(void *);
/* Starts the swing of the strongest mark of pressure. */
void Effect_SetHeavyPressureSwing(void *arg0) {
    f32 *p = FlipSprite_GetWork(arg0);
    p[1] = 0.05235988f;
    FlipSprite_SetUpdateFunc(arg0, (s32)Effect_SwingHeavyPressure);
    FlipSprite_SetEndFunc(arg0, (s32)Effect_ForgetMarkedFielder);
}

/* Shows the second mark of pressure over the pitcher until it is over. */
void Effect_ShowPressureMedium(void *arg0, f32 x, f32 y) {
    extern void Node3D_SetUniformScale(void *, f32);
    void *p;
    f32 *b;
    if (Effect_AreEnabled() != 0 && lbl_1_bss_11FE9[0] != 1) {
        p = FlipSprite_Create(arg0);
        if (p != NULL) {
            FlipSprite_Load(p, M2C_FIELD(arg0, s32 *, 0x38), 0x461, 0x4001DB00, 0, 0);
            FlipSprite_Show(p, 1);
            Effect_SetPressureSwing(p);
            FlipSprite_SetEndFunc(p, (s32)Effect_ForgetPressure);
            b = FlipSprite_GetModelNode(p);
            if (b != NULL) {
                Node_SetDrawPass(b, 5);
                Effect_SetPlace((s32)arg0, b + 0x10, x, y, 1.8f);
                Node3D_SetUniformScale(b, 1.2f);
            }
        }
        lbl_1_bss_11FE9[0] = 1;
    }
}

/* Shows the first mark of pressure over the pitcher for a moment. */
void Effect_ShowPressureLight(void *arg0, s32 arg1, f32 x, f32 y) {
    extern void Node3D_SetUniformScale(void *, f32);
    void *p;
    f32 *b;
    if (Effect_AreEnabled() != 0) {
        p = FlipSprite_Create(arg0);
        if (p != NULL) {
            FlipSprite_Load(p, M2C_FIELD(arg0, s32 *, 0x38), 0x461, 0x4001DB00, 0, 0);
            FlipSprite_Show(p, 1);
            FlipSprite_SetLifetime(p, arg1);
            Effect_SetPressureSwing(p);
            FlipSprite_SetEndFunc(p, (s32)Effect_ForgetPressure);
            b = FlipSprite_GetModelNode(p);
            if (b != NULL) {
                Node_SetDrawPass(b, 5);
                Effect_SetPlace((s32)arg0, b + 0x10, x, y, 1.8f);
                Node3D_SetUniformScale(b, 1.2f);
            }
        }
    }
}

/* Shows the strongest mark of pressure over the pitcher until it is over. */
void Effect_ShowPressureHeavy(void *arg0, f32 x, f32 y) {
    extern void Node3D_SetUniformScale(void *, f32);
    void *p;
    f32 *b;
    if (Effect_AreEnabled() != 0 && lbl_1_bss_11FEA[0] != 1) {
        p = FlipSprite_Create(arg0);
        if (p != NULL) {
            FlipSprite_Load(p, M2C_FIELD(arg0, s32 *, 0x38), 0x461, 0x4001B3C0, 0, 0);
            FlipSprite_Show(p, 1);
            Effect_SetHeavyPressureSwing(p);
            FlipSprite_SetEndFunc(p, (s32)Effect_ForgetHeavyPressure);
            b = FlipSprite_GetModelNode(p);
            if (b != NULL) {
                Node_SetDrawPass(b, 5);
                Effect_SetPlace((s32)arg0, b + 0x10, x, y, 1.8f);
                Node3D_SetUniformScale(b, 1.2f);
            }
        }
        lbl_1_bss_11FEA[0] = 1;
    }
}

#pragma cplusplus on
/* Shows the mark of alert at a place, with a size. */
extern "C" void Effect_ShowAlertAt(void *arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4) {
    extern void Node3D_SetUniformScale(void *, f32);
    void *p;
    f32 *b;
    Vt31D254 *obj;
    if (M2C_FIELD(arg0, s32 *, 0x38) != 0 && Effect_AreEnabled() != 0) {
        p = FlipSprite_Create(arg0);
        if (p != NULL) {
            FlipSprite_Load(p, M2C_FIELD(arg0, s32 *, 0x38), 0x461, 0x4001CEE0, 0, M2C_FIELD(arg0, s32 *, 0x114));
            FlipSprite_Show(p, 1);
            FlipSprite_SetLifetime(p, 60);
            FlipSprite_SetBillboard(p, 1);
            FlipSprite_SetEndFunc(p, (s32)Effect_ForgetMarkedFielder);
            b = FlipSprite_GetModelNode(p);
            if (b != NULL) {
                obj = (Vt31D254 *)RenderState_GetAlphaTested();
                ModelNode_SetRenderState(b, obj);
                if (obj != NULL) {
                    obj->vf08();
                }
                Node_SetDrawPass(b, 5);
                Effect_SetPlace((s32)arg0, b + 0x10, arg1, arg2, arg3);
                Node3D_SetUniformScale(b, arg4);
            }
        }
    }
}
#pragma cplusplus reset

#pragma cplusplus on
/* Keeps an effect hidden until its turn comes. */
extern "C" s32 Effect_ShowAfterDelay(void *arg0) {
    Vt31D254 *p;
    if (FlipSprite_GetAge(arg0) == 0 && (p = (Vt31D254 *)FlipSprite_GetModelNode(arg0)) != 0) {
        p->vf10(1);
    }
    return 1;
}
/* Shows two puffs, first on one side of the pitcher's head and then on the other. */
extern "C" void Effect_ShowPitcherPuffs(void *arg0, f32 x, f32 y) {
    extern void Node3D_SetUniformScale(void *, f32);
    extern void FlipSprite_SetLoops(void *, s32);
    extern void FlipSprite_SetDelay(void *, s32);
    extern void FlipSprite_SetSpeed(void *, f32);
    void *emitter;
    if (Effect_AreEnabled() != 0 && lbl_1_bss_11FEB[0] != 1) {
        emitter = FlipSprite_Create(arg0);
        if (emitter) {
            FlipSprite_Load(emitter, ((Effects_31A76C *)arg0)->archive, 0x461, 0x4001C9A0, ((Effects_31A76C *)arg0)->res[10], ((Effects_31A76C *)arg0)->res[11]);
            FlipSprite_Show(emitter, 1);
            FlipSprite_SetLoops(emitter, 1);
            FlipSprite_SetSpeed(emitter, 1.0f);
            FlipSprite_SetEndFunc(emitter, (s32)Effect_ForgetPitcherPuffs);
            f32 *model = FlipSprite_GetModelNode(emitter);
            if (model) {
                Vt31D254 *motion = (Vt31D254 *)RenderState_GetAlphaTested();
                ModelNode_SetRenderState(model, motion);
                if (motion) {
                    motion->vf08();
                }
                Node_SetDrawPass(model, 5);
                Effect_SetPlace((s32)arg0, model + 0x10, x - 0.8f, y, 2.0f);
                model[0x15] = 3.1415927f;
                Node3D_SetUniformScale(model, 0.8f);
            }
        }
        emitter = FlipSprite_Create(arg0);
        if (emitter) {
            FlipSprite_Load(emitter, ((Effects_31A76C *)arg0)->archive, 0x461, 0x4001C9A0, ((Effects_31A76C *)arg0)->res[10], ((Effects_31A76C *)arg0)->res[11]);
            FlipSprite_Show(emitter, 0);
            FlipSprite_SetLoops(emitter, 1);
            FlipSprite_SetSpeed(emitter, 1.0f);
            FlipSprite_SetDelay(emitter, 22);
            FlipSprite_SetUpdateFunc(emitter, (s32)Effect_ShowAfterDelay);
            f32 *model = FlipSprite_GetModelNode(emitter);
            if (model) {
                Vt31D254 *motion = (Vt31D254 *)RenderState_GetAlphaTested();
                ModelNode_SetRenderState(model, motion);
                if (motion) {
                    motion->vf08();
                }
                Node_SetDrawPass(model, 5);
                Effect_SetPlace((s32)arg0, model + 0x10, 0.8f + x, y, 2.0f);
                Node3D_SetUniformScale(model, 0.8f);
            }
        }
        lbl_1_bss_11FEB[0] = 1;
    }
}

#pragma cplusplus on
/* Shows the mark of an injury at a place, with a size. */
extern "C" void Effect_ShowInjuryAt(void *arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4) {
    extern void Node3D_SetUniformScale(void *, f32);
    void *p;
    f32 *b;
    Vt31D254 *obj;
    if (M2C_FIELD(arg0, s32 *, 0x38) != 0 && Effect_AreEnabled() != 0) {
        p = FlipSprite_Create(arg0);
        if (p != NULL) {
            FlipSprite_Load(p, M2C_FIELD(arg0, s32 *, 0x38), 0x461, 0x4001CEE0, 0, 0);
            FlipSprite_Show(p, 1);
            FlipSprite_SetLifetime(p, 60);
            FlipSprite_SetBillboard(p, 1);
            FlipSprite_SetEndFunc(p, (s32)Effect_ForgetMarkedFielder);
            b = FlipSprite_GetModelNode(p);
            if (b != NULL) {
                obj = (Vt31D254 *)RenderState_GetAlphaTested();
                ModelNode_SetRenderState(b, obj);
                if (obj != NULL) {
                    obj->vf08();
                }
                Node_SetDrawPass(b, 5);
                Effect_SetPlace((s32)arg0, b + 0x10, arg1, arg2, arg3);
                Node3D_SetUniformScale(b, arg4);
            }
        }
    }
}

#pragma cplusplus on
/* Shows a mark beside the pitcher's head when he is hit hard. */
extern "C" void Effect_ShowOverPitcher(void *arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4) {
    extern void Node3D_SetUniformScale(void *, f32);
    void *p;
    f32 *b;
    Vt31D254 *obj;
    if (lbl_1_bss_11FE8[0] != 1 && Effect_AreEnabled() != 0) {
        p = FlipSprite_Create(arg0);
        if (p != NULL) {
            FlipSprite_Load(p, M2C_FIELD(arg0, s32 *, 0x38), 0x461, 0x4001AA40, 0, 0);
            FlipSprite_Show(p, 1);
            FlipSprite_SetLifetime(p, 60);
            FlipSprite_SetBillboard(p, 1);
            FlipSprite_SetEndFunc(p, (s32)Effect_ForgetPitcherMark);
            b = FlipSprite_GetModelNode(p);
            if (b != NULL) {
                obj = (Vt31D254 *)RenderState_GetAlphaTested();
                ModelNode_SetRenderState(b, obj);
                if (obj != NULL) {
                    obj->vf08();
                }
                Node_SetDrawPass(b, 5);
                Effect_SetPlace((s32)arg0, b + 0x10, arg1, arg2, arg3);
                Node3D_SetUniformScale(b, arg4);
            }
            lbl_1_bss_11FE8[0] = 1;
        }
    }
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset
/* Turns a place in metres into one of the scene for an effect. */
void Effect_SetPlace(s32 unused, f32 *out, f32 x, f32 y, f32 z) {
    out[0] = 10.26739f * x;
    out[2] = 10.26739f * y;
    out[1] = 10.26739f * (0.1f + z);
}
#pragma cplusplus reset
/* Brings an angle in whole degrees back to between 0 and 359. */
s32 Math_WrapWholeDegrees(s32 angle) {
    s16 v;
    do {
        v = angle;
        angle = (v >= 360) ? (s16)(angle - 360) : (s16)(angle + 360);
    } while ((u16)angle > 359);
    return (u16)angle;
}
#pragma cplusplus on
/* Brings an angle in whole degrees back to between -180 and 179. */
extern "C" s16 Math_CenterWholeDegrees(s32 angle) {
    s16 v;
    do {
        v = angle;
        angle = (v >= 180) ? (s16)(angle - 360) : (s16)(angle + 360);
    } while ((u16)(angle + 180) > 359);
    return angle;
}

#pragma cplusplus reset

extern void fn_1_32EB0(void);
extern void UpdateTask_End_4B1C(void);
extern void UpdateTask_TryCast(void);
extern void UpdateTask_OnMessage(void);

f32 lbl_1_data_125658[16] = {
    0.0f, 1.0f, 0.7f, 0.7f, 1.0f, 0.0f, 0.7f, -0.7f, 0.0f, -1.0f, -0.7f, -0.7f, -1.0f, 0.0f, -0.7f, 0.7f
};
f32 lbl_1_data_125698[5] = { 0.0f, 0.2f, 0.3f, 0.5f, 0.7f };
void * lbl_1_data_1256AC[7] = {
    0, 0, (void *)Effect_DestroySet, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)fn_1_32EB0, (void *)UpdateTask_End_4B1C
};
u8 lbl_1_bss_11FE8[1];
u8 lbl_1_bss_11FE9[1];
u8 lbl_1_bss_11FEA[1];
u8 lbl_1_bss_11FEB[1];
u16 lbl_1_bss_11FEC[2];
s32 lbl_1_bss_11FF0;
s32 lbl_1_bss_11FF4;
u8 lbl_1_bss_11FF8[8];
void * gMatchEndScene[2];
void * lbl_1_bss_12008[2];

