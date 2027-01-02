/* Flight of the pitch and of the ball: the pitch types, the path set up at release and its step per frame. */
#include "common.h"
#include "engine/sound/sound.h"
#include "engine/system/engine.h"
#include "game/match/at_bat/at_bat_calls.h"
#include "game/match/at_bat/at_bat_scene.h"
#include "game/match/at_bat/before_pitch.h"
#include "game/match/at_bat/pitch.h"
#include "game/match/hud/replay_wipe.h"
#include "game/match/state/exhibition_match_state.h"
#include "game/roster/player_code.h"
#include "game/roster/player_sheet.h"
#include "game/season/ui/travel_map.h"
#include "game/sound/commentary.h"
#include "game/sound/commentary_facts.h"
#include "game/system/mode_checks_and_memory.h"
#include "game/match/at_bat/pitch_flight.h"
#include "game/match/field/fielder_speed_and_look.h"
#include "game/roster/player_card.h"
#include "game/match/at_bat/at_bat_state.h"
#include "game/match/match_state.h"
struct PlayState;
extern struct PlayState *gAtBat;
extern u8 *gMatch;
extern u8 Player_GetOwnPitchType(void *);
extern s32 abs(s32);
extern u8 Player_GetPitchType(void *, u8);
extern u32 __cvt_fp2unsigned(f32);
extern u32 Random_Next(void);
extern s32 PitchingForm_GetKind(u16);
f32 Pitch_GetTypeBreakX(s32 i);
f32 Pitch_GetTypeBreakY(s32 i);
u32 Math_ClampUnsigned(u32 a, u32 b, u32 c);
s32 Pitch_CalcSpeedKept(u32 kind);
f32 Pitch_CalcBreakX(s32 kind);
f32 Pitch_CalcBreakY(u32 kind);
u32 Pitch_GetBreakMultiplier(u32 level, u32 kind);
f32 Pitch_CalcPlateSpeed(f32 speed);
f32 Pitch_ScaleFlightTime(f32 time, f32 speed);
void Pitch_UpdateFlight(void);
void Pitch_BounceOnGround(void);

/* State of the at-bat and of the game, read by offset until their layouts are known. */
typedef struct PlayState {
    u8 pad0[0x375E8];
    f32 pitchX;
    f32 pitchY;
    f32 pitchZ;
    f32 velX;
    f32 velY;
    f32 velZ;
    f32 accX;
    f32 accY;
    f32 accZ;
    f32 jerkX;
    f32 jerkY;
    f32 jerkZ;
    f32 startX;
    f32 startY;
    f32 startZ;
    f32 targetX;
    f32 targetY;
    u8 pad3762C[0x18];
    s32 frame;
    s32 frameTotal;
    s32 frameBreak;
    u8 pad37650[0x2B];
    u8 x3767B;
    u8 pad3767C[0x2];
    s16 hitLift;
    s16 hitDirection;
    u8 pad37682[0x72];
    f32 speed;
    u8 pad376F8[0x18];
    u8 pitchSlot;
    u8 pitchKind;
    u8 pad37712[0x3];
    u8 pitchFlags;
    u8 pad37716[0x1B];
    u8 x37731;
    u8 pad37732[0x1E];
    f32 ballX;
    f32 ballY;
    f32 ballVelX;
    f32 ballVelY;
    f32 ballAccX;
    f32 ballAccY;
    u8 pad37768[0x4D8];
    f32 plateX;
    f32 plateY;
} PlayState;
typedef struct {
    u8 pad0[0x19];
    u8 leftPitcher;
    u8 pad1A[0x10];
    u8 slowPitches;
    u8 pad2B[0x19F70];
    u8 x19F9B;
    u8 pad19F9C[0x4];
    u8* pitcher;
} MatchView0;
#define playState gAtBat
#define gameState (*(MatchView0 **)&gMatch)

static inline s32 getPitchSide(void) {
    s32 side = 1;
    if (((MatchState *)gameState)->leftPitcher != 0) {
        side = -1;
    }
    return side;
}

static inline void calcBreakMotion(f32 distance, s32 frames, f32 *accel, f32 *speed) {
    *accel = distance / (frames * (frames - 1));
    *speed = distance / frames - *accel * (frames - 1) / 2.0f;
}

static inline f32 addSpinDrop(f32 extra) {
    switch (PitchingForm_GetKind(Player_GetPitchingForm(((MatchState *)gameState)->fielder[0].who))) {
    case 1:
        extra += -0.24516626f;
        break;
    case 2:
        extra += -0.4903325f;
        break;
    case 3:
        extra += -0.7354988f;
        break;
    }
    return extra;
}

/* Every pitch type: control and curve ratings, how far it breaks and the forces that bend it. */
typedef struct {
    u8 b0;
    s8 b1;
    s8 b2;
    f32 breakX, breakY;
    f32 pushX, pushY;
    f32 jerkX, jerkY;
    f32 gravity;
} PitchType;
static const PitchType pitchTypes[29] = {
    { 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f },
    { 0, 2, 1, 0.0f, 0.0f, 0.0f, -0.01f, 0.0f, -0.0025f, -0.588399f },
    { 2, 2, 4, -0.005f, -0.01875f, 0.005f, -0.015f, 0.015f, -0.06f, -0.6374323f },
    { 14, 1, 3, 0.0275f, -0.0025f, 0.055f, -0.005f, 0.0275f, -0.01f, -0.66685224f },
    { 8, 1, 5, 0.0225f, -0.00225f, 0.05f, -0.0045f, 0.025f, -0.009f, -0.6472389f },
    { 4, 1, 6, 0.015f, -0.001875f, 0.0225f, -0.00125f, 0.0225f, -0.0075f, -0.6374323f },
    { 25, -3, 1, 0.024375f, -0.024375f, 0.06f, -0.1f, 0.015f, -0.00125f, -1.4709976f },
    { 40, -4, 2, 0.028125f, -0.028125f, 0.0875f, -0.125f, 0.0125f, -0.00125f, -1.6671305f },
    { 27, -2, 3, 0.023125f, -0.025f, 0.045f, -0.0875f, 0.01125f, -0.0075f, -1.6180973f },
    { 28, -3, 1, 0.009375f, -0.025625f, 0.0525f, -0.15f, 0.013125f, -0.00125f, -1.4709976f },
    { 18, 0, 2, 0.02f, -0.01375f, 0.04375f, -0.0475f, 0.01875f, -0.0075f, -1.2748646f },
    { 16, -4, 5, 0.015f, -0.0225f, 0.05f, -0.0225f, 0.025f, -0.01125f, -0.980665f },
    { 18, -2, 2, 0.0f, -0.025f, 0.0f, -0.025f, 0.0f, 0.0f, -1.2258313f },
    { 32, -3, 1, 0.0025f, -0.03125f, 0.01f, -0.0575f, 0.025f, -0.00625f, -1.96133f },
    { 25, -4, 1, 0.0f, -0.021875f, 0.0f, -0.0225f, 0.0f, -0.01125f, -1.8632635f },
    { 23, -4, 2, -0.005f, -0.023125f, -0.005f, -0.02375f, -0.0125f, -0.011875f, -1.8632635f },
    { 14, -2, 4, 0.00875f, -0.02625f, 0.00875f, -0.03f, 0.0125f, -0.0125f, -1.765197f },
    { 34, -2, 3, 0.0f, -0.026875f, 0.03125f, -0.035f, 0.125f, 0.01f, -2.0593965f },
    { 10, 0, 4, 0.0f, -0.02375f, 0.0f, -0.015f, 0.0f, -0.0075f, -1.0787315f },
    { 17, -2, 2, -0.0f, -0.023125f, 0.0f, -0.0275f, 0.0f, -0.009375f, -1.4709976f },
    { 21, -1, 2, -0.02125f, -0.02125f, -0.048125f, -0.075f, -0.012f, -0.00375f, -1.4219643f },
    { 13, 0, 3, -0.015f, -0.015f, -0.04f, -0.05f, -0.01f, -0.0075f, -1.3238977f },
    { 22, 0, 2, -0.015f, -0.02f, -0.0175f, -0.0325f, -0.00875f, -0.01375f, -1.372931f },
    { 9, 1, 2, -0.01875f, -0.0025f, -0.045f, -0.00375f, -0.0225f, -0.01f, -0.66685224f },
    { 6, 1, 3, -0.015f, -0.00225f, -0.0375f, -0.003375f, -0.015f, -0.009f, -0.6472389f },
    { 3, 2, 4, -0.0125f, -0.005f, -0.003125f, -0.00125f, -0.0125f, -0.01f, -0.784532f },
    { 0, 2, 1, 0.0f, 0.0125f, 0.0f, 0.025f, 0.0f, 0.0125f, 0.0f },
    { 0, 5, 1, 0.0f, 0.0f, 0.0f, -0.025f, 0.0f, 0.0f, -0.980665f },
    { 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f },
};
static const u8 breakDelay[29] = {
    0, 0, 40, 30, 35, 40, 10, 5, 15, 20, 25, 30, 30, 5, 25,
    25, 30, 50, 35, 30, 10, 15, 25, 30, 35, 40, 45, 0, 0,
};
static const u8 pitchLevels[29][8] = {
    { 0, 0, 0, 0, 0, 0, 0, 0 },
    { 1, 1, 1, 1, 1, 1, 1, 1 },
    { 1, 1, 1, 1, 1, 1, 1, 1 },
    { 0, 0, 0, 0, 0, 0, 0, 0 },
    { 1, 1, 1, 1, 1, 1, 1, 1 },
    { 1, 1, 1, 1, 1, 1, 1, 1 },
    { 0, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 0, 0, 0, 0, 0, 0, 0 },
    { 1, 1, 1, 1, 1, 1, 1, 1 },
    { 0, 0, 0, 0, 0, 0, 0, 0 },
    { 2, 2, 2, 2, 2, 2, 2, 2 },
    { 1, 1, 1, 1, 1, 1, 1, 1 },
    { 0, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 0, 0, 0, 0, 0, 0, 0 },
    { 3, 3, 2, 2, 1, 1, 0, 0 },
    { 1, 1, 1, 1, 1, 1, 1, 1 },
    { 1, 1, 1, 1, 1, 1, 1, 1 },
    { 1, 1, 1, 1, 1, 1, 1, 1 },
    { 1, 1, 1, 1, 1, 1, 1, 1 },
    { 1, 1, 1, 1, 1, 1, 1, 1 },
    { 2, 2, 2, 2, 2, 2, 2, 2 },
    { 1, 1, 1, 1, 1, 1, 1, 1 },
    { 1, 1, 1, 1, 1, 1, 1, 1 },
    { 2, 2, 2, 2, 1, 1, 1, 1 },
    { 1, 1, 1, 1, 1, 1, 1, 1 },
    { 0, 0, 0, 0, 0, 0, 0, 0 },
};
static const f32 pitchDivisor[29] = {
    0.0f, 16.0f, 21.0f, 19.0f, 18.0f, 17.0f, 20.0f, 25.0f, 21.0f, 20.0f, 20.0f, 24.0f, 25.0f, 26.0f, 25.0f, 23.0f, 21.0f, 30.0f, 25.0f, 25.0f, 22.0f, 20.0f, 22.0f, 18.0f, 17.0f, 17.0f, 16.0f, 15.0f, 20.0f
};
static const f32 curveDivisor[9] = {
    0.0f, 17.0f, 16.9f, 16.7f, 16.5f, 16.3f, 16.0f, 15.7f, 15.3f
};
#pragma fp_contract off
#pragma auto_inline off

/* How much slower than a fastball each type of pitch is. */
s32 Pitch_GetTypeSpeedCut(s32 kind) { return pitchTypes[kind].b0; }

/* How well each type of pitch keeps its speed up to the plate. */
s32 Pitch_GetTypeSpeedKept(s32 kind) { return pitchTypes[kind].b1; }

/* How late each type of pitch starts to break. */
s32 Pitch_GetTypeBreakLateness(s32 kind) { return pitchTypes[kind].b2; }

/* How far each type of pitch breaks to the side. */
f32 Pitch_GetTypeBreakX(s32 kind) { return pitchTypes[kind].breakX; }

/* How far each type of pitch drops. */
f32 Pitch_GetTypeBreakY(s32 kind) { return pitchTypes[kind].breakY; }

/* The sideways break of a type of pitch in the steps of the pitch editor. */
f32 Pitch_GetTypeBreakStepsX(s32 kind) { return Pitch_GetTypeBreakX(kind) / 0.001125f; }

/* The drop of a type of pitch in the steps of the pitch editor. */
f32 Pitch_GetTypeBreakStepsY(s32 kind) { return Pitch_GetTypeBreakY(kind) / -0.001125f; }

/* The extra tiredness of throwing each type of pitch; the created pitch costs more the more it breaks. */
s32 Pitch_GetStaminaCost(u32 kind, u32 level) {
    s32 bonus = 0;
    if (kind == 28) {
        kind = Player_GetOwnPitchType(((MatchState *)gameState)->fielder[0].who);
        bonus = abs(Player_GetOwnPitchDrop(((MatchState *)gameState)->fielder[0].who));
        {
            s32 sum = abs(Player_GetOwnPitchSideBreak(((MatchState *)gameState)->fielder[0].who));
            sum += bonus;
            bonus = sum / 20;
        }
    }
    return bonus + pitchLevels[kind][Math_ClampUnsigned(0, level, 7)];
}

/* Keeps a whole number between two limits. */
u32 Math_ClampUnsigned(u32 a, u32 b, u32 c) {
    if (a < b) {
        if (b < c) {
            c = b;
        }
        a = c;
    }
    return a;
}

/* How much a type of pitch adds to the speed of the ball when it is hit. */
f32 Pitch_GetHitSpeedBonus(u32 kind, s32 level) {
    if (kind == 5) {
        return curveDivisor[level];
    }
    return pitchDivisor[kind];
}

/* How much slower the chosen pitch is, the created one included. */
s32 Pitch_GetSpeedCut(u32 kind) {
    if (kind == 28) {
        return Player_GetOwnPitchSpeedCut(((MatchState *)gameState)->fielder[0].who);
    }
    return Pitch_GetTypeSpeedCut(kind);
}

/* How well the pitch keeps its speed, with the abilities of the pitcher. */
s32 Pitch_CalcSpeedKept(u32 kind) {
    s32 r;
    if (kind == 28) {
        r = (s8)Player_GetOwnPitchSpeedKept(((MatchState *)gameState)->fielder[0].who);
    } else {
        r = Pitch_GetTypeSpeedKept(kind);
    }
    if (kind == 1) {
        if (((MatchState *)gameState)->fielder[0].form != 0) {
            if (Player_GetFastballLifeTrait(((MatchState *)gameState)->fielder[0].who) < 0) {
                r--;
            }
        } else {
            if (Player_GetFastballLifeTrait(((MatchState *)gameState)->fielder[0].who) > 0) {
                r++;
            }
            if (Trait_IsDrKActive() != 0) {
                r++;
            }
        }
    } else if (kind == 28) {
        if (Player_GetOwnPitchType(((MatchState *)gameState)->fielder[0].who) == 1 && ((MatchState *)gameState)->fielder[0].form < 4) {
            if (Trait_IsDrKActive() != 0) {
                r++;
            }
        }
    }
    return r;
}

/* Frames before the plate at which the pitch starts to break. */
s32 Pitch_CalcBreakLateness(u32 kind) {
    s32 r;
    if (kind == 28) {
        r = (s8)Player_GetOwnPitchLateness(((MatchState *)gameState)->fielder[0].who);
    } else {
        r = Pitch_GetTypeBreakLateness(kind);
    }
    if (((AtBatState *)playState)->pitchSlot == Pitch_FindBestBreakingSlot()) {
        if (((MatchState *)gameState)->fielder[0].form != 0) {
            if (Player_GetBreakingSpinTrait(((MatchState *)gameState)->fielder[0].who) < 0) {
                r--;
            }
        } else {
            if (Player_GetBreakingSpinTrait(((MatchState *)gameState)->fielder[0].who) > 0) {
                r++;
            }
            if (Trait_IsDrKActive() != 0) {
                r++;
            }
        }
    }
    return r;
}

/* Sideways break, mirrored for left-handed pitchers. */
f32 Pitch_CalcBreakX(s32 kind) {
    f32 amount;
    if ((u32)kind == 28) {
        u32 base = Player_GetOwnPitchType(((MatchState *)gameState)->fielder[0].who);
        f32 scale = 1.0f + 0.02f * Player_GetOwnPitchSideBreak(((MatchState *)gameState)->fielder[0].who);
        amount = Pitch_GetTypeBreakX(base);
        amount *= scale;
    } else {
        amount = Pitch_GetTypeBreakX(kind);
    }
    if ((u32)kind == 1 && ((AtBatState *)playState)->naturalCut != 0) {
        amount += -0.045f;
    }
    if (((MatchState *)gameState)->leftPitcher != 0) {
        amount = -amount;
    }
    return amount;
}

/* Drop of the pitch. */
f32 Pitch_CalcBreakY(u32 kind) {
    if (kind == 28) {
        u32 base = Player_GetOwnPitchType(((MatchState *)gameState)->fielder[0].who);
        f32 scale = 1.0f + 0.02f * Player_GetOwnPitchDrop(((MatchState *)gameState)->fielder[0].who);
        f32 amount = Pitch_GetTypeBreakY(base);
        amount *= scale;
        return amount;
    }
    return Pitch_GetTypeBreakY(kind);
}

/* Speed at the plate. */
f32 Pitch_CalcPlateSpeed(f32 speed) {
    speed -= 20.0f - 2.0f * ((s32 (*)(void))Pitch_CalcSpeedKept)();
    return speed;
}

static const u8 frameBits[9] = { 0, 1, 2, 4, 8, 16, 32, 64, 128 };
/* How many times the break of a pitch is applied, by how good the pitcher's one is. */
u32 Pitch_GetBreakMultiplier(u32 level, u32 kind) {
    if (kind == 1 || kind == 27) {
        return 1;
    }
    return Pitch_GetStrength(level) + 1;
}

/* Makes the pitch take a little longer to arrive, by a setting of the match. */
f32 Pitch_ScaleFlightTime(f32 time, f32 speed) {
    f32 mean = speed - 3.0f * (s32)((MatchState *)gameState)->slowPitches * speed / 160.0f;
    return time * speed / mean;
}

/* Sets up the pitch: end points, frames in the air and the change per frame up to the third order. */
#pragma cplusplus on
/* Prepares the flight of the pitch: how long it takes and how it curves, by its type, speed and spin. */
extern "C" void Pitch_InitFlight(void *arg0) {
    s32 level;
    s32 side;
    u32 kind;
    const PitchType *info;
    s32 frames;
    f32 extra;
    f32 jz, az, vz, jy, ay, vy, jx, ax, vx, x0, y0, x1, y1;
    f32 gap, v0, v1;
    f32 time, jerkY, pushY, breakY, jerkX, pushX, breakX, z0;
    f32 speed, plateSpeed;
    s32 delay;
    Pitch_SetStartAtHand();
    kind = ((AtBatState *)playState)->pitchKind;
    if (kind == 28) {
        kind = Player_GetOwnPitchType(((MatchState *)gameState)->fielder[0].who);
    }
    info = &pitchTypes[kind];
    side = 1;
    if (((MatchState *)gameState)->leftPitcher != 0) {
        side = -1;
    }
    level = Pitch_GetBreakMultiplier(((AtBatState *)playState)->pitchSlot, ((AtBatState *)playState)->pitchKind);
    speed = ((AtBatState *)playState)->speed;
    plateSpeed = ((f32 (*)(f32, u32))Pitch_CalcPlateSpeed)(speed, ((AtBatState *)playState)->pitchKind);
    extra = -0.021792557f * (170.0f - speed);
    v1 = 0.2777778f * plateSpeed;
    v0 = 0.2777778f * speed;
    z0 = 0.050051667f * ((AtBatState *)playState)->pitchZ;
    gap = -0.5460188f;
    time = Pitch_ScaleFlightTime(2.0f * (gap - 0.050051667f * ((AtBatState *)playState)->pitchZ) / (v1 + v0), speed);
    frames = 0.5f + 60.0f * time;
    jerkY = info->jerkY;
    pushY = info->pushY;
    ((AtBatState *)playState)->frameTotal = frames;
    ((AtBatState *)playState)->frame = frames;
    breakY = Pitch_CalcBreakY(((AtBatState *)playState)->pitchKind);
    jerkX = info->jerkX * side;
    pushX = info->pushX * side;
    breakX = Pitch_CalcBreakX(((AtBatState *)playState)->pitchKind);
    switch (PitchingForm_GetKind(Player_GetPitchingForm(((MatchState *)gameState)->fielder[0].who))) {
    case 1:
        extra += -0.24516626f;
        break;
    case 2:
        extra += -0.4903325f;
        break;
    case 3:
        extra += -0.7354988f;
        break;
    }
    switch (kind) {
    case 2: {
        f32 size = Math_Atan2(breakX, breakY);
        f32 turn = size + Rand_Between(-0.034906585f, 0.034906585f);
        size = Math_Sqrt(breakY * breakY + breakX * breakX);
        breakY = size * Math_CosFloat(turn);
        breakX = size * Math_SinFloat(turn);
        break;
    }
    case 13: {
        f32 size = Math_Atan2(breakX, breakY);
        f32 turn = size + Rand_Between(-0.17453292f, 0.17453292f);
        f32 swing = Rand_Between(-1.0f, 1.0f);
        size = Math_Sqrt(breakY * breakY + breakX * breakX);
        breakY = size * Math_CosFloat(turn);
        breakX = size * Math_SinFloat(turn);
        jerkX *= swing;
        pushX *= swing;
        break;
    }
    case 17: {
        f32 size = Math_Atan2(breakX, breakY);
        f32 turn, swing;
        if (Rand_TestChance(0.5f)) {
            turn = size + Rand_Between(-0.61086524f, -0.2617994f);
            swing = Rand_Between(0.5f, 1.0f);
        } else {
            turn = size + Rand_Between(0.2617994f, 0.61086524f);
            swing = Rand_Between(-1.0f, -0.5f);
        }
        size = Math_Sqrt(breakY * breakY + breakX * breakX);
        breakY = size * Math_CosFloat(turn);
        breakX = size * Math_SinFloat(turn);
        jerkX *= swing;
        pushX *= swing;
        jerkY *= Rand_Between(0.8f, 1.2f);
        break;
    }
    }
    delay = Pitch_CalcBreakLateness(((AtBatState *)playState)->pitchKind);
    f32 late = 0.025f * delay;
    jz = 6.0f * (-0.5f - late) / ((frames - 2) * (frames * (frames - 1)));
    az = time * (v1 - v0) / (frames * (frames - 1)) - jz * (frames - 1) / 2.0f;
    vz = (gap - z0) / frames - az * (frames - 1) / 2.0f - (frames - 2) * (jz * (frames - 1)) / 6.0f;
    jerkY *= level;
    pushY *= level;
    breakY *= level;
    y0 = 0.050051667f * ((AtBatState *)playState)->pitchY;
    y1 = 0.050051667f * ((AtBatState *)playState)->ballY;
    jy = 6.0f * jerkY / ((frames - 2) * (frames * (frames - 1)));
    ay = time * (time * (info->gravity + extra)) / (frames * (frames - 1));
    ay += (pushY * 2.0f + breakY) / (frames * (frames - 1)) - jy * (frames - 1) / 2.0f;
    vy = (breakY + (y1 - y0)) / frames - ay * (frames - 1) / 2.0f - (frames - 2) * (jy * (frames - 1)) / 6.0f;
    jerkX *= level;
    pushX *= level;
    breakX *= level;
    x0 = 0.050051667f * ((AtBatState *)playState)->pitchX;
    x1 = 0.050051667f * ((AtBatState *)playState)->ballX;
    jx = 6.0f * jerkX / ((frames - 2) * (frames * (frames - 1)));
    ax = (pushX * 2.0f + breakX) / (frames * (frames - 1)) - jx * (frames - 1) / 2.0f;
    vx = (breakX + (x1 - x0)) / frames - ax * (frames - 1) / 2.0f - (frames - 2) * (jx * (frames - 1)) / 6.0f;
    ((AtBatState *)playState)->jerkZ = 19.979355f * jz;
    ((AtBatState *)playState)->accZ = 19.979355f * az;
    ((AtBatState *)playState)->velZ = 19.979355f * vz;
    ((AtBatState *)playState)->jerkY = 19.979355f * jy;
    ((AtBatState *)playState)->accY = 19.979355f * ay;
    ((AtBatState *)playState)->velY = 19.979355f * vy;
    ((AtBatState *)playState)->jerkX = 19.979355f * jx;
    ((AtBatState *)playState)->accX = 19.979355f * ax;
    ((AtBatState *)playState)->velX = 19.979355f * vx;
    ((AtBatState *)playState)->startX = ((AtBatState *)playState)->pitchX;
    ((AtBatState *)playState)->startY = ((AtBatState *)playState)->pitchY;
    ((AtBatState *)playState)->startZ = ((AtBatState *)playState)->pitchZ;
    ((AtBatState *)playState)->targetX = 19.979355f * (x1 + breakX);
    ((AtBatState *)playState)->targetY = 19.979355f * (y1 + breakY);
    frames -= Pitch_CalcBreakLateness(((AtBatState *)playState)->pitchKind);
    frames -= (s32)((f32)(frames * breakDelay[((AtBatState *)playState)->pitchKind]) / 100.0f);
    ((AtBatState *)playState)->frameBreak = frames;
    ay = breakY / (frames * (frames - 1));
    vy = breakY / frames - ay * (frames - 1) / 2.0f;
    ax = breakX / (frames * (frames - 1));
    vx = breakX / frames - ax * (frames - 1) / 2.0f;
    ((AtBatState *)playState)->ballAccY = 19.979355f * ay;
    ((AtBatState *)playState)->ballVelY = 19.979355f * vy;
    ((AtBatState *)playState)->ballAccX = 19.979355f * ax;
    ((AtBatState *)playState)->ballVelX = 19.979355f * vx;
    Pitch_UpdateFlight();
}
#pragma cplusplus reset

/* True with the given probability, 0 to 1. */
s32 Rand_TestChance(f32 chance) {
    u32 limit;
    chance = 0.0f < chance ? (chance < 1.0f ? chance : 1.0f) : 0.0f;
    limit = __cvt_fp2unsigned(65535.0f * chance);
    return Random_Next() % 0xFFFF < limit;
}

/* One frame of the pitch: position, speed and acceleration advance; at the plate it slows down. */
void Pitch_UpdateFlight(void) {
    ((AtBatState *)playState)->frame--;
    ((AtBatState *)playState)->pitchX += ((AtBatState *)playState)->velX;
    ((AtBatState *)playState)->velX += ((AtBatState *)playState)->accX;
    ((AtBatState *)playState)->accX += ((AtBatState *)playState)->jerkX;
    ((AtBatState *)playState)->pitchY += ((AtBatState *)playState)->velY;
    ((AtBatState *)playState)->velY += ((AtBatState *)playState)->accY;
    ((AtBatState *)playState)->accY += ((AtBatState *)playState)->jerkY;
    ((AtBatState *)playState)->pitchZ += ((AtBatState *)playState)->velZ;
    ((AtBatState *)playState)->velZ += ((AtBatState *)playState)->accZ;
    ((AtBatState *)playState)->accZ += ((AtBatState *)playState)->jerkZ;
    Pitch_BounceOnGround();
    if (((AtBatState *)playState)->frame < ((AtBatState *)playState)->frameBreak) {
        ((AtBatState *)playState)->ballX += ((AtBatState *)playState)->ballVelX;
        ((AtBatState *)playState)->ballVelX += ((AtBatState *)playState)->ballAccX;
        ((AtBatState *)playState)->ballY += ((AtBatState *)playState)->ballVelY;
        ((AtBatState *)playState)->ballVelY += ((AtBatState *)playState)->ballAccY;
    }
    if (((AtBatState *)playState)->frame == 0) {
        ((AtBatState *)playState)->jerkY = 0.0f;
        ((AtBatState *)playState)->jerkX = 0.0f;
        ((AtBatState *)playState)->accX *= 0.8f;
        ((AtBatState *)playState)->accY *= 0.8f;
        ((AtBatState *)playState)->velX *= 0.8f;
        ((AtBatState *)playState)->velY *= 0.8f;
        ((AtBatState *)playState)->plateX = ((AtBatState *)playState)->pitchX;
        ((AtBatState *)playState)->plateY = ((AtBatState *)playState)->pitchY;
        ((AtBatState *)playState)->frame = -1;
    } else if (AtBatScene_Get()) {
        Pitch_UpdateArrivalMark(AtBatScene_Get());
    }
}

/* One frame of the ball after the plate; it slows down while it still moves toward the catcher. */
void Pitch_UpdateAfterPlate(void) {
    if (((AtBatState *)playState)->velZ < 0.0f) {
        ((AtBatState *)playState)->pitchX += 0.8f * ((AtBatState *)playState)->velX;
        ((AtBatState *)playState)->velX += ((AtBatState *)playState)->accX;
        ((AtBatState *)playState)->pitchY += 0.8f * ((AtBatState *)playState)->velY;
        ((AtBatState *)playState)->velY += -0.02f + ((AtBatState *)playState)->accY;
        ((AtBatState *)playState)->pitchZ += 0.8f * ((AtBatState *)playState)->velZ;
    } else {
        ((AtBatState *)playState)->pitchX += ((AtBatState *)playState)->velX;
        ((AtBatState *)playState)->velX += ((AtBatState *)playState)->accX;
        ((AtBatState *)playState)->pitchY += ((AtBatState *)playState)->velY;
        ((AtBatState *)playState)->pitchZ += ((AtBatState *)playState)->velZ;
    }
    Pitch_BounceOnGround();
}

/* Bounce of the ball on the ground. */
void Pitch_BounceOnGround(void) {
    f32 under = ((AtBatState *)playState)->pitchY - 0.73723817f;
    if (under <= 0.0f) {
        if (((AtBatState *)playState)->velZ < 0.0f) {
            f32 sine = 0.0f;
            f32 cosine = 0.0f;
            if ((u16)(((AtBatState *)playState)->hitLift + 90) <= 100 && (u16)(((AtBatState *)playState)->hitDirection + 50) <= 100) {
                f32 grip = (10.0f - ((AtBatState *)playState)->hitLift) / 1000.0f;
                Math_GetDirVector(((AtBatState *)playState)->hitDirection, &sine, &cosine);
                sine *= grip;
                cosine *= -grip;
                ((AtBatState *)playState)->velX += 10.26739f * sine;
                ((AtBatState *)playState)->velZ += 10.26739f * cosine;
            }
        }
        if (((AtBatState *)playState)->pitchZ <= -10.909102f) {
            ((AtBatState *)playState)->pitchFlags |= 1;
        } else {
            ((AtBatState *)playState)->pitchFlags |= 0x10;
        }
        ((AtBatState *)playState)->pitchY = 0.73723817f - under;
        ((AtBatState *)playState)->velY *= -0.4f;
        ((AtBatState *)playState)->velX *= 0.8f;
        ((AtBatState *)playState)->velZ *= 0.8f;
        if ((((AtBatState *)playState)->unk3767B & 1) == 0) {
            if (AtBatScene_Get()) {
                AtBatScene_ShowBounceDust(AtBatScene_Get());
            }
            Sound_PlayEffect(Engine_GetSound(), 0x2018);
        } else {
            ((AtBatState *)playState)->velY *= 0.2f;
            ((AtBatState *)playState)->velX *= 0.4f;
        }
    }
}

/* How far to the side one of the pitcher's pitches will break. */
f32 Pitch_GetSlotBreakX(s32 level) {
    u32 kind;
    f32 amount;
    if (level == 0) {
        kind = 1;
    } else {
        kind = (u8)Player_GetPitchType(((MatchState *)gameState)->fielder[0].who, level);
    }
    amount = Pitch_CalcBreakX(kind);
    amount = amount * (f32)Pitch_GetBreakMultiplier(level, kind);
    amount *= 19.979355f;
    return amount;
}

/* How far one of the pitcher's pitches will drop. */
f32 Pitch_GetSlotBreakY(s32 level) {
    u32 kind;
    f32 amount;
    if (level == 0) {
        kind = 1;
    } else {
        kind = (u8)Player_GetPitchType(((MatchState *)gameState)->fielder[0].who, level);
    }
    amount = Pitch_CalcBreakY(kind);
    amount = amount * (f32)Pitch_GetBreakMultiplier(level, kind);
    amount *= 19.979355f;
    return amount;
}

/* Frames a pitch of this speed takes to reach the plate. */
s32 Pitch_CalcFlightFrames(f32 speed, u8 arg1) {
    f32 plate = Pitch_CalcPlateSpeed(speed);
    f32 v0 = 0.2777778f * speed;
    f32 v1 = 0.2777778f * plate;
    f32 gap = -0.5460188f;
    f32 z0 = 0.050051667f * ((AtBatState *)playState)->startZ;
    f32 time = Pitch_ScaleFlightTime(2.0f * (gap - z0) / (v1 + v0), speed);
    return 0.5f + 60.0f * time;
}

const f32 lbl_1_rodata_211C0[2] = { 0.73723817f, 0.0f };
