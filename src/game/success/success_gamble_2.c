/* Functions from 0x0020F2C4 to 0x00211CCC of ovl_main. */
#include "common.h"


typedef void (*VF214AF8)(void *, int);
typedef struct VT214AF8 { VF214AF8 *vt; } VT214AF8;
typedef void (*VF214AF8_0)(void *);
typedef struct VT214AF8_0 { VF214AF8_0 *vt; } VT214AF8_0;
#define VCALL214AF8(o, off, a) (((VT214AF8 *)(o))->vt[(off) / 4]((o), (a)))
#define VCALL214AF8_0(o, off) (((VT214AF8_0 *)(o))->vt[(off) / 4]((o)))
void SuccessBoostMenu_SortPage(u8 *, s32);
extern s32 SuccessBoostMenu_TakeNextSorted(u8 *, s32, s32);
extern u8 Player_GetTrajectory(u8 *);
extern u8 Player_GetContact(u8 *);
extern u8 Player_GetPower(u8 *);
extern u8 Player_GetRunSpeed(u8 *);
extern u8 Player_GetArmStrength(u8 *);
extern u8 Player_GetFielding(u8 *);
extern u8 Player_GetErrorResistance(u8 *);
extern u8 Player_GetPitchSpeed(void *);
extern u8 Player_GetControl(void *);
extern u8 Player_GetStamina(void *);
extern u8 Player_GetPitchLevel(void *, int);
extern u8 Player_GetPitchType(void *, int);
extern u8 gSuccessBoostTable[];
extern const u8 lbl_1_rodata_19EF8[];
extern s8 lbl_1_bss_B95C[];
extern s8 lbl_1_bss_B983;
extern s16 gSuccessBoostCosts[];
extern void SuccessBoostMenu_ApplyAbility(void *);


extern int SurfBuilder_Create(int);

extern s32 SurfBuilder_Build(s32, s32);
extern void Picture_SetData(s32, s32);


extern u8 lbl_1_bss_E850[];
extern u32 SuccessItem_IsOwned(void *, int);
#include "item_data.h"

typedef struct { s16 v[5]; } T210DD8;
extern void Player_SetStamina(u8 *, u8);
extern void Player_SetControl(u8 *, u8);
extern void Player_SetErrorResistance(u8 *, u8);
extern void Player_SetFielding(u8 *, u8);
extern void Player_SetArmStrength(u8 *, u8);
extern void Player_SetRunSpeed(u8 *, u8);
extern void Player_SetPower(u8 *, u8);
extern void Player_SetContact(u8 *, u8);
extern void Player_SetTrajectory(u8 *, u8);
extern s32 SuccessBoost_CalcMissing(void *);
extern void SuccessBoostMenu_DrawLetter(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
extern s8 lbl_1_bss_B978[];
extern s8 lbl_1_bss_B978[];
extern void SuccessBoostMenu_DrawGrid(void *arg0);
extern s8 Player_GetCatcherTrait(void *);
extern u8 lbl_1_bss_BA58[];
extern u8 Player_GetMainPosition(void *);


extern s32 SuccessBoostMenu_GetAbility(void *, s32);
extern void SuccessBoostMenu_ScrollToAbility(void *, s32);


#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma fp_contract off


#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma fp_contract reset


#pragma dont_inline on


#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on


#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on


#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


extern u8 Player_GetMainPosition(void *);


#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset


#pragma dont_inline on


#pragma cplusplus on


extern "C" u8 Player_GetAptitude(u8 *, s32);

#pragma use_lmw_stmw on


#pragma use_lmw_stmw reset


#pragma use_lmw_stmw on


#pragma cplusplus reset


#pragma dont_inline reset


void Player_HasPullHitterTrait(void *arg0, void *arg1);


extern s8 Player_HasOppositeFieldTrait(void *arg0);
extern s8 Player_HasToughOutTrait(void *arg0);
extern s8 Player_GetInfieldHitTrait(void *arg0);
extern s8 Player_HasFirstPitchTrait(void *arg0);
extern s8 Player_HasTableSetterTrait(void *arg0);


void Player_HasBarehandTrait(void *arg0, void *arg1);


void Player_HasPivotManTrait(void *arg0, void *arg1);


extern s8 Player_HasPinchRunnerTrait(void *arg0);
extern s8 Player_HasDefensiveSubTrait(void *arg0);
extern s8 Player_HasDefensiveLiabilityTrait(void *arg0);
extern s8 Player_GetSwingTrait(void *arg0);
extern s8 Player_GetPatienceTrait(void *arg0);
extern s8 Player_GetStealTacticTrait(void *arg0);
extern s8 Player_HasAggressiveRunningTrait(void *arg0);
extern s8 Player_HasAggressiveFieldingTrait(void *arg0);
extern s8 Player_GetPitchMixTrait(void *arg0);
extern s8 Player_HasQuickTempoTrait(void *arg0);
extern s8 Player_HasMoodMakerTrait(void *arg0);
extern s8 Player_GetTeamMoraleTrait(void *arg0);
extern s8 Player_GetBuntTacticTrait(void *arg0);
extern s8 Player_GetPinchPitchingTrait(void *arg0);
extern s8 Player_GetVersusLeftyBatterTrait(void *arg0);
extern s8 Player_GetQuickReleaseTrait(void *arg0);
extern s8 Player_GetRecoveryTrait(void *arg0);
extern s8 Player_GetPitcherConsistencyTrait(void *arg0);
extern s8 Player_HasLowPitchTrait(void *arg0);
extern s8 Player_GetHeavyBallTrait(void *arg0);
extern s8 Player_GetSafePitchTrait(void *arg0);
extern s8 Player_HasPoorCloserTrait(void *arg0);
extern s8 Player_HasWildTrait(void *arg0);
extern s8 Player_HasStrongFinisherTrait(void *arg0);
extern s8 Player_HasSlowStarterTrait(void *arg0);
extern s8 Player_HasPickoffTrait(void *arg0);
extern s8 Player_HasReflexesTrait(void *arg0);
extern s8 Player_GetThrowingTrait(void *arg0);
extern s8 Player_GetConsistencyTrait(void *arg0);
extern s8 Player_GetStealingTrait(void *arg0);
extern s8 Player_GetBaseRunningTrait(void *arg0);
extern s8 Player_HasGoldGloverTrait(void *arg0);
extern s8 Player_HasErrorProneTrait(void *arg0);
extern s8 Player_HasLaserBeamTrait(void *arg0);
extern u8 Player_HasHeadfirstSlideTrait(void *arg0);
extern s8 Player_HasTackleTrait(void *arg0);
extern s8 Player_HasBlockerTrait(void *arg0);


extern s8 Player_GetClutchTrait(void *);
extern void Player_SetClutchTrait(void *, s8);
extern s8 Player_GetVersusLeftyTrait(void *);
extern void Player_SetVersusLeftyTrait(void *, s8);
extern s8 Player_GetInjuryTrait(void *);
extern void Player_SetInjuryTrait(void *, s8);
extern void Player_SetStealingTrait(void *, s8);
extern void Player_SetBaseRunningTrait(void *, s8);
extern void Player_SetThrowingTrait(void *, s8);
extern void Player_SetConsistencyTrait(u8 *, s8);
extern void Player_SetPitcherConsistencyTrait(void *, s8);
extern void Player_SetPinchPitchingTrait(void *, s8);
extern void Player_SetVersusLeftyBatterTrait(void *, s8);
extern s8 Player_GetAfterHitTrait(void *);
extern void Player_SetAfterHitTrait(void *, s8);
extern s8 Player_GetFastballLifeTrait(void *);
extern void Player_SetFastballLifeTrait(void *, s8);
extern s8 Player_GetBreakingSpinTrait(void *);
extern void Player_SetBreakingSpinTrait(void *, s8);
extern void Player_SetQuickReleaseTrait(void *, s8);
extern void Player_SetRecoveryTrait(void *, s8);
extern s8 Player_HasHitForAvgTrait(void *);
extern s8 Player_HasPowerHitterTrait(void *);
extern s8 Player_HasSprayHitterTrait(void *);
extern s8 Player_GetBuntTrait(void *);
extern s8 Player_HasTwoStrikeWeaknessTrait(void *);
extern s8 Player_HasPinchHitterTrait(void *);
extern s8 Player_GetCatcherTrait(void *);
extern u8 Player_GetPitcherRole(void *);
extern void Player_SetPitcherRole(void *, void *);
extern s8 Player_HasShortTemperTrait(void *);
extern s8 Player_HasBattlerTrait(void *);
extern s8 Player_HasPokerFaceTrait(void *);
extern s8 Player_HasPinchHitterRole(void *);
extern void Player_GetDayGameTrait(void *, void *);
extern void Player_GetRainTrait(void *, void *);
#pragma dont_inline on

#pragma dont_inline reset


void Player_GetDayGameTrait(void *arg0, void *arg1);

void Player_GetRainTrait(void *arg0, void *arg1);


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern s32 SuccessItem_GetEquippedBonus(void *, s32);

#pragma fp_contract off

#pragma fp_contract reset


#pragma dont_inline on


#pragma dont_inline reset


extern u8 lbl_1_bss_E854[4];

#pragma dont_inline on


#pragma dont_inline reset


#pragma dont_inline off
#pragma inline_depth(8)
extern s32 SuccessBoost_GetPitchSlot(u32 arg0);
extern u8 Player_GetPitchType(void *, int);
extern u8 Player_GetPitchLevel(void *, int);

#pragma inline_depth(smart)
#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

extern u8 SuccessBoost_GetPitchType(u32);
#pragma dont_inline on


extern void Player_SetPitchType(void *, s32, s32);
extern void Player_SetPitchLevel(void *, u32, u32);


#pragma cplusplus on


extern "C" s32 SuccessBoostMenu_CalcChance(u8 *, s32);


#pragma cplusplus reset
#pragma cplusplus on
extern "C" void SuccessBoostMenu_DrawValue(int, int, int, int, int, int);
#pragma opt_propagation on
#pragma dont_inline on

#pragma dont_inline reset
#pragma opt_propagation reset
#pragma cplusplus reset

s32 SuccessBoost_IsSecondPitch(void *, s32);


#pragma cplusplus on

#pragma cplusplus on
#pragma fp_contract off
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma fp_contract reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

extern "C" s32 SuccessBoost_GetPitchSlot(u32 arg0);


#pragma optimization_level reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset


#pragma function_align 4

#pragma function_align reset


#define D318 ((void (*)(void *, s32, s32, s32, s32, s32))SuccessBoostMenu_DrawLetter)
#define D4A8 ((void (*)(void *, s32, s32, s32, s32, s32))SuccessBoostMenu_DrawValue)


extern s8 lbl_1_bss_B978[];


#pragma dont_inline on

#pragma dont_inline reset


#pragma cplusplus on
extern "C" {
int SurfBuilder_Create(int);
s32 SurfBuilder_Build(s32, s32);
}
#pragma cplusplus reset


extern u8 gSuccessBoostTable[];


extern u32 SuccessBoostMenu_IsOffered(u8 *, s32);
extern void SuccessBoostMenu_SortPages(u8 *);
#pragma opt_loop_invariants off
/* Makes the list of abilities of the six pages. */
void SuccessBoostMenu_FillPages(void *arg0);

/* Tells whether a pitch upgrade makes sense for this player. */
u32 SuccessBoostMenu_IsOffered(u8 * p, s32 id) {

    s32 a;
    s32 b;
    s32 c;
    s32 d;
    s32 ok;
    if (id < 0x32 || id > 0x7B) {
        return 1;
    }
    a = ((s32 (*)(s32))SuccessBoost_GetPitchSlot)(id);
    b = ((s32 (*)(s32))SuccessBoost_GetPitchType)(id);
    c = (u8)Player_GetPitchType(p + 0x83C, (u8)(a + 1));
    d = (u8)Player_GetPitchType(p + 0x83C, (u8)(a + 7));
    if (id < 0x35) {
        if (id <= 0x32 && c <= 1) {
            return 0;
        }
        return 1;
    }
    if (SuccessBoost_IsSecondPitch(p, id) == 0) {
        if (b == d) {
            return 0;
        }
    } else {
        if (c + d == 0) {
            return 0;
        }
        if (b == c) {
            return 0;
        }
    }
    ok = 1;
    switch (id) {
    case 0x67:
        if (c != 0x1C) {
            ok = 0;
        }
        break;
    case 0x68:
    case 0x6A:
    case 0x6C:
    case 0x6E:
    case 0x70:
    case 0x72:
    case 0x74:
    case 0x76:
    case 0x78:
    case 0x7A:
        if (c != 0x1C) {
            ok = 0;
        }
        break;
    case 0x69:
    case 0x6B:
    case 0x6D:
    case 0x6F:
    case 0x71:
    case 0x73:
    case 0x75:
    case 0x77:
    case 0x79:
    case 0x7B:
        if (d != 0x1C) {
            ok = 0;
        }
        break;
    }
    return ok;
}

#pragma opt_loop_invariants reset
/* Sorts the six pages. */
void SuccessBoostMenu_SortPages(u8 *p) {
    s32 saved = *(s8 *)(p + 0x74);
    s32 i;

    for (i = 0; i < 6; i++) {
        u8 *side = p + i;
        side[0x1B8] = 0;
        side[0x1BE] = 0;
        SuccessBoostMenu_SortPage(p, i);
    }
    p[0x74] = saved;
}

/* Sorts a page putting first what can be bought now. */
void SuccessBoostMenu_SortPage(u8 *p, s32 side) {
    u8 *entry;
    u8 *countBase;
    u8 *block;
    s32 i;
    s32 index = 0;

    block = p + side * 0x58;
    countBase = p + side;
    entry = block;

    p[0x74] = side;
    *(u32 *)(p + 0x81C) = 0;
    *(u32 *)(p + 0x820) = 0;
    *(u32 *)(p + 0x824) = 0;
    for (i = 0; i < *(s8 *)(countBase + 0x816); i++, entry++) {
        s32 slot = SuccessBoostMenu_TakeNextSorted(p, side, index);
        if (slot < 0) {
            index++;
            slot = SuccessBoostMenu_TakeNextSorted(p, side, index);
        }
        entry[0x606] = slot;
        entry[0x3F6] = (block + slot)[0x1E6];
    }
}

extern s32 SuccessBoostMenu_CalcChance(u8 *, s32);
#pragma opt_propagation off
/* Takes the next ability not used yet, first only the ones that can be paid. */
s32 SuccessBoostMenu_TakeNextSorted(u8 *arg0, s32 side, s32 mode) {
    u8 *countBase;
    s32 i;
    s32 selectionMode;
    u8 *p;
    u32 bit;
    u8 *entry;
    p = arg0;
    countBase = p + side;
    entry = p + side * 0x58;
    for (selectionMode = mode, i = 0, bit = 1; i < (s8)countBase[0x816]; entry++, i++) {
        u8 id = entry[0x1E6];
        u32 *word;
        u32 mask = bit << (i % 32);
        word = (u32 *)(p + 0x81C) + i / 32;

        if ((mask & *word) == 0) {
            s32 eligible = selectionMode;
            if (eligible == 0) {
                eligible = SuccessBoostMenu_CalcChance(p, id);
                if (eligible != 100) {
                    eligible = 0;
                }
            } else {
                eligible = 1;
            }
            if (eligible != 0) {
                *word |= mask;
                return i;
            }
        }
    }
    return -1;
}
#pragma opt_propagation reset
s32 SuccessBoostMenu_GetAbility(void *arg0, s32 i);
#pragma dont_inline on
/* Gives the ability at a line of the page shown. */
s32 SuccessBoostMenu_GetAbility(void *arg0, s32 i) {
    typedef struct {
        u8 a[0x74]; s8 x74; u8 x75; s8 x76; u8 b[0x141]; s8 x1B8[0x2E]; u8 x1E6[6][0x58]; u8 x3F6[12][0x58]; s8 x816[6]; u32 x81C[8]; u8 x83C[0x2A1E]; s16 x325A, x325C, x325E, x3260, x3262;
    } S;
    S *p = (S *)arg0;
    s32 k;
    if ((s32)p->x75 == 1) {
        i %= p->x816[p->x74];
        return p->x1E6[p->x74][i];
    }
    if (i >= 6) {
        return 0;
    }
    k = i + p->x1B8[p->x74];
    k %= p->x816[p->x74];
    if (p->x76 != 0) {
        return p->x3F6[p->x74][k];
    }
    return p->x1E6[p->x74][k];
}
/* Tells whether an ability can be bought, or the chance of getting it by gambling. */
s32 SuccessBoostMenu_CalcChance(u8 *arg0, s32 id) {
    s32 SuccessBoost_CalcCost(u32 arg0, s32 arg1, u8 *arg2);
    typedef struct {
        u8 a[0x74]; s8 x74; u8 x75; s8 x76; u8 b[0x141]; s8 x1B8[0x2E]; u8 x1E6[6][0x58]; u8 x3F6[12][0x58]; s8 x816[6]; u32 x81C[8]; u8 x83C[0x2A1E]; s16 x325A, x325C, x325E, x3260, x3262;
    } S;
    S *p = (S *)arg0;
    s32 n;
    s32 z;
    s32 sum;
    s32 v;
    gSuccessBoostCosts[0] = 0;
    gSuccessBoostCosts[1] = 0;
    gSuccessBoostCosts[2] = 0;
    gSuccessBoostCosts[3] = 0;
    gSuccessBoostCosts[4] = 0;
    if (id == 0) {
        return 0;
    }
    n = SuccessBoost_CalcCost(p->x74, id, p->x83C);
    if (n == 0) {
        return 0;
    }
    if (n == -1) {
        return -1;
    }
    n = SuccessBoost_CalcMissing(p->x83C);
    if (n == 0) {
        return 100;
    }
    z = 0;
    sum = 0;
    if (gSuccessBoostCosts[0] != 0) {
        sum = p->x325A;
        if (sum == 0) {
            z = 1;
        }
    }
    if (gSuccessBoostCosts[1] != 0) {
        v = p->x325C;
        if (v == 0) {
            z = 1;
        }
        sum += v;
    }
    if (gSuccessBoostCosts[2] != 0) {
        v = p->x325E;
        if (v == 0) {
            z = 1;
        }
        sum += v;
    }
    if (gSuccessBoostCosts[3] != 0) {
        v = p->x3262;
        if (v == 0) {
            z = 1;
        }
        sum += v;
    }
    if (gSuccessBoostCosts[4] != 0) {
        v = p->x3260;
        if (v == 0) {
            z = 1;
        }
        sum += v;
    }
    if (z != 0 || sum == 0 || (SuccessItem_IsOwned(lbl_1_bss_E850, 0x6F) == 0 && SuccessItem_IsOwned(lbl_1_bss_E850, 0x70) == 0)) {
        return -1;
    }
    v = gSuccessBoostCosts[0] + gSuccessBoostCosts[1];
    v += gSuccessBoostCosts[2];
    v += gSuccessBoostCosts[3];
    v += gSuccessBoostCosts[4];
    v = 100 - n * 100 / v;
    if (v < 1) {
        v = 1;
    } else if (v > 0x63) {
        v = 0x63;
    }
    return v;
}

#pragma cplusplus on
const T210DD8 lbl_1_rodata_18EB8[2][104] = {
    { { { 10, 0, 10, 0, 0 } }, { { 10, 0, 5, 0, 0 } }, { { 5, 0, 0, 0, 0 } }, { { 5, 5, 0, 0, 0 } }, { { 5, 5, 5, 0, 0 } }, { { 0, 8, 2, 0, 5 } }, { { 0, 4, 6, 0, 10 } }, { { 0, 5, 7, 0, 20 } }, { { 0, 10, 27, 0, 10 } }, { { 37, 52, 195, 0, 97 } }, { { 190, 10, 90, 0, 45 } }, { { 163, 5, 163, 0, 63 } }, { { 30, 20, 70, 0, 40 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 20, 32, 0, 40 } }, { { 0, 0, 35, 0, 5 } }, { { 0, 30, 105, 0, 15 } }, { { 48, 140, 115, 0, 63 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 10, 0, 30, 0, 40 } }, { { 15, 15, 40, 0, 40 } }, { { 0, 0, 20, 0, 20 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 30, 0, 0, 0, 45 } }, { { 0, 0, 0, 0, 0 } }, { { 60, 0, 20, 0, 20 } }, { { 0, 0, 0, 0, 0 } }, { { 5, 10, 25, 0, 0 } }, { { 20, 0, 0, 0, 10 } }, { { 0, 0, 10, 0, 20 } }, { { 0, 25, 17, 0, 22 } }, { { 0, 20, 22, 0, 12 } }, { { 0, 98, 285, 0, 68 } }, { { 0, 20, 60, 0, 20 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 30, 0, 10 } }, { { 80, 10, 50, 0, 0 } }, { { 0, 30, 50, 0, 0 } }, { { 0, 10, 25, 0, 20 } }, { { 25, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 30, 0, 25, 0, 15 } }, { { 10, 20, 75, 0, 75 } }, { { 20, 40, 150, 0, 150 } }, { { 0, 20, 85, 0, 55 } }, { { 0, 20, 65, 0, 50 } }, { { 0, 20, 85, 0, 55 } }, { { 0, 20, 75, 0, 50 } }, { { 0, 20, 85, 0, 55 } }, { { 0, 20, 75, 0, 50 } }, { { 0, 20, 75, 0, 50 } }, { { 0, 20, 75, 0, 50 } }, { { 13, 0, 9, 0, 0 } }, { { 0, 0, 7, 0, 4 } }, { { 4, 0, 0, 0, 0 } }, { { 0, 0, 18, 0, 20 } }, { { 0, 0, 40, 0, 36 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 35 } }, { { 45, 0, 25, 0, 10 } }, { { 0, 5, 30, 90, 25 } }, { { 0, 40, 20, 0, 20 } }, { { 12, 0, 14, 0, 22 } }, { { 0, 0, 155, 65, 110 } }, { { 70, 0, 57, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 10, 0, 36, 0, 24 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 30, 0, 48 } }, { { 30, 0, 24, 0, 36 } }, { { 30, 0, 60, 0, 95 } }, { { 0, 12, 26, 0, 33 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 18, 84, 0, 48 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 27, 120, 0, 12 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 60 } }, { { 0, 6, 60, 0, 84 } }, { { 48, 0, 0, 0, 360 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 25, 0, 0, 0, 0 } }, { { 20, 0, 6, 0, 0 } }, { { 10, 0, 5, 0, 10 } }, { { 10, 0, 5, 0, 10 } }, { { 0, 10, 0, 0, 10 } }, { { 0, 10, 0, 0, 10 } }, { { 0, 15, 0, 0, 0 } }, { { 0, 7, 15, 0, 0 } }, { { 15, 0, 8, 0, 0 } }, { { 0, 0, 8, 15, 0 } }, { { 0, 4, 8, 0, 8 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } } },
    { { { 15, 0, 15, 0, 0 } }, { { 10, 0, 5, 0, 0 } }, { { 5, 0, 0, 0, 0 } }, { { 11, 6, 0, 0, 0 } }, { { 5, 5, 5, 0, 0 } }, { { 0, 5, 2, 0, 8 } }, { { 0, 3, 5, 0, 8 } }, { { 0, 5, 10, 0, 25 } }, { { 0, 10, 30, 0, 15 } }, { { 37, 52, 195, 0, 97 } }, { { 190, 10, 100, 0, 45 } }, { { 163, 5, 163, 0, 63 } }, { { 75, 36, 84, 0, 60 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 36, 66, 0, 80 } }, { { 0, 0, 67, 0, 6 } }, { { 0, 0, 160, 0, 18 } }, { { 48, 140, 115, 0, 63 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 12, 0, 49, 0, 62 } }, { { 18, 18, 84, 0, 96 } }, { { 0, 0, 20, 0, 37 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 42, 0, 14, 0, 72 } }, { { 0, 0, 0, 0, 0 } }, { { 72, 0, 24, 0, 24 } }, { { 0, 0, 0, 0, 0 } }, { { 5, 15, 32, 0, 0 } }, { { 25, 0, 0, 0, 10 } }, { { 0, 0, 10, 0, 45 } }, { { 0, 35, 17, 0, 22 } }, { { 0, 20, 32, 0, 12 } }, { { 0, 98, 285, 0, 68 } }, { { 0, 10, 60, 0, 20 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 30, 0, 30 } }, { { 102, 0, 36, 0, 36 } }, { { 0, 30, 60, 0, 0 } }, { { 0, 24, 30, 0, 30 } }, { { 30, 12, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 42, 0, 30, 0, 36 } }, { { 24, 24, 102, 0, 90 } }, { { 48, 48, 204, 0, 180 } }, { { 48, 48, 120, 0, 84 } }, { { 48, 48, 120, 0, 78 } }, { { 48, 48, 120, 0, 84 } }, { { 48, 48, 120, 0, 78 } }, { { 48, 48, 120, 0, 84 } }, { { 48, 48, 120, 0, 78 } }, { { 48, 48, 120, 0, 78 } }, { { 48, 48, 120, 0, 78 } }, { { 12, 0, 8, 0, 0 } }, { { 0, 0, 6, 0, 3 } }, { { 3, 0, 0, 0, 0 } }, { { 0, 0, 10, 0, 20 } }, { { 0, 0, 40, 0, 15 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 30 } }, { { 45, 0, 17, 0, 10 } }, { { 0, 5, 27, 84, 25 } }, { { 0, 40, 20, 0, 20 } }, { { 12, 0, 10, 0, 20 } }, { { 0, 0, 155, 65, 110 } }, { { 95, 0, 30, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 10, 0, 30, 0, 20 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 20, 0, 40 } }, { { 0, 0, 20, 0, 30 } }, { { 25, 0, 50, 0, 85 } }, { { 0, 10, 20, 0, 20 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 15, 50, 0, 35 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 15, 100, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 50 } }, { { 0, 5, 50, 0, 70 } }, { { 0, 0, 0, 0, 200 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 37, 0, 0, 0, 0 } }, { { 30, 0, 9, 0, 0 } }, { { 15, 0, 8, 0, 10 } }, { { 15, 0, 8, 0, 10 } }, { { 0, 15, 0, 0, 10 } }, { { 0, 15, 0, 0, 10 } }, { { 0, 23, 0, 0, 0 } }, { { 0, 11, 23, 0, 0 } }, { { 10, 0, 5, 0, 0 } }, { { 0, 0, 5, 10, 0 } }, { { 0, 3, 5, 0, 5 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } } }
};
const T210DD8 lbl_1_rodata_196D8[2][104] = {
    { { { 1900, 0, 1500, 0, 0 } }, { { 120, 0, 400, 0, 0 } }, { { 7, 0, 0, 0, 0 } }, { { 120, 600, 0, 0, 0 } }, { { 420, 0, 60, 0, 0 } }, { { 0, 0, 600, 0, 120 } }, { { 0, 50, 50, 0, 120 } }, { { 0, 500, 800, 0, 3000 } }, { { 0, 1000, 2500, 0, 2500 } }, { { -200, -200, -500, 0, -200 } }, { { -1000, 0, -600, 0, -300 } }, { { -300, 0, -300, 0, -300 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { -300, -500, -500, 0, -300 } }, { { 200, 200, 200, 0, 200 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 500, 1000, 2500, 0, 0 } }, { { 3000, 0, 0, 0, 2000 } }, { { 0, 0, 1600, 0, 4500 } }, { { 0, 2500, 1800, 0, 2300 } }, { { 0, 2000, 2300, 0, 1300 } }, { { 0, -300, -1000, 0, -300 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 200, 0, 50, 0, 0 } }, { { 0, 0, 25, 0, 25 } }, { { 15, 0, 0, 0, 0 } }, { { 0, 0, 1000, 0, 3500 } }, { { 0, 0, 4000, 0, 1500 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 4000 } }, { { 4500, 0, 3500, 0, 2000 } }, { { 0, 500, 2800, 8600, 2500 } }, { { 0, 0, 2500, 0, 1600 } }, { { 1300, 0, 1000, 0, 2000 } }, { { 0, 0, -1100, -500, -900 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } } },
    { { { 1600, 0, 1400, 0, 0 } }, { { 120, 0, 400, 0, 0 } }, { { 10, 0, 0, 0, 0 } }, { { 120, 280, 0, 0, 0 } }, { { 220, 0, 60, 0, 0 } }, { { 0, 0, 280, 0, 120 } }, { { 0, 50, 50, 0, 120 } }, { { 0, 500, 800, 0, 3500 } }, { { 0, 1000, 2800, 0, 2500 } }, { { -200, -200, -400, 0, -200 } }, { { -1000, 0, -500, 0, -300 } }, { { -300, 0, -200, 0, -300 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { -300, -500, -500, 0, -300 } }, { { 200, 200, 200, 0, 200 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 500, 1000, 2500, 0, 0 } }, { { 3000, 0, 0, 0, 2000 } }, { { 0, 0, 1000, 0, 4500 } }, { { 0, 2500, 1800, 0, 2300 } }, { { 0, 2000, 2300, 0, 1300 } }, { { 0, -300, -1000, 0, -300 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 200, 0, 60, 0, 0 } }, { { 0, 0, 25, 0, 28 } }, { { 15, 0, 0, 0, 0 } }, { { 0, 0, 1000, 0, 3500 } }, { { 0, 0, 4000, 0, 1500 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 4000 } }, { { 4500, 0, 3500, 0, 2000 } }, { { 0, 500, 2800, 7000, 2500 } }, { { 0, 0, 2500, 0, 1600 } }, { { 1300, 0, 1000, 0, 2000 } }, { { 0, 0, -1100, -500, -900 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } }, { { 0, 0, 0, 0, 0 } } }
};
const u8 lbl_1_rodata_19EF8[232] = {
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 16, 38, 58, 58, 58, 58, 58, 58, 9, 14, 19, 24, 29, 34, 39, 44,
    18, 23, 28, 33, 38, 43, 48, 53, 18, 23, 28, 33, 38, 43, 48, 53, 9, 14, 29, 24, 29, 34, 39, 44, 12, 17, 22, 27,
    32, 37, 42, 47, 12, 17, 22, 27, 32, 37, 42, 47, 12, 17, 22, 27, 32, 37, 42, 47, 12, 17, 22, 27, 32, 37, 42, 47,
    18, 23, 28, 33, 38, 43, 48, 53, 10, 15, 20, 25, 31, 36, 41, 46, 12, 17, 22, 27, 32, 37, 42, 47, 9, 14, 19, 24,
    29, 34, 39, 44, 12, 17, 22, 27, 32, 37, 42, 47, 15, 20, 25, 30, 35, 40, 45, 50, 28, 33, 38, 43, 48, 53, 58, 63,
    18, 23, 28, 33, 38, 43, 48, 53, 18, 23, 28, 33, 38, 43, 48, 53, 10, 15, 20, 25, 31, 36, 41, 46, 22, 27, 32, 37,
    42, 47, 52, 57, 22, 27, 32, 37, 42, 47, 52, 57, 10, 15, 20, 25, 31, 36, 41, 46, 12, 17, 22, 27, 32, 37, 42, 47,
    10, 15, 20, 25, 31, 36, 41, 46, 28, 33, 38, 43, 48, 53, 58, 63, 28, 33, 38, 43, 48, 53, 58, 63, 28, 33, 38, 43,
    48, 53, 58, 63
};

/* Counts how many experience points are missing for an ability. */
extern "C" s32 SuccessBoost_CalcMissing(void *arg0) {
    typedef struct { u8 a : 3, d : 1, e : 4; } X;
    typedef struct { u8 a : 1, b : 1, c : 1, d : 1, e : 4; } B8;
    typedef struct { u8 a[0x2A1E]; s16 x2A1E, x2A20, x2A22, x2A24, x2A26; } G;
    G *g = (G *)arg0;
    s32 i;
    s32 r;
    f32 k = 1.0f;
    if (((B8 *)&lbl_1_bss_BA58[0x139])->d) {
        k -= 0.1f;
    } else if (((B8 *)&lbl_1_bss_BA58[0x139])->c) {
        k += 0.1f;
    }
    for (i = 0; i < 5; i++) {
        gSuccessBoostCosts[i] *= k;
    }
    r = 0;
    if (g->x2A1E < gSuccessBoostCosts[0]) {
        r += gSuccessBoostCosts[0] - g->x2A1E;
    }
    if (g->x2A20 < gSuccessBoostCosts[1]) {
        r += gSuccessBoostCosts[1] - g->x2A20;
    }
    if (g->x2A22 < gSuccessBoostCosts[2]) {
        r += gSuccessBoostCosts[2] - g->x2A22;
    }
    if (g->x2A26 < gSuccessBoostCosts[3]) {
        r += gSuccessBoostCosts[3] - g->x2A26;
    }
    if (g->x2A24 < gSuccessBoostCosts[4]) {
        r += gSuccessBoostCosts[4] - g->x2A24;
    }
    return r;
}
#pragma cplusplus reset


extern void SuccessBoostMenu_LoadPitching(u8 *);
extern void SuccessBoostMenu_LoadBatting(u8 *);
extern void SuccessBoost_CalcTableCost(void *, s32);
extern u8 Player_GetTrajectory(u8 *);
extern u8 Player_GetContact(u8 *);
extern u8 Player_GetPower(u8 *);
extern u8 Player_GetRunSpeed(u8 *);
extern u8 Player_GetArmStrength(u8 *);
extern u8 Player_GetFielding(u8 *);
extern u8 Player_GetErrorResistance(u8 *);
extern s32 SuccessBoost_CalcPositionCost(void *, s32, u8 *);
extern s32 SuccessBoost_CalcPitchCost(s32, s32, u8 *);

/* Works out the five costs of an ability for this player. */
s32 SuccessBoost_CalcCost(u32 arg0, s32 arg1, u8 *arg2) {
    s32 i;
    s32 value;
    s32 level;
    s32 a, b;

    for (i = 1; i <= 10; i++) {
        lbl_1_bss_B978[i] = SuccessItem_GetEquippedBonus(lbl_1_bss_E850, i);
    }
    switch (arg0) {
    case 0:
    case 1:
        SuccessBoostMenu_LoadPitching(arg2);
        break;
    case 2:
    case 3:
    case 4:
    case 5:
        SuccessBoostMenu_LoadBatting(arg2);
        break;
    }

    switch (arg1) {
    case 1:
        value = Player_GetTrajectory(arg2);
        if (value >= 3) {
            return 0;
        }
        SuccessBoost_CalcTableCost((void *)arg1, value);
        break;
    case 2:
        value = Player_GetContact(arg2);
        if (value >= 15) {
            return 0;
        }
        SuccessBoost_CalcTableCost((void *)arg1, value);
        break;
    case 3:
        value = Player_GetPower(arg2);
        if (value >= 255) {
            return 0;
        }
        SuccessBoost_CalcTableCost((void *)arg1, value < 100 ? 0 : value - 100);
        break;
    case 4:
        value = Player_GetRunSpeed(arg2);
        if (value >= 15) {
            return 0;
        }
        SuccessBoost_CalcTableCost((void *)arg1, value);
        break;
    case 5:
        value = Player_GetArmStrength(arg2);
        if (value >= 15) {
            return 0;
        }
        SuccessBoost_CalcTableCost((void *)arg1, value);
        break;
    case 6:
        value = Player_GetFielding(arg2);
        if (value >= 15) {
            return 0;
        }
        SuccessBoost_CalcTableCost((void *)arg1, value);
        break;
    case 7:
        value = Player_GetErrorResistance(arg2);
        if (value >= 15) {
            return 0;
        }
        SuccessBoost_CalcTableCost((void *)arg1, value);
        break;
    case 8:
        value = Player_GetClutchTrait(arg2);
        if (value >= 2) {
            return 0;
        }
        SuccessBoost_CalcTableCost((void *)arg1, value + 2);
        break;
    case 9:
        value = Player_GetVersusLeftyTrait(arg2);
        if (value >= 2) {
            return 0;
        }
        SuccessBoost_CalcTableCost((void *)arg1, value + 2);
        break;
    case 10:
        value = Player_GetStealingTrait(arg2);
        if (value >= 1) {
            return 0;
        }
        SuccessBoost_CalcTableCost((void *)arg1, value + 1);
        break;
    case 11:
        value = Player_GetBaseRunningTrait(arg2);
        if (value >= 1) {
            return 0;
        }
        SuccessBoost_CalcTableCost((void *)arg1, value + 1);
        break;
    case 12:
        value = Player_GetThrowingTrait(arg2);
        if (value >= 1) {
            return 0;
        }
        SuccessBoost_CalcTableCost((void *)arg1, value + 1);
        break;
    case 13:
        value = Player_GetConsistencyTrait(arg2);
        if (value >= 1) {
            return 0;
        }
        SuccessBoost_CalcTableCost((void *)arg1, value + 1);
        break;
    case 14:
        value = Player_GetInjuryTrait(arg2);
        if (value >= 1) {
            return 0;
        }
        SuccessBoost_CalcTableCost((void *)arg1, value + 1);
        break;
    case 15:
        if (Player_HasHitForAvgTrait(arg2)) {
            return 0;
        }
        value = Player_GetContact(arg2) - 1;
        if (value < 0) {
            value = 0;
        } else if (value > 14) {
            value = 14;
        }
        SuccessBoost_CalcTableCost((void *)arg1, value);
        break;
    case 16:
        if (Player_HasPowerHitterTrait(arg2)) {
            return 0;
        }
        value = Player_GetPower(arg2);
        SuccessBoost_CalcTableCost((void *)arg1, value < 140 ? 0 : (value - 140) / 10);
        break;
    case 17:
        if (Player_HasSprayHitterTrait(arg2)) {
            return 0;
        }
        value = Player_GetContact(arg2) - 1;
        if (value < 0) {
            value = 0;
        } else if (value > 14) {
            value = 14;
        }
        SuccessBoost_CalcTableCost((void *)arg1, value);
        break;
    case 18:
        SuccessBoost_CalcTableCost((void *)arg1, Player_GetRunSpeed(arg2));
        value = Player_GetInfieldHitTrait(arg2);
        if (value == 1) {
            return 0;
        }
        if (value == 2) {
            return -1;
        }
        break;
    case 19:
        value = Player_GetInfieldHitTrait(arg2);
        if (value >= 2) {
            return 0;
        }
        SuccessBoost_CalcTableCost((void *)18, Player_GetRunSpeed(arg2));
        if (value < 0) {
            value = 0;
        }
        for (i = 0; i < 5; i++) {
            gSuccessBoostCosts[i] *= 2 - value;
        }
        break;
    case 30:
        if (((u32 (*)(void *))Player_HasPullHitterTrait)(arg2) == 1) {
            return 0;
        }
        SuccessBoost_CalcTableCost((void *)arg1, 0);
        break;
    case 20:
        if (Player_HasOppositeFieldTrait(arg2)) {
            return 0;
        }
        SuccessBoost_CalcTableCost((void *)arg1, 0);
        break;
    case 21:
        if (Player_HasToughOutTrait(arg2)) {
            return 0;
        }
        SuccessBoost_CalcTableCost((void *)arg1, 0);
        break;
    case 22:
        value = Player_GetBuntTrait(arg2);
        SuccessBoost_CalcTableCost((void *)arg1, 0);
        if (value == 1) {
            return 0;
        }
        if (value == 2) {
            return -1;
        }
        break;
    case 23:
        value = Player_GetBuntTrait(arg2);
        if (value >= 2) {
            return 0;
        }
        if (value) {
            SuccessBoost_CalcTableCost((void *)(arg1 - 1), 0);
            a = gSuccessBoostCosts[2];
            b = gSuccessBoostCosts[4];
            SuccessBoost_CalcTableCost((void *)arg1, 0);
            gSuccessBoostCosts[2] -= a;
            gSuccessBoostCosts[4] -= b;
        } else {
            SuccessBoost_CalcTableCost((void *)arg1, 0);
        }
        break;
    case 24:
        if (Player_HasFirstPitchTrait(arg2)) {
            return 0;
        }
        SuccessBoost_CalcTableCost((void *)arg1, 0);
        break;
    case 25:
        if (Player_HasPinchHitterTrait(arg2)) {
            return 0;
        }
        SuccessBoost_CalcTableCost((void *)arg1, 0);
        break;
    case 26:
        if (Player_HasTableSetterTrait(arg2)) {
            return 0;
        }
        SuccessBoost_CalcTableCost((void *)arg1, 0);
        break;
    case 27:
        if (Player_HasHeadfirstSlideTrait(arg2)) {
            return 0;
        }
        SuccessBoost_CalcTableCost((void *)arg1, 0);
        break;
    case 28:
        if (Player_HasTackleTrait(arg2)) {
            return 0;
        }
        SuccessBoost_CalcTableCost((void *)arg1, 0);
        break;
    case 29:
        SuccessBoost_CalcTableCost((void *)arg1, 0);
        if (!Player_HasTwoStrikeWeaknessTrait(arg2)) {
            return -1;
        }
        break;
    case 31:
        if (Player_HasBlockerTrait(arg2)) {
            return 0;
        }
        SuccessBoost_CalcTableCost((void *)arg1, 0);
        break;
    case 32:
        value = Player_GetCatcherTrait(arg2);
        SuccessBoost_CalcTableCost((void *)arg1, 0);
        if (value == 3) {
            return 0;
        }
        if (value == 4) {
            return -1;
        }
        break;
    case 33:
        value = Player_GetCatcherTrait(arg2);
        if (value >= 4) {
            return 0;
        }
        if (value >= 3) {
            s32 a, b, c, d;
            SuccessBoost_CalcTableCost((void *)(arg1 - 1), 0);
            a = gSuccessBoostCosts[0];
            b = gSuccessBoostCosts[1];
            c = gSuccessBoostCosts[2];
            d = gSuccessBoostCosts[4];
            SuccessBoost_CalcTableCost((void *)arg1, 0);
            gSuccessBoostCosts[0] -= a;
            gSuccessBoostCosts[1] -= b;
            gSuccessBoostCosts[2] -= c;
            gSuccessBoostCosts[4] -= d;
        } else {
            SuccessBoost_CalcTableCost((void *)arg1, 0);
        }
        break;
    case 34:
        if (Player_HasGoldGloverTrait(arg2)) {
            return 0;
        }
        SuccessBoost_CalcTableCost((void *)arg1, Player_GetFielding(arg2));
        break;
    case 35:
        if (Player_HasLaserBeamTrait(arg2)) {
            return 0;
        }
        SuccessBoost_CalcTableCost((void *)arg1, 0);
        break;
    case 37:
        if (((s32 (*)(void *))Player_HasBarehandTrait)(arg2)) {
            return 0;
        }
        SuccessBoost_CalcTableCost((void *)arg1, 0);
        break;
    case 38:
        if (((s32 (*)(void *))Player_HasPivotManTrait)(arg2)) {
            return 0;
        }
        SuccessBoost_CalcTableCost((void *)arg1, 0);
        break;
    case 36:
        SuccessBoost_CalcTableCost((void *)arg1, 0);
        if (!Player_HasErrorProneTrait(arg2)) {
            return -1;
        }
        break;
    case 39:
        value = SuccessBoost_CalcPositionCost((void *)arg1, 2, arg2);
        if (value <= 0) {
            return value;
        }
        break;
    case 40:
        value = SuccessBoost_CalcPositionCost((void *)arg1, 3, arg2);
        if (value <= 0) {
            return value;
        }
        break;
    case 41:
        value = SuccessBoost_CalcPositionCost((void *)arg1, 4, arg2);
        if (value <= 0) {
            return value;
        }
        break;
    case 42:
        value = SuccessBoost_CalcPositionCost((void *)arg1, 5, arg2);
        if (value <= 0) {
            return value;
        }
        break;
    case 43:
        value = SuccessBoost_CalcPositionCost((void *)arg1, 6, arg2);
        if (value <= 0) {
            return value;
        }
        break;
    case 44:
    case 45:
    case 46:
        value = arg1 == 44 ? 7 : arg1 == 45 ? 8 : 9;
        value = SuccessBoost_CalcPositionCost((void *)arg1, value, arg2);
        if (value <= 0) {
            return value;
        }
        break;
    case 47:
        level = Player_GetPitchSpeed(arg2);
        if (level >= 169) {
            return 0;
        }
        SuccessBoost_CalcTableCost((void *)arg1, level > 130 ? level - 130 : 0);
        for (i = 0; i < 5; i++) {
            gSuccessBoostCosts[i] = 1.609344f * gSuccessBoostCosts[i];
        }
        break;
    case 48:
        value = Player_GetControl(arg2);
        if (value >= 255) {
            return 0;
        }
        SuccessBoost_CalcTableCost((void *)arg1, value > 120 ? value - 120 : 0);
        break;
    case 49:
        value = Player_GetStamina(arg2);
        if (value >= 255) {
            return 0;
        }
        SuccessBoost_CalcTableCost((void *)arg1, value > 80 ? value - 80 : 0);
        break;
    case 50:
        return -1;
    case 51:
    case 52:
        if ((s32)Player_GetPitchType(arg2, 7) != 2) {
            lbl_1_bss_B983 = 1;
            level = lbl_1_bss_B95C[7];
        } else {
            lbl_1_bss_B983 = 0;
            level = lbl_1_bss_B95C[7];
            if (level >= 3) {
                return 0;
            }
        }
        /* fall through */
    case 103:
        if (arg1 == 103) {
            if ((s32)Player_GetPitchType(arg2, 7) != 28) {
                lbl_1_bss_B983 = 1;
                level = lbl_1_bss_B95C[7];
            } else {
                lbl_1_bss_B983 = 0;
                level = lbl_1_bss_B95C[7];
                if (level >= 3) {
                    return 0;
                }
            }
        }
        value = lbl_1_rodata_19EF8[0x10 + level];
        gSuccessBoostCosts[2] = value * 2;
        gSuccessBoostCosts[4] = value;
        gSuccessBoostCosts[3] = value * 5;
        break;
    case 53:
    case 55:
    case 57:
    case 59:
    case 61:
    case 63:
    case 65:
    case 67:
    case 69:
    case 71:
    case 73:
    case 75:
    case 77:
    case 79:
    case 81:
    case 83:
    case 85:
    case 87:
    case 89:
    case 91:
    case 93:
    case 95:
    case 97:
    case 99:
    case 101:
    case 104:
    case 106:
    case 108:
    case 110:
    case 112:
    case 114:
    case 116:
    case 118:
    case 120:
    case 122:
        return SuccessBoost_CalcPitchCost(0, arg1, arg2);
    case 54:
    case 56:
    case 58:
    case 60:
    case 62:
    case 64:
    case 66:
    case 68:
    case 70:
    case 72:
    case 74:
    case 76:
    case 78:
    case 80:
    case 82:
    case 84:
    case 86:
    case 88:
    case 90:
    case 92:
    case 94:
    case 96:
    case 98:
    case 100:
    case 102:
    case 105:
    case 107:
    case 109:
    case 111:
    case 113:
    case 115:
    case 117:
    case 119:
    case 121:
    case 123:
        return SuccessBoost_CalcPitchCost(1, arg1, arg2);
    case 124:
        value = Player_GetAfterHitTrait(arg2);
        if (value >= 1) {
            return 0;
        }
        SuccessBoost_CalcTableCost((void *)arg1, value + 1);
        break;
    case 125:
        value = Player_GetPinchPitchingTrait(arg2);
        if (value >= 1) {
            return 0;
        }
        SuccessBoost_CalcTableCost((void *)arg1, value + 1);
        break;
    case 126:
        value = Player_GetVersusLeftyBatterTrait(arg2);
        if (value >= 1) {
            return 0;
        }
        SuccessBoost_CalcTableCost((void *)arg1, value + 1);
        break;
    case 127:
        value = Player_GetFastballLifeTrait(arg2);
        if (value >= 1) {
            return 0;
        }
        SuccessBoost_CalcTableCost((void *)arg1, value + 1);
        break;
    case 128:
        value = Player_GetBreakingSpinTrait(arg2);
        if (value >= 1) {
            return 0;
        }
        SuccessBoost_CalcTableCost((void *)arg1, value + 1);
        break;
    case 129:
        value = Player_GetQuickReleaseTrait(arg2);
        if (value >= 1) {
            return 0;
        }
        SuccessBoost_CalcTableCost((void *)arg1, value + 1);
        break;
    case 130:
        value = Player_GetPitcherConsistencyTrait(arg2);
        if (value >= 1) {
            return 0;
        }
        SuccessBoost_CalcTableCost((void *)arg1, value + 1);
        break;
    case 131:
        value = Player_GetRecoveryTrait(arg2);
        if (value >= 1) {
            return 0;
        }
        SuccessBoost_CalcTableCost((void *)arg1, value + 1);
        break;
    case 132:
        if (Player_HasReflexesTrait(arg2)) {
            return 0;
        }
        SuccessBoost_CalcTableCost((void *)arg1, 0);
        break;
    case 133:
        if (Player_HasPickoffTrait(arg2)) {
            return 0;
        }
        SuccessBoost_CalcTableCost((void *)arg1, 0);
        break;
    case 134:
        if (Player_HasPokerFaceTrait(arg2)) {
            return 0;
        }
        SuccessBoost_CalcTableCost((void *)arg1, 0);
        break;
    case 135:
        if (Player_HasBattlerTrait(arg2)) {
            return 0;
        }
        SuccessBoost_CalcTableCost((void *)arg1, 0);
        break;
    case 136:
        if (Player_HasLowPitchTrait(arg2)) {
            return 0;
        }
        value = Player_GetControl(arg2);
        SuccessBoost_CalcTableCost((void *)arg1, value > 130 ? (value - 130) / 10 : 0);
        break;
    case 137:
        if (Player_GetHeavyBallTrait(arg2) == 1) {
            return 0;
        }
        SuccessBoost_CalcTableCost((void *)arg1, 0);
        break;
    case 138:
        if (Player_HasStrongFinisherTrait(arg2)) {
            return 0;
        }
        SuccessBoost_CalcTableCost((void *)arg1, 0);
        break;
    case 139:
        SuccessBoost_CalcTableCost((void *)arg1, 0);
        if (Player_HasWildTrait(arg2) == 0) {
            return -1;
        }
        break;
    case 140:
        SuccessBoost_CalcTableCost((void *)arg1, 0);
        if (Player_HasShortTemperTrait(arg2) == 0) {
            return -1;
        }
        break;
    case 141:
        SuccessBoost_CalcTableCost((void *)arg1, 0);
        if (Player_GetSafePitchTrait(arg2) >= 0) {
            return -1;
        }
        break;
    case 142:
        SuccessBoost_CalcTableCost((void *)arg1, 0);
        if (Player_HasPoorCloserTrait(arg2) == 0) {
            return -1;
        }
        break;
    case 143:
        SuccessBoost_CalcTableCost((void *)arg1, 0);
        if (Player_HasSlowStarterTrait(arg2) == 0) {
            return -1;
        }
        break;
    case 144:
        value = Player_GetSwingTrait(arg2);
        if (value == 1) {
            return 0;
        }
        SuccessBoost_CalcTableCost((void *)arg1, value + 1);
        break;
    case 145:
        value = Player_GetSwingTrait(arg2);
        if (value == -1) {
            return 0;
        }
        SuccessBoost_CalcTableCost((void *)arg1, -(value - 1));
        break;
    case 146:
        value = Player_GetPatienceTrait(arg2);
        if (value == 1) {
            return 0;
        }
        SuccessBoost_CalcTableCost((void *)arg1, value + 1);
        break;
    case 147:
        value = Player_GetPatienceTrait(arg2);
        if (value == -1) {
            return 0;
        }
        SuccessBoost_CalcTableCost((void *)arg1, -(value - 1));
        break;
    case 148:
        value = Player_GetStealTacticTrait(arg2);
        if (value == 1) {
            return 0;
        }
        SuccessBoost_CalcTableCost((void *)arg1, value + 1);
        break;
    case 149:
        value = Player_GetStealTacticTrait(arg2);
        if (value == -1) {
            return 0;
        }
        SuccessBoost_CalcTableCost((void *)arg1, -(value - 1));
        break;
    case 150:
        value = Player_HasAggressiveRunningTrait(arg2);
        if (value == 1) {
            return 0;
        }
        SuccessBoost_CalcTableCost((void *)arg1, value + 1);
        break;
    case 151:
        if (Player_HasAggressiveFieldingTrait(arg2)) {
            return 0;
        }
        SuccessBoost_CalcTableCost((void *)arg1, 0);
        break;
    case 152:
        value = Player_GetPitchMixTrait(arg2);
        if (value == 1) {
            return 0;
        }
        SuccessBoost_CalcTableCost((void *)arg1, value + 1);
        break;
    case 153:
        value = Player_GetPitchMixTrait(arg2);
        if (value == -1) {
            return 0;
        }
        SuccessBoost_CalcTableCost((void *)arg1, -(value - 1));
        break;
    case 154:
        if (Player_HasQuickTempoTrait(arg2)) {
            return 0;
        }
        SuccessBoost_CalcTableCost((void *)arg1, 0);
        break;
    case 155:
        if (Player_HasMoodMakerTrait(arg2)) {
            return 0;
        }
        SuccessBoost_CalcTableCost((void *)arg1, 0);
        break;
    case 156:
        value = Player_GetTeamMoraleTrait(arg2);
        if (value == 1) {
            return 0;
        }
        SuccessBoost_CalcTableCost((void *)arg1, -value);
        break;
    case 157:
        value = Player_GetBuntTacticTrait(arg2);
        if (value == 1) {
            return 0;
        }
        SuccessBoost_CalcTableCost((void *)arg1, -value);
        break;
    case 158:
        value = ((s32 (*)(void *))Player_GetDayGameTrait)(arg2);
        if (value == 1) {
            return 0;
        }
        value = -value;
        SuccessBoost_CalcTableCost((void *)arg1, value);
        break;
    case 159:
        value = ((s32 (*)(void *))Player_GetRainTrait)(arg2);
        value = -value;
        SuccessBoost_CalcTableCost((void *)arg1, value);
        break;
    case 161:
    case 162:
    case 163:
    case 164:
    case 165:
    case 166:
    case 167:
    case 168:
        value = Player_GetPitcherRole(arg2);
        if (arg1 - 161 == value - 116) {
            return 0;
        }
        SuccessBoost_CalcTableCost((void *)arg1, value == 0);
        break;
    case 169:
        if (Player_HasPinchHitterRole(arg2)) {
            return 0;
        }
        SuccessBoost_CalcTableCost((void *)arg1, 0);
        break;
    case 170:
        if (Player_HasPinchRunnerTrait(arg2)) {
            return 0;
        }
        SuccessBoost_CalcTableCost((void *)arg1, 0);
        break;
    case 171:
        if (Player_HasDefensiveSubTrait(arg2)) {
            return 0;
        }
        SuccessBoost_CalcTableCost((void *)arg1, 0);
        break;
    case 172:
        if (Player_HasDefensiveLiabilityTrait(arg2)) {
            return 0;
        }
        SuccessBoost_CalcTableCost((void *)arg1, 0);
        break;
    }
    return 1;
}
#pragma optimize_for_size off
#pragma use_lmw_stmw off

typedef struct { u8 p[0xF]; u8 n; u8 q[0x1C - 0x10]; } E210DD8;
extern const T210DD8 lbl_1_rodata_18EB8[2][104];
extern const T210DD8 lbl_1_rodata_196D8[2][104];
/* Works out the five costs from the tables: base plus growth with the level. */
void SuccessBoost_CalcTableCost(void *a, s32 b) {
    const T210DD8 *base;
    const T210DD8 *grow;
    E210DD8 *e;
    u8 n;
    s32 f;

    e = &((E210DD8 *)gSuccessBoostTable)[(s32)a - 1];
    n = e->n;
    f = Player_GetMainPosition(lbl_1_bss_BA58) == 1;
    base = &lbl_1_rodata_18EB8[f][n];
    grow = &lbl_1_rodata_196D8[f][n];
    gSuccessBoostCosts[0] = base->v[0];
    gSuccessBoostCosts[1] = base->v[1];
    gSuccessBoostCosts[2] = base->v[2];
    gSuccessBoostCosts[3] = base->v[3];
    gSuccessBoostCosts[4] = base->v[4];
    gSuccessBoostCosts[0] += grow->v[0] * b / 100;
    gSuccessBoostCosts[1] += grow->v[1] * b / 100;
    gSuccessBoostCosts[2] += grow->v[2] * b / 100;
    gSuccessBoostCosts[3] += grow->v[3] * b / 100;
    gSuccessBoostCosts[4] += grow->v[4] * b / 100;
    if (gSuccessBoostCosts[0] < 0) gSuccessBoostCosts[0] = 0;
    if (gSuccessBoostCosts[1] < 0) gSuccessBoostCosts[1] = 0;
    if (gSuccessBoostCosts[2] < 0) gSuccessBoostCosts[2] = 0;
    if (gSuccessBoostCosts[3] < 0) gSuccessBoostCosts[3] = 0;
    if (gSuccessBoostCosts[4] < 0) gSuccessBoostCosts[4] = 0;
}
#pragma use_lmw_stmw reset
#pragma optimize_for_size reset


#pragma cplusplus on
extern "C" void SuccessBoost_CalcTableCost(void *, s32);
/* Works out the cost of learning another position. */
extern "C" s32 SuccessBoost_CalcPositionCost(void *arg0, s32 arg1, u8 *arg2) {
    s32 selected = Player_GetMainPosition(arg2);
    s32 count;
    s32 i;

    if (arg1 == selected) {
        return -1;
    }
    if (Player_GetAptitude(arg2, (u8)arg1) >= 4) {
        return 0;
    }

    SuccessBoost_CalcTableCost(arg0, 0);
    count = 0;
    for (i = 1; i <= 9; i++) {
        if (i != selected && Player_GetAptitude(arg2, (u8)i) >= 4) {
            count++;
        }
    }
    return count >= 2 ? -1 : 1;
}
#pragma cplusplus reset

#pragma dont_inline reset
/* Works out the cost of learning or improving a breaking ball. */
s32 SuccessBoost_CalcPitchCost(s32 side, s32 a1, u8 *a2) {
    int base;
    s32 lv;
    s32 v;
    int twin;
    int own;
    int cnt;
    s32 other;
    s32 s[2];
    s32 n = ((s32(*)(u32))SuccessBoost_GetPitchSlot)(a1);
    s32 i;
    s32 bonus;
    if (n < 0) {
        return 0;
    }
    v = ((s32(*)(u32))SuccessBoost_GetPitchType)(a1);
    s[0] = Player_GetPitchType(a2, (u8)(n + 1));
    s[1] = Player_GetPitchType(a2, (u8)(n + 7));
    lbl_1_bss_B983 = lv = 0;
    if (v == s[0]) {
        lv = *(s8 *)(lbl_1_bss_B95C + (n + 1));
    } else if (v == s[1]) {
        lv = *(s8 *)(lbl_1_bss_B95C + (n + 7));
    } else if (s[side] != 0) {
        lbl_1_bss_B983 = 1;
    }
    if (lv >= 7) {
        return 0;
    }
    if (v == s[1 ^ side]) {
        return 0;
    }
    twin = 0;
    cnt = own = 0;
    for (other = 0, i = 1; i < 13; ++i) {
        if (lbl_1_bss_B95C[i] != 0) {
            twin += lbl_1_bss_B95C[i];
            cnt++;
            if (i == n + 1 || i == n + 7) {
                own += lbl_1_bss_B95C[i];
            } else {
                other += ((const u8( *)[8])lbl_1_rodata_19EF8)[Player_GetPitchType(a2, (u8)i)][lbl_1_bss_B95C[i]];
            }
        }
    }
    base = (lbl_1_rodata_19EF8 + v * 8)[lv];
    bonus = base;
    gSuccessBoostCosts[2] = base;
    gSuccessBoostCosts[2] += twin;
    gSuccessBoostCosts[2] += cnt;
    gSuccessBoostCosts[2] += own;
    if (lv >= 4) {
        bonus = base * 2;
    }
    twin = 0;
    if (*(s8 *)(lbl_1_bss_B95C + (n + 1)) != 0) {
        twin = 1;
    }
    if (*(s8 *)(lbl_1_bss_B95C + (n + 7)) != 0) {
        twin++;
    }
    if (lv != 0 || !twin) {
        bonus += other;
    }
    if (!lv && twin != 0) {
        bonus -= own / 10;
    }
    gSuccessBoostCosts[3] = bonus;
    gSuccessBoostCosts[4] = base / 6;
    return 1;
}

void SuccessBoostMenu_RaisePitch(u8 *arg0, s32 arg1, s32 arg2);
void SuccessBoostMenu_LearnPosition(u8 *arg0, s32 arg1);
/* Raises the ability bought on the trial copy. */
void SuccessBoostMenu_ApplyAbility(void *arg0) {
    u8 *p = (u8 *)arg0;
    u8 *e;
    s32 s;
    s32 v;
    s = ((s32 (*)(void *, s32))SuccessBoostMenu_GetAbility)(p, *(s8 *)(p + 0x1C4));
    switch (s) {
    case 0:
        break;
    case 1:
        {
            u8 c = ((s32 (*)(void *))Player_GetTrajectory)(p + 0x83C);
            Player_SetTrajectory(p + 0x83C, c + 1);
        }
        break;
    case 2:
        {
            u8 c = ((s32 (*)(void *))Player_GetContact)(p + 0x83C);
            Player_SetContact(p + 0x83C, c + 1);
        }
        break;
    case 3:
        {
            u8 c = ((s32 (*)(void *))Player_GetPower)(p + 0x83C);
            Player_SetPower(p + 0x83C, c + 1);
        }
        break;
    case 4:
        {
            u8 c = ((s32 (*)(void *))Player_GetRunSpeed)(p + 0x83C);
            Player_SetRunSpeed(p + 0x83C, c + 1);
        }
        break;
    case 5:
        {
            u8 c = ((s32 (*)(void *))Player_GetArmStrength)(p + 0x83C);
            Player_SetArmStrength(p + 0x83C, c + 1);
        }
        break;
    case 6:
        {
            u8 c = ((s32 (*)(void *))Player_GetFielding)(p + 0x83C);
            Player_SetFielding(p + 0x83C, c + 1);
        }
        break;
    case 7:
        {
            u8 c = ((s32 (*)(void *))Player_GetErrorResistance)(p + 0x83C);
            Player_SetErrorResistance(p + 0x83C, c + 1);
        }
        break;
    case 8:
        {
            s8 c = ((s32 (*)(void *))Player_GetClutchTrait)(p + 0x83C);
            Player_SetClutchTrait(p + 0x83C, c + 1);
        }
        break;
    case 9:
        v = (s8)Player_GetVersusLeftyTrait(p + 0x83C);
        if (v < 2) {
            Player_SetVersusLeftyTrait(p + 0x83C, v + 1);
        }
        break;
    case 10:
        {
            s8 c = ((s32 (*)(void *))Player_GetStealingTrait)(p + 0x83C);
            Player_SetStealingTrait(p + 0x83C, c + 1);
        }
        break;
    case 11:
        {
            s8 c = ((s32 (*)(void *))Player_GetBaseRunningTrait)(p + 0x83C);
            Player_SetBaseRunningTrait(p + 0x83C, c + 1);
        }
        break;
    case 12:
        {
            s8 c = ((s32 (*)(void *))Player_GetThrowingTrait)(p + 0x83C);
            Player_SetThrowingTrait(p + 0x83C, c + 1);
        }
        break;
    case 13:
        {
            s8 c = ((s32 (*)(void *))Player_GetConsistencyTrait)(p + 0x83C);
            Player_SetConsistencyTrait(p + 0x83C, c + 1);
        }
        break;
    case 14:
        {
            s8 c = ((s32 (*)(void *))Player_GetInjuryTrait)(p + 0x83C);
            Player_SetInjuryTrait(p + 0x83C, c + 1);
        }
        break;
    case 15:
    case 16:
    case 17:
    case 18:
    case 19:
    case 20:
    case 21:
    case 22:
    case 23:
    case 24:
    case 25:
    case 26:
    case 27:
    case 28:
    case 30:
    case 31:
    case 32:
    case 33:
    case 34:
    case 35:
    case 37:
    case 38:
        e = gSuccessBoostTable + (s - 1) * 0x1C;
        SuccessParam_SetAbilityOf((s32)lbl_1_bss_E854, (s32)(p + 0x83C), *(u16 *)(e + 0xC), *(s8 *)(e + 0xE));
        break;
    case 29:
    case 36:
        e = gSuccessBoostTable + (s - 1) * 0x1C;
        SuccessParam_SetAbilityOf((s32)lbl_1_bss_E854, (s32)(p + 0x83C), *(u16 *)(e + 0xC), 0);
        break;
    case 39:
        SuccessBoostMenu_LearnPosition(p, 2);
        break;
    case 40:
        SuccessBoostMenu_LearnPosition(p, 3);
        break;
    case 41:
        SuccessBoostMenu_LearnPosition(p, 4);
        break;
    case 42:
        SuccessBoostMenu_LearnPosition(p, 5);
        break;
    case 43:
        SuccessBoostMenu_LearnPosition(p, 6);
        break;
    case 44:
        SuccessBoostMenu_LearnPosition(p, 7);
        break;
    case 45:
        SuccessBoostMenu_LearnPosition(p, 8);
        break;
    case 46:
        SuccessBoostMenu_LearnPosition(p, 9);
        break;
    case 47:
        SuccessParam_AddTopSpeedMph(lbl_1_bss_E854, p + 0x83C, 1);
        break;
    case 48:
        {
            u8 c = ((s32 (*)(void *))Player_GetControl)(p + 0x83C);
            Player_SetControl(p + 0x83C, c + 1);
        }
        break;
    case 49:
        {
            u8 c = ((s32 (*)(void *))Player_GetStamina)(p + 0x83C);
            Player_SetStamina(p + 0x83C, c + 1);
        }
        break;
    case 50:
    case 51:
        SuccessBoostMenu_RaisePitch(p, 1, s);
        break;
    case 52:
    case 103:
        SuccessBoostMenu_RaisePitch(p, 7, s);
        break;
    case 53:
    case 55:
    case 57:
    case 59:
    case 104:
    case 114:
        SuccessBoostMenu_RaisePitch(p, 2, s);
        break;
    case 61:
    case 63:
    case 65:
    case 67:
    case 69:
    case 71:
    case 106:
    case 116:
        SuccessBoostMenu_RaisePitch(p, 3, s);
        break;
    case 73:
    case 75:
    case 77:
    case 79:
    case 81:
    case 83:
    case 85:
    case 87:
    case 89:
    case 108:
    case 118:
        SuccessBoostMenu_RaisePitch(p, 4, s);
        break;
    case 91:
    case 93:
    case 95:
    case 110:
    case 120:
        SuccessBoostMenu_RaisePitch(p, 5, s);
        break;
    case 97:
    case 99:
    case 101:
    case 112:
    case 122:
        SuccessBoostMenu_RaisePitch(p, 6, s);
        break;
    case 54:
    case 56:
    case 58:
    case 60:
    case 105:
    case 115:
        SuccessBoostMenu_RaisePitch(p, 8, s);
        break;
    case 62:
    case 64:
    case 66:
    case 68:
    case 70:
    case 72:
    case 107:
    case 117:
        SuccessBoostMenu_RaisePitch(p, 9, s);
        break;
    case 74:
    case 76:
    case 78:
    case 80:
    case 82:
    case 84:
    case 86:
    case 88:
    case 90:
    case 109:
    case 119:
        SuccessBoostMenu_RaisePitch(p, 10, s);
        break;
    case 92:
    case 94:
    case 96:
    case 111:
    case 121:
        SuccessBoostMenu_RaisePitch(p, 11, s);
        break;
    case 98:
    case 100:
    case 102:
    case 113:
    case 123:
        SuccessBoostMenu_RaisePitch(p, 12, s);
        break;
    case 124:
        {
            s8 c = ((s32 (*)(void *))Player_GetAfterHitTrait)(p + 0x83C);
            Player_SetAfterHitTrait(p + 0x83C, c + 1);
        }
        break;
    case 125:
        {
            s8 c = ((s32 (*)(void *))Player_GetPinchPitchingTrait)(p + 0x83C);
            Player_SetPinchPitchingTrait(p + 0x83C, c + 1);
        }
        break;
    case 126:
        {
            s8 c = ((s32 (*)(void *))Player_GetVersusLeftyBatterTrait)(p + 0x83C);
            Player_SetVersusLeftyBatterTrait(p + 0x83C, c + 1);
        }
        break;
    case 127:
        {
            s8 c = ((s32 (*)(void *))Player_GetFastballLifeTrait)(p + 0x83C);
            Player_SetFastballLifeTrait(p + 0x83C, c + 1);
        }
        break;
    case 128:
        {
            s8 c = ((s32 (*)(void *))Player_GetBreakingSpinTrait)(p + 0x83C);
            Player_SetBreakingSpinTrait(p + 0x83C, c + 1);
        }
        break;
    case 129:
        {
            s8 c = ((s32 (*)(void *))Player_GetQuickReleaseTrait)(p + 0x83C);
            Player_SetQuickReleaseTrait(p + 0x83C, c + 1);
        }
        break;
    case 130:
        {
            s8 c = ((s32 (*)(void *))Player_GetPitcherConsistencyTrait)(p + 0x83C);
            Player_SetPitcherConsistencyTrait(p + 0x83C, c + 1);
        }
        break;
    case 131:
        {
            s8 c = ((s32 (*)(void *))Player_GetRecoveryTrait)(p + 0x83C);
            Player_SetRecoveryTrait(p + 0x83C, c + 1);
        }
        break;
    case 132:
    case 133:
    case 134:
    case 135:
    case 136:
    case 137:
    case 138:
        e = gSuccessBoostTable + (s - 1) * 0x1C;
        SuccessParam_SetAbilityOf((s32)lbl_1_bss_E854, (s32)(p + 0x83C), *(u16 *)(e + 0xC), *(s8 *)(e + 0xE));
        break;
    case 139:
    case 140:
    case 141:
    case 142:
    case 143:
        e = gSuccessBoostTable + (s - 1) * 0x1C;
        SuccessParam_SetAbilityOf((s32)lbl_1_bss_E854, (s32)(p + 0x83C), *(u16 *)(e + 0xC), 0);
        break;
    case 144:
    case 145:
    case 146:
    case 147:
    case 148:
    case 149:
    case 150:
    case 151:
    case 152:
    case 153:
    case 154:
    case 155:
    case 156:
    case 157:
    case 158:
    case 159:
    case 160:
    case 169:
    case 170:
    case 171:
    case 172:
        e = gSuccessBoostTable + (s - 1) * 0x1C;
        SuccessParam_SetAbilityOf((s32)lbl_1_bss_E854, (s32)(p + 0x83C), *(u16 *)(e + 0xC), *(s8 *)(e + 0xE));
        break;
    case 161:
    case 162:
    case 163:
    case 164:
    case 165:
    case 166:
    case 167:
    case 168:
        Player_SetPitcherRole(p + 0x83C, (void *)(u8)(s - 0x2D));
        break;
    }
}


extern void Player_SetAptitude(void *, u32, u32);
/* Teaches the trial player another position a little. */
void SuccessBoostMenu_LearnPosition(u8 *arg0, s32 arg1) {
    Player_SetAptitude(arg0 + 0x83C, (u8)arg1, 5);
}

extern s8 lbl_1_bss_B983;
/* Teaches or raises a breaking ball on the trial copy and lists the page again. */
void SuccessBoostMenu_RaisePitch(u8 *arg0, s32 slot, s32 id) {
    s32 limit;
    s32 count;
    u8 value = SuccessBoost_GetPitchType(id);
    Player_SetPitchType(arg0 + 0x83C, (u8)slot, value);
    count = Player_GetPitchLevel(arg0 + 0x83C, (u8)slot);
    if (slot == 7 && count > 3) {
        count = 3;
    }
    if (lbl_1_bss_B983 == 0 || count == 0) {
        limit = 7;
        if (slot == 7) {
            limit = 3;
        }
        if (count < limit) {
            Player_SetPitchLevel(arg0 + 0x83C, (u8)slot, (u8)(count + 1));
        }
    }
    SuccessBoostMenu_FillPages(arg0);
    SuccessBoostMenu_ScrollToAbility(arg0, id);
}

/* Scrolls the list so that the same ability stays under the cursor. */
void SuccessBoostMenu_ScrollToAbility(void *arg0, s32 arg1) {
    s32 saved = *(s8 *)((u8 *)arg0 + *(s8 *)((u8 *)arg0 + 0x74) + 0x1B8);
    s32 i;
    for (i = 0; i < *(s8 *)((u8 *)arg0 + *(s8 *)((u8 *)arg0 + 0x74) + 0x816); i++) {
        *(s8 *)((u8 *)arg0 + *(s8 *)((u8 *)arg0 + 0x74) + 0x1B8) = i;
        if (arg1 == SuccessBoostMenu_GetAbility(arg0, *(s8 *)((u8 *)arg0 + 0x1C4))) {
            break;
        }
    }
    if (i >= *(s8 *)((u8 *)arg0 + *(s8 *)((u8 *)arg0 + 0x74) + 0x816)) {
        *(s8 *)((u8 *)arg0 + *(s8 *)((u8 *)arg0 + 0x74) + 0x1B8) = saved;
    }
}

#pragma cplusplus on
extern "C" void SuccessBoostMenu_DrawGridCell(void *, s32, s32, s32, s32);
extern "C" s16 SuccessBoostMenu_GetGridPos(u8 *arg0, s32 arg1, s32 arg2);
extern "C" s32 Player_GetAbilityLevel(u8 *arg0, s32 arg1);
/* Draws a page of plates with every special ability. */
extern "C" void SuccessBoostMenu_DrawGrid(void *arg0) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0;
    };
    typedef struct { u8 a[12]; u16 lv; u8 b[14]; } T;
    typedef struct { u8 a[0x74]; s8 pg; u8 b[11]; V *spr[2]; u8 c[0x1C]; V *w[2]; u8 d[0x1C]; u16 mask; u8 e[2]; V *cc[6]; V *e4[29]; u8 x158; u8 f[0x43]; u8 x19C; u8 g[0x49]; struct { u8 id[0x58]; } list[18]; s8 cnt[8]; u8 h[0x1E]; u8 sub[4]; } S;
    T *t;
    S *p = (S *)arg0;
    s32 i;
    s32 j;
    s32 k;
    s32 l;
    s32 m;
    s32 id;
    s32 st;
    s32 r;
    for (i = 0; i < 6; i++) {
        p->cc[i]->v10(0);
    }
    p->x158 = 0;
    for (k = 0; k < 29; k++) {
        p->e4[k]->v10(0);
    }
    p->x19C = 0;
    for (k = 0; k < 2; k++) {
        p->w[k]->v10(0);
        if (p->spr[k] != 0) {
            V *o = p->spr[k];
            if (o != 0) {
                o->v08(1);
            }
            p->spr[k] = 0;
        }
        p->spr[k] = (V *)SurfBuilder_Create(0x40);
    }
    for (l = 0; l < p->cnt[p->pg]; l++) {
        id = p->list[p->pg].id[l];
        r = ((s32 (*)(s32, s32))SuccessBoostMenu_CalcChance)((s32)(p), (s32)(id));
        t = &((T *)gSuccessBoostTable)[id - 1];
        if (r == 0) {
            st = -1;
        } else if (r == -1) {
            st = 0;
        } else if (t->lv <= 0x11) {
            st = Player_GetAbilityLevel(p->sub, t->lv) + 1;
        } else {
            st = 1;
        }
        ((s32 (*)(s32, s32, s32, s32, s32))SuccessBoostMenu_DrawGridCell)((s32)(p), (s32)(id), (s32)(st), (s32)(((s32 (*)(s32, s32, s32))SuccessBoostMenu_GetGridPos)((s32)(p), (s32)(l), (s32)(0))), (s32)(((s32 (*)(s32, s32, s32))SuccessBoostMenu_GetGridPos)((s32)(p), (s32)(l), (s32)(1))));
    }
    for (m = 0; m < 2; m++) {
        if (p->mask & (1 << (m + 1))) {
            ((s32 (*)(s32, s32))Picture_SetData)((s32)(p->w[m]), (s32)((void *)((s32 (*)(s32, s32))SurfBuilder_Build)((s32)(p->spr[m]), (s32)(1))));
            p->w[m]->v10(1);
        }
    }
}
#pragma cplusplus reset
