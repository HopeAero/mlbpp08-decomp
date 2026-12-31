/* Functions from 0x0025E1B4 to 0x0027F338 of ovl_main, found by decomp-toolkit. */
#include "common.h"

extern u8 Player_GetOwnPitchType(void *);
extern u8 *gAtBat;
extern void *AtBatScene_Get(void);
extern u16 Pitch_GetSlotStrength(s32);
extern u8 *gMatch;

#pragma cplusplus on

struct P25E {
    char pad0[0x38];
    void (P25E::*m38)(int);
    s32 f44;
    s32 f48;
};
typedef void (P25E::*P25EFn)(int);

extern "C" u32 __cvt_fp2unsigned(f32);
extern "C" u32 Random_Next(void);

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

void* RemoteShake_Get(void);
extern void* gRemoteShake[];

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

#pragma dont_inline on
#pragma fp_contract off

#pragma fp_contract on
#pragma dont_inline reset

/* 0 or 1 from the byte at gMatch+0x19, inverted when gAtBat+0x375D8 is 1. */
static inline s32 SelectedVariant(void) {
    s32 variant = gMatch[0x19] != 0;
    if (gAtBat[0x375D8] == 1) {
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

void* RemoteShake_Get(void) { return gRemoteShake[0]; }

extern s32 Player_HasGyroballTrait(void *);
extern s32 Player_HasNaturalCutTrait(void *);
extern s32 Rand_TestChance(f32);
extern void Pitch_RollArrivalPoint(void);
extern void Pitcher_SpendStamina(void);
void Pitch_RollDelivery(void) {
    void Pitch_SetSpeed(void);
    gAtBat[0x37715] = 0;
    gAtBat[0x37730] = 0;
    gAtBat[0x37731] = 0;
    if (gAtBat[0x37732] == 0) {
        if (gAtBat[0x37711] == 1 && (s8)Player_HasGyroballTrait(*(void **)(gMatch + 0x19FA0)) != 0 && gMatch[0x19F9B] < 4) {
            gAtBat[0x37730] = 1;
            gAtBat[0x37711] = 0x1B;
        }
        if (gAtBat[0x37711] == 1 && (s8)Player_HasNaturalCutTrait(*(void **)(gMatch + 0x19FA0)) != 0) {
            if (gMatch[0x19F9B] < 2) {
                gAtBat[0x37731] = Rand_TestChance(0.15f);
            } else {
                gAtBat[0x37731] = Rand_TestChance(0.3f);
            }
        }
    }
    Pitch_SetSpeed();
    Pitch_RollArrivalPoint();
    Pitcher_SpendStamina();
}
#pragma fp_contract off
#define PITCH_F32(off) (*(f32 *)(gAtBat + (off)))
#define PITCHER (*(void **)(gMatch + 0x19FA0))
extern f32 Math_ClampFloat(f32, f32, f32);
extern u8 Player_GetPitchSpeed(void *);
extern s8 Player_HasShortTemperTrait(void *);
extern u8 fn_1_762E0(void *);
extern u32 Trait_IsPoorCloserActive(void);
extern u32 Trait_IsPoorSetPositionActive(void);
extern u32 Trait_IsIntimidatingHitterNear(void);
extern s8 Trait_CalcStrongFinish(void);
extern s8 Trait_CalcSlowStart(void);
extern s8 Trait_GetVersusLefty(void);
extern s8 Trait_IsCarelessActive(void);
extern s32 Rand_GetUpTo(s32);
extern s32 Pitch_GetSpeedCut(u32);
/* guess: a second copy of Rand_TestChance that nobody calls; its constants are in the original file */
static s32 rollChance(f32 chance) {
    u32 limit;
    chance = 0.0f < chance ? (chance < 1.0f ? chance : 1.0f) : 0.0f;
    limit = __cvt_fp2unsigned(65535.0f * chance);
    return Random_Next() % 0xFFFF < limit;
}
f32 Pitch_CalcSpeed(u8 kind) {
    f32 best = (u32)Player_GetPitchSpeed(PITCHER);
    s32 adjust = 0;
    f32 speed = PITCH_F32(0x376F0);
    f32 loss;
    switch (gAtBat[0x37713]) {
        case 3:
            adjust = -10;
            break;
        case 2:
            if (Player_HasShortTemperTrait(PITCHER) != 0) {
                adjust = -5;
            } else {
                adjust = -7;
            }
            break;
        case 1:
            if (Player_HasShortTemperTrait(PITCHER) != 0) {
                adjust = -2;
            } else {
                adjust = -4;
            }
            break;
    }
    if (fn_1_762E0(PITCHER) == 1) {
        adjust += 4;
    }
    adjust -= Trait_IsPoorCloserActive() * 2;
    adjust -= Trait_IsPoorSetPositionActive() * 2;
    adjust -= Trait_IsIntimidatingHitterNear() != 0 ? 2 : 0;
    adjust += Trait_CalcStrongFinish() * 2;
    adjust += Trait_CalcSlowStart() * 2;
    adjust += Trait_GetVersusLefty() * 2;
    adjust += Trait_IsCarelessActive() * 3;
    adjust -= Rand_GetUpTo(4);
    speed = Math_ClampFloat(80.0f, speed + adjust, best);
    loss = gAtBat[0x37732] != 0 ? 16.0f : (f32)Pitch_GetSpeedCut(kind);
    speed -= loss * (speed - 80.0f) / 80.0f;
    speed -= 0.125f * PITCH_F32(0x37700) * (best - 80.0f);
    return speed;
}
#pragma fp_contract reset

extern f32 Pitch_CalcSpeed(u8);
void Pitch_SetSpeed(void) {
    *(f32 *)(gAtBat + 0x376F4) = Pitch_CalcSpeed(gAtBat[0x37711]);
}
#pragma push
#pragma ppc_iro_level 0
#pragma fp_contract off
extern s8 Player_HasLowPitchTrait(void *);
extern s8 Player_HasWildTrait(void *);
extern f32 Math_GetAbsoluteFloat(f32);
extern f32 Math_Sqrt(f32);
extern f32 Math_CosFloat(f32);
extern f32 Math_SinFloat(f32);
extern f32 Math_Square(f32);
void Pitch_ScatterTarget(f32 control) {
    f32 miss;
    f32 spread = 0.0f;
    f32 dx, dist, dy, angle;
    f32 tired;
    miss = 0.75f - 0.25f * PITCH_F32(0x37700) + (3.0f + PITCH_F32(0x376FC)) * PITCH_F32(0x37708);
    miss *= 1.5f;
    spread += 0.75f * (1.0f - control);
    if (Player_HasWildTrait(PITCHER) != 0 && gMatch[0x1B] == 3) {
        spread += 0.75f;
    }
    if (PITCH_F32(0x376D4) < 10.26739f && (Player_HasLowPitchTrait(PITCHER) == 0 || gMatch[0x19F9B] >= 4)) {
        spread += 0.75f;
    }
    dx = Math_GetAbsoluteFloat(PITCH_F32(0x376D0));
    dy = Math_GetAbsoluteFloat(PITCH_F32(0x376D4) - 10.26739f);
    spread += 0.1f * Math_Sqrt(Math_Square(dx) + Math_Square(dy) / (Math_Square(10.5f) + Math_Square(11.9f)));
    tired = (255.0f - PITCH_F32(0x376F8)) / 255.0f;
    if (gMatch[0x6C8] != 0) {
        spread += tired * (0.8f * (u32)(4 - (gMatch[0x6CF] <= 4 ? gMatch[0x6CF] : 4)));
    } else {
        spread += 3.0f * tired;
    }
    angle = 0.0062831854f * (Rand_GetUpTo(1001) - 500);
    dist = (miss + spread) * Math_Sqrt((Rand_GetUpTo(601) + Rand_GetUpTo(401)) / 1000.0f);
    dist *= 0.037f;
    dist *= 19.979355f;
    PITCH_F32(0x37768) = PITCH_F32(0x37750) = PITCH_F32(0x376D0) + dist * Math_CosFloat(angle);
    PITCH_F32(0x3776C) = PITCH_F32(0x37754) = PITCH_F32(0x376D4) + dist * Math_SinFloat(angle);
}
#pragma fp_contract reset
#pragma pop

f32 Math_Square(f32 x) {
    return x * x;
}
#pragma fp_contract off
extern s8 Player_GetCatcherTrait(void *);
extern s32 Trait_CalcFieldingMorale(void);
static const f32 s_formBonus[5] = { -0.03f, -0.005f, 0.0f, 0.005f, 0.015f };
f32 Pitch_CalcControlChance(void) {
    f32 chance = 1.0f;
    s32 lead = **(s16 **)(gMatch + 0x19FA4);
    s32 stamina = (s32)PITCH_F32(0x376F8);
    u32 kind = gAtBat[0x37711];
    if (kind == 0x1C) {
        kind = Player_GetOwnPitchType(PITCHER);
    }
    switch (kind) {
        case 1:
        case 2:
            chance -= 0.01f;
            break;
        case 12:
        case 13:
        case 14:
        case 15:
        case 16:
        case 18:
        case 19:
            chance -= 0.03f;
            break;
        case 11:
        case 17:
            chance -= 0.04f;
        default:
            chance -= 0.02f;
            break;
    }
    chance += s_formBonus[Player_GetCatcherTrait(*(void **)(gMatch + 0x19FB8))];
    chance += 0.002f * Trait_CalcFieldingMorale();
    chance -= 0.01f * Trait_IsPoorCloserActive();
    chance -= 0.01f * Trait_IsPoorSetPositionActive();
    chance -= 0.01f * Trait_IsIntimidatingHitterNear();
    chance += 0.005f * Trait_CalcStrongFinish();
    chance += 0.005f * Trait_CalcSlowStart();
    chance += 0.005f * Trait_GetVersusLefty();
    switch (gAtBat[0x37713]) {
        case 1:
            if (Player_HasShortTemperTrait(PITCHER) != 0) {
                chance -= 0.018f;
            } else {
                chance -= 0.012f;
            }
            break;
        case 2:
            if (Player_HasShortTemperTrait(PITCHER) != 0) {
                chance -= 0.026f;
            } else {
                chance -= 0.016f;
            }
            break;
        case 3:
            chance -= 0.1f;
            break;
    }
    if (lead < -30) {
        chance -= 0.1f;
    }
    chance -= 0.05f;
    if (stamina < 0) {
        chance += 0.0f;
    } else if (stamina < 255) {
        chance += 0.00039215687f * stamina;
    } else {
        chance += 0.1f;
    }
    if (gAtBat[0x37713] == 3) {
        return Math_ClampFloat(0.67f, chance, 0.82f);
    } else if (lead < -30) {
        return Math_ClampFloat(0.67f, chance, 0.82f);
    } else if (lead < 0) {
        return Math_ClampFloat(0.8f, chance, 0.95f);
    } else {
        return Math_ClampFloat(0.84f, chance, 0.99f);
    }
}
#pragma fp_contract reset
#pragma push
#pragma ppc_iro_level 0
#pragma fp_contract off
extern s32 Match_IsHomeRunMode(void);
extern s32 Practice_IsBatting(void);
extern s32 Practice_IsPitching(void);
extern s8 Player_GetSafePitchTrait(void *);
extern s32 Trait_IsLostWinActive(void);
extern s32 Pitcher_IsFielderPitching(void);
extern s32 Rand_Range(s32);
extern s32 Rand_Get(void);
extern f32 Pitch_GetZoneLeft(void);
extern f32 Pitch_GetZoneRight(void);
extern void Pitch_InitArrivalMark(void *);
extern f32 Pitch_CalcControlChance(void);
void Pitch_RollArrivalPoint(void) {
    s32 stamina = (s32)PITCH_F32(0x376F8);
    f32 chance = Pitch_CalcControlChance();
    f32 left, right, outside;
    s32 span;
    if (Match_IsHomeRunMode() != 0 || Practice_IsBatting() != 0) {
        PITCH_F32(0x37750) = PITCH_F32(0x376D0);
        PITCH_F32(0x37754) = PITCH_F32(0x376D4);
    } else if (Practice_IsPitching() != 0) {
        Pitch_ScatterTarget(chance);
    } else if (gMatch[0x26] == 0 || Rand_TestChance(chance) != 0 || gAtBat[0x37732] != 0) {
        Pitch_ScatterTarget(chance);
    } else {
        gAtBat[0x37712] = gAtBat[0x37711];
        chance = 1.0f;
        gAtBat[0x37710] = 0;
        gAtBat[0x37711] = 1;
        if (Player_GetSafePitchTrait(PITCHER) != 0) {
            if (Player_GetSafePitchTrait(PITCHER) > 0) {
                chance *= 0.9f;
            } else {
                chance *= 0.5f;
            }
        } else {
            chance *= 0.7f;
        }
        if (Trait_IsLostWinActive() != 0) {
            chance *= 0.5f;
        }
        if (Pitcher_IsFielderPitching() != 0) {
            chance *= 0.5f;
        }
        if (Rand_TestChance(chance) != 0) {
            gAtBat[0x37715] |= 0x20;
            PITCH_F32(0x376F4) -= 10.0f;
            PITCH_F32(0x37750) = Rand_Range(50) / 100.0f;
            PITCH_F32(0x37754) = 10.26739f + Rand_Range(50) / 50.0f - 0.5f;
        } else if (gAtBat[0x37712] != 1 && Rand_TestChance(0.5f) != 0) {
            gAtBat[0x37715] |= 2;
            PITCH_F32(0x376F4) -= 10.0f;
            PITCH_F32(0x37750) = PITCH_F32(0x376D0);
            PITCH_F32(0x37754) = PITCH_F32(0x376D4);
        } else {
            gAtBat[0x37715] |= 2;
            PITCH_F32(0x37750) = PITCH_F32(0x376D0);
            PITCH_F32(0x37754) = PITCH_F32(0x376D4);
            span = (240 - stamina) / 4;
            if (span > 36) {
                span = 36;
            }
            if (span < 6) {
                span = 6;
            }
            outside = 3.5f * span / 17.0f;
            left = Pitch_GetZoneLeft();
            right = Pitch_GetZoneRight();
            switch (Rand_Get() & 3) {
                case 0:
                    PITCH_F32(0x37750) = left - outside;
                    if (PITCH_F32(0x37750) < -10.65f) {
                        PITCH_F32(0x37750) = -10.65f;
                    }
                    break;
                case 1:
                    PITCH_F32(0x37750) = right + outside;
                    if (PITCH_F32(0x37750) > 10.65f) {
                        PITCH_F32(0x37750) = 10.65f;
                    }
                    break;
                case 2:
                    PITCH_F32(0x37754) = 16.21739f + outside;
                    if (PITCH_F32(0x37754) > 20.61739f) {
                        PITCH_F32(0x37754) = 20.61739f;
                    }
                    break;
                default:
                    PITCH_F32(0x37754) = 4.3173904f - outside;
                    if (PITCH_F32(0x37754) < 2.8173904f) {
                        PITCH_F32(0x37754) = 2.8173904f;
                    }
                    break;
            }
        }
    }
    if (AtBatScene_Get() != 0) {
        Pitch_InitArrivalMark(AtBatScene_Get());
    }
}
#pragma fp_contract reset
#pragma pop

void CpuPitch_LoadSlotWeights(void) {
    s32 off = 2;
    u32 i;
    for (i = 1; i < 13; i++) {
        u16 v = Pitch_GetSlotStrength(i);
        *(u16 *)(gAtBat + off + 0x37836) = v;
        off += 2;
    }
}
#pragma use_lmw_stmw on

const f32 lbl_1_rodata_21400[2] = { 16.21739f, 4.3173904f };
