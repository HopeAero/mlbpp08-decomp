/* AtBat. Code from 0x737D44 to 0x738174 of ovl_main. */
#include "common.h"
#include "game/match/match_state.h"
#include "game/types.h"
#include "game/match/types.h"
#include "FCE6CWidget.h"
#include "game/match/at_bat/at_bat.h"
#include "game/match/at_bat/at_bat_scene.h"
#include "game/match/at_bat/pitch_flight.h"
#include "game/match/celebration_cast.h"
#include "game/match/cpu_sub.h"
#include "game/match/decision.h"
#include "game/match/field/defense_formation.h"
#include "game/match/field/runner_before_pitch.h"
#include "game/match/match_queries.h"
#include "game/match/match_setup.h"
#include "game/match/recorded_camera.h"
#include "game/roster/player_code.h"
#include "game/sound/commentary.h"
#include "game/success/success_ability_learn.h"
#include "game/system/mode_checks_and_memory.h"
#include "game/match/at_bat/at_bat_input.h"
#include "game/sound/commentary_task.h"
#include "game/stadium/ballpark.h"
#include "game/match/at_bat/at_bat_state.h"
#include "game/match/celebration_data.h"
typedef struct PitchRecord0 { u8 x0, x1, x2, x3, x4, x5; u16 x6; f32 x8, xC; } PitchRecord0;
typedef struct PitchLog0 { PitchRecord0 rec[300]; s32 count; } PitchLog0;
typedef struct PitchView { u8 pad[0x4FE0]; PitchLog0 log[2]; } PitchView;
#define batterSlots ((BatterSlots *)((u8 *)gAtBat[0] + 0x30000))
#define pitchView ((PitchView *)((u8 *)gAtBat[0] + 0x30000))

#pragma cplusplus on
typedef void (SeqOwner41D334::*SeqFn41D334)();
#pragma cplusplus reset
static inline int Ready7537B4(u8 *p) {
    s32 a = RecordedCamera_Advance(((Celebration *)p)->obj1A30);
    s32 b = CelebrationCast_Update(((Celebration *)p)->obj1AB0);
    return a && b;
}

extern void (*gAtBatPreparationSteps[])(void);
#pragma cplusplus on
static inline int Call77499C(void *p) { return ((V77499C *)p)->v1C(); }
static inline void CallWidget_v44(void *p, void *arg) { ((Unk25DB90Sub *)p)->vf44(arg); }
static inline void Call17B4B0_v08(void *p) { ((V17B4B0 *)p)->v08(); }
static inline void Call17B4B0_v10(void *p, int a) { ((V17B4B0 *)p)->v10(a); }
static inline s32 CallPad74B81C_v18(void *p, s32 button) { return ((VPad74B81C *)p)->v18(button); }
static inline void Call17B4B4_v50(void *p, int a) { ((V17B4B4 *)p)->v50(a); }
#pragma cplusplus reset
extern u8 *gMatch;
extern const u8 lbl_1_rodata_4739C[4]; /* percent chance by level (0x1B) */
extern const u8 lbl_1_rodata_473A0[156];
extern void *gAtBat[];

static inline void Copy_774C8C(V3_774C8C *dst, V3_774C8C *src) { *dst = *src; }

#pragma cplusplus on
static inline void CallVfFC_7585D0(void *o) { ((ObjV7585D0 *)o)->vfFC(); }
#pragma cplusplus reset

#pragma dont_inline on

extern void Sound_PlayForBatter(s32);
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
#define gameState (*(MatchView0 **)&gMatch)

/* Cursor steps for the eight directions of the stick: normal swing and full swing. */
static const f32 cursorStep[16][2] = {
    { 0.0f, 0.0f }, { 0.0f, 0.48933002f }, { 0.0f, -0.48933002f }, { 0.0f, 0.0f },
    { -0.435f, 0.0f }, { -0.435f, 0.48933002f }, { -0.435f, -0.48933002f }, { -0.435f, 0.0f },
    { 0.435f, 0.0f }, { 0.435f, 0.48933002f }, { 0.435f, -0.48933002f }, { 0.435f, 0.0f },
    { 0.0f, 0.0f }, { 0.0f, 0.48933002f }, { 0.0f, -0.48933002f }, { 0.0f, 0.0f }
};
static const f32 fullCursorStep[16][2] = {
    { 0.0f, 0.0f }, { 0.0f, 0.46633002f }, { 0.0f, -0.46633002f }, { 0.0f, 0.0f },
    { -0.41500002f, 0.0f }, { -0.41500002f, 0.46633002f }, { -0.41500002f, -0.46633002f }, { -0.41500002f, 0.0f },
    { 0.41500002f, 0.0f }, { 0.41500002f, 0.46633002f }, { 0.41500002f, -0.46633002f }, { 0.41500002f, 0.0f },
    { 0.0f, 0.0f }, { 0.0f, 0.46633002f }, { 0.0f, -0.46633002f }, { 0.0f, 0.0f }
};

/* Height of the cursor as the frame of the swing pose. */

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

/* Half a turn in degrees and in radians. */
static const f32 halfTurn[2] = { 180.0f, 3.1415927f };
/* The cursor speeds up while the stick is held: scale by the frames held. */

static inline s32 bat_input(void) {
    s32 r;
    if (((MatchState *)gameState)->cpuBats != 0) {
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
__declspec(section ".rodata") static CursorReach cursorReach = { { 0.8f, 1.3f, 2.8f, 5.0f, 100.0f } };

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
    ((MatchState *)gameState)->strikes++;
    return 1;
}
/* Adds a strike when the ball was fouled off out of play. */

/* Counts the swing in the batter's totals; the first counter is for full swings. */

/* Counts the pitch: swung at or taken, by zone, by the count and first pitches. */

/* Angle for a ball hit right at contact range: picked at random by the batter's rating. */

/* Same pick for the direction, with a wider spread. */

/* Launch angle of a full swing, or of a pitch met just under the ball by a contact hitter. */

/* Pull of each pitch type on the direction of the batted ball. */
static const f32 pitchPull[29] = {
    0.0f, 0.0f, 0.2f, -1.1f, -1.0f, -0.5f, -0.4f, -0.3f, -0.2f, -0.2f, -0.6f, -0.6f, 0.0f, 0.0f, 0.0f,
    -0.1f, 0.0f, 0.0f, 0.0f, 0.0f, 0.3f, 0.4f, 0.4f, 1.0f, 0.8f, 0.6f, 0.0f, 0.0f, 0.0f
};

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
static const f32 timingTable[5][19] = {
    { 0.72f, 0.89f, 0.95f, 1.0f, 1.03f, 1.05f, 1.06f, 1.04f, 1.03f, 1.0f, 0.92f, 0.85f, 0.82f, 0.79f, 0.75f, 0.7f, 0.65f, 0.63f, 0.5f },
    { 0.7f, 0.86f, 0.92f, 0.99f, 1.02f, 1.04f, 1.05f, 1.06f, 1.05f, 1.02f, 0.95f, 0.91f, 0.85f, 0.83f, 0.8f, 0.76f, 0.72f, 0.7f, 0.6f },
    { 0.69f, 0.81f, 0.85f, 0.92f, 0.98f, 1.01f, 1.02f, 1.04f, 1.05f, 1.06f, 0.99f, 0.95f, 0.91f, 0.89f, 0.85f, 0.82f, 0.8f, 0.75f, 0.7f },
    { 0.66f, 0.7f, 0.79f, 0.82f, 0.85f, 0.89f, 0.91f, 0.94f, 0.97f, 1.02f, 1.01f, 1.0f, 0.98f, 0.96f, 0.93f, 0.9f, 0.82f, 0.77f, 0.71f },
    { 0.6f, 0.68f, 0.73f, 0.76f, 0.79f, 0.81f, 0.85f, 0.88f, 0.92f, 1.0f, 1.01f, 1.0f, 0.99f, 0.98f, 0.94f, 0.92f, 0.88f, 0.8f, 0.73f },
};
static const f32 battedSpin[4] = {
    -15.0f, 15.0f, 45.0f, 25.0f
};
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
static const u8 batBreakRate[13] = { 0, 105, 104, 103, 102, 101, 100 };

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
        ((MatchTeam *)((MatchState *)gMatch)->teams[1])->newPitcher = 1;
    }
}

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

/* With three balls a careful pitcher may give up the strike zone. */
static inline BOOL avoidsWalk(void) {
    return ((MatchState *)gameState)->balls == 3 && Player_HasWildTrait(((MatchState *)gameState)->fielder[0].who);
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

extern s32 lbl_1_bss_1E138;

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

#pragma opt_propagation off

#pragma opt_propagation reset

#pragma opt_propagation off

#pragma opt_propagation reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma opt_common_subs off

#pragma opt_common_subs reset

static const u8 lbl_1_rodata_475A0[15] = {0x00, 0x01, 0x01, 0x02, 0x03, 0x04, 0x05, 0x04, 0x03, 0x04, 0x05, 0x06, 0x07, 0x07, 0x08};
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

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma push
#pragma dont_inline off
/* Two outs and a full count: the runners forced from first base on go with the pitch. */
static inline s32 startForcedRunners(void) {
    if (((MatchState *)gMatch)->strikes == 2 && ((MatchState *)gMatch)->balls == 3 && ((MatchState *)gMatch)->outs == 2) {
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

extern void (*gAtBatPreparationSteps[])(void);

/* Gets the next at-bat ready in four steps; tells when it is done. */
s32 AtBat_RunPreparation(void) {
    u8 v = ((AtBatState *)gAtBat[0])->step;
    if (v > 3) {
        return 1;
    }
    gAtBatPreparationSteps[v]();
    return 0;
}

/* First step of getting the match view ready: runners and umpires in place. */
void AtBat_PrepareRunners(void) {
    u8 *p;
    ((AtBatState *)gAtBat[0])->unk3777B = 0;
    Bases_RefreshRunners();
    Bases_PlaceRunnersBeforePitch();
    ((AtBatState *)gAtBat[0])->unk3777B = 1;
    Umpire_PlaceBeforePitch();
    p = gMatch;
    if (((MatchState *)p)->inning == 1) {
        u8 *q = ((MatchState *)p)->fielder[0].record;
        if (((PitchingLine *)q)->pitches == 0 && ((PitchingLine *)q)->outs == 0) {
            fn_1_73BEB4();
        }
    }
    ((AtBatState *)gAtBat[0])->step++;
}

/* Second step: chooses from which side the at-bat is seen and makes the models of the match if they are missing. */
void AtBat_PrepareView(void) {
    lbl_1_bss_1E138 = 1;
    if (((AtBatState *)*(u8 **)gAtBat)->view == 8) {
        ((AtBatState *)*(u8 **)gAtBat)->view = 0;
    }
    ((AtBatState *)*(u8 **)gAtBat)->view = AtBat_PickView();
    AtBatScene_Open();
    ((AtBatState *)*(u8 **)gAtBat)->step += 1;
}

/* Third step of getting the match view ready: marks the screen as about to open. */
void AtBat_PrepareScreen(void) {
    if (Stadium_Get()) {
        Ballpark_SetCrowdMood(Stadium_Get(), 2);
    }
    ((AtBatState *)((s32 *)gAtBat)[0])->unk3756E = 1;
    ((AtBatState *)((s32 *)gAtBat)[0])->cameraReady = 0;
    ((AtBatState *)((s32 *)gAtBat)[0])->timer = 2;
    ((AtBatState *)gAtBat[0])->step += 1;
}

/* A step of the preparation with nothing left in it. */
void AtBat_SkipPreparationStep(void) {
    ((AtBatState *)gAtBat[0])->step += 1;
}

void fn_1_737F54(void) {
}
#define P ((u8 *)gAtBat[0] + 0x30000)
/* Gets the half inning ready before its first batter: fielders, the pitcher and his warm-up if he is new. */
void AtBat_StartHalfInning(void) {
    void AtBat_StartWarmUp(void);
    void Defense_LoadCustomFormations();
    s32 f;
    u32 m;
    ((AtBatState *)gAtBat[0])->unk375D0 = 0;
    if (AtBatScene_Get() != 0) {
        ((void (*)(void *))AtBatScene_HideCall)(AtBatScene_Get());
    }
    if (((AtBatState *)gAtBat[0])->cameraReady != 0) {
        ((s32 (*)())AtBat_ResetCamera)();
        return;
    }
    AtBat_ResetCounters();
    Defense_PlaceFielders();
    if (((s32 (*)())CommentaryTask_Get)() != 0) {
        ((void (*)(s32))CommentaryTask_ClearBigMoment)(((s32 (*)())CommentaryTask_Get)());
    }
    ((AtBatState *)gAtBat[0])->powerSwing = 0;
    AtBat_ResetPitcherSide();
    if (((MatchState *)gMatch)->bottom != 0) {
        f = ((MatchState *)gMatch)->unk9D == 0;
    } else {
        f = ((MatchState *)gMatch)->unk9C == 0;
    }
    m = ((MatchState *)gMatch)->inning;
    if (m == 10 && f != 0) {
        AtBat_SetUpStartingPitcher();
        AtBat_StartWarmUp();
    } else if (m > 1) {
        Decision_CheckStarterWin();
        ((MatchTeam *)((MatchState *)gMatch)->teams[0])->newPitcher = 0;
        AtBat_LeaveForNext();
    } else if (m == 1 && f != 0) {
        AtBat_SetUpStartingPitcher();
        AtBat_StartWarmUp();
    } else {
        AtBat_LeaveForNext();
    }
    ((s32 (*)())Defense_LoadCustomFormations)();
}
#undef P

/* Lets the machine change its pitcher and sets up the first batter of the half inning. */
void AtBat_StartInningBatter(void) {
    extern s32 Match_HasInnings(void);
    extern void AtBat_ResetForBatter(void);
    if (((MatchState *)gMatch)->isDemo == 0 && ((MatchState *)gMatch)->isReplay == 0 && ((MatchState *)gMatch)->subOrdered == 0 && ((MatchState *)gMatch)->cpuFieldingSubs != 0) {
        if (Match_HasInnings() != 0 && ((MatchState *)gMatch)->cpuSubKind == 0) {
            CpuSub_UpdatePitcher();
        }
    }
    if (((MatchState *)gMatch)->cpuSubKind == 0 || ((MatchState *)gMatch)->isDemo != 0) {
        CpuSub_SetStep(0);
        ((MatchState *)gMatch)->cpuSubKind = 0;
        AtBat_ClearPlans();
        AtBat_ResetForBatter();
        if (AtBatScene_Get()) {
            Bat_HideCursor(AtBatScene_Get());
            AtBatScene_HideBuntMark(AtBatScene_Get());
        }
        AtBat_LeaveForNext();
    } else {
        ((MatchState *)gMatch)->pauseBlocked = 0;
    }
}
#pragma cplusplus on
inline void Call738174(void *o) { ((V738174 *)o)->vf10(0); }
#pragma cplusplus reset
#pragma dont_inline off
#pragma opt_common_subs off

void (*gAtBatPreparationSteps[6])(void) = {
    (void (*)(void))AtBat_PrepareRunners, (void (*)(void))AtBat_PrepareView, (void (*)(void))AtBat_PrepareScreen,
    (void (*)(void))AtBat_SkipPreparationStep, (void (*)(void))fn_1_737F54, 0
};
