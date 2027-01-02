/* Pitch, RemoteShake and CpuPitch. Code from 0x261C58 to 0x262C54 of ovl_main. */
#include "common.h"
#include "game/match/match_state.h"
#include "game/types.h"
#include "game/match/at_bat/at_bat_input.h"
#include "game/match/at_bat/at_bat_scene.h"
#include "game/match/at_bat/pitch.h"
#include "game/match/at_bat/pitch_controls.h"
#include "game/match/at_bat/pitch_delivery.h"
#include "game/match/hud/replay_wipe.h"
#include "game/match/menu/batter_stats_panel.h"
#include "game/arrange/strength_chart.h"
#include "game/roster/player_code.h"
#include "game/roster/player_sheet.h"
#include "game/season/ui/travel_map.h"
#include "game/success/success_ability_learn.h"
#include "game/system/mode_checks_and_memory.h"
#include "game/ui/points_screen.h"
#include "game/match/at_bat/pitch_flight.h"
#include "game/match/at_bat/at_bat_state.h"

extern u8 Player_GetOwnPitchType(void *);
extern u8 *gAtBat;
extern MatchState *gMatch;

#pragma cplusplus on

typedef void (P25E::*P25EFn)(int);

extern "C" u32 __cvt_fp2unsigned(f32);
extern "C" u32 Random_Next(void);

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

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

void* RemoteShake_Get(void) { return gRemoteShake[0]; }

extern void Pitch_RollArrivalPoint(void);
extern void Pitcher_SpendStamina(void);
void Pitch_RollDelivery(void) {
    void Pitch_SetSpeed(void);
    ((AtBatState *)gAtBat)->pitchFlags = 0;
    ((AtBatState *)gAtBat)->gyroball = 0;
    ((AtBatState *)gAtBat)->naturalCut = 0;
    if (((AtBatState *)gAtBat)->intentionalBall == 0) {
        if (((AtBatState *)gAtBat)->pitchKind == 1 && (s8)Player_HasGyroballTrait((void *)gMatch->fielder[0].who) != 0 && gMatch->fielder[0].form < 4) {
            ((AtBatState *)gAtBat)->gyroball = 1;
            ((AtBatState *)gAtBat)->pitchKind = 0x1B;
        }
        if (((AtBatState *)gAtBat)->pitchKind == 1 && (s8)Player_HasNaturalCutTrait((void *)gMatch->fielder[0].who) != 0) {
            if (gMatch->fielder[0].form < 2) {
                ((AtBatState *)gAtBat)->naturalCut = Rand_TestChance(0.15f);
            } else {
                ((AtBatState *)gAtBat)->naturalCut = Rand_TestChance(0.3f);
            }
        }
    }
    Pitch_SetSpeed();
    Pitch_RollArrivalPoint();
    Pitcher_SpendStamina();
}
#pragma fp_contract off
#define PITCH_F32(off) (*(f32 *)(gAtBat + (off)))
#define PITCHER (*(void **)(((u8 *)gMatch) + 0x19FA0))
extern u8 Player_GetPitchSpeed(void *);
extern u32 Trait_IsPoorCloserActive(void);
extern u32 Trait_IsPoorSetPositionActive(void);
extern u32 Trait_IsIntimidatingHitterNear(void);
extern s8 Trait_CalcStrongFinish(void);
extern s8 Trait_CalcSlowStart(void);
extern s8 Trait_GetVersusLefty(void);
extern s8 Trait_IsCarelessActive(void);
/* guess: a second copy of Rand_TestChance that nobody calls; its constants are in the original file */
static s32 rollChance(f32 chance) {
    u32 limit;
    chance = 0.0f < chance ? (chance < 1.0f ? chance : 1.0f) : 0.0f;
    limit = __cvt_fp2unsigned(65535.0f * chance);
    return Random_Next() % 0xFFFF < limit;
}
f32 Pitch_CalcSpeed(u8 kind) {
    f32 best = (u32)Player_GetPitchSpeed(((void *)gMatch->fielder[0].who));
    s32 adjust = 0;
    f32 speed = ((AtBatState *)gAtBat)->topSpeed;
    f32 loss;
    switch (((AtBatState *)gAtBat)->pressure) {
        case 3:
            adjust = -10;
            break;
        case 2:
            if (Player_HasShortTemperTrait(((void *)gMatch->fielder[0].who)) != 0) {
                adjust = -5;
            } else {
                adjust = -7;
            }
            break;
        case 1:
            if (Player_HasShortTemperTrait(((void *)gMatch->fielder[0].who)) != 0) {
                adjust = -2;
            } else {
                adjust = -4;
            }
            break;
    }
    if (fn_1_762E0(((void *)gMatch->fielder[0].who)) == 1) {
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
    loss = ((AtBatState *)gAtBat)->intentionalBall != 0 ? 16.0f : (f32)Pitch_GetSpeedCut(kind);
    speed -= loss * (speed - 80.0f) / 80.0f;
    speed -= 0.125f * ((AtBatState *)gAtBat)->timing * (best - 80.0f);
    return speed;
}
#pragma fp_contract reset

void Pitch_SetSpeed(void) {
    ((AtBatState *)gAtBat)->speed = Pitch_CalcSpeed(((AtBatState *)gAtBat)->pitchKind);
}
#pragma push
#pragma ppc_iro_level 0
#pragma fp_contract off
void Pitch_ScatterTarget(f32 control) {
    f32 miss;
    f32 spread = 0.0f;
    f32 dx, dist, dy, angle;
    f32 controlLoss;
    miss = 0.75f - 0.25f * ((AtBatState *)gAtBat)->timing + (3.0f + ((AtBatState *)gAtBat)->unk376FC) * ((AtBatState *)gAtBat)->unk37708;
    miss *= 1.5f;
    spread += 0.75f * (1.0f - control);
    if (Player_HasWildTrait(((void *)gMatch->fielder[0].who)) != 0 && gMatch->balls == 3) {
        spread += 0.75f;
    }
    if (((AtBatState *)gAtBat)->catchY < 10.26739f && (Player_HasLowPitchTrait(((void *)gMatch->fielder[0].who)) == 0 || gMatch->fielder[0].form >= 4)) {
        spread += 0.75f;
    }
    dx = Math_GetAbsoluteFloat(((AtBatState *)gAtBat)->catchX);
    dy = Math_GetAbsoluteFloat(((AtBatState *)gAtBat)->catchY - 10.26739f);
    spread += 0.1f * Math_Sqrt(Math_Square(dx) + Math_Square(dy) / (Math_Square(10.5f) + Math_Square(11.9f)));
    controlLoss = (255.0f - ((AtBatState *)gAtBat)->control) / 255.0f;
    if (gMatch->cpuPitches != 0) {
        spread += controlLoss * (0.8f * (u32)(4 - (gMatch->cpuPitchLevel <= 4 ? gMatch->cpuPitchLevel : 4)));
    } else {
        spread += 3.0f * controlLoss;
    }
    angle = 0.0062831854f * (Rand_GetUpTo(1001) - 500);
    dist = (miss + spread) * Math_Sqrt((Rand_GetUpTo(601) + Rand_GetUpTo(401)) / 1000.0f);
    dist *= 0.037f;
    dist *= 19.979355f;
    ((AtBatState *)gAtBat)->aimX = ((AtBatState *)gAtBat)->ballX = ((AtBatState *)gAtBat)->catchX + dist * Math_CosFloat(angle);
    ((AtBatState *)gAtBat)->aimY = ((AtBatState *)gAtBat)->ballY = ((AtBatState *)gAtBat)->catchY + dist * Math_SinFloat(angle);
}
#pragma fp_contract reset
#pragma pop

f32 Math_Square(f32 x) {
    return x * x;
}
#pragma fp_contract off
extern s32 Trait_CalcFieldingMorale(void);
static const f32 s_formBonus[5] = { -0.03f, -0.005f, 0.0f, 0.005f, 0.015f };
f32 Pitch_CalcControlChance(void) {
    f32 chance = 1.0f;
    s32 stamina = ((MatchCondition *)(s16 *)gMatch->fielder[0].condition)->stamina;
    s32 control = (s32)((AtBatState *)gAtBat)->control;
    u32 kind = ((AtBatState *)gAtBat)->pitchKind;
    if (kind == 0x1C) {
        kind = Player_GetOwnPitchType(((void *)gMatch->fielder[0].who));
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
    chance += s_formBonus[Player_GetCatcherTrait((void *)gMatch->fielder[1].who)];
    chance += 0.002f * Trait_CalcFieldingMorale();
    chance -= 0.01f * Trait_IsPoorCloserActive();
    chance -= 0.01f * Trait_IsPoorSetPositionActive();
    chance -= 0.01f * Trait_IsIntimidatingHitterNear();
    chance += 0.005f * Trait_CalcStrongFinish();
    chance += 0.005f * Trait_CalcSlowStart();
    chance += 0.005f * Trait_GetVersusLefty();
    switch (((AtBatState *)gAtBat)->pressure) {
        case 1:
            if (Player_HasShortTemperTrait(((void *)gMatch->fielder[0].who)) != 0) {
                chance -= 0.018f;
            } else {
                chance -= 0.012f;
            }
            break;
        case 2:
            if (Player_HasShortTemperTrait(((void *)gMatch->fielder[0].who)) != 0) {
                chance -= 0.026f;
            } else {
                chance -= 0.016f;
            }
            break;
        case 3:
            chance -= 0.1f;
            break;
    }
    if (stamina < -30) {
        chance -= 0.1f;
    }
    chance -= 0.05f;
    if (control < 0) {
        chance += 0.0f;
    } else if (control < 255) {
        chance += 0.00039215687f * control;
    } else {
        chance += 0.1f;
    }
    if (((AtBatState *)gAtBat)->pressure == 3) {
        return Math_ClampFloat(0.67f, chance, 0.82f);
    } else if (stamina < -30) {
        return Math_ClampFloat(0.67f, chance, 0.82f);
    } else if (stamina < 0) {
        return Math_ClampFloat(0.8f, chance, 0.95f);
    } else {
        return Math_ClampFloat(0.84f, chance, 0.99f);
    }
}
#pragma fp_contract reset
#pragma push
#pragma ppc_iro_level 0
#pragma fp_contract off
extern s32 Trait_IsLostWinActive(void);
extern s32 Pitcher_IsFielderPitching(void);
extern f32 Pitch_CalcControlChance(void);
void Pitch_RollArrivalPoint(void) {
    s32 control = (s32)((AtBatState *)gAtBat)->control;
    f32 chance = Pitch_CalcControlChance();
    f32 left, right, outside;
    s32 span;
    if (Match_IsHomeRunMode() != 0 || Practice_IsBatting() != 0) {
        ((AtBatState *)gAtBat)->ballX = ((AtBatState *)gAtBat)->catchX;
        ((AtBatState *)gAtBat)->ballY = ((AtBatState *)gAtBat)->catchY;
    } else if (Practice_IsPitching() != 0) {
        Pitch_ScatterTarget(chance);
    } else if (gMatch->errors == 0 || Rand_TestChance(chance) != 0 || ((AtBatState *)gAtBat)->intentionalBall != 0) {
        Pitch_ScatterTarget(chance);
    } else {
        ((AtBatState *)gAtBat)->slotSelected = ((AtBatState *)gAtBat)->pitchKind;
        chance = 1.0f;
        ((AtBatState *)gAtBat)->pitchSlot = 0;
        ((AtBatState *)gAtBat)->pitchKind = 1;
        if (Player_GetSafePitchTrait(((void *)gMatch->fielder[0].who)) != 0) {
            if (Player_GetSafePitchTrait(((void *)gMatch->fielder[0].who)) > 0) {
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
            ((AtBatState *)gAtBat)->pitchFlags |= 0x20;
            ((AtBatState *)gAtBat)->speed -= 10.0f;
            ((AtBatState *)gAtBat)->ballX = Rand_Range(50) / 100.0f;
            ((AtBatState *)gAtBat)->ballY = 10.26739f + Rand_Range(50) / 50.0f - 0.5f;
        } else if (((AtBatState *)gAtBat)->slotSelected != 1 && Rand_TestChance(0.5f) != 0) {
            ((AtBatState *)gAtBat)->pitchFlags |= 2;
            ((AtBatState *)gAtBat)->speed -= 10.0f;
            ((AtBatState *)gAtBat)->ballX = ((AtBatState *)gAtBat)->catchX;
            ((AtBatState *)gAtBat)->ballY = ((AtBatState *)gAtBat)->catchY;
        } else {
            ((AtBatState *)gAtBat)->pitchFlags |= 2;
            ((AtBatState *)gAtBat)->ballX = ((AtBatState *)gAtBat)->catchX;
            ((AtBatState *)gAtBat)->ballY = ((AtBatState *)gAtBat)->catchY;
            span = (240 - control) / 4;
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
                    ((AtBatState *)gAtBat)->ballX = left - outside;
                    if (((AtBatState *)gAtBat)->ballX < -10.65f) {
                        ((AtBatState *)gAtBat)->ballX = -10.65f;
                    }
                    break;
                case 1:
                    ((AtBatState *)gAtBat)->ballX = right + outside;
                    if (((AtBatState *)gAtBat)->ballX > 10.65f) {
                        ((AtBatState *)gAtBat)->ballX = 10.65f;
                    }
                    break;
                case 2:
                    ((AtBatState *)gAtBat)->ballY = 16.21739f + outside;
                    if (((AtBatState *)gAtBat)->ballY > 20.61739f) {
                        ((AtBatState *)gAtBat)->ballY = 20.61739f;
                    }
                    break;
                default:
                    ((AtBatState *)gAtBat)->ballY = 4.3173904f - outside;
                    if (((AtBatState *)gAtBat)->ballY < 2.8173904f) {
                        ((AtBatState *)gAtBat)->ballY = 2.8173904f;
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
