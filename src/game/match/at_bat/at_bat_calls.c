/* Functions from 0x00714A14 to 0x00775634 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "FCE6CWidget.h"
void AtBat_NotifyPitcher(void *arg0);
typedef struct PitchRecord { u8 x0, x1, x2, x3, x4, x5; u16 x6; f32 x8, xC; } PitchRecord;
typedef struct PitchLog { PitchRecord rec[300]; s32 count; } PitchLog;
typedef struct PitchView { u8 pad[0x4FE0]; PitchLog log[2]; } PitchView;
typedef struct Rec71F0FC { u8 x0[0x17A]; u8 x17A[0x17A]; u8 x2F4[0x763]; } Rec71F0FC;
typedef struct LineupSlot { u8 flags; u8 player; u8 position; u8 pad3[3]; } LineupSlot;
typedef struct LineupPlayer { u8 pad0[0x14]; u8 *info; u8 pad18[0x14]; } LineupPlayer;
typedef struct BatterSlots { u8 pad[0x7598]; u8 current[2]; u8 next[2]; u8 pad759C[0x144]; u8 zoneCount[13]; u8 pad76ED[0xF5D]; u8 atBat[2]; } BatterSlots;
#define batterSlots ((BatterSlots *)((u8 *)gAtBat[0] + 0x30000))
#define pitchView ((PitchView *)((u8 *)gAtBat[0] + 0x30000))
extern u8 Player_GetOwnPitchType(void *);
extern u8 Player_GetFielding(void *);
extern u8 Player_GetPitchType(void *, u8);
extern void *AtBatScene_Get(void);
extern void AtBatScene_HideBatter(void *);
extern void Batter_ResetModel(void);
extern void AtBatScene_ShowBatter(void *);
extern void AtBatScene_RefreshBatterPanel(void *);
extern void AtBatScene_RefreshPitcherPanel(void *);
extern void Pitcher_ResetOnMound(void);
extern s32 fn_1_18A72C(void);
extern void Defense_PlaceFielders(void);
extern s32 Match_IsPracticeMode(void);
extern s32 SuccessMatch_IsChallenge(void);

#pragma cplusplus on
struct SeqOwner41D334 { u8 pad0; };
typedef void (SeqOwner41D334::*SeqFn41D334)();
#pragma cplusplus reset
extern s32 RecordedCamera_Advance(void *);
#pragma cplusplus on
extern "C" s32 CelebrationCast_Update(void *);
#pragma cplusplus reset
static inline int Ready7537B4(u8 *p) {
    s32 a = RecordedCamera_Advance(p + 0x1a30);
    s32 b = CelebrationCast_Update(p + 0x1ab0);
    return a && b;
}
extern void *Stadium_Get(void);

#pragma cplusplus on
class V77499C {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual int v1C();
};
static inline int Call77499C(void *p) { return ((V77499C *)p)->v1C(); }
class V17B4B0 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(int);
};
static inline void CallWidget_v44(void *p, void *arg) { ((Unk25DB90Sub *)p)->vf44(arg); }
static inline void Call17B4B0_v08(void *p) { ((V17B4B0 *)p)->v08(); }
static inline void Call17B4B0_v10(void *p, int a) { ((V17B4B0 *)p)->v10(a); }
struct VPad74B81C {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual s32 v18(s32);
};
struct V17B4B4 : V17B4B0 {
    virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20();
    virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30();
    virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40();
    virtual void v44(); virtual void v48(); virtual void v4C(); virtual void v50(int);
};
static inline s32 CallPad74B81C_v18(void *p, s32 button) { return ((VPad74B81C *)p)->v18(button); }
static inline void Call17B4B4_v50(void *p, int a) { ((V17B4B4 *)p)->v50(a); }
#pragma cplusplus reset
extern u8 *gMatch;
extern const u8 lbl_1_rodata_4739C[4]; /* percent chance by level (0x1B) */
extern const u8 lbl_1_rodata_473A0[156];
extern u8 *gGameState;
extern u8 Batter_IsSwingDone(void);
extern void *gAtBat[];
extern void Runner_OrderSteal(s32);
extern void AtBat_SetState(s32);
extern u8 Math_ClampInt(s32, s32, s32);

typedef struct V3_774C8C { s32 x, y, z; } V3_774C8C;
static inline void Copy_774C8C(V3_774C8C *dst, V3_774C8C *src) { *dst = *src; }

#pragma cplusplus on
class ObjV7585D0 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74();
    virtual void vf78(); virtual void vf7C(); virtual void vf80(); virtual void vf84();
    virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94();
    virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4();
    virtual void vfA8(); virtual void vfAC(); virtual void vfB0(); virtual void vfB4();
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(); virtual void vfC4();
    virtual void vfC8(); virtual void vfCC(); virtual void vfD0(); virtual void vfD4();
    virtual void vfD8(); virtual void vfDC(); virtual void vfE0(); virtual void vfE4();
    virtual void vfE8(); virtual void vfEC(); virtual void vfF0(); virtual void vfF4();
    virtual void vfF8(); virtual void vfFC();
};
static inline void CallVfFC_7585D0(void *o) { ((ObjV7585D0 *)o)->vfFC(); }
#pragma cplusplus reset
extern s32 Rand_Range(s32);
extern s32 Match_IsSuccessMode(void);
extern s32 Match_GetBattingDeficit(void);

#pragma dont_inline on

extern u8 fn_1_17C268(void);
extern f32 Math_ClampFloat(f32, f32, f32);
extern void Bat_HideCursor();
s32 Match_IsHomeRunMode(void);
extern void Sound_PlayForBatter(s32);
extern s8 Pitch_IsTakenStrike(void);
extern s32 Pitch_GetStrength(s32);
extern void Batter_UpdateSmallSteps(void);
void AtBat_NotifyBatter(void *arg0);
u8 Batter_IsDodging(void);
void Batter_StartGameSwing(void);
void Batter_StartPracticeSwing(void);
u8 Batter_IsBuntPullBackDone(void);
extern s32 Match_CountsForStats(void);
extern f32 Pitch_GetZoneLeft(void);
extern f32 Pitch_GetZoneRight(void);
void SuccessMatch_MarkOwnCharge(u8 *arg0, s32 arg1);
void AtBatScene_HideBuntMark(u8 *);
extern u8 Player_GetMainPosition(void *);
void Ball_KeepStart(void);
extern u8 fn_1_762E0(void *);
extern u8 Player_GetOrigin(void *);
#pragma auto_inline off
/* State of the at-bat and of the game, read by offset until their layouts are known. */
/* The alignment belongs to the struct: on the typedef it turns the optimizer off. */
struct BatVec { f32 x, y, z, w; } __attribute__((aligned(16)));
typedef struct BatVec BatVec;
typedef struct { f32 x, y, z, w; } Vec16 __attribute__((aligned(16)));
typedef struct { u8 pad0[0x30]; BatVec stick[5]; u8 pad80[0xF0]; } TeamInput;
typedef struct { u16 x0; u8 x2, x3, x4, x5; } SwingResult;
typedef struct { u16 fullSwings, swings; SwingResult results[2][2][3]; u16 swungInZone, takenInZone, swungOutside, takenOutside, firstPitchSwings; } SwingStats;
typedef struct { u8 player; u8 pad1[0x17]; } BaseRunner;
typedef struct {
    u8 pad0[0x37568];
    u8 stage;
    u8 pad37569[0x1C];
    u8 contactQuality;
    u8 pad37586[0x2];
    u8 history[3][5];
    u8 count;
    u8 pad37598[0xC];
    f32 hitSpeed;
    f32 x375A8;
    f32 x375AC;
    f32 x375B0;
    f32 x375B4;
    u16 x375B8;
    s16 x375BA;
    u8 pad375BC[0xB];
    u8 x375C7;
    u8 pad375C8[0x4];
    s16 x375CC;
    u8 pad375CE[0x5];
    u8 hitFlags;
    u8 x375D4;
    u8 pad375D5[0x13];
    f32 pitchX;
    f32 pitchY;
    f32 pitchZ;
    f32 velX;
    f32 velY;
    f32 velZ;
    f32 accX;
    f32 accY;
    f32 accZ;
    u8 pad3760C[0x24];
    f32 x37630;
    u8 pad37634[0xC];
    s32 x37640;
    s32 frame;
    u8 pad37648[0x8];
    u8 phase;
    u8 pad37651[0x1];
    u8 foulTip;
    u8 pad37653[0x1];
    s32 batterState;
    u8 pad37658[0x4];
    f32 reachNormal;
    f32 reachShown;
    f32 reachPower;
    f32 cursorX;
    f32 cursorY;
    f32 x37670;
    u8 pad37674[0x4];
    s16 contactFrames;
    u8 swingMarks;
    u8 pad3767B[0x1];
    u8 powerSwing;
    u8 pad3767D[0x1];
    s16 hitLift;
    s16 hitDirection;
    s16 batAngle;
    s16 buntAngle;
    u8 buntKind;
    s8 runDelay;
    u8 dragStarted;
    u8 fakeBunt;
    u8 pad3768A[0x4];
    u8 x3768E;
    u8 pad3768F[0xD];
    f32 calm;
    f32 lastCursorX;
    f32 lastCursorY;
    u8 pad376A8[0x8];
    u8 contactBits;
    u8 cursorOnBall;
    u8 x376B2;
    u8 cursorColor;
    f32 cursorMoveX;
    f32 cursorMoveY;
    f32 x376BC;
    f32 x376C0;
    u8 x376C4;
    u8 pad376C5[0x2F];
    f32 speed;
    u8 pad376F8[0x18];
    u8 pitchSlot;
    u8 pitchKind;
    u8 pad37712[0x2];
    u8 zone;
    u8 pitchFlags;
    u8 pad37716[0x1B];
    u8 x37731;
    u8 pad37732[0x1E];
    f32 ballX;
    f32 ballY;
    u8 pad37758[0x18];
    u8 runner[3];
    u8 pad37773[0x3];
    u8 x37776[3];
    u8 pad37779[0x3];
    u8 x3777C[3];
    u8 pad3777F[0x2D];
    u8 cursorMode;
    u8 pad377AD[0x3];
    f32 stickX;
    f32 stickY;
    u8 pad377B8[0x8];
    u32 x377C0[4];
    u8 pad377D0[0x8];
    u32 padHeld;
    u32 padPressed;
          u8 pad377E0[0x74];
      u8 x37854;
      u8 pad37855[0xE];
      u8 x37863;
    u8 pad37864[0x6C];
    u8 countSwings[2][3][4][2];
    u8 pad37900[0x94];
    u8 x37994;
    u8 pad37995[0x283];
    f32 x37C18;
    f32 x37C1C;
    f32 x37C20;
    f32 x37C24;
    f32 x37C28;
    f32 x37C2C;
    f32 x37C30;
    f32 x37C34;
    f32 x37C38;
    s16 x37C3C;
    u8 brokenBat;
    u8 pad37C3F[0x8D];
    u8 lastPitcherRecord[4];
    u8 lastPitcherPlayer;
    u8 x37CD1;
    u8 pad37CD2[0x7F2];
    SwingStats swingStats[2];
} PlayState;
typedef struct {
    u8 x0;
    u8 pad1[0x1];
    u8 bottom;
    u8 x3;
    u8 pad4[0x14];
    u8 leftBatter;
    u8 leftPitcher;
    u8 strikes;
    u8 balls;
    u8 pad1C[0x1F];
    u8 play;
    u8 pad3C[0x12];
    u8 x4E;
    u8 pad4F[0x4D];
    u8 x9C;
    u8 x9D;
    u8 pad9E[0x12];
    f32 xB0;
    f32 xB4;
    u8 padB8[0x2B4];
    f32 x36C;
    f32 x370;
    f32 x374;
    u8 pad378[0x28];
    u16 x3A0;
    u8 pad3A2[0x32];
    u8 x3D4;
    u8 pad3D5[0xB];
    TeamInput teamInput[2];
    u8 pad6C0[0x7];
    u8 cpuBats;
    u8 pad6C8[0x3];
    u8 swingHelp;
    s8 swingHelpLevel;
    u8 cpuRuns;
    u8 pad6CE[0x19822];
    u8* teams[2];
          u8 pad19EF8[0x10];
      u8 x19F08;
      u8 pad19F09[0x7];
      u8* batter;
    s16* x19F14;
    u8 pad19F18[0x38];
    BaseRunner bases[3];
    u8 pitcherPlayer;
    u8 pad19F99[0x7];
    u8* pitcher;
    u8 pad19FA4[0x8];
    s32 pitcherRecord;
} GameState;
#define playState (*(PlayState **)gAtBat)
/* The part of the play state the pitch aim uses: cursor, frames left and spread. */
typedef struct PitchAim {
    u8 pad0[0x37750];
    f32 x37750;
    f32 x37754;
    u8 pad37758[0x84];
    u32 x377DC;
    u8 pad377E0[0x170];
    u8 x37950;
    u8 pad37951[0x7];
    s8 x37958;
    u8 pad37959[0x13];
    f32 x3796C;
    f32 x37970;
    f32 x37974;
    f32 x37978;
} PitchAim;
#define pitchAim (*(PitchAim **)gAtBat)
#define gameState (*(GameState **)&gMatch)

/* Cursor steps for the eight directions of the stick: normal swing and full swing. */

/* Height of the cursor as the frame of the swing pose. */

#pragma dont_inline reset

extern void Batter_SetStandingSide(void);
#pragma dont_inline on

#pragma dont_inline reset

/* Half a turn in degrees and in radians. */
/* The cursor speeds up while the stick is held: scale by the frames held. */

static inline s32 bat_input(void) {
    s32 r;
    if (gameState->cpuBats != 0) {
        r = 1;
    } else if (playState->cursorMode == 1) {
        r = 2;
    } else {
        r = 1;
        if (playState->cursorMode == 2) {
            r = 3;
        }
    }
    return r;
}
#pragma fp_contract off

/* How far the cursor may be from the pitch for the help to act, by its level. Not const: the copy is made after the registers are saved. */
typedef struct { f32 v[5]; } CursorReach;

#pragma fp_contract reset

#pragma function_align 4

extern u8 Batter_IsSwingDone(void);

#pragma function_align reset
#pragma opt_propagation off

extern u8 Batter_IsReturnDone(void);

void AtBat_NotifyBatter(void *arg0);
#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma opt_propagation reset

extern u8 Batter_IsBuntRaised(void);

#pragma fp_contract off
/* Aiming a bunt: the bat angle and height follow the stick; the button up ends the bunt. */

u8 Batter_IsBuntPullBackDone(void);

/* Ready stance while the pitch is on its way: swing, show bunt or keep moving the cursor. */

static inline s32 count_foul(void) {
    playState->swingMarks = 2;
    playState->zone = 0;
    playState->cursorColor = 0;
    Sound_PlayForBatter(0x2002);
    gameState->strikes++;
    return 1;
}
/* Adds a strike when the ball was fouled off out of play. */

/* Counts the swing in the batter's totals; the first counter is for full swings. */

/* Counts the pitch: swung at or taken, by zone, by the count and first pitches. */

/* Angle for a ball hit right at contact range: picked at random by the batter's rating. */

/* Same pick for the direction, with a wider spread. */

/* Launch angle of a full swing, or of a pitch met just under the ball by a contact hitter. */

/* Pull of each pitch type on the direction of the batted ball. */

/* Bends an ordinary hit: weak and strong balls are squeezed, the direction moves toward the gaps. */

/* The same for hits that should find a hole. */

/* Catch-up help: the chance grows with the score difference and with runners on base. */

/* Stores the angles of the ball; one past straight up is turned to the other side. */

/* Column of the strike zone, mirrored by the side of the plate. */

/* Row of the strike zone. */

/* Which of the nine parts of the strike zone the pitch crosses, 0xFF outside of it. */

extern s8 Pitch_IsTakenStrike(void);
#pragma inline_depth(0)
#pragma fp_contract off
/* Power by timing (columns, early to late) for each reaction of the batter. */
/* The swing: timing, contact point and power decide speed, angle and direction of the ball. */

#pragma fp_contract reset
#pragma inline_depth(smart)
#pragma dont_inline on

#pragma dont_inline reset

/* Resolves the swing or bunt of the frame and tells the other side when it is played online. */

/* Contact of a bunt: where the ball meets the bat gives its angle, direction and speed. */

/* Clears the marks of the plate appearance and copies who is pitching. */

/* Moving the cursor costs concentration, which recovers with the batter's rating. */

#pragma dont_inline on
/* Chance that the bat breaks: 0 no, 1 or 2 by the side it breaks to. */

#pragma dont_inline reset

static inline s32 batterRecordOffset(const u8 *batters, s32 side) {
    return batters[side] * (s32)sizeof(Rec71F0FC);
}
#pragma push
#pragma ppc_iro_level 0

#pragma pop

#pragma dont_inline on

#pragma dont_inline reset

extern void Match_RefreshFielders(void);

extern void *Announcer_Get(void);

#pragma dont_inline on

#pragma dont_inline reset
extern void Lineup_AddAppearance(u8, u8, u8);

/* Announces the player now in a slot and gives them the slot's position. */
static inline void applyLineupSlot(LineupPlayer *players, LineupSlot *slot, u32 index) {
    Lineup_AddAppearance(fn_1_18A72C(), index, slot->player);
    players[slot->player].info[0x36] = slot->position;
    players[slot->player].info[0x37] = slot->position;
}

/* Swaps two lineup slots of the fielding team; a new pitcher raises the team's flag. */
static inline void swapLineupSlots(LineupSlot *slot, LineupSlot *other) {
    Memory_SwapBytes(&slot->flags, &other->flags);
    Memory_SwapBytes(&slot->player, &other->player);
    Match_RefreshFielders();
    if (slot->position == 1) {
        (*(u8 **)(gMatch + 0x19EF4))[0x885] = 1;
    }
}

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

extern s8 Player_HasWildTrait(void *);
/* With three balls a careful pitcher may give up the strike zone. */
static inline BOOL avoidsWalk(void) {
    return gameState->balls == 3 && Player_HasWildTrait(gameState->pitcher);
}
static inline BOOL keepsInZone(void) {
    return avoidsWalk() && Rand_Range(2) == 0;
}
static inline BOOL throwsStrike(s32 speed) {
    s32 base = Match_IsSuccessMode() ? 740 : 460;
    BOOL strike = 1;
    if (Rand_Range(850) <= base + speed && !keepsInZone()) {
        strike = 0;
    }
    return strike;
}

extern s32 Match_IsSuccessMode();
extern s32 Rand_Range();

s32 Bases_CountOccupied(void);

extern void Match_LogResult(void *, void *);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset
#pragma dont_inline on

#pragma dont_inline reset

#pragma legacy_struct_alignment on
#pragma opt_common_subs off
#pragma opt_common_subs reset
#pragma legacy_struct_alignment reset

#pragma legacy_struct_alignment on
#pragma opt_common_subs off

#pragma legacy_struct_alignment reset
#pragma opt_common_subs reset

#pragma inline_depth(reset)

#pragma dont_inline on

#pragma dont_inline reset

#pragma push
#pragma opt_common_subs off

#pragma pop

extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);

#pragma ppc_iro_level 0
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma ppc_iro_level reset

#pragma push
#pragma opt_common_subs off
#define P ((u8 *)gAtBat[0] + 0x30000)

#undef P
#pragma pop

#pragma dont_inline on

#pragma dont_inline reset

static inline u8 Get3756D(void) { return ((u8 *)gAtBat[0])[0x3756D]; }

extern void Batter_HideAtPlate(void);
extern void AtBatScene_HideBall(void *);
#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma opt_propagation off

#pragma opt_propagation reset

#pragma push
#pragma opt_common_subs off
#define P ((u8 *)gAtBat[0] + 0x30000)
#define F(o) (*(f32 *)(P + (o)))

#undef P
#undef F
#pragma pop

#pragma opt_lifetimes off

#pragma opt_lifetimes reset

extern f32 Pitch_GetZoneLeft(void);
extern f32 Pitch_GetZoneRight(void);

#pragma opt_optimizecontrolflow off

#pragma opt_optimizecontrolflow reset

#pragma fp_contract off

#pragma fp_contract on

#pragma opt_propagation off

#pragma opt_propagation reset

#pragma opt_propagation off

#pragma opt_propagation reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

s32 Match_IsHomeRunMode(void);

#pragma dont_inline on

#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

extern u8 Player_GetPitchType(void *, u8);

#pragma push
#pragma dont_inline off
/* Two outs and a full count: the runners forced from first base on go with the pitch. */
static inline s32 startForcedRunners(void) {
    if (gMatch[0x1A] == 2 && gMatch[0x1B] == 3 && gMatch[0x1C] == 2) {
        if (*(u8 *)(((s32 *)gAtBat)[0] + 0x37770) == 1) {
            *(u8 *)(((s32 *)gAtBat)[0] + 0x37770) = 2;
            Runner_OrderSteal(1);
            if (*(u8 *)(((s32 *)gAtBat)[0] + 0x37771) == 1) {
                *(u8 *)(((s32 *)gAtBat)[0] + 0x37771) = 2;
                Runner_OrderSteal(2);
                if (*(u8 *)(((s32 *)gAtBat)[0] + 0x37772) == 1) {
                    *(u8 *)(((s32 *)gAtBat)[0] + 0x37772) = 2;
                    Runner_OrderSteal(3);
                }
            }
            return 1;
        }
    }
    return 0;
}
#pragma pop

#pragma push
#pragma dont_inline off

#pragma pop
typedef struct AtBat733D90 {
    u8 pad0[0x375C6];
    u8 pitcherPlayer;          /* 0x375C6 */
    u8 pad375C7[0x1D];
    s32 pitcherRecord;           /* 0x375E4 */
    u8 pad375E8[0x6C];
    s32 batterState;              /* 0x37654 */
    u8 pad37658[0x1C];
    f32 batterX;           /* 0x37674 */
    u8 pad37678[2];
    u8 swingMarks;             /* 0x3767A */
    u8 pad3767B[0x14];
    u8 moveSide;           /* 0x3768F */
    u8 moveCount;          /* 0x37690 */
    u8 pad37691[3];
    f32 restX;             /* 0x37694 */
    f32 lastX;             /* 0x37698 */
    u8 pad3769C[0x34];
    f32 catchX;            /* 0x376D0 */
    f32 catchY;            /* 0x376D4 */
    u8 pad376D8[8];
    u8 power[0x10];        /* 0x376E0 */
    f32 speed;             /* 0x376F0 */
    u8 pad376F4[0xC];
    f32 timing;            /* 0x37700 */
    u8 pad37704[0xC];
    u8 pitchSlot;          /* 0x37710 */
    u8 pitchKind;          /* 0x37711 */
    u8 pad37712;
    u8 pressure;              /* 0x37713 */
    u8 zone;               /* 0x37714 */
    u8 pitchFlags;         /* 0x37715 */
    u8 pad37716[0x1C];
    u8 intentionalBall;            /* 0x37732 */
    u8 pad37733[0x1D];
    f32 ballX;             /* 0x37750 */
    f32 ballY;             /* 0x37754 */
    u8 pad37758[0x10];
    f32 aimX;              /* 0x37768 */
    f32 aimY;              /* 0x3776C */
    u8 firstBase;          /* 0x37770 */
    u8 pad37771[0x55B];
    s32 lastPitcherRecord;       /* 0x37CCC */
    u8 lastPitcherPlayer;      /* 0x37CD0 */
} AtBat733D90;
typedef struct PitcherState733D90 {
    s16 stamina;
    u8 pad2[3];
    u8 warned;             /* 0x05 */
    u8 trouble;            /* 0x06 */
} PitcherState733D90;
typedef struct Game733D90 {
    u8 pad0[2];
    u8 bottom;             /* 0x02 */
    u8 pad3[0x15];
    u8 leftHanded;         /* 0x18 */
    u8 pad19;
    u8 strikes;            /* 0x1A */
    u8 balls;              /* 0x1B */
    u8 outs;               /* 0x1C */
    u8 pad1D[9];
    u8 tricky;             /* 0x26 */
    u8 pad27[0x14];
    u8 outcome;            /* 0x3B */
    u8 pad3C[0x6C];
    u32 flags;             /* 0xA8 */
    u8 padAC[0x19E64];
    void *batter;         /* 0x19F10 */
    u8 pad19F14[0x54];
    u8 onSecond;            /* 0x19F68 */
    u8 pad19F69[0x17];
    u8 onThird;            /* 0x19F80 */
    u8 pad19F81[0x1F];
    void *pitcher;         /* 0x19FA0 */
    PitcherState733D90 *pitcherState; /* 0x19FA4 */
    u8 pad19FA8[0x10];
    void *catcher;          /* 0x19FB8 */
} Game733D90;
#define AT_BAT (*(AtBat733D90 **)gAtBat)
#define GAME ((Game733D90 *)gMatch)
#pragma cplusplus on
#pragma ppc_iro_level 0
/* whether the pitch crosses the plate inside the strike zone */
extern "C" s8 Pitch_IsTakenStrike(void) {
    f32 minX = Pitch_GetZoneLeft();
    f32 maxX = Pitch_GetZoneRight();
    AtBat733D90 *atBat = AT_BAT;
    bool out = (atBat->pitchFlags & 1) || (bool)(atBat->ballX < minX) || (bool)(maxX < atBat->ballX) || (bool)(atBat->ballY < 4.3173904f) || (bool)(16.21739f < atBat->ballY);
    return !out;
}
#pragma ppc_iro_level reset
#pragma cplusplus reset

extern void Voice_CallStrike(void);
extern void Hud_ShowCall(s32 arg0);
extern void AtBat_LogPitch(u8 arg0);
extern void AtBat_NotifyUmpire(void *arg0);
extern void Ballpark_UpdateScoreboard(void *, s32);
extern u8 Player_GetPitchLevel(void *, u8);

/* Calls a strike and adds it to the count. */
void AtBat_AddStrike(void) {
    gMatch[0x1A]++;
    if (SuccessMatch_IsChallenge() == 0) {
        Voice_CallStrike();
    }
    Hud_ShowCall(3);
    AtBat_LogPitch(1);
    AtBat_NotifyUmpire((void *)1);
    Ballpark_UpdateScoreboard(Stadium_Get(), 0);
}

/* voice for the first, second and third ball */
static const s32 s_ballCall[3] = { 0x2021, 0x2023, 0x2025 };
/* Calls a ball and adds it to the count. */
void AtBat_AddBall(void)
{
  extern s32 CommentaryTask_Get();
  extern void CommentaryTask_CallBall(s32);
  unsigned short new_var;
  extern void Announcer_CallForcedRun(void *);
  gMatch[0x1B]++;
  (*((u16 *) ((*((u8 **) (gMatch + 0x19FAC))) + 6)))++;
  if (SuccessMatch_IsChallenge() == 0)
  {
    u8 n = gMatch[0x1B];
    new_var = n;
    if ((n >= 1) && (new_var <= 3))
    {
      Sound_PlayEffect(Engine_GetSound(), s_ballCall[new_var - 1]);
    }
    if (Match_CountsForStats() != 0)
    {
      if (gMatch[0x1B] == 4)
      {
        if (gMatch[2] == 0)
        {
          Sound_PlayEffect(Engine_GetSound(), 0x2095);
        }
        else
        {
          Sound_PlayEffect(Engine_GetSound(), 0x20B0);
        }
      }
      else
        if (gMatch[0x1B] == 3)
      {
        if (gMatch[2] == 0)
        {
          Sound_PlayEffect(Engine_GetSound(), 0x209B);
        }
        else
        {
          Sound_PlayEffect(Engine_GetSound(), 0x20B6);
        }
      }
    }
    if (CommentaryTask_Get() != 0)
    {
      CommentaryTask_CallBall(CommentaryTask_Get());
    }
    if (((Announcer_Get() != 0) && (Bases_CountOccupied() == 3)) && (gMatch[0x1B] == 4))
    {
      Announcer_CallForcedRun(Announcer_Get());
    }
  }
 goto dummy_label_471962; dummy_label_471962: ;
  Hud_ShowCall(2);
  AtBat_LogPitch(2);
  AtBat_NotifyUmpire((void *) 2);
  Ballpark_UpdateScoreboard(Stadium_Get(), 0);
}

/* The match state's input history (seen from gAtBat[0]). */
typedef struct Hist735098 {
    u8 pad0[0x37587];
    u8 last;
    u8 log[15];
    u8 count; /* 0x37597 */
} Hist735098;
#pragma fp_contract off
#pragma opt_common_subs off
extern f32 Math_GetPointDistance(f32, f32, f32, f32);
extern s32 Match_IsFullMatch(void);
extern u8 Player_GetPositionFit(void *, u32);
extern void Input_StartRumble(s32, s32, s32, s32);
extern u8 Defense_GetPadPort(void);
extern s32 Bases_CountOccupied(void);
/* Rolls whether a pitch gets past the catcher, as a wild pitch or a passed ball. */
u8 Catcher_RollMissedPitch(void) {
    s32 chance;
    s32 skill;
    u8 kind;
    f32 swingDist;
    f32 centerDist;
    f32 aimDist;

    if (GAME->tricky == 0) {
        return 0;
    }
    if (Match_IsFullMatch() == 0) {
        return 0;
    }
    if (AT_BAT->intentionalBall != 0) {
        return 0;
    }
    if (Bases_CountOccupied() == 0 || (GAME->strikes >= 2 && AT_BAT->swingMarks != 0)) {
        return 0;
    }
    chance = 0;
    if (AT_BAT->pitchFlags & 2) {
        chance = 50;
    }
    if (AT_BAT->pitchFlags & 0x11) {
        chance += 30;
    }
    skill = 15 - Player_GetFielding(GAME->catcher);
    kind = Player_GetPositionFit(GAME->catcher, 2);
    if (kind == 0) {
        chance += skill * 3;
        chance -= 10;
    } else if (kind == 1) {
        chance += skill * 2;
        chance += 20;
    } else {
        chance += skill;
        chance += 50;
    }
    if (GAME->flags & 0x4000) {
        chance += skill * 3;
    }
    swingDist = Math_GetPointDistance(AT_BAT->aimX, AT_BAT->aimY, AT_BAT->catchX, AT_BAT->catchY);
    chance += Math_ClampFloat(0.0f, 5.0f * swingDist, 100.0f);
    centerDist = Math_GetPointDistance(0.0f, 10.26739f, AT_BAT->ballX, AT_BAT->ballY);
    chance += Math_ClampFloat(0.0f, 2.0f * centerDist, 30.0f);
    aimDist = Math_GetPointDistance(AT_BAT->aimX, AT_BAT->aimY, AT_BAT->ballX, AT_BAT->ballY);
    chance += Math_ClampFloat(0.0f, 2.0f * aimDist, 30.0f);
    if (Rand_Range(1000) < chance) {
        if (centerDist < 5.5f) {
            GAME->outcome = 6;
        } else if (swingDist < 4.0f) {
            GAME->outcome = 6;
        } else {
            GAME->outcome = 3;
        }
        Input_StartRumble(50, 3, 5, Defense_GetPadPort());
        return 1;
    }
    return 0;
}
#pragma opt_common_subs reset
#pragma fp_contract reset
#pragma fp_contract off
extern void Bat_MarkOffer(void);
extern void SuccessMatch_CountCornerStrike(void);
/* what happens with the pitch once it reaches the plate */
void AtBat_CallPitch(void) {
    f32 minX = Pitch_GetZoneLeft();
    f32 maxX = Pitch_GetZoneRight();
    f32 x = AT_BAT->ballX;
    f32 y = AT_BAT->ballY;

    Bat_MarkOffer();
    if (x > maxX || x < minX || y > 16.21739f || y < 4.3173904f) {
        if (AT_BAT->swingMarks != 0) {
            if (Catcher_RollMissedPitch() != 0 && GAME->strikes == 2 && (AT_BAT->swingMarks & 1) && (GAME->outs == 2 || AT_BAT->firstBase == 0)) {
                if (GAME->outcome == 3) {
                    GAME->outcome = 5;
                } else {
                    GAME->outcome = 7;
                }
                Ball_KeepStart();
                return;
            }
            if (Bases_CountOccupied() == 0) {
                GAME->outcome = 0;
            } else if (GAME->outcome != 0) {
                if (GAME->strikes == 2 && GAME->outs == 2) {
                    GAME->outcome = 0;
                } else {
                    Ball_KeepStart();
                }
            }
            AtBat_AddStrike();
            return;
        }
        if (x > 1.5f + maxX || x < minX - 1.5f || y > 17.71739f || y < 2.8173904f) {
            AT_BAT->zone = 2;
        } else if (x > 0.5f + maxX || x < minX - 0.5f || y > 16.71739f || y < 3.8173904f) {
            AT_BAT->zone = 0;
        } else {
            AT_BAT->zone = 3;
        }
        if (Catcher_RollMissedPitch() != 0 && Bases_CountOccupied() > 0) {
            AtBat_AddBall();
            Ball_KeepStart();
            return;
        }
        GAME->outcome = 0;
        AtBat_AddBall();
        return;
    }
    if (Player_GetPositionFit(GAME->catcher, 2) == 2 && Bases_CountOccupied() != 0) {
        s32 odds = (s8)Player_GetFielding(GAME->catcher);
        if (odds < 3) {
            odds = 3;
        }
        if (Rand_Range(odds) == 0) {
            if (GAME->strikes == 2 && (GAME->outs == 2 || AT_BAT->firstBase == 0)) {
                if (GAME->outcome == 3) {
                    GAME->outcome = 5;
                } else {
                    GAME->outcome = 7;
                }
            } else {
                GAME->outcome = 6;
            }
            Ball_KeepStart();
        }
    }
    if (x > maxX - 0.6f || x < 0.6f + minX || y > 15.61739f || y < 4.9173903f) {
        AT_BAT->zone = 1;
        SuccessMatch_CountCornerStrike();
    } else {
        AT_BAT->zone = 0;
    }
    AtBat_AddStrike();
}
#pragma fp_contract reset
#pragma fp_contract off
extern void SuccessMatch_MarkOwnCharge(u8 *, s32);
extern void AtBatScene_HideBall(void *);
extern void Pitch_HideMarks(void *);
extern void CommentaryTask_CallHitByPitch(s32);
extern u8 Bases_HasScoringRunner(void);
extern void Hud_ShowCall(s32);
extern void AtBat_LogPitch(u8);
extern void AtBat_NotifyBatter(void *);
extern void AtBat_NotifyUmpire(void *);
extern void Match_LogResult(void *, void *);
extern s32 CommentaryTask_Get();
extern void *Announcer_Get(void);
extern void Announcer_CallForcedRun(void *);
/* whether the pitch hits the batter: feet, body or head */
s32 AtBat_CheckHitByPitch(void) {
    s32 hit = 0;
    if (AT_BAT->swingMarks == 0) {
        if (AT_BAT->batterState == 8) {
            AT_BAT->swingMarks = 4;
        } else {
            f32 dx = AT_BAT->ballX - AT_BAT->batterX;
            f32 y = AT_BAT->ballY;
            if (dx > -6.0f && dx < 6.0f && y < 10.4f && y >= 6.2f) {
                AT_BAT->swingMarks = 0x40;
                hit = 1;
            } else if (dx > -10.0f && dx < 10.0f && y < 6.2f && y >= 0.0f) {
                AT_BAT->swingMarks = 0x80;
                hit = 1;
            } else if (dx > -8.5f && dx < 8.5f && y < 20.0f && y >= 10.4f) {
                AT_BAT->swingMarks = 0x20;
                hit = 1;
            }
            if (hit != 0) {
                AT_BAT->lastPitcherPlayer = AT_BAT->pitcherPlayer;
                SuccessMatch_MarkOwnCharge((u8 *)&AT_BAT->lastPitcherRecord, 1);
                AT_BAT->lastPitcherRecord = AT_BAT->pitcherRecord;
                Sound_PlayEffect(Engine_GetSound(), 0x2017);
                GAME->strikes = 0;
                GAME->balls = 0;
                if (AtBatScene_Get() != 0) {
                    AtBatScene_HideBall(AtBatScene_Get());
                    Bat_HideCursor(AtBatScene_Get());
                    AtBatScene_HideBuntMark(AtBatScene_Get());
                    Pitch_HideMarks(AtBatScene_Get());
                }
                AtBat_NotifyPitcher((void *)5);
                AtBat_NotifyBatter((void *)0x15);
                AtBat_NotifyUmpire((void *)3);
                if (Match_CountsForStats() != 0) {
                    if (GAME->bottom == 0) {
                        if (Bases_HasScoringRunner() == 0) {
                            Sound_PlayEffect(Engine_GetSound(), 0x20BA);
                        } else {
                            Sound_PlayEffect(Engine_GetSound(), 0x20BB);
                        }
                    } else {
                        if (Bases_HasScoringRunner() == 0) {
                            Sound_PlayEffect(Engine_GetSound(), 0x209F);
                        } else {
                            Sound_PlayEffect(Engine_GetSound(), 0x20A0);
                        }
                    }
                }
                Sound_PlayEffect(Engine_GetSound(), 0x2029);
                if (CommentaryTask_Get() != 0) {
                    CommentaryTask_CallHitByPitch(CommentaryTask_Get());
                }
                if (Announcer_Get() != 0 && Bases_CountOccupied() == 3) {
                    Announcer_CallForcedRun(Announcer_Get());
                }
                Hud_ShowCall(6);
                Input_StartRumble(0xFF, 3, 10, fn_1_17C268());
                if (Bases_CountOccupied() == 3) {
                    Match_LogResult((void *)0x20, (void *)1);
                } else {
                    Match_LogResult((void *)0x20, (void *)0);
                }
                AtBat_SetState(0x14);
                AtBat_LogPitch(2);
            }
        }
    }
    return hit;
}
#pragma fp_contract reset
extern s8 Player_GetCatcherTrait(void *);
static const s8 s_calmBonus[8] = { 3, 1, -1, -2, -3, 0, 0, 0 };
/* how shaken the pitcher is after what has happened to him: 0 to 3 */
void Pitcher_CalcPressure(void) {
    s32 trouble;
    if (Match_IsPracticeMode() != 0) {
        AT_BAT->pressure = 0;
        return;
    }
    if (Match_GetBattingDeficit() > 6) {
        AT_BAT->pressure = 0;
    } else {
        trouble = GAME->pitcherState->trouble;
        trouble += s_calmBonus[Player_GetCatcherTrait(GAME->catcher)];
        if (GAME->onSecond != 0xFF) {
            trouble++;
        }
        if (GAME->onThird != 0xFF) {
            trouble++;
        }
        if (GAME->outs < 2) {
            trouble += 3 - GAME->outs;
        }
        if (fn_1_762E0(GAME->batter) == 6) {
            trouble++;
        }
        if (trouble >= 32 || GAME->pitcherState->warned != 0) {
            GAME->pitcherState->warned = 1;
            AT_BAT->pressure = 3;
        } else if (trouble >= 24) {
            AT_BAT->pressure = 2;
        } else if (trouble >= 16) {
            AT_BAT->pressure = 1;
        } else {
            AT_BAT->pressure = 0;
        }
    }
    if (fn_1_762E0(GAME->pitcher) == 5) {
        AT_BAT->pressure = 0;
    }
}
#pragma fp_contract off
extern s32 Pitch_GetStaminaCost(u32, u32);
extern s32 Trait_IsPoorCloserActive(void);
extern s32 Trait_IsPoorSetPositionActive(void);
extern s8 Trait_GetVersusLefty(void);
extern s8 Trait_IsCarelessActive(void);
extern s8 Player_HasIntimidatingHitterTrait(void *);
static const u8 s_throwCost[8] = { 5, 3, 2, 2, 1, 0, 0, 0 };
/* takes from the pitcher the stamina that this pitch costs */
void Pitcher_SpendStamina(void) {
    s32 cost;
    u8 kind;
    if (Match_IsPracticeMode() != 0 || Match_IsHomeRunMode() != 0) {
        return;
    }
    cost = 2;
    kind = AT_BAT->pitchKind;
    if (kind == 1) {
        cost += 0.5f + 3.0f * (1.0f - AT_BAT->timing);
    } else {
        cost += 0.5f + 2.0f * (1.0f - AT_BAT->timing);
    }
    cost += Pitch_GetStaminaCost(kind, Player_GetPitchLevel(GAME->pitcher, AT_BAT->pitchSlot));
    if (kind != 1) {
        cost += s_throwCost[Player_GetCatcherTrait(GAME->catcher)];
    }
    if (GAME->onSecond != 0xFF || GAME->onThird != 0xFF) {
        cost++;
    }
    if (AT_BAT->pressure == 2) {
        cost = cost * 15 / 10;
    } else if (AT_BAT->pressure == 3) {
        cost = cost * 20 / 10;
    }
    if (Trait_IsPoorCloserActive() != 0) {
        cost++;
    }
    if (Trait_IsPoorSetPositionActive() != 0) {
        cost++;
    }
    if (Player_HasIntimidatingHitterTrait(GAME->batter) != 0) {
        cost++;
    }
    if (Trait_GetVersusLefty() > 0) {
        cost--;
    }
    if (Trait_GetVersusLefty() < 0) {
        cost++;
    }
    if (Trait_IsCarelessActive() == -1) {
        cost -= 2;
    }
    if (fn_1_762E0(GAME->pitcher) == 3) {
        cost /= 2;
    }
    if (fn_1_762E0(GAME->batter) == 7) {
        cost *= 2;
    }
    if (Player_GetOrigin(GAME->pitcher) != 8) {
        GAME->pitcherState->stamina = GAME->pitcherState->stamina - cost;
    }
}
#pragma fp_contract reset
#pragma fp_contract off
extern s8 Player_GetPitchMixTrait(void *);
extern s8 Trait_CalcStrongFinish(void);
extern s8 Trait_CalcSlowStart(void);
extern u8 Trait_IsPinchPitchingActive(void);
extern s8 Trait_IsPoorPinchPitchingActive(void);
/* strength of one of the pitcher's pitches, 0 to 8 */
s32 Pitch_GetStrength(s32 slot) {
    s32 power;
    switch (Player_GetPitchType(GAME->pitcher, slot)) {
    case 0:
        power = 0;
        break;
    case 1:
        if (AT_BAT->speed >= 134.0f) {
            power = 1.0f + (AT_BAT->speed - 134.0f) / 4.0f;
        } else {
            power = 1;
        }
        power += Player_GetPitchMixTrait(GAME->pitcher);
        break;
    default:
        power = AT_BAT->power[slot];
        break;
    }
    if (power > 0) {
        if (fn_1_762E0(GAME->batter) == 10) {
            power--;
        }
        power += Trait_CalcStrongFinish();
        power += Trait_CalcSlowStart();
        power += Trait_IsPinchPitchingActive();
        power += Trait_IsPoorPinchPitchingActive();
        power += Trait_IsCarelessActive();
        if (power < 1) {
            power = 1;
        }
    }
    return ((s32 (*)(s32, s32, s32))Math_ClampInt)(0, power, 8);
}
#pragma fp_contract reset
/* GUESS: numbers of the original that no code reads (only their place among the constants is known): top and bottom of the strike zone, twice */
static const f32 s_zoneHeight[2][2] = { { 16.21739f, 4.3173904f }, { 16.21739f, 4.3173904f } };

/* Keeps in the at-bat's list whether each pitch was a strike or a ball. */
void AtBat_LogPitch(u8 arg0) {
    if (gMatch[0x3D4] != 0) {
        return;
    }
    (*(Hist735098 **)gAtBat)->last = arg0;
    if ((*(Hist735098 **)gAtBat)->count > 0xE) {
        (*(Hist735098 **)gAtBat)->log[14] = arg0;
    } else {
        (*(Hist735098 **)gAtBat)->log[(*(Hist735098 **)gAtBat)->count] = arg0;
    }
}

/* Tells whether the pitch is the player's own one made from a straight ball. */
u8 Pitch_IsCreatedFastball(void) {
    u8 result = 0;
    if (((u8 *)gAtBat[0])[0x37711] == 0x1C && Player_GetOwnPitchType(*(void **)(gMatch + 0x19FA0)) == 1) {
        result = 1;
    }
    return result;
}

/* Tells whether the man on the mound is not really a pitcher. */
u8 Pitcher_IsFielderPitching(void) {
    return Player_GetMainPosition(*(void **)(gMatch + 0x19FA0)) != 1;
}

/* Counts how many pitches the pitcher has besides the straight ball. */
s32 Pitch_CountBreakingPitches(void) {
    void *ptr = *(void **)(gMatch + 0x19FA0);
    s32 count = 0;
    s32 i;
    for (i = 2; i <= 12; i++) {
        if (Player_GetPitchType(ptr, i)) {
            count++;
        }
    }
    return count;
}

/* Finds the pitcher's best breaking pitch, if one stands out. */
s32 Pitch_FindBestBreakingSlot(void) {
    void *obj;
    s32 best = -1;
    s32 max = 0;
    s32 i;
    obj = *(void **)(gMatch + 0x19FA0);
    for (i = 2; i <= 12; i++) {
        s32 v = Player_GetPitchLevel(obj, i);
        if (v > max) {
            max = v;
            best = i;
        } else if (v == max) {
            best = -1;
        }
    }
    return best;
}

extern void Batter_PlaceInBox(void);
/* Puts the batter to the right or left of the plate by the side he bats from. */
void Batter_SetStandingSide(void) {
    if (gMatch[0x18] == 0) {
        *(f32 *)((u8 *)gAtBat[0] + 0x37674) = -22.742752f;
    } else {
        *(f32 *)((u8 *)gAtBat[0] + 0x37674) = 22.742752f;
    }
}

/* Puts the batter in his box, standing still, and shows his cursor. */
void Batter_PlaceInBox(void) {
    Batter_ResetModel();
    Batter_SetStandingSide();
    if (AtBatScene_Get() != 0) {
        AtBatScene_ShowBatter(AtBatScene_Get());
    }
    *(f32 *)(((s32 *)gAtBat)[0] + 0x37694) = *(f32 *)(((s32 *)gAtBat)[0] + 0x37674);
    *(f32 *)(((s32 *)gAtBat)[0] + 0x37698) = *(f32 *)(((s32 *)gAtBat)[0] + 0x37674);
    *(u8 *)(((s32 *)gAtBat)[0] + 0x3768F) = 0;
    *(u8 *)(((s32 *)gAtBat)[0] + 0x37690) = 0;
}
extern u8 fn_1_735A4C(void);
/* small steps of the batter in the box */
void Batter_UpdateSmallSteps(void) {
    s32 moved = (AT_BAT->batterX - AT_BAT->lastX) / 0.1f;
    if (GAME->leftHanded != 0) {
        moved = -moved;
    }
    switch (AT_BAT->moveSide) {
    case 0:
        if (moved > 2) {
            AtBat_NotifyBatter((void *)6);
            AT_BAT->moveSide = 1;
        } else if (moved < -2) {
            AtBat_NotifyBatter((void *)6);
            AT_BAT->moveSide = 2;
        } else {
            AT_BAT->moveCount = 0;
        }
        break;
    case 1:
        if (moved < -2 || moved > 2) {
            AtBat_NotifyBatter((void *)6);
            AT_BAT->moveCount = 0;
        } else if (AT_BAT->moveCount > 6) {
            AT_BAT->moveSide = 0;
            AT_BAT->restX = AT_BAT->batterX;
            if (fn_1_735A4C() == 0) {
                AtBat_NotifyBatter((void *)1);
            }
            AT_BAT->moveCount = 0;
        } else {
            AT_BAT->moveCount++;
        }
        break;
    default:
        if (moved < -2 || moved > 2) {
            AtBat_NotifyBatter((void *)6);
            AT_BAT->moveCount = 0;
        } else if (AT_BAT->moveCount > 6) {
            AT_BAT->moveSide = 0;
            AT_BAT->restX = AT_BAT->batterX;
            if (fn_1_735A4C() == 0) {
                AtBat_NotifyBatter((void *)1);
            }
            AT_BAT->moveCount = 0;
        } else {
            AT_BAT->moveCount++;
        }
        break;
    }
    AT_BAT->lastX = AT_BAT->batterX;
}

/* Takes the batter and his cursor off the screen and turns the power swing off. */
void Batter_HideAtPlate(void) {
    if (AtBatScene_Get() != 0) {
        AtBatScene_HideBatter(AtBatScene_Get());
    }
    *((u8 *)gAtBat[0] + 0x3767C) = 0;
}

/* Batting practice: puts batter, pitcher and fielders in their places. */
void BattingPractice_PlacePlayers(void) {
    Batter_PlaceInBox();
    Pitcher_ResetOnMound();
    Defense_PlaceFielders();
    if (AtBatScene_Get() != 0) {
        AtBatScene_RefreshBatterPanel(AtBatScene_Get());
    }
    if ((s8)gGameState[0x13A] == 1 && Match_IsPracticeMode() != 0 && AtBatScene_Get() != 0) {
        AtBatScene_RefreshPitcherPanel(AtBatScene_Get());
    }
}

#pragma dont_inline reset

/* Closes the scene of the at-bat, if there is one. */
void AtBat_CloseScene(void) {
    void *AtBatScene_Get(void);
    void AtBatScene_Close(void *);
    if (AtBatScene_Get() != 0) {
        AtBatScene_Close(AtBatScene_Get());
    }
}

/* Tells the batter on screen what has happened so that he moves for it. */
void AtBat_NotifyBatter(void *arg0) {
    void *AtBatScene_Get(void);
    M2C_UNK AtBatScene_GetPlateGroup();
    M2C_UNK PlateGroup_NotifyBatter();
    if (AtBatScene_Get() != 0) {
        PlateGroup_NotifyBatter(AtBatScene_GetPlateGroup(AtBatScene_Get()), arg0);
    }
}

/* Tells whether the batter is dodging a pitch that comes at him. */
u8 Batter_IsDodging(void) {
    void *AtBatScene_Get(void);
    M2C_UNK AtBatScene_GetPlateGroup();
    M2C_UNK PlateGroup_IsBatterDodging();
    return PlateGroup_IsBatterDodging(AtBatScene_GetPlateGroup(AtBatScene_Get()));
}

/* Starts the movement of a swing at the pitch in the air. */
void Batter_StartGameSwing(void) {
    void *AtBatScene_Get(void);
    M2C_UNK AtBatScene_GetPlateGroup();
    M2C_UNK PlateGroup_NotifyBatter();
    *((u8 *)gAtBat[0] + 0x375D4) = 9;
    PlateGroup_NotifyBatter(AtBatScene_GetPlateGroup(AtBatScene_Get()), 2);
}

/* Starts the movement of a practice swing, before the pitch. */
void Batter_StartPracticeSwing(void) {
    void *AtBatScene_Get(void);
    M2C_UNK AtBatScene_GetPlateGroup();
    M2C_UNK PlateGroup_NotifyBatter();
    *((u8 *)gAtBat[0] + 0x375D4) = 8;
    PlateGroup_NotifyBatter(AtBatScene_GetPlateGroup(AtBatScene_Get()), 2);
}

/* Tells whether the movement of the swing is over. */
u8 Batter_IsSwingDone(void) {
    void *AtBatScene_Get(void);
    M2C_UNK AtBatScene_GetPlateGroup();
    M2C_UNK PlateGroup_GetBatterAnim();
    M2C_UNK BatterAnim_IsMotionOver();
    if (BatterAnim_IsMotionOver(PlateGroup_GetBatterAnim(AtBatScene_GetPlateGroup(AtBatScene_Get())), 5)) {
        return 1;
    }
    return BatterAnim_IsMotionOver(PlateGroup_GetBatterAnim(AtBatScene_GetPlateGroup(AtBatScene_Get())), 0x13);
}

/* Tells whether the batter has finished going back to his stance after a swing. */
u8 Batter_IsReturnDone(void) {
    void *AtBatScene_Get(void);
    M2C_UNK AtBatScene_GetPlateGroup();
    M2C_UNK PlateGroup_GetBatterAnim();
    M2C_UNK BatterAnim_IsMotionOver();
    if (BatterAnim_IsMotionOver(PlateGroup_GetBatterAnim(AtBatScene_GetPlateGroup(AtBatScene_Get())), 0xF)) {
        return 1;
    }
    return BatterAnim_IsMotionOver(PlateGroup_GetBatterAnim(AtBatScene_GetPlateGroup(AtBatScene_Get())), 0x14);
}

/* Tells whether the bat is already in place for the bunt. */
u8 Batter_IsBuntRaised(void) {
    void *AtBatScene_Get(void);
    M2C_UNK AtBatScene_GetPlateGroup();
    M2C_UNK PlateGroup_GetBatterAnim();
    M2C_UNK BatterAnim_IsMotionOver();
    if (BatterAnim_IsMotionOver(PlateGroup_GetBatterAnim(AtBatScene_GetPlateGroup(AtBatScene_Get())), 0x28)) {
        return 1;
    }
    return BatterAnim_IsMotionOver(PlateGroup_GetBatterAnim(AtBatScene_GetPlateGroup(AtBatScene_Get())), 0x29);
}

/* Tells whether the batter has finished taking the bat back from a bunt. */
u8 Batter_IsBuntPullBackDone(void) {
    void *AtBatScene_Get(void);
    M2C_UNK AtBatScene_GetPlateGroup();
    M2C_UNK PlateGroup_GetBatterAnim();
    M2C_UNK BatterAnim_GetMotion();
    M2C_UNK Anim_IsMoverMotionOver();
    s32 v = BatterAnim_GetMotion(PlateGroup_GetBatterAnim(AtBatScene_GetPlateGroup(AtBatScene_Get())));
    u8 *p = (u8 *)gAtBat[0];
    if (p[0x37686] == 6) {
        if (v != 0x2B) {
            return 0;
        }
    } else if (p[0x37689] == 1) {
        if (v != 0x34) {
            return 0;
        }
    } else if (v != 0x2A) {
        return 0;
    }
    return Anim_IsMoverMotionOver(PlateGroup_GetBatterAnim(AtBatScene_GetPlateGroup(AtBatScene_Get())));
}
