/* CpuBat, Bat and Bases. Code from 0x728B00 to 0x72E11C of ovl_main. */
#include "common.h"
#include "game/match/match_team.h"
#include "game/match/match_state.h"
#include "game/types.h"
#include "FCE6CWidget.h"
#include "game/match/at_bat/at_bat.h"
#include "game/match/at_bat/at_bat_input.h"
#include "game/match/at_bat/at_bat_scene.h"
#include "game/match/at_bat/bat.h"
#include "game/match/at_bat/before_pitch.h"
#include "game/match/at_bat/cpu_bat.h"
#include "game/match/at_bat/cpu_bat_swing.h"
#include "game/match/at_bat/pitch.h"
#include "game/match/at_bat/pitch_delivery.h"
#include "game/match/at_bat/pitch_flight.h"
#include "game/match/celebration_cast.h"
#include "game/match/field/cpu_steal.h"
#include "game/match/match_queries.h"
#include "game/match/match_setup.h"
#include "game/match/recorded_camera.h"
#include "game/match/state/exhibition_match_state.h"
#include "game/model/plate_group.h"
#include "game/quick_play/mini_match.h"
#include "game/roster/player_card.h"
#include "game/roster/player_sheet.h"
#include "game/sound/commentary.h"
#include "game/success/success_ability_learn.h"
#include "game/success/success_ability_list.h"
#include "game/system/mode_checks_and_memory.h"
#include "game/ui/blinker.h"
#include "game/match/at_bat/at_bat_state.h"
#include "game/match/celebration_data.h"
typedef struct PitchRecord0 { u8 x0, x1, x2, x3, x4, x5; u16 x6; f32 x8, xC; } PitchRecord0;
typedef struct PitchLog0 { PitchRecord0 rec[300]; s32 count; } PitchLog0;
typedef struct PitchView { u8 pad[0x4FE0]; PitchLog0 log[2]; } PitchView;
#define batterSlots ((BatterSlots *)((u8 *)gAtBat[0] + 0x30000))
#define pitchView ((PitchView *)((u8 *)gAtBat[0] + 0x30000))
extern u8 Player_GetFielding(void *);
extern u8 Player_GetPitchType(void *, u8);
extern u8 Player_GetPower(void *);
extern u8 Player_GetRunSpeed(void *);

#pragma cplusplus on
typedef void (SeqOwner41D334::*SeqFn41D334)();
#pragma cplusplus reset
static inline int Ready7537B4(u8 *p) {
    s32 a = RecordedCamera_Advance(((Celebration *)p)->obj1A30);
    s32 b = CelebrationCast_Update(((Celebration *)p)->obj1AB0);
    return a && b;
}

#pragma cplusplus on
static inline int Call77499C(V77499C *self) { return self->v1C(); }
static inline void CallWidget_v44(Unk25DB90Sub *self, void *arg) { self->vf44(arg); }
static inline void Call17B4B0_v08(V17B4B0 *self) { self->v08(); }
static inline void Call17B4B0_v10(V17B4B0 *self, int a) { self->v10(a); }
static inline s32 CallPad74B81C_v18(VPad74B81C *self, s32 button) { return self->v18(button); }
static inline void Call17B4B4_v50(V17B4B4 *self, int a) { self->v50(a); }
#pragma cplusplus reset
extern MatchState *gMatch;
extern const u8 lbl_1_rodata_4739C[4]; /* percent chance by level (0x1B) */
extern const u8 lbl_1_rodata_473A0[156];
extern void *gAtBat[];
extern u8 Math_ClampInt(s32, s32, s32);

static inline void Copy_774C8C(V3_774C8C *dst, V3_774C8C *src) { *dst = *src; }

#pragma cplusplus on
static inline void CallVfFC_7585D0(ObjV7585D0 *self) { self->vfFC(); }
#pragma cplusplus reset

#pragma dont_inline on

extern void Sound_PlayForBatter(s32);
extern s32 Pitch_GetStrength(s32);
extern u8 Player_GetMainPosition(void *);
#pragma auto_inline off
/* State of the at-bat and of the game, read by offset until their layouts are known. */
/* The alignment belongs to the struct: on the typedef it turns the optimizer off. */
struct BatVec { f32 x, y, z, w; } __attribute__((aligned(16)));
typedef struct BatVec BatVec;
typedef struct { f32 x, y, z, w; } Vec16 __attribute__((aligned(16)));
typedef struct { u8 pad0[0x30]; BatVec stick[5]; u8 pad80[0xF0]; } TeamInput;
typedef struct { u16 fullSwings, swings; SwingResult results[2][2][3]; u16 swungInZone, takenInZone, swungOutside, takenOutside, firstPitchSwings; } SwingStats0;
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
    SwingStats0 swingStats[2];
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
} MatchView0;
#define playState (*(PlayState **)gAtBat)
/* The part of the play state the pitch aim uses: cursor, frames left and spread. */
#define pitchAim (*(PitchAim **)gAtBat)
#define gameState (*(MatchView0 **)&((u8 *)gMatch))

/* Cursor steps for the eight directions of the stick: normal swing and full swing. */

/* Height of the cursor as the frame of the swing pose. */

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

/* Half a turn in degrees and in radians. */
/* The cursor speeds up while the stick is held: scale by the frames held. */

static inline s32 bat_input(void) {
    s32 r;
    if (gameState->cpuBats != 0) {
        r = 1;
    } else if (((AtBatState *)playState)->batterInput == 1) {
        r = 2;
    } else {
        r = 1;
        if (((AtBatState *)playState)->batterInput == 2) {
            r = 3;
        }
    }
    return r;
}
#pragma fp_contract off

/* How far the cursor may be from the pitch for the help to act, by its level. Not const: the copy is made after the registers are saved. */

#pragma fp_contract reset

#pragma function_align 4

#pragma function_align reset
#pragma opt_propagation off

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma opt_propagation reset

#pragma fp_contract off
/* Aiming a bunt: the bat angle and height follow the stick; the button up ends the bunt. */

/* Ready stance while the pitch is on its way: swing, show bunt or keep moving the cursor. */

static inline s32 count_foul(void) {
    ((AtBatState *)playState)->swingMarks = 2;
    ((AtBatState *)playState)->zone = 0;
    ((AtBatState *)playState)->cursorColor = 0;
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

#pragma dont_inline on

#pragma dont_inline reset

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
        ((MatchTeam *)gMatch->teams[1])->newPitcher = 1;
    }
}

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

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

static inline u8 Get3756D(void) { return ((AtBatState *)gAtBat[0])->timer; }

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma opt_propagation off

#pragma opt_propagation reset
extern u8 lbl_1_bss_25988;
extern void (*gCpuBatterStates[])(void);

/* Runs one frame of the computer batter; if the infield moves before the pitch, he thinks again. */
void CpuBat_Update(void) {
    if (lbl_1_bss_25988 != gMatch->infieldFormation && ((AtBatState *)gAtBat[0])->phase == 0) {
        ((AtBatState *)gAtBat[0])->batPlan.state = 0;
    }
    gCpuBatterStates[((AtBatState *)gAtBat[0])->batPlan.state]();
    lbl_1_bss_25988 = gMatch->infieldFormation;
}
/* play state as the computer batter sees it */
typedef struct CpuBat728B94 {
    u8 pad0[0x375F0];
    f32 pitchZ; /* 0x375F0 */
    u8 pad375F4[0x37624 - 0x375F4];
    f32 targetX; /* 0x37624 */
    f32 targetY;
    u8 pad3762C[0x37644 - 0x3762C];
    s32 frame; /* 0x37644 */
    s32 frameTotal;
    s32 frameBreak;
    u8 phase; /* 0x37650 */
    u8 pad37651[0x37668 - 0x37651];
    f32 cursorX; /* 0x37668 */
    f32 cursorY;
    u8 pad37670[0x3767C - 0x37670];
    u8 powerSwing; /* 0x3767C */
    u8 pad3767D[0x37682 - 0x3767D];
    s16 batAngle; /* 0x37682 */
    s16 buntAngle;
    u8 buntKind; /* 0x37686 */
    u8 pad37687[0x3768C - 0x37687];
    u16 batPower; /* 0x3768C */
    u8 pad3768E[0x37710 - 0x3768E];
    u8 pitchSlot; /* 0x37710 */
    u8 pitchKind;
    u8 pad37712[0x37715 - 0x37712];
    u8 pitchFlags; /* 0x37715 */
    u8 pad37716[0x37750 - 0x37716];
    f32 ballX; /* 0x37750 */
    f32 ballY;
    f32 ballVelX;
    f32 ballVelY;
    f32 ballAccX;
    f32 ballAccY;
    u8 pad37768[0x37770 - 0x37768];
    u8 runner[3]; /* 0x37770 */
    u8 pad37773[0x377D8 - 0x37773];
    u32 padHeld; /* 0x377D8 */
    u32 padPressed;
    u8 pad377E0[0x37857 - 0x377E0];
    u8 pitchOut; /* 0x37857 */
    u8 pad37858[0x3785D - 0x37858];
    u8 infieldShift; /* 0x3785D */
    u8 outfieldShift;
    u8 pad3785F[0x37900 - 0x3785F];
    s32 state; /* 0x37900 */
    u8 pad37904[0x37950 - 0x37904];
    u8 guess; /* 0x37950, pitch slot */
    u8 pad37951;
    u8 wantPower;
    s8 delay;
    s8 lift;
    s8 pull;
    u8 reaction;
    s8 buntTilt;
    s8 timer; /* 0x37958 */
    s8 swingTimer;
    u8 choice;
    u8 checked;
    u8 taking;
    u8 seen;
    u8 hitAndRun;
    u8 buntSign;
    u8 pad37960;
    u8 spotted;
    u8 pad37962[2];
    f32 spotX; /* 0x37964 */
    f32 spotY;
    f32 aimX;
    f32 aimY;
    f32 errorX;
    f32 errorY;
    f32 lastX;
    f32 lastY;
    f32 zoneLeft; /* 0x37984 */
    f32 zoneRight;
    f32 zoneTop;
    f32 zoneBottom;
    u8 active; /* 0x37994 */
    u8 stealOrder;
} CpuBat728B94;
#define cpuBat (*(CpuBat728B94 **)gAtBat)

/* the match as the computer batter sees it */
typedef struct Match728B94 {
    u8 inning;
    u8 pad1[0x18 - 1];
    u8 leftBatter; /* 0x18 */
    u8 leftPitcher;
    u8 strikes;
    u8 balls;
    u8 outs;
    u8 pad1D[0x55 - 0x1D];
    u8 infieldShift; /* 0x55 */
    u8 outfieldShift;
    u8 pad57[0x6C8 - 0x57];
    u8 x6C8;
    u8 pad6C9[0x6CD - 0x6C9];
    u8 x6CD;
    u8 pad6CE[2];
    u8 batLevel; /* 0x6D0 */
    u8 fieldLevel;
    u8 runLevel;
    u8 pad6D3[0x19EF0 - 0x6D3];
    u8 *teams; /* 0x19EF0, the first of teams[2] in bat.c */
    u8 pad19EF4[0x19F10 - 0x19EF4];
    void *batter; /* 0x19F10 */
    u8 pad19F14[0x19F28 - 0x19F14];
    void *nextBatter; /* 0x19F28 */
    u8 pad19F2C[0x19F58 - 0x19F2C];
    void *runner1; /* 0x19F58 */
    u8 pad19F5C[0x19F70 - 0x19F5C];
    void *runner2; /* 0x19F70 */
    u8 pad19F74[0x19FA0 - 0x19F74];
    void *pitcher; /* 0x19FA0 */
    u8 pad19FA4[0x19FAC - 0x19FA4];
    u8 *pitcherState; /* 0x19FAC */
    u8 pad19FB0[0x19FD0 - 0x19FB0];
    void *firstBaseman; /* 0x19FD0 */
    u8 pad19FD4[0x1A000 - 0x19FD4];
    void *thirdBaseman; /* 0x1A000 */
} Match728B94;
#define match (*(Match728B94 **)&((u8 *)gMatch))

extern s32 Player_HasGoodEyeTrait(u8 *);
extern u8 Player_GetMainPosition(void *);
extern u8 Player_GetPower(void *);
extern u8 Player_GetRunSpeed(void *);
extern u8 Player_GetFielding(void *);
extern s32 Pitch_GetStrength(s32);
extern s32 Pitcher_IsFielderPitching(void);
extern f32 CpuBat_RollPitchReadError(s32 type);
extern s32 CpuBat_JudgesBall(void);
extern s32 Bat_IsPowerBatter(void);
extern u8 CpuBat_RollNoticeBreak(void);
extern s8 CpuBat_CalcFramesToSwing(void);
extern s32 CpuBat_RollSpotMovingPitch(f32 x, f32 y);
extern s32 CpuBat_RollPushBunt(void);
extern u8 Bat_IsBallInReach(f32 x, f32 y);
extern s32 CpuBat_IsPitchOffZone(void);
extern void CpuBat_TrackWhileTaking(void);
extern void CpuBat_GuessPitch(void);
extern void CpuBat_GuessPlace(void);
extern void CpuBat_PlanSwing(void);
extern void CpuBat_SetSwingZone(void);
extern u8 CpuBat_RollReaction(void);
extern void CpuBat_RollAimError(void);
extern u8 CpuBat_ChooseBunt(void);
extern u8 CpuBat_TrySacrificeBunt(void);
extern s32 CpuBat_TryBuntForHit(void);
extern s32 CpuBat_ChooseBluffBunt(void);

/* the computer batter gets ready for a pitch */
void CpuBat_PrepareForPitch(void) {
    static const u8 wait[16] = { 2, 3, 3, 4, 4, 5, 5, 6, 6, 6, 7, 7, 7, 8, 8, 9 };
    static const s8 levelWait[5] = { 10, 6, 4, 2, 0 };

    if (((AtBatState *)cpuBat)->stealPlanned != 0) {
        ((AtBatState *)cpuBat)->powerSwing = 0;
        ((AtBatState *)cpuBat)->batPlan.guess = 0;
        ((AtBatState *)cpuBat)->batPlan.done = 0;
        ((AtBatState *)cpuBat)->batPlan.wantPower = 0;
        ((AtBatState *)cpuBat)->batPlan.delay = 0;
        ((AtBatState *)cpuBat)->batPlan.lift = 0;
        ((AtBatState *)cpuBat)->batPlan.pull = 0;
        ((AtBatState *)cpuBat)->batPlan.reaction = 0;
        ((AtBatState *)cpuBat)->batPlan.hitAndRun = 0;
        ((AtBatState *)cpuBat)->batPlan.seen = 0;
        ((AtBatState *)cpuBat)->batPlan.choice = 0;
        ((AtBatState *)cpuBat)->batPlan.checked = 0;
        ((AtBatState *)cpuBat)->batPlan.spotted = 0;
        ((AtBatState *)cpuBat)->batPlan.taking = 0;
        if (AtBatScene_Get() != 0) {
            Bat_RefreshCursor(AtBatScene_Get());
        }
        CpuBat_GuessPitch();
        CpuBat_GuessPlace();
        CpuBat_PlanSwing();
        CpuBat_SetSwingZone();
        Bat_RefreshAim();
        ((AtBatState *)cpuBat)->batPlan.reaction = CpuBat_RollReaction();
        ((AtBatState *)cpuBat)->batPlan.timer = (((AtBatState *)cpuBat)->batPlan.reaction + Rand_Range(wait[((AtBatState *)cpuBat)->batPlan.reaction])) / 2;
        ((AtBatState *)cpuBat)->batPlan.timer += levelWait[match->batLevel];
        CpuBat_RollAimError();
        if (((AtBatState *)cpuBat)->stealOrder != 0) {
            ((AtBatState *)cpuBat)->batPlan.hitAndRun = 0;
            if (Player_GetBuntTacticTrait(match->batter) >= 0 && match->strikes < 2) {
                ((AtBatState *)cpuBat)->batPlan.choice = 2;
                ((AtBatState *)cpuBat)->batPlan.taking = 1;
            }
            ((AtBatState *)cpuBat)->batPlan.state = 1;
        } else if (((AtBatState *)cpuBat)->batPlan.hitAndRun != 0) {
            Bases_SendAllRunners();
            ((AtBatState *)cpuBat)->batPlan.choice = 0;
            ((AtBatState *)cpuBat)->batPlan.state = 1;
        } else if ((u8)CpuBat_ChooseBunt() == 0) {
            if ((u8)CpuBat_ChooseBluffBunt() != 0) {
                ((AtBatState *)cpuBat)->batPlan.state = 12;
            } else {
                ((AtBatState *)cpuBat)->batPlan.state = 1;
            }
        }
    }
}

extern void CpuBat_RecognizeAtRelease(void);
/* The computer batter holds the cursor where he expects the ball and, when it is thrown, decides to swing or not. */
void CpuBat_WaitRelease(void) {
    switch (((AtBatState *)((s32 *)gAtBat)[0])->phase) {
    case 1:
        if (((AtBatState *)((s32 *)gAtBat)[0])->powerSwing == 0 && ((AtBatState *)((s32 *)gAtBat)[0])->batPlan.wantPower != 0) {
            ((AtBatState *)((s32 *)gAtBat)[0])->powerSwing = ((AtBatState *)((s32 *)gAtBat)[0])->batPlan.wantPower;
            if (AtBatScene_Get()) {
                Bat_RefreshCursor(AtBatScene_Get());
            }
            Bat_RefreshAim();
        }
        CpuBat_SteerCursor(((AtBatState *)((s32 *)gAtBat)[0])->batPlan.aimX + ((AtBatState *)((s32 *)gAtBat)[0])->batPlan.errorX,
                    ((AtBatState *)((s32 *)gAtBat)[0])->batPlan.aimY + ((AtBatState *)((s32 *)gAtBat)[0])->batPlan.errorY);
        break;
    case 2:
        if (((AtBatState *)((s32 *)gAtBat)[0])->batPlan.spotted == 0) {
            ((AtBatState *)((s32 *)gAtBat)[0])->batPlan.spotted = 1;
            CpuBat_RecognizeAtRelease();
        }
        ((AtBatState *)((s32 *)gAtBat)[0])->batPlan.choice = CpuBat_ChooseSwingOrTake();
        ((AtBatState *)((s32 *)gAtBat)[0])->batPlan.swingTimer = CpuBat_CalcSwingTimer();
        ((AtBatState *)((s32 *)gAtBat)[0])->batPlan.state = 2;
        break;
    }
}
/* After his reaction time, the computer batter works out where the pitch he believes will arrive. */
void CpuBat_UpdateAim(void) {
    s32 type;

    ((AtBatState *)cpuBat)->batPlan.timer--;
    ((AtBatState *)cpuBat)->batPlan.swingTimer--;
    if (((AtBatState *)cpuBat)->batPlan.choice == 2) {
        if (((AtBatState *)cpuBat)->batPlan.timer < 0) {
            ((AtBatState *)cpuBat)->batPlan.state = 3;
        }
    } else if (((AtBatState *)cpuBat)->batPlan.timer < 0 || CpuBat_SteerCursor(((AtBatState *)cpuBat)->batPlan.aimX + ((AtBatState *)cpuBat)->batPlan.errorX, ((AtBatState *)cpuBat)->batPlan.aimY + ((AtBatState *)cpuBat)->batPlan.errorY) == 0) {
        type = ((AtBatState *)cpuBat)->batPlan.guess;
        ((AtBatState *)cpuBat)->batPlan.aimX = ((AtBatState *)cpuBat)->ballX + Pitch_GetSlotBreakX(type);
        ((AtBatState *)cpuBat)->batPlan.aimY = ((AtBatState *)cpuBat)->ballY + Pitch_GetSlotBreakY(type);
        if (((AtBatState *)cpuBat)->powerSwing != 0) {
            ((AtBatState *)cpuBat)->batPlan.aimX += CpuBat_RollPitchReadError(type);
            ((AtBatState *)cpuBat)->batPlan.aimY += CpuBat_RollPitchReadError(type);
        } else {
            ((AtBatState *)cpuBat)->batPlan.aimX += CpuBat_RollPitchReadError(type) / 3.0f;
            ((AtBatState *)cpuBat)->batPlan.aimY += CpuBat_RollPitchReadError(type) / 5.0f;
        }
        ((AtBatState *)cpuBat)->batPlan.state = 3;
    }
}
extern void CpuBat_UpdateTaking(void);
extern s32 CpuBat_RollStartSwing(void);
extern s32 CpuBat_RollKeepSwing(void);
extern s32 CpuBat_ReadPitch(void);

/* waits for the moment to swing */
void CpuBat_WaitSwingMoment(void) {
    if (((AtBatState *)cpuBat)->batPlan.choice == 2) {
        CpuBat_UpdateTaking();
    } else if (((AtBatState *)cpuBat)->batPlan.choice == 1) {
        if (CpuBat_SteerCursor(((AtBatState *)cpuBat)->batPlan.aimX + ((AtBatState *)cpuBat)->batPlan.errorX, ((AtBatState *)cpuBat)->batPlan.aimY + ((AtBatState *)cpuBat)->batPlan.errorY) == 0) {
            switch ((s8)CpuBat_RollKeepSwing()) {
            case 0:
                ((AtBatState *)cpuBat)->batPlan.choice = 2;
                break;
            case 1:
                ((AtBatState *)cpuBat)->batPlan.timer = ((AtBatState *)cpuBat)->batPlan.swingTimer;
                if (((AtBatState *)cpuBat)->batPlan.timer < 0) {
                    ((AtBatState *)cpuBat)->batPlan.timer = 0;
                }
                ((AtBatState *)cpuBat)->batPlan.state = 4;
                break;
            case 2:
                ((AtBatState *)cpuBat)->batPlan.timer = ((AtBatState *)cpuBat)->batPlan.swingTimer + 2;
                if (((AtBatState *)cpuBat)->batPlan.timer < 0) {
                    ((AtBatState *)cpuBat)->batPlan.timer = 0;
                }
                if (AtBatScene_Get() != 0) {
                    Bat_RefreshCursor(AtBatScene_Get());
                }
                Bat_CalcCursorTilt();
                ((AtBatState *)cpuBat)->batPlan.state = 4;
                break;
            }
        }
    } else {
        ((AtBatState *)cpuBat)->batPlan.swingTimer--;
        CpuBat_ReadPitch();
        if (((AtBatState *)cpuBat)->batPlan.swingTimer + ((AtBatState *)cpuBat)->batPlan.delay <= 0) {
            switch ((s8)CpuBat_RollStartSwing()) {
            case 0:
                ((AtBatState *)cpuBat)->batPlan.choice = 2;
                break;
            case 1:
                ((AtBatState *)cpuBat)->batPlan.timer = ((AtBatState *)cpuBat)->batPlan.swingTimer;
                if (((AtBatState *)cpuBat)->batPlan.timer < 0) {
                    ((AtBatState *)cpuBat)->batPlan.timer = 0;
                }
                ((AtBatState *)cpuBat)->batPlan.state = 4;
                break;
            case 2:
                ((AtBatState *)cpuBat)->batPlan.timer = ((AtBatState *)cpuBat)->batPlan.swingTimer + 2;
                if (((AtBatState *)cpuBat)->batPlan.timer < 0) {
                    ((AtBatState *)cpuBat)->batPlan.timer = 0;
                }
                if (AtBatScene_Get() != 0) {
                    Bat_RefreshCursor(AtBatScene_Get());
                }
                Bat_CalcCursorTilt();
                ((AtBatState *)cpuBat)->batPlan.state = 4;
                break;
            }
        } else if (CpuBat_SteerCursor(((AtBatState *)cpuBat)->batPlan.aimX + ((AtBatState *)cpuBat)->batPlan.errorX, ((AtBatState *)cpuBat)->batPlan.aimY + ((AtBatState *)cpuBat)->batPlan.errorY) == 0) {
            switch ((s8)CpuBat_RollKeepSwing()) {
            case 0:
                ((AtBatState *)cpuBat)->batPlan.choice = 2;
                break;
            case 1:
                ((AtBatState *)cpuBat)->batPlan.timer = ((AtBatState *)cpuBat)->batPlan.swingTimer;
                if (((AtBatState *)cpuBat)->batPlan.timer < 0) {
                    ((AtBatState *)cpuBat)->batPlan.timer = 0;
                }
                ((AtBatState *)cpuBat)->batPlan.state = 4;
                break;
            case 2:
                ((AtBatState *)cpuBat)->batPlan.timer = ((AtBatState *)cpuBat)->batPlan.swingTimer + 2;
                if (((AtBatState *)cpuBat)->batPlan.timer < 0) {
                    ((AtBatState *)cpuBat)->batPlan.timer = 0;
                }
                if (AtBatScene_Get() != 0) {
                    Bat_RefreshCursor(AtBatScene_Get());
                }
                Bat_CalcCursorTilt();
                ((AtBatState *)cpuBat)->batPlan.state = 4;
                break;
            }
        }
    }
}

#pragma push
#pragma opt_common_subs off
#define P ((u8 *)gAtBat[0] + 0x30000)
#define F(o) (*(f32 *)(P + (o)))
/* The computer batter counts the last frames and presses the swing, unless he sees that it is a ball. */
void CpuBat_UpdateSwingStart(void) {
    s32 CpuBat_RollKeepSwing(void);
    s32 CpuBat_RollChase(void);
    s32 CpuBat_JudgesBall(void);
    s32 CpuBat_RollCorrectionDelay(void);
    u32 b;
    u32 a;
    (*(u8 *)&((AtBatState *)gAtBat[0])->batPlan.swingTimer)--;
    if ((s8)((AtBatState *)gAtBat[0])->batPlan.swingTimer + (s8)((AtBatState *)gAtBat[0])->batPlan.delay > 0) {
        CpuBat_ReadPitch();
        CpuBat_SteerCursor(((AtBatState *)gAtBat[0])->batPlan.aimX + ((AtBatState *)gAtBat[0])->batPlan.errorX, ((AtBatState *)gAtBat[0])->batPlan.aimY + ((AtBatState *)gAtBat[0])->batPlan.errorY);
        return;
    }
    if (((AtBatState *)gAtBat[0])->batPlan.choice != 0) {
        CpuBat_SteerCursor(0.0f, 10.26739f);
        return;
    }
    a = gMatch->batLevel;
    b = (u8)CpuBat_JudgesBall() != 0;
    if (a < 2 && b != 0 && (u8)CpuBat_RollChase() != 0) {
        ((AtBatState *)gAtBat[0])->batterPressed |= 0x10;
        ((AtBatState *)gAtBat[0])->batPlan.timer = CpuBat_RollCorrectionDelay();
        ((AtBatState *)gAtBat[0])->batPlan.state = 5;
    } else if (b != 0) {
        ((AtBatState *)gAtBat[0])->batPlan.choice = 2;
    } else if (a >= 2 && (s8)CpuBat_RollKeepSwing() == 0) {
        ((AtBatState *)gAtBat[0])->batPlan.choice = 2;
    } else {
        ((AtBatState *)gAtBat[0])->batterPressed |= 0x10;
        ((AtBatState *)gAtBat[0])->batPlan.timer = CpuBat_RollCorrectionDelay();
        ((AtBatState *)gAtBat[0])->batPlan.state = 5;
    }
}
#undef P
#undef F
#pragma pop

#pragma opt_lifetimes off
#pragma optimization_level 3
#pragma optimization_level 3
/* With the swing under way, the computer batter goes on correcting the cursor. */
void CpuBat_UpdateSwing(void) {
    s32 type;

    ((AtBatState *)cpuBat)->batterPressed |= 0x10;
    ((AtBatState *)cpuBat)->batPlan.timer--;
    if (((AtBatState *)cpuBat)->batPlan.timer < 0) {
        type = ((AtBatState *)cpuBat)->batPlan.guess;
        ((AtBatState *)cpuBat)->batPlan.aimX = ((AtBatState *)cpuBat)->ballX + Pitch_GetSlotBreakX(type);
        ((AtBatState *)cpuBat)->batPlan.aimY = ((AtBatState *)cpuBat)->ballY + Pitch_GetSlotBreakY(type);
        CpuBat_SteerCursor(((AtBatState *)cpuBat)->batPlan.aimX + ((AtBatState *)cpuBat)->batPlan.errorX, ((AtBatState *)cpuBat)->batPlan.aimY + ((AtBatState *)cpuBat)->batPlan.errorY);
    }
}
#pragma optimization_level reset
#pragma optimization_level reset
#pragma opt_lifetimes reset
u8 CpuBat_IsPitchJustReleased(void);
extern u8 CpuBat_ShouldPullBackBunt(void);
/* The computer batter waits until late to show a surprise bunt towards third base. */
void CpuBat_UpdateDragBuntToThird(void) {
    if (((AtBatState *)((s32 *)gAtBat)[0])->batPlan.choice == 0 && ((AtBatState *)((s32 *)gAtBat)[0])->phase == 2) {
        if (CpuBat_IsPitchJustReleased() != 0) {
            CpuBat_SteerCursor(((AtBatState *)((s32 *)gAtBat)[0])->ballX, 0.3f + ((AtBatState *)((s32 *)gAtBat)[0])->ballY);
            if (CpuBat_ShouldPullBackBunt() != 0) {
                ((AtBatState *)((s32 *)gAtBat)[0])->batPlan.choice = 2;
            }
        } else if (((AtBatState *)((s32 *)gAtBat)[0])->frame > 0x11) {
            CpuBat_SteerCursor(((AtBatState *)((s32 *)gAtBat)[0])->ballX, 0.3f + ((AtBatState *)((s32 *)gAtBat)[0])->ballY);
            ((AtBatState *)((s32 *)gAtBat)[0])->powerSwing = 0;
            ((AtBatState *)((s32 *)gAtBat)[0])->batterHeld |= 0xE00;
            ((AtBatState *)((s32 *)gAtBat)[0])->batterPressed |= 0xE00;
        } else {
            ((AtBatState *)((s32 *)gAtBat)[0])->batPlan.state = 8;
        }
    }
}

/* The computer batter waits until late to show a bunt towards first base; also used for the squeeze. */
void CpuBat_UpdateDragBuntToFirst(void) {
    if (((AtBatState *)((s32 *)gAtBat)[0])->batPlan.choice == 0 && ((AtBatState *)((s32 *)gAtBat)[0])->phase == 2) {
        if (CpuBat_IsPitchJustReleased() != 0) {
            CpuBat_SteerCursor(((AtBatState *)((s32 *)gAtBat)[0])->ballX, 0.3f + ((AtBatState *)((s32 *)gAtBat)[0])->ballY);
            if (CpuBat_ShouldPullBackBunt() != 0) {
                ((AtBatState *)((s32 *)gAtBat)[0])->batPlan.choice = 2;
            }
        } else if (((AtBatState *)((s32 *)gAtBat)[0])->frame > 0x10) {
            CpuBat_SteerCursor(((AtBatState *)((s32 *)gAtBat)[0])->ballX, 0.3f + ((AtBatState *)((s32 *)gAtBat)[0])->ballY);
            ((AtBatState *)((s32 *)gAtBat)[0])->batterHeld |= 0xE00;
            ((AtBatState *)((s32 *)gAtBat)[0])->batterPressed |= 0xE00;
        } else {
            ((AtBatState *)((s32 *)gAtBat)[0])->batPlan.state = 9;
        }
    }
}

void CpuBat_WaitRelease(void);
extern void CpuBat_BuntToThird();
void fn_1_729878(void) {
    CpuBat_WaitRelease();
    CpuBat_BuntToThird();
}

extern void CpuBat_BuntToFirst();
void fn_1_72989C(void) {
    CpuBat_WaitRelease();
    CpuBat_BuntToFirst();
}

/* The computer batter shows a bunt to take it back and swing. */
void CpuBat_UpdateBluffBunt(void) {
    if (((AtBatState *)((s32 *)gAtBat)[0])->batPlan.choice == 0) {
        if (Pitcher_GetDeliveryStage() < 2) {
            ((AtBatState *)((s32 *)gAtBat)[0])->batterHeld |= 0x20;
            ((AtBatState *)((s32 *)gAtBat)[0])->batterPressed |= 0x20;
        } else if (((AtBatState *)((s32 *)gAtBat)[0])->phase == 2) {
            ((AtBatState *)((s32 *)gAtBat)[0])->batPlan.state = 1;
        }
    }
}

extern u8 CpuBat_RollPowerSwing(void);
extern s32 CpuBat_RollTimingShift(void);
extern s32 CpuBat_RollHeightShift(void);
extern void CpuBat_ApplyHitterStyle(void);
extern void CpuBat_RollHitAndRun(void);
extern f32 CpuBat_BlurZoneEdge(f32);
/* The computer batter plans his swing: power or normal, early or late, under or over the ball, hit and run. */
void CpuBat_PlanSwing(void) {
    ((AtBatState *)gAtBat[0])->batPlan.wantPower = CpuBat_RollPowerSwing();
    ((AtBatState *)gAtBat[0])->batPlan.delay = CpuBat_RollTimingShift();
    ((AtBatState *)gAtBat[0])->batPlan.lift = CpuBat_RollHeightShift();
    CpuBat_ApplyHitterStyle();
    CpuBat_RollHitAndRun();
}
/* 1 when the computer batter goes for a power swing */
u8 CpuBat_RollPowerSwing(void) {
    static const u8 chance[4][3] = { { 10, 10, 5 }, { 30, 20, 10 }, { 55, 45, 35 }, { 75, 65, 50 } };
    s32 lead = Match_GetBattingDeficit();
    s32 reach = Bases_CountAtPitch();
    s32 onBase = Bases_CountOccupied();
    s32 odds;

    if (match->batLevel == 0) {
        return 0;
    }
    if (match->batLevel == 1 && Rand_Range(1) != 0) {
        return 0;
    }
    if (Player_GetSwingTrait(match->batter) > 0 || (match->batLevel >= 2 && Pitcher_IsFielderPitching() != 0)) {
        if (match->strikes == 2 && Rand_Range(1) == 0) {
            return 1;
        }
        if (Rand_Range(3) < 3) {
            return 1;
        }
    }
    if (Player_GetSwingTrait(match->batter) < 0 || Player_HasHitForAvgTrait(match->batter) != 0 || Player_HasOppositeFieldTrait(match->batter) != 0) {
        if (Player_GetSwingTrait(match->batter) <= 0 && Player_HasPowerHitterTrait(match->batter) == 0) {
            if (match->strikes == 2) {
                return 0;
            }
            if (Rand_Range(1) != 0) {
                return 0;
            }
        }
    }
    if (Trait_IsGrandSlamActive() != 0 || Trait_IsWalkOffHomeRunActive() != 0) {
        return 1;
    }
    if (Trait_IsHotHitterActive() != 0 || Trait_IsBackToBackActive() != 0 || Trait_IsWalkOffHitActive() != 0 || Trait_IsBasesLoadedActive() != 0) {
        return 0;
    }
    if (match->inning > 5 && Bat_IsPowerBatter() != 0) {
        if (onBase == 0 || (lead > 0 && lead <= onBase + 1) || (Player_GetBuntTacticTrait(match->batter) < 0 && Rand_Range(2) != 0)) {
            return 1;
        }
    }
    if (lead >= 0 && reach != 0 && lead <= reach) {
        if (Player_GetBuntTacticTrait(match->batter) >= 0 || Rand_Range(3) == 3) {
            if (Player_GetBuntTacticTrait(match->batter) > 0 || Player_HasHitForAvgTrait(match->batter) != 0 || Player_HasOppositeFieldTrait(match->batter) != 0 || Rand_Range(1) != 0) {
                return 0;
            }
        }
    }
    if (Player_GetMainPosition(match->batter) == 1 && Player_GetPower(match->batter) < 60) {
        return 0;
    }
    odds = Player_GetTrajectory(match->batter) & 3;
    odds = chance[odds][match->strikes];
    odds += Player_GetSwingTrait(match->batter) * 10;
    if (Rand_Range(99) < odds) {
        return 1;
    }
    return 0;
}
/* how early (negative) or late the swing will be */
s32 CpuBat_RollTimingShift(void) {
    static const s8 powerDelay[16] = { -4, -3, -3, -2, -2, -1, -1, 0, 0, 1, 1, 2, 2, 3, 3, 4 };
    static const s8 normalDelay[16] = { -4, -4, -3, -3, -3, -2, -2, -2, -1, -1, 0, 0, 1, 2, 3, 4 };
    s32 delay;

    if (((AtBatState *)cpuBat)->powerSwing == 0 && ((AtBatState *)cpuBat)->runner[0] == 0 && ((AtBatState *)cpuBat)->runner[1] != 0 && match->outs != 0
        && Player_GetBuntTacticTrait(match->batter) >= 0 && (Player_GetBuntTacticTrait(match->batter) > 0 || Rand_Range(3) != 0)
        && Player_GetSwingTrait(match->batter) <= 0 && Player_GetTrajectory(match->batter) < 3 && Player_GetContact(match->batter) > 7
        && Player_GetPower(match->batter) < 120) {
        ((AtBatState *)cpuBat)->batPlan.lift = 1;
        delay = 3;
        if (match->leftBatter != 0) {
            delay = -3;
        }
    } else if (Player_HasOppositeFieldTrait(match->batter) != 0 && ((AtBatState *)cpuBat)->powerSwing == 0 && Rand_Range(2) == 0) {
        delay = 3;
    } else if (Player_HasSprayHitterTrait(match->batter) != 0 && ((AtBatState *)cpuBat)->powerSwing != 0 && Rand_Range(2) == 0) {
        delay = powerDelay[Rand_Range(15)];
    } else {
        delay = normalDelay[Rand_Range(15)];
    }
    delay += Rand_Range(2) - 1;
    return delay;
}
/* The computer batter decides to meet the ball from below, for a fly, or from above, for a grounder. */
s32 CpuBat_RollHeightShift(void) {
    s32 lift;

    if (((AtBatState *)cpuBat)->batPlan.lift != 0) {
        return ((AtBatState *)cpuBat)->batPlan.lift;
    }
    if (((AtBatState *)cpuBat)->powerSwing != 0 && Rand_Range(3) != 0) {
        lift = -1;
    } else if (((AtBatState *)cpuBat)->runner[2] != 0 && match->outs < 2 && Player_GetBuntTacticTrait(match->batter) >= 0
        && (Player_GetBuntTacticTrait(match->batter) > 0 || Rand_Range(2) != 0)) {
        lift = -1;
    } else if (Player_HasHitForAvgTrait(match->batter) != 0 && ((AtBatState *)cpuBat)->powerSwing == 0) {
        lift = 0;
    } else if (Bat_IsPowerBatter() != 0 && Rand_Range(1) != 0) {
        lift = -1;
    }
    lift += Rand_Range(2) - 1;
    return lift;
}

/* Contact and opposite-field hitters of the machine change their swing to their own style. */
void CpuBat_ApplyHitterStyle(void) {
    if (Player_HasHitForAvgTrait((void *)gMatch->batter.who) != 0 && ((AtBatState *)((s32 *)gAtBat)[0])->powerSwing == 0 && Rand_Range(2) != 0) {
        ((AtBatState *)((s32 *)gAtBat)[0])->batPlan.lift = -1;
        ((AtBatState *)((s32 *)gAtBat)[0])->batPlan.pull = -1;
    } else {
        s32 value = Match_GetBattingDeficit();
        s32 limit = Bases_CountAtPitch();
        if (Player_HasOppositeFieldTrait((void *)gMatch->batter.who) != 0 && ((AtBatState *)((s32 *)gAtBat)[0])->powerSwing == 0
            && ((((AtBatState *)((s32 *)gAtBat)[0])->batPlan.lift != 1 && ((AtBatState *)((s32 *)gAtBat)[0])->batPlan.delay >= 2)
                || (value >= 0 && limit != 0 && value <= limit))) {
            ((AtBatState *)((s32 *)gAtBat)[0])->batPlan.lift = -1;
            ((AtBatState *)((s32 *)gAtBat)[0])->batPlan.pull = 1;
            ((AtBatState *)((s32 *)gAtBat)[0])->batPlan.delay = Rand_Range(2) + 2;
        }
    }
}
/* decides a hit and run */
#pragma opt_dead_assignments off
/* decides a hit and run */
#pragma dont_inline off
static inline s32 roll_72A234(void) {
    s32 odds;
    switch (match->batLevel) {
    case 4:
        odds = 40;
        break;
    case 3:
        odds = 50;
        break;
    case 2:
        odds = 60;
        break;
    case 1:
        odds = 70;
        break;
    default:
        return 0;
    }
    switch (match->teams[0x88F]) {
    case 1:
        odds -= 15;
        break;
    case 2:
        odds += 15;
        break;
    }
    if (((AtBatState *)cpuBat)->runner[1] != 0) {
        odds += 40;
    }
    if (Player_GetPower(match->batter) > 160) {
        odds += 50;
    } else if (Player_GetPower(match->batter) > 130) {
        odds += 30;
    } else if (Player_GetPower(match->batter) > 100) {
        odds += 15;
    }
    odds -= Player_GetContact(match->batter) * 2;
    if (Player_HasHitForAvgTrait(match->batter) != 0) {
        odds -= 10;
    } else if (Player_HasPowerHitterTrait(match->batter) != 0) {
        odds += 10;
    }
    if (Player_GetSwingTrait(match->batter) > 0) {
        odds += 20;
    }
    if (Player_GetInfieldHitTrait(match->batter) != 0) {
        odds -= 10;
    }
    if (odds < 25) {
        odds = 25;
    }
    if (Rand_Range(odds) == 0) {
        ((AtBatState *)cpuBat)->batPlan.hitAndRun = 1;
        ((AtBatState *)cpuBat)->powerSwing = 0;
        ((AtBatState *)cpuBat)->batPlan.wantPower = 0;
        if (match->batLevel >= 2) {
            ((AtBatState *)cpuBat)->batPlan.lift = 1;
        }
    }
    return 1;
}
static inline void rest_72A234(CpuBat728B94 *bat) {

    if (((AtBatState *)bat)->runner[1] != 0 && match->outs == 2) {
        return;
    }
    if (((AtBatState *)bat)->runner[1] != 0 && Player_GetRunSpeed(match->runner2) < 6) {
        return;
    }
    if (((AtBatState *)cpuBat)->runner[1] == 0 && ((AtBatState *)cpuBat)->runner[0] != 0 && Player_GetRunSpeed(match->runner1) < 5) {
        return;
    }
    if (Player_GetContact(match->batter) < 6) {
        return;
    }
    if (((AtBatState *)cpuBat)->batPlan.buntSign != 0) {
        return;
    }
    if (((AtBatState *)cpuBat)->runner[1] != 0 && Player_GetMainPosition(match->runner2) == 1) {
        return;
    }
    if (((AtBatState *)cpuBat)->runner[0] != 0 && ((AtBatState *)cpuBat)->runner[1] == 0 && Player_GetMainPosition(match->runner1) == 1) {
        return;
    }
    roll_72A234();
}
static inline s32 run_72A234(CpuBat728B94 *bat) {
    if (!(((AtBatState *)bat)->runner[0] != 0 || ((AtBatState *)bat)->runner[1] != 0 || ((AtBatState *)bat)->runner[2] != 0)) return 0; rest_72A234(bat); return 1;
}
/* The machine decides whether to play hit and run: the runners go with the pitch and the batter must swing. */
void CpuBat_RollHitAndRun(void) {
    CpuBat728B94 *bat;

    if (match->x6CD == 0) {
        return;
    }
    bat = cpuBat;
    if (((AtBatState *)bat)->stealOrder != 0) {
        return;
    }
    if (((AtBatState *)bat)->runner[2] != 0) {
        return;
    }
    run_72A234(bat);
}
#pragma dont_inline reset
#pragma opt_dead_assignments reset

#pragma fp_contract off
/* widens or narrows one edge of the zone the batter swings at */
f32 CpuBat_BlurZoneEdge(f32 edge) {
    static const u8 spread[5] = { 10, 8, 6, 4, 3 };
    s32 v = spread[match->batLevel];

    v += Player_HasGoodEyeTrait(match->batter) * -2;
    v = Rand_Range(v * 2) - v;
    v += match->strikes;
    return edge * (1.0f + (f32)v / 100.0f);
}
#pragma fp_contract reset

/* Sets the zone the computer batter will swing at in this pitch. */
void CpuBat_SetSwingZone(void) {
    ((AtBatState *)gAtBat[0])->batPlan.zoneLeft = CpuBat_BlurZoneEdge(Pitch_GetZoneLeft());
    ((AtBatState *)gAtBat[0])->batPlan.zoneRight = CpuBat_BlurZoneEdge(Pitch_GetZoneRight());
    ((AtBatState *)gAtBat[0])->batPlan.zoneTop = CpuBat_BlurZoneEdge(16.21739f);
    ((AtBatState *)gAtBat[0])->batPlan.zoneBottom = CpuBat_BlurZoneEdge(4.3173904f);
}

/* reaction time, in frames */
u8 CpuBat_RollReaction(void) {
    static const u8 byDelay[19] = { 5, 5, 5, 5, 5, 4, 4, 3, 3, 2, 1, 1, 1, 0, 0, 0, 0, 0, 0 };
    static const s8 byLevel[5] = { 4, 0, -2, -4, -6 };
    s32 v = byDelay[((AtBatState *)gAtBat[0])->batPlan.delay + 9];
    if (gMatch->cpuPitches != 0) {
        v += 3;
    }
    v += byLevel[gMatch->batLevel];
    v += Rand_Range(5);
    return Math_ClampInt(0, v, 0xF);
}

/* The computer batter guesses which pitch is coming. */
void CpuBat_GuessPitch(void) {
    M2C_UNK CpuBat_WeighPitcherHabits();
    M2C_UNK CpuBat_PickExpectedPitch();
    M2C_UNK CpuBat_SpotPitchPattern();
    M2C_UNK CpuBat_InitPitchWeights();
    CpuBat_InitPitchWeights();
    CpuBat_WeighPitcherHabits();
    CpuBat_PickExpectedPitch();
    CpuBat_SpotPitchPattern();
}

/* The computer batter guesses where the pitch is going. */
void CpuBat_GuessPlace(void) {
    CpuBat_InitPlaceWeights();
    CpuBat_WeighPitcherPlaces();
    CpuBat_PickExpectedPlace();
    CpuBat_SetExpectedAim();
    ((AtBatState *)((s32 *)gAtBat)[0])->batPlan.aimX = 0.0f;
    ((AtBatState *)((s32 *)gAtBat)[0])->batPlan.aimY = 10.26739f;
}
#pragma fp_contract off
/* error of the aim, wider on the easy levels */
void CpuBat_RollAimError(void) {
    static const u8 spreadX[2][5] = { { 4, 3, 2, 1, 0 }, { 2, 1, 0, 0, 0 } };
    static const u8 spreadY[2][5] = { { 3, 2, 1, 0, 0 }, { 2, 1, 0, 0, 0 } };
    s32 power = ((AtBatState *)cpuBat)->batPlan.wantPower != 0;
    s32 level = match->batLevel;

    ((AtBatState *)cpuBat)->batPlan.errorX = -0.635f * (f32)((AtBatState *)cpuBat)->batPlan.pull;
    if (Rand_Range(1) != 0) {
        ((AtBatState *)cpuBat)->batPlan.errorX += -0.635f * (f32)Rand_Range(spreadX[power][level]);
    } else {
        ((AtBatState *)cpuBat)->batPlan.errorX += 0.635f * (f32)Rand_Range(spreadX[power][level]);
    }
    if (match->leftBatter != 0) {
        ((AtBatState *)cpuBat)->batPlan.errorX *= -1.0f;
    }
    ((AtBatState *)cpuBat)->batPlan.errorY = 0.38933003f * (f32)((AtBatState *)cpuBat)->batPlan.lift;
    if (Rand_Range(1) != 0) {
        ((AtBatState *)cpuBat)->batPlan.errorY += -0.38933003f * (f32)Rand_Range(spreadY[power][level]);
    } else {
        ((AtBatState *)cpuBat)->batPlan.errorY += 0.38933003f * (f32)Rand_Range(spreadY[power][level]);
    }
    if (((AtBatState *)cpuBat)->batPlan.lift != 0) {
        if (((AtBatState *)cpuBat)->batPlan.lift > 0) {
            ((AtBatState *)cpuBat)->batPlan.errorY = 0.38933003f;
        } else {
            ((AtBatState *)cpuBat)->batPlan.errorY = -0.38933003f;
        }
    }
}
#pragma fp_contract reset

/* Rolls how many frames into the swing the computer batter begins to correct the cursor. */
s32 CpuBat_RollCorrectionDelay(void) {
    if (Match_GetBattingDeficit() <= -5) {
        return 0;
    }
    if (((AtBatState *)gAtBat[0])->powerSwing != 0) {
        switch (gMatch->batLevel) {
        case 4:
            return Rand_Range(0xC);
        case 3:
            return Rand_Range(9);
        case 2:
            return Rand_Range(6);
        }
        return 0;
    }
    switch (gMatch->batLevel) {
    case 4:
        return 0x1E;
    case 3:
        return Rand_Range(0xA) + 0xA;
    case 2:
        return Rand_Range(6) + 3;
    }
    if (Rand_Range(1) != 0) {
        return Rand_Range(6);
    }
    return 0;
}
/* tries a bunt for a hit */
s32 CpuBat_TryBuntForHit(void) {
    static const u8 byLevel[5] = { 100, 80, 60, 50, 40 };
    void *batter = match->batter;
    u32 level = match->batLevel;
    s32 odds;

    if (((AtBatState *)cpuBat)->runner[2] == 0
        && ((match->leftBatter != 0 ? Player_GetRunSpeed(batter) > 10 : Player_GetRunSpeed(batter) > 11)
            || (level >= 2 && match->infieldShift == 3 && Player_GetRunSpeed(batter) > 8))) {
        odds = byLevel[level];
        if (Player_GetPower(batter) > 160) {
            odds += 50;
        } else if (Player_GetPower(batter) > 130) {
            odds += 30;
        } else if (Player_GetPower(batter) > 100) {
            odds += 15;
        }
        if (Player_GetSwingTrait(batter) > 0) {
            odds += 20;
        }
        if (Player_HasPowerHitterTrait(batter) != 0) {
            odds += 20;
        }
        if (Player_GetInfieldHitTrait(batter) != 0) {
            odds -= 10;
        }
        if (Player_GetBuntTrait(batter) == 2) {
            odds -= 8;
        } else {
            odds = Player_GetBuntTrait(batter) == 1 ? odds - 2 : odds + 15;
        }
        if (Player_HasAggressiveRunningTrait(batter) > 0) {
            odds -= 6;
        }
        if (Player_GetBuntTacticTrait(batter) > 0) {
            odds += 5;
        } else if (Player_GetBuntTacticTrait(batter) < 0) {
            odds -= 5;
        }
        if (Player_GetFielding(match->thirdBaseman) < 7) {
            odds -= 6;
        } else if (Player_GetFielding(match->thirdBaseman) > 11) {
            odds += 6;
        }
        if (match->infieldShift == 3) {
            odds -= 30;
        }
        if (Player_GetRunSpeed(batter) > 13) {
            odds -= 6;
        } else if (Player_GetRunSpeed(batter) > 11) {
            odds -= 4;
        }
        if (match->infieldShift == 3 && odds < 10) {
            odds = 10 - level;
        } else if (odds < 10) {
            odds = 10;
        }
        if (Rand_Range(odds) == 0) {
            if (Rand_Get() % 2 == 0 && Player_GetFielding(match->firstBaseman) < 4 && (match->infieldShift == 0 || match->infieldShift == 3)) {
                ((AtBatState *)cpuBat)->batPlan.state = 7;
            } else {
                ((AtBatState *)cpuBat)->batPlan.state = 6;
            }
            return 1;
        }
    }
    return 0;
}
/* tries a sacrifice bunt */
u8 CpuBat_TrySacrificeBunt(void) {
    void *batter = match->batter;
    void *next = match->nextBatter;
    s32 lead = Match_GetBattingDeficit();
    s32 odds;

    if (Player_GetMainPosition(next) == 1 && Player_GetPower(next) < 60) {
        return 0;
    }
    if (match->inning >= 7 && lead >= 3) {
        return 0;
    }
    if (match->inning >= 7 && Player_GetPower(batter) >= 110) {
        return 0;
    }
    if (((AtBatState *)cpuBat)->runner[2] == 0 && (((AtBatState *)cpuBat)->runner[1] != 0 || ((AtBatState *)cpuBat)->runner[0] != 0) && match->outs < 2 && -5 < lead && lead < 4) {
        if (Player_GetBuntTrait(batter) == 2) {
            odds = 30;
        } else {
            odds = Player_GetBuntTrait(batter) == 1 ? 40 : 55;
        }
        if (match->teams[0x88D] == 1) {
            odds -= 15;
        } else if (match->teams[0x88D] == 2) {
            odds += 15;
        }
        if (Player_GetBuntTacticTrait(batter) > 0) {
            odds -= 5;
        } else if (Player_GetBuntTacticTrait(batter) < 0) {
            odds += 5;
        }
        if (Player_GetPower(batter) > 160) {
            odds += 50;
        } else if (Player_GetPower(batter) > 130) {
            odds += 40;
        } else if (Player_GetPower(batter) > 100) {
            odds += 20;
        } else if (Player_GetPower(batter) < 60) {
            odds -= 20;
        }
        if (((AtBatState *)cpuBat)->runner[0] != 0 && ((AtBatState *)cpuBat)->runner[1] != 0) {
            if (lead < 3 && Player_GetPower(batter) < 95) {
                odds -= 40 - match->outs * 10;
            }
        } else if (((AtBatState *)cpuBat)->runner[1] != 0) {
            if (match->outs == 0 && (lead >= -1 && lead <= 1) && Player_GetPower(batter) < 80) {
                odds -= 30;
            }
        } else {
            if (lead > 1 && match->inning >= 7) {
                return 0;
            }
            if (match->outs == 0) {
                if (Player_GetPower(batter) < 60 || (Player_GetPower(batter) < 80 && Player_GetBuntTrait(batter) == 1)
                    || (Player_GetPower(batter) < 95 && Player_GetBuntTrait(batter) == 2)) {
                    odds -= 40;
                }
            } else {
                if (lead < 0 || lead > 1) {
                    return 0;
                }
                if (Player_GetPower(batter) < 60 || Player_GetBuntTrait(batter) == 2) {
                    odds -= 40;
                }
            }
        }
        if (Player_GetBuntTrait(batter) == 2) {
            if (odds < 1) {
                odds = 1;
            }
        } else if (Player_GetBuntTrait(batter) == 1) {
            if (odds < 2) {
                odds = 2;
            }
        } else if (Player_GetMainPosition(batter) == 1 && Player_GetPower(batter) < 60) {
            odds = 1;
        } else if (odds < 2) {
            odds = 2;
        }
        if (Rand_Range(odds) == 0 || (((AtBatState *)cpuBat)->batPlan.buntSign != 0 && match->strikes != 2)) {
            ((AtBatState *)cpuBat)->batPlan.state = 8;
            if (Rand_Get() % 3 == 0) {
                ((AtBatState *)cpuBat)->batPlan.state = 9;
            }
            if (Player_GetRunSpeed(batter) > 13 && match->strikes != 2 && ((AtBatState *)cpuBat)->batPlan.buntSign == 0) {
                if (Rand_Get() % 2 == 0) {
                    ((AtBatState *)cpuBat)->batPlan.state = 6;
                } else if (Rand_Get() % 3 == 0) {
                    ((AtBatState *)cpuBat)->batPlan.state = 7;
                }
            }
            ((AtBatState *)cpuBat)->buntAngle = 0;
            if (Player_GetMainPosition(batter) == 1 || Player_GetBuntTrait(batter) > 0) {
                ((AtBatState *)cpuBat)->batPlan.buntSign = 1;
            }
            return 1;
        }
    }
    return 0;
}

#pragma opt_optimizecontrolflow off
/* The computer batter decides whether to bunt with a runner on third to bring him home. */
s32 CpuBat_TrySqueeze(void) {
    extern void *gAtBat[];
    extern u8 Player_GetPower(void *);
    extern u8 Player_GetRunSpeed(void *);
    void *p = (void *)gMatch->batter.who;
    s32 d = Match_GetBattingDeficit();
    s32 n = 0x37;
    if (gMatch->inning >= 7 && d >= 2) {
        return 0;
    }
    if (((AtBatState *)gAtBat[0])->runner[2] != 0 && gMatch->outs < 2 && d > -5 && d < 4) {
        if (Player_GetRunSpeed((void *)gMatch->runner[3].who) < 5) {
            n = 0x55;
        }
        if (Player_GetBuntTrait(p) == 2) {
            n -= 0x14;
        } else {
            n = Player_GetBuntTrait(p) == 1 ? n - 5 : n + 0x1E;
        }
        if ((gMatch->teams[0])[0x88E] == 1) {
            n -= 0xF;
        } else if ((gMatch->teams[0])[0x88E] == 2) {
            n += 0xF;
        }
        if (Player_GetBuntTacticTrait(p) > 0) {
            n -= 5;
        } else if (Player_GetBuntTacticTrait(p) < 0) {
            n += 5;
        }
        if (Player_GetPower(p) > 0xA0) {
            n += 0x32;
        } else if (Player_GetPower(p) > 0x82) {
            n += 0x1E;
        }
        if (((AtBatState *)gAtBat[0])->runner[0] != 0 && ((AtBatState *)gAtBat[0])->runner[1] != 0) {
            n += 0xF;
        }
        if (n < 0xA) {
            n = 0xA;
        }
        if (Rand_Range(n) == 0) {
            ((AtBatState *)gAtBat[0])->batPlan.state = 7;
            return 1;
        }
    }
    return 0;
}
#pragma opt_optimizecontrolflow reset

extern s32 Bat_IsPointInReach(f32, f32, f32);
/* At the last moment, with the infield charging for the bunt, the computer batter may push it hard past them. */
s32 CpuBat_RollPushBunt(void) {
    u8 *p = gAtBat[0];
    if (((AtBatState *)p)->frame == 6 && gMatch->infieldFormation == 2 && ((AtBatState *)p)->buntKind == 1 && Rand_Range(0x14) == 0) {
        return 1;
    }
    return 0;
}
/* The computer batter decides whether to show a bunt and then swing. */
s32 CpuBat_ChooseBluffBunt(void) {
    extern void *gAtBat[];
    extern u8 CpuBat_RollBluffBunt(void);
    extern u8 Player_GetPower(void *);
    u8 *g = (u8 *)gAtBat[0];
    if (((AtBatState *)g)->frame < ((AtBatState *)g)->frameTotal - 5) {
        return 0;
    }
    if (((AtBatState *)g)->pitchOut != 0 || (((AtBatState *)g)->pitchKind == 1 && (((AtBatState *)g)->ballX > 9.224999f || ((AtBatState *)g)->ballX < -9.224999f))) {
        return 0;
    }
    if (gMatch->batLevel == 0 || gMatch->infieldFormation == 3) {
        return 0;
    }
    if (gMatch->strikes == 0 && gMatch->balls > 1) {
        return 0;
    }
    if ((u8)(((MatchTeam *)gMatch->teams[0])->recordTeam + 0xE1) <= 1) {
        return 0;
    }
    if (gMatch->strikes == 2 && Player_GetPower((void *)gMatch->batter.who) > 0x3C) {
        return 0;
    }
    if (Player_HasPowerHitterTrait((void *)gMatch->batter.who) != 0 || Player_HasSprayHitterTrait((void *)gMatch->batter.who) != 0 || Player_GetSwingTrait((void *)gMatch->batter.who) < 0) {
        return 0;
    }
    if (((AtBatState *)gAtBat[0])->batPower >= 0x8C) {
        return 0;
    }
    if (((AtBatState *)gAtBat[0])->runner[2] != 0) {
        return 0;
    }
    if (((AtBatState *)gAtBat[0])->runner[0] == 0 && ((AtBatState *)gAtBat[0])->runner[1] == 0) {
        return 0;
    }
    if (CpuBat_RollBluffBunt() != 0) {
        return 1;
    }
    return 0;
}

/* Rolls the false bunt of the computer batter: 1 in 25 or so, more when the infield comes in. */
u8 CpuBat_RollBluffBunt(void) {
    s32 odds;
    u16 count;

    if (gMatch->inning >= 7 && Match_GetBattingDeficit() >= 3) {
        return 0;
    }
    odds = 25 - Player_GetContact((void *)gMatch->batter.who) / 2;
    if (gMatch->infieldFormation == 2) {
        odds -= 5;
    } else if (gMatch->infieldFormation == 1) {
        odds -= 2;
    }
    if (Player_GetMainPosition((void *)gMatch->batter.who) == 1
        && Player_GetContact((void *)gMatch->batter.who) < 8) {
        odds += 25;
    }
    count = ((AtBatState *)gAtBat[0])->batPower;
    if (count >= 120) {
        odds += 5;
    } else if (count >= 100) {
        odds += 3;
    } else if (count >= 80) {
        odds += 1;
    }
    return Rand_Range(odds) == 0;
}
/* 1 when the batter is going to bunt; the kind of bunt is left in state */
u8 CpuBat_ChooseBunt(void) {
    static const u8 byLevel[5] = { 1, 2, 3, 4, 5 };

    if (match->strikes == 0 && match->balls == 0) {
        ((AtBatState *)cpuBat)->batPlan.buntSign = 0;
    }
    if (((AtBatState *)cpuBat)->batPlan.buntSign == 0) {
        if (((AtBatState *)cpuBat)->pitchOut != 0) {
            return 0;
        }
        if (((AtBatState *)cpuBat)->pitchKind == 1 && (((AtBatState *)cpuBat)->ballX > 9.224999f || ((AtBatState *)cpuBat)->ballX < -9.224999f)) {
            return 0;
        }
        if ((match->infieldShift == 1 || match->infieldShift == 2) && Rand_Range(byLevel[match->batLevel]) != 0) {
            return 0;
        }
        if (match->strikes == 0 && match->balls > 2) {
            return 0;
        }
        if (match->strikes == 2 && Player_GetPower(match->batter) > 60) {
            return 0;
        }
        if (Player_HasPowerHitterTrait(match->batter) != 0 || Player_HasSprayHitterTrait(match->batter) != 0 || Player_GetSwingTrait(match->batter) < 0) {
            return 0;
        }
        if (match->teams[1] == 31 || match->teams[1] == 32) {
            return 0;
        }
    }
    if (CpuBat_TrySacrificeBunt() != 0) {
        return 1;
    }
    if ((u8)CpuBat_TrySqueeze() != 0) {
        return 1;
    }
    return (u8)CpuBat_TryBuntForHit();
}

/* Presses the cross for the computer batter so that his cursor goes to a point; tells whether it still has to
   move. */
s32 CpuBat_SteerCursor(f32 x, f32 y) {
    s32 r = 0;
    f32 a = ((AtBatState *)((s32 *)gAtBat)[0])->cursorX;
    if (x - a > 0.435f) {
        ((AtBatState *)((s32 *)gAtBat)[0])->batterHeld |= 8;
        r = 1;
    } else if (x - a < -0.435f) {
        ((AtBatState *)((s32 *)gAtBat)[0])->batterHeld |= 4;
        r = 1;
    }
    {
        f32 b = ((AtBatState *)((s32 *)gAtBat)[0])->cursorY;
        if (y - b > 0.061166253f) {
            ((AtBatState *)((s32 *)gAtBat)[0])->batterHeld |= 1;
            return 1;
        } else if (y - b < -0.48933002f) {
            ((AtBatState *)((s32 *)gAtBat)[0])->batterHeld |= 2;
            return 1;
        }
    }
    return r;
}
#pragma fp_contract off
/* 1 when the point is within reach of the bat */
s32 Bat_IsPointInReach(f32 x, f32 y, f32 reach) {
    f32 side = match->leftBatter != 0 ? -1.0f : 1.0f;
    f32 length = ((AtBatState *)cpuBat)->batAngle >= 0 ? 12.30045f : 11.58971f;
    f32 c = Math_CosDegrees((f32)((AtBatState *)cpuBat)->batAngle);
    f32 s = Math_SinDegrees((f32)((AtBatState *)cpuBat)->batAngle);
    f32 handX;
    f32 handY;
    f32 along;
    f32 across;
    f32 dist;

    length /= 0.5139f;
    handX = side * (x - ((AtBatState *)cpuBat)->cursorX) + length * c;
    handY = y - 12.6483755f;
    along = handX * c + handY * s - length;
    across = handY * c - handX * s;
    if (((AtBatState *)cpuBat)->powerSwing != 0) {
        dist = along * along + across * across;
    } else if (along >= 0.0f) {
        dist = along * along / 4.0f + across * across;
    } else {
        dist = along * along / 9.0f + across * across;
    }
    return dist < reach;
}
#pragma fp_contract reset

/* nothing calls it: only its constants are in the original */
static f32 DegToRad_72BC8C(f32 angle) {
    return angle * 3.1415927f / 180.0f;
}

/* Tells whether a point is within the cursor of the present swing, normal or power. */
u8 Bat_IsBallInReach(f32 x, f32 y) {
    u8 *p = gAtBat[0];
    f32 z;
    if (((AtBatState *)p)->powerSwing != 0) {
        z = Math_Square(((AtBatState *)p)->reachPower) / 0.7f;
    } else {
        z = Math_Square(((AtBatState *)p)->reachNormal) / 1.6f;
    }
    return Bat_IsPointInReach(x, y, z);
}

#pragma fp_contract off
#pragma fp_contract off
/* Rolls the mistake of the computer batter about where the pitch ends, bigger on the easy levels and with better
   pitches. */
f32 CpuBat_RollPitchReadError(s32 type) {
    static const u8 byLevel[5] = { 80, 40, 20, 10, 0 };
    u8 level = match->batLevel;
    u32 kinds = Pitch_GetStrength(type);
    f32 error = byLevel[level];
    error *= 0.71428573f + 0.2857143f * (f32)kinds;
    error = Rand_AroundZero(error);

    return error / 100.0f;
}
#pragma fp_contract reset
#pragma fp_contract off
/* 1 when the ball is not going to be in the zone the batter swings at */
s32 CpuBat_IsPitchOffZone(void) {
    s32 frames;
    f32 time;
    f32 half;
    f32 x, y;

    if (((AtBatState *)cpuBat)->pitchFlags & 1) {
        return 1;
    }
    if (((AtBatState *)cpuBat)->frame < ((AtBatState *)cpuBat)->frameBreak) {
        frames = ((AtBatState *)cpuBat)->batPlan.swingTimer + 6;
        time = frames;
        half = (f32)(frames * frames) / 2.0f;
        x = ((AtBatState *)cpuBat)->ballX + ((AtBatState *)cpuBat)->ballVelX * time + ((AtBatState *)cpuBat)->ballAccX * half;
        y = ((AtBatState *)cpuBat)->ballY + ((AtBatState *)cpuBat)->ballVelY * time + ((AtBatState *)cpuBat)->ballAccY * half;
    } else {
        x = ((AtBatState *)cpuBat)->ballX + Pitch_GetSlotBreakX(((AtBatState *)cpuBat)->batPlan.guess);
        y = ((AtBatState *)cpuBat)->ballY + Pitch_GetSlotBreakY(((AtBatState *)cpuBat)->batPlan.guess);
    }
    if (x > ((AtBatState *)cpuBat)->batPlan.zoneRight || x < ((AtBatState *)cpuBat)->batPlan.zoneLeft || y > ((AtBatState *)cpuBat)->batPlan.zoneTop || y < ((AtBatState *)cpuBat)->batPlan.zoneBottom) {
        return 1;
    }
    return 0;
}
#pragma fp_contract reset

#pragma fp_contract off
/* 1 when the pitch is moving to the centre and its target is in the zone */
/* does the ball come nearer to the middle of the zone, and does the bat aim inside it? */
#pragma opt_dead_assignments off
/* Tells whether the pitch is moving back into the zone. */
s32 CpuBat_IsPitchBreakingIn(void) {
    CpuBat728B94 *bat = cpuBat;
    f32 x = ((AtBatState *)bat)->ballX;
    f32 y = ((AtBatState *)bat)->ballY;
    f32 nextX = x + ((AtBatState *)bat)->ballVelX;
    f32 dy = y - 10.26739f;
    f32 nextDy = y + ((AtBatState *)bat)->ballVelY - 10.26739f;
    f32 now = x * x + dy * dy;
    f32 next = nextX * nextX + nextDy * nextDy;

    if (now > next) {
        if (((AtBatState *)bat)->targetX > ((AtBatState *)bat)->batPlan.zoneRight || ((AtBatState *)bat)->targetX < ((AtBatState *)bat)->batPlan.zoneLeft || ((AtBatState *)bat)->targetY > ((AtBatState *)bat)->batPlan.zoneTop || ((AtBatState *)bat)->targetY < ((AtBatState *)bat)->batPlan.zoneBottom) {
            return 0;
        }
        return 1;
    }
    return 0;
}
#pragma opt_dead_assignments reset
#pragma fp_contract reset

extern s32 CpuBat_IsPitchOffZone(void);
/* Tells whether the computer batter sees that the pitch is a ball. */
s32 CpuBat_JudgesBall(void) {
    s32 n;

    if (((AtBatState *)gAtBat[0])->pitchFlags & 1) {
        return 1;
    }
    if (((AtBatState *)gAtBat[0])->batPlan.hitAndRun != 0) {
        return 0;
    }
    if (CpuBat_IsPitchOffZone() != 0) {
        n = ((AtBatState *)gAtBat[0])->batPlan.reaction + 9 - gMatch->batLevel;
        if (((u8)CpuBat_IsPitchBreakingIn() == 0 && Rand_Range(n) < 9) || (((AtBatState *)gAtBat[0])->pitchFlags & 2)) {
            return 1;
        }
        return 0;
    }
    return 0;
}

/* On the easy levels, rolls whether the computer batter swings even seeing that it is a ball. */
s32 CpuBat_RollChase(void) {
    static const u8 oddsNormal[4] = { 35, 20, 10, 0 };
    static const u8 oddsPower[4] = { 40, 25, 12, 0 };
    s32 result = 0;
    if (gMatch->strikes == 0) {
        if (((AtBatState *)gAtBat[0])->powerSwing != 0) {
            if (Rand_Percent(oddsPower[gMatch->balls]) != 0) {
                result = 1;
            }
        } else {
            if (Rand_Percent(oddsNormal[gMatch->balls]) != 0) {
                result = 1;
            }
        }
    } else if (gMatch->strikes == 2) {
        if (Player_HasTwoStrikeWeaknessTrait((void *)gMatch->batter.who) != 0) {
            if (Rand_Percent(oddsPower[gMatch->balls]) != 0) {
                result = 1;
            }
        } else {
            if (Rand_Percent(oddsNormal[gMatch->balls]) != 0) {
                result = 1;
            }
        }
    }
    return result;
}

/* the next two tables are in the original but nothing uses them */
static const u8 lbl_1_rodata_473A4[4] = { 20, 15, 25, 80 };
static const u8 lbl_1_rodata_473A8[5] = { 3, 5, 7, 10, 0 };

#pragma fp_contract off
/* moves the cursor to the ball in the second part of the pitch */
void CpuBat_TrackWhileTaking(void) {
    if (!((f32)((AtBatState *)cpuBat)->frame > 0.8f * (f32)((AtBatState *)cpuBat)->frameTotal)) {
        if ((f32)((AtBatState *)cpuBat)->frame > 0.4f * (f32)((AtBatState *)cpuBat)->frameTotal) {
            CpuBat_SteerCursor(((AtBatState *)cpuBat)->ballX, ((AtBatState *)cpuBat)->ballY);
        } else {
            CpuBat_SteerCursor(0.0f, 10.26739f);
        }
    }
}
#pragma fp_contract reset
#pragma fp_contract off
/* the batter is letting the pitch go: last chance to change its mind */
void CpuBat_UpdateTaking(void) {
    static const f32 byLevel[5] = { 0.1f, 0.3f, 0.5f, 0.7f, 0.9f };
    u32 level = match->batLevel;
    CpuBat728B94 *bat = cpuBat;
    Match728B94 *game = match;

    if (((AtBatState *)bat)->batPlan.checked == 1) {
        return;
    }
    if (((AtBatState *)bat)->batPlan.taking != 0) {
        if (((AtBatState *)bat)->runner[0] < 2) {
            ((AtBatState *)cpuBat)->batPlan.taking = 0;
        } else if (game->strikes == 1 && level >= 1 && Player_GetSwingTrait(game->batter) <= 0) {
            if (!(((AtBatState *)cpuBat)->pitchZ > -88.21079f) || ((AtBatState *)cpuBat)->phase < 2) {
                ((AtBatState *)cpuBat)->batterHeld |= 0x20;
                ((AtBatState *)cpuBat)->batterPressed |= 0x20;
            }
        } else if (((AtBatState *)cpuBat)->frame < 2 && level >= 1) {
            ((AtBatState *)cpuBat)->batPlan.swingTimer = ((AtBatState *)cpuBat)->frame;
            ((AtBatState *)cpuBat)->batPlan.choice = 0;
            ((AtBatState *)cpuBat)->batPlan.guess = 1;
            ((AtBatState *)cpuBat)->powerSwing = 1;
            Bat_CalcCursorTilt();
            if (AtBatScene_Get() != 0) {
                Bat_RefreshCursor(AtBatScene_Get());
            }
        }
    } else if (((AtBatState *)cpuBat)->pitchOut == 0 && ((AtBatState *)cpuBat)->frame > 6) {
        if ((((AtBatState *)cpuBat)->pitchFlags & 0x20) && Rand_TestChance(byLevel[level]) != 0) {
            ((AtBatState *)cpuBat)->batPlan.choice = 0;
            ((AtBatState *)cpuBat)->batPlan.guess = 1;
            ((AtBatState *)cpuBat)->batPlan.swingTimer = CpuBat_CalcFramesToSwing();
            if (AtBatScene_Get() != 0) {
                Bat_RefreshCursor(AtBatScene_Get());
            }
            Bat_CalcCursorTilt();
            if (((AtBatState *)cpuBat)->batPlan.swingTimer < 0) {
                ((AtBatState *)cpuBat)->batPlan.swingTimer = 0;
            }
        } else if (match->strikes == 2 && (Match_GetBattingDeficit() > -2 || match->pitcherState[0x10] > 3) && Match_IsSuccessMode() == 0 && level >= 1) {
            f32 marginX = 0.05f + (f32)((AtBatState *)cpuBat)->batPlan.reaction / 12.0f;
            f32 marginY = 0.05f + (f32)((AtBatState *)cpuBat)->batPlan.reaction / 12.0f;

            if (((AtBatState *)cpuBat)->ballX > ((AtBatState *)cpuBat)->batPlan.zoneLeft + marginX && ((AtBatState *)cpuBat)->ballX < ((AtBatState *)cpuBat)->batPlan.zoneRight - marginX
                && ((AtBatState *)cpuBat)->ballY < ((AtBatState *)cpuBat)->batPlan.zoneTop - marginY && ((AtBatState *)cpuBat)->ballY > ((AtBatState *)cpuBat)->batPlan.zoneBottom - marginY) {
                CpuBat_SteerCursor(((AtBatState *)cpuBat)->ballX, ((AtBatState *)cpuBat)->ballY);
                if (((AtBatState *)cpuBat)->frame < 6 && Bat_IsBallInReach(((AtBatState *)cpuBat)->ballX, ((AtBatState *)cpuBat)->ballY) != 0 && CpuBat_IsPitchOffZone() == 0) {
                    ((AtBatState *)cpuBat)->powerSwing = 0;
                    if (AtBatScene_Get() != 0) {
                        Bat_RefreshCursor(AtBatScene_Get());
                    }
                    Bat_CalcCursorTilt();
                    if (level == 4 || Rand_Range(9) < level) {
                        ((AtBatState *)cpuBat)->batPlan.swingTimer = ((AtBatState *)cpuBat)->frame - 2;
                    } else {
                        ((AtBatState *)cpuBat)->batPlan.swingTimer = ((AtBatState *)cpuBat)->frame - 1;
                    }
                    ((AtBatState *)cpuBat)->batPlan.choice = 0;
                }
            }
        } else {
            CpuBat_TrackWhileTaking();
        }
    }
}
#pragma fp_contract reset
/* nothing calls it: only its constant is in the original */
static f32 RandomPart_72C7FC(s32 value) {
    return (f32)value / 65535.0f;
}

#pragma optimization_level 3
#pragma fp_contract off
/* the batter may recognise the pitch as it leaves the hand */
void CpuBat_RecognizeAtRelease(void) {
    static const u8 needed[5] = { 5, 3, 1, 0, 255 };
    static const f32 earlyByStrikes[3] = { 0.0f, 0.2f, 0.5f };
    static const f32 byLevel[5] = { 0.02f, 0.08f, 0.18f, 0.32f, 0.5f };
    static const f32 byStrikes[3] = { 0.5f, 0.8f, 1.0f };
    s32 need;
    u32 level = match->batLevel;
    s32 roll = Match_GetFieldingLead();
    u32 strikes = match->strikes;

    need = needed[level];
    if (roll >= (s8)need - 3) {
        f32 dist;
        f32 odds = 1.0f;
        f32 limit;

        odds *= earlyByStrikes[strikes];
        if (((AtBatState *)cpuBat)->batPlan.wantPower != 0) {
            odds *= 0.9f;
        }
        dist = Math_GetPointDistance(0.0f, 10.26739f, ((AtBatState *)cpuBat)->targetX, ((AtBatState *)cpuBat)->targetY);
        limit = 1.2f + 0.040000003f * (f32)Player_GetContact(match->batter);
        limit += 0.2f * (f32)(u32)Player_HasGoodEyeTrait(match->batter);
        if (dist < limit && Rand_TestChance(odds) != 0) {
            ((AtBatState *)cpuBat)->batPlan.guess = ((AtBatState *)cpuBat)->pitchSlot;
            ((AtBatState *)cpuBat)->batPlan.spotX = ((AtBatState *)cpuBat)->targetX;
            ((AtBatState *)cpuBat)->batPlan.spotY = ((AtBatState *)cpuBat)->targetY;
        }
    }
    if (roll >= (s8)need) {
        f32 odds = 1.0f;

        odds *= byLevel[level];
        odds *= byStrikes[strikes];
        if (((AtBatState *)cpuBat)->batPlan.wantPower != 0) {
            odds *= 0.95f;
        }
        if (Player_HasGoodEyeTrait(match->batter) == 0) {
            odds *= 0.9f;
        }
        if (Rand_TestChance(odds) != 0) {
            ((AtBatState *)cpuBat)->batPlan.guess = ((AtBatState *)cpuBat)->pitchSlot;
            ((AtBatState *)cpuBat)->batPlan.spotX = ((AtBatState *)cpuBat)->targetX;
            ((AtBatState *)cpuBat)->batPlan.spotY = ((AtBatState *)cpuBat)->targetY;
        }
    }
}
#pragma optimization_level reset
#pragma fp_contract reset

#pragma fp_contract on
s32 CpuBat_RollSpotSlowPitch(void);
/* Tells whether the batter is one who looks for the long ball. */
s32 Bat_IsPowerBatter(void) {
    u16 v;
    if (Player_HasPowerHitterTrait((void *)gMatch->batter.who)) {
        return 1;
    }
    v = ((AtBatState *)gAtBat[0])->batPower;
    if (v >= 0x8C) {
        return 1;
    }
    if (v < 0x6E) {
        return 0;
    }
    if (Player_HasHitForAvgTrait((void *)gMatch->batter.who) || Player_GetBuntTrait((void *)gMatch->batter.who) == 2) {
        return 0;
    }
    return 1;
}

#pragma opt_propagation off
#pragma opt_propagation off
/* 1 when the batter swings, asked when its time comes */
s32 CpuBat_RollStartSwing(void) {
    static const u8 rates[3][4] = { { 50, 48, 45, 10 }, { 60, 58, 55, 30 }, { 99, 95, 92, 50 } };
    s32 swing = 0;
    s32 rate;

    if (SuccessMatch_IsSpecialNow() != 0) {
        rate = 80;
    } else {
        rate = rates[match->strikes][match->balls];
    }
    if (((AtBatState *)cpuBat)->pitchFlags & 0x20) {
        rate += 80;
    }
    if (Rand_Percent(rate) != 0) {
        swing = 1;
    } else if ((u8)CpuBat_JudgesBall() == 0) {
        if (Rand_Percent(75) != 0) {
            swing = 1;
        }
    }
    if (((AtBatState *)cpuBat)->pitchOut != 0 || (((AtBatState *)cpuBat)->pitchKind == 1 && (((AtBatState *)cpuBat)->ballX < -9.224999f || 9.224999f < ((AtBatState *)cpuBat)->ballX))) {
        swing = 0;
    }
    if (((AtBatState *)cpuBat)->batPlan.hitAndRun != 0) {
        swing = 1;
    }
    return swing;
}
#pragma opt_propagation reset
#pragma opt_propagation reset

#pragma opt_propagation off
#pragma opt_propagation off
/* 1 when the batter goes on with the swing */
s32 CpuBat_RollKeepSwing(void) {
    static const u8 rates[3][4] = { { 90, 90, 70, 10 }, { 90, 90, 95, 30 }, { 99, 95, 92, 80 } };
    s32 swing = 0;
    s32 rate;

    if (SuccessMatch_IsSpecialNow() != 0) {
        rate = 80;
    } else {
        rate = rates[match->strikes][match->balls];
    }
    if (((AtBatState *)cpuBat)->pitchFlags & 0x20) {
        rate += 80;
    }
    if (Rand_Percent(rate) != 0) {
        swing = 1;
    } else if ((u8)CpuBat_JudgesBall() == 0) {
        if (Rand_Percent(75) != 0) {
            swing = 1;
        }
    }
    if (((AtBatState *)cpuBat)->pitchOut != 0 || (((AtBatState *)cpuBat)->pitchKind == 1 && (((AtBatState *)cpuBat)->ballX < -9.224999f || 9.224999f < ((AtBatState *)cpuBat)->ballX))) {
        swing = 0;
    }
    if (((AtBatState *)cpuBat)->batPlan.hitAndRun != 0) {
        swing = 1;
    }
    return swing;
}
#pragma opt_propagation reset
#pragma opt_propagation reset
/* Rolls whether the computer batter notices this frame what the pitch is doing. */
u8 CpuBat_RollNoticeBreak(void) {
    static const u8 byLevel[5] = { 8, 6, 4, 2, 1 };
    s32 v;
    if ((u8)CpuBat_RollSpotSlowPitch()) {
        return 1;
    }
    v = byLevel[gMatch->batLevel];
    if (Player_HasTwoStrikeWeaknessTrait((void *)gMatch->batter.who) && gMatch->balls < 3 && gMatch->strikes == 2) {
        v += 2;
    }
    return Rand_Range(v) == 0;
}
#pragma fp_contract off
/* frames until the swing */
s8 CpuBat_CalcFramesToSwing(void) {
    static const u8 spread[5] = { 10, 8, 4, 2, 0 };
    static const u8 late[5] = { 10, 5, 2, 1, 0 };
    u32 level = match->batLevel;
    s32 total = ((AtBatState *)cpuBat)->frameTotal;
    s32 frame = ((AtBatState *)cpuBat)->frame;
    s32 now = frame + Pitch_GetInsideOutside();
    s32 wait = now - 10;
    f32 speed;

    wait += late[level];
    wait += Rand_Range(spread[level]);
    speed = Pitch_CalcSpeed(((AtBatState *)cpuBat)->pitchKind);
    if (((AtBatState *)cpuBat)->pitchFlags & 0x20) {
        wait += (s32)(0.5f + 10.0f / speed * (f32)total);
    } else if (((AtBatState *)cpuBat)->pitchKind == 1) {
        if (speed >= 154.0f) {
            wait += Rand_Range(5);
        } else if (speed >= 150.0f) {
            wait += Rand_Range(4);
        } else if (speed >= 145.0f) {
            wait += Rand_Range(2);
        } else if (speed >= 140.0f) {
            wait += Rand_Range(1);
        }
    }
    return wait;
}
#pragma fp_contract reset
#pragma fp_contract off
/* the batter sees the pitch: guesses what it is and settles when and where to swing */
#pragma cplusplus on
#pragma opt_propagation off
/* In the middle of the flight, the computer batter may see that it is another pitch and change timing and aim. */
extern "C" s32 CpuBat_ReadPitch(void) {
    static const u8 takeOdds[3][3] = { { 100, 40, 10 }, { 50, 25, 5 }, { 20, 10, 0 } };
    static const f32 seenAt[5] = { -70.0f, -80.0f, -85.0f, -90.0f, -95.0f };
    static const u8 lateSpread[5] = { 10, 8, 4, 2, 0 };
    static const u8 late[5] = { 10, 9, 5, 3, 1 };
    static const u8 readOdds[5] = { 10, 50, 70, 80, 90 };
    static const u8 holdOdds[3] = { 50, 20, 0 };
    Match728B94 *game = match;
    CpuBat728B94 *bat = cpuBat;
    f32 dx = ((AtBatState *)bat)->ballX - ((AtBatState *)bat)->batPlan.lastX;
    f32 dy = ((AtBatState *)bat)->ballY - ((AtBatState *)bat)->batPlan.lastY;
    u32 level = game->batLevel;
    f32 limit;
    s32 swing;
    u8 eye;
    u8 kinds[13];
    u8 *p;
    u8 pick;
    s32 extra;
    s32 count;
    s32 i;

    if (game->leftPitcher != 0) {
        dx *= -1.0f;
    }
    if (((AtBatState *)bat)->batPlan.hitAndRun != 0) {
        return 0;
    }
    if (((AtBatState *)bat)->batPlan.seen != 0) {
        return 0;
    }
    if (level == 0) {
        return 0;
    }
    limit = seenAt[level];
    if (Player_HasSameDeliveryTrait(game->pitcher) == 0) {
        limit -= 20.0f;
    }
    if (((AtBatState *)cpuBat)->pitchZ < limit) {
        ((AtBatState *)cpuBat)->batPlan.lastX = ((AtBatState *)cpuBat)->ballX;
        ((AtBatState *)cpuBat)->batPlan.lastY = ((AtBatState *)cpuBat)->ballY;
    } else {
        if (CpuBat_RollNoticeBreak() == 0) {
            return 0;
        }
        ((AtBatState *)cpuBat)->batPlan.seen = 1;
        if ((((AtBatState *)cpuBat)->batPlan.guess != ((AtBatState *)cpuBat)->pitchSlot && Rand_Percent(readOdds[level]) != 0)
            || ((((AtBatState *)cpuBat)->pitchFlags & 0x20) && Rand_Percent((s32)(1.15f * (f32)readOdds[level])) != 0)) {
            swing = 1;
        } else {
            swing = 0;
        }
        if (swing == 1 && ((AtBatState *)cpuBat)->batPlan.checked == 0) {
            if (Player_GetPatienceTrait(match->batter) != 0) {
                if (Player_GetPatienceTrait(match->batter) > 0) {
                    eye = 2;
                } else {
                    eye = 0;
                }
            } else {
                eye = 1;
            }
            if ((((AtBatState *)cpuBat)->pitchFlags & 0x20) || level > 1) {
                ((AtBatState *)cpuBat)->batPlan.checked = 0;
            } else if (Rand_Percent(takeOdds[eye][match->strikes]) != 0) {
                swing = 0;
                ((AtBatState *)cpuBat)->batPlan.choice = 2;
                ((AtBatState *)cpuBat)->batPlan.checked = 1;
            } else {
                ((AtBatState *)cpuBat)->batPlan.checked = 2;
                if (Rand_Percent(holdOdds[match->strikes]) != 0) {
                    swing = 0;
                }
            }
        }
        if (swing == 1) {
            if (((AtBatState *)cpuBat)->pitchFlags & 0x20) {
                ((AtBatState *)cpuBat)->batPlan.guess = 1;
                ((AtBatState *)cpuBat)->batPlan.choice = 0;
                ((AtBatState *)cpuBat)->batPlan.swingTimer = CpuBat_CalcFramesToSwing();
                extra = Rand_Range(4);
                ((AtBatState *)cpuBat)->batPlan.swingTimer = extra + ((AtBatState *)cpuBat)->batPlan.swingTimer - 2;
                if (((AtBatState *)cpuBat)->batPlan.swingTimer <= 0) {
                    ((AtBatState *)cpuBat)->batPlan.swingTimer = 0;
                }
                ((AtBatState *)cpuBat)->batPlan.aimX = ((AtBatState *)cpuBat)->ballX + Pitch_GetSlotBreakX(((AtBatState *)cpuBat)->batPlan.guess);
                ((AtBatState *)cpuBat)->batPlan.aimY = ((AtBatState *)cpuBat)->ballY + Pitch_GetSlotBreakY(((AtBatState *)cpuBat)->batPlan.guess);
            } else if (Rand_Percent(readOdds[level]) != 0) {
                ((AtBatState *)cpuBat)->batPlan.guess = ((AtBatState *)cpuBat)->pitchSlot;
                ((AtBatState *)cpuBat)->batPlan.swingTimer = CpuBat_CalcFramesToSwing();
                extra = Rand_Range(lateSpread[level]);
                ((AtBatState *)cpuBat)->batPlan.swingTimer = ((AtBatState *)cpuBat)->batPlan.swingTimer + extra;
                ((AtBatState *)cpuBat)->batPlan.aimX = ((AtBatState *)cpuBat)->ballX + Pitch_GetSlotBreakX(((AtBatState *)cpuBat)->batPlan.guess);
                ((AtBatState *)cpuBat)->batPlan.aimY = ((AtBatState *)cpuBat)->ballY + Pitch_GetSlotBreakY(((AtBatState *)cpuBat)->batPlan.guess);
            } else if (dx || dy) {
                p = kinds;
                pick = 0;
                count = 0;
                for (i = 0; i < 13; i++) {
                    if (Pitch_GetStrength(i) != 0 && i != ((AtBatState *)cpuBat)->batPlan.guess) {
                        *p++ = i;
                        count++;
                    }
                }
                if (count != 0) {
                    pick = kinds[Rand_Range(count - 1)];
                }
                ((AtBatState *)cpuBat)->batPlan.guess = pick;
                ((AtBatState *)cpuBat)->batPlan.swingTimer = CpuBat_CalcFramesToSwing();
                extra = Rand_Range(lateSpread[level]);
                ((AtBatState *)cpuBat)->batPlan.swingTimer = ((AtBatState *)cpuBat)->batPlan.swingTimer + extra;
                ((AtBatState *)cpuBat)->batPlan.aimX = ((AtBatState *)cpuBat)->ballX + Pitch_GetSlotBreakX(((AtBatState *)cpuBat)->batPlan.guess);
                ((AtBatState *)cpuBat)->batPlan.aimY = ((AtBatState *)cpuBat)->ballY + Pitch_GetSlotBreakY(((AtBatState *)cpuBat)->batPlan.guess);
            } else {
                if ((((AtBatState *)cpuBat)->pitchFlags & 0x20) || (u8)CpuBat_RollSpotMovingPitch(dx, dy) != 0) {
                    ((AtBatState *)cpuBat)->batPlan.guess = 1;
                    ((AtBatState *)cpuBat)->batPlan.choice = 0;
                    ((AtBatState *)cpuBat)->batPlan.swingTimer = CpuBat_CalcFramesToSwing();
                    extra = Rand_Range(12);
                    ((AtBatState *)cpuBat)->batPlan.swingTimer = extra + ((AtBatState *)cpuBat)->batPlan.swingTimer - 6;
                    if (((AtBatState *)cpuBat)->batPlan.swingTimer <= 0) {
                        ((AtBatState *)cpuBat)->batPlan.swingTimer = 0;
                    }
                    if (AtBatScene_Get() != 0) {
                        Bat_RefreshCursor(AtBatScene_Get());
                    }
                    Bat_CalcCursorTilt();
                } else {
                    ((AtBatState *)cpuBat)->batPlan.swingTimer = CpuBat_CalcFramesToSwing();
                    extra = Rand_Range(lateSpread[level]);
                    {
                        u8 always = late[level];
                        s8 &timer = ((AtBatState *)cpuBat)->batPlan.swingTimer;
                        timer = timer + extra + always;
                    }
                }
                ((AtBatState *)cpuBat)->batPlan.aimX = ((AtBatState *)cpuBat)->ballX;
                ((AtBatState *)cpuBat)->batPlan.aimY = ((AtBatState *)cpuBat)->ballY;
            }
            ((AtBatState *)cpuBat)->batPlan.aimX += CpuBat_RollPitchReadError(((AtBatState *)cpuBat)->batPlan.guess);
            if (((AtBatState *)cpuBat)->powerSwing != 0) {
                ((AtBatState *)cpuBat)->batPlan.aimY += 2.0f * CpuBat_RollPitchReadError(((AtBatState *)cpuBat)->batPlan.guess);
            } else {
                ((AtBatState *)cpuBat)->batPlan.aimY += CpuBat_RollPitchReadError(((AtBatState *)cpuBat)->batPlan.guess);
            }
            ((AtBatState *)cpuBat)->batPlan.seen = 1;
        }
        ((AtBatState *)cpuBat)->batPlan.lastX = ((AtBatState *)cpuBat)->ballX;
        ((AtBatState *)cpuBat)->batPlan.lastY = ((AtBatState *)cpuBat)->ballY;
    }
    return 0;
}
#pragma opt_propagation reset
#pragma cplusplus reset
#pragma fp_contract reset
/* 1 when the batter pulls the bat back instead of bunting */
u8 CpuBat_ShouldPullBackBunt(void) {
    f32 left, right;

    if ((((AtBatState *)cpuBat)->runner[0] | ((AtBatState *)cpuBat)->runner[1] | ((AtBatState *)cpuBat)->runner[2]) > 2) {
        return 0;
    }
    if (((AtBatState *)cpuBat)->phase != 2) {
        return 0;
    }
    left = Pitch_GetZoneLeft() - 0.5f;
    right = 0.5f + Pitch_GetZoneRight();
    if (((AtBatState *)cpuBat)->ballX < left || right < ((AtBatState *)cpuBat)->ballX || ((AtBatState *)cpuBat)->ballY > 16.21739f || 4.3173904f > ((AtBatState *)cpuBat)->ballY) {
        return 1;
    }
    if (match->infieldShift == 1 && Rand_Range(3) == 0) {
        return 1;
    }
    return 0;
}
/* turns the bat to the wanted side */
#define TILT_BAT() \
    if (cpuBat->buntTilt > cpuBat->buntAngle + 3) { \
        cpuBat->padHeld |= 8; \
    } else if (cpuBat->buntTilt < cpuBat->buntAngle - 3) { \
        cpuBat->padHeld |= 4; \
    }

/* the computer batter holds the bat for a bunt */
void CpuBat_HoldBunt(void) {
    if (((AtBatState *)cpuBat)->batPlan.choice == 0) {
        if (CpuBat_ShouldPullBackBunt() != 0) {
            ((AtBatState *)cpuBat)->batPlan.choice = 2;
            return;
        }
        if ((u8)CpuBat_RollPushBunt() != 0) {
            ((AtBatState *)cpuBat)->powerSwing = 1;
            ((AtBatState *)cpuBat)->buntKind = 4;
            if (((AtBatState *)cpuBat)->batPlan.buntTilt > 0) {
                ((AtBatState *)cpuBat)->batPlan.buntTilt = Rand_Range(8) + 6;
                ((AtBatState *)cpuBat)->buntAngle -= 10;
            } else {
                ((AtBatState *)cpuBat)->batPlan.buntTilt = -6 - Rand_Range(8);
                ((AtBatState *)cpuBat)->buntAngle += 10;
            }
        }
        if (((AtBatState *)cpuBat)->phase == 2) {
            if (((AtBatState *)cpuBat)->buntKind == 1 && (u8)CpuBat_ChooseBluffBunt() != 0) {
                ((AtBatState *)cpuBat)->batPlan.state = 12;
            }
            CpuBat_SteerCursor(((AtBatState *)cpuBat)->cursorX, 0.3f + ((AtBatState *)cpuBat)->ballY);
            TILT_BAT();
        }
        ((AtBatState *)cpuBat)->batterHeld |= 0x20;
        ((AtBatState *)cpuBat)->batterPressed |= 0x20;
        if (((AtBatState *)cpuBat)->frame == 10 - match->runLevel && (u8)CpuBat_JudgesBall() == 0) {
            ((AtBatState *)cpuBat)->batterHeld |= 0xE00;
            ((AtBatState *)cpuBat)->batterPressed |= 0xE00;
        }
        if (((AtBatState *)cpuBat)->phase == 0) {
            if ((u32)Engine_GetFrameCount() % 180 == 0) {
                if (((AtBatState *)cpuBat)->batPlan.buntTilt > 0) {
                    ((AtBatState *)cpuBat)->batPlan.buntTilt = -10 - Rand_Range(15);
                } else {
                    ((AtBatState *)cpuBat)->batPlan.buntTilt = Rand_Range(15) + 10;
                }
            }
            TILT_BAT();
        }
    }
}

/* The computer batter bunts towards third base. */
void CpuBat_BuntToThird(void) {
    extern void CpuBat_HoldBunt(void);
    u8 *base = (u8 *)gAtBat[0];
    if (((AtBatState *)base)->frame > 6) {
        ((AtBatState *)gAtBat[0])->batPlan.buntTilt = -0x20;
    } else if (((AtBatState *)base)->frame == 6) {
        f32 f = Rand_AroundZero((f32)(6 - gMatch->batLevel));
        ((AtBatState *)gAtBat[0])->batPlan.buntTilt = (s32)(-30.0f + f);
    }
    CpuBat_HoldBunt();
}

/* The computer batter bunts towards first base. */
void CpuBat_BuntToFirst(void) {
    extern void CpuBat_HoldBunt(void);
    u8 *base = (u8 *)gAtBat[0];
    if (((AtBatState *)base)->frame > 6) {
        ((AtBatState *)gAtBat[0])->batPlan.buntTilt = 0x20;
    } else if (((AtBatState *)base)->frame == 6) {
        f32 f = Rand_AroundZero((f32)(6 - gMatch->batLevel));
        ((AtBatState *)gAtBat[0])->batPlan.buntTilt = (s32)(30.0f + f);
    }
    CpuBat_HoldBunt();
}

/* Tells whether the pitch is in its first frames, a few more on the hard levels. */
u8 CpuBat_IsPitchJustReleased(void) {
    u8 *p = (u8 *)gAtBat[0];
    s32 n = gMatch->batLevel * 2;
    return ((AtBatState *)p)->frame + n + 3 > ((AtBatState *)p)->frameTotal;
}

/* Counts how many slow curves and off-speed pitches the pitcher has. */
u8 CpuBat_CountSlowPitches(void) {
    u32 count = 0;
    s32 i;
    for (i = 1; i <= 12; i++) {
        u8 r = Player_GetPitchType((void *)gMatch->fielder[0].who, i);
        if ((u32)(r - 13) <= 2 || (u32)(r - 7) <= 1) {
            count++;
        }
    }
    return count;
}

extern s32 Pitch_CalcFlightFrames(s32);
extern u8 CpuBat_CountSlowPitches(void);
#pragma dont_inline on
/* Rolls whether the computer batter sees at once a mistake pitch or one that comes slowly. */
s32 CpuBat_RollSpotSlowPitch(void) {
    static const u8 byLevel[5] = { 100, 27, 9, 3, 0 };
    if ((((AtBatState *)gAtBat[0])->pitchFlags & 0x20) != 0
        && Rand_Range(byLevel[gMatch->batLevel]) == 0) {
        return 1;
    }
    Pitch_CalcSpeed(1);
    if (((AtBatState *)gAtBat[0])->frameTotal >= Pitch_CalcFlightFrames(1) && Rand_Range(CpuBat_CountSlowPitches()) == 0) {
        return 1;
    }
    return 0;
}
#pragma dont_inline reset

/* The same roll as CpuBat_RollSpotSlowPitch, only if the ball has moved sideways and up or down. */
s32 CpuBat_RollSpotMovingPitch(f32 arg1, f32 arg2) {
    s32 ret = 0;
    if (0.0f != arg1 && 0.0f != arg2) {
        ret = CpuBat_RollSpotSlowPitch();
    }
    return ret;
}

/* Tells the machine's pitcher whether the batter is so much better than the next one that a walk is worth it. */
u8 CpuPitch_IsWalkWorthIt(void) {
    u16 v;

    if (!Match_IsFullMatch()) {
        return 0;
    }
    v = ((AtBatState *)gAtBat[0])->batPower;
    if (v >= 0xA0 || (v >= 0x8C && Player_HasPowerHitterTrait((void *)gMatch->batter.who))
        || Player_HasHitForAvgTrait((void *)gMatch->batter.who)) {
        if (Player_GetPower(gMatch->nextBatter.who) < 0x50
            && !Player_HasHitForAvgTrait(gMatch->nextBatter.who)
            && !Player_HasPowerHitterTrait(gMatch->nextBatter.who)) {
            return 1;
        }
    }
    return 0;
}

/* Tells which bases have a runner, as a sum: 1 first, 2 second, 4 third. */
u32 Bases_GetOccupiedMask(void) {
    u32 r = 0;
    if (((AtBatState *)gAtBat[0])->runner[0] != 0) {
        r |= 1;
    }
    if (((AtBatState *)gAtBat[0])->runner[1] != 0) {
        r |= 2;
    }
    if (((AtBatState *)gAtBat[0])->runner[2] != 0) {
        r |= 4;
    }
    return r;
}

/* Tells whether there is a runner on second or third. */
s32 Bases_HasScoringRunner(void) {
    u8 *p = (u8 *)gAtBat[0];
    s32 ret = 1;
    if (((AtBatState *)p)->runner[1] == 0 && ((AtBatState *)p)->runner[2] == 0) {
        ret = 0;
    }
    return ret;
}

#pragma dont_inline on
/* Tells whether this is the last inning that can be played, after which the match is a draw. */
u8 Match_IsLastPossibleInning(void) {
    return gMatch->inning == gMatch->lastInning;
}
#pragma dont_inline reset
/* the computer places its fielders for the batter */
void CpuField_ChooseFormation(void) {
    s32 lead;

    if (match->fieldLevel != 0 && Match_IsPracticeMode() == 0) {
        lead = Match_GetBattingDeficit();
        ((AtBatState *)cpuBat)->outfieldShift = 0;
        if (lead < 4 && ((AtBatState *)cpuBat)->batPower < 110 && match->outs < 2 && ((AtBatState *)cpuBat)->runner[2] != 0) {
            ((AtBatState *)cpuBat)->infieldShift = 1;
        }
        if (((AtBatState *)cpuBat)->batPower > 150 && Player_GetRunSpeed(match->batter) < 8 && ((AtBatState *)cpuBat)->runner[2] == 0) {
            ((AtBatState *)cpuBat)->infieldShift = 3;
        }
        if (((AtBatState *)cpuBat)->batPower < 60) {
            ((AtBatState *)cpuBat)->outfieldShift = 1;
        }
        {
            CpuBat728B94 *bat = cpuBat;
            if (((AtBatState *)bat)->batPower > 170 && ((AtBatState *)bat)->runner[1] == 0 && ((AtBatState *)bat)->runner[2] == 0) {
                ((AtBatState *)bat)->outfieldShift = 2;
            } else if (lead > 3 && ((AtBatState *)bat)->batPower > 170) {
                ((AtBatState *)bat)->outfieldShift = 2;
            }
        }
        if (((AtBatState *)cpuBat)->outfieldShift == 2 && Trait_IsPullHitter() != 0) {
            if (match->leftBatter != 0) {
                ((AtBatState *)cpuBat)->outfieldShift = 4;
            } else {
                ((AtBatState *)cpuBat)->outfieldShift = 3;
            }
        }
        match->infieldShift = ((AtBatState *)cpuBat)->infieldShift;
        match->outfieldShift = ((AtBatState *)cpuBat)->outfieldShift;
        if (AtBatScene_Get() != 0) {
            AtBatScene_RefreshFormation(AtBatScene_Get());
        }
    }
}

void (*gCpuBatterStates[14])(void) = {
    (void (*)(void))CpuBat_PrepareForPitch, (void (*)(void))CpuBat_WaitRelease, (void (*)(void))CpuBat_UpdateAim,
    (void (*)(void))CpuBat_WaitSwingMoment, (void (*)(void))CpuBat_UpdateSwingStart,
    (void (*)(void))CpuBat_UpdateSwing, (void (*)(void))CpuBat_UpdateDragBuntToThird,
    (void (*)(void))CpuBat_UpdateDragBuntToFirst, (void (*)(void))CpuBat_BuntToThird,
    (void (*)(void))CpuBat_BuntToFirst, (void (*)(void))fn_1_729878, (void (*)(void))fn_1_72989C,
    (void (*)(void))CpuBat_UpdateBluffBunt, 0
};
u8 lbl_1_bss_25988;
/* numbers that no code left in the file reads */
const f32 lbl_1_rodata_474C0 = 16.217390f;
const f32 lbl_1_rodata_474C4 = 4.3173905f;
const s32 lbl_1_rodata_474C8 = 9;
