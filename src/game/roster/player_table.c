/* Functions from 0x002DEA34 to 0x00330F84 of ovl_main, found by decomp-toolkit. */
#include "common.h"
void *IntroModels_Destroy(void *arg0, s32 arg1);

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
typedef struct { u8 pad[0x70]; u32 p : 9; u32 a : 1; u32 b : 2; u32 c : 1; u32 d : 19; } S2E9;
typedef struct { u8 pad[0x70]; u32 p : 16; u32 f : 1; u32 d : 15; } S2E9F;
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
typedef struct { s32 a, b, c; } Tri2E4E38;
extern void TeamMoveMenu_ShowCursors(void *);
extern void Memory_DeleteArray(void *);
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

void* MyDataSession_Get(void);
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

void *Task_Start(void *, void *, s32);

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

typedef struct {
    s32 player;
    s16 page;
    s16 nextPage;
    s32 cursor;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} S2E8C38;
extern S2E8C38 *gMyDataSession;

void *MyDataSession_Create(void) {
    if (gMyDataSession != 0) {
        return gMyDataSession;
    }
    gMyDataSession = Memory_New(0x18);
    if (gMyDataSession != 0) {
        gMyDataSession->player = 0;
        gMyDataSession->page = 0;
        gMyDataSession->nextPage = 0;
        gMyDataSession->cursor = 0;
        gMyDataSession->unkC = 0;
        gMyDataSession->unk10 = 0;
        gMyDataSession->unk14 = 0;
    }
    return gMyDataSession;
}

void MyDataSession_Destroy(void) {
    if (gMyDataSession != 0) {
        if (gMyDataSession != 0) {
            Memory_Delete(gMyDataSession);
        }
    }
    gMyDataSession = 0;
}

void* MyDataSession_Get(void);
void* MyDataSession_Get(void) { return gMyDataSession; }

void IntroModels_Construct(s32 *arg0) {
    *arg0 = 0;
}

extern void *RecordedModel_Destroy(void *, s32);
extern s32 RecordedModel_Advance(void *);
#pragma use_lmw_stmw on
void *IntroModels_Destroy(void *arg0, s32 arg1) {
    s32 i;
    if (arg0 != 0) {
        if (*(void ***)arg0 != 0) {
            for (i = 0; i < *(s32 *)((u8 *)arg0 + 4); i++) {
                if ((*(void ***)arg0)[i] != 0) {
                    RecordedModel_Destroy((*(void ***)arg0)[i], 1);
                    (*(void ***)arg0)[i] = 0;
                }
            }
            if (*(void ***)arg0 != 0) {
                Memory_DeleteArray(*(void ***)arg0);
                *(void ***)arg0 = 0;
            }
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma use_lmw_stmw reset
#pragma ppc_iro_level 1
#pragma fp_contract off
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V2E8DCC;
typedef struct Vt2E8DCC { void *a; void *b; void (*release)(void *); } Vt2E8DCC;
typedef struct { Vt2E8DCC *vt; } Ref2E8DCC;
typedef struct { void *x0; u8 pad4[0x5C]; f32 pos[4]; f32 x70; } P2E8DCC;
typedef struct { void **arr; s32 n; } S2E8DCC;
#pragma dont_inline off
#pragma auto_inline on
#pragma cplusplus on
struct R2E8DCC { virtual void release(); };
static inline void rel_2E8DCC(void *o) { if (o) ((R2E8DCC *)o)->release(); }
#pragma cplusplus reset
extern void *RecordedModel_Create(void *);
extern void RecordedModel_Start(void *, s32);
extern void RecordedModel_AttachTo(void *, s32);
extern void RecordedModel_SetVisible(void *, s32);
extern void RecordedModel_Load(void *, s32, s32, s32, s32, s32);
extern void ModelNode_SetRenderState(void *, void *);
extern Ref2E8DCC *RenderState_Create(void);
extern void RenderState_SetBlend(void *, s32);
extern void RenderState_SetAlphaTest(void *, s32);
extern void RenderState_SetAlphaCompare(void *, s32);
extern void RenderState_SetAlphaReference(void *, f32);
extern void RenderState_SetCulling(void *, s32);
extern void **Memory_NewArray(u32);

void IntroModels_Load(S2E8DCC *self, s32 arg1) {
    f32 dx;
    f32 dy;
    s32 i;
    s32 j;
    P2E8DCC *p;

    self->n = 4;
    self->arr = Memory_NewArray(0x10);
    for (j = 0; j < self->n; j++) {
        self->arr[j] = 0;
    }
    dx = 150.0f;
    dy = 180.0f;
    for (i = 0; i < self->n; i++) {
        Ref2E8DCC *o;
        V2E8DCC v;
        p = (P2E8DCC *)Memory_New(0x80);
        if (p != 0) {
            p = (P2E8DCC *)RecordedModel_Create(p);
        }
        RecordedModel_Load(p, 0xB82, 0x40000020, 0xB82, 0x40033B44, 1);
        o = RenderState_Create();
        RenderState_SetCulling(o, 0);
        RenderState_SetBlend(o, 0);
        RenderState_SetAlphaTest(o, 1);
        RenderState_SetAlphaCompare(o, 4);
        RenderState_SetAlphaReference(o, 0.5f);
        ModelNode_SetRenderState(p->x0, o);
        rel_2E8DCC(o);
        RecordedModel_AttachTo(p, arg1);
        RecordedModel_Start(p, 0);
        RecordedModel_SetVisible(p, 1);
        p->x70 = 0.0f;
        v.x = v.y = v.z = 0.0f;
        v.w = 1.0f;
        if (!(i % 2)) {
            V2E8DCC t;
            t.x = -100.0f + -1.0f * (dx * (f32)((i + 2) / 2 - 1));
            t.y = 0.0f;
            t.z = 0.5f * ((-dy * (f32)(i + 2)) / 2.0f);
            t.w = 1.0f;
            v.x = t.x;
            v.y = t.y;
            v.z = t.z;
            v.w = t.w;
        } else {
            V2E8DCC t;
            t.x = 100.0f + dx * (f32)((i + 1) / 2 - 1);
            t.y = 0.0f;
            t.z = 0.5f * ((-dy * (f32)(i + 1)) / 2.0f);
            t.w = 1.0f;
            v.x = t.x;
            v.y = t.y;
            v.z = t.z;
            v.w = t.w;
        }
        p->pos[0] = v.x;
        p->pos[1] = v.y;
        p->pos[2] = v.z;
        p->pos[3] = v.w;
        self->arr[i] = p;
    }
}
#pragma fp_contract reset
#pragma ppc_iro_level reset
#pragma auto_inline reset
#pragma dont_inline reset

s32 IntroModels_Update(void *arg0) {
    s32 i;
    for (i = 0; i < *(s32 *)((u8 *)arg0 + 4); i++) {
        RecordedModel_Advance((*(void ***)arg0)[i]);
    }
    return 1;
}

void* LifeDebutScene_Get(void);
extern void* gLifeDebutScene[];
void* LifeDebutScene_Get(void) { return gLifeDebutScene[0]; }

extern void *PlayerTable_GetById();
u16 PlayerTable_GetId(void) { return *(u16 *)PlayerTable_GetById(); }

void *PlayerTable_GetSavedName(void) { return (char *)(PlayerTable_GetById()) + 2; }

void *PlayerTable_GetFirstName(void) { return (char *)(PlayerTable_GetById()) + 0x32; }

void *PlayerTable_GetLastName(void) { return (char *)(PlayerTable_GetById()) + 0x16; }

int PlayerTable_GetRecordTeam(void *arg0) {
    return (*(u32 *)((u8 *)PlayerTable_GetById() + 0x50) >> 19) & 0xFF;
}

u32 PlayerTable_GetUniformNumber(void) {
    return (*(u32 *)((u8 *)PlayerTable_GetById() + 0x50) >> 7) & 0xFFF;
}

void PlayerTable_SetUniformNumber(void *arg0, u32 arg1) {
    ((struct { u8 pad[0x50]; u32 a : 13; u32 b : 12; u32 c : 7; } *)PlayerTable_GetById())->b = arg1;
}

u32 PlayerTable_GetBattingForm(void) {
    return (*(u32 *)((u8 *)PlayerTable_GetById() + 0x5C) >> 19) & 0x1FF;
}

u32 PlayerTable_GetPitchingForm(void) {
    return (*(u32 *)((u8 *)PlayerTable_GetById() + 0x5C) >> 10) & 0x1FF;
}

/* Tells the main position of a player by his number. */
u32 PlayerTable_GetMainPosition(void) {
    return (*(u32 *)((u8 *)PlayerTable_GetById() + 0x5C) >> 6) & 0xF;
}

void PlayerTable_SetMainPosition(void *arg0, u32 arg1) {
    struct { u8 pad[0x5C]; u32 a : 22; u32 b : 4; u32 c : 6; } *p = PlayerTable_GetById();
    if (arg1 < 1) {
        arg1 = 1;
    }
    if ((u8)arg1 > 10) {
        arg1 = 10;
    }
    p->b = arg1;
}

extern void PackedPlayer_GetAptitude(void*, s32);
void PlayerTable_GetAptitude(s32 arg0, s32 arg1) {
    PackedPlayer_GetAptitude(PlayerTable_GetById(), arg1);
}

extern void PackedPlayer_GetRoleAptitude(void*, s32);
void PlayerTable_GetRoleAptitude(s32 arg0, s32 arg1) {
    PackedPlayer_GetRoleAptitude(PlayerTable_GetById(), arg1);
}

u32 PlayerTable_GetBattingSide(void) {
    return (*(u32 *)((u8 *)PlayerTable_GetById() + 0x68) >> 16) & 3;
}

void PlayerTable_SetBattingSide(void *arg0, u32 arg1) {
    struct { u8 pad[0x68]; u32 a : 14; u32 b : 2; u32 c : 2; s32 d : 2; } *p = PlayerTable_GetById();
    if (arg1 > 2) arg1 = 2;
    p->b = arg1;
}

u32 PlayerTable_GetThrowingHand(void) {
    return ((struct { u8 pad[0x68]; u32 a : 14; u32 b : 2; u32 c : 2; s32 d : 3; } *)PlayerTable_GetById())->c;
}

void PlayerTable_SetThrowingHand(void *arg0, u32 arg1) {
    struct { u8 pad[0x68]; u32 a : 14; u32 b : 2; u32 c : 2; s32 d : 2; } *p = PlayerTable_GetById();
    if (arg1 > 2) arg1 = 2;
    p->c = arg1;
}

/* Gives how easily the player gets hurt, given his number. */
s8 PlayerTable_GetInjuryTrait(void) {
    return ((struct { u8 pad[0x68]; u32 a : 14; u32 b : 2; u32 c : 2; s32 d : 2; } *)PlayerTable_GetById())->d;
}

u32 PlayerTable_GetTrajectory(void) {
    struct { u8 pad[0x68]; u32 a : 20; u32 b : 3; u32 c : 4; u32 d : 5; } *p = PlayerTable_GetById();
    return p->b;
}

void PlayerTable_SetTrajectory(void *arg0, u32 arg1) {
    struct { u8 pad[0x68]; u32 a : 20; u32 b : 3; u32 c : 4; u32 d : 5; } *p = PlayerTable_GetById();
    if (arg1 > 3) {
        arg1 = 3;
    }
    p->b = arg1;
}

u32 PlayerTable_GetContact(void) {
    struct { u8 pad[0x68]; u32 a : 20; u32 b : 3; u32 c : 4; u32 d : 5; } *p = PlayerTable_GetById();
    return p->c;
}

void PlayerTable_SetContact(void *arg0, u32 arg1) {
    struct { u8 pad[0x68]; u32 a : 20; u32 b : 3; u32 c : 4; u32 d : 5; } *p = PlayerTable_GetById();
    if (arg1 < 1) {
        arg1 = 1;
    }
    if ((u8)arg1 > 15) {
        arg1 = 15;
    }
    p->c = arg1;
}

u32 PlayerTable_GetPower(void) {
    struct { u8 pad[0x6C]; u32 a : 8; u32 b : 4; u32 c : 20; } *p = PlayerTable_GetById();
    return p->a;
}

void PlayerTable_SetPower(void *arg0, u32 arg1) {
    struct { u8 pad[0x6C]; u32 a : 8; u32 b : 4; u32 c : 20; } *p = PlayerTable_GetById();
    p->a = arg1;
}

u32 PlayerTable_GetRunSpeed(void) {
    struct { u8 pad[0x6C]; u32 a : 8; u32 b : 4; u32 c : 20; } *p = PlayerTable_GetById();
    return p->b;
}

void PlayerTable_SetRunSpeed(void *arg0, u32 arg1) {
    struct { u8 pad[0x6C]; u32 a : 8; u32 b : 4; u32 c : 20; } *p = PlayerTable_GetById();
    if (arg1 < 1) {
        arg1 = 1;
    }
    if ((u8)arg1 > 15) {
        arg1 = 15;
    }
    p->b = arg1;
}

u32 PlayerTable_GetArmStrength(void) {
    struct { u8 pad[0x6C]; u32 a : 12; u32 b : 4; u32 c : 16; } *p = PlayerTable_GetById();
    return p->b;
}

void PlayerTable_SetArmStrength(void *arg0, u32 arg1) {
    struct { u8 pad[0x6C]; u32 a : 12; u32 b : 4; u32 c : 16; } *p = PlayerTable_GetById();
    if (arg1 < 1) {
        arg1 = 1;
    }
    if ((u8)arg1 > 15) {
        arg1 = 15;
    }
    p->b = arg1;
}

u32 PlayerTable_GetFielding(void) {
    struct { u8 pad[0x6C]; u32 a : 16; u32 b : 4; u32 c : 12; } *p = PlayerTable_GetById();
    return p->b;
}

void PlayerTable_SetFielding(void *arg0, u32 arg1) {
    struct { u8 pad[0x6C]; u32 a : 16; u32 b : 4; u32 c : 12; } *p = PlayerTable_GetById();
    if (arg1 < 1) {
        arg1 = 1;
    }
    if ((u8)arg1 > 15) {
        arg1 = 15;
    }
    p->b = arg1;
}

u32 PlayerTable_GetErrorResistance(void) {
    struct { u8 pad[0x6C]; u32 a : 20; u32 b : 4; s32 c : 2; s32 d : 3; u32 e : 3; } *p = PlayerTable_GetById();
    return p->b;
}

void PlayerTable_SetErrorResistance(void *arg0, u32 arg1) {
    struct { u8 pad[0x6C]; u32 a : 20; u32 b : 4; s32 c : 2; s32 d : 3; u32 e : 3; } *p = PlayerTable_GetById();
    if (arg1 < 1) {
        arg1 = 1;
    }
    if ((u8)arg1 > 15) {
        arg1 = 15;
    }
    p->b = arg1;
}

/* Tells how much the condition changes what the player does, given his number. */
s8 PlayerTable_GetConsistencyTrait(void) {
    struct { u8 pad[0x6C]; u32 a : 20; u32 b : 4; s32 c : 2; s32 d : 3; u32 e : 3; } *p = PlayerTable_GetById();
    return p->c;
}

/* Tells how the player does against left-handers, given his number. */
s8 PlayerTable_GetVersusLeftyTrait(void) {
    struct { u8 pad[0x6C]; u32 a : 20; u32 b : 4; s32 c : 2; s32 d : 3; u32 e : 3; } *p = PlayerTable_GetById();
    return p->d;
}

/* Tells how the player does in the clutch, given his number. */
s8 PlayerTable_GetClutchTrait(void) {
    return ((struct { u8 pad[0x6C]; u32 a : 29; s32 b : 3; } *)PlayerTable_GetById())->b;
}

/* Tells whether the player is good at getting on base, given his number. */
s32 PlayerTable_HasTableSetterTrait(void) {
    return (s8)((struct { u8 pad[0x70]; u32 a : 1; u32 b : 31; } *)PlayerTable_GetById())->a != 0;
}

/* Gives or takes the Table Setter ability of a player by his number. */
void PlayerTable_SetTableSetterTrait(s32 unused, s8 v) {
    struct { u8 pad[0x70]; u32 a : 1; u32 b : 31; } *p;
    s32 x = v;
    p = PlayerTable_GetById();
    if (x < 0) x = 0;
    if (x > 1) x = 1;
    p->a = x;
}

/* Tells whether the player lifts or lowers the morale of the team, given his number. */
s8 PlayerTable_GetTeamMoraleTrait(void) {
    return ((struct { u8 pad[0x70]; u32 a : 1; s32 b : 2; u32 c : 29; } *)PlayerTable_GetById())->b;
}

/* Tells whether the player's batting changes the mood of the team, given his number. */
s32 PlayerTable_HasMoodMakerTrait(void) {
    return (s8)((*(u32 *)((u8 *)PlayerTable_GetById() + 0x70) >> 28) & 1) != 0;
}

/* Tells whether the player hits well when his team is losing, given his number. */
s32 PlayerTable_HasRallyHitterTrait(void) {
    return (s8)((*(u32 *)((u8 *)PlayerTable_GetById() + 0x70) >> 27) & 1) != 0;
}

void PlayerTable_SetRallyHitterTrait(void *unused, s8 arg1) {
    struct { u32 a : 4; u32 f : 1; u32 b : 27; } *p;
    s32 v = arg1;
    p = (void *)((u8 *)PlayerTable_GetById() + 0x70);
    if (v < 0) {
        v = 0;
    }
    if (v > 1) {
        v = 1;
    }
    p->f = v;
}

/* Tells whether the player heats up with each hit, given his number. */
s32 PlayerTable_HasHotHitterTrait(void) {
    return (s8)((*(u32 *)((u8 *)PlayerTable_GetById() + 0x70) >> 26) & 1) != 0;
}

void PlayerTable_SetHotHitterTrait(void *unused, s8 arg1) {
    struct { u32 a : 5; u32 f : 1; u32 b : 26; } *p;
    s32 v = arg1;
    p = (void *)((u8 *)PlayerTable_GetById() + 0x70);
    if (v < 0) {
        v = 0;
    }
    if (v > 1) {
        v = 1;
    }
    p->f = v;
}

/* Tells whether the player hits well after the previous batter got a hit, given his number. */
s32 PlayerTable_HasBackToBackTrait(void) {
    return (s8)((*(u32 *)((u8 *)PlayerTable_GetById() + 0x70) >> 25) & 1) != 0;
}

/* Tells whether the player has excellent bat control, given his number. */
s32 PlayerTable_HasToughOutTrait(void) {
    return (s8)((*(u32 *)((u8 *)PlayerTable_GetById() + 0x70) >> 24) & 1) != 0;
}

void PlayerTable_SetToughOutTrait(void *unused, s8 arg1) {
    struct { u32 a : 7; u32 f : 1; u32 b : 24; } *p;
    s32 v = arg1;
    p = (void *)((u8 *)PlayerTable_GetById() + 0x70);
    if (v < 0) {
        v = 0;
    }
    if (v > 1) {
        v = 1;
    }
    p->f = v;
}

/* Tells whether the player is good at hitting to the opposite field, given his number. */
s32 PlayerTable_HasOppositeFieldTrait(void) {
    return (s8)((struct { u8 pad[0x70]; u32 a : 8; u32 b : 1; u32 c : 23; } *)PlayerTable_GetById())->b != 0;
}

void PlayerTable_SetOppositeFieldTrait(void *unused, s8 arg1) {
    struct { u8 pad[0x70]; u32 a : 8; u32 f : 1; u32 b : 23; } *p;
    s32 v = arg1;
    p = PlayerTable_GetById();
    if (v < 0) {
        v = 0;
    }
    if (v > 1) {
        v = 1;
    }
    p->f = v;
}

/* Tells whether the player hits well to all fields, given his number. */
s32 PlayerTable_HasSprayHitterTrait(void) {
    return (s8)((struct { u8 pad[0x70]; u32 a : 9; u32 b : 1; u32 c : 22; } *)PlayerTable_GetById())->b != 0;
}

void PlayerTable_SetSprayHitterTrait(void *arg0, s8 arg1) {
    S2E9 *p;
    s32 v = arg1;
    p = PlayerTable_GetById();
    if (v < 0) {
        v = 0;
    }
    if (v > 1) {
        v = 1;
    }
    p->a = v;
}

/* Tells how fast the player leaves home plate: normal, fast or very fast, given his number. */
s8 PlayerTable_GetInfieldHitTrait(void) {
    S2E9 *p = PlayerTable_GetById();
    return p->b;
}

void PlayerTable_SetInfieldHitTrait(void *arg0, s8 arg1) {
    S2E9 *p = PlayerTable_GetById();
    if (arg1 < 0) {
        arg1 = 0;
    }
    if (arg1 > 2) {
        arg1 = 2;
    }
    p->b = arg1;
}

/* Tells whether the player gets many hits, given his number. */
s32 PlayerTable_HasHitForAvgTrait(void) {
    S2E9 *p = PlayerTable_GetById();
    return (s8)p->c != 0;
}

void PlayerTable_SetHitForAvgTrait(void *unused, s8 arg1) {
    struct { u8 pad[0x70]; u32 a : 12; u32 f : 1; u32 b : 19; } *p;
    s32 v = arg1;
    p = PlayerTable_GetById();
    if (v < 0) {
        v = 0;
    }
    if (v > 1) {
        v = 1;
    }
    p->f = v;
}

/* Tells whether the player gets many home runs, given his number. */
s32 PlayerTable_HasPowerHitterTrait(void) {
    return (s8)((*(u32 *)((u8 *)PlayerTable_GetById() + 0x70) >> 18) & 1) != 0;
}

void PlayerTable_SetPowerHitterTrait(void *unused, s8 arg1) {
    struct { u32 a : 13; u32 f : 1; u32 b : 18; } *p;
    s32 v = arg1;
    p = (void *)((u8 *)PlayerTable_GetById() + 0x70);
    if (v < 0) {
        v = 0;
    }
    if (v > 1) {
        v = 1;
    }
    p->f = v;
}

/* Tells whether the player is a good pinch hitter, given his number. */
s32 PlayerTable_HasPinchHitterTrait(void) {
    return (s8)((*(u32 *)((u8 *)PlayerTable_GetById() + 0x70) >> 17) & 1) != 0;
}

void PlayerTable_SetPinchHitterTrait(void *unused, s8 arg1) {
    struct { u32 a : 14; u32 f : 1; u32 b : 17; } *p;
    s32 v = arg1;
    p = (void *)((u8 *)PlayerTable_GetById() + 0x70);
    if (v < 0) {
        v = 0;
    }
    if (v > 1) {
        v = 1;
    }
    p->f = v;
}

/* Tells whether the player bats poorly with two strikes, given his number. */
s32 PlayerTable_HasTwoStrikeWeaknessTrait(void) {
    return (s8)((*(u32 *)((u8 *)PlayerTable_GetById() + 0x70) >> 16) & 1) != 0;
}

/* Tells whether the player is good against the first pitch, given his number. */
s32 PlayerTable_HasFirstPitchTrait(void) {
    return (s8)((*(u32 *)((u8 *)PlayerTable_GetById() + 0x70) >> 15) & 1) != 0;
}

void PlayerTable_SetFirstPitchTrait(void *arg0, s8 arg1) {
    s32 v = arg1;
    S2E9F *p = (S2E9F *)PlayerTable_GetById();
    if (v < 0) {
        v = 0;
    }
    if (v > 1) {
        v = 1;
    }
    p->f = v;
}

/* Tells how well the player bunts: normal, good or great, given his number. */
s8 PlayerTable_GetBuntTrait(void) {
    return (*(u32 *)((u8 *)PlayerTable_GetById() + 0x70) >> 13) & 3;
}

void PlayerTable_SetBuntTrait(void *arg0, s8 arg1) {
    struct { u8 pad[0x70]; u32 a : 17; u32 b : 2; u32 c : 13; } *p = PlayerTable_GetById();
    if (arg1 < 0) {
        arg1 = 0;
    }
    if (arg1 > 2) {
        arg1 = 2;
    }
    p->b = arg1;
}

/* Tells how the player hits when he can end the game, given his number. */
u32 PlayerTable_GetWalkOffTrait(void) {
    return ((struct { u8 pad[0x70]; u32 a : 19; u32 b : 2; u32 c : 11; } *)PlayerTable_GetById())->b;
}

/* Tells how the player hits with the bases loaded, given his number. */
u32 PlayerTable_GetBasesLoadedTrait(void) {
    return ((struct { u8 pad[0x70]; u32 a : 21; u32 b : 2; u32 c : 9; } *)PlayerTable_GetById())->b;
}

/* Tells whether the player is a smart hitter with a great swing, given his number. */
u32 PlayerTable_HasRefinedTrait(void) {
    return (s8)((struct { u8 pad[0x70]; u32 a : 23; u32 b : 1; u32 c : 8; } *)PlayerTable_GetById())->b != 0;
}

/* Tells whether the player makes pitchers nervous, given his number. */
s32 PlayerTable_HasIntimidatingHitterTrait(void) {
    return (s8)((*(u32 *)((u8 *)PlayerTable_GetById() + 0x70) >> 7) & 1) != 0;
}

void PlayerTable_SetIntimidatingHitterTrait(s32 a, s8 v) {
    struct { u32 pad : 24; u32 f : 1; u32 rest : 7; } *p;
    s32 x = v;
    p = (void *)((u8 *)PlayerTable_GetById() + 0x70);
    if (x < 0) x = 0;
    if (x > 1) x = 1;
    p->f = x;
}

/* Tells how good the player is at stealing bases, given his number. */
s8 PlayerTable_GetStealingTrait(void) {
    struct { u8 pad[0x70]; u32 a : 25; s32 b : 2; s32 c : 2; u32 d : 2; u32 e : 1; } *p = PlayerTable_GetById();
    return p->b;
}

/* Tells how good the player is at running the bases, given his number. */
s8 PlayerTable_GetBaseRunningTrait(void) {
    struct { u8 pad[0x70]; u32 a : 25; s32 b : 2; s32 c : 2; u32 d : 2; u32 e : 1; } *p = PlayerTable_GetById();
    return p->c;
}

/* Tells whether the player slides headfirst to beat a close play, given his number. */
u32 PlayerTable_HasHeadfirstSlideTrait(void) {
    struct { u8 pad[0x70]; u32 a : 25; s32 b : 2; s32 c : 2; u32 d : 2; u32 e : 1; } *p = PlayerTable_GetById();
    return p->d;
}

void PlayerTable_SetHeadfirstSlideTrait(void *arg0, u32 arg1) {
    struct { u8 pad[0x70]; u32 a : 25; s32 b : 2; s32 c : 2; u32 d : 2; u32 e : 1; } *p = PlayerTable_GetById();
    if (arg1 > 3) {
        arg1 = 3;
    }
    p->d = arg1;
}

/* Tells whether the player runs into the catcher to score, given his number. */
s32 PlayerTable_HasTackleTrait(void) {
    return (s8)(*(u32 *)((u8 *)PlayerTable_GetById() + 0x70) & 1) != 0;
}

/* Tells whether the player breaks up double plays, given his number. */
s32 PlayerTable_HasBreakupTrait(void) {
    return (s8)((struct { u8 pad[0x74]; u32 a : 1; u32 b : 31; } *)PlayerTable_GetById())->a != 0;
}

/* Tells how accurate the player's throws are, given his number. */
s8 PlayerTable_GetThrowingTrait(void) {
    return ((struct { u8 pad[0x74]; u32 a : 1; s32 b : 2; u32 c : 29; } *)PlayerTable_GetById())->b;
}

/* Tells whether the player is a top class fielder, given his number. */
s32 PlayerTable_HasGoldGloverTrait(void) {
    return (s8)((struct { u8 pad[0x74]; u32 a : 3; u32 b : 1; u32 c : 28; } *)PlayerTable_GetById())->b != 0;
}

void PlayerTable_SetGoldGloverTrait(s32 unused, s32 a) {
    struct { u8 pad[0x74]; u32 a : 3; u32 b : 1; u32 c : 28; } *p;
    s32 v = (s8)a;
    p = PlayerTable_GetById();
    if (v < 0) v = 0;
    if (v > 1) v = 1;
    p->b = v;
}

/* Tells whether the player throws low and fast from the outfield, given his number. */
s32 PlayerTable_HasLaserBeamTrait(void) {
    return (s8)((*(u32 *)((u8 *)PlayerTable_GetById() + 0x74) >> 27) & 1) != 0;
}

void PlayerTable_SetLaserBeamTrait(void *unused, s8 arg1) {
    struct { u8 pad[0x74]; u32 a : 4; u32 b : 1; u32 c : 27; } *p;
    s32 v = arg1;
    p = PlayerTable_GetById();
    if (v < 0) v = 0;
    if (v > 1) v = 1;
    p->b = v;
}

/* Tells whether the player can climb the outfield wall, given his number. */
s32 PlayerTable_HasSpiderCatchTrait(void) {
    return (s8)((struct { u8 pad[0x74]; u32 a : 5; u32 b : 1; u32 c : 26; } *)PlayerTable_GetById())->b != 0;
}

void PlayerTable_SetSpiderCatchTrait(void *unused, s8 arg1) {
    struct { u8 pad[0x74]; u32 a : 5; u32 b : 1; u32 c : 26; } *p;
    s32 v = arg1;
    p = PlayerTable_GetById();
    if (v < 0) v = 0;
    if (v > 1) v = 1;
    p->b = v;
}

/* Tells whether the player makes errors under pressure, given his number. */
s32 PlayerTable_HasErrorProneTrait(void) {
    struct { u8 pad[0x74]; u32 a : 6; u32 b : 1; u32 c : 3; u32 d : 1; u32 e : 21; } *p = PlayerTable_GetById();
    return (s8)p->b != 0;
}

/* Tells how good a catcher is at helping his pitcher, given his number. */
s8 PlayerTable_GetCatcherTrait(void) {
    struct { u8 pad[0x74]; u32 a : 6; u32 b : 1; u32 c : 3; u32 d : 1; u32 e : 21; } *p = PlayerTable_GetById();
    return p->c;
}

void PlayerTable_SetCatcherTrait(void *arg0, s8 arg1) {
    struct { u8 pad[0x74]; u32 a : 6; u32 b : 1; u32 c : 3; u32 d : 1; u32 e : 21; } *p = PlayerTable_GetById();
    if (arg1 < 0) {
        arg1 = 0;
    }
    if (arg1 > 4) {
        arg1 = 4;
    }
    p->c = arg1;
}

/* Tells whether the catcher protects the plate well, given his number. */
s32 PlayerTable_HasBlockerTrait(void) {
    struct { u8 pad[0x74]; u32 a : 6; u32 b : 1; u32 c : 3; u32 d : 1; u32 e : 21; } *p = PlayerTable_GetById();
    return (s8)p->d != 0;
}

void PlayerTable_SetBlockerTrait(void *unused, s32 v) {
    struct { u8 pad[0x74]; u32 a : 10; u32 b : 1; u32 c : 21; } *p;
    s8 x = v;
    p = PlayerTable_GetById();
    if (x < 0) x = 0;
    if (x > 1) x = 1;
    p->b = x;
}

/* Tells whether the catcher unsettles hitters with his comments, given his number. */
u32 PlayerTable_HasTrashTalkTrait(void) {
    return (s8)((struct { u8 pad[0x74]; u32 a : 11; u32 b : 1; u32 c : 20; } *)PlayerTable_GetById())->b != 0;
}

/* Tells whether the player tells balls from strikes well, given his number. */
u32 PlayerTable_HasGoodEyeTrait(void) {
    return ((struct { u8 pad[0x74]; u32 a : 28; u32 b : 1; u32 c : 3; } *)PlayerTable_GetById())->b;
}

/* Tells whether the player bunts to advance runners or never does, given his number. */
s8 PlayerTable_GetBuntTacticTrait(void) {
    return ((struct { u8 pad[0x74]; s32 a : 16; s32 b : 2; s32 c : 14; } *)PlayerTable_GetById())->b;
}

/* Tells whether the player often swings for power or for contact, given his number. */
s8 PlayerTable_GetSwingTrait(void) {
    return ((struct { u8 pad[0x74]; s32 a : 18; s32 b : 2; s32 c : 12; } *)PlayerTable_GetById())->b;
}

/* Tells whether the player swings from the first pitch or waits for his pitch, given his number. */
s8 PlayerTable_GetPatienceTrait(void) {
    return ((struct { u8 pad[0x74]; u32 a : 20; s32 b : 2; u32 c : 10; } *)PlayerTable_GetById())->b;
}

/* Tells whether the player steals often or seldom, given his number. */
s8 PlayerTable_GetStealTacticTrait(void) {
    return ((struct { u8 pad[0x74]; u32 a : 22; s32 b : 2; u32 c : 8; } *)PlayerTable_GetById())->b;
}

/* Tells whether the player runs the bases aggressively, given his number. */
s8 PlayerTable_HasAggressiveRunningTrait(void) {
    return ((struct { u8 pad[0x74]; u32 a : 24; s32 b : 2; u32 c : 6; } *)PlayerTable_GetById())->b;
}

/* Tells whether the player fields aggressively, given his number. */
s8 PlayerTable_HasAggressiveFieldingTrait(void) {
    return ((struct { u8 pad[0x74]; u32 a : 26; s32 b : 2; u32 c : 4; } *)PlayerTable_GetById())->b;
}

/* Tells whether a player who does not pitch is a favourite of the fans, given his number. */
s32 PlayerTable_HasPopularBatterTrait(void) {
    return (s8)((struct { u8 pad[0x74]; u32 a : 15; u32 b : 1; u32 c : 16; } *)PlayerTable_GetById())->b != 0;
}

u32 PlayerTable_GetPitchSpeed(void) {
    return ((struct { u8 pad[0x78]; u32 a : 6; u32 b : 8; u32 c : 18; } *)PlayerTable_GetById())->b;
}

/* Sets how fast a pitcher throws, by his number. */
void PlayerTable_SetPitchSpeed(void *arg0, u32 arg1) {
    struct { u8 pad[0x78]; u32 a : 6; u32 b : 8; u32 c : 18; } *p = PlayerTable_GetById();
    if (arg1 < 0x50) {
        arg1 = 0x50;
    }
    if ((u8)arg1 > 0xAA) {
        arg1 = 0xAA;
    }
    p->b = arg1;
}

u8 PlayerTable_GetControl(void) {
    return ((struct { u8 pad[0x78]; u32 a : 14; u32 b : 8; u32 c : 8; s32 d : 2; } *)PlayerTable_GetById())->b;
}

void PlayerTable_SetControl(u32 arg0, u32 arg1) {
    ((struct { u8 pad[0x78]; u32 a : 14; u32 b : 8; u32 c : 8; s32 d : 2; } *)PlayerTable_GetById())->b = arg1;
}

u32 PlayerTable_GetStamina(void) {
    return ((struct { u8 pad[0x78]; u32 a : 22; u32 b : 8; u32 c : 2; } *)PlayerTable_GetById())->b;
}

void PlayerTable_SetStamina(u32 arg0, u32 arg1) {
    ((struct { u8 pad[0x78]; u32 a : 14; u32 b : 8; u32 c : 8; s32 d : 2; } *)PlayerTable_GetById())->c = arg1;
}

/* Tells how fast the pitcher recovers from being tired, given his number. */
s8 PlayerTable_GetRecoveryTrait(void) {
    return ((struct { u8 pad[0x78]; u32 a : 14; u32 b : 8; u32 c : 8; s32 d : 2; } *)PlayerTable_GetById())->d;
}

/* Tells how much the condition changes what the pitcher does, given his number. */
s8 PlayerTable_GetPitcherConsistencyTrait(void) {
    return ((struct { u8 pad[0x7C]; s32 a : 2; s32 b : 2; u32 c : 28; } *)PlayerTable_GetById())->a;
}

/* Tells whether a pitcher throws a heavy ball, hard to hit far, or a light one, given his number. */
s8 PlayerTable_GetHeavyBallTrait(void) {
    return ((struct { u8 pad[0x7C]; s32 a : 2; s32 b : 2; u32 c : 28; } *)PlayerTable_GetById())->b;
}

void PlayerTable_SetHeavyBallTrait(void *arg0, s8 arg1) {
    struct { u8 pad[0x7C]; s32 a : 2; s32 b : 2; u32 c : 28; } *p = PlayerTable_GetById();
    if (arg1 < -1) {
        arg1 = -1;
    }
    if (arg1 > 1) {
        arg1 = 1;
    }
    p->b = arg1;
}

/* Tells whether a badly thrown pitch tends to miss the middle or go right there, given his number. */
s8 PlayerTable_GetSafePitchTrait(void) {
    return ((struct { u8 pad[0x7C]; u32 a : 4; s32 b : 2; u32 c : 26; } *)PlayerTable_GetById())->b;
}

void PlayerTable_SetSafePitchTrait(void *arg0, s8 arg1) {
    struct { u8 pad[0x7C]; u32 a : 4; s32 b : 2; u32 c : 26; } *p = PlayerTable_GetById();
    if (arg1 < -1) {
        arg1 = -1;
    }
    if (arg1 > 1) {
        arg1 = 1;
    }
    p->b = arg1;
}

/* Tells how much spin the pitcher's breaking balls have, given his number. */
s8 PlayerTable_GetBreakingSpinTrait(void) {
    return ((struct { u8 pad[0x7C]; u32 a : 6; s32 b : 2; u32 c : 24; } *)PlayerTable_GetById())->b;
}

/* Tells how much life the pitcher's fastball has, given his number. */
s8 PlayerTable_GetFastballLifeTrait(void) {
    return ((struct { u8 pad[0x7C]; u32 a : 8; s32 b : 2; u32 c : 22; } *)PlayerTable_GetById())->b;
}

/* Tells whether the pitcher's ball spins like a gyroscope, given his number. */
s32 PlayerTable_HasGyroballTrait(void) {
    return (s8)((struct { u8 pad[0x7C]; u32 a : 10; u32 b : 1; u32 c : 21; } *)PlayerTable_GetById())->b != 0;
}

void PlayerTable_SetGyroballTrait(void *unused, s8 arg1) {
    struct { u8 pad[0x7C]; u32 a : 10; u32 b : 1; u32 c : 21; } *p;
    s32 v = arg1;
    p = PlayerTable_GetById();
    if (v < 0) v = 0;
    if (v > 1) v = 1;
    p->b = v;
}

/* Tells whether the pitcher's fastball sometimes turns inside or outside, given his number. */
s32 PlayerTable_HasNaturalCutTrait(void) {
    return (s8)((*(u32 *)((u8 *)PlayerTable_GetById() + 0x7C) >> 20) & 1) != 0;
}

/* Tells how the pitcher does with runners in scoring position, given his number. */
s8 PlayerTable_GetPinchPitchingTrait(void) {
    return ((struct { u8 pad[0x7C]; u32 a : 12; s32 b : 2; u32 c : 18; } *)PlayerTable_GetById())->b;
}

/* Tells how the player pitches after giving up a hit, given his number. */
s8 PlayerTable_GetAfterHitTrait(void) {
    return ((struct { u8 pad[0x7C]; u32 a : 14; s32 b : 2; u32 c : 16; } *)PlayerTable_GetById())->b;
}

/* Tells whether the pitcher tends to win or to lose games by luck, given his number. */
s8 PlayerTable_GetLuckTrait(void) {
    return ((struct { u8 pad[0x7C]; u32 a : 16; s32 b : 2; u32 c : 14; } *)PlayerTable_GetById())->b;
}

/* Tells how quick the pitcher delivers with runners on, given his number. */
s8 PlayerTable_GetQuickReleaseTrait(void) {
    return ((struct { u8 pad[0x7C]; u32 a : 18; s32 b : 2; u32 c : 12; } *)PlayerTable_GetById())->b;
}

void PlayerTable_SetQuickReleaseTrait(void *arg0, s8 arg1) {
    struct { u8 pad[0x7C]; u32 a : 18; s32 b : 2; u32 c : 12; } *p = PlayerTable_GetById();
    if (arg1 < -1) {
        arg1 = -1;
    }
    if (arg1 > 1) {
        arg1 = 1;
    }
    p->b = arg1;
}

/* Tells how the pitcher does against left-handed batters, given his number. */
s8 PlayerTable_GetVersusLeftyBatterTrait(void) {
    return ((struct { u8 pad[0x7C]; u32 a : 20; s32 b : 2; u32 c : 10; } *)PlayerTable_GetById())->b;
}

/* Tells whether the pitcher does badly with runners on base, given his number. */
s32 PlayerTable_HasPoorSetPositionTrait(void) {
    return (s8)((struct { u8 pad[0x7C]; u32 a : 22; u32 b : 1; u32 c : 9; } *)PlayerTable_GetById())->b != 0;
}

/* Tells whether a pitcher is good at throwing to the bases, given his number. */
s32 PlayerTable_HasPickoffTrait(void) {
    return (s8)((*(u32 *)((u8 *)PlayerTable_GetById() + 0x7C) >> 8) & 1) != 0;
}

void PlayerTable_SetPickoffTrait(void *unused, s8 arg1) {
    struct { u8 pad[0x7C]; u32 a : 23; u32 b : 1; u32 c : 8; } *p;
    s32 v = arg1;
    p = PlayerTable_GetById();
    if (v < 0) {
        v = 0;
    }
    if (v > 1) {
        v = 1;
    }
    p->b = v;
}

/* Tells whether the pitcher's motion hides what he throws, given his number. */
s32 PlayerTable_HasSameDeliveryTrait(void) {
    return (s8)((struct { u8 pad[0x7C]; u32 a : 24; u32 b : 1; u32 c : 7; } *)PlayerTable_GetById())->b != 0;
}

void PlayerTable_SetSameDeliveryTrait(void *unused, s8 arg1) {
    struct { u8 pad[0x7C]; u32 a : 24; u32 b : 1; u32 c : 7; } *p;
    s32 v = arg1;
    p = PlayerTable_GetById();
    if (v < 0) {
        v = 0;
    }
    if (v > 1) {
        v = 1;
    }
    p->b = v;
}

/* Tells whether the pitcher controls low pitches well, given his number. */
s32 PlayerTable_HasLowPitchTrait(void) {
    return (s8)((*(u32 *)((u8 *)PlayerTable_GetById() + 0x7C) >> 6) & 1) != 0;
}

/* Tells whether the pitcher does well with two strikes, given his number. */
s32 PlayerTable_HasDrKTrait(void) {
    return (s8)((*(u32 *)((u8 *)PlayerTable_GetById() + 0x7C) >> 5) & 1) != 0;
}

void PlayerTable_SetDrKTrait(void *unused, s8 arg1) {
    struct { u32 a : 26; u32 f : 1; u32 b : 5; } *p;
    s32 v = arg1;
    p = (void *)((u8 *)PlayerTable_GetById() + 0x7C);
    if (v < 0) {
        v = 0;
    }
    if (v > 1) {
        v = 1;
    }
    p->f = v;
}

/* Tells whether the pitcher walks many batters, given his number. */
s32 PlayerTable_HasWildTrait(void) {
    return (s8)((*(u32 *)((u8 *)PlayerTable_GetById() + 0x7C) >> 4) & 1) != 0;
}

/* Tells whether the pitcher relaxes too much against weak batters, given his number. */
s32 PlayerTable_HasCarelessTrait(void) {
    return (s8)((*(u32 *)((u8 *)PlayerTable_GetById() + 0x7C) >> 3) & 1) != 0;
}

/* Tells whether the player shows no tiredness or feelings, given his number. */
s32 PlayerTable_HasPokerFaceTrait(void) {
    return (s8)((*(u32 *)((u8 *)PlayerTable_GetById() + 0x7C) >> 2) & 1) != 0;
}

/* Tells whether the pitcher makes batters nervous, given his number. */
s32 PlayerTable_HasIntimidatingPitcherTrait(void) {
    return (s8)((*(u32 *)((u8 *)PlayerTable_GetById() + 0x7C) >> 1) & 1) != 0;
}

void PlayerTable_SetIntimidatingPitcherTrait(void *unused, s8 arg1) {
    struct { u32 a : 30; u32 f : 1; u32 b : 1; } *p;
    s32 v = arg1;
    p = (void *)((u8 *)PlayerTable_GetById() + 0x7C);
    if (v < 0) {
        v = 0;
    }
    if (v > 1) {
        v = 1;
    }
    p->f = v;
}

/* Tells whether the player pitches full of fighting spirit, given his number. */
s32 PlayerTable_HasBattlerTrait(void) {
    return (s8)(*(u32 *)((u8 *)PlayerTable_GetById() + 0x7C) & 1) != 0;
}

void PlayerTable_SetBattlerTrait(void *unused, s8 arg1) {
    struct { u32 a : 31; u32 f : 1; } *p;
    s32 v = arg1;
    p = (void *)((u8 *)PlayerTable_GetById() + 0x7C);
    if (v < 0) {
        v = 0;
    }
    if (v > 1) {
        v = 1;
    }
    p->f = v;
}

/* Tells whether the player loses his cool when he is hit, given his number. */
s32 PlayerTable_HasShortTemperTrait(void) {
    return (s8)((struct { u8 pad[0x80]; u32 a : 1; u32 b : 31; } *)PlayerTable_GetById())->a != 0;
}

/* Tells whether the pitcher is slow at getting going, given his number. */
s32 PlayerTable_HasSlowStarterTrait(void) {
    return (s8)((*(u32 *)((u8 *)PlayerTable_GetById() + 0x80) >> 30) & 1) != 0;
}

/* Tells whether the pitcher does well in the late innings, given his number. */
s32 PlayerTable_HasStrongFinisherTrait(void) {
    return (s8)((*(u32 *)((u8 *)PlayerTable_GetById() + 0x80) >> 29) & 1) != 0;
}

void PlayerTable_SetStrongFinisherTrait(void *unused, s8 arg1) {
    struct { u32 a : 2; u32 f : 1; u32 b : 29; } *p;
    s32 v = arg1;
    p = (void *)((u8 *)PlayerTable_GetById() + 0x80);
    if (v < 0) {
        v = 0;
    }
    if (v > 1) {
        v = 1;
    }
    p->f = v;
}

/* Tells whether the pitcher does badly when closing out a game, given his number. */
s32 PlayerTable_HasPoorCloserTrait(void) {
    return (s8)((*(u32 *)((u8 *)PlayerTable_GetById() + 0x80) >> 28) & 1) != 0;
}

/* Tells whether the pitcher fields well the balls hit back to him, given his number. */
s32 PlayerTable_HasReflexesTrait(void) {
    return (s8)((*(u32 *)((u8 *)PlayerTable_GetById() + 0x80) >> 27) & 1) != 0;
}

void PlayerTable_SetReflexesTrait(void *unused, s8 arg1) {
    struct { u32 a : 4; u32 f : 1; u32 b : 27; } *p;
    s32 v = arg1;
    p = (void *)((u8 *)PlayerTable_GetById() + 0x80);
    if (v < 0) {
        v = 0;
    }
    if (v > 1) {
        v = 1;
    }
    p->f = v;
}

/* Tells whether the pitcher throws mostly fastballs or mostly breaking balls, given his number. */
s8 PlayerTable_GetPitchMixTrait(void) {
    return ((struct { u8 pad[0x80]; u32 a : 7; s32 b : 2; u32 c : 23; } *)PlayerTable_GetById())->b;
}

/* Tells whether the pitcher works at a quick tempo, given his number. */
s32 PlayerTable_HasQuickTempoTrait(void) {
    return (s8)((*(u32 *)((u8 *)PlayerTable_GetById() + 0x80) >> 25) & 1) != 0;
}

/* Tells whether the pitcher is a favourite of the fans, given his number. */
s32 PlayerTable_HasPopularPitcherTrait(void) {
    return (s8)((*(u32 *)((u8 *)PlayerTable_GetById() + 0x80) >> 26) & 1) != 0;
}

/* Tells whether the player often pulls the ball, given his number. */
u32 PlayerTable_HasPullHitterTrait(void) {
    return *(u32 *)((u8 *)PlayerTable_GetById() + 0x74) & 1;
}

/* Tells whether the player is good at catching barehanded, given his number. */
u32 PlayerTable_HasBarehandTrait(void) {
    return ((struct { u8 pad[0x74]; u32 a : 29; u32 b : 1; u32 c : 2; } *)PlayerTable_GetById())->b;
}

/* Tells whether the player turns double plays easily, given his number. */
u32 PlayerTable_HasPivotManTrait(void) {
    return (*(u32 *)((u8 *)PlayerTable_GetById() + 0x74) >> 1) & 1;
}

/* Tells whether the player is better or worse in day games, given his number. */
s32 PlayerTable_GetDayGameTrait(void) {
    return ((struct { u8 pad[0x78]; s32 a : 2; u32 b : 30; } *)PlayerTable_GetById())->a;
}

/* Tells whether the player is better or worse in night games, given his number. */
s32 PlayerTable_GetNightGameTrait(void) {
    return ((struct { u8 pad[0x78]; u32 a : 4; s32 b : 2; u32 c : 26; } *)PlayerTable_GetById())->b;
}

/* Tells whether the player is better or worse in the rain, given his number. */
s32 PlayerTable_GetRainTrait(void) {
    return ((struct { u8 pad[0x78]; u32 a : 2; s32 b : 2; u32 c : 28; } *)PlayerTable_GetById())->b;
}

void *Roster_GetTeamSlot(u32 arg0, u32 arg1);
s32 Roster_GetTeamPlayerIdAt(u8 arg0, s16 arg1);
u32 PlayerTable_GetProYears(void) {
    return ((struct { u8 pad[0x84]; u32 a : 9; u32 b : 6; u32 c : 17; } *)PlayerTable_GetById())->b;
}

s32 Roster_CountTeamPlayers(u8 arg0) {
    s32 n = lbl_1_bss_11F00;
    s32 count;
    s16 i;
    if (arg0 == 0) {
        n = lbl_1_bss_11F04[0];
    }
    count = 0;
    for (i = 0; i < n; i++) {
        if ((u16)Roster_GetTeamPlayerIdAt(arg0, i) != 0) {
            count++;
        }
    }
    return count;
}

s32 Roster_GetTeamPlayerIdAt(u8 arg0, s16 arg1) {
    return *(u16 *)Roster_GetTeamSlot(arg0, arg1);
}

/* Looks for a player's number among the slots of a team or of the free agents. */
s16 Roster_FindSlotById(u8 arg0, u16 arg1) {
    s16 i;
    if (arg0 != 0) {
        for (i = 0; i < lbl_1_bss_11F00; i++) {
            if (arg1 == *(u16 *)Roster_GetTeamSlot(arg0, i)) {
                return i;
            }
        }
    } else {
        for (i = 0; i < (s32)lbl_1_bss_11F04[0]; i++) {
            if (arg1 == *(u16 *)Roster_GetTeamSlot(arg0, i)) {
                return i;
            }
        }
    }
    return -1;
}

extern void *lbl_1_data_74038[];
int DisplayStyleMenu_Create(void *, u8);
void *DisplayStyleMenu_GetHelpText(s32 arg0) {
    return lbl_1_data_74038[arg0];
}

void *DisplayStyleMenu_NewForSave(void *arg0) {
    void *p = Memory_New(0x3680);
    if (p != 0) {
        p = (void *)DisplayStyleMenu_Create(p, 1);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    return p;
}

void *DisplayStyleMenu_NewForMatch(void *arg0) {
    void *p = Memory_New(0x3680);
    if (p != 0) {
        p = (void *)DisplayStyleMenu_Create(p, 0);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    return p;
}

extern const u8 lbl_1_rodata_258A0[408];
extern const u8 lbl_1_rodata_25A38[416];
extern const u8 lbl_1_rodata_25BD8[80];
extern const u8 lbl_1_rodata_25C28[48];
extern const u8 lbl_1_rodata_25C58[116];
extern const u8 lbl_1_rodata_25CCC[108];
extern const u8 lbl_1_rodata_25D38[144];
extern const u8 lbl_1_rodata_25DC8[96];
extern const u8 lbl_1_rodata_25E28[56];
extern const u8 lbl_1_rodata_25E60[8];
const f32 lbl_1_rodata_25898[2] = { 100.0f, 0.0f };
const u8 lbl_1_rodata_258A0[408] = {
    0, 222, 1, 10, 1, 16, 1, 9, 1, 15, 0, 0, 1, 18, 1, 4, 1, 7, 1, 7, 0, 0, 0, 253, 1, 0, 0, 0, 0, 255, 1, 4, 1, 14,
    1, 11, 1, 7, 0, 252, 1, 20, 1, 0, 0, 255, 0, 0, 1, 4, 1, 9, 0, 0, 0, 238, 0, 221, 0, 234, 0, 0, 1, 10, 1, 13, 0,
    255, 1, 0, 1, 13, 31, 254, 0, 221, 0, 252, 1, 7, 1, 7, 0, 0, 1, 14, 1, 11, 1, 0, 1, 0, 0, 255, 0, 0, 1, 18, 1,
    4, 1, 7, 1, 7, 0, 0, 0, 253, 1, 0, 0, 0, 0, 255, 1, 4, 1, 14, 1, 11, 1, 7, 0, 252, 1, 20, 1, 0, 0, 255, 0, 0, 1,
    4, 1, 9, 0, 0, 1, 6, 1, 4, 1, 7, 1, 10, 1, 8, 1, 0, 1, 15, 1, 0, 1, 13, 1, 14, 0, 0, 1, 11, 1, 0, 1, 13, 0, 0,
    1, 3, 1, 10, 1, 16, 1, 13, 31, 254, 0, 225, 1, 4, 1, 0, 1, 7, 0, 255, 1, 4, 1, 9, 1, 2, 0, 0, 1, 11, 1, 10, 1,
    14, 1, 4, 1, 15, 1, 4, 1, 10, 1, 9, 1, 14, 0, 0, 1, 18, 1, 4, 1, 7, 1, 7, 0, 0, 0, 253, 1, 0, 0, 0, 0, 255, 1,
    4, 1, 14, 1, 11, 1, 7, 0, 252, 1, 20, 1, 0, 0, 255, 0, 0, 1, 4, 1, 9, 0, 0, 0, 229, 0, 252, 1, 11, 0, 252, 1, 9,
    1, 0, 1, 14, 1, 0, 31, 254, 0, 235, 1, 4, 1, 15, 0, 254, 1, 3, 1, 0, 1, 13, 0, 0, 1, 13, 1, 10, 1, 7, 1, 0, 1,
    14, 0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 1, 2, 0, 252, 1, 8, 1, 0, 0, 0, 1, 11, 1, 13, 1, 10, 1, 2, 1, 13, 1, 0, 1,
    14, 1, 14, 0, 0, 1, 8, 1, 0, 1, 14, 1, 14, 0, 252, 1, 2, 1, 0, 1, 14, 31, 254, 1, 18, 1, 4, 1, 7, 1, 7, 0, 0, 0,
    253, 1, 0, 0, 0, 0, 229, 0, 252, 1, 11, 0, 252, 1, 9, 1, 0, 1, 14, 1, 0, 0, 29, 1, 14, 1, 15, 1, 20, 1, 7, 1, 0,
    0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_25A38[416] = {
    0, 239, 1, 3, 1, 0, 0, 0, 0, 254, 1, 10, 1, 16, 1, 9, 1, 15, 0, 0, 1, 18, 1, 4, 1, 7, 1, 7, 0, 0, 0, 253, 1, 0,
    0, 0, 0, 255, 1, 4, 1, 14, 1, 11, 1, 7, 0, 252, 1, 20, 1, 0, 0, 255, 0, 0, 1, 4, 1, 9, 0, 0, 0, 221, 0, 238, 0,
    234, 0, 0, 1, 10, 1, 13, 0, 255, 1, 0, 1, 13, 31, 254, 0, 221, 0, 252, 1, 7, 1, 7, 0, 0, 1, 14, 1, 11, 1, 0, 1,
    0, 0, 255, 0, 0, 1, 18, 1, 4, 1, 7, 1, 7, 0, 0, 0, 253, 1, 0, 0, 0, 0, 255, 1, 4, 1, 14, 1, 11, 1, 7, 0, 252, 1,
    20, 1, 0, 0, 255, 0, 0, 1, 4, 1, 9, 0, 0, 1, 8, 1, 4, 1, 7, 1, 0, 1, 14, 0, 0, 1, 11, 1, 0, 1, 13, 0, 0, 1, 3,
    1, 10, 1, 16, 1, 13, 31, 254, 0, 225, 1, 4, 1, 0, 1, 7, 0, 255, 1, 4, 1, 9, 1, 2, 0, 0, 1, 11, 1, 10, 1, 14, 1,
    4, 1, 15, 1, 4, 1, 10, 1, 9, 1, 14, 0, 0, 1, 18, 1, 4, 1, 7, 1, 7, 0, 0, 0, 253, 1, 0, 0, 0, 0, 255, 1, 4, 1,
    14, 1, 11, 1, 7, 0, 252, 1, 20, 1, 0, 0, 255, 0, 0, 1, 4, 1, 9, 0, 0, 0, 224, 1, 9, 1, 2, 1, 7, 1, 4, 1, 14, 1,
    3, 31, 254, 0, 235, 1, 4, 1, 15, 0, 254, 1, 3, 1, 0, 1, 13, 0, 0, 1, 13, 1, 10, 1, 7, 1, 0, 1, 14, 0, 0, 0, 252,
    1, 9, 0, 255, 0, 0, 1, 2, 0, 252, 1, 8, 1, 0, 0, 0, 1, 11, 1, 13, 1, 10, 1, 2, 1, 13, 1, 0, 1, 14, 1, 14, 0, 0,
    1, 8, 1, 0, 1, 14, 1, 14, 0, 252, 1, 2, 1, 0, 1, 14, 0, 4, 31, 254, 1, 18, 1, 4, 1, 7, 1, 7, 0, 0, 0, 253, 1, 0,
    0, 0, 0, 232, 0, 252, 1, 5, 1, 10, 1, 13, 0, 0, 0, 231, 1, 0, 0, 252, 1, 2, 1, 16, 1, 0, 0, 29, 1, 14, 1, 15, 1,
    20, 1, 7, 1, 0, 255, 255, 0, 0, 0, 0, 0, 0
};
const u8 lbl_1_rodata_25BD8[80] = {
    0, 238, 1, 7, 1, 4, 1, 2, 1, 3, 1, 15, 1, 7, 1, 20, 0, 0, 1, 18, 1, 4, 0, 255, 1, 0, 1, 13, 0, 0, 0, 252, 1, 9,
    1, 2, 1, 7, 1, 0, 0, 0, 1, 15, 1, 3, 0, 252, 1, 9, 0, 0, 0, 254, 1, 7, 0, 252, 1, 14, 1, 14, 1, 4, 0, 254, 0, 0,
    1, 17, 1, 4, 1, 0, 1, 18, 0, 4, 255, 255
};
const u8 lbl_1_rodata_25C28[48] = {
    0, 238, 1, 15, 0, 252, 1, 9, 0, 255, 0, 252, 1, 13, 0, 255, 0, 0, 0, 254, 0, 252, 1, 8, 1, 0, 1, 13, 0, 252, 0,
    0, 0, 252, 1, 9, 1, 2, 1, 7, 1, 0, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_25C58[116] = {
    0, 242, 1, 4, 0, 255, 1, 0, 1, 14, 1, 15, 0, 0, 0, 254, 0, 252, 1, 8, 1, 0, 1, 13, 0, 252, 0, 0, 0, 252, 1, 9,
    1, 2, 1, 7, 1, 0, 0, 0, 1, 18, 1, 4, 1, 15, 1, 3, 0, 0, 0, 252, 0, 0, 1, 2, 1, 10, 1, 10, 0, 255, 0, 0, 1, 17,
    1, 4, 1, 0, 1, 18, 31, 254, 1, 10, 1, 1, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 0, 1, 9, 1, 15, 1, 4, 1, 13, 1, 0, 0,
    0, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 0, 4, 255, 255
};
const u8 lbl_1_rodata_25CCC[108] = {
    0, 242, 1, 3, 1, 0, 1, 9, 0, 0, 1, 11, 1, 4, 1, 15, 0, 254, 1, 3, 1, 4, 1, 9, 1, 2, 0, 3, 0, 0, 1, 17, 1, 4, 1,
    0, 1, 18, 0, 0, 0, 252, 0, 254, 1, 15, 1, 4, 1, 10, 1, 9, 0, 0, 1, 1, 1, 13, 1, 10, 1, 8, 0, 0, 0, 253, 0, 252,
    1, 15, 1, 15, 1, 0, 1, 13, 0, 38, 1, 14, 31, 254, 1, 11, 1, 0, 1, 13, 1, 14, 1, 11, 1, 0, 0, 254, 1, 15, 1, 4,
    1, 17, 1, 0, 0, 4, 255, 255
};
const u8 lbl_1_rodata_25D38[144] = {
    0, 242, 1, 3, 1, 0, 1, 9, 0, 0, 1, 11, 1, 4, 1, 15, 0, 254, 1, 3, 1, 4, 1, 9, 1, 2, 0, 3, 0, 0, 1, 17, 1, 4, 1,
    0, 1, 18, 0, 0, 0, 252, 0, 254, 1, 15, 1, 4, 1, 10, 1, 9, 0, 0, 1, 1, 1, 13, 1, 10, 1, 8, 0, 0, 1, 11, 1, 4, 1,
    15, 0, 254, 1, 3, 1, 0, 1, 13, 0, 38, 1, 14, 0, 0, 1, 11, 1, 0, 1, 13, 1, 14, 1, 11, 1, 0, 0, 254, 1, 15, 1, 4,
    1, 17, 1, 0, 0, 4, 31, 254, 0, 41, 0, 204, 0, 235, 0, 0, 0, 241, 0, 238, 0, 0, 0, 222, 0, 235, 0, 240, 0, 0, 1,
    10, 1, 9, 1, 7, 1, 20, 0, 42, 255, 255
};
const u8 lbl_1_rodata_25DC8[96] = {
    0, 222, 0, 252, 1, 8, 1, 0, 1, 13, 0, 252, 0, 0, 1, 1, 1, 10, 1, 7, 1, 7, 1, 10, 1, 18, 1, 14, 0, 0, 0, 253, 0,
    252, 1, 15, 1, 15, 1, 0, 0, 255, 0, 0, 0, 253, 0, 252, 1, 7, 1, 7, 0, 0, 1, 16, 1, 9, 1, 15, 1, 4, 1, 7, 0, 0,
    1, 4, 1, 15, 0, 0, 1, 4, 1, 14, 0, 0, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 1, 0, 0, 255, 0, 4, 255, 255
};
const u8 lbl_1_rodata_25E28[56] = {
    0, 240, 1, 14, 1, 0, 1, 14, 0, 0, 1, 14, 1, 15, 0, 252, 1, 9, 0, 255, 0, 252, 1, 13, 0, 255, 0, 0, 0, 254, 0,
    252, 1, 8, 1, 0, 1, 13, 0, 252, 0, 0, 0, 252, 1, 9, 1, 2, 1, 7, 1, 0, 0, 4, 255, 255
};
const u8 lbl_1_rodata_25E60[8] = { 0, 0, 255, 255, 0, 0, 0, 0 };
void * lbl_1_data_74038[10] = {
    (void *)&lbl_1_rodata_258A0, (void *)&lbl_1_rodata_25A38, (void *)&lbl_1_rodata_25BD8,
    (void *)&lbl_1_rodata_25C28, (void *)&lbl_1_rodata_25C58, (void *)&lbl_1_rodata_25CCC,
    (void *)&lbl_1_rodata_25D38, (void *)&lbl_1_rodata_25DC8, (void *)&lbl_1_rodata_25E28,
    (void *)&lbl_1_rodata_25E60
};
u32 gap_05_00011EC4_bss;
S2E8C38 * gMyDataSession;
