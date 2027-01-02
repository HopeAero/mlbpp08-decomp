/* CpuPitch. Code from 0x262C54 to 0x263084 of ovl_main. */
#include "common.h"
#include "game/match/match_state.h"
#include "game/types.h"
#include "game/match/menu/batter_stats_panel.h"
#include "engine/gfx/random.h"
#include "game/match/at_bat/at_bat_state.h"

extern u8 *gAtBat;
extern MatchState *gMatch;

#pragma cplusplus on

typedef void (P25E::*P25EFn)(int);

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on
#pragma fp_contract off

#pragma fp_contract on
#pragma dont_inline reset

extern u32 Player_GetPitchType(void *, u8);
#pragma dont_inline on
#pragma fp_contract off

#pragma fp_contract on
#pragma dont_inline reset

/* 0 or 1 from the byte at ((u8 *)gMatch)+0x19, inverted when gAtBat+0x375D8 is 1. */
static inline s32 SelectedVariant(void) {
    s32 variant = gMatch->leftPitcher != 0;
    if (((AtBatState *)gAtBat)->view == 1) {
        variant ^= 1;
    }
    return variant;
}

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset
/* FAKEMATCH: the numbers and the table are the original's (they head the constants of this file) but no instruction of the
   game reads them: they belong to functions that nothing called and the linker dropped. The two bodies are a guess. */
static f32 placePart_262C54(f32 place) {
    if (place > 1.0f) {
        place = 1.0f;
    }
    if (place < 0.0f) {
        place = 0.0f;
    }
    return place * 10.26739f;
}
/* two 5x5 grids, the second one is the mirror image of the first */
const u8 weight262C54[2][5][5] = {
    { { 20, 20, 20, 50, 60 },
      { 20, 20, 20, 60, 50 },
      { 40,  0,  0,  0, 30 },
      { 40,  0,  0,  0,  0 },
      { 40,  0,  0,  0,  0 } },
    { { 60, 50, 20, 20, 20 },
      { 50, 60, 20, 20, 20 },
      { 30,  0,  0,  0, 40 },
      {  0,  0,  0,  0, 40 },
      {  0,  0,  0,  0, 40 } },
};
static s32 kindWeight_262C54(u32 side, u32 row, u32 column) {
    return weight262C54[side][row][column];
}
#pragma dont_inline on
#pragma fp_contract off
const f32 lbl_1_rodata_21448[5] = { 0.8f, 0.7333f, 0.6666f, 0.6666f, 0.6666f };
const f32 lbl_1_rodata_2145C[5] = { 0.6f, 0.4666f, 0.3333f, 0.3333f, 0.3333f };
typedef struct T262C54 { u8 pad[0x37836]; s16 v[16]; } T262C54;
extern s8 Traits_GetPitchMix(void *);
#pragma use_lmw_stmw off
void CpuPitch_BalanceFastballs(void) {
    s32 type;
    f32 a;
    f32 rest;
    f32 w;
    f32 ratio;
    f32 b;
    s16 v2;
    u32 i;
    u32 home;
    u32 away;
    u32 k;
    u8 *obj;
    obj = gMatch->fielder[0].who;
    type = gMatch->cpuPitchLevel;
    home = 0;
    away = 0;
    for (i = 1; i < 13; i++) {
        s16 v = ((AtBatState *)gAtBat)->slotWeights[i];
        if (v > 0) {
            s32 t;
            k = (u8)Player_GetPitchType(obj, i);
            if (k == 0x1C) k = ((Player *)obj)->ownPitchType;
            t = Pitch_IsFastballVariant(k);
            if (t != 0) home += v;
            if (t == 0) away += v;
        }
    }
    if (away != 0) {
        ratio = (f32)home / (f32)(home + away);
        w = ratio;
        rest = 1.0f - ratio;
        if (Traits_GetPitchMix((u8 *)((Player *)obj)->traits) != 0) {
            if (Traits_GetPitchMix(obj + 0x7C) > 0) {
                if (ratio < lbl_1_rodata_21448[type]) w = lbl_1_rodata_21448[type];
            } else {
                if (ratio > lbl_1_rodata_2145C[type]) w = lbl_1_rodata_2145C[type];
            }
        } else {
            if (ratio > lbl_1_rodata_21448[type]) w = lbl_1_rodata_21448[type];
            else if (ratio < lbl_1_rodata_2145C[type]) w = lbl_1_rodata_2145C[type];
        }
        a = 0.0f;
        if (ratio > a) a = w / ratio;
        b = 0.0f;
        if (rest > b) b = (1.0f - w) / rest;
        for (i = 1; i < 13; i++) {
                        s32 n;
            k = (u8)Player_GetPitchType(obj, i);
            if (k == 0x1C) k = ((Player *)obj)->ownPitchType;
            v2 = ((AtBatState *)gAtBat)->slotWeights[i];
            if (Pitch_IsFastballVariant(k) != 0) {
                n = 0.5f + (f32)v2 * a;
            } else {
                n = 0.5f + (f32)v2 * b;
            }
            ((AtBatState *)gAtBat)->slotWeights[i] = n;
        }
    }
}
#pragma use_lmw_stmw reset
#pragma fp_contract reset

#pragma dont_inline reset

#pragma use_lmw_stmw on
typedef struct { u8 pad[0x37836]; s16 v[15]; u8 b37854; u8 pad2[0x62]; u8 b378b7; } S262EFC;

void CpuPitch_PickSlotByWeight(void) {
    u8 *team;
    u32 i;
    s16 v;
    s32 total = 0;
    s32 k;
    team = gMatch->fielder[0].who;
    for (i = 1; i < 0xD; i++) {
        v = ((AtBatState *)gAtBat)->slotWeights[i];
        if (!(u8)Player_GetPitchType(team, i)) {
            v = 0;
        } else if (v < 0) {
            v = 0;
        }
        total += v;
        ((AtBatState *)gAtBat)->slotWeights[i] = v;
    }
    if (total > 0) {
        s32 r = Random_GetRange(0, total);
        for (k = 1; k < 0xD; k++) {
            r -= ((AtBatState *)gAtBat)->slotWeights[k];
            if (r < 0) break;
        }
    } else {
        k = 1;
    }
    ((AtBatState *)gAtBat)->cpuSlot = k;
    ((AtBatState *)gAtBat)->unk378B7 = 1;
}
#pragma use_lmw_stmw reset

#pragma cplusplus on

const f32 lbl_1_rodata_21488[14] = {
    1.5401086f, -1.75f, 1.75f, 2.7772818f, 4.3173904f, 8.284057f, 12.250724f, 16.21739f, 17.757498f, -10.25f,
    10.25f, 2.8173904f, 20.21739f, 0.0f
};
