/* AtBat, Bat and Match. Code from 0x738174 to 0x73E6E8 of ovl_main. */
#include "common.h"
#include "game/match/match_team.h"
#include "game/match/match_state.h"
#include "game/match/field/field_play.h"
#include "game/types.h"
#include "game/match/types.h"
#include "engine/sound/sound.h"
#include "engine/system/engine.h"
#include "FCE6CWidget.h"
#include "game/match/at_bat/at_bat_calls.h"
#include "game/match/at_bat/at_bat_input.h"
#include "game/match/at_bat/at_bat_start.h"
#include "game/match/at_bat/bat.h"
#include "game/match/at_bat/batter_ability.h"
#include "game/match/at_bat/pitch.h"
#include "game/match/at_bat/pitch_controls.h"
#include "game/match/celebration_cast.h"
#include "game/match/cpu_sub.h"
#include "game/match/decision.h"
#include "game/match/field/defense_formation.h"
#include "game/match/field/fielder_speed_and_look.h"
#include "game/match/hud/pause_menu.h"
#include "game/match/hud/runner_boxes.h"
#include "game/match/match_heroes_and_sides.h"
#include "game/match/match_plate_appearance.h"
#include "game/match/match_queries.h"
#include "game/match/match_setup.h"
#include "game/match/recorded_camera.h"
#include "game/menu/ability_plate.h"
#include "game/roster/player_code.h"
#include "game/roster/player_sheet.h"
#include "game/sound/commentary.h"
#include "game/sound/commentary_facts.h"
#include "game/success/success_ability_learn.h"
#include "engine/math/buttons.h"
#include "game/anim/anim.h"
#include "game/match/announcer.h"
#include "game/match/state/exhibition_match_state.h"
#include "game/success/success_settings.h"
#include "game/match/game_state.h"
#include "game/match/at_bat/at_bat_state.h"
#include "game/match/celebration_data.h"
#include "game/stadium/stadium_data.h"
#include "engine/gfx/types.h"
/*P*/ 
/*P*/ u8 fn_1_73594C(void);
/*P*/ u8 fn_1_735994(void);
/*P*/ u8 fn_1_735A00(void);
/*P*/ u8 fn_1_735A4C(void);
/*P*/ void AtBat_NotifyPitcher(void *arg0);
/*P*/ void AtBat_StartDelivery(void);
/*P*/ 
/*P*/ void AtBat_CheckPitcherChange(void);
/*P*/ void *fn_1_73BECC(void);
/*P*/ void AtBat_EndWarmUp(void);
/*P*/ void AtBat_ResetForBatter(void);
/*P*/ void AtBat_CenterCursors(void);
/*P*/ void AtBat_PlacePlayers(void);
/*P*/ int fn_1_73CA60(void);
/*P*/ void AtBat_LaunchPitch(void);
/*P*/ void AtBat_TryStartSteal(void);
/*P*/ void Bases_CountStealsDuringPickoff(void);
/*P*/ 
/*P*/ 
/*P*/ 
/*P*/ 
/*P*/ void fn_1_738898(u8 *arg0, u8 arg1);
/*P*/ void AtBat_PickReleaseDelay(void);
/*P*/ void AtBat_StartWindup(void);
/*P*/ void fn_1_73CF84(void);
/*P*/ void AtBat_StartStepOff(void);
/*P*/ void AtBat_NotifyLongHit(void);
/*P*/ void AtBat_StartRunnersMoving(void);
/*P*/ void AtBat_CatchPitch(void);
/*P*/ void AtBat_MoveLooseBat(void);
/*P*/ void AtBat_PrepareWarmUpPitch(void);
/*P*/ void AtBat_KeepPitchout(void);
/*P*/ s32 AtBat_HasPitcherPitched(void);
u8 fn_1_73594C(void);
void AtBat_NotifyPitcher(void *arg0);
typedef struct PitchRecord0 { u8 x0, x1, x2, x3, x4, x5; u16 x6; f32 x8, xC; } PitchRecord0;
typedef struct PitchLog0 { PitchRecord0 rec[300]; s32 count; } PitchLog0;
typedef struct PitchView { u8 pad[0x4FE0]; PitchLog0 log[2]; } PitchView;
#define batterSlots ((BatterSlots *)((u8 *)gAtBat[0] + 0x30000))
#define pitchView ((PitchView *)((u8 *)gAtBat[0] + 0x30000))
extern u8 Batter_IsRecentering(void);
extern void Bases_PlaceRunnersBeforePitch(void);
void *AtBatScene_ShowMatchupRecord(s32 *arg0);
extern s32 Replay_IsSignGone(void);
extern void Replay_DestroySign(void);
extern u8 Player_GetOwnPitchType(void *);
void Runner_PlayMotionBeforePitch(s32 arg0, s32 arg1);
extern void Stats_AddOne(void *);
typedef u16 Arg743014;
extern void PitchLog_SetResult(Arg743014);
extern void *AtBatScene_Get(void);
extern void AtBatScene_RefreshBatterPanel(void *);
extern void AtBatScene_RefreshPitcherPanel(void *);
extern void Pitcher_ResetOnMound(void);
extern s32 Match_IsPracticeMode(void);
extern void Defense_UpdateBeforePitch(void);
extern void *Pitch_RollDelivery(void);
extern void Pitch_ShowMistakeMark(void);
extern void AtBatScene_HidePitchList(void *);
extern void AtBatScene_HidePitchName(void *);
extern void AtBatScene_ClearPitchHint(void *);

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
extern void *PlateGroup_GetBatter();
extern void *AtBatScene_HidePitchSpeed(void *);
extern s32 Match_IsLifeMode(void);
extern MatchState *gMatch;
extern const u8 lbl_1_rodata_4739C[4]; /* percent chance by level (0x1B) */
extern const u8 lbl_1_rodata_473A0[156];
extern u8 *gGameState;
extern u8 **lbl_1_bss_12068;
extern void *gAtBat[];
extern void Runner_OrderSteal(s32);
extern void Screen_StartFadeOut(s32);

static inline void Copy_774C8C(V3_774C8C *dst, V3_774C8C *src) { *dst = *src; }

#pragma cplusplus on
static inline void CallVfFC_7585D0(ObjV7585D0 *self) { self->vfFC(); }
#pragma cplusplus reset
extern s32 Rand_Range(s32);
extern s32 Match_IsSuccessMode(void);

#pragma dont_inline on

extern u8 fn_1_17C268(void);
extern void Bat_HideCursor();
s32 Match_IsHomeRunMode(void);
extern void Sound_PlayForBatter(s32);
extern void AtBat_ResetPitcherSide(void);
void AtBat_SetUpStartingPitcher(void);
extern s32 Match_CountsForStats(void);
void *fn_1_73BEB4(void);
extern void AtBat_RegisterPitcher(void);
void AtBatScene_HideBuntMark(u8 *);
extern void *AtBatScene_IsMatchupRecordShown(void *);
extern void Bat_SetCursorColor(void *, s32);
s32 Bat_CheckFoulOffBody(void);
extern void Bat_NoteCursorColor(s32);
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

s32 Bat_CheckFoulOffBody(void);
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

extern void Bases_RefreshRunnerMarks(void);
extern void AtBat_RefreshForPitch(void);
extern u32 Bases_GetMask(void);
extern void AtBat_ClearPlans(void);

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

extern s32 Match_IsSuccessMode(void);
extern s32 Rand_Range(s32);

s32 Bases_CountOccupied(void);

extern void PitchLog_SetResult(Arg743014);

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

extern s32 Match_IsSeasonMode(void);

#pragma dont_inline on

#pragma dont_inline reset

extern s32 Match_IsLeagueMode(void);

#pragma push
#pragma opt_common_subs off

#pragma pop

extern void fn_1_736410(void);
extern int Pitcher_IsNotSteppingOff(void *);

#pragma ppc_iro_level 0
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma ppc_iro_level reset

#pragma push
#pragma opt_common_subs off
#define P ((u8 *)gAtBat[0] + 0x30000)

#undef P
#pragma pop

extern void AtBatScene_RefreshScoreboard(void *);
#pragma dont_inline on

#pragma dont_inline reset

static inline u8 Get3756D(void) { return ((AtBatState *)gAtBat[0])->timer; }

extern void AtBatScene_HideBall(void *);
#pragma optimize_for_size on

#pragma optimize_for_size reset

extern void AtBat_ResetCounters(void);
extern void AtBat_ResetPitcherSide(void);
void *fn_1_73BEB4(void);
u8 Pitcher_GetReleaseStage(void);
void AtBat_NotifyCatcher(void *arg0);
extern void AtBat_ReleasePitch(void);
extern int AtBat_IsStepOffDone(void);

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

#pragma push
#pragma dont_inline off
/* Two outs and a full count: the runners forced from first base on go with the pitch. */
static inline s32 startForcedRunners(void) {
    if (gMatch->strikes == 2 && gMatch->balls == 3 && gMatch->outs == 2) {
        if (((AtBatState *)((s32 *)gAtBat)[0])->runner[0] == 1) {
            ((AtBatState *)((s32 *)gAtBat)[0])->runner[0] = 2;
            Runner_OrderSteal(1);
            if (((AtBatState *)((s32 *)gAtBat)[0])->runner[1] == 1) {
                ((AtBatState *)((s32 *)gAtBat)[0])->runner[1] = 2;
                Runner_OrderSteal(2);
                if (((AtBatState *)((s32 *)gAtBat)[0])->runner[2] == 1) {
                    ((AtBatState *)((s32 *)gAtBat)[0])->runner[2] = 2;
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

extern void Hud_ShowCall(s32 arg0);
extern void AtBat_NotifyUmpire(void *arg0);

/* The match state's input history (seen from gAtBat[0]). */

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma push
#pragma opt_common_subs off
#define P ((u8 *)gAtBat[0] + 0x30000)

#undef P
#pragma pop

extern void Fielder_PlayMotionBeforePitch(s32, s32);

#pragma dont_inline on

static inline void SetSlotState(s32 state) {
    u8 *p = &((AtBatState *)((s32 *)gAtBat)[0])->pitches[1][33].tally[1].byPlace[4][3][1];
    *(u8 *)(p + p[0x75D5] * 0x24 + 0x79BC) = state;
}

static inline void SetSlotStep(s32 step) {
    u8 *p = &((AtBatState *)((s32 *)gAtBat)[0])->pitches[1][33].tally[1].byPlace[4][3][1];
    *(u8 *)(p + p[0x75D5] * 0x24 + 0x79BD) = step;
}

#pragma dont_inline off

#pragma dont_inline on

#define P ((u8 *)gAtBat[0] + 0x30000)

#undef P

#pragma cplusplus on
inline void Call738174(V738174 *self) { self->vf10(0); }
#pragma cplusplus reset
#pragma dont_inline off
#pragma opt_common_subs off

/* Starts the turn of a batter: clears the last one, sets him up and shows him coming to the plate. */
void AtBat_StartBatter(void) {
    extern s32 CommentaryTask_Get();
    extern void AtBat_ClearPlans(void);
    extern void AtBat_ResetForBatter(void);
    extern void *AtBatScene_Get(void);
    extern void Bat_HideCursor(void *);
    extern void AtBatScene_StartIntroCamera(void *, s32);
    extern void AtBat_CheckPitcherChange(void);
    extern void AtBat_CheckSubstitutions(void);
    extern void *PlateGroup_GetBatter(void);

    extern s32 CommentaryTask_UpdateBigMoment();
    extern void CommentaryTask_ResetBatter();
    extern void CommentaryTask_CallNewBatter();
    extern void *gAtBat[];
    extern FieldPlay *gField;
    ((AtBatState *)gAtBat[0])->hitDistance = 0.0f;
    ((AtBatState *)gAtBat[0])->gloveX = 0.0f;
    ((AtBatState *)gAtBat[0])->gloveY = 0.0f;
    ((AtBatState *)gAtBat[0])->velZ = 0.0f;
    ((AtBatState *)gAtBat[0])->phase = 0;
    ((AtBatState *)gAtBat[0])->powerSwing = 0;
    ((AtBatState *)gAtBat[0])->cursorLocked = 0;
    ((AtBatState *)gAtBat[0])->unk3768A = 0;
    ((AtBatState *)gAtBat[0])->man[0].unk26 = 0;
    ((AtBatState *)gAtBat[0])->man[1].unk26 = 0;
    ((AtBatState *)gAtBat[0])->man[2].unk26 = 0;
    gField->overFence = 0;
    AtBat_ClearPlans();
    AtBat_ResetForBatter();
    if (AtBatScene_Get() != 0) {
        Bat_HideCursor(AtBatScene_Get());
        ((s32 (*)(s32))AtBatScene_HideBuntMark)((s32)(AtBatScene_Get()));
    }
    if (gMatch->isDemo != 0) {
        AtBatScene_StartIntroCamera(AtBatScene_Get(), 1);
    } else if (AtBatScene_Get() != 0) {
        AtBat_CheckPitcherChange();
        AtBat_CheckSubstitutions();
        if (gMatch->cpuSubKind == 0) {
            AtBatScene_StartIntroCamera(AtBatScene_Get(), 1);
        } else {
            ((s32 (*)(s32))AtBatScene_GetPlateGroup)((s32)(AtBatScene_Get()));
            Call738174(PlateGroup_GetBatter());
        }
    }
    if (CommentaryTask_Get() != 0) {
        CommentaryTask_UpdateBigMoment(CommentaryTask_Get());
        CommentaryTask_ResetBatter(CommentaryTask_Get());
        CommentaryTask_CallNewBatter(CommentaryTask_Get());
    }
    if (Announcer_Get() != 0) {
        Announcer_CallNewBatter(Announcer_Get());
    }
    AtBat_LeaveForNext();
}
#pragma opt_common_subs reset
#pragma dont_inline reset

/* Lets the machine change its pitcher before the batter. */
void AtBat_CheckPitcherChange(void) {
    extern s32 Match_IsRealMatch(void);
    extern s32 SuccessMatch_IsAnyNow(void);
    if (gMatch->isDemo == 0 && gMatch->isReplay == 0 && gMatch->subOrdered == 0 && gMatch->cpuFieldingSubs != 0) {
        if ((Match_IsRealMatch() != 0 || SuccessMatch_IsAnyNow() != 0) && gMatch->cpuSubKind == 0) {
            CpuSub_UpdatePitcher();
        }
    }
    if (gMatch->cpuSubKind == 0 || gMatch->isDemo != 0) {
        CpuSub_SetStep(0);
        gMatch->cpuSubKind = 0;
        AtBat_LeaveForNext();
    } else {
        gMatch->pauseBlocked = 0;
    }
}
#define GB(o) (*((u8 *)gAtBat[0] + (o)))
#define GH(o) (*(s16 *)((u8 *)gAtBat[0] + (o)))
#define GI(o) (*(s32 *)((u8 *)gAtBat[0] + (o)))
#define GF(o) (*(f32 *)((u8 *)gAtBat[0] + (o)))
#pragma opt_common_subs off
#pragma fp_contract off
/* Lets the machine send pinch hitters, pinch runners and new fielders before the batter. */
void AtBat_CheckSubstitutions(void) {
    extern s32 SuccessMatch_IsAnyNow(void);
    extern s32 Match_IsRealMatch(void);
    extern s32 CommentaryTask_Get();
    extern void CpuSub_UpdateWarmUps(s32);
    if (gMatch->isReplay == 0 && gMatch->isDemo == 0) {
        ((AtBatState *)gAtBat[0])->velZ = 0.0f;
        ((AtBatState *)gAtBat[0])->gloveX = 0.0f;
        ((AtBatState *)gAtBat[0])->gloveY = 0.0f;
        ((AtBatState *)gAtBat[0])->hitDistance = 0.0f;
        ((AtBatState *)gAtBat[0])->unk3768A = 0;
        ((AtBatState *)gAtBat[0])->phase = 0;
        if (CommentaryTask_Get() != 0) {
            CommentaryTask_ResetFormationNotes(CommentaryTask_Get());
        }
        Batter_CalcPowerAndContact();
        if (gMatch->subOrdered == 0) {
            if (gMatch->cpuBattingSubs != 0) {
                if (Match_IsRealMatch() != 0 && gMatch->cpuSubKind == 0) {
                    CpuSub_UpdatePinchHitter();
                }
                if (Match_IsRealMatch() != 0 && gMatch->cpuSubKind == 0) {
                    CpuSub_UpdatePinchRunner();
                }
                if (((((GameState *)gGameState)->rules >> 6) & 1) && Match_IsRealMatch() != 0 && gMatch->cpuSubKind == 0) {
                    CpuSub_UpdateWarmUps(0);
                }
            }
            if (gMatch->cpuFieldingSubs != 0) {
                if ((Match_IsRealMatch() != 0 || SuccessMatch_IsAnyNow() != 0) && gMatch->cpuSubKind == 0) {
                    CpuSub_UpdateFielders();
                }
                if (((((GameState *)gGameState)->rules >> 6) & 1) && Match_IsRealMatch() != 0 && gMatch->cpuSubKind == 0) {
                    CpuSub_UpdateWarmUps(1);
                }
            }
        }
    }
    if (gMatch->cpuSubKind == 0 || gMatch->isDemo != 0) {
        CpuSub_SetStep(0);
        gMatch->cpuSubKind = 0;
        Batter_CalcPowerAndContact();
        if (((AtBatState *)gAtBat[0])->unk3777B == 0) {
            Bases_PlaceRunnersBeforePitch();
        }
        ((AtBatState *)gAtBat[0])->unk3777B = 0;
        AtBat_NotifyBatter((void *)13);
        AtBat_LeaveForNext();
    } else {
        gMatch->pauseBlocked = 0;
    }
}
#pragma opt_common_subs reset
#pragma fp_contract reset
#define PB(o) (*(*(u8 **)gAtBat + (o)))
#define PH(o) (*(s16 *)(*(u8 **)gAtBat + (o)))
#define PI(o) (*(s32 *)(*(u8 **)gAtBat + (o)))
#define PF(o) (*(f32 *)(*(u8 **)gAtBat + (o)))
#pragma dont_inline off
#pragma cplusplus on
struct V738634 { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
inline void Call738634(V738634 *self) { self->vf10(1); }
#pragma cplusplus reset
/* Shows the panel of the batter who comes up, for 80 frames or until a button is pressed. */
void AtBat_ShowBatterIntro(void) {
    extern void *PlateGroup_GetBatter();
    extern void PlateGroup_StartBatterIntro(void *);
    u32 Buttons_GetPressed(void *, s32, s32);
    if (Stadium_Get() != 0) {
        fn_1_738898((u8 *)Ballpark_GetStadium(Stadium_Get()), 1);
    }
    Call738634(PlateGroup_GetBatter(AtBatScene_GetPlateGroup(AtBatScene_Get())));
    ((AtBatState *)*(u8 **)gAtBat)->step++;
    if ((s8)AtBat_SlideCamera() == 0) {
        ((AtBatState *)*(u8 **)gAtBat)->step = 0;
        return;
    }
    if (((AtBatState *)*(u8 **)gAtBat)->step == 1 && Match_IsFullMatch() != 0) {
        if (AtBatScene_Get() != 0) {
            if (((AtBatState *)*(u8 **)gAtBat)->view == 2) {
                AtBatScene_RefreshPitcherPanel(AtBatScene_Get());
                AtBatScene_RefreshBatterPanel(AtBatScene_Get());
            }
            AtBatScene_RefreshSkillStrip(AtBatScene_Get());
        }
    } else if (((AtBatState *)*(u8 **)gAtBat)->step < 80) {
        ((AtBatState *)*(u8 **)gAtBat)->introOver = 1;
        if (AtBatScene_Get() != 0 && AtBatScene_IsBatterIntroOn(AtBatScene_Get()) != 0) {
            u8 *p;
            u32 bits;
            p = ((u8 *)gMatch);
            {
                void *input = Buttons_Get();
                bits = Buttons_GetPressed(input, ((MatchState *)p)->bottom ^ ((MatchState *)p)->firstTeamHome, 0);
            }
            if (gMatch->cpuBats != 0) {
                bits |= Buttons_GetPressed(Buttons_Get(), 0, 0);
            }
            if (bits & 0x381) {
                PlateGroup_StartBatterIntro((void *)AtBatScene_GetPlateGroup(AtBatScene_Get()));
                AtBatScene_HideSkillStrip(AtBatScene_Get());
                ((AtBatState *)*(u8 **)gAtBat)->buntAngle = 0;
                ((AtBatState *)*(u8 **)gAtBat)->powerSwing = Match_IsHomeRunMode();
                ((AtBatState *)*(u8 **)gAtBat)->pitchOut = 0;
                ((AtBatState *)*(u8 **)gAtBat)->intentionalWalk = 0;
                ((AtBatState *)*(u8 **)gAtBat)->outfieldShift = 0;
                ((AtBatState *)*(u8 **)gAtBat)->infieldShift = 0;
                AtBat_LeaveForNext();
            }
        }
    } else {
        if (AtBatScene_Get() != 0) {
            AtBatScene_HideSkillStrip(AtBatScene_Get());
        }
        ((AtBatState *)*(u8 **)gAtBat)->buntAngle = 0;
        ((AtBatState *)*(u8 **)gAtBat)->powerSwing = Match_IsHomeRunMode();
        ((AtBatState *)*(u8 **)gAtBat)->pitchOut = 0;
        ((AtBatState *)*(u8 **)gAtBat)->intentionalWalk = 0;
        ((AtBatState *)*(u8 **)gAtBat)->outfieldShift = 0;
        ((AtBatState *)*(u8 **)gAtBat)->infieldShift = 0;
        AtBat_LeaveForNext();
    }
}
#pragma dont_inline reset

void fn_1_738898(u8 *arg0, u8 arg1) {
    ((Stadium *)arg0)->unk798 = arg1;
}

/* Waits until the batter has got to the plate; a button cuts it short. */
void AtBat_WaitBatterIntro(void) {
    void *AtBatScene_Get(void);
    u32 Buttons_GetPressed(void *, s32, s32);
    void AtBatScene_StartIntroCamera(void *, s32);
    void PlateGroup_StartBatterIntro(void *);
    u8 *p;
    u32 bits;
    if (fn_1_73594C() == 0) {
        AtBat_NotifyBatter((void *)1);
        AtBat_NextState();
        if (AtBatScene_Get() == 0) {
            return;
        }
        if (AtBatScene_IsBatterIntroOn(AtBatScene_Get()) == 0) {
            return;
        }
        if (Match_IsSeasonMode() != 0) {
            AtBatScene_ShowMatchupRecord((s32 *)AtBatScene_Get());
        }
        AtBatScene_StartIntroCamera(AtBatScene_Get(), 0);
        return;
    }
    if (AtBatScene_Get() != 0 && AtBatScene_IsBatterIntroOn(AtBatScene_Get()) != 0) {
        p = ((u8 *)gMatch);
        bits = Buttons_GetPressed(Buttons_Get(), ((MatchState *)p)->bottom ^ ((MatchState *)p)->firstTeamHome, 0);
        if (gMatch->cpuBats != 0) {
            bits |= Buttons_GetPressed(Buttons_Get(), 0, 0);
        }
        if (bits & 0x381) {
            PlateGroup_StartBatterIntro((void *)AtBatScene_GetPlateGroup(AtBatScene_Get()));
        }
    }
}
#define GB(o) (*((u8 *)gAtBat[0] + (o)))
#define GH(o) (*(s16 *)((u8 *)gAtBat[0] + (o)))
#define GI(o) (*(s32 *)((u8 *)gAtBat[0] + (o)))
#define GF(o) (*(f32 *)((u8 *)gAtBat[0] + (o)))
#pragma opt_common_subs off
#pragma fp_contract off
/* Gets everything ready for the next pitch to the same batter. */
void AtBat_StartPitch(void) {
    extern int Ballpark_GetStadium();
    extern void Pitch_HideMarks(void);
    extern void AtBat_PrepareForPitch(void);
    extern s32 CommentaryTask_Get();
    extern u8 fn_1_735A4C(void);
    extern u8 fn_1_735A00(void);
    if (((AtBatState *)gAtBat[0])->view == 8) {
        ((AtBatState *)gAtBat[0])->view = 0;
    }
    if (AtBatScene_Get() != 0) {
        AtBatScene_SetView(AtBatScene_Get(), ((AtBatState *)gAtBat[0])->view);
        ((void (*)(void *))Pitch_HideMarks)(AtBatScene_Get());
    }
    if (Stadium_Get() != 0) {
        fn_1_738898((u8 *)((void *(*)(void *))((u32)Ballpark_GetStadium))((void *)Stadium_Get()), 1);
    }
    AtBat_PrepareForPitch();
    AtBat_CenterCursors();
    ((AtBatState *)gAtBat[0])->stealCalled = 0;
    Hud_RefreshRunnerPanels();
    ((AtBatState *)gAtBat[0])->unk3777B = 0;
    if (!fn_1_73594C() && !fn_1_735A4C() && !fn_1_735A00()) {
        AtBat_NotifyBatter((void *)1);
    }
    Pitch_SelectHeldSlot();
    ((AtBatState *)gAtBat[0])->cursorColor = 0;
    Bat_NoteCursorColor(0);
    ((AtBatState *)gAtBat[0])->velZ = 0.0f;
    ((AtBatState *)gAtBat[0])->gloveX = 0.0f;
    ((AtBatState *)gAtBat[0])->gloveY = 0.0f;
    ((AtBatState *)gAtBat[0])->hitDistance = 0.0f;
    ((AtBatState *)gAtBat[0])->unk3768A = 0;
    ((AtBatState *)gAtBat[0])->phase = 0;
    memset((u8 *)&gMatch->path[0], 0, 0x300);
    if (gMatch->unk3B4 != 0) {
        Defense_LoadCustomFormations();
        gMatch->unk3B4 = 0;
    }
    if (CommentaryTask_Get() != 0) {
        CommentaryTask_CallPitch(CommentaryTask_Get());
    }
    AtBat_NextState();
}
#pragma opt_common_subs reset
#pragma fp_contract reset

/* Waits for the replay to be over, or for the screen to have come back. */
void AtBat_WaitReplayEnd(void) {
    if (gMatch->unk3B3 != 0) {
        Replay_Get();
        if (Replay_IsSignGone() == 0) {
            return;
        }
        gMatch->unk3B3 = 0;
        Replay_Get();
        Replay_DestroySign();
    } else if (Screen_IsFadeOver() == 0) {
        return;
    }
    if (Match_IsSeasonMode() != 0) {
        AtBatScene_ShowMatchupRecord((s32 *)AtBatScene_Get());
    }
    Pitch_SelectHeldSlot();
    AtBat_NextState();
}

#pragma opt_optimizecontrolflow off
/* Puts the batter in his stance and notes whether the pitcher is tired, just before the pitch can be chosen. */
void AtBat_StartReady(void) {
    extern void Replay_DestroySign(void);
    extern s32 CommentaryTask_Get();
    extern s32 CommentaryTask_UpdateBigMoment(s32);
    extern u8 fn_1_73594C(void);
    extern u8 fn_1_735A4C(void);
    extern u8 Batter_IsRecentering(void);
    extern u8 fn_1_735994(void);
    extern u8 fn_1_735A00(void);
    s16 v;
    s32 id;

    if (((s32 (*)(void))Replay_Get)() != 0) {
        ((void (*)(s32))Replay_DestroySign)(((s32 (*)(void))Replay_Get)());
    }
    ((AtBatState *)((s32 *)gAtBat)[0])->readyStep = 0;
    ((AtBatState *)((s32 *)gAtBat)[0])->intentionalWalk = 0;
    ((AtBatState *)((s32 *)gAtBat)[0])->autoAim = 0;
    id = CommentaryTask_Get();
    if (id != 0) {
        id = CommentaryTask_UpdateBigMoment(CommentaryTask_Get());
    }
    ((void (*)(s32))Pitch_SelectHeldSlot)(id);
    v = ((MatchCondition *)(s16 *)gMatch->fielder[0].condition)->stamina;
    if (v > -0x32 && v <= 0 && ((AtBatState *)((s32 *)gAtBat)[0])->pressure == 0 && Trait_HasPokerFace() == 0) {
        ((AtBatState *)((s32 *)gAtBat)[0])->readyStep |= 1;
    }
    if (!fn_1_73594C() && !fn_1_735A4C() && !Batter_IsRecentering() && !fn_1_735994() && !fn_1_735A00()) {
        AtBat_NotifyBatter((void *)1);
    }
    AtBat_NextState();
}
#pragma opt_optimizecontrolflow reset
#define GB(o) (*((u8 *)gAtBat[0] + (o)))
#define GH(o) (*(s16 *)((u8 *)gAtBat[0] + (o)))
#define GI(o) (*(s32 *)((u8 *)gAtBat[0] + (o)))
#define GF(o) (*(f32 *)((u8 *)gAtBat[0] + (o)))
#pragma opt_common_subs off
#pragma fp_contract off
/* Handles the moment before the pitch: choosing it, pitching out or throwing to a base. */
void AtBat_UpdateReady(void) {
    extern void Replay_StartRecording(void *);
    extern void Pitch_ReadPickoffOrder();
    extern void *Bases_ReadStealOrders(void);
    extern s32 CommentaryTask_Get();
    extern u8 fn_1_73632C(void);
    extern u8 fn_1_7362E0(void);
    extern u8 fn_1_736378(void);
    extern u8 fn_1_7363C4(void);
    extern u8 fn_1_735CCC(void);
    extern void Hud_ShowPitchList(f32, f32);
    extern void Hud_ShowPitchName(f32, f32);
    s8 mode;
    u8 *g;
    s32 i;
    if (AtBatScene_IsMatchupRecordShown(AtBatScene_Get()) != 0) {
        Defense_UpdateFormation();
        Batter_Update();
        Pitch_UpdateSelection();
        return;
    }
    ((AtBatState *)gAtBat[0])->unk37719 = 0;
    gMatch->pauseBlocked = 0;
    if (((AtBatState *)gAtBat[0])->pickoffCount == 3 && Bases_CountOccupied() != 0) {
        ((AtBatState *)gAtBat[0])->pickoffCount++;
    }
    if (CommentaryTask_Get() != 0) {
        CommentaryTask_UpdateIdleTalk(CommentaryTask_Get());
    }
    if (gMatch->cpuPitches != 0 && !(((AtBatState *)gAtBat[0])->pitcherHeld & 0xF800)) {
        CpuPitch_Run();
    }
    Defense_UpdateFormation();
    Batter_Update();
    Bases_ReadStealOrders();
    Pitch_UpdateSelection();
    if (((MatchCondition *)(s16 *)gMatch->fielder[0].condition)->stamina >= -50 || Trait_HasPokerFace() != 0) {
        if ((((AtBatState *)gAtBat[0])->readyStep & 1) && !fn_1_73632C() && !fn_1_7362E0() && !fn_1_736378() && !fn_1_7363C4()) {
            AtBat_NotifyPitcher((void *)14);
            ((AtBatState *)gAtBat[0])->readyStep = 0;
        } else if ((((AtBatState *)gAtBat[0])->readyStep & 2) && !fn_1_73632C() && !fn_1_7362E0() && !fn_1_736378() && !fn_1_7363C4()) {
            AtBat_NotifyPitcher((void *)24);
            ((AtBatState *)gAtBat[0])->readyStep = 0;
        }
    }
    if (((AtBatState *)gAtBat[0])->intentionalWalk != 0) {
        f32 x, y;
        u8 side;
        if (((AtBatState *)gAtBat[0])->pitchKind != 1) {
            ((AtBatState *)gAtBat[0])->pitchKind = 1;
            ((AtBatState *)gAtBat[0])->slotSelected = 1;
            ((AtBatState *)gAtBat[0])->pitchSlot = 0;
        }
        side = gMatch->leftBatter;
        x = side == 0 ? 10.25f : -10.25f;
        y = 20.21739f;
        if (side == 0 && ((AtBatState *)gAtBat[0])->ballX < x) {
            ((AtBatState *)gAtBat[0])->ballX += x / 20.0f;
        }
        if (gMatch->leftBatter != 0 && ((AtBatState *)gAtBat[0])->ballX > x) {
            ((AtBatState *)gAtBat[0])->ballX += x / 20.0f;
        }
        if (((AtBatState *)gAtBat[0])->ballY < y) {
            ((AtBatState *)gAtBat[0])->ballY += (y - 10.26739f) / 20.0f;
        }
    } else {
        f32 x = 0.0f;
        f32 y = 10.26739f;
        if (gMatch->leftBatter == 0 && ((AtBatState *)gAtBat[0])->ballX > x) {
            ((AtBatState *)gAtBat[0])->ballX -= (10.25f - x) / 20.0f;
        }
        if (gMatch->leftBatter != 0 && ((AtBatState *)gAtBat[0])->ballX < x) {
            ((AtBatState *)gAtBat[0])->ballX -= (-10.25f - x) / 20.0f;
        }
        if (((AtBatState *)gAtBat[0])->ballY > y) {
            ((AtBatState *)gAtBat[0])->ballY -= (20.21739f - y) / 20.0f;
        }
    }
    mode = ((MatchOptions *)((MatchTeam *)gMatch->teams[1])->options)->unkF;
    if (mode == 0) {
        Hud_ShowPitchList(0.0f, 0.0f);
    } else if (mode == 1) {
        Hud_ShowPitchList(0.0f, 0.0f);
        Hud_ShowPitchName(256.0f, 91.0f);
    }
    Hud_ShowPitchHint();
    if ((((AtBatState *)gAtBat[0])->pitcherPressed & 0x10) && !(((AtBatState *)gAtBat[0])->pitcherPressed & 0xF800) && !fn_1_735CCC()) {
        if (((AtBatState *)gAtBat[0])->view == 2 && AtBatScene_Get() != 0) {
            AtBatScene_HidePitcherPanel(AtBatScene_Get());
            AtBatScene_HideBatterPanel(AtBatScene_Get());
        }
        if (gMatch->isReplay == 0) {
            gMatch->unk3DA = 0;
        }
        ((AtBatState *)gAtBat[0])->unk3777A = 0;
        AtBat_PickReleaseDelay();
        AtBat_StartWindup();
        ((AtBatState *)gAtBat[0])->pickoffTimer = 0;
        return;
    }
    if ((fn_1_735BDC() != 3 && gMatch->cpuPitches == 0 && (*(s32 *)((g = (u8 *)gAtBat[0]) + 0x377FC) & 0x10040)) || (g = (u8 *)gAtBat[0])[0x37733] != 0) {
        if (gMatch->cpuPitches == 0 && (((AtBatState *)g)->pitcherPressed & 0x20000)) {
            fn_1_73CF84();
        } else {
            AtBat_StartStepOff();
        }
        return;
    }
    Pitch_ReadPickoffOrder();
    if (((AtBatState *)gAtBat[0])->mode != 0) {
        if (((s32 (*)(void))Replay_Get)() != 0) {
            Replay_StartRecording((void *)((s32 (*)(void))Replay_Get)());
            for (i = 0; i < 3; i++) {
                if (((AtBatState *)gAtBat[0])->man[i].on != 0 && ((AtBatState *)gAtBat[0])->man[i].state == 2) {
                    Replay_SetReason(((s32 (*)(void))Replay_Get)(), 1);
                    break;
                }
            }
        }
        if (((AtBatState *)gAtBat[0])->mode == 1) {
            ((AtBatState *)gAtBat[0])->man[0].unk26++;
            ((AtBatState *)gAtBat[0])->pickoffCount++;
        } else if (((AtBatState *)gAtBat[0])->mode == 2) {
            ((AtBatState *)gAtBat[0])->man[1].unk26++;
            ((AtBatState *)gAtBat[0])->pickoffCount++;
        } else if (((AtBatState *)gAtBat[0])->mode == 3) {
            ((AtBatState *)gAtBat[0])->man[2].unk26++;
            ((AtBatState *)gAtBat[0])->pickoffCount++;
        }
        gMatch->pauseBlocked = 1;
        ((AtBatState *)gAtBat[0])->phase = 1;
        ((AtBatState *)gAtBat[0])->pickoffTimer = 0;
        AtBat_LeaveForState(21);
    }
}
#pragma opt_common_subs reset
#pragma fp_contract reset
#define GB(o) (*((u8 *)gAtBat[0] + (o)))
#define GH(o) (*(s16 *)((u8 *)gAtBat[0] + (o)))
#define GI(o) (*(s32 *)((u8 *)gAtBat[0] + (o)))
#define GF(o) (*(f32 *)((u8 *)gAtBat[0] + (o)))
#pragma opt_common_subs off
#pragma fp_contract off
/* The pitcher's motion, until the ball leaves his hand. */
void AtBat_UpdateWindup(void) {
    extern void Hud_ShowPitchName(f32, f32);
    extern void *Bases_ReadStealOrders(void);
    if (Stadium_Get() != 0) {
        fn_1_738898((u8 *)Ballpark_GetStadium(Stadium_Get()), 0);
    }
    ((AtBatState *)gAtBat[0])->unk37719 = 1;
    ((AtBatState *)gAtBat[0])->warmUp = 0;
    Batter_Update();
    Bases_ReadStealOrders();
    if (gMatch->cpuPitches != 0) {
        CpuPitch_Run();
    }
    Defense_UpdateFormation();
    Pitch_UpdateWindupControls();
    if ((s8)((MatchOptions *)((MatchTeam *)gMatch->teams[1])->options)->unkF == 1) {
        Hud_ShowPitchName(256.0f, 91.0f);
    }
    Hud_ShowPitchHint();
    if ((u8)Pitcher_GetReleaseStage() == 1 && ((AtBatState *)gAtBat[0])->releaseDelay == 0) {
        ((AtBatState *)gAtBat[0])->cursorLocked = 0;
        ((AtBatState *)gAtBat[0])->cursorMoveX = 0.0f;
        ((AtBatState *)gAtBat[0])->cursorMoveY = 0.0f;
        ((AtBatState *)gAtBat[0])->phase = 2;
        AtBat_NotifyCatcher((void *)3);
        AtBat_ReleasePitch();
    }
}
#pragma opt_common_subs reset
#pragma fp_contract reset

/* A stage of the at-bat with nothing in it; goes on to the next. */
void AtBat_SkipEmptyStage(void) {
    AtBat_NextState();
}
#define GB(o) (*((u8 *)gAtBat[0] + (o)))
#define GH(o) (*(s16 *)((u8 *)gAtBat[0] + (o)))
#define GI(o) (*(s32 *)((u8 *)gAtBat[0] + (o)))
#define GF(o) (*(f32 *)((u8 *)gAtBat[0] + (o)))
#pragma opt_common_subs off

#pragma fp_contract off
/* The pitch on its way to the plate: moves it, lets the batter swing and settles whether he hits it. */
void AtBat_UpdateFlight(void) {
    extern void Pitch_UpdateFlight(void);
    extern void Pitch_UpdateFlightControls(void);
    extern void *Bases_ReadStealOrders(void);
    ((AtBatState *)gAtBat[0])->unk37719 = 2;
    ((AtBatState *)gAtBat[0])->flightTime--;
    if (gMatch->cpuPitches != 0) {
        CpuPitch_Run();
    }
    if (gMatch->cpuFields == 1 && ((AtBatState *)gAtBat[0])->pitchOut == 0) {
        CpuField_UpdateInfieldShift();
    }
    Pitch_UpdateFlight();
    Defense_UpdateFormation();
    if (((AtBatState *)gAtBat[0])->cursorLocked == 0 && ((AtBatState *)gAtBat[0])->pitchZ > -170.0f) {
        ((AtBatState *)gAtBat[0])->cursorColor = 0;
        ((AtBatState *)gAtBat[0])->cursorLocked = 1;
    }
    Batter_Update();
    Bat_MarkSwing();
    if (((AtBatState *)gAtBat[0])->batterState != 1 && ((AtBatState *)gAtBat[0])->batterState != 2 && ((AtBatState *)gAtBat[0])->batterState != 15 && ((AtBatState *)gAtBat[0])->batterState != 16 && !(((AtBatState *)gAtBat[0])->swingMarks & 1)) {
        s32 n;
        f32 rate; /* guess: set in both branches and never read; the original keeps the branch, so something else was set here */
        if (((AtBatState *)gAtBat[0])->powerSwing != 0) {
            n = 7;
            rate = 0.0f;
        } else {
            n = 8;
            rate = 0.0f;
        }
        if (((AtBatState *)gAtBat[0])->frame >= n * 2) {
            ((AtBatState *)gAtBat[0])->unk376AE = 1;
        } else {
            ((AtBatState *)gAtBat[0])->unk376AE = n * 2 - ((AtBatState *)gAtBat[0])->frame + 1;
        }
        ((AtBatState *)gAtBat[0])->swingSeconds = (f32)(((AtBatState *)gAtBat[0])->frame - 1 - n) / 60.0f;
        ((AtBatState *)gAtBat[0])->swingTiming = ((AtBatState *)gAtBat[0])->flightTime - (n + 1);
    }
    Pitch_UpdateFlightControls();
    Bases_ReadStealOrders();
    Catcher_ReadThrowOrder();
    if (gMatch->flags != 0) {
        gMatch->flags |= 0x4000;
    }
    if (((AtBatState *)gAtBat[0])->frame < 0) {
        ((AtBatState *)gAtBat[0])->phase = 3;
        (lbl_1_bss_12068[0] + gMatch->batter.player * 0x2C)[0xFD] = gMatch->leftBatter;
        PitchLog_AddPitch();
        if ((u8)Bat_ResolveContact()) {
            ((AtBatState *)gAtBat[0])->gloveX = ((AtBatState *)gAtBat[0])->pitchX;
            ((AtBatState *)gAtBat[0])->gloveY = ((AtBatState *)gAtBat[0])->pitchY;
            if (AtBatScene_Get() != 0) {
                AtBatScene_HidePitcherPanel(AtBatScene_Get());
                AtBatScene_HideBatterPanel(AtBatScene_Get());
            }
            ((AtBatState *)gAtBat[0])->unk3768A = 1;
            if (((AtBatState *)gAtBat[0])->unk3767B & 1) {
                AtBat_SetState(41);
            } else {
                AtBat_SetState(15);
                if (((AtBatState *)gAtBat[0])->velZ < -5.0f) {
                    AtBat_NotifyLongHit();
                }
                AtBat_LogPitch(0);
            }
            ((AtBatState *)gAtBat[0])->pitchZ = -16.515621f;
        } else {
            if (((s32 (*)(void))Replay_Get)() != 0) {
                Replay_SetReason(((s32 (*)(void))Replay_Get)(), 15);
            }
            ((AtBatState *)gAtBat[0])->cursorColor = 0;
            Bat_NoteCursorColor(0);
            if ((s8)AtBat_CheckHitByPitch() == 0) {
                AtBat_NextState();
                if (!(((AtBatState *)gAtBat[0])->batterState >= 1 && ((AtBatState *)gAtBat[0])->batterState <= 5) && !(((AtBatState *)gAtBat[0])->batterState >= 7 && ((AtBatState *)gAtBat[0])->batterState <= 9) && ((AtBatState *)gAtBat[0])->batterState != 12) {
                    if (!(((AtBatState *)gAtBat[0])->pitchX >= Pitch_GetZoneLeft() && Pitch_GetZoneRight() >= ((AtBatState *)gAtBat[0])->pitchX)) {
                        f32 d = ((AtBatState *)gAtBat[0])->ballX - ((AtBatState *)gAtBat[0])->batterX;
                        if (d > -13.0f && d < 13.0f) {
                            AtBat_NotifyBatter((void *)22);
                        }
                    }
                }
            }
        }
        Pitch_CountInGrid(fn_1_18A72C() * (s32)sizeof(Rec71F0FC[41]) + (u8 *)gAtBat[0] + ((Batter71F0FC *)((u8 *)gAtBat[0] + 0x3864A))[fn_1_18A72C()].no * (s32)sizeof(Rec71F0FC) + 1);
        if ((gMatch->strikes | gMatch->balls) == 0) {
            Pitch_CountInGrid(fn_1_18A72C() * (s32)sizeof(Rec71F0FC[41]) + (u8 *)gAtBat[0] + ((Batter71F0FC *)((u8 *)gAtBat[0] + 0x3864A))[fn_1_18A72C()].no * (s32)sizeof(Rec71F0FC) + 0x17B);
            PitchLog_SetResult(0x8000);
        }
        Bat_CountSwing();
        Bat_CountPitchSeen();
        Bat_KeepSwungMark();
    }
}
#pragma opt_common_subs reset
#pragma fp_contract reset
#pragma ppc_iro_level reset
#pragma optimize_for_size reset
#define GB(o) (*((u8 *)gAtBat[0] + (o)))
#define GH(o) (*(s16 *)((u8 *)gAtBat[0] + (o)))
#define GI(o) (*(s32 *)((u8 *)gAtBat[0] + (o)))
#define GF(o) (*(f32 *)((u8 *)gAtBat[0] + (o)))
#pragma opt_common_subs off
#pragma fp_contract off
/* Follows a pitch that was not hit until it reaches the catcher and counts it: ball, strike, walk or strikeout. */
void Match_UpdatePitchPastPlate(void) {
    u8 *p;
    /*x*/ extern void Match_LogResult();
    /*x*/ extern void SuccessMatch_MarkOwnCharge();
    ((AtBatState *)gAtBat[0])->flightTime--;
    ((AtBatState *)gAtBat[0])->swingTiming = ((AtBatState *)gAtBat[0])->flightTime - (((AtBatState *)gAtBat[0])->powerSwing != 0 ? 8 : 9);
    Batter_UpdatePastPlate();
    Bat_MarkSwingOrBunt();
    Pitch_UpdateAfterPlate();
    Bat_StartDragBuntRun();
    Catcher_ReadThrowOrder();
    if (((AtBatState *)gAtBat[0])->pitchZ > 14.090898f) {
        if (((AtBatState *)gAtBat[0])->swingMarks == 0) {
            ((AtBatState *)gAtBat[0])->swingTiming = -128;
        }
        AtBat_CallPitch();
        if (((AtBatState *)gAtBat[0])->swingMarks & 1) {
            Pitch_CountInGrid(fn_1_18A72C() * (s32)sizeof(Rec71F0FC[41]) + (u8 *)gAtBat[0] + ((Batter71F0FC *)((u8 *)gAtBat[0] + 0x3864A))[fn_1_18A72C()].no * (s32)sizeof(Rec71F0FC) + 0x2F5);
        }
        if ((u8)Bat_HasSwung() == 0) {
            PitchLog_SetResult(0x89);
        } else {
            if (((AtBatState *)gAtBat[0])->swingMarks & 1) {
                Hud_ShowSwingTiming();
            }
            if (gMatch->isReplay == 0) {
                gMatch->unk3DA = 1;
            }
            PitchLog_SetResult(0x8A);
        }
        p = ((u8 *)gMatch);
        switch (((MatchState *)p)->play) {
        case 5:
        case 7:
            ((MatchState *)p)->balls = 0;
            gMatch->strikes = 0;
            if (Match_CountsForStats() != 0) {
                Sound_PlayEffect(Engine_GetSound(), 0x209D);
            }
            AtBat_StartRunnersMoving();
            break;
        case 3:
        case 6:
            if (((MatchState *)p)->balls == 4) {
                ((MatchState *)p)->balls = 0;
                gMatch->strikes = 0;
                gMatch->pitchArrived = 1;
                ((AtBatState *)gAtBat[0])->charge[0].pitcher = ((AtBatState *)gAtBat[0])->pitcherPlayer;
                SuccessMatch_MarkOwnCharge((s32 *)((u8 *)&((AtBatState *)gAtBat[0])->charge[0]), 1);
                *(s32 *)&((AtBatState *)gAtBat[0])->charge[0].pitching = (s32)((AtBatState *)gAtBat[0])->pitcherRecord;
                ((AtBatState *)gAtBat[0])->pitcherPlayer = gMatch->fielder[0].player;
                *(s32 *)&((AtBatState *)gAtBat[0])->pitcherRecord = (s32)gMatch->fielder[0].pitching;
                if (Bases_CountOccupied() == 3) {
                    AtBat_CatchPitch();
                    gMatch->balls = 4;
                } else {
                    Match_LogResult(0x1F, 0);
                    AtBat_StartRunnersMoving();
                }
            } else if (((MatchState *)p)->strikes > 2) {
                if (((MatchState *)p)->outs == 2) {
                    ((MatchState *)p)->play = 0;
                    AtBat_CatchPitch();
                } else {
                    Hud_ShowCall(4);
                    Sound_PlayEffect(Engine_GetSound(), 0x2028);
                    AtBat_StartRunnersMoving();
                }
            } else {
                AtBat_StartRunnersMoving();
            }
            break;
        default:
            AtBat_CatchPitch();
            break;
        }
    }
}
#pragma opt_common_subs reset
#pragma fp_contract reset
#define GB(o) (*((u8 *)gAtBat[0] + (o)))
#define GH(o) (*(s16 *)((u8 *)gAtBat[0] + (o)))
#define GI(o) (*(s32 *)((u8 *)gAtBat[0] + (o)))
#define GF(o) (*(f32 *)((u8 *)gAtBat[0] + (o)))
f32 lbl_1_bss_25990 = 0.0f;
f32 lbl_1_bss_25994 = 0.0f;
u8 lbl_1_bss_25998 = 0;
u8 lbl_1_bss_25999 = 0;
u8 lbl_1_bss_2599A = 0;
u8 lbl_1_bss_2599B = 0;
#pragma opt_common_subs off
#pragma fp_contract off
/* The ball has just been hit: sounds of the crowd by how hard, and special case near the poles. */
void AtBat_StartHit(void) {
    /*x*/ extern s32 CommentaryTask_Get();
    lbl_1_bss_25994 = 0.0f;
    lbl_1_bss_25990 = 0.0f;
    lbl_1_bss_25998 = 0;
    lbl_1_bss_25999 = 0;
    gMatch->unk3B2 = 0;
    if (Stadium_Get() != 0) {
        fn_1_738898((u8 *)Ballpark_GetStadium(Stadium_Get()), 1);
    }
    if (Match_CountsForStats() != 0 && Match_IsOutTheLast() && ((u32 *)lbl_1_bss_12068)[1] == ((u32 *)lbl_1_bss_12068)[3]) {
        Sound_PlayEffect(Engine_GetSound(), 0x20CC);
    }
    if (((AtBatState *)gAtBat[0])->batterState != 8) {
        fn_1_736410();
    }
    if (((AtBatState *)gAtBat[0])->view == 0 && Match_IsHomeRunMode() == 0 && Match_IsPracticeMode() == 0 && (u8)(gMatch->hitSide + 0xFF) <= 3) {
        AtBat_LeaveForState(42);
    } else {
        if ((u8)(gMatch->hitSide + 0xFF) <= 3) {
            gMatch->hitSide = 0;
        }
        AtBat_LeaveForNext();
    }
    if (CommentaryTask_Get() != 0) {
        CommentaryTask_CallContact(CommentaryTask_Get());
    }
    if (gMatch->play == 4) {
        Sound_PlayEffect(Engine_GetSound(), 0x208E);
    } else if (((AtBatState *)gAtBat[0])->hitSpeed >= 16.557274f) {
        Sound_PlayEffect(Engine_GetSound(), 0x208F);
    } else if (((AtBatState *)gAtBat[0])->hitSpeed >= 12.661446f) {
        Sound_PlayEffect(Engine_GetSound(), 0x208E);
    } else {
        Sound_PlayEffect(Engine_GetSound(), 0x208D);
    }
}
#pragma opt_common_subs reset
#pragma fp_contract reset
#define PB(o) (*(*(u8 **)gAtBat + (o)))
#define PH(o) (*(s16 *)(*(u8 **)gAtBat + (o)))
#define PI(o) (*(s32 *)(*(u8 **)gAtBat + (o)))
#define PF(o) (*(f32 *)(*(u8 **)gAtBat + (o)))
#pragma dont_inline off
static inline void restart_739E5C(s32 mode) {
    ((AtBatState *)*(u8 **)gAtBat)->ballInField = 0;
    AtBat_SetState(mode);
}
/* The first moments after the hit, seen from the plate, before the play on the field begins. */
void AtBat_UpdateHit(void) {
    u8 kind;
    u8 *g;
    u8 hit;
    extern u8 fn_1_735B4C(void);
    Pitch_UpdateAfterPlate();
    AtBat_MoveLooseBat();
    if (((AtBatState *)*(u8 **)gAtBat)->hitDistance > 90.0f) {
        Pitcher_ShowHitHard();
    }
    ((AtBatState *)*(u8 **)gAtBat)->step++;
    if (((AtBatState *)*(u8 **)gAtBat)->step > 5 && ((AtBatState *)*(u8 **)gAtBat)->swingMarks != 2) {
        ((AtBatState *)*(u8 **)gAtBat)->ballInField = 1;
        if (AtBatScene_Get() != 0) {
            AtBatScene_FollowHit(AtBatScene_Get());
        }
    }
    if (Practice_IsBatting() != 0) {
        kind = 0;
    } else {
        kind = fn_1_735B4C();
    }
    if (lbl_1_bss_25998 < 6) {
        lbl_1_bss_25998++;
    }
    if (Match_IsHomeRunMode() == 0 && lbl_1_bss_25999 == 16) {
        if (((AtBatState *)*(u8 **)gAtBat)->batterState != 8) {
            if (((AtBatState *)*(u8 **)gAtBat)->hitLift > 60) {
                s16 angle = ((AtBatState *)*(u8 **)gAtBat)->hitDirection;
                if (!(angle < -26 || 26 < angle) || !(angle < 154 || 180 < angle) || !(-154 < angle || angle <= -180)) {
                    lbl_1_bss_2599A = 1;
                }
            } else if (((AtBatState *)*(u8 **)gAtBat)->hitLift < 26 && ((AtBatState *)*(u8 **)gAtBat)->cursorOnBall != 0) {
                if (((AtBatState *)*(u8 **)gAtBat)->hitDirection < -18) {
                    lbl_1_bss_2599A = 2;
                } else if (((AtBatState *)*(u8 **)gAtBat)->hitDirection > 18) {
                    lbl_1_bss_2599A = 3;
                } else if (((AtBatState *)*(u8 **)gAtBat)->hitDirection >= -7 && ((AtBatState *)*(u8 **)gAtBat)->hitDirection <= -5) {
                    if (((AtBatState *)*(u8 **)gAtBat)->pitchY < 25.0f && 12.0f < ((AtBatState *)*(u8 **)gAtBat)->pitchY) {
                        lbl_1_bss_2599A = 4;
                    }
                } else if (((AtBatState *)*(u8 **)gAtBat)->hitDirection >= 5 && ((AtBatState *)*(u8 **)gAtBat)->hitDirection <= 7) {
                    if (((AtBatState *)*(u8 **)gAtBat)->pitchY < 25.0f && 12.0f < ((AtBatState *)*(u8 **)gAtBat)->pitchY) {
                        lbl_1_bss_2599A = 5;
                    }
                } else if (((AtBatState *)*(u8 **)gAtBat)->hitDirection >= -4 && ((AtBatState *)*(u8 **)gAtBat)->hitDirection <= 4) {
                    if (((AtBatState *)*(u8 **)gAtBat)->pitchY < 12.0f) {
                        lbl_1_bss_2599A = 6;
                    }
                }
            }
        } else if (!(20 < ((AtBatState *)*(u8 **)gAtBat)->hitDirection || ((AtBatState *)*(u8 **)gAtBat)->hitDirection < -20)) {
            lbl_1_bss_2599A = 7;
        }
    }
    if (lbl_1_bss_25999 == 16) {
        if (lbl_1_bss_2599A == 2) {
            AtBat_NotifyPitcher((void *)17);
        } else if (lbl_1_bss_2599A == 3) {
            AtBat_NotifyPitcher((void *)16);
        }
    } else if (lbl_1_bss_25999 == 17) {
        if (lbl_1_bss_2599A == 1) {
            AtBat_NotifyPitcher((void *)21);
        }
    } else if (lbl_1_bss_25999 == 19) {
        if (lbl_1_bss_2599A == 4) {
            AtBat_NotifyPitcher((void *)20);
        } else if (lbl_1_bss_2599A == 5) {
            AtBat_NotifyPitcher((void *)19);
        } else if (lbl_1_bss_2599A == 6) {
            AtBat_NotifyPitcher((void *)18);
        } else if (lbl_1_bss_2599A == 7) {
            AtBat_NotifyPitcher((void *)15);
        }
    }
    if (lbl_1_bss_25999 < 255) {
        lbl_1_bss_25999++;
    }
    if (Batter_GetMotionState() == 8) {
        lbl_1_bss_25998 = 0;
    }
    g = *(u8 **)gAtBat;
    if (((AtBatState *)g)->brokenBat != 0 || ((AtBatState *)g)->foulTip != 0) {
        lbl_1_bss_25998 = 0;
    }
    if (lbl_1_bss_25998 > 5) {
        if (((AtBatState *)g)->hitDirection < 0) {
            if (lbl_1_bss_25990 > (f32)((AtBatState *)g)->hitDirection && lbl_1_bss_25990 > -30.0f) {
                lbl_1_bss_25990 -= 3.0f;
            }
        } else {
            if (lbl_1_bss_25990 < (f32)((AtBatState *)g)->hitDirection && lbl_1_bss_25990 < 30.0f) {
                lbl_1_bss_25990 += 3.0f;
            }
        }
        if (((AtBatState *)g)->hitLift >= 0 && lbl_1_bss_25994 < (f32)((AtBatState *)g)->hitLift && lbl_1_bss_25994 < 30.0f) {
            lbl_1_bss_25994 += 3.0f;
        }
    }
    if (kind != 1) {
        Batter_TurnHead(-1.0f * lbl_1_bss_25990, lbl_1_bss_25994);
    }
    g = *(u8 **)gAtBat;
    if (((AtBatState *)g)->foulTip == 1) {
        if ((kind == 0 && ((AtBatState *)g)->step > 12) || kind == 2) {
            Play_StartFromAtBat();
            restart_739E5C(29);
        }
    } else if (((AtBatState *)g)->buntKind == 3) {
        if ((u8)fn_1_735B04() || ((AtBatState *)*(u8 **)gAtBat)->step > 40) {
            Play_StartFromAtBat();
            restart_739E5C(29);
        }
    } else if ((kind == 0 && (((AtBatState *)g)->step > 22 || ((AtBatState *)g)->pitchZ > 36.0f)) || kind == 2) {
        hit = ((AtBatState *)g)->brokenBat;
        if (hit != 0 && ((AtBatState *)g)->step > 30) {
            Play_StartFromAtBat();
            restart_739E5C(29);
        } else if (hit == 0) {
            if ((u8)Bat_CheckFoulTip()) {
                Voice_CallStrike();
                Hud_ShowCall(3);
                restart_739E5C(17);
            } else {
                Play_StartFromAtBat();
                restart_739E5C(29);
            }
        }
    }
    Bat_StartRunAfterBunt();
}
#define PB(o) (*(*(u8 **)gAtBat + (o)))
#define PH(o) (*(s16 *)(*(u8 **)gAtBat + (o)))
#define PI(o) (*(s32 *)(*(u8 **)gAtBat + (o)))
#define PF(o) (*(f32 *)(*(u8 **)gAtBat + (o)))
/* the same three values the function stores below; the table itself is never read */
const s16 lbl_1_rodata_47B5C[3] = { 0x13B, 0, 0x87 };
/* Handles the moment after the call, and then the strikeout or the walk. */
void AtBat_UpdateAfterCall(void) {
    void Replay_StopRecording(s32);
    /*x*/ extern void Pitch_HideMarks(void);
    extern void Hud_ShowPitchName(f32, f32);
    u8 *g;
    Batter_UpdateAfterCall();
    Bat_StartDragBuntRun();
    if (((AtBatState *)*(u8 **)gAtBat)->swingMarks == 2 && ((AtBatState *)*(u8 **)gAtBat)->step == 2) {
        Hud_ShowCall(3);
    }
    Catcher_ReadThrowOrder();
    ((AtBatState *)*(u8 **)gAtBat)->step++;
    g = *(u8 **)gAtBat;
    if ((((AtBatState *)g)->runner[2] | (((AtBatState *)g)->runner[0] | ((AtBatState *)g)->runner[1])) > 1) {
        if (((AtBatState *)g)->step < 16) {
            ((AtBatState *)g)->step = 16;
        } else if (((AtBatState *)g)->step < 24) {
            ((AtBatState *)g)->step = 24;
        } else if (((AtBatState *)g)->step < 64) {
            ((AtBatState *)g)->step = 64;
        }
    }
    g = *(u8 **)gAtBat;
    if (((AtBatState *)g)->step == 16) {
        if (((AtBatState *)g)->swingMarks == 0 && gMatch->strikes > 2 && ((AtBatState *)g)->dragStarted == 0) {
            AtBat_NotifyBatter((void *)26);
        }
    } else if (((AtBatState *)g)->step == 24) {
        if (AtBatScene_Get() != 0) {
            Bat_HideCursor(AtBatScene_Get());
            ((void (*)(void *))AtBatScene_HideBuntMark)(AtBatScene_Get());
            ((void (*)(void *))Pitch_HideMarks)(AtBatScene_Get());
            AtBatScene_ShowPitchSpeed(AtBatScene_Get());
        }
        if (((AtBatState *)*(u8 **)gAtBat)->view == 2) {
            Hud_ShowPitchName(256.0f, 364.0f);
        } else {
            Hud_ShowPitchName(256.0f, 300.0f);
        }
        g = *(u8 **)gAtBat;
        if (((AtBatState *)g)->zone == 3) {
            if (((AtBatState *)g)->pressure != 3) {
                AtBat_NotifyPitcher((void *)7);
            }
            if (gMatch->balls == 4) {
                ((AtBatState *)*(u8 **)gAtBat)->pitcherShaken = 1;
            }
        } else if (((AtBatState *)g)->swingMarks == 0 && ((AtBatState *)g)->dragStarted == 0 && ((AtBatState *)g)->zone == 1 && ((AtBatState *)g)->buntKind != 6 && Batter_GetMotionState() != 34) {
            AtBat_NotifyBatter((void *)25);
        }
    } else if (((AtBatState *)g)->step > 64) {
        AtBat_NotifyPitcherOfResult();
        if (AtBatScene_Get() != 0) {
            AtBatScene_HidePitchSpeed(AtBatScene_Get());
            AtBatScene_HidePitchName(AtBatScene_Get());
            AtBatScene_HidePitchList(AtBatScene_Get());
            AtBatScene_HidePitchHint(AtBatScene_Get());
        }
        if (Match_IsHomeRunMode() != 0) {
            gMatch->atBatOver = 1;
        }
        if (gMatch->strikes > 2) {
            gMatch->outs++;
            gMatch->unk3D7 = 1;
            if (((s32 (*)(void))Replay_Get)() != 0) {
                Replay_StopRecording(((s32 (*)(void))Replay_Get)());
            }
            gMatch->strikes = 0;
            gMatch->balls = 0;
            SuccessMatch_ChangeOwnOutCount(1, 0xFF);
            SuccessMatch_CountOwnOut();
            if (Announcer_Get() != 0) {
                Announcer_CallOuts(Announcer_Get());
            }
            if (((AtBatState *)*(u8 **)gAtBat)->charge[0].unearned == 0) {
                gMatch->outsSoFar++;
            }
            Pitcher_CountOut();
            if (gMatch->outs == 3) {
                gMatch->inningOver = 1;
            }
            if (((AtBatState *)*(u8 **)gAtBat)->swingMarks == 0) {
                Match_LogResult((void *)0x6D, (void *)0);
            } else {
                Match_LogResult((void *)0x6E, (void *)0);
            }
            Hud_ShowCall(4);
            Sound_PlayEffect(Engine_GetSound(), 0x2028);
            AtBat_NextState();
        } else if (gMatch->balls > 3) {
            gMatch->strikes = 0;
            gMatch->balls = 0;
            ((AtBatState *)*(u8 **)gAtBat)->charge[0].pitcher = ((AtBatState *)*(u8 **)gAtBat)->pitcherPlayer;
            SuccessMatch_MarkOwnCharge((u8 *)&((AtBatState *)*(u8 **)gAtBat)->charge[0], 1);
            *(s32 *)&((AtBatState *)*(u8 **)gAtBat)->charge[0].pitching = (s32)((AtBatState *)*(u8 **)gAtBat)->pitcherRecord;
            ((AtBatState *)*(u8 **)gAtBat)->pitcherPlayer = gMatch->fielder[0].player;
            *(s32 *)&((AtBatState *)*(u8 **)gAtBat)->pitcherRecord = (s32)gMatch->fielder[0].pitching;
            Hud_ShowCall(7);
            Sound_PlayEffect(Engine_GetSound(), 0x202A);
            AtBat_KeepPitchout();
            if (((AtBatState *)*(u8 **)gAtBat)->intentionalWalk != 0 || ((AtBatState *)*(u8 **)gAtBat)->pitchOut != 0) {
                if (Bases_CountOccupied() == 3) {
                    Match_LogResult((void *)0x23, (void *)1);
                } else {
                    Match_LogResult((void *)0x23, (void *)0);
                }
            } else {
                if (Bases_CountOccupied() == 3) {
                    Match_LogResult((void *)0x1F, (void *)1);
                } else {
                    Match_LogResult((void *)0x1F, (void *)0);
                }
            }
            ((AtBatState *)*(u8 **)gAtBat)->man[0].timer = 0x13B;
            ((AtBatState *)*(u8 **)gAtBat)->man[1].timer = 0;
            ((AtBatState *)*(u8 **)gAtBat)->man[2].timer = 0x87;
            AtBat_SetState(23);
            if (gMatch->play != 1) {
                gMatch->unk3D7 = 1;
                if (((s32 (*)(void))Replay_Get)() != 0) {
                    Replay_StopRecording(((s32 (*)(void))Replay_Get)());
                }
            }
        } else {
            AtBat_TryStartSteal();
            AtBat_LeaveForState(7);
            if (gMatch->play != 1) {
                gMatch->unk3D7 = 1;
                if (((s32 (*)(void))Replay_Get)() != 0) {
                    Replay_StopRecording(((s32 (*)(void))Replay_Get)());
                }
            } else if (((s32 (*)(void))Replay_Get)() != 0) {
                Replay_SetReason(((s32 (*)(void))Replay_Get)(), 1);
            }
        }
    }
}

#pragma push
#pragma opt_common_subs off
#define P ((u8 *)gAtBat[0] + 0x30000)
/* The moment after a strikeout, and then the next batter or the end of the inning. */
void AtBat_UpdateStrikeout(void) {
    void AtBat_TryStartSteal(void);
    void Replay_StopRecording(s32);
    ((AtBatState *)gAtBat[0])->step++;
    if (((AtBatState *)gAtBat[0])->step > 0x60) {
        u8 *g = ((u8 *)gMatch);
        if (((MatchState *)g)->outs == 3) {
            ((MatchState *)g)->unk3D7 = 1;
            if (((s32 (*)(void))Replay_Get)() != 0) {
                Replay_StopRecording(((s32 (*)(void))Replay_Get)());
            }
            AtBat_SetState(0x16);
        } else {
            ((MatchState *)g)->atBatOver = 1;
            gMatch->unk3D7 = 1;
            if (((s32 (*)(void))Replay_Get)() != 0) {
                Replay_StopRecording(((s32 (*)(void))Replay_Get)());
            }
            AtBat_SetState(0x1d);
        }
    } else if (((AtBatState *)gAtBat[0])->step == 0x20 && gMatch->outs < 3) {
        Batter_HideAtPlate();
    } else if (gMatch->outs < 3) {
        AtBat_TryStartSteal();
        if (gMatch->play == 1) {
            gMatch->atBatOver = 1;
        }
    }
}
#undef P
#pragma pop

void fn_1_73AAD8(void) {
    AtBat_LeaveForNext();
}
#define PB(o) (*(*(u8 **)gAtBat + (o)))
#define PH(o) (*(s16 *)(*(u8 **)gAtBat + (o)))
#define PI(o) (*(s32 *)(*(u8 **)gAtBat + (o)))
#define PF(o) (*(f32 *)(*(u8 **)gAtBat + (o)))
#pragma function_align 4
/* The moment after a batter is hit by the pitch, until he takes first. */
void AtBat_UpdateHitByPitch(void) {
    void Replay_StopRecording(s32);
    ((AtBatState *)*(u8 **)gAtBat)->step++;
    if (((AtBatState *)*(u8 **)gAtBat)->step < 145) {
        if (((AtBatState *)*(u8 **)gAtBat)->step == 80) {
            (((PitchingLine *)gMatch->fielder[0].record)->balls)++;
            PitchLog_SetResult(0x20);
            Batter_HideAtPlate();
            if (Match_CountsForStats() != 0) {
                if (gMatch->bottom == 0) {
                    Sound_PlayEffect(Engine_GetSound(), 0x209B);
                } else {
                    Sound_PlayEffect(Engine_GetSound(), 0x20B6);
                }
            }
        }
    } else {
        if (AtBatScene_Get() != 0) {
            AtBatScene_HidePitchSpeed(AtBatScene_Get());
            AtBatScene_HidePitchName(AtBatScene_Get());
            AtBatScene_HidePitchList(AtBatScene_Get());
            AtBatScene_ClearPitchHint(AtBatScene_Get());
        }
        gMatch->atBatOver = 1;
        gMatch->unk3D7 = 1;
        if (((s32 (*)(void))Replay_Get)() != 0) {
            Replay_StopRecording(((s32 (*)(void))Replay_Get)());
        }
        if ((u8)Batter_IsHurtByPitch() == 1) {
            LineupTeam **teams;
            LineupTeam *team;
            s32 i;
            teams = (LineupTeam **)lbl_1_bss_12068;
            for (i = 0; i < 40; i++) {
                team = teams[0];
                if (gMatch->batter.player == team->slots[i].player) {
                    team->slots[i].flags |= 2;
                    ((BattingLine *)(u8 *)gMatch->batter.batting)->injury = 1;
                    break;
                }
            }
        }
        if (Match_IsPracticeMode() != 0) {
            Bases_AdvanceForced();
        }
        AtBat_NotifyPitcherOfResult();
        AtBat_SetState(29);
        Match_IsOver();
    }
}
#pragma function_align reset

/* The pitcher turns and throws to a base. */
void AtBat_UpdatePickoff(void) {
    extern void *Bases_ReadStealOrders(void);
    extern void Bases_CountStealsDuringPickoff(void);
    extern void Pitch_ReadPickoffOrder();
    extern u8 Pitcher_HasReachedPickoffFrame(void);
    extern s32 CommentaryTask_Get();
    extern void CommentaryTask_CallPickoffThrow(s32);
    Batter_Update();
    Bases_ReadStealOrders();
    Bases_CountStealsDuringPickoff();
    Pitch_ReadPickoffOrder();
    (((AtBatState *)gAtBat[0])->pickoffTimer)++;
    if (Pitcher_HasReachedPickoffFrame()) {
        if (Player_HasPickoffTrait((void *)gMatch->fielder[0].who)) {
            gMatch->pickoff = 1;
        }
        if (CommentaryTask_Get() != 0) {
            CommentaryTask_CallPickoffThrow(CommentaryTask_Get());
        }
        gMatch->play = 2;
        if (Player_GetOrigin((void *)gMatch->fielder[0].who) != 8) {
            ((MatchCondition *)(s16 *)gMatch->fielder[0].condition)->stamina -= 3;
        }
        Play_StartFromAtBat();
        AtBat_SetState(0x1D);
    }
}

#define PB(o) (*(*(u8 **)gAtBat + (o)))
#define PH(o) (*(s16 *)(*(u8 **)gAtBat + (o)))
#define PI(o) (*(s32 *)(*(u8 **)gAtBat + (o)))
#define PF(o) (*(f32 *)(*(u8 **)gAtBat + (o)))
/* Shows the end of the half inning, or of the match, after the third out. */
void AtBat_UpdateInningEnd(void) {
    if (((AtBatState *)*(u8 **)gAtBat)->step++ == 60) {
        if ((u8)Match_IsOver() != 0) {
            Hud_ShowCall(1);
        } else {
            Hud_ShowCall(5);
            ((AtBatState *)*(u8 **)gAtBat)->step += 60;
        }
    }
    if (((AtBatState *)*(u8 **)gAtBat)->step > 120) {
        if (((AtBatState *)*(u8 **)gAtBat)->view != 2 && AtBatScene_Get() != 0) {
            AtBatScene_RefreshPitcherPanel(AtBatScene_Get());
        }
        gMatch->atBatOver = 1;
        gMatch->inningOver = 0;
        AtBat_SetState(29);
    }
}
void AtBat_TryStartStealOnWalk(void);
/* The moment after ball four, until the batter takes first. */
void AtBat_UpdateWalk(void) {
    if ((((AtBatState *)((s32 *)gAtBat)[0])->step)++ == 0x30) {
        Batter_HideAtPlate();
        if (Match_IsPracticeMode() != 0) {
            Bases_AdvanceForced();
        }
        Match_IsOver();
    } else if (((AtBatState *)((s32 *)gAtBat)[0])->step < 0x30) {
        AtBat_TryStartStealOnWalk();
        if (gMatch->play == 1) {
            gMatch->pitchArrived = 1;
            gMatch->atBatOver = 1;
        }
    } else if (((AtBatState *)((s32 *)gAtBat)[0])->step > 0x90) {
        gMatch->atBatOver = 1;
        AtBat_SetState(0x1D);
    }
}

void fn_1_73AF08(void) {
    extern void AtBatScene_RefreshFormation(u8 *);
    extern int fn_1_73CA60(void);

    Batter_Update();
    if (AtBatScene_Get() != 0) {
        AtBatScene_RefreshFormation((u8 *)AtBatScene_Get());
    }
    if ((u8)fn_1_73CA60() != 0) {
        ((AtBatState *)gAtBat[0])->stepOffTimer = 0;
        Pitch_SelectFastball();
        Pitch_SelectHeldSlot();
        AtBat_LeaveForState(0xA);
    }
}

/* The pitcher steps off, and the at-bat goes back to choosing the pitch. */
void AtBat_UpdateStepOff(void) {
    extern void Pitch_ReadPickoffOrder(void *);
    extern void AtBatScene_RefreshFormation(u8 *);
    Pitch_ReadPickoffOrder(Batter_Update());
    if (AtBatScene_Get() != 0) {
        AtBatScene_RefreshFormation((u8 *)AtBatScene_Get());
    }
    if ((u8)AtBat_IsStepOffDone() != 0) {
        ((AtBatState *)gAtBat[0])->stepOffTimer = 0;
        Pitch_SelectHeldSlot();
        AtBat_LeaveForState(0xA);
    }
}

#pragma dont_inline reset

void* fn_1_73BEB4(void);
extern void AtBat_StartNewPitcher(void*);
/* Gets a new pitcher ready on the mound and starts his warm-up. */
void AtBat_StartReliever(void) { AtBat_StartNewPitcher(fn_1_73BEB4()); }

/* The pitcher steps off during his warm-up pitches. */
void AtBat_UpdateWarmUpStepOff(void) {
    if ((u8)AtBat_IsStepOffDone()) {
        ((AtBatState *)gAtBat[0])->stepOffTimer = 0;
        Pitch_SelectHeldSlot();
        AtBat_LeaveForState(0x20);
    }
}

extern void AtBat_ClearPlans(void);
extern void AtBat_ResetForBatter(void);
extern int AtBat_IsStepOffDone(void);
/* Starts the turn of a batter who comes in for another. */
void AtBat_StartPinchHitter(void) {
    ((AtBatState *)gAtBat[0])->powerSwing = 0;
    AtBat_ClearPlans();
    AtBat_ResetForBatter();
    AtBat_SetState(3);
}
void fn_1_73B07C(void) {}

void fn_1_73B080(void) {}

#pragma dont_inline on
#pragma dont_inline reset
/* After the call, the pitch that got away or the runners who were moving become a play. */
void AtBat_UpdateRunnersMoving(void) {
    Batter_UpdateAfterCall();
    if (((AtBatState *)gAtBat[0])->step++ > 0x30) {
        gMatch->isStepDone = 1;
        if (gMatch->play == 6) {
            Stats_AddOne(&gMatch->fielder[1].batting->unk1B);
        }
        if (gMatch->strikes > 2 && (gMatch->play == 3 || gMatch->play == 6)) {
            gMatch->strikes = 0;
            gMatch->balls = 0;
            gMatch->outs++;
            SuccessMatch_ChangeOwnOutCount(1, 0xff);
            SuccessMatch_CountOwnOut();
            if (Announcer_Get() != 0) {
                Announcer_CallOuts(Announcer_Get());
            }
            if (((AtBatState *)gAtBat[0])->charge[0].unearned == 0) {
                gMatch->outsSoFar++;
            }
            Pitcher_CountOut();
            if (((AtBatState *)gAtBat[0])->swingMarks == 0) {
                Match_LogResult((void *)0x6d, 0);
            } else {
                Match_LogResult((void *)0x6e, 0);
            }
            gMatch->atBatOver = 1;
        }
    }
}
#define GB(o) (*((u8 *)gAtBat[0] + (o)))
#define GH(o) (*(s16 *)((u8 *)gAtBat[0] + (o)))
#define GI(o) (*(s32 *)((u8 *)gAtBat[0] + (o)))
#define GF(o) (*(f32 *)((u8 *)gAtBat[0] + (o)))
#pragma opt_common_subs off
#pragma fp_contract off
/* The new pitcher waits to throw a warm-up pitch; it can be skipped. */
void AtBat_UpdateWarmUpReady(void) {
    void AtBatScene_HideCall();
    /*x*/ extern void Pitch_SelectFastball(void);
    extern void Hud_ShowPitchName(f32, f32);
    extern void Hud_ShowPitchList(f32, f32);
    ((AtBatState *)gAtBat[0])->catchX = 0.0f;
    ((AtBatState *)gAtBat[0])->catchY = 10.26739f;
    ((AtBatState *)gAtBat[0])->catchZ = -10.755092f;
    if (((AtBatState *)gAtBat[0])->pitcherPressed & 0x80000) {
        AtBat_EndWarmUp();
        return;
    }
    Pitch_UpdateSelection();
    if (((AtBatState *)gAtBat[0])->view == 2) {
        Hud_ShowPitchName(256.0f, 364.0f);
    } else {
        Hud_ShowPitchList(0.0f, 0.0f);
        Hud_ShowPitchName(256.0f, 91.0f);
    }
    if ((((AtBatState *)gAtBat[0])->pitcherPressed & 0x10040) || ((AtBatState *)gAtBat[0])->stepOff != 0) {
        ((AtBatState *)gAtBat[0])->stepOff = 0;
        ((AtBatState *)gAtBat[0])->stepOffTimer = 0;
        Pitch_SelectFastball();
        AtBat_LeaveForState(27);
    } else if (!(((AtBatState *)gAtBat[0])->pitcherHeld & 0xF800) && (((AtBatState *)gAtBat[0])->pitcherHeld & 0x10)) {
        if (AtBatScene_Get() != 0) {
            AtBatScene_HidePitchName(AtBatScene_Get());
            AtBatScene_HidePitchList(AtBatScene_Get());
            AtBatScene_ClearPitchHint(AtBatScene_Get());
            AtBatScene_HideCall(AtBatScene_Get());
        }
        ((AtBatState *)gAtBat[0])->phase = 1;
        AtBat_StartDelivery();
        AtBat_NextState();
    }
}
#pragma opt_common_subs reset
#pragma fp_contract reset

#pragma dont_inline on

/* The pitcher's motion in a warm-up pitch. */
void AtBat_UpdateWarmUpWindup(void) {
    extern void AtBat_LaunchPitch(void);
    Pitch_UpdateWindupControls();
    if (Pitcher_GetReleaseStage() == 1 && ((AtBatState *)gAtBat[0])->releaseDelay == 0) {
        ((AtBatState *)gAtBat[0])->phase = 2;
        AtBat_LaunchPitch();
        AtBat_SetState(0x23);
    }
}
#pragma dont_inline reset

void fn_1_73B3AC(void) {
    AtBat_NextState();
}

/* A warm-up pitch on its way to the catcher. */
void AtBat_UpdateWarmUpFlight(void) {
    extern void Pitch_UpdateFlightControls(void);
    extern void Pitch_UpdateFlight(void);
    ((AtBatState *)playState)->flightTime--;
    Pitch_UpdateFlightControls();
    if (((AtBatState *)playState)->frame >= 0) {
        Pitch_UpdateFlight();
    } else {
        Pitch_UpdateAfterPlate();
        if (((AtBatState *)playState)->pitchZ > 14.090898f) {
            if (((AtBatState *)playState)->speed > 110.0f) {
                Sound_PlayEffect(Engine_GetSound(), 0x2002);
            } else {
                Sound_PlayEffect(Engine_GetSound(), 0x2001);
            }
            ((AtBatState *)playState)->phase = 4;
            AtBat_NextState();
        }
    }
}
#define GB(o) (*((u8 *)gAtBat[0] + (o)))
#define GH(o) (*(s16 *)((u8 *)gAtBat[0] + (o)))
#define GI(o) (*(s32 *)((u8 *)gAtBat[0] + (o)))
#define GF(o) (*(f32 *)((u8 *)gAtBat[0] + (o)))
#pragma opt_common_subs off
#pragma fp_contract off
/* After a warm-up pitch, goes to the next one or starts the at-bat. */
void AtBat_UpdateWarmUpEnd(void) {
    /*x*/ extern void Pitch_HideMarks(void);
    extern void Hud_ShowPitchName(f32, f32);
    ((AtBatState *)gAtBat[0])->step++;
    ((AtBatState *)gAtBat[0])->flightTime--;
    if (((AtBatState *)gAtBat[0])->step == 24) {
        AtBat_NotifyPitcherOfResult();
        if (AtBatScene_Get() != 0) {
            ((void (*)(void *))Pitch_HideMarks)(AtBatScene_Get());
            AtBatScene_ShowPitchSpeed(AtBatScene_Get());
        }
        if (((AtBatState *)gAtBat[0])->view == 2) {
            Hud_ShowPitchName(256.0f, 364.0f);
        } else {
            Hud_ShowPitchName(256.0f, 300.0f);
        }
        Hud_ShowPitchHint();
    } else if (((AtBatState *)gAtBat[0])->step > 64) {
        if (AtBatScene_Get() != 0) {
            AtBatScene_HidePitchSpeed(AtBatScene_Get());
            AtBatScene_HidePitchName(AtBatScene_Get());
            AtBatScene_HidePitchList(AtBatScene_Get());
            AtBatScene_ClearPitchHint(AtBatScene_Get());
        }
        ((AtBatState *)gAtBat[0])->warmUpPitches--;
        if (((AtBatState *)gAtBat[0])->warmUpPitches <= 0) {
            AtBat_EndWarmUp();
        } else {
            AtBat_PrepareWarmUpPitch();
            AtBat_SetState(32);
        }
    }
}
#pragma opt_common_subs reset
#pragma fp_contract reset

extern void AtBatScene_RefreshFormation(u8 *);
extern void AtBat_LaunchPitch(void);
extern void Pitch_ReadPickoffOrder(void *);
/* Starts from zero the counters of an at-bat, such as the throws to the bases. */
void AtBat_ResetCounters(void) {
    gMatch->outfieldFormation = 0;
    gMatch->infieldFormation = 0;
    ((AtBatState *)gAtBat[0])->pickoffCount = 0;
    if (AtBatScene_Get() != 0) {
        AtBatScene_RefreshFormation((u8 *)AtBatScene_Get());
    }
}

void fn_1_73B608(void) {
    void *fn_1_73BECC(void);
    void *q;
    u8 *p = gMatch->fielder[0].record;
    if (((PitchingLine *)p)->pitches == 0 && ((PitchingLine *)p)->outs == 0) {
        q = fn_1_73BEB4();
    } else {
        q = fn_1_73BECC();
    }
    AtBat_StartNewPitcher(q);
}

extern void *fn_1_73BECC(void);
/* Starts to darken the screen. */
void AtBat_StartFadeOut(void) {
    Screen_StartFadeOut(0xC);
    AtBat_NextState();
}

/* Waits for the screen to be dark. */
void AtBat_WaitFadeOut(void) {
    if (Screen_IsFadeOver()) {
        AtBat_SetState(0x28);
    }
}

void fn_1_73B6B4(void) {
}
#define PB(o) (*(*(u8 **)gAtBat + (o)))
#define PH(o) (*(s16 *)(*(u8 **)gAtBat + (o)))
#define PI(o) (*(s32 *)(*(u8 **)gAtBat + (o)))
#define PF(o) (*(f32 *)(*(u8 **)gAtBat + (o)))
#pragma use_lmw_stmw on
/* The batter fouls the ball off his own body: it is a strike, it hurts and he may be injured. */
void AtBat_UpdateFoulOffBody(void) {
    /*x*/ extern s32 CommentaryTask_Get();
    void Replay_StopRecording(s32);
    extern u8 lbl_1_bss_2599B;
    u32 frame;
    s32 n;
    s32 i;
    ((AtBatState *)*(u8 **)gAtBat)->step++;
    Pitch_UpdateAfterPlate();
    frame = ((AtBatState *)*(u8 **)gAtBat)->step;
    if (((AtBatState *)*(u8 **)gAtBat)->step == 5) {
        if (gMatch->strikes < 2) {
            gMatch->strikes++;
        }
        Sound_PlayForBatter(0x2016);
        if (CommentaryTask_Get() != 0) {
            CommentaryTask_CallFoulOffBody(CommentaryTask_Get());
        }
        Hud_ShowCall(9);
        Input_StartRumble(180, 3, 10, (u8)fn_1_17C268());
        AtBat_LogPitch(0);
        lbl_1_bss_2599B = 0;
    } else if (((AtBatState *)*(u8 **)gAtBat)->step == 9) {
        PitchLog_SetResult(0x88);
        if (AtBatScene_Get() != 0) {
            AtBatScene_HidePitcherPanel(AtBatScene_Get());
            AtBatScene_HideBatterPanel(AtBatScene_Get());
        }
        if (Injury_CanBatterBeHurt() != 0 && lbl_1_bss_2599B == 0) {
            n = Rand_Range(99);
            if (Player_GetInjuryTrait((void *)gMatch->batter.who) > 0) {
                n += 10;
            } else if (Player_GetInjuryTrait((void *)gMatch->batter.who) < 0) {
                n -= 10;
            }
            if (n < 15) {
                lbl_1_bss_2599B = 1;
                Batter_ShowInjuryMark();
            }
        }
    } else if (((AtBatState *)*(u8 **)gAtBat)->step == 16) {
        if (AtBatScene_Get() != 0) {
            AtBatScene_HideBall(AtBatScene_Get());
        }
    } else if (((AtBatState *)*(u8 **)gAtBat)->step > 96) {
        AtBat_NotifyPitcherOfResult();
        if (AtBatScene_Get() != 0) {
            AtBatScene_HidePitchSpeed(AtBatScene_Get());
            AtBatScene_HidePitchName(AtBatScene_Get());
            AtBatScene_HidePitchList(AtBatScene_Get());
            AtBatScene_ClearPitchHint(AtBatScene_Get());
        }
        Bases_PlaceRunnersBeforePitch();
        if (lbl_1_bss_2599B != 0) {
            for (i = 0; i < 40; i++) {
                LineupSlot *slot = &((LineupTeam **)lbl_1_bss_12068)[0]->slots[i];
                if (gMatch->batter.player == slot->player) {
                    slot->flags |= 2;
                    ((BattingLine *)(u8 *)gMatch->batter.batting)->injury = 2;
                    if (Match_IsSeasonMode() != 0 || Match_IsLeagueMode() != 0 || Match_IsLifeMode() != 0) {
                        MatchInjury_RollAndApply(((void *)gMatch->batter.entry));
                    }
                }
            }
        }
        AtBat_LeaveForState(7);
        gMatch->unk3D7 = 1;
        if (((s32 (*)(void))Replay_Get)() != 0) {
            Replay_StopRecording(((s32 (*)(void))Replay_Get)());
        }
    }
}
#pragma use_lmw_stmw reset

extern s32 Match_IsRealMatch(void);
extern void (*gAtBatStates[44])(void);
/* Runs one frame of the at-bat. */
void AtBat_Update(void) {
    ((AtBatState *)*(u8 **)gAtBat)->quick = 0;
    Input_ReadAtBat();
    if (Match_IsRealMatch() != 0 && gMatch->isDemo == 0) {
        if (((AtBatState *)*(u8 **)gAtBat)->cpuPressing != 0
            || (((AtBatState *)*(u8 **)gAtBat)->pitcherPressed & 0x10)
            || (u8)Pitch_IsPickoffOrdered() == 1) {
            if (((AtBatState *)*(u8 **)gAtBat)->state == 9) {
                ((AtBatState *)*(u8 **)gAtBat)->swingSeconds = 0.0f;
            }
        }
    }
    ((AtBatState *)*(u8 **)gAtBat)->stateStep = 1;
    gMatch->pauseBlocked = 1;
    gAtBatStates[((AtBatState *)*(u8 **)gAtBat)->state]();
    Bases_UpdateBeforePitch();
    Defense_UpdateBeforePitch();
}
#define GB(o) (*((u8 *)gAtBat[0] + (o)))
#define GH(o) (*(s16 *)((u8 *)gAtBat[0] + (o)))
#define GI(o) (*(s32 *)((u8 *)gAtBat[0] + (o)))
#define GF(o) (*(f32 *)((u8 *)gAtBat[0] + (o)))
#pragma opt_common_subs off
#pragma fp_contract off
/* Clears everything about the last pitch: the kind of play, the swing and its marks. */
void AtBat_ResetPitch(void) {
    /*x*/ extern s32 CommentaryTask_Get();
    extern FieldPlay *gField;
    Announcer_CallSituation();
    if (Match_IsPracticeMode() != 0 || (u8)Player_GetOrigin((void *)gMatch->fielder[0].who) == 8) {
        ((MatchCondition *)(s16 *)gMatch->fielder[0].condition)->stamina = 1000;
        ((MatchCondition *)gMatch->fielder[0].condition)->pressure = 0;
    }
    ((AtBatState *)gAtBat[0])->mode = 0;
    gMatch->play = 0;
    gMatch->unk4D = 0;
    gMatch->pickoff = 0;
    gMatch->flags = 0;
    ((AtBatState *)gAtBat[0])->phase = 0;
    ((AtBatState *)gAtBat[0])->foulTip = 0;
    ((AtBatState *)gAtBat[0])->swingMarks = 0;
    ((AtBatState *)gAtBat[0])->unk3767B = 0;
    ((AtBatState *)gAtBat[0])->unk3768E = 0;
    ((AtBatState *)gAtBat[0])->batterState = 0;
    ((AtBatState *)gAtBat[0])->buntKind = 0;
    ((AtBatState *)gAtBat[0])->fakeBunt = 0;
    ((AtBatState *)gAtBat[0])->contactBits = 0;
    ((AtBatState *)gAtBat[0])->dragStarted = 0;
    ((AtBatState *)gAtBat[0])->runDelay = -1;
    ((AtBatState *)gAtBat[0])->unk376AE = 1;
    ((AtBatState *)gAtBat[0])->swingTiming = 127;
    ((AtBatState *)gAtBat[0])->swingSeconds = 0.0f;
    ((AtBatState *)gAtBat[0])->unk37717 = 0;
    ((AtBatState *)gAtBat[0])->unk3777A = 130;
    ((AtBatState *)gAtBat[0])->unk37776[0] = 0;
    ((AtBatState *)gAtBat[0])->unk37776[1] = 0;
    ((AtBatState *)gAtBat[0])->unk37776[2] = 0;
    ((AtBatState *)gAtBat[0])->brokenBat = 0;
    Pitch_ResetRelease();
    ((AtBatState *)gAtBat[0])->cpuPitchState = 0;
    ((AtBatState *)gAtBat[0])->batPlan.state = 0;
    ((AtBatState *)gAtBat[0])->stealPlanned = 0;
    lbl_1_bss_2599A = 0;
    lbl_1_bss_25994 = 0.0f;
    lbl_1_bss_25990 = 0.0f;
    gMatch->unk9E = Player_GetPitchingForm((void *)gMatch->fielder[0].who);
    if (CommentaryTask_Get() != 0) {
        CommentaryTask_ResetPitch(CommentaryTask_Get());
    }
    if (AtBatScene_Get() != 0) {
        Bat_SetCursorColor(AtBatScene_Get(), 4);
    }
    gField->lastRuns = 0;
}
#pragma opt_common_subs reset
#pragma fp_contract reset

#pragma dont_inline on
/* Clears what is kept about the pitcher at the start of a half inning. */
void AtBat_ResetPitcherSide(void) {
    s32 v = 0;

    (*(u8 **)((u8 *)gameState + 0x19FA4))[6] = 0;
    if ((*(u8 **)((u8 *)gameState + 0x19FA4))[5] != 0) {
        v = 3;
    }
    ((AtBatState *)playState)->pressure = v;
    ((AtBatState *)playState)->unk375BC = 0;
    gameState->x4E = 0;
    *((u8 *)gameState + 0x51) = 0;
    if (Match_CountsForStats() != 0) {
        *(s16 *)((u8 *)gameState + 0x62) = 0;
    }
    ((AtBatState *)playState)->cpuErrorX = 0.0f;
    ((AtBatState *)playState)->cpuErrorY = 10.26739f;
    ((AtBatState *)playState)->course = 0;
    ((AtBatState *)playState)->outfieldShift = 0;
    ((AtBatState *)playState)->infieldShift = 0;
    ((AtBatState *)playState)->pitcherPlayer = gameState->pitcherPlayer;
    *(s32 *)&((AtBatState *)playState)->pitcherRecord = gameState->pitcherRecord;
}
#pragma dont_inline reset

extern void AtBat_PrepareForPitch(void);
extern void Pitcher_CalcPitchAbilities(void);
extern void Pitch_HideMarks(void);
extern void AtBatScene_StartWarmUpHelp();
/* Gets the first pitcher of each side ready. */
void AtBat_SetUpStartingPitcher(void) {
    if (gMatch->bottom == 0) {
        Decision_Reset();
        ((AtBatState *)((s32 *)gAtBat)[0])->pitcherNumber[1] = 0xFF;
        ((AtBatState *)((s32 *)gAtBat)[0])->pitcherNumber[0] = 0xFF;
    } else {
        ((MatchTeam *)gMatch->teams[0])->newPitcher = 0;
    }
    fn_1_73BEB4();
    Match_NoteStarters();
    if (gMatch->bottom == 0 && gMatch->unk9C == 0) {
        gMatch->unk9C = 1;
    }
    if (gMatch->bottom != 0 && gMatch->unk9D == 0) {
        gMatch->unk9D = 1;
    }
}

void *fn_1_73BEB4(void) {
    ((AtBatState *)((s32 *)gAtBat)[0])->pressure = 0;
    Pitcher_CalcPitchAbilities();
}

void *fn_1_73BECC(void) {
    u8 *p;
    Pitcher_CalcPitchAbilities();
    p = &((AtBatState *)((s32 *)gAtBat)[0])->pitches[1][33].tally[1].byPlace[4][3][1];
    p[0x7713] = 0;
    return p;
}

#pragma dont_inline on
/* Gets ready one more warm-up pitch. */
void AtBat_PrepareWarmUpPitch(void) {
    AtBat_PrepareForPitch();
    Batter_HideAtPlate();
    if (AtBatScene_Get() != 0) {
        AtBatScene_Get();
        Pitch_HideMarks();
        AtBatScene_Get();
        AtBatScene_StartWarmUpHelp();
    }
    ((AtBatState *)((s32 *)gAtBat)[0])->stepOffTimer = 0;
    ((AtBatState *)((s32 *)gAtBat)[0])->velZ = 0.0f;
    ((AtBatState *)((s32 *)gAtBat)[0])->gloveX = 0.0f;
    ((AtBatState *)((s32 *)gAtBat)[0])->gloveY = 0.0f;
    ((AtBatState *)((s32 *)gAtBat)[0])->hitDistance = 0.0f;
    ((AtBatState *)((s32 *)gAtBat)[0])->unk3768A = 0;
    ((AtBatState *)((s32 *)gAtBat)[0])->phase = 0;
}
#pragma dont_inline reset

#pragma opt_propagation off
#define PB(o) (*(*(u8 **)gAtBat + (o)))
#define PH(o) (*(s16 *)(*(u8 **)gAtBat + (o)))
#define PI(o) (*(s32 *)(*(u8 **)gAtBat + (o)))
#define PF(o) (*(f32 *)(*(u8 **)gAtBat + (o)))
/* Puts the new pitcher in the match and starts his three warm-up pitches. */
void AtBat_StartWarmUp(void) {
    extern void AtBat_RegisterPitcher(void);
    extern void AtBat_EndWarmUp(void);
    extern void Hud_ShowCall(s32);
    AtBat_RegisterPitcher();
    gMatch->outfieldFormation = 0;
    gMatch->infieldFormation = 0;
    ((AtBatState *)*(u8 **)gAtBat)->warmUp = 1;
    if (gMatch->cpuPitches != 0) {
        AtBat_EndWarmUp();
    } else {
        ((AtBatState *)*(u8 **)gAtBat)->warmUpPitches = 3;
        AtBat_PrepareWarmUpPitch();
        Hud_ShowCall(0);
        gMatch->pauseBlocked = 1;
        Sound_PlayEffect(Engine_GetSound(), 0x814);
        AtBat_NotifyPitcher((void *)25);
        AtBat_SetState(32);
    }
}
#pragma opt_propagation reset

#pragma dont_inline on
/* Forgets the orders for the last pitcher and starts the warm-up of the new one. */
void AtBat_StartNewPitcher(void *arg0) {
    u8 *p;
    gMatch->subOrdered = 0;
    (p = (u8 *)gAtBat[0] + 0x30000 + fn_1_18A72C())[0x75BD] = 0;
    (p = (u8 *)gAtBat[0] + 0x30000 + fn_1_18A72C())[0x75BF] = 0xFF;
    AtBat_StartWarmUp();
}
#define PB(o) (*(*(u8 **)gAtBat + (o)))
#define PH(o) (*(s16 *)(*(u8 **)gAtBat + (o)))
#define PI(o) (*(s32 *)(*(u8 **)gAtBat + (o)))
#define PF(o) (*(f32 *)(*(u8 **)gAtBat + (o)))
/* Adds the pitcher to the list of those who have pitched, and notes who answers for the runners on base. */
void AtBat_RegisterPitcher(void) {
    s32 side = fn_1_18A72C();
    s32 i;
    u8 *b;
    Bases_RefreshRunnerMarks();
    b = &((AtBatState *)*(u8 **)gAtBat)->pitcherNumber[side];
    if (*b == 0xFF) {
        *b = 0;
        ((Batter71F0FC *)(*(u8 **)gAtBat + 0x3864A))[side].no = 0;
        (*(u8 **)gAtBat)[side * (s32)sizeof(Rec71F0FC[41])] = gMatch->fielder[0].player;
        ((MatchTeam *)gMatch->teams[1])->pitchersUsed[0] = gMatch->fielder[0].player;
        ((MatchTeam *)gMatch->teams[1])->pitchersUsed[1] = 0xFF;
    } else {
        Decision_AddReliever();
        if ((u8)AtBat_HasPitcherPitched()) {
            for (i = 0; i <= (side + *(u8 **)gAtBat)[0x38648]; i++) {
                if (gMatch->fielder[0].player == (gMatch->teams[1] + i)[0x7D8]) {
                    (side + *(u8 **)gAtBat)[0x3864A] = i;
                }
            }
        } else {
            ((Batter71F0FC *)(*(u8 **)gAtBat + 0x38648))[side].no++;
            ((Batter71F0FC *)(*(u8 **)gAtBat + 0x3864A))[side].no = ((Batter71F0FC *)(*(u8 **)gAtBat + 0x38648))[side].no;
            *(*(u8 **)gAtBat + side * (s32)sizeof(Rec71F0FC[41]) + ((Batter71F0FC *)(*(u8 **)gAtBat + 0x3864A))[side].no * (s32)sizeof(Rec71F0FC)) = gMatch->fielder[0].player;
            ((MatchTeam *)gMatch->teams[1])->pitchersUsed[((Batter71F0FC *)(*(u8 **)gAtBat + 0x3864A))[side].no] = gMatch->fielder[0].player;
            ((MatchTeam *)gMatch->teams[1])->pitchersUsed[((Batter71F0FC *)(*(u8 **)gAtBat + 0x3864A))[side].no + 1] = 0xFF;
        }
    }
    ((Batter71F0FC *)(*(u8 **)gAtBat + 0x3759A))[side].no = gMatch->fielder[0].player;
    ((AtBatState *)*(u8 **)gAtBat)->unk375C5 = gMatch->batter.player;
    if (gMatch->outsSoFar >= 3) {
        for (i = 1; i < 4; i++) {
            if (gMatch->runner[i].player != 0xFF) {
                ((AtBatState *)*(u8 **)gAtBat)->charge[i].unearned = 1;
            }
        }
    }
    gMatch->outsSoFar = gMatch->outs;
    if (gMatch->balls < 2 || gMatch->balls <= gMatch->strikes) {
        ((AtBatState *)*(u8 **)gAtBat)->pitcherPlayer = gMatch->fielder[0].player;
        *(s32 *)&((AtBatState *)*(u8 **)gAtBat)->pitcherRecord = (s32)gMatch->fielder[0].pitching;
    }
}

#pragma push
#pragma opt_common_subs off
#define A(i) (*(u8 *)((s32)gAtBat[0] + 0x38648 + (i)))
#define B(i) ((u8 *)gAtBat[0])[0x38648 + (i)]
/* Tells whether the present pitcher is already in the list of those who have pitched. */
s32 AtBat_HasPitcherPitched(void) {
    s32 i;
    if (A(fn_1_18A72C()) == 0xff) {
        return 0;
    }
    if (A(fn_1_18A72C()) > 0x28) {
        A(fn_1_18A72C()) = 0xff;
        return 0;
    }
    for (i = 0; i <= ((AtBatState *)gAtBat[0])->pitcherNumber[fn_1_18A72C()]; i++) {
        u8 *g = ((u8 *)gMatch) + 0x20000;
        if (g[-0x6068] == (*(u8 **)(g - 0x610c))[i + 0x7d8]) {
            return 1;
        }
    }
    return 0;
}
#pragma pop
#undef A
#undef B

/* Ends the warm-up and goes to the batter. */
void AtBat_EndWarmUp(void) {
    void AtBatScene_HideCall();
    void Bat_HideCursor();
    void AtBatScene_EndWarmUpHelp();
    void AtBat_ResetForBatter(void);

    if (AtBatScene_Get() != 0) {
        AtBatScene_HidePitchSpeed(AtBatScene_Get());
        AtBatScene_HidePitchName(AtBatScene_Get());
        AtBatScene_HidePitchList(AtBatScene_Get());
        AtBatScene_ClearPitchHint(AtBatScene_Get());
        AtBatScene_HideCall(AtBatScene_Get());
    }
    ((AtBatState *)*(u8 **)gAtBat)->stepOffTimer = 0;
    if (Match_IsStarterPitching()) {
        if (Match_IsRealMatch() != 0) {
            if (gMatch->bottom == 0 &&
                ((MatchTeam *)gMatch->teams[1])->players[(*(u8 **)gAtBat)[fn_1_18A72C() + 0x3759A]].pitching->pitches == 0) {
                Sound_PlayEffect(Engine_GetSound(), 0x202E);
            } else {
                Sound_PlayEffect(Engine_GetSound(), 0x202F);
            }
        }
        AtBat_SetState(2);
    } else {
        Sound_PlayEffect(Engine_GetSound(), 0x202F);
        AtBat_ResetForBatter();
        AtBat_SetState(4);
    }
    if (AtBatScene_Get() != 0) {
        Bat_HideCursor(AtBatScene_Get());
        AtBatScene_HideBuntMark(AtBatScene_Get());
        AtBatScene_EndWarmUpHelp(AtBatScene_Get());
    }
}

/* Clears the counters and puts everybody in place for a new batter. */
void AtBat_ResetForBatter(void) {
    extern void AtBatScene_HideCall();
    extern void AtBat_ResetCounters();
    extern void AtBat_ResetPitch();
    extern void AtBat_CenterCursors();
    extern void AtBat_PlacePlayers();
    extern s32 Match_IsSeasonMode(void);
    extern void AtBatScene_HideRunnerPanels();
    extern void AtBat_NotifyPitcher();
    extern void fn_1_75196C();
    if (AtBatScene_Get()) {
        AtBatScene_HideCall(AtBatScene_Get());
    }
    AtBat_ResetCounters();
    AtBat_ResetPitch();
    AtBat_CenterCursors();
    AtBat_PlacePlayers();
    AtBat_NotifyBatter((void *)0xD);
    if (Match_IsSeasonMode()) {
        AtBatScene_ShowMatchupRecord((s32 *)AtBatScene_Get());
    }
    if (AtBatScene_Get()) {
        AtBatScene_HideRunnerPanels(AtBatScene_Get());
    }
    if (((AtBatState *)gAtBat[0])->cameraReady == 0) {
        AtBat_RestoreCamera();
    }
    if (((AtBatState *)gAtBat[0])->pressure != 0) {
        if (((AtBatState *)gAtBat[0])->pressure < 3U && Player_HasShortTemperTrait(gameState->pitcher)) {
            AtBat_NotifyPitcher(0xC);
            if (AtBatScene_Get()) {
                fn_1_75196C(AtBatScene_Get());
            }
        } else if (((AtBatState *)gAtBat[0])->pitcherShaken != 0) {
            AtBat_NotifyPitcher(0xD);
        }
    }
    ((AtBatState *)gAtBat[0])->pitcherShaken = 0;
}

#pragma dont_inline reset
/* Drops the intentional walk, the pitchout and the shift of the last batter. */
void AtBat_ClearPlans(void) {
    extern void Pitcher_CalcPressure(void);
    ((AtBatState *)((s32 *)gAtBat)[0])->pitchOut = 0;
    ((AtBatState *)((s32 *)gAtBat)[0])->intentionalWalk = 0;
    if (gMatch->strikes < 2) {
        ((AtBatState *)((s32 *)gAtBat)[0])->unk375C5 = gMatch->batter.player;
    }
    Pitcher_CalcPressure();
    Defense_ResetFormation();
    Umpire_PlaceBeforePitch();
}

#pragma push
#pragma opt_propagation off
/* Takes the batter's cursor and the pitcher's aim back to the middle of the zone. */
void AtBat_CenterCursors(void) {
    ((AtBatState *)((s32 *)gAtBat)[0])->cursorX = 0.0f;
    ((AtBatState *)((s32 *)gAtBat)[0])->cursorY = 10.267390251f;
    ((AtBatState *)((s32 *)gAtBat)[0])->cursorZ = -10.909102440f;
    ((AtBatState *)((s32 *)gAtBat)[0])->ballX = 0.0f;
    ((AtBatState *)((s32 *)gAtBat)[0])->ballY = 10.267390251f;
    ((AtBatState *)((s32 *)gAtBat)[0])->catchX = 0.0f;
    ((AtBatState *)((s32 *)gAtBat)[0])->catchY = 10.267390251f;
    ((AtBatState *)((s32 *)gAtBat)[0])->catchZ = -10.755091670f;
    Bat_CalcCursorTilt();
    Batter_SetStandingSide();
}
#pragma pop
extern int fn_1_7360A8(void*);
void* Pitch_RollDelivery(void);
void Pitch_ShowMistakeMark(void);
s32 Pitcher_RollInjury(void);
void Pitcher_ShowInjuryMark(void);
void AtBatScene_HidePitchName(void*);
void AtBatScene_HidePitchList(void*);
void AtBatScene_ClearPitchHint(void*);
void Pitcher_ResetOnMound(void);
void AtBatScene_DressFielders(void*);
void Bases_RefreshRunnerMarks(void);
void AtBatScene_RefreshPitcherPanel(void*);
void AtBatScene_RefreshScoreboard(void*);
void Hud_RefreshHomeRunPanel(void);
void AtBat_ResetPitch(void);
void Pitcher_CalcPitchAbilities(void);
u32 Bases_GetMask(void);
void* Bases_ReadStealOrders(void);
void* AtBatScene_Get(void);
void AtBatScene_RefreshBatterPanel(void*);
s32 Match_IsHomeRunMode(void);

/* Works out again the pitcher, the batter and the runners before each pitch. */
void AtBat_RefreshForPitch(void) {
    gMatch->pitchArrived = 0;
    Pitch_SelectFastball();
    AtBat_ResetPitch();
    Pitcher_CalcPitchAbilities();
    Batter_CalcPowerAndContact();
    Bases_RefreshRunnerMarks();
    if (Bases_GetMask() != gMatch->basesAtPitch) {
        ((AtBatState *)((s32 *)gAtBat)[0])->pitchOut = 0;
        ((AtBatState *)((s32 *)gAtBat)[0])->intentionalWalk = 0;
    }
    gMatch->basesAtPitch = Bases_GetMask();
    gMatch->unk90 = 0;
    gMatch->unk92 = 0;
    gMatch->unk8E = 0;
}

/* Puts the batter and the fielders in their places and refreshes the panels. */
void AtBat_PlacePlayers(void) {
    Batter_PlaceInBox();
    Pitcher_ResetOnMound();
    Defense_PlaceFielders();
    if (AtBatScene_Get() != 0) {
        AtBatScene_DressFielders(AtBatScene_Get());
    }
    Bases_RefreshRunnerMarks();
    ((AtBatState *)gAtBat[0])->stealCalled = 0;
    if (AtBatScene_Get() != 0) {
        if (((AtBatState *)gAtBat[0])->view != 2) {
            AtBatScene_RefreshPitcherPanel(AtBatScene_Get());
            AtBatScene_RefreshBatterPanel(AtBatScene_Get());
        }
        AtBatScene_RefreshScoreboard(AtBatScene_Get());
    }
    if (Match_IsHomeRunMode() != 0) {
        Hud_RefreshHomeRunPanel();
    }
    ((AtBatState *)gAtBat[0])->hitFlags = 0;
}

#pragma inline_depth(0)
/* Leaves players, runners and cursors ready for a pitch. */
void AtBat_PrepareForPitch(void) {
    extern void CommentaryTask_ClearBigMoment();
    extern s32 CommentaryTask_Get();
    extern void AtBatScene_HideCall();
    extern void Bat_HideCursor();
    extern void AtBatScene_HideBuntMark();
    AtBat_RefreshForPitch();
    AtBat_PlacePlayers();
    ((AtBatState *)((s32 *)gAtBat)[0])->stealCalled = 0;
    if (AtBatScene_Get() != 0) {
        AtBatScene_Get();
        Bat_HideCursor();
        AtBatScene_Get();
        AtBatScene_HideBuntMark();
        AtBatScene_Get();
        AtBatScene_HideCall();
    }
    if (CommentaryTask_Get() != 0) {
        CommentaryTask_Get();
        CommentaryTask_ClearBigMoment();
    }
    Bat_MoveCursor();
    ((AtBatState *)((s32 *)gAtBat)[0])->bigLead[0] = 0;
    ((AtBatState *)((s32 *)gAtBat)[0])->stealOrderTime[0] = 0;
    ((AtBatState *)((s32 *)gAtBat)[0])->bigLead[1] = 0;
    ((AtBatState *)((s32 *)gAtBat)[0])->stealOrderTime[1] = 0;
    ((AtBatState *)((s32 *)gAtBat)[0])->bigLead[2] = 0;
    ((AtBatState *)((s32 *)gAtBat)[0])->stealOrderTime[2] = 0;
}
#pragma inline_depth(smart)
int fn_1_73CA60(void) { return fn_1_7360A8(Bases_ReadStealOrders()); }

extern int Pitcher_IsNotSteppingOff(void*);
/* Tells whether the pitcher has ended stepping off, while the runners go on. */
int AtBat_IsStepOffDone(void) { return Pitcher_IsNotSteppingOff(Bases_ReadStealOrders()); }

/* Decides how many frames the pitcher's arm waits before letting go, which gives the type of pitch away. */
void AtBat_PickReleaseDelay(void) {
    u32 kind;

    if (Player_HasSameDeliveryTrait(gameState->pitcher) != 0) {
        ((AtBatState *)gAtBat[0])->releaseDelay = 0;
    } else {
        kind = ((AtBatState *)gAtBat[0])->pitchKind;
        if (kind == 0x1C) {
            kind = Player_GetOwnPitchType(gameState->pitcher);
        }
        switch (kind) {
        case 1:
            ((AtBatState *)gAtBat[0])->releaseDelay = 0;
            break;
        case 0xD:
        case 0x11:
            ((AtBatState *)gAtBat[0])->releaseDelay = 2;
            break;
        default:
            ((AtBatState *)gAtBat[0])->releaseDelay = 1;
            break;
        }
    }
}

/* The ball leaves the pitcher's hand: starts its flight and hides the pitching panels. */
void AtBat_LaunchPitch(void) {
    Pitch_InitFlight(Pitch_RollDelivery());
    ((AtBatState *)((u32 *)gAtBat)[0])->flightTime = ((AtBatState *)((u32 *)gAtBat)[0])->frame;
    if (((AtBatState *)((u32 *)gAtBat)[0])->pitchFlags & 0x22) {
        Pitch_ShowMistakeMark();
    }
    if (Pitcher_RollInjury() != 0) {
        Pitcher_ShowInjuryMark();
    }
    if (AtBatScene_Get() != 0) {
        AtBatScene_HidePitchName(AtBatScene_Get());
        AtBatScene_HidePitchList(AtBatScene_Get());
        AtBatScene_ClearPitchHint(AtBatScene_Get());
    }
    Sound_PlayEffect(Engine_GetSound(), 0x2008);
}

/* Counts the pitch, lets the ball go and passes to its flight. */
void AtBat_ReleasePitch(void) {
    extern u8 *gHomeRunMode;

    Pitch_CountThrown();
    AtBat_LaunchPitch();
    ((AtBatState *)((s32 *)gAtBat)[0])->man[0].unk26 = 0;
    ((AtBatState *)((s32 *)gAtBat)[0])->man[1].unk26 = 0;
    ((AtBatState *)((s32 *)gAtBat)[0])->man[2].unk26 = 0;
    ((AtBatState *)((s32 *)gAtBat)[0])->zone = 0;
    ((AtBatState *)((s32 *)gAtBat)[0])->stepOff = 0;
    ((AtBatState *)((s32 *)gAtBat)[0])->stepOffTimer = 0;
    if (Match_IsHomeRunMode() != 0) {
        (((AtBatState *)((s32 *)gAtBat)[0])->homeRunPitches)--;
        (*(u32 *)(gHomeRunMode + 0xFF8))++;
        if (*(u32 *)(gHomeRunMode + 0xFF8) > 999998) {
            *(u32 *)(gHomeRunMode + 0xFF8) = 999999;
        }
    }
    AtBat_SetState(0xD);
}
#define PB(o) (*(*(u8 **)gAtBat + (o)))
#define PH(o) (*(s16 *)(*(u8 **)gAtBat + (o)))
#define PI(o) (*(s32 *)(*(u8 **)gAtBat + (o)))
#define PF(o) (*(f32 *)(*(u8 **)gAtBat + (o)))
#pragma function_align 4
/* Rolls whether a tired pitcher gets injured as he throws. */
s32 Pitcher_RollInjury(void) {
    LineupTeam *team;
    s32 n;
    s32 a;
    s32 ret;
    s32 i;
    if (gMatch->inning <= 1) {
        return 0;
    }
    if (Injury_CanFielderBeHurt(1) == 0) {
        return 0;
    }
    ret = ((MatchCondition *)(s16 *)gMatch->fielder[0].condition)->stamina;
    if (ret > 0) {
        ret = 0;
    } else {
        a = Rand_Range(20) + 180;
        a += ret;
        ret = Rand_Range(a > 1 ? a : 1) <= 0;
    }
    if (ret == 0) {
        ret = ((PitchingLine *)gMatch->fielder[0].record)->pitches;
        if (ret < 100) {
            ret = 0;
        } else {
            a = Rand_Range(20) + 180;
            a -= (ret - 100) * 5;
            ret = Rand_Range(a > 1 ? a : 1) <= 0;
        }
    }
    if (ret != 0) {
        ((BattingLine *)(u8 *)gMatch->fielder[0].batting)->injury = 3;
        for (i = 0; i < 40; i++) {
            if (gMatch->fielder[0].player == ((LineupTeam **)lbl_1_bss_12068)[1]->slots[i].player) {
                ((LineupTeam **)lbl_1_bss_12068)[1]->slots[i].flags |= 2;
                break;
            }
        }
        if (Match_IsSeasonMode() != 0 || Match_IsLeagueMode() != 0 || Match_IsLifeMode() != 0) {
            MatchInjury_RollAndApply(((void *)gMatch->fielder[0].entry));
        }
    }
    return ret;
}
#pragma function_align reset

/* The pitcher starts his motion. */
void AtBat_StartWindup(void) {
    extern void AtBat_StartDelivery(void);
    extern void Replay_StartRecording(void *);
    extern void CpuField_ChooseFormation(void);
    extern s32 Match_CountsForStats(void);
    extern void Lineup_KeepPositions(void);
    extern u8 **lbl_1_bss_12068;

    gMatch->pauseBlocked = 1;
    ((AtBatState *)playState)->phase = 1;
    AtBat_StartDelivery();
    if (((void *(*)(void))Replay_Get)() != 0) {
        Replay_StartRecording(((void *(*)(void))Replay_Get)());
    }
    if (gMatch->cpuFields == 1 && ((AtBatState *)gAtBat[0])->pitchOut == 0) {
        CpuField_ChooseFormation();
    }
    if (Match_CountsForStats() != 0 && Match_IsOutTheLast() != 0 && lbl_1_bss_12068[1] == lbl_1_bss_12068[3]) {
        Sound_PlayEffect(Engine_GetSound(), 0x20CB);
    }
    Lineup_KeepPositions();
    AtBat_LeaveForNext();
}

void fn_1_73CF84(void) {
    AtBat_NotifyPitcher((void *)3);
    ((AtBatState *)((s32 *)gAtBat)[0])->stepOff = 0;
    ((AtBatState *)gAtBat[0])->stepOffTimer = 0;
    Pitch_SelectFastball();
    AtBat_LeaveForState(0x18);
}

/* Makes the pitcher step off. */
void AtBat_StartStepOff(void) {
    AtBat_NotifyPitcher((void *)4);
    ((AtBatState *)((s32 *)gAtBat)[0])->stepOff = 0;
    ((AtBatState *)gAtBat[0])->stepOffTimer = 0;
    AtBat_LeaveForState(0x19);
}

/* Tells the pitcher of a ball hit hard and not too high. */
void AtBat_NotifyLongHit(void) {
    u8 *p = &((AtBatState *)gAtBat[0])->pitches[1][33].tally[1].byPlace[4][3][1];
    s16 a = *(s16 *)(p + 0x767E);
    if (a > 40) return;
    if (*(f32 *)(p + 0x75A4) < 7.0f) return;
    if (*(f32 *)(p + 0x75A8) > 100.0f || a < 10) {
        AtBat_NotifyPitcher((void *)5);
        return;
    }
    if (*(s16 *)(p + 0x7680) < -11 || *(s16 *)(p + 0x7680) > 11) return;
    AtBat_NotifyPitcher((void *)5);
}

/* Passes to the moment when the pitch got away or runners are moving. */
void AtBat_StartRunnersMoving(void) {
    void Catcher_ShowMissedPitchMark(void);
    s32 Match_CountsForStats(void);
    Catcher_ShowMissedPitchMark();
    if (Match_CountsForStats() != 0 && Match_IsOutTheLast() != 0 && ((u32 *)lbl_1_bss_12068)[1] == ((u32 *)lbl_1_bss_12068)[3]) {
        Sound_PlayEffect(Engine_GetSound(), 0x20cc);
    }
    AtBat_SetState(0x1f);
}

/* Makes the catcher's glove sound and goes on to the moment after the call. */
void AtBat_CatchPitch(void) {
    void Sound_PlayForBatter(s32);
    s32 Match_CountsForStats(void);
    if (((AtBatState *)gAtBat[0])->speed > 110.0f) {
        Sound_PlayForBatter(0x2002);
    } else {
        Sound_PlayForBatter(0x2001);
    }
    if (Match_CountsForStats() != 0 && Match_IsOutTheLast() != 0 && ((u32 *)lbl_1_bss_12068)[1] == ((u32 *)lbl_1_bss_12068)[3]) {
        Sound_PlayEffect(Engine_GetSound(), 0x20cc);
    }
    ((AtBatState *)gAtBat[0])->phase = 4;
    AtBat_SetState(0x11);
}

/* Starts the play of a steal if a runner has left with the pitch. */
void AtBat_TryStartSteal(void) {
    void Runner_AdjustStealStart(void);
    u8 *q = &((AtBatState *)gAtBat[0])->pitches[1][33].tally[1].byPlace[4][3][1];
    if ((q[0x7770] | q[0x7771] | q[0x7772]) > 1) {
        gMatch->play = 1;
        Runner_AdjustStealStart();
        Play_StartFromAtBat();
    }
}

/* On a walk, starts the play of a steal for a runner who was not forced. */
void AtBat_TryStartStealOnWalk(void) {
    void Runner_AdjustStealStart(void);
    u8 *b = gAtBat[0];
    if ((((AtBatState *)b)->runner[0] == 0 && (((AtBatState *)b)->runner[1] > 1 || ((AtBatState *)b)->runner[2] > 1)) ||
        (((AtBatState *)b)->runner[1] == 0 && ((AtBatState *)b)->runner[2] > 1)) {
        gMatch->play = 1;
        Runner_AdjustStealStart();
        Play_StartFromAtBat();
    }
}
#define PB(o) (*(*(u8 **)gAtBat + (o)))
#define PH(o) (*(s16 *)(*(u8 **)gAtBat + (o)))
#define PI(o) (*(s32 *)(*(u8 **)gAtBat + (o)))
#define PF(o) (*(f32 *)(*(u8 **)gAtBat + (o)))
typedef struct { u8 pad[0x37782]; s8 x[3]; } P73FFD4y;
/* Gives the stealing runners more or fewer steps by the pitch the catcher has to handle. */
void Runner_AdjustStealStart(void) {
    u8 *g;
    f32 left = Pitch_GetZoneLeft();
    f32 right = Pitch_GetZoneRight();
    u8 count;
    s32 i;
    Pitch_GetArrivalStep(0);
    count = ((u8 (*)(s32))Pitch_GetArrivalStep)(1);
    g = *(u8 **)gAtBat;
    if (((AtBatState *)g)->intentionalBall != 0 && ((AtBatState *)g)->pitchKind == 1) {
        gMatch->pickoff = 1;
        for (i = 0; i < 3; i++) {
            ((AtBatState *)*(P73FFD4y **)gAtBat)->stealTime[i] /= 2;
        }
    } else if (((AtBatState *)g)->ballY > 16.21739f) {
        for (i = 0; i < 3; i++) {
            if ((*(s8 **)gAtBat)[i + 0x37782] > 2) {
                (*(s8 **)gAtBat)[i + 0x37782] -= 10;
            }
        }
    } else if (gMatch->leftBatter == 0 && ((AtBatState *)g)->ballX > right) {
        for (i = 0; i < 3; i++) {
            if ((*(s8 **)gAtBat)[i + 0x37782] > 2) {
                (*(s8 **)gAtBat)[i + 0x37782] -= 15;
            }
        }
    } else if (gMatch->leftBatter != 0 && ((AtBatState *)g)->ballX < left) {
        for (i = 0; i < 3; i++) {
            if ((*(s8 **)gAtBat)[i + 0x37782] > 2) {
                (*(s8 **)gAtBat)[i + 0x37782] -= 15;
            }
        }
    } else if (count >= 6) {
        for (i = 0; i < 3; i++) {
            if ((*(s8 **)gAtBat)[i + 0x37782] > 2) {
                (*(s8 **)gAtBat)[i + 0x37782] -= 6;
            }
        }
    }
    g = *(u8 **)gAtBat;
    if (((AtBatState *)g)->pitchFlags & 0x11) {
        for (i = 0; i < 3; i++) {
            if ((*(s8 **)gAtBat)[i + 0x37782] > 0) {
                (*(s8 **)gAtBat)[i + 0x37782] += 20;
            }
        }
    } else if (((AtBatState *)g)->ballY < 4.3173904f) {
        for (i = 0; i < 3; i++) {
            if ((*(s8 **)gAtBat)[i + 0x37782] > 0) {
                (*(s8 **)gAtBat)[i + 0x37782] += 15;
            }
        }
    } else if (count <= 1) {
        for (i = 0; i < 3; i++) {
            if ((*(s8 **)gAtBat)[i + 0x37782] > 0) {
                (*(s8 **)gAtBat)[i + 0x37782] += 10;
            }
        }
    } else if (count <= 4) {
        for (i = 0; i < 3; i++) {
            if ((*(s8 **)gAtBat)[i + 0x37782] > 0) {
                (*(s8 **)gAtBat)[i + 0x37782] += 6;
            }
        }
    }
    if ((u8)Bat_HasSwung()) {
        for (i = 0; i < 3; i++) {
            if ((*(s8 **)gAtBat)[i + 0x37782] > 0) {
                (*(s8 **)gAtBat)[i + 0x37782] += 10;
            }
        }
    } else if (((AtBatState *)*(u8 **)gAtBat)->buntKind == 6) {
        for (i = 0; i < 3; i++) {
            if ((*(s8 **)gAtBat)[i + 0x37782] > 0) {
                (*(s8 **)gAtBat)[i + 0x37782] += 4;
            }
        }
    }
}

/* Tells whether a power swing at this place can send the ball against the batter's own body. */
s32 Bat_CanFoulOffBody(f32 arg0, f32 arg1) {
    u8 *p = &((AtBatState *)gAtBat[0])->pitches[1][33].tally[1].byPlace[4][3][1];
    if (p[0x768E] == 0 && p[0x767C] != 0 && Injury_CanBatterBeHurt() != 0
        && ((AtBatState *)gAtBat[0])->contactFrames < -2
        && arg0 < -1.0f && arg1 < 0.0f) {
        return 1;
    }
    return 0;
}

/* Marks a swing that sends the ball against the batter's own body. */
s32 Bat_CheckFoulOffBody(void) {
    void Bat_HideCursor();
    void AtBatScene_HideBuntMark(u8 *arg0);
    s32 ret = 0;
    u8 *p = &((AtBatState *)((s32 *)gAtBat)[0])->pitches[1][33].tally[1].byPlace[4][3][1];
    if (*(s32 *)(p + 0x7654) == 8) {
        p[0x767A] = 4;
    } else if (p[0x76B0] & 0x40) {
        p[0x767B] |= 1;
        ((AtBatState *)((s32 *)gAtBat)[0])->zone = 0;
        if (AtBatScene_Get() != 0) {
            Bat_HideCursor(AtBatScene_Get());
            AtBatScene_HideBuntMark(AtBatScene_Get());
            AtBatScene_Get();
            Pitch_HideMarks();
        }
        ret = 1;
    }
    return ret;
}

/* Notes that the pitcher is pitching out, so that he goes on with it. */
void AtBat_KeepPitchout(void) {
    u8 *p = &((AtBatState *)gAtBat[0])->pitches[1][33].tally[1].byPlace[4][3][1];
    if (p[0x7711] == 1 && !(p[0x7715] & 0x22) && p[0x7732] != 0) {
        p[0x75D7] = 1;
    }
}

/* Tells whether a pitch goes high and far outside, as a pitchout. */
s32 Pitch_IsPitchout(void) {
    f32 left = Pitch_GetZoneLeft() - 1.0f;
    f32 right = 1.0f + Pitch_GetZoneRight();
    u8 *p = &((AtBatState *)gAtBat[0])->pitches[1][33].tally[1].byPlace[4][3][1];
    if (p[0x7715] == 0) {
        if (gMatch->leftBatter == 0) {
            if (*(f32 *)(p + 0x7754) > 17.21739f && *(f32 *)(p + 0x7750) > right) {
                return 1;
            }
        } else {
            if (*(f32 *)(p + 0x7754) > 17.21739f && *(f32 *)(p + 0x7750) < left) {
                return 1;
            }
        }
    }
    return 0;
}

/* Moves the bat the batter let go, as it falls. */
void AtBat_MoveLooseBat(void) {
    f32 c = -0.047229998f;
    ((AtBatState *)((s32 *)gAtBat)[0])->looseBatX += ((AtBatState *)((s32 *)gAtBat)[0])->looseBatVx;
    ((AtBatState *)((s32 *)gAtBat)[0])->looseBatY += c + ((AtBatState *)((s32 *)gAtBat)[0])->looseBatVy;
    ((AtBatState *)((s32 *)gAtBat)[0])->looseBatZ += c + ((AtBatState *)((s32 *)gAtBat)[0])->looseBatVz;
}
#define PB(o) (*(*(u8 **)gAtBat + (o)))
#define PH(o) (*(s16 *)(*(u8 **)gAtBat + (o)))
#define PI(o) (*(s32 *)(*(u8 **)gAtBat + (o)))
#define PF(o) (*(f32 *)(*(u8 **)gAtBat + (o)))
typedef struct { u8 x0, x1, x2, pad3[0x25]; } Pointer73DB6C;
#define SLOTS6 ((Pointer73DB6C *)(*(u8 **)gAtBat + 0x37B90))
#pragma ppc_iro_level 1
/* Starts the scene of a long ball that may be fair or foul by the pole. */
void AtBat_StartPoleScene(void) {
    /*x*/ extern int Ballpark_GetStadium();
    extern void *fn_1_786CC();
    extern FieldPlay *gField;
    extern void Camera_SetFov(void *, f32);
    u8 *o;
    s32 i;
    Play_Reset();
    o = (u8 *)fn_1_786CC(AtBatScene_Get());
    gField->aimX = ((Camera *)o)->eye.x / 10.26739f;
    gField->aimZ = ((Camera *)o)->eye.z / 10.26739f;
    gField->unk7C = ((Camera *)o)->eye.y / 10.26739f;
    Camera_SetFov(o, 0.383972f);
    PlayCamera_Start(((u8 *(*)(void *))((u32)Ballpark_GetStadium))((void *)Stadium_Get()) + 0x40, 0);
    Stadium_ShowOutside(((u8 *(*)(void *))((u32)Ballpark_GetStadium))((void *)Stadium_Get()));
    fn_1_2AD784(((u8 *(*)(void *))((u32)Ballpark_GetStadium))((void *)Stadium_Get()), 0);
    PlayCamera_Update(((u8 *(*)(void *))((u32)Ballpark_GetStadium))((void *)Stadium_Get()) + 0x40);
    ((Camera *)fn_1_786CC(AtBatScene_Get()))->eye.x = 10.26739f * gField->aimX;
    ((Camera *)fn_1_786CC(AtBatScene_Get()))->eye.y = 10.26739f * gField->unk7C;
    ((Camera *)fn_1_786CC(AtBatScene_Get()))->eye.z = 10.26739f * gField->aimZ;
    ((Camera *)fn_1_786CC(AtBatScene_Get()))->target.x = 10.26739f * gField->cameraToX;
    ((Camera *)fn_1_786CC(AtBatScene_Get()))->target.y = 10.26739f * gField->cameraToY;
    ((Camera *)fn_1_786CC(AtBatScene_Get()))->target.z = 10.26739f * gField->cameraToZ;
    Camera_SetChanged(fn_1_786CC(AtBatScene_Get()), 1);
    o = fn_1_786CC(AtBatScene_Get());
    CameraDirector_UseCamera(Stadium_Get(), o);
    Ball_LaunchFromBat(0);
    Ball_SetWindAndCurve();
    ((AtBatState *)*(u8 **)gAtBat)->view = 8;
    ((AtBatState *)*(u8 **)gAtBat)->step = 0;
    for (i = 0; i < 3; i++) {
        if (SLOTS6[i].x0 != 0) {
            SLOTS6[i].x1 = 4;
            Runner_PlayMotionBeforePitch((u8)i, 1);
        }
    }
    for (i = 1; i < 9; i++) {
        Fielder_PlayMotionBeforePitch((u8)i, 19);
    }
    AtBat_NotifyCatcher((void *)24);
    Model_SetShadowMode(((void *(*)(s32))PlateGroup_GetBatter)((s32)AtBatScene_GetPlateGroup(AtBatScene_Get())), 2);
    AtBat_LeaveForState(43);
}
#pragma ppc_iro_level reset

extern void *AtBatScene_GetFielder(void *, s32);
extern void *AtBatScene_GetUmpire(void *, s32);
extern FieldPlay *gField;
extern void *Math_SetVec4(f32 *, f32, f32, f32);
extern void Model_SetRotation(void *, void *);
/* Turns a character and his head towards the ball. */
void Model_FaceBall(void *arg0, f32 arg1, f32 arg2) {
    f32 a[3] __attribute__((aligned(16)));
    f32 b[3] __attribute__((aligned(16)));
    f32 f, x, y;
    f = Math_GetDistance(arg1, arg2, gField->ballX, gField->ballZ);
    x = Math_Atan2(gField->ballX - arg1, gField->ballZ - arg2);
    Model_SetRotation(arg0, Math_SetVec4(a, 0.0f, x, 0.0f));
    y = Math_Atan2(gField->ballY, f);
    Anim_SetHeadTurn(fn_1_B9BD0(arg0), Math_SetVec4(b, 0.0f, 0.0f, y));
}

#define PB(o) (*(*(u8 **)gAtBat + (o)))
#define PH(o) (*(s16 *)(*(u8 **)gAtBat + (o)))
#define PI(o) (*(s32 *)(*(u8 **)gAtBat + (o)))
#define PF(o) (*(f32 *)(*(u8 **)gAtBat + (o)))
/* Turns to the ball the men on the third base side. */
void AtBat_TurnThirdBaseSide(void) {
    void *v = AtBatScene_Get();
    if (((AtBatState *)*(u8 **)gAtBat)->man[2].on != 0) {
        Model_FaceBall(AtBatScene_GetRunnerModel(v, 2), -19.4f, -19.4f);
    }
        Model_FaceBall(AtBatScene_GetFielder(v, 3), ((AtBatState *)*(u8 **)gAtBat)->fielder[4].x,
                    ((AtBatState *)*(u8 **)gAtBat)->fielder[4].z);
        Model_FaceBall(AtBatScene_GetFielder(v, 5), ((AtBatState *)*(u8 **)gAtBat)->fielder[6].x,
                    ((AtBatState *)*(u8 **)gAtBat)->fielder[6].z);
        Model_FaceBall(AtBatScene_GetUmpire(v, 3), ((AtBatState *)*(u8 **)gAtBat)->umpire[3].x,
                    ((AtBatState *)*(u8 **)gAtBat)->umpire[3].z);
}
#pragma opt_lifetimes reset

extern void Model_FaceBall(void *, f32, f32);
extern void Model_FaceBall(void *, f32, f32);
#pragma opt_propagation off
#define PB(o) (*(*(u8 **)gAtBat + (o)))
#define PH(o) (*(s16 *)(*(u8 **)gAtBat + (o)))
#define PI(o) (*(s32 *)(*(u8 **)gAtBat + (o)))
#define PF(o) (*(f32 *)(*(u8 **)gAtBat + (o)))
/* Turns to the ball the men on the first base side. */
void AtBat_TurnFirstBaseSide(void) {
    void *v = AtBatScene_Get();
    if (((AtBatState *)*(u8 **)gAtBat)->man[0].on != 0) {
        Model_FaceBall(AtBatScene_GetRunnerModel(v, 0), 19.4f, -19.4f);
    }
        Model_FaceBall(AtBatScene_GetFielder(v, 1), ((AtBatState *)*(u8 **)gAtBat)->fielder[2].x,
                    ((AtBatState *)*(u8 **)gAtBat)->fielder[2].z);
        Model_FaceBall(AtBatScene_GetFielder(v, 7), ((AtBatState *)*(u8 **)gAtBat)->fielder[8].x,
                    ((AtBatState *)*(u8 **)gAtBat)->fielder[8].z);
        Model_FaceBall(AtBatScene_GetUmpire(v, 1), ((AtBatState *)*(u8 **)gAtBat)->umpire[1].x,
                    ((AtBatState *)*(u8 **)gAtBat)->umpire[1].z);
}
#pragma opt_propagation reset
#define PB(o) (*(*(u8 **)gAtBat + (o)))
#define PH(o) (*(s16 *)(*(u8 **)gAtBat + (o)))
#define PI(o) (*(s32 *)(*(u8 **)gAtBat + (o)))
#define PF(o) (*(f32 *)(*(u8 **)gAtBat + (o)))
typedef struct { u8 pad[0x37B90]; struct { u8 x0, x1, x2, pad3[0x25]; } slot[3]; } Pointer73E0AC;
#define SLOTS ((*(Pointer73E0AC **)gAtBat)->slot)
/* Follows the long ball by the pole until it is a home run or a foul. */
void AtBat_UpdatePoleScene(void) {
    /*x*/ extern void Replay_StopRecording(s32);
    /*x*/ extern int PlateGroup_IsBatterMotionDone();
    /*x*/ extern int PlateGroup_StartBatterWatchPole();
    /*x*/ extern int Ballpark_GetStadium();
    /*x*/ extern M2C_UNK PlateGroup_GetCatcher();
    /*x*/ extern int PlateGroup_GetUmpire();
    extern void *fn_1_786CC();
    extern FieldPlay *gField;
    f32 a[3] __attribute__((aligned(16)));
    f32 b[3] __attribute__((aligned(16)));
    void *o1;
    s32 i;
    s32 k;
    if (gMatch->unk3B3 != 0) {
        return;
    }
    Ball_Update();
    for (k = 0; k < 3; k++) {
        if (((AtBatState *)*(Pointer73E0AC **)gAtBat)->man[k].on != 0) {
            ((AtBatState *)*(Pointer73E0AC **)gAtBat)->man[k].state = 4;
        }
    }
    Model_FaceBall(((void *(*)(s32))PlateGroup_GetUmpire)((s32)AtBatScene_GetPlateGroup(AtBatScene_Get())), ((AtBatState *)*(u8 **)gAtBat)->umpire[0].x, ((AtBatState *)*(u8 **)gAtBat)->umpire[0].z);
    o1 = ((void *(*)(s32))PlateGroup_GetCatcher)((s32)AtBatScene_GetPlateGroup(AtBatScene_Get()));
    Model_FaceBall(o1, ((AtBatState *)*(u8 **)gAtBat)->fielder[1].x, ((AtBatState *)*(u8 **)gAtBat)->fielder[1].z);
    Anim_UpdateBlend(fn_1_B9BD0(o1), 0);
    if (gMatch->hitSide == 1 || gMatch->hitSide == 3) {
        AtBat_TurnThirdBaseSide();
    } else {
        AtBat_TurnFirstBaseSide();
    }
    ((AtBatState *)*(u8 **)gAtBat)->pitchX = 10.26739f * gField->ballX / 0.5139f;
    ((AtBatState *)*(u8 **)gAtBat)->pitchY = 10.26739f * gField->ballY / 0.5139f;
    ((AtBatState *)*(u8 **)gAtBat)->pitchZ = 10.26739f * gField->ballZ / 0.5139f;
    ((AtBatState *)*(u8 **)gAtBat)->ballInField = 1;
    PlayCamera_Update(((u8 *(*)(void *))((u32)Ballpark_GetStadium))((void *)Stadium_Get()) + 0x40);
    ((Camera *)fn_1_786CC(AtBatScene_Get()))->eye.x = 10.26739f * gField->aimX;
    ((Camera *)fn_1_786CC(AtBatScene_Get()))->eye.y = 10.26739f * gField->unk7C;
    ((Camera *)fn_1_786CC(AtBatScene_Get()))->eye.z = 10.26739f * gField->aimZ;
    ((Camera *)fn_1_786CC(AtBatScene_Get()))->target.x = 10.26739f * gField->cameraToX;
    ((Camera *)fn_1_786CC(AtBatScene_Get()))->target.y = 10.26739f * gField->cameraToY;
    ((Camera *)fn_1_786CC(AtBatScene_Get()))->target.z = 10.26739f * gField->cameraToZ;
    Camera_SetChanged(fn_1_786CC(AtBatScene_Get()), 1);
    CameraDirector_UseCamera(Stadium_Get(), fn_1_786CC(AtBatScene_Get()));
    if (gField->overFence != 0) {
        if (((AtBatState *)*(u8 **)gAtBat)->step == 0) {
            if (CutIn_IsAsked(MatchState_GetCutIns()) == 0) {
                gField->unk1BF = 1;
                Bases_CalcOccupancy();
                Hud_ShowHomeRunTitle();
                if (gMatch->hitSide == 1) {
                    gMatch->hitSide = 3;
                }
                if (gMatch->hitSide == 2) {
                    gMatch->hitSide = 4;
                }
            }
            ((AtBatState *)*(u8 **)gAtBat)->step++;
        } else if (((AtBatState *)*(u8 **)gAtBat)->step < 60) {
            if (((AtBatState *)*(u8 **)gAtBat)->step == 30) {
                AtBat_NotifyUmpire((void *)5);
                for (i = 1; i < 4; i++) {
                    AtBatScene_SetUmpireMotion(AtBatScene_Get(), (u8)i, 728);
                }
            }
            ((AtBatState *)*(u8 **)gAtBat)->step++;
        } else if (((AtBatState *)*(u8 **)gAtBat)->step == 60) {
            ((s32 (*)(s32))PlateGroup_StartBatterWatchPole)((s32)AtBatScene_GetPlateGroup(AtBatScene_Get()));
            ((AtBatState *)*(u8 **)gAtBat)->step++;
        } else if (((AtBatState *)*(u8 **)gAtBat)->step == 61) {
            if (((s32 (*)(s32))PlateGroup_IsBatterMotionDone)((s32)AtBatScene_GetPlateGroup(AtBatScene_Get())) != 0) {
                if (((s32 (*)(void))Replay_Get)() != 0) {
                    Replay_StopRecording(((s32 (*)(void))Replay_Get)());
                }
                Play_StartFromAtBat();
                ((AtBatState *)*(u8 **)gAtBat)->ballInField = 0;
                AtBat_SetState(29);
            }
        }
    } else if (gField->foul != 0) {
        if (((AtBatState *)*(u8 **)gAtBat)->step == 0) {
            AtBat_NotifyUmpire((void *)4);
            for (i = 0; i < 4; i++) {
                AtBatScene_SetUmpireMotion(AtBatScene_Get(), (u8)i, 725);
            }
        } else if (((AtBatState *)*(u8 **)gAtBat)->step == 10) {
            Hud_ShowCall(9);
        } else if (((AtBatState *)*(u8 **)gAtBat)->step >= 50) {
            PitchLog_SetResult(0x88);
            if (((s32 (*)(void))Replay_Get)() != 0) {
                Replay_StopRecording(((s32 (*)(void))Replay_Get)());
                if (Replay_DecideToShow(((s32 (*)(void))Replay_Get)()) != 0) {
                    ((AtBatState *)*(u8 **)gAtBat)->step = 0;
                    return;
                }
            }
            for (i = 0; i < 3; i++) {
                if (((AtBatState *)*(Pointer73E0AC **)gAtBat)->man[i].on != 0) {
                    ((AtBatState *)*(Pointer73E0AC **)gAtBat)->man[i].state = 0;
                    ((AtBatState *)*(Pointer73E0AC **)gAtBat)->man[i].step = 0;
                }
            }
            Bases_PlaceRunnersBeforePitch();
            AtBat_NotifyUmpire((void *)0);
            for (i = 1; i < 4; i++) {
                AtBatScene_SetUmpireMotion(AtBatScene_Get(), (u8)i, 19);
            }
            AtBat_NotifyBatter((void *)1);
            AtBat_NotifyPitcherOfResult();
            Model_SetRotation(((void *(*)(s32))PlateGroup_GetCatcher)((s32)AtBatScene_GetPlateGroup(AtBatScene_Get())), Math_SetVec4(a, 0.0f, 3.1415927f, 0.0f));
            Model_SetRotation(((void *(*)(s32))PlateGroup_GetUmpire)((s32)AtBatScene_GetPlateGroup(AtBatScene_Get())), Math_SetVec4(b, 0.0f, 3.1415927f, 0.0f));
            gField->foul = 0;
            AtBat_LeaveForState(7);
        }
        ((AtBatState *)*(u8 **)gAtBat)->step++;
    }
}

/* Counts how many runners are on base. */
s32 Bases_CountOccupied(void) {
    u8 *entry = &gMatch->leftBatter;
    s32 count = 0;
    s32 i;

    for (i = 0; i < 3; ++i, entry += 0x18) {
        if (entry[0x19F38] != 0xFF) {
            ++count;
        }
    }
    return count;
}

const u8 lbl_1_rodata_47BA8[32] = {
    63, 128, 0, 0, 65, 137, 189, 55, 65, 129, 189, 55, 64, 138, 40, 16, 0, 0, 0, 0, 0, 0, 0, 80, 0, 0, 0, 144, 0, 0,
    0, 0
};
void (*gAtBatStates[44])(void) = {
    (void (*)(void))AtBat_StartHalfInning, (void (*)(void))AtBat_StartInningBatter,
    (void (*)(void))AtBat_StartBatter, (void (*)(void))AtBat_CheckPitcherChange,
    (void (*)(void))AtBat_CheckSubstitutions, (void (*)(void))AtBat_ShowBatterIntro,
    (void (*)(void))AtBat_WaitBatterIntro, (void (*)(void))AtBat_StartPitch, (void (*)(void))AtBat_WaitReplayEnd,
    (void (*)(void))AtBat_StartReady, (void (*)(void))AtBat_UpdateReady, (void (*)(void))AtBat_UpdateWindup,
    (void (*)(void))AtBat_SkipEmptyStage, (void (*)(void))AtBat_UpdateFlight,
    (void (*)(void))Match_UpdatePitchPastPlate, (void (*)(void))AtBat_StartHit, (void (*)(void))AtBat_UpdateHit,
    (void (*)(void))AtBat_UpdateAfterCall, (void (*)(void))AtBat_UpdateStrikeout, (void (*)(void))fn_1_73AAD8,
    (void (*)(void))AtBat_UpdateHitByPitch, (void (*)(void))AtBat_UpdatePickoff,
    (void (*)(void))AtBat_UpdateInningEnd, (void (*)(void))AtBat_UpdateWalk, (void (*)(void))fn_1_73AF08,
    (void (*)(void))AtBat_UpdateStepOff, (void (*)(void))AtBat_StartReliever,
    (void (*)(void))AtBat_UpdateWarmUpStepOff, (void (*)(void))AtBat_StartPinchHitter, (void (*)(void))fn_1_73B07C,
    (void (*)(void))fn_1_73B080, (void (*)(void))AtBat_UpdateRunnersMoving, (void (*)(void))AtBat_UpdateWarmUpReady,
    (void (*)(void))AtBat_UpdateWarmUpWindup, (void (*)(void))fn_1_73B3AC, (void (*)(void))AtBat_UpdateWarmUpFlight,
    (void (*)(void))AtBat_UpdateWarmUpEnd, (void (*)(void))fn_1_73B608, (void (*)(void))AtBat_StartFadeOut,
    (void (*)(void))AtBat_WaitFadeOut, (void (*)(void))fn_1_73B6B4, (void (*)(void))AtBat_UpdateFoulOffBody,
    (void (*)(void))AtBat_StartPoleScene, (void (*)(void))AtBat_UpdatePoleScene
};
