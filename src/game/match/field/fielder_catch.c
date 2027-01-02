/* Fielder, Bases and FIELD. Code from 0x366F68 to 0x36B128 of ovl_main. */
#include "common.h"
#include "game/match/match_state.h"
#include "game/match/field/field_play.h"
#include "game/types.h"
#include "game/match/field/types.h"
#include "game/match/field/fielder.h"
#include "game/match/field/fielder_catch.h"
#include "game/match/field/fielder_motion.h"
#include "game/match/field/fielder_speed_and_look.h"
#include "game/match/field/play_calls.h"
#include "game/sound/commentary_task.h"
#include "game/anim/anim.h"
#include "game/match/field/fielder_with_ball.h"
#include "game/match/injury_scene.h"
#include "game/roster/player_card.h"
#include "game/stadium/stadium_mesh.h"
#include "game/match/at_bat/at_bat_state.h"
#include "game/model/field_model_data.h"
extern f64 cos(f64);
extern __declspec(noinline) s32 CpuField_RollJump(void);
extern __declspec(noinline) s32 Ball_IsFoulPoint(f32, f32);
extern void *gStadiumMesh;
extern u8 Anim_MirrorDir(u8);


extern u8 Math_GetEighth(u16);

extern void *gField;
static inline s32 fn_1_368894_chk(s32 i) {
    return ((FieldPlay *)gField)->runner[i].flags & 0x8000;
}
extern void *gCurrentFielder;
extern s16 Math_WrapWholeDegrees(s16);
extern void *gMatch;
static inline s32 fn_1_339F08_noFlags(void) {
    u8 *p = (u8 *)gMatch;
    if (((MatchState *)p)->unk1E == 0 && ((MatchState *)p)->strikes == 0 && ((MatchState *)p)->balls == 0 && ((MatchState *)p)->outs == 0) {
        return 1;
    }
    return 0;
}
s32 Fielder_GetMotion(s32);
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

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

static inline void tryStart353834(void *owner) {
    extern void CommentaryTask_CallMisplay(void *);
    u8 *p;
    s32 r;

    ((FieldPlay *)gField)->unkFD = 0;
    r = Ball_GetBaseDistanceLevel(1);
    if (((FieldFielder *)gCurrentFielder)->number > 6 ||
        (p = (u8 *)gField, ((FieldPlay *)p)->chargedError != 0) ||
        ((FieldPlay *)p)->on[1] == 0 ||
        ((FieldPlay *)p)->runner[0].ratioNext > Defense_GetThrowRatioLimit((u8)r)) {
        if (owner != 0) {
            CommentaryTask_CallMisplay(owner);
        }
    } else {
        ((FieldPlay *)p)->chargedError = 1;
        ((FieldPlay *)gField)->chargedBy = ((FieldPlay *)gField)->now;
        ((FieldPlay *)gField)->chargedNumber = ((FieldFielder *)gCurrentFielder)->number;
        ((FieldPlay *)gField)->chargedRunner = 0;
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

static inline WaitTable waitTable(const u8 *frames) {
    WaitTable waits;
    waits.frames = frames;
    return waits;
}

static inline void setWait(WaitTable waits) {
    ((FieldFielder *)gCurrentFielder)->timer = waits.frames[((FieldFielder *)gCurrentFielder)->fielding];
}

#pragma dont_inline off

#pragma dont_inline reset

#pragma push
#pragma opt_lifetimes off

#pragma pop

#pragma opt_strength_reduction off
#pragma opt_unroll_loops on

#pragma ppc_iro_level 0

#pragma ppc_iro_level reset

#pragma ppc_iro_level 0
#pragma optimization_level 3

#pragma optimization_level reset
#pragma ppc_iro_level reset

/* The flags of the four runners together (the body of Bases_GetRunnerFlags). */
static inline s16 allRunnerFlags(void) {
    u8 *p = (u8 *)gField;
    return ((FieldPlay *)p)->runner[0].flags | ((FieldPlay *)p)->runner[1].flags | ((FieldPlay *)p)->runner[2].flags | ((FieldPlay *)p)->runner[3].flags;
}

/* Fielder_HasTagPlay for the current side and its base field. */
static inline s32 checkCurrentSide(void) {
    u8 *p = (u8 *)gField;
    return Fielder_HasTagPlay(((FieldPlay *)p)->now, ((FieldPlay *)p)->fielder[((FieldPlay *)p)->now].base);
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
    if (((AtBatState *)gAtBat)->mode != 0) return 1;
    b = ((MatchState *)gMatch)->flags & 0x7E;
    if (b != 0) {
        ((FieldFielder *)gCurrentFielder)->buttons |= b;
        ((MatchState *)gMatch)->flags = 0;
    }
    return (((FieldFielder *)gCurrentFielder)->buttons & 0x7E) != 0;
}

#pragma auto_inline off
static inline u8 Chk35F5D8a(void) {
    u8 *s = (u8 *)gCurrentFielder;
    if (((FieldFielder *)s)->number > 6) return 0;
    return ((FieldFielder *)s)->buttons & 1;
}
static inline u8 Chk35F5D8b(void) {
    u32 bits;
    if (((AtBatState *)gAtBat)->mode != 0) return 1;
    bits = ((MatchState *)gMatch)->flags & 0x7E;
    if (bits != 0) {
        ((FieldFielder *)gCurrentFielder)->buttons |= bits;
        ((MatchState *)gMatch)->flags = 0;
    }
    return (((FieldFielder *)gCurrentFielder)->buttons & 0x7E) != 0;
}

#pragma auto_inline reset
#pragma dont_inline on

#pragma dont_inline reset

/* declarations for the block moved up for the split at CpuField_Reset: */
extern u32 FieldModel_GetMotion(void *, s32, s32);

static inline u8 Chk361488(void) {
    u32 bits;
    if (((AtBatState *)gAtBat)->mode != 0) return 1;
    bits = ((MatchState *)gMatch)->flags & 0x7E;
    if (bits != 0) {
        ((FieldFielder *)gCurrentFielder)->buttons |= bits;
        ((MatchState *)gMatch)->flags = 0;
    }
    return (((FieldFielder *)gCurrentFielder)->buttons & 0x7E) != 0;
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

static inline s32 tryStart364834(void) {
    if (((FieldPlay *)gField)->throwTarget != 0 && ((FieldFielder *)gCurrentFielder)->going == 1 &&
        ((FieldFielder *)gCurrentFielder)->job == 0 && ((FieldPlay *)gField)->lead != 0 &&
        ((FieldPlay *)gField)->now <= 8) {
        ((FieldFielder *)gCurrentFielder)->goal = Math_GetDirTo(((FieldFielder *)gCurrentFielder)->x, ((FieldFielder *)gCurrentFielder)->z,
                                                              ((FieldPlay *)gField)->ballX, ((FieldPlay *)gField)->ballZ);
        Fielder_SetDir(((FieldPlay *)gField)->now, ((FieldFielder *)gCurrentFielder)->goal);
        Fielder_PlayCatchReadyMotion(((FieldPlay *)gField)->now);
        return 1;
    }
    return 0;
}

#pragma auto_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

/* Tells whether the ball is high and close to the fielder. */
s32 Fielder_IsBallOverhead(s32 arg0) {
    if (((FieldPlay *)gField)->ballY > 2.0f && ((FieldPlay *)gField)->fielder[arg0].reach < 12.0f) {
        return 1;
    }
    return 0;
}

/* Tells whether the fielder may slide feet first for the ball at full speed. */
s32 Fielder_CanSlideForBall(s32 arg0) {
    s32 off = arg0 * 0x150;
    u16 ang = Math_GetDirTo(
        ((FieldPlay *)gField)->fielder[arg0].x,
        M2C_FIELD((u8 *)gField + off, f32 *, 0x2CC),
        ((FieldPlay *)gField)->ballX,
        ((FieldPlay *)gField)->ballZ
    );
    s32 dir = Math_GetEighth((u16)((ang + 360 - ((FieldPlay *)gField)->fielder[arg0].way) % 360));
    u8 side;
    if (((FieldPlay *)gField)->fielder[arg0].flags & 0x20) {
        dir = Anim_MirrorDir(dir);
    }
    side = dir;
    if (side <= 1 || side == 7) {
        u8 pos = ((FieldFielder *)gCurrentFielder)->dir;
        if ((pos <= 2 || pos == 6 || pos == 7) && ((FieldFielder *)gCurrentFielder)->totalRunTime > 120 &&
            ((FieldPlay *)gField)->bounces == 0) {
            return 1;
        }
    }
    return 0;
}
extern f32 gFielderSpeedLevels[6];

/* how fast that player moves, 0 to 6 (the slowest) */
void Fielder_UpdateSpeedLevel(u8 player) {
    f32 speed = Math_GetDistance(((FieldPlay *)gField)->fielder[player].vx, ((FieldPlay *)gField)->fielder[player].vz, 0.0f, 0.0f);
    s32 i;
    for (i = 0; i < 6; i++) {
        if (speed > gFielderSpeedLevels[i]) {
            break;
        }
    }
    ((FieldPlay *)gField)->fielder[player].pacing = i;
}

/* marks which of the two motions of that player (+0x340, +0x344) belong to the groups 0x16D-0x17E and 0x1A5-0x1AA */
void Fielder_MarkRunMotions(s32 arg0) {
    s32 i;
    s32 off = arg0 * 0x150;
    for (i = 0; i < 2; i++) {
        u8 *p = (u8 *)(off + (s32)gField);
        s32 motion = ((s32 *)(p + 0x340))[i];
        if ((u32)(motion - 0x16D) <= 0x11 || (u32)(motion - 0x1A5) <= 5) {
            (p + 0x348)[i] = 1;
        } else {
            (p + 0x348)[i] = 0;
        }
    }
}
typedef struct Player3671FC {
    f32 baseX, baseZ;
    f32 x, z;
    u8 pad10[0x12];
    u16 angle;
    u8 facing;
    u8 pad25[0x12B];
} Player3671FC;
typedef struct Field3671FC {
    u8 pad000[0x2C0];
    Player3671FC player[9];
} Field3671FC;
#define PLAYER3671FC(i) (((Field3671FC *)gField)->player[i])
typedef struct Way3671FC { f32 x, z; } Way3671FC;
typedef struct Ray3671FC {
    f32 x, y, z;
    f32 dx, dy, dz;
    s32 hit;
} Ray3671FC;

/* something stands one step in front of that player, straight ahead or an eighth to either side */
s32 Fielder_IsWallAhead(s32 player) {
    Way3671FC eighth[8] = {
        {0.0f, 1.0f}, {0.7f, 0.7f}, {1.0f, 0.0f}, {0.7f, -0.7f}, {0.0f, -1.0f}, {-0.7f, -0.7f}, {-1.0f, 0.0f}, {-0.7f, 0.7f}
    };
    Way3671FC way[3];
    s32 i;
    way[0].x = eighth[((FieldPlay *)gField)->fielder[player].dir & 7].x;
    way[0].z = eighth[((FieldPlay *)gField)->fielder[player].dir & 7].z;
    way[1].x = eighth[(((FieldPlay *)gField)->fielder[player].dir + 1) & 7].x;
    way[1].z = eighth[(((FieldPlay *)gField)->fielder[player].dir + 1) & 7].z;
    way[2].x = eighth[(((FieldPlay *)gField)->fielder[player].dir + 7) & 7].x;
    way[2].z = eighth[(((FieldPlay *)gField)->fielder[player].dir + 7) & 7].z;
    for (i = 0; i < 3; i++) {
        Ray3671FC ray;
        ray.x = ((FieldPlay *)gField)->fielder[player].oldX;
        ray.z = ((FieldPlay *)gField)->fielder[player].oldZ;
        ray.y = 0.2f * 10.26739f;
        ray.dx = 10.26739f * way[i].x;
        ray.dz = 10.26739f * way[i].z;
        ray.dy = 0.0f;
        ray.hit = 0;
        StadiumMesh_MovePlayer(gStadiumMesh, &ray);
        if (ray.hit) {
            return 1;
        }
    }
    return 0;
}
/* the same all around, at that many steps */
s32 Fielder_IsWallNearby(s32 player, f32 steps) {
    Way3671FC eighth[8] = {
        {0.0f, 1.0f}, {0.7f, 0.7f}, {1.0f, 0.0f}, {0.7f, -0.7f}, {0.0f, -1.0f}, {-0.7f, -0.7f}, {-1.0f, 0.0f}, {-0.7f, 0.7f}
    };
    Way3671FC way[8];
    s32 i;
    for (i = 0; i < 8; i++) {
        way[i].x = steps * eighth[(((Player3671FC *)((u8 *)gField + 0x2C0))[player].facing + i) & 7].x;
        way[i].z = steps * eighth[(((FieldPlay *)gField)->fielder[player].dir + i) & 7].z;
    }
    for (i = 0; i < 8; i++) {
        Ray3671FC ray;
        ray.x = ((FieldPlay *)gField)->fielder[player].oldX;
        ray.z = ((FieldPlay *)gField)->fielder[player].oldZ;
        ray.y = 0.2f * 10.26739f;
        ray.dx = 10.26739f * way[i].x;
        ray.dz = 10.26739f * way[i].z;
        ray.dy = 0.0f;
        ray.hit = 0;
        StadiumMesh_MovePlayer(gStadiumMesh, &ray);
        if (ray.hit) {
            return 1;
        }
    }
    return 0;
}

/* guess: nothing calls it; only its 0.1 is left in the constant pool */
static f32 near3673D0(s32 player) {
    return 0.1f * ((FieldPlay *)gField)->fielder[player].oldX;
}

/* Tells whether the ball is low, at a middle height or high. */
s32 Ball_GetHeightLevel(void) {
    f32 height = ((FieldPlay *)gField)->ballY;
    if (height > 2.5f) {
        return 2;
    }
    if (height > 0.3f) {
        return 1;
    }
    return 0;
}

/* Gives the running movement for the speed of the fielder. */
s32 Fielder_GetRunMotion(s32 arg0) {
    u8 v = ((FieldPlay *)gField)->fielder[arg0].pacing;
    if (v < 2) {
        return 0x17E;
    }
    if (v < 3) {
        return 0x17D;
    }
    if (v < 4) {
        return 0x17C;
    }
    if (v < 5) {
        return 0x17B;
    }
    return 0x179 + (v < 6);
}

/* Tells the pace of the fielder, from 0 (sprint) to 5 (almost still). */
s32 Fielder_GetRunPace(s32 arg0) {
    u8 v = ((FieldPlay *)gField)->fielder[arg0].pacing;
    if (v < 2) {
        return 0;
    }
    if (v < 3) {
        return 1;
    }
    if (v < 4) {
        return 2;
    }
    if (v < 5) {
        return 3;
    }
    return v < 6 ? 4 : 5;
}
extern s32 abs(s32);
extern s32 Catcher_HasJustCaught(s32);
/* the ball comes hard at that player while he is still in the same step: he can take it as it comes */
static inline s32 near367764(s32 player) {
    u8 *state;
    if (Defense_IsInfielder(player)) {
        state = gField;
        if ((s8)((FieldPlay *)state)->fielder[player].unkC6[0] == 0 && ((FieldPlay *)state)->throwCount == M2C_FIELD(state + player * 0x150, u32 *, 0x378) + 1 &&
            ((FieldPlay *)state)->fielder[player].state == 2 && abs(((FieldPlay *)state)->fielder[player].unkCE[0] - ((FieldPlay *)state)->fielder[player].dir) <= 1) {
            u16 angle = ((FieldPlay *)gField)->throwWay;
            f32 speed = ((FieldPlay *)gField)->throwDistance;
            if (((FieldPlay *)gField)->throwTarget < 0) {
                return 0;
            }
            if (speed < 18.0f) {
                return 0;
            }
            angle = (angle + 360 - M2C_FIELD((u8 *)&((Field3671FC *)state)->player[player], u16 *, 0x2E2 - 0x2C0)) % 360;
            if (angle >= 45 && angle <= 315) {
                return 1;
            }
        }
    }
    return 0;
}

/* Tells whether an infielder throws without moving his feet, turning the body. */
s32 Fielder_CanThrowTurning(s32 player) {
    return near367764(player);
}
/* Tells whether the catcher throws straight to a base behind his back. */
s32 Catcher_CanThrowBehind(u32 player) {
    u8 *state;
    if (player == 1) {
        if (((FieldPlay *)gField)->throwCount == M2C_FIELD((u8 *)gField + player * 0x150, u32 *, 0x378) + 1 && ((FieldPlay *)gField)->fielder[player].state == 2 && Catcher_HasJustCaught(player)) {
            state = gField;
            if (abs(((FieldPlay *)state)->fielder[player].unkCE[0] - ((FieldPlay *)state)->fielder[player].dir) <= 1) {
            u16 angle = ((FieldPlay *)gField)->throwWay;
            f32 speed = ((FieldPlay *)gField)->throwDistance;
            if (((FieldPlay *)gField)->throwTarget < 0) {
                return 0;
            }
            if (speed < 15.0f) {
                return 0;
            }
            angle = (angle + 360 - *(u16 *)(player * 0x150 + (s32)state + 0x2E2)) % 360;
            if (angle >= 135 && angle <= 225) {
                return 1;
            }
            }
        }
    }
    return 0;
}

/* Tells whether the fielder at second has to throw over a runner arriving there. */
s32 Fielder_CanThrowOverRunner(s32 arg0) {
    if (((FieldPlay *)gField)->fielder[arg0].number < 7 && (s32)((FieldPlay *)gField)->fielder[arg0].base == 2 && ((FieldPlay *)gField)->firstTouch < 7 && Bases_FindClosePlayRunner(2) >= 0) {
        return 1;
    }
    return 0;
}

/* Tells whether the fielder at second throws at once to first for the double play. */
s32 Fielder_CanTurnDoublePlay(s32 arg0) {
    if (((FieldPlay *)gField)->fielder[arg0].number < 7
        && ((FieldPlay *)gField)->fielder[arg0].unk12C < 16
        && ((MatchState *)gMatch)->runner[1].player != 0xFF
        && ((FieldPlay *)gField)->unk22 == 0
        && (s32)(u8)((FieldPlay *)gField)->runner[0].from == 1
        && (s32)(u8)((FieldPlay *)gField)->throwTarget == 1
        && ((FieldPlay *)gField)->runner[1].distFromBase > 15.0f
        && ((FieldPlay *)gField)->fielder[arg0].unkC0 == 0
        && ((FieldPlay *)gField)->fielder[arg0].unkC1 == 2
        && (s32)((FieldPlay *)gField)->fielder[arg0].base == 2) {
        return 1;
    }
    return 0;
}
#pragma fp_contract off
f32 upTime367ACC[8] = {0.0f, 1.0f, 1.0f, 3.0f, 2.0f, 3.0f, 1.0f, 2.0f};
f32 turnTime367ACC[8] = {5.0f, 4.0f, 3.0f, 2.0f, 0.0f, 1.0f, 2.0f, 3.0f};
f32 skillTime367ACC[16] = {1.2f, 1.15f, 1.15f, 1.15f, 1.1f, 1.1f, 1.05f, 1.05f, 1.0f, 1.0f, 0.9f, 0.9f, 0.85f, 0.85f, 0.8f, 0.8f};

static inline f32 mul367ACC(f32 a, f32 b) { return a * b; }
static inline u8 turn367ACC(u8 way, u8 facing) { return (way - facing + 8) & 7; }

/* numbers of the catching motions, fifteen rows of nine */
static u32 gCatchMotions[135] = {
    0x21, 0x26, 0x50, 0x41, 0x3C, 0x37, 0x46, 0x1D, 0x4B,
    0x22, 0x27, 0x52, 0x43, 0x3E, 0x39, 0x48, 0x1E, 0x4D,
    0x70, 0x6C, 0x68, 0x6F, 0x6B, 0x67, 0x85, 0x7F, 0x7A,
    0x84, 0x7E, 0x79, 0xF9, 0xF6, 0xD0, 0xD9, 0xD6, 0xD3,
    0xC9, 0xFC, 0xCD, 0xFB, 0xF8, 0xD1, 0xDA, 0xD7, 0xD4,
    0xCA, 0xFE, 0xCE, 0xBD, 0xBB, 0xB9, 0xB8, 0x213, 0x215,
    0x217, 0x219, 0x21B, 0x21D, 0x21F, 0x221, 0x223, 0x214, 0x216,
    0x218, 0x21A, 0x21C, 0x21E, 0x220, 0x222, 0x224, 0xFF, 0x102,
    0xC5, 0xC3, 0xC0, 0x11D, 0x122, 0x88, 0x74, 0x20B, 0x128,
    0x89, 0x75, 0x8C, 0x8D, 0x10B, 0x112, 0x30A, 0x30B, 0x30C,
    0x30D, 0x30E, 0x30F, 0x121, 0x126, 0x11E, 0x123, 0x227, 0x225,
    0x229, 0x228, 0x226, 0x22A, 0x2E, 0x5A, 0x55, 0x2A, 0x2F,
    0x5B, 0x56, 0x2B, 0xF3, 0xF1, 0xEF, 0xDC, 0xDE, 0xE0,
    0xF4, 0xF2, 0xF0, 0xDD, 0xDF, 0xE1, 0x127, 0xC6, 0xC4,
    0xC1, 0xC7, 0xC8, 0x2F7, 0x2F8, 0x2F2, 0x2F3, 0x1BB, 0x1B8,
};
u16 catchDelay368D38 = 4;
f32 catchReach368D38 = 0.4f;

/* How many extra frames the fielder needs to be ready to throw, by the way the ball came. */
f32 Fielder_GetTurnFrames(s32 player) {
    f32 ballY;
    f32 ballX;
    f32 height;
    f32 x;
    f32 cosine;
    u8 up;
    u8 skill;
    f32 time;
    u8 way;
    ballX = ((FieldPlay *)gField)->ballX;
    x = ((FieldPlay *)gField)->fielder[player].x;
    height = 0.7f;
    ballY = ((FieldPlay *)gField)->ballY;
    cosine = cos(3.1415927f * -((FieldPlay *)gField)->fielder[player].way / 180.0f);
    up = Math_GetEighth(Math_GetDirTo(x, -height, x + mul367ACC(ballX - x, cosine), -ballY));
    if (up > 7) {
        up = 7;
    }
    skill = ((FieldPlay *)gField)->fielder[player].fielding;
    if (skill > 15) {
        up = 15;
    }
    time = upTime367ACC[up];
    time += turnTime367ACC[(u8)(((FieldPlay *)gField)->fielder[player].dir - Math_GetEighth(((FieldPlay *)gField)->ballWay) + 8) & 7];
    time *= skillTime367ACC[skill];
    if (Traits_HasGoldGlover(((FieldPlay *)gField)->fielder[player].action)) {
        time *= 0.9f;
    }
    return time;
}
#pragma fp_contract reset

/* Tells whether there is only the batter and nobody on base. */
s32 Bases_AreEmpty(void) {
    u8 *p = (u8 *)gMatch;
    if (((MatchState *)p)->runner[0].player != 0xFF && ((MatchState *)p)->runner[1].player == 0xFF && ((MatchState *)p)->runner[2].player == 0xFF && ((MatchState *)p)->runner[3].player == 0xFF) {
        return 1;
    }
    return 0;
}

/* Tells whether the ball is going to the glove side of the fielder. */
s32 Fielder_IsBallOnGloveSide(s32 arg0) {
    if ((u16)Math_WrapWholeDegrees((s16)((FieldPlay *)gField)->ballWay -
                         (s16)((FieldPlay *)gField)->fielder[arg0].way) <= 0xB4) {
        return !(((FieldPlay *)gField)->fielder[arg0].flags & 0x20);
    }
    return (((FieldPlay *)gField)->fielder[arg0].flags & 0x20) != 0;
}

/* Tells on which side of the fielder the ball is, in eighths of a turn. */
u8 Fielder_GetBallSide(s32 arg0) {
    s32 off = arg0 * 0x150;
    u16 ang = Math_GetDirTo(
        ((FieldPlay *)gField)->fielder[arg0].x,
        M2C_FIELD((u8 *)gField + off, f32 *, 0x2CC),
        ((FieldPlay *)gField)->ballX,
        ((FieldPlay *)gField)->ballZ
    );
    s32 dir = Math_GetEighth((u16)((ang + 360 - ((FieldPlay *)gField)->fielder[arg0].way) % 360));
    if (((FieldPlay *)gField)->fielder[arg0].flags & 0x20) {
        dir = Anim_MirrorDir(dir);
    }
    return dir;
}

/* Tells in degrees where the ball is, seen from the fielder. */
s32 Fielder_GetBallAngle(s32 arg0) {
    s32 off = arg0 * 0x150;
    s16 ang = Math_GetDirTo(
        ((FieldPlay *)gField)->fielder[arg0].x,
        ((FieldPlay *)gField)->fielder[arg0].z,
        ((FieldPlay *)gField)->ballX,
        ((FieldPlay *)gField)->ballZ
    );
    Math_WrapWholeDegrees((ang + 360 - (s16)((FieldPlay *)gField)->fielder[arg0].way) % 360);
}

/* Tells whether the fielder is picking up a slow ball with his bare hand. */
s32 Fielder_IsBarehandCatch(u32 arg0) {
    extern u32 FieldModel_GetMotion(void *, s32, s32);
    
    s32 off;
    u32 i;
    u32 r;
    if (arg0 >= 0xD) {
        return 0;
    }
    if (Play_GetScene() == 0) {
        return 0;
    }
    if ((u8)(arg0 + 0xF7) <= 3) {
        off = (arg0 - 9) * 4;
        if (*(s32 *)((u8 *)Play_GetScene() + off + 0xE0) == 0) {
            return 0;
        }
        r = FieldModel_GetMotion(*(void **)((u8 *)Play_GetScene() + off + 0xE0), 0, 2);
    } else {
        off = (u8)arg0 * 4;
        if (*(s32 *)((u8 *)Play_GetScene() + off + 0xF0) == 0) {
            return 0;
        }
        r = FieldModel_GetMotion(*(void **)((u8 *)Play_GetScene() + off + 0xF0), 0, 2);
    }
    for (i = 70; i < 72; i++) {
        if (r == gCatchMotions[i]) {
            return 1;
        }
    }
    return 0;
}

static inline u8 fn_1_367188_chk(s32 v) {
    if ((u32)(v - 0x16D) <= 0x11 || (u32)(v - 0x1A5) <= 5) {
        return 1;
    }
    return 0;
}
/* Tells whether the fielder is making a catch while running. */
s32 Fielder_IsRunningCatch(s32 arg0) {
    extern u32 FieldModel_GetMotion(void *, s32, s32);
    extern u32 gCatchMotions[];
    s32 off;
    u32 i;
    u32 r;
    if ((u32)arg0 >= 0xD) {
        return 0;
    }
    if (Play_GetScene() == 0) {
        return 0;
    }
    if ((u8)(arg0 + 0xF7) <= 3) {
        off = (arg0 - 9) * 4;
        if (*(s32 *)((u8 *)Play_GetScene() + off + 0xE0) == 0) {
            return 0;
        }
        r = FieldModel_GetMotion(*(void **)((u8 *)Play_GetScene() + off + 0xE0), 0, 2);
    } else {
        off = (u8)arg0 * 4;
        if (*(s32 *)((u8 *)Play_GetScene() + off + 0xF0) == 0) {
            return 0;
        }
        r = FieldModel_GetMotion(*(void **)((u8 *)Play_GetScene() + off + 0xF0), 0, 2);
    }
    for (i = 30; i < 39; i++) {
        if (r == gCatchMotions[i]) {
            return 1;
        }
    }
    for (i = 70; i < 72; i++) {
        if (r == gCatchMotions[i]) {
            return 1;
        }
    }
    for (i = 72; i < 75; i++) {
        if (r == gCatchMotions[i]) {
            return 1;
        }
    }
    if (gCatchMotions[51] == r) {
        return 1;
    }
    for (i = 48; i < 51; i++) {
        if (r == gCatchMotions[i]) {
            return 1;
        }
    }
    return 0;
}
/* Tells whether the fielder is catching with his back to the infield. */
s32 Fielder_IsBackTurnedCatch(s32 arg0) {
    extern u32 FieldModel_GetMotion(void *, s32, s32);
    extern u32 gCatchMotions[];
    s32 off;
    u32 i;
    u32 r;
    if ((u32)arg0 >= 0xD) {
        return 0;
    }
    if (Play_GetScene() == 0) {
        return 0;
    }
    if ((u8)(arg0 + 0xF7) <= 3) {
        off = (arg0 - 9) * 4;
        if (*(s32 *)((u8 *)Play_GetScene() + off + 0xE0) == 0) {
            return 0;
        }
        r = FieldModel_GetMotion(*(void **)((u8 *)Play_GetScene() + off + 0xE0), 0, 2);
    } else {
        off = (u8)arg0 * 4;
        if (*(s32 *)((u8 *)Play_GetScene() + off + 0xF0) == 0) {
            return 0;
        }
        r = FieldModel_GetMotion(*(void **)((u8 *)Play_GetScene() + off + 0xF0), 0, 2);
    }
    for (i = 61; i < 70; i++) {
        if (r == gCatchMotions[i]) {
            return 1;
        }
    }
    for (i = 100; i < 103; i++) {
        if (r == gCatchMotions[i]) {
            return 1;
        }
    }
    return 0;
}

extern u32 gCatchMotions[];
/* Tells whether the relay man is catching the throw or turning with it. */
s32 Fielder_IsRelayCatch(u32 arg0) {
    u32 r;
    s32 off;
    if (arg0 >= 0xD) {
        return 0;
    }
    if (Play_GetScene() == 0) {
        return 0;
    }
    if ((u8)(arg0 + 0xF7) <= 3) {
        off = (arg0 - 9) * 4;
        if (*(s32 *)((u8 *)Play_GetScene() + off + 0xE0) == 0) {
            return 0;
        }
        r = FieldModel_GetMotion(*(void **)((u8 *)Play_GetScene() + off + 0xE0), 0, 2);
    } else {
        off = (u8)arg0 * 4;
        if (*(s32 *)((u8 *)Play_GetScene() + off + 0xF0) == 0) {
            return 0;
        }
        r = FieldModel_GetMotion(*(void **)((u8 *)Play_GetScene() + off + 0xF0), 0, 2);
    }
    if (r - 0x314 <= 2 || r == 0x30B || r == 0x30D || r == 0x30F) {
        return 1;
    }
    return 0;
}

/* Tells whether the relay man is turning around after his catch. */
s32 Fielder_IsRelayTurn(u32 arg0) {
    u32 r;
    s32 off;
    if (arg0 >= 0xD) {
        return 0;
    }
    if (Play_GetScene() == 0) {
        return 0;
    }
    if ((u8)(arg0 + 0xF7) <= 3) {
        off = (arg0 - 9) * 4;
        if (*(s32 *)((u8 *)Play_GetScene() + off + 0xE0) == 0) {
            return 0;
        }
        r = FieldModel_GetMotion(*(void **)((u8 *)Play_GetScene() + off + 0xE0), 0, 2);
    } else {
        off = (u8)arg0 * 4;
        if (*(s32 *)((u8 *)Play_GetScene() + off + 0xF0) == 0) {
            return 0;
        }
        r = FieldModel_GetMotion(*(void **)((u8 *)Play_GetScene() + off + 0xF0), 0, 2);
    }
    if (r - 0x314 <= 2) {
        return 1;
    }
    return 0;
}

/* Tells whether the fielder is making a stretched catch at first base. */
s32 Fielder_IsBaseCatch(u32 arg0) {
    extern u32 FieldModel_GetMotion(void *, s32, s32);
    extern u32 gCatchMotions[];
    s32 off;
    u32 i;
    u32 r;
    if (arg0 >= 0xD) {
        return 0;
    }
    if (Play_GetScene() == 0) {
        return 0;
    }
    if ((u8)(arg0 + 0xF7) <= 3) {
        off = (arg0 - 9) * 4;
        if (*(s32 *)((u8 *)Play_GetScene() + off + 0xE0) == 0) {
            return 0;
        }
        r = FieldModel_GetMotion(*(void **)((u8 *)Play_GetScene() + off + 0xE0), 0, 2);
    } else {
        off = (u8)arg0 * 4;
        if (*(s32 *)((u8 *)Play_GetScene() + off + 0xF0) == 0) {
            return 0;
        }
        r = FieldModel_GetMotion(*(void **)((u8 *)Play_GetScene() + off + 0xF0), 0, 2);
    }
    for (i = 27; i < 30; i++) {
        if (r == gCatchMotions[i]) {
            return 1;
        }
    }
    return 0;
}

/* Tells whether the fielder at first is scooping a throw that bounced. */
s32 Fielder_IsBounceCatchAtBase(u8 arg0) {
    extern u32 FieldModel_GetMotion(void *, s32, s32);
    s32 off;
    u32 r;
    if (arg0 >= 0xD) {
        return 0;
    }
    if (Play_GetScene() == 0) {
        return 0;
    }
    if ((u8)(arg0 + 0xF7) <= 3) {
        off = (arg0 - 9) * 4;
        if (*(s32 *)((u8 *)Play_GetScene() + off + 0xE0) == 0) {
            return 0;
        }
        r = FieldModel_GetMotion(*(void **)((u8 *)Play_GetScene() + off + 0xE0), 0, 2);
    } else {
        off = (u8)arg0 * 4;
        if (*(s32 *)((u8 *)Play_GetScene() + off + 0xF0) == 0) {
            return 0;
        }
        r = FieldModel_GetMotion(*(void **)((u8 *)Play_GetScene() + off + 0xF0), 0, 2);
    }
    if (r == 0x88) {
        return 1;
    }
    return 0;
}

/* Tells whether the fielder at first is scooping a very low throw that bounced. */
s32 Fielder_IsLowBounceCatchAtBase(u8 arg0) {
    extern u32 FieldModel_GetMotion(void *, s32, s32);
    s32 off;
    u32 r;
    if (arg0 >= 0xD) {
        return 0;
    }
    if (Play_GetScene() == 0) {
        return 0;
    }
    if ((u8)(arg0 + 0xF7) <= 3) {
        off = (arg0 - 9) * 4;
        if (*(s32 *)((u8 *)Play_GetScene() + off + 0xE0) == 0) {
            return 0;
        }
        r = FieldModel_GetMotion(*(void **)((u8 *)Play_GetScene() + off + 0xE0), 0, 2);
    } else {
        off = (u8)arg0 * 4;
        if (*(s32 *)((u8 *)Play_GetScene() + off + 0xF0) == 0) {
            return 0;
        }
        r = FieldModel_GetMotion(*(void **)((u8 *)Play_GetScene() + off + 0xF0), 0, 2);
    }
    if (r == 0x8C) {
        return 1;
    }
    return 0;
}

/* Tells whether a runner is still in the play. */
u8 Runner_IsInPlay(s32 arg0) {
    return (((FieldPlay *)gField)->runner[arg0].flags >> 15) & 1;
}

#pragma opt_propagation off
/* Tells whether any runner is still in the play. */
s32 Bases_HasRunnerInPlay(void) {
    s32 i = 0;
    u8 *p = (u8 *)gField;
    if (((FieldPlay *)p)->runner[i].flags & 0x8000) return 1;
    i = 1;
    if (((FieldPlay *)p)->runner[i].flags & 0x8000) return 1;
    i = 2;
    if (((FieldPlay *)p)->runner[i].flags & 0x8000) return 1;
    i = 3;
    if (((FieldPlay *)p)->runner[i].flags & 0x8000) return 1;
    i = 4;
    return i - 4;
}
#pragma opt_propagation reset

/* Tells whether no runner is left in the play. */
s32 Bases_HasNoRunnerInPlay(void) {
    u8 *p = gField;
    s32 i;
    for (i = 0; i < 4; i++) {
        if (((FieldPlay *)p)->runner[i].flags < 0) {
            return 0;
        }
    }
    return 1;
}

/* Checks whether no runner is left when the fielder gets the ball, and notes it. */
s32 Fielder_CheckNoRunnerLeft(s32 arg0) {
    if (fn_1_368984_check() != 0) {
        ((FieldPlay *)gField)->fielder[arg0].unkEA = 1;
        return 1;
    }
    return 0;
}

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

static inline s32 CatchSpecial368D38(u32 player) {
    if (((FieldPlay *)gField)->fielder[player].state == 1 && (u8)(((FieldPlay *)gField)->fielder[player].step + 0xF5) <= 2 /* 11 through 13 */) {
        return 1;
    }
    return 0;
}
#pragma function_align 4
/* Tells whether the fielder is making any catching movement. */
s32 Fielder_IsCatching(s32 arg0) {
    extern u32 FieldModel_GetMotion(void *, s32, s32);
    extern u32 gCatchMotions[];
    s32 off;
    u32 i;
    u32 r;
    if ((u32)arg0 >= 0xD) {
        return 0;
    }
    if (Play_GetScene() == 0) {
        return 0;
    }
    if ((u8)(arg0 + 0xF7) <= 3) {
        off = (arg0 - 9) * 4;
        if (*(s32 *)((u8 *)Play_GetScene() + off + 0xE0) == 0) {
            return 0;
        }
        r = FieldModel_GetMotion(*(void **)((u8 *)Play_GetScene() + off + 0xE0), 0, 2);
    } else {
        off = (u8)arg0 * 4;
        if (*(s32 *)((u8 *)Play_GetScene() + off + 0xF0) == 0) {
            return 0;
        }
        r = FieldModel_GetMotion(*(void **)((u8 *)Play_GetScene() + off + 0xF0), 0, 2);
    }
    for (i = 0; i < 135; i++) {
        if (r == gCatchMotions[i]) {
            return 1;
        }
    }
    return 0;
}
#pragma function_align reset
/* where the ball will be low enough and within reach of that player in the next frames */
s32 Fielder_FindCatchPoint(s32 player, f32 *px, f32 *pz, f32 *py) {
    f32 x = ((FieldPlay *)gField)->ballX;
    f32 z = ((FieldPlay *)gField)->ballZ;
    f32 y = ((FieldPlay *)gField)->ballY;
    f32 vx = 0.5f * ((FieldPlay *)gField)->ballVx;
    f32 vz = 0.5f * ((FieldPlay *)gField)->ballVz;
    f32 vy = 0.5f * ((FieldPlay *)gField)->ballVy;
    s32 i;
    for (i = 0; i < 20 && y > 0.0f; i++) {
        f32 distance = Math_GetDistance(((FieldPlay *)gField)->fielder[player].x, ((FieldPlay *)gField)->fielder[player].z, x, z);
        if (y <= 2.0f && distance < 1.2f) {
            *px = x;
            *pz = z;
            *py = y;
            return 1;
        }
        x += vx;
        z += vz;
        y += vy;
    }
    return 0;
}

extern s32 Fielder_FindCatchPoint(s32, f32 *, f32 *, f32 *);
extern f64 cos(f64);
extern f64 sin(f64);
#pragma fp_contract off
/**/
/**/
/**/
/**/
/**/
/**/
/**/
/**/
/**/
/**/
/**/
/**/
/**/
/**/
/**/
/**/
/**/
/**/
/**/
/**/
/**/
/**/
/**/
/**/
/**/
/**/

static inline s32 catchLate368D38(const void *state) {
    if (((AtBatState *)gAtBat)->hitLift > 0.5f && CatchStateAt368D38(state)) {
        return 1;
    }
    return 0;
}

#pragma fp_contract off
#pragma function_align 4
#pragma opt_propagation off
/* same test as CatchSpecial368D38, for the row (byte offset) of a player */
static inline s32 specialAt368D38(u32 row) {
    if (M2C_FIELD((u8 *)gField + row, u8 *, 0x2BC) == 1 && (u8)(M2C_FIELD((u8 *)gField + row, u8 *, 0x2BD) + 0xF5) <= 2) {
        return 1;
    }
    return 0;
}
/* cosine of an angle in degrees */
static inline f32 cosDeg368D38(s32 angle) { return cos(3.1415927f * angle / 180.0f); }
/* Chooses and starts the movement of catching the ball, or of getting ready for it, by its height, side and speed. */
void Fielder_PlayCatchMotion(s32 player, s32 mode, s32 arg2) {
    static u8 catchPad00368D38[0x14];
    static s32 catchAction368D38[3];
    static u32 catchUnk20368D38;
    static f32 catchX368D38;
    static f32 catchZ368D38;
    static f32 catchUnk2C368D38;
    static f32 catchUnk30368D38;
    static f32 catchTargetX368D38;
    static f32 catchTargetZ368D38;
    static f32 catchTargetY368D38;
    static u32 catchUnk40368D38;
    static f32 catchStartY368D38;
    static f32 catchEndY368D38;
    static f32 catchLateral368D38;
    static f32 height;
    static f32 catchHeight368D38;
    static s32 catchKind368D38;
    static u8 * catchModel368D38;
    static f32 catchSecondaryFrame368D38;
    static s32 catchUseFrame368D38;
    static u32 catchMotion368D38;
    static u32 catchSecondaryMotion368D38;
    static f32 catchDx368D38;
    static f32 left;
    static f32 right;
    static f32 upper;
    static f32 lower;
    static u16 catchAngle368D38;
    static f32 catchFrame368D38;
    extern u32 FieldModel_GetMotion(void *, s32, s32);
    extern s32 Fielder_IsInOverheadStretch(s32);
    extern s32 Fielder_IsInLowBounceStretch(s32);
    extern s32 Fielder_IsInBounceStretch(s32);
    extern s32 Fielder_IsBackTurnedAtWall(u32);
    extern s32 Fielder_IsBackTurnedCatch(s32);
    extern s32 Catcher_IsInHighCatch(s32);
    extern s32 Catcher_IsInChestCatch(s32);
    extern s32 Fielder_IsInFirstHopCatch(void *);
    extern s32 Pitcher_IsInLowCatchBehind(s32);
    extern s32 Pitcher_IsInFallingCatch(s32);
    extern s32 Fielder_IsInRelayMotion(s32);
    extern s32 abs(s32);
    extern s32 Fielder_IsRunningCatch(s32);
    extern f32 Motion_GetLastFrame(s32);
    extern void FieldModel_ClearMotions(void *);
    extern void FieldModel_AddMotion(void *, s32, s32, s32);
    extern void Anim_SetFrame(void *, f32, s32, s32);

    s32 firstAction;
    u8 *entry;
    s32 *action;
    u8 *timers = (u8 *)&((FieldPlay *)gField)->fielder[0].unk13A;
    u16 timer = M2C_FIELD(timers, u16 *, player * 0x150);
    s32 kind;
    s32 i, j;
    f64 endFrame;
    u32 delay; u16 *delays;
    u8 *state;
    u32 original;
    u32 row;
    s32 k;
    s32 angle;
    u8 end, start;
    f32 sine, cosine;

    catchAction368D38[0] = 0;
    action = &catchAction368D38[1];
    action[0] = 0;
    action[1] = 0;
    if (!timer) {
        M2C_FIELD(timers, u16 *, player * 0x150) = catchDelay368D38;
    }
    if (!Play_GetScene()) {
        return;
    }
    if (!M2C_FIELD((u8 *)Play_GetScene() + (u8)player * 4, void **, 0xF0)) {
        return;
    }
    catchModel368D38 = M2C_FIELD((u8 *)Play_GetScene() + (u8)player * 4, void **, 0xF0);
    catchMotion368D38 = Fielder_GetMotion(player);
    catchSecondaryMotion368D38 = FieldModel_GetMotion(catchModel368D38, 0, 1);
    catchHeight368D38 = 0.7f;
    catchKind368D38 = 0;
    if (Fielder_ShouldStretch(player)) {
        catchKind368D38 = 1;
        catchHeight368D38 = 0.7f;
    }

    if (CatchMoving368D38(player)) {
        catchKind368D38 = 2;
        catchHeight368D38 = 0.5f;
    }
    state = gField;
    catchX368D38 = M2C_FIELD((u8 *)state + player * 0x150, f32 *, 0x2C8);
    catchZ368D38 = M2C_FIELD((u8 *)state + player * 0x150, f32 *, 0x2CC);

    if (catchKind368D38 == 2 && !mode) {
        catchTargetX368D38 = ((FieldPlay *)gField)->lastX;
        catchTargetZ368D38 = ((FieldPlay *)gField)->lastZ;
        catchTargetY368D38 = ((FieldPlay *)gField)->lastY;
    } else {
        catchTargetX368D38 = ((FieldPlay *)*(u8 **)&gField)->ballX;
        catchTargetZ368D38 = ((FieldPlay *)*(u8 **)&gField)->ballZ;
        catchTargetY368D38 = ((FieldPlay *)*(u8 **)&gField)->ballY;
    }
    if (!M2C_FIELD(state, u8 *, 0x3201) && !M2C_FIELD(state, u8 *, 0x31FE) && (u32)mode == 1) {
        Fielder_FindCatchPoint(player, &catchTargetX368D38, &catchTargetZ368D38, &catchTargetY368D38);
    }
    if ((u32)catchKind368D38 <= 1 && ((FieldPlay *)gField)->fielder[player].reachPoint != 0xFFFF && (u32)mode == 1) {
        catchTargetX368D38 = ((FieldPlay *)gField)->fielder[player].catchX;
        catchTargetZ368D38 = ((FieldPlay *)gField)->fielder[player].catchZ;
        catchTargetY368D38 = ((FieldPlay *)gField)->fielder[player].catchY;
    }
    {
        f32 distance = Math_GetDistance(catchX368D38, catchZ368D38, ((FieldPlay *)gField)->ballX, ((FieldPlay *)gField)->ballZ);
        f32 depth = catchHeight368D38;
        ((FieldPlay *)gField)->fielder[player].unkAC = distance;
        Math_GetDirTo(catchX368D38, -depth, catchTargetX368D38, -catchTargetY368D38);
    }
    Math_GetDistance(catchX368D38, catchZ368D38, catchTargetX368D38, catchTargetZ368D38);
    Math_GetDirTo(catchX368D38, -catchHeight368D38, catchX368D38 + (catchTargetX368D38 - catchX368D38) * cosDeg368D38(-((FieldPlay *)gField)->fielder[player].way), -catchTargetY368D38);
    state = gField;
    angle = -M2C_FIELD(state + player * 0x150, u16 *, 0x2E2);
    catchStartY368D38 = catchHeight368D38;
    catchEndY368D38 = catchTargetY368D38;
    {
        f32 x = catchX368D38;
        catchDx368D38 = catchTargetX368D38 - x;
    }
    sine = sin(3.1415927f * angle / 180.0f);
    cosine = cos(3.1415927f * angle / 180.0f);
    catchLateral368D38 = catchDx368D38 * cosine - catchDx368D38 * sine;
    height = catchEndY368D38 - catchStartY368D38;
    left = 1.05f;
    right = -1.05f;
    upper = 0.9f;
    lower = -0.7f;

    if (catchLate368D38(state) && catchKind368D38 == 0) {
        left = 0.95f;
        right = -0.95f;
    }
    if (!M2C_FIELD((u8 *)((s32)state + 0x2BC), u8 *, player * 0x150) || M2C_FIELD((u8 *)((s32)state + 0x2BD), u8 *, player * 0x150) == 2) {
        left = 1.05f;
        right = -1.05f;
    }

    kind = catchKind368D38;
    if (kind == 1) {
        left = 1.9f;
        right = -1.9f;
        upper = 2.4f;
        lower = -1.4f;
    }

    if (kind == 2) {
        lower = -0.6f;
    }
    if ((u32)mode == 1) {
        M2C_FIELD((u8 *)((s32)state + 0x39B), u8 *, player * 0x150) = arg2;
    }
    state = gField;
    if (M2C_FIELD((u8 *)((s32)state + 0x39B), u8 *, player * 0x150) == 1) {
        if ((u32)mode == 1) {
            catchLateral368D38 *= 0.7f;
        }
        if (mode == 0) {
            catchLateral368D38 *= 0.7f;
        }
    } else if (kind == 1 && (u32)mode == 1) {
        if (M2C_FIELD((u8 *)((s32)state + 0x33C), f32 *, player * 0x150) < 5.0f) {
            catchLateral368D38 *= 0.1f;
        } else {
            catchLateral368D38 *= 0.3f;
        }
    }

    if (kind == 0 && M2C_FIELD(state, u8 *, 0x3201) == 1 && (u32)mode == 1) {
        height = catchLateral368D38 = 0.0f;
    }

    if (catchLateral368D38 >= right && catchLateral368D38 <= left) {
        if (height > upper / 2.0f) {
            catchAction368D38[0] = 4;
            catchAction368D38[1] = 4;
            catchAction368D38[2] = 4;
        } else if (height < lower / 2.0f) {
            catchAction368D38[0] = 0;
            catchAction368D38[1] = 0;
            catchAction368D38[2] = 0;
        } else {
            catchAction368D38[0] = 8;
            catchAction368D38[1] = 8;
            catchAction368D38[2] = 8;
        }
    } else if (catchLateral368D38 >= 0.0f) {
        if (height > upper / 2.0f) {
            catchAction368D38[0] = 3;
            catchAction368D38[1] = 3;
            catchAction368D38[2] = 3;
        } else if (height < lower / 2.0f) {
            catchAction368D38[0] = 1;
            catchAction368D38[1] = 1;
            catchAction368D38[2] = 1;
        } else {
            catchAction368D38[0] = 2;
            catchAction368D38[1] = 2;
            catchAction368D38[2] = 2;
        }
    } else {
        if (height > upper / 2.0f) {
            catchAction368D38[0] = 5;
            catchAction368D38[1] = 5;
            catchAction368D38[2] = 5;
        } else if (height < lower / 2.0f) {
            catchAction368D38[0] = 7;
            catchAction368D38[1] = 7;
            catchAction368D38[2] = 7;
        } else {
            catchAction368D38[0] = 6;
            catchAction368D38[1] = 6;
            catchAction368D38[2] = 6;
        }
    }

    original = (u32)*catchAction368D38;
    if ((s32)original > 0x86) catchAction368D38[0] = 0;
    if (catchAction368D38[1] > 0x86) catchAction368D38[1] = 0;
    if (catchAction368D38[2] > 0x86) catchAction368D38[2] = 0;
    if (M2C_FIELD((u8 *)((s32)state + 0x2F4), s16 *, player * 0x150) & 0x20) {
        catchAction368D38[0] = Anim_MirrorDir(catchAction368D38[0]);
        catchAction368D38[1] = Anim_MirrorDir(catchAction368D38[1]);
        catchAction368D38[2] = Anim_MirrorDir(catchAction368D38[2]);
    }

    state = gField;
    angle = (s16)Math_GetDirTo(M2C_FIELD((u8 *)state + player * 0x150, f32 *, 0x2C8), M2C_FIELD((u8 *)state + player * 0x150, f32 *, 0x2CC), M2C_FIELD(state, f32 *, 0x3210), M2C_FIELD(state, f32 *, 0x3214));
    catchAngle368D38 = Math_WrapWholeDegrees((angle + 360 - (s16)((FieldPlay *)gField)->fielder[player].way) % 360);
    ((FieldPlay *)gField)->fielder[player].unkE2 = Math_GetEighth(catchAngle368D38);
    catchFrame368D38 = 9.0f;

    if (catchKind368D38 == 1) {
        if ((((FieldPlay *)gField)->ballY > 2.0f || Fielder_IsInOverheadStretch(player)) && mode == 0) {
            catchAction368D38[0] = 0x4E;
            catchAction368D38[1] = 0x4E;
            catchAction368D38[2] = 0x4E;
        } else if ((u32)mode == 1 && ((((FieldPlay *)gField)->fielder[player].reachPoint != 0xFFFF && ((FieldPlay *)gField)->fielder[player].catchY > 2.0f) || Fielder_IsInOverheadStretch(player))) {
            catchAction368D38[0] = 0x52;
            catchAction368D38[1] = 0x52;
            catchAction368D38[2] = 0x52;
        } else if (mode == 0 && ((M2C_FIELD((state = gField), f32 *, 0x3218) > 0.2f && M2C_FIELD(state, f32 *, 0x3218) < 0.6f &&
            (((start = M2C_FIELD(state, u8 *, 0x1FE)) + 1 < (end = M2C_FIELD(state, u8 *, 0x31FE)) && !M2C_FIELD(state, u8 *, 0x3201)) ||
            (start + 2 < end && M2C_FIELD(state, u8 *, 0x3201) == 1))) || Fielder_IsInLowBounceStretch(player))) {
            catchAction368D38[0] = 0x53;
            catchAction368D38[1] = 0x53;
            catchAction368D38[2] = 0x53;
        } else if ((u32)mode == 1 && ((((FieldPlay *)gField)->fielder[player].reachPoint != 0xFFFF && ((FieldPlay *)gField)->fielder[player].catchY < 0.3f &&
            ((FieldPlay *)gField)->unk1FE < ((FieldPlay *)gField)->fielder[player].catchTime) || Fielder_IsInLowBounceStretch(player))) {
            catchAction368D38[0] = 0x54;
            catchAction368D38[1] = 0x54;
            catchAction368D38[2] = 0x54;
        } else if (mode == 0 && ((M2C_FIELD((state = gField), f32 *, 0x3218) > 0.2f && M2C_FIELD(state, f32 *, 0x3218) < 0.6f &&
            (((start = M2C_FIELD(state, u8 *, 0x1FE)) + 1 < (end = M2C_FIELD(state, u8 *, 0x31FE)) && !M2C_FIELD(state, u8 *, 0x3201)) ||
            (start + 2 < end && M2C_FIELD(state, u8 *, 0x3201) == 1))) || Fielder_IsInBounceStretch(player))) {
            catchAction368D38[0] = 0x4D;
            catchAction368D38[1] = 0x4D;
            catchAction368D38[2] = 0x4D;
        } else if ((u32)mode == 1 && ((((FieldPlay *)gField)->fielder[player].reachPoint != 0xFFFF && ((FieldPlay *)gField)->fielder[player].catchY >= 0.3f &&
            ((FieldPlay *)gField)->unk1FE < ((FieldPlay *)gField)->fielder[player].catchTime) || Fielder_IsInBounceStretch(player))) {
            catchAction368D38[0] = 0x51;
            catchAction368D38[1] = 0x51;
            catchAction368D38[2] = 0x51;
        } else {
            action = catchAction368D38;
            for (i = 0; i < 3; i++, action++) {
                switch (*action) {
                case 0: case 1: case 7:
                    *action = 27;
                    break;
                case 2: case 6: case 8:
                    *action = 28;
                    break;
                case 3: case 4: case 5:
                    *action = 29;
                    break;
                }
            }
        }
    }

    if (catchKind368D38 == 2) {
        catchFrame368D38 = 7.0f;
        for (k = 0; k < 3; k++) {
            s32 *action = catchAction368D38 + k;
            s32 shift;
            f32 limit;
            if (0 <= *action && 8 >= *action) {
                *action += 30;
            }
            shift = 0;
            if (((M2C_FIELD((u8 *)(player * 0x150) + (s32)gField, s16 *, 0x2F4) & 0x20) && catchLateral368D38 >= 0.0f) || (!(M2C_FIELD((u8 *)(player * 0x150) + (s32)gField, s16 *, 0x2F4) & 0x20) && catchLateral368D38 <= 0.0f)) {
                shift = 1;
            }
            limit = 0.08f;
            if (Traits_HasBarehand((f32 *)((FieldPlay *)gField)->fielder[player].action)) {
                limit = 0.16f;
            }
            if (((FieldPlay *)gField)->speed <= limit && shift) {
                if (*action == 31) {
                    *action = 70;
                }
                if (*action == 30) {
                    *action = 71;
                }
                if (*action == 37) {
                    *action = 71;
                }
                if (*action == 32) {
                    *action = 70;
                }
                if (*action == 38) {
                    *action = 71;
                }
                if (*action == 36) {
                    *action = 71;
                }
            }
        }
    }

    if (Fielder_IsBackTurnedAtWall(player) || Fielder_IsBackTurnedCatch(player)) {

        if (Fielder_IsBackTurnedAtWall(player)) {
            u8 direction = Math_GetEighthTo(catchX368D38, catchZ368D38, ((FieldPlay *)gField)->ballX, ((FieldPlay *)gField)->ballZ);
            if (((FieldPlay *)gField)->fielder[player].flags & 0x20) {
                direction = Anim_MirrorDir(direction);
            }
            switch (direction) {
            case 2: case 3:
                if (((FieldPlay *)gField)->ballY > 1.85f) {
                    CATCH_PLAYER(u8, 0x39C) = 100;
                } else if (((FieldPlay *)gField)->ballY > 1.5f) {
                    CATCH_PLAYER(u8, 0x39C) = 64;
                } else if (((FieldPlay *)gField)->ballY > 0.5f) {
                    CATCH_PLAYER(u8, 0x39C) = 63;
                } else {
                    CATCH_PLAYER(u8, 0x39C) = 62;
                }
                break;
            case 5: case 6:
                if (((FieldPlay *)gField)->ballY > 1.85f) {
                    CATCH_PLAYER(u8, 0x39C) = 102;
                } else if (((FieldPlay *)gField)->ballY > 1.5f) {
                    CATCH_PLAYER(u8, 0x39C) = 66;
                } else if (((FieldPlay *)gField)->ballY > 0.5f) {
                    CATCH_PLAYER(u8, 0x39C) = 67;
                } else {
                    CATCH_PLAYER(u8, 0x39C) = 68;
                }
                break;
            default:
                if (((FieldPlay *)gField)->ballY > 1.85f) {
                    CATCH_PLAYER(u8, 0x39C) = 101;
                } else if (((FieldPlay *)gField)->ballY > 1.5f) {
                    CATCH_PLAYER(u8, 0x39C) = 65;
                } else if (((FieldPlay *)gField)->ballY > 0.5f) {
                    CATCH_PLAYER(u8, 0x39C) = 69;
                } else {
                    CATCH_PLAYER(u8, 0x39C) = 61;
                }
                break;
            }
        }
        if ((u32)mode == 1) {
            catchAction368D38[0] = 79;
            catchAction368D38[1] = 79;
            catchAction368D38[2] = 79;
        } else {
            s32 selected = CATCH_PLAYER(u8, 0x39C);
            catchAction368D38[0] = selected;
            catchAction368D38[1] = selected;
            catchAction368D38[2] = selected;
        }
        catchKind368D38 = 3;
    }
    if (((u32)mode == 1 && M2C_FIELD((u8 *)(state = gField) + player * 0x150, u16 *, 0x3A8) != 0xFFFF && !M2C_FIELD(state, u8 *, 0x31FE) &&
        (u32)player == 1 && M2C_FIELD((u8 *)state + player * 0x150, f32 *, 0x3B4) > 1.87f) || Catcher_IsInHighCatch(player)) {
        catchFrame368D38 = 18.0f;
        state = (u8 *)gField + player * 0x150;
        action = catchAction368D38;
        for (i = 0; i < 3; i++, action++) {
            if ((u32)mode == 1) {
                for (j = 0; j < 9; j++) {
                    s32 moving = (u32)player >= 9 ? 0 : CatchMovingAt368D38(state);
                    if (moving) {
                        if (j == *action) {
                            *action = 96;
                        }
                    } else if (j == *action) {
                        *action = 94;
                        catchKind368D38 = 4;
                    }
                }
            } else {
                for (j = 0; j < 9; j++) {
                    if (j == *action) {
                        *action = 76;
                    }
                }
            }
        }
    }
    if (((u32)mode == 1 && M2C_FIELD((u8 *)(state = gField) + player * 0x150, u16 *, 0x3A8) != 0xFFFF && !M2C_FIELD(state, u8 *, 0x31FE) &&
        (u32)player == 1 && M2C_FIELD((u8 *)state + player * 0x150, f32 *, 0x3B4) > 0.3f) || Catcher_IsInChestCatch(player)) {
        catchFrame368D38 = 21.0f;
        state = (u8 *)gField + player * 0x150;
        action = catchAction368D38;
        for (i = 0; i < 3; i++, action++) {
            if ((u32)mode == 1) {
                for (j = 0; j < 9; j++) {
                    s32 moving = (u32)player >= 9 ? 0 : CatchMovingAt368D38(state);
                    if (moving) {
                        if (j == *action) {
                            *action = 95;
                        }
                    } else if (j == *action) {
                        *action = 93;
                        catchKind368D38 = 4;
                    }
                }
            } else {
                for (j = 0; j < 9; j++) {
                    if (j == *action) {
                        *action = 75;
                    }
                }
            }
        }
    }
    if ((catchKind368D38 == 0 && (!mode || ((u32)mode == 1 && ((FieldPlay *)gField)->fielder[player].reachPoint != 0xFFFF)) &&
        ((FieldPlay *)gField)->bounces == 1 && ((FieldPlay *)gField)->unk1FF && ((FieldPlay *)gField)->ballY > 0.3f &&
        (catchAngle368D38 < 120 || (catchAngle368D38 > 340 && !(((FieldPlay *)gField)->fielder[player].flags & 0x20)) ||
        catchAngle368D38 < 20 || (catchAngle368D38 > 250 && (((FieldPlay *)gField)->fielder[player].flags & 0x20))) &&
        ((FieldPlay *)gField)->time < 35) || Fielder_IsInFirstHopCatch((void *)player)) {
        action = catchAction368D38;
        for (i = 0; i < 3; i++, action++) {
            for (j = 0; j < 9; j++) {
                if ((u32)mode == 1) {
                    if (j == *action) {
                        *action = 123;
                    }
                } else if (j == *action) {
                    *action = 80;
                }
            }
        }
    }
    if (!player && ((catchKind368D38 == 0 && ((!mode && M2C_FIELD((state = gField), u8 *, 0x22)) ||
        ((u32)mode == 1 && !M2C_FIELD((u8 *)(state = gField) + player * 0x150, u16 *, 0x3BA) && M2C_FIELD((u8 *)state + player * 0x150, u16 *, 0x3A8) != 0xFFFF)) &&
        M2C_FIELD(state, f32 *, 0x3218) > 0.5f && !Pitcher_IsInLowCatchBehind(player) && ((FieldPlay *)gField)->time < 35) || Pitcher_IsInFallingCatch(player))) {
        action = catchAction368D38;
        for (i = 0; i < 3; i++, action++) {
            for (j = 0; j < 9; j++) {
                if ((u32)mode == 1) {
                    if (j == *action) {
                        *action = 129;
                    }
                } else if (j == *action) {
                    *action = 130;
                }
            }
        }
    }
    if (!player && ((catchKind368D38 == 0 && ((!mode && M2C_FIELD((state = gField), u8 *, 0x22)) ||
        ((u32)mode == 1 && !M2C_FIELD((u8 *)(state = gField) + player * 0x150, u16 *, 0x3BA) && M2C_FIELD((u8 *)state + player * 0x150, u16 *, 0x3A8) != 0xFFFF)) &&
        M2C_FIELD(state, f32 *, 0x3218) <= 0.5f && M2C_FIELD(state, u16 *, 0x2) < 35) || Pitcher_IsInLowCatchBehind(player))) {
        action = catchAction368D38;
        for (i = 0; i < 3; i++, action++) {
            for (j = 0; j < 9; j++) {
                if ((u32)mode == 1) {
                    if (j == *action) {
                        *action = 131;
                    }
                } else if (j == *action) {
                    *action = 132;
                }
            }
        }
    }

    if (catchKind368D38 == 2 && !mode) {
        const u8 *directions = &((FieldPlay *)gField)->fielder[0].dir;
        u8 direction = directions[player * 0x150];
        if ((direction == 2 || direction == 3 || direction == 5 || direction == 6) &&
            ((FieldPlay *)gField)->fielder[player].reach < catchReach368D38 && (original == 2 || original == 8 || original - 3 <= 3) && ((FieldPlay *)gField)->ballY > 0.9f) {
            s32 reverse;
            state = (*(u8 **)&gField);
            if ((u16)Math_WrapWholeDegrees(M2C_FIELD(state, s16 *, 0x2FB4) - M2C_FIELD(state + player * 0x150, s16 *, 0x2E2)) <= 180) {
                reverse = !(((FieldPlay *)gField)->fielder[player].flags & 0x20);
            } else {
                reverse = (((FieldPlay *)gField)->fielder[player].flags & 0x20) != 0;
            }
            if (reverse) {
                catchAction368D38[0] = 134;
                catchAction368D38[1] = 134;
                catchAction368D38[2] = 134;
            } else {
                catchAction368D38[0] = 133;
                catchAction368D38[1] = 133;
                catchAction368D38[2] = 133;
            }
        }
    }
    if (!mode && (catchMotion368D38 == 0x109 || catchMotion368D38 == 0x10A ||
        catchMotion368D38 == 0x110 || catchMotion368D38 == 0x111 || catchMotion368D38 - 0x116 <= 1)) {
        for (i = 0; i < 3; i++) {
            if (((FieldPlay *)gField)->fielder[player].flags & 0x20) {
                catchAction368D38[i] = 86;
            } else {
                catchAction368D38[i] = 85;
            }
        }
    }
    if (!catchKind368D38 && Fielder_IsInRelayMotion(player)) {
        if ((u32)mode == 1) {
            for (i = 0; i < 3; i++) {
                if (CATCH_PLAYER(u16, 0x3A8) != 0xFFFF && ((FieldPlay *)gField)->fielder[player].catchY > 1.7f) {
                    catchAction368D38[i] = 89;
                } else if (CATCH_PLAYER(u16, 0x3A8) != 0xFFFF && ((FieldPlay *)gField)->fielder[player].catchY < 0.5f) {
                    catchAction368D38[i] = 91;
                } else {
                    catchAction368D38[i] = 87;
                }
            }
        } else {
            for (i = 0; i < 3; i++) {
                if (((FieldPlay *)*(u8 **)&gField)->ballY > 1.7f) {
                    catchAction368D38[i] = 90;
                }
                if (((FieldPlay *)*(u8 **)&gField)->ballY < 0.5f) {
                    catchAction368D38[i] = 92;
                } else {
                    catchAction368D38[i] = 88;
                }
            }
        }
    }

    firstAction = catchAction368D38[0];
    catchUseFrame368D38 = 0;
    switch (firstAction) {
    default:
        if ((u32)catchKind368D38 > 2 || (u32)mode != 1) {
            break;
        }
    case 81: case 82: case 84: case 87: case 89:
    case 91: case 93: case 94: case 95: case 96:
    case 123: case 129: case 131:
        delays = (u16 *)((u8 *)&((FieldPlay *)gField)->fielder[0].reachPoint); delay = delays[(u32)player * (0x150 / 2)];
        if (delay >= 10) {
            delay = 10;
        }
        catchFrame368D38 = 10 - delay;
        switch (firstAction) {
        case 81: case 82: case 84: case 87: case 89:
        case 91: case 93: case 94: case 95: case 96:
        case 123: case 129: case 131:
            catchUseFrame368D38 = 1;
            break;
        }
        action = catchAction368D38;
        for (i = 0; i < 3; i++, action++) {
            if (0 <= *action && 8 >= *action) {
                *action += 9;
                catchUseFrame368D38 = 1;
            }
            if (27 <= *action && 29 >= *action) {
                *action -= 3;
                catchUseFrame368D38 = 1;
            }
            if ((u32)(*action - 30) <= 8) {
                *action += 9;
                catchUseFrame368D38 = 1;
            }
        }
        break;
    }

    if (CatchVariant368D38()) {
        for (i = 0; i < 3; i++) {
            action = &catchAction368D38[i];
            switch (*action) {
            case 31: case 32: case 33:
                *action = 48;
                break;
            case 30: case 34: case 38:
                *action = 49;
                break;
            case 35: case 36: case 37:
                *action = 50;
                break;
            case 11: case 12:
                *action = 18;
                break;
            case 13: case 17:
                *action = 19;
                break;
            case 14: case 15:
                *action = 20;
                break;
            case 2: case 3:
                *action = 21;
                break;
            case 4: case 8:
                *action = 22;
                break;
            case 5: case 6:
                *action = 23;
                break;
            }
        }
    }
    if ((u32)mode == 1) {
        for (i = 0; i < 3; i++) {
            action = &catchAction368D38[i];
            switch (*action) {
            case 48:
                catchUseFrame368D38 = 1;
                *action = 51;
                break;
            case 49:
                catchUseFrame368D38 = 1;
                *action = 51;
                break;
            case 50:
                catchUseFrame368D38 = 1;
                *action = 51;
                break;
            }
        }
    }
    if ((u32)catchKind368D38 <= 2 && !mode) {
        action = catchAction368D38;
        for (i = 0; i < 3; i++) {
            switch (action[(u32)i]) {
            case 0: case 1: case 2: case 3: case 4:
            case 5: case 6: case 7: case 8: case 21:
            case 22: case 23: case 27: case 28: case 29:
            case 30: case 31: case 32: case 33: case 34:
            case 35: case 36: case 37: case 38: case 48:
            case 49: case 50: case 75: case 76: case 77:
            case 78: case 80: case 83: case 88: case 90:
            case 92: case 130: case 132: case 133: case 134:
                catchFrame368D38 = 0.0f;
                break;
            }
        }
    }

    row = (u32)player * 0x150;
    state = gField;
    if (abs((state + row)[0x2E4] -
        Math_GetEighth(M2C_FIELD(state, u16 *, 0x2FB4))) <= 1) {
        if (CatchStateAt368D38(state)) {
            action = catchAction368D38;
            for (i = 0; i < 3; i++, action++) {
                if (*action == 34) {
                    *action = 73;
                }
                if (*action == 33) {
                    *action = 72;
                }
                if (*action == 35) {
                    *action = 74;
                }
                if (*action == 32) {
                    *action = 72;
                }
                if (*action == 36) {
                    *action = 74;
                }
                if (*action == 38) {
                    *action = 73;
                }
                if (*action == 31) {
                    *action = 127;
                }
                if (*action == 37) {
                    *action = 128;
                }
                if (*action == 49) {
                    *action = 73;
                }
                if (*action == 48) {
                    *action = 72;
                }
                if (*action == 50) {
                    *action = 74;
                }
                if (*action == 43) {
                    *action = 125;
                }
                if (*action == 42) {
                    *action = 124;
                }
                if (*action == 44) {
                    *action = 126;
                }
                if (*action == 41) {
                    *action = 124;
                }
                if (*action == 45) {
                    *action = 126;
                }
                if (*action == 47) {
                    *action = 125;
                }
                if (*action == 40) {
                    *action = 127;
                }
                if (*action == 46) {
                    *action = 128;
                }
            }
        }
    }

    if (specialAt368D38(row)) {
        if (((FieldFielder *)gCurrentFielder)->gait > 1) {
            action = catchAction368D38;
            for (i = 0; i < 3; i++, action++) {
                switch (*action) {
                case 31:
                    *action = 103;
                    break;
                case 32:
                    *action = 104;
                    break;
                case 36:
                    *action = 105;
                    break;
                case 37:
                    *action = 106;
                    break;
                case 40:
                    *action = 107;
                    break;
                case 41:
                    *action = 108;
                    break;
                case 45:
                    *action = 109;
                    break;
                case 46:
                    *action = 110;
                    break;
                }
            }
        } else {
            action = catchAction368D38;
            for (i = 0; i < 3; i++, action++) {
                switch (*action) {
                case 31:
                    *action = 111;
                    break;
                case 32:
                    *action = 112;
                    break;
                case 33:
                    *action = 113;
                    break;
                case 35:
                    *action = 114;
                    break;
                case 36:
                    *action = 115;
                    break;
                case 37:
                    *action = 116;
                    break;
                case 40:
                    *action = 117;
                    break;
                case 41:
                    *action = 118;
                    break;
                case 42:
                    *action = 119;
                    break;
                case 44:
                    *action = 120;
                    break;
                case 45:
                    *action = 121;
                    break;
                case 46:
                    *action = 122;
                    break;
                }
            }
        }
    }

    catchSecondaryFrame368D38 = 0.0f;
    CATCH_PLAYER(u8, 0x38C) = mode;
    CATCH_PLAYER(u8, 0x38D) = catchKind368D38;
    if ((u32)mode == 1 && !catchUseFrame368D38) {
        catchFrame368D38 = Fielder_IsCatching(player) ? Anim_GetFrame((u8 *)&((FieldModel *)catchModel368D38)->model.model.anim, 0, 2) : 0.0f;
    }

    catchSecondaryFrame368D38 = 0.0f;
    if (Fielder_IsRunningCatch(player) || catchSecondaryMotion368D38 != 0xFF) {

        catchSecondaryFrame368D38 = Anim_GetFrame((u8 *)&((FieldModel *)catchModel368D38)->model.model.anim, 0, 1);
    }
    endFrame = Motion_GetLastFrame(gCatchMotions[catchAction368D38[0]]);
    if (catchFrame368D38 > (f32)endFrame) {
        catchFrame368D38 = (f32)endFrame;
    }
    endFrame = Motion_GetLastFrame(0x17C);
    if (catchSecondaryFrame368D38 > (f32)endFrame) {

        catchSecondaryFrame368D38 = (f32)endFrame;
    }

    if (catchKind368D38 != 2) {
        FieldModel_ClearMotions(catchModel368D38);
    }

    if (catchKind368D38 == 1) {
        FieldModel_AddMotion(catchModel368D38, gCatchMotions[catchAction368D38[0]], 0, 2);
        Anim_SetFrame((u8 *)&((FieldModel *)catchModel368D38)->model.model.anim, catchFrame368D38, 0, 2);
    } else {
        FieldModel_AddMotion(catchModel368D38, gCatchMotions[catchAction368D38[0]], 0, 0);
        Anim_SetFrame((u8 *)&((FieldModel *)catchModel368D38)->model.model.anim, catchFrame368D38, 0, 0);
    }
    switch (catchKind368D38) {
    case 2:
        entry = (u8 *)gField + player * 0x150;
        if (entry[0x2BC] == 1 && !entry[0x2BD]) {
            if (catchSecondaryMotion368D38 - 0x179 > 3 && catchSecondaryMotion368D38 != 0x17E) {
                Fielder_PlayRunLegsMotion(player);
            } else if (!(((FieldPlay *)gField)->time & 3)) {
                Fielder_PlayRunLegsMotion(player);
            }
        } else {
            Fielder_PlayRunLegsMotion(player);
        }
        break;
    case 4:
        FieldModel_AddMotion(catchModel368D38, 21, 0, 1);
        Anim_SetFrame((u8 *)&((FieldModel *)catchModel368D38)->model.model.anim, 0.0f, 0, 1);
        break;
    }
}

#pragma opt_propagation reset

#pragma function_align reset
#pragma fp_contract reset
#pragma fp_contract reset
