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
extern double atan2(double, double);

extern void *Ballpark_GetStadium(void);
extern void *MatchEndCamera_Destroy(void *, s32);
extern void ModelSet_Destroy(void *, s32);
extern void FieldScene_RequestFiles(void *);
extern void FileList_AddFile(void *, int);
extern void FileList_SetLoading(void *, int);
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
extern "C" int SceneParty_StartPart(Pm31F530 *self, int idx);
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
extern s32 FileList_IsLoading(void *);
extern void *Announcer_Get(void);
extern void *FieldScene_Create(void *, s32);
extern void Fade_CoverWith(int, int, int, int);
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
extern void UpdateTask_Destroy(void *, s32);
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

extern void* gCutIn[];

void Task_Kill(void *);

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

extern void *MatchEndScene_New(void *, s32);

#pragma dont_inline reset

void MatchEndScene_Delete(void);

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

void MatchLooks_Get(void);

s32 MatchLooks_IsAllDone(void);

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

extern void *gScoreCard[];
extern void *SceneMan_Destroy(void *, s32);
extern void *SceneParty_Destroy(void *, s32);
extern void ScoreCard_FreeParts(void *);
extern void FieldScene_Release(void *);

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

extern "C" void *gStadium;
#pragma dont_inline off

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

extern void *gField;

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

#pragma cplusplus on
extern "C" void *MatchEndScene_Create(void *, void *);
#pragma cplusplus reset
#pragma cplusplus reset

#pragma cplusplus reset

/* Creates the scene seen when a match ends, the only one there can be. */
void *MatchEndScene_New(void *arg0, s32 arg1) {
    void *p;
    if (gMatchEndScene[0] != 0) {
        return gMatchEndScene[0];
    }
    p = Memory_New(0x1B80);
    if (p != 0) {
        p = MatchEndScene_Create(p, (void *)arg1);
    }
    if (p != 0) {
        p = Task_Start(p, arg0, -1);
    }
    gMatchEndScene[0] = p;
    return p;
}

#pragma cplusplus on
struct Vec31D {
    f32 x, y, z, w;
    Vec31D() { x = y = z = 0.0f; w = 1.0f; }
    Vec31D(f32 a, f32 b, f32 c) : x(a), y(b), z(c), w(1.0f) {}
    Vec31D(const f32 &a, const f32 &b, const f32 &c, const f32 &d) { x = a; y = b; z = c; w = d; }
    Vec31D &operator=(const Vec31D &o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
} __attribute__((aligned(16)));
extern "C" Vec31D Vec_Subtract(const Vec31D &, const Vec31D &);
extern "C" Vec31D Vec_Add(const Vec31D &, const Vec31D &);
extern "C" Vec31D Vec_Scale(const Vec31D &, f32);
extern "C" Vec31D &Vec_NormalizeSelf(Vec31D &);
extern "C" f32 Vec_GetLength(const Vec31D &);
static inline f32 angle31D(f32 x, f32 z) { return atan2(x, z); }
struct Spot31D { f32 x, y; };
/* one of the players on the field */
struct Actor31D { s32 state; u8 pad4[0x10]; s32 ready; };
/* the group that celebrates */
struct Party31D {
    u8 pad0[0x6E0];
    Vec31D pos;
    Vec31D turn;
    s32 infield;
    void setPos(Vec31D p) { pos.x = p.x; pos.y = p.y; pos.z = p.z; pos.w = p.w; }
    void setTurn(Vec31D t) { turn.x = t.x; turn.y = t.y; turn.z = t.z; turn.w = t.w; }
};
struct Camera31D {
    u8 pad0[0x50];
    Vec31D pos;
    u8 pad60[0x14];
    f32 turn;
    u8 pad78[0x58];
    void place(Vec31D p, f32 t) { pos.x = p.x; pos.y = p.y; pos.z = p.z; pos.w = p.w; turn = t; }
};
struct Scene31D {
    void *vt;
    u8 pad4[0x34];
    s32 step;
    u8 pad3C[0xC];
    s32 season;
    u8 pad4C[8];
    void *view;
    u8 pad58[0x18];
    u8 stage[0x1994];
    void *sound;
    u8 pad1A08[4];
    s32 kind;
    s32 cut;
    u8 pad1A14[0xC];
    Camera31D camera;
    Party31D *party;
    s32 frame;
    s32 far;
    u8 pad1AFC[4];
    Vec31D ball;
    Actor31D *actor[20];
    void *speaker[5];
    u8 spoken;
};
#pragma cplusplus reset
/* Takes the scene of the end of the match away. */
void MatchEndScene_Delete(void) {
    extern void* gMatchEndScene[];
    extern void Task_Kill(void*);
    if (gMatchEndScene[0] != 0) {
        if (gMatchEndScene[0] != 0) {
            Task_Kill(gMatchEndScene[0]);
            gMatchEndScene[0] = 0;
        }
    }
}
extern void *lbl_1_data_1256C8[16];
#pragma cplusplus on
extern "C" void *MatchEndCamera_Create(void *);
#pragma ppc_iro_level 1
#pragma opt_optimizecontrolflow off
/* chooses the scene from what has just happened */
extern "C" void *MatchEndScene_Create(void *arg0, void *arg1) {
    Scene31D *self = (Scene31D *)arg0;
    s32 i;

    FieldScene_Create(self, (s32)arg1);
    self->vt = lbl_1_data_1256C8;
    self->cut = 0;
    MatchEndCamera_Create(&self->camera);
    self->party = 0;
    self->frame = 0;
    self->ball.x = self->ball.y = self->ball.z = 0.0f;
    self->ball.w = 1.0f;
    self->spoken = 0;
    for (i = 0; i < 20; i++) {
        self->actor[i] = 0;
    }
    self->speaker[0] = 0;
    self->speaker[1] = 0;
    self->speaker[2] = 0;
    self->speaker[3] = 0;
    self->speaker[4] = 0;
    if ((*(u8 **)(gMatch + 0x19efc))[0x803] == (*(u8 **)(gMatch + 0x19ef8))[0x803]) {
        self->kind = 5;
    } else if (gMatch[0x59] != 0) {
        u8 play = gMatch[0x3e];
        if (play == 0x1b || play == 0x1c || play == 0x1d) {
            self->kind = 2;
        } else if (play == 0x1f || play == 0x20 || play == 0x23) {
            self->kind = 4;
        } else {
            self->kind = 3;
            self->far = 1;
            if (gMatch[0x3b] == 0 || gMatch[0x3b] == 4) {
                if (gMatch[0x3e] <= 0x1a) {
                    self->far = 0;
                } else if (gMatch[0x3e] >= 0x2e && gMatch[0x3e] <= 0x3f) {
                    self->far = 0;
                } else if (gMatch[0x3e] >= 0x79 && gMatch[0x3e] <= 0x82) {
                    self->far = 0;
                }
            }
        }
    } else {
        u8 play = gMatch[0x3e];
        if (play == 0x6d || play == 0x6e || play == 0x89 || play == 0x8a) {
            self->kind = 0;
        } else {
            self->kind = 1;
        }
    }
    self->step = 1;
    return self;
}
#pragma opt_optimizecontrolflow reset
#pragma ppc_iro_level reset
#pragma cplusplus reset

/* Frees the men, the group of players and the card of the scene of the end. */
void MatchEndScene_Release(u8 *arg0) {
    u8 *p;
    s32 i;
    p = arg0;
    for (i = 0; i < 20; i++) {
        void *o = *(void **)(p + 0x1B10);
        if (o != 0) {
            SceneMan_Destroy(o, 1);
            *(void **)(p + 0x1B10) = 0;
        }
        p += 4;
    }
    if (*(void **)(arg0 + 0x1AF0) != 0) {
        SceneParty_Destroy(*(void **)(arg0 + 0x1AF0), 1);
        *(void **)(arg0 + 0x1AF0) = 0;
    }
    if (gScoreCard[0] != 0) ScoreCard_FreeParts(gScoreCard[0]);
    FieldScene_Release(arg0);
    gMatchEndScene[0] = 0;
}

/* Asks for the file of the scene of the end: last out, home run or hit. */
void MatchEndScene_RequestFiles(void *arg0) {
    extern void *gCutIn[];
    if (gCutIn[0] != 0) {
        if (gCutIn[0] != 0) {
            Task_Kill(gCutIn[0]);
        }
    }
    FieldScene_RequestFiles(arg0);
    switch (*(s32 *)((u8 *)arg0 + 0x1A0C)) {
    case 0:
    case 1:
        FileList_AddFile(*(void **)((u8 *)arg0 + 0x1A04), 0xB6E);
        *(u8 *)((u8 *)arg0 + 0x1B74) = 1;
        break;
    case 2:
    case 4:
        FileList_AddFile(*(void **)((u8 *)arg0 + 0x1A04), 0xB6F);
        break;
    case 3:
        FileList_AddFile(*(void **)((u8 *)arg0 + 0x1A04), 0xB8E);
        break;
    }
    FileList_SetLoading(*(void **)((u8 *)arg0 + 0x1A04), 1);
}

extern s32 MatchLooks_IsSceneDone(void *);
extern void MatchLooks_StartForScene(void *, void *, void *, s32, s32);
/* Waits for the files and dresses the first two men of the bench of the side at bat. */
void MatchEndScene_WaitFiles(u8 *arg0) {
    u8 *s;
    ((void *(*)(void))MatchLooks_Get)();
    if (MatchLooks_IsAllDone() != 0 && MatchLooks_IsSceneDone(((void *(*)(void))MatchLooks_Get)()) != 0) {
        if (arg0[0x1B74] == 0) {
            s = *(u8 **)(gMatch + 0x20000 - 0x6110);
            *(s32 *)(arg0 + 0x1B60) = *(s32 *)(s + s[0x44] * 0x2C + 0x104);
            *(s32 *)(arg0 + 0x1B64) = *(s32 *)(s + s[0x4A] * 0x2C + 0x104);
            MatchLooks_StartForScene(((void *(*)(void))MatchLooks_Get)(), arg0 + 0x1B60, s, 0, 0);
            arg0[0x1B74] = 1;
        } else if (FileList_IsLoading(*(void **)(arg0 + 0x1A04)) == 0) {
            *(s32 *)(arg0 + 0x38) = 3;
        }
    }
}
/* Builds the scene of the end of the match: people, camera and the card of the score. */
void MatchEndScene_Build(u8 *p) {
    void Stadium_SetCrowdLevel(void *, s32);
    void *SceneParty_Create(void *arg0);
    s32 MatchEndCamera_StartShot(u8 *self, s32 idx);
    extern void ModelSet_Init(void *, s32, s32);
    extern void Hud_StartRunsCard(void);
    extern void Announcer_CallRunsCard(void *);
    extern void MatchEndScene_PlaceMen(struct Scene31D *);
    extern void SceneParty_Setup(void *, void *, s32, s32, s32);
    extern void MatchEndCamera_Setup(void *, s32);
    extern void MatchEndScene_PlaceMeeting(struct Scene31D *);
    extern void Stadium_SetHighView(void *, s32);
    extern void Stadium_ShowOutside(void *);
    extern void Stadium_ShowMoundAndLines(void *);
    extern void Ballpark_SetFieldView(void *, s32);
    extern s32 ScoreCard_IsLoaded(void *);
    extern void ScoreCard_Start(void *, s32, s32);
    void *x;
    FieldScene_Build(p);
    FieldScene_CreateNodes(p, 1);
    Stadium_SetHighView(Ballpark_GetStadium(), 0);
    ((s32 (*)())Stadium_SetCrowdLevel)(Ballpark_GetStadium(), 0);
    Ballpark_SetFieldView(gStadium, 0);
    Stadium_ShowOutside(Ballpark_GetStadium());
    ModelSet_Init(p + 0x70, *(s32 *)(p + 0x48), 0);
    Hud_StartRunsCard();
    if (Announcer_Get() != 0) Announcer_CallRunsCard(Announcer_Get());
    if (*(s32 *)(p + 0x1a0c) == 5) {
        MatchEndScene_PlaceMen((struct Scene31D *)p);
    } else {
        x = Memory_New(0x710);
        if (x != 0) x = (void *)SceneParty_Create(x);
        *(void **)(p + 0x1af0) = x;
        SceneParty_Setup(x, p + 0x70, *(s32 *)(p + 0x1a0c), *(s32 *)(gMatch + 0x19EF0), *(s32 *)(gMatch + 0x19EF4));
    }
    MatchEndCamera_Setup(p + 0x1a20, *(s32 *)(p + 0x1a0c));
    if (*(s32 *)(p + 0x1a0c) == 3) MatchEndScene_PlaceMeeting((struct Scene31D *)p);
    x = *(void **)(p + 0x1af0);
    *(s32 *)(p + 0x1a10) = 0;
    if (x != 0) ((void (*)(void *, s32))SceneParty_StartPart)(x, 0);
    MatchEndCamera_StartShot(p + 0x1a20, *(s32 *)(p + 0x1a10));
    if (*(s32 *)(p + 0x1a0c) != 2 && *(s32 *)(p + 0x1a0c) != 4 && gScoreCard[0] != 0 && ScoreCard_IsLoaded(gScoreCard[0]) != 0)
        ScoreCard_Start(gScoreCard[0], 0, 0);
    if (*(s32 *)(p + 0x1a0c) == 2) Stadium_ShowMoundAndLines(Ballpark_GetStadium());
}
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
extern "C" void FieldScene_Update(void *);
extern "C" void SceneMan_SetVisible(void *, s32);
extern "C" void SceneMan_Update(void *);
extern "C" void Camera_SaveProjection(void *);
extern "C" Spot31D Ballpark_GetDugoutSpot(void *, s32);
extern "C" void CameraDirector_UseCamera(void *, void *);
extern "C" void *Scene_GetCamera(void *, s32);
extern "C" s32 MatchEndCamera_IsPlaying(u8 *);
extern "C" s32 SceneParty_Update(u8 *);
extern "C" s32 MatchEndCamera_StartShot(u8 *, s32);
extern "C" void MatchEndCamera_Apply(f32 *, f32 *);
extern "C" s32 ScoreCard_IsLoaded(void *);
extern "C" void ScoreCard_Start(void *, s32, s32);
static inline s32 playing31D(Camera31D *camera) {
    if (MatchEndCamera_IsPlaying((u8 *)camera) == 0) {
        return 0;
    }
    return 1;
}
/* the party stands where the ball fell and looks at the pitcher */
static inline void facePark31D(Scene31D *self) {
    Vec31D pos(self->ball.x, self->ball.y, self->ball.z, self->ball.w);
    Vec31D turn(0.0f, 0.0f, 0.0f);
    Spot31D spot = Ballpark_GetDugoutSpot(gStadium, 0);
    Vec31D target(10.26739f * spot.x, 0.0f, 10.26739f * spot.y);
    Vec31D way = Vec_Subtract(target, pos);
    turn.y = angle31D(way.x, way.z);
    self->party->setPos(pos);
    self->party->setTurn(turn);
    self->camera.place(pos, -turn.y);
}
/* the party walks out from home */
static inline void walkOut31D(Scene31D *self) {
    Vec31D pos(0.0f, 0.0f, 10.26739f * -18.4f);
    Vec31D turn(0.0f, 0.0f, 0.0f);
    pos.x = 10.26739f * *(f32 *)((u8 *)gField + 0x2C8);
    pos.z = 10.26739f * *(f32 *)((u8 *)gField + 0x2CC);
    Spot31D spot = Ballpark_GetDugoutSpot(gStadium, 1);
    Vec31D target(10.26739f * spot.x, 0.0f, 10.26739f * spot.y);
    Vec31D way = Vec_Subtract(target, pos);
    turn.y = angle31D(way.x, way.z);
    if (Vec_GetLength(way) < 200.0f) {
        pos = Vec_Subtract(target, Vec_Scale(Vec_NormalizeSelf(way), 200.0f));
    }
    self->party->setPos(pos);
    self->party->setTurn(turn);
    self->camera.place(pos, -turn.y);
}
#pragma ppc_iro_level 0
/* one frame of the scene: the party, the camera and the change of cut */
extern "C" void MatchEndScene_Update(Scene31D *self) {
    s32 i;

    FieldScene_Update(self);
    self->frame++;
    if (self->party != 0) {
        SceneParty_Update((u8 *)self->party);
    } else if (self->kind == 5) {
        Camera_SaveProjection(Scene_GetCamera(self->view, 0));
        for (i = 0; i < 19; i++) {
            if (self->actor[i] != 0) {
                if (self->actor[i]->ready == 1 && self->actor[i]->state == 0) {
                    SceneMan_SetVisible(self->actor[i], 0);
                }
                SceneMan_Update(self->actor[i]);
            }
        }
    }
    if (!playing31D(&self->camera)) {
        self->frame = 0;
        self->cut++;
        if (self->cut == 5) {
            Fade_CoverWith(10, 0, 0, 0);
            self->step = 6;
        }
        if (self->kind == 3) {
            if (self->cut == 1) {
                facePark31D(self);
            } else if (self->cut == 2) {
                walkOut31D(self);
            }
        }
        if (self->party != 0) {
            SceneParty_StartPart((Pm31F530 *)self->party, self->cut);
        }
        MatchEndCamera_StartShot((u8 *)&self->camera, self->cut);
    }
    bool cheer = false;
    s32 crowd = 0;
    if (self->kind == 2 && self->cut == 3 && self->frame == 90) {
        cheer = true;
        switch (((u8 *)gField)[0x114]) {
        case 1:
        case 2:
        case 3:
            crowd = 2;
            break;
        case 4:
            crowd = 3;
            break;
        case 5:
            crowd = 4;
            break;
        case 0:
        default:
            crowd = 1;
            break;
        }
    } else if (self->kind == 4 && self->cut == 1 && self->frame == 90) {
        cheer = true;
        crowd = 1;
    }
    if (cheer && gScoreCard[0] != 0 && ScoreCard_IsLoaded(gScoreCard[0]) != 0) {
        ScoreCard_Start(gScoreCard[0], 1, crowd);
    }
    MatchEndCamera_Apply((f32 *)&self->camera, (f32 *)Scene_GetCamera(self->view, 0));
    void *follow = gStadium;
    CameraDirector_UseCamera(follow, Scene_GetCamera(self->view, 0));
}
#pragma ppc_iro_level reset
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
#pragma ppc_iro_level 1
/* Scene of a winning hit: chooses where the players meet, by the base of the batter. */
extern "C" void MatchEndScene_PlaceMeeting(Scene31D *self) {
    Vec31D pos;
    if (self->far == 0) {
        s32 who = 0;
        s8 place = *(s8 *)((u8 *)gField + who * 0xAC + 0x225E);
        if (place <= 3) {
            self->ball.x = 10.26739f * 13.0f;
            self->ball.y = 0.0f;
            self->ball.z = 10.26739f * -26.0f;
        } else if (place == 4) {
            self->ball.x = 10.26739f * *(f32 *)((u8 *)gField + who * 0xAC + 0x2234);
            self->ball.y = 10.26739f * *(f32 *)((u8 *)gField + who * 0xAC + 0x223C);
            self->ball.z = 10.26739f * *(f32 *)((u8 *)gField + who * 0xAC + 0x2238);
        } else if (place <= 7) {
            self->ball.x = 10.26739f * -13.0f;
            self->ball.y = 0.0f;
            self->ball.z = 10.26739f * -26.0f;
        } else {
            self->ball = Vec31D(0.0f, 0.0f, 0.0f);
        }
    } else if (self->far == 1) {
        self->ball = Vec31D(0.0f, 0.0f, 0.0f);
        self->party->infield = 1;
    }
    Vec31D turn(0.0f, 0.0f, 0.0f);
    Spot31D spot = Ballpark_GetDugoutSpot(gStadium, 0);
    pos = Vec31D(10.26739f * spot.x, 0.0f, 10.26739f * spot.y);
    Vec31D way = Vec_Subtract(self->ball, pos);
    turn.y = angle31D(way.x, way.z);
    pos = Vec_Add(pos, Vec_Scale(Vec_NormalizeSelf(way), 50.0f));
    self->party->setPos(pos);
    self->party->setTurn(turn);
    self->camera.place(pos, -turn.y);
}
#pragma ppc_iro_level reset
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void Bases_PlaceRunners(void);
extern "C" Actor31D *SceneMan_Create(void *);
extern "C" void SceneMan_CreateModel(Actor31D *, void *, s32);
extern "C" s32 SceneMan_SetupMember(Actor31D *, s32, void *, s32);
extern "C" void SceneMan_WalkToDugout(Actor31D *, s32, s32, s32);
extern "C" void SceneMan_SkipRandomFrames(Actor31D *);
struct Defense31D { u8 pad0[0x379C8]; struct { f32 x, y; u8 pad8[0x1C]; } man[9]; };
struct Field31D { u8 pad0[0x2C8]; struct { f32 x, y; u8 pad8[0x148]; } man[9]; };
/* puts the players of the field in the scene */
extern "C" void MatchEndScene_PlaceMen(Scene31D *self) {
    s32 i;
    void *team = MatchLoad_GetCrew((void *)MatchLoad_Get());
    if (gMatch[0x2B] == 1) {
        for (i = 0; i < 9; i++) {
            ((Field31D *)gField)->man[i].x = (*(Defense31D **)&gAtBat)->man[i].x;
            ((Field31D *)gField)->man[i].y = (*(Defense31D **)&gAtBat)->man[i].y;
        }
        Bases_PlaceRunners();
    }
    for (i = 0; i < 19; i++) {
        void *p = Memory_New(0x70);
        if (p != 0) {
            p = SceneMan_Create(p);
        }
        self->actor[i] = (Actor31D *)p;
        SceneMan_CreateModel(self->actor[i], self->stage, 2);
        if (SceneMan_SetupMember(self->actor[i], i, team, 1) == 0) {
            if (self->actor[i] != 0) {
                SceneMan_Destroy(self->actor[i], 1);
                self->actor[i] = 0;
            }
        } else {
            bool outfield = false;
            if (i >= 5 && i <= 7) {
                outfield = true;
            }
            SceneMan_WalkToDugout(self->actor[i], i, outfield, 0);
            SceneMan_SkipRandomFrames(self->actor[i]);
        }
    }
}
#pragma cplusplus reset

/* Destroys the scene of the end of the match. */
void *MatchEndScene_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        MatchEndCamera_Destroy((u8 *)arg0 + 0x1A20, -1);
        if (arg0 != 0) {
            ModelSet_Destroy((u8 *)arg0 + 0x70, -1);
            UpdateTask_Destroy(arg0, 0);
        }
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

const f32 lbl_1_rodata_2636C[3] = { 200.0f, 50.0f, 0.0f };
extern void UpdateTask_TryCast(void);
extern void UpdateTask_OnMessage(void);
extern void FieldScene_RunState(void);
extern void FieldScene_CreateCamera(void);
extern void FieldScene_CreateLights(void);
extern void FieldScene_UpdateLeave(void);
extern int FieldScene_CreateNodes();
void *lbl_1_data_1256C8[16] = {
    0, 0, (void *)MatchEndScene_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)FieldScene_RunState,
    (void *)MatchEndScene_Release, (void *)FieldScene_CreateNodes, (void *)FieldScene_CreateCamera, (void *)FieldScene_CreateLights,
    (void *)MatchEndScene_Build, (void *)MatchEndScene_RequestFiles, (void *)MatchEndScene_WaitFiles,
    (void *)MatchEndScene_Update, (void *)FieldScene_UpdateLeave, 0
};
