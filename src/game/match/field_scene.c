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
struct VDel316608 { virtual ~VDel316608(); };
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
extern f32 Fade_GetOpacity(void);
extern double atan2(double, double);
extern void FieldScene_RequestFiles(void *);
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
#pragma cplusplus on
inline void Vec4Set_3190B4(f32 *o, f32 a, f32 b, f32 c, f32 d) {
    o[0] = a;
    o[1] = b;
    o[2] = c;
    o[3] = d;
}
#pragma cplusplus reset
extern s32 FileList_IsLoading(void *);
extern void *FieldScene_Create(void *, s32);
extern void Fade_CoverWith(int, int, int, int);
s32 Fade_IsRunning(void);
#pragma cplusplus on
#define VT327B3C_DEFINED
#pragma cplusplus reset
void *Input_GetPad(s32);
#pragma cplusplus on
struct VObj322D68 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    u8 pad[0x34];
    s32 f38;
};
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
extern void *UpdateTask_Create(void *);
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

extern s32 Fade_IsRunning();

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

s32 Fade_IsRunning(void);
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
void MatchLooks_StartAll(void);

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
extern void Camera_SetChanged(void *, int);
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

extern void FieldScene_Release(void *);

extern void *FileList_New();
extern void ModelSet_Create(void *);
extern void *lbl_1_data_1254D0[];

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

void *FieldScene_Create(void *arg0, s32 arg1) {
    UpdateTask_Create(arg0);
    M2C_FIELD(arg0, const void **, 0) = ((const u8 *)lbl_1_data_1254D0);
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    ModelSet_Create((u8 *)arg0 + 0x70);
    M2C_FIELD(arg0, s32 *, 0x1A04) = 0;
    M2C_FIELD(arg0, u8 *, 0x1A08) = 0;
    M2C_FIELD(arg0, u8 *, 0x1A09) = 1;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    return arg0;
}

#pragma cplusplus on
extern "C" void FieldScene_RunState(void *arg0) {
    switch (*(s32 *)((u8 *)arg0 + 0x38)) {
    case 1:
        ((Vt317E60 *)arg0)->v2C();
        break;
    case 2:
        ((Vt317E60 *)arg0)->v30();
        break;
    case 3:
        ((Vt317E60 *)arg0)->v28();
        break;
    case 4:
        if (Fade_IsRunning() == 0) {
            *(s32 *)((u8 *)arg0 + 0x38) = 5;
        }
        break;
    case 6:
        ((Vt317E60 *)arg0)->v38();
        break;
    case 5:
        ((Vt317E60 *)arg0)->v34();
        break;
    }
}
#pragma cplusplus reset

#pragma cplusplus on
class V316768 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual s32 vf20(void *);
    virtual s32 vf24(void *);
};
extern "C" void FieldScene_Release(void *arg0) {
    s32 i;
    for (i = 0; i < 5; i++) {
        if (*(VDel316608 **)((u8 *)arg0 + i * 4 + 0x40) != 0) {
            delete *(VDel316608 **)((u8 *)arg0 + i * 4 + 0x40);
            *(VDel316608 **)((u8 *)arg0 + i * 4 + 0x40) = 0;
        }
    }
    if (*(VDel316608 **)((u8 *)arg0 + 0x58) != 0) {
        delete *(VDel316608 **)((u8 *)arg0 + 0x58);
        *(VDel316608 **)((u8 *)arg0 + 0x58) = 0;
    }
    if (*(VDel316608 **)((u8 *)arg0 + 0x5C) != 0) {
        delete *(VDel316608 **)((u8 *)arg0 + 0x5C);
        *(VDel316608 **)((u8 *)arg0 + 0x5C) = 0;
    }
    if (*(VDel316608 **)((u8 *)arg0 + 0x60) != 0) {
        delete *(VDel316608 **)((u8 *)arg0 + 0x60);
        *(VDel316608 **)((u8 *)arg0 + 0x60) = 0;
    }
    if (*(VDel316608 **)((u8 *)arg0 + 0x64) != 0) {
        delete *(VDel316608 **)((u8 *)arg0 + 0x64);
        *(VDel316608 **)((u8 *)arg0 + 0x64) = 0;
    }
    if (*(VDel316608 **)((u8 *)arg0 + 0x54) != 0) {
        delete *(VDel316608 **)((u8 *)arg0 + 0x54);
        *(VDel316608 **)((u8 *)arg0 + 0x54) = 0;
    }
}

#pragma cplusplus on
extern "C" s32 MatchLoad_GetLayer(s32, s32);
extern "C" void *Scene_Init(void *);
extern "C" void *Node_Init(void *);
extern "C" void *GameRoot_GetScreenLayer(void);
extern "C" s32 FieldScene_CreateNodes(u8 *arg0, s32 arg1) {
    void *p;
    s32 i;
    if (*(s32 *)(arg0 + 0x3C) == 0) {
        if (arg1 != 0) {
            *(s32 *)(arg0 + 0x3C) = MatchLoad_GetLayer(MatchLoad_Get(), 3);
        } else {
            *(s32 *)(arg0 + 0x3C) = MatchLoad_GetLayer(MatchLoad_Get(), 2);
        }
    }
    p = Memory_New(0x100);
    if (p != 0) {
        p = Scene_Init(p);
    }
    *(void **)(arg0 + 0x54) = p;
    ((void (*)(void *, s32))Screen_AttachNode)(p, *(s32 *)(arg0 + 0x3C));
    if (((V316768 *)arg0)->vf20(*(void **)(arg0 + 0x54)) == 0) {
        return 0;
    }
    if (((V316768 *)arg0)->vf24(*(void **)(arg0 + 0x54)) == 0) {
        return 0;
    }
    for (i = 0; i < 4; i++) {
        p = Memory_New(0x40);
        if (p != 0) {
            p = Node_Init(p);
        }
        if ((*(void **)(arg0 + i * 4 + 0x40) = p) == 0) {
            return 0;
        }
        ((void (*)(void *, void *))Screen_AttachNode)(p, *(void **)(arg0 + 0x54));
    }
    p = Memory_New(0x40);
    if (p != 0) {
        p = Node_Init(p);
    }
    if ((*(void **)(arg0 + 0x50) = p) == 0) {
        return 0;
    }
    {
        void *q = GameRoot_GetScreenLayer();
        ((void (*)(void *, void *))Screen_AttachNode)(*(void **)(arg0 + 0x50), q);
    }
    return 1;
}
#pragma cplusplus reset

#pragma cplusplus on
static inline f32 *Set3168CC(f32 *v, f32 x, f32 y, f32 z, f32 w) { v[0] = x; v[1] = y; v[2] = z; v[3] = w; return v; }
extern "C" void *Camera_Create(void *);
extern "C" void Camera_SetLookAt(void *, f32 *, f32 *, f32 *);
extern "C" void Camera_SetClearsDepth(void *, s32);
extern "C" void Camera_SetWideAspect(void *);
#pragma dont_inline off
#pragma inline_depth(smart)
typedef struct {
    f32 x, y, z, w;
} Vec3168CC __attribute__((aligned(16)));
#pragma dont_inline off
#pragma inline_depth(smart)
static inline f32 *Set3168CC(Vec3168CC *v, f32 x, f32 y, f32 z, f32 w) {
    v->x = x;
    v->y = y;
    v->z = z;
    v->w = w;
    return &v->x;
}
/* creates the camera of the scene and points it at the origin */
extern "C" s32 FieldScene_CreateCamera(void *arg0, void *arg1) {
    u8 *self = (u8 *)arg0;
    void *cam;
    Vec3168CC eye;
    Vec3168CC up;
    Vec3168CC target;

    cam = Memory_New(0x2C0);
    if (cam != 0) {
        cam = Camera_Create(cam);
    }
    if ((*(void **)(self + 0x58) = cam) == 0) {
        return 0;
    }
    ((void (*)(void *, void *))Screen_AttachNode)(cam, arg1);
    Camera_SetLookAt(*(void **)(self + 0x58), Set3168CC(&eye, -200.0f, 100.0f, -600.0f, 1.0f),
                Set3168CC(&up, 0.0f, 1.0f, 0.0f, 1.0f), Set3168CC(&target, 0.0f, 1.0f, 0.0f, 1.0f));
    cam = *(void **)(self + 0x58);
    *(f32 *)((u8 *)cam + 0x1D0) = 1.0f;
    Camera_SetChanged(cam, 1);
    cam = *(void **)(self + 0x58);
    *(f32 *)((u8 *)cam + 0x1D4) = 11000.0f;
    Camera_SetChanged(cam, 1);
    Camera_SetClearsDepth(*(void **)(self + 0x58), 0);
    Camera_SetWideAspect(*(void **)(self + 0x58));
    return 1;
}
#pragma dont_inline on
#pragma cplusplus reset

extern "C" void *AmbientLight_Init(void *);
extern "C" void *DirectionalLight_Init(void *);
extern "C" void Node_SetColor(void *, void *);
extern "C" void Vec4_Set(void *, f32, f32, f32, f32);
extern "C" void Vec_NormalizeSelf(void *);
extern "C" s32 FieldScene_CreateLights(u8 *arg0, void *arg1) {
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    f32 c[4] __attribute__((aligned(16)));
    f32 *e = (f32 *)FileData_GetAddress((void *)0xbff, (void *)0x40000020);
    void *p;
    p = Memory_New(0x40);
    if (p != 0) {
        p = AmbientLight_Init(p);
    }
    *(void **)(arg0 + 0x5C) = p;
    if (p == 0) {
        return 0;
    }
    ((void (*)(void *, void *))Screen_AttachNode)(p, arg1);
    {
        f32 w, x, y, z;
        z = e[3]; y = e[2]; x = e[1]; w = 1.0f;
        a[0] = x; a[1] = y; a[2] = z; a[3] = w;
    }
    Node_SetColor(*(void **)(arg0 + 0x5C), a);
    p = Memory_New(0x60);
    if (p != 0) {
        p = DirectionalLight_Init(p);
    }
    *(void **)(arg0 + 0x60) = p;
    if (p == 0) {
        return 0;
    }
    ((void (*)(void *, void *))Screen_AttachNode)(p, arg1);
    {
        f32 w, x, y, z;
        z = e[6]; y = e[5]; x = e[4]; w = 1.0f;
        b[0] = x; b[1] = y; b[2] = z; b[3] = w;
    }
    Node_SetColor(*(void **)(arg0 + 0x60), b);
    Vec4_Set(*(u8 **)(arg0 + 0x60) + 0x40, e[7], e[8], e[9], 1.0f);
    Vec_NormalizeSelf(*(u8 **)(arg0 + 0x60) + 0x40);
    p = Memory_New(0x60);
    if (p != 0) {
        p = DirectionalLight_Init(p);
    }
    *(void **)(arg0 + 0x64) = p;
    if (p == 0) {
        return 0;
    }
    ((void (*)(void *, void *))Screen_AttachNode)(p, arg1);
    {
        f32 w, x, y, z;
        z = e[12]; y = e[11]; x = e[10]; w = 1.0f;
        c[0] = x; c[1] = y; c[2] = z; c[3] = w;
    }
    Node_SetColor(*(void **)(arg0 + 0x64), c);
    Vec4_Set(*(u8 **)(arg0 + 0x64) + 0x40, e[13], e[14], e[15], 1.0f);
    Vec_NormalizeSelf(*(u8 **)(arg0 + 0x64) + 0x40);
    return 1;
}

#pragma cplusplus reset

void FieldScene_RequestFiles(void *p) {
    u8 *arg0 = p;
    *(void **)(arg0 + 0x1A04) = FileList_New();
    if (arg0[0x1A09] != 0) {
        MatchLooks_Get();
        MatchLooks_StartAll();
    }
    *(s32 *)(arg0 + 0x38) = 2;
}

void FieldScene_WaitFiles(u8 *arg0) {
    MatchLooks_Get();
    if (MatchLooks_IsAllDone() != 0 && FileList_IsLoading(*(void **)(arg0 + 0x1A04)) == 0) {
        *(s32 *)(arg0 + 0x38) = 3;
    }
}

void FieldScene_Build(u8 *arg0) {
    void Fade_UncoverFrom(int, int, int, int);
    if (Fade_GetOpacity() != 0.0f) {
        Fade_UncoverFrom(0xF, 0, 0, 0);
    }
    *(s32 *)(arg0 + 0x38) = 5;
}

void FieldScene_Update(u8 *arg0) {
    extern s8 *gGameState;
    void *Input_GetPad(s32);
    if (*(s32 *)(arg0 + 0x38) == 5) {
        if (arg0[0x1A08] != 0) {
            *(s32 *)(arg0 + 0x38) = 6;
            Fade_CoverWith(10, 0, 0, 0);
        }
        if ((*(u32 *)((u8 *)Input_GetPad(0) + 0x14) & 0x3C1) != 0 || (*(u32 *)((u8 *)Input_GetPad(1) + 0x14) & 0x3C1) != 0) {
            arg0[0x1A08] = 1;
        }
        if (((u8 *)gGameState)[0x2B8] == 0 || ((u8 *)gGameState)[0x2B9] == 0) {
            if ((*(u32 *)((u8 *)Input_GetPad(0) + 0x14) & 4) != 0 || (*(u32 *)((u8 *)Input_GetPad(1) + 0x14) & 4) != 0) {
                arg0[0x1A08] = 1;
            }
        }
    }
}

#pragma cplusplus on
extern "C" void FieldScene_UpdateLeave(VObj322D68 *arg0) {
    arg0->vf34();
    if (Fade_IsRunning() == 0) {
        arg0->f38 = 7;
    }
}
#pragma cplusplus reset

extern void FieldScene_Destroy(void);
extern void UpdateTask_TryCast(void);
extern void UpdateTask_OnMessage(void);
void *lbl_1_data_1254D0[16] = {
    0, 0, (void *)FieldScene_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)FieldScene_RunState,
    (void *)FieldScene_Release, (void *)FieldScene_CreateNodes, (void *)FieldScene_CreateCamera, (void *)FieldScene_CreateLights, (void *)FieldScene_Build,
    (void *)FieldScene_RequestFiles, (void *)FieldScene_WaitFiles, (void *)FieldScene_Update, (void *)FieldScene_UpdateLeave, 0
};
