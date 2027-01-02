/* CpuField, CATCH and STEER. Code from 0x370068 to 0x377284 of ovl_main. */
#include "common.h"
#include "game/match/match_team.h"
#include "game/match/match_state.h"
#include "game/match/field/field_play.h"
#include "game/types.h"
#include "game/match/field/types.h"
#include "game/match/field/fielder.h"
#include "game/match/field/fielder_catch.h"
#include "game/match/field/fielder_with_ball.h"
#include "game/model/model.h"
#include "game/stadium/ballpark.h"
#include "game/system/mode_checks_and_memory.h"
#include "game/match/field/fielder_plan.h"
#include "game/match/injury_scene.h"
#include "game/match/play_camera.h"
#include "game/roster/player_card.h"
#include "game/stadium/collision_geometry.h"
#include "game/stadium/stadium_mesh.h"
#include "game/match/at_bat/at_bat_state.h"
extern __declspec(noinline) s32 CpuField_RollJump(void);
extern __declspec(noinline) s32 Ball_IsFoulPoint(f32, f32);
extern void Vec_NormalizeSelf(void *);
extern void *gStadiumMesh;

extern void *gField;

extern u8 Math_GetEighth(u16);

static inline s32 fn_1_368894_chk(s32 i) {
    return ((FieldPlay *)gField)->runner[i].flags & 0x8000;
}
extern u8 **lbl_1_bss_12068;
extern void CpuField_UpdateReady(void);
extern void CpuField_UpdateChase(void);
extern void CpuField_UpdateJustCaught(void);
extern void fn_1_374C6C(void);
extern void fn_1_374C70(void);
extern void CpuField_UpdateStandWithBall(void);
extern void CpuField_UpdateRunWithBall(void);
extern void fn_1_3770FC(void);
extern void fn_1_377100(void);
extern void CpuField_UpdateGoToBase(void);
extern void fn_1_377138(void);
extern void fn_1_37713C(void);
extern void fn_1_377140(void);
u16 fieldFrames372358 = 20;
static u16 fieldDelay372358 = 14;
static void (*lbl_1_data_12752C[])(void) = {
    CpuField_UpdateReady, CpuField_UpdateChase, CpuField_UpdateJustCaught, fn_1_374C6C,
    fn_1_374C70, CpuField_UpdateStandWithBall, CpuField_UpdateRunWithBall, fn_1_3770FC,
    fn_1_377100, CpuField_UpdateGoToBase, fn_1_377138, fn_1_37713C,
    fn_1_377140
};
static f32 lbl_1_data_127560 = 4.0f;
static f32 lbl_1_data_127564 = 7.0f;
static u16 lbl_1_data_127568 = 12;
static f32 lbl_1_data_12756C = 2.5f;
static f32 lbl_1_data_127570 = 1.0f;
static f32 lbl_1_data_127574 = 3.0f;
static f32 lbl_1_data_127578 = 25.0f;
static f32 lbl_1_data_12757C = 0.5f;
static f32 lbl_1_data_127580 = 4.0f;
static f32 lbl_1_data_127584 = 2.5f;
static s16 lbl_1_data_127588 = 4;
static s16 lbl_1_data_12758A = 8;
static f32 lbl_1_data_12758C = 1.0f;
static f32 lbl_1_data_127590 = 5.0f;
static f32 lbl_1_data_127594 = 4.0f;
static f32 lbl_1_data_127598 = 7.0f;
static u16 lbl_1_data_12759C = 12;
static f32 lbl_1_data_1275A0 = 2.5f;
static f32 lbl_1_data_1275A4 = 1.0f;
static f32 lbl_1_data_1275A8 = 3.0f;

extern void *gCurrentFielder;
extern s32 Math_GetDirTo(f32, f32, f32, f32);
extern f32 Math_GetDistance(f32, f32, f32, f32);
extern void *gMatch;
extern f32 gBasePositions[];
extern V2_36C4FC gRundownSpots[];
static inline s32 fn_1_368984_check(void) {
    u8 *p = gField;
    s32 i;
    for (i = 0; i < 4; i++) {
        if (((FieldPlay *)p)->runner[i].flags < 0) {
            return 0;
        }
    }
    return 1;
}
#pragma cplusplus on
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

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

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

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern u8 *gAtBat;

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma always_inline on
static inline void Set1364C_48(s16 v) {
    ((FieldFielder *)gCurrentFielder)->timer = v;
}
#pragma always_inline reset

#pragma opt_strength_reduction off
#pragma opt_unroll_loops on

#pragma opt_strength_reduction reset

s16 Bases_GetRunnerFlags(void);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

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
    return CatchMovingAt368D38((u8 *)&((FieldPlay *)gField)->fielder[player - 3].unk140);
}

static inline s32 CatchStateAt368D38(const void *state) {
    if (((FieldPlay *)state)->bounces == 0 ||
        (((FieldPlay *)state)->bounces == 1 &&
         ((FieldPlay *)state)->unk22 && !((FieldPlay *)state)->throwCount)) {
        return 1;
    }
    return 0;
}

static inline s32 CatchState368D38(void) {
    return CatchStateAt368D38(gField);
}

static inline s32 CatchVariant368D38(void) {
    if (((AtBatState *)gAtBat)->hitLift > 0.5f && CatchState368D38()) {
        return 1;
    }
    return 0;
}

static inline s32 CatchSpecial368D38(s32 player) {
    if (((FieldPlay *)gField)->fielder[player].state == 1 && (u8)(((FieldPlay *)gField)->fielder[player].step - 11) <= 2) {
        return 1;
    }
    return 0;
}

#pragma fp_contract off

#pragma fp_contract reset

#pragma dont_inline on

#pragma dont_inline reset

static inline void Set1364C_B0(f32 x, f32 y) {
    ((FieldFielder *)gCurrentFielder)->diveVx = x;
    ((FieldFielder *)gCurrentFielder)->diveVz = y;
}

#pragma dont_inline on

#pragma dont_inline reset

extern void Math_GetStickForDir(u16, void *, void *);

extern u8 gColorGreen[];
const u8 fieldLimits372358[1][8] = {
    {32, 19, 9, 5, 1, 1, 0, 0}
};
const u8 fieldLimitsLate372358[8] = {65, 45, 20, 11, 2, 2, 0, 0};
#define STEER_OR(a) \
    { \
        SteerBits tbl = {{2, 4, 8, 16, 32}}; \
        if (*(u16 *)((u8 *)gField + 2) % 2 == 0) { \
            u8 *q = (u8 *)gField + ((u8 *)gField)[0x31FC] * 0x150; \
            *(s16 *)(q + 0x3F8) = 0; \
            *(s16 *)(q + 0x3FA) = 0; \
            q = (u8 *)gField + ((u8 *)gField)[0x31FC] * 0x150; \
            *(u32 *)(q + 0x3FC) |= tbl.v[a]; \
        } \
    }
#define STEER_AIM(a) \
    { \
        u8 *q = (u8 *)gField + ((u8 *)gField)[0x31FC] * 0x150; \
        Math_GetStickForDir(Math_GetDirTo(*(f32 *)(q + 0x2C8), *(f32 *)(q + 0x2CC), ((SteerPt *)gBasePositions)[a].x, ((SteerPt *)gBasePositions)[a].y), q + 0x3F8, q + 0x3FA); \
    }
#define STEER_OR_V(a, v) \
    { \
        SteerBits tbl = {{2, 4, 8, 16, 32}}; \
        if ((v) % 2 == 0) { \
            u8 *q = (u8 *)gField + ((u8 *)gField)[0x31FC] * 0x150; \
            *(s16 *)(q + 0x3F8) = 0; \
            *(s16 *)(q + 0x3FA) = 0; \
            q = (u8 *)gField + ((u8 *)gField)[0x31FC] * 0x150; \
            *(u32 *)(q + 0x3FC) |= tbl.v[a]; \
        } \
    }
#define STEER_SEL(a) \
    if (Defense_GetBaseFielder(a)) { \
        STEER_OR(a); \
    } else { \
        STEER_AIM(a); \
    }
f32 fieldScale372358 = 0;
static f32 fieldTargetX372358 = 0;
static f32 fieldTargetZ372358 = 0;
static u8 fieldTargetActive372358 = 0;
static u8 fieldTargetSet372358 = 0;
static s8 fieldRunner375544 = 0; /* runner off his base, -1 when there is none */
s32 lbl_1_bss_13540; /* nothing reads it; the next file starts 8 bytes further on, so something small was here */
extern void Vec_Cross(void *, void *, void *);
extern u8 CpuField_RollDive(void);
extern s32 CpuField_ShouldDive(s32, f32);
extern void CpuField_SteerToBall(f32, f32);
extern void Math_SetVectorLength(f32, f32, f32, f32 *, f32 *);
extern u8 Fielder_IsBallNear(s32);
extern u8 Fielder_IsBallPassingClose(s32);
extern u8 Fielder_IsAtCatchPoint(s32);
extern u8 Fielder_FindBallPassFrame(u8, f32);
extern u8 Fielder_IsAtFlySpot(u8);
extern u8 Fielder_IsAtMeetingPoint(u8);
extern s16 Bases_GetFurthestStep(void);
extern u8 Fielder_IsAtBackPoint(u8);
extern u8 Fielder_FindLowBallFrame(u8, f32);

#define FIELD_STATE(type, off) M2C_FIELD(gField, type *, off)
#define FIELD_BALL(type, off) M2C_FIELD(gMatch, type *, off)
#define FIELD_CTRL(type, off) M2C_FIELD(gCurrentFielder, type *, off)
#define FIELD_INDEX FIELD_STATE(u8, 0x31FC)
#define FIELD_TIME FIELD_STATE(u16, 2)
#define FIELD_FLAGS FIELD_CTRL(u32, 0x14C)

extern void CpuField_ThrowOrRunToBase(u8);

#pragma dont_inline on

#pragma dont_inline reset

/* declarations for the block moved up for the split at CpuField_Reset: */

#pragma dont_inline on

#pragma dont_inline reset

static inline u8 fn_1_367188_chk(s32 v) {
    if ((u32)(v - 0x16D) <= 0x11 || (u32)(v - 0x1A5) <= 5) {
        return 1;
    }
    return 0;
}

#pragma opt_strength_reduction off

#pragma opt_strength_reduction reset

#pragma dont_inline on

#pragma dont_inline reset
#pragma fp_contract off

#pragma fp_contract reset

/* Clears the plans of the computer's fielders before a play. */
void CpuField_Reset(void) {
    s32 i;
    for (i = 0; i < 9; i++) {
        M2C_FIELD((u8 *)&((FieldPlay *)gField)->fielder[i - 3].unk140, u8 *, 0x3E8) = 0;
    }
    fieldTargetActive372358 = 0;
    fieldScale372358 = 1.0f;
    fieldTargetSet372358 = 0;
}

#pragma fp_contract off
typedef struct Player3700D8 { s16 stickX, stickZ; u8 pad04[0x14C]; } Player3700D8;
typedef struct Field3700D8 { u8 pad000[0x3F8]; Player3700D8 player[9]; } Field3700D8;

/* Plays one fielder for the computer: leaves his stick and buttons as a person would press them. */
void CpuField_Update(void) {

    fieldTargetX372358 = ((FieldPlay *)gField)->ballX + 6.0f * ((FieldPlay *)gField)->ballVx;
    fieldTargetZ372358 = ((FieldPlay *)gField)->ballZ + 6.0f * ((FieldPlay *)gField)->ballVz;
    if (((FieldPlay *)gField)->foul != 0 && ((FieldPlay *)gField)->bounces != 0 && fieldScale372358 && ((FieldPlay *)gField)->now == 0) {
        fieldScale372358 -= 0.015f;
    }
    ((FieldFielder *)gCurrentFielder)->buttons = 0;
    {
        Player3700D8 *q = (Player3700D8 *)&((FieldPlay *)gField)->fielder[((FieldPlay *)gField)->now].stickX;
        q->stickX = 0;
        q->stickZ = 0;
    }
    if (((FieldPlay *)gField)->state != 6) {
        if (((FieldPlay *)gField)->outOfField != 0) {
            return;
        }
        if (((MatchState *)gMatch)->walkOff != 0) {
            return;
        }
        if (((MatchState *)gMatch)->runLimit == 2) {
            return;
        }
    }
    if (((FieldFielder *)gCurrentFielder)->number < 7 || ((FieldPlay *)gField)->unk48 < 7) {
        if (((FieldPlay *)gField)->time < fieldLimits372358[0][((MatchState *)gMatch)->fieldLevel]) {
            return;
        }
    } else if (((FieldPlay *)gField)->time < fieldLimitsLate372358[((MatchState *)gMatch)->fieldLevel]) {
        return;
    }
    lbl_1_data_12752C[((FieldFielder *)gCurrentFielder)->state]();
}

/* Decides by luck whether the computer's fielder tries a dive, more often the better he fields. */
u8 CpuField_RollDive(void) {
    u8 n = ((MatchState *)gMatch)->fieldLevel;
    if (n < 1) {
        return 0;
    }
    if (n == 1 && Rand_Range(3)) {
        return 0;
    }
    if (((FieldPlay *)gField)->now == 0 && Rand_Range(3)) {
        return 0;
    }
    if (Traits_HasAggressiveFielding(((FieldFielder *)gCurrentFielder)->action)) {
        if (Rand_Range(1)) {
            return 1;
        }
    } else if (Rand_Range(3)) {
        return 0;
    }
    n = ((FieldFielder *)gCurrentFielder)->fielding;
    if (n >= 14) {
        return Rand_Get() & 7;
    }
    if (n >= 12) {
        return Rand_Get() & 3;
    }
    if (n >= 10) {
        return Rand_Get() & 1;
    }
    return !(Rand_Get() & 3);
}

#pragma fp_contract reset
/* Decides by luck whether the computer jumps for a ball that passes over an infielder. */
s32 CpuField_RollJump(void) {
    switch (((MatchState *)gMatch)->fieldLevel) {
    case 0:
        return 0;
    case 1:
        if (Rand_Range(4)) {
            return 0;
        }
        break;
    case 2:
        if (Rand_Range(3)) {
            return 0;
        }
        break;
    case 3:
        if (Rand_Range(2)) {
            return 0;
        }
        break;
    case 4:
        if (Rand_Range(1)) {
            return 0;
        }
        break;
    }
    return 1;
}
#pragma always_inline on
/* used by CpuField_GoForBall; a plain static function here leaves its 0.3 at this place of the constant pool */
static s32 fieldChance372358(void) {
    const s32 chance = 90;
    const f32 height = 0.3f;
    const s16 frames = 150;
    if (M2C_FIELD(((u8 *)gField + ((FieldPlay *)gField)->now * 0x150), u8 *, 0x3E9)) return 0;
    if (((MatchState *)gMatch)->secondFallFrame - ((MatchState *)gMatch)->fallFrame > frames) return 0;
    if (((FieldPlay *)gField)->speed < height) return 0;
    switch (((MatchState *)gMatch)->fieldLevel) {
    case 0:
        if (!Rand_Range(chance)) return 1;
        break;
    case 1:
        break;
    }
    return 0;
}
#pragma always_inline reset

/* every second frame: stick to the middle and the button of that base */
static inline void SteerButton370428(u8 base) {
    u32 button[5] = {2, 4, 8, 16, 32};
    if (FIELD_TIME % 2 == 0) {
        u8 *q = (u8 *)gField + FIELD_INDEX * 0x150;
        M2C_FIELD(q, s16 *, 0x3F8) = 0;
        M2C_FIELD(q, s16 *, 0x3FA) = 0;
        ((FieldPlay *)gField)->fielder[((FieldPlay *)gField)->now].buttons |= button[base];
    }
}

static inline void SteerStick370428(u8 base) {
    f32 z = ((SteerPt *)gBasePositions)[base].y;
    f32 x = ((SteerPt *)gBasePositions)[base].x;
    u8 *q = (u8 *)gField + ((FieldPlay *)gField)->now * 0x150;
    Math_GetStickForDir(Math_GetDirTo(M2C_FIELD(q, f32 *, 0x2C8), M2C_FIELD(q, f32 *, 0x2CC),
                            x, z),
                q + 0x3F8, q + 0x3FA);
}

/* the runner of that base is told what to do with the button when 359108 allows it, else with the stick */
#define STEER370428(base) \
    if (Defense_GetBaseFielder(base)) { \
        SteerButton370428(base); \
    } else { \
        SteerStick370428(base); \
    }

/* The computer's fielder throws to a base, or runs towards it when it is too early or nobody covers it. */
void CpuField_ThrowOrRunToBase(u8 arg0) {
    if (FIELD_STATE(u8, 0xB0) || FIELD_CTRL(s8, 0x42) == arg0) {
        if (arg0 == 1 && FIELD_STATE(s8, 0x24) == 2 && FIELD_STATE(u8, 0xB0) == 1) {
            SteerButton370428(arg0);
        } else {
            STEER370428(arg0);
        }
        return;
    }
    if (FIELD_BALL(u8, 0x1C) == 2 && FIELD_STATE(s8, 0x3205) != 1) {
        STEER370428(arg0);
        return;
    }
    if (arg0 == 2 && (FIELD_CTRL(u8, 0xE) == 1 || FIELD_CTRL(u8, 0xE) == 4 || FIELD_CTRL(u8, 0xE) == 6) && FIELD_STATE(u8, 0xB0) == 0) {
        if (FIELD_BALL(u8, 0x55) == 3 && FIELD_TIME < 100) {
            STEER370428(arg0);
            return;
        }
        if (FIELD_BALL(u8, 0x55) != 3) {
            if (FIELD_STATE(u8, 0x22)) {
                if (FIELD_TIME < 80) {
                    STEER370428(arg0);
                    return;
                }
            } else if (FIELD_STATE(f32, 0x1A4) < 15.0f) {
                if (FIELD_TIME < 70) {
                    STEER370428(arg0);
                    return;
                }
            } else if (FIELD_TIME < 60) {
                STEER370428(arg0);
                return;
            }
        }
    }
    if (FIELD_BALL(u8, 0x55) == 2) {
        if (FIELD_TIME < 110) {
            STEER370428(arg0);
        } else {
            SteerButton370428(arg0);
        }
        return;
    }
    if (FIELD_TIME < 50 && arg0 == 2) {
        STEER370428(arg0);
        return;
    }
    if (FIELD_BALL(u8, 0x3B) == 4 && (arg0 == 1 || arg0 == 3) && (FIELD_CTRL(u8, 0xE) == 1 || FIELD_CTRL(u8, 0xE) == 2)) {
        STEER370428(arg0);
        return;
    }
    SteerButton370428(arg0);
}

extern u8 Bases_CountRunners(void);
extern void (*gCpuHeldBallFuncs[])(void);
/* The computer throws in from the outfield: straight to the base if it is near enough for the arm, otherwise to
   the relay man or second. */
void CpuField_ThrowFromOutfield(u8 arg0) {
    u8 *obj;
    if (arg0 != 0 && (Traits_HasAggressiveRunning(((FieldFielder *)gCurrentFielder)->action) != 0 || ((FieldFielder *)gCurrentFielder)->arm >= 14) &&
        M2C_FIELD((u8 *)gField + arg0 * 4, f32 *, 0x19C) < 90.0f) {
        SteerButton370428(arg0);
        return;
    }
    switch (arg0) {
    default:
        arg0 = 0;
    case 0:
        if (((FieldFielder *)gCurrentFielder)->number < 7) {
            if (((MatchState *)gMatch)->play <= 7) {
                gCpuHeldBallFuncs[((MatchState *)gMatch)->play]();
            }
            break;
        }
        obj = (u8 *)((FieldPlay *)gField)->cover[0];
        if (obj == NULL) {
            if (((FieldFielder *)gCurrentFielder)->number < 7) {
                break;
            }
            arg0 = 2;
        } else {
            u8 *q = (u8 *)gField + ((FieldPlay *)gField)->now * 0x150;
            if (Math_GetDistance(*(f32 *)(q + 0x2C8), *(f32 *)(q + 0x2CC), ((FieldFielder *)obj)->x, ((FieldFielder *)obj)->z) <= 3.7f) {
                break;
            }
        }
    case 2:
        SteerButton370428(arg0);
        break;
    case 1:
        if (((FieldPlay *)gField)->toBase[arg0] < 90.0f) {
            SteerButton370428(arg0);
        } else if (((FieldFielder *)gCurrentFielder)->number == 7) {
            SteerButton370428(0);
        } else {
            SteerButton370428(2);
        }
        break;
    case 3:
        if (((FieldPlay *)gField)->toBase[arg0] < 90.0f) {
            SteerButton370428(arg0);
        } else if (((FieldFielder *)gCurrentFielder)->number == 9) {
            SteerButton370428(0);
        } else {
            SteerButton370428(2);
        }
        break;
    case 4:
        if (((FieldPlay *)gField)->toBase[arg0] < 70.0f) {
            SteerButton370428(arg0);
        } else if (Bases_CountRunners() == 1 && ((FieldPlay *)gField)->toBase[arg0] < 85.0f) {
            s32 base = arg0;
            SteerButton370428((u8)base);
        } else {
            SteerButton370428(0);
        }
        break;
    }
}

extern s32 abs(s32);
/* guess: nothing calls it; its 0.25 and its number conversion come before the 0.7 of CpuField_SteerToBall in the constant pool */
static void stickQuarter371708(u8 *q) {
    *(s16 *)(q + 0x3F8) *= 0.25f;
    *(s16 *)(q + 0x3FA) *= 0.25f;
}

/* Pushes the stick of the computer's fielder towards a rolling ball, more softly when he is close. */
void CpuField_SteerToBall(f32 x, f32 z) {
    u8 *p = gField;
    u8 *q = p + ((FieldPlay *)p)->now * 0x150;
    s8 r;
    f32 limit;
    Math_GetStickForDir(Math_GetDirTo(*(f32 *)(q + 0x2C8), *(f32 *)(q + 0x2CC), x, z), q + 0x3F8, q + 0x3FA);
    r = abs(q[0x2E4] - Math_GetEighth(((FieldPlay *)gField)->ballWay));
    limit = 1.0f;
    if (r == 0) {
        return;
    }
    if (r == 1) {
        limit = 0.3f;
    } else if (r == 2) {
        limit = 1.0f;
    }
    if (Math_GetDistance(((FieldPlay *)gField)->fielder[((FieldPlay *)gField)->now].x, ((FieldPlay *)gField)->fielder[((FieldPlay *)gField)->now].z, x, z) < limit) {
        *(s16 *)(q + 0x3F8) *= 0.7f;
        *(s16 *)(q + 0x3FA) *= 0.7f;
    }
}

/* The computer's fielder runs after the runner caught between bases. */
void CpuField_ChaseRunner(void) {
    u8 *p = gField;
    u8 *q = p + ((FieldPlay *)p)->now * 0x150;
    f32 y = ((FieldRunner *)(u8 *)((FieldPlay *)p)->lead)->z;
    f32 x = ((FieldRunner *)(u8 *)((FieldPlay *)p)->lead)->x;
    Math_GetStickForDir(Math_GetDirTo(*(f32 *)(q + 0x2C8), *(f32 *)(q + 0x2CC), x, y), q + 0x3F8, q + 0x3FA);
}

/* The computer's fielder runs after the trapped runner if he has stopped; if not, throws to a base. */
void CpuField_ChaseStoppedRunner(u8 arg0) {
    u8 *p = gField;
    u8 *obj = (u8 *)((FieldPlay *)p)->lead;
    if (((FieldRunner *)obj)->state == 3) {
        u8 *q = p + ((FieldPlay *)p)->now * 0x150;
        f32 y = ((FieldRunner *)obj)->z;
        f32 x = ((FieldRunner *)obj)->x;
        Math_GetStickForDir(Math_GetDirTo(*(f32 *)(q + 0x2C8), *(f32 *)(q + 0x2CC), x, y), q + 0x3F8, q + 0x3FA);
    } else {
        CpuField_ThrowOrRunToBase(arg0);
    }
}
/* the player who has the ball is close enough to the base that the batted ball belongs to */
static inline s32 holderAtBase371958(u8 *holder) {
    const f32 reach = 5.0f;
    f32 distance = Math_GetDistance(((FieldFielder *)holder)->x, ((FieldFielder *)holder)->z,
                    gRundownSpots[((FieldRunner *)(s8 *)((FieldPlay *)gField)->lead)->from >> 1].x,
                    gRundownSpots[((FieldRunner *)(s8 *)((FieldPlay *)gField)->lead)->from >> 1].y);
    if (distance < reach) return 1;
    return 0;
}

/* In a rundown, throws to the helper when he is in his place, or chases the runner if there is no helper. */
u8 CpuField_FeedRundownHelper(void) {
    u8 *holder = (u8 *)((FieldPlay *)gField)->cover[0];
    if (holder == NULL) {
        CpuField_ChaseRunner();
        return 1;
    }
    if (holderAtBase371958(holder)) {
        u8 *ball = (u8 *)((FieldPlay *)gField)->lead;
        if (((FieldRunner *)ball)->state == 3) {
            u8 *q = (u8 *)gField + ((FieldPlay *)gField)->now * 0x150;
            f32 y = ((FieldRunner *)ball)->z;
            f32 x = ((FieldRunner *)ball)->x;
            Math_GetStickForDir(Math_GetDirTo(*(f32 *)(q + 0x2C8), *(f32 *)(q + 0x2CC), x, y), q + 0x3F8, q + 0x3FA);
        } else {
            CpuField_ThrowOrRunToBase(0);
        }
        return 1;
    }
    return 0;
}

/* The computer chases the trapped runner and, at the higher levels, fakes a throw now and then. */
void CpuField_ChaseWithFakes(void) {
    if (((MatchState *)gMatch)->fieldLevel < 2 || (((FieldPlay *)gField)->time & 0x3F) != 0) {
        u8 *p = gField;
        u8 *q = p + ((FieldPlay *)p)->now * 0x150;
        f32 y = ((FieldRunner *)(u8 *)((FieldPlay *)p)->lead)->z;
        f32 x = ((FieldRunner *)(u8 *)((FieldPlay *)p)->lead)->x;
        Math_GetStickForDir(Math_GetDirTo(*(f32 *)(q + 0x2C8), *(f32 *)(q + 0x2CC), x, y), q + 0x3F8, q + 0x3FA);
    } else {
        ((FieldFielder *)gCurrentFielder)->buttons |= 1;
    }
}

static inline s32 far371B08(f32 distance) {
    const f32 far = 12.0f;
    if (distance < far) {
        return 1;
    }
    return 0;
}

/* Tells whether the fielder with the ball is far from the place where the runner is trapped. */
u8 CpuField_IsFarFromRundown(u8 arg0) {
    if (((FieldPlay *)gField)->thrownTo != 0) {
        return 1;
    }
    return !far371B08(Math_GetDistance(
        ((FieldFielder *)gCurrentFielder)->x,
        ((FieldFielder *)gCurrentFielder)->z,
        gRundownSpots[arg0].x,
        gRundownSpots[arg0].y
    ));
}
#pragma dont_inline on
/* Decides what the computer does with a runner caught between bases: chase him, throw ahead or throw behind. */
void CpuField_PlayRundown(void) {
    u8 to;
    u8 from;
    u8 at;
    u8 pace;
    u8 kind;
    s8 lead;
    f32 distance;
    from = ((FieldRunner *)(s8 *)((FieldPlay *)gField)->lead)->from >> 1;
    to = from + 1;
    distance = Math_GetDistance(((FieldRunner *)(u8 *)((FieldPlay *)gField)->lead)->x, ((FieldRunner *)(u8 *)((FieldPlay *)gField)->lead)->z, ((FieldFielder *)gCurrentFielder)->x, ((FieldFielder *)gCurrentFielder)->z);
    lead = ((FieldFielder *)gCurrentFielder)->base;
    at = *(u8 *)&((FieldPlay *)gField)->thrownTo;
    kind = ((FieldRunner *)FIELD_STATE(u8 *, 0x40))->state;
    if (lead < 0) {
        lead = 0;
    }
    if (((FieldRunner *)FIELD_STATE(u8 *, 0x40))->distFromBase >= 15.5f) {
        pace = 4;
    } else if (((FieldRunner *)FIELD_STATE(u8 *, 0x40))->distFromBase >= 13.5f) {
        pace = 3;
    } else if (((FieldRunner *)FIELD_STATE(u8 *, 0x40))->distFromBase >= 10.5f) {
        pace = 2;
    } else {
        pace = 1;
    }
    if (((FieldPlay *)gField)->on[from * 2] != 0 && to == (s8)at) {
        CpuField_ChaseRunner();
        return;
    }
    if ((at != 0 || ((FieldPlay *)gField)->throwsCaught == 1) && at != from && at != to && CpuField_IsFarFromRundown(from)) {
        switch (pace) {
        case 1:
            if (kind == 1) {
                if (to == 4) {
                    CpuField_ThrowOrRunToBase(to);
                } else {
                    CpuField_ChaseRunner();
                }
            } else {
                CpuField_ChaseStoppedRunner(from);
            }
            break;
        case 2:
            if (kind == 2) {
                CpuField_ChaseStoppedRunner(from);
                break;
            }
        case 3:
        case 4:
            CpuField_ChaseStoppedRunner(to);
            break;
        }
        return;
    }
    switch (pace) {
    case 1:
        if (at == from) {
            switch (kind) {
            case 2:
                break;
            default:
                CpuField_ChaseWithFakes();
                break;
            }
            break;
        }
        if (at == 0) {
            switch (kind) {
            case 2:
                if (((FieldRunner *)(u8 *)((FieldPlay *)gField)->lead)->distFromBase < 7.0f) {
                    CpuField_ThrowOrRunToBase(from);
                } else {
                    CpuField_ChaseWithFakes();
                }
                break;
            default:
                CpuField_ChaseWithFakes();
                break;
            }
            break;
        }
        if (at == to) {
            switch (kind) {
            case 1:
                if (CpuField_FeedRundownHelper()) {
                    return;
                }
                break;
            case 2:
                CpuField_ThrowOrRunToBase(from);
                break;
            default:
                CpuField_ChaseRunner();
                break;
            }
            break;
        }
    case 2:
        if (at == from) {
            switch (kind) {
            case 1:
                if (!CpuField_FeedRundownHelper()) {
                    CpuField_ChaseRunner();
                }
                break;
            case 2:
                break;
            default:
                CpuField_ChaseWithFakes();
                break;
            }
            break;
        }
        if (at == 0) {
            CpuField_ChaseWithFakes();
            break;
        }
        if (at == to) {
            switch (kind) {
            case 1:
                if (lead == 0) {
                    CpuField_ChaseRunner();
                }
                break;
            case 2:
                if (lead != 0) {
                    if (CpuField_FeedRundownHelper()) {
                        return;
                    }
                    break;
                } else {
                    CpuField_ChaseRunner();
                }
                break;
            default:
                CpuField_ChaseRunner();
                break;
            }
            break;
        }
    case 3:
        if (at == from) {
            if (kind == 2) {
                if (lead != 0) {
                    CpuField_FeedRundownHelper();
                }
            } else if (lead != 0) {
                if (!CpuField_FeedRundownHelper()) {
                    CpuField_ChaseRunner();
                }
            } else {
                CpuField_ChaseStoppedRunner(to);
            }
            break;
        }
        if (at == 0) {
            if (distance < 4.0f) {
                CpuField_ChaseRunner();
            } else {
                CpuField_ChaseStoppedRunner(to);
            }
            break;
        }
        if (at == to) {
            switch (kind) {
            case 1:
                break;
            case 2:
                CpuField_ChaseRunner();
                break;
            default:
                CpuField_ChaseWithFakes();
                break;
            }
        }
        break;
    case 4:
        if (at == to) {
            switch (kind) {
            case 1:
                if (((FieldRunner *)(u8 *)((FieldPlay *)gField)->lead)->step == 2 || ((FieldPlay *)gField)->on[to * 2] != 0) {
                    CpuField_ChaseRunner();
                }
                break;
            case 2:
                CpuField_ChaseRunner();
                break;
            default:
                CpuField_ChaseWithFakes();
                break;
            }
        } else {
            CpuField_ChaseStoppedRunner(to);
        }
        break;
    }
}
#pragma dont_inline reset
extern void CpuField_GoForBall(void);
extern void CpuField_PlayHeldBall(void);
/* The computer plays a fielder who is standing ready: goes for the ball or waits, with mistakes at the low levels. */
void CpuField_UpdateReady(void) {
    if (((FieldFielder *)gCurrentFielder)->step == 1) {
        if (((FieldFielder *)gCurrentFielder)->number > 6 && ((FieldPlay *)gField)->unk154 != ((FieldPlay *)gField)->now + 1) {
            CpuField_GoForBall();
        }
        return;
    }
    if (((FieldFielder *)gCurrentFielder)->step == 3) {
        if (((FieldPlay *)gField)->chosen < 7 && ((FieldPlay *)gField)->unk48 < 7 && ((FieldPlay *)gField)->bounces == 0 && ((FieldPlay *)gField)->thrown == 0) {
            u8 *q = (u8 *)gField + ((FieldPlay *)gField)->now * 0x150;
            f32 z = ((MatchState *)gMatch)->firstZ;
            f32 x = ((MatchState *)gMatch)->firstX;
            Math_GetStickForDir(Math_GetDirTo(*(f32 *)(q + 0x2C8), *(f32 *)(q + 0x2CC), x, z), q + 0x3F8, q + 0x3FA);
            return;
        }
        return;
    }
    {
        u8 *q = (u8 *)gField + ((FieldPlay *)gField)->now * 0x150;
        if (M2C_FIELD(q, u8 *, 0x3E8) != 0) {
            M2C_FIELD(q, u8 *, 0x3E8)--;
            return;
        }
    }
    if (((FieldPlay *)gField)->fly != 0 && ((FieldPlay *)gField)->thrown == 0 && ((FieldPlay *)gField)->bounces == 0 && ((MatchState *)gMatch)->fieldLevel < 2) {
        switch (((MatchState *)gMatch)->fieldLevel) {
        case 0:
            if (Rand_Get() & 3) {
                return;
            }
            break;
        case 1:
            if (Rand_Get() & 1) {
                if (((FieldPlay *)gField)->now == 0 && ((FieldPlay *)gField)->time < 60) {
                    if ((Rand_Get() & 7) == 0) {
                        return;
                    }
                } else if (Rand_Get() & 3) {
                    return;
                }
            }
            break;
        }
    }
    if (((FieldFielder *)gCurrentFielder)->step == 4) {
        if (((MatchState *)gMatch)->play == 1 && ((FieldFielder *)gCurrentFielder)->number == 1 && ((FieldPlay *)gField)->time < 150) {
            CpuField_PlayHeldBall();
            return;
        }
        return;
    }
    if (((MatchState *)gMatch)->play == 1 && ((FieldFielder *)gCurrentFielder)->number == 1 && ((FieldPlay *)gField)->time < 150) {
        if (((FieldPlay *)gField)->time > 110 && ((FieldPlay *)gField)->throwTarget == 2 &&
            ((((FieldPlay *)gField)->runner[3].state == 1 && ((FieldPlay *)gField)->runner[3].flags < 0) ||
             (((FieldPlay *)gField)->runner[2].state == 1 && ((FieldPlay *)gField)->runner[2].flags < 0) ||
             (((FieldPlay *)gField)->runner[1].state != 1 && ((FieldPlay *)gField)->runner[1].flags < 0))) {
            ((FieldFielder *)gCurrentFielder)->buttons |= 0x1000;
        }
        return;
    }
    CpuField_GoForBall();
}

extern void CpuField_GoForBall(void);
/* The computer plays a fielder who is going for the ball, who at the low levels sometimes hesitates. */
void CpuField_UpdateChase(void) {
    switch (((FieldFielder *)gCurrentFielder)->step) {
    case 0:
        if (((FieldPlay *)gField)->fly != 0 && ((FieldPlay *)gField)->thrown == 0
            && ((FieldPlay *)gField)->bounces == 0 && ((MatchState *)gMatch)->fieldLevel < 2) {
            switch (((MatchState *)gMatch)->fieldLevel) {
            case 0:
                if ((u32)Rand_Get() % 128 == 0) {
                    u8 *p = gField;
                    u8 value = (u32)Rand_Get() % 16 + 8;
                    M2C_FIELD(p + ((FieldPlay *)p)->now * 0x150, u8 *, 0x3E8) = value;
                }
                break;
            case 1:
                if ((u32)Rand_Get() % 256 == 0) {
                    u8 *p = gField;
                    u8 value = (u32)Rand_Get() % 8 + 5;
                    M2C_FIELD(p + ((FieldPlay *)p)->now * 0x150, u8 *, 0x3E8) = value;
                }
                break;
            }
        }
        CpuField_GoForBall();
        break;
    case 1:
        CpuField_GoForBall();
        break;
    }
}

#pragma cplusplus on
struct FieldVec372358 {
    f32 x __attribute__((aligned(16)));
    f32 y, z, w;
    FieldVec372358() {
        x = y = z = 0.0f;
        w = 1.0f;
    }
    FieldVec372358(f32 px, f32 pz) {
        x = px;
        y = 0.0f;
        z = pz;
        w = 1.0f;
    }
    FieldVec372358(f32 px, f32 py, f32 pz, f32 pw) {
        y = py;
        x = px;
        z = pz;
        w = pw;
    }
};
extern "C" FieldVec372358 Vec_Scale(const FieldVec372358 &, f32);
extern "C" FieldVec372358 Vec_Add(const FieldVec372358 &, const FieldVec372358 &);
extern "C" FieldVec372358 Vec_Subtract(const FieldVec372358 &, const FieldVec372358 &);
extern "C" f32 Vec_GetLength(const FieldVec372358 &);
#pragma cplusplus reset

#pragma always_inline on
static inline u8 *fieldPlayer372358(void) {
    return (u8 *)gField + ((FieldPlay *)gField)->now * 0x150;
}

static inline void fieldAimPlayer372358(u8 *p, f32 x, f32 z) {
    u16 angle = Math_GetDirTo(M2C_FIELD(p, f32 *, 0x2C8), M2C_FIELD(p, f32 *, 0x2CC), x, z);
    Math_GetStickForDir(angle, p + 0x3F8, p + 0x3FA);
}

static inline u8 *fieldAim372358(f32 x, f32 z) {
    u8 *p = fieldPlayer372358();
    fieldAimPlayer372358(p, x, z);
    return p;
}

static inline void fieldScaleInput372358(u8 *p) {
    f32 inputX = 0.7f * M2C_FIELD(p, s16 *, 0x3F8);
    f32 inputZ;
    M2C_FIELD(p, s16 *, 0x3F8) = inputX * fieldScale372358;
    inputZ = 0.7f * M2C_FIELD(p, s16 *, 0x3FA);
    M2C_FIELD(p, s16 *, 0x3FA) = inputZ * fieldScale372358;
}

static inline void fieldStop372358(void) {
    u8 *p = fieldPlayer372358();
    M2C_FIELD(p, s16 *, 0x3F8) = 0;
    M2C_FIELD(p, s16 *, 0x3FA) = 0;
    ((FieldFielder *)gCurrentFielder)->buttons |= 0x1000;
}

static inline f32 fieldDistance372358(f32 x, f32 z) {
    u8 *p = fieldPlayer372358();
    return Math_GetDistance(M2C_FIELD(p, f32 *, 0x2C8), M2C_FIELD(p, f32 *, 0x2CC), x, z);
}

#pragma cplusplus on
static inline void fieldChooseAction372358(void) {
    if (CpuField_RollDive() && ((FieldPlay *)gField)->bases == 1) {
        if (((FieldPlay *)gField)->unk154) {
            if (((MatchState *)gMatch)->lowFrame - ((FieldPlay *)gField)->time > 5 && ((MatchState *)gMatch)->lowFrame - ((FieldPlay *)gField)->time < 14) {
                f32 distance = Math_GetDistance(M2C_FIELD(fieldPlayer372358(), f32 *, 0x2C8), M2C_FIELD(fieldPlayer372358(), f32 *, 0x2CC), ((MatchState *)gMatch)->firstX, ((MatchState *)gMatch)->firstZ);
                if (((MatchState *)gMatch)->lowFrame > ((FieldPlay *)gField)->time + lbl_1_data_12759C && ((FieldPlay *)gField)->ballY > lbl_1_data_1275A0 && distance > lbl_1_data_1275A4 && distance < lbl_1_data_1275A8) {
                    ((FieldFielder *)gCurrentFielder)->buttons |= 0x1000;
                    return;
                }
                if (CpuField_ShouldDive(((FieldPlay *)gField)->now, distance)) {
                    ((FieldFielder *)gCurrentFielder)->buttons |= 0x4000;
                    return;
                }
                f32 high, low;
                if (Traits_HasAggressiveFielding(((FieldFielder *)gCurrentFielder)->action)) {
                    low = 2.5f;
                    high = 3.7f;
                } else {
                    low = 2.5f;
                    high = 3.4f;
                }
                if (distance >= low && distance <= high) {
                    ((FieldFielder *)gCurrentFielder)->buttons |= 0x800;
                    return;
                }
            }
        } else if (((MatchState *)gMatch)->fallFrame - ((FieldPlay *)gField)->time < 14) {
            f32 distance = Math_GetDistance(M2C_FIELD(fieldPlayer372358(), f32 *, 0x2C8), M2C_FIELD(fieldPlayer372358(), f32 *, 0x2CC), ((MatchState *)gMatch)->fallX, ((MatchState *)gMatch)->fallZ);
            if (CpuField_ShouldDive(((FieldPlay *)gField)->now, distance)) {
                ((FieldFielder *)gCurrentFielder)->buttons |= 0x4000;
                return;
            }
            f32 high, low;
            if (Traits_HasAggressiveFielding(((FieldFielder *)gCurrentFielder)->action)) {
                low = 2.5f;
                high = 3.7f;
            } else {
                low = 2.5f;
                high = 3.4f;
            }
            if (distance >= low && distance <= high) {
                ((FieldFielder *)gCurrentFielder)->buttons |= 0x800;
                return;
            }
        }
    }
    ((FieldFielder *)gCurrentFielder)->buttons |= 0x10000;
}
#pragma cplusplus reset

#pragma always_inline reset

#pragma cplusplus on
#pragma fp_contract off
typedef struct Player372358 {
    f32 x, z;
    u8 pad08[0x128];
    s16 stickX, stickZ;
    u32 command;
    u8 pad138[0x18];
} Player372358;
typedef struct Field372358 {
    u8 pad000[0x2C8];
    Player372358 player[9];
} Field372358;
static inline f32 fieldScaled372358(s16 v, f32 k) { return fieldScale372358 * (v * k); }
#pragma always_inline on
static inline void fieldAimAt372358(f32 x, f32 z) {
    Player372358 *p = (Player372358 *)&((FieldPlay *)gField)->fielder[((FieldPlay *)gField)->now].x;
    Math_GetStickForDir(Math_GetDirTo(p->x, p->z, x, z), &p->stickX, &p->stickZ);
}
#pragma always_inline reset
#pragma always_inline on
static inline void fieldAimFar372358(f32 distance, f32 x, f32 z) {
    const s16 ready = 50;
    const f32 low = 6.0f;
    const f32 step = 0.75f;
    if (distance > step) {
        fieldAim372358(x, z);
    }
}
static inline void fieldUnder372358(f32 x, f32 z) {
    const f32 soonX = 15.0f;
    const f32 lateX = 20.0f;
    const f32 soonZ = 15.0f;
    const f32 lateZ = 20.0f;
    f32 distance = fieldDistance372358(x, z);
    fieldAimFar372358(distance, x, z);
    if (((MatchState *)gMatch)->hitY > 1.6f && ((MatchState *)gMatch)->hitY < 3.5f && distance < 1.1f) {
        f32 radius = fieldDistance372358(0.0f, 0.0f);
        f32 farRadius = Math_GetDistance(((FieldPlay *)gField)->ballX + lateX * ((FieldPlay *)gField)->ballVx, ((FieldPlay *)gField)->ballZ + lateZ * ((FieldPlay *)gField)->ballVz, 0.0f, 0.0f);
        f32 nearRadius = Math_GetDistance(((FieldPlay *)gField)->ballX + soonX * ((FieldPlay *)gField)->ballVx, ((FieldPlay *)gField)->ballZ + soonZ * ((FieldPlay *)gField)->ballVz, 0.0f, 0.0f);
        if (radius < farRadius && radius > nearRadius) {
            fieldStop372358();
        }
    }
}
#pragma always_inline reset
/* Takes the computer's fielder to the ball: where to run, how to go round the wall, and when to jump or dive. */
extern "C" void CpuField_GoForBall(void) {
    if (((FieldPlay *)gField)->thrown) {
        if (((FieldPlay *)gField)->mode == 2 && ((FieldPlay *)gField)->moved < 0.2f) {
            FieldVec372358 velocity(FIELD_STATE(f32, 0x321C), 0.0f,
                FIELD_STATE(f32, 0x3220), 1.0f);
            FieldVec372358 pos(10.26739f * FIELD_STATE(f32, 0x3210), 0.1f,
                10.26739f * FIELD_STATE(f32, 0x3214), 1.0f);
            if (Vec_GetLength(velocity) < 0.5f && !StadiumMesh_IsInOpenField(gStadiumMesh, &pos)) {
                FieldVec372358 origin(10.26739f * FIELD_CTRL(f32, 0x18), 0.1f,
                    10.26739f * FIELD_CTRL(f32, 0x1C), 1.0f);
                FieldVec372358 hit;
                FieldVec372358 dir = Vec_Subtract(pos, origin);
                FieldVec372358 side;
                Vec_NormalizeSelf(&dir);
                Vec_Cross(&side, &dir, gColorGreen);
                Vec_NormalizeSelf(&side);
                f32 width = 35.0f;
                FieldVec372358 ends[2] = { FieldVec372358(), FieldVec372358() };
                s32 blocked[2];
                ends[0] = Vec_Add(origin, Vec_Scale(side, width));
                ends[1] = Vec_Subtract(origin, Vec_Scale(side, 35.0f));
                u32 mask = 0x20600;
                for (s32 i = 0; i < 2; i++) {
                    blocked[i] = StadiumMesh_FindFirstSurface(gStadiumMesh, &hit, &ends[i], &pos, mask);
                }
                if (!blocked[0] && !blocked[1]) {
                    fieldAim372358(fieldTargetX372358, fieldTargetZ372358);
                    return;
                }
                if (blocked[0] && blocked[1]) {
                    fieldAim372358(fieldTargetX372358, fieldTargetZ372358);
                    return;
                }

                if (!blocked[0]) {
                    FieldVec372358 dest = Vec_Add(Vec_Add(origin, Vec_Scale(dir, 20.0f)),
                        Vec_Scale(side, 50.0f));
                    fieldAim372358(dest.x / 10.26739f, dest.z / 10.26739f);
                } else {
                    FieldVec372358 dest = Vec_Subtract(Vec_Add(origin, Vec_Scale(dir, 20.0f)),
                        Vec_Scale(side, 50.0f));
                    fieldAim372358(dest.x / 10.26739f, dest.z / 10.26739f);
                }
                return;
            }
        }
        if (((FieldPlay *)gField)->throwTarget < 0) {
            fieldAim372358(fieldTargetX372358, fieldTargetZ372358);
        }
        return;
    }

    if (((FieldPlay *)gField)->chosen < 7 && ((FieldPlay *)gField)->unk48 < 7 && !((FieldPlay *)gField)->fly) {
        u16 frame;
        f32 x, z;
        if (((FieldPlay *)gField)->firstTouch) {
            frame = 0;
        } else if (((FieldPlay *)gField)->chosen == ((FieldPlay *)gField)->unk48) {
            frame = ((FieldPlay *)gField)->unk160;
            x = ((FieldPlay *)gField)->unk168;
            z = ((FieldPlay *)gField)->unk16C;
        } else {
            ((FieldPlay *)gField)->unk151 = ((FieldPlay *)gField)->unk152;
            frame = ((FieldPlay *)gField)->unk162;
            x = ((FieldPlay *)gField)->cutX;
            z = ((FieldPlay *)gField)->cutZ;
        }
        if (((FieldPlay *)gField)->time < frame + 3 && !((MatchState *)gMatch)->play) {
            if (fieldTargetSet372358) {
                u8 *p = fieldAim372358(((FieldPlay *)gField)->ballX, ((FieldPlay *)gField)->ballZ);
                fieldScaleInput372358(p);
                return;
            }
            if (fieldDistance372358(x, z) < 0.75f) {
                s32 sample = frame / 6;
                s32 next = sample + 1;
                if (next >= 246) next = 245;
                f32 height = ((MatchState *)gMatch)->path[sample].y;
                FieldVec372358 start(FIELD_STATE(f32, 0x3210), FIELD_STATE(f32, 0x3214));
                FieldVec372358 end(((MatchState *)gMatch)->path[next].x, ((MatchState *)gMatch)->path[next].z);
                FieldVec372358 dir = Vec_Subtract(end, start);
                u8 *player = fieldPlayer372358();
                FieldVec372358 pos(M2C_FIELD(player, f32 *, 0x2C8), M2C_FIELD(player, f32 *, 0x2CC));
                FieldVec372358 point;
                Line_FindNearestPoint(&point, &pos, &start, &dir);
                if (((FieldPlay *)gField)->time + fieldFrames372358 < frame) {
                    if (((MatchState *)gMatch)->path[next].y < height) {
                        ((FieldPlay *)gField)->unk168 = x = ((MatchState *)gMatch)->path[next].x;
                        ((FieldPlay *)gField)->unk16C = z = ((MatchState *)gMatch)->path[next].z;
                        frame = next * 6;
                        fieldAim372358(x, z);
                    } else if (Vec_GetLength(Vec_Subtract(point, pos)) > 0.5f) {
                        ((FieldPlay *)gField)->unk168 = x = point.x;
                        ((FieldPlay *)gField)->unk16C = z = point.z;
                    }
                }
                if (height > 1.7f && (u8)CpuField_RollJump()) {
                    if (((FieldPlay *)gField)->time + fieldFrames372358 > frame) {
                        fieldAim372358(x, z);
                        ((FieldFielder *)gCurrentFielder)->buttons |= 0x1000;
                    }
                    return;
                }
                if (((FieldPlay *)gField)->time + 10 <= frame && ((FieldPlay *)gField)->bounces >= 2) {
                    fieldTargetSet372358 = 1;
                }
                return;
            }

            fieldAimAt372358(x, z);
            if (fieldChance372358() && M2C_FIELD(fieldPlayer372358(), u8 *, 0x2BC) == 1) {
                f32 distance = fieldDistance372358(x, z);
                if (distance > lbl_1_data_127560 && distance < lbl_1_data_127564) {
                    M2C_FIELD((u8 *)gField + ((FieldPlay *)gField)->now * 0x150, u8 *, 0x3E9) = 1;
                    ((FieldFielder *)gCurrentFielder)->buttons |= 0x800;
                    return;
                }
            }
            if (CpuField_RollDive() && !((FieldPlay *)gField)->unk151 && frame < ((FieldPlay *)gField)->time + 20 && !((FieldPlay *)gField)->unkF0 && !((FieldPlay *)gField)->firstTouch &&
                !(((FieldPlay *)gField)->bounces && ((FieldPlay *)gField)->ballY > 4.0f) &&
                (M2C_FIELD(fieldPlayer372358(), u8 *, 0x2BC) || M2C_FIELD(fieldPlayer372358(), u8 *, 0x2BD)) && frame >= ((FieldPlay *)gField)->time) {
                f32 distance = fieldDistance372358(x, z);
                if (frame > ((FieldPlay *)gField)->time + lbl_1_data_127568 && ((FieldPlay *)gField)->ballY > lbl_1_data_12756C && distance > lbl_1_data_127570 && distance < lbl_1_data_127574) {
                    ((FieldFielder *)gCurrentFielder)->buttons |= 0x1000;
                    return;
                }
                u32 remaining = frame - ((FieldPlay *)gField)->time;
                f32 reach = 1.1f + remaining * M2C_FIELD(fieldPlayer372358(), f32 *, 0x334);
                if (reach < distance) {
                    if (CpuField_ShouldDive(((const u8 *)gField)[0x31FC], distance)) {
                        ((FieldFielder *)gCurrentFielder)->buttons |= 0x6000;
                        return;
                    }
                    f32 low, high;
                    if (Traits_HasAggressiveFielding(((FieldFielder *)gCurrentFielder)->action)) {
                        low = 2.0f;
                        high = 3.8f;
                    } else {
                        low = 2.3f;
                        high = 3.6f;
                    }
                    if (distance > low && distance < high) {
                        ((FieldFielder *)gCurrentFielder)->buttons |= 0x800;
                        return;
                    }
                }
            }
        } else if (((MatchState *)gMatch)->play == 4 && ((FieldPlay *)gField)->bounces && (((FieldPlay *)gField)->chosen == 1 || ((FieldPlay *)gField)->chosen == 3 || ((FieldPlay *)gField)->chosen == 5)) {
            CpuField_SteerToBall(fieldTargetX372358, fieldTargetZ372358);
        } else {
            fieldAim372358(fieldTargetX372358, fieldTargetZ372358);
        }
        if (((const u8 *)gField)[0x31FC] != 1 && !((FieldPlay *)gField)->bounces && ((FieldPlay *)gField)->ballY < 4.0f && ((FieldPlay *)gField)->ballY > 2.0f && Fielder_IsBallNear(((FieldPlay *)gField)->now)) {
            fieldStop372358();
        }
        return;
    }

    if (((MatchState *)gMatch)->hitY > 1.5f) {
        f32 x = ((MatchState *)gMatch)->hitX;
        f32 z = ((MatchState *)gMatch)->hitZ;
        f32 dx = x - ((MatchState *)gMatch)->wallX;
        f32 dz = z - ((MatchState *)gMatch)->wallZ;
        f32 length = Math_GetDistance(0.0f, 0.0f, dx, dz);
        f32 nx = dx;
        f32 nz = dz;
        if (0.0f != length) {
            nx = dx / length;
            nz = dz / length;
        }
        f32 rise = ((MatchState *)gMatch)->hitY - ((MatchState *)gMatch)->wall;
        if (rise > 0.0f) {
            s32 active = 0;
            if (!((FieldPlay *)gField)->bounces) {
                if (rise < 6.0f && ((FieldFielder *)gCurrentFielder)->number > 6) {
                    f32 ray[6] __attribute__((aligned(16)));
                    f32 vx, vz;
                    ray[0] = ((FieldFielder *)gCurrentFielder)->oldX;
                    ray[2] = ((FieldFielder *)gCurrentFielder)->oldZ;
                    ray[1] = 0.5133695f;
                    Math_SetVectorLength(((FieldFielder *)gCurrentFielder)->vx, ((FieldFielder *)gCurrentFielder)->vz, 1.6f, &vx, &vz);
                    ray[3] = 10.26739f * vx;
                    ray[5] = 10.26739f * vz;
                    ray[4] = 0.0f;
                    f32 range = StadiumMesh_GetWallHeight(gStadiumMesh, ray);
                    s32 remaining = ((MatchState *)gMatch)->hitFrame - ((FieldPlay *)gField)->time;
                    if (!((FieldFielder *)gCurrentFielder)->state && ((FieldFielder *)gCurrentFielder)->step >= 6 && ((FieldFielder *)gCurrentFielder)->step <= 10) {
                        active = 1;
                    } else if (range > 0.0f && range <= 2.5f && remaining > 50) {
                        void *(*getManager)(void) = (void *(*)(void))Ballpark_GetStadium;
                        active = 1;
                        PlayCamera_RequestShot((u8 *)getManager() + 0x40, 7);
                    }
                    if (active) {
                        f32 px = ((FieldPlay *)gField)->ballX + ((FieldPlay *)gField)->ballVx * lbl_1_data_127578;
                        f32 pz = ((FieldPlay *)gField)->ballZ + ((FieldPlay *)gField)->ballVz * lbl_1_data_127578;
                        if (x * x + z * z < px * px + pz * pz) {
                            ((FieldFielder *)gCurrentFielder)->buttons |= 0x1000;
                        }
                        fieldAim372358(x, z);
                        ((FieldFielder *)gCurrentFielder)->buttons |= 0x40000;
                    } else {
                        fieldAim372358(x, z);
                    }
                }
                if (active) return;
                x += nx;
                z += nz;
                fieldUnder372358(x, z);
            } else {
                fieldAim372358(fieldTargetX372358, fieldTargetZ372358);
            }
        } else {
            if (!((FieldPlay *)gField)->bounces) {
                if (((MatchState *)gMatch)->hitY > 6.0f) {
                    x += 0.3f * dx + 3.0f * nx;
                    z += 0.3f * dz + 3.0f * nz;
                } else {
                    x += nx * lbl_1_data_12757C;
                    z += nz * lbl_1_data_12757C;
                }
                fieldUnder372358(x, z);
            } else {
                fieldAim372358(fieldTargetX372358, fieldTargetZ372358);
            }
        }
        return;
    }

    if (((const u8 *)gField)[0x31FC] != 1 && ((MatchState *)gMatch)->lowFrame - ((FieldPlay *)gField)->time > lbl_1_data_127588 && ((MatchState *)gMatch)->lowFrame - ((FieldPlay *)gField)->time < lbl_1_data_12758A &&
        ((FieldPlay *)gField)->ballY < lbl_1_data_127580 && ((FieldPlay *)gField)->ballY > lbl_1_data_127584 && Fielder_IsBallPassingClose(((FieldPlay *)gField)->now)) {
        if ((((FieldPlay *)gField)->bounces && !((FieldPlay *)gField)->unk1C5) || (((FieldPlay *)gField)->chosen < 7 && ((FieldPlay *)gField)->unk48 < 7 && ((FieldPlay *)gField)->fly && ((FieldPlay *)gField)->bases)) {
            fieldStop372358();
            return;
        }
    }

    if (!((FieldPlay *)gField)->bounces) {
        if (((FieldPlay *)gField)->unk154 == ((FieldPlay *)gField)->now + 1) {
            if (fieldTargetActive372358) {
                fieldAim372358(((MatchState *)gMatch)->firstX - (((MatchState *)gMatch)->fallX - ((MatchState *)gMatch)->firstX), ((MatchState *)gMatch)->firstZ - (((MatchState *)gMatch)->fallZ - ((MatchState *)gMatch)->firstZ));
                return;
            }
            if (!Fielder_IsAtCatchPoint(((const u8 *)gField)[0x31FC])) {
                if (((FieldPlay *)gField)->bases == 3 && ((FieldPlay *)gField)->chosen < 7 && Fielder_FindBallPassFrame(((FieldPlay *)gField)->now, lbl_1_data_12758C) && ((FieldPlay *)gField)->time + fieldDelay372358 > ((MatchState *)gMatch)->lowFrame && ((FieldPlay *)gField)->time + lbl_1_data_127590 < ((MatchState *)gMatch)->lowFrame) {
                    ((FieldFielder *)gCurrentFielder)->buttons |= 0x1000;
                    return;
                }
                if (fieldTargetSet372358) {
                    u8 *p = fieldAim372358(((MatchState *)gMatch)->firstX, ((MatchState *)gMatch)->firstZ);
                    fieldScaleInput372358(p);
                } else {
                    fieldAim372358(((MatchState *)gMatch)->firstX, ((MatchState *)gMatch)->firstZ);
                }
            } else if (((FieldFielder *)gCurrentFielder)->z < -15.0f && ((FieldPlay *)gField)->ballZ < ((FieldFielder *)gCurrentFielder)->z) {
                fieldAim372358(fieldTargetX372358, fieldTargetZ372358);
            }
            return;
        }
        ((FieldPlay *)gField)->unk154 = 0;
        if (Fielder_IsAtFlySpot(((FieldPlay *)gField)->now)) {
            fieldTargetSet372358 = 1;
            if (((MatchState *)gMatch)->fieldLevel >= 2 && ((MatchState *)gMatch)->fallFrame > 180 && ((FieldFielder *)gCurrentFielder)->number > 6 && ((MatchState *)gMatch)->outs < 2 && ((MatchState *)gMatch)->runner[3].player != 0xFF &&
                ((FieldPlay *)gField)->time < ((MatchState *)gMatch)->fallFrame - (((MatchState *)gMatch)->fallFrame - ((MatchState *)gMatch)->lowFrame) * 8) {
                fieldTargetActive372358 = 1;
                return;
            }
            ((FieldPlay *)gField)->unk154 = ((FieldPlay *)gField)->now + 1;
            fieldAim372358(((MatchState *)gMatch)->firstX, ((MatchState *)gMatch)->firstZ);
            return;
        }
        if (((FieldPlay *)gField)->unk155) {
            if (((FieldPlay *)gField)->unk1C5 && ((FieldPlay *)gField)->unk164 > ((FieldPlay *)gField)->unk1C5) {
                if (((FieldPlay *)gField)->bounces == 2 && ((FieldPlay *)gField)->hitFence) {
                    u8 *p = fieldAim372358(fieldTargetX372358, fieldTargetZ372358);
                    fieldScaleInput372358(p);
                }
                return;
            }
            if (((FieldPlay *)gField)->ballY < 4.0f && ((FieldPlay *)gField)->ballY > 2.0f && Fielder_IsBallNear(((FieldPlay *)gField)->now)) {
                fieldStop372358();
                return;
            }
            if (((FieldPlay *)gField)->unk155 && fieldTargetZ372358 < ((FieldFielder *)gCurrentFielder)->z && ((FieldPlay *)gField)->ballZ > ((FieldFielder *)gCurrentFielder)->z) {
                const f32 *position = (const f32 *)((u8 *)&((FieldPlay *)gField)->ballX);
                fieldAim372358(position[0], position[1]);
            } else {
                fieldAim372358(fieldTargetX372358, fieldTargetZ372358);
            }
            return;
        }
        if (Fielder_IsAtMeetingPoint(((FieldPlay *)gField)->now)) {
            ((FieldPlay *)gField)->unk155 = 1;
            fieldAim372358(fieldTargetX372358, fieldTargetZ372358);
            return;
        }
        if (((FieldPlay *)gField)->now < 6 && ((MatchState *)gMatch)->lowFrame > ((FieldPlay *)gField)->time) {
            fieldAimAt372358(((MatchState *)gMatch)->firstX, ((MatchState *)gMatch)->firstZ);
            if (CpuField_RollDive() && ((MatchState *)gMatch)->lowFrame - ((FieldPlay *)gField)->time < 14) {
                f32 distance = Math_GetDistance(M2C_FIELD(fieldPlayer372358(), f32 *, 0x2C8), M2C_FIELD(fieldPlayer372358(), f32 *, 0x2CC), ((MatchState *)gMatch)->firstX, ((MatchState *)gMatch)->firstZ);
                if (CpuField_ShouldDive(((FieldPlay *)gField)->now, distance)) {
                    ((FieldFielder *)gCurrentFielder)->buttons |= 0x4000;
                    return;
                }
                f32 low, high;
                if (Traits_HasAggressiveFielding(((FieldFielder *)gCurrentFielder)->action)) {
                    low = 2.5f;
                    high = 3.5f;
                } else {
                    low = 2.7f;
                    high = 3.2f;
                }
                if (distance > low && distance < high) {
                    ((FieldFielder *)gCurrentFielder)->buttons |= 0x800;
                }
            }
            return;
        }
        if (((s16)Bases_GetFurthestStep() >> 1) >= 3 && (s8)Ball_IsFoulPoint(((MatchState *)gMatch)->firstX, ((MatchState *)gMatch)->firstZ) && ((MatchState *)gMatch)->teamData[0].runs == ((MatchState *)gMatch)->teamData[1].runs) {
            fieldAim372358(((MatchState *)gMatch)->secondFallX, ((MatchState *)gMatch)->secondFallZ);
        } else {
            fieldAim372358(((MatchState *)gMatch)->wallX, ((MatchState *)gMatch)->wallZ);
        }
        if (fieldChance372358() && M2C_FIELD(fieldPlayer372358(), u8 *, 0x2BC) == 1) {
            f32 distance = Math_GetDistance(M2C_FIELD(fieldPlayer372358(), f32 *, 0x2C8), M2C_FIELD(fieldPlayer372358(), f32 *, 0x2CC), ((MatchState *)gMatch)->firstX, ((MatchState *)gMatch)->firstZ);
            if (distance > lbl_1_data_127594 && distance < lbl_1_data_127598) {
                if (Rand_Range(1)) {
                    ((FieldFielder *)gCurrentFielder)->buttons |= 0x800;
                } else {
                    ((FieldFielder *)gCurrentFielder)->buttons |= 0x1000;
                }
                M2C_FIELD((u8 *)gField + ((FieldPlay *)gField)->now * 0x150, u8 *, 0x3E9) = 1;
                return;
            }
        }
        fieldChooseAction372358();
        return;
    }

    if (((FieldPlay *)gField)->firstTouch) {
        fieldAim372358(fieldTargetX372358, fieldTargetZ372358);
        return;
    }
    if (((FieldPlay *)gField)->unk155 || (((FieldPlay *)gField)->time > 180 && ((FieldPlay *)gField)->bounces > 1)) {
        if (((FieldPlay *)gField)->unk1C5) {
            if (((FieldPlay *)gField)->bounces == 2 && ((FieldPlay *)gField)->hitFence) {
                if (Math_GetDistance(((FieldFielder *)gCurrentFielder)->x, ((FieldFielder *)gCurrentFielder)->z, ((FieldPlay *)gField)->ballX, ((FieldPlay *)gField)->ballZ) < 1.0f && Math_GetDistance(((FieldFielder *)gCurrentFielder)->x, ((FieldFielder *)gCurrentFielder)->z, fieldTargetX372358, fieldTargetZ372358) < 1.0f) {
                    u8 *p = fieldAim372358(fieldTargetX372358, fieldTargetZ372358);
                    M2C_FIELD(p, s16 *, 0x3F8) = fieldScaled372358(M2C_FIELD(p, s16 *, 0x3F8), 0.1f);
                    M2C_FIELD(p, s16 *, 0x3FA) = fieldScaled372358(M2C_FIELD(p, s16 *, 0x3FA), 0.1f);
                } else if (Math_GetDistance(((FieldFielder *)gCurrentFielder)->x, ((FieldFielder *)gCurrentFielder)->z, ((FieldPlay *)gField)->ballX, ((FieldPlay *)gField)->ballZ) < 1.5f) {
                    u8 *p = fieldAim372358(fieldTargetX372358, fieldTargetZ372358);
                    M2C_FIELD(p, s16 *, 0x3F8) = fieldScaled372358(M2C_FIELD(p, s16 *, 0x3F8), 0.5f);
                    M2C_FIELD(p, s16 *, 0x3FA) = fieldScaled372358(M2C_FIELD(p, s16 *, 0x3FA), 0.5f);
                } else {
                    u8 *p = fieldAim372358(fieldTargetX372358, fieldTargetZ372358);
                    M2C_FIELD(p, s16 *, 0x3F8) = fieldScaled372358(M2C_FIELD(p, s16 *, 0x3F8), 0.7f);
                    M2C_FIELD(p, s16 *, 0x3FA) = fieldScaled372358(M2C_FIELD(p, s16 *, 0x3FA), 0.7f);
                }
                return;
            }
            if (((FieldPlay *)gField)->unk164 > ((FieldPlay *)gField)->unk1C5 && ((FieldPlay *)gField)->ballVy >= 0.0f && ((FieldPlay *)gField)->bounces == 1) return;
            if (((FieldPlay *)gField)->ballY > 2.5f) return;
        }
        if (((FieldPlay *)gField)->unk155 && fieldTargetZ372358 < ((FieldFielder *)gCurrentFielder)->z && ((FieldPlay *)gField)->ballZ > ((FieldFielder *)gCurrentFielder)->z) {
            const f32 *position = (const f32 *)((u8 *)&((FieldPlay *)gField)->ballX);
            fieldAim372358(position[0], position[1]);
            return;
        }
        if (((FieldPlay *)gField)->mode == 2 && ((FieldPlay *)gField)->moved < 0.2f) {
            FieldVec372358 velocity(FIELD_STATE(f32, 0x321C), 0.0f,
                FIELD_STATE(f32, 0x3220), 1.0f);
            FieldVec372358 pos(10.26739f * FIELD_STATE(f32, 0x3210), 0.1f,
                10.26739f * FIELD_STATE(f32, 0x3214), 1.0f);
            if (Vec_GetLength(velocity) < 0.5f && !StadiumMesh_IsInOpenField(gStadiumMesh, &pos)) {
                FieldVec372358 origin(10.26739f * FIELD_CTRL(f32, 0x18), 0.1f,
                    10.26739f * FIELD_CTRL(f32, 0x1C), 1.0f);
                FieldVec372358 hit;
                FieldVec372358 dir = Vec_Subtract(pos, origin);
                FieldVec372358 side;
                Vec_NormalizeSelf(&dir);
                Vec_Cross(&side, &dir, gColorGreen);
                Vec_NormalizeSelf(&side);
                f32 width = 35.0f;
                FieldVec372358 ends[2] = { FieldVec372358(), FieldVec372358() };
                s32 blocked[2];
                ends[0] = Vec_Add(origin, Vec_Scale(side, width));
                ends[1] = Vec_Subtract(origin, Vec_Scale(side, 35.0f));
                u32 mask = 0x20600;
                for (s32 i = 0; i < 2; i++) {
                    blocked[i] = StadiumMesh_FindFirstSurface(gStadiumMesh, &hit, &ends[i], &pos, mask);
                }
                if (!blocked[0] && !blocked[1]) {
                    fieldAim372358(fieldTargetX372358, fieldTargetZ372358);
                    return;
                }
                if (blocked[0] && blocked[1]) {
                    fieldAim372358(fieldTargetX372358, fieldTargetZ372358);
                    return;
                }
                f32 offset = 20.0f;
                if (Vec_GetLength(Vec_Subtract(hit, origin)) < 30.0f) {
                    offset = 60.0f;
                }
                if (!blocked[0]) {
                    FieldVec372358 dest = Vec_Add(Vec_Add(origin, Vec_Scale(dir, 20.0f)),
                        Vec_Scale(side, offset));
                    fieldAim372358(dest.x / 10.26739f, dest.z / 10.26739f);
                } else {
                    FieldVec372358 dest = Vec_Subtract(Vec_Add(origin, Vec_Scale(dir, 20.0f)),
                        Vec_Scale(side, offset));
                    fieldAim372358(dest.x / 10.26739f, dest.z / 10.26739f);
                }
                return;
            }
        }
        fieldAim372358(fieldTargetX372358, fieldTargetZ372358);
        return;
    }

    if (Fielder_IsAtBackPoint(((FieldPlay *)gField)->now) || Fielder_FindLowBallFrame(((FieldPlay *)gField)->now, 1.0f)) {
        ((FieldPlay *)gField)->unk155 = 1;
    }
    if (((FieldPlay *)gField)->time > ((FieldPlay *)gField)->unk164 || ((FieldPlay *)gField)->fenceBounces) {
        fieldAim372358(fieldTargetX372358, fieldTargetZ372358);
    } else {
        fieldAim372358(((FieldPlay *)gField)->farX, ((FieldPlay *)gField)->farZ);
    }
}

static s32 lbl_1_data_1275AC = 8;
extern "C" void CpuField_PlayHeldBall(void);
/* The computer decides at once what to do with a ball just caught, if the fielder and the level are good enough. */
void CpuField_UpdateJustCaught(void) {
    s16 dir = Bases_GetRunnerFlags();
    if (dir < 0 && ((FieldFielder *)gCurrentFielder)->step != 0 && ((MatchState *)gMatch)->fieldLevel >= 1
        && (((MatchState *)gMatch)->fieldLevel != 1 || Rand_Range(lbl_1_data_1275AC) == 0)
        && (((MatchState *)gMatch)->play == 4 || ((FieldFielder *)gCurrentFielder)->fielding >= 11)
        && (((MatchState *)gMatch)->fieldLevel == 4 || ((FieldPlay *)gField)->throwsCaught != 0
            || (((FieldPlay *)gField)->unk22 != 0 && dir < 0))) {
        CpuField_PlayHeldBall();
    }
}

#pragma fp_contract reset
#pragma cplusplus reset
// Base of the 0xAC-byte record of runner `i` in the field state (fields at +0x2230).
static inline u8 *runnerAt375224(u8 *field, s32 i) {
    return field + i * 0xAC;
}
void fn_1_374C6C(void) {}

void fn_1_374C70(void) {
}
typedef struct Field374C74 {
    u8 pad0000[0x2230];
    FieldRunner runner[5];
} Field374C74;
#define RUNNER374C74(i) (((Field374C74 *)gField)->runner[i])

/* limit of the runner's ratio (ratioBack, ratioNext) under which a throw is in time, for each length of throw given by Ball_GetBaseDistanceLevel */
extern f32 throwTime374C74[6] ;
extern f32 lbl_1_data_1275C8[];

/* base to throw to: the runner ahead who can still be put out there, 0 when nobody can */
u8 CpuField_PickThrowBase(void) {
    u8 i;
    s32 step;
    f32 *time = throwTime374C74;
    if (((FieldPlay *)gField)->unk22) {
        u8 count = 0;
        u8 last;
        for (i = 3; i != 0; i--) {
            step = Ball_GetBaseDistanceLevel(((FieldPlay *)gField)->runner[i].next);
            if (((FieldPlay *)gField)->runner[i].forceDir) {
                count++;
                last = i;
                if (((FieldPlay *)gField)->runner[i].ratioBack < time[(u8)step]) {
                    return ((FieldPlay *)gField)->runner[i].next;
                }
            }
        }
        if (count == 1) {
            return ((FieldPlay *)gField)->runner[last].next;
        }
        return 0;
    }
    if (((MatchState *)gMatch)->play == 4) {
        for (i = 3; i < 4; i--) {
            step = Ball_GetBaseDistanceLevel(((FieldPlay *)gField)->runner[i].next);
            if (((FieldPlay *)gField)->runner[i].forceDir && ((FieldPlay *)gField)->runner[i].ratioNext < 0.85f * time[(u8)step]) {
                return ((FieldPlay *)gField)->runner[i].next;
            }
        }
        step = Ball_GetBaseDistanceLevel(((FieldPlay *)gField)->runner[0].next);
        if (((FieldPlay *)gField)->runner[0].forceDir && ((FieldPlay *)gField)->runner[0].ratioNext < 1.15f * time[(u8)step]) {
            return 1;
        }
        return 0;
    }
    switch (((MatchState *)gMatch)->outs) {
    case 0: {
        s32 j;
        u8 first = 1;
        if (((FieldFielder *)gCurrentFielder)->number == 1 && ((FieldPlay *)gField)->runner[3].forceDir) {
            first = 3;
        }
        if (((FieldFielder *)gCurrentFielder)->number == 2) {
            if (((FieldPlay *)gField)->runner[3].forceDir) {
                first = 3;
            } else {
                first = 2;
            }
        }
        if (((FieldFielder *)gCurrentFielder)->number == 5) {
            first = 2;
        }
        for (j = 4; j >= 1; j--) {
            if (((FieldPlay *)gField)->runner[j].forceDir) {
                step = Ball_GetBaseDistanceLevel(((FieldPlay *)gField)->runner[j].next);
                if (((FieldPlay *)gField)->runner[j].forceDir && ((FieldPlay *)gField)->runner[j].ratioNext < lbl_1_data_1275C8[0] * time[(u8)step]) {
                    return ((FieldPlay *)gField)->runner[j].next;
                }
            }
        }
        for (i = first; i < 4; i--) {
            step = Ball_GetBaseDistanceLevel(((FieldPlay *)gField)->runner[i].next);
            if (((FieldPlay *)gField)->runner[i].forceDir && ((FieldPlay *)gField)->runner[i].ratioNext < time[(u8)step]) {
                return ((FieldPlay *)gField)->runner[i].next;
            }
        }
        if (Bases_AreEmpty()) {
            step = Ball_GetBaseDistanceLevel(((FieldPlay *)gField)->runner[0].next);
            if (((FieldPlay *)gField)->runner[0].forceDir && ((FieldPlay *)gField)->runner[0].ratioNext < 1.3f * time[(u8)step]) {
                return 1;
            }
        }
        break;
    }
    case 1:
        step = Ball_GetBaseDistanceLevel(((FieldPlay *)gField)->runner[1].next);
        if (((FieldPlay *)gField)->runner[1].forceDir && ((FieldPlay *)gField)->runner[1].ratioNext < time[(u8)step]) {
            return ((FieldPlay *)gField)->runner[1].next;
        }
        for (i = 3; i < 4; i--) {
            step = Ball_GetBaseDistanceLevel(((FieldPlay *)gField)->runner[i].next);
            if (((FieldPlay *)gField)->runner[i].forceDir && ((FieldPlay *)gField)->runner[i].ratioNext < 0.8f * time[(u8)step]) {
                return ((FieldPlay *)gField)->runner[i].next;
            }
        }
        for (i = 1; i < 4; i--) {
            step = Ball_GetBaseDistanceLevel(((FieldPlay *)gField)->runner[i].next);
            if (((FieldPlay *)gField)->runner[i].forceDir && ((FieldPlay *)gField)->runner[i].ratioNext < time[(u8)step]) {
                return ((FieldPlay *)gField)->runner[i].next;
            }
        }
        step = Ball_GetBaseDistanceLevel(((FieldPlay *)gField)->runner[0].next);
        if (((FieldPlay *)gField)->runner[0].forceDir && ((FieldPlay *)gField)->runner[0].ratioNext < 1.15f * time[(u8)step]) {
            return 1;
        }
        break;
    default:
        step = Ball_GetBaseDistanceLevel(((FieldPlay *)gField)->runner[0].next);
        if (((FieldPlay *)gField)->runner[0].forceDir && ((FieldPlay *)gField)->runner[0].ratioNext < time[(u8)step]) {
            return ((FieldPlay *)gField)->runner[0].next;
        }
        for (i = 3; i < 4; i--) {
            step = Ball_GetBaseDistanceLevel(((FieldPlay *)gField)->runner[i].next);
            if (((FieldPlay *)gField)->runner[i].forceDir && ((FieldPlay *)gField)->runner[i].ratioNext < 0.8f * time[(u8)step]) {
                return ((FieldPlay *)gField)->runner[i].next;
            }
        }
        for (i = 3; i < 4; i--) {
            step = Ball_GetBaseDistanceLevel(((FieldPlay *)gField)->runner[i].next);
            if (((FieldPlay *)gField)->runner[i].forceDir && ((FieldPlay *)gField)->runner[i].ratioNext < time[(u8)step]) {
                return ((FieldPlay *)gField)->runner[i].next;
            }
        }
        step = Ball_GetBaseDistanceLevel(((FieldPlay *)gField)->runner[0].next);
        if (((FieldPlay *)gField)->runner[0].forceDir && ((FieldPlay *)gField)->runner[0].ratioNext < 1.4f * time[(u8)step]) {
            return 1;
        }
        break;
    }
    return 0;
}

#pragma opt_lifetimes off
#pragma auto_inline off
/* Looks for a runner between bases, not forced, whom a throw to the next base would beat. */
s8 CpuField_FindBeatableRunner(void) {
    u8 half;
    s32 i;
    for (i = 3; i >= 0; i--) {
        FieldRunner *p = &((FieldPlay *)gField)->runner[i];
        s8 from = p->from;
        if (from >= 0 && p->flags < 0 && (from & 1) && p->forceDir == 0) {
            s32 step;
            half = from >> 1;
            Ball_GetBaseDistanceLevel(half);
            step = Ball_GetBaseDistanceLevel(half + 1);
            if (p->state == 1) {
                if (p->ratioNext < Fielder_GetThrowRatioLimit(step)) {
                    return i;
                }
            } else if (p->ratioNext < 1.2f * Fielder_GetThrowRatioLimit(step)) {
                return i;
            }
        }
    }
    return -1;
}
#pragma auto_inline reset
#pragma opt_lifetimes reset
#pragma opt_lifetimes off
/* part of the time that counts, longer on the way home */
static inline f32 margin375318(s8 type) {
    const f32 home = 2.9f;
    const f32 other = 2.5f;
    if (type == 7) {
        return home;
    }
    return other;
}

#pragma auto_inline off
/* Chooses whether to throw to the base ahead of a runner between bases or to the one behind him. */
s32 CpuField_PickBaseForRunner(u8 arg0) {
    s8 type = ((FieldPlay *)gField)->runner[arg0].from;
    f32 scale;
    u8 half;
    u8 next;
    s32 result;

    scale = margin375318(type);
    if (type == 1) {
        return 1;
    }
    half = type >> 1;
    next = half + 1;
    result = Ball_GetBaseDistanceLevel(next);
    if (((FieldPlay *)gField)->now == 1) {
        return next;
    }
    if (scale * ((FieldPlay *)gField)->runner[arg0].ratioNext > Fielder_GetThrowRatioLimit(result)) {
        return next;
    }
    return half;
}
#pragma auto_inline reset
#pragma opt_lifetimes reset
#pragma auto_inline off
static inline s32 reaches375404(u8 player, s32 step) {
    const f32 margin = 1.35f;
    f32 need = Fielder_GetThrowRatioLimit(step);
    if (margin * ((FieldPlay *)gField)->runner[player].ratioNext > need) {
        return 1;
    }
    return 0;
}

static inline s32 returns375404(u8 player, s32 step) {
    const f32 margin = 1.35f;
    f32 need = Fielder_GetThrowRatioLimit(step);
    if (margin * ((FieldPlay *)gField)->runner[player].ratioBack > need) {
        return 1;
    }
    return 0;
}

/* Chooses the base to throw to against a runner the ball can beat both ways, or none if it is better to go after
   him. */
s32 CpuField_PickBaseForTrapped(u8 player) {
    u8 back = ((FieldPlay *)gField)->runner[player].from >> 1;
    u8 on = back + 1;
    s32 stepBack = Ball_GetBaseDistanceLevel(back);
    s32 stepOn = Ball_GetBaseDistanceLevel(on);
    switch (((FieldPlay *)gField)->runner[player].state) {
    default:
        if (reaches375404(player, stepOn)) {
            return on;
        }
        break;
    case 2:
        if (returns375404(player, stepBack)) {
            return back;
        }
        break;
    case 3:
        if (1.1f * ((FieldPlay *)gField)->runner[player].ratioNext > Fielder_GetThrowRatioLimit(stepOn)) {
            return on;
        }
        if (1.1f * ((FieldPlay *)gField)->runner[player].ratioBack > Fielder_GetThrowRatioLimit(stepBack)) {
            return back;
        }
        break;
    }
    return 0;
}
#pragma auto_inline reset
#pragma opt_lifetimes off
#pragma function_align 4
#pragma function_align 4
typedef struct Player375544 {
    u8 pad00[0xC];
    u8 act, step, kind;
    u8 pad0F[9];
    f32 x, z;
    u8 pad20[0x14];
    u8 dir;
    u8 pad35[0xE];
    s8 base;
    s16 flags;
    u8 pad46[6];
    f32 goalX, goalZ;
    u8 pad54[0xB8];
    u16 totalRunTime;
    u8 pad10E[0x3A];
    s16 stickX, stickZ;
    u32 command;
} Player375544;
typedef struct Field375544 {
    u8 pad000[0x2B0];
    Player375544 player[9];
} Field375544;

extern s32 Runner_GetIndex(void *);

void CpuField_DecideInfieldPlay(void);
void CpuField_DecideStealPlay(void);
void CpuField_DecidePickoffPlay(void);
void CpuField_DecideWildPitchPlay(void);
void CpuField_DecideBuntPlay(void);
void CpuField_DecideStrikeoutWildPitchPlay(void);
void CpuField_DecidePassedBallPlay(void);
void CpuField_DecideStrikeoutPassedBallPlay(void);
f32 throwTime374C74[6] = { 1.2f, 1.4f, 1.6f, 2.1f, 2.2f, 2.35f };
f32 lbl_1_data_1275C8[2] = { 0.95f, 0.0f };
/* what the fielder with the ball does, by the kind of ball at +0x3B */
void (*gCpuHeldBallFuncs[8])(void) = {
    CpuField_DecideInfieldPlay, CpuField_DecideStealPlay, CpuField_DecidePickoffPlay, CpuField_DecideWildPitchPlay, CpuField_DecideBuntPlay, CpuField_DecideStrikeoutWildPitchPlay, CpuField_DecidePassedBallPlay, CpuField_DecideStrikeoutPassedBallPlay
};
extern f32 runnerMargin375544;

/* the first runner, from the third one down, who is between two bases and not sent back (forceDir != -1) */
static inline s8 runnerOff375544(void) {
    s32 i;
    for (i = 3; i >= 0; i--) {
        if ((((FieldPlay *)gField)->firstTouch < 7 || ((FieldPlay *)gField)->runner[i].from != 1) && ((FieldPlay *)gField)->runner[i].flags < 0 && (((FieldPlay *)gField)->runner[i].from & 1) && ((FieldPlay *)gField)->runner[i].forceDir != -1) {
            return i;
        }
    }
    return -1;
}

static inline s32 runnerPast375544(s8 base) {
    s32 past = 0;
    s8 runner = fieldRunner375544;
    if (runner > base && (u8)fieldRunner375544 <= 3 && ((FieldPlay *)gField)->runner[runner].distFromBase > 0.0f) {
        past = 1;
    }
    return past;
}

/* late in a close game the run at home matters more than the out */
static inline s32 runCounts375544(void) {
    if (((MatchState *)gMatch)->infieldFormation == 1) {
        return 1;
    }
    if (((MatchState *)gMatch)->play == 4 && ((FieldPlay *)gField)->runner[3].flags < 0 && ((MatchState *)gMatch)->infieldFormation == 2) {
        return 1;
    }
    if (((MatchState *)gMatch)->inning < 7) {
        return 0;
    }
    if (((MatchState *)gMatch)->inning >= ((MatchState *)gMatch)->innings && ((MatchTeam *)lbl_1_bss_12068[1])->runs == ((MatchTeam *)lbl_1_bss_12068[0])->runs) {
        return 1;
    }
    if (((MatchState *)gMatch)->mercyRuns && ((MatchTeam *)lbl_1_bss_12068[0])->runs - ((MatchTeam *)lbl_1_bss_12068[1])->runs >= ((MatchState *)gMatch)->mercyRuns - 1) {
        return 1;
    }
    return 0;
}

static inline s8 turn375544(u8 way, u8 facing) {
    return (way + 12 - facing) & 7;
}

/* whether the runner on third matters now: 1 when he is on his way */
static inline s32 thirdRuns375544(void) {
    FieldRunner *third = ((FieldPlay *)gField)->on[7];
    if (third && runCounts375544()) {
        if (third->forceDir == -1) {
            return 0;
        }
        if (third->forceDir == 0 && third->state == 2) {
            return 0;
        }
        return 1;
    }
    return 0;
}

/* eighths of a turn from where the thrower looks to that base (4 = straight ahead), -1 when he is not throwing */
static inline s8 turnTo375544(s8 base) {
    Player375544 *players = ((Field375544 *)gField)->player;
    Player375544 *p = (Player375544 *)&((FieldFielder *)players)[((FieldPlay *)gField)->now];
    if (p->act == 6 && p->step == 4) {
        u8 way = Math_GetEighth(Math_GetDirTo(p->x, p->z, ((SteerPt *)gBasePositions)[base].x, ((SteerPt *)gBasePositions)[base].y));
        return (way + 12 - p->dir) & 7;
    }
    return -1;
}

static inline Player375544 *aimAt375544(f32 x, f32 z) {
    Player375544 *p = (Player375544 *)&((FieldPlay *)gField)->fielder[((FieldPlay *)gField)->now];
    Math_GetStickForDir(Math_GetDirTo(((FieldFielder *)p)->x, ((FieldFielder *)p)->z, x, z), &((FieldFielder *)p)->stickX, &((FieldFielder *)p)->stickY);
    return p;
}

/* answer of runnerBeyond375544: a small record given back by value */
typedef struct RunnerCheck375544 {
    s32 past;
} RunnerCheck375544;

/* whether the runner off his base has gone past that base and is still running */
static inline RunnerCheck375544 runnerBeyond375544(s8 base) {
    RunnerCheck375544 check;
    s8 runner = fieldRunner375544;
    check.past = 0;
    if (runner > base && (u8)fieldRunner375544 <= 3 && ((FieldPlay *)gField)->runner[runner].distFromBase > 0.0f) {
        check.past = 1;
    }
    return check;
}

/* Decides what the computer does with the ball in the infield: which base to throw to, a rundown, or carry it. */
void CpuField_DecideInfieldPlay(void) {
    s8 near;
    Player375544 *player;
    s32 hold;
    s8 off;
    s8 target;
    s8 moving;
    s8 turn;
    s8 base;
    f32 x = fieldTargetX372358, z = fieldTargetZ372358; /* guess: not used; without them the variables of the file lose their common base register */
    player = (Player375544 *)&((FieldPlay *)gField)->fielder[((FieldPlay *)gField)->now];
    moving = ((FieldPlay *)gField)->runner[3].forceDir + ((FieldPlay *)gField)->runner[2].forceDir + (((FieldPlay *)gField)->runner[0].forceDir + ((FieldPlay *)gField)->runner[1].forceDir);
    fieldRunner375544 = runnerOff375544();
    if (!runnerBeyond375544((s8)(u8)Runner_GetIndex(((void *)((FieldPlay *)gField)->lead))).past && ((FieldPlay *)gField)->lead && Bases_IsRundown() &&
        ((u8)(moving + 1) <= 2 || ((MatchState *)gMatch)->outs < 2)) {
        u8 to = CpuField_PickThrowBase();
        if (((MatchState *)gMatch)->outs == 2 && to != 0 && to <= 4) {
            CpuField_ThrowOrRunToBase(to);
        } else {
            CpuField_PlayRundown();
        }
        return;
    }
    hold = thirdRuns375544();
    target = CpuField_PickThrowBase();
    near = Defense_FindTrappedRunner();
    off = runnerOff375544();
    switch (((MatchState *)gMatch)->outs) {
    case 2:
        if (target != 0) {
            CpuField_ThrowOrRunToBase(target);
            return;
        }
    case 0:
    case 1:
    if (hold && ((MatchState *)gMatch)->bottom) {
        CpuField_ThrowOrRunToBase(4);
        return;
    }
    if (near != 3 && ((MatchState *)gMatch)->outs < 2 && !hold && target != 1 && target != 4 && target != 0) {
        turn = turnTo375544(target);
        if (turn >= 0) {
            if (turn == 4) {
                CpuField_ThrowOrRunToBase(target);
                return;
            }
            if ((turn == 5 && !(((FieldFielder *)player)->flags & 0x20)) || (turn == 3 && (((FieldFielder *)player)->flags & 0x20))) {
                CpuField_ThrowOrRunToBase(target);
                return;
            }
            if (target == 2) {
                return;
            }
            target = 0;
        } else {
            CpuField_ThrowOrRunToBase(target);
            return;
        }
    }
    if (near >= 0) {
        base = CpuField_PickBaseForTrapped(near);
        if (base != 0) {
            turn = turnTo375544(base);
            if (turn >= 0) {
                if (turn == 4) {
                    CpuField_ThrowOrRunToBase(base);
                    return;
                }
            } else {
                CpuField_ThrowOrRunToBase(base);
                return;
            }
        } else {
            aimAt375544(((FieldPlay *)gField)->runner[near].x, ((FieldPlay *)gField)->runner[near].z);
            return;
        }
    }
    if (target != 0) {
        if (target == 1 && off == 2 && ((FieldPlay *)gField)->bounces && ((FieldFielder *)gCurrentFielder)->number != 4 && ((FieldFielder *)gCurrentFielder)->number != 3 &&
            ((FieldPlay *)gField)->runner[off].from == 5 && ((FieldPlay *)gField)->runner[0].forceDir &&
            ((FieldPlay *)gField)->runner[0].ratioNext * runnerMargin375544 < Fielder_GetThrowRatioLimit(Ball_GetBaseDistanceLevel(1))) {
            Player375544 *p = aimAt375544(((FieldPlay *)gField)->runner[off].x, ((FieldPlay *)gField)->runner[off].z);
            p->stickX = 0.7f * p->stickX * fieldScale372358;
            p->stickZ = 0.7f * p->stickZ * fieldScale372358;
        } else {
            CpuField_ThrowOrRunToBase(target);
        }
        return;
    }
    if (off >= 0) {
        s8 stopped = CpuField_FindBeatableRunner();
        if (stopped < 0) {
            Field374C74 *state = (Field374C74 *)gField;
            if (((FieldPlay *)state)->runner[off].forceDir) {
                base = state->runner[off].next;
                if (turnTo375544(base) == 4) {
                    CpuField_ThrowOrRunToBase(base);
                    return;
                }
                if (base == 1) {
                    return;
                }
            }
            aimAt375544(((FieldPlay *)gField)->runner[off].x, ((FieldPlay *)gField)->runner[off].z);
        } else {
            off = CpuField_PickBaseForRunner(stopped);
            turn = turnTo375544(off);
            if (turn >= 0) {
                if (turn == 4) {
                    CpuField_ThrowOrRunToBase(off);
                }
            } else {
                CpuField_ThrowOrRunToBase(off);
            }
        }
    }
    }
}
#pragma function_align reset
#pragma function_align reset

#pragma opt_lifetimes reset
/* the farthest base with a batted-ball runner on it: 3 to 7, 0 when there is none */
static inline u8 lastTaken375E90(void) {
    s32 i;
    for (i = 7; i >= 3; i--) {
        if (((FieldPlay *)gField)->on[i]) {
            return i;
        }
    }
    return 0;
}

static inline s32 slow375E90(FieldRunner *runner) {
    const f32 slow = 10.2f;
    if (runner->distFromBase < slow) {
        return 1;
    }
    return 0;
}

/* Decides where the computer throws when a runner steals. */
void CpuField_DecideStealPlay(void) {
    if (((FieldFielder *)gCurrentFielder)->number == 1 && ((FieldFielder *)gCurrentFielder)->state == 0 && lastTaken375E90() == 3) {
        if (slow375E90(((FieldPlay *)gField)->on[3])) {
            CpuField_ThrowOrRunToBase(1);
        } else {
            CpuField_ThrowOrRunToBase(2);
        }
        return;
    }
    if (((FieldPlay *)gField)->lead && Bases_IsRundown()) {
        CpuField_PlayRundown();
        return;
    }
    if (((FieldPlay *)gField)->time > 115) {
        CpuField_DecideInfieldPlay();
        return;
    }
    if (((FieldFielder *)gCurrentFielder)->number != 2) {
        CpuField_DecideInfieldPlay();
        return;
    }
    if (((AtBatState *)gAtBat)->stealTime[2]) {
        if (((FieldPlay *)gField)->runner[3].state == 1) {
            aimAt375544(((FieldPlay *)gField)->runner[3].x, ((FieldPlay *)gField)->runner[3].z);
        } else if (((FieldPlay *)gField)->time < 90) {
            SteerButton370428(3);
        } else {
            aimAt375544(((FieldPlay *)gField)->runner[3].x, ((FieldPlay *)gField)->runner[3].z);
        }
    } else if (((AtBatState *)gAtBat)->stealTime[1]) {
        if (((FieldPlay *)gField)->time < 88) {
            if (((FieldPlay *)gField)->runner[2].state == 2) {
                SteerButton370428(2);
            }
        } else if (((FieldPlay *)gField)->runner[2].state == 2) {
            if (((FieldPlay *)gField)->runner[2].distFromBase < 13.0f) {
                SteerButton370428(2);
            } else {
                aimAt375544(((FieldPlay *)gField)->runner[2].x, ((FieldPlay *)gField)->runner[2].z);
            }
        } else {
            SteerButton370428(3);
        }
    } else if (((AtBatState *)gAtBat)->stealTime[0]) {
        SteerButton370428(2);
    }
}

void CpuField_PlayRundown(void);
void CpuField_DecideInfieldPlay(void);
void CpuField_PlayHeldBall(void);
/* Decides what the computer does with the ball after a pickoff. */
void CpuField_DecidePickoffPlay(void) {
    if (((FieldPlay *)gField)->lead != 0 && Bases_IsRundown()) {
        CpuField_PlayRundown();
    } else {
        CpuField_DecideInfieldPlay();
    }
}

/* Decides what the computer does with the ball after a wild pitch. */
void CpuField_DecideWildPitchPlay(void) {
    if (((FieldPlay *)gField)->lead != 0 && Bases_IsRundown()) {
        CpuField_PlayRundown();
    } else {
        CpuField_DecideInfieldPlay();
    }
}

/* Decides what the computer does with the ball after a bunt. */
void CpuField_DecideBuntPlay(void) {
    if (((FieldPlay *)gField)->lead != 0 && Bases_IsRundown()) {
        CpuField_PlayRundown();
    } else {
        CpuField_DecideInfieldPlay();
    }
}

/* Decides what the computer does with the ball when the third strike was a wild pitch. */
void CpuField_DecideStrikeoutWildPitchPlay(void) {
    if (((FieldPlay *)gField)->lead != 0 && Bases_IsRundown()) {
        CpuField_PlayRundown();
    } else {
        CpuField_DecideInfieldPlay();
    }
}

/* Decides what the computer does with the ball after the catcher lets it go by. */
void CpuField_DecidePassedBallPlay(void) {
    if (((FieldPlay *)gField)->lead != 0 && Bases_IsRundown()) {
        CpuField_PlayRundown();
    } else {
        CpuField_DecideInfieldPlay();
    }
}

/* Decides what the computer does with the ball when the catcher let the third strike go by. */
void CpuField_DecideStrikeoutPassedBallPlay(void) {
    if (((FieldPlay *)gField)->lead != 0 && Bases_IsRundown()) {
        CpuField_PlayRundown();
    } else {
        CpuField_DecideInfieldPlay();
    }
}
#pragma function_align 4
extern u8 Bases_GetLeadRunner(void);

/* base in front of that runner while he is off his own, else 0 */
static inline u8 baseAhead3764D0(s32 i) {
    if (((FieldPlay *)gField)->runner[i].flags < 0) {
        return (((FieldPlay *)gField)->runner[i].from >> 1) + 1;
    }
    return 0;
}

/* Decides where the computer's outfielder throws the ball. */
void CpuField_DecideOutfieldThrow(void) {
    u8 i;
    u8 base;
    s8 moving = ((FieldPlay *)gField)->runner[3].forceDir + ((FieldPlay *)gField)->runner[2].forceDir + (((FieldPlay *)gField)->runner[0].forceDir + ((FieldPlay *)gField)->runner[1].forceDir);
    s32 lead = Bases_GetLeadRunner();
    if (FIELD_STATE(u8, 0x22) && moving) {
        if (((FieldPlay *)gField)->runner[3].flags < 0 && ((FieldPlay *)gField)->runner[3].from == 6) {
            if (((MatchState *)gMatch)->outs == 2) {
                for (i = 2; i != 0; i--) {
                    if (((FieldPlay *)gField)->runner[i].forceDir == -1 && ((FieldPlay *)gField)->runner[i].ratioBack < 2.8f) {
                        SteerButton370428(i);
                        return;
                    }
                }
            }
            CpuField_ThrowFromOutfield(4);
            return;
        }
        if (((FieldPlay *)gField)->runner[2].flags < 0 && ((FieldPlay *)gField)->runner[2].from == 4) {
            for (i = 3; i != 0; i--) {
                if (((FieldPlay *)gField)->runner[i].forceDir == -1 && ((FieldPlay *)gField)->runner[i].ratioBack < 3.2f) {
                    SteerButton370428(i);
                    return;
                }
            }
            CpuField_ThrowFromOutfield(3);
            return;
        }
    }
    if (FIELD_STATE(u8, 0x22) && moving) {
        if (((MatchState *)gMatch)->outs == 2) {
            for (i = 3; i != 0; i--) {
                if (((FieldPlay *)gField)->runner[i].forceDir == -1 && ((FieldPlay *)gField)->runner[i].ratioBack < 2.8f) {
                    SteerButton370428(i);
                    return;
                }
            }
        }
        for (i = 3; i != 0; i--) {
            if (((FieldPlay *)gField)->runner[i].forceDir == -1 && ((FieldPlay *)gField)->runner[i].ratioBack < 2.9f) {
                SteerButton370428(((FieldPlay *)gField)->runner[i].next);
                return;
            }
        }
        for (i = 3; i != 0; i--) {
            if (((FieldPlay *)gField)->runner[i].forceDir == -1 && ((FieldPlay *)gField)->runner[i].ratioBack < 3.3f) {
                SteerButton370428(((FieldPlay *)gField)->runner[i].next);
                return;
            }
        }
        for (i = 3; i != 0; i--) {
            if (((FieldPlay *)gField)->runner[i].forceDir == -1 && ((FieldPlay *)gField)->runner[i].ratioBack < 4.5f) {
                SteerButton370428(((FieldPlay *)gField)->runner[i].next);
                return;
            }
        }
        CpuField_ThrowFromOutfield(0);
        return;
    }
    if (((FieldPlay *)gField)->on[7] && ((FieldPlay *)gField)->on[7]->ratioNext < 3.5f) {
        CpuField_ThrowFromOutfield(4);
        return;
    }
    if (((FieldPlay *)gField)->on[6] && ((FieldPlay *)gField)->on[6]->ratioNext > 3.1f) {
        CpuField_ThrowFromOutfield(4);
        return;
    }
    base = baseAhead3764D0(lead);
    if (FIELD_STATE(u8, 0x22) && ((FieldPlay *)gField)->throwsCaught == 0) {
        CpuField_ThrowFromOutfield(base);
        return;
    }
    if (((FieldPlay *)gField)->on[5] && ((FieldPlay *)gField)->now == 6) {
        CpuField_ThrowFromOutfield(3);
        return;
    }
    if (lead == 0 && ((FieldPlay *)gField)->runner[0].from == 3 && ((FieldPlay *)gField)->runner[0].ratioNext < 4.0f) {
        CpuField_ThrowFromOutfield(2);
        return;
    }
    if (((MatchState *)gMatch)->fieldLevel == 4 && ((FieldPlay *)gField)->time < 120 && ((FieldPlay *)gField)->on[1] && FIELD_INDEX == 8) {
        SteerButton370428(1);
        return;
    }
    CpuField_ThrowFromOutfield(0);
}
#pragma function_align reset
extern u8 Match_IsDecided(void);
extern u8 Fielder_IsAtGoal(u8);
extern void Fielder_ResetLook(u8);
extern f32 lbl_1_data_126950[];

/* walks, slower and slower, to the place kept in goalX, goalZ */
static inline void walkToGoal376C44(Player375544 *goal) {
    Player375544 *p = aimAt375544(((FieldFielder *)goal)->baseX, ((FieldFielder *)goal)->baseZ);
    p->stickX = 0.7f * p->stickX * fieldScale372358;
    p->stickZ = 0.7f * p->stickZ * fieldScale372358;
}

/* Decides what the computer does with a fielder who has the ball, or walks him to his place when nobody is
   running. */
void CpuField_PlayHeldBall(void) {
    Player375544 *me = (Player375544 *)&((FieldPlay *)gField)->fielder[((FieldPlay *)gField)->now];
    if (Match_IsDecided() || ((MatchState *)gMatch)->outs >= 3 || ((FieldPlay *)gField)->inningOver) {
        if (!Fielder_IsAtGoal(((FieldPlay *)gField)->now)) {
            walkToGoal376C44(me);
            Fielder_ResetLook(((FieldPlay *)gField)->now);
        }
        return;
    }
    if (((FieldFielder *)me)->number < 7) {
        if (Bases_GetRunnerFlags() >= 0) {
            if (fieldScale372358 > 0.0f) {
                fieldScale372358 -= 0.007f;
            }
            if (me->kind == 3) {
                ((FieldFielder *)me)->baseX = 18.5f;
                ((FieldFielder *)me)->baseZ = -21.5f;
            } else if (((FieldFielder *)me)->base <= 0) {
                ((FieldFielder *)me)->baseX = ((SteerPt *)lbl_1_data_126950)[((FieldPlay *)gField)->now].x;
                ((FieldFielder *)me)->baseZ = ((SteerPt *)lbl_1_data_126950)[((FieldPlay *)gField)->now].y;
            }
            if (!Fielder_IsAtGoal(((FieldPlay *)gField)->now)) {
                walkToGoal376C44(me);
            }
        } else if (((MatchState *)gMatch)->play <= 7) {
            gCpuHeldBallFuncs[((MatchState *)gMatch)->play]();
        }
        return;
    }
    CpuField_DecideOutfieldThrow();
}
extern s32 chance376F28;

/* The computer plays a fielder standing with the ball, slower to decide at the low levels. */
void CpuField_UpdateStandWithBall(void) {
    s32 frames;
    s32 chance;
    switch (((MatchState *)gMatch)->fieldLevel) {
    case 0:
        frames = 20;
        chance = 20;
        break;
    case 1:
        frames = 16;
        chance = 16;
        break;
    case 2:
        frames = 12;
        chance = 12;
        break;
    default:
        frames = 8;
        chance = 8;
        break;
    }
    if (((MatchState *)gMatch)->play == 1 && !(((FieldPlay *)gField)->unk278 & 1) && ((FieldPlay *)gField)->time < frames + 80) {
        if (!Rand_Range(chance)) {
            CpuField_PlayHeldBall();
        }
        return;
    }
    if (((MatchState *)gMatch)->fieldLevel < 3) {
        switch (((MatchState *)gMatch)->fieldLevel) {
        case 0:
            if (Rand_Range(chance376F28)) {
                return;
            }
            break;
        case 1: {
            s8 moving = ((FieldPlay *)gField)->runner[3].forceDir + ((FieldPlay *)gField)->runner[2].forceDir + (((FieldPlay *)gField)->runner[0].forceDir + ((FieldPlay *)gField)->runner[1].forceDir);
            if (((MatchState *)gMatch)->play == 0 && ((FieldPlay *)gField)->lead && Bases_IsRundown() &&
                ((u8)(moving + 1) <= 2 || ((MatchState *)gMatch)->outs < 2)) {
                CpuField_PlayHeldBall();
                return;
            }
            if (Rand_Get() % 2 && !Rand_Range(1)) {
                return;
            }
            break;
        }
        }
    }
    CpuField_PlayHeldBall();
}

/* The computer plays a fielder running with the ball. */
void CpuField_UpdateRunWithBall(void) {
    extern void *gMatch;

    switch (((FieldFielder *)gCurrentFielder)->step) {
    case 4:
        if (((MatchState *)gMatch)->fieldLevel < 2) {
            break;
        }
    case 0:
    case 10:
        CpuField_PlayHeldBall();
        break;
    }
}

void fn_1_3770FC(void) {
}

void fn_1_377100(void) {}

/* After a second, the computer walks a fielder to his place when the play is dead. */
void CpuField_UpdateGoToBase(void) {
    u8 *p = gCurrentFielder;
    if (((FieldFielder *)p)->runTime < 0x3C) {
        ((FieldFielder *)p)->runTime += 1;
        return;
    }
    CpuField_MoveStick(((FieldPlay *)gField)->now);
}

void fn_1_377138(void) {
}

void fn_1_37713C(void) {
}

void fn_1_377140(void) {
}
extern s32 Defense_IsOutfielder(s32);

/* whether that player should jump or dive for a ball that passes this far from him */
s32 CpuField_ShouldDive(s32 player, f32 distance) {
    s32 good = Fielder_IsBallOverhead(player);
    if (((FieldPlay *)gField)->fielder[player].totalRunTime < 24) {
        if (distance > 1.5f && distance < 2.5f && ((FieldPlay *)gField)->ballY < 0.5f) {
            return 1;
        }
    } else {
        if (distance > 1.5f && distance < 3.0f && !good) {
            return 1;
        }
        if (distance > 1.0f && distance < 3.0f && good) {
            return 1;
        }
        if (distance > 2.0f && distance < 4.0f && !Rand_Range(63) && Defense_IsOutfielder(player) && Fielder_CanSlideForBall(player)) {
            return 1;
        }
    }
    return 0;
}

f32 runnerMargin375544 = 1.35f;
s32 chance376F28 = 6;
