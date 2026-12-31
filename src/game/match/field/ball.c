/* The ball in play: it flies, bounces, rolls, hits the walls, and is thrown. */
#include "common.h"
#pragma cplusplus on
#pragma fp_contract off
#pragma function_align 4
struct Runner {
    /* 00 */ u8 unk0, unk1;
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
    /* 2D */ u8 next;
    /* 2E */ s8 from;
    /* 2F */ s8 to;
    /* 30 */ s8 unk30;
    /* 32 */ s16 flags;
    /* 34 */ u16 unk34;
    u8 pad36[0x51 - 0x36];
    /* 51 */ u8 speed;
    u8 pad52;
    /* 53 */ u8 startLevel;
    /* 54 */ u8 unk54;
    /* 58 */ f32 pace;
    u8 pad5C;
    /* 5D */ u8 pose;
    /* 60 */ f32 unk60, unk64;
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
    /* 46 */ u16 unk46;
    u8 pad48[2];
    /* 4A */ u16 unk4A;
    /* 4C */ f32 baseX, baseZ;
    u8 pad54[2];
    /* 56 */ u16 clumsy;
    /* 58 */ u8 fielding, arm, legs;
    u8 pad5B;
    /* 5C */ u8 action[0x74 - 0x5C];
    /* 74 */ f32 unk74;
    /* 78 */ f32 reach, unk7C;
    /* 80 */ u16 push;
    /* 82 */ u8 gait, pacing;
    /* 84 */ f32 pace;
    u8 pad88;
    /* 89 */ u8 pose;
    u8 pad8A[9];
    /* 93 */ u8 unk93;
    u8 pad94[6];
    /* 9A */ u8 unk9A;
    u8 pad9B[3];
    /* 9E */ u16 throwWaitTotal, unkA0;
    u8 padA2[0xD4 - 0xA2];
    /* D4 */ u8 catching;
    u8 padD5[0xDF - 0xD5];
    /* DF */ u8 throwSide;
    u8 padE0[0x110 - 0xE0];
    /* 110 */ u8 unk110;
    u8 pad111;
    /* 112 */ s16 unk112;
    u8 pad114[0x11C - 0x114];
    /* 11C */ u8 unk11C, unk11D;
    u8 pad11E[0x137 - 0x11E];
    /* 137 */ u8 unk137;
    u8 pad138[0x140 - 0x138];
    /* 140 */ f32 unk140;
    u8 pad144[4];
    /* 148 */ s16 stickX, stickY;
    u8 pad14C[4];
};
struct Field {
    /* 0000 */ u8 state, unk1;
    /* 0002 */ u16 time;
    /* 0004 */ u16 unk4;
    /* 0006 */ s16 fairMark;
    /* 0008 */ u8 foul;
    /* 0009 */ s8 overFence;
    u8 padA[3];
    /* 000D */ u8 inningOver;
    /* 000E */ u8 buntFoulOut;
    u8 padF[0x19 - 0xF];
    /* 0019 */ u8 unk19;
    u8 pad1A[0x23 - 0x1A];
    /* 0023 */ u8 unk23, thrownTo, askedBase;
    /* 0026 */ u8 throwKind;
    u8 pad27[0x2C - 0x27];
    /* 002C */ u8 command;
    /* 0030 */ Fielder *near;
    /* 0034 */ f32 nearGap;
    /* 0038 */ u8 nearNumber;
    /* 0039 */ u8 firstTouch, firstHolder;
    /* 0040 */ s32 pad3C;
    Runner *unk40;
    /* 0044 */ s8 chargedError;
    /* 0045 */ u8 chargedBy, chargedRunner, unk47;
    /* 0048 */ u8 unk48;
    u8 pad49[7];
    /* 0050 */ u8 unk50;
    u8 pad51[3];
    /* 0054 */ u8 groundRuleDouble;
    /* 0055 */ u8 unk55;
    /* 0056 */ u8 unk56;
    u8 pad57[3];
    /* 005A */ u8 infieldFly;
    /* 005C */ u8 unk5C;
    u8 pad5D[0x74 - 0x5D];
    /* 0074 */ f32 unk74, unk78, unk7C, unk80, unk84;
    u8 pad88[0x9C - 0x88];
    /* 009C */ f32 windX, windZ;
    /* 00A4 */ f32 curveX, curveZ;
    u8 padAC[4];
    /* 00B0 */ u8 throwsCaught;
    /* 00B4 */ f32 throwDistance;
    /* 00B8 */ f32 throwSpeed;
    /* 00BC */ f32 unkBC;
    /* 00C0 */ Fielder *thrower;
    u8 padC4[2];
    /* 00C6 */ u8 putoutBy;
    u8 padC7[2];
    /* 00C9 */ u8 homeUmpireSign;
    /* 00CA */ u8 firstUmpireSign, secondUmpireSign, thirdUmpireSign;
    u8 padCD[0xF3 - 0xCD];
    /* 00F3 */ u8 unkF3, chargedNumber;
    u8 padF5[0x110 - 0xF5];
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
    u8 pad180[8];
    /* 0188 */ f32 fallToBase[5];
    /* 019C */ f32 toBase[5];
    u8 pad1B0[3];
    /* 01B3 */ s8 aside;
    /* 01B4 */ f32 asideX, asideZ;
    /* 01BC */ u8 errorKind, errorBy, errorNumber;
    u8 pad1BF[0x1C3 - 0x1BF];
    /* 01C3 */ u8 unk1C3;
    /* 01C4 */ u8 unk1C4, unk1C5;
    /* 01C6 */ u8 unk1C6;
    u8 pad1C7[0x1CC - 0x1C7];
    /* 01CC */ u32 throwCount;
    u8 pad1D0[4];
    /* 01D4 */ u32 unk1D4;
    u8 pad1D8;
    /* 01D9 */ u8 passedBasesFair;
    u8 pad1DA[0x1FF - 0x1DA];
    /* 01FF */ u8 unk1FF;
    u8 pad200[0x271 - 0x200];
    /* 0271 */ u8 unk271;
    /* 0272 */ u8 unk272;
    u8 pad273[0x278 - 0x273];
    /* 0278 */ u8 unk278;
    /* 027C */ f32 throwX, throwZ;
    /* 0284 */ u8 unk284, unk285;
    u8 pad286[0x290 - 0x286];
    /* 0290 */ s16 stickX, stickY;
    /* 0294 */ u32 buttons;
    u8 pad298[0x2A0 - 0x298];
    /* 02A0 */ u8 pushed;
    /* 02A4 */ f32 pushWay;
    u8 pad2A8[8];
    /* 02B0 */ Fielder fielder[24];
    /* 2230 */ Runner runner[4];
    u8 pad24E0[0x2FA0 - 0x24E0];
    /* 2FA0 */ f32 hitVx, hitVz, hitVy;
    /* 2FAC */ f32 speed, hitSpeed;
    /* 2FB4 */ u16 ballWay;
    u8 pad2FB6;
    /* 2FB7 */ u8 unk2FB7;
    /* 2FB8 */ u16 unk2FB8, unk2FBA;
    /* 2FBC */ u16 groundTouches;
    /* 2FBE */ u8 visible;
    u8 pad2FBF[0x2FD8 - 0x2FBF];
    /* 2FD8 */ f32 spinStep;
    /* 2FDC */ u16 delay;
    /* 2FDE */ s16 spin, launchSpin;
    /* 2FE2 */ u8 outOfSight;
    u8 pad2FE3;
    /* 2FE4 */ u8 unk2FE4;
    u8 pad2FE5[0x305C - 0x2FE5];
    /* 305C */ f32 aheadX[32], aheadZ[32], aheadY[32];
    /* 31DC */ u8 aheadBounces[32];
    /* 31FC */ u8 now;
    /* 31FD */ u8 nowRunner;
    /* 31FE */ u8 bounces;
    /* 31FF */ u8 hitFence;
    /* 3200 */ u8 outOfField;
    /* 3201 */ u8 held;
    /* 3202 */ u8 thrown;
    /* 3203 */ u8 fenceBounces;
    /* 3204 */ u8 chosen;
    /* 3205 */ s8 throwTarget;
    u8 pad3206[2];
    /* 3208 */ u8 holder;
    /* 3209 */ u8 lastHolder, unk320A;
    /* 320B */ u8 mode, step;
    f32 ballX, ballZ, ballY;
    /* 321C */ f32 ballVx, ballVz, ballVy;
    /* 3228 */ f32 keptX, keptZ, keptY, keptVx, keptVz, keptVy;
    /* 3240 */ f32 lastX, lastZ, lastY;
};
struct Probe { f32 x, y, z, dx, dy, dz; u32 hit; };
struct Spot { f32 x, z, y, w; };
struct Match {
    u8 pad0[2];
    /* 002 */ u8 unk2, unk3;
    u8 pad4[0x11 - 4];
    /* 011 */ u8 wind, windSpeed, unk13, windFrom, unk15;
    /* 016 */ u8 rain;
    u8 pad17;
    /* 018 */ u8 side;
    u8 pad19;
    /* 01A */ u8 strikes;
    u8 pad1B[0x26 - 0x1B];
    /* 026 */ u8 errors;
    u8 pad27[0x3B - 0x27];
    /* 03B */ u8 play;
    u8 pad3C[0xA4 - 0x3C];
    /* 0A4 */ f32 hitDistance;
    u8 padA8[8];
    /* 0B0 */ Spot path[41];
    /* 340 */ u32 firstHit, lastHit;
    u8 pad348[8];
    /* 350 */ f32 hitX, hitZ, hitY, pad35C, wall;
    /* 364 */ f32 firstX, firstZ;
    /* 36C */ f32 fallX, fallZ;
    /* 374 */ f32 secondFallX, secondFallZ;
    /* 37C */ f32 below2mX, below2mZ;
    /* 384 */ f32 below3mX, below3mZ;
    u8 pad38C[8];
    /* 394 */ f32 wallX, wallZ;
    u8 pad39C[2];
    /* 39E */ u16 lowFrame, fallFrame, secondFallFrame, below2mFrame, below3mFrame;
    u8 pad3A8[4];
    /* 3AC */ u16 hitFrame;
    /* 3AE */ u8 hitSide;
    u8 pad3AF[3];
    /* 3B2 */ u8 unk3B2;
    u8 pad3B3[0x3C8 - 0x3B3];
    /* 3C8 */ u8 unk3C8;
    u8 pad3C9[0x3D2 - 0x3C9];
    /* 3D2 */ u8 unk3D2;
    u8 pad3D3[0x6C5 - 0x3D3];
    /* 6C5 */ u8 unk6C5;
    u8 pad6C6[8];
    /* 6CE */ u8 unk6CE;
};
struct Vec {
    f32 x __attribute__((aligned(16)));
    f32 y, z, w;
    Vec() { x = y = z = 0.0f; w = 1.0f; }
    Vec(f32 px, f32 py, f32 pz) { x = px; y = py; z = pz; w = 1.0f; }
    Vec(f32 px, f32 py, f32 pz, f32 pw) { x = px; y = py; z = pz; w = pw; }
};
/* A message of the development build: empty in the game. */
#define REPORT() ((void)0)
#define HIT(at) (*(f32 *)(gAtBat + (at)))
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
extern f32 gLowHitPushX;
extern f32 gLowHitPushZ;
f32 Math_GetLengthOfPair(f32, f32);
s32 Math_GetVectorDir(f32, f32);
f32 Math_GetDistance(f32, f32, f32, f32);
f32 Math_GetAbsolute(f32);
void Math_GetDirVector(u32, f32 *, f32 *);
s32 Ball_HasReachedBase(u8);
s8 Traits_HasPowerHitter(void *);
s16 Bases_GetRunnerFlags(void);
void CommentaryTask_UpdateBall(void *); void CommentaryTask_CallMissedBall(void *); void CommentaryTask_SetBigMoment(void *); void CommentaryTask_CallFairBall(void *); void CommentaryTask_CallBounce(void *);
void CommentaryTask_UpdateFlyingBall(void *); void CommentaryTask_UpdateRollingBall(void *); void CommentaryTask_CallOverthrow(void *, s32);
void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);
void Umpire_ShowCallText(s32);
void Ballpark_SetCrowdMood(void *, s32);
void Play_RaiseDust(f32, f32);
void Play_SettleHitBases(void);
void Play_RecordError(u8);
void Ball_Hide(void);
void Hud_StartFielderName(void);
void Ball_Show(void);
void Runner_SetBatterOut(void);
void fn_1_3FB1D8(void);
void Ball_LaunchFromBat(u8);
void Ball_EscapeFromCatcher(void);
void Ball_HandleOverthrow(void);
void Ball_DropOffGlove(void);
s32 Bases_FindRunnerGoingTo(u8);
void Ball_MoveInField(void);
void Ball_MoveInStands(s32);
void Ball_TouchGround(void);
void Ball_ApplyAirDrag(void);
void Ball_ApplyRollFriction(void);
void Ball_JudgeFairOrFoul(void);
void Ball_CallFoul(void);
void Ball_NoteUntouchedFly(void);
void Ball_PredictNextFrames(void);
s32 Trait_IsOppositeFieldActive(void);
void Ballpark_EndHighView(void *);
void Ballpark_UpdateScoreboard(void *, s32);
void CommentaryTask_CallFoulBall(void *);
void StadiumMesh_MoveBall(void *, Probe *, s32);
void StadiumMesh_MoveBallAhead(void *, Probe *);
f32 Vec_GetLength(const Vec *);
Vec *Vec_NormalizeSelf(Vec *);
void PlayScene_StartSplash(void *, f32, f32, f32);
extern void *gReplay;
void Replay_NoteSplash(void *);
void *memcpy(void *, const void *, u32);
void *memset(void *, s32, u32);
s32 Match_IsPracticeMode(void);
s32 QuickPlay_IsActive(void);
s32 Match_IsExhibitionMode(void);
f32 StadiumMesh_GetWallDistance(void *, Vec *);
void Ball_PredictWallHit(s32);
void Ball_CalcHitCurve(void);
Vec fn_1_702320(void *);
Vec fn_1_702328(void *);
s32 Plane_CrossLine(Vec *, const Vec *, const Vec *, const Vec *);
f32 StadiumMesh_FindWallTop(void *, Probe *, u32);
Vec Vec_Scale(const Vec &, f32);
void Vec_Cross(Vec *, const Vec *, const Vec *);
extern Vec lbl_802B59B0;
void CommentaryTask_CallWallOnFly(void *);
void CommentaryTask_CallWallOnBounce(void *);
void Ball_LeaveField(u32);
s32 abs(s32);
void Play_MoveBallToHand(void);
void Ball_AimAtBase(u8, u8, f32, f32);
void Ball_AimAtPoint(u8, f32, f32, f32);
u8 Pitch_GetFinalStep(s32);
u8 Bat_GetHitSector(void);
s32 Trait_IsSprayHitterActive(void);
void Ball_CalcHitCurve(void);
extern Probe gBallProbe;
extern void *gStadiumMesh;
void StadiumMesh_FindTouched(void *, Probe *, s32);
f32 Ball_PickThrowMiss(u8);
f32 Ball_CalcRushedThrowMiss(u8);
u8 Ball_TryWildThrow(u8);
f32 Ball_GetThrowSpeedRate(void);
s32 Ball_CalcBaseCoverWait(void);
f32 Ball_GetThrowSpeedLoss(void);
void Ball_LeaveHand(void);
s32 Traits_GetThrowing(void *);
s32 Traits_HasLaserBeam(void *);
s32 Defense_IsOutfielder(s32);
void Fielder_ShowTroubleMark(u8);
extern f32 gBasePositions[][2];
extern f32 gLegSpeeds[];
f32 Math_GetDistanceSquared(f32, f32, f32, f32);
}
static const f32 throwSpeed[16] = {115.0f, 118.0f, 120.5f, 121.5f, 122.5f, 123.5f, 124.5f, 125.5f, 126.5f, 127.0f, 127.5f, 128.0f, 128.5f, 129.0f, 129.5f, 130.0f};
static const f32 throwSpeedLong[16] = {122.0f, 123.5f, 123.9f, 124.3f, 124.8f, 125.2f, 125.7f, 126.1f, 126.9f, 127.3f, 127.8f, 128.2f, 128.7f, 129.1f, 129.6f, 130.0f};
static const f32 throwSpeedCatcher[16] = {123.5f, 124.0f, 124.5f, 125.0f, 125.5f, 126.0f, 126.5f, 127.0f, 127.5f, 128.0f, 128.5f, 129.0f, 129.5f, 130.0f, 130.5f, 131.0f};
/* Frames each kind of throw takes to leave the hand. */
static const u16 throwFrames[38] = {0, 0, 0, 0, 0, 0, 0, 0, 0, 7, 13, 21, 21, 7, 7, 7, 7, 7, 7, 13, 13, 0, 13, 13, 13, 13, 0, 0, 13, 13, 13, 13, 13, 13, 13, 13, 13, 0};
static const f32 rainBounce[5] = {1.0f, 0.995f, 0.99f, 0.985f, 0.98f};
static const f32 rainHeight[5] = {1.0f, 0.99f, 0.98f, 0.97f, 0.96f};
static const f32 rainRoll[5] = {0.993f, 0.989f, 0.986f, 0.984f, 0.982f};
/* Where the wind blows, by direction. */
static const f32 windWay[8][2] = {{0.0f, 0.0001f}, {7e-05f, 7e-05f}, {0.0001f, 0.0f}, {7e-05f, -7e-05f}, {0.0f, -0.0001f}, {-7e-05f, -7e-05f}, {-0.0001f, 0.0f}, {-7e-05f, 7e-05f}};
const u8 wild_26DD0[8] = {1, 1, 1, 1, 2, 2, 2, 3};
static const u8 rushFrames[16] = {0, 0, 0, 0, 1, 1, 2, 2, 2, 3, 3, 3, 4, 4, 4, 5};
static inline f32 arctan(f32 x, f32 z) { return atan2(x, z); }
static inline f32 degrees(f32 a) { return 180.0f * a / 3.1415927f; }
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
#pragma auto_inline off
extern "C" {
void Ball_UpdateRelease(void); void Ball_UpdateFlight(void); void Ball_UpdateRoll(void); void Ball_UpdatePickup(void); void Ball_UpdateHeld(void); void fn_1_34A9C8(void); void Ball_UpdateInGlove(void);
f32 gHitFlightRates = 0.0046f;
f32 lbl_1_data_126404 = 0.00465f;
f32 lbl_1_data_126408 = 0.0048f;
f32 lbl_1_data_12640C = 0.0042f;
f32 lbl_1_data_126410 = 0.994f;
f32 gThrowAirDrag = 0.997f;
f32 gBounceSpeedScale = 1.0f;
f32 gBounceHeightScale = 1.0f;
void Ball_ApplyFirstBounceSpin(void);
void Ball_ApplyGroundBounce(u32);

/* Puts the ball where the play begins: leaving the bat, or on the mound for a pickoff. */
void Ball_StartPlay(u8 bend) {
    Ball_LaunchFromBat(bend);
    if (match->play == 2) {
        field->ballX = 0.0f;
        field->ballZ = -18.4f;
        field->ballY = 1.0f;
    }
    field->speed = Math_GetLengthOfPair(field->ballVx, field->ballVz);
    field->hitSpeed = Math_GetLengthOfPair(field->hitVx, field->hitVz);
}

/* Makes the ball fall faster or slower, for ballparks where it carries more or less. */
void Ball_SetGravityScale(f32 scale) {
    f32 slow;
    gHitFlightRates = 0.0046f * scale;
    lbl_1_data_126404 = 0.00465f * scale;
    lbl_1_data_126408 = 0.0048f * scale;
    lbl_1_data_12640C = 0.0042f * scale;
    slow = 0.994f;
    slow = 0.997f;
}

/* Sets how fast and how high the ball comes off the ground in this ballpark. */
void Ball_SetBounceScale(f32 a, f32 b) {
    gBounceSpeedScale = a;
    gBounceHeightScale = b;
}

/* Speed and direction of the ball, and how far it is from every base. */
void Ball_CalcSpeedAndDistances(void) {
    field->speed = Math_GetLengthOfPair(field->ballVx, field->ballVz);
    if (field->speed < 0.005f) {
        field->speed = 0.0f;
        if (field->throwTarget >= 0 && !field->held) {
            field->throwTarget = -1;
        }
    }
    field->ballWay = Math_GetVectorDir(field->ballVx, field->ballVz);
    field->toBase[0] = Math_GetDistance(field->ballX, field->ballZ, 0.0f, 0.0f);
    field->toBase[1] = Math_GetDistance(field->ballX, field->ballZ, 19.4f, -19.4f);
    field->toBase[2] = Math_GetDistance(field->ballX, field->ballZ, 0.0f, -38.8f);
    field->toBase[3] = Math_GetDistance(field->ballX, field->ballZ, -19.4f, -19.4f);
    field->toBase[4] = field->toBase[0];
    if (field->groundTouches == 0) {
        field->spinStep = -(6.0f * field->speed);
    } else {
        field->spinStep = 6.0f * field->speed;
    }
}

/* The ball leaves the bat. */
void Ball_LaunchFromBat(u8 bend) {
    s8 bonus;
    u8 kind;
    s16 lift;
    field->hitVx = 0.7181699f * (HIT(0x37634) / 10.26739f);
    field->hitVz = 0.7181699f * (HIT(0x3763C) / 10.26739f);
    field->hitVy = 0.7181699f * (HIT(0x37638) / 10.26739f);
    if (match->play != 0 && match->play != 4 && field->hitVz < 0.0f) {
        field->hitVz *= -1.0f;
        field->hitVz *= 0.25f;
        field->hitVy *= 0.25f;
    }
    lift = STICK(0x3767E);
    if (lift <= 10) {
        field->spin = 30;
    } else if (lift <= 15) {
        field->spin = 20;
    } else if (lift <= 20) {
        field->spin = 10;
    } else if (lift <= 30) {
        field->spin = 5;
    } else {
        field->spin = 0;
    }
    kind = gAtBat[0x376B0];
    if (kind & 1) {
        field->spin += 5;
    } else if (kind & 2) {
        field->spin += 10;
    } else if (kind & 4) {
        field->spin -= 10;
    } else if (kind & 8) {
        field->spin -= 5;
    } else {
        field->spin += 5;
    }
    if (*(u8 **)((u8 *)match + 0x19F40) && Traits_HasPowerHitter(*(u8 **)((u8 *)match + 0x19F40) + 0x7C)) {
        field->spin = field->spin * 12 / 10;
    }
    if (field->spin < 0) {
        field->spin = 0;
    } else if (field->spin > 90) {
        field->spin = 90;
    }
    field->launchSpin = field->spin;
    field->ballX = 0.7181699f * (HIT(0x3762C) / 10.26739f);
    field->ballZ = -0.3f;
    field->ballY = 0.7181699f * (HIT(0x37630) / 10.26739f);
    field->ballVx = field->hitVx;
    field->ballVz = field->hitVz;
    field->ballVy = field->hitVy;
    if (bend == 1) {
        Ball_EscapeFromCatcher();
    }
    field->bounces = 0;
    field->fairMark = 0;
    field->foul = 0;
    field->outOfField = 0;
    field->hitFence = 0;
    field->overFence = 0;
    field->groundRuleDouble = 0;
    field->unk1FF = 0;
    gLowHitPushX = 0.0f;
    gLowHitPushZ = 0.0f;
    if (STICK(0x3767E) <= 10) {
        field->groundTouches = 1;
        s16 up = STICK(0x3767E);
        if (up >= -90 && STICK(0x37680) >= -50 && STICK(0x37680) <= 50) {
            f32 drag = (10.0f - (f32)up) / 1000.0f;
            Math_GetDirVector((u16)STICK(0x37680), &gLowHitPushX, &gLowHitPushZ);
            gLowHitPushX *= drag;
            gLowHitPushZ *= -drag;
        }
    } else {
        field->groundTouches = 0;
    }
    field->visible = 1;
    field->mode = 1;
    field->step = 0;
}

static inline f64 mag64(f64 v) { return __fabs(v); }
static inline f32 mag(f32 v) { return (f32)mag64((f64)v); }

/* The ball gets away from the catcher at random, after a wild_26DD0 pitch or a passed ball. */
void Ball_EscapeFromCatcher(void) {
    s32 nine = Rand_Range(9);
    s32 two = Rand_Range(2);
    s32 three = Rand_Range(3);
    f32 vx;
    f32 vz;
    f32 ahead;
    f32 side;
    if (two >= 2) {
        vz = 0.1f * field->ballVz * (f32)(nine + 1);
        vx = 0.7f * field->ballVx * (f32)(nine + 1);
    } else if (nine <= 5) {
        field->ballVy = 0.1f * field->ballVy * (f32)three;
        vz = 0.01f;
        vx = 1.2f * field->ballVx * (f32)(nine + 1);
    } else {
        vz = 0.1f * field->ballVz * (f32)nine;
        vx = 1.8f * field->ballVx * (f32)(nine + 1);
    }
    ahead = mag(vz);
    side = mag(vx);
    if (side > ahead) {
        vz = side;
        if (vx < 0.0f) {
            vx = -ahead;
        } else {
            vx = ahead;
        }
    }
    if (vx > 0.2f) {
        vx = 0.2f;
    } else if (vx < -0.2f) {
        vx = -0.2f;
    }
    if (vz > 0.25f) {
        vz = 0.25f;
    } else if (vz < -0.25f) {
        vz = -0.25f;
    }
    field->ballVx = vx;
    field->ballVz = vz;
    field->ballZ = 2.4375f;
}

typedef void (*Step)(void);
struct Steps { Step at[7]; };
extern "C" Steps gBallModeFuncs = {{Ball_UpdateRelease, Ball_UpdateFlight, Ball_UpdateRoll, Ball_UpdatePickup, Ball_UpdateHeld, fn_1_34A9C8, Ball_UpdateInGlove}};

/* The ball, every frame: the step depends on whether it waits, flies, rolls or is held. */
void Ball_Update(void) {
    Steps steps;
    Ball_CalcSpeedAndDistances();
    field->lastX = field->ballX;
    field->lastZ = field->ballZ;
    field->lastY = field->ballY;
    steps = gBallModeFuncs;
    steps.at[field->mode]();
    Ball_PredictNextFrames();
    if (CommentaryTask_Get()) {
        CommentaryTask_UpdateBall(CommentaryTask_Get());
    }
}

/* First frame of a throw: the ball starts to fly. */
void Ball_UpdateRelease(void) {
    field->mode++;
    field->step = 0;
    Ball_UpdateFlight();
}

static inline void outOfPlay(void) {
    if (field->ballZ >= -1.7f || -1.7f - field->ballZ < Math_GetAbsolute(field->ballX)) {
        Umpire_ShowCallText(7);
        Sound_PlayEffect(Engine_GetSound(), 0x203F);
        if (field->ballX > 0.0f) {
            field->firstUmpireSign = 4;
        } else {
            field->thirdUmpireSign = 4;
        }
        if (CommentaryTask_Get()) {
            CommentaryTask_CallFairBall(CommentaryTask_Get());
        }
    }
    if (field->infieldFly) {
        Runner_SetBatterOut();
        field->infieldFly = 0;
    }
}
static inline void firstBounce(void) {
    if (field->firstTouch == 0) {
        Ball_JudgeFairOrFoul();
    } else if (field->bounces == 0) {
        if (field->foul) {
            Ball_CallFoul();
        } else {
            outOfPlay();
        }
    }
}
/* The curve of the ball and the wind, until it touches the ground. */
static inline void blow(void) {
    if (field->bounces == 0) {
        field->ballVx += field->curveX;
        field->ballVz += field->curveZ;
        field->ballVx += field->windX;
        field->ballVz += field->windZ;
    }
}
static inline void fall(void) {
    if (field->thrown) {
        field->ballVy -= 0.0027222f;
    } else if (field->groundTouches) {
        field->ballVy -= lbl_1_data_126404;
    } else if (field->ballVy > 0.0f) {
        field->ballVy -= lbl_1_data_126408;
    } else {
        field->ballVy -= lbl_1_data_12640C;
    }
}
/* A ball that hardly bounces starts to roll. */
static inline void settle(void) {
    if (field->ballVy < 0.015f) {
        field->spin = 0;
        field->ballVy = 0.0f;
        field->ballY = 0.08f;
        field->bounces = 2;
        field->mode = 2;
        field->step = 0;
    }
}
static inline void groundHeight(void) {
    field->ballY = 0.08f;
    if (field->speed > 0.15f && (field->time & 6) == 0) {
        field->ballY = 0.13f;
    }
}

/* The ball in the air: gravity, wind, and the bounce on the ground. */
void Ball_UpdateFlight(void) {
    if (field->thrown) {
        field->unk2FB8++;
        field->unk2FBA++;
        if (field->step == 0) {
            if (field->throwTarget > 0 && (u8)Ball_HasReachedBase(field->throwTarget)) {
                field->step = 1;
            }
        } else {
            Ball_HandleOverthrow();
        }
    }
    Ball_ApplyAirDrag();
    blow();
    fall();
    if (field->ballY <= 0.08f) {
        if (field->bounces == 0 && field->firstTouch == 0 && field->unkF3 && !(gAtBat[0x3767A] & 2) && CommentaryTask_Get()) {
            CommentaryTask_CallMissedBall(CommentaryTask_Get());
            CommentaryTask_SetBigMoment(CommentaryTask_Get());
        }
        firstBounce();
        if (field->overFence >= 0 && field->outOfField && !field->foul && gStadium) {
            Ballpark_SetCrowdMood(gStadium, 2);
        }
        if (CommentaryTask_Get()) {
            CommentaryTask_CallBounce(CommentaryTask_Get());
        }
        Ball_NoteUntouchedFly();
        Ball_TouchGround();
        if (field->inningOver == 0 && (field->overFence == 0 || field->bounces == 1)) {
            if (match->rain > 1) {
                Sound_PlayEffect(Engine_GetSound(), 0x2019);
            } else {
                Sound_PlayEffect(Engine_GetSound(), 0x2018);
            }
            Play_RaiseDust(field->ballX, field->ballZ);
        }
        settle();
    }
    if (field->thrown && field->unk2FB8 < 6 && field->held) {
        field->ballX += field->ballVx;
        field->ballZ += field->ballVz;
        field->ballY += field->ballVy;
    } else if (field->outOfField) {
        Ball_MoveInStands(0x45004);
    } else {
        Ball_MoveInField();
    }
    if (CommentaryTask_Get()) {
        CommentaryTask_UpdateFlyingBall(CommentaryTask_Get());
    }
}

/* The ball rolling on the ground. */
void Ball_UpdateRoll(void) {
    if (field->thrown) {
        field->unk2FB8++;
        field->unk2FBA++;
    }
    groundHeight();
    Ball_ApplyRollFriction();
    if (field->outOfField) {
        Ball_MoveInStands(0x41000);
    } else {
        Ball_MoveInField();
    }
    firstBounce();
    if (CommentaryTask_Get()) {
        CommentaryTask_UpdateRollingBall(CommentaryTask_Get());
    }
}

static inline void keepBall(void) {
    field->keptX = field->ballX;
    field->keptZ = field->ballZ;
    field->keptY = field->ballY;
    field->keptVx = field->ballVx;
    field->keptVz = field->ballVz;
    field->keptVy = field->ballVy;
    field->ballVx = 0.0f;
    field->ballVz = 0.0f;
    field->ballVy = 0.0f;
    Ball_Hide();
    Hud_StartFielderName();
}

/* Waits a moment and then leaves the ball in the fielder's hand. */
void Ball_UpdatePickup(void) {
    if (field->delay) {
        field->delay--;
    } else {
        keepBall();
        field->mode = 4;
        field->step = 0;
    }
}

/* The ball goes with the fielder who holds it. */
void Ball_UpdateHeld(void) {
    field->ballX = field->thrower->x;
    field->ballZ = field->thrower->z;
    field->ballY = 1.7f;
    field->ballVx = field->thrower->vx;
    field->ballVz = field->thrower->vz;
    field->ballX += field->ballVx;
    field->ballZ += field->ballVz;
    field->ballY += field->ballVy;
}

void fn_1_34A9C8(void) {}

/* The ball stays still in the glove while the catch is being decided. */
void Ball_UpdateInGlove(void) {}

static inline s32 runnerTo(u8 base) {
    s32 i;
    for (i = 0; i < 4; i++) {
        if (field->runner[i].unk30 && base == field->runner[i].next) {
            return i;
        }
    }
    return -1;
}

/* A throw that went past the base: the runners may go on. */
void Ball_HandleOverthrow(void) {
    if (field->throwTarget > 0) {
        if ((u8)Ball_HasReachedBase(field->throwTarget)) {
            return;
        }
        if (field->chargedError == 4) {
            field->chargedError = 0;
        }
        if (field->inningOver == 0 && field->foul == 0 && Bases_GetRunnerFlags() < 0) {
            field->unk1C3 = 1;
            if (CommentaryTask_Get()) {
                CommentaryTask_CallOverthrow(CommentaryTask_Get(), field->throwTarget);
            }
            if (field->chargedError == 0) {
                s32 i = runnerTo(field->throwTarget);
                if (i >= 0) {
                    field->chargedError = 1;
                    field->chargedBy = field->lastHolder - 1;
                    field->chargedNumber = field->lastHolder;
                    field->chargedRunner = i;
                } else {
                    if (field->runner[0].flags < 0) {
                        Play_SettleHitBases();
                        field->unk56 = field->runner[0].from >> 1;
                    }
                    field->chargedError = -1;
                    field->chargedNumber = field->lastHolder;
                    field->chargedRunner = 0;
                    Play_RecordError(field->lastHolder);
                }
            } else {
                Play_RecordError(field->lastHolder);
            }
        }
        field->aside = 0;
    }
    field->throwTarget = -1;
    field->step = 0;
}

/* The ball slips away from a fielder at random. */
void Ball_KnockFromGlove(void) {
    field->unk2FB8 = 0;
    field->unk2FBA = 0;
    field->groundTouches = 0;
    field->unk2FB7 = 0;
    if (Rand_Get() & 1) {
        field->ballVx = 0.02f;
        field->ballVz = -0.015f;
    } else {
        field->ballVx = -0.02f;
        field->ballVz = 0.015f;
    }
    field->ballVy = 0.05f;
    field->holder = 0;
    field->mode = 0;
    field->step = 0;
    Ball_Show();
}

static inline void slower(f32 rate) {
    field->ballVx *= rate;
    field->ballVz *= rate;
    field->mode = 1;
    field->step = 0;
}

/* The ball bounces off a glove: low, high, or off the body. */
void Ball_DropOffGlove(void) {
    if (Rand_Get() & 3) {
        field->ballVz = 0.02f;
    } else {
        if (field->ballVx > 0.0f) {
            field->ballVx += 0.04f;
        } else {
            field->ballVx -= 0.04f;
        }
        field->ballVz = -field->ballVz / 8.0f;
    }
    if (field->firstTouch == 5 || field->firstTouch == 3) {
        field->ballVx *= 0.25f;
        if (!(Rand_Get() & 3)) {
            field->ballVx *= -1.0f;
        }
    }
    slower(0.95f);
}

/* A misplayed ball hits the glove and jumps up, going on slower. */
void Ball_DeflectUpward(void) {
    switch (Rand_Get() & 7) {
    case 0:
        if (field->ballVx > 0.0f) {
            field->ballVx += 0.05f;
        } else {
            field->ballVx -= 0.05f;
        }
        field->ballVz /= 3.0f;
        break;
    case 1:
        if (field->ballX > 0.0f) {
            field->ballVx = -field->ballVz / 10.0f;
        } else {
            field->ballVx = field->ballVz / 10.0f;
        }
        field->ballVz /= 3.0f;
        break;
    case 2:
        if (field->ballX > 0.0f) {
            field->ballVx = -field->ballVz / 9.0f;
        } else {
            field->ballVx = field->ballVz / 9.0f;
        }
        field->ballVz *= 0.25f;
        break;
    default:
        if (field->ballVx > 0.0f) {
            field->ballVx += 0.015f;
        } else {
            field->ballVx -= 0.015f;
        }
        field->ballVz /= 2.5f;
        break;
    }
    field->ballVy = 0.1f;
    if (field->firstTouch == 5 || field->firstTouch == 3) {
        field->ballVy = 0.2f;
        field->ballVx *= 0.25f;
        if (!(Rand_Get() & 3)) {
            field->ballVx *= -1.0f;
        }
    }
    slower(0.95f);
}

/* A misplayed ball hits the glove and goes down, going on slower. */
void Ball_DeflectDownward(void) {
    u32 roll;
    field->ballVy = -0.03f;
    roll = Rand_Get() & 7;
    if (roll == 0) {
        if (field->ballX > 0.0f) {
            field->ballVx = -field->ballVz / 9.0f;
        } else {
            field->ballVx = field->ballVz / 9.0f;
        }
        field->ballVz /= 5.0f;
    } else if (roll == 1) {
        if (field->ballX > 0.0f) {
            field->ballVx = -field->ballVz / 8.0f;
        } else {
            field->ballVx = field->ballVz / 8.0f;
        }
        field->ballVz /= 6.0f;
        field->ballVy = 0.03f;
    } else if (roll < 5) {
        if (field->ballVx > 0.0f) {
            field->ballVx += 0.01f;
        } else {
            field->ballVx -= 0.01f;
        }
        field->ballVz /= 5.0f;
    } else {
        field->ballVz *= 0.25f;
    }
    if (field->firstTouch == 5 || field->firstTouch == 3) {
        field->ballVx *= 0.125f;
        if (!(Rand_Get() & 3)) {
            field->ballVx *= -1.0f;
        }
    }
    slower(0.95f);
}
}
extern "C" {
/* The ball pops out of the glove of a fielder who dived or leaped, carrying some of his speed. */
void Ball_DropDivingCatch(f32 x, f32 z) {
    switch (Rand_Get() & 3) {
    case 0:
        field->ballVx *= 0.5f;
        field->ballVz *= 0.5f;
        field->ballVx += x / 2.0f;
        field->ballVz += z / 2.0f;
        break;
    case 1:
        field->ballVx /= 3.0f;
        field->ballVz /= 3.0f;
        field->ballVx += x / 2.0f;
        field->ballVz += z / 2.0f;
        break;
    case 2:
        field->ballVx = x;
        field->ballVz = z;
        break;
    case 3:
        field->ballVx *= 0.5f;
        field->ballVz *= 0.25f;
        field->ballVx += x / 2.0f;
        field->ballVz += z / 2.0f;
        break;
    }
    field->ballVy *= 0.5f;
}

/* A fielder fumbles the ball: where it goes is random. */
void Ball_DropJumpCatch(void) {
    s32 back = 1;
    if (field->speed > 0.8f) {
        back = 0;
    }
    if (Rand_Get() & 3) {
        field->ballVy *= 0.5f;
    } else {
        field->ballVy = 0.1f;
    }
    switch (Rand_Get() & 7) {
    case 0:
    case 6:
    case 7:
        field->ballVx /= 3.0f;
        if (field->time & 1) {
            field->ballVx = -field->ballVx;
        }
        field->ballVz /= 6.0f;
        if ((field->time & 3) && back) {
            field->ballVz = -field->ballVz;
        }
        break;
    case 1:
        field->ballVx = field->ballVz / 5.0f;
        if (field->time & 1) {
            field->ballVx = -field->ballVx;
        }
        field->ballVz /= 9.0f;
        if ((field->time & 3) && back) {
            field->ballVz = -field->ballVz;
        }
        break;
    case 2:
        field->ballVx = field->ballVz / 5.0f;
        if (field->time & 1) {
            field->ballVx = -field->ballVx;
        }
        field->ballVz /= 8.0f;
        if ((field->time & 1) && back) {
            field->ballVz = -field->ballVz;
        }
        break;
    case 3:
    case 4:
    case 5:
        field->ballVx *= 0.5f;
        if (field->time & 1) {
            field->ballVx = -field->ballVx;
        }
        field->ballVz /= 7.0f;
        if ((field->time & 1) && back) {
            field->ballVz = -field->ballVz;
        }
        break;
    }
    field->mode = 1;
    field->step = 0;
}

static inline void letGo(void) {
    Ball_Show();
    field->held = 0;
}

/* The grounder a fielder had for an instant falls out of his glove. */
void Ball_DropBobbledGrounder(void) {
    Ball_DropOffGlove();
    letGo();
}

/* The fly ball a fielder had for an instant falls straight down from his glove. */
void Ball_DropBobbledFly(void) {
    field->ballY = 1.1f;
    field->ballVy = field->ballVz = field->ballVx = 0.0f;
    field->mode = 1;
    field->step = 0;
    letGo();
}

/* The man at the base does not hold a throw and the ball falls near him. */
void Ball_DropMissedThrow(void) {
    field->ballVx *= 0.3f;
    field->ballVz *= 0.3f;
    field->ballVy *= 0.3f;
    slower(0.95f);
    letGo();
}

/* A misplayed grounder stops dead on the ground at the fielder's feet. */
void Ball_StopAtFeet(void) {
    field->ballVx = 0.0f;
    field->ballVz = 0.0f;
    field->spin = 0;
    field->ballVy = 0.0f;
    field->ballY = 0.08f;
    field->bounces = 2;
    field->mode = 2;
    field->step = 0;
}

/* The ball bounces back off the fielder who fails to catch it at the wall. */
void Ball_DropWallCatch(void) {
    field->ballVx /= -4.0f;
    field->ballVz /= -4.0f;
    field->ballVx *= 0.95f;
    field->ballVz *= 0.95f;
    letGo();
}

/* The ball falls from the glove while the fielder runs. */
void Ball_DropOnTheRun(void) {
    field->ballVx = 1.2f * man->vx;
    field->ballVz = 1.2f * man->vz;
    field->ballVy = 0.0f;
    if (field->unk23) {
        field->ballY = 1.0f;
    }
    slower(0.95f);
    letGo();
}

/* A fly ball touches the glove of a running fielder and goes off to a side. */
void Ball_DeflectFlySideways(void) {
    f32 vx;
    field->ballVx /= 5.0f;
    field->ballVz /= 5.0f;
    vx = field->ballVx;
    field->ballVx = field->ballVz;
    field->ballVz = vx;
    if (Rand_Get() & 1) {
        field->ballVx *= -1.0f;
    } else {
        field->ballVz *= -1.0f;
    }
    field->ballVy = 0.0f;
    slower(0.95f);
    letGo();
}

/* Stops the ball in the glove for a catch that is going to be dropped. */
void Ball_StopInGlove(void) {
    field->mode = 6;
    field->step = 0;
    keepBall();
}

/* The current fielder has the ball. */
void Ball_GiveToFielder(void) {
    if (!field->firstHolder) {
        field->firstHolder = man->number;
    }
    field->thrower = field->near = &field->fielder[field->now];
    field->lastHolder = field->holder = field->chosen = man->number;
    keepBall();
    field->mode = 4;
    field->step = 0;
    field->bounces++;
}

/* The runner who goes to a base, or -1. */
s32 Bases_FindRunnerGoingTo(u8 base) { return runnerTo(base); }

static inline void blame(void) { Fielder_ShowTroubleMark(field->thrower->number - 1); }
static inline void setError(u8 base, u8 kind) {
    if (field->chargedError == 0) {
        s32 i = runnerTo(base);
        if (i >= 0) {
            field->errorKind = kind;
            field->errorBy = field->thrower->number - 1;
            field->errorNumber = field->thrower->number;
        }
    }
}

/* How far a throw goes wrong, by the distance and the player's error rate. */
f32 Ball_PickThrowMiss(u8 base) {
    u16 chance;
    Rand_Get();
    if (!match->errors || !base) {
        return 0.0f;
    }
    if (field->thrower->unk9A && Rand_Range(9) == 0) {
        return 0.0f;
    }
    if (Traits_GetThrowing(field->thrower->action) > 0 && Rand_Range(9) <= 2) {
        return 0.0f;
    }
    chance = field->thrower->clumsy;
    if (field->thrower->y && field->thrower->base > 0) {
        chance *= 2;
    }
    if (Traits_GetThrowing(field->thrower->action) < 0) {
        chance *= 1.5f;
    }
    if (field->throwDistance < 13.0f) {
        return 0.0f;
    }
    if (match->play != 1) {
        if (Defense_IsOutfielder(field->now)) {
            if (field->throwDistance > 60.0f) {
                chance *= 2.0f;
            } else if (field->throwDistance > 42.0f) {
                chance *= 1.5f;
            } else if (field->throwDistance > 25.0f) {
                chance *= 1.1f;
            }
        } else {
            if (field->throwDistance > 60.0f) {
                chance *= 1.5f;
            } else if (field->throwDistance > 42.0f) {
                chance *= 1.3f;
            } else if (field->throwDistance > 25.0f) {
                chance *= 1.1f;
            }
        }
    }
    if (field->throwCount == 1 && field->throwTarget == 2 && field->throwDistance < 30.0f && (field->runner[1].from == 3 || field->runner[1].from == 4) &&
        (field->thrower->number == 4 || field->thrower->number == 6)) {
        return 0.0f;
    }
    if (match->play == 1 && field->time < 115 && field->thrower->number == 2) {
        if ((s32)(Rand_Get() & 0x3FF) < chance) {
            blame();
            return 1.0f;
        }
        return 0.0f;
    }
    if (field->thrower->number < 7) {
        if ((s32)(Rand_Get() & 0x1FFF) < chance) {
            blame();
            setError(base, 1);
            return 1.0f;
        }
    } else {
        if (field->throwDistance > 90.0f) {
            if (Rand_Range(4) < 4) {
                return wild_26DD0[Rand_Get() & 7];
            }
            return 0.0f;
        }
        if (field->throwDistance > 70.0f) {
            if (chance > 51) {
                chance = 51;
            }
            if ((s32)(Rand_Get() & 0x7FF) < chance * 30) {
                return wild_26DD0[Rand_Get() & 7];
            }
            return 0.0f;
        }
        if (field->throwDistance > 50.0f) {
            if (chance > 91) {
                chance = 91;
            }
            if ((s32)(Rand_Get() & 0xFFF) < chance * 30) {
                return wild_26DD0[Rand_Get() & 7] / 2 + 1;
            }
            return 0.0f;
        }
        if (chance > 91) {
            chance = 91;
        }
        if ((s32)(Rand_Get() & 0xFFF) < chance * 15) {
            return 1.0f;
        }
        return 0.0f;
    }
    return 0.0f;
}

/* A throw made before the fielder is set goes off target: the sooner, the worse. */
f32 Ball_CalcRushedThrowMiss(u8 base) {
    f32 rate;
    f32 late;
    if (!match->errors) {
        return 0.0f;
    }
    rate = 0.0f;
    late = rate;
    s32 turn = man->unkA0;
    if (man->throwWaitTotal) {
        s32 left = turn - throwFrames[field->throwKind];
        s32 need = rushFrames[man->fielding];
        s32 frames;
        if (Traits_HasGoldGlover(man->action)) {
            need += 2;
        }
        if (left < need) {
            need = left;
        }
        frames = turn + throwFrames[field->throwKind] - need;
        if (frames > man->throwWaitTotal) {
            rate = (f32)turn / (f32)man->throwWaitTotal;
            late = man->throwWaitTotal;
            if (late > 100.0f) {
                late = 100.0f;
            }
            late /= 100.0f;
        } else {
            rate = 0.0f;
        }
    }
    if (match->unk6C5) {
        late = 0.2f * rate * late;
    } else {
        late = 0.35f * rate * late;
    }
    if (Traits_GetThrowing(man->action) > 0) {
        late *= 0.9f;
    } else if (Traits_GetThrowing(man->action) < 0) {
        late *= 1.1f;
    }
    if (late >= 0.25f) {
        blame();
        setError(base, 1);
    }
    if (late < 0.2f) {
        late = 0.0f;
    }
    return late;
}

/* Is the throw wild_26DD0? Then the ball goes beside the base. */
u8 Ball_TryWildThrow(u8 base) {
    u16 chance;
    if (!match->errors || !base || field->aside) {
        return 0;
    }
    if (Traits_GetThrowing(field->thrower->action) > 0 && (Rand_Get() & 3)) {
        return 0;
    }
    chance = field->thrower->clumsy;
    if (field->thrower->y && field->thrower->base > 0) {
        chance *= 2;
    }
    if (Traits_GetThrowing(field->thrower->action) < 0) {
        chance *= 1.25f;
    }
    if (match->play == 1 && field->time < 140 && field->thrower->number == 2 && field->throwKind == 3) {
        if ((s32)(Rand_Get() & 0x3FF) < chance) {
            field->aside = Rand_Range(1) + 2;
            field->asideX = gBasePositions[base][0];
            field->asideZ = gBasePositions[base][1];
            field->unk285 = 1;
            blame();
            return (Rand_Get() & 1) + 1;
        }
        return 0;
    }
    if (field->thrower->number < 7) {
        f32 far = Math_GetDistanceSquared(field->thrower->x, field->thrower->z, gBasePositions[base][0], gBasePositions[base][1]);
        if (far < 324.0f) {
            return 0;
        }
        if (far < 729.0f) {
            if ((s32)(Rand_Get() & 0x3FFF) >= chance) {
                return 0;
            }
        } else if ((s32)(Rand_Get() & 0x1FFF) >= chance) {
            return 0;
        }
        if (Rand_Range(10) < 6) {
            field->aside = 3;
        } else {
            field->aside = 2;
        }
        field->asideX = gBasePositions[base][0];
        field->asideZ = gBasePositions[base][1];
        blame();
        setError(base, 2);
        return 1;
    }
    return 0;
}
}
extern "C" {
/* How much of its speed each kind of throw keeps. */
f32 Ball_GetThrowSpeedRate(void) {
    switch (field->throwKind) {
    case 11:
        return 0.88f;
    case 12:
        return 0.88f;
    case 13:
        return 1.01f;
    case 16:
    case 17:
        return 0.3f;
    case 9:
        return 0.4f;
    case 36:
        if (man->unk112 == 0 && man->unk137 == 3) {
            return 0.85f;
        }
        if (man->unk112 == 0 && man->unk137 == 1) {
            return 1.01f;
        }
        if (man->unk137 == 2) {
            return 0.45f;
        }
        return 1.0f;
    case 1:
        return 0.65f;
    case 19:
        if (Traits_HasLaserBeam(man->action)) {
            switch (Rand_Range(2)) {
            case 0:
                return 1.08f;
            case 1:
                return 1.07f;
            default:
                return 1.06f;
            }
        }
        return 1.02f;
    case 26:
        return 0.87f;
    case 27:
        return 0.89f;
    case 18:
        return 0.95f;
    case 10:
    case 22:
        return 1.01f;
    case 4:
        return 1.01f;
    case 5:
        return 1.02f;
    case 15:
        return 1.01f;
    case 24:
        return 1.02f;
    case 20:
        return 0.9f;
    default:
        return 1.0f;
    }
}

static inline s32 arrival(u8 i, s8 base) {
    f32 far = Math_GetDistance(field->fielder[i].x, field->fielder[i].z, gBasePositions[base][0], gBasePositions[base][1]);
    f32 pace = Math_GetLengthOfPair(field->fielder[i].vx, field->fielder[i].vz);
    f32 least = 0.8f * gLegSpeeds[field->fielder[i].legs];
    if (pace < least && 0.0f != least) {
        pace = least;
    }
    if (0.0f == pace) {
        return 0;
    }
    return (s32)(far / pace);
}

/* Frames until somebody covers the base the ball goes to. */
s32 Ball_CalcBaseCoverWait(void) {
    s32 best;
    s32 i;
    if ((u8)(field->throwTarget - 1) > 3) {
        return 0;
    }
    for (i = 0; i < 9; i++) {
        if (i != field->now && field->throwTarget == field->fielder[i].base) {
            return 0;
        }
    }
    best = 0xFFFF;
    for (s32 i = 0; i < 9; i++) {
        if (i != field->now) {
            if (Math_GetDistanceSquared(field->fielder[i].x, field->fielder[i].z, gBasePositions[field->throwTarget][0], gBasePositions[field->throwTarget][1]) < 4.0f && best > 8) {
                best = 8;
            }
            if (field->throwTarget == field->fielder[i].job) {
                s32 time = arrival(i, field->throwTarget);
                if (time < best) {
                    best = time;
                }
            }
        }
    }
    if (best == 0xFFFF) {
        best = 0;
    }
    return best;
}

/* The speed a throw loses because of an awkward way of throwing. */
f32 Ball_GetThrowSpeedLoss(void) {
    switch (field->throwKind) {
    case 35:
        return 0.96f;
    case 11:
        return 0.95f;
    case 12:
        return 0.95f;
    case 1:
        return 0.9f;
    case 36:
        if (man->unk137 == 2) {
            return 1.0f;
        }
        return 0.95f;
    case 8:
        return 0.8f;
    case 32:
        return 0.9f;
    case 14:
        return 0.995f;
    default:
        return 1.0f;
    }
}

static inline s32 framesFor(f32 speed) {
    f32 *goal = &field->throwDistance;
    s32 i = 0;
    f32 far = 0.0f;
    do {
        speed *= gThrowAirDrag;
        i++;
        far += speed;
        if (far > *goal) {
            break;
        }
    } while (i <= 3600);
    return i;
}
static inline f32 stanceRate(void) {
    switch (man->throwSide) {
    case 4:
        return 0.98f;
    case 3:
    case 5:
        return 0.99f;
    case 2:
    case 6:
        return 0.985f;
    default:
        return 1.0f;
    }
}


/* Throws the ball to a base: speed by the arm, the kind of throw and the stance, height to get there, and errors. */
void Ball_ThrowToBase(u8 base) {
    static f32 most = 0.16f;
    f32 speed;
    f32 height = 1.0f;
    f32 lift = 0.0f;
    f32 kmh;
    f32 miss;
    s32 frames;
    s32 real;
    s32 wait;
    field->unk2FB8 = 0;
    field->unk2FBA = 0;
    field->groundTouches = 0;
    field->unk2FB7 = 0;
    switch (field->throwKind) {
    case 2:
    case 3:
    case 5:
    case 10:
    case 14:
    case 15:
    case 21:
    case 22:
    case 23:
    case 29:
    case 30:
        if (field->now == 1) {
            kmh = throwSpeedCatcher[field->thrower->arm];
        } else {
            kmh = throwSpeedLong[field->thrower->arm];
        }
        break;
    default:
        kmh = throwSpeed[field->thrower->arm];
        break;
    }
    if (man->number < 7 && match->play != 2 && match->play != 1 && field->throwsCaught <= 2 && (man->number != 2 || field->throwsCaught != 1)) {
        kmh -= 7.0f;
    }
    speed = 1000.0f * kmh / 60.0f / 60.0f / 60.0f;
    speed *= Ball_GetThrowSpeedRate();
    frames = framesFor(speed);
    speed *= Ball_GetThrowSpeedLoss();
    speed *= stanceRate();
    if (man->unk11C) {
        if (man->unk11D == 2) {
            if (field->throwKind == 15) {
                speed *= 0.95f;
            } else {
                speed *= 0.75f;
            }
        } else {
            speed *= 0.9f;
        }
    }
    field->throwSpeed = speed;
    real = framesFor(speed);
    wait = Ball_CalcBaseCoverWait() - real;
    if (wait > 0 && real > 0) {
        if (wait > 60) {
            wait = 60;
        }
        speed *= (f32)real / ((f32)real + (f32)wait);
        lift = 0.3f * (0.0027222f * (f32)wait);
    }
    Play_MoveBallToHand();
    miss = Ball_CalcRushedThrowMiss(base);
    f32 slip = Ball_PickThrowMiss(base);
    slip += miss;
    Ball_AimAtBase(base, field->thrower->arm, slip, speed);
    field->ballVy = lift + (0.0027222f * (f32)(frames + 1) / 2.0f + (height - field->ballY) / (f32)frames);
    if (field->ballVy > most) {
        field->ballVy = most;
    }
    if (Ball_TryWildThrow(base)) {
        if (field->aside == 2) {
            field->ballVy *= 1.5f;
        } else {
            field->ballVy *= 0.4f;
        }
    }
    field->holder = 0;
    field->spin = field->thrower->arm / 2 + 5;
    if (field->throwKind == 19 && Traits_HasLaserBeam(man->action) && base == 4 && field->throwDistance > 70.0f) {
        field->ballVx *= 1.04f;
        field->ballVz *= 1.04f;
        field->spin += 80;
    }
    field->mode = 0;
    field->step = 0;
    Ball_Show();
}

/* The right fielder who catches the last out throws the ball to the fans. */
void Ball_ThrowIntoStands(u8 base) {
    field->unk2FB8 = 0;
    field->unk2FBA = 0;
    field->groundTouches = 0;
    field->unk2FB7 = 0;
    Play_MoveBallToHand();
    Ball_AimAtPoint(field->thrower->arm, 0.4f, 71.0f, -91.0f);
    field->ballVy = 0.3f;
    field->holder = 0;
    Ball_LeaveHand();
    field->mode = 0;
    field->step = 0;
    Ball_Show();
}

/* After the third out the first baseman tosses the ball away softly. */
void Ball_TossAfterLastOut(u8 base) {
    field->unk2FB8 = 0;
    field->unk2FBA = 0;
    field->groundTouches = 0;
    field->unk2FB7 = 0;
    Play_MoveBallToHand();
    Ball_AimAtPoint(field->thrower->arm, 0.15f, 22.0f, -13.0f);
    field->ballVy = 0.085f;
    field->holder = 0;
    Ball_LeaveHand();
    field->mode = 0;
    field->step = 0;
    Ball_Show();
}

static inline void advance(f32 rate) {
    field->ballX += rate * field->ballVx;
    field->ballZ += rate * field->ballVz;
    field->ballY += 0.05f + field->ballVy;
}

/* The ball leaves the hand a little ahead of the player. */
void Ball_LeaveHand(void) {
    u8 kind = field->throwKind;
    if (kind == 25 || kind == 19) {
        field->ballX = field->ballX + 1.4 * field->ballVx;
        field->ballZ = field->ballZ + 1.4 * field->ballVz;
        if (field->throwKind == 25) {
            field->ballY += 0.2f + field->ballVy;
        } else {
            field->ballY += 0.1f + field->ballVy;
        }
    } else if ((u8)(kind + 253) <= 1) {
        field->ballX += field->ballVx;
        field->ballZ += field->ballVz;
        field->ballY += 0.05f + field->ballVy;
    } else if (kind == 36 && (man->unk112 == -67 || man->unk112 == -90 || man->unk112 == -270) && man->unk137 == 1) {
        advance(1.4f);
    } else if (kind == 5) {
        advance(0.5f);
    } else {
        advance(1.25f);
    }
}

static inline f32 share(f32 v, f32 range) {
    if (0.0f != range && 0.0f != 0.6f * range) {
        return 0.4f + 0.6f * (v / range);
    }
    return 0.0f;
}

}
extern "C" {
static inline void play(s32 sound) { Sound_PlayEffect(Engine_GetSound(), sound); }

static inline void moveBall(void) {
    field->ballX += field->ballVx;
    field->ballZ += field->ballVz;
    field->ballY += field->ballVy;
}
static inline void limitTo(Probe *p, f32 most) {
    Vec way(p->dx, p->dy, p->dz);
    if (Vec_GetLength(&way) > most) {
        Vec_NormalizeSelf(&way);
        p->dx = most * way.x;
        p->dy = most * way.y;
        p->dz = most * way.z;
    }
}

/* The sound of the ball against the fence or the seats. */
static inline void hitSound(u32 hit) {
    if (field->inningOver == 0 && (field->state != 4 || field->unk1 <= 1)) {
        if (hit & 0x24000) {
            if (field->overFence == 0 || field->bounces == 0) {
                play(0x201B);
            }
        } else if (hit & 0x608) {
            if (field->overFence == 0 || field->bounces == 0) {
                play(0x201A);
            }
        }
    }
}

static inline void aimLow(Probe *p) {
    p->x = 10.26739f * field->ballX;
    p->z = 10.26739f * field->ballZ;
    p->y = 0.1026739f;
    p->dx = 10.26739f * field->ballVx;
    p->dz = 10.26739f * field->ballVz;
    p->dy = 0.0f;
    p->hit = 0;
}
/* Which side of the poles a high ball passes: 1 and 2 outside, 3 and 4 inside. */
static inline s32 byPole(f32 angle, f32 x) {
    if (angle > 40.0f && angle < 50.0f) {
        if (angle < 45.0f) {
            if (x < 0.0f) {
                match->hitSide = 3;
            } else {
                match->hitSide = 4;
            }
        } else {
            if (x < 0.0f) {
                match->hitSide = 1;
            } else {
                match->hitSide = 2;
            }
        }
        return 1;
    }
    return 0;
}

/* Follows a hit to the fence: where it leaves, its angle against the foul poles, and how high the wall is there. */
void Ball_PredictWallHit(s32 frame) {
    u32 hit;
    f32 angle;
    aimLow(&gBallProbe);
    StadiumMesh_MoveBallAhead(gStadiumMesh, &gBallProbe);
    hit = gBallProbe.hit;
    if (field->bounces == 0 && hit && match->firstHit == 0) {
        Probe probe;
        match->firstHit = hit;
        angle = mag(degrees(arctan(field->ballX, -field->ballZ)));
        match->hitFrame = frame;
        match->lastHit = hit;
        match->hitX = field->ballX;
        match->hitZ = field->ballZ;
        match->hitY = field->ballY + field->ballVy;
        Vec pole;
        if (field->ballX < 0.0f) {
            pole = fn_1_702320(gStadium);
        } else {
            pole = fn_1_702328(gStadium);
        }
        if (10.26739f * match->hitZ > 10.0f + pole.z) {
            Vec plane(0.0f, 0.0f, -1.0f, pole.z);
            Vec at(10.26739f * field->ballX, 0.5f, 10.26739f * field->ballZ);
            Vec way(field->ballVx, 0.0f, field->ballVz);
            Vec cross;
            Vec_NormalizeSelf(&way);
            if (Plane_CrossLine(&cross, &at, &way, &plane)) {
                angle = mag(degrees(arctan(cross.x, -cross.z)));
            } else {
                angle = 50.0f;
            }
        }
        aimLow(&probe);
        match->wall = StadiumMesh_FindWallTop(gStadiumMesh, &probe, 0x20200) / 10.26739f;
        if (angle < 50.0f && field->ballY > 5.5f) {
            if (match->wall > 0.0f && 6.0f + match->wall < field->ballY) {
                if (!byPole(angle, field->ballX)) {
                    match->hitSide = 5;
                }
            }
            match->lastHit = probe.hit;
        }
    }
    moveBall();
}

/* The wind of the stadium, by direction and strength. */
static inline void setWind(void) {
    Ball_CalcHitCurve();
    field->windX = 0.0f;
    field->windZ = 0.0f;
    if (!match->wind || !match->windSpeed) {
        return;
    }
    u8 force = match->windSpeed;
    u8 from = match->windFrom;
    field->windX = 1.7f * ((f32)force * windWay[from][0]);
    field->windZ = 1.7f * ((f32)force * windWay[from][1]);
}
/* Keeps the place of the ball every six frames, for four seconds. */
static inline void keepPath(u16 time) {
    if (time % 6 == 0 && time <= 240) {
        u8 at = time / 6;
        match->path[at].x = field->ballX;
        match->path[at].z = field->ballZ;
        match->path[at].y = field->ballY;
    }
}

/* Plays the whole hit in advance: its path, where it falls and bounces again, and whether it is a home run. */
void Ball_PredictHit(u8 bend) {
    s32 down;
    u16 time;
    field->thrown = 0;
    field->bounces = 0;
    match->unk3B2 = 0;
    memset(match->path, 0, 0x300);
    field->ballVy = 0.0f;
    setWind();
    down = 0;
    Ball_LaunchFromBat(bend);
    time = 0;
    match->path[0].x = field->ballX;
    match->path[0].z = field->ballZ;
    match->path[0].y = field->ballY;
    do {
        time++;
        if (time > 32000) {
            REPORT();
            break;
        }
        Ball_ApplyAirDrag();
        blow();
        fall();
        Ball_PredictWallHit(time);
        keepPath(time);
        if (match->lowFrame == 0 && !(field->ballVy >= 0.0f) && !(field->ballY >= 1.5f)) {
            if (time) {
                match->lowFrame = time;
            } else {
                match->lowFrame = 1;
            }
            match->firstX = field->ballX;
            match->firstZ = field->ballZ;
        }
        if (field->ballVy < 0.0f) {
            down = 1;
            if (field->ballY < 2.0f && match->below2mFrame == 0) {
                match->below2mFrame = time;
                match->below2mX = field->ballX;
                match->below2mZ = field->ballZ;
            }
            if (field->ballY < 3.0f && match->below3mFrame == 0) {
                match->below3mFrame = time;
                match->below3mX = field->ballX;
                match->below3mZ = field->ballZ;
            }
        }
        if (field->ballVy >= 0.0f && down > 0) {
            break;
        }
    } while (field->ballY >= 0.08f || field->ballVy >= 0.0f);
    match->fallFrame = time;
    match->fallX = field->ballX;
    match->wallX = field->ballX;
    match->fallZ = field->ballZ;
    match->wallZ = field->ballZ;
    if (match->hitSide) {
        if (Match_IsHomeRunMode() || Match_IsPracticeMode() || QuickPlay_IsActive() || (Match_IsExhibitionMode() && gGameState[0xE] == 2) || gAtBat[0x37689]) {
            if (!match->unk3D2 || gAtBat[0x375D8] == 2) {
                if (match->hitSide != 5) {
                    match->hitSide = 0;
                }
            }
        }
        if (match->hitSide) {
            Vec pole;
            if (field->ballX < 0.0f) {
                pole = fn_1_702320(gStadium);
            } else {
                pole = fn_1_702328(gStadium);
            }
            if (10.26739f * field->ballZ > pole.z) {
                match->hitSide = 0;
            }
            if (match->hitSide) {
                Vec at(10.26739f * field->ballX, 0.0f, 10.26739f * field->ballZ);
                f32 fence = StadiumMesh_GetWallDistance(gStadiumMesh, &at);
                if (fence < 0.0f) {
                    match->hitSide = 0;
                } else if (Vec_GetLength(&at) < 10.26739f * 5.0f + fence) {
                    match->hitSide = 0;
                }
            }
        }
    }
    field->fallToBase[0] = Math_GetDistance(match->fallX, match->fallZ, 0.0f, 0.0f);
    field->fallToBase[1] = Math_GetDistance(match->fallX, match->fallZ, 19.4f, -19.4f);
    field->fallToBase[2] = Math_GetDistance(match->fallX, match->fallZ, 0.0f, -38.8f);
    field->fallToBase[3] = Math_GetDistance(match->fallX, match->fallZ, -19.4f, -19.4f);
    field->fallToBase[4] = field->fallToBase[0];
    Ball_TouchGround();
    settle();
    down = 0;
    if (field->mode == 1) {
        do {
            time++;
            if (time > 32000) {
                REPORT();
                break;
            }
            Ball_ApplyAirDrag();
            blow();
            fall();
            Ball_PredictWallHit(time);
            keepPath(time);
            if (field->unk1C5 == 0 && field->ballY > 2.0f) {
                field->unk1C5 = time;
            }
            if (field->ballVy < 0.0f) {
                down = 1;
            }
            if (field->ballVy >= 0.0f && down > 0) {
                break;
            }
        } while (field->ballY >= 0.08f || field->ballVy >= 0.0f);
        match->secondFallFrame = time;
        match->secondFallX = field->ballX;
        match->secondFallZ = field->ballZ;
        Ball_TouchGround();
        settle();
    } else {
        match->secondFallFrame = time;
        match->secondFallX = field->ballX;
        match->secondFallZ = field->ballZ;
    }
    while (time < 240) {
        time++;
        if (field->mode == 1) {
            Ball_ApplyAirDrag();
            blow();
            fall();
            if (field->ballY <= 0.08f) {
                Ball_TouchGround();
                settle();
            }
            moveBall();
        } else {
            Ball_ApplyRollFriction();
            Ball_PredictWallHit(time);
        }
        keepPath(time);
    }
    match->hitDistance = Math_GetLengthOfPair(match->fallX, match->fallZ);
}

/* The ball leaves the field: over the wall it is a home run, and off the foul lines a foul. */
void Ball_LeaveField(u32 hit) {
    Field *f;
    field->outOfField = 1;
    if (field->ballZ < 0.0f) {
        Ballpark_EndHighView(gStadium);
    }
    f = field;
    if (f->foul == 1) {
        f->visible = 0;
        return;
    }
    if (5.3f - f->ballZ > Math_GetAbsolute(f->ballX) && -4.7f - field->ballZ < Math_GetAbsolute(f->ballX)) {
        if (CommentaryTask_Get()) {
            CommentaryTask_SetBigMoment(CommentaryTask_Get());
        }
        if (match->unk2) {
            play(0x20BB);
        } else {
            play(0x20A0);
        }
    }
    if ((hit & 1) && (field->bounces == 0 || field->fairMark != -0x7FFF)) {
        field->foul = 1;
        Ball_CallFoul();
    } else {
        field->fairMark = -0x7FFF;
    }
    if (field->foul) {
        field->visible = 0;
        if (field->bounces == 0) {
            if (field->ballX <= 10.0f && field->ballX >= -10.0f && field->ballZ >= 10.0f) {
                play(0x202B);
            } else {
                play(0x203D);
            }
        }
    } else if (field->inningOver == 0) {
        field->visible = 0;
        if (field->bounces && field->bounces != field->fenceBounces) {
            field->groundRuleDouble = 1;
            Umpire_ShowCallText(0x1C);
        } else {
            field->overFence = 1;
            if (field->overFence && gStadium) {
                Ballpark_SetCrowdMood(gStadium, 9);
            }
            if (Match_IsHomeRunMode()) {
                play(0x20CE);
            }
        }
    }
}

static inline s32 undecided(void) {
    if (field->thrown || field->foul || field->inningOver || field->fairMark || field->buntFoulOut) {
        return 0;
    }
    return 1;
}
/* A throw that is past the bases or goes away from the middle of the field. */
static inline s32 goingAway(void) {
    s32 away = 0;
    if (field->ballX > -19.4f && field->ballX < 19.4f) {
        away = 1;
    } else if ((field->ballX > 0.0f && field->ballVx > 0.0f) || (field->ballX < 0.0f && field->ballVx < 0.0f)) {
        away = 1;
    } else if ((field->ballZ > 0.0f && field->ballVz > 0.0f) || (field->ballZ < 0.0f && field->ballVz < 0.0f)) {
        away = 1;
    }
    return away;
}
static inline void takeSpeed(f32 rate, f32 height) {
    field->ballVx = rate * gBallProbe.dx / 10.26739f;
    field->ballVz = rate * gBallProbe.dz / 10.26739f;
    field->ballVy = height * gBallProbe.dy / 10.26739f;
}
static inline void takePlace(void) {
    field->ballX = gBallProbe.x / 10.26739f;
    field->ballZ = gBallProbe.z / 10.26739f;
    field->ballY = gBallProbe.y / 10.26739f;
}

/* Moves the ball in the field: what it hits (the ground, the bases, the fence, the net) decides how it goes on. */
void Ball_MoveInField(void) {
    u32 hit;
    if (0.0f == field->ballVx && 0.0f == field->ballVz && 0.0f == field->ballVy) {
        REPORT();
        return;
    }
    gBallProbe.x = 10.26739f * field->ballX;
    gBallProbe.z = 10.26739f * field->ballZ;
    gBallProbe.y = 10.26739f * field->ballY;
    gBallProbe.dx = 10.26739f * field->ballVx;
    gBallProbe.dz = 10.26739f * field->ballVz;
    gBallProbe.dy = 10.26739f * field->ballVy;
    gBallProbe.hit = 0;
    if (gBallProbe.y + gBallProbe.dy <= 0.08f) {
        gBallProbe.y = gBallProbe.dy = 0.5f;
    }
    StadiumMesh_MoveBall(gStadiumMesh, &gBallProbe, 15);
    hit = gBallProbe.hit;
    hitSound(hit);
    if ((hit & 0x4000) && field->bounces == 0 && field->foul == 0 && field->outOfField == 0) {
        field->outOfField = 1;
        field->fairMark = -0x7FFF;
        if (field->bounces) {
            field->groundRuleDouble = 1;
            field->visible = 0;
        } else {
            field->overFence = -1;
            match->unk3B2 = 1;
        }
        field->bounces++;
        takeSpeed(0.3f, 0.9f);
        takePlace();
        if (gStadium) {
            Ballpark_EndHighView(gStadium);
        }
        return;
    }
    if (!field->thrown && (hit & 0xF) && !(hit & 0x8000)) {
        Ball_LeaveField(hit & 0xF);
        if (hit & 4) {
            if (!field->unk272) {
                field->unk272 = 1;
            }
            moveBall();
            return;
        }
    }
    if (!hit) {
        if (!field->thrown && !field->foul && !field->inningOver && !field->fairMark && !field->buntFoulOut && field->ballZ <= -19.4f &&
            0.3f - field->ballZ >= Math_GetAbsolute(field->ballX)) {
            field->passedBasesFair = 1;
        }
        moveBall();
        return;
    }
    if (hit & 0x30) {
        field->ballX = gBallProbe.x / 10.26739f;
        field->ballZ = gBallProbe.z / 10.26739f;
        field->ballY += field->ballVy;
        field->ballVx = gBallProbe.dx / 10.26739f;
        field->ballVz = gBallProbe.dz / 10.26739f;
        return;
    }
    if (hit & 0x40) {
        moveBall();
        return;
    }
    if (hit & 0x18000) {
        firstBounce();
        field->throwTarget = -1;
        field->hitFence = 1;
        if (CommentaryTask_Get()) {
            CommentaryTask_CallBounce(CommentaryTask_Get());
        }
        Ball_NoteUntouchedFly();
        field->bounces++;
        takeSpeed(0.1f, 0.15f);
    } else if (field->thrown && (hit & 0xF) && !field->inningOver) {
        if (goingAway()) {
            gBallProbe.x -= gBallProbe.dx;
            gBallProbe.z -= gBallProbe.dz;
            Vec way(-gBallProbe.dx, -gBallProbe.dy, -gBallProbe.dz);
            way = Vec_Scale(*Vec_NormalizeSelf(&way), 0.1f);
            field->ballVx = way.x / 10.26739f;
            field->ballVz = way.z / 10.26739f;
            field->ballVy = way.y / 10.26739f;
        }
    } else if (hit & 0x802000) {
        firstBounce();
        field->bounces++;
        takeSpeed(0.3f, 0.9f);
    } else if (hit & 0x25E08) {
        if (field->overFence == 0) {
            s32 near = undecided();
            if (field->ballZ > 0.3f || (f32)__fabs(field->ballVz + (f32)__fabs(field->ballVx)) > 1.0f) {
                near = 0;
            }
            if (near) {
                Vec way(field->ballVx, 0.0f, field->ballVz);
                Vec side;
                Vec_NormalizeSelf(&way);
                Vec_Cross(&side, &way, &lbl_802B59B0);
                Vec_NormalizeSelf(&side);
                if (field->ballX > 0.0f) {
                    side = Vec_Scale(side, 0.3f * -10.26739f);
                } else {
                    side = Vec_Scale(side, 0.3f);
                }
                Probe probe = gBallProbe;
                probe.x = 10.26739f * field->ballX + side.x;
                probe.z = 10.26739f * field->ballZ;
                probe.y = 10.26739f * field->ballY + side.z;
                probe.dx = 2.0f * (10.26739f * field->ballVx);
                probe.dz = 2.0f * (10.26739f * field->ballVz);
                probe.dy = 2.0f * (10.26739f * field->ballVy);
                probe.y = 100.0f;
                StadiumMesh_MoveBall(gStadiumMesh, &probe, 15);
                if (probe.hit & 1) {
                    field->foul = 1;
                    Ball_CallFoul();
                }
            }
            firstBounce();
            field->throwTarget = -1;
            field->hitFence = 1;
            if (field->bounces == 0 && field->foul == 0 && field->firstTouch == 0) {
                if (CommentaryTask_Get()) {
                    CommentaryTask_CallWallOnFly(CommentaryTask_Get());
                }
                match->hitDistance = Math_GetLengthOfPair(field->ballX, field->ballZ);
                if (field->ballY > 4.0f) {
                    field->unk271 = 2;
                } else {
                    field->unk271 = 1;
                }
            } else if (field->bounces == 1 && field->foul == 0 && field->firstTouch == 0) {
                if (CommentaryTask_Get()) {
                    CommentaryTask_CallWallOnBounce(CommentaryTask_Get());
                }
            }
            if (CommentaryTask_Get()) {
                CommentaryTask_CallBounce(CommentaryTask_Get());
            }
            Ball_NoteUntouchedFly();
        }
        field->bounces++;
        field->fenceBounces++;
        Vec way(gBallProbe.dx, gBallProbe.dy, gBallProbe.dz);
        if (Vec_GetLength(&way) > 5.0f) {
            Vec_NormalizeSelf(&way);
            gBallProbe.dx = 5.0f * way.x;
            gBallProbe.dy = 5.0f * way.y;
            gBallProbe.dz = 5.0f * way.z;
        }
        takeSpeed(0.4f, 0.85f);
    } else {
        field->ballVx = gBallProbe.dx / 10.26739f;
        field->ballVz = gBallProbe.dz / 10.26739f;
        field->ballVy = gBallProbe.dy / 10.26739f;
    }
    takePlace();
}

/* The ball moves outside the field and hits the stands, the walls or the roof. */
void Ball_MoveInStands(s32 mask) {
    u32 hit;
    gBallProbe.x = 10.26739f * field->ballX;
    gBallProbe.z = 10.26739f * field->ballZ;
    gBallProbe.y = 10.26739f * field->ballY;
    gBallProbe.dx = 10.26739f * field->ballVx;
    gBallProbe.dz = 10.26739f * field->ballVz;
    gBallProbe.dy = 10.26739f * field->ballVy;
    gBallProbe.hit = 0;
    if (field->outOfSight) {
        moveBall();
        if (field->ballY < -5.0f) {
            field->ballY = -5.0f;
        }
        return;
    }
    if (mask) {
        StadiumMesh_MoveBall(gStadiumMesh, &gBallProbe, mask);
    } else {
        StadiumMesh_MoveBallAhead(gStadiumMesh, &gBallProbe);
    }
    if ((gBallProbe.hit & 4) && field->bounces == 0 && !field->unk272) {
        field->unk272 = 1;
    }
    hit = gBallProbe.hit;
    if (field->foul && (hit & 0x4000)) {
        moveBall();
        return;
    }
    hitSound(hit);
    if (hit) {
        if (hit & 0x41000) {
            field->outOfSight = 1;
            moveBall();
            field->bounces++;
        } else if (hit & 0x3CE48) {
            if (hit & 0x4000) {
                match->unk3B2 = 1;
            }
            field->bounces++;
            limitTo(&gBallProbe, 10.0f);
            field->ballVx = 0.3f * gBallProbe.dx / 10.26739f;
            field->ballVz = 0.3f * gBallProbe.dz / 10.26739f;
            field->ballVy = 0.5f * gBallProbe.dy / 10.26739f;
        } else if (hit & 0x802000) {
            field->bounces++;
            if (field->bounces > 2) {
                field->outOfSight = 1;
            }
            limitTo(&gBallProbe, 5.0f);
            field->ballVx = 0.3f * gBallProbe.dx / 10.26739f;
            field->ballVz = 0.3f * gBallProbe.dz / 10.26739f;
            field->ballVy = 0.3f * Math_GetAbsolute(gBallProbe.dy / 10.26739f);
        } else {
            s32 wanted = 0;
            if (hit & mask) {
                wanted = 1;
            }
        }
    }
    if (hit & 0x40000) {
        if (Play_GetScene()) {
            PlayScene_StartSplash(Play_GetScene(), gBallProbe.x, gBallProbe.y, gBallProbe.z);
            if (gReplay) {
                Replay_NoteSplash(gReplay);
            }
        }
        field->ballVx = 0.0f;
        field->ballVz = 0.0f;
        field->ballVy = 0.0f;
        field->bounces++;
    }
    field->ballX = gBallProbe.x / 10.26739f;
    field->ballZ = gBallProbe.z / 10.26739f;
    field->ballY = gBallProbe.y / 10.26739f;
}
}
extern "C" {
char lbl_1_data_1265E4[36] = "---- InfieldMove but no move-----\n";
/* Air drag: with much spin, with some, the spin that counts as much, slow balls, and coming down. */
f32 lbl_1_data_126608 = 0.996f;
f32 lbl_1_data_12660C = 0.995f;
s32 lbl_1_data_126610 = 20;
f32 lbl_1_data_126614 = 0.9937f;
f32 lbl_1_data_126618 = 0.9941f;
/* The first bounce: where the bat met the ball decides how the ground changes its way. */
void Ball_ApplyFirstBounceSpin(void) {
    u8 *hit = gAtBat;
    s16 side = abs(*(s16 *)(hit + 0x37680));
    s16 lift = abs(*(s16 *)(hit + 0x3767E));
    f32 midX = 0.0f;
    f32 midY = 10.26739f;
    f32 dx = *(f32 *)(hit + 0x37624) - midX;
    f32 dy = *(f32 *)(hit + 0x37628) - midY;
    f32 wide = 5.25f;
    f32 before;
    f32 tall = 5.95f;
    f32 atX = share(dx, wide);
    f32 atY = share(dy, tall);
    f32 spin = hit[0x376AE];
    if (spin < 0.0f) {
        spin = 0.0f;
    }
    if (spin > 16.0f) {
        spin = 16.0f;
    }
    spin = 0.4f + 0.6f * ((spin - 8.0f) / 8.0f);
    f32 bend = 0.3f * Math_GetAbsolute(atX) * Math_GetAbsolute(spin) + 0.1f * Math_GetAbsolute(spin);
    f32 run = 0.1f * Math_GetAbsolute(atY) * Math_GetAbsolute(spin) + 0.3f * Math_GetAbsolute(spin);
    Field *f = field;
    before = sqrt(f->ballVx * f->ballVx + f->ballVz * f->ballVz);
    if (lift > 40) {
        bend = 5.0f * bend;
        run = 4.0f * run;
    } else if (lift > 30) {
        bend = 5.0f * bend;
        run = 3.0f * run;
    } else if (lift > 20) {
        bend = 5.0f * bend;
        run = 2.0f * run;
    } else {
        bend = 5.0f * bend;
        run = 4.0f * run;
    }
    if (side > 43) {
        bend += 0.3f;
    } else if (side > 40) {
        bend += 0.15f;
    } else if (side > 30) {
        bend += 0.1f;
    } else if (side > 20) {
        bend += 0.05f;
    }
    if (bend < run) {
        bend = run;
    }
    bend += 1.0f;
    run += 1.0f;
    f->ballVx *= bend;
    field->ballVz *= run;
    f = field;
    f32 after = sqrt(f->ballVx * f->ballVx + f->ballVz * f->ballVz);
    if (0.0f != after) {
        run = before / after;
        f->ballVx *= run;
        field->ballVz *= run;
    }
    if (after > 1.0f) {
        if (after > 1.02f) {
            after = 1.02f;
        }
        field->ballVx *= after;
        field->ballVz *= after;
    }
    field->ballVx *= 0.99f;
    field->ballVz *= 0.99f;
}


/* The ball touches the ground: finds what ground it is and bounces. */
void Ball_TouchGround(void) {
    u32 hit;
    if (field->outOfSight) {
        field->bounces++;
        field->groundTouches++;
        return;
    }
    gBallProbe.x = 10.26739f * (field->ballX + field->ballVx);
    gBallProbe.z = 10.26739f * (field->ballZ + field->ballVz);
    gBallProbe.y = 10.26739f;
    gBallProbe.dx = 0.0f;
    gBallProbe.dz = 0.0f;
    gBallProbe.dy = -20.53478f;
    gBallProbe.hit = 0;
    StadiumMesh_FindTouched(gStadiumMesh, &gBallProbe, 0);
    hit = gBallProbe.hit;
    if (hit & 0x40) {
        field->unk1FF = 1;
    }
    if (field->bounces == 0) {
        Ball_ApplyFirstBounceSpin();
    }
    Ball_ApplyGroundBounce(hit);
    field->ballY = 0.08f;
    field->bounces++;
    field->groundTouches++;
}

static inline void bounceKeep(f32 rate, f32 height) {
    field->ballVx *= rate;
    field->ballVz *= rate;
    field->ballVy = height * Math_GetAbsolute(field->ballVy);
}
static inline void bounceGround(f32 rate, f32 height) {
    f32 kept;
    kept = rate * field->ballVx;
    field->ballVx = kept * gBounceSpeedScale;
    kept = rate * field->ballVz;
    field->ballVz = kept * gBounceSpeedScale;
    field->ballVy = gBounceHeightScale * (height * Math_GetAbsolute(field->ballVy));
}
static inline void hitBag(f32 rate) {
    field->ballVx *= rate;
    field->ballVy *= 1.2f;
    if (field->ballVy > 0.2f) {
        field->ballVy = 0.2f;
    }
}

/* The bounce: grass, dirt or hard ground, the kind of hit, the rain, and the bases. */
void Ball_ApplyGroundBounce(u32 ground) {
    if (field->thrown) {
        ground = 0x20;
    }
    if (ground & 0x1C0) {
        field->ballVx *= 0.85f;
        field->ballVz *= 0.85f;
        field->ballVy = 0.37f * Math_GetAbsolute(field->ballVy);
    } else if (ground & 0x20) {
        bounceGround(0.92f, 0.46f);
    } else if (ground & 0x10) {
        bounceGround(0.966f, 0.4f);
    } else {
        bounceKeep(0.91f, 0.38f);
    }
    if (field->groundTouches) {
        if (field->bounces == 0) {
            field->ballVx += gLowHitPushX;
            field->ballVz += gLowHitPushZ;
        }
    } else if (!field->thrown) {
        if (field->spin > 0) {
            field->ballVx *= 0.82f;
            field->ballVz *= 0.82f;
        } else {
            field->ballVx *= 0.8f;
            field->ballVz *= 0.8f;
        }
    }
    if (STICK(0x3767E) < 0 && field->bounces == 0) {
        f32 down;
        field->ballVx *= 0.85f;
        field->ballVz *= 0.85f;
        down = abs(STICK(0x3767E));
        if (down > 90.0f) {
            down = 90.0f;
        }
        down += 40.0f;
        down /= 130.0f;
        if (field->ballVy > 0.0f) {
            field->ballVy += 0.018f * down;
        }
    }
    if (match->rain) {
        u8 wet = match->rain;
        if (ground & 0x40) {
            wet++;
        }
        if (wet >= 5) {
            wet = 4;
        }
        field->ballVx *= rainBounce[wet];
        field->ballVz *= rainBounce[wet];
        field->ballVy *= rainHeight[wet];
    }
    if (Math_GetDistance(field->ballX, field->ballZ, 19.4f, -19.4f) < 0.5f) {
        hitBag(1.02f);
    } else if (Math_GetDistance(field->ballX, field->ballZ, 0.0f, -38.8f) < 0.5f) {
        hitBag(1.01f);
    } else if (Math_GetDistance(field->ballX, field->ballZ, -19.4f, -19.4f) < 0.5f) {
        hitBag(1.02f);
    }
}

static inline void drag(f32 rate) {
    field->ballVx *= rate;
    field->ballVz *= rate;
    field->ballVy *= rate;
}
static inline void dragBoth(f32 rate, f32 height) {
    field->ballVx *= rate;
    field->ballVz *= rate;
    field->ballVy *= height;
}

/* The air slows the ball down: more with spin, less for a throw, and different going up and down. */
void Ball_ApplyAirDrag(void) {
    if (field->thrown) {
        if (field->spin > 0) {
            dragBoth(0.9973f, 0.997f);
            field->spin--;
        } else {
            drag(0.997f);
        }
    } else if (field->spin > 0) {
        f32 rate;
        if (field->spin > lbl_1_data_126610) {
            rate = lbl_1_data_126608;
        } else {
            rate = lbl_1_data_12660C;
        }
        drag(rate);
        field->spin--;
    } else if ((gAtBat[0x375D3] & 8) && (gAtBat[0x375D3] & 3)) {
        if (field->ballVy > 0.0f) {
            field->ballVx *= lbl_1_data_126410;
            field->ballVz *= lbl_1_data_126410;
            field->ballVy *= lbl_1_data_126410;
        } else if (Pitch_GetFinalStep(0) <= 5 && Bat_GetHitSector() <= 1) {
            dragBoth(0.9943f, 0.9938f);
        } else if (Trait_IsSprayHitterActive() && Bat_GetHitSector() >= 2) {
            dragBoth(0.99415f, 0.9938f);
        } else if (Bat_GetHitSector() >= 3) {
            drag(lbl_1_data_126614);
        } else {
            field->ballVx *= lbl_1_data_126410;
            field->ballVz *= lbl_1_data_126410;
            field->ballVy *= lbl_1_data_126410;
        }
    } else if (field->ballVy > 0.0f) {
        field->ballVx *= lbl_1_data_126410;
        field->ballVz *= lbl_1_data_126410;
        field->ballVy *= lbl_1_data_126410;
    } else {
        f32 vx = field->ballVx;
        f32 rate = lbl_1_data_126618;
        field->ballVx = vx * rate;
        field->ballVz *= rate;
        field->ballVy *= 0.9938f;
    }
}

/* Friction of a rolling ball: wet ground stops it sooner. */
void Ball_ApplyRollFriction(void) {
    if (match->rain) {
        f32 rate = rainRoll[match->rain];
        field->ballVx *= rate;
        field->ballVz *= rate;
    } else if (field->thrown) {
        field->ballVx *= 0.993f;
        field->ballVz *= 0.993f;
    } else {
        field->ballVx *= 0.99f;
        field->ballVz *= 0.99f;
    }
    if ((f32)__fabs(field->ballVx) < 0.01f) {
        field->ballVx = 0.0f;
    }
    if ((f32)__fabs(field->ballVz) < 0.01f) {
        field->ballVz = 0.0f;
    }
}
}
extern "C" {
static inline void curveBy(f32 more) {
    field->curveX += more;
    field->curveZ += more;
}
static inline void curveTimes(f32 rate) {
    field->curveX *= rate;
    field->curveZ *= rate;
}

/* How a hit ball curves towards the lines: the angle, the height, the side of the batter and where the bat met it. */
extern "C" {
static inline void curveBy350E84(f32 more) {
    field->curveX += more;
    field->curveZ += more;
}
static inline void curveTimes350E84(f32 rate) {
    field->curveX *= rate;
    field->curveZ *= rate;
}

/* How a hit ball curves towards the lines: the angle, the height, the side of the batter and where the bat met it. */
void Ball_CalcHitCurve(void) {
    s16 side = 0;
    s16 way;
    f32 more;
    f32 at;
    f32 off;
    f32 atSize;
    f32 offSize;
    field->curveX = 0.0f;
    field->curveZ = 0.0f;
    if (STICK(0x37680) > 0) {
        side = STICK(0x37680);
    } else if (STICK(0x37680) < 0) {
        side = -STICK(0x37680);
    }
    if (side < 15 || STICK(0x3767E) > 60) {
        return;
    }
    if (side > 90) {
        return;
    }
    if (side < 25) {
        field->curveX = 0.0004f;
        field->curveZ = 0.0004f;
    } else if (side < 35) {
        field->curveX = 0.0006f;
        field->curveZ = 0.0006f;
    } else {
        field->curveX = 0.0009f;
        field->curveZ = 0.0011f;
    }
    if (STICK(0x3767E) <= 15) {
        curveBy350E84(0.0001f);
    }
    if (Math_GetDistanceSquared(0.0f, 0.0f, HIT(0x37634), HIT(0x3763C)) >= 225.0f) {
        curveBy350E84(0.0001f);
    }
    if (!Trait_IsOppositeFieldActive()) {
        if (match->side == 1) {
            if (STICK(0x37680) < -35) {
                curveBy350E84(0.00015f);
            } else if (STICK(0x37680) < -25) {
                curveBy350E84(5e-05f);
            }
        } else {
            if (STICK(0x37680) > 35) {
                curveBy350E84(0.00015f);
            } else if (STICK(0x37680) > 25) {
                curveBy350E84(5e-05f);
            }
        }
    }
    at = *(const f32 *)(gAtBat + 0x37624) / 5.25f;
    off = (Math_GetAbsolute(HIT(0x37624)) - 5.25f) / 5.25f;
    way = STICK(0x37680);
    atSize = Math_GetAbsolute(at);
    offSize = Math_GetAbsolute(off);
    if (match->side) {
        at *= -1.0f;
        way = way - way * 2;
    }
    more = 0.0f;
    if (at < 0.0f) {
        if (way < 0) {
            more = 0.0002f * -offSize;
        } else {
            more = 0.0003f * atSize;
        }
    } else if (way < 0) {
        more = 0.0003f * atSize;
    }
    field->curveX += more;
    if (field->curveX < 0.0f) {
        field->curveX = 0.0009f;
    }
    if (Trait_IsOppositeFieldActive()) {
        curveTimes350E84(0.5f);
    }
    if (field->ballVy < 0.0f) {
        field->curveX *= 0.4f;
        field->curveZ *= 0.8f;
    } else {
        curveTimes350E84(0.8f);
    }
    if (STICK(0x37680) < 0) {
        field->curveX = -field->curveX;
    }
    if (gAtBat[0x3767C] == 1) {
        field->curveX *= 2.0f;
    }
    if (STICK(0x37680) == 0) {
        field->curveX = 0.0f;
        field->curveZ = 0.0f;
    }
}
}
}
extern "C" {
/* The wind of the stadium, by direction and strength. */
void Ball_SetWindAndCurve(void) {
    u8 force;
    u8 from;
    Ball_CalcHitCurve();
    field->windX = 0.0f;
    field->windZ = 0.0f;
    if (!match->wind || !match->windSpeed) {
        return;
    }
    force = match->windSpeed;
    from = match->windFrom;
    field->windX = 1.7f * ((f32)force * windWay[from][0]);
    field->windZ = 1.7f * ((f32)force * windWay[from][1]);
}

/* Is a point in foul ground? */
s32 Ball_IsFoulPoint(f32 x, f32 z) {
    if (z >= 0.3f || 0.3f - z < Math_GetAbsolute(x)) {
        return 1;
    }
    return 0;
}
}
extern "C" {
/* A rolling ball: decides whether it is fair or foul. */
void Ball_JudgeFairOrFoul(void) {
    Field *f = field;
    if (f->thrown || f->foul || f->inningOver || f->fairMark || f->buntFoulOut) {
        return;
    }
    if (f->ballZ < -19.4f && 0.3f - f->ballZ < Math_GetAbsolute(f->ballX) && f->foul == 0 && f->bounces && !f->outOfField && f->passedBasesFair == 1) {
        f->fairMark = -0x7FFF;
        outOfPlay();
        return;
    }
    if (f->ballZ >= 0.3f || (f = field, 0.3f - f->ballZ < Math_GetAbsolute(f->ballX))) {
        f->foul = 1;
        Ball_CallFoul();
        return;
    }
    if (f->speed && f->ballZ > -18.4f) {
        return;
    }
    f->fairMark = -0x7FFF;
    if (!field->outOfField) {
        outOfPlay();
    }
}

static inline void standsSound(void) {
    if (field->outOfField) {
        if (field->ballX >= 0.0f) {
            play(0x2005);
        } else {
            play(0x2004);
        }
    }
}

/* A foul ball: a strike, unless there are two already; a bunt with two strikes is out. */
void Ball_CallFoul(void) {
    if (match->strikes == 2) {
        if (match->play == 4) {
            field->buntFoulOut = 1;
            standsSound();
            field->putoutBy = 2;
            Runner_SetBatterOut();
            return;
        }
    } else {
        match->strikes++;
    }
    Umpire_ShowCallText(3);
    field->homeUmpireSign = 3;
    field->firstUmpireSign = 3;
    field->thirdUmpireSign = 3;
    standsSound();
    if (CommentaryTask_Get()) {
        CommentaryTask_CallFoulBall(CommentaryTask_Get());
    }
    if (field->ballX <= 10.0f && field->ballX >= -10.0f && field->ballZ >= 10.0f) {
        play(0x202B);
    } else {
        play(0x203D);
    }
    Ballpark_UpdateScoreboard(gStadium, 0);
}

/* Looks ahead: plays the next 32 frames of the ball, keeps where it will be, and puts everything back. */
void Ball_PredictNextFrames(void) {
    Probe probe;
    f32 x;
    f32 z;
    f32 y;
    f32 vx;
    f32 vz;
    f32 vy;
    u16 spin;
    u8 unk1FF;
    u8 bounces;
    u8 mode;
    u8 step;
    u16 groundTouches;
    u16 time;
    s32 i;
    if (field->inningOver) {
        return;
    }
    x = field->ballX;
    z = field->ballZ;
    y = field->ballY;
    vx = field->ballVx;
    vz = field->ballVz;
    vy = field->ballVy;
    mode = field->mode;
    step = field->step;
    groundTouches = field->groundTouches;
    unk1FF = field->unk1FF;
    bounces = field->bounces;
    time = field->time;
    spin = field->spin;
    memcpy(&probe, &gBallProbe, sizeof(probe));
    for (i = 0; i < 32; i++) {
        field->time++;
        if (field->mode == 1) {
            Ball_ApplyAirDrag();
            blow();
            fall();
            if (field->ballY <= 0.08f) {
                Ball_TouchGround();
                settle();
            }
            moveBall();
        } else {
            groundHeight();
            Ball_ApplyRollFriction();
            moveBall();
        }
        field->aheadX[i] = field->ballX;
        field->aheadZ[i] = field->ballZ;
        field->aheadY[i] = field->ballY;
        field->aheadBounces[i] = field->bounces;
    }
    field->ballX = x;
    field->ballZ = z;
    field->ballY = y;
    field->ballVx = vx;
    field->ballVz = vz;
    field->ballVy = vy;
    field->mode = mode;
    field->step = step;
    field->groundTouches = groundTouches;
    field->unk1FF = unk1FF;
    field->bounces = bounces;
    field->time = time;
    field->spin = spin;
    memcpy(&gBallProbe, &probe, sizeof(probe));
}

/* Plays the call of a foul ball, another one when it goes straight back. */
void Ball_PlayFoulVoice(void) {
    if (field->ballX <= 10.0f && field->ballX >= -10.0f && field->ballZ >= 10.0f) {
        play(0x202B);
    } else {
        play(0x203D);
    }
}

/* Notes that a high fly fell in fair ground without anybody touching it. */
void Ball_NoteUntouchedFly(void) {
    u8 *p = (u8 *)field;
    if (p[0x39] != 0) return;
    if (STICK(0x37680) < -0x2C || STICK(0x37680) > 0x2C) return;
    if (p[0x31FE] != 0 || p[0x8] != 0 || p[0x3200] != 0 || (s8)p[0x44] != 0) return;
    if (STICK(0x3767E) < 0x1E) return;
    if (p[0x39] != 0) return;
    if (p[0x5A] != 0) return;
    if (*(u16 *)(p + 2) < 0x96) return;
    fn_1_3FB1D8();
}
}

const u8 lbl_1_rodata_2703C[60] = {
    63, 127, 59, 100, 63, 127, 79, 14, 63, 127, 59, 100, 0, 0, 1, 192, 0, 2, 64, 0, 0, 0, 6, 8, 0, 3, 206, 72, 0, 4,
    16, 0, 0, 128, 32, 0, 0, 0, 0, 15, 0, 0, 0, 48, 0, 1, 128, 0, 0, 2, 94, 8, 0, 128, 32, 0, 0, 2, 2, 0
};
f32 gLowHitPushX;
f32 gLowHitPushZ;
Probe gBallProbe;
u32 gap_05_0001347C_bss;
u32 gFielderProbe[8];
