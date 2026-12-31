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

typedef struct Unk8003E330 {
    void* unk0;
    s32 unk4;
    u8 unk8[12];
    s32 unk14;
    u8 unk18[92];
    void* unk74;
} Unk8003E330;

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

void *Roster_GetTeamSlot(u32 arg0, u32 arg1);
s32 Roster_GetTeamPlayerIdAt(u8 arg0, s16 arg1);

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

extern void *lbl_1_data_74238[];
extern void GameMode_Create(void*);

Unk8003E330* ArrangeSearchMode_Create(register Unk8003E330* arg0) {
    GameMode_Create(arg0);
    arg0->unk0 = &((u8 *)lbl_1_data_74238)[0];
    return arg0;
}

extern void GameMode_Destroy(void *, int);
s32 ArrangeSearchMode_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        GameMode_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

void PackedPlayer_CalcAgeOnDate(s32, s32, s32, void *);
void Player_CalcAge(s32, s32, s32, void *, void *, void *);
void ArrangeSearchMode_GetPackedAge(void *arg0, void *arg1) {
    PackedPlayer_CalcAgeOnDate(2008, 7, 4, arg1);
}

void Player_CalcAgeOnDate(s32, s32, s32, void *);
void ArrangeSearchMode_GetLooseAge(void *arg0, void *arg1) {
    Player_CalcAgeOnDate(2008, 7, 4, arg1);
}

void ArrangeSearchMode_CalcAge(void *arg0, void *arg1, void *arg2, void *arg3) {
    Player_CalcAge(2008, 7, 4, arg1, arg2, arg3);
}

void ArrangeSearchMode_GetDate(void *arg0, u8 *arg1, u8 *arg2, u8 *arg3) {
    *arg1 = 2008;
    *arg2 = 7;
    *arg3 = 4;
}

extern s32 ArrangeSearchMode_GetPlayerTeam(void *, void *);
extern int PlayerTable_GetRecordTeam(void *);
s32 ArrangeSearchMode_GetPlayerTeam(void *arg0, void *arg1) {
    return (u8)PlayerTable_GetRecordTeam(arg1);
}

s32 ArrangeSearchMode_GetUserTeam(void) {
    return 0x2C;
}

s32 ArrangeSearchMode_GetUserClub(void) { return 0x92; }

extern s32 Roster_CountTeamPlayers(u8);
extern s32 Roster_GetTeamPlayerIdAt(u8, s16);
s32 ArrangeSearchMode_FindSlotIndex(void *arg0, u16 arg1) {
    u8 a = PlayerTable_GetRecordTeam((void *)arg1);
    s32 n = Roster_CountTeamPlayers(a);
    s32 i;
    for (i = 0; i < n; i++) {
        if (arg1 == (u16)Roster_GetTeamPlayerIdAt(a, i)) return i;
    }
    return 0;
}

void ArrangeSearchMode_GetRosterSlot(void *arg0, void *arg1) {
    s16 a = Roster_FindPlayerSlotIndex(arg1);
    Roster_GetTeamSlot((u8)PlayerTable_GetRecordTeam(arg1), a);
}

#pragma cplusplus on
class Layout2EEA08;
extern "C" void Pane_AddToBox(s32 *, Layout2EEA08 *, f32, f32, s32, s32, s32);
#pragma cplusplus reset
void GameMode_ResetCounter(void) {
}

s32 GameMode_GetYearsWithTeam(void) { return 0; }

s32 GameMode_GetContractYears(void) { return 0; }

s32 GameMode_GetSalary(void) { return 0; }

void Pane_MeasureOwnBox(s32 *arg0, s32 arg1) {
    if (arg1 != 0) {
        arg0[0] = 10000;
        arg0[2] = -10000;
        arg0[1] = 10000;
        arg0[3] = -10000;
        Pane_AddToBox(arg0, (struct Layout2EEA08 *)arg1, 1.0f, 1.0f, 0, 0, 1);
    }
}

void Pane_MeasureTreeBox(s32 *arg0, s32 arg1) {
    if (arg1 != 0) {
        arg0[0] = 10000;
        arg0[2] = -10000;
        arg0[1] = 10000;
        arg0[3] = -10000;
        Pane_AddToBox(arg0, (struct Layout2EEA08 *)arg1, 1.0f, 1.0f, 0, 1, 1);
    }
}
#pragma cplusplus on
#pragma auto_inline on
#pragma function_align 4
#pragma fp_contract off
#pragma dont_inline off
#pragma inline_depth(8)
struct Box2EEA08 {
    f32 x0, y0, x1, y1;
    Box2EEA08() { x0 = 0.0f; y0 = 0.0f; x1 = 0.0f; y1 = 0.0f; }
    Box2EEA08(f32 a, f32 b, f32 c, f32 d) { x0 = a; y0 = b; x1 = c; y1 = d; }
} __attribute__((aligned(16)));
typedef struct { s32 x0, y0, x1, y1; } Area2EEA08 __attribute__((aligned(16)));
struct Quad2EEA08 { u8 pad0[4]; s16 x0, y0, x1, y1; u8 padC[0x1C - 0xC]; };
struct Frame2EEA08 { u8 pad0[0x16]; u16 quadCount; Quad2EEA08 *quads; };
struct Texture2EEA08 { u8 pad0[0x10]; s16 x, y; };
class Layout2EEA08 {
public:
    virtual void vf08();
    virtual s32 castTo(void *type, void *out);
    u8 pad4[0x18 - 4];
    Layout2EEA08 *next;
    u8 pad1C[4];
    Layout2EEA08 *first;

    s32 childCount() {
        s32 n = 0;
        for (Layout2EEA08 *p = first; p != 0; p = p->next) n++;
        return n;
    }
    Layout2EEA08 *child(s32 i) {
        Layout2EEA08 *p = first;
        while (i > 0 && p != 0) {
            p = p->next;
            i--;
        }
        return p;
    }
};
extern "C" {
extern u8 gPictureTypeId[];
extern u8 gSpriteTypeId[];
extern u8 gPaneTypeId[];
s32 Pane_IsClipping(void *);
Box2EEA08 *Pane_GetRect(void *);
s32 Pane_IsRoot(void *);
Frame2EEA08 *Picture_GetData(void *);
Box2EEA08 Pane_GetWorldPos(void *);
f32 Pane_GetScaleX(void *);
f32 Pane_GetScaleY(void *);
Box2EEA08 *Sprite_GetRect(void *);
}
static void quadHalf2EEA08(const Quad2EEA08 *q, f32 &x, f32 &y, f32 &hw, f32 &hh) {
    x = (f32)q->x0;
    y = (f32)q->y0;
    f32 w = (f32)q->x1 - x;
    f32 h = (f32)q->y1 - y;
    hw = 0.5f * w;
    hh = 0.5f * h;
}
static inline Box2EEA08 quadBox2EEA08(const Quad2EEA08 *q, f32 sx, f32 sy) {
    f32 cy, cx, hw, hh, x, y;
    quadHalf2EEA08(q, x, y, hw, hh);
    cx = sx * (x + hw);
    cy = sy * (y + hh);
    Box2EEA08 b;
    b.x0 = cx + -hw * sx;
    b.y0 = cy + -hh * sy;
    b.x1 = cx + hw * sx;
    b.y1 = cy + hh * sy;
    return b;
}
static inline void clip2EEA08(Area2EEA08 &r, const Box2EEA08 &c) {
    if ((f32)r.x0 < c.x0) r.x0 = (s32)c.x0;
    if ((f32)r.y0 < c.y0) r.y0 = (s32)c.y0;
    if ((f32)r.x1 > c.x1) r.x1 = (s32)c.x1;
    if ((f32)r.y1 > c.y1) r.y1 = (s32)c.y1;
}
static inline void add2EEA08(s32 *box, const Area2EEA08 &r) {
    if (box[0] > r.x0) box[0] = r.x0;
    if (box[1] > r.y0) box[1] = r.y0;
    if (box[2] < r.x1) box[2] = r.x1;
    if (box[3] < r.y1) box[3] = r.y1;
}
/* grows a box until it holds a sprite, a window or a group, and all that hangs from it */
#pragma dont_inline off
extern "C" void Pane_AddToBox(s32 *box, Layout2EEA08 *layout, f32 sx, f32 sy, s32 clipped, s32 children, s32 force) {
    void *sprite = 0;
    void *window = 0;
    void *group = 0;
    Box2EEA08 clip;
    s32 hasClip = 0;

    if (layout->castTo(gPictureTypeId, &sprite)) {
        group = sprite;
    } else if (layout->castTo(gSpriteTypeId, &window)) {
        group = window;
    } else if (layout->castTo(gPaneTypeId, &group)) {
        group = group;
    }
    if (group != 0 && (clipped || Pane_IsClipping(group))) {
        hasClip = 1;
        Box2EEA08 *c = Pane_GetRect(group);
        clip.x0 = c->x0;
        clip.y0 = c->y0;
        clip.x1 = c->x1;
        clip.y1 = c->y1;
    }
    if (layout->castTo(gPictureTypeId, &sprite)) {
        if (!force && Pane_IsRoot(sprite)) return;
        Frame2EEA08 *frame = Picture_GetData(sprite);
        if (frame != 0) {
            Quad2EEA08 *quads = frame->quads;
            Box2EEA08 at = Pane_GetWorldPos(sprite);
            if (!Pane_IsRoot(sprite)) {
                sx *= Pane_GetScaleX(sprite);
                sy *= Pane_GetScaleY(sprite);
            } else {
                sx = Pane_GetScaleX(sprite);
                sy = Pane_GetScaleY(sprite);
            }
            for (s32 i = 0; i < frame->quadCount; i++) {
                Box2EEA08 v = quadBox2EEA08(&quads[i], sx, sy);
                Area2EEA08 r;
                r.x0 = (s32)(v.x0 + at.x0);
                r.y0 = (s32)(v.y0 + at.y0);
                r.x1 = (s32)(v.x1 + at.x0);
                r.y1 = (s32)(v.y1 + at.y0);
                if (hasClip) clip2EEA08(r, clip);
                add2EEA08(box, r);
            }
        }
    } else if (layout->castTo(gSpriteTypeId, &window)) {
        if (!force && Pane_IsRoot(window)) return;
        Texture2EEA08 *texture = *(Texture2EEA08 **)((u8 *)window + 0xE8);
        if (texture != 0) {
            Box2EEA08 at = Pane_GetWorldPos(window);
            if (!Pane_IsRoot(window)) {
                sx *= Pane_GetScaleX(window);
                sy *= Pane_GetScaleY(window);
            } else {
                sx = Pane_GetScaleX(window);
                sy = Pane_GetScaleY(window);
            }
            Box2EEA08 v;
            Box2EEA08 *c = Sprite_GetRect(window);
            Box2EEA08 w = *c;
            Area2EEA08 r;
            v.x0 = (f32)texture->x + sx * (w.x0 - (f32)texture->x);
            v.y0 = (f32)texture->y + sy * (w.y0 - (f32)texture->y);
            v.x1 = (f32)texture->x + sx * (w.x1 - (f32)texture->x);
            v.y1 = (f32)texture->y + sy * (w.y1 - (f32)texture->y);
            r.x0 = (s32)(v.x0 + at.x0);
            r.y0 = (s32)(v.y0 + at.y0);
            r.x1 = (s32)(v.x1 + at.x0);
            r.y1 = (s32)(v.y1 + at.y0);
            if (hasClip) clip2EEA08(r, clip);
            add2EEA08(box, r);
        }
    } else if (layout->castTo(gPaneTypeId, &group)) {
        if (!force && Pane_IsRoot(group)) return;
        if (!Pane_IsRoot(group)) {
            sx *= Pane_GetScaleX(group);
            sy *= Pane_GetScaleY(group);
        } else {
            sx = Pane_GetScaleX(group);
            sy = Pane_GetScaleY(group);
        }
    }
    if (children) {
        for (s32 i = 0; i < layout->childCount(); i++) {
            Pane_AddToBox(box, layout->child(i), sx, sy, hasClip, children, 0);
        }
    }
}
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma fp_contract reset
#pragma function_align reset
#pragma auto_inline reset
#pragma cplusplus reset
#pragma dont_inline reset

extern void Roster_MovePlayerLevel(void);
extern void GameMode_GetAgeGroup(void);
extern void GameMode_GetPlayerAge(void);
extern void GameMode_GetStars(void);
extern void GameMode_GetPlayerLeague(void);
extern void GameMode_DressPlayer(void);
void *lbl_1_data_74238[22] = {
    0, 0, (void *)ArrangeSearchMode_Destroy, (void *)GameMode_GetPlayerAge, (void *)ArrangeSearchMode_GetPackedAge, (void *)ArrangeSearchMode_GetLooseAge, (void *)ArrangeSearchMode_CalcAge,
    (void *)GameMode_GetAgeGroup, (void *)GameMode_GetStars, (void *)ArrangeSearchMode_GetPlayerTeam, (void *)ArrangeSearchMode_GetUserTeam, (void *)ArrangeSearchMode_GetUserClub,
    (void *)GameMode_GetPlayerLeague, (void *)ArrangeSearchMode_GetDate, (void *)Roster_MovePlayerLevel, (void *)GameMode_DressPlayer,
    (void *)GameMode_GetSalary, (void *)GameMode_GetContractYears, (void *)GameMode_GetYearsWithTeam, (void *)GameMode_ResetCounter, (void *)ArrangeSearchMode_FindSlotIndex,
    (void *)ArrangeSearchMode_GetRosterSlot
};
