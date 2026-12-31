/* Functions from 0x001F43D4 to 0x00224BA8 of ovl_main, found by decomp-toolkit. */
#include "common.h"

extern int Input_IsRightPressed(int);
extern int Input_IsLeftPressed(int);

extern void Picture_SetAlpha(void *, s32);
extern int Input_IsCancelPressed(int);
extern void SuccessBoostMenu_Confirm(void);
extern const f32 lbl_1_rodata_18B20[];
extern void SuccessBoostMenu_BuildLeaveQuestion(u8 *arg0);
typedef void (*VF214AF8)(void *, int);
typedef struct VT214AF8 { VF214AF8 *vt; } VT214AF8;
typedef void (*VF214AF8_0)(void *);
typedef struct VT214AF8_0 { VF214AF8_0 *vt; } VT214AF8_0;
#define VCALL214AF8(o, off, a) (((VT214AF8 *)(o))->vt[(off) / 4]((o), (a)))
#define VCALL214AF8_0(o, off) (((VT214AF8_0 *)(o))->vt[(off) / 4]((o)))
extern int Input_IsAcceptPressed(int);
extern s32 SuccessAutoBoost_RateLevel();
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
extern s32 SuccessAutoBoost_RateSpeed(void *, int);
extern s32 SuccessAutoBoost_RateControl(void *, int);
extern s32 SuccessAutoBoost_RateStamina(void *, int);
extern s32 SuccessAutoBoost_Pay(s16 *, s32, s32);
extern s16 SuccessAutoBoost_RateBreakingBalls(void *);
extern int SuccessAutoBoost_FindNextPitch(void *, int);
extern u8 Player_GetPitchLevel(void *, int);
extern u8 Player_GetPitchType(void *, int);
extern void Memory_Delete(void *);
extern s16 gSuccessBoostCosts[];
extern void SuccessBoostMenu_ApplyAbility(void *);
extern void Sound_Post(int);
#pragma cplusplus on
class V1FC75C {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(int);
};
struct Obj20ABB0 {
    u8 pad0[0xA0];
    void *unkA0;
    u8 padA4[0x12C];
    V1FC75C *unk1D0[2];
    s8 unk1D8, unk1D9, unk1DA, unk1DB;
    u8 pad1DC[4];
    f32 unk1E0;
    u8 pad1E4[0x657];
    s8 unk83B;
};

#pragma cplusplus reset
extern s32 SuccessItem_Remove(void *, s32, s32);


extern s16 SuccessWindow_FadeShade(s32, void *, s32, s16, f32);


extern u8 lbl_1_bss_E850[];
extern u32 SuccessItem_IsOwned(void *, int);
#include "item_data.h"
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
extern s8 lbl_1_bss_B978[];
extern void SuccessAutoBoost_RaisePitch(void *arg0, s32 slot, u32 id);
extern s8 lbl_1_bss_B978[];
extern u8 SuccessParam_GetTopSpeedMph(void *arg0, u8 *arg1);
extern u8 Player_GetSubPositionGrade(void *);
extern void SuccessBoostMenu_MoveCursor(void *, s32);
extern s8 Player_GetCatcherTrait(void *);
extern s32 Rand_Range(s32);
extern u8 lbl_1_bss_BA58[];
extern u8 Player_GetMainPosition(void *);
extern s16 lbl_1_bss_93F2;
extern void* SuccessGamble_Get(void);
extern u32 SuccessBoostMenu_IsGambleReady(u8 *);
extern s32 SuccessGamble_Open(void *, s32);
extern void *Memory_New(s32);
extern void Task_Start(void *, void *, s32);
extern int FileList_IsLoaded(void *);


#pragma cplusplus on
struct Unk21E318 {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C(int);
};
#pragma cplusplus reset

#pragma cplusplus on
struct Unk205FD8 {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
};
#pragma cplusplus reset
extern s32 SuccessBoostMenu_GetAbility(void *, s32);
extern void SuccessBoostMenu_ResetTrial(void *);
extern void SuccessBoostMenu_ScrollToAbility(void *, s32);
extern void SuccessBoostMenu_Refresh(void *, s32);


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

extern void Memory_Delete(void*);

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

void *Memory_New(s32);
void Task_Start(void *, void *, s32);


#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on


extern void fn_800224D4(void*, int);


#pragma cplusplus on
extern "C" int Input_IsDownPressed(int);
extern "C" int Input_IsUpPressed(int);
extern "C" int Input_IsPreviousTabPressed(int);
extern "C" int Input_IsNextTabPressed(int);

#pragma cplusplus reset

#pragma dont_inline reset


void* SuccessStatusPanel_Get(void);
#pragma dont_inline on

#pragma dont_inline reset


#pragma cplusplus on
extern "C" s32 SuccessState_Create(s32 arg0);

#pragma cplusplus reset

extern u8 Player_GetMainPosition(void *);

#pragma cplusplus on
extern "C" void SuccessStatusPanel_Refresh(void *);

#pragma cplusplus reset


#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset


#pragma dont_inline on


#pragma cplusplus on


#pragma use_lmw_stmw on


#pragma use_lmw_stmw reset


#pragma use_lmw_stmw on


#pragma cplusplus reset


#pragma dont_inline reset


void Player_HasPullHitterTrait(void *arg0, void *arg1);


extern s8 Player_HasOppositeFieldTrait(void *arg0);
extern s8 Player_HasHotHitterTrait(void *arg0);
extern s8 Player_HasToughOutTrait(void *arg0);
extern s8 Player_GetInfieldHitTrait(void *arg0);
extern s8 Player_HasBackToBackTrait(void *arg0);
extern s8 Player_HasFirstPitchTrait(void *arg0);
extern s8 Player_HasTableSetterTrait(void *arg0);
extern u8 Player_GetBasesLoadedTrait(void *arg0);
extern u8 Player_GetWalkOffTrait(void *arg0);
extern s8 Player_HasRallyHitterTrait(void *arg0);
extern s8 Player_HasRefinedTrait(void *arg0);
extern s32 SuccessState_Create(s32 arg0);


void Player_HasBarehandTrait(void *arg0, void *arg1);


void Player_HasPivotManTrait(void *arg0, void *arg1);


extern void SuccessParam_SetTopSpeed(f32, void *, u8 *);
extern s8 Player_HasPinchRunnerTrait(void *arg0);
extern s8 Player_HasDefensiveSubTrait(void *arg0);
extern s8 Player_HasDefensiveLiabilityTrait(void *arg0);
extern s8 Player_HasPopularPitcherTrait(void *arg0);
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
extern s8 Player_HasPoorSetPositionTrait(void *arg0);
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
extern s8 Player_HasDrKTrait(void *arg0);
extern s8 Player_HasPickoffTrait(void *arg0);
extern s8 Player_HasSameDeliveryTrait(void *arg0);
extern s8 Player_HasReflexesTrait(void *arg0);
extern s8 Player_GetLuckTrait(void *arg0);
extern s8 Player_HasIntimidatingPitcherTrait(void *arg0);
extern s8 Player_HasGyroballTrait(void *arg0);
extern s8 Player_HasNaturalCutTrait(void *arg0);
extern s8 Player_HasCarelessTrait(void *arg0);
extern s8 Player_GetThrowingTrait(void *arg0);
extern s8 Player_GetConsistencyTrait(void *arg0);
extern s8 Player_GetStealingTrait(void *arg0);
extern s8 Player_GetBaseRunningTrait(void *arg0);
extern s8 Player_HasGoldGloverTrait(void *arg0);
extern s8 Player_HasSpiderCatchTrait(void *arg0);
extern s8 Player_HasErrorProneTrait(void *arg0);
extern s8 Player_HasLaserBeamTrait(void *arg0);
extern u8 Player_HasHeadfirstSlideTrait(void *arg0);
extern s8 Player_HasTackleTrait(void *arg0);
extern s8 Player_HasBreakupTrait(void *arg0);
extern s8 Player_HasTrashTalkTrait(void *arg0);
extern s8 Player_HasBlockerTrait(void *arg0);

/* Clears the counters of a new game and takes the starting pitch speed. */
void SuccessParam_Init(void *arg0) {
    u8 *state = lbl_1_bss_BA58;

    state[0x15E] = 0;
    state[0x15F] = 0;
    state[0x160] = 0;
    state[0x161] = 0;
    state[0x162] = 0;
    state[0x159] = 0;
    state[0x15A] = 0;
    state[0x15B] = 0;
    state[0x15C] = 0;
    state[0x15D] = 0;
    state[0x163] = 0;
    state[0x164] = 0;
    state[0x165] = 0;
    state[0x157] = 0;
    state[0x158] = 0;
    *(u32 *)(state + 0x2B00) = 0;
    *(u32 *)(state + 0x2B04) = 0;
    *(u32 *)(state + 0x2B08) = 0;
    *(u32 *)(state + 0x2B0C) = 0;
    *(u32 *)(state + 0x2B10) = 0;
    *(u16 *)(state + 0x2B14) = 0;
    SuccessParam_SetTopSpeed((f32)Player_GetPitchSpeed(state), arg0, state);
}

extern s32 Player_ChangeAbility(s32, u8 *, s32, s32);
extern s32 Player_RemoveAbility(s32, u8 *, s32);
/* Gives the player an ability level, or takes the ability away with 0. */
s32 SuccessParam_SetAbility(s32 arg0, s32 arg1, s32 arg2) {
    if (arg2 != 0) {
        return Player_ChangeAbility(1, lbl_1_bss_BA58, arg1, arg2) != 0;
    }
    return Player_RemoveAbility(arg0, lbl_1_bss_BA58, arg1);
}

/* Gives any player an ability level, or takes the ability away with 0. */
s32 SuccessParam_SetAbilityOf(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg3 != 0) {
        return Player_ChangeAbility(1, (u8 *)arg1, arg2, arg3) != 0;
    }
    return Player_RemoveAbility(arg0, (u8 *)arg1, arg2);
}

/* Tells whether the player already has an ability at that level. */
s32 SuccessParam_HasAbility(s32 arg0, s32 arg1, s32 arg2) {
    return (Player_ChangeAbility(0, lbl_1_bss_BA58, arg1, arg2) ^ 1) != 0;
}

/* Gives the level of one of the player's abilities. */
s32 SuccessParam_GetAbility(void *arg0, s32 arg1) {
    return Player_ChangeAbility(2, lbl_1_bss_BA58, arg1, 0);
}

/* Gives the level of an ability of any player. */
s32 Player_GetAbilityLevel(u8 *arg0, s32 arg1) {
    return Player_ChangeAbility(2, arg0, arg1, 0);
}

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
extern void Player_SetPoorSetPositionTrait(void *, s8);
extern s8 Player_GetAfterHitTrait(void *);
extern void Player_SetAfterHitTrait(void *, s8);
extern s8 Player_GetFastballLifeTrait(void *);
extern void Player_SetFastballLifeTrait(void *, s8);
extern s8 Player_GetBreakingSpinTrait(void *);
extern void Player_SetBreakingSpinTrait(void *, s8);
extern void Player_SetQuickReleaseTrait(void *, s8);
extern void Player_SetRecoveryTrait(void *, s8);
extern s8 Player_HasHitForAvgTrait(void *);
extern void Player_SetHitForAvgTrait(void *, s8);
extern s8 Player_HasPowerHitterTrait(void *);
extern void Player_SetPowerHitterTrait(void *, s8);
extern s8 Player_HasSprayHitterTrait(void *);
extern void Player_SetSprayHitterTrait(void *, s8);
extern void Player_SetOppositeFieldTrait(void *, s8);
extern void Player_SetHotHitterTrait(void *, s8);
extern void Player_SetToughOutTrait(void *, s8);
extern s8 Player_GetBuntTrait(void *);
extern void Player_SetBuntTrait(void *, s8);
extern void Player_SetInfieldHitTrait(u8 *, s8);
extern void Player_SetBackToBackTrait(void *, s8);
extern void Player_SetFirstPitchTrait(void *, s8);
extern void Player_SetTableSetterTrait(void *, s8);
extern s8 Player_HasTwoStrikeWeaknessTrait(void *);
extern void Player_SetTwoStrikeWeaknessTrait(void *, s8);
extern void Player_SetBasesLoadedTrait(void *, u8);
extern void Player_SetWalkOffTrait(void *, u8);
extern void Player_SetRallyHitterTrait(void *, s8);
extern s8 Player_HasPinchHitterTrait(void *);
extern void Player_SetPinchHitterTrait(void *, s8);
extern s8 Player_HasIntimidatingHitterTrait(void *);
extern void Player_SetIntimidatingHitterTrait(void *, s8);
extern void Player_SetRefinedTrait(void *, s8);
extern void Player_SetGoldGloverTrait(void *, s8);
extern void Player_SetBarehandTrait(void *, s32);
extern void Player_SetSpiderCatchTrait(void *, s8);
extern void Player_SetErrorProneTrait(void *, s8);
extern void Player_SetLaserBeamTrait(void *, s8);
extern void Player_SetPivotManTrait(void *, s32);
extern void Player_SetHeadfirstSlideTrait(void *, void *);
extern void Player_SetTackleTrait(void *, s8);
extern void Player_SetBreakupTrait(void *, s8);
extern void Player_SetTrashTalkTrait(void *, s8);
extern void Player_SetBlockerTrait(void *, s8);
extern s8 Player_GetCatcherTrait(void *);
extern void Player_SetCatcherTrait(void *, s8);
extern void Player_SetLowPitchTrait(void *, s8);
extern void Player_SetHeavyBallTrait(void *, s8);
extern void Player_SetSafePitchTrait(void *, s8);
extern u8 Player_GetPitcherRole(void *);
extern void Player_SetPitcherRole(void *, void *);
extern void Player_SetPopularPitcherTrait(void *, s8);
extern u8 fn_1_762E0(u8 *);
extern void fn_1_77ACC(void *, u8);
extern void Player_SetPoorCloserTrait(void *, s8);
extern void Player_SetWildTrait(void *, s8);
extern void Player_SetStrongFinisherTrait(void *, s8);
extern void Player_SetSlowStarterTrait(void *, s8);
extern void Player_SetDrKTrait(void *, s8);
extern void Player_SetPickoffTrait(void *, s8);
extern void Player_SetSameDeliveryTrait(void *, s8);
extern void Player_SetReflexesTrait(void *, s8);
extern void Player_SetLuckTrait(void *, s8);
extern s8 Player_HasShortTemperTrait(void *);
extern void Player_SetShortTemperTrait(void *, s8);
extern s8 Player_HasBattlerTrait(void *);
extern void Player_SetBattlerTrait(void *, s8);
extern s8 Player_HasPokerFaceTrait(void *);
extern void Player_SetPokerFaceTrait(void *, s8);
extern void Player_SetIntimidatingPitcherTrait(void *, s8);
extern void Player_SetGyroballTrait(void *, s8);
extern void Player_SetNaturalCutTrait(void *, s8);
extern void Player_SetCarelessTrait(void *, s8);
extern s8 Player_HasPopularBatterTrait(void *);
extern void Player_SetPopularBatterTrait(void *, s8);
extern void Player_SetSwingTrait(void *, s8);
extern void Player_SetPatienceTrait(void *, s8);
extern void Player_SetStealTacticTrait(void *, s8);
extern void Player_SetAggressiveRunningTrait(void *, s8);
extern void Player_SetAggressiveFieldingTrait(void *, s8);
extern void Player_SetPitchMixTrait(void *, s8);
extern void Player_SetQuickTempoTrait(void *, s8);
extern void Player_SetMoodMakerTrait(void *, s8);
extern void Player_SetTeamMoraleTrait(void *, s8);
extern void Player_SetBuntTacticTrait(void *, s8);
extern void Player_SetDayGameTrait(u8 *, s32);
extern void Player_SetRainTrait(void *, void *);
extern s8 Player_HasPinchHitterRole(void *);
extern void Player_SetPinchHitterRoleTrait(void *, s8);
extern void Player_SetPinchRunnerTrait(void *, s8);
extern void Player_SetDefensiveSubTrait(void *, s8);
extern void Player_SetDefensiveLiabilityTrait(void *, s8);
extern void Player_SetReachTrait(void *, s8);
extern u8 Player_GetSubPositionGrade(void *);
extern s8 fn_1_203828(void *);
extern void Player_SetPullHitterTrait(void *, s32);
extern void Player_GetDayGameTrait(void *, void *);
extern void Player_GetRainTrait(void *, void *);
#pragma dont_inline on
/* Reads, tests or changes one ability of a player by its number. */
s32 Player_ChangeAbility(s32 arg0, u8 *arg1, s32 arg2, s32 arg3) {
    s32 changed = 0;
    s32 value;
    u32 flags;

    switch (arg2) {
    case 1:
        arg2 = Player_GetClutchTrait(arg1);
        if (arg0 == 2) {
            return arg2 + 3;
        }
        if (arg2 != arg3 - 3 && arg3 >= 1 && arg3 <= 5) {
            if (arg0) {
                Player_SetClutchTrait(arg1, arg3 - 3);
            }
            changed = 1;
        }
        break;
    case 2:
        value = Player_GetVersusLeftyTrait(arg1);
        if (arg0 == 2) {
            return value + 3;
        }
        if (value != arg3 - 3 && arg3 >= 1 && arg3 <= 5) {
            if (arg0) {
                Player_SetVersusLeftyTrait(arg1, arg3 - 3);
            }
            changed = 1;
        }
        break;
    case 3:
        if (arg0 != 2) {
            return 0;
        }
        value = Player_GetSubPositionGrade(arg1);
        if (value) {
            value -= 2;
            if (value > 2) {
                value = 2;
            } else if (value < -1) {
                value = -1;
            }
        }
        return value + 3;
    case 4:
        value = Player_GetInjuryTrait(arg1);
        if (arg0 == 2) {
            return value + 3;
        }
        if (value != arg3 - 3 && arg3 >= 2 && arg3 <= 4) {
            if (arg0) {
                Player_SetInjuryTrait(arg1, arg3 - 3);
            }
            changed = 1;
        }
        break;
    case 5:
        value = Player_GetStealingTrait(arg1);
        if (arg0 == 2) {
            return value + 3;
        }
        if (value != arg3 - 3 && arg3 >= 2 && arg3 <= 4) {
            if (arg0) {
                Player_SetStealingTrait(arg1, arg3 - 3);
            }
            changed = 1;
        }
        break;
    case 6:
        value = Player_GetBaseRunningTrait(arg1);
        if (arg0 == 2) {
            return value + 3;
        }
        if (value != arg3 - 3 && arg3 >= 2 && arg3 <= 4) {
            if (arg0) {
                Player_SetBaseRunningTrait(arg1, arg3 - 3);
            }
            changed = 1;
        }
        break;
    case 7:
        value = Player_GetThrowingTrait(arg1);
        if (arg0 == 2) {
            return value + 3;
        }
        if (value != arg3 - 3 && arg3 >= 2 && arg3 <= 4) {
            if (arg0) {
                Player_SetThrowingTrait(arg1, arg3 - 3);
            }
            changed = 1;
        }
        break;
    case 8:
        value = Player_GetConsistencyTrait(arg1);
        if (arg0 == 2) {
            return value + 3;
        }
        if (value != arg3 - 3 && arg3 >= 2 && arg3 <= 4) {
            if (arg0) {
                Player_SetConsistencyTrait(arg1, arg3 - 3);
            }
            changed = 1;
        }
        break;
    case 9:
        value = Player_GetPitcherConsistencyTrait(arg1);
        if (arg0 == 2) {
            return value + 3;
        }
        if (value != arg3 - 3 && arg3 >= 2 && arg3 <= 4) {
            if (arg0) {
                Player_SetPitcherConsistencyTrait(arg1, arg3 - 3);
            }
            changed = 1;
        }
        break;
    case 10:
        value = Player_GetPinchPitchingTrait(arg1);
        if (arg0 == 2) {
            return value + 3;
        }
        if (value != arg3 - 3 && arg3 >= 2 && arg3 <= 4) {
            if (arg0) {
                Player_SetPinchPitchingTrait(arg1, arg3 - 3);
            }
            changed = 1;
        }
        break;
    case 11:
        value = Player_GetVersusLeftyBatterTrait(arg1);
        if (arg0 == 2) {
            return value + 3;
        }
        if (value != arg3 - 3 && arg3 >= 2 && arg3 <= 4) {
            if (arg0) {
                Player_SetVersusLeftyBatterTrait(arg1, arg3 - 3);
            }
            changed = 1;
        }
        break;
    case 12:
        value = Player_HasPoorSetPositionTrait(arg1) ? 2 : 3;
        if (arg0 == 2) {
            return value;
        }
        if (value != arg3 && arg3 >= 2 && arg3 <= 3) {
            if (arg0) {
                Player_SetPoorSetPositionTrait(arg1, arg3 != 3);
            }
            changed = 1;
        }
        break;
    case 13:
        value = Player_GetAfterHitTrait(arg1);
        if (arg0 == 2) {
            return value + 3;
        }
        if (value != arg3 - 3 && arg3 >= 2 && arg3 <= 4) {
            if (arg0) {
                Player_SetAfterHitTrait(arg1, arg3 - 3);
            }
            changed = 1;
        }
        break;
    case 14:
        value = Player_GetFastballLifeTrait(arg1);
        if (arg0 == 2) {
            return value + 3;
        }
        if (value != arg3 - 3 && arg3 >= 2 && arg3 <= 4) {
            if (arg0) {
                Player_SetFastballLifeTrait(arg1, arg3 - 3);
            }
            changed = 1;
        }
        break;
    case 15:
        value = Player_GetBreakingSpinTrait(arg1);
        if (arg0 == 2) {
            return value + 3;
        }
        if (value != arg3 - 3 && arg3 >= 2 && arg3 <= 4) {
            if (arg0) {
                Player_SetBreakingSpinTrait(arg1, arg3 - 3);
            }
            changed = 1;
        }
        break;
    case 16:
        value = Player_GetQuickReleaseTrait(arg1);
        if (arg0 == 2) {
            return value + 3;
        }
        if (value != arg3 - 3 && arg3 >= 2 && arg3 <= 4) {
            if (arg0) {
                Player_SetQuickReleaseTrait(arg1, arg3 - 3);
            }
            changed = 1;
        }
        break;
    case 17:
        value = Player_GetRecoveryTrait(arg1);
        if (arg0 == 2) {
            return value + 3;
        }
        if (value != arg3 - 3 && arg3 >= 2 && arg3 <= 4) {
            if (arg0) {
                Player_SetRecoveryTrait(arg1, arg3 - 3);
            }
            changed = 1;
        }
        break;
    case 18:
        if (Player_HasHitForAvgTrait(arg1) == 0) {
            if (arg0 == 1) {
                Player_SetHitForAvgTrait(arg1, 1);
            }
            changed = 1;
        }
        break;
    case 19:
        if (Player_HasPowerHitterTrait(arg1) == 0) {
            if (arg0 == 1) {
                Player_SetPowerHitterTrait(arg1, 1);
            }
            changed = 1;
        }
        break;
    case 20:
        if (Player_HasSprayHitterTrait(arg1) == 0) {
            if (arg0 == 1) {
                Player_SetSprayHitterTrait(arg1, 1);
            }
            changed = 1;
        }
        break;
    case 21:
        if (Player_HasOppositeFieldTrait(arg1) == 0) {
            if (arg0 == 1) {
                Player_SetOppositeFieldTrait(arg1, 1);
            }
            changed = 1;
        }
        break;
    case 22:
        if (Player_HasHotHitterTrait(arg1) == 0) {
            if (arg0 == 1) {
                Player_SetHotHitterTrait(arg1, 1);
            }
            changed = 1;
        }
        break;
    case 23:
        if (Player_HasToughOutTrait(arg1) == 0) {
            if (arg0 == 1) {
                Player_SetToughOutTrait(arg1, 1);
            }
            changed = 1;
        }
        break;
    case 24:
        if (Player_GetBuntTrait(arg1) < 1) {
            if (arg0 == 1) {
                Player_SetBuntTrait(arg1, 1);
            }
            changed = 1;
        }
        break;
    case 25:
        if (Player_GetBuntTrait(arg1) != 2) {
            if (arg0 == 1) {
                Player_SetBuntTrait(arg1, 2);
            }
            changed = 1;
        }
        break;
    case 26:
        if (Player_GetInfieldHitTrait(arg1) < 1) {
            if (arg0 == 1) {
                Player_SetInfieldHitTrait(arg1, 1);
            }
            changed = 1;
        }
        break;
    case 27:
        if (Player_GetInfieldHitTrait(arg1) != 2) {
            if (arg0 == 1) {
                Player_SetInfieldHitTrait(arg1, 2);
            }
            changed = 1;
        }
        break;
    case 28:
        if (Player_HasBackToBackTrait(arg1) == 0) {
            if (arg0 == 1) {
                Player_SetBackToBackTrait(arg1, 1);
            }
            changed = 1;
        }
        break;
    case 29:
        if (Player_HasFirstPitchTrait(arg1) == 0) {
            if (arg0 == 1) {
                Player_SetFirstPitchTrait(arg1, 1);
            }
            changed = 1;
        }
        break;
    case 30:
        if (Player_HasTableSetterTrait(arg1) == 0) {
            if (arg0 == 1) {
                Player_SetTableSetterTrait(arg1, 1);
            }
            changed = 1;
        }
        break;
    case 31:
        if (Player_HasTwoStrikeWeaknessTrait(arg1) == 0) {
            if (arg0 == 1) {
                Player_SetTwoStrikeWeaknessTrait(arg1, 1);
            }
            changed = 1;
        }
        break;
    case 32:
        flags = Player_GetBasesLoadedTrait(arg1);
        if (!(flags & 1)) {
            if (arg0 == 1) {
                Player_SetBasesLoadedTrait(arg1, flags | 1);
            }
            changed = 1;
        } else {
            changed = 0;
        }
        break;
    case 33:
        flags = Player_GetWalkOffTrait(arg1);
        if (!(flags & 1)) {
            if (arg0 == 1) {
                Player_SetWalkOffTrait(arg1, flags | 1);
            }
            changed = 1;
        }
        break;
    case 34:
        if (Player_HasRallyHitterTrait(arg1) == 0) {
            if (arg0 == 1) {
                Player_SetRallyHitterTrait(arg1, 1);
            }
            changed = 1;
        }
        break;
    case 35:
        if (Player_HasPinchHitterTrait(arg1) == 0) {
            if (arg0 == 1) {
                Player_SetPinchHitterTrait(arg1, 1);
            }
            changed = 1;
        }
        break;
    case 36:
        if (Player_HasIntimidatingHitterTrait(arg1) == 0) {
            if (arg0 == 1) {
                Player_SetIntimidatingHitterTrait(arg1, 1);
            }
            changed = 1;
        }
        break;
    case 37:
        if (((u32 (*)(void *))Player_HasPullHitterTrait)(arg1) != 1) {
            if (arg0 == 1) {
                Player_SetPullHitterTrait(arg1, 1);
            }
            changed = 1;
        }
        break;
    case 38:
        if (Player_HasRefinedTrait(arg1) == 0) {
            if (arg0 == 1) {
                Player_SetRefinedTrait(arg1, 1);
            }
            changed = 1;
        }
        break;
    case 39:
        if (Player_HasGoldGloverTrait(arg1) == 0) {
            if (arg0 == 1) {
                Player_SetGoldGloverTrait(arg1, 1);
            }
            changed = 1;
        }
        break;
    case 40:
        if (((s32 (*)(void *))Player_HasBarehandTrait)(arg1) == 0) {
            if (arg0 == 1) {
                Player_SetBarehandTrait(arg1, 1);
            }
            changed = 1;
        }
        break;
    case 41:
        if (Player_HasSpiderCatchTrait(arg1) == 0) {
            if (arg0 == 1) {
                Player_SetSpiderCatchTrait(arg1, 1);
            }
            changed = 1;
        }
        break;
    case 42:
        if (Player_HasErrorProneTrait(arg1) == 0) {
            if (arg0 == 1) {
                Player_SetErrorProneTrait(arg1, 1);
            }
            changed = 1;
        }
        break;
    case 43:
        if (Player_HasLaserBeamTrait(arg1) == 0) {
            if (arg0 == 1) {
                Player_SetLaserBeamTrait(arg1, 1);
            }
            changed = 1;
        }
        break;
    case 44:
        if (((s32 (*)(void *))Player_HasPivotManTrait)(arg1) == 0) {
            if (arg0 == 1) {
                Player_SetPivotManTrait(arg1, 1);
            }
            changed = 1;
        }
        break;
    case 45:
        if (Player_HasHeadfirstSlideTrait(arg1) == 0) {
            if (arg0 == 1) {
                ((void (*)(void *, s32))Player_SetHeadfirstSlideTrait)(arg1, 3);
            }
            changed = 1;
        }
        break;
    case 46:
        if (Player_HasTackleTrait(arg1) == 0) {
            if (arg0 == 1) {
                Player_SetTackleTrait(arg1, 1);
            }
            changed = 1;
        }
        break;
    case 47:
        if (Player_HasBreakupTrait(arg1) == 0) {
            if (arg0 == 1) {
                Player_SetBreakupTrait(arg1, 1);
            }
            changed = 1;
        }
        break;
    case 48:
        if (Player_HasTrashTalkTrait(arg1) == 0) {
            if (arg0 == 1) {
                Player_SetTrashTalkTrait(arg1, 1);
            }
            changed = 1;
        }
        break;
    case 49:
        if (Player_HasBlockerTrait(arg1) == 0) {
            if (arg0 == 1) {
                Player_SetBlockerTrait(arg1, 1);
            }
            changed = 1;
        }
        break;
    case 50:
        if (Player_GetCatcherTrait(arg1) < 3) {
            if (arg0 == 1) {
                Player_SetCatcherTrait(arg1, 3);
            }
            changed = 1;
        }
        break;
    case 51:
        if (Player_GetCatcherTrait(arg1) != 4) {
            if (arg0 == 1) {
                Player_SetCatcherTrait(arg1, 4);
            }
            changed = 1;
        }
        break;
    case 52:
        if (Player_HasLowPitchTrait(arg1) == 0) {
            if (arg0 == 1) {
                Player_SetLowPitchTrait(arg1, 1);
            }
            changed = 1;
        }
        break;
    case 53:
        if (Player_GetHeavyBallTrait(arg1) != 1) {
            if (arg0 == 1) {
                Player_SetHeavyBallTrait(arg1, 1);
            }
            changed = 1;
        }
        break;
    case 54:
        if (Player_GetHeavyBallTrait(arg1) != -1) {
            if (arg0 == 1) {
                Player_SetHeavyBallTrait(arg1, -1);
            }
            changed = 1;
        }
        break;
    case 55:
        if (Player_GetSafePitchTrait(arg1) != 1) {
            if (arg0 == 1) {
                Player_SetSafePitchTrait(arg1, 1);
            }
            changed = 1;
        }
        break;
    case 56:
        if (Player_GetSafePitchTrait(arg1) != -1) {
            if (arg0 == 1) {
                Player_SetSafePitchTrait(arg1, -1);
            }
            changed = 1;
        }
        break;
    case 57:
        if (Player_HasPoorCloserTrait(arg1) == 0) {
            if (arg0 == 1) {
                Player_SetPoorCloserTrait(arg1, 1);
            }
            changed = 1;
        }
        break;
    case 58:
        if (Player_HasWildTrait(arg1) == 0) {
            if (arg0 == 1) {
                Player_SetWildTrait(arg1, 1);
            }
            changed = 1;
        }
        break;
    case 59:
        if (Player_HasStrongFinisherTrait(arg1) == 0) {
            if (arg0 == 1) {
                Player_SetStrongFinisherTrait(arg1, 1);
            }
            changed = 1;
        }
        break;
    case 60:
        if (Player_HasSlowStarterTrait(arg1) == 0) {
            if (arg0 == 1) {
                Player_SetSlowStarterTrait(arg1, 1);
            }
            changed = 1;
        }
        break;
    case 61:
        if (Player_HasDrKTrait(arg1) == 0) {
            if (arg0 == 1) {
                Player_SetDrKTrait(arg1, 1);
            }
            changed = 1;
        }
        break;
    case 62:
        if (Player_HasPickoffTrait(arg1) == 0) {
            if (arg0 == 1) {
                Player_SetPickoffTrait(arg1, 1);
            }
            changed = 1;
        }
        break;
    case 63:
        if (Player_HasSameDeliveryTrait(arg1) == 0) {
            if (arg0 == 1) {
                Player_SetSameDeliveryTrait(arg1, 1);
            }
            changed = 1;
        }
        break;
    case 64:
        if (Player_HasReflexesTrait(arg1) == 0) {
            if (arg0 == 1) {
                Player_SetReflexesTrait(arg1, 1);
            }
            changed = 1;
        }
        break;
    case 65:
        value = Player_GetLuckTrait(arg1);
        if (arg0 == 2) {
            return value + 3;
        }
        if (value != arg3 - 3 && arg3 >= 2 && arg3 <= 4) {
            if (arg0 == 1) {
                Player_SetLuckTrait(arg1, arg3 - 3);
            }
            changed = 1;
        }
        break;
    case 66:
        value = Player_GetLuckTrait(arg1);
        if (arg0 == 2) {
            return value + 3;
        }
        if (value != arg3 - 3 && arg3 >= 2 && arg3 <= 4) {
            if (arg0 == 1) {
                Player_SetLuckTrait(arg1, arg3 - 3);
            }
            changed = 1;
        }
        break;
    case 67:
        if (Player_HasShortTemperTrait(arg1) == 0) {
            if (arg0 == 1) {
                Player_SetShortTemperTrait(arg1, 1);
            }
            changed = 1;
        }
        break;
    case 68:
        if (Player_HasBattlerTrait(arg1) == 0) {
            if (arg0 == 1) {
                Player_SetBattlerTrait(arg1, 1);
                Player_SetPokerFaceTrait(arg1, 0);
            }
            changed = 1;
        }
        break;
    case 69:
        if (Player_HasPokerFaceTrait(arg1) == 0) {
            if (arg0 == 1) {
                Player_SetPokerFaceTrait(arg1, 1);
                Player_SetBattlerTrait(arg1, 0);
            }
            changed = 1;
        }
        break;
    case 70:
        if (Player_HasIntimidatingPitcherTrait(arg1) == 0) {
            if (arg0 == 1) {
                Player_SetIntimidatingPitcherTrait(arg1, 1);
            }
            changed = 1;
        }
        break;
    case 71:
        if (Player_HasGyroballTrait(arg1) == 0) {
            if (arg0 == 1) {
                Player_SetGyroballTrait(arg1, 1);
            }
            changed = 1;
        }
        break;
    case 72:
        if (Player_HasNaturalCutTrait(arg1) == 0) {
            if (arg0 == 1) {
                Player_SetNaturalCutTrait(arg1, 1);
            }
            changed = 1;
        }
        break;
    case 73:
        if (Player_HasCarelessTrait(arg1) == 0) {
            if (arg0 == 1) {
                Player_SetCarelessTrait(arg1, 1);
            }
            changed = 1;
        }
        break;
    case 74:
        if (Player_GetMainPosition(arg1) == 1) {
            if (!Player_HasPopularPitcherTrait(arg1)) {
                if (arg0 == 1) {
                    Player_SetPopularPitcherTrait(arg1, 1);
                }
                changed = 1;
            }
        } else if (!Player_HasPopularBatterTrait(arg1)) {
            if (arg0 == 1) {
                Player_SetPopularBatterTrait(arg1, 1);
            }
            changed = 1;
        }
        break;
    case 75:
        if (Player_GetSwingTrait(arg1) != 1) {
            if (arg0 == 1) {
                Player_SetSwingTrait(arg1, 1);
            }
            changed = 1;
        }
        break;
    case 76:
        if (Player_GetSwingTrait(arg1) != -1) {
            if (arg0 == 1) {
                Player_SetSwingTrait(arg1, -1);
            }
            changed = 1;
        }
        break;
    case 77:
        if (Player_GetPatienceTrait(arg1) != 1) {
            if (arg0 == 1) {
                Player_SetPatienceTrait(arg1, 1);
            }
            changed = 1;
        }
        break;
    case 78:
        if (Player_GetPatienceTrait(arg1) != -1) {
            if (arg0 == 1) {
                Player_SetPatienceTrait(arg1, -1);
            }
            changed = 1;
        }
        break;
    case 79:
        if (Player_GetStealTacticTrait(arg1) != 1) {
            if (arg0 == 1) {
                Player_SetStealTacticTrait(arg1, 1);
            }
            changed = 1;
        }
        break;
    case 80:
        if (Player_GetStealTacticTrait(arg1) != -1) {
            if (arg0 == 1) {
                Player_SetStealTacticTrait(arg1, -1);
            }
            changed = 1;
        }
        break;
    case 81:
        if (Player_HasAggressiveRunningTrait(arg1) == 0) {
            if (arg0 == 1) {
                Player_SetAggressiveRunningTrait(arg1, 1);
            }
            changed = 1;
        }
        break;
    case 82:
        if (Player_HasAggressiveFieldingTrait(arg1) == 0) {
            if (arg0 == 1) {
                Player_SetAggressiveFieldingTrait(arg1, 1);
            }
            changed = 1;
        }
        break;
    case 83:
        if (Player_GetPitchMixTrait(arg1) != 1) {
            if (arg0 == 1) {
                Player_SetPitchMixTrait(arg1, 1);
            }
            changed = 1;
        }
        break;
    case 84:
        if (Player_GetPitchMixTrait(arg1) != -1) {
            if (arg0 == 1) {
                Player_SetPitchMixTrait(arg1, -1);
            }
            changed = 1;
        }
        break;
    case 85:
        if (Player_HasQuickTempoTrait(arg1) == 0) {
            if (arg0 == 1) {
                Player_SetQuickTempoTrait(arg1, 1);
            }
            changed = 1;
        }
        break;
    case 86:
        if (Player_HasMoodMakerTrait(arg1) == 0) {
            if (arg0 == 1) {
                Player_SetMoodMakerTrait(arg1, 1);
            }
            changed = 1;
        }
        break;
    case 87:
        value = Player_GetTeamMoraleTrait(arg1);
        if (arg0 == 2) {
            return value + 3;
        }
        if (value != arg3 - 3 && arg3 >= 2 && arg3 <= 4) {
            if (arg0 == 1) {
                Player_SetTeamMoraleTrait(arg1, arg3 - 3);
            }
            changed = 1;
        }
        break;
    case 88:
        value = Player_GetTeamMoraleTrait(arg1);
        if (arg0 == 2) {
            return value + 3;
        }
        if (value != arg3 - 3 && arg3 >= 2 && arg3 <= 4) {
            if (arg0 == 1) {
                Player_SetTeamMoraleTrait(arg1, arg3 - 3);
            }
            changed = 1;
        }
        break;
    case 89:
        value = Player_GetBuntTacticTrait(arg1);
        if (arg0 == 2) {
            return value + 3;
        }
        if (value != arg3 - 3 && arg3 >= 2 && arg3 <= 4) {
            if (arg0 == 1) {
                Player_SetBuntTacticTrait(arg1, arg3 - 3);
            }
            changed = 1;
        }
        break;
    case 90:
        value = Player_GetBuntTacticTrait(arg1);
        if (arg0 == 2) {
            return value + 3;
        }
        if (value != arg3 - 3 && arg3 >= 2 && arg3 <= 4) {
            if (arg0 == 1) {
                Player_SetBuntTacticTrait(arg1, arg3 - 3);
            }
            changed = 1;
        }
        break;
    case 91:
        if (((s32 (*)(void *))Player_GetDayGameTrait)(arg1) != 1) {
            if (arg0 == 1) {
                Player_SetDayGameTrait(arg1, 1);
            }
            changed = 1;
        }
        break;
    case 92:
        if (((s32 (*)(void *))Player_GetDayGameTrait)(arg1) != -1) {
            if (arg0 == 1) {
                Player_SetDayGameTrait(arg1, -1);
            }
            changed = 1;
        }
        break;
    case 95:
        if (((s32 (*)(void *))Player_GetRainTrait)(arg1) != 1) {
            if (arg0 == 1) {
                ((void (*)(void *, s32))Player_SetRainTrait)(arg1, 1);
            }
            changed = 1;
        }
        break;
    case 96:
        if (((s32 (*)(void *))Player_GetRainTrait)(arg1) != -1) {
            if (arg0 == 1) {
                ((void (*)(void *, s32))Player_SetRainTrait)(arg1, -1);
            }
            changed = 1;
        }
        break;
    case 106:
    case 107:
    case 108:
    case 109:
    case 110:
    case 111:
    case 112:
    case 113:
    case 114:
    case 115:
        if (arg2 != fn_1_762E0(arg1)) {
            if (arg0 == 1) {
                fn_1_77ACC(arg1, arg2);
            }
            changed = 1;
        }
        break;
    case 116:
    case 117:
    case 118:
    case 119:
    case 120:
    case 121:
    case 122:
    case 123:
        switch (arg2) {
        case 116:
            arg2 = 0;
            break;
        case 117:
            arg2 = 1;
            break;
        case 118:
            arg2 = 2;
            break;
        case 119:
            arg2 = 3;
            break;
        case 120:
            arg2 = 4;
            break;
        case 121:
            arg2 = 5;
            break;
        case 122:
            arg2 = 6;
            break;
        case 123:
            arg2 = 7;
            break;
        }
        if (arg2 != Player_GetPitcherRole(arg1)) {
            if (arg0 == 1) {
                ((void (*)(void *, s32))Player_SetPitcherRole)(arg1, arg2);
            }
            changed = 1;
        }
        break;
    case 124:
        if (Player_HasPinchHitterRole(arg1) == 0) {
            if (arg0 == 1) {
                Player_SetPinchHitterRoleTrait(arg1, 1);
            }
            changed = 1;
        }
        break;
    case 125:
        if (Player_HasPinchRunnerTrait(arg1) == 0) {
            if (arg0 == 1) {
                Player_SetPinchRunnerTrait(arg1, 1);
            }
            changed = 1;
        }
        break;
    case 126:
        if (Player_HasDefensiveSubTrait(arg1) == 0) {
            if (arg0 == 1) {
                Player_SetDefensiveSubTrait(arg1, 1);
            }
            changed = 1;
        }
        break;
    case 127:
        if (Player_HasDefensiveLiabilityTrait(arg1) == 0) {
            if (arg0 == 1) {
                Player_SetDefensiveLiabilityTrait(arg1, 1);
            }
            changed = 1;
        }
        break;
    case 128:
        flags = Player_GetBasesLoadedTrait(arg1);
        if (!(flags & 2)) {
            if (arg0 == 1) {
                Player_SetBasesLoadedTrait(arg1, flags | 2);
            }
            changed = 1;
        } else {
            changed = 0;
        }
        break;
    case 129:
        flags = Player_GetWalkOffTrait(arg1);
        if (!(flags & 2)) {
            if (arg0 == 1) {
                Player_SetWalkOffTrait(arg1, flags | 2);
            }
            changed = 1;
        }
        break;
    case 133:
        if (fn_1_203828(arg1) != -1) {
            if (arg0 == 1) {
                Player_SetReachTrait(arg1, -1);
            }
            changed = 1;
        }
        break;
    case 134:
        if (fn_1_203828(arg1) != 0) {
            if (arg0 == 1) {
                Player_SetReachTrait(arg1, 0);
            }
            changed = 1;
        }
        break;
    case 135:
        if (fn_1_203828(arg1) != 1) {
            if (arg0 == 1) {
                Player_SetReachTrait(arg1, 1);
            }
            changed = 1;
        }
        break;
    }
    if (arg0 == 2) {
        changed ^= 1;
        changed += 3;
    }
    return changed;
}
#pragma dont_inline reset

extern void Traits_SetPullHitter(void *, s32);
/* Marks whether the player often pulls the ball. */
void Player_SetPullHitterTrait(void *arg0, s32 arg1) {
    if (arg1) {
        Traits_SetPullHitter((u8 *)arg0 + 0x7C, 1);
    } else {
        Traits_SetPullHitter((u8 *)arg0 + 0x7C, 0);
    }
}

void Player_GetDayGameTrait(void *arg0, void *arg1);
/* Tells whether the player is better or worse in day games. */
void Player_GetDayGameTrait(void *arg0, void *arg1) {
    Traits_GetDayGame((s32)((char *)arg0 + 0x7C), arg1);
}

void Player_GetRainTrait(void *arg0, void *arg1);
/* Tells whether the player is better or worse in the rain. */
void Player_GetRainTrait(void *arg0, void *arg1) {
    Traits_GetRain((s32)((char *)arg0 + 0x7C), arg1);
}

extern s32 Traits_GetReach(void *);
s8 fn_1_203828(void *arg0) {
    return Traits_GetReach((u8 *)arg0 + 0x7C);
}

#pragma dont_inline on
/* Takes one ability away from a player, back to normal. */
s32 Player_RemoveAbility(s32 arg0, u8 *arg1, s32 arg2) {
    extern void Player_SetAptitude(void *, u32, u32);
    s32 changed = 0;
    s32 i;
    u32 flags;

    switch (arg2) {
    case 1:
        if (Player_GetClutchTrait(arg1)) {
            Player_SetClutchTrait(arg1, 0);
            changed = 1;
        }
        break;
    case 2:
        if (Player_GetVersusLeftyTrait(arg1)) {
            Player_SetVersusLeftyTrait(arg1, 0);
            changed = 1;
        }
        break;
    case 3:
        for (i = 1; i <= 9; i++) {
            Player_SetAptitude(arg1, (u8)i, 0);
        }
        break;
    case 4:
        if (Player_GetInjuryTrait(arg1)) {
            Player_SetInjuryTrait(arg1, 0);
            changed = 1;
        }
        break;
    case 5:
        if (Player_GetStealingTrait(arg1)) {
            Player_SetStealingTrait(arg1, 0);
            changed = 1;
        }
        break;
    case 6:
        if (Player_GetBaseRunningTrait(arg1)) {
            Player_SetBaseRunningTrait(arg1, 0);
            changed = 1;
        }
        break;
    case 7:
        if (Player_GetThrowingTrait(arg1)) {
            Player_SetThrowingTrait(arg1, 0);
            changed = 1;
        }
        break;
    case 8:
        if (Player_GetConsistencyTrait(arg1)) {
            Player_SetConsistencyTrait(arg1, 0);
            changed = 1;
        }
        break;
    case 9:
        if (Player_GetPitcherConsistencyTrait(arg1)) {
            Player_SetPitcherConsistencyTrait(arg1, 0);
            changed = 1;
        }
        break;
    case 10:
        if (Player_GetPinchPitchingTrait(arg1)) {
            Player_SetPinchPitchingTrait(arg1, 0);
            changed = 1;
        }
        break;
    case 11:
        if (Player_GetVersusLeftyBatterTrait(arg1)) {
            Player_SetVersusLeftyBatterTrait(arg1, 0);
            changed = 1;
        }
        break;
    case 12:
        if (Player_HasPoorSetPositionTrait(arg1)) {
            Player_SetPoorSetPositionTrait(arg1, 0);
            changed = 1;
        }
        break;
    case 13:
        if (Player_GetAfterHitTrait(arg1)) {
            Player_SetAfterHitTrait(arg1, 0);
            changed = 1;
        }
        break;
    case 14:
        if (Player_GetFastballLifeTrait(arg1)) {
            Player_SetFastballLifeTrait(arg1, 0);
            changed = 1;
        }
        break;
    case 15:
        if (Player_GetBreakingSpinTrait(arg1)) {
            Player_SetBreakingSpinTrait(arg1, 0);
            changed = 1;
        }
        break;
    case 16:
        if (Player_GetQuickReleaseTrait(arg1)) {
            Player_SetQuickReleaseTrait(arg1, 0);
            changed = 1;
        }
        break;
    case 17:
        if (Player_GetRecoveryTrait(arg1)) {
            Player_SetRecoveryTrait(arg1, 0);
            changed = 1;
        }
        break;
    case 18:
        if (Player_HasHitForAvgTrait(arg1)) {
            Player_SetHitForAvgTrait(arg1, 0);
            changed = 1;
        }
        break;
    case 19:
        if (Player_HasPowerHitterTrait(arg1)) {
            Player_SetPowerHitterTrait(arg1, 0);
            changed = 1;
        }
        break;
    case 20:
        if (Player_HasSprayHitterTrait(arg1)) {
            Player_SetSprayHitterTrait(arg1, 0);
            changed = 1;
        }
        break;
    case 21:
        if (Player_HasOppositeFieldTrait(arg1)) {
            Player_SetOppositeFieldTrait(arg1, 0);
            changed = 1;
        }
        break;
    case 22:
        if (Player_HasHotHitterTrait(arg1)) {
            Player_SetHotHitterTrait(arg1, 0);
            changed = 1;
        }
        break;
    case 23:
        if (Player_HasToughOutTrait(arg1)) {
            Player_SetToughOutTrait(arg1, 0);
            changed = 1;
        }
        break;
    case 24:
        if (Player_GetBuntTrait(arg1) == 1) {
            Player_SetBuntTrait(arg1, 0);
            changed = 1;
        }
        break;
    case 25:
        if (Player_GetBuntTrait(arg1) == 2) {
            Player_SetBuntTrait(arg1, 0);
            changed = 1;
        }
        break;
    case 26:
        if (Player_GetInfieldHitTrait(arg1) == 1) {
            Player_SetInfieldHitTrait(arg1, 0);
            changed = 1;
        }
        break;
    case 27:
        if (Player_GetInfieldHitTrait(arg1) == 2) {
            Player_SetInfieldHitTrait(arg1, 0);
            changed = 1;
        }
        break;
    case 28:
        if (Player_HasBackToBackTrait(arg1)) {
            Player_SetBackToBackTrait(arg1, 0);
            changed = 1;
        }
        break;
    case 29:
        if (Player_HasFirstPitchTrait(arg1)) {
            Player_SetFirstPitchTrait(arg1, 0);
            changed = 1;
        }
        break;
    case 30:
        if (Player_HasTableSetterTrait(arg1)) {
            Player_SetTableSetterTrait(arg1, 0);
            changed = 1;
        }
        break;
    case 31:
        if (Player_HasTwoStrikeWeaknessTrait(arg1)) {
            Player_SetTwoStrikeWeaknessTrait(arg1, 0);
            changed = 1;
        }
        break;
    case 32:
        flags = Player_GetBasesLoadedTrait(arg1);
        if (flags & 1) {
            Player_SetBasesLoadedTrait(arg1, flags & 0xFE);
            changed = 1;
        }
        break;
    case 33:
        flags = Player_GetWalkOffTrait(arg1);
        if (flags & 1) {
            Player_SetWalkOffTrait(arg1, flags & 0xFE);
            changed = 1;
        }
        break;
    case 34:
        if (Player_HasRallyHitterTrait(arg1)) {
            Player_SetRallyHitterTrait(arg1, 0);
            changed = 1;
        }
        break;
    case 35:
        if (Player_HasPinchHitterTrait(arg1)) {
            Player_SetPinchHitterTrait(arg1, 0);
            changed = 1;
        }
        break;
    case 36:
        if (Player_HasIntimidatingHitterTrait(arg1)) {
            Player_SetIntimidatingHitterTrait(arg1, 0);
            changed = 1;
        }
        break;
    case 37:
        if (((s32 (*)(void *))Player_HasPullHitterTrait)(arg1)) {
            Player_SetPullHitterTrait(arg1, 0);
            changed = 1;
        }
        break;
    case 38:
        if (Player_HasRefinedTrait(arg1)) {
            Player_SetRefinedTrait(arg1, 0);
            changed = 1;
        }
        break;
    case 39:
        if (Player_HasGoldGloverTrait(arg1)) {
            Player_SetGoldGloverTrait(arg1, 0);
            changed = 1;
        }
        break;
    case 40:
        if (((s32 (*)(void *))Player_HasBarehandTrait)(arg1)) {
            Player_SetBarehandTrait(arg1, 0);
            changed = 1;
        }
        break;
    case 41:
        if (Player_HasSpiderCatchTrait(arg1)) {
            Player_SetSpiderCatchTrait(arg1, 0);
            changed = 1;
        }
        break;
    case 42:
        if (Player_HasErrorProneTrait(arg1)) {
            Player_SetErrorProneTrait(arg1, 0);
            changed = 1;
        }
        break;
    case 43:
        if (Player_HasLaserBeamTrait(arg1)) {
            Player_SetLaserBeamTrait(arg1, 0);
            changed = 1;
        }
        break;
    case 44:
        if (((s32 (*)(void *))Player_HasPivotManTrait)(arg1)) {
            Player_SetPivotManTrait(arg1, 0);
            changed = 1;
        }
        break;
    case 45:
        if (Player_HasHeadfirstSlideTrait(arg1)) {
            Player_SetHeadfirstSlideTrait(arg1, 0);
            changed = 1;
        }
        break;
    case 46:
        if (Player_HasTackleTrait(arg1)) {
            Player_SetTackleTrait(arg1, 0);
            changed = 1;
        }
        break;
    case 47:
        if (Player_HasBreakupTrait(arg1)) {
            Player_SetBreakupTrait(arg1, 0);
            changed = 1;
        }
        break;
    case 48:
        if (Player_HasTrashTalkTrait(arg1)) {
            Player_SetTrashTalkTrait(arg1, 0);
            changed = 1;
        }
        break;
    case 49:
        if (Player_HasBlockerTrait(arg1)) {
            Player_SetBlockerTrait(arg1, 0);
            changed = 1;
        }
        break;
    case 50:
        if (Player_GetCatcherTrait(arg1) == 3) {
            Player_SetCatcherTrait(arg1, 0);
            changed = 1;
        }
        break;
    case 51:
        if (Player_GetCatcherTrait(arg1) == 4) {
            Player_SetCatcherTrait(arg1, 0);
            changed = 1;
        }
        break;
    case 52:
        if (Player_HasLowPitchTrait(arg1)) {
            Player_SetLowPitchTrait(arg1, 0);
            changed = 1;
        }
        break;
    case 53:
        if (Player_GetHeavyBallTrait(arg1) == 1) {
            Player_SetHeavyBallTrait(arg1, 0);
            changed = 1;
        }
        break;
    case 54:
        if (Player_GetHeavyBallTrait(arg1) == -1) {
            Player_SetHeavyBallTrait(arg1, 0);
            changed = 1;
        }
        break;
    case 55:
        if (Player_GetSafePitchTrait(arg1) == 1) {
            Player_SetSafePitchTrait(arg1, 0);
            changed = 1;
        }
        break;
    case 56:
        if (Player_GetSafePitchTrait(arg1) == -1) {
            Player_SetSafePitchTrait(arg1, 0);
            changed = 1;
        }
        break;
    case 57:
        if (Player_HasPoorCloserTrait(arg1)) {
            Player_SetPoorCloserTrait(arg1, 0);
            changed = 1;
        }
        break;
    case 58:
        if (Player_HasWildTrait(arg1)) {
            Player_SetWildTrait(arg1, 0);
            changed = 1;
        }
        break;
    case 59:
        if (Player_HasStrongFinisherTrait(arg1)) {
            Player_SetStrongFinisherTrait(arg1, 0);
            changed = 1;
        }
        break;
    case 60:
        if (Player_HasSlowStarterTrait(arg1)) {
            Player_SetSlowStarterTrait(arg1, 0);
            changed = 1;
        }
        break;
    case 61:
        if (Player_HasDrKTrait(arg1)) {
            Player_SetDrKTrait(arg1, 0);
            changed = 1;
        }
        break;
    case 62:
        if (Player_HasPickoffTrait(arg1)) {
            Player_SetPickoffTrait(arg1, 0);
            changed = 1;
        }
        break;
    case 63:
        if (Player_HasSameDeliveryTrait(arg1)) {
            Player_SetSameDeliveryTrait(arg1, 0);
            changed = 1;
        }
        break;
    case 64:
        if (Player_HasReflexesTrait(arg1)) {
            Player_SetReflexesTrait(arg1, 0);
            changed = 1;
        }
        break;
    case 65:
        if (Player_GetLuckTrait(arg1) == 1) {
            Player_SetLuckTrait(arg1, 0);
            changed = 1;
        }
        break;
    case 66:
        if (Player_GetLuckTrait(arg1) == -1) {
            Player_SetLuckTrait(arg1, 0);
            changed = 1;
        }
        break;
    case 67:
        if (Player_HasShortTemperTrait(arg1)) {
            Player_SetShortTemperTrait(arg1, 0);
            changed = 1;
        }
        break;
    case 68:
        if (Player_HasBattlerTrait(arg1)) {
            Player_SetBattlerTrait(arg1, 0);
            changed = 1;
        }
        break;
    case 69:
        if (Player_HasPokerFaceTrait(arg1)) {
            Player_SetPokerFaceTrait(arg1, 0);
            changed = 1;
        }
        break;
    case 70:
        if (Player_HasIntimidatingPitcherTrait(arg1)) {
            Player_SetIntimidatingPitcherTrait(arg1, 0);
            changed = 1;
        }
        break;
    case 71:
        if (Player_HasGyroballTrait(arg1)) {
            Player_SetGyroballTrait(arg1, 0);
            changed = 1;
        }
        break;
    case 72:
        if (Player_HasNaturalCutTrait(arg1)) {
            Player_SetNaturalCutTrait(arg1, 0);
            changed = 1;
        }
        break;
    case 73:
        if (Player_HasCarelessTrait(arg1)) {
            Player_SetCarelessTrait(arg1, 0);
            changed = 1;
        }
        break;
    case 74:
        if (Player_GetMainPosition(arg1) == 1) {
            if (Player_HasPopularPitcherTrait(arg1)) {
                Player_SetPopularPitcherTrait(arg1, 0);
                changed = 1;
            }
        } else if (Player_HasPopularBatterTrait(arg1)) {
            Player_SetPopularBatterTrait(arg1, 0);
            changed = 1;
        }
        break;
    case 75:
        if (Player_GetSwingTrait(arg1) == 1) {
            Player_SetSwingTrait(arg1, 0);
            changed = 1;
        }
        break;
    case 76:
        if (Player_GetSwingTrait(arg1) == -1) {
            Player_SetSwingTrait(arg1, 0);
            changed = 1;
        }
        break;
    case 77:
        if (Player_GetPatienceTrait(arg1) == 1) {
            Player_SetPatienceTrait(arg1, 0);
            changed = 1;
        }
        break;
    case 78:
        if (Player_GetPatienceTrait(arg1) == -1) {
            Player_SetPatienceTrait(arg1, 0);
            changed = 1;
        }
        break;
    case 79:
        if (Player_GetStealTacticTrait(arg1) == 1) {
            Player_SetStealTacticTrait(arg1, 0);
            changed = 1;
        }
        break;
    case 80:
        if (Player_GetStealTacticTrait(arg1) == -1) {
            Player_SetStealTacticTrait(arg1, 0);
            changed = 1;
        }
        break;
    case 81:
        if (Player_HasAggressiveRunningTrait(arg1)) {
            Player_SetAggressiveRunningTrait(arg1, 0);
            changed = 1;
        }
        break;
    case 82:
        if (Player_HasAggressiveFieldingTrait(arg1)) {
            Player_SetAggressiveFieldingTrait(arg1, 0);
            changed = 1;
        }
        break;
    case 83:
        if (Player_GetPitchMixTrait(arg1) == 1) {
            Player_SetPitchMixTrait(arg1, 0);
            changed = 1;
        }
        break;
    case 84:
        if (Player_GetPitchMixTrait(arg1) == -1) {
            Player_SetPitchMixTrait(arg1, 0);
            changed = 1;
        }
        break;
    case 85:
        if (Player_HasQuickTempoTrait(arg1)) {
            Player_SetQuickTempoTrait(arg1, 0);
            changed = 1;
        }
        break;
    case 86:
        if (Player_HasMoodMakerTrait(arg1)) {
            Player_SetMoodMakerTrait(arg1, 0);
            changed = 1;
        }
        break;
    case 87:
        if (Player_GetTeamMoraleTrait(arg1) == 1) {
            Player_SetTeamMoraleTrait(arg1, 0);
            changed = 1;
        }
        break;
    case 88:
        if (Player_GetTeamMoraleTrait(arg1) == -1) {
            Player_SetTeamMoraleTrait(arg1, 0);
            changed = 1;
        }
        break;
    case 89:
        if (Player_GetBuntTacticTrait(arg1) == 1) {
            Player_SetBuntTacticTrait(arg1, 0);
            changed = 1;
        }
        break;
    case 90:
        if (Player_GetBuntTacticTrait(arg1) == -1) {
            Player_SetBuntTacticTrait(arg1, 0);
            changed = 1;
        }
        break;
    case 91:
        if (((s32 (*)(void *))Player_GetDayGameTrait)(arg1) == 1) {
            Player_SetDayGameTrait(arg1, 0);
            changed = 1;
        }
        break;
    case 92:
        if (((s32 (*)(void *))Player_GetDayGameTrait)(arg1) == -1) {
            Player_SetDayGameTrait(arg1, 0);
            changed = 1;
        }
        break;
    case 95:
        if (((s32 (*)(void *))Player_GetRainTrait)(arg1) == 1) {
            Player_SetRainTrait(arg1, 0);
            changed = 1;
        }
        break;
    case 96:
        if (((s32 (*)(void *))Player_GetRainTrait)(arg1) == -1) {
            Player_SetRainTrait(arg1, 0);
            changed = 1;
        }
        break;
    case 106:
    case 107:
    case 108:
    case 109:
    case 110:
    case 111:
    case 112:
    case 113:
    case 114:
    case 115:
        if (arg2 == fn_1_762E0(arg1)) {
            fn_1_77ACC(arg1, 0);
            changed = 1;
        }
        break;
    case 116:
    case 117:
    case 118:
    case 119:
    case 120:
    case 121:
    case 122:
    case 123:
        switch (arg2) {
        case 116:
            arg2 = 0;
            break;
        case 117:
            arg2 = 1;
            break;
        case 118:
            arg2 = 2;
            break;
        case 119:
            arg2 = 3;
            break;
        case 120:
            arg2 = 4;
            break;
        case 121:
            arg2 = 5;
            break;
        case 122:
            arg2 = 6;
            break;
        case 123:
            arg2 = 7;
            break;
        }
        if (arg2 == Player_GetPitcherRole(arg1)) {
            Player_SetPitcherRole(arg1, 0);
            changed = 1;
        }
        break;
    case 124:
        if (Player_HasPinchHitterRole(arg1)) {
            Player_SetPinchHitterRoleTrait(arg1, 0);
            changed = 1;
        }
        break;
    case 125:
        if (Player_HasPinchRunnerTrait(arg1)) {
            Player_SetPinchRunnerTrait(arg1, 0);
            changed = 1;
        }
        break;
    case 126:
        if (Player_HasDefensiveSubTrait(arg1)) {
            Player_SetDefensiveSubTrait(arg1, 0);
            changed = 1;
        }
        break;
    case 127:
        if (Player_HasDefensiveLiabilityTrait(arg1)) {
            Player_SetDefensiveLiabilityTrait(arg1, 0);
            changed = 1;
        }
        break;
    case 128:
        flags = Player_GetBasesLoadedTrait(arg1);
        if (flags & 2) {
            Player_SetBasesLoadedTrait(arg1, flags & 0xFD);
            changed = 1;
        }
        break;
    case 129:
        flags = Player_GetWalkOffTrait(arg1);
        if (flags & 2) {
            Player_SetWalkOffTrait(arg1, flags & 0xFD);
            changed = 1;
        }
        break;
    case 133: case 134: case 135:
        if (fn_1_203828(arg1)) {
            Player_SetReachTrait(arg1, 0);
            changed = 1;
        }
        break;
    }
    return changed;
}
#pragma dont_inline reset

extern u32 PitchingForm_GetKind(u16);
extern u16 Player_GetPitchingForm(void *);
#pragma dont_inline on
/* Gives the family of the player's pitching motion. */
u32 SuccessParam_GetPitchingForm(void *arg0) {
    u32 v = PitchingForm_GetKind(Player_GetPitchingForm(lbl_1_bss_BA58));
    if (v > 3) {
        v = 0;
    }
    return v;
}

#pragma dont_inline reset

/* Gives the family of the player's batting stance. */
u32 SuccessParam_GetBattingForm(void) {
    u32 v = BattingForm_GetKind((u16)Player_GetBattingForm(lbl_1_bss_BA58));
    if (v > 0x74) {
        v = 0;
    }
    return v;
}

extern void Player_SetPitchSpeed(void *, u8);
extern s32 SuccessItem_GetEquippedBonus(void *, s32);
/* Gives the exact top pitch speed of the player, in km/h. */
f32 SuccessParam_GetTopSpeed(void *arg0, u8 *arg1) {
    return *(f32 *)(arg1 + 0x2A28);
}

/* Sets the top pitch speed of the player within its limits. */
void SuccessParam_SetTopSpeed(f32 arg0, void *unused, u8 *arg1) {
    if (arg0 < 80.0f) {
        arg0 = 80.0f;
    } else if (arg0 > 170.0f) {
        arg0 = 170.0f;
    }
    *(f32 *)(arg1 + 0x2A28) = arg0;
    Player_SetPitchSpeed(arg1, (u8)arg0);
}

/* Gives the top pitch speed with the gear bonus, in miles per hour. */
u8 SuccessParam_GetTopSpeedMph(void *arg0, u8 *arg1) {
    f32 v = *(f32 *)(arg1 + 0x2A28);
    v += (f32)SuccessItem_GetEquippedBonus(lbl_1_bss_E850, 8);
    if (v < 80.0f) {
        v = 80.0f;
    } else if (v > 170.0f) {
        v = 170.0f;
    }
    v /= 1.609344f;
    return (u8)(s32)v;
}

#pragma fp_contract off
/* Raises the top pitch speed by some miles per hour. */
void SuccessParam_AddTopSpeedMph(void *arg0, u8 *arg1, s32 arg2) {
    f32 d = arg2;
    f32 *f = (f32 *)(arg1 + 0x2A28);
    d *= 1.609344f;
    *f = *f + d;
    if (*f < 80.0f) {
        *f = 80.0f;
    } else if (*f > 170.0f) {
        *f = 170.0f;
    }
    Player_SetPitchSpeed(arg1, *f);
}
#pragma fp_contract reset

/* Gives or takes vitality from the player and refreshes the panel. */
s32 SuccessParam_AddVitality(void *arg0, s32 arg1) {
    void *p;
    if (arg1 >= 0) {
        s16 *p = (s16 *)(lbl_1_bss_BA58 + 0xE8);
        if (p[0] >= p[1]) {
            return 0;
        }
    } else {
        s16 *p = (s16 *)(lbl_1_bss_BA58 + 0xE8);
        if (p[0] == 0) {
            return 0;
        }
    }
    {
        s16 *p = (s16 *)(lbl_1_bss_BA58 + 0xE8);
        s16 max = p[1];
        p[0] = p[0] + arg1;
        if (p[0] > max) {
            p[0] = max;
        }
    }
    p = SuccessStatusPanel_Get();
    if (p != 0) {
        SuccessStatusPanel_Refresh(p);
    }
    return 1;
}

/* Raises or lowers the player's motivation and his face. */
s32 SuccessParam_AddMotivation(void *arg0, s32 arg1) {
    void *p;
    if (arg1 >= 0) {
        if (*(s8 *)(lbl_1_bss_BA58 + 0x2A2C) >= 10) {
            return 0;
        }
    } else {
        if (*(s8 *)(lbl_1_bss_BA58 + 0x2A2C) <= 1) {
            return 0;
        }
    }
    *(s8 *)(lbl_1_bss_BA58 + 0x2A2C) += arg1;
    if (*(s8 *)(lbl_1_bss_BA58 + 0x2A2C) > 10) {
        *(s8 *)(lbl_1_bss_BA58 + 0x2A2C) = 10;
    } else if (*(s8 *)(lbl_1_bss_BA58 + 0x2A2C) < 1) {
        *(s8 *)(lbl_1_bss_BA58 + 0x2A2C) = 1;
    }
    lbl_1_bss_BA58[0xE6] = 4 - (*(s8 *)(lbl_1_bss_BA58 + 0x2A2C) - 1) / 2;
    p = SuccessStatusPanel_Get();
    if (p != 0) {
        SuccessStatusPanel_Refresh(p);
    }
    return 1;
}

/* Makes a gain a little larger or smaller by the motivation. */
s32 SuccessParam_ScaleByMotivation(void *arg0, s32 arg1) {
    s32 diff;
    s32 pct;
    s32 delta;

    if (arg1 <= 0) {
        return arg1;
    }
    diff = *(s8 *)(lbl_1_bss_BA58 + 0x2A2C) - 5;
    if (diff == 0) {
        return arg1;
    }
    pct = diff * 2;
    delta = (arg1 * pct) / 100;
    if (delta == 0) {
        if (pct >= 6) {
            delta = 1;
        } else if (pct <= -6) {
            delta = -1;
        }
    }
    arg1 += delta;
    if (arg1 <= 0) {
        arg1 = 1;
    }
    return arg1;
}
/* Adds the bonuses of the gear in use to a copy of the player for the match. */
void SuccessParam_ApplyGear(void *arg0, u8 *a) {
    s32 v;
    s32 k;
    f32 f;
    v = Player_GetTrajectory(a);
    v += SuccessItem_GetEquippedBonus(lbl_1_bss_E850, 3);
    if (v < 0) {
        v = 0;
    } else if (v > 3) {
        v = 3;
    }
    Player_SetTrajectory(a, v);
    v = Player_GetContact(a);
    v += SuccessItem_GetEquippedBonus(lbl_1_bss_E850, 1);
    if (v < 1) {
        v = 1;
    } else if (v > 15) {
        v = 15;
    }
    Player_SetContact(a, v);
    v = Player_GetPower(a);
    v += SuccessItem_GetEquippedBonus(lbl_1_bss_E850, 2);
    if (v < 0) {
        v = 0;
    } else if (v > 255) {
        v = 255;
    }
    Player_SetPower(a, v);
    v = Player_GetRunSpeed(a);
    v += SuccessItem_GetEquippedBonus(lbl_1_bss_E850, 4);
    if (v < 1) {
        v = 1;
    } else if (v > 15) {
        v = 15;
    }
    Player_SetRunSpeed(a, v);
    v = Player_GetArmStrength(a);
    v += SuccessItem_GetEquippedBonus(lbl_1_bss_E850, 5);
    if (v < 1) {
        v = 1;
    } else if (v > 15) {
        v = 15;
    }
    Player_SetArmStrength(a, v);
    v = Player_GetFielding(a);
    v += SuccessItem_GetEquippedBonus(lbl_1_bss_E850, 6);
    if (v < 1) {
        v = 1;
    } else if (v > 15) {
        v = 15;
    }
    Player_SetFielding(a, v);
    v = Player_GetErrorResistance(a);
    v += SuccessItem_GetEquippedBonus(lbl_1_bss_E850, 7);
    if (v < 1) {
        v = 1;
    } else if (v > 15) {
        v = 15;
    }
    Player_SetErrorResistance(a, v);
    f = *(f32 *)(a + 0x2A28);
    f += (f32)SuccessItem_GetEquippedBonus(lbl_1_bss_E850, 8);
    if (f < 80.0f) {
        f = 80.0f;
    } else if (f > 170.0f) {
        f = 170.0f;
    }
    Player_SetPitchSpeed(a, f);
    k = f / 1.609344f;
    if ((f32)k > (f32)Player_GetPitchSpeed(a) / 1.609344f) {
        Player_SetPitchSpeed(a, 1.0f + f);
    }
    v = Player_GetControl(a);
    v += SuccessItem_GetEquippedBonus(lbl_1_bss_E850, 10);
    if (v < 0) {
        v = 0;
    } else if (v > 255) {
        v = 255;
    }
    Player_SetControl(a, v);
    v = Player_GetStamina(a);
    v += SuccessItem_GetEquippedBonus(lbl_1_bss_E850, 9);
    if (v < 0) {
        v = 0;
    } else if (v > 255) {
        v = 255;
    }
    Player_SetStamina(a, v);
}


u8 SuccessEvent_IsFlagSet(s32);
/* At the start of each week moves the counters: affection fades, days pass and the shop's goods are cleared. */
void SuccessParam_StartWeek(void) {
    if (lbl_1_bss_BA58[0x2C4A] == 1) {
        if (*(s8 *)&lbl_1_bss_BA58[0x2D03] > 50) {
            lbl_1_bss_BA58[0x2D03]--;
        }
        if (*(s8 *)&lbl_1_bss_BA58[0x2D02] > 50) {
            lbl_1_bss_BA58[0x2D02]--;
        }
    }
    if (*(s8 *)&lbl_1_bss_BA58[0x2D0D] > 0) {
        lbl_1_bss_BA58[0x2D0D]--;
    }
    lbl_1_bss_BA58[0x2D11]++;
    if (((s32 (*)())SuccessEvent_IsFlagSet)(0xD8) != 0) {
        lbl_1_bss_BA58[0x2D08]--;
    } else if (*(s8 *)&lbl_1_bss_BA58[0x2D08] > 0) {
        lbl_1_bss_BA58[0x2D08]--;
        if (*(s8 *)&lbl_1_bss_BA58[0x2D08] == 0) {
            SuccessEvent_SetFlag(0xD7);
        }
    }
    *(s32 *)&lbl_1_bss_BA58[0x2B00] = 0;
    *(s32 *)&lbl_1_bss_BA58[0x2B04] = 0;
    *(s32 *)&lbl_1_bss_BA58[0x2B08] = 0;
    *(s32 *)&lbl_1_bss_BA58[0x2B0C] = 0;
    *(s32 *)&lbl_1_bss_BA58[0x2B10] = 0;
    *(s16 *)&lbl_1_bss_BA58[0x2B14] = 0;
}

/* Opens the screen where the experience points buy better abilities. */
void *SuccessBoostMenu_Open(void *arg0, void *arg1) {
    extern void *gSuccessBoostMenu[];
    extern void *SuccessBoostMenu_Create(void *, void *);
    void *obj;
    if (gSuccessBoostMenu[0] != 0) {
        return 0;
    }
    obj = Memory_New(0x3594);
    if (obj != 0) {
        obj = SuccessBoostMenu_Create(obj, arg1);
    }
    gSuccessBoostMenu[0] = obj;
    if (obj == 0) {
        return 0;
    }
    Task_Start(obj, arg0, -1);
    return gSuccessBoostMenu[0];
}

void* SuccessBoostMenu_Get(void);
extern void* gSuccessBoostMenu[];
#pragma dont_inline on
/* Gives the boost screen if it is open. */
void* SuccessBoostMenu_Get(void) { return gSuccessBoostMenu[0]; }

#pragma cplusplus on
/* Prepares the boost screen with a trial copy of the whole game. */
extern "C" void *SuccessBoostMenu_Create(void *arg0, void *arg1) {
    extern void SuccessWindow_Create(void *);
    extern void *lbl_1_data_54A10[];
    extern s8 lbl_1_bss_B978[];
    extern u8 lbl_1_bss_E850[];
    extern s32 SuccessItem_GetEquippedBonus(void *, s32);
    extern void SuccessBoostMenu_ResetTrial(void *);
    extern void SuccessBoostMenu_Init(void *);
    s32 i;
    SuccessWindow_Create(arg0);
    M2C_FIELD(arg0, void **, 0) = ((u8 *)lbl_1_data_54A10);
    SuccessState_Create((s32)((u8 *)arg0 + 0x83C));
    M2C_FIELD(arg0, void **, 0x5C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    M2C_FIELD(arg0, u8 *, 0x1E5) = 0;
    M2C_FIELD(arg0, u8 *, 0x76) = 0;
    M2C_FIELD(arg0, u8 *, 0x77) = 0;
    M2C_FIELD(arg0, u8 *, 0x78) = 0;
    M2C_FIELD(arg0, u8 *, 0x79) = 0;
    for (i = 1; i <= 10; i++) {
        lbl_1_bss_B978[i] = SuccessItem_GetEquippedBonus(lbl_1_bss_E850, i);
    }
    SuccessBoostMenu_ResetTrial(arg0);
    SuccessBoostMenu_Init(arg0);
    ((struct Unk21E318 *)arg0)->vf1C(1);
    return arg0;
}
#pragma cplusplus reset

#pragma dont_inline reset

/* Destroys the boost screen. */
void *SuccessBoostMenu_Destroy(void *arg0, int arg1) {
    extern void *gSuccessBoostMenu[];
    extern void *SuccessState_Destroy(void *, int);
    extern void SuccessWindow_Destroy(void *, int);
    extern void Memory_Delete(void *);
    if (arg0 != 0) {
        gSuccessBoostMenu[0] = 0;
        SuccessState_Destroy((u8 *)arg0 + 0x83C, -1);
        SuccessWindow_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

int fn_1_2054C0(void);
s32 SuccessBoostMenu_StartEntry(void *);
int SuccessBoostMenu_WaitEntry(void *);
int SuccessBoostMenu_WaitExit(void *);
s32 SuccessBoostMenu_UpdateUse(void *);
s32 SuccessBoostMenu_Finish(void *);
#pragma cplusplus on
class V205374 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(int);
};
#pragma cplusplus reset

/* Notes that the gamble board it had opened is gone. */
void SuccessBoostMenu_ForgetChild(void *arg0, void *arg1) {
    extern s32 fn_1_B84E0(void *);
    extern void Task_GetCaller(void);
    extern void UpdateTask_OnMessage(void *, void *);
    if (fn_1_B84E0(arg1) == 4) {
        if (((void *(*)(void))Task_GetCaller)() == *(void **)((u8 *)arg0 + 0x60)) {
            *(void **)((u8 *)arg0 + 0x60) = 0;
        }
    }
    UpdateTask_OnMessage(arg0, arg1);
}

#pragma cplusplus on
/* Runs the boost screen through its steps. */
extern "C" void SuccessBoostMenu_Update(void *arg0) {
    switch (*(s8 *)((u8 *)arg0 + 0x35)) {
    case 0:
        if ((u32)fn_1_2054C0() == 1) ((V205374 *)arg0)->vf1C(1);
        break;
    case 1:
        if ((u32)SuccessBoostMenu_StartEntry(arg0) == 1) ((V205374 *)arg0)->vf1C(2);
        break;
    case 2:
        if ((u32)SuccessBoostMenu_WaitEntry(arg0) == 1) ((V205374 *)arg0)->vf1C(3);
        break;
    case 3:
        if ((u32)SuccessBoostMenu_UpdateUse(arg0) == 1) ((V205374 *)arg0)->vf1C(4);
        break;
    case 4:
        if ((u32)SuccessBoostMenu_WaitExit(arg0) == 1) ((V205374 *)arg0)->vf1C(5);
        break;
    case 5:
        if ((u32)SuccessBoostMenu_Finish(arg0) == 1) ((V205374 *)arg0)->vf1C(6);
        break;
    }
}
#pragma cplusplus reset

int fn_1_2054C0(void) { return 1; }

/* Builds the boost screen, and asks for the gamble files if the player has a gambler's ring or ticket. */
s32 SuccessBoostMenu_StartEntry(void *arg0) {
    extern u8 lbl_1_bss_E850[];
    extern const s32 lbl_1_rodata_18B18[];
    extern void SuccessBoostMenu_Build(void *);
    extern u32 SuccessBoostMenu_Slide(void *, int);
    extern u32 SuccessItem_IsOwned(void *, int);
    extern void FileList_Load(void *);
    u8 *p = arg0;
    SuccessBoostMenu_Build(arg0);
    SuccessBoostMenu_Slide(arg0, 1);
    *(void **)(p + 0x64) = 0;
    if (SuccessItem_IsOwned(lbl_1_bss_E850, 0x6F) == 1 || SuccessItem_IsOwned(lbl_1_bss_E850, 0x70) == 1) {
        *(void **)(p + 0x64) = ((u8 *)lbl_1_rodata_18B18);
    }
    if (*(void **)(p + 0x64) != 0) {
        FileList_Load(*(void **)(p + 0x64));
        p[0x68] = 0;
    } else {
        p[0x68] = 1;
    }
    return 1;
}

extern u32 SuccessBoostMenu_Slide(void*, int);
/* Waits until the boost screen has finished sliding in. */
int SuccessBoostMenu_WaitEntry(void* arg0) {
    return SuccessBoostMenu_Slide(arg0, 0) == 0;
}

#pragma cplusplus on
extern "C" s32 SuccessBoostMenu_ReadButtons(u8 *);
extern "C" u32 SuccessBoostMenu_Slide(void *, int);
extern "C" s32 SuccessBoostMenu_UpdateLeaveQuestion(void *);
extern "C" s32 SuccessBoostMenu_UpdateGamble(u8 *);
extern "C" void SuccessBoostMenu_UpdateHighlight(struct Obj20ABB0 *);
extern "C" void SuccessBoostMenu_UpdateDescription(u8 *);
extern "C" void SuccessBoostMenu_BlinkArrows(u8 *);
/* One frame of use: the list, the question when leaving, or the gamble. */
extern "C" s32 SuccessBoostMenu_UpdateUse(void *arg0) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0; virtual void v14() = 0;
        virtual void v18() = 0; virtual void v1C(s32) = 0; virtual void v20(void *, s32) = 0; virtual void v24() = 0;
        virtual void v28() = 0;
    };
    typedef struct { u8 a[0x77]; s8 mode; s8 st; s8 x79; u8 b[0x14B]; s8 x1C5; } S;
    S *p = (S *)arg0;
    s32 result;
    switch (p->mode) {
    default:
        result = SuccessBoostMenu_ReadButtons((u8 *)p);
        if (result == -1) {
            SuccessBoostMenu_Slide(p, -1);
            p->x1C5 = 0;
            ((V *)p)->v24();
            return 1;
        } else if (result == 1) {
            p->mode = 1;
            p->st = 0;
            p->x1C5 = 0;
        } else if (result == 2) {
            p->mode = 2;
            p->x79 = 0;
        }
        break;
    case 1:
        result = SuccessBoostMenu_UpdateLeaveQuestion(p);
        if (result == 1) {
            SuccessBoostMenu_Slide(p, -1);
            return 1;
        }
        if (result < 0) {
            p->mode = 0;
        }
        break;
    case 2:
        if (SuccessBoostMenu_UpdateGamble((u8 *)p) == 0) {
            p->mode = 0;
        }
        break;
    }
    ((V *)p)->v28();
    SuccessBoostMenu_UpdateHighlight((struct Obj20ABB0 *)p);
    SuccessBoostMenu_UpdateDescription((u8 *)p);
    SuccessBoostMenu_BlinkArrows((u8 *)p);
    return 0;
}
#pragma cplusplus reset

extern u32 SuccessBoostMenu_Slide(void*, int);
/* Waits until the boost screen has finished sliding out. */
int SuccessBoostMenu_WaitExit(void* arg0) {
    return SuccessBoostMenu_Slide(arg0, 0) == 0;
}

extern void SuccessBoostMenu_DestroyParts(void *);
extern void FileList_Release(void *);
extern u8 lbl_1_bss_E854[4];
extern u8 lbl_1_data_553F8[4][9];
extern u32 SuccessAutoBoost_IsNewPitch(void *, s32);
/* Ends the boost screen once the gamble files have arrived. */
s32 SuccessBoostMenu_Finish(void *arg0) {
    void *entry = M2C_FIELD(arg0, void **, 0x64);
    if (entry != 0 && FileList_IsLoaded(entry) == 0) {
        return 0;
    }
    fn_800224D4(arg0, 1);
    return 1;
}

/* Frees what the boost screen made. */
void SuccessBoostMenu_Release(void *arg0) {
    void *entry;
    SuccessBoostMenu_DestroyParts(arg0);
    entry = M2C_FIELD(arg0, void **, 0x64);
    if (entry != 0) {
        FileList_Release(entry);
    }
    gSuccessBoostMenu[0] = 0;
}

/* Reads the buttons: buy, change page, move, or leave. */
s32 SuccessBoostMenu_ReadButtons(u8 *p) {
    s32 SuccessBoostMenu_Buy(u8 *arg0);
    if (Input_IsRepeating(0, 4) != 0) {
        return ((s32 (*)())SuccessBoostMenu_Buy)(p, 0);
    }
    if (Input_IsCancelPressed(0) != 0) {
        if (p[0x1E4] == 0) {
            Sound_Post(0x1002);
            return -1;
        }
        Sound_Post(0x1007);
        return 1;
    }
    if (Input_IsNextTabPressed(0) != 0) {
        (p + *(s8 *)(p + 0x74))[0x1BE] = p[0x40];
        p[0x74]++;
        if (*(s8 *)(p + 0x74) >= 6) {
            p[0x74] = 0;
        }
        SuccessBoostMenu_Refresh(p, 0);
        Sound_Post(0x1004);
    } else if (Input_IsPreviousTabPressed(0) != 0) {
        (p + *(s8 *)(p + 0x74))[0x1BE] = p[0x40];
        p[0x74]--;
        if (*(s8 *)(p + 0x74) < 0) {
            p[0x74] = 5;
        }
        SuccessBoostMenu_Refresh(p, 0);
        Sound_Post(0x1004);
    } else if (Input_IsUpPressed(0) != 0) {
        SuccessBoostMenu_MoveCursor(p, 3);
    } else if (Input_IsDownPressed(0) != 0) {
        SuccessBoostMenu_MoveCursor(p, 4);
    } else if (Input_IsRightPressed(0) != 0) {
        SuccessBoostMenu_MoveCursor(p, 1);
    } else if (Input_IsLeftPressed(0) != 0) {
        SuccessBoostMenu_MoveCursor(p, 2);
    }
    return 0;
}

#pragma dont_inline on
/* Tells whether the files of the gamble board have arrived. */
u32 SuccessBoostMenu_IsGambleReady(u8 *arg0) {
    u32 ret = 1;
    if (arg0[0x68] == 0) {
        if ((u32)FileList_IsLoaded(M2C_FIELD(arg0, void **, 0x64)) == 1) {
            arg0[0x68] = 1;
        } else {
            ret = 0;
        }
    }
    return ret;
}
#pragma cplusplus on
extern "C" void SuccessBoostMenu_UpdateScrollBar(void *);
extern "C" void SuccessBoostMenu_MoveOnGrid(u8 *arg0, s32 arg1);
/* Moves the cursor in the list, or on the plates. */
extern "C" void SuccessBoostMenu_MoveCursor(void *arg0, s32 dir) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0; virtual void v14() = 0; virtual void v18() = 0; virtual void v1C(s32) = 0; virtual void v20(void *, s32) = 0; virtual void v24() = 0;
    };
    typedef struct { u8 a[0x40]; s8 x40; u8 b[0x33]; s8 x74; u8 x75; u8 c[0x142]; s8 x1B8[0x65E]; s8 x816[1]; } S;
    S *p = (S *)arg0;
    s32 old;
    s32 c;
    if ((s32)p->x75 == 1) {
        ((s32 (*)(s32))SuccessBoostMenu_MoveOnGrid)((s32)(p));
        return;
    }
    old = p->x1B8[p->x74];
    c = p->x40;
    switch (dir) {
    case 3:
        if (p->x40 == 0) {
            p->x1B8[p->x74]--;
            if (p->x1B8[p->x74] < 0) {
                p->x40 = 4;
                p->x1B8[p->x74] = p->x816[p->x74] - 5;
            }
        } else {
            p->x40--;
        }
        break;
    case 4:
        if (p->x40 < 4) {
            p->x40++;
        } else {
            p->x1B8[p->x74]++;
            if (p->x1B8[p->x74] >= p->x816[p->x74] - 4) {
                p->x40 = 0;
                p->x1B8[p->x74] = 0;
            }
        }
        break;
    }
    if (c != p->x40) {
        if (dir != 0) {
            Sound_Post(0x1000);
        } else {
            Sound_Post(0x1002);
        }
        ((V *)p)->v24();
        SuccessBoostMenu_Refresh(p, 1);
        SuccessBoostMenu_UpdateScrollBar(p);
    } else if (old != p->x1B8[p->x74]) {
        if (dir != 0) {
            Sound_Post(0x1000);
        } else {
            Sound_Post(0x1002);
        }
        SuccessBoostMenu_Refresh(p, 1);
        SuccessBoostMenu_UpdateScrollBar(p);
    }
}
#pragma cplusplus reset


/* Buys the ability pointed at with experience points, or starts the gamble when the points fall short. */
s32 SuccessBoostMenu_Buy(u8 *arg0) {
    s8 val = *(s8 *)(arg0 + 0x83B);
    if (val < 1) {
        Sound_Post(0x1003);
        return 0;
    }
    if (val < 100) {
        Sound_Post(0x1001);
        return 2;
    }
    *(s16 *)(arg0 + 0x325A) -= gSuccessBoostCosts[0];
    *(s16 *)(arg0 + 0x325C) -= gSuccessBoostCosts[1];
    *(s16 *)(arg0 + 0x325E) -= gSuccessBoostCosts[2];
    *(s16 *)(arg0 + 0x3262) -= gSuccessBoostCosts[3];
    *(s16 *)(arg0 + 0x3260) -= gSuccessBoostCosts[4];
    arg0[0x1E4] = 1;
    Sound_Post(0x1001);
    SuccessBoostMenu_ApplyAbility(arg0);
    SuccessBoostMenu_Refresh(arg0, 2);
    return 0;
}

#pragma dont_inline reset

extern void SuccessBoostMenu_SaveTrial();
#pragma cplusplus on
extern "C" void SuccessBoostMenu_Undo(Unk205FD8 *arg0);
/* Asks on leaving whether to keep the changes, drop them or go on. */
extern "C" s32 SuccessBoostMenu_UpdateLeaveQuestion(void *arg0) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0; virtual void v14() = 0; virtual void v18() = 0; virtual void v1C(s32) = 0; virtual void v20(void *, s32) = 0; virtual void v24() = 0;
    };
    typedef struct { u8 a[0x78]; s8 st; u8 b[0xE7]; V *w; void *x164; s8 cur; u8 c; s16 al, tm; u8 d[0x57]; s8 x1C5; } S;
    S *p = (S *)arg0;
    switch (p->st) {
    case 0:
        ((void (*)(void *))SuccessBoostMenu_BuildLeaveQuestion)(p);
        p->cur = 0;
        p->al = 0;
        p->tm = 0;
        Picture_SetAlpha(p->w, 0);
        p->x1C5 = 0;
        ((V *)p)->v24();
        p->st++;
        break;
    case 1:
        p->tm = ((s32 (*)(f32, s32, void *, s32, s32))SuccessWindow_FadeShade)(*(f32 *)((u8 *)lbl_1_rodata_18B20), 0, p->x164, 0x33, p->tm);
        p->al += 0x33;
        if (p->al > 0xFF) {
            p->al = 0xFF;
        }
        Picture_SetAlpha(p->w, p->al);
        if (p->tm >= 0xFF && p->al >= 0xFF) {
            p->al = 0xFF;
            p->x1C5 = 1;
            ((V *)p)->v24();
            p->st++;
        }
        break;
    case 2:
        if (Input_IsAcceptPressed(0) != 0) {
            Sound_Post(0x1001);
            p->x1C5 = 0;
            ((V *)p)->v24();
            p->st++;
        } else if (Input_IsCancelPressed(0) != 0) {
            p->cur = -1;
            Sound_Post(0x1002);
            p->x1C5 = 0;
            ((V *)p)->v24();
            p->st++;
        } else if (Input_IsUpPressed(0) != 0) {
            Sound_Post(0x1000);
            p->cur--;
            if (p->cur < 0) {
                p->cur = 2;
            }
            ((V *)p)->v24();
        } else if (Input_IsDownPressed(0) != 0) {
            Sound_Post(0x1000);
            p->cur++;
            p->cur %= 3;
            ((V *)p)->v24();
        }
        break;
    case 3:
        p->tm = ((s32 (*)(f32, s32, void *, s32, s32))SuccessWindow_FadeShade)(*(f32 *)((u8 *)lbl_1_rodata_18B20), 1, p->x164, 0x33, p->tm);
        p->al -= 0x33;
        if (p->al < 0) {
            p->al = 0;
        }
        Picture_SetAlpha(p->w, p->al);
        if (p->tm == 0 && p->al <= 0) {
            p->st++;
        }
        break;
    case 4:
        p->w->v10(0);
        if (p->cur == 0) {
            ((void (*)(void *))SuccessBoostMenu_Confirm)(p);
            return 1;
        } else if (p->cur == 1) {
            return 1;
        }
        if (p->cur == 2) {
            ((void (*)(void *))SuccessBoostMenu_Undo)(p);
        }
        return -1;
    }
    return 0;
}
#pragma cplusplus reset

/* Keeps the abilities bought and refreshes the panel. */
void SuccessBoostMenu_Confirm(void) {
    void *p;
    SuccessBoostMenu_SaveTrial();
    p = SuccessStatusPanel_Get();
    if (p != 0) {
        SuccessStatusPanel_Refresh(p);
    }
}

#pragma cplusplus on
/* Drops the changes and starts again from the real player. */
extern "C" void SuccessBoostMenu_Undo(Unk205FD8 *arg0) {
    s32 v;
    s8 c = *((s8 *)arg0 + 0x1C4);
    v = SuccessBoostMenu_GetAbility(arg0, c);
    SuccessBoostMenu_ResetTrial(arg0);
    SuccessBoostMenu_ScrollToAbility(arg0, v);
    *((u8 *)arg0 + 0x40) = *((u8 *)arg0 + 0x1C4);
    arg0->vf24();
    SuccessBoostMenu_Refresh(arg0, 2);
}
#pragma cplusplus reset

/* Opens the gamble board and waits until it closes. */
s32 SuccessBoostMenu_UpdateGamble(u8 *arg0) {
    if ((s8)arg0[0x79] == 0) {
        if (SuccessBoostMenu_IsGambleReady(arg0) == 1) {
            *(s32 *)(arg0 + 0x60) = SuccessGamble_Open(arg0, *(s32 *)(arg0 + 0x5C));
            arg0[0x79] = arg0[0x79] + 1;
        }
    } else if (SuccessGamble_Get() == 0) {
        arg0[0x79] = 0;
        return 0;
    }
    return 1;
}

/* Charges the cost and applies the result of a gamble in Success mode. */
s32 SuccessGamble_ApplyResult(u8 *p, u32 swing) {
    void SuccessState_Copy(void *, void *);
    s32 r;
    void *m;
    if (((s16 *)&gSuccessBoostCosts)[0] != 0) {
        *(s16 *)(p + 0x325A) -= ((s16 *)&gSuccessBoostCosts)[0];
        if (*(s16 *)(p + 0x325A) < 0) {
            *(s16 *)(p + 0x325A) = 0;
        }
    }
    if (((s16 *)&gSuccessBoostCosts)[1] != 0) {
        *(s16 *)(p + 0x325C) -= ((s16 *)&gSuccessBoostCosts)[1];
        if (*(s16 *)(p + 0x325C) < 0) {
            *(s16 *)(p + 0x325C) = 0;
        }
    }
    if (((s16 *)&gSuccessBoostCosts)[2] != 0) {
        *(s16 *)(p + 0x325E) -= ((s16 *)&gSuccessBoostCosts)[2];
        if (*(s16 *)(p + 0x325E) < 0) {
            *(s16 *)(p + 0x325E) = 0;
        }
    }
    if (((s16 *)&gSuccessBoostCosts)[3] != 0) {
        *(s16 *)(p + 0x3262) -= ((s16 *)&gSuccessBoostCosts)[3];
        if (*(s16 *)(p + 0x3262) < 0) {
            *(s16 *)(p + 0x3262) = 0;
        }
    }
    if (((s16 *)&gSuccessBoostCosts)[4] != 0) {
        *(s16 *)(p + 0x3260) -= ((s16 *)&gSuccessBoostCosts)[4];
        if (*(s16 *)(p + 0x3260) < 0) {
            *(s16 *)(p + 0x3260) = 0;
        }
    }
    p[0x1E4] = 1;
    if (swing == 1) {
        SuccessBoostMenu_ApplyAbility(p);
    }
    SuccessBoostMenu_SaveTrial(p);
    r = -1;
    if (SuccessItem_IsOwned(lbl_1_bss_E850, 0x6F) == 1u) {
        if (Rand_Range(99) < 10) {
            r = 2;
            SuccessItem_Remove(lbl_1_bss_E850, 0x6F, -1);
            ((s32 (*)())SuccessState_Copy)(p + 0x83C, lbl_1_bss_BA58);
        }
    } else {
        SuccessItem_Remove(lbl_1_bss_E850, 0x70, -1);
        ((s32 (*)())SuccessState_Copy)(p + 0x83C, lbl_1_bss_BA58);
        r = SuccessItem_IsOwned(lbl_1_bss_E850, 0x70) == 1;
    }
    SuccessBoostMenu_Refresh(p, 2);
    m = (void *)SuccessStatusPanel_Get();
    if (m != 0) {
        SuccessStatusPanel_Refresh(m);
    }
    return r;
}

/* Prepares the choice of an ability to raise by itself. */
void *SuccessAutoBoost_Create(void *arg0) {
    lbl_1_bss_93F2 = 0;
    *(u16 *)(lbl_1_bss_BA58 + 0x2D3E) = 0;
    *(u16 *)(lbl_1_bss_BA58 + 0x2D38) = 0;
    *(u16 *)(lbl_1_bss_BA58 + 0x2D3A) = 0;
    *(u16 *)(lbl_1_bss_BA58 + 0x2D40) = 0;
    *(u16 *)(lbl_1_bss_BA58 + 0x2D42) = 0;
    *(u16 *)(lbl_1_bss_BA58 + 0x2D44) = 0;
    return arg0;
}

/* Ends the choice of an ability to raise by itself. */
int SuccessAutoBoost_Destroy(int arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete((void *)arg0);
        }
    }
    return arg0;
}

extern u8 Player_GetRoleAptitude(void *, u8);
extern u32 SuccessAutoBoost_PickPitchingAbility(void *);
extern void SuccessAutoBoost_PickPitchingBasic(void *);
extern u32 SuccessAutoBoost_PickBattingAbility(void *);
extern void SuccessAutoBoost_PickBattingBasic(void *);
extern s32 SuccessAutoBoost_Apply(void *);
void SuccessAutoBoost_RateBatting(s16 *);
void SuccessAutoBoost_RatePitching(s16 *);
/* Spends the experience points on the ability that suits the player best. */
s32 SuccessAutoBoost_Run(u8 *arg0) {
    s32 result;
    s32 i;
    if (Player_GetMainPosition(lbl_1_bss_BA58) == 1) {
        for (i = 0; i <= 2; i++) {
            if (Player_GetRoleAptitude(lbl_1_bss_BA58, i)) {
                break;
            }
        }
        if (i > 2) {
            i = 0;
        }
        arg0[0x40] = i;
        SuccessAutoBoost_RatePitching((s16 *)arg0);
        if (SuccessAutoBoost_PickPitchingAbility(arg0) == 1) {
            result = SuccessAutoBoost_Apply(arg0);
            lbl_1_bss_93F2 = result;
        } else {
            SuccessAutoBoost_PickPitchingBasic(arg0);
            result = SuccessAutoBoost_Apply(arg0);
            lbl_1_bss_93F2 = result;
        }
    } else {
        SuccessAutoBoost_RateBatting((s16 *)arg0);
        if (SuccessAutoBoost_PickBattingAbility(arg0) == 1) {
            result = SuccessAutoBoost_Apply(arg0);
            lbl_1_bss_93F2 = result;
        } else {
            SuccessAutoBoost_PickBattingBasic(arg0);
            result = SuccessAutoBoost_Apply(arg0);
            lbl_1_bss_93F2 = result;
        }
    }
    return (s16)result != 0;
}

/* Tries to pick a special ability for a batter by position, style and luck. */
u32 SuccessAutoBoost_PickBattingAbility(void * arg0) {
    extern u8 lbl_1_data_54B18[];
    extern const u8 lbl_1_rodata_18B28[];

    typedef struct { s16 id; s8 need[8]; s8 odds[5][8]; } Row;
    u32 v;
    s32 k;
    s32 pct;
    Row *e;
    s32 r;
    s32 i;
    s16 *p = (s16 *)arg0;
    k = ((u8)Player_GetMainPosition(lbl_1_bss_BA58) - 2) % 8;
    v = ((u8 *)lbl_1_rodata_18B28)[lbl_1_bss_BA58[0x2A1C] % 10];
    if (v > 4) {
        v = 0;
    }
    pct = p[1] * 100 / 210;
    r = Rand_Range(39);
    for (i = 0; i < 40; i++) {
        e = &((Row *)lbl_1_data_54B18)[r];
        r++;
        r %= 40;
        if (e->id != 0 && pct >= e->need[k] && Rand_Range(99) < e->odds[v][k]) {
            p[0] = e->id;
            return SuccessAutoBoost_Pay(p, 0, 2);
        }
    }
    return 0;
}
/* Picks which basic batting ability is furthest behind for the position and style. */
void SuccessAutoBoost_PickBattingBasic(void *arg0) {
    s32 SuccessAutoBoost_FindBattingGap(s16 *p);
    extern u8 lbl_1_data_54A48[];
    typedef struct { s16 x0, x2, x4; s16 x6[7]; s16 a[4]; s16 x1C[7]; s16 b[4]; s16 x32[7]; } S;
    S *p = (S *)arg0;
    s16 *row;
    s32 i;
    s32 j;
    s32 n;
    for (i = 0; i < 7; i++) {
        p->x1C[i] = p->x6[i] * 100 / p->x2;
    }
    row = ((s16 (*)[7])lbl_1_data_54A48)[(Player_GetMainPosition(lbl_1_bss_BA58) - 2) % 8];
    for (i = 0; i < 7; i++) {
        p->x32[i] = row[i];
    }
    switch (lbl_1_bss_BA58[0x2A1C]) {
    case 5:
        p->x32[3] += 15;
        p->x32[2] -= 10;
        p->x32[0] -= 5;
        break;
    case 6:
        p->x32[1] += 15;
        p->x32[2] -= 5;
        p->x32[0] -= 5;
        p->x32[4] -= 5;
        break;
    case 7:
        p->x32[2] += 15;
        p->x32[4] -= 5;
        p->x32[5] -= 5;
        p->x32[6] -= 5;
        break;
    case 8:
        p->x32[5] += 10;
        p->x32[6] += 5;
        p->x32[2] -= 10;
        p->x32[0] -= 5;
        break;
    }
    switch (p->x2) {
    case 0xB6 ... 0x7FFFFFFF: n = 2; break;
    case 0x85 ... 0xB5: n = 3; break;
    case 0x5B ... 0x84: n = 4; break;
    case 0x38 ... 0x5A: n = 5; break;
    case 0x1C ... 0x37: n = 6; break;
    default: n = 7; break;
    }
    for (j = 0; j < n; j++) {
        p->x0 = SuccessAutoBoost_FindBattingGap((s16 *)p);
        if (p->x0 == 0) {
            break;
        }
        if ((u32)SuccessAutoBoost_Pay((s16 *)p, 0, 2) == 1) {
            break;
        }
    }
}


/* Finds the batting ability furthest below its ideal share and crosses it off. */
s32 SuccessAutoBoost_FindBattingGap(s16 *p) {
    s32 k = 0;
    s32 best = -1;
    s32 d;
    d = p[0x36 / 2] - p[0x20 / 2];
    if (d > best) {
        best = d;
        k = 3;
    }
    d = p[0x32 / 2] - p[0x1C / 2];
    if (d > best) {
        best = d;
        k = 1;
    }
    d = p[0x34 / 2] - p[0x1E / 2];
    if (d > best) {
        best = d;
        k = 2;
    }
    d = p[0x38 / 2] - p[0x22 / 2];
    if (d > best) {
        best = d;
        k = 4;
    }
    d = p[0x3A / 2] - p[0x24 / 2];
    if (d > best) {
        best = d;
        k = 5;
    }
    d = p[0x3C / 2] - p[0x26 / 2];
    if (d > best) {
        best = d;
        k = 6;
    }
    d = p[0x3E / 2] - p[0x28 / 2];
    if (d > best) {
        best = d;
        k = 7;
    }
    switch (k) {
    case 3:
        p[0x20 / 2] = 100;
        break;
    case 1:
        p[0x1C / 2] = 100;
        break;
    case 2:
        p[0x1E / 2] = 100;
        break;
    case 4:
        p[0x22 / 2] = 100;
        break;
    case 5:
        p[0x24 / 2] = 100;
        break;
    case 6:
        p[0x26 / 2] = 100;
        break;
    case 7:
        p[0x28 / 2] = 100;
        break;
    }
    return k;
}

/* Tries to pick a special ability for a pitcher by style and luck. */
u32 SuccessAutoBoost_PickPitchingAbility(void * arg0) {
    extern u8 lbl_1_data_552E8[];
    extern const u8 lbl_1_rodata_18B28[];

    typedef struct { s16 id; s8 need[4]; s8 odds[4]; } Row;
    u32 v;
    s32 pct;
    Row *e;
    s32 r;
    s32 i;
    s16 *p = (s16 *)arg0;
    v = ((u8 *)lbl_1_rodata_18B28)[lbl_1_bss_BA58[0x2A1C] % 10];
    if (v > 3) {
        v = 0;
    }
    pct = p[2] * 100 / 120;
    r = Rand_Range(20);
    for (i = 0; i < 21; i++) {
        e = &((Row *)lbl_1_data_552E8)[r];
        r++;
        r %= 21;
        if (e->id != 0 && pct >= e->need[v] && Rand_Range(99) < e->odds[v]) {
            p[0] = e->id;
            return SuccessAutoBoost_Pay(p, 0, 0);
        }
    }
    return 0;
}

/* Picks whether speed, control, stamina or a breaking ball is furthest behind. */
void SuccessAutoBoost_PickPitchingBasic(void *arg0) {
    s32 SuccessAutoBoost_FindPitchingGap(u8 *arg0, s16 *arg1);
    extern u8 lbl_1_data_54AB8[];
    extern const u8 lbl_1_rodata_18B28[];
    s16 *p = (s16 *)arg0;
    u32 v;
    s32 i;
    u8 *row;
    s32 n;
    p[0x15] = p[0xA] * 100 / p[2];
    p[0x16] = p[0xB] * 100 / p[2];
    p[0x17] = p[0xC] * 100 / p[2];
    p[0x18] = p[0xD] * 100 / p[2];
    v = ((u8 *)lbl_1_rodata_18B28)[lbl_1_bss_BA58[0x2A1C] % 10];
    if (v > 3) {
        v = 0;
    }
    row = (u8 *)lbl_1_data_54AB8 + ((u8 *)p)[0x40] * 32 + v * 8;
    if (p[2] >= 0x68) {
        n = 2;
    } else {
        n = p[2] >= 0x34 ? 3 : 4;
    }
    for (i = 0; i < n; i++) {
        p[0] = ((s32 (*)())SuccessAutoBoost_FindPitchingGap)(p, row);
        if (p[0] == 0) {
            break;
        }
        if (SuccessAutoBoost_Pay(p, 0, 0) == 1u) {
            break;
        }
    }
}

s32 SuccessAutoBoost_PickBreakingBall(u8 *arg0);
/* Finds the pitching ability furthest below its ideal share. */
s32 SuccessAutoBoost_FindPitchingGap(u8 *arg0, s16 *arg1) {
    s32 result = 0;
    s32 best = -1;
    s32 diff;

    diff = arg1[0] - *(s16 *)(arg0 + 0x2A);
    if (diff > best) {
        best = diff;
        result = 0x2F;
    }
    diff = arg1[1] - *(s16 *)(arg0 + 0x2C);
    if (diff > best) {
        best = diff;
        result = 0x30;
    }
    diff = arg1[2] - *(s16 *)(arg0 + 0x2E);
    if (diff > best) {
        best = diff;
        result = 0x31;
    }
    diff = arg1[3] - *(s16 *)(arg0 + 0x30);
    if (*(s16 *)(lbl_1_bss_BA58 + 0x2D3E) == 0 && diff > best) {
        result = SuccessAutoBoost_PickBreakingBall(arg0);
    }
    switch (result) {
    case 0x2F:
        *(s16 *)(arg0 + 0x2A) = 100;
        break;
    case 0x30:
        *(s16 *)(arg0 + 0x2C) = 100;
        break;
    case 0x31:
        *(s16 *)(arg0 + 0x2E) = 100;
        break;
    default:
        if (result != 0) {
            *(s16 *)(arg0 + 0x30) = 100;
        }
        break;
    }
    return result;
}
#pragma dont_inline off
#pragma inline_depth(8)
extern u8 lbl_1_data_553BC[];
extern u8 lbl_1_data_553DC[];
extern u8 SuccessAutoBoost_GetPitch(void *arg0, int arg1);
extern s32 SuccessAutoBoost_PickNewPitch(void *arg0);
extern s32 Rand_Range(s32);
extern s32 SuccessBoost_GetPitchSlot(u32 arg0);
extern u8 Player_GetThrowingHand(u8 *);
extern u8 Player_GetPitchType(void *, int);
extern u8 Player_GetPitchLevel(void *, int);
static inline s32 Less206D1C(u8 *p) {
    return Rand_Range(0x63) < *(s8 *)(p + 0x42) * 15;
}
static inline s32 Chk2_206D1C(u8 *p) {
    if (*(s8 *)(p + 0x42) >= 14 || Rand_Range(0x63) < *(s8 *)(p + 0x42) * 4) {
        return 1;
    }
    return 0;
}
static inline s32 Chk206D1C(s32 a, s32 max, s32 n) {
    if (a >= max || Rand_Range(0x63) < n) {
        return 1;
    }
    return 0;
}
/* Chooses which breaking ball to improve or whether to learn a new one. */
s32 SuccessAutoBoost_PickBreakingBall(u8 *self_) {
    s32 r;
    s32 n;
    s32 i;
    s32 flag;
    u8 *p;
    s32 id;
    s32 j;
    p = self_;
    flag = 0;
    if (*(s8 *)(p + 0x41) == 0) {
        flag = 1;
        r = SuccessAutoBoost_PickNewPitch(p);
    } else if (*(s8 *)(p + 0x41) == 1) {
        if (Less206D1C(p)) {
            flag = 1;
            r = SuccessAutoBoost_PickNewPitch(p);
        } else {
            r = ((s32 (*)(void *, s32))SuccessAutoBoost_GetPitch)(p, 1);
        }
    } else if (*(s8 *)(p + 0x41) == 2) {
        if (Chk2_206D1C(p)) {
            flag = 1;
            r = SuccessAutoBoost_PickNewPitch(p);
        } else {
            i = Rand_Range(1);
            r = ((s32 (*)(void *, s32))SuccessAutoBoost_GetPitch)(p, i + 1);
            if (r == 0) {
                r = ((s32 (*)(void *, s32))SuccessAutoBoost_GetPitch)(p, (i ^ 1) + 1);
            }
        }
    } else {
        r = *(s8 *)(p + 0x42) / *(s8 *)(p + 0x41) * 6;
        if (r < 1) {
            r = 1;
        }
        if (Chk206D1C(*(s8 *)(p + 0x42), *(s8 *)(p + 0x41) * 7, r)) {
            flag = 1;
            r = SuccessAutoBoost_PickNewPitch(p);
        } else {
            i = Rand_Range(*(s8 *)(p + 0x41) - 1);
            r = ((s32 (*)(void *, s32))SuccessAutoBoost_GetPitch)(p, i + 1);
            if (r == 0) {
                for (j = 0; j < *(s8 *)(p + 0x41) - 1; j++) {
                    i++;
                    i %= *(s8 *)(p + 0x41);
                    r = ((s32 (*)(void *, s32))SuccessAutoBoost_GetPitch)(p, i + 1);
                    if (r != 0) {
                        break;
                    }
                }
            }
        }
    }
    if (r == 0) {
        return 0;
    }
    if (r == 0x1C) {
        for (i = 2; i < 13; i++) {
            if (i != 7 && Player_GetPitchType(lbl_1_bss_BA58, (u8)i) == r) {
                break;
            }
        }
        if (i >= 13) {
            return 0;
        }
        id = (lbl_1_data_553DC + (Player_GetThrowingHand(lbl_1_bss_BA58) & 1) * 13)[i];
    } else {
        int c;
        if (flag) {
        id = lbl_1_data_553BC[r];
        n = SuccessBoost_GetPitchSlot(id) + 1;
        if (Player_GetPitchLevel(lbl_1_bss_BA58, (u8)n)) {
            if (Player_GetPitchLevel(lbl_1_bss_BA58, (u8)(n + 6))) {
                return 0;
            }
            c = 1;
        } else {
            c = 0;
        }
        } else {
        for (i = 2; i < 13; i++) {
            if (i != 7 && Player_GetPitchType(lbl_1_bss_BA58, (u8)i) == r) {
                break;
            }
        }
        if (i >= 13) {
            return 0;
        }
            c = i >= 7;
            id = lbl_1_data_553BC[r];
        }
        if (c) {
            id++;
        }
    }
    return id;
}
#pragma inline_depth(smart)
#pragma dont_inline reset


/* Draws a new breaking ball that suits the pitching motion. */
s32 SuccessAutoBoost_PickNewPitch(void *arg0) {
    u8 *row = lbl_1_data_553F8[SuccessParam_GetPitchingForm(lbl_1_bss_E854)];
    s32 result;
    s32 i;
    for (i = 0; i < 3; i++) {
        result = row[Rand_Range(8)];
        if (SuccessAutoBoost_IsNewPitch(arg0, result) == 1) {
            break;
        }
    }
    if (i >= 3) {
        result = 0;
    }
    return result;
}

#pragma cplusplus on
#pragma dont_inline on
/* Tells whether the player does not throw a breaking ball yet. */
extern "C" u32 SuccessAutoBoost_IsNewPitch(void *arg0, s32 value) {
    for (s32 i = 2; i < 13; i++) {
        if (i != 7) {
            s32 current = Player_GetPitchType(lbl_1_bss_BA58, (u8)i);
            if (current == value) {
                return 0;
            }
        }
    }
    return 1;
}
#pragma dont_inline reset
#pragma cplusplus reset

extern u8 SuccessBoost_GetPitchType(u32);
#pragma dont_inline on
/* Finds the next breaking ball the player throws. */
int SuccessAutoBoost_FindNextPitch(void *arg0, int slot) {
    for (; slot < 13; slot++) {
        if (slot != 7 && Player_GetPitchType(lbl_1_bss_BA58, (u8)slot) != 0) {
            break;
        }
    }
    return slot;
}

/* Gives one of the player's breaking balls if it can still improve. */
u8 SuccessAutoBoost_GetPitch(void *arg0, int arg1) {
    int count = 0;
    int i = 2;
    while (i < 13) {
        i = SuccessAutoBoost_FindNextPitch(arg0, i);
        if (i < 13) {
            count++;
            if (count == arg1 && Player_GetPitchLevel(lbl_1_bss_BA58, (u8)i) < 7) {
                break;
            }
        }
        i++;
    }
    if (i >= 13) {
        return 0;
    }
    return (u8)Player_GetPitchType(lbl_1_bss_BA58, (u8)i);
}
/* Checks that the points are enough for the ability and pays them. */
s32 SuccessAutoBoost_Pay(s16 * arg0_, s32 mode, s32 k) {
    s32 SuccessBoost_CalcCost(u32 arg0, s32 arg1, u8 *arg2);
    void * arg0 = (void *)arg0_;
    typedef struct { u8 a[0x2A1E]; s16 x2A1E, x2A20, x2A22, x2A24, x2A26; u8 b[0x310]; s16 x2D38, x2D3A; u8 c[4]; s16 x2D40, x2D42, x2D44; } G;
    s16 *p = (s16 *)arg0;
    gSuccessBoostCosts[0] = 0;
    gSuccessBoostCosts[1] = 0;
    gSuccessBoostCosts[2] = 0;
    gSuccessBoostCosts[3] = 0;
    gSuccessBoostCosts[4] = 0;
    if (SuccessBoost_CalcCost(k, p[0], lbl_1_bss_BA58) <= 0) {
        p[0] = 0;
        return 0;
    }
    if (SuccessBoost_CalcMissing(lbl_1_bss_BA58) != 0) {
        p[0] = 0;
        return 0;
    }
    if (mode == 0) {
        ((G *)lbl_1_bss_BA58)->x2A1E -= gSuccessBoostCosts[0];
        ((G *)lbl_1_bss_BA58)->x2A20 -= gSuccessBoostCosts[1];
        ((G *)lbl_1_bss_BA58)->x2A22 -= gSuccessBoostCosts[2];
        ((G *)lbl_1_bss_BA58)->x2A26 -= gSuccessBoostCosts[3];
        ((G *)lbl_1_bss_BA58)->x2A24 -= gSuccessBoostCosts[4];
    }
    ((G *)lbl_1_bss_BA58)->x2D38 -= gSuccessBoostCosts[0];
    ((G *)lbl_1_bss_BA58)->x2D3A -= gSuccessBoostCosts[1];
    ((G *)lbl_1_bss_BA58)->x2D40 -= gSuccessBoostCosts[2];
    ((G *)lbl_1_bss_BA58)->x2D42 -= gSuccessBoostCosts[3];
    ((G *)lbl_1_bss_BA58)->x2D44 -= gSuccessBoostCosts[4];
    return 1;
}


int SuccessAutoBoost_RateTrajectory(void *arg0, int arg1);
s32 SuccessAutoBoost_RateContact(void *arg0, s32 arg1);
s32 SuccessAutoBoost_RatePower(void *arg0, s32 arg1);
/* Gives points to each basic batting ability and adds them up. */
void SuccessAutoBoost_RateBatting(s16 *arg0) {
    s32 sum;
    arg0[0] = 0;
    arg0[3] = SuccessAutoBoost_RateTrajectory(arg0, Player_GetTrajectory(lbl_1_bss_BA58));
    arg0[4] = SuccessAutoBoost_RateContact(arg0, Player_GetContact(lbl_1_bss_BA58));
    arg0[5] = SuccessAutoBoost_RatePower(arg0, Player_GetPower(lbl_1_bss_BA58));
    arg0[6] = SuccessAutoBoost_RateLevel(arg0, Player_GetRunSpeed(lbl_1_bss_BA58));
    arg0[7] = SuccessAutoBoost_RateLevel(arg0, Player_GetArmStrength(lbl_1_bss_BA58));
    arg0[8] = SuccessAutoBoost_RateLevel(arg0, Player_GetFielding(lbl_1_bss_BA58));
    arg0[9] = SuccessAutoBoost_RateLevel(arg0, Player_GetErrorResistance(lbl_1_bss_BA58));
    sum = arg0[3] + arg0[4] + arg0[5] + arg0[6] + arg0[7] + arg0[8] + arg0[9];
    if (sum > 0xD2) {
        sum = 0xD2;
    }
    arg0[1] = sum;
}

/* Gives points to speed, control, stamina and breaking balls and adds them up. */
void SuccessAutoBoost_RatePitching(s16 *arg0) {
    s32 sum;
    arg0[0] = 0;
    arg0[10] = SuccessAutoBoost_RateSpeed(arg0, Player_GetPitchSpeed(lbl_1_bss_BA58));
    arg0[11] = SuccessAutoBoost_RateControl(arg0, Player_GetControl(lbl_1_bss_BA58));
    arg0[12] = SuccessAutoBoost_RateStamina(arg0, Player_GetStamina(lbl_1_bss_BA58));
    arg0[13] = SuccessAutoBoost_RateBreakingBalls(arg0);
    sum = arg0[10] + arg0[11] + arg0[12] + arg0[13];
    if (sum > 0x78) {
        sum = 0x78;
    }
    arg0[2] = sum;
}

/* Rates contact from 0 to 30. */
s32 SuccessAutoBoost_RateContact(void *arg0, s32 arg1) {
    return SuccessAutoBoost_RateLevel(arg0, arg1);
}

/* Rates the trajectory from 1 to 30. */
int SuccessAutoBoost_RateTrajectory(void *arg0, int arg1) {
    if (arg1 < 0) {
        arg1 = 0;
    }
    switch (arg1) {
    case 0: arg1 = 1; break;
    case 1: arg1 = 8; break;
    case 2: arg1 = 0x13; break;
    default: arg1 = 0x1e; break;
    }
    return arg1;
}

/* Rates power from 0 to 30. */
s32 SuccessAutoBoost_RatePower(void * p, s32 id_) {
    int id = (int)id_;
    s32 r;
    if (id < 0x19) {
        r = 0;
    } else if (id < 0x2D) {
        r = 1;
    } else if (id < 0x41) {
        r = 2;
    } else if (id < 0x55) {
        r = 3;
    } else if (id < 0x59) {
        r = 4;
    } else if (id < 0x5D) {
        r = 5;
    } else if (id < 0x61) {
        r = 6;
    } else if (id < 0x64) {
        r = 7;
    } else if (id < 0x68) {
        r = 8;
    } else if (id < 0x6C) {
        r = 9;
    } else if (id < 0x70) {
        r = 10;
    } else if (id < 0x74) {
        r = 11;
    } else if (id < 0x78) {
        r = 12;
    } else if (id < 0x7C) {
        r = 13;
    } else if (id < 0x80) {
        r = 14;
    } else if (id < 0x83) {
        r = 15;
    } else if (id < 0x86) {
        r = 16;
    } else if (id < 0x89) {
        r = 17;
    } else if (id < 0x8C) {
        r = 18;
    } else if (id < 0x91) {
        r = 19;
    } else if (id < 0x96) {
        r = 20;
    } else if (id < 0x9C) {
        r = 21;
    } else if (id < 0xA2) {
        r = 22;
    } else if (id < 0xA8) {
        r = 23;
    } else if (id < 0xAE) {
        r = 24;
    } else if (id < 0xB4) {
        r = 25;
    } else {
        r = (id - 0xB4) / 16 + 0x1A;
    }
    if (r > 30) {
        r = 30;
    }
    return r;
}

/* Rates an ability of 1 to 15 from 0 to 30. */
s32 SuccessAutoBoost_RateLevel(void *arg0, s32 arg1) {
    if (arg1 < 9) {
        if (arg1 < 6) {
            if (arg1 < 4) {
                return 0;
            } else if (arg1 == 4) {
                return 1;
            }
            return 2;
        } else if (arg1 == 6) {
            return 4;
        }
        return arg1 < 8 ? 6 : 8;
    } else if (arg1 == 9) {
        return 10;
    }
    if (arg1 < 13) {
        if (arg1 < 11) {
            return 13;
        } else if (arg1 == 11) {
            return 16;
        }
        return 19;
    } else if (arg1 == 13) {
        return 22;
    }
    return arg1 < 15 ? 26 : 30;
}

/* Rates the top pitch speed from 0 to 30. */
s32 SuccessAutoBoost_RateSpeed(void * p, int id_) {
    s32 id = (s32)id_;
    s32 r;
    if (id >= 0x99) {
        r = (id - 0x99) / 4 + 0x1A;
    } else if (id >= 0x98) {
        r = 25;
    } else if (id >= 0x97) {
        r = 24;
    } else if (id >= 0x96) {
        r = 23;
    } else if (id >= 0x95) {
        r = 22;
    } else if (id >= 0x94) {
        r = 21;
    } else if (id >= 0x93) {
        r = 20;
    } else if (id >= 0x92) {
        r = 19;
    } else if (id >= 0x91) {
        r = 18;
    } else if (id >= 0x90) {
        r = 17;
    } else if (id >= 0x8F) {
        r = 16;
    } else if (id >= 0x8E) {
        r = 15;
    } else if (id >= 0x8D) {
        r = 14;
    } else if (id >= 0x8C) {
        r = 13;
    } else if (id >= 0x8A) {
        r = 12;
    } else if (id >= 0x88) {
        r = 11;
    } else if (id >= 0x86) {
        r = 10;
    } else if (id >= 0x84) {
        r = 9;
    } else if (id >= 0x82) {
        r = 8;
    } else if (id >= 0x80) {
        r = 7;
    } else if (id >= 0x7E) {
        r = 6;
    } else if (id >= 0x7C) {
        r = 5;
    } else if (id >= 0x7A) {
        r = 4;
    } else if (id >= 0x78) {
        r = 3;
    } else if (id >= 0x73) {
        r = 2;
    } else if (id >= 0x6E) {
        r = 1;
    } else {
        r = 0;
    }
    if (r > 30) {
        r = 30;
    }
    return r;
}

/* Rates control from 0 to 30. */
s32 SuccessAutoBoost_RateControl(void *p, int id) {
    s32 r;
    if (id < 0x64) {
        r = 0;
    } else if (id < 0x68) {
        r = 1;
    } else if (id < 0x6B) {
        r = 2;
    } else if (id < 0x6E) {
        r = 3;
    } else if (id < 0x71) {
        r = 4;
    } else if (id < 0x74) {
        r = 5;
    } else if (id < 0x76) {
        r = 6;
    } else if (id < 0x78) {
        r = 7;
    } else if (id < 0x7B) {
        r = 8;
    } else if (id < 0x7E) {
        r = 9;
    } else if (id < 0x81) {
        r = 10;
    } else if (id < 0x84) {
        r = 11;
    } else if (id < 0x87) {
        r = 12;
    } else if (id < 0x8B) {
        r = 13;
    } else if (id < 0x8F) {
        r = 14;
    } else if (id < 0x92) {
        r = 15;
    } else if (id < 0x95) {
        r = 16;
    } else if (id < 0x98) {
        r = 17;
    } else if (id < 0x9B) {
        r = 18;
    } else if (id < 0x9F) {
        r = 19;
    } else if (id < 0xA3) {
        r = 20;
    } else if (id < 0xA7) {
        r = 21;
    } else if (id < 0xAB) {
        r = 22;
    } else if (id < 0xAE) {
        r = 23;
    } else if (id < 0xB1) {
        r = 24;
    } else if (id < 0xB4) {
        r = 25;
    } else {
        r = (id - 0xB4) / 16 + 0x1A;
    }
    if (r > 30) {
        r = 30;
    }
    return r;
}

/* Rates stamina from 0 to 30. */
s32 SuccessAutoBoost_RateStamina(void *p, int id) {
    s32 r;
    if (id < 0xF) {
        r = 0;
    } else if (id < 0x14) {
        r = 1;
    } else if (id < 0x19) {
        r = 2;
    } else if (id < 0x1E) {
        r = 3;
    } else if (id < 0x26) {
        r = 4;
    } else if (id < 0x2E) {
        r = 5;
    } else if (id < 0x35) {
        r = 6;
    } else if (id < 0x3C) {
        r = 7;
    } else if (id < 0x40) {
        r = 8;
    } else if (id < 0x44) {
        r = 9;
    } else if (id < 0x48) {
        r = 10;
    } else if (id < 0x4C) {
        r = 11;
    } else if (id < 0x50) {
        r = 12;
    } else if (id < 0x55) {
        r = 13;
    } else if (id < 0x5A) {
        r = 14;
    } else if (id < 0x5F) {
        r = 15;
    } else if (id < 0x64) {
        r = 16;
    } else if (id < 0x69) {
        r = 17;
    } else if (id < 0x6E) {
        r = 18;
    } else if (id < 0x74) {
        r = 19;
    } else if (id < 0x7A) {
        r = 20;
    } else if (id < 0x80) {
        r = 21;
    } else if (id < 0x86) {
        r = 22;
    } else if (id < 0x8C) {
        r = 23;
    } else if (id < 0x91) {
        r = 24;
    } else if (id < 0x96) {
        r = 25;
    } else {
        r = (id - 0x96) / 22 + 0x1A;
    }
    if (r > 30) {
        r = 30;
    }
    return r;
}

extern void Player_SetPitchType(void *, s32, s32);
extern void Player_SetPitchLevel(void *, u32, u32);
/* Rates the breaking balls from 0 to 30 by how many and how strong. */
s16 SuccessAutoBoost_RateBreakingBalls(void *arg0) {
    s32 count = 0;
    s32 total = 0;
    s32 i;
    s32 value;
    for (i = 2; i < 13; i++) {
        if (i != 7) {
            value = Player_GetPitchLevel(lbl_1_bss_BA58, (u8)i);
            if (value != 0) {
                if (value > 7) {
                    value = 7;
                }
                total += value;
                count++;
            }
        }
    }
    ((u8 *)arg0)[0x42] = total;
    total *= count;
    ((u8 *)arg0)[0x41] = count;
    total /= 2;
    if (total > 30) {
        total = 30;
    }
    return total;
}
extern void SuccessBoostMenu_DrawCursor(void);
extern void SuccessWindow_BlinkCursor(void);
extern void SuccessWindow_CreateCursor(void);
extern void SuccessWindow_DestroyCursor(void);
extern void SuccessWindow_SetState(void);
extern void SuccessWindow_StartSlide(void);
extern void SuccessWindow_UpdateSlides(void);
extern void UpdateTask_TryCast(void);
void *lbl_1_data_54A10[14] = {
    0, 0, (void *)SuccessBoostMenu_Destroy, (void *)UpdateTask_TryCast, (void *)SuccessBoostMenu_ForgetChild,
    (void *)SuccessBoostMenu_Update, (void *)SuccessBoostMenu_Release, (void *)SuccessWindow_SetState,
    (void *)SuccessWindow_CreateCursor, (void *)SuccessBoostMenu_DrawCursor, (void *)SuccessWindow_BlinkCursor,
    (void *)SuccessWindow_DestroyCursor, (void *)SuccessWindow_StartSlide, (void *)SuccessWindow_UpdateSlides
};
u8 lbl_1_data_54A48[112] = {
    0, 5, 0, 5, 0, 20, 0, 5, 0, 30, 0, 20, 0, 15, 0, 15, 0, 15, 0, 40, 0, 5, 0, 5, 0, 15, 0, 5, 0, 5, 0, 10, 0, 20,
    0, 10, 0, 10, 0, 30, 0, 15, 0, 10, 0, 10, 0, 30, 0, 5, 0, 25, 0, 15, 0, 5, 0, 5, 0, 10, 0, 20, 0, 10, 0, 15, 0,
    30, 0, 10, 0, 10, 0, 5, 0, 30, 0, 15, 0, 25, 0, 10, 0, 5, 0, 10, 0, 5, 0, 30, 0, 20, 0, 20, 0, 10, 0, 5, 0, 10,
    0, 5, 0, 30, 0, 15, 0, 25, 0, 10, 0, 5
};
u8 lbl_1_data_54AB8[96] = {
    0, 25, 0, 20, 0, 30, 0, 25, 0, 35, 0, 20, 0, 30, 0, 15, 0, 15, 0, 20, 0, 30, 0, 35, 0, 20, 0, 30, 0, 30, 0, 20,
    0, 30, 0, 20, 0, 20, 0, 30, 0, 40, 0, 20, 0, 20, 0, 20, 0, 20, 0, 20, 0, 20, 0, 40, 0, 25, 0, 30, 0, 20, 0, 25,
    0, 30, 0, 25, 0, 10, 0, 35, 0, 40, 0, 25, 0, 10, 0, 25, 0, 20, 0, 25, 0, 10, 0, 45, 0, 25, 0, 35, 0, 10, 0, 30
};
u8 lbl_1_data_54B18[2000] = {
    0, 8, 50, 50, 50, 50, 50, 50, 50, 50, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 5, 5, 5, 5, 5, 5, 5, 5, 2,
    2, 2, 2, 2, 2, 2, 2, 3, 3, 3, 3, 3, 3, 3, 3, 0, 9, 50, 50, 50, 50, 50, 50, 50, 50, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3,
    3, 3, 3, 3, 3, 3, 5, 5, 5, 5, 5, 5, 5, 5, 2, 2, 2, 2, 2, 2, 2, 2, 3, 3, 3, 3, 3, 3, 3, 3, 0, 10, 50, 50, 50, 50,
    50, 50, 50, 50, 1, 2, 3, 3, 3, 4, 4, 4, 2, 3, 4, 4, 4, 5, 5, 5, 1, 2, 3, 3, 3, 4, 4, 4, 1, 2, 3, 3, 3, 4, 4, 4,
    1, 2, 3, 3, 3, 4, 4, 4, 0, 11, 50, 50, 50, 50, 50, 50, 50, 50, 1, 2, 3, 3, 3, 4, 4, 4, 2, 3, 4, 4, 4, 5, 5, 5,
    1, 2, 3, 3, 3, 4, 4, 4, 1, 2, 3, 3, 3, 4, 4, 4, 1, 2, 3, 3, 3, 4, 4, 4, 0, 12, 50, 50, 50, 50, 50, 50, 50, 50,
    1, 2, 2, 2, 2, 4, 4, 4, 1, 2, 2, 2, 2, 4, 4, 4, 1, 2, 2, 2, 2, 4, 4, 4, 1, 2, 2, 2, 2, 4, 4, 4, 2, 3, 3, 3, 3,
    5, 5, 5, 0, 13, 50, 50, 50, 50, 50, 50, 50, 50, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3,
    3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 0, 14, 50, 50, 50, 50, 50, 50, 50, 50, 3, 3, 3, 3, 3,
    3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 0, 15,
    55, 55, 55, 55, 55, 55, 55, 55, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 6, 6, 6, 6, 6, 6, 6, 6, 1, 1, 1,
    1, 1, 1, 1, 1, 3, 3, 3, 3, 3, 3, 3, 3, 0, 16, 55, 55, 55, 55, 55, 55, 55, 55, 3, 5, 3, 3, 3, 4, 4, 4, 3, 5, 3,
    3, 3, 4, 4, 4, 2, 4, 2, 2, 2, 3, 3, 3, 6, 8, 6, 6, 6, 7, 7, 7, 3, 5, 3, 3, 3, 4, 4, 4, 0, 17, 55, 55, 55, 55,
    55, 55, 55, 55, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 4, 4, 4, 4, 4, 4, 4, 4, 2, 2, 2, 2, 2, 2, 2, 2,
    3, 3, 3, 3, 3, 3, 3, 3, 0, 18, 50, 50, 50, 50, 50, 50, 50, 50, 2, 2, 3, 3, 3, 3, 3, 3, 3, 3, 4, 4, 4, 4, 4, 4,
    2, 2, 3, 3, 3, 3, 3, 3, 2, 2, 3, 3, 3, 3, 3, 3, 2, 2, 3, 3, 3, 3, 3, 3, 0, 19, 55, 55, 55, 55, 55, 55, 55, 55,
    2, 2, 3, 3, 3, 3, 3, 3, 3, 3, 4, 4, 4, 4, 4, 4, 2, 2, 3, 3, 3, 3, 3, 3, 2, 2, 3, 3, 3, 3, 3, 3, 2, 2, 3, 3, 3,
    3, 3, 3, 0, 20, 55, 55, 55, 55, 55, 55, 55, 55, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 4, 4, 4, 4, 4,
    4, 4, 4, 2, 2, 2, 2, 2, 2, 2, 2, 3, 3, 3, 3, 3, 3, 3, 3, 0, 21, 55, 55, 55, 55, 55, 55, 55, 55, 3, 3, 3, 3, 3,
    3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 4, 4, 4, 4, 4, 4, 4, 4, 2, 2, 2, 2, 2, 2, 2, 2, 3, 3, 3, 3, 3, 3, 3, 3, 0, 30,
    55, 55, 55, 55, 55, 55, 55, 55, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 4, 4, 4, 4, 4, 4, 4, 4, 2, 2, 2,
    2, 2, 2, 2, 2, 3, 3, 3, 3, 3, 3, 3, 3, 0, 22, 50, 50, 50, 50, 50, 50, 50, 50, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3,
    3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 0, 23, 55, 55, 55, 55,
    55, 55, 55, 55, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3,
    3, 3, 3, 3, 3, 3, 3, 3, 0, 24, 55, 55, 55, 55, 55, 55, 55, 55, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3,
    3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 0, 25, 55, 55, 55, 55, 55, 55, 55, 55,
    3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3,
    3, 3, 3, 0, 26, 55, 55, 55, 55, 55, 55, 55, 55, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3,
    3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 0, 27, 50, 50, 50, 50, 50, 50, 50, 50, 3, 3, 3, 3, 3,
    3, 3, 3, 4, 4, 4, 4, 4, 4, 4, 4, 3, 3, 3, 3, 3, 3, 3, 3, 2, 2, 2, 2, 2, 2, 2, 2, 3, 3, 3, 3, 3, 3, 3, 3, 0, 28,
    50, 50, 50, 50, 50, 50, 50, 50, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3,
    3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 0, 29, 50, 50, 50, 50, 50, 50, 50, 50, 5, 5, 5, 5, 5, 5, 5, 5, 5, 5, 5,
    5, 5, 5, 5, 5, 5, 5, 5, 5, 5, 5, 5, 5, 5, 5, 5, 5, 5, 5, 5, 5, 5, 5, 5, 5, 5, 5, 5, 5, 0, 31, 50, 101, 101, 101,
    101, 101, 101, 101, 5, 0, 0, 0, 0, 0, 0, 0, 5, 0, 0, 0, 0, 0, 0, 0, 5, 0, 0, 0, 0, 0, 0, 0, 5, 0, 0, 0, 0, 0, 0,
    0, 7, 0, 0, 0, 0, 0, 0, 0, 0, 32, 30, 101, 101, 101, 101, 101, 101, 101, 10, 0, 0, 0, 0, 0, 0, 0, 10, 0, 0, 0,
    0, 0, 0, 0, 10, 0, 0, 0, 0, 0, 0, 0, 10, 0, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 0, 0, 0, 0, 0, 33, 50, 101, 101, 101,
    101, 101, 101, 101, 8, 0, 0, 0, 0, 0, 0, 0, 8, 0, 0, 0, 0, 0, 0, 0, 8, 0, 0, 0, 0, 0, 0, 0, 8, 0, 0, 0, 0, 0, 0,
    0, 10, 0, 0, 0, 0, 0, 0, 0, 0, 34, 50, 50, 50, 50, 50, 50, 50, 50, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3,
    3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 6, 6, 6, 6, 6, 6, 6, 6, 0, 35, 101, 101, 101, 101, 101, 50,
    50, 50, 0, 0, 0, 0, 0, 4, 3, 4, 0, 0, 0, 0, 0, 4, 3, 4, 0, 0, 0, 0, 0, 4, 3, 4, 0, 0, 0, 0, 0, 4, 3, 4, 0, 0, 0,
    0, 0, 5, 4, 5, 0, 36, 50, 50, 50, 50, 50, 50, 50, 50, 5, 5, 5, 5, 5, 5, 5, 5, 5, 5, 5, 5, 5, 5, 5, 5, 5, 5, 5,
    5, 5, 5, 5, 5, 5, 5, 5, 5, 5, 5, 5, 5, 10, 10, 10, 10, 10, 10, 10, 10, 0, 37, 50, 50, 50, 50, 50, 50, 50, 50, 3,
    3, 4, 4, 4, 1, 1, 1, 3, 3, 4, 4, 4, 1, 1, 1, 3, 3, 4, 4, 4, 1, 1, 1, 3, 3, 4, 4, 4, 1, 1, 1, 4, 4, 5, 5, 5, 2,
    2, 2, 0, 38, 50, 50, 50, 50, 50, 50, 50, 50, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3,
    3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 0, 39, 101, 50, 50, 50, 50, 50, 50, 50, 0, 3, 3, 3, 3, 3,
    3, 3, 0, 3, 3, 3, 3, 3, 3, 3, 0, 3, 3, 3, 3, 3, 3, 3, 0, 3, 3, 3, 3, 3, 3, 3, 0, 3, 3, 3, 3, 3, 3, 3, 0, 40, 50,
    101, 50, 50, 50, 50, 50, 50, 3, 0, 3, 3, 3, 3, 3, 3, 3, 0, 3, 3, 3, 3, 3, 3, 3, 0, 3, 3, 3, 3, 3, 3, 3, 0, 3, 3,
    3, 3, 3, 3, 3, 0, 3, 3, 3, 3, 3, 3, 0, 41, 50, 50, 101, 50, 50, 50, 50, 50, 3, 3, 0, 3, 3, 3, 3, 3, 3, 3, 0, 3,
    3, 3, 3, 3, 3, 3, 0, 3, 3, 3, 3, 3, 3, 3, 0, 3, 3, 3, 3, 3, 3, 3, 0, 3, 3, 3, 3, 3, 0, 42, 50, 50, 50, 101, 50,
    50, 50, 50, 3, 3, 3, 0, 3, 3, 3, 3, 3, 3, 3, 0, 3, 3, 3, 3, 3, 3, 3, 0, 3, 3, 3, 3, 3, 3, 3, 0, 3, 3, 3, 3, 3,
    3, 3, 0, 3, 3, 3, 3, 0, 43, 50, 50, 50, 50, 101, 50, 50, 50, 3, 3, 3, 3, 0, 3, 3, 3, 3, 3, 3, 3, 0, 3, 3, 3, 3,
    3, 3, 3, 0, 3, 3, 3, 3, 3, 3, 3, 0, 3, 3, 3, 3, 3, 3, 3, 0, 3, 3, 3, 0, 44, 50, 50, 50, 50, 50, 101, 50, 50, 3,
    3, 3, 3, 3, 0, 3, 3, 3, 3, 3, 3, 3, 0, 3, 3, 3, 3, 3, 3, 3, 0, 3, 3, 3, 3, 3, 3, 3, 0, 3, 3, 3, 3, 3, 3, 3, 0,
    3, 3, 0, 45, 50, 50, 50, 50, 50, 50, 101, 50, 3, 3, 3, 3, 3, 3, 0, 3, 3, 3, 3, 3, 3, 3, 0, 3, 3, 3, 3, 3, 3, 3,
    0, 3, 3, 3, 3, 3, 3, 3, 0, 3, 3, 3, 3, 3, 3, 3, 0, 3, 0, 46, 50, 50, 50, 50, 50, 50, 50, 101, 3, 3, 3, 3, 3, 3,
    3, 0, 3, 3, 3, 3, 3, 3, 3, 0, 3, 3, 3, 3, 3, 3, 3, 0, 3, 3, 3, 3, 3, 3, 3, 0, 3, 3, 3, 3, 3, 3, 3, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
u8 lbl_1_data_552E8[212] = {
    0, 124, 50, 50, 50, 50, 3, 3, 3, 3, 0, 125, 50, 50, 50, 50, 3, 3, 3, 3, 0, 126, 50, 50, 50, 50, 3, 3, 3, 3, 0,
    127, 55, 55, 55, 55, 3, 5, 2, 3, 0, 128, 60, 60, 60, 60, 3, 2, 5, 3, 0, 129, 50, 50, 50, 50, 3, 3, 3, 3, 0, 130,
    50, 50, 50, 50, 3, 3, 3, 3, 0, 131, 50, 50, 50, 50, 3, 3, 3, 3, 0, 132, 50, 50, 50, 50, 3, 3, 3, 3, 0, 133, 50,
    50, 50, 50, 3, 3, 3, 3, 0, 134, 50, 50, 50, 50, 3, 3, 3, 3, 0, 135, 50, 50, 50, 50, 3, 3, 3, 3, 0, 136, 50, 50,
    50, 50, 3, 3, 3, 5, 0, 137, 50, 50, 50, 50, 3, 3, 3, 3, 0, 138, 50, 50, 50, 50, 3, 3, 3, 3, 0, 139, 50, 50, 50,
    50, 5, 5, 5, 10, 0, 140, 50, 50, 50, 50, 5, 5, 5, 5, 0, 141, 50, 50, 50, 50, 5, 5, 5, 10, 0, 142, 50, 50, 50,
    50, 5, 5, 5, 5, 0, 143, 50, 50, 50, 50, 5, 5, 5, 5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
u8 lbl_1_data_553BC[30] = {
    0, 50, 52, 53, 55, 57, 61, 63, 65, 67, 69, 71, 73, 75, 77, 79, 81, 83, 85, 89, 91, 93, 95, 97, 99, 101, 0, 0,
    104, 0
};
u8 lbl_1_data_553DC[28] = {
    0, 103, 104, 106, 108, 110, 112, 103, 105, 107, 109, 111, 113, 0, 103, 114, 116, 118, 120, 122, 103, 115, 117,
    119, 121, 123, 0, 0
};
u8 lbl_1_data_553F8[4][9] = {
    { 2, 3, 3, 6, 6, 12, 12, 20, 25 },
    { 2, 3, 3, 6, 6, 12, 20, 25, 25 },
    { 2, 3, 3, 6, 6, 20, 20, 25, 25 },
    { 2, 3, 3, 6, 6, 20, 25, 25, 25 }
};

/* Raises the chosen ability and tells which message to say. */
s32 SuccessAutoBoost_Apply(void *arg0) {
    s16 *p = (s16 *)arg0;
    s32 r = 0;
    s32 id = p[0];
    switch ((u32)id) {
    case 1:
        r = 1;
        break;
    case 2:
        r = 2;
        break;
    case 3:
        r = 3;
        break;
    case 4:
        r = 4;
        break;
    case 5:
        r = 5;
        break;
    case 6:
        r = 6;
        break;
    case 7:
        r = 7;
        break;
    case 47:
        r = 8;
        break;
    case 49:
        r = 9;
        break;
    case 48:
        r = 10;
        break;
    case 50:
    case 52:
        r = 11;
        SuccessAutoBoost_RaisePitch(p, 7, id);
        break;
    case 103:
        r = 37;
        SuccessAutoBoost_RaisePitch(p, 7, id);
        break;
    case 53:
        r = 12;
        SuccessAutoBoost_RaisePitch(p, 2, id);
        break;
    case 55:
        r = 13;
        SuccessAutoBoost_RaisePitch(p, 2, id);
        break;
    case 57:
        r = 14;
        SuccessAutoBoost_RaisePitch(p, 2, id);
        break;
    case 59:
        r = 15;
        SuccessAutoBoost_RaisePitch(p, 2, id);
        break;
    case 104:
        r = 38;
        SuccessAutoBoost_RaisePitch(p, 2, id);
        break;
    case 114:
        r = 42;
        SuccessAutoBoost_RaisePitch(p, 2, id);
        break;
    case 54:
        r = 12;
        SuccessAutoBoost_RaisePitch(p, 8, id);
        break;
    case 56:
        r = 13;
        SuccessAutoBoost_RaisePitch(p, 8, id);
        break;
    case 58:
        r = 14;
        SuccessAutoBoost_RaisePitch(p, 8, id);
        break;
    case 60:
        r = 15;
        SuccessAutoBoost_RaisePitch(p, 8, id);
        break;
    case 105:
        r = 38;
        SuccessAutoBoost_RaisePitch(p, 8, id);
        break;
    case 115:
        r = 42;
        SuccessAutoBoost_RaisePitch(p, 8, id);
        break;
    case 61:
        r = 16;
        SuccessAutoBoost_RaisePitch(p, 3, id);
        break;
    case 63:
        r = 17;
        SuccessAutoBoost_RaisePitch(p, 3, id);
        break;
    case 65:
        r = 18;
        SuccessAutoBoost_RaisePitch(p, 3, id);
        break;
    case 67:
        r = 19;
        SuccessAutoBoost_RaisePitch(p, 3, id);
        break;
    case 69:
        r = 20;
        SuccessAutoBoost_RaisePitch(p, 3, id);
        break;
    case 71:
        r = 21;
        SuccessAutoBoost_RaisePitch(p, 3, id);
        break;
    case 106:
        r = 39;
        SuccessAutoBoost_RaisePitch(p, 3, id);
        break;
    case 116:
        r = 41;
        SuccessAutoBoost_RaisePitch(p, 3, id);
        break;
    case 62:
        r = 16;
        SuccessAutoBoost_RaisePitch(p, 9, id);
        break;
    case 64:
        r = 17;
        SuccessAutoBoost_RaisePitch(p, 9, id);
        break;
    case 66:
        r = 18;
        SuccessAutoBoost_RaisePitch(p, 9, id);
        break;
    case 68:
        r = 19;
        SuccessAutoBoost_RaisePitch(p, 9, id);
        break;
    case 70:
        r = 20;
        SuccessAutoBoost_RaisePitch(p, 9, id);
        break;
    case 72:
        r = 21;
        SuccessAutoBoost_RaisePitch(p, 9, id);
        break;
    case 107:
        r = 39;
        SuccessAutoBoost_RaisePitch(p, 9, id);
        break;
    case 117:
        r = 41;
        SuccessAutoBoost_RaisePitch(p, 9, id);
        break;
    case 73:
        r = 22;
        SuccessAutoBoost_RaisePitch(p, 4, id);
        break;
    case 75:
        r = 23;
        SuccessAutoBoost_RaisePitch(p, 4, id);
        break;
    case 77:
        r = 24;
        SuccessAutoBoost_RaisePitch(p, 4, id);
        break;
    case 79:
        r = 25;
        SuccessAutoBoost_RaisePitch(p, 4, id);
        break;
    case 81:
        r = 26;
        SuccessAutoBoost_RaisePitch(p, 4, id);
        break;
    case 83:
        r = 27;
        SuccessAutoBoost_RaisePitch(p, 4, id);
        break;
    case 85:
        r = 28;
        SuccessAutoBoost_RaisePitch(p, 4, id);
        break;
    case 87:
        r = 29;
        SuccessAutoBoost_RaisePitch(p, 4, id);
        break;
    case 89:
        r = 30;
        SuccessAutoBoost_RaisePitch(p, 4, id);
        break;
    case 108:
    case 118:
        r = 40;
        SuccessAutoBoost_RaisePitch(p, 4, id);
        break;
    case 74:
        r = 22;
        SuccessAutoBoost_RaisePitch(p, 10, id);
        break;
    case 76:
        r = 23;
        SuccessAutoBoost_RaisePitch(p, 10, id);
        break;
    case 78:
        r = 24;
        SuccessAutoBoost_RaisePitch(p, 10, id);
        break;
    case 80:
        r = 25;
        SuccessAutoBoost_RaisePitch(p, 10, id);
        break;
    case 82:
        r = 26;
        SuccessAutoBoost_RaisePitch(p, 10, id);
        break;
    case 84:
        r = 27;
        SuccessAutoBoost_RaisePitch(p, 10, id);
        break;
    case 86:
        r = 28;
        SuccessAutoBoost_RaisePitch(p, 10, id);
        break;
    case 88:
        r = 29;
        SuccessAutoBoost_RaisePitch(p, 10, id);
        break;
    case 90:
        r = 30;
        SuccessAutoBoost_RaisePitch(p, 10, id);
        break;
    case 109:
    case 119:
        r = 40;
        SuccessAutoBoost_RaisePitch(p, 10, id);
        break;
    case 91:
        r = 31;
        SuccessAutoBoost_RaisePitch(p, 5, id);
        break;
    case 93:
        r = 32;
        SuccessAutoBoost_RaisePitch(p, 5, id);
        break;
    case 95:
        r = 33;
        SuccessAutoBoost_RaisePitch(p, 5, id);
        break;
    case 110:
        r = 41;
        SuccessAutoBoost_RaisePitch(p, 5, id);
        break;
    case 120:
        r = 39;
        SuccessAutoBoost_RaisePitch(p, 5, id);
        break;
    case 92:
        r = 31;
        SuccessAutoBoost_RaisePitch(p, 11, id);
        break;
    case 94:
        r = 32;
        SuccessAutoBoost_RaisePitch(p, 11, id);
        break;
    case 96:
        r = 33;
        SuccessAutoBoost_RaisePitch(p, 11, id);
        break;
    case 111:
        r = 41;
        SuccessAutoBoost_RaisePitch(p, 11, id);
        break;
    case 121:
        r = 39;
        SuccessAutoBoost_RaisePitch(p, 11, id);
        break;
    case 97:
        r = 34;
        SuccessAutoBoost_RaisePitch(p, 6, id);
        break;
    case 99:
        r = 35;
        SuccessAutoBoost_RaisePitch(p, 6, id);
        break;
    case 101:
        r = 36;
        SuccessAutoBoost_RaisePitch(p, 6, id);
        break;
    case 112:
        r = 42;
        SuccessAutoBoost_RaisePitch(p, 6, id);
        break;
    case 122:
        r = 38;
        SuccessAutoBoost_RaisePitch(p, 6, id);
        break;
    case 98:
        r = 34;
        SuccessAutoBoost_RaisePitch(p, 12, id);
        break;
    case 100:
        r = 35;
        SuccessAutoBoost_RaisePitch(p, 12, id);
        break;
    case 102:
        r = 36;
        SuccessAutoBoost_RaisePitch(p, 12, id);
        break;
    case 113:
        r = 42;
        SuccessAutoBoost_RaisePitch(p, 12, id);
        break;
    case 123:
        r = 38;
        SuccessAutoBoost_RaisePitch(p, 12, id);
        break;
    case 8:
        switch (SuccessParam_GetAbility(lbl_1_bss_E854, 1)) {
        case 1:
            r = 43;
            break;
        default:
            r = 44;
            break;
        case 3:
            r = 45;
            break;
        case 4:
            r = 46;
            break;
        }
        break;
    case 9:
        switch (SuccessParam_GetAbility(lbl_1_bss_E854, 2)) {
        case 1:
            r = 47;
            break;
        default:
            r = 48;
            break;
        case 3:
            r = 49;
            break;
        case 4:
            r = 50;
            break;
        }
        break;
    case 10:
        if (SuccessParam_GetAbility(lbl_1_bss_E854, 5) >= 3) {
            r = 52;
        } else {
            r = 51;
        }
        break;
    case 11:
        if (SuccessParam_GetAbility(lbl_1_bss_E854, 6) >= 3) {
            r = 54;
        } else {
            r = 53;
        }
        break;
    case 12:
        if (SuccessParam_GetAbility(lbl_1_bss_E854, 7) >= 3) {
            r = 56;
        } else {
            r = 55;
        }
        break;
    case 13:
        if (SuccessParam_GetAbility(lbl_1_bss_E854, 8) >= 3) {
            r = 58;
        } else {
            r = 57;
        }
        break;
    case 14:
        if (SuccessParam_GetAbility(lbl_1_bss_E854, 4) >= 3) {
            r = 60;
        } else {
            r = 59;
        }
        break;
    case 15:
        r = 61;
        break;
    case 16:
        r = 62;
        break;
    case 17:
        r = 63;
        break;
    case 18:
        r = 64;
        break;
    case 19:
        r = 65;
        break;
    case 20:
        r = 66;
        break;
    case 21:
        r = 67;
        break;
    case 22:
        r = 69;
        break;
    case 23:
        r = 70;
        break;
    case 24:
        r = 71;
        break;
    case 25:
        r = 72;
        break;
    case 26:
        r = 73;
        break;
    case 27:
        r = 74;
        break;
    case 28:
        r = 75;
        break;
    case 29:
        r = 76;
        break;
    case 30:
        r = 77;
        break;
    case 31:
        r = 78;
        break;
    case 32:
        r = 79;
        break;
    case 33:
        r = 80;
        break;
    case 34:
        r = 81;
        break;
    case 35:
        r = 82;
        break;
    case 36:
        r = 83;
        break;
    case 37:
        r = 84;
        break;
    case 38:
        r = 85;
        break;
    case 39:
        r = 86;
        break;
    case 40:
        r = 87;
        break;
    case 41:
        r = 88;
        break;
    case 42:
        r = 89;
        break;
    case 43:
        r = 90;
        break;
    case 44:
        r = 91;
        break;
    case 45:
        r = 92;
        break;
    case 46:
        r = 93;
        break;
    case 124:
        if (SuccessParam_GetAbility(lbl_1_bss_E854, 13) >= 3) {
            r = 95;
        } else {
            r = 94;
        }
        break;
    case 125:
        if (SuccessParam_GetAbility(lbl_1_bss_E854, 10) >= 3) {
            r = 97;
        } else {
            r = 96;
        }
        break;
    case 126:
        if (SuccessParam_GetAbility(lbl_1_bss_E854, 11) >= 3) {
            r = 99;
        } else {
            r = 98;
        }
        break;
    case 127:
        if (SuccessParam_GetAbility(lbl_1_bss_E854, 14) >= 3) {
            r = 101;
        } else {
            r = 100;
        }
        break;
    case 128:
        if (SuccessParam_GetAbility(lbl_1_bss_E854, 15) >= 3) {
            r = 103;
        } else {
            r = 102;
        }
        break;
    case 129:
        if (SuccessParam_GetAbility(lbl_1_bss_E854, 16) >= 3) {
            r = 105;
        } else {
            r = 104;
        }
        break;
    case 130:
        if (SuccessParam_GetAbility(lbl_1_bss_E854, 9) >= 3) {
            r = 107;
        } else {
            r = 106;
        }
        break;
    case 131:
        if (SuccessParam_GetAbility(lbl_1_bss_E854, 17) >= 3) {
            r = 109;
        } else {
            r = 108;
        }
        break;
    case 132:
        r = 110;
        break;
    case 133:
        r = 111;
        break;
    case 134:
        r = 112;
        break;
    case 135:
        r = 113;
        break;
    case 136:
        r = 114;
        break;
    case 137:
        r = 115;
        break;
    case 138:
        r = 116;
        break;
    case 139:
        r = 117;
        break;
    case 140:
        r = 118;
        break;
    case 141:
        r = 119;
        break;
    case 142:
        r = 120;
        break;
    case 143:
        r = 121;
        break;
    }
    return r;
}


/* Teaches a breaking ball or raises its level by one. */
void SuccessAutoBoost_RaisePitch(void *arg0, s32 slot, u32 id) {
    s32 limit;
    s32 count;
    u8 value = SuccessBoost_GetPitchType(id);
    Player_SetPitchType(lbl_1_bss_BA58, (u8)slot, value);
    count = Player_GetPitchLevel(lbl_1_bss_BA58, (u8)slot);
    limit = 7;
    if (slot == 1) {
        limit = 3;
    }
    if (count < limit) {
        Player_SetPitchLevel(lbl_1_bss_BA58, (u8)slot, (u8)(count + 1));
    }
    if (*(s16 *)(lbl_1_bss_BA58 + 0x2D3E) == 0) {
        *(s16 *)(lbl_1_bss_BA58 + 0x2D3E) = count + 1;
    }
}

/* Clears the parts of the boost screen. */
void SuccessBoostMenu_Init(void *arg0);
#pragma cplusplus on
/* Deletes the windows, plates and texts of the boost screen. */
extern "C" void SuccessBoostMenu_DestroyParts(void *arg0);
#pragma cplusplus reset


#pragma cplusplus on
const s32 lbl_1_rodata_18B18[2] = { 2368, 0 };
const f32 lbl_1_rodata_18B20[2] = { 0.6f, 0.0f };
const u8 lbl_1_rodata_18B28[16] = { 0, 1, 3, 2, 0, 1, 2, 3, 4, 0, 0, 0, 0, 0, 0, 0 };

/* Slides the boost screen in or out sideways. */
extern "C" u32 SuccessBoostMenu_Slide(void *arg0, int arg1);

/* Builds the windows, plates and texts of the boost screen. */
extern "C" void SuccessBoostMenu_Build(void *arg0);
#pragma cplusplus on
#pragma push
#pragma opt_propagation off

