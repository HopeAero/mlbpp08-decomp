/* Lineup. Code from 0x311E90 to 0x3146B4 of ovl_main. */
#include "common.h"
#include "game/match/match_state.h"
#include "game/types.h"
#include "engine/memory.h"
#include "engine/gfx/random.h"
#include "game/roster/player_card.h"
#include "game/system/mode_checks_and_memory.h"
const u8 lbl_1_rodata_25FC8[10] = { 2, 8, 6, 4, 5, 9, 7, 3, 10, 1 };
const u8 lbl_1_rodata_25FD4[9] = { 3, 4, 1, 5, 2, 6, 7, 8, 9 };
const u8 lbl_1_rodata_25FE0[8] = { 0, 1, 2, 3, 6, 7, 8, 10 };
const u8 lbl_1_rodata_25FE8[110] = {
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 10, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 10, 5, 2, 2, 2, 1, 1, 1, 8,
    0, 0, 2, 10, 3, 3, 3, 1, 1, 1, 9,
    0, 0, 1, 5, 10, 5, 5, 1, 1, 1, 8,
    0, 0, 1, 5, 5, 10, 5, 1, 1, 1, 8,
    0, 0, 1, 5, 5, 5, 10, 1, 1, 1, 8,
    0, 0, 1, 1, 1, 1, 1, 10, 6, 6, 8,
    0, 0, 1, 1, 1, 1, 1, 6, 10, 6, 8,
    0, 0, 1, 1, 1, 1, 1, 5, 5, 10, 8
};
const u8 lbl_1_rodata_26058[100] = {
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 1, 2, 3,
    10, 10, 10, 10, 10, 10, 10, 10, 10, 10,
    10, 10, 10, 10, 10, 10, 10, 10, 10, 10,
    10, 10, 10, 10, 10, 10, 10, 10, 10, 10,
    10, 10, 10, 10, 10, 10, 10, 10, 10, 10,
    10, 10, 10, 10, 10, 10, 10, 10, 10, 10,
    10, 10, 10, 10, 10, 10, 10, 10, 10, 10,
    10, 10, 10, 10, 10, 10, 10, 10, 10, 10,
    10, 10, 10, 10, 10, 10, 10, 10, 10, 10
};
const u8 lbl_1_rodata_260BC[2] = { 0, 1 };
const u8 lbl_1_rodata_260C0[6] = { 1, 2, 2, 3, 3, 4 };
const u8 lbl_1_rodata_260C8[6] = { 1, 2, 2, 3, 3, 4 };
const u8 lbl_1_rodata_260D0[2] = { 0, 1 };
const u8 lbl_1_rodata_260D4[9] = { 140, 120, 100, 80, 60, 20, 10, 20, 0 };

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
inline u8 *VObj2F4F00_call20(VObj2F4F00 *self) { return self->v20(); }
#pragma cplusplus reset
extern void *lbl_1_data_125330[];
#pragma cplusplus on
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
typedef struct Entry3125F4 { u8 b0, b1, b2, b3, b4, b5; } Entry3125F4;
typedef struct Slot3125F4 { u8 pad0[3]; u8 unk3; u8 unk4; u8 pad5[7]; u8 *unkC; u8 pad10[0x14]; u32 f0 : 2; u32 f2 : 1; u32 f3 : 1; u32 f4 : 4; u32 f8 : 1; u32 f9 : 4; u32 f13 : 1; u32 f14 : 4; u32 f18 : 1; u32 f19 : 8; u32 f27 : 1; u32 f28 : 4; u8 pad28[4]; } Slot3125F4;
extern void *lbl_1_data_125360[];
s32 Lineup_CalcFielderRating(u32 arg0, u8 *arg1, s32 arg2);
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
extern MatchState *gMatch;
extern s8 Traits_HasSprayHitter(u8 *);
extern s8 Traits_HasOppositeField(u8 *);
extern s8 Traits_HasBackToBack(u8 *);
extern s8 Traits_HasHotHitter(u8 *);
static inline s32 Ovl210Ok(void) {
    if (Traits_HasSprayHitter((u8 *)((Player *)gMatch->batter.who)->traits) != 0 && gMatch->batter.form < 4) {
        return 1;
    }
    return 0;
}
static inline s32 Ovl1E8Ok(void) {
    if (Traits_HasOppositeField((u8 *)((Player *)gMatch->batter.who)->traits) != 0 && gMatch->batter.form < 4) {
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
inline s32 V2F4FCC_call20(V2F4FCC *self) { return self->v20(); }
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

extern s8 Traits_HasToughOut(u8 *);

extern s8 Traits_HasPowerHitter(u8 *);

extern s8 Traits_HasHitForAvg(void *);
extern s8 Traits_GetSwing(void *);
extern s32 Traits_HasPullHitter(void *);

extern s8 Traits_HasTwoStrikeWeakness(u8 *);

#pragma optimization_level reset

extern s32 Lineup_FindBestStarter(u8 *, s32, u32, u8, u8 *);

#pragma push
#pragma optimize_for_size on

#pragma pop

#pragma function_align 4

#pragma function_align reset

/* Moves a player's form one step by chance, by how he does in day games, night games and rain. */
void Lineup_AdjustCondition(Slot3125F4 *arg0) {
    if (arg0->unk3 < 5 && !arg0->f18) {
        u8 *p = arg0->unkC;
        s32 a = Traits_GetDayGame(p + 0x7C);
        s32 b = Traits_GetNightGame(p + 0x7C);
        s32 n = Traits_GetRain(p + 0x7C) + (b + a);
        if (n > 0) {
            if (arg0->unk3 != 0 && Rand_Range(100) < n * 20) {
                arg0->unk3--;
                arg0->unk4--;
            }
        } else if (n < 0) {
            if (arg0->unk3 < 4 && Rand_Range(100) < -n * 20) {
                arg0->unk3++;
                arg0->unk4++;
            }
        }
    }
}

#pragma use_lmw_stmw on

/* Gives a form to some players of a team taken at random. */
void Lineup_GiveCondition(u8 *arg0, u8 *arg1, u32 arg2, u32 arg3, s32 arg4) {
    u8 *p;
    u32 i;
    while (arg4 != 0) {
        u32 r = Random_GetRange(0, arg2);
        for (i = 0; i < arg2; i++) {
            p = arg1 + arg0[((i + r) % arg2) * 6 + 1] * 0x2C;
            if (p[3] == 9) {
                continue;
            }
            if ((*(u32 *)(p + 0x24) >> 13) & 1) {
                if (((*(u32 *)(p + 0x24) >> 14) & 0xF) != arg3) {
                    continue;
                }
                break;
            }
            if (p[3] == 2) {
                p[3] = arg3;
                p[4] = arg3;
                break;
            }
        }
        if (i >= arg2) {
            break;
        }
        arg4--;
    }
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma function_align 4
/* Decides the form of every player of a team before a match. */
void Lineup_RollConditions(u8 *arg0, u8 *arg1, u32 arg2, u8 *arg3) {
    Entry3125F4 *list = (Entry3125F4 *)arg0;
    Slot3125F4 *slots = (Slot3125F4 *)arg1;
    u32 i;
    if (arg3[2] == 9) {
        for (i = 0; i < arg2; i++) {
            Slot3125F4 *s = &slots[list[i].b1];
            if (s->unkC[0x51] == 0) {
                s->unk3 = 9;
                s->unk4 = 9;
            } else if (s->f18) {
                s->unk3 = s->f14;
                s->unk4 = s->f14;
            } else {
                s->unk3 = 2;
                s->unk4 = 2;
            }
        }
        Lineup_GiveCondition(arg0, arg1, arg2, 0, lbl_1_rodata_260BC[Random_GetRange(0, sizeof(lbl_1_rodata_260BC))]);
        Lineup_GiveCondition(arg0, arg1, arg2, 4, lbl_1_rodata_260D0[Random_GetRange(0, sizeof(lbl_1_rodata_260D0))]);
        Lineup_GiveCondition(arg0, arg1, arg2, 1, lbl_1_rodata_260C0[Random_GetRange(0, sizeof(lbl_1_rodata_260C0))]);
        Lineup_GiveCondition(arg0, arg1, arg2, 1, lbl_1_rodata_260C0[Random_GetRange(0, sizeof(lbl_1_rodata_260C0))]);
        Lineup_GiveCondition(arg0, arg1, arg2, 3, lbl_1_rodata_260C8[Random_GetRange(0, sizeof(lbl_1_rodata_260C8))]);
        {
            s32 r = Random_GetRange(0, sizeof(lbl_1_rodata_260C8));
            Lineup_GiveCondition(arg0, arg1, arg2, 3, lbl_1_rodata_260C8[r]);
        }
        for (i = 0; i < arg2; i++) {
            Lineup_AdjustCondition(&slots[list[i].b1]);
        }
    } else {
        for (i = 0; i < arg2; i++) {
            Slot3125F4 *s = &slots[list[i].b1];
            if (s->unkC[0x51] == 0) {
                s->unk3 = 9;
                s->unk4 = 9;
            } else if (s->f18) {
                s->unk3 = s->f14;
                s->unk4 = s->f14;
            } else {
                s->unk3 = arg3[2];
                s->unk4 = arg3[2];
            }
        }
    }
}
#pragma function_align reset
#pragma use_lmw_stmw reset

extern void Lineup_RankHitters(u8 *, s32, u32, u8 *);
u32 Lineup_PickStarter(Entry3125F4 *, Slot3125F4 *, u32, u8 *);
extern void Lineup_PickFielders(u8 *, s32, u32, u8 *);
extern void Lineup_ImproveFielders(u8 *, s32, u32, u8 *);
extern u8 Lineup_PickForBattingSpot(u8 *, s32, u32, u8, u8 *);
#pragma optimize_for_size on
/* Builds a whole lineup by itself: starter, fielders and batting order. */
void Lineup_BuildAuto(u8 *arg0, s32 arg1, u32 arg2, u8 *arg3) {
    u8 i;
    u8 v;
    const u8 *s;
    s32 c;
    Lineup_RankHitters(arg0, arg1, arg2, arg3);
    c = Lineup_PickStarter((Entry3125F4 *)arg0, (Slot3125F4 *)arg1, arg2, arg3);
    arg0[c * 6 + 4] = 1;
    arg0[c * 6 + 2] = 1;
    Lineup_PickFielders(arg0, arg1, arg2, arg3);
    Lineup_ImproveFielders(arg0, arg1, arg2, arg3);
    s = lbl_1_rodata_25FD4;
    for (i = 0; i < 9; i++) {
        v = *s;
        arg0[Lineup_PickForBattingSpot(arg0, arg1, arg2, v, arg3) * 6 + 5] = v;
        s++;
    }
}
#pragma optimize_for_size reset

#pragma use_lmw_stmw on
#pragma legacy_struct_alignment on
typedef struct { u8 a, idx, b, kind, flag, c; } S31237C;
typedef struct { u32 p0 : 2; u32 f2 : 1; u32 f3 : 1; u32 f4 : 4; u32 f8 : 1; u32 f9 : 4; u32 f13 : 1; u32 p14 : 13; u32 f27 : 1; u32 p28 : 4; } B31237C;
typedef struct { u8 pad0[0xc]; u8 *pc; u8 pad10[0x14]; B31237C bits; u32 pad28; } R31237C;
#pragma opt_common_subs off
#pragma function_align 4
#pragma dont_inline off
static inline void SwapEntry31237C(S31237C *a, S31237C *b) { S31237C t = *a; *a = *b; *b = t; }
static inline void SwapKey31237C(s32 *a, s32 *b) { s32 t = *a; *a = *b; *b = t; }
#define list ((S31237C *)list_)
#define recs ((R31237C *)recs_)
/* Sorts the players by how useful they are at bat, leaving out the pitchers. */
void Lineup_RankHitters(u8 * list_, s32 recs_, u32 n, u8 * cfg) {
    s32 keys[43];
    u32 m;
    s32 j;
    s32 b;
    u32 c;
    R31237C *r;
    s32 i;

    for (i = 0; i < n; i++) {
        r = &recs[list[i].idx];
        keys[i] = 0;
        if (list[i].kind == 0) {
            keys[i] = 0x80000000;
        } else if (r->bits.f3) {
            if (r->bits.f2) {
                keys[i] = 0x7fffffff;
            } else {
                keys[i] = 0x80000000;
            }
        } else if (r->bits.f8) {
            if (r->bits.f4) {
                keys[i] = 0x7fffffff;
            } else {
                keys[i] = 0x80000000;
            }
        } else if (r->bits.f13) {
            if (r->bits.f9) {
                keys[i] = 0x7fffffff;
            } else {
                keys[i] = 0x80000000;
            }
        } else if (r->bits.f27) {
            keys[i] = 0x80000000;
        } else if (r->pc[0x62] == 1) {
            keys[i] = 0x80000000;
        } else {
            keys[i] = ((s32 (*)(u32, void *, s32))Lineup_CalcFielderRating)(cfg[1], r->pc, 0);
        }
    }
    for (j = 0; j < n - 1; j++) {
        for (b = n - 1; b > j; b--) {
            if (keys[b - 1] < keys[b]) {
                SwapKey31237C(&keys[b - 1], &keys[b]); SwapEntry31237C(&list[b - 1], &list[b]);
            }
        }
    }
    {
        m = (cfg[0] != 0) + 9;
        for (i = 0; i < m; i++) {
            list[i].flag = 1;
        }
    }
}
#undef list
#undef recs
#pragma dont_inline reset
#pragma function_align reset
#pragma opt_common_subs reset
#pragma legacy_struct_alignment reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw off
#pragma fp_contract off
/* Picks the starting pitcher: the best rested one. */
u32 Lineup_PickStarter(Entry3125F4 *arg0, Slot3125F4 *arg1, u32 arg2, u8 *arg3) {
    Slot3125F4 *s;
    s32 max;
    u32 best = 0xFF;
    u32 i;
    max = 0x80000000;
    for (i = 0; i < arg2; i++) {
        s = &arg1[arg0[i].b1];
        if (arg0[i].b4 == 0) {
            continue;
        }
        if (arg0[i].b2 != 0) {
            if (arg0[i].b2 == 1) {
                best = i;
                break;
            }
            continue;
        }
        if (s->f8) {
            if (s->f4 == 1) {
                best = i;
                break;
            }
            continue;
        }
        if (s->unkC[0x62] == 1) {
            s32 v = Lineup_CalcFielderRating(arg3[1], s->unkC, 1);
            v += v * lbl_1_rodata_260D4[s->unk3] / 100;
            if (max < v) {
                max = v;
                best = i;
            }
        }
    }
    if (best != 0xFF) {
        return best;
    }
    for (i = 0; i < arg2; i++) {
        s = &arg1[arg0[i].b1];
        if (arg0[i].b3 == 0 || arg0[i].b4 != 0) {
            continue;
        }
        if (s->f8) {
            if (s->f4 == 1) {
                best = i;
                break;
            }
            continue;
        }
        if (s->f27) {
            continue;
        }
        if (s->unkC[0x62] == 1) {
            s32 v = Lineup_CalcFielderRating(arg3[1], s->unkC, 1);
            v = v + (f32)(v * lbl_1_rodata_260D4[s->unk3]) / 100.0f;
            if (max < v) {
                max = v;
                best = i;
            }
        }
    }
    return best;
}
#pragma fp_contract on
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
/* Finds the starter who best fills a position that is still free. */
s32 Lineup_FindBestStarter(u8 *arg0, s32 arg1, u32 arg2, u8 arg3, u8 *arg4) {
    Slot3125F4 *slots = (Slot3125F4 *)arg1;
    Slot3125F4 *s;
    u8 want;
    s32 kind;
    s32 max;
    u32 best;
    s32 v;
    Entry3125F4 *list = (Entry3125F4 *)arg0;
    u32 i;
    u8 *p;
    best = 0xFF;
    max = 0x80000000;
    for (i = 0; i < arg2; i++) {
        s = &slots[list[i].b1];
        if (list[i].b4 == 0) {
            continue;
        }
        want = list[i].b2;
        if (want != 0) {
            if (want == arg3) {
                best = i;
                break;
            }
            continue;
        }
        if (s->f8) {
            if (s->f4 == arg3) {
                best = i;
                break;
            }
            continue;
        }
        {
            p = s->unkC;
            kind = arg3;
            if (arg3 == 0) {
                kind = p[0x62];
            }
            v = ((s32 (*)(u8 *))lbl_1_data_125330[kind])(p);
            if (max < v) {
                max = v;
                best = i;
            }
        }
    }
    return best;
}
#pragma use_lmw_stmw reset
#pragma use_lmw_stmw on
/* Picks a player for each position, and the designated hitter if there is one. */
void Lineup_PickFielders(u8 *arg0, s32 arg1, u32 arg2, u8 *arg3) {
    u32 c;
    u32 i;
    for (i = 0; i < 9; i++) {
        c = lbl_1_rodata_25FC8[i];
        if (arg3[0] == 0 && c == 0xA) {
            continue;
        }
        arg0[Lineup_FindBestStarter(arg0, arg1, arg2, c, arg3) * 6 + 2] = c;
    }
    for (i = 0; i < arg2; i++) {
        if (arg0[i * 6 + 2] == 0) {
            arg0[i * 6 + 4] = 0;
        }
    }
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
/* Finds the player of the active roster who is best for a position, bat and glove together. */
u32 Lineup_FindBestFielder(u8 *arg0, s32 arg1, u32 arg2, u8 arg3, u8 *arg4) {
    Slot3125F4 *slots = (Slot3125F4 *)arg1;
    Slot3125F4 *s;
    u32 want;
    s32 max;
    u32 best;
    Entry3125F4 *list = (Entry3125F4 *)arg0;
    u32 i;
    best = 0xFF;
    max = 0x80000000;
    for (i = 0; i < arg2; i++) {
        s = &slots[list[i].b1];
        if (list[i].b3 == 0) {
            continue;
        }
        want = list[i].b2;
        if (want != 0 && want != arg3) {
            continue;
        }
        if (s->f3) {
            if (s->f2) {
                best = i;
                break;
            }
            continue;
        }
        if (s->f8) {
            if (s->f4 == arg3) {
                best = i;
                break;
            }
            continue;
        }
        {
            s32 v = Lineup_CalcFielderRating(arg4[1], s->unkC, arg3);
            if (max < v) {
                max = v;
                best = i;
            }
        }
    }
    return best;
}
#pragma use_lmw_stmw reset
extern u32 Lineup_FindBestFielder(u8 *, s32, u32, u8, u8 *);
#pragma use_lmw_stmw on
/* Swaps fielders when another one is better for a position. */
void Lineup_ImproveFielders(u8 *arg0, s32 arg1, u32 arg2, u8 *arg3) {
    const u8 *s = lbl_1_rodata_25FC8;
    u32 j;
    u32 i;
    u8 *p;
    u32 k;
    u8 t;
    for (i = 0; i < 9; i++) {
        u8 c = *s;
        if (arg3[0] != 0 || c != 0xA) {
            p = arg0;
            for (j = 0; j < arg2; j++) {
                if (c == p[2]) {
                    break;
                }
                p += 6;
            }
            k = Lineup_FindBestFielder(arg0, arg1, arg2, c, arg3);
            if (j != k) {
                u8 *a = arg0 + j * 6;
                u8 *b = arg0 + k * 6;
                t = a[1];
                a[1] = b[1];
                b[1] = t;
            }
        }
        s++;
    }
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
/* Picks which of the starters bats in a given spot of the order. */
u8 Lineup_PickForBattingSpot(u8 *arg0, s32 arg1, u32 arg2, u8 arg3, u8 *arg4) {
    Entry3125F4 *list = (Entry3125F4 *)arg0;
    Slot3125F4 *slots = (Slot3125F4 *)arg1;
    Slot3125F4 *s;
    s32 max;
    u32 best = 0xFF;
    u32 i;
    u8 want;
    max = 0x80000000;
    for (i = 0; i < arg2; i++) {
        s = &slots[list[i].b1];
        if (list[i].b4 == 0) {
            continue;
        }
        want = list[i].b5;
        if (want != 0) {
            if (want == arg3) {
                best = i;
                break;
            }
            continue;
        }
        if (s->f13) {
            if (s->f9 == arg3) {
                best = i;
                break;
            }
            continue;
        }
        if (arg4[0] != 0 && list[i].b2 == 1) {
            continue;
        }
        {
            u8 *p = s->unkC;
            s32 slot = arg3;
            s32 v;
            if (arg3 == 0) {
                u32 j;
                u32 k;
                u32 most = 0;
                for (j = 9; j > 0; j--) {
                    k = j - 1;
                    if (k > 8) {
                        k = 8;
                    }
                    if (p[0xC4 + k] >= most) {
                        most = p[0xC4 + k];
                        slot = j;
                    }
                }
            }
            v = ((s32 (*)(u8 *, s32))lbl_1_data_125360[slot])(p, slot);
            if (max < v) {
                max = v;
                best = i;
            }
        }
    }
    return best;
}
#pragma use_lmw_stmw reset

extern u8 Traits_GetPitcherRole(void *);
#pragma fp_contract off
/* Rates a player as a pitcher: speed, control and stamina. */
s32 Lineup_RatePitcher(u8 *arg0) {
    s32 v = 0;
    s32 r;
    v += (50.0f / 15.0f) * (((Player *)arg0)->pitchSpeed - 80);
    v += (400.0f / 255.0f) * (s32)((Player *)arg0)->control;
    v += (500.0f / 255.0f) * (s32)((Player *)arg0)->stamina;
    if (Traits_GetPitcherRole((u8 *)((Player *)arg0)->traits) == 0) {
        v += 300;
    } else if (Traits_GetPitcherRole(arg0 + 0x7C) == 1) {
        v += 250;
    }
    r = v * 3000 / 1500;
    r += (lbl_1_rodata_25FE8 + ((Player *)arg0)->mainPosition * 11)[1] * 100;
    r += lbl_1_rodata_25FE0[((Player *)arg0)->aptitudes[0]] * 600;
    return r;
}
#pragma fp_contract on
/* Rates a player as a catcher. */
s32 Lineup_RateCatcher(u8 *arg0) {
    s32 v = ((Player *)arg0)->armStrength * 20 + ((Player *)arg0)->fielding * 10;
    s32 r;
    v += ((Player *)arg0)->errorResistance * 20;
    v += (s8)((Player *)arg0)->catcherSkill * 250;
    v += (s8)Traits_HasBlocker((u8 *)((Player *)arg0)->traits) * 150;
    r = v * 3000 / 1900;
    r += (lbl_1_rodata_25FE8 + ((Player *)arg0)->mainPosition * 11)[2] * 100;
    r += lbl_1_rodata_25FE0[((Player *)arg0)->aptitudes[1]] * 600;
    return r;
}

/* Rates a player as a first baseman. */
s32 Lineup_RateFirstBase(u8 *arg0) {
    s32 v = ((Player *)arg0)->armStrength * 10 + ((Player *)arg0)->fielding * 30;
    s32 r;
    v += ((Player *)arg0)->errorResistance * 40;
    r = v * 3000 / 1200;
    r += (lbl_1_rodata_25FE8 + ((Player *)arg0)->mainPosition * 11)[3] * 100;
    r += lbl_1_rodata_25FE0[((Player *)arg0)->aptitudes[2]] * 600;
    return r;
}

/* Rates a player as a second baseman. */
s32 Lineup_RateSecondBase(u8 *arg0) {
    s32 v = ((Player *)arg0)->runSpeed * 20 + ((Player *)arg0)->armStrength * 10;
    s32 r;
    v += ((Player *)arg0)->fielding * 30;
    v += ((Player *)arg0)->errorResistance * 30;
    v += Traits_HasPivotMan((u32 *)((u8 *)((Player *)arg0)->traits)) * 50;
    r = v * 3000 / 1400;
    r += (lbl_1_rodata_25FE8 + ((Player *)arg0)->mainPosition * 11)[4] * 100;
    r += lbl_1_rodata_25FE0[((Player *)arg0)->aptitudes[3]] * 600;
    return r;
}

/* Rates a player as a third baseman. */
s32 Lineup_RateThirdBase(u8 *arg0) {
    s32 v = ((Player *)arg0)->runSpeed * 10 + ((Player *)arg0)->armStrength * 30;
    s32 r;
    v += ((Player *)arg0)->fielding * 30;
    v += ((Player *)arg0)->errorResistance * 30;
    r = v * 3000 / 1500;
    r += (lbl_1_rodata_25FE8 + ((Player *)arg0)->mainPosition * 11)[5] * 100;
    r += lbl_1_rodata_25FE0[((Player *)arg0)->aptitudes[4]] * 600;
    return r;
}

/* Rates a player as a shortstop. */
s32 Lineup_RateShortstop(u8 *arg0) {
    s32 v = ((Player *)arg0)->runSpeed * 20 + ((Player *)arg0)->armStrength * 30;
    s32 r;
    v += ((Player *)arg0)->fielding * 30;
    v += ((Player *)arg0)->errorResistance * 20;
    v += Traits_HasPivotMan((u32 *)((u8 *)((Player *)arg0)->traits)) * 40;
    r = v * 3000 / 1540;
    r += (lbl_1_rodata_25FE8 + ((Player *)arg0)->mainPosition * 11)[6] * 100;
    r += lbl_1_rodata_25FE0[((Player *)arg0)->aptitudes[5]] * 600;
    return r;
}

/* Rates a player as a left fielder. */
s32 Lineup_RateLeftField(u8 *arg0) {
    extern s8 Traits_GetThrowing(void *);
    s32 r;
    s32 a;
    r = ((Player *)arg0)->runSpeed * 20;
    a = r + ((Player *)arg0)->armStrength * 20;
    a += ((Player *)arg0)->fielding * 30;
    a += ((Player *)arg0)->errorResistance * 10;
    a += Traits_GetThrowing((u8 *)((Player *)arg0)->traits) * 50;
    r = (a + 50) * 3000 / 1300;
    r += (lbl_1_rodata_25FE8 + ((Player *)arg0)->mainPosition * 11)[7] * 100;
    r += lbl_1_rodata_25FE0[((Player *)arg0)->aptitudes[6]] * 600;
    return r;
}

/* Rates a player as a center fielder. */
s32 Lineup_RateCenterField(u8 *arg0) {
    extern s8 Traits_GetThrowing(void *);
    s32 a = ((Player *)arg0)->runSpeed * 30 + ((Player *)arg0)->armStrength * 20;
    s32 r;
    a += ((Player *)arg0)->fielding * 30;
    a += ((Player *)arg0)->errorResistance * 10;
    a += Traits_GetThrowing((u8 *)((Player *)arg0)->traits) * 50;
    r = (a + 50) * 3000 / 1450;
    r += (lbl_1_rodata_25FE8 + ((Player *)arg0)->mainPosition * 11)[8] * 100;
    r += lbl_1_rodata_25FE0[((Player *)arg0)->aptitudes[7]] * 600;
    return r;
}

/* Rates a player as a right fielder. */
s32 Lineup_RateRightField(u8 *arg0) {
    extern s8 Traits_GetThrowing(void *);
    s32 r;
    s32 a;
    r = ((Player *)arg0)->runSpeed * 20;
    a = r + ((Player *)arg0)->armStrength * 30;
    a += ((Player *)arg0)->fielding * 30;
    a += ((Player *)arg0)->errorResistance * 10;
    a += Traits_GetThrowing((u8 *)((Player *)arg0)->traits) * 50;
    r = (a + 50) * 3000 / 1450;
    r += (lbl_1_rodata_25FE8 + ((Player *)arg0)->mainPosition * 11)[9] * 100;
    r += lbl_1_rodata_25FE0[((Player *)arg0)->aptitudes[8]] * 600;
    return r;
}

/* Rates a player as designated hitter: his bat counts and his glove takes away. */
s32 Lineup_RateDesignatedHitter(u8 *arg0) {
    s32 v = arg0[0x72] * 30 + arg0[0x73] * 3;
    v += arg0[0x74] * 4;
    v += arg0[0x75] * -2;
    v += arg0[0x76] * -2;
    v += arg0[0x77] * -2;
    v += 90;
    return v * 4000 / 1365 + (lbl_1_rodata_25FE8 + arg0[0x62] * 11)[10] * 400;
}

extern void *lbl_1_data_125330[];
/* Rates a player for a position; with no position, for his main one. */
s32 Lineup_CalcPositionRating(u8 *arg0, s32 arg1) {
    if (arg1 == 0) {
        arg1 = ((Player *)arg0)->mainPosition;
    }
    return ((s32 (*)(u8 *))lbl_1_data_125330[arg1])(arg0);
}

extern s8 Traits_GetInfieldHit(void *);
extern s8 Traits_HasPinchHitter(void *);
extern s8 Traits_GetBunt(void *);
extern s8 Traits_GetStealing(void *);
extern s8 Traits_GetBaseRunning(void *);
extern s8 Traits_HasPopularBatter(void *);
extern s8 Traits_GetConsistency(void *);
extern s8 Traits_HasTableSetter(void *);
#pragma fp_contract off
/* Rates a player to bat first: contact, speed and getting on base. */
s32 Lineup_RateLeadoff(u8 *arg0, u32 arg1) {
    s32 v = 0;
    s32 r;
    u32 i;
    v += (500.0f / 15.0f) * (s32)((Player *)arg0)->contact;
    v += (100.0f / 255.0f) * (s32)((Player *)arg0)->power;
    v += (400.0f / 15.0f) * (s32)((Player *)arg0)->runSpeed;
    v += Traits_GetConsistency((u8 *)((Player *)arg0)->traits) * 10;
    v += Traits_HasTableSetter(arg0 + 0x7C) * 20;
    v += Traits_GetInfieldHit(arg0 + 0x7C) * 20;
    v += Traits_GetBunt(arg0 + 0x7C) * 10;
    v += Traits_HasHitForAvg(arg0 + 0x7C) * 30;
    v += Traits_HasPowerHitter(arg0 + 0x7C) * -50;
    v += Traits_HasToughOut(arg0 + 0x7C) * 10;
    v += Traits_HasTwoStrikeWeakness(arg0 + 0x7C) * -20;
    v += Traits_GetStealing(arg0 + 0x7C) * 15;
    v += Traits_GetBaseRunning(arg0 + 0x7C) * 15;
    v += Traits_HasPinchHitter(arg0 + 0x7C) * 10;
    v += Traits_HasPopularBatter(arg0 + 0x7C) * 10;
    v += Traits_GetSwing(arg0 + 0x7C) * -20;
    r = (v + 130) * 8000 / 1330;
    r += (lbl_1_rodata_26058 + ((Player *)arg0)->mainPosition * 10)[arg1] * 100;
    i = arg1 - 1;
    if (i > 8) {
        i = 8;
    }
    return r + lbl_1_rodata_25FE0[arg0[i + 0xC4]] * 100;
}
#pragma fp_contract on

extern s8 Traits_GetBuntTactic(void *);
#pragma fp_contract off
/* Rates a player to bat second: contact and speed. */
s32 Lineup_RateSecondSpot(u8 *arg0, u32 arg1) {
    s32 v = 0;
    s32 r;
    u32 i;
    v += (475.0f / 15.0f) * (s32)((Player *)arg0)->contact;
    v += (50.0f / 255.0f) * (s32)((Player *)arg0)->power;
    v += (475.0f / 15.0f) * (s32)((Player *)arg0)->runSpeed;
    v += Traits_GetConsistency((u8 *)((Player *)arg0)->traits) * 10;
    v += Traits_GetStealing(arg0 + 0x7C) * 5;
    v += Traits_GetInfieldHit(arg0 + 0x7C) * 10;
    v += Traits_HasOppositeField(arg0 + 0x7C) * 10;
    v += Traits_HasSprayHitter(arg0 + 0x7C) * 15;
    v += Traits_HasHotHitter(arg0 + 0x7C) * 10;
    v += Traits_GetBuntTactic(arg0 + 0x7C) * 30;
    v += Traits_GetBunt(arg0 + 0x7C) * 10;
    v += Traits_HasHitForAvg(arg0 + 0x7C) * 10;
    v += Traits_HasPowerHitter(arg0 + 0x7C) * -50;
    v += Traits_HasTwoStrikeWeakness(arg0 + 0x7C) * -50;
    v += Traits_HasToughOut(arg0 + 0x7C) * 20;
    v += Traits_HasPinchHitter(arg0 + 0x7C) * 10;
    v += Traits_GetSwing(arg0 + 0x7C) * -15;
    r = (v + 160) * 8000 / 1335;
    r += (lbl_1_rodata_26058 + ((Player *)arg0)->mainPosition * 10)[arg1] * 100;
    i = arg1 - 1;
    if (i > 8) {
        i = 8;
    }
    return r + lbl_1_rodata_25FE0[arg0[i + 0xC4]] * 100;
}
#pragma fp_contract on

extern s8 Traits_HasIntimidatingHitter(void *);
extern s32 Traits_HasPullHitter(void *);
#pragma fp_contract off
/* Rates a player to bat third: power with a good bat. */
s32 Lineup_RateThirdSpot(u8 *arg0, u32 arg1) {
    s32 v = 0;
    s32 r;
    u32 i;
    v += 20.0f * (s32)((Player *)arg0)->contact;
    v += (600.0f / 255.0f) * (s32)((Player *)arg0)->power;
    v += (100.0f / 15.0f) * (s32)((Player *)arg0)->runSpeed;
    v += Traits_GetConsistency((u8 *)((Player *)arg0)->traits) * 5;
    v += ((s8)((s8)((Player *)arg0)->clutch-2))*10;
    v += Traits_GetBunt(arg0 + 0x7C) * -20;
    v += Traits_HasOppositeField(arg0 + 0x7C) * -10;
    v += Traits_HasSprayHitter(arg0 + 0x7C) * 15;
    v += (s8)Traits_HasPullHitter(arg0 + 0x7C) * 10;
    v += Traits_HasHitForAvg(arg0 + 0x7C) * 50;
    v += Traits_HasPowerHitter(arg0 + 0x7C) * 50;
    v += Traits_HasTwoStrikeWeakness(arg0 + 0x7C) * -10;
    v += Traits_HasPinchHitter(arg0 + 0x7C) * -30;
    v += Traits_HasIntimidatingHitter(arg0 + 0x7C) * 30;
    v += Traits_HasPopularBatter(arg0 + 0x7C) * 50;
    v += Traits_GetSwing(arg0 + 0x7C) * 15;
    r = (v + 130) * 8000 / 1375;
    r += (lbl_1_rodata_26058 + ((Player *)arg0)->mainPosition * 10)[arg1] * 100;
    i = arg1 - 1;
    if (i > 8) {
        i = 8;
    }
    return r + lbl_1_rodata_25FE0[arg0[i + 0xC4]] * 100;
}
#pragma fp_contract on

#pragma fp_contract off
/* Rates a player to bat fourth: power above all. */
s32 Lineup_RateCleanup(u8 *arg0, u32 arg1) {
    s32 v = 0;
    s32 r;
    u32 i;
    v += (200.0f / 15.0f) * (s32)((Player *)arg0)->contact;
    v += (750.0f / 255.0f) * (s32)((Player *)arg0)->power;
    v += (50.0f / 15.0f) * (s32)((Player *)arg0)->runSpeed;
    v += ((Player *)arg0)->trajectory * 5;
    v += Traits_GetConsistency((u8 *)((Player *)arg0)->traits) * 5;
    v += ((s8)((s8)((Player *)arg0)->clutch-2))*10;
    v += Traits_GetBunt(arg0 + 0x7C) * -20;
    v += Traits_HasOppositeField(arg0 + 0x7C) * -20;
    v += (s8)Traits_HasPullHitter(arg0 + 0x7C) * 20;
    v += Traits_HasHitForAvg(arg0 + 0x7C) * 10;
    v += Traits_HasPowerHitter(arg0 + 0x7C) * 50;
    v += Traits_HasPinchHitter(arg0 + 0x7C) * -30;
    v += Traits_HasIntimidatingHitter(arg0 + 0x7C) * 50;
    v += Traits_HasPopularBatter(arg0 + 0x7C) * 20;
    v += Traits_GetSwing(arg0 + 0x7C) * 30;
    r = (v + 145) * 8000 / 1365;
    r += (lbl_1_rodata_26058 + ((Player *)arg0)->mainPosition * 10)[arg1] * 100;
    i = arg1 - 1;
    if (i > 8) {
        i = 8;
    }
    return r + lbl_1_rodata_25FE0[arg0[i + 0xC4]] * 100;
}
#pragma fp_contract on

#pragma fp_contract off
/* Rates a player to bat fifth: power. */
s32 Lineup_RateFifthSpot(u8 *arg0, u32 arg1) {
    s32 v = 0;
    s32 r;
    u32 i;
    v += (250.0f / 15.0f) * (s32)((Player *)arg0)->contact;
    v += (650.0f / 255.0f) * (s32)((Player *)arg0)->power;
    v += (100.0f / 15.0f) * (s32)((Player *)arg0)->runSpeed;
    v += ((Player *)arg0)->trajectory * 5;
    v += ((s8)((s8)((Player *)arg0)->clutch-2))*10;
    v += Traits_GetBunt((u8 *)((Player *)arg0)->traits) * -20;
    v += (s8)Traits_HasPullHitter(arg0 + 0x7C) * 20;
    v += Traits_HasHitForAvg(arg0 + 0x7C) * 10;
    v += Traits_HasPowerHitter(arg0 + 0x7C) * 50;
    v += Traits_HasPinchHitter(arg0 + 0x7C) * -30;
    v += Traits_GetSwing(arg0 + 0x7C) * 30;
    r = (v + 120) * 8000 / 1265;
    r += (lbl_1_rodata_26058 + ((Player *)arg0)->mainPosition * 10)[arg1] * 100;
    i = arg1 - 1;
    if (i > 8) {
        i = 8;
    }
    return r + lbl_1_rodata_25FE0[arg0[i + 0xC4]] * 100;
}
#pragma fp_contract on

#pragma fp_contract off
/* Rates a player to bat sixth to ninth. */
s32 Lineup_RateLowerSpot(u8 *arg0, u32 arg1) {
    s32 v = 0;
    s32 r;
    u32 i;
    v += 20.0f * (s32)((Player *)arg0)->contact;
    v += (550.0f / 255.0f) * (s32)((Player *)arg0)->power;
    v += 10.0f * (s32)((Player *)arg0)->runSpeed;
    v += Traits_GetConsistency((u8 *)((Player *)arg0)->traits) * 10;
    v += ((s8)((s8)((Player *)arg0)->clutch-2))*5;
    v += Traits_HasOppositeField(arg0 + 0x7C) * 10;
    v += Traits_HasHitForAvg(arg0 + 0x7C) * 50;
    v += Traits_HasPowerHitter(arg0 + 0x7C) * 50;
    v += Traits_HasHotHitter(arg0 + 0x7C) * 5;
    v += Traits_HasBackToBack(arg0 + 0x7C) * 5;
    v += Traits_HasTableSetter(arg0 + 0x7C) * 5;
    v += Traits_HasPinchHitter(arg0 + 0x7C) * -30;
    v += Traits_HasIntimidatingHitter(arg0 + 0x7C) * 50;
    v += Traits_HasPopularBatter(arg0 + 0x7C) * 20;
    r = (v + 50) * 8000 / 1265;
    r += (lbl_1_rodata_26058 + ((Player *)arg0)->mainPosition * 10)[arg1] * 100;
    i = arg1 - 1;
    if (i > 8) {
        i = 8;
    }
    return r + lbl_1_rodata_25FE0[arg0[i + 0xC4]] * 100;
}
#pragma fp_contract on
extern void *lbl_1_data_125360[];
#pragma function_align 4
#pragma fp_contract off
/* Rates a player for a position: part his bat, part his glove. */
s32 Lineup_CalcFielderRating(u32 arg0, u8 *arg1, s32 arg2) {
    unsigned int kind;
    s32 a;
    s32 first;
    s32 second;
    s32 idx;
    u32 j;
    u32 best;
    u32 k;
    s32 r;

    kind = arg2;
    if (kind == 0) {
        kind = arg1[0x62];
    }
    a = 0;
    best = 0;
    for (j = 9; j > 0; j--) {
        k = j - 1;
        if (k > 8) {
            k = 8;
        }
        if (arg1[0xC4 + k] >= best) {
            best = arg1[0xC4 + k];
            a = j;
        }
    }
    first = ((s32 (*)(u8 *, s32))lbl_1_data_125360[a])(arg1, a);
    idx = kind;
    if (kind == 0) {
        idx = arg1[0x62];
    }
    second = ((s32 (*)(u8 *))lbl_1_data_125330[idx])(arg1);
    switch (arg0) {
    default:
        if ((u32)(kind - 1) <= 1) {
            r = 0.3f * (f32)first + 0.7f * (f32)second;
        } else {
            r = 0.4f * (f32)first + 0.6f * (f32)second;
        }
        break;
    case 1:
        if ((u32)(kind - 1) <= 1) {
            r = 0.4f * (f32)first + 0.6f * (f32)second;
        } else {
            r = 0.5f * (f32)first + 0.5f * (f32)second;
        }
        break;
    case 2:
        if ((u32)(kind - 1) <= 1) {
            r = 0.2f * (f32)first + 0.8f * (f32)second;
        } else {
            r = 0.3f * (f32)first + 0.7f * (f32)second;
        }
        break;
    }
    return r;
}
#pragma fp_contract on
#pragma function_align reset

void * lbl_1_data_125330[11] = {
    (void *)Lineup_RatePitcher, (void *)Lineup_RatePitcher, (void *)Lineup_RateCatcher,
    (void *)Lineup_RateFirstBase, (void *)Lineup_RateSecondBase, (void *)Lineup_RateThirdBase,
    (void *)Lineup_RateShortstop, (void *)Lineup_RateLeftField, (void *)Lineup_RateCenterField,
    (void *)Lineup_RateRightField, (void *)Lineup_RateDesignatedHitter
};
void * lbl_1_data_125360[10] = {
    (void *)Lineup_RateLowerSpot, (void *)Lineup_RateLeadoff, (void *)Lineup_RateSecondSpot,
    (void *)Lineup_RateThirdSpot, (void *)Lineup_RateCleanup, (void *)Lineup_RateFifthSpot,
    (void *)Lineup_RateLowerSpot, (void *)Lineup_RateLowerSpot, (void *)Lineup_RateLowerSpot,
    (void *)Lineup_RateLowerSpot
};
/* four numbers that no code left in the file reads */
const s32 lbl_1_rodata_26150[4] = { 9, 9, 9, 20 };
