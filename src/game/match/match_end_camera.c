/* MatchEndCamera. Code from 0x31EA78 to 0x31F040 of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "game/match/match_state.h"
#include "game/types.h"
#include "engine/memory.h"
#include "game/match/recorded_camera.h"
#include "engine/gfx/camera.h"
/* not from their header: this file has another function of it with other types */
#ifdef __cplusplus
extern "C" {
#endif
void *MatchEndCamera_Create(void *);
void *MatchEndCamera_Destroy(void *, s32);
s32 MatchEndCamera_IsPlaying(u8 *);
s32 MatchEndCamera_StartShot(u8 *, s32);
#ifdef __cplusplus
}
#endif

static inline void Copy302304(Dst302304 *dst, const Src302304 *src) {
    dst->a = src->a;
    dst->b = src->b;
    dst->c = src->c;
}
#pragma cplusplus on
typedef void (Base302304::*BaseFn302304)();
typedef void (SeqOwner41D334::*SeqFn41D334)();
#pragma cplusplus reset
#pragma cplusplus on
inline u8 *VObj2F4F00_call20(void *o) { return ((VObj2F4F00 *)o)->v20(); }
#pragma cplusplus reset
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec4f323834;
#pragma cplusplus on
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
static inline void V16D_set(V16D *d, const V12D *s) {
    d->a = s->a;
    d->b = s->b;
    d->c = s->c;
}
#pragma cplusplus on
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
    if (Traits_HasSprayHitter((u8 *)((Player *)((MatchState *)gMatch)->batter.who)->traits) != 0 && ((MatchState *)gMatch)->batter.form < 4) {
        return 1;
    }
    return 0;
}
static inline s32 Ovl1E8Ok(void) {
    if (Traits_HasOppositeField((u8 *)((Player *)((MatchState *)gMatch)->batter.who)->traits) != 0 && ((MatchState *)gMatch)->batter.form < 4) {
        return 1;
    }
    return 0;
}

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

extern void Camera_SetFov(void *, f32);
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


void RecordedCamera_Create(void *);

typedef struct MatchEndCamera {
    /* 0000 */ u8 pad0[0x80];
    /* 0080 */ s32 unk80;
    /* 0084 */ s32 unk84;
    /* 0088 */ s32 unk88;
    /* 008C */ void *unk8C;
    /* 0090 */ s32 unk90;
    /* 0094 */ s32 unk94;
    /* 0098 */ u8 pad98[0x8];
    /* 00A0 */ f32 unkA0;
    /* 00A4 */ f32 unkA4;
    /* 00A8 */ f32 unkA8;
    /* 00AC */ f32 unkAC;
    /* 00B0 */ f32 unkB0;
    /* 00B4 */ f32 unkB4;
    /* 00B8 */ f32 unkB8;
    /* 00BC */ f32 unkBC;
} MatchEndCamera;
/* Prepares the camera of the scene of the end of the match. */
void *MatchEndCamera_Create(void *arg0) {
    RecordedCamera_Create((f32 *)arg0);
    *(s32 *)&((MatchEndCamera *)arg0)->unk8C = 0;
    ((MatchEndCamera *)arg0)->unkA8 = 0.0f;
    ((MatchEndCamera *)arg0)->unkA4 = 0.0f;
    ((MatchEndCamera *)arg0)->unkA0 = 0.0f;
    ((MatchEndCamera *)arg0)->unkAC = 1.0f;
    ((MatchEndCamera *)arg0)->unkB8 = 0.0f;
    ((MatchEndCamera *)arg0)->unkB4 = 0.0f;
    ((MatchEndCamera *)arg0)->unkB0 = 0.0f;
    ((MatchEndCamera *)arg0)->unkBC = 1.0f;
    return arg0;
}

#pragma use_lmw_stmw reset
/* Frees the camera of the scene of the end of the match. */
void *MatchEndCamera_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        if (((MatchEndCamera *)arg0)->unk8C != 0) {
            Memory_DeleteArray(((MatchEndCamera *)arg0)->unk8C);
            ((MatchEndCamera *)arg0)->unk8C = 0;
        }
        RecordedCamera_Destroy(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
extern "C" void RecordedCamera_Load(void *, s32, s32);
/* the shots of each scene, in order; 5 ends the list */
typedef struct { s32 v[4]; } Shots4_31EB;
typedef struct { s32 v[5]; } Shots5_31EB;
typedef struct { s32 v[6]; } Shots6_31EB;
struct Vec31EB {
    f32 x, y, z, w;
    Vec31EB() {}
    void set(f32 a, f32 b, f32 c) { x = a; y = b; z = c; w = 1.0f; }
    Vec31EB &operator=(const Vec31EB &o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
} __attribute__((aligned(16)));
struct Camera31EB {
    u8 p0[0x80]; s32 type; s32 shot; s32 count; s32 *list; s32 frame; s32 frames; u8 p1[8]; Vec31EB eye; Vec31EB target; f32 angle;
};
__declspec(section ".rodata") static Shots4_31EB gameShots31EB = { { 0, 1, 2, 5 } };
__declspec(section ".rodata") static Shots6_31EB homeRunShots31EB = { { 0, 1, 2, 3, 4, 5 } };
__declspec(section ".rodata") static Shots5_31EB winShots31EB = { { 2, 1, 3, 4, 5 } };
__declspec(section ".rodata") static Shots6_31EB loseShots31EB = { { 0, 1, 2, 3, 4, 5 } };
__declspec(section ".rodata") static Shots4_31EB grandShots31EB = { { 2, 3, 4, 5 } };

#pragma function_align 4
#pragma opt_strength_reduction off
/* Gives the camera of the scene of the end its recorded path and the order of its shots. */
extern "C" void MatchEndCamera_Setup(Camera31EB *self, s32 type) {
    s32 i;
    Vec31EB eye;
    Vec31EB target;

    self->type = type;
    self->shot = 0;
    self->count = 0;
    if (type == 2) {
        Shots6_31EB t = homeRunShots31EB;
        RecordedCamera_Load(self, FILE_gamesetdemo_hr, 0x4002d99c);
        self->count = 6;
        self->list = (s32 *)Memory_NewArray(0x18);
        for (i = 0; i < self->count; i++) self->list[i] = t.v[i];
    } else if (type == 1) {
        Shots5_31EB t = winShots31EB;
        RecordedCamera_Load(self, FILE_gamesetdemo_df, 0x4001c6b4);
        self->count = 5;
        self->list = (s32 *)Memory_NewArray(0x14);
        for (i = 0; i < self->count; i++) self->list[i] = t.v[i];
    } else if (type == 0) {
        Shots6_31EB t = loseShots31EB;
        RecordedCamera_Load(self, FILE_gamesetdemo_df, 0x4001c6b4);
        self->count = 6;
        self->list = (s32 *)Memory_NewArray(0x18);
        for (i = 0; i < self->count; i++) self->list[i] = t.v[i];
    } else if (type == 4) {
        Shots4_31EB t = grandShots31EB;
        RecordedCamera_Load(self, FILE_gamesetdemo_hr, 0x4002d99c);
        self->count = 4;
        self->list = (s32 *)Memory_NewArray(0x10);
        for (i = 0; i < self->count; i++) self->list[i] = t.v[i];
    } else if (type == 3) {
        Shots4_31EB t = gameShots31EB;
        RecordedCamera_Load(self, FILE_gamesetdemo_of, 0x4001f64c);
        self->count = 4;
        self->list = (s32 *)Memory_NewArray(0x10);
        for (i = 0; i < self->count; i++) self->list[i] = t.v[i];
    } else if (type == 5) {
        self->count = 1;
        self->frame = 0;
        self->frames = 0x168;
        eye.set(0.0f, 50.0f, -900.0f);
        self->eye = eye;
        target.set(100.0f, 0.0f, 0.0f);
        self->target = target;
        self->angle = 0.55f;
    }
}
#pragma opt_strength_reduction reset
#pragma function_align reset
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma cplusplus reset

/* Starts a shot of the scene of the end of the match. */
s32 MatchEndCamera_StartShot(u8 *self, s32 idx) {
    s32 *tbl;
    if (idx >= ((MatchEndCamera *)self)->unk88) {
        return 0;
    }
    if (((MatchEndCamera *)self)->unk80 == 5) {
        ((MatchEndCamera *)self)->unk84 = idx;
        return 1;
    }
    tbl = ((s32 *)((MatchEndCamera *)self)->unk8C);
    if (tbl[idx] == 5) {
        return 0;
    }
    ((MatchEndCamera *)self)->unk84 = idx;
    RecordedCamera_SetFrame(self, tbl[idx], 0);
    return 1;
}

/* Tells whether the shot of the scene of the end is still going on. */
s32 MatchEndCamera_IsPlaying(u8 *self) {
    if (((MatchEndCamera *)self)->unk80 == 5) {
        ((MatchEndCamera *)self)->unk90 += 1;
        return ((MatchEndCamera *)self)->unk94 >= ((MatchEndCamera *)self)->unk90;
    }
    return RecordedCamera_Advance(self);
}

#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
struct View31EF { u8 pad0[0x40]; Vec31EB eye; u8 pad50[0x10]; Vec31EB target; };
extern "C" void RecordedCamera_Apply(void *, void *);
/* moves the camera of the flight over the park, or lets the normal one work */
extern "C" void MatchEndCamera_Apply(Camera31EB *self, View31EF *view) {
    if (self->type == 5) {
        self->eye.x += 0.5f;
        self->target.x -= 0.5f;
        view->eye = self->eye;
        view->target = self->target;
        Camera_SetFov(view, self->angle);
        Camera_SetChanged(view, 1);
    } else {
        RecordedCamera_Apply(self, view);
    }
}
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma cplusplus reset

