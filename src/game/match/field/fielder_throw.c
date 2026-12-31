/* Functions from 0x00330FAC to 0x003880DC of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "engine/sound/sound.h"
#include "engine/system/engine.h"
s32 Fielder_TagRunnersMidMotion(void);
extern void PlayCamera_RequestShot(void *, s32);
s32 Fielder_FallWhileMoving(void);
extern void fn_1_348228(u8 arg0);
extern void Fielder_StartRunMotion(s32 arg0);
extern __declspec(noinline) s32 CpuField_RollJump(void);
extern __declspec(noinline) s32 Ball_IsFoulPoint(f32, f32);

typedef struct { u32 w[12]; } Blk30_33BAD8;
extern u8 *Ballpark_GetStadium(void *);
typedef struct VObj37C { void (**vt)(struct VObj37C *, s32); } VObj37C;

extern void *gField;
static inline s32 fn_1_368894_chk(s32 i) {
    return M2C_FIELD((u8 *)gField + i * 0xAC, s16 *, 0x2262) & 0x8000;
}
extern void *gCurrentFielder;
extern u32 Math_GetDirTo(f32, f32, f32, f32);
extern void Fielder_PlayEarlyMediumThrowMotion(u8);
extern void Fielder_SetHeadDir(u8, u16);
extern void Fielder_SetDir(u8, u16);
extern void Fielder_ThrowAlongArrival(u8);
extern void Fielder_PlayDoublePlayThrowMotion(u8);
extern void Fielder_PlayJumpThrowArmSideMotion(u8);
extern void Fielder_PlayLongThrowMotion(u8);
extern void Fielder_PlayGroundTossAheadMotion(u8);
extern void Fielder_PlayGroundTossArmSideMotion(u8);
extern const f32 gLegSpeeds[];
extern void (*gThrowEndFuncs[])(void);
extern s16 Math_WrapWholeDegrees(s16);
extern u8 Play_IsFielderMotionDone(u8);
extern int Fielder_IsThrowReleased(u8);
extern void Fielder_LeaveBaseAfterThrow(void);
extern void Fielder_UpdateBaseContact(void);
extern void Fielder_StandStill(void);
extern void Fielder_TurnAfterThrowMotion(s32);
extern s32 Rand_Range(s32);
extern void Fielder_StartReceiveThrow(void);
extern f32 Math_GetDistance(f32, f32, f32, f32);
extern void Ball_Hide(void);
extern void *gMatch;
static inline s32 fn_1_339F08_noFlags(void) {
    u8 *p = (u8 *)gMatch;
    if (p[0x1E] == 0 && p[0x1A] == 0 && p[0x1B] == 0 && p[0x1C] == 0) {
        return 1;
    }
    return 0;
}
extern void Fielder_Move(u8);
extern void (*gThrowMotionFuncs[])(void);
extern void *gThrowStepDust[];
extern void Fielder_UpdateSpeedLevel(u8);
extern void Ball_ThrowToBase(u8);
extern void Ball_ThrowIntoStands(u8);
extern u8 Fielder_StepStandsThrowPose(s32);
extern void Input_StartRumble(s32, s32, s32, s32);
extern void Fielder_SetStep(s32);
extern void Fielder_StandWithBall(void);
extern f32 gBasePositions[];
extern void Fielder_SetSpeedAhead(u8);
typedef struct { f32 x, y; } V2_36C4FC;
static inline s32 fn_1_368984_check(void) {
    u8 *p = gField;
    s32 i;
    for (i = 0; i < 4; i++) {
        if (*(s16 *)(p + i * 0xAC + 0x2262) < 0) {
            return 0;
        }
    }
    return 1;
}
extern void Fielder_RunStepDust(void *, u8);
#pragma cplusplus on
struct VObj3858A4 { virtual void vf08(); virtual void vf0C(); virtual void vf10(int); };
static inline void releaseState3797F0(void *state) {
    if (state) {
        ((VObj3858A4 *)state)->vf08();
    }
}
static inline void setVisible3797F0(VObj37C *obj, int visible) {
    ((VObj3858A4 *)obj)->vf10(visible);
}
#pragma cplusplus reset

/* split prep (CpuField_Reset): */
void Math_CopyMatrix_33BAD8(Blk30_33BAD8 *arg0, const Blk30_33BAD8 *arg1);

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma opt_strength_reduction off

#pragma opt_strength_reduction reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma opt_strength_reduction reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma opt_propagation off

#pragma opt_propagation reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern void *CommentaryTask_Get(void);

#pragma dont_inline on

#pragma dont_inline reset

extern u8 *gAtBat;

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma push
#pragma opt_lifetimes off

#pragma pop

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern void Fielder_WatchBall(void);
extern void CommentaryTask_CallBobbledBall(void);

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

static inline void tryStart353834(void *owner) {
    s32 Ball_GetBaseDistanceLevel(u8);
    extern f32 Defense_GetThrowRatioLimit();
    extern void CommentaryTask_CallMisplay(void *);
    u8 *p;
    s32 r;

    M2C_FIELD(gField, u8 *, 0xFD) = 0;
    r = Ball_GetBaseDistanceLevel(1);
    if (M2C_FIELD(gCurrentFielder, u8 *, 0xE) > 6 ||
        (p = (u8 *)gField, M2C_FIELD(p, s8 *, 0x44) != 0) ||
        M2C_FIELD(p, s32 *, 0x11C) == 0 ||
        M2C_FIELD(p, f32 *, 0x2274) > Defense_GetThrowRatioLimit((u8)r)) {
        if (owner != 0) {
            CommentaryTask_CallMisplay(owner);
        }
    } else {
        M2C_FIELD(p, u8 *, 0x44) = 1;
        M2C_FIELD(gField, u8 *, 0x45) = M2C_FIELD(gField, u8 *, 0x31FC);
        M2C_FIELD(gField, u8 *, 0xF4) = M2C_FIELD(gCurrentFielder, u8 *, 0xE);
        M2C_FIELD(gField, u8 *, 0x46) = 0;
        if (owner != 0) {
            ((void (*)(void *))CommentaryTask_CallBobbledBall)(owner);
        }
    }
}

#pragma dont_inline off

#pragma dont_inline reset

#pragma dont_inline off

#pragma dont_inline reset

/* A table of frame counts, indexed by the level of the fielder. */
typedef struct {
    const u8 *frames;
} WaitTable;

static inline WaitTable waitTable(const u8 *frames) {
    WaitTable waits;
    waits.frames = frames;
    return waits;
}

static inline void setWait(WaitTable waits) {
    M2C_FIELD(gCurrentFielder, u16 *, 0x48) = waits.frames[M2C_FIELD(gCurrentFielder, u8 *, 0x58)];
}

extern f32 Defense_GetThrowRatioLimit();

#pragma dont_inline off

#pragma dont_inline reset

#pragma push
#pragma opt_lifetimes off

#pragma pop

#pragma opt_strength_reduction off
#pragma opt_unroll_loops on

#pragma ppc_iro_level 0

#pragma ppc_iro_level reset

void Fielder_NextStep(void);

#pragma ppc_iro_level 0
#pragma optimization_level 3

#pragma optimization_level reset
#pragma ppc_iro_level reset

/* The flags of the four runners together (the body of Bases_GetRunnerFlags). */
static inline s16 allRunnerFlags(void) {
    u8 *p = (u8 *)gField;
    return M2C_FIELD(p, s16 *, 0x2262) | M2C_FIELD(p, s16 *, 0x230E) | M2C_FIELD(p, s16 *, 0x23BA) | M2C_FIELD(p, s16 *, 0x2466);
}

/* Fielder_HasTagPlay for the current side and its base field. */
static inline s32 checkCurrentSide(void) {
    s32 Fielder_HasTagPlay(s32, s8);
    u8 *p = (u8 *)gField;
    return Fielder_HasTagPlay(p[0x31FC], M2C_FIELD(p + p[0x31FC] * 0x150, s8 *, 0x2F3));
}

#pragma dont_inline off

#pragma dont_inline reset

#pragma function_align 4

#pragma function_align reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma function_align 4

#pragma function_align reset

#pragma opt_propagation off

#pragma opt_propagation reset

extern void Fielder_SetState(s32, s32);

#pragma opt_propagation off

#pragma opt_propagation reset

#pragma ppc_iro_level 0

#pragma ppc_iro_level reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline on

extern void Math_GetDirVector(u16, f32 *, f32 *);

#pragma auto_inline off
#pragma dont_inline reset

#pragma auto_inline reset

#pragma auto_inline off

#pragma auto_inline reset

#define FIELD_STATE(type, off) M2C_FIELD(gField, type *, off)
#define FIELD_BALL(type, off) M2C_FIELD(gMatch, type *, off)
#define FIELD_CTRL(type, off) M2C_FIELD(gCurrentFielder, type *, off)
#define FIELD_INDEX FIELD_STATE(u8, 0x31FC)
#define FIELD_TIME FIELD_STATE(u16, 2)
#define FIELD_FLAGS FIELD_CTRL(u32, 0x14C)

#pragma cplusplus on
#pragma dont_inline off
#pragma cplusplus reset

#pragma always_inline on
#pragma cplusplus on

#pragma always_inline reset
#pragma cplusplus reset
#pragma dont_inline on

#pragma dont_inline reset

#pragma auto_inline off
#pragma opt_propagation off

#pragma auto_inline reset

#pragma auto_inline off
#pragma fp_contract off
#pragma opt_propagation reset

#pragma auto_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset
#pragma fp_contract reset
static inline u8 Pressed35F24C(void) {
    u32 b;
    if (gAtBat[0x37584] != 0) return 1;
    b = *(u32 *)((u8 *)gMatch + 0xA8) & 0x7E;
    if (b != 0) {
        *(u32 *)((u8 *)gCurrentFielder + 0x14C) |= b;
        *(u32 *)((u8 *)gMatch + 0xA8) = 0;
    }
    return (*(u32 *)((u8 *)gCurrentFielder + 0x14C) & 0x7E) != 0;
}

#pragma auto_inline off
static inline u8 Chk35F5D8a(void) {
    u8 *s = (u8 *)gCurrentFielder;
    if (s[0xE] > 6) return 0;
    return *(u32 *)(s + 0x14C) & 1;
}
static inline u8 Chk35F5D8b(void) {
    u32 bits;
    if (gAtBat[0x37584] != 0) return 1;
    bits = *(u32 *)((u8 *)gMatch + 0xA8) & 0x7E;
    if (bits != 0) {
        *(u32 *)((u8 *)gCurrentFielder + 0x14C) |= bits;
        *(u32 *)((u8 *)gMatch + 0xA8) = 0;
    }
    return (*(u32 *)((u8 *)gCurrentFielder + 0x14C) & 0x7E) != 0;
}

#pragma auto_inline reset
#pragma dont_inline on

#pragma dont_inline reset

/* declarations for the block moved up for the split at CpuField_Reset: */
extern u32 FieldModel_GetMotion(void *, s32, s32);

static inline u8 Chk361488(void) {
    u32 bits;
    if (gAtBat[0x37584] != 0) return 1;
    bits = *(u32 *)((u8 *)gMatch + 0xA8) & 0x7E;
    if (bits != 0) {
        *(u32 *)((u8 *)gCurrentFielder + 0x14C) |= bits;
        *(u32 *)((u8 *)gMatch + 0xA8) = 0;
    }
    return (*(u32 *)((u8 *)gCurrentFielder + 0x14C) & 0x7E) != 0;
}

/* TO REVIEW: the volatile below only forces the second read of 0x3205; the original way to write it is not known. */

extern const f32 throwLength362A78[];

static inline s32 Lv362AE8(f32 v) {
    s32 i;
    for (i = 0; i < 5; i++) {
        if (v < throwLength362A78[i]) break;
    }
    return i;
}

#pragma auto_inline off
extern void Fielder_PlayCatchReadyMotion(u8);

static inline s32 tryStart364834(void) {
    if (M2C_FIELD(gField, s8 *, 0x3205) != 0 && M2C_FIELD(gCurrentFielder, u8 *, 0x41) == 1 &&
        M2C_FIELD(gCurrentFielder, s8 *, 0x42) == 0 && M2C_FIELD(gField, s32 *, 0x40) != 0 &&
        M2C_FIELD(gField, u8 *, 0x31FC) <= 8) {
        M2C_FIELD(gCurrentFielder, u16 *, 0x30) = Math_GetDirTo(M2C_FIELD(gCurrentFielder, f32 *, 0x18), M2C_FIELD(gCurrentFielder, f32 *, 0x1C),
                                                              M2C_FIELD(gField, f32 *, 0x3210), M2C_FIELD(gField, f32 *, 0x3214));
        Fielder_SetDir(M2C_FIELD(gField, u8 *, 0x31FC), M2C_FIELD(gCurrentFielder, u16 *, 0x30));
        Fielder_PlayCatchReadyMotion(M2C_FIELD(gField, u8 *, 0x31FC));
        return 1;
    }
    return 0;
}

#pragma auto_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

static inline u8 fn_1_367188_chk(s32 v) {
    if ((u32)(v - 0x16D) <= 0x11 || (u32)(v - 0x1A5) <= 5) {
        return 1;
    }
    return 0;
}

#pragma opt_propagation off

#pragma opt_propagation reset

#define CATCH_PLAYER(type, off) M2C_FIELD((u8 *)gField + player * 0x150, type *, off)

static inline s32 CatchMovingAt368D38(const u8 *entry) {
    if (0.0f == M2C_FIELD(entry, f32 *, 0x2D4) && 0.0f == M2C_FIELD(entry, f32 *, 0x2D8)) {
        return 0;
    }
    return 1;
}

static inline s32 CatchMoving368D38(s32 player) {
    if ((u32)player >= 9) {
        return 0;
    }
    return CatchMovingAt368D38((u8 *)gField + player * 0x150);
}

static inline s32 CatchStateAt368D38(const void *state) {
    if (M2C_FIELD(state, u8 *, 0x31FE) == 0 ||
        (M2C_FIELD(state, u8 *, 0x31FE) == 1 &&
         M2C_FIELD(state, u8 *, 0x22) && !M2C_FIELD(state, u32 *, 0x1CC))) {
        return 1;
    }
    return 0;
}

static inline s32 CatchState368D38(void) {
    return CatchStateAt368D38(gField);
}

static inline s32 CatchVariant368D38(void) {
    if (M2C_FIELD(gAtBat, s16 *, 0x3767E) > 0.5f && CatchState368D38()) {
        return 1;
    }
    return 0;
}

static inline s32 CatchSpecial368D38(s32 player) {
    if (CATCH_PLAYER(u8, 0x2BC) == 1 && (u8)(CATCH_PLAYER(u8, 0x2BD) + 0xF5) <= 2 /* 11 through 13 */) {
        return 1;
    }
    return 0;
}

#pragma fp_contract off

#pragma fp_contract reset
extern void (*gThrowPrepareFuncs[])(void);
extern void Fielder_AimCoachToss(void);
extern void Fielder_AimStandsThrow(void);
extern void Fielder_EndBarehandThrow(void);
extern void Fielder_EndBaseSlide(void);
extern void Fielder_EndCarryBall(void);
extern void Fielder_EndCasualThrow(void);
extern void Fielder_EndCatcherBackThrow(void);
extern void Fielder_EndChargingThrow(void);
extern void Fielder_EndCoachToss(void);
extern void Fielder_EndDeepThrow(void);
extern void Fielder_EndDoublePlayThrow(void);
extern void Fielder_EndFeedToSecond(void);
extern void Fielder_EndGoldGloveTakeoutThrow(void);
extern void Fielder_EndGroundThrow(void);
extern void Fielder_EndGroundTossArmSide(void);
extern void Fielder_EndGroundTossGloveSide(void);
extern void Fielder_EndJumpThrowArmSide(void);
extern void Fielder_EndJumpThrowGloveSide(void);
extern void Fielder_EndLongQuickThrow(void);
extern void Fielder_EndLongThrow(void);
extern void Fielder_EndMediumThrow(void);
extern void Fielder_EndMidairThrow(void);
extern void Fielder_EndOutfieldThrow(void);
extern void Fielder_EndPowerThrow(void);
extern void Fielder_EndQuickThrow(void);
extern void Fielder_EndRunningFlip(void);
extern void Fielder_EndRunningThrow(void);
extern void Fielder_EndRunningThrowAfterFake(void);
extern void Fielder_EndShortThrow(void);
extern void Fielder_EndShortToss(void);
extern void Fielder_EndSidewaysThrow(void);
extern void Fielder_EndSpinThrow(void);
extern void Fielder_EndStandsThrow(void);
extern void Fielder_EndTakeoutThrow(void);
extern void Fielder_EndThrowAfterFake(void);
extern void Fielder_EndThrowAfterLunge(void);
extern void Fielder_EndThrowOverRunner(void);
extern void Fielder_EndTurningThrow(void);
extern void Fielder_PrepareCasualThrow(void);
extern void Fielder_PrepareDoublePlayThrow();
extern void Fielder_PrepareLongQuickThrow(void);
extern void Fielder_PrepareMediumThrow(void);
extern void Fielder_PrepareQuickThrow(void);
extern void Fielder_PrepareShortThrow(void);
extern void Fielder_StartBarehandThrow(void);
extern void Fielder_StartBaseSlide(void);
extern void Fielder_StartCarryBall(void);
extern void Fielder_StartCasualThrow(void);
extern void Fielder_StartCatcherBackThrow(void);
extern void Fielder_StartChargingThrow(void);
extern void Fielder_StartCoachToss(void);
extern void Fielder_StartDeepThrow(void);
extern void Fielder_StartDoublePlayThrow(void);
extern void Fielder_StartFeedToSecond(void);
extern void Fielder_StartGoldGloveTakeoutThrow(void);
extern void Fielder_StartGroundThrow(void);
extern void Fielder_StartGroundTossArmSide(void);
extern void Fielder_StartGroundTossGloveSide(void);
extern void Fielder_StartJumpThrowArmSide(void);
extern void Fielder_StartJumpThrowGloveSide(void);
extern void Fielder_StartLongQuickThrow(void);
extern void Fielder_StartLongThrow(void);
extern void Fielder_StartMediumThrow(void);
extern void Fielder_StartMidairThrow(void);
extern void Fielder_StartOutfieldThrow(void);
extern void Fielder_StartPowerThrow(void);
extern void Fielder_StartQuickThrow(void);
extern void Fielder_StartRunningFlip(void);
extern void Fielder_StartRunningThrow(void);
extern s32 Fielder_StartRunningThrowAfterFake(void);
extern void Fielder_StartShortThrow(void);
extern void Fielder_StartShortToss(void);
extern void Fielder_StartSidewaysThrow(void);
extern void Fielder_StartSpinThrow(void);
extern void Fielder_StartStandsThrow(void);
extern void Fielder_StartTakeoutThrow(void);
extern void Fielder_StartThrowAfterFake(void);
extern void Fielder_StartThrowAfterLunge(void);
extern void Fielder_StartThrowOverRunner(void);
extern void Fielder_StartTurningThrow(void);
extern void Fielder_TurnAndStartThrow(void);
extern void Fielder_UpdateBarehandThrow(void);
extern void Fielder_UpdateBaseSlide(void);
extern void Fielder_UpdateCarryBall(void);
extern void Fielder_UpdateCasualThrow(void);
extern void Fielder_UpdateCatcherBackThrow(void);
extern void Fielder_UpdateChargingThrow(void);
extern void Fielder_UpdateCoachToss(void);
extern void Fielder_UpdateDeepThrow(void);
extern void Fielder_UpdateDoublePlayThrow(void);
extern void Fielder_UpdateFeedToSecond(void);
extern void Fielder_UpdateGoldGloveTakeoutThrow(void);
extern void Fielder_UpdateGroundThrow(void);
extern void Fielder_UpdateGroundTossArmSide(void);
extern void Fielder_UpdateGroundTossGloveSide(void);
extern void Fielder_UpdateJumpThrowArmSide(void);
extern void Fielder_UpdateJumpThrowGloveSide(void);
extern void Fielder_UpdateLongQuickThrow(void);
extern void Fielder_UpdateLongThrow(void);
extern void Fielder_UpdateMediumThrow(void);
extern void Fielder_UpdateMidairThrow(void);
extern void Fielder_UpdateOutfieldThrow(void);
extern void Fielder_UpdatePowerThrow(void);
extern void Fielder_UpdateQuickThrow(void);
extern void Fielder_UpdateRunningFlip(void);
extern void Fielder_UpdateRunningThrow(void);
extern void Fielder_UpdateRunningThrowAfterFake(void);
extern void Fielder_UpdateShortThrow(void);
extern void Fielder_UpdateShortToss(void);
extern void Fielder_UpdateSidewaysThrow(void);
extern void Fielder_UpdateSpinThrow(void);
extern void Fielder_UpdateStandsThrow(void);
extern void Fielder_UpdateTakeoutThrow(void);
extern void Fielder_UpdateThrowAfterFake(void);
extern void Fielder_UpdateThrowAfterLunge(void);
extern void Fielder_UpdateThrowEnd(void);
extern void Fielder_UpdateThrowMotion(void);
extern void Fielder_UpdateThrowOverRunner(void);
extern void Fielder_UpdateTurningThrow(void);
extern void fn_1_36B2E0(void);
extern void fn_1_36B2E4(void);
extern void fn_1_36B3A8(void);
extern void fn_1_36B3AC(void);
extern void fn_1_36B448(void);
extern void fn_1_36B44C(void);
extern void fn_1_36B450(void);
extern void fn_1_36B454(void);
extern void fn_1_36B458();
extern void fn_1_36B45C();
extern void fn_1_36B460();
extern void fn_1_36B468(void);
extern void fn_1_36B46C(void);
extern void fn_1_36B470(void);
extern void fn_1_36B474(void);
extern void fn_1_36B4D0(void);
extern void fn_1_36B544(void);
extern void fn_1_36B548(void);
extern void fn_1_36B54C(void);
extern void fn_1_36B550(void);
extern void fn_1_36B554(void);
extern void fn_1_36B558(void);
extern void fn_1_36B55C(void);
extern void fn_1_36B560(void);
extern void fn_1_36B564(void);
extern void fn_1_36B568(void);
extern void fn_1_36B56C(void);
extern void fn_1_36B570(void);
extern void fn_1_36B574(void);
extern void fn_1_36BFE4(void);
extern void fn_1_36E128(void);
extern void fn_1_36FC60(void);
void (*gThrowPrepareFuncs[37])(void) = {
    (void (*)(void))fn_1_36B2E0, (void (*)(void))fn_1_36B2E4, (void (*)(void))Fielder_PrepareShortThrow,
    (void (*)(void))Fielder_PrepareMediumThrow, (void (*)(void))fn_1_36B3A8, (void (*)(void))fn_1_36B3AC,
    (void (*)(void))Fielder_AimStandsThrow, (void (*)(void))Fielder_AimCoachToss, (void (*)(void))fn_1_36B448,
    (void (*)(void))fn_1_36B44C, (void (*)(void))fn_1_36B450, (void (*)(void))fn_1_36B454,
    (void (*)(void))fn_1_36B458, (void (*)(void))fn_1_36B45C, (void (*)(void))fn_1_36B460,
    (void (*)(void))Fielder_PrepareDoublePlayThrow, (void (*)(void))fn_1_36B468, (void (*)(void))fn_1_36B46C,
    (void (*)(void))fn_1_36B470, (void (*)(void))fn_1_36B474, (void (*)(void))Fielder_PrepareCasualThrow,
    (void (*)(void))fn_1_36B4D0, (void (*)(void))Fielder_PrepareLongQuickThrow,
    (void (*)(void))Fielder_PrepareQuickThrow, (void (*)(void))fn_1_36B544, (void (*)(void))fn_1_36B548,
    (void (*)(void))fn_1_36B54C, (void (*)(void))fn_1_36B550, (void (*)(void))fn_1_36B554,
    (void (*)(void))fn_1_36B558, (void (*)(void))fn_1_36B55C, (void (*)(void))fn_1_36B560,
    (void (*)(void))fn_1_36B564, (void (*)(void))fn_1_36B568, (void (*)(void))fn_1_36B56C,
    (void (*)(void))fn_1_36B570, (void (*)(void))fn_1_36B574
};

/* The frame before a throw: prepares it by its kind and sets where he faces. */
void Fielder_PrepareThrow(void) {
    void *control;
    extern void Fielder_NextState(void);
    extern void Fielder_ResetThrowStepDust(u8);

    Fielder_FallWhileMoving();
    M2C_FIELD(gField, u8 *, 0x2A9) = 0;
    if (M2C_FIELD(gField, u8 *, 0x3204) >= 7) {
        PlayCamera_RequestShot(((u8 *(*)(void))Ballpark_GetStadium)() + 0x40, 1);
    }
    Fielder_FallWhileMoving();
    Fielder_NextState();
    gThrowPrepareFuncs[M2C_FIELD(gCurrentFielder, u8 *, 0x136)]();
    Fielder_ResetThrowStepDust(M2C_FIELD(gField, u8 *, 0x31FC));
    control = gCurrentFielder;
    switch (M2C_FIELD(gField, u8 *, 0x26)) {
    case 35:
        M2C_FIELD((u8 *)gField + M2C_FIELD(gField, u8 *, 0x31FC) * 0x150, u16 *, 0x2E0) =
            M2C_FIELD((u8 *)gField + M2C_FIELD(gField, u8 *, 0x31FC) * 0x150, u16 *, 0x2E2);
        break;
    case 8:
        M2C_FIELD((u8 *)gField + M2C_FIELD(gField, u8 *, 0x31FC) * 0x150, u16 *, 0x2E0) =
            M2C_FIELD((u8 *)gField + M2C_FIELD(gField, u8 *, 0x31FC) * 0x150, u16 *, 0x2E2);
        break;
    case 21:
    case 28:
        M2C_FIELD((u8 *)gField + M2C_FIELD(gField, u8 *, 0x31FC) * 0x150, u16 *, 0x2E0) =
            M2C_FIELD((u8 *)gField + M2C_FIELD(gField, u8 *, 0x31FC) * 0x150, u16 *, 0x2E2);
        break;
    case 25:
    case 36:
        M2C_FIELD((u8 *)gField + M2C_FIELD(gField, u8 *, 0x31FC) * 0x150, u16 *, 0x2E0) =
            M2C_FIELD((u8 *)gField + M2C_FIELD(gField, u8 *, 0x31FC) * 0x150, u16 *, 0x2E2);
        break;
    case 11:
    case 29:
        M2C_FIELD((u8 *)gField + M2C_FIELD(gField, u8 *, 0x31FC) * 0x150, u16 *, 0x2E0) =
            M2C_FIELD((u8 *)gField + M2C_FIELD(gField, u8 *, 0x31FC) * 0x150, u16 *, 0x2E2);
        break;
    case 18:
        M2C_FIELD((u8 *)gField + M2C_FIELD(gField, u8 *, 0x31FC) * 0x150, u16 *, 0x2E0) =
            M2C_FIELD((u8 *)gField + M2C_FIELD(gField, u8 *, 0x31FC) * 0x150, u16 *, 0x2E2);
        break;
    case 12:
        M2C_FIELD((u8 *)gField + M2C_FIELD(gField, u8 *, 0x31FC) * 0x150, u16 *, 0x2E0) =
            M2C_FIELD((u8 *)gField + M2C_FIELD(gField, u8 *, 0x31FC) * 0x150, u16 *, 0x2E2);
        break;
    case 13:
    case 31:
        M2C_FIELD((u8 *)gField + M2C_FIELD(gField, u8 *, 0x31FC) * 0x150, u16 *, 0x2E0) =
            M2C_FIELD((u8 *)gField + M2C_FIELD(gField, u8 *, 0x31FC) * 0x150, u16 *, 0x2E2);
        break;
    case 14:
        M2C_FIELD(control, u16 *, 0x30) = M2C_FIELD(control, u16 *, 0x32);
        M2C_FIELD((u8 *)gField + M2C_FIELD(gField, u8 *, 0x31FC) * 0x150, u16 *, 0x2E0) =
            M2C_FIELD((u8 *)gField + M2C_FIELD(gField, u8 *, 0x31FC) * 0x150, u16 *, 0x2E2);
        break;
    default:
        M2C_FIELD(control, u16 *, 0x30) = M2C_FIELD(gField, u16 *, 0xAE);
        break;
    case 9:
    case 16:
    case 17:
        break;
    }
}

extern void Fielder_StopToThrow();

void fn_1_36B2E0(void) {
}

void fn_1_36B2E4(void) {
}

/* Starts a short throw at once if the fielder has nothing to wait for. */
void Fielder_PrepareShortThrow(void) {
    if (M2C_FIELD(gCurrentFielder, u16 *, 0x48) == 0) {
        Fielder_PlayShortThrowMotion(M2C_FIELD(gField, u8 *, 0x31FC));
        Fielder_NextStep();
    }
}

/* Starts a throw of medium length at once if the fielder has nothing to wait for. */
void Fielder_PrepareMediumThrow(void) {
    if (M2C_FIELD(gCurrentFielder, u16 *, 0x48) == 0) {
        M2C_FIELD(gCurrentFielder, u16 *, 0x36) = 0xB4;
        Fielder_SetHeadDir(M2C_FIELD(gField, u8 *, 0x31FC), M2C_FIELD(gCurrentFielder, u16 *, 0x36));
        M2C_FIELD(gCurrentFielder, u16 *, 0x3C) = 0;
        Fielder_PlayEarlyMediumThrowMotion(M2C_FIELD(gField, u8 *, 0x31FC));
        Fielder_NextStep();
    }
}

void fn_1_36B3A8(void) {
}

void fn_1_36B3AC(void) {
}

/* Aims the throw of the last ball at the stands of right field. */
void Fielder_AimStandsThrow(void) {
    M2C_FIELD(gField, u16 *, 0xAE) = Math_GetDirTo(
        M2C_FIELD(gCurrentFielder, f32 *, 0x18),
        M2C_FIELD(gCurrentFielder, f32 *, 0x1C),
        71.0f,
        -91.0f
    );
}

/* Aims the toss of the last ball at the first base coach. */
void Fielder_AimCoachToss(void) {
    M2C_FIELD(gField, u16 *, 0xAE) = Math_GetDirTo(
        M2C_FIELD(gCurrentFielder, f32 *, 0x18),
        M2C_FIELD(gCurrentFielder, f32 *, 0x1C),
        22.0f,
        -13.0f
    );
}

void fn_1_36B448(void) {
}

void fn_1_36B44C(void) {
}

void fn_1_36B450(void) {
}

void fn_1_36B454(void) {
}

void fn_1_36B458() {
}

void fn_1_36B45C() {
}

void fn_1_36B460() {
}

/* Stops the fielder at second before the throw of the double play. */
void Fielder_PrepareDoublePlayThrow() {
    Fielder_StopToThrow();
}

void fn_1_36B468(void) {}

void fn_1_36B46C(void) {}

void fn_1_36B470(void) {}

void fn_1_36B474(void) {}

/* The outfielder looks ahead before his easy throw at the end of the inning. */
void Fielder_PrepareCasualThrow(void) {
    M2C_FIELD(gCurrentFielder, u16 *, 0x36) = 0xB4;
    Fielder_SetHeadDir(M2C_FIELD(gField, u8 *, 0x31FC), M2C_FIELD(gCurrentFielder, u16 *, 0x36));
    M2C_FIELD(gCurrentFielder, u16 *, 0x3C) = 0;
}

void fn_1_36B4D0(void) {
}

/* Starts at once the movement of a long throw to first, before turning. */
void Fielder_PrepareLongQuickThrow(void) {
    Fielder_PlayLongQuickThrowMotion(M2C_FIELD(gField, u8 *, 0x31FC));
    Fielder_StopToThrow();
    M2C_FIELD(gCurrentFielder, u8 *, 0xE3) = 0;
}

/* Starts at once the movement of a throw to first, before turning. */
void Fielder_PrepareQuickThrow(void) {
    Fielder_PlayQuickThrowMotion(M2C_FIELD(gField, u8 *, 0x31FC));
    Fielder_StopToThrow();
}

void fn_1_36B544(void) {
}

void fn_1_36B548(void) {
}

void fn_1_36B54C(void) {
}

void fn_1_36B550(void) {
}

void fn_1_36B554(void) {}

void fn_1_36B558(void) {}

void fn_1_36B55C(void) {}

void fn_1_36B560(void) {}

void fn_1_36B564(void) {
}

void fn_1_36B568(void) {
}

void fn_1_36B56C(void) {
}

void fn_1_36B570(void) {
}

extern s32 Fielder_FallWhileMoving(void);
extern void (*gThrowStepFuncs[])(void);
extern void Fielder_PlayBaseSlideMotion(s32 arg0);
void fn_1_36B574(void) {
}

/* One frame of a fielder who is throwing. */
void Fielder_UpdateThrow(void) {
    Fielder_FallWhileMoving();
    gThrowStepFuncs[M2C_FIELD(gCurrentFielder, u8 *, 0xD)]();
}

extern void (*gThrowStartFuncs[])(void);
extern void Fielder_SetHeadDir(u8 a, u16 b);
extern void CommentaryTask_CallThrow(void *p);
void (*gThrowStepFuncs[3])(void) = {
    (void (*)(void))Fielder_TurnAndStartThrow, (void (*)(void))Fielder_UpdateThrowMotion,
    (void (*)(void))Fielder_UpdateThrowEnd
};
void (*gThrowStartFuncs[37])(void) = {
    (void (*)(void))Fielder_StartCarryBall, (void (*)(void))Fielder_StartShortToss,
    (void (*)(void))Fielder_StartShortThrow, (void (*)(void))Fielder_StartMediumThrow,
    (void (*)(void))Fielder_StartLongThrow, (void (*)(void))Fielder_StartDeepThrow,
    (void (*)(void))Fielder_StartStandsThrow, (void (*)(void))Fielder_StartCoachToss,
    (void (*)(void))Fielder_StartGroundThrow, (void (*)(void))Fielder_StartRunningFlip,
    (void (*)(void))Fielder_StartChargingThrow, (void (*)(void))Fielder_StartJumpThrowArmSide,
    (void (*)(void))Fielder_StartJumpThrowGloveSide, (void (*)(void))Fielder_StartThrowOverRunner,
    (void (*)(void))Fielder_StartSpinThrow, (void (*)(void))Fielder_StartDoublePlayThrow,
    (void (*)(void))Fielder_StartGroundTossArmSide, (void (*)(void))Fielder_StartGroundTossGloveSide,
    (void (*)(void))Fielder_StartBarehandThrow, (void (*)(void))Fielder_StartPowerThrow,
    (void (*)(void))Fielder_StartCasualThrow, (void (*)(void))Fielder_StartTurningThrow,
    (void (*)(void))Fielder_StartLongQuickThrow, (void (*)(void))Fielder_StartQuickThrow,
    (void (*)(void))fn_1_36BFE4, (void (*)(void))Fielder_StartOutfieldThrow,
    (void (*)(void))Fielder_StartThrowAfterFake, (void (*)(void))Fielder_StartRunningThrowAfterFake,
    (void (*)(void))Fielder_StartCatcherBackThrow, (void (*)(void))Fielder_StartFeedToSecond,
    (void (*)(void))Fielder_StartGoldGloveTakeoutThrow, (void (*)(void))Fielder_StartTakeoutThrow,
    (void (*)(void))Fielder_StartMidairThrow, (void (*)(void))Fielder_StartThrowAfterLunge,
    (void (*)(void))Fielder_StartBaseSlide, (void (*)(void))Fielder_StartSidewaysThrow,
    (void (*)(void))Fielder_StartRunningThrow
};

/* The fielder turns to the target and, once facing it, starts the movement of the throw. */
void Fielder_TurnAndStartThrow(void) {
    if ((u8)Fielder_TurnToThrow() != 0) {
        switch (M2C_FIELD(gField, u8 *, 0x26)) {
        default:
            M2C_FIELD(gCurrentFielder, u16 *, 0x36) = 0xB4;
            Fielder_SetHeadDir(M2C_FIELD(gField, u8 *, 0x31FC), M2C_FIELD(gCurrentFielder, u16 *, 0x36));
        case 8:
        case 9:
        case 11:
        case 12:
        case 13:
        case 14:
        case 18:
        case 21:
        case 25:
        case 28:
        case 29:
        case 31:
        case 35:
        case 36:
            M2C_FIELD(gCurrentFielder, u16 *, 0x3C) = 0;
            gThrowStartFuncs[M2C_FIELD(gCurrentFielder, u8 *, 0x136)]();
            if ((u32)(M2C_FIELD(gField, u8 *, 0x26) - 0x16) > 1) {
                if (CommentaryTask_Get() != 0) {
                    CommentaryTask_CallThrow(CommentaryTask_Get());
                }
                Fielder_NextStep();
            }
            break;
        }
    }
}

#pragma dont_inline on
/* Instead of throwing, the fielder starts to run with the ball to the base near him. */
void Fielder_StartCarryBall(void) {
    M2C_FIELD(gCurrentFielder, u16 *, 0x46) = 0;
    M2C_FIELD(gCurrentFielder, u16 *, 0x36) = 0xB4;
    M2C_FIELD(gCurrentFielder, u16 *, 0x30) = M2C_FIELD(gField, u16 *, 0xAE);
    Fielder_SetDir(M2C_FIELD(gField, u8 *, 0x31FC), M2C_FIELD(gField, u16 *, 0xAE));
    M2C_FIELD(gCurrentFielder, u16 *, 0x80) = 0x7F;
    Fielder_SetSpeedAhead(M2C_FIELD(gField, u8 *, 0x31FC));
    Fielder_StartRunMotion(M2C_FIELD(gField, u8 *, 0x31FC));
}
#pragma dont_inline reset

extern void *Fielder_PlayShortTossMotion(u8);
/* The fielder starts a short toss. */
void Fielder_StartShortToss(void) {
    Fielder_StopToThrow(Fielder_PlayShortTossMotion(M2C_FIELD(gField, u8 *, 0x31FC)));
}

/* The fielder starts a short throw. */
void Fielder_StartShortThrow(void) {
    Fielder_PlayShortThrowMotion(M2C_FIELD(gField, u8 *, 0x31FC));
    Fielder_StopToThrow();
}
void Fielder_PlayMediumThrowMotion(u8);
void Catcher_PlaySignatureThrow(u8);
static inline s32 Is36B78C(void) {
    u8 *t = *(u8 **)((u8 *)gCurrentFielder + 4);
    s32 r = 0;
    if (t[0x51] == 1 && *(u16 *)(t + 0x4C) == 0x3DF) r = 1;
    return r;
}
static inline u8 Ok36B78C(void) {
    if (((u8 *)gCurrentFielder)[0xE] != 1) return 0;
    if (Math_GetDistance(*(f32 *)((u8 *)gCurrentFielder + 0x18), *(f32 *)((u8 *)gCurrentFielder + 0x1C), 0.0f, 0.0f) < 1.5f) return 0;
    if (((u8 *)gMatch)[0x3B] == 1 && *(u32 *)((u8 *)gField + 0x1CC) == 1) return 1;
    return 0;
}
/* The fielder starts a throw of medium length. */
void Fielder_StartMediumThrow(void) {
    if (Is36B78C() && Ok36B78C()) {
        ((u8 *)gField)[0x1D1] = 1;
        Catcher_PlaySignatureThrow(((u8 *)gField)[0x31FC]);
    } else {
        Fielder_PlayMediumThrowMotion(((u8 *)gField)[0x31FC]);
        ((u8 *)gField)[0x1D1] = 0;
    }
    Fielder_StopToThrow();
}

/* The fielder starts a long throw. */
void Fielder_StartLongThrow(void) {
    M2C_FIELD(gCurrentFielder, u16 *, 0x46) = 10;
    M2C_FIELD(gCurrentFielder, u16 *, 0x36) = 0xB4;
    M2C_FIELD(gCurrentFielder, u16 *, 0x30) = M2C_FIELD(gField, u16 *, 0xAE);
    Fielder_SetDir(M2C_FIELD(gField, u8 *, 0x31FC), M2C_FIELD(gField, u16 *, 0xAE));
    M2C_FIELD(gCurrentFielder, u16 *, 0x80) = 0x7F;
    Fielder_PlayLongThrowMotion(M2C_FIELD(gField, u8 *, 0x31FC));
    Fielder_StopToThrow();
}

extern void Fielder_PlayDeepThrowMotion(u8);
/* The fielder starts the longest throw. */
void Fielder_StartDeepThrow(void) {
    M2C_FIELD(gCurrentFielder, u16 *, 0x46) = 10;
    M2C_FIELD(gCurrentFielder, u16 *, 0x36) = 0xB4;
    M2C_FIELD(gCurrentFielder, u16 *, 0x30) = M2C_FIELD(gField, u16 *, 0xAE);
    Fielder_SetDir(M2C_FIELD(gField, u8 *, 0x31FC), M2C_FIELD(gField, u16 *, 0xAE));
    M2C_FIELD(gCurrentFielder, u16 *, 0x80) = 0x7F;
    Fielder_PlayDeepThrowMotion(M2C_FIELD(gField, u8 *, 0x31FC));
    Fielder_StopToThrow();
}

extern void Fielder_PlayGroundThrowMotion(u8, s32);
extern void Fielder_ThrowAlongRun(u8);
extern void Fielder_PlayRunningFlipMotion(u8);
extern void Fielder_PlayChargingThrowMotion(u8);
static inline void Set1364C_B0(f32 x, f32 y) {
    M2C_FIELD(gCurrentFielder, f32 *, 0xB0) = x;
    M2C_FIELD(gCurrentFielder, f32 *, 0xB4) = y;
}

/* The fielder starts the throw of the last ball to the stands. */
void Fielder_StartStandsThrow(void) {
    Fielder_PlayShortThrowMotion(M2C_FIELD(gField, u8 *, 0x31FC));
}

/* The fielder starts the toss of the last ball to the first base coach. */
void Fielder_StartCoachToss(void) {
    Fielder_StopToThrow(Fielder_PlayShortTossMotion(M2C_FIELD(gField, u8 *, 0x31FC)));
}

/* The fielder starts a throw made before getting up from a dive. */
void Fielder_StartGroundThrow(void) {
    Fielder_PlayGroundThrowMotion(M2C_FIELD(gField, u8 *, 0x31FC), 0);
    Fielder_StopToThrow();
}

/* The fielder starts a flip of the ball on the run. */
void Fielder_StartRunningFlip(void) {
    Fielder_ThrowAlongRun(M2C_FIELD(gField, u8 *, 0x31FC));
    M2C_FIELD(gCurrentFielder, f32 *, 0x24) *= 0.1f;
    M2C_FIELD(gCurrentFielder, f32 *, 0x28) *= 0.1f;
    Fielder_UpdateSpeedLevel(M2C_FIELD(gField, u8 *, 0x31FC));
    Fielder_PlayRunningFlipMotion(M2C_FIELD(gField, u8 *, 0x31FC));
}

/* The fielder starts the throw of a third baseman charging the ball. */
void Fielder_StartChargingThrow(void) {
    Fielder_ThrowAlongRun(M2C_FIELD(gField, u8 *, 0x31FC));
    M2C_FIELD(gCurrentFielder, f32 *, 0x24) *= 0.1f;
    M2C_FIELD(gCurrentFielder, f32 *, 0x28) *= 0.1f;
    Fielder_PlayChargingThrowMotion(M2C_FIELD(gField, u8 *, 0x31FC));
    M2C_FIELD(gCurrentFielder, u8 *, 0xE3) = 0;
}

/* The fielder starts a jump throw to the side of his throwing hand, or behind him. */
void Fielder_StartJumpThrowArmSide(void) {
    Fielder_ThrowAlongRun(M2C_FIELD(gField, u8 *, 0x31FC));
    M2C_FIELD(gCurrentFielder, f32 *, 0x24) *= 0.085f;
    M2C_FIELD(gCurrentFielder, f32 *, 0x28) *= 0.085f;
    Fielder_PlayJumpThrowArmSideMotion(M2C_FIELD(gField, u8 *, 0x31FC));
}

extern void Fielder_PlayJumpThrowGloveSideMotion(u8);
/* The fielder starts a jump throw to the side of his glove. */
void Fielder_StartJumpThrowGloveSide(void) {
    Fielder_ThrowAlongRun(M2C_FIELD(gField, u8 *, 0x31FC));
    M2C_FIELD(gCurrentFielder, f32 *, 0x24) *= 0.085f;
    M2C_FIELD(gCurrentFielder, f32 *, 0x28) *= 0.085f;
    Fielder_PlayJumpThrowGloveSideMotion(M2C_FIELD(gField, u8 *, 0x31FC));
}

/* The fielder starts the throw from second over a runner who arrives there. */
void Fielder_StartThrowOverRunner(void) {
    if (M2C_FIELD(gField, u8 *, 0x31FC) == 3) {
        M2C_FIELD(gCurrentFielder, f32 *, 0xB0) = -0.06f;
        M2C_FIELD(gCurrentFielder, f32 *, 0xB4) = 0.01f;
    } else {
        M2C_FIELD(gCurrentFielder, f32 *, 0xB0) = 0.06f;
        M2C_FIELD(gCurrentFielder, f32 *, 0xB4) = -0.01f;
    }
    Fielder_ThrowAlongRun(M2C_FIELD(gField, u8 *, 0x31FC));
    M2C_FIELD(gCurrentFielder, f32 *, 0x24) *= 0.095f;
    M2C_FIELD(gCurrentFielder, f32 *, 0x28) *= 0.095f;
    Fielder_PlayThrowOverRunnerMotion(M2C_FIELD(gField, u8 *, 0x31FC));
}

extern void Fielder_PlaySpinThrowMotion(u8);
/* The fielder starts a throw to first after turning round on the run. */
void Fielder_StartSpinThrow(void) {
    Fielder_ThrowAlongRun(M2C_FIELD(gField, u8 *, 0x31FC));
    M2C_FIELD(gCurrentFielder, f32 *, 0x24) *= 0.065f;
    M2C_FIELD(gCurrentFielder, f32 *, 0x28) *= 0.065f;
    Fielder_PlaySpinThrowMotion(M2C_FIELD(gField, u8 *, 0x31FC));
}

/* The fielder starts the throw to first that completes the double play. */
void Fielder_StartDoublePlayThrow(void) {
    Fielder_ThrowAlongArrival(M2C_FIELD(gField, u8 *, 0x31FC));
    M2C_FIELD(gCurrentFielder, f32 *, 0x24) *= gLegSpeeds[M2C_FIELD(gCurrentFielder, u8 *, 0x5A)];
    M2C_FIELD(gCurrentFielder, f32 *, 0x28) *= gLegSpeeds[M2C_FIELD(gCurrentFielder, u8 *, 0x5A)];
    Fielder_PlayDoublePlayThrowMotion(M2C_FIELD(gField, u8 *, 0x31FC));
}

/* The fielder starts a toss from the ground to the side of his throwing hand. */
void Fielder_StartGroundTossArmSide(void) {
    if (M2C_FIELD(gCurrentFielder, u8 *, 0xDF) == 0) {
        Fielder_PlayGroundTossAheadMotion(M2C_FIELD(gField, u8 *, 0x31FC));
    } else {
        Fielder_PlayGroundTossArmSideMotion(M2C_FIELD(gField, u8 *, 0x31FC));
    }
    Fielder_StopToThrow();
}

extern void Fielder_PlayGroundTossGloveSideMotion(u8);
/* The fielder starts a toss from the ground to the side of his glove. */
void Fielder_StartGroundTossGloveSide(void) {
    if (M2C_FIELD(gCurrentFielder, u8 *, 0xDF) == 0) {
        Fielder_PlayGroundTossAheadMotion(M2C_FIELD(gField, u8 *, 0x31FC));
    } else {
        Fielder_PlayGroundTossGloveSideMotion(M2C_FIELD(gField, u8 *, 0x31FC));
    }
    Fielder_StopToThrow();
}

/* The fielder starts the throw to first of a ball picked up with the bare hand. */
void Fielder_StartBarehandThrow(void) {
    Fielder_PlayBarehandThrowMotion(M2C_FIELD(gField, u8 *, 0x31FC));
    Fielder_StopToThrow();
}

extern void *Fielder_PlayPowerThrowMotion(u8);
/* The fielder starts the powerful throw of an outfielder to third or home. */
void Fielder_StartPowerThrow(void) {
    Fielder_StopToThrow(Fielder_PlayPowerThrowMotion(M2C_FIELD(gField, u8 *, 0x31FC)));
}

extern void *Fielder_PlayCasualThrowMotion(u8);
/* The fielder starts the easy throw of an outfielder when the inning is over. */
void Fielder_StartCasualThrow(void) {
    Fielder_StopToThrow(Fielder_PlayCasualThrowMotion(M2C_FIELD(gField, u8 *, 0x31FC)));
}

/* The fielder starts a throw made turning the body without moving the feet. */
void Fielder_StartTurningThrow(void) {
    Fielder_PlayTurningThrowMotion(M2C_FIELD(gField, u8 *, 0x31FC));
    Fielder_StopToThrow();
}

extern void Fielder_NextStep(void);
extern void CommentaryTask_CallThrow(void *);
extern s32 Fielder_IsInQuickThrowStep(u8);
extern void *fn_1_348348(u8);
extern s32 Fielder_PlayRunningThrowAfterFakeMotion(u8);
/* Goes on with a long throw to first started at once, without setting his feet once he has turned. */
void Fielder_StartLongQuickThrow(void) {
    Fielder_NextStep();
    if (CommentaryTask_Get() != 0) {
        CommentaryTask_CallThrow(CommentaryTask_Get());
    }
    M2C_FIELD(gCurrentFielder, u8 *, 0xE3) = 0;
}

/* Goes on with a throw to first started at once, without setting his feet once he has turned. */
void Fielder_StartQuickThrow(void) {
    if (Fielder_IsInQuickThrowStep(M2C_FIELD(gField, u8 *, 0x31FC)) == 0 || Play_IsFielderMotionDone(M2C_FIELD(gField, u8 *, 0x31FC))) {
        Fielder_StartLongQuickThrow();
    }
}

void fn_1_36BFE4(void) {
    void *p;

    M2C_FIELD(gCurrentFielder, u16 *, 0x46) = 10;
    M2C_FIELD(gCurrentFielder, u16 *, 0x36) = 0xB4;
    M2C_FIELD(gCurrentFielder, u16 *, 0x30) = M2C_FIELD(gField, u16 *, 0xAE);
    Fielder_SetDir(M2C_FIELD(gField, u8 *, 0x31FC), M2C_FIELD(gField, u16 *, 0xAE));
    if (M2C_FIELD(gField, u8 *, 0x2281) < 8) {
        p = ((void *(*)(u8))fn_1_348228)(M2C_FIELD(gField, u8 *, 0x31FC));
    } else {
        p = fn_1_348348(M2C_FIELD(gField, u8 *, 0x31FC));
    }
    Fielder_StopToThrow(p);
}

/* The fielder starts a throw in from the outfield after a couple of steps. */
void Fielder_StartOutfieldThrow(void) {
    Fielder_PlayOutfieldThrowMotion(M2C_FIELD(gField, u8 *, 0x31FC));
    Fielder_StopToThrow();
}

extern void *Fielder_PlayThrowAfterFakeMotion(u8);
/* The fielder starts a throw after having faked one. */
void Fielder_StartThrowAfterFake(void) {
    Fielder_StopToThrow(Fielder_PlayThrowAfterFakeMotion(M2C_FIELD(gField, u8 *, 0x31FC)));
}

/* The fielder starts a throw on the run after having faked one. */
s32 Fielder_StartRunningThrowAfterFake(void) {
    return Fielder_PlayRunningThrowAfterFakeMotion(M2C_FIELD(gField, u8 *, 0x31FC));
}

extern void *Fielder_PlayCatcherBackThrowMotion(u8);
/* The fielder starts the catcher's throw to a base behind his back. */
void Fielder_StartCatcherBackThrow(void) {
    Fielder_StopToThrow(Fielder_PlayCatcherBackThrowMotion(M2C_FIELD(gField, u8 *, 0x31FC)));
}

extern void *Fielder_PlayFeedToSecondMotion(u8);
/* The fielder starts the throw of the second baseman or shortstop to second to start a double play. */
void Fielder_StartFeedToSecond(void) {
    Fielder_StopToThrow(Fielder_PlayFeedToSecondMotion(M2C_FIELD(gField, u8 *, 0x31FC)));
}

extern void Fielder_PlayGoldGloveTakeoutThrowMotion(u8);
/* The fielder starts the throw of a gold glover while a runner slides hard at him. */
void Fielder_StartGoldGloveTakeoutThrow(void) {
    Fielder_ThrowAlongArrival(M2C_FIELD(gField, u8 *, 0x31FC));
    M2C_FIELD(gCurrentFielder, f32 *, 0x24) *= gLegSpeeds[M2C_FIELD(gCurrentFielder, u8 *, 0x5A)];
    M2C_FIELD(gCurrentFielder, f32 *, 0x28) *= gLegSpeeds[M2C_FIELD(gCurrentFielder, u8 *, 0x5A)];
    Fielder_PlayGoldGloveTakeoutThrowMotion(M2C_FIELD(gField, u8 *, 0x31FC));
}

/* The fielder starts the throw of a man at second while a runner slides hard at him. */
void Fielder_StartTakeoutThrow(void) {
    extern void Fielder_ThrowAlongRun(u8);
    extern void Fielder_PlayTakeoutThrowMotion(u8);
    if (M2C_FIELD(gField, u8 *, 0x31FC) == 3) {
        M2C_FIELD(gCurrentFielder, f32 *, 0xB0) = -0.05f;
        M2C_FIELD(gCurrentFielder, f32 *, 0xB4) = 0.05f;
    } else {
        M2C_FIELD(gCurrentFielder, f32 *, 0xB0) = 0.05f;
        M2C_FIELD(gCurrentFielder, f32 *, 0xB4) = -0.05f;
    }
    Fielder_ThrowAlongRun(M2C_FIELD(gField, u8 *, 0x31FC));
    M2C_FIELD(gCurrentFielder, f32 *, 0x24) *= 0.095f;
    M2C_FIELD(gCurrentFielder, f32 *, 0x28) *= 0.095f;
    Fielder_PlayTakeoutThrowMotion(M2C_FIELD(gField, u8 *, 0x31FC));
}

extern void *Fielder_PlayMidairThrowMotion(u8);
/* The fielder starts a throw made in the air, before coming down from a jump. */
void Fielder_StartMidairThrow(void) {
    Fielder_StopToThrow(Fielder_PlayMidairThrowMotion(M2C_FIELD(gField, u8 *, 0x31FC)));
}

extern void *Fielder_PlayThrowAfterLungeMotion(u8);
/* The fielder starts a throw of 10 to 25 metres after catching a ball at full stretch. */
void Fielder_StartThrowAfterLunge(void) {
    Fielder_StopToThrow(Fielder_PlayThrowAfterLungeMotion(M2C_FIELD(gField, u8 *, 0x31FC)));
}

#pragma dont_inline on
/* Instead of throwing, the fielder slides with the ball to the base to beat the runner. */
void Fielder_StartBaseSlide(void) {
    M2C_FIELD(gCurrentFielder, u16 *, 0x46) = 0;
    M2C_FIELD(gCurrentFielder, u16 *, 0xA4) = 0;
    M2C_FIELD(gCurrentFielder, u16 *, 0x36) = 0xB4;
    M2C_FIELD(gCurrentFielder, u16 *, 0x30) = M2C_FIELD(gField, u16 *, 0xAE);
    Fielder_SetDir(M2C_FIELD(gField, u8 *, 0x31FC), M2C_FIELD(gField, u16 *, 0xAE));
    M2C_FIELD(gCurrentFielder, u16 *, 0x80) = 0x7F;
    Fielder_SetSpeedAhead(M2C_FIELD(gField, u8 *, 0x31FC));
    Fielder_PlayBaseSlideMotion(M2C_FIELD(gField, u8 *, 0x31FC));
}
#pragma dont_inline reset

extern void *Fielder_PlaySidewaysThrowMotion(u8);
/* The fielder starts a throw to first on the run with the base at his side. */
void Fielder_StartSidewaysThrow(void) {
    Fielder_StopToThrow(Fielder_PlaySidewaysThrowMotion(M2C_FIELD(gField, u8 *, 0x31FC)));
}

/* The fielder starts a throw in the middle of a run. */
void Fielder_StartRunningThrow(void) {
    Fielder_PlayRunningThrowMotion(M2C_FIELD(gField, u8 *, 0x31FC));
    Fielder_StopToThrow();
}

/* One frame of the throwing movement, with the dust of the feet. */
void Fielder_UpdateThrowMotion(void) {
    s32 idx;
    if (M2C_FIELD(gField, u8 *, 0x3204) != 0) {
        gThrowMotionFuncs[M2C_FIELD(gCurrentFielder, u8 *, 0x136)]();
    } else {
        Fielder_StandWithBall();
    }
    M2C_FIELD(gCurrentFielder, s16 *, 0xE6) = M2C_FIELD(gField, s16 *, 0xAE);
    idx = M2C_FIELD(gCurrentFielder, u8 *, 0x136);
    if (idx > 0x24) {
        idx = 0;
    }
    Fielder_RunStepDust(gThrowStepDust[idx], M2C_FIELD(gField, u8 *, 0x31FC));
}

/* The ball leaves the hand: sound, rumble and the ball is no longer held. */
void Fielder_LetBallGo(void) {
    M2C_FIELD(gMatch, u8 *, 0x60) = 0;
    M2C_FIELD(gField, u8 *, 0x3201) = 0;
    Sound_PlayEffect(Engine_GetSound(), 0x2008);
    Input_StartRumble(200, 1, 1, M2C_FIELD(gMatch, u8 *, 0x3) ^ M2C_FIELD(gMatch, u8 *, 0x2) ^ 1);
}

#pragma opt_common_subs off
/* Points the run of the fielder at the base, or at the relay man. */
void Fielder_RunAtThrowTarget(void) {
    u16 angle;
    s8 state = M2C_FIELD(gField, s8 *, 0x3205);
    if (state == -1) {
        return;
    }
    if (state != 0) {
        s32 off = state * 8;
        V2_36C4FC *t = (V2_36C4FC *)((u8 *)gBasePositions + off);
        angle = Math_GetDirTo(M2C_FIELD(gCurrentFielder, f32 *, 0x18), M2C_FIELD(gCurrentFielder, f32 *, 0x1C), *(f32 *)((u8 *)gBasePositions + off), t->y);
    } else {
        void *obj = M2C_FIELD(gField, void **, 0x13C);
        if (obj != 0) {
            angle = Math_GetDirTo(M2C_FIELD(gCurrentFielder, f32 *, 0x18), M2C_FIELD(gCurrentFielder, f32 *, 0x1C), M2C_FIELD(obj, f32 *, 0x18), M2C_FIELD(obj, f32 *, 0x1C));
        } else {
            M2C_FIELD(gField, s8 *, 0x3205) = -1;
            M2C_FIELD(gMatch, u8 *, 0x60) = 0;
            Fielder_StandWithBall();
            return;
        }
    }
    M2C_FIELD(gCurrentFielder, u16 *, 0x30) = angle;
    Fielder_SetDir(M2C_FIELD(gField, u8 *, 0x31FC), angle);
    M2C_FIELD(gCurrentFielder, u16 *, 0x80) = 0x7F;
    Fielder_SetSpeedAhead(M2C_FIELD(gField, u8 *, 0x31FC));
}

/* Points the slide of the fielder at the base, or at the relay man. */
void Fielder_SlideAtThrowTarget(void) {
    u16 angle;
    s8 state = M2C_FIELD(gField, s8 *, 0x3205);
    if (state == -1) {
        return;
    }
    if (state != 0) {
        s32 off = state * 8;
        V2_36C4FC *t = (V2_36C4FC *)((u8 *)gBasePositions + off);
        angle = Math_GetDirTo(M2C_FIELD(gCurrentFielder, f32 *, 0x18), M2C_FIELD(gCurrentFielder, f32 *, 0x1C), *(f32 *)((u8 *)gBasePositions + off), t->y);
    } else {
        void *obj = M2C_FIELD(gField, void **, 0x13C);
        if (obj != 0) {
            angle = Math_GetDirTo(M2C_FIELD(gCurrentFielder, f32 *, 0x18), M2C_FIELD(gCurrentFielder, f32 *, 0x1C), M2C_FIELD(obj, f32 *, 0x18), M2C_FIELD(obj, f32 *, 0x1C));
        } else {
            M2C_FIELD(gField, s8 *, 0x3205) = -1;
            M2C_FIELD(gMatch, u8 *, 0x60) = 0;
            Fielder_StopWithBall();
            return;
        }
    }
    M2C_FIELD(gCurrentFielder, u16 *, 0x30) = angle;
    Fielder_SetDir(M2C_FIELD(gField, u8 *, 0x31FC), angle);
    M2C_FIELD(gCurrentFielder, u16 *, 0x80) = 0x7F;
    Fielder_SetSpeedAhead(M2C_FIELD(gField, u8 *, 0x31FC));
}

#pragma opt_common_subs reset
/* The fielder runs with the ball to the base, or to the relay man, and stops there. */
void Fielder_UpdateCarryBall(void) {
    void Fielder_MoveThroughWalls(s32 arg0);
    extern int Fielder_UpdateRunMotion();
    u8 *g;
    Fielder_RunAtThrowTarget();
    Fielder_UpdateBaseContact();
    Fielder_UpdateRunMotion(((u8 *)gField)[0x31FC]);
    Fielder_MoveThroughWalls(((u8 *)gField)[0x31FC]);
    g = (u8 *)gField;
    if ((s8)g[0x3205] != 0) {
        if ((s8)((u8 *)gCurrentFielder)[0x43] > 0) {
            ((u8 *)gMatch)[0x60] = 0;
            Fielder_StandWithBall();
        }
    } else {
        if (Math_GetDistance(*(f32 *)(g + g[0x31FC] * 0x150 + 0x2C8), *(f32 *)(g + g[0x31FC] * 0x150 + 0x2CC),
                        *(f32 *)(*(u8 **)(g + 0x13C) + 0x18), *(f32 *)(*(u8 **)(g + 0x13C) + 0x1C)) < 1.0f) {
            *(s8 *)((u8 *)gField + 0x3205) = -1;
            ((u8 *)gMatch)[0x60] = 0;
            Fielder_StandWithBall();
        }
    }
    if ((s8)((u8 *)gField)[0x3205] == -1) {
        Fielder_StandWithBall();
    }
}

/* One frame of a short toss: the ball leaves the hand at its moment. */
void Fielder_UpdateShortToss(void) {
    if (M2C_FIELD(gCurrentFielder, f32 *, 0x8C) >= 20.0f) {
        Ball_ThrowToBase(M2C_FIELD(gField, u8 *, 0x25));
        Fielder_LetBallGo();
        Fielder_SetStep(2);
    }
}

/* One frame of a short throw: the ball leaves the hand at its moment. */
void Fielder_UpdateShortThrow(void) {
    extern u8 *gAtBat;
    if (M2C_FIELD(gCurrentFielder, u16 *, 0x48) != 0) {
        if (M2C_FIELD(gCurrentFielder, f32 *, 0x8C) >= 27.0f) {
            Ball_ThrowToBase(M2C_FIELD(gField, u8 *, 0x25));
            M2C_FIELD(gMatch, u8 *, 0x60) = 0;
            M2C_FIELD(gField, u8 *, 0x3201) = 0;
            Sound_PlayEffect(Engine_GetSound(), 0x2008);
            Input_StartRumble(0xC8, 1, 1, (M2C_FIELD(gMatch, u8 *, 3) ^ M2C_FIELD(gMatch, u8 *, 2)) ^ 1);
            Fielder_SetStep(2);
            *(u8 *)(gAtBat + 0x37584) = 0;
        }
    } else {
        Fielder_PlayHoldBallMotion(M2C_FIELD(gField, u8 *, 0x31FC));
        if ((u8)Fielder_TurnToThrow() != 0) {
            M2C_FIELD(gCurrentFielder, u16 *, 0x48) = 1;
            Fielder_LookAtGoal();
            M2C_FIELD(gCurrentFielder, u16 *, 0x3C) = 0;
            Fielder_PlayShortThrowMotion(M2C_FIELD(gField, u8 *, 0x31FC));
        }
    }
}

/* One frame of a throw of medium length: the ball leaves the hand at its moment. */
void Fielder_UpdateMediumThrow(void) {
    u8 *s = gField;
    f32 f;
    if (s[0x1D1] != 0) {
        f = 34.0f;
    } else {
        f = 36.0f;
    }
    if (M2C_FIELD(gCurrentFielder, f32 *, 0x8C) >= f - 1.0f) {
        Ball_ThrowToBase(s[0x25]);
        M2C_FIELD(gMatch, u8 *, 0x60) = 0;
        M2C_FIELD(gField, u8 *, 0x3201) = 0;
        Sound_PlayEffect(Engine_GetSound(), 0x2008);
        Input_StartRumble(0xC8, 1, 1, (M2C_FIELD(gMatch, u8 *, 3) ^ M2C_FIELD(gMatch, u8 *, 2)) ^ 1);
        Fielder_SetStep(2);
    }
}

/* One frame of a long throw: the ball leaves the hand at its moment. */
void Fielder_UpdateLongThrow(void) {
    if (M2C_FIELD(gCurrentFielder, f32 *, 0x8C) >= 49.0f) {
        Ball_ThrowToBase(M2C_FIELD(gField, u8 *, 0x25));
        Fielder_LetBallGo();
        Fielder_SetStep(2);
    }
}

/* One frame of the longest throw: the ball leaves the hand at its moment. */
void Fielder_UpdateDeepThrow(void) {
    if (M2C_FIELD(gCurrentFielder, f32 *, 0x8C) >= 53.0f) {
        Ball_ThrowToBase(M2C_FIELD(gField, u8 *, 0x25));
        Fielder_LetBallGo();
        Fielder_SetStep(2);
    }
}

/* One frame of the throw of the last ball to the stands: the ball leaves the hand at its moment. */
void Fielder_UpdateStandsThrow(void) {
    Fielder_StepStandsThrowPose(M2C_FIELD(gField, u8 *, 0x31FC));
    if (M2C_FIELD(gCurrentFielder, f32 *, 0x8C) >= 27.0f) {
        Ball_ThrowIntoStands(M2C_FIELD(gField, u8 *, 0x25));
        Fielder_LetBallGo();
        Fielder_SetStep(2);
    }
}

extern void Ball_TossAfterLastOut(u8);
/* One frame of the toss of the last ball to the first base coach: the ball leaves the hand at its moment. */
void Fielder_UpdateCoachToss(void) {
    if (M2C_FIELD(gCurrentFielder, f32 *, 0x8C) >= 20.0f) {
        Ball_TossAfterLastOut(M2C_FIELD(gField, u8 *, 0x25));
        Fielder_LetBallGo();
        Fielder_SetStep(2);
    }
}
/* One frame of a throw made before getting up from a dive: the ball leaves the hand at its moment. */
void Fielder_UpdateGroundThrow(void) {
    extern s32 Fielder_IsKneelingToThrow(u8);
    extern void Fielder_TurnToGoal(s32);

    if (Fielder_IsKneelingToThrow(M2C_FIELD(gField, u8 *, 0x31FC)) == 0) {
        if (M2C_FIELD(gCurrentFielder, f32 *, 0x8C) >= 0.0f && M2C_FIELD(gCurrentFielder, f32 *, 0x8C) <= 11.0f) {
            s16 mirror = (M2C_FIELD(gCurrentFielder, s16 *, 0x44) & 0x20) ? 0xB4 : 0;
            M2C_FIELD(gCurrentFielder, s16 *, 0x36) = 0x168 - M2C_FIELD(gCurrentFielder, s16 *, 0x112);
            Fielder_SetHeadDir(M2C_FIELD(gField, u8 *, 0x31FC), M2C_FIELD(gCurrentFielder, u16 *, 0x36));
            if (M2C_FIELD(gCurrentFielder, s16 *, 0x112) == 0x5A || M2C_FIELD(gCurrentFielder, s16 *, 0x112) == 0x10E) {
                M2C_FIELD(gCurrentFielder, s16 *, 0x30) = Math_WrapWholeDegrees(mirror + (M2C_FIELD(gField, s16 *, 0xAE) - M2C_FIELD(gCurrentFielder, s16 *, 0x112)));
            } else {
                M2C_FIELD(gCurrentFielder, s16 *, 0x30) = Math_WrapWholeDegrees(M2C_FIELD(gField, s16 *, 0xAE) - M2C_FIELD(gCurrentFielder, s16 *, 0x112));
            }
            Fielder_TurnToGoal(10);
        }
        if (M2C_FIELD(gCurrentFielder, f32 *, 0x8C) >= 44.0f) {
            Ball_ThrowToBase(M2C_FIELD(gField, u8 *, 0x25));
            Fielder_LetBallGo();
            Fielder_SetStep(2);
        }
    }
}

/* One frame of a flip of the ball on the run: the ball leaves the hand at its moment. */
void Fielder_UpdateRunningFlip(void) {
    Fielder_Move(M2C_FIELD(gField, u8 *, 0x31FC));
    M2C_FIELD((u8 *)gField + M2C_FIELD(gField, u8 *, 0x31FC) * 0x150, f32 *, 0x2D4) *= 0.99f;
    M2C_FIELD((u8 *)gField + M2C_FIELD(gField, u8 *, 0x31FC) * 0x150, f32 *, 0x2D8) *= 0.99f;
    Fielder_UpdateSpeedLevel(M2C_FIELD(gField, u8 *, 0x31FC));
    if ((M2C_FIELD(gField, u16 *, 2) & 3) == 0) {
        Fielder_PlayRunLegsMotion(M2C_FIELD(gField, u8 *, 0x31FC));
    }
    Fielder_LookAtThrowTarget(M2C_FIELD(gField, u8 *, 0x31FC));
    if (M2C_FIELD(gCurrentFielder, f32 *, 0x8C) >= 13.0f) {
        Ball_ThrowToBase(M2C_FIELD(gField, u8 *, 0x25));
        M2C_FIELD(gMatch, u8 *, 0x60) = 0;
        M2C_FIELD(gField, u8 *, 0x3201) = 0;
        Sound_PlayEffect(Engine_GetSound(), 0x2008);
        Input_StartRumble(0xC8, 1, 1, (M2C_FIELD(gMatch, u8 *, 3) ^ M2C_FIELD(gMatch, u8 *, 2)) ^ 1);
        Fielder_SetStep(2);
    }
}

/* One frame of the throw of a third baseman charging the ball: the ball leaves the hand at its moment. */
void Fielder_UpdateChargingThrow(void) {
    f32 k;
    k = 0.99f;
    M2C_FIELD(gCurrentFielder, f32 *, 0x24) = M2C_FIELD(gCurrentFielder, f32 *, 0x24) * k;
    M2C_FIELD(gCurrentFielder, f32 *, 0x28) = M2C_FIELD(gCurrentFielder, f32 *, 0x28) * k;
    Fielder_Move(M2C_FIELD(gField, u8 *, 0x31FC));
    if (M2C_FIELD(gCurrentFielder, u8 *, 0xE3) == 0 && M2C_FIELD(gCurrentFielder, f32 *, 0x8C) > 15.0f) {
        M2C_FIELD(gCurrentFielder, u8 *, 0xE3) = 1;
        M2C_FIELD(gCurrentFielder, f32 *, 0x2C) = 0.002f;
    }
    if (M2C_FIELD(gCurrentFielder, u16 *, 0x48) != 0 && M2C_FIELD(gCurrentFielder, f32 *, 0x8C) >= 39.0f) {
        Ball_ThrowToBase(M2C_FIELD(gField, u8 *, 0x25));
        M2C_FIELD(gMatch, u8 *, 0x60) = 0;
        M2C_FIELD(gField, u8 *, 0x3201) = 0;
        Sound_PlayEffect(Engine_GetSound(), 0x2008);
        Input_StartRumble(0xC8, 1, 1, (M2C_FIELD(gMatch, u8 *, 3) ^ M2C_FIELD(gMatch, u8 *, 2)) ^ 1);
        Fielder_SetStep(2);
    }
}
/* One frame of a jump throw to the side of his throwing hand, or behind him: the ball leaves the hand at its
   moment. */
void Fielder_UpdateJumpThrowArmSide(void) {
    extern void Fielder_TurnToGoal(s32);

    M2C_FIELD(gCurrentFielder, f32 *, 0x24) *= 0.95f;
    M2C_FIELD(gCurrentFielder, f32 *, 0x28) *= 0.95f;
    Fielder_Move(M2C_FIELD(gField, u8 *, 0x31FC));
    if (M2C_FIELD(gField, u8 *, 0x201) == 0 && M2C_FIELD(gCurrentFielder, f32 *, 0x8C) >= 15.0f) {
        M2C_FIELD(gCurrentFielder, f32 *, 0x2C) = 0.014f;
        M2C_FIELD(gField, u8 *, 0x201) = 1;
    }
    if (M2C_FIELD(gCurrentFielder, f32 *, 0x8C) > 0.0f) {
        s16 mirror = (M2C_FIELD(gCurrentFielder, s16 *, 0x44) & 0x20) ? 0xB4 : 0;
        M2C_FIELD(gCurrentFielder, s16 *, 0x36) = 0x5A;
        Fielder_SetHeadDir(M2C_FIELD(gField, u8 *, 0x31FC), M2C_FIELD(gCurrentFielder, u16 *, 0x36));
        M2C_FIELD(gCurrentFielder, s16 *, 0x30) = Math_WrapWholeDegrees(mirror + M2C_FIELD(gField, s16 *, 0xAE) - 0x10E);
        Fielder_TurnToGoal(10);
    }
    if (M2C_FIELD(gCurrentFielder, f32 *, 0x8C) >= 44.0f) {
        Ball_ThrowToBase(M2C_FIELD(gField, u8 *, 0x25));
        Fielder_LetBallGo();
        Fielder_SetStep(2);
    }
}
/* One frame of a jump throw to the side of his glove: the ball leaves the hand at its moment. */
void Fielder_UpdateJumpThrowGloveSide(void) {
    extern void Fielder_TurnToGoal(s32);

    M2C_FIELD(gCurrentFielder, f32 *, 0x24) *= 0.95f;
    M2C_FIELD(gCurrentFielder, f32 *, 0x28) *= 0.95f;
    Fielder_Move(M2C_FIELD(gField, u8 *, 0x31FC));
    if (M2C_FIELD(gField, u8 *, 0x201) == 0 && M2C_FIELD(gCurrentFielder, f32 *, 0x8C) >= 12.0f) {
        M2C_FIELD(gCurrentFielder, f32 *, 0x2C) = 0.012f;
        M2C_FIELD(gField, u8 *, 0x201) = 1;
    }
    if (M2C_FIELD(gCurrentFielder, f32 *, 0x8C) > 0.0f) {
        s16 mirror = (M2C_FIELD(gCurrentFielder, s16 *, 0x44) & 0x20) ? 0xB4 : 0;
        M2C_FIELD(gCurrentFielder, s16 *, 0x36) = 0x10E;
        Fielder_SetHeadDir(M2C_FIELD(gField, u8 *, 0x31FC), M2C_FIELD(gCurrentFielder, u16 *, 0x36));
        M2C_FIELD(gCurrentFielder, s16 *, 0x30) = Math_WrapWholeDegrees(mirror + M2C_FIELD(gField, s16 *, 0xAE) - 0x5A);
        Fielder_TurnToGoal(10);
    }
    if (M2C_FIELD(gCurrentFielder, f32 *, 0x8C) >= 36.0f) {
        Ball_ThrowToBase(M2C_FIELD(gField, u8 *, 0x25));
        Fielder_LetBallGo();
        Fielder_SetStep(2);
    }
}
/* One frame of the throw from second over a runner who arrives there: the ball leaves the hand at its moment. */
void Fielder_UpdateThrowOverRunner(void) {
    extern void Fielder_TurnToGoal(s32);

    M2C_FIELD(gCurrentFielder, f32 *, 0x24) *= 0.96f;
    M2C_FIELD(gCurrentFielder, f32 *, 0x28) *= 0.96f;
    Fielder_Move(M2C_FIELD(gField, u8 *, 0x31FC));
    if (M2C_FIELD(gCurrentFielder, f32 *, 0x8C) > 0.0f) {
        s16 mirror = (M2C_FIELD(gCurrentFielder, s16 *, 0x44) & 0x20) ? 0xB4 : 0;
        M2C_FIELD(gCurrentFielder, s16 *, 0x36) = 0x10E;
        Fielder_SetHeadDir(M2C_FIELD(gField, u8 *, 0x31FC), M2C_FIELD(gCurrentFielder, u16 *, 0x36));
        M2C_FIELD(gCurrentFielder, s16 *, 0x30) = Math_WrapWholeDegrees(mirror + M2C_FIELD(gField, s16 *, 0xAE) - 0x5A);
        Fielder_TurnToGoal(10);
    }
    if (M2C_FIELD(gCurrentFielder, f32 *, 0x8C) >= 28.0f) {
        Ball_ThrowToBase(M2C_FIELD(gField, u8 *, 0x25));
        Fielder_LetBallGo();
        Fielder_SetStep(2);
    }
}
/* One frame of a throw to first after turning round on the run: the ball leaves the hand at its moment. */
void Fielder_UpdateSpinThrow(void) {
    extern void Fielder_TurnToGoal(s32);
    extern s16 lbl_1_data_127490;
    f32 start;
    f32 stop;
    f32 length;

    if (M2C_FIELD(gCurrentFielder, s16 *, 0x112) == 0xB4) {
        start = 0.0f;
        stop = 6.0f;
    } else {
        start = 0.0f;
        stop = 6.0f;
    }
    if (M2C_FIELD(gCurrentFielder, f32 *, 0x8C) <= 6.0f) {
        M2C_FIELD(gCurrentFielder, f32 *, 0x24) *= 0.9f;
        M2C_FIELD(gCurrentFielder, f32 *, 0x28) *= 0.9f;
        Fielder_Move(M2C_FIELD(gField, u8 *, 0x31FC));
    }
    if (M2C_FIELD(gCurrentFielder, f32 *, 0x8C) > start && M2C_FIELD(gCurrentFielder, f32 *, 0x8C) < stop) {
        s16 mirror = (M2C_FIELD(gCurrentFielder, s16 *, 0x44) & 0x20) ? 0xB4 : 0;
        M2C_FIELD(gCurrentFielder, s16 *, 0x36) = 0x168 - M2C_FIELD(gCurrentFielder, s16 *, 0x112);
        Fielder_SetHeadDir(M2C_FIELD(gField, u8 *, 0x31FC), M2C_FIELD(gCurrentFielder, u16 *, 0x36));
        if (M2C_FIELD(gCurrentFielder, s16 *, 0x112) == 0x5A) {
            M2C_FIELD(gCurrentFielder, s16 *, 0x30) = Math_WrapWholeDegrees(mirror + M2C_FIELD(gField, s16 *, 0xAE) - 0x5A);
        } else {
            M2C_FIELD(gCurrentFielder, s16 *, 0x30) = Math_WrapWholeDegrees(M2C_FIELD(gField, s16 *, 0xAE) - 0xB4);
        }
        Fielder_TurnToGoal(lbl_1_data_127490);
    }
    if (M2C_FIELD(gCurrentFielder, s16 *, 0x112) == 0xB4) {
        length = 40.0f;
    } else {
        length = 38.0f;
    }
    if (M2C_FIELD(gCurrentFielder, f32 *, 0x8C) >= length - 1.0f) {
        Ball_ThrowToBase(M2C_FIELD(gField, u8 *, 0x25));
        Fielder_LetBallGo();
        Fielder_SetStep(2);
    }
}
/* One frame of the throw to first that completes the double play: the ball leaves the hand at its moment. */
void Fielder_UpdateDoublePlayThrow(void) {
    extern void Fielder_TurnToGoal(s32);
    extern int Fielder_IsInDoublePlayThrowEnd(u8);

    if (M2C_FIELD(gCurrentFielder, f32 *, 0x8C) < 33.0f) {
        Fielder_Move(M2C_FIELD(gField, u8 *, 0x31FC));
        M2C_FIELD(gCurrentFielder, f32 *, 0x24) *= 0.98f;
        M2C_FIELD(gCurrentFielder, f32 *, 0x28) *= 0.98f;
    }
    Fielder_TurnToGoal(5);
    if (M2C_FIELD(gCurrentFielder, f32 *, 0x8C) >= 40.0f || Fielder_IsInDoublePlayThrowEnd(M2C_FIELD(gField, u8 *, 0x31FC)) != 0) {
        u16 angle;
        f32 speed;
        f32 length;
        f32 x;
        f32 z;

        angle = Math_GetDirTo(M2C_FIELD(gCurrentFielder, f32 *, 0x18), M2C_FIELD(gCurrentFielder, f32 *, 0x1C), 19.4f, -19.4f);
        speed = Math_GetDistance(M2C_FIELD(gCurrentFielder, f32 *, 0x24), M2C_FIELD(gCurrentFielder, f32 *, 0x28), 0.0f, 0.0f);
        Math_GetDirVector(angle, &x, &z);
        x *= speed;
        z *= speed;
        M2C_FIELD(gCurrentFielder, f32 *, 0x24) += x;
        M2C_FIELD(gCurrentFielder, f32 *, 0x28) += z;
        length = Math_GetDistance(M2C_FIELD(gCurrentFielder, f32 *, 0x24), M2C_FIELD(gCurrentFielder, f32 *, 0x28), 0.0f, 0.0f);
        if (0.0f != length) {
            M2C_FIELD(gCurrentFielder, f32 *, 0x24) = speed * (M2C_FIELD(gCurrentFielder, f32 *, 0x24) / length);
            M2C_FIELD(gCurrentFielder, f32 *, 0x28) = speed * (M2C_FIELD(gCurrentFielder, f32 *, 0x24) / length);
        }
        if (M2C_FIELD(gCurrentFielder, f32 *, 0x28) < 0.0f) {
            M2C_FIELD(gCurrentFielder, f32 *, 0x28) *= 0.5f;
        }
        Ball_ThrowToBase(M2C_FIELD(gField, u8 *, 0x25));
        Fielder_LetBallGo();
        Fielder_SetStep(2);
    }
}

/* One frame of a toss from the ground to the side of his throwing hand: the ball leaves the hand at its moment. */
void Fielder_UpdateGroundTossArmSide(void) {
    if (M2C_FIELD(gCurrentFielder, f32 *, 0x8C) >= 18.0f) {
        Ball_ThrowToBase(M2C_FIELD(gField, u8 *, 0x25));
        Fielder_LetBallGo();
        Fielder_SetStep(2);
    }
}

/* One frame of a toss from the ground to the side of his glove: the ball leaves the hand at its moment. */
void Fielder_UpdateGroundTossGloveSide(void) {
    if (M2C_FIELD(gCurrentFielder, f32 *, 0x8C) >= 13.0f) {
        Ball_ThrowToBase(M2C_FIELD(gField, u8 *, 0x25));
        Fielder_LetBallGo();
        Fielder_SetStep(2);
    }
}

/* One frame of the throw to first of a ball picked up with the bare hand: the ball leaves the hand at its moment. */
void Fielder_UpdateBarehandThrow(void) {
    extern void Fielder_TurnToGoal(s32);
    if (M2C_FIELD(gCurrentFielder, f32 *, 0x8C) < 9.0f) {
        s16 add = (M2C_FIELD(gCurrentFielder, s16 *, 0x44) & 0x20) ? 0xB4 : 0;
        M2C_FIELD(gCurrentFielder, s16 *, 0x36) = 0xB4;
        Fielder_SetHeadDir(M2C_FIELD(gField, u8 *, 0x31FC), M2C_FIELD(gCurrentFielder, u16 *, 0x36));
        M2C_FIELD(gCurrentFielder, s16 *, 0x30) = Math_WrapWholeDegrees(add + M2C_FIELD(gField, s16 *, 0xAE) - 0x5A);
        Fielder_TurnToGoal(10);
    }
    if (M2C_FIELD(gCurrentFielder, f32 *, 0x8C) >= 32.0f) {
        Ball_ThrowToBase(M2C_FIELD(gField, u8 *, 0x25));
        M2C_FIELD(gMatch, u8 *, 0x60) = 0;
        M2C_FIELD(gField, u8 *, 0x3201) = 0;
        Sound_PlayEffect(Engine_GetSound(), 0x2008);
        Input_StartRumble(200, 1, 1, (M2C_FIELD(gMatch, u8 *, 0x3) ^ M2C_FIELD(gMatch, u8 *, 0x2)) ^ 1);
        Fielder_SetStep(2);
    }
}

/* One frame of the powerful throw of an outfielder to third or home: the ball leaves the hand at its moment. */
void Fielder_UpdatePowerThrow(void) {
    if (M2C_FIELD(gCurrentFielder, f32 *, 0x8C) >= 39.0f) {
        Ball_ThrowToBase(M2C_FIELD(gField, u8 *, 0x25));
        Fielder_LetBallGo();
        Fielder_SetStep(2);
    }
}

/* One frame of the easy throw of an outfielder when the inning is over: the ball leaves the hand at its moment. */
void Fielder_UpdateCasualThrow(void) {
    if (M2C_FIELD(gCurrentFielder, f32 *, 0x8C) >= 52.0f) {
        Ball_ThrowToBase(M2C_FIELD(gField, u8 *, 0x25));
        Fielder_LetBallGo();
        Fielder_SetStep(2);
    }
}
/* One frame of a throw made turning the body without moving the feet: the ball leaves the hand at its moment. */
void Fielder_UpdateTurningThrow(void) {
    extern void Fielder_TurnToGoal(s32);
    f32 length;

    if (M2C_FIELD(gCurrentFielder, f32 *, 0x8C) >= 14.0f && M2C_FIELD(gCurrentFielder, f32 *, 0x8C) <= 24.0f) {
        s16 mirror = (M2C_FIELD(gCurrentFielder, s16 *, 0x44) & 0x20) ? 0xB4 : 0;
        M2C_FIELD(gCurrentFielder, s16 *, 0x36) = 0x168 - M2C_FIELD(gCurrentFielder, s16 *, 0x112);
        Fielder_SetHeadDir(M2C_FIELD(gField, u8 *, 0x31FC), M2C_FIELD(gCurrentFielder, u16 *, 0x36));
        if (M2C_FIELD(gCurrentFielder, s16 *, 0x112) == 0x5A || M2C_FIELD(gCurrentFielder, s16 *, 0x112) == 0x10E || M2C_FIELD(gCurrentFielder, s16 *, 0x112) == -0x5A) {
            M2C_FIELD(gCurrentFielder, s16 *, 0x30) = Math_WrapWholeDegrees(mirror + (M2C_FIELD(gField, s16 *, 0xAE) - M2C_FIELD(gCurrentFielder, s16 *, 0x112)));
        } else {
            M2C_FIELD(gCurrentFielder, s16 *, 0x30) = Math_WrapWholeDegrees(M2C_FIELD(gField, s16 *, 0xAE) - M2C_FIELD(gCurrentFielder, s16 *, 0x112));
        }
        Fielder_TurnToGoal(10);
    }
    switch (M2C_FIELD(gCurrentFielder, s16 *, 0x112)) {
    case 0x5A:
        length = 31.0f;
        break;
    case -0x5A:
        length = 46.0f;
        break;
    case 0x10E:
        length = 36.0f;
        break;
    default:
        length = 31.0f;
        break;
    }
    if (M2C_FIELD(gCurrentFielder, f32 *, 0x8C) >= length - 1.0f) {
        Ball_ThrowToBase(M2C_FIELD(gField, u8 *, 0x25));
        Fielder_LetBallGo();
        Fielder_SetStep(2);
    }
}

/* One frame of a long throw to first started at once, without setting his feet: the ball leaves the hand at its
   moment. */
void Fielder_UpdateLongQuickThrow(void) {
    if (M2C_FIELD(gCurrentFielder, f32 *, 0x8C) >= 34.0f) {
        Ball_ThrowToBase(M2C_FIELD(gField, u8 *, 0x25));
        Fielder_LetBallGo();
        Fielder_SetStep(2);
    }
}

extern void Math_GetStickForDir(u16, void *, void *);

extern void PlayCamera_RequestShot(void *, s32);

#pragma dont_inline off
#pragma always_inline on
static inline u8 *fieldPlayer372358(void) {
    return (u8 *)gField + FIELD_INDEX * 0x150;
}

static inline u8 *fieldAim372358(f32 x, f32 z) {
    u8 *p = fieldPlayer372358();
    u16 angle = Math_GetDirTo(M2C_FIELD(p, f32 *, 0x2C8), M2C_FIELD(p, f32 *, 0x2CC), x, z);
    Math_GetStickForDir(angle, p + 0x3F8, p + 0x3FA);
    return p;
}

static inline void fieldStop372358(void) {
    u8 *p = fieldPlayer372358();
    M2C_FIELD(p, s16 *, 0x3F8) = 0;
    M2C_FIELD(p, s16 *, 0x3FA) = 0;
    FIELD_FLAGS |= 0x1000;
}

static inline f32 fieldDistance372358(f32 x, f32 z) {
    u8 *p = fieldPlayer372358();
    return Math_GetDistance(M2C_FIELD(p, f32 *, 0x2C8), M2C_FIELD(p, f32 *, 0x2CC), x, z);
}

static inline s32 fieldChance372358(const f32 *constants) {
    if (M2C_FIELD(fieldPlayer372358(), u8 *, 0x3E9)) return 0;
    if (FIELD_BALL(u16, 0x3A2) - FIELD_BALL(u16, 0x3A0) > 150) return 0;
    if (FIELD_STATE(f32, 0x2FAC) < constants[0x20 / 4]) return 0;
    switch (FIELD_BALL(u8, 0x6D1)) {
    case 0:
        if (!Rand_Range(90)) return 1;
        break;
    case 1:
        break;
    }
    return 0;
}
#pragma always_inline reset

/* One frame of a throw to first started at once, without setting his feet: the ball leaves the hand at its moment. */
void Fielder_UpdateQuickThrow(void) {
    if (M2C_FIELD(gCurrentFielder, u16 *, 0x48) != 0 && M2C_FIELD(gCurrentFielder, f32 *, 0x8C) >= 29.0f) {
        Ball_ThrowToBase(M2C_FIELD(gField, u8 *, 0x25));
        Fielder_LetBallGo();
        Fielder_SetStep(2);
    }
}

void fn_1_36E128(void) {
    u8 *p = (u8 *)gField + M2C_FIELD(gField, u8 *, 0x31FC) * 0x150;
    if (!(M2C_FIELD(gCurrentFielder, f32 *, 0x8C) < M2C_FIELD(gCurrentFielder, f32 *, 0x130) - 1.0f)) {
        p[0x34A] = 1;
        Ball_ThrowToBase(M2C_FIELD(gField, u8 *, 0x25));
        p[0x34A] = 0;
        M2C_FIELD(gMatch, u8 *, 0x60) = 0;
        M2C_FIELD(gField, u8 *, 0x3201) = 0;
        Sound_PlayEffect(Engine_GetSound(), 0x2008);
        Input_StartRumble(0xC8, 1, 1, (M2C_FIELD(gMatch, u8 *, 3) ^ M2C_FIELD(gMatch, u8 *, 2)) ^ 1);
        Fielder_SetStep(2);
    }
}
/* One frame of a throw in from the outfield after a couple of steps: the ball leaves the hand at its moment. */
void Fielder_UpdateOutfieldThrow(void) {
    extern void Fielder_TurnToGoal(s32);
    f32 length;

    if (M2C_FIELD(gCurrentFielder, f32 *, 0x8C) >= 0.0f && M2C_FIELD(gCurrentFielder, f32 *, 0x8C) <= 11.0f) {
        s16 mirror = (M2C_FIELD(gCurrentFielder, s16 *, 0x44) & 0x20) ? 0xB4 : 0;
        M2C_FIELD(gCurrentFielder, s16 *, 0x36) = 0x168 - M2C_FIELD(gCurrentFielder, s16 *, 0x112);
        Fielder_SetHeadDir(M2C_FIELD(gField, u8 *, 0x31FC), M2C_FIELD(gCurrentFielder, u16 *, 0x36));
        if (M2C_FIELD(gCurrentFielder, s16 *, 0x112) == 0x5A || M2C_FIELD(gCurrentFielder, s16 *, 0x112) == 0x10E) {
            M2C_FIELD(gCurrentFielder, s16 *, 0x30) = Math_WrapWholeDegrees(mirror + (M2C_FIELD(gField, s16 *, 0xAE) - M2C_FIELD(gCurrentFielder, s16 *, 0x112)));
        } else if ((M2C_FIELD(gCurrentFielder, s16 *, 0x112) == -0x43 || M2C_FIELD(gCurrentFielder, s16 *, 0x112) == -0x5A) && (M2C_FIELD(gCurrentFielder, s16 *, 0x44) & 0x20)) {
            M2C_FIELD(gCurrentFielder, s16 *, 0x30) = Math_WrapWholeDegrees(M2C_FIELD(gField, s16 *, 0xAE) + M2C_FIELD(gCurrentFielder, s16 *, 0x112));
        } else {
            M2C_FIELD(gCurrentFielder, s16 *, 0x30) = Math_WrapWholeDegrees(M2C_FIELD(gField, s16 *, 0xAE) - M2C_FIELD(gCurrentFielder, s16 *, 0x112));
        }
        Fielder_TurnToGoal(9);
    }
    switch (M2C_FIELD(gCurrentFielder, s16 *, 0x112)) {
    case -0x43:
        length = 37.0f;
        break;
    case -0x5A:
        length = 51.0f;
        break;
    case 0x5A:
        length = 28.0f;
        break;
    default:
        length = 28.0f;
        break;
    }
    if (M2C_FIELD(gCurrentFielder, f32 *, 0x8C) >= length - 1.0f) {
        Ball_ThrowToBase(M2C_FIELD(gField, u8 *, 0x25));
        Fielder_LetBallGo();
        Fielder_SetStep(2);
    }
}

/* One frame of a throw after having faked one: the ball leaves the hand at its moment. */
void Fielder_UpdateThrowAfterFake(void) {
    if (M2C_FIELD(gCurrentFielder, f32 *, 0x8C) >= 14.0f) {
        Ball_ThrowToBase(M2C_FIELD(gField, u8 *, 0x25));
        Fielder_LetBallGo();
        Fielder_SetStep(2);
    }
}

/* One frame of a throw on the run after having faked one: the ball leaves the hand at its moment. */
void Fielder_UpdateRunningThrowAfterFake(void) {
    M2C_FIELD(gCurrentFielder, f32 *, 0x24) *= 0.99f;
    M2C_FIELD(gCurrentFielder, f32 *, 0x28) *= 0.99f;
    Fielder_Move(M2C_FIELD(gField, u8 *, 0x31FC));
    if (M2C_FIELD(gCurrentFielder, f32 *, 0x8C) >= 12.0f) {
        Ball_ThrowToBase(M2C_FIELD(gField, u8 *, 0x25));
        M2C_FIELD(gMatch, u8 *, 0x60) = 0;
        M2C_FIELD(gField, u8 *, 0x3201) = 0;
        Sound_PlayEffect(Engine_GetSound(), 0x2008);
        Input_StartRumble(0xC8, 1, 1, (M2C_FIELD(gMatch, u8 *, 3) ^ M2C_FIELD(gMatch, u8 *, 2)) ^ 1);
        Fielder_SetStep(2);
    }
}

/* One frame of the catcher's throw to a base behind his back: the ball leaves the hand at its moment. */
void Fielder_UpdateCatcherBackThrow(void) {
    extern void Fielder_TurnToGoal(s32);
    if (M2C_FIELD(gCurrentFielder, f32 *, 0x8C) >= 0.0f && M2C_FIELD(gCurrentFielder, f32 *, 0x8C) <= 2.0f) {
        M2C_FIELD(gCurrentFielder, s16 *, 0x36) = 0xB4;
        Fielder_SetHeadDir(M2C_FIELD(gField, u8 *, 0x31FC), M2C_FIELD(gCurrentFielder, u16 *, 0x36));
        M2C_FIELD(gCurrentFielder, s16 *, 0x30) = Math_WrapWholeDegrees(M2C_FIELD(gField, s16 *, 0xAE) - 0xB4);
        Fielder_TurnToGoal(10);
    }
    if (M2C_FIELD(gCurrentFielder, f32 *, 0x8C) >= 39.0f) {
        Ball_ThrowToBase(M2C_FIELD(gField, u8 *, 0x25));
        M2C_FIELD(gMatch, u8 *, 0x60) = 0;
        M2C_FIELD(gField, u8 *, 0x3201) = 0;
        Sound_PlayEffect(Engine_GetSound(), 0x2008);
        Input_StartRumble(200, 1, 1, (M2C_FIELD(gMatch, u8 *, 0x3) ^ M2C_FIELD(gMatch, u8 *, 0x2)) ^ 1);
        Fielder_SetStep(2);
    }
}
/* One frame of the throw of the second baseman or shortstop to second to start a double play: the ball leaves the
   hand at its moment. */
void Fielder_UpdateFeedToSecond(void) {
    extern void Fielder_TurnToGoal(s32);
    f32 length;

    if (M2C_FIELD(gCurrentFielder, f32 *, 0x8C) >= 1.0f && M2C_FIELD(gCurrentFielder, f32 *, 0x8C) <= 20.0f) {
        s16 mirror = (M2C_FIELD(gCurrentFielder, s16 *, 0x44) & 0x20) ? 0xB4 : 0;
        M2C_FIELD(gCurrentFielder, s16 *, 0x36) = 0x168 - M2C_FIELD(gCurrentFielder, s16 *, 0x112);
        Fielder_SetHeadDir(M2C_FIELD(gField, u8 *, 0x31FC), M2C_FIELD(gCurrentFielder, u16 *, 0x36));
        M2C_FIELD(gCurrentFielder, s16 *, 0x30) = Math_WrapWholeDegrees(mirror + (M2C_FIELD(gField, s16 *, 0xAE) - M2C_FIELD(gCurrentFielder, s16 *, 0x112)));
        Fielder_TurnToGoal(16);
    }
    if (M2C_FIELD(gCurrentFielder, s16 *, 0x112) == 0x5A) {
        length = 33.0f;
    } else {
        length = 36.0f;
    }
    if (M2C_FIELD(gCurrentFielder, f32 *, 0x8C) >= length - 1.0f) {
        Ball_ThrowToBase(M2C_FIELD(gField, u8 *, 0x25));
        Fielder_LetBallGo();
        Fielder_SetStep(2);
    }
}
/* One frame of the throw of a gold glover while a runner slides hard at him: the ball leaves the hand at its
   moment. */
void Fielder_UpdateGoldGloveTakeoutThrow(void) {
    if (M2C_FIELD(gCurrentFielder, f32 *, 0x8C) < 33.0f) {
        Fielder_Move(M2C_FIELD(gField, u8 *, 0x31FC));
        M2C_FIELD(gCurrentFielder, f32 *, 0x24) *= 0.98f;
        M2C_FIELD(gCurrentFielder, f32 *, 0x28) *= 0.98f;
    }
    if (M2C_FIELD(gCurrentFielder, f32 *, 0x8C) >= 37.0f) {
        u16 angle;
        f32 speed;
        f32 length;
        f32 x;
        f32 z;

        angle = Math_GetDirTo(M2C_FIELD(gCurrentFielder, f32 *, 0x18), M2C_FIELD(gCurrentFielder, f32 *, 0x1C), 19.4f, -19.4f);
        speed = Math_GetDistance(M2C_FIELD(gCurrentFielder, f32 *, 0x24), M2C_FIELD(gCurrentFielder, f32 *, 0x28), 0.0f, 0.0f);
        Math_GetDirVector(angle, &x, &z);
        x *= speed;
        z *= speed;
        M2C_FIELD(gCurrentFielder, f32 *, 0x24) += x;
        M2C_FIELD(gCurrentFielder, f32 *, 0x28) += z;
        length = Math_GetDistance(M2C_FIELD(gCurrentFielder, f32 *, 0x24), M2C_FIELD(gCurrentFielder, f32 *, 0x28), 0.0f, 0.0f);
        if (0.0f != length) {
            M2C_FIELD(gCurrentFielder, f32 *, 0x24) = speed * (M2C_FIELD(gCurrentFielder, f32 *, 0x24) / length);
            M2C_FIELD(gCurrentFielder, f32 *, 0x28) = speed * (M2C_FIELD(gCurrentFielder, f32 *, 0x24) / length);
        }
        if (M2C_FIELD(gCurrentFielder, f32 *, 0x28) < 0.0f) {
            M2C_FIELD(gCurrentFielder, f32 *, 0x28) *= 0.5f;
        }
        Ball_ThrowToBase(M2C_FIELD(gField, u8 *, 0x25));
        Fielder_LetBallGo();
        Fielder_SetStep(2);
    }
}
/* One frame of the throw of a man at second while a runner slides hard at him: the ball leaves the hand at its
   moment. */
void Fielder_UpdateTakeoutThrow(void) {
    extern void Fielder_TurnToGoal(s32);

    M2C_FIELD(gCurrentFielder, f32 *, 0x24) *= 0.96f;
    M2C_FIELD(gCurrentFielder, f32 *, 0x28) *= 0.96f;
    Fielder_Move(M2C_FIELD(gField, u8 *, 0x31FC));
    if (M2C_FIELD(gCurrentFielder, f32 *, 0x8C) > 0.0f) {
        M2C_FIELD(gCurrentFielder, s16 *, 0x36) = 0x168;
        Fielder_SetHeadDir(M2C_FIELD(gField, u8 *, 0x31FC), M2C_FIELD(gCurrentFielder, u16 *, 0x36));
        M2C_FIELD(gCurrentFielder, s16 *, 0x30) = Math_WrapWholeDegrees(M2C_FIELD(gField, s16 *, 0xAE));
        Fielder_TurnToGoal(10);
    }
    if (M2C_FIELD(gCurrentFielder, f32 *, 0x8C) >= 26.0f) {
        Ball_ThrowToBase(M2C_FIELD(gField, u8 *, 0x25));
        Fielder_LetBallGo();
        Fielder_SetStep(2);
    }
}

/* One frame of a throw made in the air, before coming down from a jump: the ball leaves the hand at its moment. */
void Fielder_UpdateMidairThrow(void) {
    f32 limit = 20.0f;
    if (M2C_FIELD(gCurrentFielder, f32 *, 0x8C) >= limit - 1.0f) {
        Ball_ThrowToBase(M2C_FIELD(gField, u8 *, 0x25));
        Fielder_LetBallGo();
        Fielder_SetStep(2);
    }
}

/* One frame of a throw of 10 to 25 metres after catching a ball at full stretch: the ball leaves the hand at its
   moment. */
void Fielder_UpdateThrowAfterLunge(void) {
    if (M2C_FIELD(gCurrentFielder, f32 *, 0x8C) >= 26.0f) {
        Ball_ThrowToBase(M2C_FIELD(gField, u8 *, 0x25));
        Fielder_LetBallGo();
        Fielder_SetStep(2);
    }
}
/* One frame of the slide to the base with the ball: tags runners on the way and gets up at its end. */
void Fielder_UpdateBaseSlide(void) {
    void Fielder_MoveThroughWalls(s32 arg0);
    extern int Fielder_PlayGetUpFromBaseSlide();
    u8 *g;
    Fielder_TagRunnersMidMotion();
    if (*(u16 *)((u8 *)gCurrentFielder + 0xA4) < 0x50) {
        (*(u16 *)((u8 *)gCurrentFielder + 0xA4))++;
        if (*(u16 *)((u8 *)gCurrentFielder + 0xA4) == 0x2E) {
            Fielder_PlayGetUpFromBaseSlide(((u8 *)gField)[0x31FC]);
        }
    }
    Fielder_SlideAtThrowTarget();
    Fielder_UpdateBaseContact();
    Fielder_MoveThroughWalls(((u8 *)gField)[0x31FC]);
    g = (u8 *)gField;
    if ((s8)g[0x3205] != 0) {
        if ((s8)((u8 *)gCurrentFielder)[0x43] > 0) {
            ((u8 *)gMatch)[0x60] = 0;
            Fielder_SetState(8, 2);
        }
    } else {
        if (Math_GetDistance(*(f32 *)(g + g[0x31FC] * 0x150 + 0x2C8), *(f32 *)(g + g[0x31FC] * 0x150 + 0x2CC),
                        *(f32 *)(*(u8 **)(g + 0x13C) + 0x18), *(f32 *)(*(u8 **)(g + 0x13C) + 0x1C)) < 1.0f) {
            *(s8 *)((u8 *)gField + 0x3205) = -1;
            ((u8 *)gMatch)[0x60] = 0;
            Fielder_SetState(8, 2);
        }
    }
    if ((s8)((u8 *)gField)[0x3205] == -1) {
        Fielder_SetState(8, 2);
    }
}
/* One frame of a throw to first on the run with the base at his side: the ball leaves the hand at its moment. */
void Fielder_UpdateSidewaysThrow(void) {
    extern void Fielder_TurnToGoal(s32);
    f32 length;
    f32 start;
    s32 turn;

    switch (M2C_FIELD(gCurrentFielder, u8 *, 0x137)) {
    case 0:
        length = 38.0f;
        turn = 0x10E;
        start = 7.0f;
        break;
    case 2:
        length = 20.0f;
        turn = 0x5A;
        start = 11.0f;
        break;
    case 3:
        length = 36.0f;
        turn = 0x10E;
        start = 4.0f;
        break;
    default:
        length = 39.0f;
        turn = 0x10E;
        start = 11.0f;
        break;
    }
    if (M2C_FIELD(gCurrentFielder, f32 *, 0x8C) > 0.0f && M2C_FIELD(gCurrentFielder, f32 *, 0x8C) > start) {
        s16 mirror = (M2C_FIELD(gCurrentFielder, s16 *, 0x44) & 0x20) ? 0xB4 : 0;
        M2C_FIELD(gCurrentFielder, s16 *, 0x36) = 0x168 - turn;
        Fielder_SetHeadDir(M2C_FIELD(gField, u8 *, 0x31FC), M2C_FIELD(gCurrentFielder, u16 *, 0x36));
        M2C_FIELD(gCurrentFielder, s16 *, 0x30) = Math_WrapWholeDegrees(mirror + (M2C_FIELD(gField, s16 *, 0xAE) - turn));
        Fielder_TurnToGoal(5);
    }
    if (M2C_FIELD(gCurrentFielder, f32 *, 0x8C) >= length - 1.0f) {
        Ball_ThrowToBase(M2C_FIELD(gField, u8 *, 0x25));
        Fielder_LetBallGo();
        Fielder_SetStep(2);
    }
}
/* One frame of a throw in the middle of a run: the ball leaves the hand at its moment. */
void Fielder_UpdateRunningThrow(void) {
    extern void Fielder_TurnToGoal(s32);
    f32 length;

    if (M2C_FIELD(gCurrentFielder, f32 *, 0x8C) >= 0.0f && M2C_FIELD(gCurrentFielder, f32 *, 0x8C) <= 11.0f) {
        s16 mirror = (M2C_FIELD(gCurrentFielder, s16 *, 0x44) & 0x20) ? 0xB4 : 0;
        M2C_FIELD(gCurrentFielder, s16 *, 0x36) = 0x168 - M2C_FIELD(gCurrentFielder, s16 *, 0x112);
        Fielder_SetHeadDir(M2C_FIELD(gField, u8 *, 0x31FC), M2C_FIELD(gCurrentFielder, u16 *, 0x36));
        if (M2C_FIELD(gCurrentFielder, s16 *, 0x112) == 0x5A || M2C_FIELD(gCurrentFielder, s16 *, 0x112) == 0x10E) {
            M2C_FIELD(gCurrentFielder, s16 *, 0x30) = Math_WrapWholeDegrees(mirror + (M2C_FIELD(gField, s16 *, 0xAE) - M2C_FIELD(gCurrentFielder, s16 *, 0x112)));
        } else if ((M2C_FIELD(gCurrentFielder, s16 *, 0x112) == -0x43 || M2C_FIELD(gCurrentFielder, s16 *, 0x112) == -0x5A) && (M2C_FIELD(gCurrentFielder, s16 *, 0x44) & 0x20)) {
            M2C_FIELD(gCurrentFielder, s16 *, 0x30) = Math_WrapWholeDegrees(mirror + M2C_FIELD(gField, s16 *, 0xAE) - 0x10E);
        } else {
            M2C_FIELD(gCurrentFielder, s16 *, 0x30) = Math_WrapWholeDegrees(M2C_FIELD(gField, s16 *, 0xAE) - M2C_FIELD(gCurrentFielder, s16 *, 0x112));
        }
        Fielder_TurnToGoal(9);
    }
    switch (M2C_FIELD(gCurrentFielder, s16 *, 0x112)) {
    case 0:
        switch (M2C_FIELD(gCurrentFielder, u8 *, 0x137)) {
        case 0:
            length = 28.0f;
            break;
        case 3:
            length = 14.0f;
            break;
        case 1:
            length = 35.0f;
            break;
        default:
            length = 14.0f;
            break;
        }
        break;
    case -0x43:
    case 0x10E:
    case -0x5A:
        switch (M2C_FIELD(gCurrentFielder, u8 *, 0x137)) {
        case 2:
            length = 14.0f;
            break;
        case 1:
            length = 51.0f;
            break;
        default:
            length = 34.0f;
            break;
        }
        break;
    case 0x5A:
        switch (M2C_FIELD(gCurrentFielder, u8 *, 0x137)) {
        case 2:
            length = 14.0f;
            break;
        case 1:
            length = 28.0f;
            break;
        default:
            length = 20.0f;
            break;
        }
        break;
    default:
        switch (M2C_FIELD(gCurrentFielder, u8 *, 0x137)) {
        case 2:
            length = 25.0f;
            break;
        default:
            length = 28.0f;
            break;
        }
        break;
    }
    if (M2C_FIELD(gCurrentFielder, f32 *, 0x8C) >= length - 1.0f) {
        Ball_ThrowToBase(M2C_FIELD(gField, u8 *, 0x25));
        Fielder_LetBallGo();
        Fielder_SetStep(2);
    }
}

/* The fielder ends his throw, or gets ready to take a throw back at his base. */
void Fielder_UpdateThrowEnd(void) {
    if (M2C_FIELD(gCurrentFielder, s8 *, 0x43) >= 0 &&
        Fielder_IsThrowReleased(M2C_FIELD(gField, u8 *, 0x31FC)) != 0 &&
        M2C_FIELD(gField, s8 *, 0x3205) == M2C_FIELD(gCurrentFielder, s8 *, 0x43)) {
        Fielder_StartReceiveThrow();
    } else {
        gThrowEndFuncs[M2C_FIELD(gCurrentFielder, u8 *, 0x136)]();
    }
}

/* The fielder who carried the ball stands. */
void Fielder_EndCarryBall(void) {
    if (Play_IsFielderMotionDone(M2C_FIELD(gField, u8 *, 0x31FC))) {
        Fielder_StandStill();
    }
}

/* The fielder ends a short toss and stands. */
void Fielder_EndShortToss(void) {
    if (Play_IsFielderMotionDone(M2C_FIELD(gField, u8 *, 0x31FC))) {
        Fielder_LeaveBaseAfterThrow();
        Fielder_UpdateBaseContact();
        Fielder_StandStill();
    }
}

/* The fielder ends a short throw and stands. */
void Fielder_EndShortThrow(void) {
    if (Play_IsFielderMotionDone(M2C_FIELD(gField, u8 *, 0x31FC))) {
        Fielder_LeaveBaseAfterThrow();
        Fielder_StandStill();
        Fielder_UpdateBaseContact();
    }
}

/* The fielder ends a throw of medium length and stands. */
void Fielder_EndMediumThrow(void) {
    if (Play_IsFielderMotionDone(M2C_FIELD(gField, u8 *, 0x31FC))) {
        Fielder_LeaveBaseAfterThrow();
        Fielder_StandStill();
        Fielder_UpdateBaseContact();
    }
}

/* The fielder ends a long throw and stands. */
void Fielder_EndLongThrow(void) {
    if (Play_IsFielderMotionDone(M2C_FIELD(gField, u8 *, 0x31FC))) {
        Fielder_LeaveBaseAfterThrow();
        Fielder_UpdateBaseContact();
        Fielder_StandStill();
    }
}

/* The fielder ends the longest throw and stands. */
void Fielder_EndDeepThrow(void) {
    if (Play_IsFielderMotionDone(M2C_FIELD(gField, u8 *, 0x31FC))) {
        Fielder_LeaveBaseAfterThrow();
        Fielder_UpdateBaseContact();
        Fielder_StandStill();
    }
}

/* The fielder ends the throw of the last ball to the stands and stands. */
void Fielder_EndStandsThrow(void) {
    if (Play_IsFielderMotionDone(M2C_FIELD(gField, u8 *, 0x31FC))) {
        Fielder_StandStill();
    }
}

/* The fielder ends the toss of the last ball to the first base coach and stands. */
void Fielder_EndCoachToss(void) {
    if (Play_IsFielderMotionDone(M2C_FIELD(gField, u8 *, 0x31FC))) {
        Fielder_LeaveBaseAfterThrow();
        Fielder_UpdateBaseContact();
        Fielder_StandStill();
    } else if (Math_GetDistance(M2C_FIELD(gField, f32 *, 0x3210), M2C_FIELD(gField, f32 *, 0x3214),
                           22.0f, -13.0f) <= 0.3f) {
        f32 v = 0.0f;
        M2C_FIELD(gField, f32 *, 0x321C) = v;
        M2C_FIELD(gField, f32 *, 0x3220) = v;
        M2C_FIELD(gField, f32 *, 0x3224) = v;
        Ball_Hide();
    }
}

/* The fielder ends a throw made before getting up from a dive and stands. */
void Fielder_EndGroundThrow(void) {
    if (Play_IsFielderMotionDone(M2C_FIELD(gField, u8 *, 0x31FC))) {
        Fielder_LeaveBaseAfterThrow();
        Fielder_UpdateBaseContact();
        Fielder_StandStill();
    }
}

/* The fielder ends a flip of the ball on the run and stands. */
void Fielder_EndRunningFlip(void) {
    Fielder_WatchBall();
    Fielder_Move(M2C_FIELD(gField, u8 *, 0x31FC));
    M2C_FIELD((u8 *)gField + M2C_FIELD(gField, u8 *, 0x31FC) * 0x150, f32 *, 0x2D4) *= 0.99f;
    M2C_FIELD((u8 *)gField + M2C_FIELD(gField, u8 *, 0x31FC) * 0x150, f32 *, 0x2D8) *= 0.99f;
    Fielder_UpdateSpeedLevel(M2C_FIELD(gField, u8 *, 0x31FC));
    if ((M2C_FIELD(gField, u16 *, 2) & 3) == 0) {
        Fielder_PlayRunLegsMotion(M2C_FIELD(gField, u8 *, 0x31FC));
    }
    if (Play_IsFielderMotionDone(M2C_FIELD(gField, u8 *, 0x31FC))) {
        M2C_FIELD(gCurrentFielder, u16 *, 0x30) = M2C_FIELD(gField, u16 *, 0xAE);
        Fielder_SetDir(M2C_FIELD(gField, u8 *, 0x31FC), M2C_FIELD(gCurrentFielder, u16 *, 0x30));
        M2C_FIELD(gCurrentFielder, u16 *, 0x36) = 0xB4;
        Fielder_SetHeadDir(M2C_FIELD(gField, u8 *, 0x31FC), M2C_FIELD(gCurrentFielder, u16 *, 0x36));
        Fielder_LeaveBaseAfterThrow();
        Fielder_UpdateBaseContact();
        Fielder_StandStill();
    }
}

/* The fielder ends the throw of a third baseman charging the ball and stands. */
void Fielder_EndChargingThrow(void) {
    if (Play_IsFielderMotionDone(M2C_FIELD(gField, u8 *, 0x31FC))) {
        Fielder_StandStill();
        Fielder_UpdateBaseContact();
    }
}

extern void Fielder_SetHeadDir(u8, u16);
extern s32 Fielder_TagRunnersMidMotion(void);
/* The fielder ends a jump throw to the side of his throwing hand, or behind him and stands. */
void Fielder_EndJumpThrowArmSide(void) {
    if (Play_IsFielderMotionDone(M2C_FIELD(gField, u8 *, 0x31FC))) {
        M2C_FIELD(gCurrentFielder, u16 *, 0x30) = M2C_FIELD(gField, u16 *, 0xAE);
        Fielder_SetDir(M2C_FIELD(gField, u8 *, 0x31FC), M2C_FIELD(gCurrentFielder, u16 *, 0x30));
        M2C_FIELD(gCurrentFielder, u16 *, 0x36) = 0xB4;
        Fielder_SetHeadDir(M2C_FIELD(gField, u8 *, 0x31FC), M2C_FIELD(gCurrentFielder, u16 *, 0x36));
        Fielder_LeaveBaseAfterThrow();
        Fielder_StandStill();
        Fielder_UpdateBaseContact();
    }
}

/* The fielder ends a jump throw to the side of his glove and stands. */
void Fielder_EndJumpThrowGloveSide(void) {
    if (Play_IsFielderMotionDone(M2C_FIELD(gField, u8 *, 0x31FC))) {
        M2C_FIELD(gCurrentFielder, u16 *, 0x30) = M2C_FIELD(gField, u16 *, 0xAE);
        Fielder_SetDir(M2C_FIELD(gField, u8 *, 0x31FC), M2C_FIELD(gCurrentFielder, u16 *, 0x30));
        M2C_FIELD(gCurrentFielder, u16 *, 0x36) = 0xB4;
        Fielder_SetHeadDir(M2C_FIELD(gField, u8 *, 0x31FC), M2C_FIELD(gCurrentFielder, u16 *, 0x36));
        Fielder_LeaveBaseAfterThrow();
        Fielder_StandStill();
        Fielder_UpdateBaseContact();
    }
}

/* The fielder ends the throw from second over a runner who arrives there and stands. */
void Fielder_EndThrowOverRunner(void) {
    if (Play_IsFielderMotionDone(M2C_FIELD(gField, u8 *, 0x31FC))) {
        Fielder_LeaveBaseAfterThrow();
        Fielder_StandStill();
        Fielder_UpdateBaseContact();
    }
}

/* The fielder ends a throw to first after turning round on the run and stands. */
void Fielder_EndSpinThrow(void) {
    if (Play_IsFielderMotionDone(M2C_FIELD(gField, u8 *, 0x31FC))) {
        M2C_FIELD(gCurrentFielder, u16 *, 0x30) = M2C_FIELD(gField, u16 *, 0xAE);
        Fielder_SetDir(M2C_FIELD(gField, u8 *, 0x31FC), M2C_FIELD(gCurrentFielder, u16 *, 0x30));
        M2C_FIELD(gCurrentFielder, u16 *, 0x36) = 0xB4;
        Fielder_SetHeadDir(M2C_FIELD(gField, u8 *, 0x31FC), M2C_FIELD(gCurrentFielder, u16 *, 0x36));
        Fielder_LeaveBaseAfterThrow();
        Fielder_StandStill();
        Fielder_UpdateBaseContact();
    }
}

extern int Fielder_IsInDoublePlayThrowEnd(u8);
/* The fielder ends the throw to first that completes the double play and stands. */
void Fielder_EndDoublePlayThrow(void) {
    Fielder_Move(M2C_FIELD(gField, u8 *, 0x31FC));
    if (Fielder_IsInDoublePlayThrowEnd(M2C_FIELD(gField, u8 *, 0x31FC)) != 0) {
        M2C_FIELD(gCurrentFielder, f32 *, 0x24) *= 0.9f;
        M2C_FIELD(gCurrentFielder, f32 *, 0x28) *= 0.9f;
    } else {
        M2C_FIELD(gCurrentFielder, f32 *, 0x24) *= 0.98f;
        M2C_FIELD(gCurrentFielder, f32 *, 0x28) *= 0.98f;
    }
    if (Play_IsFielderMotionDone(M2C_FIELD(gField, u8 *, 0x31FC)) != 0 &&
        Fielder_IsInDoublePlayThrowEnd(M2C_FIELD(gField, u8 *, 0x31FC)) != 0) {
        Fielder_UpdateBaseContact();
        Fielder_StandStill();
    }
}

/* The fielder ends a toss from the ground to the side of his throwing hand and stands. */
void Fielder_EndGroundTossArmSide(void) {
    if (Play_IsFielderMotionDone(M2C_FIELD(gField, u8 *, 0x31FC))) {
        Fielder_StandStill();
    }
}

/* The fielder ends a toss from the ground to the side of his glove and stands. */
void Fielder_EndGroundTossGloveSide(void) {
    if (Play_IsFielderMotionDone(M2C_FIELD(gField, u8 *, 0x31FC))) {
        Fielder_StandStill();
    }
}

/* The fielder ends the throw to first of a ball picked up with the bare hand and stands. */
void Fielder_EndBarehandThrow(void) {
    if (Play_IsFielderMotionDone(M2C_FIELD(gField, u8 *, 0x31FC))) {
        M2C_FIELD(gCurrentFielder, u16 *, 0x30) = M2C_FIELD(gField, u16 *, 0xAE);
        Fielder_SetDir(M2C_FIELD(gField, u8 *, 0x31FC), M2C_FIELD(gCurrentFielder, u16 *, 0x30));
        M2C_FIELD(gCurrentFielder, u16 *, 0x36) = 0xB4;
        Fielder_SetHeadDir(M2C_FIELD(gField, u8 *, 0x31FC), M2C_FIELD(gCurrentFielder, u16 *, 0x36));
        Fielder_LeaveBaseAfterThrow();
        Fielder_StandStill();
        Fielder_UpdateBaseContact();
    }
}

/* The fielder ends the powerful throw of an outfielder to third or home and stands. */
void Fielder_EndPowerThrow(void) {
    if (Play_IsFielderMotionDone(M2C_FIELD(gField, u8 *, 0x31FC))) {
        Fielder_LeaveBaseAfterThrow();
        Fielder_StandStill();
        Fielder_UpdateBaseContact();
    }
}

/* The fielder ends the easy throw of an outfielder when the inning is over and stands. */
void Fielder_EndCasualThrow(void) {
    if (Play_IsFielderMotionDone(M2C_FIELD(gField, u8 *, 0x31FC))) {
        Fielder_LeaveBaseAfterThrow();
        Fielder_StandStill();
        Fielder_UpdateBaseContact();
    }
}

/* The fielder ends a throw made turning the body without moving the feet and stands. */
void Fielder_EndTurningThrow(void) {
    if (Play_IsFielderMotionDone(M2C_FIELD(gField, u8 *, 0x31FC))) {
        M2C_FIELD(gCurrentFielder, u16 *, 0x30) = M2C_FIELD(gField, u16 *, 0xAE);
        Fielder_SetDir(M2C_FIELD(gField, u8 *, 0x31FC), M2C_FIELD(gCurrentFielder, u16 *, 0x30));
        M2C_FIELD(gCurrentFielder, u16 *, 0x36) = 0xB4;
        Fielder_SetHeadDir(M2C_FIELD(gField, u8 *, 0x31FC), M2C_FIELD(gCurrentFielder, u16 *, 0x36));
        Fielder_LeaveBaseAfterThrow();
        Fielder_StandStill();
        Fielder_UpdateBaseContact();
    }
}

/* The fielder ends a long throw to first started at once, without setting his feet and stands. */
void Fielder_EndLongQuickThrow(void) {
    if (Play_IsFielderMotionDone(M2C_FIELD(gField, u8 *, 0x31FC))) {
        Fielder_LeaveBaseAfterThrow();
        Fielder_StandStill();
        Fielder_UpdateBaseContact();
    }
}

/* The fielder ends a throw to first started at once, without setting his feet and stands. */
void Fielder_EndQuickThrow(void) {
    if (Play_IsFielderMotionDone(M2C_FIELD(gField, u8 *, 0x31FC))) {
        Fielder_LeaveBaseAfterThrow();
        Fielder_StandStill();
        Fielder_UpdateBaseContact();
    }
}

void fn_1_36FC60(void) {
    if (Play_IsFielderMotionDone(M2C_FIELD(gField, u8 *, 0x31FC))) {
        Fielder_LeaveBaseAfterThrow();
        Fielder_UpdateBaseContact();
        Fielder_StandStill();
    }
}

/* The fielder ends a throw in from the outfield after a couple of steps and stands. */
void Fielder_EndOutfieldThrow(void) {
    if (Play_IsFielderMotionDone(M2C_FIELD(gField, u8 *, 0x31FC))) {
        Fielder_LeaveBaseAfterThrow();
        Fielder_StandStill();
        Fielder_UpdateBaseContact();
    }
}

/* The fielder ends a throw after having faked one and stands. */
void Fielder_EndThrowAfterFake(void) {
    if (Play_IsFielderMotionDone(M2C_FIELD(gField, u8 *, 0x31FC))) {
        Fielder_LeaveBaseAfterThrow();
        Fielder_StandStill();
        Fielder_UpdateBaseContact();
    }
}

/* The fielder ends a throw on the run after having faked one and stands. */
void Fielder_EndRunningThrowAfterFake(void) {
    if (Play_IsFielderMotionDone(M2C_FIELD(gField, u8 *, 0x31FC))) {
        Fielder_StandStill();
        Fielder_UpdateBaseContact();
    }
}

/* The fielder ends the catcher's throw to a base behind his back and stands. */
void Fielder_EndCatcherBackThrow(void) {
    if (Play_IsFielderMotionDone(M2C_FIELD(gField, u8 *, 0x31FC))) {
        M2C_FIELD(gCurrentFielder, u16 *, 0x30) = M2C_FIELD(gField, u16 *, 0xAE);
        Fielder_SetDir(M2C_FIELD(gField, u8 *, 0x31FC), M2C_FIELD(gCurrentFielder, u16 *, 0x30));
        M2C_FIELD(gCurrentFielder, u16 *, 0x36) = 0xB4;
        Fielder_SetHeadDir(M2C_FIELD(gField, u8 *, 0x31FC), M2C_FIELD(gCurrentFielder, u16 *, 0x36));
        Fielder_LeaveBaseAfterThrow();
        Fielder_StandStill();
        Fielder_UpdateBaseContact();
    }
}

/* The fielder ends the throw of the second baseman or shortstop to second to start a double play and stands. */
void Fielder_EndFeedToSecond(void) {
    if (Play_IsFielderMotionDone(M2C_FIELD(gField, u8 *, 0x31FC))) {
        Fielder_LeaveBaseAfterThrow();
        Fielder_StandStill();
        Fielder_UpdateBaseContact();
    }
}

/* The fielder ends the throw of a gold glover while a runner slides hard at him and stands. */
void Fielder_EndGoldGloveTakeoutThrow(void) {
    Fielder_Move(M2C_FIELD(gField, u8 *, 0x31FC));
    M2C_FIELD(gCurrentFielder, f32 *, 0x24) *= 0.9f;
    M2C_FIELD(gCurrentFielder, f32 *, 0x28) *= 0.9f;
    if (Play_IsFielderMotionDone(M2C_FIELD(gField, u8 *, 0x31FC))) {
        Fielder_UpdateBaseContact();
        Fielder_StandStill();
    }
}

/* The fielder ends the throw of a man at second while a runner slides hard at him and stands. */
void Fielder_EndTakeoutThrow(void) {
    if (Play_IsFielderMotionDone(M2C_FIELD(gField, u8 *, 0x31FC))) {
        Fielder_LeaveBaseAfterThrow();
        Fielder_StandStill();
        Fielder_UpdateBaseContact();
    }
}

/* The fielder ends a throw made in the air, before coming down from a jump and stands. */
void Fielder_EndMidairThrow(void) {
    if (Play_IsFielderMotionDone(M2C_FIELD(gField, u8 *, 0x31FC))) {
        Fielder_LeaveBaseAfterThrow();
        Fielder_StandStill();
        Fielder_UpdateBaseContact();
    }
}

/* The fielder ends a throw of 10 to 25 metres after catching a ball at full stretch and stands. */
void Fielder_EndThrowAfterLunge(void) {
    if (Play_IsFielderMotionDone(M2C_FIELD(gField, u8 *, 0x31FC))) {
        Fielder_LeaveBaseAfterThrow();
        Fielder_StandStill();
        Fielder_UpdateBaseContact();
    }
}

#pragma dont_inline on
/* The fielder who slid to the base gets up and stands with the ball. */
void Fielder_EndBaseSlide(void) {
    Fielder_TagRunnersMidMotion();
    if (M2C_FIELD(gCurrentFielder, u16 *, 0xA4) < 0x50) {
        M2C_FIELD(gCurrentFielder, u16 *, 0xA4) += 1;
        if (M2C_FIELD(gCurrentFielder, u16 *, 0xA4) == 0x2E) {
            Fielder_PlayGetUpFromBaseSlide(M2C_FIELD(gField, u8 *, 0x31FC));
        }
    } else {
        Fielder_StandWithBall();
    }
}
#pragma dont_inline reset
/* The fielder ends a throw to first on the run with the base at his side and stands. */
void Fielder_EndSidewaysThrow(void) {
    if (Play_IsFielderMotionDone(M2C_FIELD(gField, u8 *, 0x31FC))) {
        Fielder_LeaveBaseAfterThrow();
        Fielder_StandStill();
        Fielder_UpdateBaseContact();
    }
}

/* The fielder ends a throw in the middle of a run and stands. */
void Fielder_EndRunningThrow(void) {
    if (Play_IsFielderMotionDone(M2C_FIELD(gField, u8 *, 0x31FC))) {
        Fielder_TurnAfterThrowMotion(M2C_FIELD(gField, u8 *, 0x31FC));
        Fielder_LeaveBaseAfterThrow();
        Fielder_StandStill();
        Fielder_UpdateBaseContact();
    }
}

const f32 lbl_1_rodata_2777C[3] = { 0.99f, 0.99f, 0.0f };
void (*gThrowMotionFuncs[37])(void) = {
    (void (*)(void))Fielder_UpdateCarryBall, (void (*)(void))Fielder_UpdateShortToss,
    (void (*)(void))Fielder_UpdateShortThrow, (void (*)(void))Fielder_UpdateMediumThrow,
    (void (*)(void))Fielder_UpdateLongThrow, (void (*)(void))Fielder_UpdateDeepThrow,
    (void (*)(void))Fielder_UpdateStandsThrow, (void (*)(void))Fielder_UpdateCoachToss,
    (void (*)(void))Fielder_UpdateGroundThrow, (void (*)(void))Fielder_UpdateRunningFlip,
    (void (*)(void))Fielder_UpdateChargingThrow, (void (*)(void))Fielder_UpdateJumpThrowArmSide,
    (void (*)(void))Fielder_UpdateJumpThrowGloveSide, (void (*)(void))Fielder_UpdateThrowOverRunner,
    (void (*)(void))Fielder_UpdateSpinThrow, (void (*)(void))Fielder_UpdateDoublePlayThrow,
    (void (*)(void))Fielder_UpdateGroundTossArmSide, (void (*)(void))Fielder_UpdateGroundTossGloveSide,
    (void (*)(void))Fielder_UpdateBarehandThrow, (void (*)(void))Fielder_UpdatePowerThrow,
    (void (*)(void))Fielder_UpdateCasualThrow, (void (*)(void))Fielder_UpdateTurningThrow,
    (void (*)(void))Fielder_UpdateLongQuickThrow, (void (*)(void))Fielder_UpdateQuickThrow,
    (void (*)(void))fn_1_36E128, (void (*)(void))Fielder_UpdateOutfieldThrow,
    (void (*)(void))Fielder_UpdateThrowAfterFake, (void (*)(void))Fielder_UpdateRunningThrowAfterFake,
    (void (*)(void))Fielder_UpdateCatcherBackThrow, (void (*)(void))Fielder_UpdateFeedToSecond,
    (void (*)(void))Fielder_UpdateGoldGloveTakeoutThrow, (void (*)(void))Fielder_UpdateTakeoutThrow,
    (void (*)(void))Fielder_UpdateMidairThrow, (void (*)(void))Fielder_UpdateThrowAfterLunge,
    (void (*)(void))Fielder_UpdateBaseSlide, (void (*)(void))Fielder_UpdateSidewaysThrow,
    (void (*)(void))Fielder_UpdateRunningThrow
};
s16 lbl_1_data_127490 = 45;
void (*gThrowEndFuncs[37])(void) = {
    (void (*)(void))Fielder_EndCarryBall, (void (*)(void))Fielder_EndShortToss,
    (void (*)(void))Fielder_EndShortThrow, (void (*)(void))Fielder_EndMediumThrow,
    (void (*)(void))Fielder_EndLongThrow, (void (*)(void))Fielder_EndDeepThrow,
    (void (*)(void))Fielder_EndStandsThrow, (void (*)(void))Fielder_EndCoachToss,
    (void (*)(void))Fielder_EndGroundThrow, (void (*)(void))Fielder_EndRunningFlip,
    (void (*)(void))Fielder_EndChargingThrow, (void (*)(void))Fielder_EndJumpThrowArmSide,
    (void (*)(void))Fielder_EndJumpThrowGloveSide, (void (*)(void))Fielder_EndThrowOverRunner,
    (void (*)(void))Fielder_EndSpinThrow, (void (*)(void))Fielder_EndDoublePlayThrow,
    (void (*)(void))Fielder_EndGroundTossArmSide, (void (*)(void))Fielder_EndGroundTossGloveSide,
    (void (*)(void))Fielder_EndBarehandThrow, (void (*)(void))Fielder_EndPowerThrow,
    (void (*)(void))Fielder_EndCasualThrow, (void (*)(void))Fielder_EndTurningThrow,
    (void (*)(void))Fielder_EndLongQuickThrow, (void (*)(void))Fielder_EndQuickThrow, (void (*)(void))fn_1_36FC60,
    (void (*)(void))Fielder_EndOutfieldThrow, (void (*)(void))Fielder_EndThrowAfterFake,
    (void (*)(void))Fielder_EndRunningThrowAfterFake, (void (*)(void))Fielder_EndCatcherBackThrow,
    (void (*)(void))Fielder_EndFeedToSecond, (void (*)(void))Fielder_EndGoldGloveTakeoutThrow,
    (void (*)(void))Fielder_EndTakeoutThrow, (void (*)(void))Fielder_EndMidairThrow,
    (void (*)(void))Fielder_EndThrowAfterLunge, (void (*)(void))Fielder_EndBaseSlide,
    (void (*)(void))Fielder_EndSidewaysThrow, (void (*)(void))Fielder_EndRunningThrow
};
