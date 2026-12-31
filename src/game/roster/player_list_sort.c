/* Functions from 0x002DEA34 to 0x00330F84 of ovl_main, found by decomp-toolkit. */
#include "common.h"

typedef struct { u32 v[2]; } Ids2E7F7C;
static inline void Copy2E7F7C(Ids2E7F7C *dst, const Ids2E7F7C *src) {
    *dst = *src;
}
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
extern const f32 lbl_1_rodata_25EB0;
extern const f32 lbl_1_rodata_25EB4;
typedef struct { s32 a, b, c; } Tri2E4E38;
extern void TeamMoveMenu_ShowCursors(void *);
#pragma cplusplus on
struct Pm31F530 { };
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
inline void Vec4Set_3190B4(f32 *o, f32 a, f32 b, f32 c, f32 d) {
    o[0] = a;
    o[1] = b;
    o[2] = c;
    o[3] = d;
}
#pragma cplusplus reset
extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);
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
extern void *Memory_New(u32);
/* One 0xE4-byte record; its last part has a constructor (Player_ClearAbilities) and a destructor (Traits_Destroy). */
typedef struct { u8 pad0[0x7C]; u8 unk7C[0x68]; } Rec2ED044;
/* The object gEditSession points to. */
typedef struct {
    u8 unk0;
    u8 unk1;
    u8 pad2[0xA];
    s32 unkC;
    s32 unk10;
    u8 pad14[8];
    s32 unk1C;
    s32 unk20;
    Rec2ED044 recs[4];
} Obj2ED044;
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

#pragma cplusplus on

static inline s32 PageDigits(s32 x) {
    s32 digits = 1;
    digits += (x / 10 >= 1);
    return digits;
}
#pragma fp_contract off

#pragma fp_contract reset
#pragma cplusplus reset

extern void Memory_Delete(void *);

void *Memory_New(u32);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma dont_inline reset

#pragma cplusplus on

#pragma fp_contract off

#pragma fp_contract reset
#pragma cplusplus reset

#pragma pool_data on

#pragma pool_data reset

#pragma cplusplus on
extern "C" void Sound_PlayEffect(void *, s32);
extern "C" void *Engine_GetSound(void);

#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma ppc_iro_level 1
#pragma fp_contract off
struct V2E2480 { f32 x, y, z, w; } __attribute__((aligned(16)));

#pragma fp_contract reset
#pragma ppc_iro_level reset

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma opt_lifetimes off

#pragma opt_lifetimes reset

#pragma optimize_for_size reset

#pragma use_lmw_stmw reset

#pragma cplusplus reset

#define I(o) (*(s32 *)(arg0 + (o)))
#pragma inline_depth(8)
#pragma dont_inline off
static inline void toggle2E3570(u8 *arg0, s32 n) {
    I(0x3720) = n;
    if (*(s32 *)(arg0 + 0x20000 + I(0x3720) * 0xD4 - 0x7E6C) != 0) {
        *(s32 *)(arg0 + 0x20000 + I(0x3720) * 0xD4 - 0x7E6C) = 0;
    } else {
        *(s32 *)(arg0 + 0x20000 + I(0x3720) * 0xD4 - 0x7E6C) = 1;
    }
}
static inline void set2E3570(u8 *arg0, s32 n) {
    I(0x3724) = n;
    I(0x371C) = I(0x3728);
    I(0x3728) = 3;
    TeamMoveMenu_ShowCursors(arg0);
    Sound_PlayEffect(Engine_GetSound(), 0x1000);
}

#pragma inline_depth(smart)
#pragma dont_inline reset
#undef I

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on
#define I(o) (*(s32 *)(arg0 + (o)))
#define B(o) (*(u8 *)(arg0 + 0x20000 - (o)))
#define W(o) (*(u32 *)(arg0 + 0x20000 - (o)))

#undef I
#undef B
#undef W
#pragma dont_inline reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset

extern Tri2E4E38 lbl_1_rodata_256D0; /* non-const: the copy stays after the state stores */

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma use_lmw_stmw on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus on
#pragma use_lmw_stmw off

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma cplusplus on
#pragma opt_common_subs off

#pragma cplusplus reset

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma opt_common_subs reset

#pragma cplusplus reset

extern void Sound_PlayEffect(void *, s32);

#pragma dont_inline off

#pragma dont_inline on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma peephole off

#pragma peephole reset

#pragma peephole off

#pragma peephole reset

#pragma opt_optimizecontrolflow off

#pragma opt_optimizecontrolflow reset

#pragma opt_propagation off

#pragma opt_propagation reset

#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma function_align 4

#pragma function_align reset

#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
struct PB2ED31C { s32 a, b; }; struct PA2ED31C { PB2ED31C s; };
struct M2ED31C { M2ED31C() {} f32 m0, m1, m2, m3, m4, m5, m6, m7, m8, m9, m10, m11, m12, m13, m14, m15, m16, m17, m18, m19, m20, m21, m22, m23, m24, m25, m26, m27, m28, m29, m30, m31, m32, m33, m34, m35, m36, m37, m38, m39, m40, m41, m42, m43, m44, m45, m46, m47; } __attribute__((aligned(16)));
struct P2ED31C { u32 x, y, z; u8 c; s32 d; f32 f0, f1, f2, f3, f4, f5, f6, f7, f8, f9, f10; u8 e; PA2ED31C g, h; M2ED31C m; };
struct O2ED31C { void *vt; u8 pad[0x19C]; P2ED31C p; f32 u, v, w; };
extern "C" void *Memory_New(u32);
extern "C" void ParticleEmitter_Create(void *, void *, u32, u32, u32);
extern "C" u8 lbl_1_data_74218[];
extern const f32 lbl_1_rodata_25EB0;
extern const f32 lbl_1_rodata_25EB4;
static inline O2ED31C *mk2ED31C(void *a, P2ED31C *p) {
    O2ED31C *o = (O2ED31C *)Memory_New(0x2D0);
    if (o) {
        ParticleEmitter_Create(o, a, p->x, p->y, p->z);
        o->vt = lbl_1_data_74218;
        o->p.x = p->x; o->p.y = p->y; o->p.z = p->z; o->p.c = p->c; o->p.d = p->d;
        o->p.f0 = p->f0;
        o->p.f1 = p->f1;
        o->p.f2 = p->f2;
        o->p.f3 = p->f3;
        o->p.f4 = p->f4;
        o->p.f5 = p->f5;
        o->p.f6 = p->f6;
        o->p.f7 = p->f7;
        o->p.f8 = p->f8;
        o->p.f9 = p->f9;
        o->p.f10 = p->f10;
        o->p.e = p->e; o->p.g = p->g; o->p.h = p->h;
        o->p.m.m0 = p->m.m0;
        o->p.m.m1 = p->m.m1;
        o->p.m.m2 = p->m.m2;
        o->p.m.m3 = p->m.m3;
        o->p.m.m4 = p->m.m4;
        o->p.m.m5 = p->m.m5;
        o->p.m.m6 = p->m.m6;
        o->p.m.m7 = p->m.m7;
        o->p.m.m8 = p->m.m8;
        o->p.m.m9 = p->m.m9;
        o->p.m.m10 = p->m.m10;
        o->p.m.m11 = p->m.m11;
        o->p.m.m12 = p->m.m12;
        o->p.m.m13 = p->m.m13;
        o->p.m.m14 = p->m.m14;
        o->p.m.m15 = p->m.m15;
        o->p.m.m16 = p->m.m16;
        o->p.m.m17 = p->m.m17;
        o->p.m.m18 = p->m.m18;
        o->p.m.m19 = p->m.m19;
        o->p.m.m20 = p->m.m20;
        o->p.m.m21 = p->m.m21;
        o->p.m.m22 = p->m.m22;
        o->p.m.m23 = p->m.m23;
        o->p.m.m24 = p->m.m24;
        o->p.m.m25 = p->m.m25;
        o->p.m.m26 = p->m.m26;
        o->p.m.m27 = p->m.m27;
        o->p.m.m28 = p->m.m28;
        o->p.m.m29 = p->m.m29;
        o->p.m.m30 = p->m.m30;
        o->p.m.m31 = p->m.m31;
        o->p.m.m32 = p->m.m32;
        o->p.m.m33 = p->m.m33;
        o->p.m.m34 = p->m.m34;
        o->p.m.m35 = p->m.m35;
        o->p.m.m36 = p->m.m36;
        o->p.m.m37 = p->m.m37;
        o->p.m.m38 = p->m.m38;
        o->p.m.m39 = p->m.m39;
        o->p.m.m40 = p->m.m40;
        o->p.m.m41 = p->m.m41;
        o->p.m.m42 = p->m.m42;
        o->p.m.m43 = p->m.m43;
        o->p.m.m44 = p->m.m44;
        o->p.m.m45 = p->m.m45;
        o->p.m.m46 = p->m.m46;
        o->p.m.m47 = p->m.m47;
        o->u = lbl_1_rodata_25EB0;
        o->v = lbl_1_rodata_25EB0;
        o->w = lbl_1_rodata_25EB4;
    }
    return o;
}

#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma cplusplus reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

int PlayerList_CompareLevel(void *arg0, void *arg1)
{
    return ((u8 *)arg0)[0x55] > ((u8 *)arg1)[0x55];
}

int PlayerList_ComparePosition(u8 *arg0, u8 *arg1)
{
    return arg0[0x62] > arg1[0x62];
}

extern u8 Player_GetOtherPosition(void *, s32);
s32 PlayerList_ComparePositionAndNumber(u8 *arg0, u8 *arg1) {
    if (arg0[0x62] == arg1[0x62]) {
        if (Player_GetOtherPosition(arg0, 0) == Player_GetOtherPosition(arg1, 0)) {
            if (Player_GetOtherPosition(arg0, 1) == Player_GetOtherPosition(arg1, 1)) {
                if ((*(u16 *)(arg0 + 0x52) & 0xFF) > (*(u16 *)(arg1 + 0x52) & 0xFF)) {
                    return 1;
                }
            } else if (Player_GetOtherPosition(arg0, 1) > Player_GetOtherPosition(arg1, 1)) {
                return 1;
            }
        } else if (Player_GetOtherPosition(arg0, 0) > Player_GetOtherPosition(arg1, 0)) {
            return 1;
        }
    } else if (arg0[0x62] > arg1[0x62]) {
        return 1;
    }
    return 0;
}
#pragma use_lmw_stmw on
#pragma function_align 4
#pragma cplusplus on
#pragma legacy_struct_alignment on
#pragma dont_inline off
#pragma inline_depth(8)
struct Raw2EF40C { s32 v[5]; };
struct Words2EF40C : public Raw2EF40C {
    Words2EF40C(const Words2EF40C &o) : Raw2EF40C(o) {}
    Words2EF40C &operator=(const Words2EF40C &o) {
        v[0] = o.v[0];
        v[1] = o.v[1];
        v[2] = o.v[2];
        v[3] = o.v[3];
        v[4] = o.v[4];
        return *this;
    }
};
/* One player of the team. */
class Player2EF40C {
public:
    u16 unk0[10];
    u16 unk14[14];
    u16 unk30[14];
    u16 id;
    u8 unk4E, unk4F, unk50, unk51;
    u16 unk52;
    u8 unk54;
    u8 grade;
    u8 unk56, unk57, unk58, unk59, unk5A, unk5B;
    u16 unk5C, unk5E;
    u8 unk60, unk61;
    u8 kind;
    u8 unk63[9];
    u8 unk6C, unk6D, unk6E, unk6F, unk70, unk71, unk72, unk73, unk74, unk75, unk76, unk77, unk78, unk79, unk7A;
    Words2EF40C unk7C;
    u8 unk90, unk91, unk92, unk93, unk94, unk95, unk96, unk97, unk98, unk99;
    u16 unk9A, unk9C, unk9E, unkA0;
    s32 unkA4;
    u8 unkA8;
    u8 unkA9[9];
    u8 unkB2, unkB3, unkB4;
    u8 unkB5[9];
    u8 unkBE, unkBF, unkC0, unkC1, unkC2, unkC3;
    u8 unkC4[9];
    u8 unkCD[9];
    u8 unkD6, unkD7, unkD8, unkD9, unkDA, unkDB, unkDC, unkDD;
    s32 unkE0;
    ~Player2EF40C() { Traits_Destroy(&unk7C, -1); }
};
/* A block of 64 players in a ring. */
class Block2EF40C {
public:
    void *vtable;
    Block2EF40C *next;
    Block2EF40C *prev;
    Player2EF40C player[64];
};
struct PlayerList2EF40C {
    void *vtable;
    s32 count;
    s32 blocks;
    s32 lastCount;
    void *ringVtable;
    Block2EF40C *next;
    Block2EF40C *last;

    Player2EF40C &at(u32 i) {
        u32 block = i >> 6;
        u32 index = i & 0x3F;
        Block2EF40C *node = (Block2EF40C *)&ringVtable;
        for (u32 j = 0; j < block; j++) {
            node = node->next;
        }
        return node->player[index];
    }
};
typedef s32 (*Compare2EF40C)(Player2EF40C *, Player2EF40C *);
extern Compare2EF40C compare2EF40C[];
/* sorts a list of players: by position, by number or by kind */
extern "C" void PlayerList_SortByOrder(PlayerList2EF40C *self, s32 order) {
    s32 i;
    s32 changed;
    s32 last;
    last = self->count - 1;
    while (last >= 0) {
        changed = -1;
        i = 1;
        if (last >= i) for (; i <= last; i++) {
            Player2EF40C a = self->at(i - 1);
            Player2EF40C b = self->at(i);
            if (compare2EF40C[order](&a, &b)) {
                changed = i - 1;
                self->at(i - 1) = b;
                self->at(i) = a;
            }
        }
        last = changed;
    }
}
#pragma inline_depth(smart)
#pragma legacy_struct_alignment reset
#pragma cplusplus reset
#pragma function_align reset
#pragma use_lmw_stmw reset

Compare2EF40C compare2EF40C[4] = {
    (Compare2EF40C)PlayerList_CompareLevel, (Compare2EF40C)PlayerList_ComparePositionAndNumber, (Compare2EF40C)PlayerList_ComparePosition, 0
};
u8 lbl_1_data_742A0[20032] = {
#include "assets/lbl_1_data_742A0.inc"
};
u8 lbl_1_data_790E0[681328] = {
#include "assets/lbl_1_data_790E0.inc"
};
