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
void DressedFieldModel_SetClip(u8 *arg0, s32 arg1, s32 arg2);
#pragma cplusplus on
struct Party31FB;
struct Part31FB;
extern "C" void SceneParty_SetPlayers(Party31FB *, Part31FB *, s32);
#pragma cplusplus reset
extern u8 lbl_1_data_125828[];
extern s32 lbl_1_data_125820[2];
extern s32 lbl_1_data_125810[4];
extern s32 Random_GetBelow(s32);
extern void Memory_DeleteArray(void *);
extern void BatModel_Destroy(void *, s32);
#pragma cplusplus on
struct ObjVt31F114 { virtual void vf08(int); };
struct VObj31F598 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual s32 vf38();
    virtual void vf3C(); virtual void vf40(); virtual void vf44(); virtual void vf48();
    virtual void vf4C(); virtual void vf50(); virtual void vf54(); virtual void vf58();
    virtual void vf5C(s32);
};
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
/* one part of the scene: the function that starts it, kept as the pointer to a member function that it was */
struct ScenePart { s32 delta; s32 index; void (*start)(); };
extern "C" ScenePart lbl_1_data_125708[14];
extern "C" int SceneParty_StartPart(Pm31F530 *self, int idx);
#pragma cplusplus reset
#pragma cplusplus reset
extern u8 lbl_1_data_125868[];
extern u8 lbl_1_data_1258A0[];
extern s32 lbl_1_data_1258B8[];
extern const f32 lbl_1_rodata_26478[];
#pragma cplusplus on
class V32029C { public: virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(float); };
#pragma cplusplus reset
extern u32 lbl_1_data_1258C8[];
extern u32 lbl_1_data_125900[];
extern u8 lbl_1_data_125938[];
extern u32 lbl_1_data_125960[];
extern f32 lbl_1_data_1259A0[];
extern void Model_SetPosition(void *, void *);
extern void Model_SetRotation(void *, void *);
#pragma cplusplus on
class V320330 { public: virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual int v38(); virtual void v3C(); virtual void v40(); virtual void v44(float); virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C(int); };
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
void *Task_Start(void *, void *, s32);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
extern "C" void Task_Kill(void *);

#pragma cplusplus reset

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

void Task_Kill(void *);

#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset

extern void *MatchIntro_New(void *, void *);

extern void* lbl_1_bss_12008[];
#pragma dont_inline on

#pragma dont_inline reset

extern void MatchIntro_Delete(void);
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
void *MatchLoad_GetCrew(void *);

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
extern "C" void Task_Kill(void *);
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
void Task_Kill(void *);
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

extern void Task_Kill(void *);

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

extern void *SceneParty_Destroy(void *, s32);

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

#pragma cplusplus on

#pragma dont_inline off

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

extern s32 DressedFieldModel_AdvanceMotion(u8 *arg0, int arg1, f32 arg2);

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

typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V31C858;

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma use_lmw_stmw reset

extern void BatModel_Create(void *);

/* Makes the group of up to ten players shown in a scene between plays. */
void *SceneParty_Create(void *arg0) {
    s32 i;
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    BatModel_Create((u8 *)arg0 + 0x70);
    M2C_FIELD(arg0, f32 *, 0x6E0) = M2C_FIELD(arg0, f32 *, 0x6E4) = M2C_FIELD(arg0, f32 *, 0x6E8) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x6EC) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x6F0) = M2C_FIELD(arg0, f32 *, 0x6F4) = M2C_FIELD(arg0, f32 *, 0x6F8) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x6FC) = 1.0f;
    M2C_FIELD(arg0, u8 *, 0x6D0) = 0;
    M2C_FIELD(arg0, s32 *, 0x700) = 0;
    M2C_FIELD(arg0, s32 *, 0x708) = 0;
    for (i = 0; i < 10; i++) {
        M2C_FIELD(arg0, s32 *, 0x4 + i * 4) = 0;
        M2C_FIELD(arg0, s32 *, 0x2C + i * 4) = 0;
    }
    return arg0;
}

#pragma use_lmw_stmw on
/* Frees the group of players of a scene. */
void *SceneParty_Destroy(void *arg0, s32 arg1) {
    long off;
    int i;
    register u8 *self = (u8 *)arg0;
    if (arg0) {
        for (i = 0, off = 0; i < 10; i++, off += 4) {
            struct ObjVt31F114 *q = *(struct ObjVt31F114 **)(self + off + 4);
            if (q) {
                if (q) {
                    q->vf08(1);
                }
                *(struct ObjVt31F114 **)(self + (u32)off + 4) = 0;
            }
        }
        if (*(void **)(self + 0x64) != 0) {
            Memory_DeleteArray(*(void **)(self + 0x64));
            *(void **)(self + 0x64) = 0;
        }
        BatModel_Destroy(self + 0x70, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus on
extern "C" void *Memory_NewArray(u32);
extern "C" void *DressedFieldModel_New(void *, s32);
typedef struct { s32 v[4]; } T4_31F1CC;
typedef struct { s32 v[5]; } T5_31F1CC;
typedef struct { s32 v[6]; } T6_31F1CC;
typedef struct {
    void *obj; void *p[10]; u8 p0[0x28]; s32 x54; s32 x58; s32 x5c; s32 count; s32 *list; s32 idx; u8 p1[0x664]; u8 x6d0; u8 p2[0x33]; s32 type;
} S31F1CC;

__declspec(section ".rodata") static T6_31F1CC pageOrder31FA = { { 0, 1, 2, 3, 4, 0xd } };
__declspec(section ".rodata") static T5_31F1CC pageOrder31FB = { { 2, 1, 3, 4, 0xd } };
__declspec(section ".rodata") static T6_31F1CC pageOrder31FC = { { 5, 6, 7, 8, 9, 0xd } };
__declspec(section ".rodata") static T4_31F1CC pageOrder31FD = { { 10, 11, 12, 0xd } };
__declspec(section ".rodata") static T4_31F1CC pageOrder31FE = { { 7, 8, 9, 0xd } };
#pragma function_align 4
/* Creates the ten figures of the scene of the end and the order of its parts. */
extern "C" void SceneParty_Setup(S31F1CC *self, void *obj, s32 type, s32 a, s32 b) {
    s32 i;

    self->obj = obj;
    for (i = 0; i < 10; i++) {
        self->p[i] = DressedFieldModel_New(obj, 1);
    }
    self->type = type;
    self->x58 = a;
    self->x5c = b;
    if (type == 0) {
        self->x54 = 0xb6e;
        T6_31F1CC t = pageOrder31FA;
        self->count = 6;
        self->list = (s32 *)Memory_NewArray(0x18);
        for (i = 0; i < self->count; i++) {
            self->list[i] = t.v[i];
        }
        self->x6d0 = 1;
    }
    if (type == 1) {
        self->x54 = 0xb6e;
        T5_31F1CC t = pageOrder31FB;
        self->count = 5;
        self->list = (s32 *)Memory_NewArray(0x14);
        for (i = 0; i < self->count; i++) {
            self->list[i] = t.v[i];
        }
    }
    if (type == 2) {
        self->x54 = 0xb6f;
        T6_31F1CC t = pageOrder31FC;
        self->count = 6;
        self->list = (s32 *)Memory_NewArray(0x18);
        for (i = 0; i < self->count; i++) {
            self->list[i] = t.v[i];
        }
    }
    if (type == 3) {
        self->x54 = 0xb8e;
        T4_31F1CC t = pageOrder31FD;
        self->count = 4;
        self->list = (s32 *)Memory_NewArray(0x10);
        for (i = 0; i < self->count; i++) {
            self->list[i] = t.v[i];
        }
    }
    if (type == 4) {
        self->x54 = 0xb6f;
        T4_31F1CC t = pageOrder31FE;
        self->count = 4;
        self->list = (s32 *)Memory_NewArray(0x10);
        for (i = 0; i < self->count; i++) {
            self->list[i] = t.v[i];
        }
    }
    self->idx = -1;
    if (self->list[self->idx] != 0xd) {
        self->idx++;
    }
    if (self->list[self->idx] != 0xd) {
        (((Pm31F530 *)self)->*((Pmf31F530 *)lbl_1_data_125708)[self->list[self->idx]])();
    }
}
#pragma function_align reset
#pragma cplusplus reset

#pragma cplusplus on
/* Starts one of the parts of the scene of the end: who is seen and what they do. */
extern "C" int SceneParty_StartPart(Pm31F530 *self, int idx) {
    if (idx >= *(int *)((u8 *)self + 0x60)) {
        return 0;
    } else {
        int v = (*(int **)((u8 *)self + 0x64))[idx];
        if (v == 0xd) {
            return 0;
        }
        (self->*((Pmf31F530 *)lbl_1_data_125708)[v])();
        return 1;
    }
}

#pragma optimize_for_size on
extern "C" s32 BatModel_IsVisible(void *);
extern "C" void Model_GetBoneTransform(void *, void *, s32);
extern "C" void BatModel_SetTransform(void *, void *);
/* Moves the players of the scene for one frame and tells whether any is still moving. */
extern "C" s32 SceneParty_Update(u8 *arg0) {
    u8 *p = arg0;
    s32 flag = 1;
    s32 i;
    for (i = 0; i < 10; i++) {
        if ((*(VObj31F598 **)(p + 4))->vf38() != 0) {
            if (DressedFieldModel_AdvanceMotion(*(u8 **)(p + 4), 0, 1.0f) == 0) {
                flag = 0;
            }
            (*(VObj31F598 **)(p + 4))->vf5C(0);
        }
        p += 4;
    }
    if (BatModel_IsVisible(arg0 + 0x70) != 0) {
        u8 buf[0x30];
        Model_GetBoneTransform(buf, *(void **)(arg0 + 4), 0x12);
        BatModel_SetTransform(arg0 + 0x70, buf);
    }
    return flag == 0;
}
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
#pragma optimize_for_size off
#pragma function_align 4
/* a point */
struct Vec31FB {
    f32 x, y, z, w;
    Vec31FB(f32 a, f32 b, f32 c) : x(a), y(b), z(c), w(1.0f) {}
} __attribute__((aligned(16)));
class Figure31FB {
public:
    virtual void v08(); virtual void v0C(); virtual void show(s32); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54(); virtual void dress(s32, void *, u8 *); virtual void play(s32);
};
struct Part31FB { s32 motion; s32 role; };
/* a team on the field: who is in the lineup, and its players */
struct Lineup31FB { u8 pad0; u8 who; u8 position; u8 present; u8 pad4; u8 order; };
struct Member31FB { u8 *player; u8 pad4[0x28]; };
struct Team31FB {
    u8 pad0[5];
    u8 batter;
    u8 pad6;
    Lineup31FB lineup[40];
    u8 padF7[0xD];
    Member31FB member[40];
};
struct Party31FB {
    void *stage;
    Figure31FB *figure[10];
    u8 *player[10];
    s32 file;
    Team31FB *offense;
    Team31FB *defense;
    u8 pad60[0x10];
    u8 ball[0x660];
    u8 withBall;
};
struct Runner31FB { u8 base; u8 pad1[7]; u8 *player; u8 padC[0xC]; };
struct Game31FB { u8 pad0[0x3B0]; s16 hitter; u8 pad3B2[0x19B86]; Runner31FB runner[4]; u8 *playerOn(s32 i) { return runner[i].player; } };
extern "C" u8 *MatchCrew_GetThirdCoach(void *);
/* true if the player is on the bases */
static inline bool onBase31FB(u8 *player) {
    for (s32 i = 0; i < 4; i++) {
        if (((Game31FB *)gMatch)->runner[i].player == player) {
            return true;
        }
    }
    return false;
}
/* Chooses the player for a part of the scene, without repeating anybody. */
extern "C" u8 *SceneParty_PickPlayer(Party31FB *self, Team31FB *team, s32 role, u8 *used) {
    u8 *player = 0;
    s32 i;
    if (role == 13) {
        return MatchCrew_GetThirdCoach(MatchLoad_GetCrew((void *)MatchLoad_Get()));
    } else if (role <= 8) {
        for (i = 0; i < 10; i++) {
            Lineup31FB *man = &team->lineup[i];
            if (man->who != 0xFF && man->position == role + 1) {
                player = team->member[man->who].player;
                used[i] = 1;
                break;
            }
        }
    } else if (role == 12) {
        for (i = 0; i < 40; i++) {
            Lineup31FB *man = &team->lineup[i];
            if (!used[i] && man->present && (man->position == 0 || man->position == 10)) {
                player = team->member[man->who].player;
                used[i] = 1;
                break;
            }
        }
    } else if (role == 14) {
        for (i = 0; i < 40; i++) {
            Lineup31FB *man = &team->lineup[i];
            if (!used[i] && man->present) {
                player = team->member[man->who].player;
                used[i] = 1;
                break;
            }
        }
    } else if (role == 11) {
        s32 found = 0;
        for (s32 i = 0; i < 10; i++) {
            Lineup31FB *man = &team->lineup[i];
            if (!used[i] && team->batter + 1 != man->order && man->who != 0xFF && man->present && man->position) {
                player = team->member[man->who].player;
                if (onBase31FB(player)) {
                    player = 0;
                } else {
                    used[i] = 1;
                    found = 1;
                    break;
                }
            }
        }
        if (!found) {
            for (i = 10; i < 12; i++) {
                Lineup31FB *man = &team->lineup[i];
                if (!used[i] && man->present && !man->position) {
                    player = team->member[man->who].player;
                    used[i] = 1;
                    break;
                }
            }
        }
    } else if (role == 9) {
        for (i = 0; i < 40; i++) {
            Lineup31FB *man = &team->lineup[i];
            if (team->batter + 1 == man->order) {
                player = team->member[man->who].player;
                used[i] = 1;
                break;
            }
        }
    } else if (role == 10) {
        s16 hitter = ((Game31FB *)gMatch)->hitter;
        if ((u16)hitter <= 9) {
            player = team->member[team->lineup[hitter].who].player;
        } else {
            for (i = 3; i >= 0; i--) {
                if (((Game31FB *)gMatch)->runner[i].base != 0xFF) {
                    player = ((Game31FB *)gMatch)->playerOn(i);
                    break;
                }
            }
            if (player == 0) {
                for (i = 0; i < 40; i++) {
                    Lineup31FB *man = &team->lineup[i];
                    if (team->batter + 1 == man->order) {
                        player = team->member[man->who].player;
                        used[i] = 1;
                        break;
                    }
                }
            }
        }
    } else {
        for (i = 0; i < 10; i++) {
            Lineup31FB *man = &team->lineup[i];
            if (!used[i] && man->present) {
                player = team->member[man->who].player;
                used[i] = 1;
                break;
            }
        }
    }
    return player;
}
#pragma function_align reset
#pragma optimize_for_size reset
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma cplusplus reset

struct S31FE6C;
extern "C" void SceneParty_ShowLastOut(S31FE6C *self);
extern "C" void SceneParty_ShowLastBatter(u8 *arg0);
extern "C" void SceneParty_ShowTwoFielders(u8 *arg0);
extern "C" void SceneParty_ShowOtherOutfielder(u8 *self);
extern "C" void SceneParty_ShowEightFielders(u8 *arg0);
extern "C" void SceneParty_ShowTeammates(u8 *arg0);
extern "C" void SceneParty_ShowPitcherBatterCoach(u8 *arg0);
extern "C" void SceneParty_ShowPitcherAndHero(u8 *arg0);
extern "C" void SceneParty_ShowHeroWithSix(u8 *arg0);
extern "C" void SceneParty_ShowHeroWithSixAgain(u8 *arg0);
extern "C" void SceneParty_ShowFiveAtMeeting(u8 *arg0);
extern "C" void SceneParty_ShowHeroAtMeeting(u8 *arg0);
extern "C" void SceneParty_ShowPitcherAlone(u8 *arg0);
ScenePart lbl_1_data_125708[14] = {
    { 0, -1, (void (*)())SceneParty_ShowLastOut },
    { 0, -1, (void (*)())SceneParty_ShowLastBatter },
    { 0, -1, (void (*)())SceneParty_ShowTwoFielders },
    { 0, -1, (void (*)())SceneParty_ShowOtherOutfielder },
    { 0, -1, (void (*)())SceneParty_ShowEightFielders },
    { 0, -1, (void (*)())SceneParty_ShowTeammates },
    { 0, -1, (void (*)())SceneParty_ShowPitcherBatterCoach },
    { 0, -1, (void (*)())SceneParty_ShowPitcherAndHero },
    { 0, -1, (void (*)())SceneParty_ShowHeroWithSix },
    { 0, -1, (void (*)())SceneParty_ShowHeroWithSixAgain },
    { 0, -1, (void (*)())SceneParty_ShowFiveAtMeeting },
    { 0, -1, (void (*)())SceneParty_ShowHeroAtMeeting },
    { 0, -1, (void (*)())SceneParty_ShowPitcherAlone },
    { 0, 0, 0 }
};
/* Tells how to dress a figure of the scene by its part: pitcher, catcher, batter, runner. */
extern "C" s32 SceneParty_GetRole(void *self, u32 arg1) {
    switch (arg1) {
    case 0: return 2;
    case 1: return 3;
    case 9: return 1;
    case 10: return 4;
    case 11: case 12: case 14: return 5;
    case 13: return 8;
    }
    return 5;
}
extern "C" void fn_1_319FE8(u8 *arg0, s32 arg1);
typedef struct { u8 id; u8 type; u8 pad[4]; } E31FE6C;
typedef struct { u8 p[8]; E31FE6C e[10]; } B31FE6C;
typedef struct { u8 p0[0x4c]; u16 code; u8 p1[3]; u8 x51; u8 p2[0x1d]; u8 x6f; } P31FE6C;
typedef struct { u8 p0[0x70]; u8 x70; } Q31FE6C;
typedef struct S31FE6C { u8 p0[8]; u8 *x8; u8 p1[0x24]; Q31FE6C *x30; u8 p2[0x28]; u8 *x5c; } S31FE6C;
extern u32 lbl_1_data_1257F0[];

#pragma inline_depth(8)
#pragma dont_inline off
static inline void Has31FE6C(u8 kind, u16 code, s32 *flag) {
    static const s32 ids[2] = { 0x4e, 0x1a3 };
    s32 i;
    if (kind == 1) {
        for (i = 0; i < 2; i++) {
            if (code == ids[i]) { *flag = 1; break; }
        }
    }
}
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
#pragma optimize_for_size off
extern "C" void *ModelSet_GetScene(void *);
extern "C" void Model_SetCatcherGear(void *, s32);
extern "C" void Model_SetGloveShape(void *, s32);
extern "C" void Model_SetSide(void *, s32);
extern "C" void BatModel_Attach(void *, void *, void *, s32);
extern "C" void BatModel_SetType(void *, u8);
#pragma ppc_iro_level 1
/* gives a player and a motion to each figure of the party */
extern "C" void SceneParty_SetPlayers(Party31FB *self, Part31FB *parts, s32 n) {
    u8 used[30] = { 0 };
    s32 i;

    for (i = 0; i < 10; i++) {
        if (i < n) {
            Team31FB *team;
            if (parts[i].role < 9 || parts[i].role == 12) {
                team = self->defense;
            } else {
                team = self->offense;
            }
            u8 *player = SceneParty_PickPlayer(self, team, parts[i].role, used);
            if (player != 0) {
                self->figure[i]->dress(SceneParty_GetRole(self, parts[i].role), team, player);
                if (parts[i].role == 1) {
                    Model_SetCatcherGear(self->figure[i], 0);
                } else if (parts[i].role == 11 || parts[i].role == 12 || parts[i].role == 14) {
                    Model_SetGloveShape(self->figure[i], 0);
                } else if (self->withBall != 0 && parts[i].role == 9) {
                    BatModel_Attach(self->ball, ModelSet_GetScene(self->stage), ModelSet_GetScene(self->stage), 1);
                    BatModel_SetType(self->ball, player[0x57]);
                    ((Figure31FB *)self->ball)->show(1);
                } else {
                    ((Figure31FB *)self->ball)->show(0);
                }
                if (parts[i].role == 9 && gMatch[0x18] != 0) {
                    Model_SetSide(self->figure[i], 1);
                }
                {
                    Vec31FB scale(0.0f, 0.0f, 0.0f);
                    Model_SetPosition(self->figure[i], &scale);
                }
                self->figure[i]->show(1);
                DressedFieldModel_SetClip((u8 *)self->figure[i], self->file, parts[i].motion);
                self->figure[i]->play(1);
                self->player[i] = player;
            } else {
                Vec31FB scale(0.0f, 0.0f, 0.0f);
                Model_SetPosition(self->figure[i], &scale);
                self->figure[i]->show(0);
                self->player[i] = 0;
            }
        } else {
            self->figure[i]->show(0);
            self->player[i] = 0;
        }
    }
}
#pragma ppc_iro_level reset
#pragma optimize_for_size reset
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma cplusplus reset

#pragma optimize_for_size off
#pragma function_align 4
/* End of the match, part 0: the pitcher, the first baseman and the catcher celebrate the last out. */
extern "C" void SceneParty_ShowLastOut(S31FE6C *self) {
    s32 flag = 0;
    P31FE6C *p = 0;
    s32 i;

    for (i = 0; i < 10; i++) {
        E31FE6C *e = &((B31FE6C *)self->x5c)->e[i];
        if (e->id != 0xff && e->type == 1) {
            p = *(P31FE6C **)(self->x5c + e->id * 0x2c + 0x104);
            break;
        }
    }
    if (p) {
        Has31FE6C(p->x51, p->code, &flag);
    }
    if (flag) {
        if (p && p->x6f == 1) {
            (*(u32 *)lbl_1_data_1257F0) = 0x40000024;
        } else {
            (*(u32 *)lbl_1_data_1257F0) = 0x4000cd84;
        }
    } else {
        if (p && p->x6f == 1) {
            (*(u32 *)lbl_1_data_1257F0) = 0x400014c4;
        } else {
            (*(u32 *)lbl_1_data_1257F0) = 0x4000e184;
        }
    }
    SceneParty_SetPlayers((struct Party31FB *)self, (struct Part31FB *)&(*(u32 *)lbl_1_data_1257F0), 3);
    if (self->x30->x70 == 1) {
        fn_1_319FE8(self->x8, 1);
    }
}
#pragma function_align reset
#pragma optimize_for_size reset
#pragma inline_depth(smart)
#pragma dont_inline reset

extern u8 lbl_1_data_125808[];
void fn_1_319FE8(u8 *arg0, s32 arg1);
/* End of the match, part 1: the batter of the last out. */
extern "C" void SceneParty_ShowLastBatter(u8 *arg0) {
    SceneParty_SetPlayers((struct Party31FB *)arg0, (struct Part31FB *)lbl_1_data_125808, 1); fn_1_319FE8(*(u8 **)(arg0 + 4), 0);
}

#pragma optimize_for_size reset

#pragma cplusplus reset

/* End of the match, part 2: an outfielder and a fielder of the left side, by chance. */
void SceneParty_ShowTwoFielders(u8 *arg0) {
    u32 i;
    if ((u32)Random_GetBelow(2) != 1) {
        lbl_1_data_125810[1] = 7;
    } else {
        lbl_1_data_125810[1] = 6;
    }
    *(s32 *)(arg0 + 0x708) = lbl_1_data_125810[1];
    if ((u32)Random_GetBelow(2) != 1) {
        lbl_1_data_125810[3] = 5;
    } else {
        lbl_1_data_125810[3] = 4;
    }
    SceneParty_SetPlayers((struct Party31FB *)arg0, (struct Part31FB *)lbl_1_data_125810, 2);
    for (i = 0; i < 2; i++) {
        fn_1_319FE8(*(u8 **)(arg0 + 4), 0);
        arg0 += 4;
    }
}

#pragma cplusplus reset

/* End of the match, part 3: the outfielder who was not chosen before. */
void SceneParty_ShowOtherOutfielder(u8 *self) {
    if (*(s32 *)(self + 0x708) == 6) {
        lbl_1_data_125820[1] = 7;
    } else {
        lbl_1_data_125820[1] = 6;
    }
    SceneParty_SetPlayers((struct Party31FB *)self, (struct Part31FB *)lbl_1_data_125820, 1);
    fn_1_319FE8(*(u8 **)(self + 4), 0);
}

/* End of the match, part 4: eight of the nine of the field together. */
void SceneParty_ShowEightFielders(u8 *arg0) {
    u32 i;
    SceneParty_SetPlayers((struct Party31FB *)arg0, (struct Part31FB *)lbl_1_data_125828, 8);
    for (i = 0; i < 8; i++) {
        fn_1_319FE8(*(u8 **)(arg0 + 4), 0);
        arg0 += 4;
    }
}

/* Winning home run, part 5: seven teammates. */
void SceneParty_ShowTeammates(u8 *arg0) {
    SceneParty_SetPlayers((struct Party31FB *)arg0, (struct Part31FB *)lbl_1_data_125868, 7);
}

#pragma cplusplus on
/* Winning home run, part 6: the pitcher, the batter and the third base coach. */
extern "C" void SceneParty_ShowPitcherBatterCoach(u8 *arg0) {
    SceneParty_SetPlayers((struct Party31FB *)arg0, (struct Part31FB *)lbl_1_data_1258A0, 3);
    (*(V32029C **)(arg0 + 4))->v44((*(const f32 *)lbl_1_rodata_26478));
}
#pragma cplusplus reset

/* Winning run, part 7: the pitcher and the batter, or the runner after a walk. */
void SceneParty_ShowPitcherAndHero(u8 *arg0) {
    if (*(s32 *)(arg0 + 0x704) == 4) {
        lbl_1_data_1258B8[3] = 10;
    } else {
        lbl_1_data_1258B8[3] = 9;
    }
    SceneParty_SetPlayers((struct Party31FB *)arg0, (struct Part31FB *)lbl_1_data_1258B8, 2);
}

#pragma cplusplus on
/* Winning run, part 8: the batter, or the runner after a walk, with six teammates. */
extern "C" void SceneParty_ShowHeroWithSix(u8 *arg0) {
    if (*(s32 *)(arg0 + 0x704) == 4) {
        *(s32 *)(((u8 *)lbl_1_data_1258C8) + 4) = 10;
    } else {
        *(s32 *)(((u8 *)lbl_1_data_1258C8) + 4) = 9;
    }
    SceneParty_SetPlayers((struct Party31FB *)arg0, (struct Part31FB *)((u8 *)lbl_1_data_1258C8), 7);
    (*(V320330 **)(arg0 + 4))->v44(0.0f);
}
#pragma cplusplus reset

/* Winning run, part 9: the same people with other motions. */
void SceneParty_ShowHeroWithSixAgain(u8 *arg0) {
    if (*(s32 *)(arg0 + 0x704) == 4) {
        *(s32 *)(((u8 *)lbl_1_data_125900) + 4) = 10;
    } else {
        *(s32 *)(((u8 *)lbl_1_data_125900) + 4) = 9;
    }
    SceneParty_SetPlayers((struct Party31FB *)arg0, (struct Part31FB *)((u8 *)lbl_1_data_125900), 7);
}

#pragma cplusplus on
/* Winning hit, part 10: five teammates run to the place of the meeting. */
extern "C" void SceneParty_ShowFiveAtMeeting(u8 *arg0) {
    u8 *p;
    u32 i;
    SceneParty_SetPlayers((struct Party31FB *)arg0, (struct Part31FB *)lbl_1_data_125938, 5);
    p = arg0;
    for (i = 0; i < 5; i++) {
        if ((*(V320330 **)(p + 4))->v38()) {
            Model_SetPosition(*(void **)(p + 4), arg0 + 0x6E0);
            Model_SetRotation(*(void **)(p + 4), arg0 + 0x6F0);
            (*(V320330 **)(p + 4))->v5C(1);
        }
        p += 4;
    }
}

/* Winning hit, part 11: the batter or the runner with seven teammates at the place of the meeting. */
extern "C" void SceneParty_ShowHeroAtMeeting(u8 *arg0) {
    u8 *p;
    u32 i;
    if (*(s32 *)(arg0 + 0x700) == 1) {
        *(s32 *)(((u8 *)lbl_1_data_125960) + 4) = 10;
    } else {
        *(s32 *)(((u8 *)lbl_1_data_125960) + 4) = 9;
    }
    SceneParty_SetPlayers((struct Party31FB *)arg0, (struct Part31FB *)((u8 *)lbl_1_data_125960), 8);
    p = arg0;
    for (i = 0; i < 8; i++) {
        if ((*(V320330 **)(p + 4))->v38()) {
            Model_SetPosition(*(void **)(p + 4), arg0 + 0x6E0);
            Model_SetRotation(*(void **)(p + 4), arg0 + 0x6F0);
            (*(V320330 **)(p + 4))->v5C(1);
        }
        p += 4;
    }
}

/* Winning hit, part 12: the pitcher alone. */
extern "C" void SceneParty_ShowPitcherAlone(u8 *arg0) {
    SceneParty_SetPlayers((struct Party31FB *)arg0, (struct Part31FB *)((u8 *)lbl_1_data_1259A0), 1);
    Model_SetPosition(*(void **)(arg0 + 4), arg0 + 0x6E0);
    Model_SetRotation(*(void **)(arg0 + 4), arg0 + 0x6F0);
    (*(V320330 **)(arg0 + 4))->v5C(1);
}
#pragma cplusplus reset

extern void *Task_Start(void *, void *, s32);
extern void *MatchIntro_Create(void *, void *);
/* Creates the opening scene of a match, the only one there can be. */
void *MatchIntro_New(void *arg0, void *arg1) {
    void *p;
    if (lbl_1_bss_12008[0] != 0) {
        return lbl_1_bss_12008[0];
    }
    p = Memory_New(0x1B90);
    if (p != 0) {
        p = MatchIntro_Create(p, arg1);
    }
    if (p != 0) {
        p = Task_Start(p, arg0, -1);
    }
    lbl_1_bss_12008[0] = p;
    return p;
}

/* Takes the opening scene of a match away. */
void MatchIntro_Delete(void) {
    extern void* lbl_1_bss_12008[];
    extern void Task_Kill(void*);
    if (lbl_1_bss_12008[0] != 0) {
        if (lbl_1_bss_12008[0] != 0) {
            Task_Kill(lbl_1_bss_12008[0]);
            lbl_1_bss_12008[0] = 0;
        }
    }
}

const f32 lbl_1_rodata_26478[2] = { 2.5f, 0.0f };
u32 lbl_1_data_1257F0[6] = { 0x4000cd84, 0, 0x40018544, 2, 0x4000b8e4, 1 };
u8 lbl_1_data_125808[8] = { 64, 1, 48, 4, 0, 0, 0, 9 };
s32 lbl_1_data_125810[4] = { 0x40010e84, 5, 0x40007c04, 7 };
s32 lbl_1_data_125820[2] = { 0x40003564, 6 };
u8 lbl_1_data_125828[64] = {
    64, 1, 153, 4, 0, 0, 0, 0, 64, 0, 245, 4, 0, 0, 0, 1, 64, 0, 41, 68, 0, 0, 0, 2, 64, 1, 2, 132, 0, 0, 0, 4, 64,
    0, 85, 68, 0, 0, 0, 3, 64, 1, 56, 228, 0, 0, 0, 5, 64, 0, 148, 68, 0, 0, 0, 6, 64, 1, 96, 36, 0, 0, 0, 7
};
u8 lbl_1_data_125868[56] = {
    64, 1, 52, 68, 0, 0, 0, 11, 64, 0, 69, 196, 0, 0, 0, 11, 64, 1, 159, 68, 0, 0, 0, 11, 64, 0, 170, 100, 0, 0, 0,
    11, 64, 2, 17, 196, 0, 0, 0, 11, 64, 1, 14, 100, 0, 0, 0, 11, 64, 2, 122, 228, 0, 0, 0, 11
};
u8 lbl_1_data_1258A0[24] = { 64, 0, 64, 68, 0, 0, 0, 0, 64, 2, 160, 228, 0, 0, 0, 9, 64, 2, 182, 4, 0, 0, 0, 13 };
s32 lbl_1_data_1258B8[4] = { 0x40004044, 0, 0x4001f8c4, 9 };
u32 lbl_1_data_1258C8[14] = {
    0x40012484, 9, 0x4000fa24, 14, 0x400254a4, 14, 0x40002e84, 14, 0x40018d44, 14, 0x400094c4, 14, 0x4001e7a4, 14
};
u32 lbl_1_data_125900[14] = {
    0x40026564, 9, 0x40000024, 14, 0x400151c4, 14, 0x40006064, 14, 0x4001b784, 14, 0x4000cfa4, 14, 0x40022864, 14
};
u8 lbl_1_data_125938[40] = {
    64, 0, 0, 36, 0, 0, 0, 11, 64, 0, 15, 4, 0, 0, 0, 11, 64, 0, 34, 36, 0, 0, 0, 11, 64, 0, 56, 132, 0, 0, 0, 11,
    64, 0, 81, 196, 0, 0, 0, 11
};
u32 lbl_1_data_125960[16] = {
    0x40006b44, 9, 0x40009e44, 11, 0x4000cda4, 11, 0x4000f9e4, 11, 0x400126c4, 11, 0x400161c4, 11, 0x40019744, 11,
    0x4001b844, 11
};
f32 lbl_1_data_1259A0[2] = { 2.0286417f, 0.0f };
