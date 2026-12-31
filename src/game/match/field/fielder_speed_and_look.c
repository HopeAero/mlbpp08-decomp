/* Fielders and runners during a play: where they look, turn and move, and distance checks. */
#include "common.h"
#pragma cplusplus on
#pragma fp_contract off
#pragma function_align 4
struct Runner {
    /* 00 */ u8 state, step;
    /* 04 */ f32 x, z, y;
    /* 10 */ f32 vx, vy, vz;
    /* 1C */ u16 goal;
    /* 1E */ u16 way;
    /* 20 */ u8 dir;
    /* 22 */ u16 look;
    /* 24 */ u16 head;
    /* 26 */ u8 headDir;
    /* 28 */ s16 tiltTo;
    /* 2A */ s16 tilt;
    /* 2C */ u8 tiltSide;
    u8 pad2D;
    /* 2E */ s8 from;
    /* 2F */ s8 to;
    /* 30 */ s8 forceDir;
    /* 32 */ s16 flags;
    /* 34 */ u16 speedUpTime;
    u8 pad36[0x51 - 0x36];
    /* 51 */ u8 speed;
    u8 pad52;
    /* 53 */ u8 startLevel;
    /* 54 */ u8 paceLevel;
    /* 58 */ f32 pace;
    u8 pad5C;
    /* 5D */ u8 pose;
    /* 60 */ f32 unk60, slideZ;
    u8 pad68[0x90 - 0x68];
    /* 90 */ struct Fielder *who;
    u8 pad94[0xAC - 0x94];
};
struct Fielder {
    u8 pad0[0xC];
    /* 0C */ u8 state;
    /* 0D */ u8 step;
    /* 0E */ u8 number;
    u8 padF[0x18 - 0xF];
    /* 18 */ f32 x, z, y;
    /* 24 */ f32 vx, vz, vy;
    /* 30 */ u16 goal;
    /* 32 */ u16 way;
    /* 34 */ u8 dir;
    /* 36 */ u16 look;
    /* 38 */ u16 head;
    /* 3A */ u8 headDir;
    /* 3C */ s16 tiltTo;
    /* 3E */ s16 tilt;
    /* 40 */ u8 tiltSide;
    /* 41 */ u8 going;
    /* 42 */ s8 job;
    /* 43 */ s8 base;
    /* 44 */ s16 flags;
    /* 46 */ u16 lookAheadTime;
    u8 pad48[2];
    /* 4A */ u16 runTime;
    /* 4C */ f32 baseX, baseZ;
    u8 pad54[4];
    /* 58 */ u8 fielding, arm, legs;
    u8 pad5B;
    /* 5C */ u8 action[0x74 - 0x5C];
    /* 74 */ f32 landingGap;
    /* 78 */ f32 reach, lastReach;
    /* 80 */ u16 push;
    /* 82 */ u8 gait, pacing;
    /* 84 */ f32 pace;
    u8 pad88;
    /* 89 */ u8 pose;
    u8 pad8A[9];
    /* 93 */ u8 unk93;
    u8 pad94[0xD4 - 0x94];
    /* D4 */ u8 catching;
    u8 padD5[0x110 - 0xD5];
    /* 110 */ u8 closeAtFirst;
    u8 pad111[0x140 - 0x111];
    /* 140 */ f32 unk140;
    u8 pad144[4];
    /* 148 */ s16 stickX, stickY;
    u8 pad14C[4];
};
struct Field {
    /* 0000 */ u8 state;
    /* 0002 */ u16 time;
    /* 0004 */ u16 unk4;
    /* 0006 */ s16 unk6;
    /* 0008 */ u8 unk8;
    /* 0009 */ s8 unk9;
    u8 padA[3];
    /* 000D */ u8 unkD;
    u8 padE[0x19 - 0xE];
    /* 0019 */ u8 unk19;
    u8 pad1A[0x2C - 0x1A];
    /* 002C */ u8 command;
    /* 0030 */ Fielder *near;
    /* 0034 */ f32 nearGap;
    /* 0038 */ u8 nearNumber;
    /* 0039 */ u8 unk39;
    /* 0040 */ s32 pad3C;
    Runner *unk40;
    /* 0044 */ s8 unk44;
    u8 pad45[3];
    /* 0048 */ u8 unk48;
    u8 pad49[7];
    /* 0050 */ u8 unk50;
    u8 pad51[3];
    /* 0054 */ u8 unk54;
    /* 0055 */ u8 unk55;
    u8 pad56[6];
    /* 005C */ u8 unk5C;
    u8 pad5D[0x74 - 0x5D];
    /* 0074 */ f32 unk74, unk78, unk7C, unk80, unk84;
    u8 pad88[0xB0 - 0x88];
    /* 00B0 */ u8 unkB0;
    /* 00B4 */ f32 unkB4;
    s32 padB8;
    /* 00BC */ f32 unkBC;
    u8 padC0[0x110 - 0xC0];
    /* 0110 */ u8 wait, unk111, unk112, unk113;
    /* 0118 */ s32 pad114;
    Runner *on[9];
    /* 013C */ Fielder *unk13C;
    u8 pad140[0x153 - 0x140];
    /* 0153 */ u8 unk153;
    u8 pad154[0x15C - 0x154];
    /* 015C */ f32 unk15C;
    u8 pad160[4];
    /* 0164 */ u16 unk164;
    u8 pad166[0x178 - 0x166];
    /* 0178 */ f32 unk178, unk17C;
    u8 pad180[0x1B3 - 0x180];
    /* 01B3 */ s8 aside;
    /* 01B4 */ f32 asideX, asideZ;
    u8 pad1BC[0x1C4 - 0x1BC];
    /* 01C4 */ u8 unk1C4, unk1C5;
    /* 01C6 */ u8 unk1C6;
    u8 pad1C7[0x1D4 - 0x1C7];
    /* 01D4 */ u32 unk1D4;
    u8 pad1D8[0x271 - 0x1D8];
    /* 0271 */ u8 unk271;
    u8 pad272[0x278 - 0x272];
    /* 0278 */ u8 unk278;
    /* 027C */ f32 throwX, throwZ;
    u8 pad284[0x290 - 0x284];
    /* 0290 */ s16 stickX, stickY;
    /* 0294 */ u32 buttons;
    u8 pad298[0x2A0 - 0x298];
    /* 02A0 */ u8 pushed;
    /* 02A4 */ f32 pushWay;
    u8 pad2A8[8];
    /* 02B0 */ Fielder fielder[24];
    /* 2230 */ Runner runner[4];
    u8 pad24E0[0x2FAC - 0x24E0];
    /* 2FAC */ f32 unk2FAC;
    u8 pad2FB0[0x2FB4 - 0x2FB0];
    /* 2FB4 */ u16 ballWay;
    u8 pad2FB6[0x2FBC - 0x2FB6];
    /* 2FBC */ u16 throwTime;
    u8 pad2FBE[0x2FE4 - 0x2FBE];
    /* 2FE4 */ u8 unk2FE4;
    u8 pad2FE5[0x31FC - 0x2FE5];
    /* 31FC */ u8 now;
    /* 31FD */ u8 nowRunner;
    /* 31FE */ u8 bounces;
    /* 31FF */ u8 unk31FF;
    /* 3200 */ u8 unk3200;
    /* 3201 */ u8 held;
    /* 3202 */ u8 thrown;
    /* 3203 */ u8 unk3203;
    /* 3204 */ u8 chosen;
    /* 3205 */ s8 unk3205;
    u8 pad3206[2];
    /* 3208 */ u8 unk3208;
    /* 3209 */ u8 unk3209;
    /* 3210 */ s32 pad320C;
    f32 ballX, ballZ, ballY;
    /* 321C */ f32 ballVx, ballVz, ballVy;
};
struct Spot { f32 x, z, y, w; };
struct Match {
    u8 pad0[2];
    /* 002 */ u8 unk2, unk3;
    u8 pad4[0x18 - 4];
    /* 018 */ u8 side;
    u8 pad19[0x3B - 0x19];
    /* 03B */ u8 play;
    u8 pad3C[0xB0 - 0x3C];
    /* 0B0 */ Spot path[43];
    u8 pad360[4];
    /* 364 */ f32 firstX, firstZ;
    /* 36C */ f32 fallX, fallZ;
    /* 374 */ f32 unk374, unk378;
    /* 37C */ f32 unk37C, unk380;
    /* 384 */ f32 unk384, unk388;
    u8 pad38C[8];
    /* 394 */ f32 wallX, wallZ;
    u8 pad39C[2];
    /* 39E */ u16 unk39E, unk3A0, unk3A2;
    u8 pad3A4[0x3C8 - 0x3A4];
    /* 3C8 */ u8 unk3C8;
    u8 pad3C9[0x6C5 - 0x3C9];
    /* 6C5 */ u8 unk6C5;
    u8 pad6C6[8];
    /* 6CE */ u8 unk6CE;
};
struct Vec {
    f32 x __attribute__((aligned(16)));
    f32 y, z, w;
    Vec() { x = y = z = 0.0f; w = 1.0f; }
    Vec(f32 px, f32 py, f32 pz) { x = px; y = py; z = pz; w = 1.0f; }
};
#define STICK(at) (*(s16 *)(gAtBat + (at)))
extern "C" {
extern Match *gMatch;
extern Field *gField;
extern Fielder *gCurrentFielder;
extern Runner *gCurrentRunner;
extern u8 *gGameState;
extern u8 *gStadium;
extern u8 *gAtBat;
#define match gMatch
#define field gField
#define man gCurrentFielder
#define run gCurrentRunner
extern f32 gRundownSpots[][2];
extern f32 lbl_1_bss_13678;
f64 atan2(f64, f64);
f64 sqrt(f64);
f64 sin(f64);
f64 cos(f64);
s16 Math_WrapWholeDegrees(s16);
s16 Math_CenterWholeDegrees(s16);
void Anim_MirrorDir(s32);
void Match_GetPlayerHomeRuns(void);
s32 Match_IsHomeRunMode(void);
s8 Bases_FindClosePlayRunner(s8);
s32 Runner_IsInPlay(s32);
void *Ballpark_GetFieldingDugout(void *);
s32 Practice_IsBaserunning(void);
u8 *Play_GetScene(void);
s32 FieldModel_GetMotion(void *, s32, s32);
u8 Umpire_FindNearestToBall(void);
void Math_StepHeadTilt(s32, s16 *, u8 *);
Vec PlayScene_GetBatterPos(void *);
s32 PlayScene_GetGlovePos(void *, Vec *, s32);
void Vec_DivideSelf(Vec *, f32);
s32 Fielder_IsCatching(s32);
s32 Fielder_IsInRunningJump(s32);
s32 Fielder_IsBackTurnedAtWall(s32);
s32 Fielder_IsRelayTurn(s32);
s32 Rand_Range(s32);
s32 Rand_Get(void);
Fielder *Defense_GetBaseFielder(void);
s32 Runner_GetHomeSlideStage(s32);
s32 Traits_HasGoldGlover(void *);
s32 Traits_GetReach(void *);
Vec Vec_Subtract(const Vec &, const Vec &);
f32 Angle_Wrap(f32);
void Fielder_ReturnToPosition(s32);
void *CommentaryTask_Get(void);
void CommentaryTask_UpdateFielderPick(void *);
void CommentaryTask_CallHitToOutfield(void *);
void CommentaryTask_CallBallReached(void *);
u8 Defense_PickFielderByButton(void);
void Defense_SwitchToNearest(void);
void Defense_HideCursor(void);
void Defense_ShowCursor(s32);
void Defense_SetCursorOnBase(void);
void Defense_SetCursorFree(void);
void Defense_HideHelperCursor(void);
void Defense_ShowHelperCursor(s32);
void Defense_PickControlledFielder(void);
void Defense_SwapRundownHelper(void);
s32 Play_IsLongInfieldThrow(s32);
void Defense_CheckNearestToBall(u8);
}
extern "C" {
u16 lbl_1_data_131EC0[16] = {
    7, 6, 6, 6, 6, 6, 5, 5,
    4, 4, 3, 3, 2, 2, 1, 0,
};
f32 gBasePositions[5][2] = {
    {0.0f, 0.0f},
    {19.4f, -19.4f},
    {0.0f, -38.8f},
    {-19.4f, -19.4f},
    {0.0f, 0.0f},
};
f32 gBaseRoundingPoints[5][2] = {
    {0.0f, 0.0f},
    {19.4f, -15.4f},
    {4.0f, -38.8f},
    {-19.4f, -23.4f},
    {0.0f, 0.0f},
};
f32 gBaseStandingPoints[5][2] = {
    {0.2f, -0.2f},
    {19.199999f, -19.6f},
    {-0.2f, -38.6f},
    {-19.199999f, -19.199999f},
    {0.2f, -0.2f},
};
f32 gFielderBaseSpots[5][2] = {
    {-0.2f, -0.2f},
    {19.199999f, -19.4f},
    {0.0f, -38.6f},
    {-19.199999f, -19.4f},
    {-0.2f, -0.2f},
};
f32 lbl_1_data_131F80[5][2] = {
    {0.0f, -0.2f},
    {18.9f, -19.4f},
    {0.0f, -38.3f},
    {-18.9f, -19.4f},
    {0.0f, -0.2f},
};
f32 lbl_1_data_131FA8[8] = {
    1.0f, 0.88f, 0.68f, 0.43f, 0.2f, 0.15f, 0.125f, 0.0f,
};
u8 gFramesToFullSpeed[16] = {44, 43, 42, 40, 38, 37, 35, 34, 32, 31, 29, 28, 26, 25, 23, 22};
u8 lbl_1_data_131FD8[16] = {23, 22, 21, 20, 19, 17, 16, 15, 14, 13, 12, 11, 10, 9, 8, 7};
f32 gLegSpeeds[32] = {
    0.129f, 0.13f, 0.131f, 0.132f, 0.1335f, 0.1345f, 0.136f, 0.137f,
    0.1385f, 0.1395f, 0.141f, 0.142f, 0.1435f, 0.1445f, 0.146f, 0.147f,
    0.15f, 0.15f, 0.15f, 0.15f, 0.15f, 0.15f, 0.15f, 0.15f,
    0.15f, 0.15f, 0.15f, 0.15f, 0.15f, 0.15f, 0.15f, 0.0f,
};
f32 lbl_1_data_132068[8] = {0.98f, 0.98f, 0.99f, 0.998f, 1.0f, 0.998f, 0.99f, 0.98f};
f32 lbl_1_data_132088[8] = {0.99f, 0.99f, 0.995f, 1.0f, 1.0f, 1.0f, 0.995f, 0.99f};
f32 gArmSpeedFactors[16] = {
    0.82f, 0.83f, 0.84f, 0.85f, 0.86f, 0.872f, 0.888f, 0.9f,
    0.916f, 0.926f, 0.942f, 0.952f, 0.966f, 0.976f, 0.99f, 1.0f,
};
u8 lbl_1_data_1320E8[9][9] = {
    {1, 3, 4, 5, 6, 2, 0, 0, 0},
    {2, 1, 0, 0, 0, 0, 0, 0, 0},
    {3, 4, 1, 0, 0, 0, 0, 0, 0},
    {4, 6, 8, 9, 0, 0, 0, 0, 0},
    {5, 6, 1, 0, 0, 0, 0, 0, 0},
    {6, 4, 8, 7, 0, 0, 0, 0, 0},
    {7, 8, 0, 0, 0, 0, 0, 0, 0},
    {8, 9, 7, 0, 0, 0, 0, 0, 0},
    {9, 8, 0, 0, 0, 0, 0, 0, 0},
};
u16 lbl_1_data_13213C[2] = {
    90, 65446,
};
f32 gFielderSpeedLevels[6] = {
    0.14f, 0.135f, 0.105f, 0.07f, 0.04f, 0.02f,
};
f32 lbl_1_data_132158 = 1.3f;
f32 lbl_1_data_13215C = 0.6f;
}
static inline f32 arctan(f32 x, f32 z) { return atan2(x, z); }
static inline s32 degreesTo(f32 x1, f32 z1, f32 x2, f32 z2) {
    f32 a = arctan(x2 - x1, z2 - z1);
    f32 t = 57.295776f * a;
    if (t < 0.0f) {
        t += 360.0f;
    } else if (t > 360.0f) {
        t -= 360.0f;
    }
    return (s32)t;
}
static inline s32 eighth(u32 way) { return (s32)((22.5f + (f32)way) / 45.0f) & 7; }
static inline f32 spanSquare(f32 x1, f32 z1, f32 x2, f32 z2) { return (x1 - x2) * (x1 - x2) + (z1 - z2) * (z1 - z2); }
static inline f32 span(f32 x1, f32 z1, f32 x2, f32 z2) {
    f32 d = (x1 - x2) * (x1 - x2) + (z1 - z2) * (z1 - z2);
    if (d) {
        d = sqrt(d);
    }
    return d;
}
static inline f32 spanTo(Fielder *m, f32 x, f32 z) { return span(m->x, m->z, x, z); }
/* Where the head turns to face "to": at most 130 degrees to a side. */
static inline s16 faceTo(u16 to, u16 way, u16 head) {
    s16 turn = Math_WrapWholeDegrees((s16)(to + 540 - way));
    s16 out;
    switch (eighth((u16)turn)) {
    case 0:
        if (head < 180) {
            out = 50;
        } else {
            out = 310;
        }
        break;
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
        out = turn;
        break;
    default:
        out = 180;
        break;
    }
    return out;
}
static inline f32 radians(u32 way) { return 3.1415927f * (f32)way / 180.0f; }
/* How high the eyes are: standing, leaning or crouching. */
static inline f32 eyes(s32 pose) {
    f32 v = 1.8f;
    switch (pose) {
    default:
        v = 1.7f;
        break;
    case 1:
        v = 1.6f;
        break;
    case 2:
        v = 1.8f;
        break;
    }
    return v;
}
static inline f32 spanFrom(f32 z1, f32 x1, f32 x2, f32 z2);
static inline f32 fielderGapTo(s32 i, f32 x, f32 z) { return spanFrom(field->fielder[i].z, field->fielder[i].x, x, z); }
/* The ball is within a fielder's reach on the ground or just above it. */
static inline s32 canPickUp(Field *f, s32 i) {
    f32 gap;
    u8 grounder;
    if (f->held || f->unk3200) {
        return 0;
    }
    if (f->thrown && f->throwTime < 2 && f->unk3205 >= 0 && f->fielder[i].push < 40) {
        return 0;
    }
    grounder = f->unk31FF;
    if (grounder && (f->bounces == 1 || (f->bounces == 2 && f->ballVy > 0.0f))) {
        return 0;
    }
    if (f->ballY > 1.7f) {
        return 0;
    }
    if (f->fielder[i].number == 2 && f->time < 30 && f->ballVz > 0.0f) {
        return 0;
    }
    gap = span(field->fielder[i].x, field->fielder[i].z, field->ballX, field->ballZ);
    if (!grounder && f->ballY < 0.3f && f->unk2FAC > 0.01f) {
        if (gap < 0.7f) {
            return 1;
        }
    } else if (gap < 0.75f) {
        return 1;
    }
    return 0;
}
/* The angle up or down to something "up" metres higher and "gap" metres away. */
static inline s32 tiltOf(f32 gap, f32 up) {
    f32 a = arctan(up, gap);
    f32 t = 180.0f * a / 3.1415927f;
    if (t >= 180.0f) {
        t -= 360.0f;
    }
    return (s32)t;
}
static inline f32 spanFrom(f32 z1, f32 x1, f32 x2, f32 z2) {
    f32 d = (x1 - x2) * (x1 - x2) + (z1 - z2) * (z1 - z2);
    if (d) {
        d = sqrt(d);
    }
    return d;
}
static inline f32 gapFrom(s32 i, f32 x, f32 z) { return spanFrom(field->runner[i].z, field->runner[i].x, x, z); }
static inline void tiltToBall(s32 i) {
    Field *f;
    s32 pose;
    field->runner[i].tiltTo = 0;
    f = field;
    pose = f->runner[i].pose;
    if (f->ballY > eyes(pose) && f->thrown == 0) {
        f32 gap = gapFrom(i, field->ballX, field->ballZ);
        f->runner[i].tiltTo = tiltOf(gap, f->ballY - eyes(pose));
    }
}
static inline void lookAt(s32 i, f32 x, f32 z) {
    field->runner[i].look = faceTo(degreesTo(field->runner[i].x, field->runner[i].z, x, z), field->runner[i].way, field->runner[i].head);
}
static inline void followBall(s32 i) {
    tiltToBall(i);
    lookAt(i, field->ballX, field->ballZ);
}
/* The same, for the runner in play. */
static inline void watchBall(s32 i) {
    Field *f;
    s32 pose;
    field->runner[i].tiltTo = 0;
    f = field;
    pose = f->runner[i].pose;
    if (f->ballY > eyes(pose) && f->thrown == 0) {
        f->runner[i].tiltTo = tiltOf(span(field->runner[i].x, field->runner[i].z, field->ballX, field->ballZ), f->ballY - eyes(pose));
    }
    field->runner[i].look = faceTo(degreesTo(field->runner[i].x, field->runner[i].z, field->ballX, field->ballZ), field->runner[i].way, field->runner[i].head);
}
static inline void lookFrom(f32 x, f32 z) {
    man->look = faceTo(degreesTo(man->x, man->z, x, z), man->way, man->head);
}
static inline void lookAhead(s32 i) {
    field->fielder[i].look = 180;
    field->fielder[i].tiltTo = 0;
}
static inline void setRunnerHead(s32 i, u32 way) {
    field->runner[i].head = way;
    field->runner[i].headDir = eighth(way);
}
static inline void setFielderHead(s32 i, u32 way) {
    field->fielder[i].head = way;
    field->fielder[i].headDir = eighth(way);
}
extern "C" {
void fn_1_3F137C(s32 i) {
    u8 a = (s32)(field->ballWay + 540 - field->fielder[i].way) % 360;
    s32 dir = eighth(a);
    if (field->fielder[i].flags & 0x20) {
        Anim_MirrorDir(dir);
    }
}

/* Tells whether a fielder is one of the four infielders. */
int Defense_IsInfielder(int a) { return (u32)(a - 2) <= 3; }

/* Tells whether a fielder is one of the three outfielders. */
int Defense_IsOutfielder(int a) { return (u32)(a - 6) <= 2; }

/* Tells whether there is a runner at a given point of the way around the bases. */
s32 Bases_IsRunnerAtStep(s32 base) {
    u8 i;
    u8 ret = 0;
    for (i = 0; i < 4; i++) {
        if (field->runner[i].flags < 0 && base == field->runner[i].from) {
            ret = 1;
            break;
        }
    }
    return ret;
}

f32 fn_1_3F1540(void) {
    f32 gap = 0.0f;
    gap = 20.0f;
    return gap;
}

/* Is a runner on his way to this base? */
static inline u8 comingTo(u8 at) {
    u8 i;
    u8 ret = 0;
    for (i = 0; i < 4; i++) {
        if (field->runner[i].flags < 0 && at == field->runner[i].from) {
            ret = 1;
            break;
        }
    }
    return ret;
}
/* Tells whether a runner is on his way to a base. */
s32 Bases_IsRunnerComingTo(s8 b) {
    s32 base = b;
    u8 at = base * 2 - 1;
    if (base < 1 || 4 < base) {
        return 0;
    }
    if (comingTo(at)) {
        return 1;
    }
    return 0;
}


void fn_1_3F1650(void) { Match_GetPlayerHomeRuns(); }

/* Works out how far a head must turn, from the direction to look at and the direction of the body, without turning
   right round. */
s16 Fielder_CalcLook(s32 to, s32 way, u32 head) {
    s16 turn = Math_WrapWholeDegrees((s16)(to + 540 - way));
    s16 out;
    switch (eighth((u16)turn)) {
    case 0:
        out = 310;
        if (head < 180) {
            out = 50;
        }
        break;
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
        out = turn;
        break;
    default:
        out = 180;
        break;
    }
    return out;
}

/* How far apart two directions are, between half a turn to one side and half a turn to the other. */
s16 Math_GetAngleDifference(s32 arg0, s32 arg1) {
    s16 a = arg0;
    s16 b = arg1;
    s32 r = Math_WrapWholeDegrees((180 - b) + a);
    return (s16)r - 180;
}

/* Tilts the head towards an angle, 6 degrees a frame. */
void Math_StepHeadTilt(s32 to, s16 *at, u8 *side) {
    s32 step = 6;
    s32 pos = *at;
    s32 diff;
    s32 res;
    if (to > 60) {
        to = 60;
    }
    if (to < -60) {
        to = -60;
    }
    diff = (s16)(to - pos);
    if (diff < 0) {
        diff = -diff;
        if (diff < 6) {
            step = (s16)diff;
        }
        pos -= step;
    } else {
        if (diff < 6) {
            step = diff;
        }
        pos += step;
    }
    if ((u16)(pos + 39) <= 58) {
        res = 0;
    } else {
        s16 p = pos;
        res = ((-p & ~p) >> 31) + 2;
    }
    *at = pos;
    *side = res;
}

/* Turns the runner's head a little towards where he wants to look. */
void Runner_UpdateHead(void) {
    u16 look = run->look;
    u16 head = run->head;
    s32 step;
    s32 diff;
    s16 out;
    if (look > 338) {
        look = 338;
    }
    if (look < 22) {
        look = 22;
    }
    diff = (s16)((s16)look - (s16)head);
    step = 23;
    if (diff) {
        if (diff < 0) {
            diff = -diff;
            if (diff < 23) {
                step = (u16)diff;
            }
            out = Math_WrapWholeDegrees((s16)head - step);
        } else {
            if (diff < 23) {
                step = (u16)diff;
            }
            out = Math_WrapWholeDegrees((s16)head + step);
        }
        if ((u16)out < 50) {
            out = 50;
        }
        if ((u16)out > 310) {
            out = 310;
        }
        setRunnerHead(field->nowRunner, (u16)out);
    }
    Math_StepHeadTilt(run->tiltTo, &run->tilt, &run->tiltSide);
}

/* Makes a runner look at a point of the field. */
void Runner_LookAt(u8 i, f32 x, f32 z) { lookAt(i, x, z); }

/* Makes a runner look straight ahead. */
void Runner_LookAhead(void) {
    run->look = 180;
    run->tiltTo = 0;
}

/* Makes a runner look towards home plate. */
void Runner_LookAtHomePlate(void) { lookAt(field->nowRunner, 0.0f, 0.0f); }

void fn_1_3F1BCC(void) { run->look = 180; }

/* Sets which way a runner faces. */
void Runner_SetDir(s32 i, u32 way) {
    field->runner[i].way = way;
    field->runner[i].dir = eighth(way);
}

/* Sets which way a runner's head is turned. */
void Runner_SetHeadDir(s32 i, u32 way) { setRunnerHead(i, way); }

/* Sets how much a runner's head is tilted. */
void Runner_SetHeadTilt(u32 i, s16 tilt) {
    field->runner[i].tilt = tilt;
    if ((u16)(tilt + 39) <= 58) {
        field->runner[i].tiltSide = 0;
    } else if (tilt > 0) {
        field->runner[i].tiltSide = 1;
    } else {
        field->runner[i].tiltSide = 2;
    }
}

/* Sets which way a fielder faces. */
void Fielder_SetDir(s32 i, u32 way) {
    field->fielder[i].way = way;
    field->fielder[i].dir = eighth(way);
}

/* Sets which way a fielder's head is turned. */
void Fielder_SetHeadDir(s32 i, u32 way) { setFielderHead(i, way); }

/* Sets how much a fielder's head is tilted. */
void Fielder_SetHeadTilt(s32 i, s16 tilt) { field->fielder[i].tilt = tilt; }

/* The angle from a fielder's eyes up to the ball. */
s32 Fielder_GetBallTilt(s32 i) {
    s32 pose = field->fielder[i].pose;
    f32 reach = field->fielder[i].reach;
    return tiltOf(reach, field->ballY - (field->fielder[i].y + eyes(pose)));
}

/* A runner stopped between bases follows the ball with his eyes, allowing for a body turned sideways. */
void Runner_WatchBallStopped(void) {
    u16 way = run->way;
    run->tiltTo = 0;
    if (field->nowRunner < 4) {
        if (Play_GetScene() && *(void **)(Play_GetScene() + field->nowRunner * 4 + 0xD0)) {
            switch ((u32)FieldModel_GetMotion(*(void **)(Play_GetScene() + field->nowRunner * 4 + 0xD0), 0, 2)) {
            case 670:
            case 677:
                run->way = Math_WrapWholeDegrees(run->way + 90);
                followBall(field->nowRunner);
                break;
            case 669:
                followBall(field->nowRunner);
                break;
            default:
                run->way = Math_WrapWholeDegrees(run->way - 90);
                followBall(field->nowRunner);
                break;
            }
        } else {
            lookAt(field->nowRunner, 0.0f, -18.4f);
        }
        run->way = way;
    }
}

/* Makes a given runner look at the ball. */
void Runner_LookAtBall(s32 i) { followBall(i); }

/* The runner being handled follows the ball with his eyes. */
void Runner_WatchBall(void) { watchBall(field->nowRunner); }

/* The runner lowers his head to run hard. */
void Runner_LowerHead(void) { run->tiltTo = -45; }

/* While he turns to go on or go back, the runner looks to the side he is turning to. */
void Runner_LookAlongPath(void) {
    if (field->nowRunner < 4) {
        if (Play_GetScene() && *(void **)(Play_GetScene() + field->nowRunner * 4 + 0xD0)) {
            switch ((u32)FieldModel_GetMotion(*(void **)(Play_GetScene() + field->nowRunner * 4 + 0xD0), 0, 2)) {
            case 670:
            case 677:
                run->tiltTo = 0;
                run->look = 270;
                break;
            default:
                run->tiltTo = 0;
                run->look = 90;
                break;
            }
        } else {
            run->tiltTo = 0;
            run->look = 180;
        }
    }
}

/* The runner looks straight ahead while he runs between bases. */
void Runner_LookWhereRunning(void) {
    run->tiltTo = 0;
    run->look = 180;
}

/* A base coach looks at the batter. */
void Coach_LookAtBatter(void) {
    lookAt(field->nowRunner, field->runner[0].x, field->runner[0].z);
    run->tiltTo = 0;
}

/* The runner looks at the ball at the start of the play, or until a ball to the outfield lands, and then looks
   ahead. */
void Runner_GlanceAtBall(void) {
    if (Practice_IsBaserunning()) {
        run->tilt = 0;
        run->tiltTo = 0;
        run->look = 180;
    } else if ((field->time < 60 || (field->time < match->unk3A0 + 45 && field->unk48 >= 7)) && match->play != 1) {
        followBall(field->nowRunner);
    } else {
        run->tiltTo = 0;
        run->look = 180;
    }
}

/* Turns the fielder's head a little towards where he wants to look. */
void Fielder_UpdateHead(void) {
    u16 look = man->look;
    u16 head = man->head;
    s32 step;
    s32 diff;
    s16 out;
    if (look > 338) {
        look = 338;
    }
    if (look < 22) {
        look = 22;
    }
    diff = (s16)((s16)look - (s16)head);
    step = 23;
    if (diff) {
        if (diff < 0) {
            diff = -diff;
            if (diff < 23) {
                step = (u16)diff;
            }
            out = Math_WrapWholeDegrees((s16)head - step);
        } else {
            if (diff < 23) {
                step = (u16)diff;
            }
            out = Math_WrapWholeDegrees((s16)head + step);
        }
        if ((u16)out < 50) {
            out = 50;
        }
        if ((u16)out > 310) {
            out = 310;
        }
        setFielderHead(field->now, (u16)out);
    }
    Math_StepHeadTilt(man->tiltTo, &man->tilt, &man->tiltSide);
}

/* The fielder with the ball looks at the runners: first those between bases, then those on a base. */
void Fielder_WatchRunners(void) {
    u8 i;
    man->tiltTo = 0;
    for (i = 7; i < 8; i = i - 2) {
        if (field->on[i]) {
            lookFrom(field->on[i]->x, field->on[i]->z);
            return;
        }
    }
    for (i = 8; i > 1; i = i - 2) {
        if (field->on[i]) {
            if (i == man->base * 2) {
                break;
            }
            lookFrom(field->on[i]->x, field->on[i]->z);
            return;
        }
    }
    if ((man->base > 0 && field->on[man->base * 2]) || (man->base == 4 && field->unk19)) {
        s32 n = Umpire_FindNearestToBall() + 9;
        lookFrom(field->fielder[n].x, field->fielder[n].z);
    } else if (man->push < 40 && (man->state == 0 || man->state == 5)) {
        lookFrom(0.0f, -18.4f);
        man->tiltTo = 0;
    } else {
        lookAhead(field->now);
    }
}

/* The fielder follows the batter with his eyes, as after a home run. */
void Fielder_WatchBatter(void) {
    Field *f = field;
    man->tiltTo = 0;
    if (field->unk9 && Play_GetScene()) {
        Vec at = PlayScene_GetBatterPos(Play_GetScene());
        f32 z = man->z;
        f32 x = man->x;
        man->look = faceTo(degreesTo(x, z, at.x / 10.26739f, at.z / 10.26739f), man->way, man->head);
    } else {
        lookFrom(field->runner[0].x, field->runner[0].z);
    }
}

/* The fielder follows the ball with the eyes, or glances at where it will fall. */
void Fielder_WatchBall(void) {
    Fielder *m;
    Match *game;
    man->tiltTo = 0;
    m = man;
    if (m->state == 1 && !field->unk39 && field->now + 1 == field->chosen &&
        field->time + 30 < (game = match)->unk39E && (field->time & 0x20) &&
        !(span(m->x, m->z, game->firstX, game->firstZ) < 3.0f)) {
        f32 toX;
        f32 toZ;
        f32 x;
        f32 z;
        toZ = game->firstZ;
        z = m->z;
        toX = game->firstX;
        x = m->x;
        man->look = faceTo(degreesTo(x, z, toX, toZ), man->way, man->head);
    } else {
        m->tiltTo = Fielder_GetBallTilt(field->now);
        if (STICK(0x3767E) > 25 && (man->x - field->ballX) * (man->x - field->ballX) + (man->z - field->ballZ) * (man->z - field->ballZ) < 1.0f) {
            man->look = 180;
        } else {
            lookFrom(field->ballX, field->ballZ);
        }
    }
}

/* The umpire looks towards home plate after a home run. */
void Umpire_LookAtHomePlate(void) {
    f32 z = man->z;
    f32 x = man->x;
    man->look = faceTo(degreesTo(x, z, 0.0f, 0.0f), man->way, man->head);
    man->tiltTo = 0;
}

/* The fielder looks in the direction he is going to throw or run. */
void Fielder_LookAtGoal(void) {
    man->look = faceTo(man->goal, man->way, man->head);
    man->tiltTo = 0;
}

/* Makes a given fielder look straight ahead. */
void Fielder_ResetLook(s32 i) { lookAhead(i); }

/* The fielder being handled looks straight ahead. */
void Fielder_LookAhead(void) { lookAhead(field->now); }

/* The fielder lowers his head. */
void Fielder_LowerHead(void) { man->tiltTo = -45; }

/* Turns a fielder round to face the other way, watching the ball. */
void Fielder_TurnAround(s32 i) {
    field->fielder[i].way = Math_WrapWholeDegrees(field->fielder[i].way + 180);
    field->fielder[i].goal = field->fielder[i].way;
    field->fielder[i].dir = eighth(field->fielder[i].way);
    Fielder_WatchBall();
    field->fielder[i].head = field->fielder[i].look;
    field->fielder[i].tilt = field->fielder[i].tiltTo;
}

/* Chooses what the current fielder looks at. Each one decides every 15 frames. */
void Fielder_ChooseLook(void) {
    if ((((const Field *)field)->time + ((const Field *)field)->now) % 15) {
        return;
    }
    if (Fielder_IsCatching(field->now)) {
        return;
    }
    if (Fielder_IsInRunningJump(field->now)) {
        return;
    }
    if (Fielder_IsBackTurnedAtWall(field->now)) {
        Fielder_WatchBall();
        return;
    }
    if (Fielder_IsRelayTurn(field->now)) {
        man->look = 180;
        setFielderHead(field->now, man->look);
        man->tiltTo = 0;
        field->fielder[field->now].tilt = (u16)man->tiltTo;
        return;
    }
    if (match->unk3C8 == 5) {
        man->tiltTo = 0;
        if (man->number >= 7) {
            lookAhead(field->now);
            return;
        }
        if ((field->time + field->now * 10) % 63) {
            return;
        }
        switch (Rand_Range(5)) {
        case 0:
            man->look = 100;
            man->tiltTo = 0;
            break;
        case 1:
            man->look = 260;
            man->tiltTo = 0;
            break;
        default:
            lookAhead(field->now);
            break;
        }
        return;
    }
    if (field->unk9) {
        man->look = 180;
        if (man->step == 0 && field->now == 3 && field->runner[0].step == 1) {
            man->tiltTo = 0;
            if (field->unk9 && Play_GetScene()) {
                Vec at = PlayScene_GetBatterPos(Play_GetScene());
                man->look = faceTo(degreesTo(man->x, man->z, at.x / 10.26739f, at.z / 10.26739f), man->way, man->head);
            } else {
                man->look = faceTo(degreesTo(man->x, man->z, field->runner[0].x, field->runner[0].z), man->way, man->head);
            }
            man->tiltTo = -10;
        } else if (field->bounces) {
            man->tiltTo = -10;
        }
        return;
    }
    if (!field->unk39 && field->time < 120) {
        Fielder_WatchBall();
        return;
    }
    if ((man->lookAheadTime && field->thrown) || field->unkD || !field->chosen) {
        lookAhead(field->now);
        return;
    }
    if (man->number == field->unk3208) {
        Fielder_WatchRunners();
    } else if (man->base >= 0) {
        Fielder_WatchBall();
    } else if (field->held) {
        Fielder_WatchRunners();
    } else {
        Fielder_WatchBall();
    }
}

/* Gives a number without its sign. */
f32 Math_GetAbsolute(f32 x) {
    if (x < 0.0f) {
        x = -x;
    }
    return x;
}

/* The distance between two points of the field. */
f32 Math_GetDistance(f32 x1, f32 z1, f32 x2, f32 z2) { return span(x1, z1, x2, z2); }

/* The square of the distance between two points, quicker when only comparing. */
f32 Math_GetDistanceSquared(f32 x1, f32 z1, f32 x2, f32 z2) { return spanSquare(x1, z1, x2, z2); }
}
extern "C" {

/* Finds the fielder nearest to the ball. */
void Defense_FindNearestToBall(void) {
    u8 i;
    field->nearGap = 99999.0f;
    for (i = 0; i < 9; i++) {
        Defense_CheckNearestToBall(i);
    }
}

/* Is this fielder the nearest one that can go for the ball? */
void Defense_CheckNearestToBall(u8 i) {
    Field *f = field;
    f32 gap;
    u16 time = f->time;
    if (time < 80 && !f->unk39) {
        return;
    }
    if (!f->unk39 && !match->play && f->unk48 != 2 && i < 6 && (!f->bounces || time < 164)) {
        return;
    }
    if (f->held) {
        return;
    }
    if (i + 1 == f->chosen || i >= 6) {
        if (f->fielder[i].state == 8) {
            return;
        }
    } else if (f->thrown) {
        if (f->fielder[i].state == 0 && f->fielder[i].step == 2 && f->unk3205 >= 0) {
            return;
        }
        if (f->fielder[i].going == 1 && f->fielder[i].job >= 0) {
            return;
        }
        if (f->fielder[i].state == 8) {
            return;
        }
    } else {
        if (time < 164 && f->unk55) {
            return;
        }
        if (f->fielder[i].going == 1 && f->fielder[i].job == 0) {
            return;
        }
    }
    if (f->bounces) {
        gap = span(field->fielder[i].x, field->fielder[i].z, field->ballX, field->ballZ);
    } else {
        Match *game = match;
        if (game->play == 0) {
            gap = f->ballY < 3.0f ? span(field->fielder[i].x, field->fielder[i].z, field->ballX, field->ballZ) : span(field->fielder[i].x, field->fielder[i].z, game->fallX, game->fallZ);
        } else if (game->play == 4) {
            gap = span(field->fielder[i].x, field->fielder[i].z, game->fallX, game->fallZ);
        } else {
            gap = span(field->fielder[i].x, field->fielder[i].z, field->ballX, field->ballZ);
        }
    }
    if (f->unk3205 > 0 && f->thrown && gap > 10.0f && f->fielder[i].going == 0 && f->fielder[i].base > 0) {
        return;
    }
    if (gap < f->nearGap) {
        f->nearGap = gap;
        field->nearNumber = i + 1;
    }
}

/* Chooses the fielder the player controls and shows the mark over him. */
void Defense_UpdateControlledFielder(void) {
    if (field->unkD || field->unk9 || !field->chosen || field->state == 6) {
        Defense_HideCursor();
    } else {
        s32 shown;
        Defense_PickControlledFielder();
        shown = 0;
        if (field->unk5C == 8 || field->unk5C == 14) {
            shown = 1;
        }
        if (!shown || field->unk2FE4 == field->chosen || match->unk6C5) {
            Defense_HideCursor();
        } else if (!(gGameState + (match->unk2 ^ match->unk3 ^ 1))[0x2B8]) {
            Defense_HideCursor();
        } else {
            Defense_ShowCursor(field->chosen);
        }
    }
}

/* Which infielder the pushed button calls, from the kind of hit. */
u8 Defense_PickFielderByButton(void) {
    Field *f = field;
    u32 buttons = f->buttons;
    s32 lean;
    f->unk15C = -arctan(f->unk80 - f->unk74, -(f->unk84 - f->unk78));
    switch (field->command) {
    case 0x12:
        lean = STICK(0x37680);
        if (lean < -10 && (buttons & 0x400)) {
            field->wait = 100;
            return 5;
        }
        if (lean > 10 && (buttons & 0x200)) {
            field->wait = 100;
            return 3;
        }
        if (buttons & 0x80) {
            field->wait = 100;
            return 2;
        }
        return 0;
    case 0x21:
        lean = STICK(0x37680);
        if (lean < -10 && (buttons & 0x400)) {
            field->wait = 100;
            return 5;
        }
        if (lean > 10 && (buttons & 0x200)) {
            field->wait = 100;
            return 3;
        }
        if (buttons & 0x100) {
            field->wait = 100;
            return 1;
        }
        return 0;
    case 0x31:
    case 0x41:
        return (buttons & 0x400) ? 1 : 0;
    case 0x43:
        if (buttons & 0x400) {
            return 0;
        }
        return (buttons & 0x280) ? 3 : 0;
    case 0x51:
    case 0x61:
        return (buttons & 0x200) ? 1 : 0;
    case 0x65:
        if (buttons & 0x200) {
            return 0;
        }
        return (buttons & 0x480) ? 5 : 0;
    default:
        field->command = 0;
        return 0;
    }
}

/* Passes the control to a fielder, with a sound that tells whether he covers a base. */
static inline void announce(u8 number) {
    if (field->chosen != number) {
        if (field->fielder[number - 1].base > 0) {
            Defense_SetCursorOnBase();
        } else {
            Defense_SetCursorFree();
        }
    }
}
/* Is a runner on second or third base? The game asks and does not use the answer. */
static inline s32 scoring(void) {
    if ((field->runner[2].flags | field->runner[3].flags) & 0x8000) {
        return 1;
    }
    return 0;
}
static inline f32 wrap(f32 turn) {
    if (turn > 180.0f) {
        turn = -360.0f + turn;
    } else if (turn < -180.0f) {
        turn = 360.0f + turn;
    }
    return turn;
}
static inline f32 size(f32 v) { return (f32)__fabs(v); }

/* Chooses the fielder the player controls: by button, by where the stick points, or the one who gets to the ball first. */
static inline f32 toFall(s32 number) {
    return span(field->fielder[number - 1].x, field->fielder[number - 1].z, match->fallX, match->fallZ);
}
/* Chooses which fielder the player controls: by button, by the stick or the one nearest the ball. */
void Defense_PickControlledFielder(void) {
    f32 best;
    s32 i;
    f32 gap;
    u8 number;
    field->unk113 = 0;
    if (field->thrown) {
        Defense_SwitchToNearest();
        return;
    }
    if (!match->unk6C5 && match->unk6CE != 1) {
        f32 before;
        s32 late;
        s32 off;
        if (field->buttons & 0x10000) {
            field->unk113 = 1;
            return;
        }
        if (field->buttons & 0x8000) {
            s32 best = 0;
            s32 old = (u8)(field->chosen - 1);
            f32 nearest = 9999.0f;
            for (i = 0; i < 9; i++) {
                if (i != old) {
                    f32 d = span(field->fielder[i].x, field->fielder[i].z, field->ballX, field->ballZ);
                    if (nearest > d) {
                        nearest = d;
                        best = i;
                    }
                }
            }
            if (field->chosen - 1 != best) {
                s32 taken = 0;
                field->chosen = best + 1;
                field->near = &field->fielder[field->chosen - 1];
                field->wait = 120;
                field->unk1C4 = 120;
                for (i = 0; i < 9; i++) {
                    if (i != old && field->fielder[i].base == field->fielder[best].job) {
                        taken = 1;
                    }
                }
                if (field->fielder[best].job && !taken && best < 7 && old < 7) {
                    field->fielder[old].going = field->fielder[best].going;
                    field->fielder[old].job = field->fielder[best].job;
                    field->fielder[old].base = -1;
                    field->fielder[old].baseX = field->fielder[best].baseX;
                    field->fielder[old].baseZ = field->fielder[best].baseZ;
                } else {
                    Fielder_ReturnToPosition(old);
                }
                return;
            }
        }
        gap = span(field->fielder[field->chosen - 1].x, field->fielder[field->chosen - 1].z, field->ballX, field->ballZ);
        if (!field->bounces) {
            gap = span(field->fielder[field->chosen - 1].x, field->fielder[field->chosen - 1].z, match->fallX, match->fallZ);
        }
        before = field->pushWay;
        field->pushWay = arctan(field->stickY, field->stickX);
        if (size(field->stickX) > 8.0f || size(field->stickY) > 8.0f) {
            field->pushed = 1;
        } else {
            field->pushed = 0;
        }
        late = 0;
        if (field->chosen < 7 && match->unk3A2 - match->unk3A0 > 90) {
            late = 1;
        }
        off = 0;
        if (match->unk6C5 || match->unk6CE == 1 || (match->unk6CE == 2 && !field->thrown)) {
            off = 1;
        }
        if (!off && ((field->pushed && !field->thrown && gap > 3.0f &&
                      (match->play == 4 || (field->unk50 && match->fallZ > -35.0f))) || late)) {
            Vec target(field->ballX, 0.0f, field->ballZ);
            s8 me = field->chosen - 1;
            f32 way;
            f32 stick;
            f32 turn;
            if (late) {
                target = Vec(match->unk374, 0.0f, match->unk378);
            } else if (field->unk50) {
                if (!field->bounces) {
                    target = Vec(match->fallX, 0.0f, match->fallZ);
                }
            } else if (field->time < 246) {
                s32 at = 40;
                if (gap < 5.0f) {
                    at = 0.16666f * (f32)(field->time + 80);
                }
                if (at >= 41) {
                    at = 40;
                }
                target = Vec(match->path[at].x, 0.0f, match->path[at].z);
            }
            gap = span(field->fielder[field->chosen - 1].x, field->fielder[field->chosen - 1].z, target.x, target.z);
            {
                Vec from(field->fielder[me].x, 0.0f, field->fielder[me].z);
                Vec to = Vec_Subtract(target, from);
                way = 180.0f * -arctan(to.x, -to.z) / 3.1415927f;
                stick = 180.0f * -arctan(field->fielder[me].stickX, field->fielder[me].stickY) / 3.1415927f;
                turn = wrap(stick - way);
                if (size(turn) >= 90.0f && match->play == 4) {
                    to = Vec_Subtract(Vec(field->ballX, 0.0f, field->ballZ), from);
                    way = 180.0f * -arctan(to.x, -to.z) / 3.1415927f;
                    turn = wrap(stick - way);
                }
                if (gap > 2.5f && size(turn) > 90.0f) {
                    f32 nearest = 100.0f;
                    u8 best = me;
                    s32 i;
                    for (i = 0; i < 6; i++) {
                        if (i != me) {
                            f32 d;
                            from = Vec(field->fielder[i].x, 0.0f, field->fielder[i].z);
                            to = Vec_Subtract(target, from);
                            way = 180.0f * -arctan(to.x, -to.z) / 3.1415927f;
                            way = wrap(stick - way);
                            if (size(way) >= 70.0f && match->play == 4) {
                                to = Vec_Subtract(Vec(field->ballX, 0.0f, field->ballZ), from);
                                way = 180.0f * -arctan(to.x, -to.z) / 3.1415927f;
                                way = wrap(stick - way);
                            }
                            d = span(field->fielder[i].x, field->fielder[i].z, target.x, target.z);
                            if (size(way) < 70.0f && nearest > d) {
                                nearest = d;
                                best = i;
                            }
                        }
                    }
                    if (best != me) {
                        f32 limit = 1.8f * gap;
                        if (me == 1) {
                            limit = 3.0f * gap;
                        }
                        if (field->fielder[best].reach < 8.0f || nearest < limit) {
                            field->chosen = best + 1;
                            field->near = &field->fielder[best];
                            return;
                        }
                    }
                } else if (size(Angle_Wrap(field->pushWay - before)) < 0.20943951f) {
                    field->unk113 = 1;
                    return;
                }
            }
        }
        if (field->pushed && size(Angle_Wrap(field->pushWay - before)) < 0.20943951f) {
            if (!field->bounces) {
                if (size(arctan(-(match->fallZ - field->fielder[field->chosen - 1].z), match->fallX - field->fielder[field->chosen - 1].x) -
                         field->pushWay) < 0.34906584f) {
                    field->unk113 = 1;
                    return;
                }
            } else if (gap < 10.0f) {
                field->unk113 = 1;
                return;
            }
        }
    }
    if (field->near->state == 0 && field->near->step == 1) {
        return;
    }
    if (CommentaryTask_Get()) {
        CommentaryTask_UpdateFielderPick(CommentaryTask_Get());
    }
    if (field->unk39 || field->chosen >= 7) {
        if (CommentaryTask_Get()) {
            CommentaryTask_CallBallReached(CommentaryTask_Get());
        }
        Defense_SwitchToNearest();
        return;
    }
    if (field->command && field->time < 45) {
        u8 number = Defense_PickFielderByButton();
        if (number) {
            field->command = 0;
            field->chosen = number;
            field->near = &field->fielder[number - 1];
            return;
        }
    }
    if (match->play == 4) {
        Defense_SwitchToNearest();
        return;
    }
    if (field->unk1C4) {
        field->unk1C4--;
        return;
    }
    if (field->bounces && field->time > 180) {
        Defense_SwitchToNearest();
        return;
    }
    if (field->near->reach < 4.0f && 0.05f + field->near->lastReach > field->near->reach) {
        return;
    }
    if (!field->bounces && field->ballY >= 3.0f) {
        best = field->near->landingGap;
        number = field->chosen;
        f32 fall = toFall(number);
        f32 second = span(field->fielder[number - 1].x, field->fielder[number - 1].z, match->unk37C, match->unk380);
        f32 third = span(field->fielder[number - 1].x, field->fielder[number - 1].z, match->unk384, match->unk388);
        if (best > fall || best > second || best > third) {
            return;
        }
        for (i = 0; i < 9; i++) {
            if (field->fielder[i].landingGap < best) {
                best = field->fielder[i].landingGap;
                number = i + 1;
            }
        }
        announce(number);
        field->chosen = number;
        field->near = &field->fielder[field->chosen - 1];
        field->unk1C4 = 8;
    } else {
        s32 n;
        s32 count;
        f32 margin;
        if (!(field->near->reach > field->near->lastReach)) {
            return;
        }
        margin = field->near->lastReach - field->near->reach;
        number = field->chosen;
        if (match->play == 0 && number == 2) {
            count = 2;
        } else if (field->unk2FAC > 0.2f && span(field->ballX, field->ballZ, 0.0f, -18.0f) > 25.0f) {
            count = 9;
        } else {
            count = 6;
        }
        for (i = 0; i < count; i++) {
            n = lbl_1_data_1320E8[field->chosen - 1][i];
            f32 d;
            if (field->fielder[n - 1].going && field->fielder[n - 1].job > 0) {
                continue;
            }
            if (n == 0 || n > count) {
                break;
            }
            d = field->fielder[n - 1].lastReach - field->fielder[n - 1].reach;
            if (margin < d) {
                number = n;
                margin = d;
            }
        }
        if (!field->unk55 && number >= 7) {
            s32 lean;
            field->unk55 = 1;
            lean = STICK(0x37680);
            if (lean < -18) {
                number = 7;
            } else if (lean > 18) {
                number = 9;
            } else {
                number = 8;
            }
            field->nearNumber = number;
            if (field->unk6 && !field->unk50 && !field->unk44) {
                if (!Match_IsHomeRunMode() && !(field->unk1D4 & 4)) {
                    scoring();
                    field->unk1D4 |= 4;
                }
                if (CommentaryTask_Get()) {
                    CommentaryTask_CallHitToOutfield(CommentaryTask_Get());
                }
            }
        }
        announce(number);
        field->unk1C4 = 8;
        field->chosen = number;
        field->near = &field->fielder[field->chosen - 1];
    }
}

/* Gives the control to the nearest fielder. */
void Defense_SwitchToNearest(void) {
    field->nearGap = 99999.0f;
    if (field->held) {
        return;
    }
    if (field->wait) {
        field->wait--;
        return;
    }
    if (field->chosen != field->nearNumber) {
        if (field->nearNumber >= 7 && field->unk3205 >= 0) {
            return;
        }
        field->wait = 16;
        if (field->fielder[field->nearNumber - 1].base > 0) {
            Defense_SetCursorOnBase();
        } else {
            Defense_SetCursorFree();
        }
    }
    field->chosen = field->nearNumber;
    field->near = &field->fielder[field->chosen - 1];
}

/* Shows a second mark over the fielder who helps with the throw or the rundown. */
void Defense_UpdateHelperCursor(void) {
    Field *f;
    field->unkBC = 9999.0f;
    if (field->unkD || field->unk9 || field->state == 6) {
        Defense_HideHelperCursor();
        return;
    }
    if (match->play == 1 && field->unk3208 != 1 && field->time < 150) {
        Defense_HideHelperCursor();
        return;
    }
    Defense_SwapRundownHelper();
    f = field;
    if ((f->unk5C == 8 || f->unk5C == 14) && f->unk13C && !match->unk6C5) {
        u8 number = f->unk13C->number;
        if (f->chosen != number && f->unk2FE4 != number) {
            f32 ball = span(0.0f, 0.0f, field->ballX, field->ballZ);
            f32 other = span(0.0f, 0.0f, field->fielder[field->unk13C->number - 1].x, field->fielder[field->unk13C->number - 1].z);
            if (f->thrown || ball > other) {
                Defense_ShowHelperCursor(number);
            } else {
                Defense_HideHelperCursor();
            }
            return;
        }
    }
    Defense_HideHelperCursor();
}

/* The first free infielder takes over the base if he is nearer than the one covering it. */
void Defense_SwapRundownHelper(void) {
    Field *f = field;
    Runner *r;
    f32 x;
    f32 z;
    f32 gap;
    u8 number;
    u8 i;
    if (!f->unk3205 || !f->unk13C || !(r = f->unk40)) {
        return;
    }
    if ((u8)r->from > 8) {
        return;
    }
    x = gRundownSpots[(u32)r->from >> 1][0];
    z = gRundownSpots[(u32)r->from >> 1][1];
    f->unkBC = span(f->unk13C->x, f->unk13C->z, x, z);
    gap = 9999.0f;
    f = field;
    for (i = 0; i < 6; i++) {
        number = f->fielder[i].number;
        if (f->chosen != number && f->unk13C->number != number && f->fielder[i].job <= 0) {
            gap = span(field->fielder[i].x, field->fielder[i].z, x, z);
            break;
        }
    }
    if (f->unkBC <= gap) {
        return;
    }
    f->unkBC = gap;
    field->unk13C->going = 1;
    field->unk13C->job = -1;
    field->unk13C->base = -1;
    field->fielder[i].going = 1;
    field->fielder[i].job = 0;
    field->fielder[i].base = -1;
    field->unk13C = &field->fielder[i];
}

/* A vector of a given length towards a point. */
void Math_SetVectorLength(f32 x, f32 z, f32 size, f32 *outX, f32 *outZ) {
    f32 d = span(x, z, 0.0f, 0.0f);
    if (0.0f == d) {
        *outX = 0.0f;
        *outZ = 0.0f;
    } else {
        *outX = size * (x / d);
        *outZ = size * (z / d);
    }
}

static inline s16 stickWay(s32 i) {
    f32 y = field->fielder[i].stickY;
    f32 x = field->fielder[i].stickX;
    f32 far = x * x + y * y; /* never used */
    f32 a = arctan(field->fielder[i].stickY, field->fielder[i].stickX);
    return Math_WrapWholeDegrees((s16)(90.0f + 180.0f * a / 3.1415927f));
}

/* The direction in which the stick of a fielder is pushed. */
s16 Fielder_GetStickDir(s32 i) {
    return stickWay(i);
}

/* The direction of the stick of a fielder, in eighths of a turn. */
s32 Fielder_GetStickEighth(s32 i) {
    return eighth((u16)stickWay(i));
}

/* Turns an angle into the nearest of eight directions. */
s32 Math_GetEighth(u32 way) { return eighth(way); }

/* Turns an angle into one of eight directions, without rounding to the nearest. */
s32 Math_GetEighthDown(s32 way) { return (way / 45) & 7; }

/* Points a fielder's run towards the ball. */
void Fielder_AimAtBall(s32 i) {
    field->fielder[i].goal = Math_WrapWholeDegrees(degreesTo(field->fielder[i].x, field->fielder[i].z, field->ballX, field->ballZ));
}

/* Points a fielder's run away from home plate, towards the wall. */
void Fielder_AimAwayFromHome(s32 i) {
    field->fielder[i].goal = Math_WrapWholeDegrees(degreesTo(field->fielder[i].x, field->fielder[i].z, 0.0f, 0.0f) + 180);
}

static inline f32 sizeOf(f32 x, f32 z) { return sqrt(x * x + z * z); }

/* Cosine of the angle between two vectors. */
f32 Math_GetVectorCosine(f32 x1, f32 z1, f32 x2, f32 z2) {
    f32 dot = x1 * x2 + z1 * z2;
    f32 size = sizeOf(x1, z1) * sizeOf(x2, z2);
    if (0.0f != size) {
        dot /= size;
    } else {
        dot = 0.0f;
    }
    return dot;
}

/* The direction from one point of the field to another. */
s32 Math_GetDirTo(f32 x1, f32 z1, f32 x2, f32 z2) { return degreesTo(x1, z1, x2, z2); }

/* The direction from one point to another, in eighths of a turn. */
u8 Math_GetEighthTo(f32 x1, f32 z1, f32 x2, f32 z2) { return eighth((u16)degreesTo(x1, z1, x2, z2)); }

/* Gives the position of a stick pushed fully in a direction. */
void Math_GetStickForDir(u32 way, s16 *x, s16 *z) {
    f32 s;
    f32 c;
    f32 a = radians(way);
    s = sin(a);
    *x = 128.0f * s;
    c = cos(a);
    *z = 128.0f * -c;
}

/* Adds some degrees to an angle and keeps it within a full turn. */
void Math_AddToUnsignedAngle(u16 *p, s16 d) { *p = Math_WrapWholeDegrees(*p + d); }

/* Adds some degrees to an angle and keeps it within a full turn. */
void Math_AddToAngle(s16 *p, s16 d) { *p = Math_WrapWholeDegrees(*p + d); }

/* Adds some degrees to an angle and keeps it between half a turn left and half a turn right. */
void Math_AddToCenteredAngle(s16 *p, s16 d) { *p = Math_CenterWholeDegrees(*p + d); }

/* Takes some degrees from an angle and keeps it within a full turn. */
void Math_SubtractFromAngle(s16 *p, s16 d) { *p = Math_WrapWholeDegrees(*p - d); }

/* Brings an angle in degrees back within a full turn. */
s16 Math_WrapDegrees(s16 x) { return Math_WrapWholeDegrees(x); }

/* Gives the step of length one in a direction of the field. */
void Math_GetDirVector(u32 way, f32 *x, f32 *z) {
    f32 a = radians(way);
    *x = sin(a);
    *z = cos(a);
}

/* Gives the direction of a movement over the field. */
s32 Math_GetVectorDir(f32 x, f32 z) {
    f32 a = arctan(-z, x);
    f32 t = 90.0f + 180.0f * a / 3.1415927f;
    if (t >= 360.0f) {
        t -= 360.0f;
    }
    if (t < 0.0f) {
        t += 360.0f;
    }
    return t;
}
}
extern "C" {

/* Aims the ball at a base: its speed comes from a table of 16 arm strengths. */
void Ball_AimAtPoint(u8 arm, f32 speed, f32 x, f32 z) {
    f32 c;
    f32 s;
    f32 a;
    Field *f = field;
    f32 fromX = f->ballX;
    f32 fromZ = f->ballZ;
    a = arctan(x - fromX, z - fromZ);
    c = sin(a);
    s = cos(a);
    speed *= gArmSpeedFactors[arm];
    f->ballVx = c * speed;
    field->ballVz = s * speed;
}

/* The point a throw to a base goes to: the bag, or beside it when the throw is off. */
void Ball_PickThrowTarget(u8 base, f32 miss, f32 *x, f32 *z) {
    Fielder *first = Defense_GetBaseFielder();
    s16 side = Rand_Get() & 1;
    field->aside = 0;
    if (base) {
        if (0.0f != miss) {
            u16 way = degreesTo(field->ballX, field->ballZ, gBasePositions[base][0], gBasePositions[base][1]);
            f32 a;
            way = Math_WrapWholeDegrees((s16)way + lbl_1_data_13213C[side]);
            a = radians(way);
            *x = 2.0f * miss * (f32)sin(a);
            *z = 2.0f * miss * (f32)cos(a);
            *x += gBasePositions[base][0];
            *z += gBasePositions[base][1];
            field->aside = 1;
            field->asideX = *x;
            field->asideZ = *z;
            return;
        }
        *x = gBasePositions[base][0];
        *z = gBasePositions[base][1];
        return;
    }
    if (first) {
        *x = first->x;
        *z = first->z;
        return;
    }
    *x = 0.0f;
    *z = -38.8f;
}

/* Throws to a base. */
void Ball_AimAtBase(u8 base, u8 arm, f32 miss, f32 speed) {
    f32 x;
    f32 z;
    f32 a;
    f32 c;
    f32 s;
    f32 pace;
    f32 toX;
    f32 toZ;
    f32 fromZ;
    f32 fromX;
    f32 dx;
    f32 dz;
    Field *f;
    Ball_PickThrowTarget(base, miss, &x, &z);
    field->throwX = x;
    field->throwZ = z;
    f = field;
    toZ = z;
    fromZ = f->ballZ;
    toX = x;
    fromX = f->ballX;
    dz = toZ - fromZ;
    dx = toX - fromX;
    a = arctan(dx, dz);
    c = sin(a);
    s = cos(a);
    pace = speed * gArmSpeedFactors[arm];
    f->ballVx = c * pace;
    field->ballVz = s * pace;
}

/* Running speed of a runner, from the direction and the speed ability. */
void Runner_CalcSpeed(s32 i) {
    Field *f = field;
    f32 a = radians(f->runner[i].way);
    f32 s = sin(a);
    f32 c = cos(a);
    f32 pace;
    if (f->runner[i].speed > 15) {
        if (f->runner[i].who && f->runner[i].who->unk93 == 8) {
            pace = 1.04f * gLegSpeeds[f->runner[i].speed];
        } else {
            pace = 1.04f * gLegSpeeds[15];
        }
    } else {
        pace = 1.04f * gLegSpeeds[f->runner[i].speed];
    }
    f->runner[i].vx = s * pace;
    field->runner[i].vz = c * pace;
    field->runner[i].pace = pace;
}

static inline u8 stepOf(f32 pace, s32 count) {
    u8 i;
    for (i = 0; i < count; i++) {
        if (pace > gFielderSpeedLevels[i]) {
            break;
        }
    }
    return i;
}

/* Moves the runner in play. Coming home behind another one, he does not overtake him. */
typedef struct { f32 v; u8 pad[sizeof(Runner) - 4]; } RunVz;
static inline f32 *VZ(Field *g, s32 i) { return &g->runner[i].vz; }
static inline f32 vzOf(Runner *r) { return r->vz; }
static inline f32 vxOf(Runner *r) { return r->vx; }
static inline s32 fromOf(s32 i) { return field->runner[i].from; }
static inline s32 flagsOf(s32 i) { return field->runner[i].flags; }
static inline f32 vzI(s32 i) { return field->runner[i].vz; }
static inline f32 speedOfR(Runner *r) { return spanFrom(r->vz, r->vx, 0.0f, 0.0f); }
static inline f32 speedOfI(s32 i) { return spanFrom(field->runner[i].vz, field->runner[i].vx, 0.0f, 0.0f); }
#pragma opt_propagation off

typedef struct { f32 v; u8 pad[sizeof(Runner) - 4]; } RunVz_r3F7660;
static inline u8 nowOf_3F7660(void) { return field->nowRunner; }
#pragma opt_propagation off

/* Moves the runner, slowing him so that he does not pass the one ahead on the way home. */
void Runner_Move(f32 rate) {
    Runner *r = run;
    f32 vx = r->vx;
    f32 vz = r->vz;
    f32 own = span(vx, vz, 0.0f, 0.0f);
    u8 now = nowOf_3F7660(); u8 i;
    for (i = 3; i > now; i--) {
        if (i == now) {
            continue;
        }
        if (field->unk9 != 0 && !(field->unk9 == 1 && now != 0)) {
            continue;
        }
        if (((r->from == 6 && field->runner[i].from == 7) || (r->from == 7 && field->runner[i].from == 7)) &&
            r->flags < 0 && field->runner[i].flags < 0 && r->vz > 0.0f) {
            Field *g = *(Field **)&field; f32 ox = g->runner[i].vx; RunVz_r3F7660 *list = (RunVz_r3F7660 *)&g->runner[0].vz; f32 oz = list[i].v; f32 ahead = span(ox, oz, 0.0f, 0.0f);
            if (ahead <= own && 0.0f != own) {
                vx = 0.85f * (ahead * (vx / own));
                vz = 0.85f * (ahead * (vz / own));
            }
            if (list[i].v < 0.0f) {
                vx = 0.0f;
                vz = 0.0f;
            }
            break;
        }
    }
    r->x += vx * rate;
    run->z += vz * rate;
    if (Runner_GetHomeSlideStage(field->nowRunner) == 1 && (u8)(run->from - 7) <= 1) {
        run->z += 0.04f;
        run->slideZ += 0.04f;
    }
    run->paceLevel = stepOf(run->pace * rate, 5);
}
#pragma opt_propagation reset
#pragma opt_propagation reset

/* Turns the frames a runner still needs to reach full speed into four steps. */
void Runner_UpdateStartLevel(s32 i) {
    u16 v = field->runner[i].speedUpTime;
    s32 r;
    if (v == 0) {
        r = 0;
    } else if (v < 24) {
        r = 1;
    } else {
        r = (v < 36) ? 2 : 3;
    }
    field->runner[i].startLevel = r;
}

/* Gives a fielder knocked down by a runner the speed with which he is thrown. */
void Fielder_SetKnockDownSpeed(s32 i) {
    Field *f = field;
    f32 a = radians(f->fielder[i].way);
    f32 s = sin(a);
    f32 c = cos(a);
    f32 pace = 0.15f;
    f->fielder[i].vx = s * pace;
    field->fielder[i].vz = c * pace;
}

static inline u8 speedOf(s32 i) {
    u8 speed = field->fielder[i].fielding;
    if (field->fielder[i].flags & 0x40) {
        if (speed) {
            speed--;
        }
        if (speed) {
            speed--;
        }
    }
    return speed;
}

/* Limits the count of frames a fielder has been running to those he needs to reach full speed. */
void Fielder_LimitRunFrames(s32 i) {
    u8 speed = speedOf(i);
    if (field->fielder[i].runTime > gFramesToFullSpeed[speed]) {
        field->fielder[i].runTime = gFramesToFullSpeed[speed];
    }
}

/* Running speed of a fielder: how far the stick is pushed, the legs, where he looks and boosts. */
#pragma opt_propagation off
#pragma opt_lifetimes off

#pragma dont_inline off
#pragma inline_depth(8)
static inline u16 pushOf3F7ADC(s32 i) { return field->fielder[i].push; }
static inline u8 legsOf3F7ADC(s32 i) { return field->fielder[i].legs; }
static inline u8 legs2(s32 i) { return field->fielder[i].fielding; }
#pragma dont_inline off
#pragma inline_depth(8)
static inline u16 pushOf3F7ADC_r3F7ADC(s32 i) { return field->fielder[i].push; }
static inline u8 legsOf3F7ADC_r3F7ADC(s32 i) { return field->fielder[i].legs; }
static inline u8 legs2_r3F7ADC(s32 i) { return field->fielder[i].fielding; }
static inline u8 legs_3F7ADC(s32 i) {
    u8 speed = (*(Field *const *)&field)->fielder[i].fielding;
    if ((*(Field *const *)&field)->fielder[i].flags & 0x40) {
        if (speed != 0) {
            speed--;
        }
        if (speed != 0) {
            speed--;
        }
    }
    return speed;
}
/* Works out a fielder's speed: how far the stick is pushed, his legs, how long he has been running and where he
   looks. */
void Fielder_CalcSpeed(s32 i, u32 dir) {
    static f32 lbl_1_bss_13678;
    u8 way = 6;
    f32 a = radians(dir);
    f32 pace;
    f32 s = sin(a);
    f32 c = cos(a);
    u8 speed;
    Field *f = field;
    if (pushOf3F7ADC_r3F7ADC(i) > 0x70) {
        way = 0;
    } else if (f->fielder[i].flags & 0x80) {
        if (pushOf3F7ADC_r3F7ADC(i) > 0x50) {
            way = 3;
        } else if (pushOf3F7ADC_r3F7ADC(i) > 0x40) {
            way = 4;
        } else if (pushOf3F7ADC_r3F7ADC(i) > 0x30) {
            way = 5;
        }
    } else {
        if (pushOf3F7ADC_r3F7ADC(i) > 0x60) {
            way = 2;
        } else if (pushOf3F7ADC_r3F7ADC(i) > 0x50) {
            way = 3;
        } else if (pushOf3F7ADC_r3F7ADC(i) > 0x40) {
            way = 4;
        } else if (pushOf3F7ADC_r3F7ADC(i) > 0x30) {
            way = 5;
        }
    }
    {
        speed = legs_3F7ADC(i);
        if (!way) {
            if ((u32)f->fielder[i].runTime < lbl_1_data_131FD8[speed]) {
                way = 2;
            } else if ((u32)f->fielder[i].runTime < gFramesToFullSpeed[speed]) {
                way = 1;
            }
        }
    }
    switch (way) {
    case 6:
        f->fielder[i].gait = 3;
        break;
    case 4:
    case 5:
        f->fielder[i].gait = 2;
        break;
    case 2:
    case 3:
        f->fielder[i].gait = 1;
        break;
    default:
        f->fielder[i].gait = 0;
        break;
    }
    lbl_1_bss_13678 = field->fielder[i].legs > 0xF ? gLegSpeeds[15] * lbl_1_data_131FA8[way] : lbl_1_data_131FA8[(u8)way] * gLegSpeeds[field->fielder[i].legs];
    if (!field->thrown) {
        if (Traits_HasGoldGlover(man->action)) {
            lbl_1_bss_13678 *= lbl_1_data_132088[eighth(field->fielder[i].look)];
        } else {
            lbl_1_bss_13678 *= lbl_1_data_132068[eighth(field->fielder[i].look)];
        }
        if ((u8)(field->fielder[i].headDir + 0xFE) <= 4 && man->number >= 7) {
            if (man->runTime > 0x82) {
                lbl_1_bss_13678 *= 1.08f;
            } else if (man->runTime > 0x46) {
                lbl_1_bss_13678 *= 1.04f;
            }
        }
    }
    if (field->buttons & 0x200000) {
        lbl_1_bss_13678 *= 1.2f;
    }
    {
        dir = stepOf(lbl_1_bss_13678, 6);
        pace = lbl_1_bss_13678;
        field->fielder[i].pacing = dir;
    }
    field->fielder[i].vx = s * pace;
    field->fielder[i].vz = c * pace;
    field->fielder[i].pace = pace;
}
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma opt_propagation reset

/* Makes a fielder run in the direction he faces. */
void Fielder_SetSpeedAhead(s32 i) { Fielder_CalcSpeed(i, field->fielder[i].way); }

/* Makes a fielder run towards where he wants to go. */
void Fielder_SetSpeedToGoal(s32 i) { Fielder_CalcSpeed(i, field->fielder[i].goal); }

#pragma optimization_level 3
static inline s16 stickWayOf(Fielder *f) {
    f32 y = f->stickY;
    f32 x = f->stickX;
    f32 far = x * x + y * y; /* never used */
    f32 a = arctan(f->stickY, f->stickX);
    return Math_WrapWholeDegrees((s16)(90.0f + 180.0f * a / 3.1415927f));
}
/* Lets a fielder who lands from a jump move a little with the stick. */
void Fielder_DriftWithStick(s32 i) {
    
    if (field->fielder[i].push >= 40) {
        f32 a = radians((u16)stickWayOf(&field->fielder[i]));
        f32 s = sin(a);
        f32 c = cos(a);
        f32 pace = 0.036f;
        field->fielder[i].vx = s * pace;
        field->fielder[i].vz = c * pace;
    }
}
#pragma optimization_level reset
/* Moves a fielder slowly away from the wall he was climbing. */
void Fielder_BackOffWall(s32 i) {
    Field *f = field;
    f32 a = radians((u16)(((f->unk1C6 + 4) & 7) * 45));
    f32 s = sin(a);
    f32 c = cos(a);
    f32 pace = 0.1f;
    pace = 0.03f;
    f->fielder[i].vx = pace * s;
    field->fielder[i].vz = pace * c;
}
}
extern "C" {
static inline s32 deadBall(void) { return field->held || field->unk3200; }
/* A bounced ball cannot be caught on the way up. */
static inline s32 rising(void) {
    return field->unk31FF && (field->bounces == 1 || (field->bounces == 2 && field->ballVy > 0.0f));
}
/* The catcher lets a ball go that has just been hit forward. */
static inline s32 leaving(s32 i) {
    return field->fielder[i].number == 2 && field->time < 30 && field->ballVz > 0.0f;
}

/* Can the fielder pick up or catch the ball where it is? */
s32 Fielder_CanReachBall(s32 i) {
    Field *f = field;
    f32 gap;
    u8 grounder;
    if (f->held || f->unk3200) {
        return 0;
    }
    if (f->thrown) {
        if (f->throwTime < 2 && f->unk3205 >= 0 && f->fielder[i].push < 40) {
            return 0;
        }
    } else if (match->play == 4 && f->unk113 && f->chosen != f->fielder[i].number && !f->unk8 && f->bounces) {
        f32 a = arctan(f->ballX, -f->ballZ);
        if ((f32)__fabs(180.0f * a / 3.1415927f) > 43.0f) {
            return 0;
        }
    }
    grounder = f->unk31FF;
    if (grounder && f->unk271 == 1 && f->bounces == 1) {
        return 0;
    }
    if (f->ballY > 2.0f) {
        return 0;
    }
    if (f->fielder[i].number == 2 && f->time < 30 && f->ballVz > 0.0f) {
        return 0;
    }
    gap = span(field->fielder[i].x, field->fielder[i].z, field->ballX, field->ballZ);
    if (f->ballY < 0.3f && f->unk2FAC > 0.01f && !grounder) {
        if (gap < 1.1f) {
            return 1;
        }
    } else if (gap < 1.2f) {
        return 1;
    }
    return 0;
}

/* Tells whether the pitcher, still finishing his pitch, can reach the ball. */
s32 Fielder_CanPitcherReachBall(s32 i) { return canPickUp(field, i); }

/* Tells whether a fielder leaping against the wall can catch the ball. */
s32 Fielder_CanReachInWallLeap(s32 i) {
    Field *f;
    f32 up;
    if (field->held || field->unk3200) {
        return 0;
    }
    if (field->unk31FF) {
        if (field->bounces < 2) {
            return 0;
        }
        if (field->bounces == 2 && field->ballVy > 0.0f) {
            return 0;
        }
    }
    f = field;
    up = f->ballY;
    if (up < f->fielder[i].y || (up -= f->fielder[i].y) > 2.0f) {
        return 0;
    }
    if (span(f->fielder[i].x, f->fielder[i].z, f->ballX, f->ballZ) < 1.0f) {
        return 1;
    }
    return 0;
}

/* Tells whether a fielder climbing the wall can catch the ball. */
s32 Fielder_CanReachOnWall(s32 i) {
    Field *f;
    f32 up;
    if (field->held || field->unk3200) {
        return 0;
    }
    if (field->unk31FF) {
        if (field->bounces < 2) {
            return 0;
        }
        if (field->bounces == 2 && field->ballVy > 0.0f) {
            return 0;
        }
    }
    f = field;
    up = f->ballY;
    if (up < f->fielder[i].y || (up -= f->fielder[i].y) > 2.0f) {
        return 0;
    }
    if (span(f->fielder[i].x, f->fielder[i].z, f->ballX, f->ballZ) < 0.6f) {
        return 1;
    }
    return 0;
}

/* Tells whether a fielder could catch the ball at a given point of its path. */
s32 Fielder_CanReachPoint(s32 i, f32 x, f32 z, f32 y) {
    if (field->held || field->unk3200) {
        return 0;
    }
    if (field->unk31FF) {
        if (field->bounces < 2) {
            return 0;
        }
        if (field->bounces == 2 && y > 0.0f) {
            return 0;
        }
    }
    if (y < field->fielder[i].y || (y -= field->fielder[i].y) > 2.0f) {
        return 0;
    }
    if (span(field->fielder[i].x, field->fielder[i].z, x, z) < 0.6f) {
        return 1;
    }
    return 0;
}

/* Does the glove reach the ball? The reach depends on the kind of catch. */
s32 Fielder_CanReachInDive(s32 i) {
    Vec glove;
    s32 shown = 0;
    f32 ahead = 0.9f;
    f32 a;
    f32 x;
    f32 z;
    f32 gap;
    if (Play_GetScene() && PlayScene_GetGlovePos(Play_GetScene(), &glove, i)) {
        Vec_DivideSelf(&glove, 10.26739f);
        shown = 1;
    }
    if (field->held || field->unk3200) {
        return 0;
    }
    if (field->fielder[i].catching == 1) {
        if (field->bounces == 1) {
            if (field->unk1C5 && field->ballVy > 0.0f) {
                return 0;
            }
            if (field->ballY > 1.0f) {
                return 0;
            }
        } else {
            s32 near = 0;
            if (shown && field->ballY < 0.6f + glove.y && field->ballY > glove.y - 0.8f) {
                near = 1;
            }
            if (!near && (field->ballY > 0.8f + field->fielder[i].y || field->ballY < field->fielder[i].y - 0.8f)) {
                return 0;
            }
        }
    } else {
        if (field->bounces == 1) {
            if (field->unk1C5 && field->ballVy > 0.0f) {
                return 0;
            }
            if (field->ballY > 0.9f) {
                return 0;
            }
        } else {
            s32 near = 0;
            if (shown && field->ballY < 0.4f + glove.y && field->ballY > glove.y - 0.6f) {
                near = 1;
            }
            if (!near && (field->ballY > 0.6f + field->fielder[i].y || field->ballY < field->fielder[i].y - 0.6f)) {
                return 0;
            }
        }
    }
    if (field->unk31FF && (field->bounces == 1 || (field->bounces == 2 && field->ballVy > 0.0f))) {
        return 0;
    }
    if (field->fielder[i].number == 2 && field->time < 30 && field->ballVz > 0.0f) {
        return 0;
    }
    a = radians(field->fielder[i].way);
    x = ahead * (f32)sin(a);
    z = ahead * (f32)cos(a);
    gap = span(x + field->fielder[i].x, z + field->fielder[i].z, field->ballX, field->ballZ);
    if (field->fielder[i].catching == 2) {
        if (gap < 1.1f) {
            return 1;
        }
    } else if (field->fielder[i].catching == 1) {
        if (gap < 1.15f) {
            return 1;
        }
    } else if (gap < 1.0f) {
        return 1;
    }
    if (shown && span(glove.x, glove.z, field->ballX, field->ballZ) < 0.5f) {
        return 1;
    }
    return 0;
}

/* Tells whether a fielder lunging forward reaches the ball. */
s32 Fielder_CanReachInLunge(s32 i) {
    Field *f = field;
    f32 a;
    f32 x;
    f32 z;
    if (f->held || f->unk3200) {
        return 0;
    }
    if (f->bounces == 1) {
        if (f->unk1C5 && f->ballVy > 0.0f) {
            return 0;
        }
        if (f->ballY > 2.0f) {
            return 0;
        }
    } else if (f->ballY > 2.0f + f->fielder[i].y) {
        return 0;
    }
    if (f->unk31FF && (f->bounces == 1 || (f->bounces == 2 && f->ballVy > 0.0f))) {
        return 0;
    }
    if (f->fielder[i].number == 2 && f->time < 30 && f->ballVz > 0.0f) {
        return 0;
    }
    f = field;
    a = radians(f->fielder[i].way);
    x = 0.5f * (f32)sin(a);
    z = 0.5f * (f32)cos(a);
    if (span(x + f->fielder[i].x, z + f->fielder[i].z, f->ballX, f->ballZ) < 1.2f) {
        return 1;
    }
    return 0;
}

/* Tells whether the fielder reaches the ball sliding feet first. */
s32 Fielder_CanReachSliding(s32 i) {
    Field *f = field;
    f32 a;
    f32 x;
    f32 z;
    if (f->held || f->unk3200) {
        return 0;
    }
    if (f->bounces == 1) {
        if (f->unk1C5 && f->ballVy > 0.0f) {
            return 0;
        }
        if (f->ballY > 2.0f) {
            return 0;
        }
    } else if (f->ballY > 2.0f + f->fielder[i].y) {
        return 0;
    }
    if (f->unk31FF && (f->bounces == 1 || (f->bounces == 2 && f->ballVy > 0.0f))) {
        return 0;
    }
    if (f->fielder[i].number == 2 && f->time < 30 && f->ballVz > 0.0f) {
        return 0;
    }
    f = field;
    a = radians(f->fielder[i].way);
    x = 0.5f * (f32)sin(a);
    z = 0.5f * (f32)cos(a);
    if (span(x + f->fielder[i].x, z + f->fielder[i].z, f->ballX, f->ballZ) < 1.4f) {
        return 1;
    }
    return 0;
}

/* The same for a jump or a dive: higher, but the ball must be close. */
s32 Fielder_CanReachInJump(s32 i) {
    if (field->held || field->unk3200) {
        return 0;
    }
    if (man->catching == 4 || man->catching == 6 || man->catching == 7 || man->catching == 5) {
        if (field->ballY > 2.3f + field->fielder[i].y || field->ballY < field->fielder[i].y) {
            return 0;
        }
    } else if (field->ballY > 2.0f + field->fielder[i].y || field->ballY < field->fielder[i].y) {
        return 0;
    }
    if (field->unk31FF && (field->bounces == 1 || (field->bounces == 2 && field->ballVy > 0.0f))) {
        return 0;
    }
    if (field->fielder[i].number == 2 && field->time < 30 && field->ballVz > 0.0f) {
        return 0;
    }
    if (span(field->fielder[i].x, field->fielder[i].z, field->ballX, field->ballZ) < 1.0f) {
        return 1;
    }
    if (Play_GetScene() && (man->catching == 6 || man->catching == 5 || man->catching == 7)) {
        Vec glove;
        if (!PlayScene_GetGlovePos(Play_GetScene(), &glove, i)) {
            return 0;
        }
        Vec_DivideSelf(&glove, 10.26739f);
        if (span(glove.x, glove.z, field->ballX, field->ballZ) < 0.55f) {
            return 1;
        }
    }
    return 0;
}

#pragma auto_inline off
/* Tells whether an infielder has made a long throw with nobody on base, the case of a play at first. */
s32 Play_IsLongInfieldThrow(s32 i) {
    if (field->unkB4 >= 15.0f && (u8)(field->unk3209 + 255) <= 5 && !Runner_IsInPlay(3) && !Runner_IsInPlay(2) && !Runner_IsInPlay(1) &&
        (match->play == 0 || match->play == 4) && (field->aside == 0 || (u8)(field->aside - 2) <= 1)) {
        return 1;
    }
    return 0;
}
#pragma auto_inline reset

static inline s32 onFirst(Field *f) {
    u8 i;
    s32 ret = 0;
    for (i = 0; i < 4; i++) {
        if (f->runner[i].flags < 0 && f->runner[i].from == 1) {
            ret = 1;
            break;
        }
    }
    return ret;
}
static inline s32 atFirst(s32 i) {
    s32 ret = 0;
    if (field->fielder[i].base == 1) {
        ret = 1;
    }
    return ret;
}
static inline s32 closePlay(Field *f, s32 i) {
    if (onFirst(f)) {
        if (Play_IsLongInfieldThrow(i) && atFirst(i) && field->unkB0 <= 1) {
            return 1;
        }
        return 0;
    }
    return 0;
}

/* Tells whether the fielder on first base waits for a throw that comes along with the batter. */
s32 Fielder_IsCloseAtFirst(s32 i) { return closePlay(field, i); }

/* How near the ball is for the player covering a base: 1 to catch it, 2 to get ready. */
s32 Fielder_CheckReachForThrow(s32 i, f32 x, f32 z) {
    Field *f = field;
    f32 gap;
    if (f->held || f->unk3200) {
        return 0;
    }
    gap = span(f->fielder[i].x, f->fielder[i].z, x, z);
    if (f->fielder[i].closeAtFirst) {
        if (Traits_GetReach(f->fielder[i].action) > 0) {
            if (gap < 2.0f) {
                return 1;
            }
        } else if (Traits_GetReach(field->fielder[i].action) < 0) {
            if (gap < 1.7f) {
                return 1;
            }
        } else if (gap < 1.85f) {
            return 1;
        }
        if (gap < 16.85f) {
            return 2;
        }
    } else if (gap < 1.35f) {
        return 1;
    }
    return 0;
}

/* Tells whether the throw has arrived within reach of the fielder on the base, or is about to. */
s32 Fielder_CheckThrowArrival(s32 i) {
    Field *f = field;
    f32 gap;
    if (f->held || f->unk3200) {
        return 0;
    }
    gap = span(f->fielder[i].x, f->fielder[i].z, f->ballX, f->ballZ);
    if (closePlay(f, i)) {
        if (Traits_GetReach(field->fielder[i].action) > 0) {
            if (gap < 2.0f) {
                return 1;
            }
        } else if (Traits_GetReach(field->fielder[i].action) < 0) {
            if (gap < 1.7f) {
                return 1;
            }
        } else if (gap < 1.85f) {
            return 1;
        }
        if (gap < 16.85f) {
            return 2;
        }
    } else if (gap < 1.35f) {
        return 1;
    }
    return 0;
}
}
extern "C" {
/* Tells whether a throw is less than three metres from a fielder. */
s32 Fielder_IsThrowClose(s32 i) {
    if (field->held || field->unk3200 || (s32)field->aside == 2) {
        return 0;
    }
    if (span(field->fielder[i].x, field->fielder[i].z, field->ballX, field->ballZ) < 3.0f) {
        return 1;
    }
    return 0;
}

/* Tells whether a high throw is about to pass over a fielder. */
s32 Fielder_IsHighThrowClose(s32 i) {
    if (field->ballY < 3.0f) {
        return 0;
    }
    if (span(field->fielder[i].x, field->fielder[i].z, field->ballX, field->ballZ) < 8.0f) {
        return 1;
    }
    return 0;
}

/* Has the throw arrived at the base? */
s32 Ball_HasReachedBase(u8 base) {
    Field *f = field;
    f32 gap;
    if (f->aside) {
        gap = span(f->ballX, f->ballZ, f->asideX, f->asideZ);
    } else {
        gap = span(f->ballX, f->ballZ, gBasePositions[base][0], gBasePositions[base][1]);
    }
    if (gap < 0.7f) {
        return 1;
    }
    return 0;
}

/* Tells whether a fielder has arrived where he was going. */
u8 Fielder_IsAtGoal(s32 i) {
    return span(field->fielder[i].x, field->fielder[i].z, field->fielder[i].baseX, field->fielder[i].baseZ) < 0.2f;
}

/* Tells whether a fielder is close to where he is going. */
u8 Fielder_IsNearGoal(s32 i) {
    return span(field->fielder[i].x, field->fielder[i].z, field->fielder[i].baseX, field->fielder[i].baseZ) < 2.0f;
}

/* Tells whether an umpire is close enough to see where the ball lands. */
u8 Umpire_IsNearLanding(s32 i) { return span(field->fielder[i].x, field->fielder[i].z, match->fallX, match->fallZ) < 15.0f; }

/* Tells which base there is at a point of the field. */
s8 Bases_FindBaseAt(f32 x, f32 z) {
    u8 i;
    for (i = 1; i < 5; i++) {
        f32 dx = x - lbl_1_data_131F80[i][0];
        f32 dz;
        dx = dx < 0.0f ? -dx : dx;
        dz = z - lbl_1_data_131F80[i][1];
        dz = dz < 0.0f ? -dz : dz;
        if (dx + dz < 1.2f) {
            return i;
        }
    }
    return -1;
}

/* The first moment the ball flies low within reach of the fielder, or 0. */
u8 Fielder_FindLowBallFrame(s32 i, f32 reach) {
    f32 x;
    f32 y;
    s32 end;
    Field *f;
    Fielder *m;
    u8 n;
    f32 z;
    Match *game;
    f = field;
    if (f->unk39 || f->time > 180) {
        return 0;
    }
    n = f->time / 3;
    end = n + 30;
    game = match;
    m = &f->fielder[i];
    for (; n < 61 && n < end; n++) {
        u8 half = n / 2;
        if (n & 1) {
            x = (game->path[half].x + game->path[half + 1].x) / 2.0f;
            z = (game->path[half].z + game->path[half + 1].z) / 2.0f;
            y = (game->path[half].y + game->path[half + 1].y) / 2.0f;
        } else {
            x = game->path[half].x;
            z = game->path[half].z;
            y = game->path[half].y;
        }
        {
            f32 gap = span(m->x, m->z, x, z);
            if (y < 0.7f && gap < reach) {
                return n * 3;
            }
        }
    }
    return 0;
}

/* Finds when the ball will pass near a fielder, at any height. */
u8 Fielder_FindBallPassFrame(s32 i, f32 reach) {
    Match *game;
    Field *f;
    f32 x;
    s32 end;
    f32 z;
    u8 n;
    f = field;
    if (f->unk39 || f->time > 180) {
        return 0;
    }
    n = f->time / 3;
    end = n + 30;
    game = match;
    f = (Field *)((u8 *)f + i * sizeof(Fielder));
    for (; n < 61 && n < end; n++) {
        u8 half = n / 2;
        if (n & 1) {
            x = (game->path[half].x + game->path[half + 1].x) / 2.0f;
            z = (game->path[half].z + game->path[half + 1].z) / 2.0f;
        } else {
            x = game->path[half].x;
            z = game->path[half].z;
        }
        if (span(f->fielder[0].x, f->fielder[0].z, x, z) < reach) {
            return n * 3;
        }
    }
    return 0;
}

/* Tells whether a fielder is in the right place under a fly ball. */
s32 Fielder_IsUnderFly(s32 i) {
    Match *game = match;
    Fielder *m = &field->fielder[i];
    if (span(m->x, m->z, game->firstX, game->firstZ) < 1.1f) {
        return 1;
    }
    if (span(m->x, m->z, (game->firstX + match->fallX) / 2.0f, (game->firstZ + match->fallZ) / 2.0f) < 1.1f) {
        return 1;
    }
    return 0;
}

/* Tells whether a fielder is where the ball will come low enough to be caught. */
s32 Fielder_IsAtCatchPoint(s32 i) {
    if (span(field->fielder[i].x, field->fielder[i].z, match->firstX, match->firstZ) < 0.75f) {
        return 1;
    }
    return 0;
}

/* Tells whether a fielder has reached the place from which he will catch the fly. */
s32 Fielder_IsAtFlySpot(s32 i) {
    if (field->unk153 == 2) {
        if (fielderGapTo(i, match->wallX, match->wallZ) < 0.75f) {
            return 1;
        }
    } else {
        Fielder *m = &field->fielder[i];
        if (fielderGapTo(i, match->fallX, match->fallZ) < 0.75f || spanTo(m, match->firstX, match->firstZ) < 0.75f) {
            return 1;
        }
    }
    return 0;
}

/* Tells whether a fielder is where it was worked out that he would meet the ball. */
s32 Fielder_IsAtMeetingPoint(s32 i) {
    if (span(field->fielder[i].x, field->fielder[i].z, match->wallX, match->wallZ) < 0.5f) {
        return 1;
    }
    return 0;
}

/* Tells whether a fielder is in time at the point where he would take a ball that got past the infield. */
s32 Fielder_IsAtBackPoint(s32 i) {
    if (field->time > field->unk164) {
        return 0;
    }
    if (span(field->fielder[i].x, field->fielder[i].z, field->unk178, field->unk17C) < 1.0f) {
        return 1;
    }
    return 0;
}

/* Tells whether the ball is less than a metre and a half from a fielder. */
s32 Fielder_IsBallNear(s32 i) {
    if (span(field->fielder[i].x, field->fielder[i].z, field->ballX, field->ballZ) < 1.5f) {
        return 1;
    }
    return 0;
}

/* Tells whether the ball is about to pass over a fielder, a little closer than the other check. */
s32 Fielder_IsBallPassingClose(s32 i) {
    if (span(field->fielder[i].x, field->fielder[i].z, field->ballX, field->ballZ) < lbl_1_data_132158) {
        return 1;
    }
    return 0;
}

/* Tells whether two points of the field are practically the same place. */
s32 Math_ArePointsClose(f32 x1, f32 z1, f32 x2, f32 z2) {
    if (span(x1, z1, x2, z2) < lbl_1_data_13215C) {
        return 1;
    }
    return 0;
}

/* Tells whether a fielder is near the place where a fly will land. */
s32 Fielder_IsNearLanding(s32 i) {
    if (span(field->fielder[i].x, field->fielder[i].z, match->fallX, match->fallZ) < 3.0f) {
        return 1;
    }
    return 0;
}

/* Tells whether a fielder is close to the landing place of a fly or a little behind it. */
s32 Fielder_IsBehindLanding(s32 i) {
    if (span(field->fielder[i].x, 2.0f + field->fielder[i].z, match->fallX, match->fallZ) < 4.0f) {
        return 1;
    }
    return 0;
}
}
extern "C" {
/* Tells whether a fielder is about to reach his dugout. */
s32 Fielder_IsNearDugout(s32 i) {
    struct Point { f32 x, z; };
    Point at = *(Point *)Ballpark_GetFieldingDugout(gStadium);
    if (span(field->fielder[i].x, field->fielder[i].z, at.x, at.z) < 5.0f) {
        return 1;
    }
    return 0;
}

/* Tells whether an outfielder is still touching the base he was on. */
s32 Fielder_IsOutfielderOnBase(u8 idx, f32 x, f32 y) {
    f32 dx;
    f32 dy;
    if (idx > 4) {
        return 0;
    }
    dx = x - gBasePositions[idx][0];
    if (dx < 0.0f) {
        dx = -dx;
    }
    dy = y - gBasePositions[idx][1];
    if (dy < 0.0f) {
        dy = -dy;
    }
    if (dx + dy < 1.2f) {
        return 1;
    }
    return 0;
}

/* Tells whether a fielder has reached the base or the spot he was sent to. */
s32 Fielder_HasArrivedAtBase(u8 arg0, f32 x, f32 y) {
    f32 dx, dy;
    if (arg0 > 4) {
        return 0;
    }
    if (arg0 != 0) {
        dx = x - gBasePositions[arg0][0];
        dx = dx < 0.0f ? -dx : dx;
        dy = y - gBasePositions[arg0][1];
        dy = dy < 0.0f ? -dy : dy;
    } else {
        dx = x - *(f32 *)(((u8 *)gCurrentFielder) + 0x4C);
        dx = dx < 0.0f ? -dx : dx;
        dy = y - *(f32 *)(((u8 *)gCurrentFielder) + 0x50);
        dy = dy < 0.0f ? -dy : dy;
    }
    if (dx + dy < 1.2f) {
        return 1;
    }
    return 0;
}

/* Tells whether a fielder is still on the base or spot he covers. */
s32 Fielder_IsStillOnBase(u8 arg0, f32 x, f32 y) {
    f32 dx, dy;
    if (arg0 > 4) {
        return 0;
    }
    if (arg0 != 0) {
        dx = x - gBasePositions[arg0][0];
        dx = dx < 0.0f ? -dx : dx;
        dy = y - gBasePositions[arg0][1];
        dy = dy < 0.0f ? -dy : dy;
    } else {
        dx = x - *(f32 *)(((u8 *)gCurrentFielder) + 0x4C);
        dx = dx < 0.0f ? -dx : dx;
        dy = y - *(f32 *)(((u8 *)gCurrentFielder) + 0x50);
        dy = dy < 0.0f ? -dy : dy;
    }
    if (dx + dy < 1.2f) {
        return 1;
    }
    return 0;
}

/* Tells whether a fielder is on his base or just beside it. */
s32 Fielder_IsBesideBase(u8 arg0, f32 x, f32 y) {
    f32 dx, dy;
    if (arg0 > 4) {
        return 0;
    }
    if (arg0 != 0) {
        dx = x - gBasePositions[arg0][0];
        dx = dx < 0.0f ? -dx : dx;
        dy = y - gBasePositions[arg0][1];
        dy = dy < 0.0f ? -dy : dy;
    } else {
        dx = x - *(f32 *)(((u8 *)gCurrentFielder) + 0x4C);
        dx = dx < 0.0f ? -dx : dx;
        dy = y - *(f32 *)(((u8 *)gCurrentFielder) + 0x50);
        dy = dy < 0.0f ? -dy : dy;
    }
    if (dx + dy < 1.5f) {
        return 1;
    }
    return 0;
}

/* Tells whether a runner sliding head first has reached the base. */
s32 Runner_HasSlideReachedBase(u8 idx, f32 x, f32 y) {
    f32 dx = x - gBasePositions[idx][0];
    f32 dy;
    if (dx < 0.0f) {
        dx = -dx;
    }
    dy = y - gBasePositions[idx][1];
    if (dy < 0.0f) {
        dy = -dy;
    }
    if (dx + dy < 2.25f) {
        return 1;
    }
    return 0;
}

/* Tells whether a runner sliding feet first has reached the base. */
s32 Runner_HasFeetSlideReachedBase(u8 idx, f32 x, f32 y) {
    f32 dx = x - gBasePositions[idx][0];
    f32 dy;
    if (dx < 0.0f) {
        dx = -dx;
    }
    dy = y - gBasePositions[idx][1];
    if (dy < 0.0f) {
        dy = -dy;
    }
    if (dx + dy < 2.1f) {
        return 1;
    }
    return 0;
}

/* Tells whether a point is on a base. */
s32 Bases_IsPointOnBase(u8 idx, f32 x, f32 y) {
    f32 dx = x - gBasePositions[idx][0];
    f32 dy;
    if (dx < 0.0f) {
        dx = -dx;
    }
    dy = y - gBasePositions[idx][1];
    if (dy < 0.0f) {
        dy = -dy;
    }
    if (dx + dy < 1.2f) {
        return 1;
    }
    return 0;
}

/* Tells whether a runner is close to the spot where he stands on a base. */
s32 Bases_IsNearStandingSpot(u8 idx, f32 x, f32 y) {
        f32 dx;
    f32 dy;
    f32 px;
    f32 py;
    if (idx != 0) {
        px = gBaseStandingPoints[idx][0];
        py = gBaseStandingPoints[idx][1];
    } else {
        if (((u8 *)gMatch)[0x18] != 0) {
            px = 1.2f;
        } else {
            px = -1.2f;
        }
        py = 0.32f;
    }
    dx = x - px;
    if (dx < 0.0f) {
        dx = -dx;
    }
    dy = y - py;
    if (dy < 0.0f) {
        dy = -dy;
    }
    if (dx + dy < 0.5f) {
        return 1;
    }
    return 0;
}

/* Tells whether a runner is exactly on the spot where he stands on a base. */
s32 Bases_IsAtStandingSpot(u8 idx, f32 x, f32 y) {
        f32 dx;
    f32 dy;
    f32 px;
    f32 py;
    if (idx != 0) {
        px = gBaseStandingPoints[idx][0];
        py = gBaseStandingPoints[idx][1];
    } else {
        if (((u8 *)gMatch)[0x18] != 0) {
            px = 1.2f;
        } else {
            px = -1.2f;
        }
        py = 0.32f;
    }
    dx = x - px;
    if (dx < 0.0f) {
        dx = -dx;
    }
    dy = y - py;
    if (dy < 0.0f) {
        dy = -dy;
    }
    if (dx + dy < 0.2f) {
        return 1;
    }
    return 0;
}

/* Tells whether a runner passes close enough to be tagged by a fielder in the middle of a throw. */
s32 Fielder_CanTagMidMotion(s32 i) {
    if (span(field->fielder[field->now].x, field->fielder[field->now].z, field->runner[i].x, field->runner[i].z) < 2.2f) {
        return 1;
    }
    return 0;
}

/* Tells whether a runner is close enough for the fielder with the ball to try a tag. */
s32 Fielder_IsRunnerNear(s32 i) {
    if (span(field->fielder[field->now].x, field->fielder[field->now].z, field->runner[i].x, field->runner[i].z) < 2.1f) {
        return 1;
    }
    return 0;
}

/* Tells whether the fielder with the ball reaches a runner to tag him. */
s32 Fielder_CanTagRunner(s32 i) {
    if (span(field->fielder[field->now].x, field->fielder[field->now].z, field->runner[i].x, field->runner[i].z) < 1.9f) {
        return 1;
    }
    return 0;
}

/* How much a fielder must turn to face where he wants to go, in eighths of a turn. */
u8 Fielder_GetGoalTurn(s32 idx) {
    u8 *p = ((u8 *)gField) + idx * 0x150;
    s32 dir = ((s32)((22.5f + (f32)*(u16 *)(p + 0x2E0)) / 45.0f)) & 7;
    return (u8)((dir + 8 - p[0x2E4]) & 7);
}

/* Tells whether the wall in front of a fielder is low, middling or high. */
s32 Fielder_GetWallHeightClass(s32 idx) {
    f32 v = *(f32 *)(((u8 *)gField) + idx * 0x150 + 0x3F0);
    s32 r = 0;
    if (v < 1.5f) {
        r = 1;
    } else if (v < 2.5f) {
        r = 2;
    }
    return r;
}

/* How many frames a fielder in the air needs to touch the ground. */
s32 Fielder_GetFramesToLand(s32 idx) {
    u8 *p = ((u8 *)gField) + idx * 0x150;
    f32 pos = *(f32 *)(p + 0x2D0);
    f32 vel = *(f32 *)(p + 0x2DC);
    s32 cnt = 0;
    while (pos > 0.0f) {
        vel -= 0.0046f;
        pos += vel;
        cnt++;
        if (cnt > 0x12C) {
            break;
        }
    }
    return cnt;
}

/* Tells whether a point of the field is in fair ground. */
s32 Play_IsFairSpot(f32 arg0, f32 arg1) {
    if (!(arg1 >= 0.3f)) {
        if (arg0 < 0.0f) {
            arg0 = -arg0;
        }
        if (!(0.3f - arg1 < arg0)) {
            return 1;
        }
    }
    return 0;
}

void fn_1_3FB1D8(void) {
    if (Match_IsHomeRunMode() == 0) {
        if (!(*(u32 *)(((u8 *)gField) + 0x1D4) & 4)) {
            *(u32 *)(((u8 *)gField) + 0x1D4) |= 4;
        }
    }
}

/* Tells whether a runner who is not forced is arriving at the fielder's base together with the ball. */
s32 Fielder_HasTagPlay(s32 i, s8 base) {
    s32 r = Bases_FindClosePlayRunner(base);
    if (base == field->fielder[i].base && (u32)r <= 3 && field->runner[r].forceDir == 0 && (field->runner[r].flags & 0x8000)) {
        return 1;
    }
    return 0;
}

/* Tells whether a play began less than a given time ago. */
s32 Play_IsWithinFrames(s32 arg0) {
    u8 *p = ((u8 *)gField);
    if (*(u16 *)(p + 2) - *(u16 *)(p + 4) < arg0 && !(p[0x278] & 1)) {
        return 1;
    }
    return 0;
}

/* Tells which of the four runners a record is. */
s32 Runner_GetIndex(void *arg0) {
    s32 i;
    u8 *p = ((u8 *)gField) + 0x2230;
    for (i = 0; i < 4; i++) {
        if (p == arg0) {
            return i;
        }
        p += 0xAC;
    }
    return -1;
}
}

const f32 lbl_1_rodata_28F14[11] = { 0.75f, 0.75f, 0.75f, 0.55f, 1.4f, 1.2f, 1.7f, 0.7f, 0.75f, 1.04f, 1.0f };
