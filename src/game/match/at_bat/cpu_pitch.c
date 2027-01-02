/* CpuPitch, CpuRun and CpuField. Code from 0x72E1A0 to 0x733390 of ovl_main. */
#include "common.h"
#include "game/match/match_team.h"
#include "game/match/match_state.h"
#include "game/types.h"
#include "FCE6CWidget.h"
#include "game/match/at_bat/at_bat_calls.h"
#include "game/match/at_bat/at_bat_input.h"
#include "game/match/at_bat/at_bat_scene.h"
#include "game/match/at_bat/cpu_bat.h"
#include "game/match/at_bat/cpu_pitch.h"
#include "game/match/at_bat/cpu_pitch_slot.h"
#include "game/match/at_bat/pitch.h"
#include "game/match/at_bat/pitch_delivery.h"
#include "game/match/celebration_cast.h"
#include "game/match/field/cpu_steal.h"
#include "game/match/field/runner_before_pitch.h"
#include "game/match/match_queries.h"
#include "game/match/match_setup.h"
#include "game/match/recorded_camera.h"
#include "game/sound/commentary.h"
#include "game/success/success_ability_learn.h"
#include "game/system/mode_checks_and_memory.h"
#include "game/ui/points_screen.h"
#include "game/match/at_bat/broken_bat.h"
#include "game/match/menu/batter_stats_panel.h"
#include "game/match/at_bat/at_bat_state.h"
#include "game/match/game_state.h"
#include "game/match/celebration_data.h"
typedef struct PitchRecord0 { u8 x0, x1, x2, x3, x4, x5; u16 x6; f32 x8, xC; } PitchRecord0;
typedef struct PitchLog0 { PitchRecord0 rec[300]; s32 count; } PitchLog0;
typedef struct PitchView { u8 pad[0x4FE0]; PitchLog0 log[2]; } PitchView;
typedef struct RecView71F0FC { u8 x0; Rec71F0FC rec[2][41]; } RecView71F0FC;
#define batterSlots ((BatterSlots *)((u8 *)gAtBat[0] + 0x30000))
#define pitchView ((PitchView *)((u8 *)gAtBat[0] + 0x30000))
extern void CpuPitch_PickSpot(void);
extern void CpuPitch_PlanPitch(void);
extern void CpuPitch_PrepareWait(void);
extern void (*gCpuStealSteps[])(void);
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
extern u8 *gGameState;
extern u8 **lbl_1_bss_12068;
extern void *gAtBat[];
extern u8 CpuPitch_PickSlotByStrength(s32);

static inline void Copy_774C8C(V3_774C8C *dst, V3_774C8C *src) { *dst = *src; }

#pragma cplusplus on
static inline void CallVfFC_7585D0(ObjV7585D0 *self) { self->vfFC(); }
#pragma cplusplus reset

#pragma dont_inline on

extern s32 Match_GetBattingPlayer(void);
extern void Sound_PlayForBatter(s32);
extern s8 Player_GetBuntTrait(void *);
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
extern s8 Player_GetBuntTrait(void *);

#pragma opt_propagation off

#pragma opt_propagation reset

#pragma opt_propagation off

#pragma opt_propagation reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset
#pragma opt_common_subs off
/* Aims the machine's pitch at the middle of the plate, with little error, at the easiest level. */
void CpuPitch_PickEasyTarget(void) {
    u16 v;
    s32 m, n;
    f32 dx, dy;
    ((AtBatState *)gAtBat[0])->cpuTiming = 0.0f;
    ((AtBatState *)gAtBat[0])->cpuSlot = 0;
    ((AtBatState *)gAtBat[0])->pitchOut = 0;
    ((AtBatState *)gAtBat[0])->unk37862 = 0;
    ((AtBatState *)gAtBat[0])->course = 0;
    ((AtBatState *)gAtBat[0])->cpuTargetX = 0.0f;
    ((AtBatState *)gAtBat[0])->cpuTargetY = 10.26739f;
    gMatch->cpuPitchLevel = 0;
    v = ((AtBatState *)gAtBat[0])->homeRuns;
    if (v < 4) {
        n = 2;
    } else {
        n = v / 25 + 5;
    }
    m = n * 2;
    dx = (f32)(Rand_Range(m) - n) / 10.0f;
    dy = (f32)(Rand_Range(m) - n) / 10.0f;
    ((AtBatState *)gAtBat[0])->cpuTargetX += dx;
    ((AtBatState *)gAtBat[0])->cpuTargetY += dy;
}
#pragma opt_common_subs reset
static inline s32 runnerInScoring_72E328(u8 *p) {
    s32 ret = 1;
    s32 low = ((AtBatState *)p)->runner[0] || ((AtBatState *)p)->runner[1];
    if (low == 0 && ((AtBatState *)p)->runner[2] == 0) {
        ret = 0;
    }
    return ret;
}
#pragma opt_common_subs off
/* Decides how long the machine's pitcher waits before pitching and whether he throws to a base. */
void CpuPitch_PrepareWait(void) {
    u8 level;
    u8 kind = 0;
    s32 on;
    s32 n;
    if (Match_IsHomeRunMode() != 0) {
        n = Rand_GetUpTo(21) + 25;
    } else {
        u8 *p = (u8 *)gAtBat[0];
        if (((AtBatState *)p)->pitchOut != 0) {
            n = 30;
        } else if (((AtBatState *)p)->unk37862 == 2) {
            n = 25;
        } else {
            on = runnerInScoring_72E328(p);
            level = (u8)gMatch->cpuPitchLevel;
            if (level >= 2 && on) {
                n = Rand_GetUpTo(156) + 25;
            } else if (level >= 4) {
                if (Rand_TestChance(0.125f)) {
                    n = 15;
                } else if (Player_HasQuickTempoTrait((void *)gMatch->fielder[0].who)) {
                    n = Rand_GetUpTo(66) + 20;
                } else {
                    n = Rand_GetUpTo(116) + 25;
                }
            } else {
                n = Rand_GetUpTo(101) + 55;
            }
            if (on) {
                kind = CpuPitch_PickPickoffBase();
            }
            if (kind != 0) {
                n += Rand_GetUpTo(26);
            }
        }
    }
    ((AtBatState *)gAtBat[0])->unk378B6 = kind;
    ((AtBatState *)gAtBat[0])->cpuPitchWait = n;
}
#pragma opt_common_subs reset


#pragma dont_inline on

/* First step of the machine's pitch, in a match and in quick play: chooses the pitch and how long to wait. */
void CpuPitch_Prepare(void) {
    ((AtBatState *)((u8 **)gAtBat)[0])->cpuSlot = 0;
    ((AtBatState *)((u8 **)gAtBat)[0])->unk378B7 = 0;
    CpuPitch_PlanPitch();
    CpuPitch_PrepareWait();
    ((AtBatState *)((u8 **)gAtBat)[0])->cpuPitchState = 1;
}

/* The machine's pitcher lets his wait pass and then begins to pitch. */
void CpuPitch_WaitToThrow(void) {
    if (((AtBatState *)((u8 **)gAtBat)[0])->cpuPitchWait == 0) {
        ((AtBatState *)((u8 **)gAtBat)[0])->pitchSlot = ((AtBatState *)((u8 **)gAtBat)[0])->cpuSlot;
        ((AtBatState *)((u8 **)gAtBat)[0])->pitchKind = Player_GetPitchType((void *)gMatch->fielder[0].who, ((AtBatState *)((u8 **)gAtBat)[0])->pitchSlot);
        if (((AtBatState *)((u8 **)gAtBat)[0])->batterState == 11) {
            ((AtBatState *)((u8 **)gAtBat)[0])->cpuPitchWait = 10;
        } else {
            ((AtBatState *)((u8 **)gAtBat)[0])->cpuPitchState = 2;
        }
    } else {
        (((AtBatState *)((u8 **)gAtBat)[0])->cpuPitchWait)--;
    }
}

/* guess: the original file has 1.0f and 65535.0f here, left by a helper nobody calls */
static f32 randomUnit_72E5C8(void) {
    return 1.0f - Rand_Range(0xFFFF) / 65535.0f;
}
const u32 pickoffFlags_474F8[4] = { 0, 0x100, 0x200, 0x400 };
/* Presses for the machine's pitcher the buttons to pitch or to throw to a base. */
void CpuPitch_PressButtons(void) {
    if (((AtBatState *)((u8 **)gAtBat)[0])->phase >= 1) {
        ((AtBatState *)((u8 **)gAtBat)[0])->cpuPitchState = 3;
        return;
    }
    if (((AtBatState *)((u8 **)gAtBat)[0])->cpuPressing != 0) {
        ((AtBatState *)((u8 **)gAtBat)[0])->pitcherPressed |= 0x10;
        ((AtBatState *)((u8 **)gAtBat)[0])->cpuPressing = 0;
        return;
    }
    {
        int v = ((AtBatState *)((u8 **)gAtBat)[0])->unk378B6;
        if (0 < v && v < 4) {
            u32 m = pickoffFlags_474F8[v];
            ((AtBatState *)((u8 **)gAtBat)[0])->pitcherHeld |= m;
            ((AtBatState *)((u8 **)gAtBat)[0])->pitcherPressed |= m;
            return;
        }
    }
    ((AtBatState *)((u8 **)gAtBat)[0])->cpuPressing = 1;
}
/* Rolls whether the machine throws to a base, less likely after each throw already made. */
u8 CpuPitch_TestPickoffChance(s8 arg0) {
    f32 v = arg0;
    s32 n;
    for (n = ((AtBatState *)gAtBat[0])->pickoffCount; n > 0; n--) {
        v *= 0.84f;
    }
    if (v < 1.0f) {
        v = 1.0f;
    }
    return Rand_TestChance(v / 100.0f);
}
const f32 pickoffSkip_47510[5] = { 0.95f, 0.8f, 0.5f, 0.2f, 0.0f };
const s8 pickoffFirst_47524[3][4] = { { 2, 1, 0, -2 }, { 1, 0, 1, -1 }, { 1, 2, 2, 3 } };
const s8 pickoffSteal_47530[3][4] = { { 3, 2, 1, -1 }, { 0, 1, 2, 0 }, { 2, 3, 3, 4 } };
/* Decides whether the machine's pitcher throws to a base, and to which one. */
s32 CpuPitch_PickPickoffBase(void) {
    s32 diff;
    s32 outs, balls, strikes;
    void *r;
    s32 sum;
    if (Rand_TestChance(pickoffSkip_47510[gMatch->cpuPitchLevel])) {
        return 0;
    }
    if (((GameState *)gGameState)->controllers[gMatch->bottom ^ gMatch->firstTeamHome] == 0) {
        return 0;
    }
    diff = Match_GetBattingDeficit();
    if (diff > 4 && Rand_Percent(diff + 90)) {
        return 0;
    }
    outs = gMatch->outs;
    balls = gMatch->balls;
    strikes = gMatch->strikes;
    switch (Bases_GetOccupiedMask()) {
    case 6:
        if ((diff >= -2 && diff <= 2) && outs < 2 && (Player_GetBuntTrait((void *)gMatch->batter.who) > 0 || ((AtBatState *)gAtBat[0])->batPower < 70) && CpuPitch_TestPickoffChance(10)) {
            return 3;
        }
        break;
    case 5:
        if ((diff >= -2 && diff <= 2) && outs < 2 && (Player_GetBuntTrait((void *)gMatch->batter.who) > 0 || ((AtBatState *)gAtBat[0])->batPower < 70) && CpuPitch_TestPickoffChance(10)) {
            return 3;
        }
        r = (void *)gMatch->runner[1].who;
        sum = Player_GetRunSpeed(r);
        sum += Player_GetStealingTrait(r) * 2;
        sum += Player_GetStealTacticTrait(r);
        sum += Player_GetBuntTacticTrait(r);
        sum += pickoffFirst_47524[strikes][balls];
        if (CpuPitch_TestPickoffChance(sum * 2)) {
            return 1;
        }
        break;
    case 4:
        if ((diff >= -2 && diff <= 2) && outs < 2 && (Player_GetBuntTrait((void *)gMatch->batter.who) > 0 || ((AtBatState *)gAtBat[0])->batPower < 70) && CpuPitch_TestPickoffChance(10)) {
            return 3;
        }
        break;
    case 3:
        r = (void *)gMatch->runner[2].who;
        sum = Player_GetRunSpeed(r);
        sum += Player_GetStealingTrait(r) * 2;
        sum += Player_GetStealTacticTrait(r);
        sum += Player_GetBuntTacticTrait(r);
        if (sum > 13 && CpuPitch_TestPickoffChance(5)) {
            return 2;
        }
        break;
    case 2:
        r = (void *)gMatch->runner[2].who;
        sum = Player_GetRunSpeed(r);
        sum += Player_GetStealingTrait(r) * 2;
        sum += Player_GetStealTacticTrait(r);
        sum += Player_GetBuntTacticTrait(r);
        if (sum > 13 && CpuPitch_TestPickoffChance(5)) {
            return 2;
        }
        break;
    case 1:
        r = (void *)gMatch->runner[1].who;
        sum = Player_GetRunSpeed(r);
        sum += Player_GetStealingTrait(r) * 2;
        sum += Player_GetStealTacticTrait(r);
        sum += Player_GetBuntTacticTrait(r);
        sum += pickoffSteal_47530[strikes][balls];
        if (CpuPitch_TestPickoffChance(sum * 2)) {
            return 1;
        }
        break;
    }
    return 0;
}

#pragma opt_common_subs off
/* Picks any point of the strike zone, to move the aim about and mislead the batter. */
void CpuPitch_PickDecoySpot(void) {
    f32 left, width, center, right;
    left = Pitch_GetZoneLeft();
    width = Pitch_GetZoneRight() - left;
    left = Pitch_GetZoneLeft();
    right = Pitch_GetZoneRight();
    center = 0.5f * (right + left);
    ((AtBatState *)gAtBat[0])->cpuDecoyX = center + 0.5f * width * (f32)(Rand_GetUpTo(201) - 100) / 100.0f;
    ((AtBatState *)gAtBat[0])->cpuDecoyY = 10.26739f + 5.95f * (f32)(Rand_GetUpTo(201) - 100) / 100.0f;
}
#pragma opt_common_subs reset

extern void CpuPitch_PickDecoySpot(void);
/* Gives the machine's pitch its type and its target. */
void CpuPitch_ChoosePitch(void) {
    ((AtBatState *)((u8 **)gAtBat)[0])->pitchSlot = ((AtBatState *)((u8 **)gAtBat)[0])->cpuSlot;
    ((AtBatState *)((u8 **)gAtBat)[0])->pitchKind = Player_GetPitchType((void *)gMatch->fielder[0].who, ((AtBatState *)((u8 **)gAtBat)[0])->pitchSlot);
    if (Practice_IsSingleSkill() != 0) {
        ((AtBatState *)((u8 **)gAtBat)[0])->course &= 0xF;
    }
    if (Match_IsHomeRunMode() != 0) {
        ((AtBatState *)((u8 **)gAtBat)[0])->course &= 0xF;
    }
    if (((AtBatState *)((u8 **)gAtBat)[0])->pitchOut == 0 && ((AtBatState *)((u8 **)gAtBat)[0])->unk37862 == 0) {
        CpuPitch_PickTarget();
    }
    ((AtBatState *)((u8 **)gAtBat)[0])->timing = ((AtBatState *)((u8 **)gAtBat)[0])->cpuTiming;
    CpuPitch_PickDecoySpot();
    ((AtBatState *)((u8 **)gAtBat)[0])->cpuPitchState = 4;
}

extern void CpuPitch_PickSpot(void);
/* Presses the stick for the machine to take the aim to a point; tells whether it still has to move. */
s32 CpuPitch_MoveAimTo(f32 x, f32 y) {
    s32 r = 0;
    f32 a = ((AtBatState *)((s32 *)gAtBat)[0])->catchX;
    if (x - a > 0.42f) {
        ((AtBatState *)((s32 *)gAtBat)[0])->pitcherHeld |= 8;
        r = 1;
    } else if (a - x > 0.42f) {
        ((AtBatState *)((s32 *)gAtBat)[0])->pitcherHeld |= 4;
        r = 1;
    }
    {
        f32 b = ((AtBatState *)((s32 *)gAtBat)[0])->catchY;
        if (y - b > 0.42f) {
            ((AtBatState *)((s32 *)gAtBat)[0])->pitcherHeld |= 1;
            return 1;
        } else if (b - y > 0.42f) {
            ((AtBatState *)((s32 *)gAtBat)[0])->pitcherHeld |= 2;
            return 1;
        }
    }
    return r;
}
#pragma opt_common_subs off
/* Moves the machine's aim during the pitcher's motion, to the target or to the decoy point. */
void CpuPitch_UpdateAim(void) {
    extern void CpuPitch_PickDecoySpot(void);
    extern s32 CpuPitch_MoveAimTo(f32, f32);
    extern s32 Pitcher_GetMotionState(void);
    extern u8 Pitcher_IsNearRelease(void);
    extern u8 *gGameState;
    extern void *gAtBat[];
    s32 r;
    if (((AtBatState *)gAtBat[0])->phase == 2) {
        ((AtBatState *)gAtBat[0])->cpuPitchState = 5;
    }
    if ((Match_IsExhibitionMode() != 0 || Match_IsLeagueMode() != 0 || Match_IsSeasonMode() != 0) && ((GameState *)gGameState)->players == 2) {
        CpuPitch_MoveAimTo(((AtBatState *)gAtBat[0])->cpuTargetX, ((AtBatState *)gAtBat[0])->cpuTargetY);
        return;
    }
    if (gMatch->cpuPitchLevel >= 1 && ((AtBatState *)gAtBat[0])->pitchOut == 0) {
        r = Pitcher_GetMotionState();
        if (r == 0 || r == 1 || (u32)(r - 0x17) <= 1) {
            if (gMatch->cpuPitchLevel == 4) {
                if (CpuPitch_MoveAimTo(((AtBatState *)gAtBat[0])->cpuTargetX, ((AtBatState *)gAtBat[0])->cpuTargetY) == 0) {
                    CpuPitch_PickDecoySpot();
                }
            }
        } else if (r == 2 && Pitcher_IsNearRelease() == 0 && gMatch->cpuPitchLevel == 4) {
            CpuPitch_MoveAimTo(((AtBatState *)gAtBat[0])->cpuDecoyX, ((AtBatState *)gAtBat[0])->cpuDecoyY);
        } else {
            CpuPitch_MoveAimTo(((AtBatState *)gAtBat[0])->cpuTargetX, ((AtBatState *)gAtBat[0])->cpuTargetY);
        }
    } else {
        CpuPitch_MoveAimTo(((AtBatState *)gAtBat[0])->cpuTargetX, ((AtBatState *)gAtBat[0])->cpuTargetY);
    }
}
#pragma opt_common_subs reset

void fn_1_72EFB4(void) {
}
/* During the pitch, lets the machine bring the infield in or back if the batter squares to bunt. */
void CpuField_UpdateInfieldShift(void) {
    s32 n;
    if (((AtBatState *)gAtBat[0])->pitchOut == 0) {
        n = 28 - gMatch->cpuPitchLevel * 2;
        if (((AtBatState *)gAtBat[0])->runner[2] != 0 && gMatch->outs < 2) {
            if (Match_GetBattingDeficit() <= 1 && Match_GetBattingDeficit() > -1) {
                n -= 6;
            } else if (Match_GetBattingDeficit() <= 2 && Match_GetBattingDeficit() > -2) {
                n -= 4;
            } else {
                n -= 2;
            }
            if (Player_HasPowerHitterTrait((void *)gMatch->batter.who)) {
                n += 2;
            }
        }
        if (Rand_Range(n) == 0) {
            if (((AtBatState *)gAtBat[0])->batterState == 8 && gMatch->infieldFormation != 2) {
                if (((AtBatState *)gAtBat[0])->powerSwing != 0 && Rand_Range(4 - gMatch->cpuPitchLevel) == 0) {
                    gMatch->infieldFormation = 1;
                } else {
                    gMatch->infieldFormation = 2;
                }
                if (AtBatScene_Get()) {
                    AtBatScene_RefreshFormation(AtBatScene_Get());
                }
            } else {
                if (gMatch->infieldFormation == 2 && ((AtBatState *)gAtBat[0])->fakeBunt == 1 && Rand_Range((gMatch->cpuPitchLevel + 1) * 3) == 0) {
                    goto end;
                }
                if (((AtBatState *)gAtBat[0])->batterState != 8 && gMatch->infieldFormation == 2) {
                    gMatch->infieldFormation = ((AtBatState *)gAtBat[0])->infieldShift;
                    if (AtBatScene_Get()) {
                        AtBatScene_RefreshFormation(AtBatScene_Get());
                    }
                }
            }
        }
    }
end:
    if (((AtBatState *)gAtBat[0])->outfieldShift != gMatch->outfieldFormation) {
        gMatch->outfieldFormation = ((AtBatState *)gAtBat[0])->outfieldShift;
        if (AtBatScene_Get()) {
            AtBatScene_RefreshFormation(AtBatScene_Get());
        }
    }
}

const f32 countScale_47548[3][4] = { { 0.9f, 1.0f, 0.85f, 0.7f }, { 1.0f, 1.0f, 0.9f, 0.75f }, { 1.0f, 1.0f, 0.95f, 0.8f } };
typedef struct { u8 pad[0x378B8]; f32 x, y; f32 c[2]; f32 ex, ey; } Aim72F1DC;
#define AIM (*(Aim72F1DC **)gAtBat)
#define AF(o) (*(f32 *)(*(u8 **)gAtBat + (o)))
#define AR(o) (*(f32 *)((u8 *)gAtBat[0] + (o)))
#pragma fp_contract off
/* Chooses where the machine's pitch goes, nearer the middle or the edge by the count. */
void CpuPitch_PickTarget(void) {
    f32 m;
    CpuPitch_PickSpot();
    m = countScale_47548[gMatch->strikes][gMatch->balls];
    ((AtBatState *)*(u8 **)gAtBat)->cpuTargetX = ((AtBatState *)*(u8 **)gAtBat)->cpuTargetX * m;
    ((AtBatState *)*(u8 **)gAtBat)->cpuTargetY = 10.26739f + (((AtBatState *)*(u8 **)gAtBat)->cpuTargetY - 10.26739f) * m;
    ((AtBatState *)*(u8 **)gAtBat)->cpuErrorX = ((AtBatState *)*(u8 **)gAtBat)->cpuTargetX;
    ((AtBatState *)*(u8 **)gAtBat)->cpuErrorY = ((AtBatState *)*(u8 **)gAtBat)->cpuTargetY;
}
#pragma fp_contract reset
#pragma opt_common_subs off
/* Aims at one of the nine parts of the strike zone. */
void CpuPitch_AimAtNinth(u16 arg0) {
    f32 left = Pitch_GetZoneLeft();
    f32 right = Pitch_GetZoneRight();
    switch (arg0 % 3) {
    case 0:
        ((AtBatState *)gAtBat[0])->cpuTargetX = 0.6f + left;
        break;
    case 2:
        ((AtBatState *)gAtBat[0])->cpuTargetX = right - 0.6f;
        break;
    case 1:
    default:
        ((AtBatState *)gAtBat[0])->cpuTargetX = 0.0f;
        break;
    }
    switch (arg0 / 3) {
    case 0:
        ((AtBatState *)gAtBat[0])->cpuTargetY = 15.61739f;
        break;
    case 2:
        ((AtBatState *)gAtBat[0])->cpuTargetY = 4.9173903f;
        break;
    case 1:
    default:
        ((AtBatState *)gAtBat[0])->cpuTargetY = 10.26739f;
        break;
    }
}
#pragma opt_common_subs reset
#pragma opt_common_subs off
/* Aims at one of fifteen points inside the strike zone. */
void CpuPitch_AimInsideZone(u16 arg0) {
    f32 left = Pitch_GetZoneLeft();
    f32 right = Pitch_GetZoneRight();
    switch (arg0) {
    case 0:
    case 4:
    case 8:
    case 11:
        ((AtBatState *)gAtBat[0])->cpuTargetX = 0.6f + left;
        break;
    case 3:
    case 6:
    case 10:
    case 14:
        ((AtBatState *)gAtBat[0])->cpuTargetX = right - 0.6f;
        break;
    case 1:
    case 12:
        ((AtBatState *)gAtBat[0])->cpuTargetX = -0.5f;
        break;
    case 2:
    case 13:
        ((AtBatState *)gAtBat[0])->cpuTargetX = 0.5f;
        break;
    case 5:
    case 7:
    case 9:
    default:
        ((AtBatState *)gAtBat[0])->cpuTargetX = 0.0f;
        break;
    }
    switch (arg0) {
    case 0:
    case 1:
    case 2:
    case 3:
        ((AtBatState *)gAtBat[0])->cpuTargetY = 15.61739f;
        break;
    case 4:
    case 5:
    case 6:
        ((AtBatState *)gAtBat[0])->cpuTargetY = 10.76739f;
        break;
    case 8:
    case 9:
    case 10:
        ((AtBatState *)gAtBat[0])->cpuTargetY = 9.76739f;
        break;
    case 11:
    case 12:
    case 13:
    case 14:
        ((AtBatState *)gAtBat[0])->cpuTargetY = 4.9173903f;
        break;
    case 7:
    default:
        ((AtBatState *)gAtBat[0])->cpuTargetY = 10.26739f;
        break;
    }
}
#pragma opt_common_subs reset
#pragma opt_common_subs off
/* Aims at one of the sixteen points on the edge of the strike zone. */
void CpuPitch_AimAtEdge(u16 arg0) {
    f32 left = Pitch_GetZoneLeft();
    f32 right = Pitch_GetZoneRight();
    switch (arg0) {
    case 0:
    case 11:
        ((AtBatState *)gAtBat[0])->cpuTargetX = left - 0.6f;
        break;
    case 1:
    case 12:
        ((AtBatState *)gAtBat[0])->cpuTargetX = 0.6f + left;
        break;
    case 3:
    case 14:
        ((AtBatState *)gAtBat[0])->cpuTargetX = right - 0.6f;
        break;
    case 4:
    case 15:
        ((AtBatState *)gAtBat[0])->cpuTargetX = 0.6f + right;
        break;
    case 5:
    case 7:
    case 9:
        ((AtBatState *)gAtBat[0])->cpuTargetX = left;
        break;
    case 6:
    case 8:
    case 10:
        ((AtBatState *)gAtBat[0])->cpuTargetX = right;
        break;
    case 2:
    case 13:
    default:
        ((AtBatState *)gAtBat[0])->cpuTargetX = 0.0f;
        break;
    }
    switch (arg0) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
        ((AtBatState *)gAtBat[0])->cpuTargetY = 16.21739f;
        break;
    case 5:
    case 6:
        ((AtBatState *)gAtBat[0])->cpuTargetY = 15.61739f;
        break;
    case 9:
    case 10:
        ((AtBatState *)gAtBat[0])->cpuTargetY = 4.9173903f;
        break;
    case 11:
    case 12:
    case 13:
    case 14:
    case 15:
        ((AtBatState *)gAtBat[0])->cpuTargetY = 4.3173904f;
        break;
    case 7:
    case 8:
    default:
        ((AtBatState *)gAtBat[0])->cpuTargetY = 10.26739f;
        break;
    }
}
#pragma opt_common_subs reset
#pragma opt_common_subs off
/* Aims at one of the sixteen points just outside the strike zone. */
void CpuPitch_AimOutsideZone(u16 arg0) {
    f32 left = Pitch_GetZoneLeft();
    f32 right = Pitch_GetZoneRight();
    switch (arg0) {
    case 0:
    case 5:
    case 7:
    case 9:
    case 11:
        ((AtBatState *)gAtBat[0])->cpuTargetX = left - 0.6f;
        break;
    case 1:
    case 12:
        ((AtBatState *)gAtBat[0])->cpuTargetX = 0.6f + left;
        break;
    case 3:
    case 14:
        ((AtBatState *)gAtBat[0])->cpuTargetX = right - 0.6f;
        break;
    case 4:
    case 6:
    case 8:
    case 10:
    case 15:
        ((AtBatState *)gAtBat[0])->cpuTargetX = 0.6f + right;
        break;
    case 2:
    case 13:
    default:
        ((AtBatState *)gAtBat[0])->cpuTargetX = 0.0f;
        break;
    }
    switch (arg0) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
        ((AtBatState *)gAtBat[0])->cpuTargetY = 16.81739f;
        break;
    case 5:
    case 6:
        ((AtBatState *)gAtBat[0])->cpuTargetY = 15.61739f;
        break;
    case 9:
    case 10:
        ((AtBatState *)gAtBat[0])->cpuTargetY = 4.9173903f;
        break;
    case 11:
    case 12:
    case 13:
    case 14:
    case 15:
        ((AtBatState *)gAtBat[0])->cpuTargetY = 3.7173905f;
        break;
    case 7:
    case 8:
    default:
        ((AtBatState *)gAtBat[0])->cpuTargetY = 10.26739f;
        break;
    }
}
#pragma opt_common_subs reset

/* Moves the aim against the break, so that the pitch ends where it is wanted. */
void CpuPitch_SubtractBreak(void) {
    ((AtBatState *)((s32 *)gAtBat)[0])->cpuTargetX -= Pitch_GetSlotBreakX(((AtBatState *)((s32 *)gAtBat)[0])->pitchSlot);
    ((AtBatState *)((s32 *)gAtBat)[0])->cpuTargetY -= Pitch_GetSlotBreakY(((AtBatState *)((s32 *)gAtBat)[0])->pitchSlot);
}

/* Tells whether the pitcher also has a pitch that breaks to the other side of the chosen one. */
s32 CpuPitch_HasOppositeBreak(void) {
    void *o;
    s32 r = 0;
    u8 *work = (u8 *)gAtBat[0];
    u8 k;
    o = (void *)gMatch->fielder[0].who;
    k = work[0x37710];
    switch (k) {
    case 2:
    case 3:
        if (Player_GetPitchType(o, 5) || Player_GetPitchType(o, 6)) {
            r = 1;
        }
        break;
    case 5:
    case 6:
        if (Player_GetPitchType(o, 2) || Player_GetPitchType(o, 3)) {
            r = 1;
        }
        break;
    }
    return r;
}

/* Tells whether the pitcher has another pitch that falls, besides the chosen one. */
s32 CpuPitch_HasOtherDrop(void) {
    void *o;
    s32 r = 0;
    u8 k = ((AtBatState *)gAtBat[0])->pitchSlot;
    o = (void *)gMatch->fielder[0].who;
    switch (k) {
    case 2:
    case 6:
        if (Player_GetPitchType(o, 5) || Player_GetPitchType(o, 4) || Player_GetPitchType(o, 3)) {
            r = 1;
        }
        break;
    case 3:
        if (Player_GetPitchType(o, 5) || Player_GetPitchType(o, 4)) {
            r = 1;
        }
        break;
    case 4:
        if (Player_GetPitchType(o, 5) || Player_GetPitchType(o, 3)) {
            r = 1;
        }
        break;
    case 5:
        if (Player_GetPitchType(o, 4) || Player_GetPitchType(o, 3)) {
            r = 1;
        }
        break;
    }
    return r;
}

/* Tells whether the pitcher has a pitch that breaks to the first side. */
s32 CpuPitch_HasFirstSideBreak(void) {
    void *p;
    s32 ret = 0;
    p = (void *)gMatch->fielder[0].who;
    if (Player_GetPitchType(p, 2) != 0 || Player_GetPitchType(p, 3) != 0) {
        ret = 1;
    }
    return ret;
}

/* Tells whether the pitcher has a pitch that breaks to the second side. */
s32 CpuPitch_HasSecondSideBreak(void) {
    void *p;
    s32 ret = 0;
    p = (void *)gMatch->fielder[0].who;
    if (Player_GetPitchType(p, 5) != 0 || Player_GetPitchType(p, 6) != 0) {
        ret = 1;
    }
    return ret;
}

/* Gives a random number up to a limit, more often one of the high half. */
s32 Rand_GetUpToFavorHigh(s32 arg0) {
    s32 v = Rand_Range(arg0);
    if (v <= arg0 / 2) {
        v = Rand_Range(arg0);
    }
    return v;
}
typedef struct { u8 pad[0x37864]; u8 count[2][41]; } ZonesB72FC7C;
#define N(k) p[k]
/* Finds the place where this batting side has been doing worst. */
s32 CpuPitch_FindWeakSpot(u8 arg0) {
    u8 *p = (u8 *)((AtBatState *)gAtBat[0])->weakSpotCount[fn_1_18A72C()];
    u8 ret = 0xFF;
    u32 best = 0;
    s32 i;
    if (arg0 == 0) {
        for (i = 0; i < 9; i++) {
            if (best < N(i)) {
                best = N(i);
                ret = i;
            }
        }
    } else if (arg0 == 1) {
        for (i = 9; i < 25; i++) {
            if (best < N(i)) {
                best = N(i);
                ret = i - 9;
            }
        }
    } else {
        for (i = 25; i < 41; i++) {
            if (best < N(i)) {
                best = N(i);
                ret = i - 25;
            }
        }
    }
    return ret;
}
#undef N

/* Rolls whether the machine pitches to the place where the batters do worst. */
s32 CpuPitch_ShouldUseWeakSpot(u32 arg0) {
    s32 ret;
    s32 flag;
    u8 *p;
    if (Rand_Range(1) != 0) {
        return 0;
    }
    ret = 0;
    p = ((u8 *)gMatch);
    flag = 0;
    if (((MatchState *)p)->cpuPitchLevel >= 2 && ((MatchState *)p)->inning > 3) {
        flag = 1;
    }
    if (flag != 0 && arg0 < 0x29) {
        ret = 1;
    }
    return ret;
}

static const u8 lbl_1_rodata_475A0[15] = {0x00, 0x01, 0x01, 0x02, 0x03, 0x04, 0x05, 0x04, 0x03, 0x04, 0x05, 0x06, 0x07, 0x07, 0x08};
/* the next two tables are in the original but nothing uses them */
static const u8 lbl_1_rodata_475B0[5] = {0x00, 0x05, 0x07, 0x09, 0x0B};
static const u8 lbl_1_rodata_475B8[5] = {0x04, 0x06, 0x08, 0x0A, 0x0F};
static const u8 lbl_1_rodata_475C0[6] = {0x01, 0x02, 0x04, 0x05, 0x07, 0x08};
static const u8 lbl_1_rodata_475C8[6] = {0x01, 0x00, 0x04, 0x03, 0x07, 0x06};
static const u8 lbl_1_rodata_475D0[3] = {0x05, 0x07, 0x09};
static const u8 lbl_1_rodata_475D4[3] = {0x06, 0x08, 0x0A};
static const u8 lbl_1_rodata_475D8[3] = {0x06, 0x08, 0x0A};
static const u8 lbl_1_rodata_475DC[3] = {0x05, 0x07, 0x09};
static const u8 lbl_1_rodata_475E0[8] = {0x00, 0x01, 0x02, 0x03, 0x0B, 0x0C, 0x0D, 0x0E};
static const u8 lbl_1_rodata_475E8[8] = {0x04, 0x03, 0x02, 0x01, 0x0F, 0x0E, 0x0D, 0x0C};
static const u8 lbl_1_rodata_475F0[5] = {0x00, 0x05, 0x07, 0x09, 0x0B};
static const u8 lbl_1_rodata_475F8[5] = {0x04, 0x06, 0x08, 0x0A, 0x0F};
static const u8 lbl_1_rodata_47600[3] = {0x06, 0x08, 0x0A};
static const u8 lbl_1_rodata_47604[3] = {0x05, 0x07, 0x09};
static const u8 lbl_1_rodata_47608[5] = {0x04, 0x06, 0x08, 0x0A, 0x0F};
static const u8 lbl_1_rodata_47610[5] = {0x00, 0x05, 0x07, 0x09, 0x0B};
static const u8 lbl_1_rodata_47618[13] = {0x00, 0x01, 0x02, 0x03, 0x04, 0x06, 0x08, 0x0A, 0x0B, 0x0C, 0x0D, 0x0E, 0x0F};
static const u8 lbl_1_rodata_47628[6] = {0x01, 0x02, 0x03, 0x06, 0x08, 0x0A};
static const u8 lbl_1_rodata_47630[3] = {0x06, 0x08, 0x0A};
static const u8 lbl_1_rodata_47634[13] = {0x00, 0x01, 0x02, 0x03, 0x04, 0x05, 0x07, 0x09, 0x0B, 0x0C, 0x0D, 0x0E, 0x0F};
static const u8 lbl_1_rodata_47644[6] = {0x01, 0x02, 0x03, 0x05, 0x07, 0x09};
static const u8 lbl_1_rodata_4764C[3] = {0x05, 0x07, 0x09};
static const u8 lbl_1_rodata_47650[3] = {0x01, 0x02, 0x03};
static const u8 lbl_1_rodata_47654[4] = {0x04, 0x05, 0x07, 0x08};
static const u8 lbl_1_rodata_47658[4] = {0x04, 0x03, 0x07, 0x06};
static const u8 lbl_1_rodata_4765C[7] = {0x00, 0x01, 0x02, 0x03, 0x05, 0x07, 0x09};
static const u8 lbl_1_rodata_47664[7] = {0x04, 0x03, 0x02, 0x01, 0x06, 0x08, 0x0A};
static const u8 lbl_1_rodata_4766C[5] = {0x00, 0x01, 0x02, 0x05, 0x07};
static const u8 lbl_1_rodata_47674[5] = {0x04, 0x03, 0x02, 0x06, 0x08};
static const u8 lbl_1_rodata_4767C[7] = {0x06, 0x08, 0x0A, 0x0C, 0x0D, 0x0E, 0x0F};
static const u8 lbl_1_rodata_47684[7] = {0x05, 0x07, 0x09, 0x0E, 0x0D, 0x0C, 0x0B};
static const u8 lbl_1_rodata_4768C[9] = {0x00, 0x01, 0x02, 0x03, 0x04, 0x05, 0x07, 0x09, 0x0B};
static const u8 lbl_1_rodata_47698[9] = {0x04, 0x03, 0x02, 0x01, 0x00, 0x06, 0x08, 0x0A, 0x0F};
static const u8 lbl_1_rodata_476A4[5] = {0x07, 0x09, 0x0B, 0x0C, 0x0D};
static const u8 lbl_1_rodata_476AC[5] = {0x08, 0x0A, 0x0D, 0x0E, 0x0F};
static const u8 lbl_1_rodata_476B4[9] = {0x04, 0x06, 0x08, 0x0A, 0x0B, 0x0C, 0x0D, 0x0E, 0x0F};
static const u8 lbl_1_rodata_476C0[9] = {0x00, 0x05, 0x07, 0x09, 0x0F, 0x0E, 0x0D, 0x0C, 0x0B};
static const u8 lbl_1_rodata_476CC[3] = {0x06, 0x08, 0x0A};
static const u8 lbl_1_rodata_476D0[3] = {0x05, 0x07, 0x09};
static const u8 lbl_1_rodata_476D4[6] = {0x03, 0x04, 0x05, 0x06, 0x07, 0x08};
static const u8 lbl_1_rodata_476DC[5] = {0x00, 0x01, 0x02, 0x03, 0x04};
static const u8 lbl_1_rodata_476E4[3] = {0x01, 0x02, 0x03};
static const u8 lbl_1_rodata_476E8[8] = {0x0C, 0x0D, 0x0E, 0x00, 0x00, 0x00, 0x00, 0x00};
static const u8 lbl_1_rodata_476F0[8] = {0x05, 0x06, 0x07, 0x08, 0x09, 0x0A, 0x0B, 0x0F};
static const u8 lbl_1_rodata_476F8[5] = {0x00, 0x01, 0x02, 0x03, 0x04};
static const u8 lbl_1_rodata_47700[3] = {0x0C, 0x0D, 0x0E};
static const u8 lbl_1_rodata_47704[5] = {0x0B, 0x0C, 0x0D, 0x0E, 0x0F};
static const u8 lbl_1_rodata_4770C[13] = {0x00, 0x04, 0x05, 0x06, 0x07, 0x08, 0x09, 0x0A, 0x0B, 0x0C, 0x0D, 0x0E, 0x0F};
static const u8 lbl_1_rodata_4771C[6] = {0x05, 0x07, 0x09, 0x06, 0x08, 0x0A};
static const u8 lbl_1_rodata_47724[3] = {0x05, 0x07, 0x09};
static const u8 lbl_1_rodata_47728[3] = {0x06, 0x08, 0x0A};
static const u8 lbl_1_rodata_4772C[4] = {0x03, 0x04, 0x06, 0x07};
static const u8 lbl_1_rodata_47730[4] = {0x04, 0x05, 0x07, 0x08};
static const u8 lbl_1_rodata_47734[4] = {0x04, 0x06, 0x08, 0x0A};
static const u8 lbl_1_rodata_47738[4] = {0x00, 0x05, 0x07, 0x09};
static const u8 lbl_1_rodata_4773C[3] = {0x04, 0x06, 0x08};
static const u8 lbl_1_rodata_47740[3] = {0x00, 0x05, 0x07};
static const u8 lbl_1_rodata_47744[3] = {0x07, 0x09, 0x0B};
static const u8 lbl_1_rodata_47748[3] = {0x08, 0x0A, 0x0F};
static const u8 lbl_1_rodata_4774C[5] = {0x00, 0x05, 0x07, 0x09, 0x0B};
static const u8 lbl_1_rodata_47754[5] = {0x04, 0x06, 0x08, 0x0A, 0x0F};
static const u8 lbl_1_rodata_4775C[5] = {0x07, 0x09, 0x0B, 0x0C, 0x0D};
static const u8 lbl_1_rodata_47764[5] = {0x08, 0x0A, 0x0F, 0x0E, 0x0D};
static const u8 lbl_1_rodata_4776C[9] = {0x00, 0x05, 0x07, 0x09, 0x0B, 0x0C, 0x0D, 0x0E, 0x0F};
static const u8 lbl_1_rodata_47778[9] = {0x04, 0x06, 0x08, 0x0A, 0x0F, 0x0E, 0x0D, 0x0C, 0x0B};
static const u8 lbl_1_rodata_47784[4] = {0x00, 0x05, 0x07, 0x09};
static const u8 lbl_1_rodata_47788[4] = {0x04, 0x06, 0x08, 0x0A};
static const u8 lbl_1_rodata_4778C[6] = {0x01, 0x00, 0x04, 0x03, 0x07, 0x06};
static const u8 lbl_1_rodata_47794[6] = {0x01, 0x02, 0x04, 0x05, 0x07, 0x08};
static const u8 lbl_1_rodata_4779C[3] = {0x06, 0x08, 0x0A};
static const u8 lbl_1_rodata_477A0[3] = {0x05, 0x07, 0x09};
static const u8 lbl_1_rodata_477A4[3] = {0x05, 0x07, 0x09};
static const u8 lbl_1_rodata_477A8[8] = {0x06, 0x08, 0x0A, 0x00, 0x00, 0x00, 0x00, 0x00};
static const u8 lbl_1_rodata_477B0[8] = {0x00, 0x01, 0x02, 0x03, 0x0B, 0x0C, 0x0D, 0x0E};
static const u8 lbl_1_rodata_477B8[8] = {0x04, 0x03, 0x02, 0x01, 0x0F, 0x0E, 0x0D, 0x0C};
static const u8 lbl_1_rodata_477C0[5] = {0x04, 0x06, 0x08, 0x0A, 0x0F};
static const u8 lbl_1_rodata_477C8[5] = {0x00, 0x05, 0x07, 0x09, 0x0B};
static const u8 lbl_1_rodata_477D0[3] = {0x05, 0x07, 0x09};
static const u8 lbl_1_rodata_477D4[3] = {0x06, 0x08, 0x0A};
static const u8 lbl_1_rodata_477D8[5] = {0x00, 0x05, 0x07, 0x09, 0x0B};
static const u8 lbl_1_rodata_477E0[5] = {0x04, 0x06, 0x08, 0x0A, 0x0F};
static const u8 lbl_1_rodata_477E8[13] = {0x00, 0x01, 0x02, 0x03, 0x04, 0x05, 0x07, 0x09, 0x0B, 0x0C, 0x0D, 0x0E, 0x0F};
static const u8 lbl_1_rodata_477F8[6] = {0x01, 0x02, 0x03, 0x05, 0x07, 0x09};
static const u8 lbl_1_rodata_47800[3] = {0x05, 0x07, 0x09};
static const u8 lbl_1_rodata_47804[3] = {0x01, 0x02, 0x03};
static const u8 lbl_1_rodata_47808[13] = {0x04, 0x03, 0x02, 0x01, 0x00, 0x06, 0x08, 0x0A, 0x0F, 0x0E, 0x0D, 0x0C, 0x0B};
static const u8 lbl_1_rodata_47818[6] = {0x01, 0x02, 0x03, 0x06, 0x08, 0x0A};
/* in the original but nothing uses it */
static const u8 lbl_1_rodata_47820[3] = {0x06, 0x08, 0x0A};
extern s32 CpuPitch_FindWeakSpot(u8);
extern void CpuPitch_AimInsideZone(u16);
extern void CpuPitch_AimAtNinth(u16);
extern void CpuPitch_AimAtEdge(u16);
extern void CpuPitch_AimOutsideZone(u16);
extern s32 CpuPitch_HasOppositeBreak(void);
extern f32 CpuPitch_GetAimError(u8);
/* Chooses the exact place where the machine's pitch goes, by the type of pitch and the two zones wanted. */
void CpuPitch_PickSpot(void) {
    u32 a = CpuPitch_FindWeakSpot(0);
    u32 b = CpuPitch_FindWeakSpot(1);
    u32 c = CpuPitch_FindWeakSpot(2);
    u16 index;
    f32 delta;

    ((AtBatState *)*(u8 **)gAtBat)->cpuTargetX = 0.0f;
    ((AtBatState *)*(u8 **)gAtBat)->cpuTargetY = 10.26739f;
    switch (((AtBatState *)*(u8 **)gAtBat)->pitchSlot) {
    case 0:
    case 1:
    case 7:
    default:
        switch (((AtBatState *)*(u8 **)gAtBat)->unk37861) {
        case 0:
            index = Rand_Range(14);
            if (index == 7 && Rand_Range(5))
                index = 10;
            if ((u8)CpuPitch_ShouldUseWeakSpot((u8)a)) {
                const u8 *p;
                s32 i, j;
                index = (u8)a;
                for (p = lbl_1_rodata_475A0, i = 0; i < 15; p++, i++) {
                    if ((u32)index == *p) {
                        index = i;
                        break;
                    }
                }
                for (p = lbl_1_rodata_475A0, j = 0; j < 15; p++, j++) {
                    if ((u8)a == *p && Rand_Range(1)) {
                        index = j;
                        break;
                    }
                }
            }
            CpuPitch_AimInsideZone(index);
            ((AtBatState *)*(u8 **)gAtBat)->unk37863 = lbl_1_rodata_475A0[index];
            break;
        case 1:
            index = Rand_Range(15);
            if ((u8)CpuPitch_ShouldUseWeakSpot((u8)b))
                index = (u8)b;
            CpuPitch_AimAtEdge(index);
            ((AtBatState *)*(u8 **)gAtBat)->unk37863 = index + 8;
            break;
        case 2:
            index = Rand_Range(15);
            if ((u8)CpuPitch_ShouldUseWeakSpot((u8)c))
                index = (u8)c;
            CpuPitch_AimOutsideZone(index);
            ((AtBatState *)*(u8 **)gAtBat)->unk37863 = index + 24;
            break;
        }
        break;
    case 2:
    case 8:
        switch (((AtBatState *)*(u8 **)gAtBat)->unk37861) {
        case 0:
            switch (((AtBatState *)*(u8 **)gAtBat)->unk37860) {
            case 0:
                if (gMatch->leftPitcher) index = lbl_1_rodata_475C8[Rand_GetUpToFavorHigh(5)];
                else index = lbl_1_rodata_475C0[Rand_GetUpToFavorHigh(5)];
                if ((u8)CpuPitch_ShouldUseWeakSpot((u8)a)) index = (u8)a;
                CpuPitch_AimAtNinth(index);
                ((AtBatState *)*(u8 **)gAtBat)->unk37863 = index;
                CpuPitch_SubtractBreak();
                break;
            case 1:
                if (gMatch->leftPitcher) index = lbl_1_rodata_475D4[Rand_GetUpToFavorHigh(2)];
                else index = lbl_1_rodata_475D0[Rand_GetUpToFavorHigh(2)];
                if ((u8)CpuPitch_ShouldUseWeakSpot((u8)b)) index = (u8)b;
                CpuPitch_AimAtEdge(index);
                ((AtBatState *)*(u8 **)gAtBat)->unk37863 = index + 8;
                break;
            case 2:
                if (gMatch->leftPitcher) index = lbl_1_rodata_475D4[Rand_GetUpToFavorHigh(2)];
                else index = lbl_1_rodata_475D0[Rand_GetUpToFavorHigh(2)];
                if ((u8)CpuPitch_ShouldUseWeakSpot((u8)c)) index = (u8)c;
                CpuPitch_AimOutsideZone(index);
                ((AtBatState *)*(u8 **)gAtBat)->unk37863 = index + 24;
                break;
            }
            break;
        case 1:
            switch (((AtBatState *)*(u8 **)gAtBat)->unk37860) {
            case 0:
                if (gMatch->leftPitcher) index = lbl_1_rodata_475DC[Rand_GetUpToFavorHigh(2)];
                else index = lbl_1_rodata_475D8[Rand_GetUpToFavorHigh(2)];
                if ((u8)CpuPitch_ShouldUseWeakSpot((u8)b)) index = (u8)b;
                CpuPitch_AimAtEdge(index);
                ((AtBatState *)*(u8 **)gAtBat)->unk37863 = index + 8;
                CpuPitch_SubtractBreak();
                break;
            case 1:
                if (gMatch->leftPitcher) index = lbl_1_rodata_475E8[Rand_GetUpToFavorHigh(7)];
                else index = lbl_1_rodata_475E0[Rand_GetUpToFavorHigh(7)];
                if ((u8)CpuPitch_ShouldUseWeakSpot((u8)b)) index = (u8)b;
                CpuPitch_AimAtEdge(index);
                ((AtBatState *)*(u8 **)gAtBat)->unk37863 = index + 8;
                CpuPitch_SubtractBreak();
                break;
            case 2:
                if (gMatch->leftPitcher) index = lbl_1_rodata_475F8[Rand_GetUpToFavorHigh(4)];
                else index = lbl_1_rodata_475F0[Rand_GetUpToFavorHigh(4)];
                if ((u8)CpuPitch_ShouldUseWeakSpot((u8)b)) index = (u8)b;
                CpuPitch_AimAtEdge(index);
                ((AtBatState *)*(u8 **)gAtBat)->unk37863 = index + 8;
                CpuPitch_SubtractBreak();
                break;
            }
            break;
        case 2:
            switch (((AtBatState *)*(u8 **)gAtBat)->unk37860) {
            case 0:
                if (gMatch->leftPitcher) index = lbl_1_rodata_47604[Rand_GetUpToFavorHigh(2)];
                else index = lbl_1_rodata_47600[Rand_GetUpToFavorHigh(2)];
                if ((u8)CpuPitch_ShouldUseWeakSpot((u8)c)) index = (u8)c;
                CpuPitch_AimOutsideZone(index);
                ((AtBatState *)*(u8 **)gAtBat)->unk37863 = index + 24;
                CpuPitch_SubtractBreak();
                break;
            case 1:
                if (gMatch->leftPitcher) index = lbl_1_rodata_47610[Rand_GetUpToFavorHigh(4)];
                else index = lbl_1_rodata_47608[Rand_GetUpToFavorHigh(4)];
                if ((u8)CpuPitch_ShouldUseWeakSpot((u8)b)) index = (u8)b;
                CpuPitch_AimAtEdge(index);
                ((AtBatState *)*(u8 **)gAtBat)->unk37863 = index + 8;
                break;
            case 2:
                if (gMatch->leftPitcher) {
                    if ((u8)CpuPitch_HasOppositeBreak() == 1 && (u8)CpuPitch_HasOtherDrop() == 1) index = lbl_1_rodata_47644[Rand_GetUpToFavorHigh(5)];
                    else if ((u8)CpuPitch_HasOppositeBreak() == 1) index = lbl_1_rodata_4764C[Rand_GetUpToFavorHigh(2)];
                    else if ((u8)CpuPitch_HasOtherDrop() == 1) index = lbl_1_rodata_47650[Rand_GetUpToFavorHigh(2)];
                    else index = lbl_1_rodata_47634[Rand_GetUpToFavorHigh(12)];
                } else {
                    if ((u8)CpuPitch_HasOppositeBreak() == 1 && (u8)CpuPitch_HasOtherDrop() == 1) index = lbl_1_rodata_47628[Rand_GetUpToFavorHigh(5)];
                    else if ((u8)CpuPitch_HasOppositeBreak() == 1) index = lbl_1_rodata_47630[Rand_GetUpToFavorHigh(2)];
                    else if ((u8)CpuPitch_HasOtherDrop() == 1) index = lbl_1_rodata_47650[Rand_GetUpToFavorHigh(2)];
                    else index = lbl_1_rodata_47618[Rand_GetUpToFavorHigh(12)];
                }
                if ((u8)CpuPitch_ShouldUseWeakSpot((u8)c)) index = (u8)c;
                CpuPitch_AimOutsideZone(index);
                ((AtBatState *)*(u8 **)gAtBat)->unk37863 = index + 24;
                break;
            }
            break;
        }
        break;
    case 3:
    case 9:
        switch (((AtBatState *)*(u8 **)gAtBat)->unk37861) {
        case 0:
            switch (((AtBatState *)*(u8 **)gAtBat)->unk37860) {
            case 0:
                if (gMatch->leftPitcher) index = lbl_1_rodata_47658[Rand_GetUpToFavorHigh(3)];
                else index = lbl_1_rodata_47654[Rand_GetUpToFavorHigh(3)];
                if ((u8)CpuPitch_ShouldUseWeakSpot((u8)a)) index = (u8)a;
                CpuPitch_AimAtNinth(index);
                ((AtBatState *)*(u8 **)gAtBat)->unk37863 = index;
                CpuPitch_SubtractBreak();
                break;
            case 1:
                if (gMatch->leftPitcher) index = lbl_1_rodata_47664[Rand_GetUpToFavorHigh(6)];
                else index = lbl_1_rodata_4765C[Rand_GetUpToFavorHigh(6)];
                if ((u8)CpuPitch_ShouldUseWeakSpot((u8)b)) index = (u8)b;
                CpuPitch_AimAtEdge(index);
                ((AtBatState *)*(u8 **)gAtBat)->unk37863 = index + 8;
                break;
            case 2:
                if (gMatch->leftPitcher) index = lbl_1_rodata_47674[Rand_GetUpToFavorHigh(4)];
                else index = lbl_1_rodata_4766C[Rand_GetUpToFavorHigh(4)];
                if ((u8)CpuPitch_ShouldUseWeakSpot((u8)c)) index = (u8)c;
                CpuPitch_AimOutsideZone(index);
                ((AtBatState *)*(u8 **)gAtBat)->unk37863 = index + 24;
                break;
            }
            break;
        case 1:
            switch (((AtBatState *)*(u8 **)gAtBat)->unk37860) {
            case 0:
                if (gMatch->leftPitcher) index = lbl_1_rodata_47684[Rand_GetUpToFavorHigh(6)];
                else index = lbl_1_rodata_4767C[Rand_GetUpToFavorHigh(6)];
                if ((u8)CpuPitch_ShouldUseWeakSpot((u8)b)) index = (u8)b;
                CpuPitch_AimAtEdge(index);
                ((AtBatState *)*(u8 **)gAtBat)->unk37863 = index + 8;
                CpuPitch_SubtractBreak();
                break;
            case 1:
            case 2:
                if (gMatch->leftPitcher) index = lbl_1_rodata_47698[Rand_GetUpToFavorHigh(8)];
                else index = lbl_1_rodata_4768C[Rand_GetUpToFavorHigh(8)];
                if ((u8)CpuPitch_ShouldUseWeakSpot((u8)b)) index = (u8)b;
                CpuPitch_AimAtEdge(index);
                ((AtBatState *)*(u8 **)gAtBat)->unk37863 = index + 8;
                CpuPitch_SubtractBreak();
                break;
            }
            break;
        case 2:
            switch (((AtBatState *)*(u8 **)gAtBat)->unk37860) {
            case 0:
                if (gMatch->leftPitcher) index = lbl_1_rodata_476AC[Rand_Range(4)];
                else index = lbl_1_rodata_476A4[Rand_Range(4)];
                if ((u8)CpuPitch_ShouldUseWeakSpot((u8)c)) index = (u8)c;
                CpuPitch_AimOutsideZone(index);
                ((AtBatState *)*(u8 **)gAtBat)->unk37863 = index + 24;
                CpuPitch_SubtractBreak();
                break;
            case 1:
                if (gMatch->leftPitcher) index = lbl_1_rodata_476C0[Rand_GetUpToFavorHigh(8)];
                else index = lbl_1_rodata_476B4[Rand_GetUpToFavorHigh(8)];
                if ((u8)CpuPitch_ShouldUseWeakSpot((u8)b)) index = (u8)b;
                CpuPitch_AimAtEdge(index);
                ((AtBatState *)*(u8 **)gAtBat)->unk37863 = index + 8;
                break;
            case 2:
                if (gMatch->leftPitcher) {
                    if ((u8)CpuPitch_HasOppositeBreak() == 1) index = lbl_1_rodata_476D0[Rand_GetUpToFavorHigh(3)];
                    else index = lbl_1_rodata_476C0[Rand_GetUpToFavorHigh(8)];
                } else {
                    if ((u8)CpuPitch_HasOppositeBreak() == 1) index = lbl_1_rodata_476CC[Rand_GetUpToFavorHigh(3)];
                    else index = lbl_1_rodata_476B4[Rand_GetUpToFavorHigh(8)];
                }
                if ((u8)CpuPitch_ShouldUseWeakSpot((u8)c)) index = (u8)c;
                CpuPitch_AimOutsideZone(index);
                ((AtBatState *)*(u8 **)gAtBat)->unk37863 = index + 24;
                break;
            }
            break;
        }
        break;
    case 4:
    case 10:
        switch (((AtBatState *)*(u8 **)gAtBat)->unk37861) {
        case 0:
            switch (((AtBatState *)*(u8 **)gAtBat)->unk37860) {
            case 0:
                index = lbl_1_rodata_476D4[Rand_GetUpToFavorHigh(5)];
                if ((u8)CpuPitch_ShouldUseWeakSpot((u8)a)) index = (u8)a;
                CpuPitch_AimAtNinth(index);
                ((AtBatState *)*(u8 **)gAtBat)->unk37863 = index;
                CpuPitch_SubtractBreak();
                break;
            case 1:
                index = lbl_1_rodata_476DC[Rand_Range(4)];
                if ((u8)CpuPitch_ShouldUseWeakSpot((u8)b)) index = (u8)b;
                CpuPitch_AimAtEdge(index);
                ((AtBatState *)*(u8 **)gAtBat)->unk37863 = index + 8;
                break;
            case 2:
                index = lbl_1_rodata_476E4[Rand_Range(2)];
                if ((u8)CpuPitch_ShouldUseWeakSpot((u8)c)) index = (u8)c;
                CpuPitch_AimOutsideZone(index);
                ((AtBatState *)*(u8 **)gAtBat)->unk37863 = index + 24;
                break;
            }
            break;
        case 1:
            switch (((AtBatState *)*(u8 **)gAtBat)->unk37860) {
            case 0:
                index = lbl_1_rodata_476E8[Rand_Range(2)];
                if ((u8)CpuPitch_ShouldUseWeakSpot((u8)b)) index = (u8)b;
                CpuPitch_AimAtEdge(index);
                ((AtBatState *)*(u8 **)gAtBat)->unk37863 = index + 8;
                CpuPitch_SubtractBreak();
                break;
            case 1:
                index = lbl_1_rodata_476F0[Rand_Range(7)];
                if ((u8)CpuPitch_ShouldUseWeakSpot((u8)b)) index = (u8)b;
                CpuPitch_AimAtEdge(index);
                ((AtBatState *)*(u8 **)gAtBat)->unk37863 = index + 8;
                CpuPitch_SubtractBreak();
                break;
            case 2:
                index = lbl_1_rodata_476F8[Rand_Range(4)];
                if ((u8)CpuPitch_ShouldUseWeakSpot((u8)b)) index = (u8)b;
                CpuPitch_AimAtEdge(index);
                ((AtBatState *)*(u8 **)gAtBat)->unk37863 = index + 8;
                CpuPitch_SubtractBreak();
                break;
            }
            break;
        case 2:
            switch (((AtBatState *)*(u8 **)gAtBat)->unk37860) {
            case 0:
                index = lbl_1_rodata_47700[Rand_Range(2)];
                if ((u8)CpuPitch_ShouldUseWeakSpot((u8)c)) index = (u8)c;
                CpuPitch_AimOutsideZone(index);
                ((AtBatState *)*(u8 **)gAtBat)->unk37863 = index + 24;
                CpuPitch_SubtractBreak();
                break;
            case 1:
                index = lbl_1_rodata_47704[Rand_Range(4)];
                if ((u8)CpuPitch_ShouldUseWeakSpot((u8)b)) index = (u8)b;
                CpuPitch_AimAtEdge(index);
                ((AtBatState *)*(u8 **)gAtBat)->unk37863 = index + 8;
                break;
            case 2:
                if ((u8)CpuPitch_HasFirstSideBreak() == 1 && (u8)CpuPitch_HasSecondSideBreak() == 1) index = lbl_1_rodata_4771C[Rand_GetUpToFavorHigh(5)];
                else if ((u8)CpuPitch_HasFirstSideBreak() == 1) index = lbl_1_rodata_47724[Rand_GetUpToFavorHigh(2)];
                else if ((u8)CpuPitch_HasSecondSideBreak() == 1) index = lbl_1_rodata_47728[Rand_GetUpToFavorHigh(2)];
                else index = lbl_1_rodata_4770C[Rand_GetUpToFavorHigh(12)];
                if ((u8)CpuPitch_ShouldUseWeakSpot((u8)c)) index = (u8)c;
                CpuPitch_AimOutsideZone(index);
                ((AtBatState *)*(u8 **)gAtBat)->unk37863 = index + 24;
                break;
            }
            break;
        }
        break;
    case 5:
    case 11:
        switch (((AtBatState *)*(u8 **)gAtBat)->unk37861) {
        case 0:
            switch (((AtBatState *)*(u8 **)gAtBat)->unk37860) {
            case 0:
                if (gMatch->leftPitcher) index = lbl_1_rodata_47730[Rand_GetUpToFavorHigh(3)];
                else index = lbl_1_rodata_4772C[Rand_GetUpToFavorHigh(3)];
                if ((u8)CpuPitch_ShouldUseWeakSpot((u8)a)) index = (u8)a;
                CpuPitch_AimAtNinth(index);
                ((AtBatState *)*(u8 **)gAtBat)->unk37863 = index;
                CpuPitch_SubtractBreak();
                break;
            case 1:
                if (gMatch->leftPitcher) index = lbl_1_rodata_47738[Rand_GetUpToFavorHigh(3)];
                else index = lbl_1_rodata_47734[Rand_GetUpToFavorHigh(3)];
                if ((u8)CpuPitch_ShouldUseWeakSpot((u8)b)) index = (u8)b;
                CpuPitch_AimAtEdge(index);
                ((AtBatState *)*(u8 **)gAtBat)->unk37863 = index + 8;
                break;
            case 2:
                if (gMatch->leftPitcher) index = lbl_1_rodata_47740[Rand_GetUpToFavorHigh(2)];
                else index = lbl_1_rodata_4773C[Rand_GetUpToFavorHigh(2)];
                if ((u8)CpuPitch_ShouldUseWeakSpot((u8)c)) index = (u8)c;
                CpuPitch_AimOutsideZone(index);
                ((AtBatState *)*(u8 **)gAtBat)->unk37863 = index + 24;
                break;
            }
            break;
        case 1:
            switch (((AtBatState *)*(u8 **)gAtBat)->unk37860) {
            case 0:
                if (gMatch->leftPitcher) index = lbl_1_rodata_47748[Rand_GetUpToFavorHigh(2)];
                else index = lbl_1_rodata_47744[Rand_GetUpToFavorHigh(2)];
                if ((u8)CpuPitch_ShouldUseWeakSpot((u8)b)) index = (u8)b;
                CpuPitch_AimAtEdge(index);
                ((AtBatState *)*(u8 **)gAtBat)->unk37863 = index + 8;
                CpuPitch_SubtractBreak();
                break;
            case 1:
            case 2:
                if (gMatch->leftPitcher) index = lbl_1_rodata_47754[Rand_GetUpToFavorHigh(4)];
                else index = lbl_1_rodata_4774C[Rand_GetUpToFavorHigh(4)];
                if ((u8)CpuPitch_ShouldUseWeakSpot((u8)b)) index = (u8)b;
                CpuPitch_AimAtEdge(index);
                ((AtBatState *)*(u8 **)gAtBat)->unk37863 = index + 8;
                CpuPitch_SubtractBreak();
                break;
            }
            break;
        case 2:
            switch (((AtBatState *)*(u8 **)gAtBat)->unk37860) {
            case 0:
                if (gMatch->leftPitcher) index = lbl_1_rodata_47764[Rand_Range(4)];
                else index = lbl_1_rodata_4775C[Rand_Range(4)];
                if ((u8)CpuPitch_ShouldUseWeakSpot((u8)c)) index = (u8)c;
                CpuPitch_AimOutsideZone(index);
                ((AtBatState *)*(u8 **)gAtBat)->unk37863 = index + 24;
                CpuPitch_SubtractBreak();
                break;
            case 1:
                if (gMatch->leftPitcher) index = lbl_1_rodata_47778[Rand_GetUpToFavorHigh(8)];
                else index = lbl_1_rodata_4776C[Rand_GetUpToFavorHigh(8)];
                if ((u8)CpuPitch_ShouldUseWeakSpot((u8)b)) index = (u8)b;
                CpuPitch_AimAtEdge(index);
                ((AtBatState *)*(u8 **)gAtBat)->unk37863 = index + 8;
                break;
            case 2:
                if (gMatch->leftPitcher) {
                    if ((u8)CpuPitch_HasOppositeBreak() == 1) index = lbl_1_rodata_47788[Rand_GetUpToFavorHigh(3)];
                    else index = lbl_1_rodata_47778[Rand_GetUpToFavorHigh(8)];
                } else {
                    if ((u8)CpuPitch_HasOppositeBreak() == 1) index = lbl_1_rodata_47784[Rand_GetUpToFavorHigh(3)];
                    else index = lbl_1_rodata_4776C[Rand_GetUpToFavorHigh(8)];
                }
                if ((u8)CpuPitch_ShouldUseWeakSpot((u8)c)) index = (u8)c;
                CpuPitch_AimOutsideZone(index);
                ((AtBatState *)*(u8 **)gAtBat)->unk37863 = index + 24;
                break;
            }
            break;
        }
        break;
    case 6:
    case 12:
        switch (((AtBatState *)*(u8 **)gAtBat)->unk37861) {
        case 0:
            switch (((AtBatState *)*(u8 **)gAtBat)->unk37860) {
            case 0:
                if (gMatch->leftPitcher) index = lbl_1_rodata_47794[Rand_GetUpToFavorHigh(5)];
                else index = lbl_1_rodata_4778C[Rand_GetUpToFavorHigh(5)];
                if ((u8)CpuPitch_ShouldUseWeakSpot((u8)a)) index = (u8)a;
                CpuPitch_AimAtNinth(index);
                ((AtBatState *)*(u8 **)gAtBat)->unk37863 = index;
                CpuPitch_SubtractBreak();
                break;
            case 1:
                if (gMatch->leftPitcher) index = lbl_1_rodata_477A0[Rand_GetUpToFavorHigh(2)];
                else index = lbl_1_rodata_4779C[Rand_GetUpToFavorHigh(2)];
                if ((u8)CpuPitch_ShouldUseWeakSpot((u8)b)) index = (u8)b;
                CpuPitch_AimAtEdge(index);
                ((AtBatState *)*(u8 **)gAtBat)->unk37863 = index + 8;
                break;
            case 2:
                if (gMatch->leftPitcher) index = lbl_1_rodata_477A0[Rand_GetUpToFavorHigh(2)];
                else index = lbl_1_rodata_4779C[Rand_GetUpToFavorHigh(2)];
                if ((u8)CpuPitch_ShouldUseWeakSpot((u8)c)) index = (u8)c;
                CpuPitch_AimOutsideZone(index);
                ((AtBatState *)*(u8 **)gAtBat)->unk37863 = index + 24;
                break;
            }
            break;
        case 1:
            switch (((AtBatState *)*(u8 **)gAtBat)->unk37860) {
            case 0:
                if (gMatch->leftPitcher) index = lbl_1_rodata_477A8[Rand_GetUpToFavorHigh(2)];
                else index = lbl_1_rodata_477A4[Rand_GetUpToFavorHigh(2)];
                if ((u8)CpuPitch_ShouldUseWeakSpot((u8)b)) index = (u8)b;
                CpuPitch_AimAtEdge(index);
                ((AtBatState *)*(u8 **)gAtBat)->unk37863 = index + 8;
                CpuPitch_SubtractBreak();
                break;
            case 1:
                if (gMatch->leftPitcher) index = lbl_1_rodata_477B8[Rand_GetUpToFavorHigh(7)];
                else index = lbl_1_rodata_477B0[Rand_GetUpToFavorHigh(7)];
                if ((u8)CpuPitch_ShouldUseWeakSpot((u8)b)) index = (u8)b;
                CpuPitch_AimAtEdge(index);
                ((AtBatState *)*(u8 **)gAtBat)->unk37863 = index + 8;
                CpuPitch_SubtractBreak();
                break;
            case 2:
                if (gMatch->leftPitcher) index = lbl_1_rodata_477C8[Rand_GetUpToFavorHigh(4)];
                else index = lbl_1_rodata_477C0[Rand_GetUpToFavorHigh(4)];
                if ((u8)CpuPitch_ShouldUseWeakSpot((u8)b)) index = (u8)b;
                CpuPitch_AimAtEdge(index);
                ((AtBatState *)*(u8 **)gAtBat)->unk37863 = index + 8;
                CpuPitch_SubtractBreak();
                break;
            }
            break;
        case 2:
            switch (((AtBatState *)*(u8 **)gAtBat)->unk37860) {
            case 0:
                if (gMatch->leftPitcher) index = lbl_1_rodata_477D4[Rand_GetUpToFavorHigh(2)];
                else index = lbl_1_rodata_477D0[Rand_GetUpToFavorHigh(2)];
                if ((u8)CpuPitch_ShouldUseWeakSpot((u8)c)) index = (u8)c;
                CpuPitch_AimOutsideZone(index);
                ((AtBatState *)*(u8 **)gAtBat)->unk37863 = index + 24;
                CpuPitch_SubtractBreak();
                break;
            case 1:
                if (gMatch->leftPitcher) index = lbl_1_rodata_477E0[Rand_GetUpToFavorHigh(4)];
                else index = lbl_1_rodata_477D8[Rand_GetUpToFavorHigh(4)];
                if ((u8)CpuPitch_ShouldUseWeakSpot((u8)b)) index = (u8)b;
                CpuPitch_AimAtEdge(index);
                ((AtBatState *)*(u8 **)gAtBat)->unk37863 = index + 8;
                break;
            case 2:
                if (gMatch->leftPitcher) {
                    if ((u8)CpuPitch_HasOppositeBreak() == 1 && (u8)CpuPitch_HasOtherDrop() == 1) index = lbl_1_rodata_47818[Rand_GetUpToFavorHigh(5)];
                    else if ((u8)CpuPitch_HasOppositeBreak() == 1) index = lbl_1_rodata_47800[Rand_GetUpToFavorHigh(2)];
                    else if ((u8)CpuPitch_HasOtherDrop() == 1) index = lbl_1_rodata_47804[Rand_GetUpToFavorHigh(2)];
                    else index = lbl_1_rodata_47808[Rand_GetUpToFavorHigh(12)];
                } else {
                    if ((u8)CpuPitch_HasOppositeBreak() == 1 && (u8)CpuPitch_HasOtherDrop() == 1) index = lbl_1_rodata_477F8[Rand_GetUpToFavorHigh(5)];
                    else if ((u8)CpuPitch_HasOppositeBreak() == 1) index = lbl_1_rodata_47800[Rand_GetUpToFavorHigh(2)];
                    else if ((u8)CpuPitch_HasOtherDrop() == 1) index = lbl_1_rodata_47804[Rand_GetUpToFavorHigh(2)];
                    else index = lbl_1_rodata_477E8[Rand_GetUpToFavorHigh(12)];
                }
                if ((u8)CpuPitch_ShouldUseWeakSpot((u8)c)) index = (u8)c;
                CpuPitch_AimOutsideZone(index);
                ((AtBatState *)*(u8 **)gAtBat)->unk37863 = index + 24;
                break;
            }
            break;
        }
        break;
    }
    delta = CpuPitch_GetAimError(0);
    ((AtBatState *)*(u8 **)gAtBat)->cpuTargetX += delta;
    delta = CpuPitch_GetAimError(0);
    ((AtBatState *)*(u8 **)gAtBat)->cpuTargetY += delta;
    ((AtBatState *)*(u8 **)gAtBat)->cpuErrorX = ((AtBatState *)*(u8 **)gAtBat)->cpuTargetX;
    ((AtBatState *)*(u8 **)gAtBat)->cpuErrorY = ((AtBatState *)*(u8 **)gAtBat)->cpuTargetY;
}

/* Notes in which zone the machine's pitch must seem to go and in which it must end. */
void CpuPitch_SetZones(u32 arg0, u32 arg1) {
    if (arg0 > 2) {
        arg0 = 0;
    }
    if (arg1 > 2) {
        arg1 = 0;
    }
    ((AtBatState *)((s32 *)gAtBat)[0])->unk37860 = arg0;
    ((AtBatState *)((s32 *)gAtBat)[0])->unk37861 = arg1;
}
void fn_1_731B58(Rgba8 *__restrict dst, const Rgba8 *__restrict src);
typedef struct { u8 pad[0x37836]; s16 w[14]; } ZoneW;
const s8 slumpBonus_47824[2][3] = { { -20, -15, -10 }, { -40, -30, -20 } };
#pragma dont_inline off
static inline void addWeight_731940(s32 zone, s32 d) {
    d += ((AtBatState *)*(ZoneW **)gAtBat)->slotWeights[zone];
    ((AtBatState *)*(ZoneW **)gAtBat)->slotWeights[zone] = (d > 0) ? d : 1;
}
static inline void swap_731940(Rgba8 *a, Rgba8 *b) {
    Rgba8 t;
    fn_1_731B58(&t, a);
    fn_1_731B58(a, b);
    fn_1_731B58(b, &t);
}
#pragma fp_contract off
#pragma use_lmw_stmw on
void CpuPitch_WeighBatterHits(void) {
    extern const u8 lbl_1_rodata_20A30[][13];
    Rgba8 e[14];
    s32 i, j;
    if (gMatch->cpuPitchLevel <= 1) {
        return;
    }
    for (i = 0; i < 14; i++) {
        u8 a = (*(RecView71F0FC **)gAtBat)->rec[fn_1_18A72C()][((AtBatState *)*(u8 **)gAtBat)->batterUp[fn_1_18A72C()]].x2F4[0x46E + i];
        u8 b = (*(RecView71F0FC **)gAtBat)->rec[fn_1_18A72C()][((AtBatState *)*(u8 **)gAtBat)->batterUp[fn_1_18A72C()]].x2F4[0x5E8 + i];
        e[i].g = a;
        e[i].b = b;
        e[i].a = a + b * 3;
        e[i].r = lbl_1_rodata_20A30[gMatch->leftPitcher][i];
    }
    for (i = 0; i < 13; i++) {
        for (j = 13; j > i; j--) {
            if (e[j].a < e[j - 1].a) {
                swap_731940(&e[j], &e[j - 1]);
            }
        }
    }
    {
        s32 hard = gMatch->cpuPitchLevel == 2;
        for (i = 0; i < 3; i++) {
            s32 zone = e[i].r;
            if (Player_GetPitchLevel((void *)gMatch->fielder[0].who, zone)) {
                addWeight_731940(zone, slumpBonus_47824[hard][i] + e[i].g * -3);
            }
        }
    }
}
#pragma fp_contract reset
#pragma use_lmw_stmw reset
#pragma dont_inline on

void CpuPitch_PickEasyTarget(void);
u8 CpuPitch_TryIntentionalWalk(void);
u8 CpuPitch_TryPitchout(void);
u8 CpuPitch_TrySqueezePitchout(void);
void CpuPitch_WeighBatterHits(void);
void CpuPitch_VaryFastball(void);
void CpuPitch_AvoidRecentPitches(void);
void CpuPitch_PickZones(void);
void CpuPitch_PickReleaseQuality(void);
void fn_1_73264C(void);

void fn_1_731B58(Rgba8 *__restrict dst, const Rgba8 *__restrict src) {
    dst->r = src->r;
    dst->g = src->g;
    dst->b = src->b;
    dst->a = src->a;
}

/* After a fastball makes a second one less likely, and more likely after a breaking pitch. */
void CpuPitch_VaryFastball(void) {
    if (gMatch->cpuPitchLevel > 1) {
        s32 delta;
        s32 n;
        s16 *p;
        u8 v = fn_1_18DDE8((u8 *)&((AtBatState *)gAtBat[0])->log[(u32)fn_1_18A72C()], 0)[3];
        if (Pitch_IsFastballVariant(v) != 0) {
            delta = -10;
        } else {
            delta = 10;
        }
        p = (s16 *)((u8 *)&((AtBatState *)gAtBat[0])->slotWeights[1]);
        n = delta + *p;
        *p = (n > 0) ? n : 1;
    }
}
#pragma opt_common_subs off
#pragma fp_contract off
/* Picks how well the machine lets the pitch go, by the count and the pitch. */
void CpuPitch_PickReleaseQuality(void) {
    s32 known;
    ((AtBatState *)gAtBat[0])->cpuTiming = 1.0f;
    if (gMatch->cpuPitchLevel <= 1) {
        return;
    }
    known = ((AtBatState *)gAtBat[0])->pitchKind;
    if (known == 1) {
        if (gMatch->strikes > 1) {
            s32 v = fn_1_18DDE8((u8 *)&((AtBatState *)gAtBat[0])->log[(u32)fn_1_18A72C()], 0)[3];
            if ((v >= 13 && v <= 15) || v == 6) {
                ((AtBatState *)gAtBat[0])->cpuTiming = 0.1f + 0.1f * Rand_GetUpTo(5);
            }
        } else {
            ((AtBatState *)gAtBat[0])->cpuTiming = 0.5f + 0.1f * Rand_GetUpTo(5);
        }
    } else {
        if (gMatch->strikes > 1) {
            ((AtBatState *)gAtBat[0])->cpuTiming = 0.5f * Rand_GetUpTo(3);
        } else {
            ((AtBatState *)gAtBat[0])->cpuTiming = 0.5f + 0.5f * Rand_GetUpTo(2);
        }
    }
}
#pragma opt_common_subs reset
#pragma fp_contract reset
const s8 recentPenalty_47830[10] = { -10, -8, -7, -6, -5, -4, -3, -2, -1, 0 };
#pragma dont_inline off
#define ZW (*(ZoneW **)gAtBat)->w
typedef struct { u8 pad[0x37836]; s16 w[14]; } ZoneW2;
#define ZW2 (*(ZoneW2 **)gAtBat)->w
#define PV ((PitchView *)(*(u8 **)gAtBat + 0x30000))
static inline s32 atLeast1_731DB8(s32 n) {
    return (n > 0) ? n : 1;
}
static inline void add_731DB8(s32 zone, s32 d) {
    s32 n = d + ((AtBatState *)*(ZoneW2 **)gAtBat)->slotWeights[zone];
    ((AtBatState *)*(ZoneW2 **)gAtBat)->slotWeights[zone] = (n > 0) ? n : 1;
}
static inline s8 atLeast_id(s8 v) { return v; }
static inline s8 penalty_731DB8(s32 i) { return recentPenalty_47830[i]; }
static inline void add3_731DB8(u8 zone, s8 d) {
    s32 n = d + ((AtBatState *)*(ZoneW2 **)gAtBat)->slotWeights[zone];
    ((AtBatState *)*(ZoneW2 **)gAtBat)->slotWeights[zone] = (n > 0) ? n : 1;
}
static inline PitchRecord0 *fn_rec(PitchLog0 *log, s32 k) { return &log->rec[k]; }
static inline void a1_731DB8(s32 d, s32 zone) {
    s32 n = d + ((AtBatState *)*(ZoneW2 **)gAtBat)->slotWeights[zone];
    ((AtBatState *)*(ZoneW2 **)gAtBat)->slotWeights[zone] = (n > 0) ? n : 1;
}
static inline void a2_731DB8(s32 d, s32 zone) {
    s32 n = ((AtBatState *)*(ZoneW2 **)gAtBat)->slotWeights[zone] + d;
    ((AtBatState *)*(ZoneW2 **)gAtBat)->slotWeights[zone] = (n > 0) ? n : 1;
}
static inline void a3_731DB8(s8 d, u8 zone) {
    s32 n = d + ((AtBatState *)*(ZoneW2 **)gAtBat)->slotWeights[zone];
    ((AtBatState *)*(ZoneW2 **)gAtBat)->slotWeights[zone] = (n > 0) ? n : 1;
}
static inline void a4_731DB8(s8 d, u8 zone) {
    s32 n = ((AtBatState *)*(ZoneW2 **)gAtBat)->slotWeights[zone] + d;
    ((AtBatState *)*(ZoneW2 **)gAtBat)->slotWeights[zone] = (n > 0) ? n : 1;
}
static inline void a5_731DB8(s32 d, u8 zone) {
    s32 n = d + ((AtBatState *)*(ZoneW2 **)gAtBat)->slotWeights[zone];
    ((AtBatState *)*(ZoneW2 **)gAtBat)->slotWeights[zone] = (n > 0) ? n : 1;
}
static inline void a6_731DB8(s32 d, u8 zone) {
    s32 n = ((AtBatState *)*(ZoneW2 **)gAtBat)->slotWeights[zone] + d;
    ((AtBatState *)*(ZoneW2 **)gAtBat)->slotWeights[zone] = (n > 0) ? n : 1;
}
static inline void a7_731DB8(s32 zone, s32 d) {
    s32 n = d + ((AtBatState *)*(ZoneW2 **)gAtBat)->slotWeights[zone];
    ((AtBatState *)*(ZoneW2 **)gAtBat)->slotWeights[zone] = (n > 0) ? n : 1;
}
static inline void a8_731DB8(s32 zone, s32 d) {
    s32 n = ((AtBatState *)*(ZoneW2 **)gAtBat)->slotWeights[zone] + d;
    ((AtBatState *)*(ZoneW2 **)gAtBat)->slotWeights[zone] = (n > 0) ? n : 1;
}
static inline void a9_731DB8(u8 zone, s8 d) {
    s32 n = d + ((AtBatState *)*(ZoneW2 **)gAtBat)->slotWeights[zone];
    ((AtBatState *)*(ZoneW2 **)gAtBat)->slotWeights[zone] = (n > 0) ? n : 1;
}
static inline void a10_731DB8(u8 zone, s8 d) {
    s32 n = ((AtBatState *)*(ZoneW2 **)gAtBat)->slotWeights[zone] + d;
    ((AtBatState *)*(ZoneW2 **)gAtBat)->slotWeights[zone] = (n > 0) ? n : 1;
}
/* The play state from its start: the pitch logs and the weight of each zone. */
typedef struct { u8 pad0[0x34FE0]; PitchLog0 log[2]; u8 pad1[0x2ce]; s16 w[14]; } PlayView731DB8;
#pragma dont_inline off
static inline void addWeight_731DB8(u8 zone, s8 d) {
    s32 w = d;
    w += ((AtBatState *)*(PlayView731DB8 **)gAtBat)->slotWeights[zone];
    ((AtBatState *)*(PlayView731DB8 **)gAtBat)->slotWeights[zone] = (w > 0) ? w : 1;
}
/* Should make the zones of the last pitches less likely, but its test is the wrong way round and it does nothing. */
void CpuPitch_AvoidRecentPitches(void) {
    s32 count;
    PitchRecord0 *rec;
    s32 i;
    if (gMatch->cpuPitchLevel <= 1) {
        return;
    }
    count = (*(PlayView731DB8 **)gAtBat)->log[fn_1_18A72C()].count;
    rec = (*(PlayView731DB8 **)gAtBat)->log[fn_1_18A72C()].rec;
    /* BUG (original): the test is the wrong way round, and with i = 0 no count is below 0, so this never runs */
    for (i = 0; i < 10 && count - i < 0; i++) {
        s32 penalty = recentPenalty_47830[i];
        s32 zone = rec[count - i].x2;
        addWeight_731DB8(zone, penalty);
    }
}
#pragma dont_inline reset
const u8 lowAim_4783C[6][2] = { { 0, 0 }, { 0, 0 }, { 0, 0 }, { 1, 0 }, { 1, 0 }, { 2, 0 } };
const u8 midAim_47848[7][2] = { { 0, 1 }, { 0, 1 }, { 0, 1 }, { 1, 1 }, { 1, 1 }, { 1, 1 }, { 2, 1 } };
const u8 sideAim_47858[4][2] = { { 0, 1 }, { 0, 1 }, { 0, 1 }, { 2, 1 } };
const u8 farAim_47860[5][2] = { { 0, 2 }, { 1, 2 }, { 1, 2 }, { 2, 2 }, { 2, 2 } };
const u8 aimShare_4786C[12][3] = {
    { 45, 35, 20 }, { 45, 40, 15 }, { 60, 30, 10 }, { 80, 15, 5 },
    { 20, 40, 40 }, { 30, 40, 30 }, { 40, 40, 20 }, { 75, 20, 5 },
    { 10, 20, 70 }, { 20, 20, 60 }, { 40, 30, 30 }, { 70, 20, 10 },
};
#pragma dont_inline off
static inline void getShare_731E90(s32 idx, u8 *low, u8 *mid, u8 *far) {
    const u8 *share = aimShare_4786C[idx];
    *low = share[0];
    *mid = share[1];
    *far = share[2];
}
static inline void add_731E90(u8 *p, s32 n) {
    *p += n;
}
static inline void addb_731E90(u8 *p, u8 n) {
    *p = *p + n;
}
#pragma opt_common_subs off
#pragma fp_contract off
/* Decides whether the machine's pitch goes inside, to the edge or outside, by the count and how the batter swings. */
void CpuPitch_PickZones(void) {
    u8 w[3];
    f32 rate;
    s32 b;
    MatchView0 *g = gameState;
    s16 idx = g->balls + g->strikes * 4;
    s16 n;
    u8 a;
    s32 i;
    getShare_731E90(idx, &w[0], &w[1], &w[2]);
    if (((AtBatState *)playState)->lastCall == 1 && ((AtBatState *)playState)->swungMark == 0 && g->balls != 3) {
        u8 *t0 = &w[2];
        addb_731E90(t0, 20);
    }
    if ((g->strikes | g->balls) == 0) {
        u8 total = playState->swingStats[Match_GetBattingPlayer()].takenOutside + (playState->swingStats[Match_GetBattingPlayer()].takenInZone + (playState->swingStats[Match_GetBattingPlayer()].swungInZone + playState->swingStats[Match_GetBattingPlayer()].swungOutside));
        rate = total != 0 ? playState->swingStats[Match_GetBattingPlayer()].firstPitchSwings * 100.0f / total : 0.0f;
        w[0] *= (150.0f - rate) / 100.0f;
    }
    n = playState->swingStats[Match_GetBattingPlayer()].swungInZone + playState->swingStats[Match_GetBattingPlayer()].swungOutside + playState->swingStats[Match_GetBattingPlayer()].takenInZone + playState->swingStats[Match_GetBattingPlayer()].takenOutside;
    if (n != 0) {
        rate = (playState->swingStats[Match_GetBattingPlayer()].swungInZone + playState->swingStats[Match_GetBattingPlayer()].swungOutside) * 100.0f / n;
        if (rate >= 75.0f) {
            addb_731E90(&w[2], 10);
        }
    }
    n = playState->swingStats[Match_GetBattingPlayer()].swungOutside + playState->swingStats[Match_GetBattingPlayer()].takenOutside;
    if (n >= 10) {
        rate = playState->swingStats[Match_GetBattingPlayer()].swungOutside * 100.0f / n;
        if (rate >= 75.0f) {
            addb_731E90(&w[2], 10);
        } else if (rate <= 20.0f) {
            addb_731E90(&w[0], 20);
            addb_731E90(&w[1], 20);
        } else if (rate <= 40.0f) {
            addb_731E90(&w[0], 10);
            addb_731E90(&w[1], 10);
        }
    }
    {
        g = gameState;
        n = playState->countSwings[Match_GetBattingPlayer()][g->strikes][g->balls][0] + playState->countSwings[Match_GetBattingPlayer()][g->strikes][g->balls][1];
        if (n > 5) {
            g = gameState;
            rate = 100.0f * playState->countSwings[Match_GetBattingPlayer()][g->strikes][g->balls][0] / n;
            if (rate >= 75.0f) {
                addb_731E90(&w[2], 10);
            } else if (rate <= 20.0f) {
                addb_731E90(&w[0], 20);
                addb_731E90(&w[1], 10);
            } else if (rate <= 40.0f) {
                addb_731E90(&w[0], 5);
                addb_731E90(&w[1], 5);
            }
        }
        switch (((u8 *)g)[0x6CF]) {
        case 0:
            n = 0;
            break;
        case 1:
            {
                u8 r = Rand_Range(100);
                if (r > 95) {
                    n = 2;
                } else if (r > 85) {
                    n = 1;
                } else {
                    n = 0;
                }
                break;
            }
        default:
            {
                u8 r;
                u8 at;
                s32 first = w[0];
                s32 sum = 0;
                sum += first;
                sum += w[1];
                sum += w[2];
                if ((s16)sum == 0) {
                    sum = 100;
                }
                n = 0;
                w[0] = first * 100 / (s16)sum;
                w[1] = w[1] * 100 / (s16)sum;
                w[2] = 100 - (w[0] + w[1]);
                r = Rand_Range(100);
                at = 0;
                for (i = 0; i < 3; i++) {
                    at += w[i];
                    if (r <= at) {
                        n = i;
                        break;
                    }
                }
                break;
            }
        }
    }
    {
        switch (n) {
        case 0:
            idx = Rand_Range(5);
            a = lowAim_4783C[idx][0];
            b = lowAim_4783C[idx][1];
            break;
        case 1:
            if ((s32)((AtBatState *)playState)->pitchSlot == 3 || (s32)((AtBatState *)playState)->pitchSlot == 5) {
                idx = Rand_Range(3);
                a = sideAim_47858[idx][0];
                b = sideAim_47858[idx][1];
            } else {
                idx = Rand_Range(6);
                a = midAim_47848[idx][0];
                b = midAim_47848[idx][1];
            }
            break;
        default:
            idx = Rand_Range(4);
            b = farAim_47860[idx][1];
            a = farAim_47860[idx][0];
            break;
        }
        CpuPitch_SetZones(a, b);
    }
}
#pragma opt_common_subs reset
#pragma fp_contract reset
#pragma dont_inline on

#pragma dont_inline on

#pragma use_lmw_stmw on
/* Picks at random one of the pitcher's breaking pitches with at least a given strength. */
u8 CpuPitch_PickSlotByStrength(s32 arg0) {
    u8 result = 0;
    u8 base = Rand_Range(11);
    u8 cand;
    s32 i;
    for (i = 2; i <= 12; i++) {
        cand = (base + i) % 11 + 2;
        if (Pitch_GetStrength(cand) >= arg0) {
            result = cand;
            break;
        }
    }
    return result;
}
#pragma use_lmw_stmw reset
/* Picks a breaking pitch that is not the same as the last one; nothing calls it. */
u8 CpuPitch_PickDifferentPitch(void) {
    u8 v = fn_1_18DDE8((u8 *)&((AtBatState *)gAtBat[0])->log[(u32)fn_1_18A72C()], 0)[3];
    u8 r;
    s32 i;
    for (i = 0; i < 5; i++) {
        r = CpuPitch_PickSlotByStrength(1);
        if (v != r) {
            break;
        }
    }
    return r;
}
#pragma dont_inline off
static inline s32 specialAim_73264C(void) {
    u8 level = gMatch->cpuPitchLevel;
    /* guess: the jump into the switch only reproduces the block order */
    if (level <= 1) goto none;
    switch (level) {
    none:
        return 0;
    case 2:
        return Rand_Range(25) == 0;
    case 3:
        return Rand_Range(20) == 0;
    case 4:
        return Rand_Range(15) == 0;
    }
    return 0;
}
#pragma function_align 4
#pragma fp_contract off
/**/void fn_1_73264C(void) {
    void *pitcher;
    s32 side;
    s32 in;
    s32 out;
    u8 last;
    extern s8 Player_GetThrowingHand(void *);
    extern s32 Pitch_CountBreakingPitches(void);
    s32 w[7];
    s32 r;
    s32 i;
    f32 left, right;
    u8 *g;
    ((AtBatState *)*(u8 **)gAtBat)->unk37862 = 0;
    
    if (gMatch->balls == 3) {
        return;
    }
    if (!specialAim_73264C()) {
        return;
    }
    pitcher = (void *)gMatch->fielder[0].who;
    side = Player_GetThrowingHand(pitcher);
    last = fn_1_18DDE8((u8 *)&((AtBatState *)*(u8 **)gAtBat)->log[(u32)fn_1_18A72C()], 0)[3];
    w[0] = 0;
    w[1] = 0;
    w[2] = 0;
    w[3] = 0;
    w[4] = 0;
    w[5] = 0;
    w[6] = 0;
    if (Pitch_CountBreakingPitches() >= 2) {
        w[1] = 4;
        if (last != 1) {
            w[3] = 10;
        }
    }
    g = ((u8 *)gMatch);
    if ((((MatchState *)g)->strikes | ((MatchState *)g)->balls) != 0) {
        w[2] = 1;
    }
    if (((MatchState *)g)->cpuPitchLevel >= 4) {
        in = 1;
        if (!Player_GetPitchType(pitcher, 3) && !Player_GetPitchType(pitcher, 9)) {
            in = 0;
        }
        out = 1;
        if (!Player_GetPitchType(pitcher, 5) && !Player_GetPitchType(pitcher, 11)) {
            out = 0;
        }
        if ((side == 0 && in) || (side == 1 && out)) {
            w[5] = 10;
        }
        if ((side == 0 && out) || (side == 1 && in)) {
            w[6] = 10;
        }
    }
    r = w[0];
    r += w[1];
    r += w[2];
    r += w[3];
    r += w[4];
    r += w[5];
    r += w[6];
    r = Rand_Range(r);
    for (i = 0; i < 7; i++) {
        r -= w[i];
        if (r < 0) {
            ((AtBatState *)*(u8 **)gAtBat)->unk37862 = i;
            break;
        }
    }
    left = Pitch_GetZoneLeft();
    right = Pitch_GetZoneRight();
    switch (((AtBatState *)*(u8 **)gAtBat)->unk37862) {
    case 1:
        ((AtBatState *)*(u8 **)gAtBat)->cpuTargetX = 0.0f;
        ((AtBatState *)*(u8 **)gAtBat)->cpuTargetY = 10.26739f;
        ((AtBatState *)*(u8 **)gAtBat)->cpuSlot = CpuPitch_PickSlotByStrength(2);
        break;
    case 2:
        r = Rand_Range(14);
        if (r == 7) {
            r = 10;
        }
        CpuPitch_AimInsideZone(r);
        ((AtBatState *)*(u8 **)gAtBat)->cpuSlot = 1;
        break;
    case 3:
        ((AtBatState *)*(u8 **)gAtBat)->cpuTargetX = ((AtBatState *)*(u8 **)gAtBat)->cpuErrorX;
        ((AtBatState *)*(u8 **)gAtBat)->cpuTargetY = ((AtBatState *)*(u8 **)gAtBat)->cpuErrorY;
        ((AtBatState *)*(u8 **)gAtBat)->cpuSlot = CpuPitch_PickDifferentPitch();
        break;
    case 5:
        if (Rand_Range(1)) {
            ((AtBatState *)*(u8 **)gAtBat)->cpuTargetX = left - 1.026739f + CpuPitch_GetAimError(0);
            ((AtBatState *)*(u8 **)gAtBat)->cpuTargetY = 6.3708687f + CpuPitch_GetAimError(0);
        } else {
            ((AtBatState *)*(u8 **)gAtBat)->cpuTargetX = right - 2.053478f + CpuPitch_GetAimError(0);
            ((AtBatState *)*(u8 **)gAtBat)->cpuTargetY = 18.270868f + CpuPitch_GetAimError(0);
        }
        ((AtBatState *)*(u8 **)gAtBat)->cpuSlot = side == 0 ? 3 : 5;
        break;
    case 6:
        if (Rand_Range(1)) {
            ((AtBatState *)*(u8 **)gAtBat)->cpuTargetX = 1.026739f + right + CpuPitch_GetAimError(0);
            ((AtBatState *)*(u8 **)gAtBat)->cpuTargetY = 6.3708687f + CpuPitch_GetAimError(0);
        } else {
            ((AtBatState *)*(u8 **)gAtBat)->cpuTargetX = 2.053478f + left + CpuPitch_GetAimError(0);
            ((AtBatState *)*(u8 **)gAtBat)->cpuTargetY = 18.270868f + CpuPitch_GetAimError(0);
        }
        ((AtBatState *)*(u8 **)gAtBat)->cpuSlot = side == 0 ? 5 : 3;
        break;
    }
    ((AtBatState *)*(u8 **)gAtBat)->cpuErrorX = ((AtBatState *)*(u8 **)gAtBat)->cpuTargetX;
    ((AtBatState *)*(u8 **)gAtBat)->cpuErrorY = ((AtBatState *)*(u8 **)gAtBat)->cpuTargetY;
}
#pragma fp_contract reset
#pragma dont_inline on
#pragma function_align reset
#pragma opt_common_subs reset
#pragma opt_propagation reset
#pragma opt_strength_reduction reset
#pragma opt_loop_invariants reset
#pragma dont_inline off
static inline void aimWide_732B74(void) {
    f32 x = gMatch->leftBatter ? -10.25f : 10.25f;
    ((AtBatState *)gAtBat[0])->cpuTargetX = x;
    ((AtBatState *)gAtBat[0])->cpuTargetY = 20.21739f;
}
#pragma opt_common_subs off
#pragma fp_contract off
/* Decides whether the machine pitches out against a fast runner on first. */
u8 CpuPitch_TryPitchout(void) {
    s32 ret = 0;
    ((AtBatState *)gAtBat[0])->course = 0;
    if (((AtBatState *)gAtBat[0])->runner[0] != 0 && ((AtBatState *)gAtBat[0])->runner[1] == 0) {
        s32 n = 0;
        s32 speed = Player_GetRunSpeed((void *)gMatch->runner[1].who);
        if (speed >= 13 && Match_GetBattingDeficit() <= 4 && gMatch->balls < 3 && gMatch->outs < 2) {
            n = Rand_Range(speed) - gMatch->balls;
        }
        if (n > 11) {
            ((AtBatState *)gAtBat[0])->cpuSlot = 0;
            aimWide_732B74();
            ret = 1;
        }
    }
    return ret;
}
#pragma opt_common_subs reset
#pragma fp_contract reset
#pragma dont_inline off
#pragma opt_common_subs off
#pragma fp_contract off
/* Decides whether the machine pitches out against a squeeze with a runner on third. */
u8 CpuPitch_TrySqueezePitchout(void) {
    s32 ret = 0;
    ((AtBatState *)gAtBat[0])->course = 0;
    if (((AtBatState *)gAtBat[0])->runner[2] != 0) {
        s32 n = 0;
        u8 balls;
        if (Match_GetBattingDeficit() <= 1 && (balls = gMatch->balls) < 3 && gMatch->outs < 2) {
            s32 v = ((MatchTeam *)lbl_1_bss_12068[0])->hits;
            n = v < 25 ? 25 - v : 0;
            n -= balls * 4;
        }
        if (n > Rand_Range(100)) {
            ((AtBatState *)gAtBat[0])->cpuSlot = 0;
            aimWide_732B74();
            ret = 1;
        }
    }
    return ret;
}
#pragma opt_common_subs reset
#pragma fp_contract reset
#pragma dont_inline off
#pragma opt_common_subs off
#pragma fp_contract off
/* Decides whether the machine walks the batter on purpose. */
u8 CpuPitch_TryIntentionalWalk(void) {
    extern s32 abs(s32);
    s32 ret = 0;
    u8 bases;
    s16 diff;
    extern u8 CpuPitch_IsWalkWorthIt(void);
    if (Match_IsExhibitionMode()) {
        return 0;
    }
    if (gMatch->inning < 5) {
        return 0;
    }
    diff = Match_GetBattingDeficit();
    if (abs(diff) > 5) {
        return 0;
    }
    bases = Bases_GetOccupiedMask();
    if (!Match_IsSuccessMode() && bases == 2 && diff < 2 && CpuPitch_IsWalkWorthIt() && gMatch->outs != 0 && (gMatch->inning + 5 > gMatch->innings || Player_GetPower(gMatch->nextBatter.who) < 50)) {
        ret = 1;
    } else if (bases == 4 && diff < 2 && CpuPitch_IsWalkWorthIt() && gMatch->inning + 2 > gMatch->innings) {
        ret = 1;
    } else if (bases == 6 && diff < 3 && CpuPitch_IsWalkWorthIt() && (gMatch->inning + 5 > gMatch->innings || Player_GetPower(gMatch->nextBatter.who) < 70)) {
        ret = 1;
    } else if (!(bases & 1) && (bases & 6) && diff < 2 && CpuPitch_IsWalkWorthIt() && gMatch->inning >= gMatch->innings) {
        ret = 1;
    }
    if (ret) {
        ((AtBatState *)gAtBat[0])->pitchOut = 1;
        ((AtBatState *)gAtBat[0])->intentionalBall = 1;
        ((AtBatState *)gAtBat[0])->course = 0xFF;
        ((AtBatState *)gAtBat[0])->cpuSlot = 0;
        aimWide_732B74();
    }
    return ret;
}
#pragma opt_common_subs reset
#pragma fp_contract reset
#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on

/* Decides the machine's next pitch: a walk, a pitchout, or which pitch and where. */
void CpuPitch_PlanPitch(void) {
    if (CpuPitch_TryIntentionalWalk() != 0) {
        return;
    }
    if (CpuPitch_TryPitchout() != 0) {
        return;
    }
    if (CpuPitch_TrySqueezePitchout() != 0) {
        return;
    }
    CpuPitch_LoadSlotWeights();
    CpuPitch_WeighBatterHits();
    CpuPitch_VaryFastball();
    CpuPitch_AvoidRecentPitches();
    CpuPitch_PickZones();
    CpuPitch_BalanceFastballs();
    CpuPitch_PickSlotByWeight();
    CpuPitch_PickReleaseQuality();
    fn_1_73264C();
}

/* Gets the machine's pitch ready at the easiest level. */
void CpuPitch_PrepareEasy(void) {
    gMatch->cpuPitchLevel = 0;
    CpuPitch_PickEasyTarget();
    CpuPitch_PrepareWait();
    ((AtBatState *)gAtBat[0])->cpuPitchState = 1;
}

/* Gives the machine's pitch its type at the easiest level, without a new target. */
void CpuPitch_ChooseEasyPitch(void) {
    ((AtBatState *)((s32 *)gAtBat)[0])->unk3785A = 0;
    ((AtBatState *)((s32 *)gAtBat)[0])->pitchSlot = ((AtBatState *)((s32 *)gAtBat)[0])->cpuSlot;
    ((AtBatState *)((s32 *)gAtBat)[0])->pitchKind = Player_GetPitchType((void *)gMatch->fielder[0].who, ((AtBatState *)((s32 *)gAtBat)[0])->pitchSlot);
    ((AtBatState *)((s32 *)gAtBat)[0])->cpuPitchState = 4;
}

const u8 aimSpread_478C4[2][5] = { { 17, 15, 13, 5, 0 }, { 32, 26, 22, 10, 2 } };
/* in the original but nothing uses it */
const f32 lbl_1_rodata_478D0[6][2] = {
    { 16.21739f, 4.3173904f }, { 16.21739f, 4.3173904f }, { 16.21739f, 4.3173904f },
    { 16.21739f, 4.3173904f }, { 16.21739f, 4.3173904f }, { 11.9f, 10.26739f },
};
/* Gives a random error for the machine's aim, by its level. */
f32 CpuPitch_GetAimError(u8 arg0) {
    s32 v = aimSpread_478C4[arg0][gMatch->cpuPitchLevel];
    return (f32)(Rand_Range(v * 2) - v) / 10.0f;
}

extern void (*gCpuStealSteps[])(void);
extern u8 Player_GetPitchType(void *, u8);
/* One frame of the machine's plan for stealing a base during the at-bat. */
void CpuRun_UpdateStealPlan(void) {
    gCpuStealSteps[((AtBatState *)((s32 *)gAtBat)[0])->stealPlanned]();
}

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

/* Decides whether the machine's runners will steal on this pitch. */
void CpuRun_PlanSteal(void) {
    ((AtBatState *)((s32 *)gAtBat)[0])->stealOrder = CpuRun_DecideSteal();
    (((AtBatState *)((s32 *)gAtBat)[0])->stealPlanned)++;
}

#pragma push
#pragma dont_inline off
/* Makes the forced runners start with the pitch when there are two outs and a full count. */
void CpuRun_StartOnFullCount(void) {
    if (((AtBatState *)((s32 *)gAtBat)[0])->mode != 0) {
        (((AtBatState *)((s32 *)gAtBat)[0])->stealPlanned)++;
    } else if (((AtBatState *)((s32 *)gAtBat)[0])->phase == 1) {
        if (startForcedRunners()) {
            ((AtBatState *)((s32 *)gAtBat)[0])->stealOrder = 1;
        }
    }
}
#pragma pop

/* Lets the machine's runner react to a throw to his base. */
void CpuRun_ReactToPickoff(void) {
    u8 *p = (u8 *)gAtBat[0];
    u8 v = ((AtBatState *)p)->mode;
    if (v == 0) {
        return;
    }
    if ((p + v)[0x3776F] != 2) {
        return;
    }
    CpuRun_AbandonSteal();
}

void (*gCpuStealSteps[4])(void) = {
    (void (*)(void))CpuRun_PlanSteal, (void (*)(void))CpuRun_StartOnFullCount,
    (void (*)(void))CpuRun_ReactToPickoff, 0
};
