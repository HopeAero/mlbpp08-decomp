/* CpuPitch. Code from 0x72E11C to 0x72E1A0 of ovl_main. */
#include "common.h"
#include "game/match/match_state.h"
#include "game/types.h"
#include "FCE6CWidget.h"
#include "game/match/at_bat/cpu_pitch.h"
#include "game/match/celebration_cast.h"
#include "game/match/match_queries.h"
#include "game/match/match_setup.h"
#include "game/match/recorded_camera.h"
#include "game/sound/commentary.h"
#include "game/success/success_ability_learn.h"
#include "game/system/mode_checks_and_memory.h"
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
typedef struct { u16 fullSwings, swings; SwingResult results[2][2][3]; u16 x4C, x4E, x50, x52, x54; } SwingStats0;
typedef struct { u8 x0; u8 pad1[0x17]; } BaseRunner;
typedef struct {
    u8 pad0[0x37568];
    u8 x37568;
    u8 pad37569[0x1C];
    u8 x37585;
    u8 pad37586[0x2];
    u8 x37588[3][5];
    u8 x37597;
    u8 pad37598[0xC];
    f32 x375A4;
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
    u8 x375D3;
    u8 x375D4;
    u8 pad375D5[0x13];
    f32 x375E8;
    f32 x375EC;
    f32 x375F0;
    f32 x375F4;
    f32 x375F8;
    f32 x375FC;
    f32 x37600;
    f32 x37604;
    f32 x37608;
    u8 pad3760C[0x24];
    f32 x37630;
    u8 pad37634[0xC];
    s32 x37640;
    s32 x37644;
    u8 pad37648[0x8];
    u8 x37650;
    u8 pad37651[0x1];
    u8 x37652;
    u8 pad37653[0x1];
    s32 x37654;
    u8 pad37658[0x4];
    f32 x3765C;
    f32 x37660;
    f32 x37664;
    f32 x37668;
    f32 x3766C;
    f32 x37670;
    u8 pad37674[0x4];
    s16 x37678;
    u8 x3767A;
    u8 pad3767B[0x1];
    u8 x3767C;
    u8 pad3767D[0x1];
    s16 x3767E;
    s16 x37680;
    s16 x37682;
    s16 x37684;
    u8 x37686;
    s8 x37687;
    u8 x37688;
    u8 x37689;
    u8 pad3768A[0x4];
    u8 x3768E;
    u8 pad3768F[0xD];
    f32 x3769C;
    f32 x376A0;
    f32 x376A4;
    u8 pad376A8[0x8];
    u8 x376B0;
    u8 x376B1;
    u8 x376B2;
    u8 x376B3;
    f32 x376B4;
    f32 x376B8;
    f32 x376BC;
    f32 x376C0;
    u8 x376C4;
    u8 pad376C5[0x2F];
    f32 x376F4;
    u8 pad376F8[0x18];
    u8 x37710;
    u8 x37711;
    u8 pad37712[0x2];
    u8 x37714;
    u8 x37715;
    u8 pad37716[0x1B];
    u8 x37731;
    u8 pad37732[0x1E];
    f32 x37750;
    f32 x37754;
    u8 pad37758[0x18];
    u8 x37770[3];
    u8 pad37773[0x3];
    u8 x37776[3];
    u8 pad37779[0x3];
    u8 x3777C[3];
    u8 pad3777F[0x2D];
    u8 x377AC;
    u8 pad377AD[0x3];
    f32 x377B0;
    f32 x377B4;
    u8 pad377B8[0x8];
    u32 x377C0[4];
    u8 pad377D0[0x8];
    u32 x377D8;
    u32 x377DC;
          u8 pad377E0[0x74];
      u8 x37854;
      u8 pad37855[0xE];
      u8 x37863;
    u8 pad37864[0x6C];
    u8 x378D0[2][3][4][2];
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
    u8 x37C3E;
    u8 pad37C3F[0x8D];
    u8 x37CCC[4];
    u8 x37CD0;
    u8 x37CD1;
    u8 pad37CD2[0x7F2];
    SwingStats0 x384C4[2];
} PlayState;
typedef struct {
    u8 x0;
    u8 pad1[0x1];
    u8 x2;
    u8 x3;
    u8 pad4[0x14];
    u8 x18;
    u8 x19;
    u8 x1A;
    u8 x1B;
    u8 pad1C[0x1F];
    u8 x3B;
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
    TeamInput x3E0[2];
    u8 pad6C0[0x7];
    u8 x6C7;
    u8 pad6C8[0x3];
    u8 x6CB;
    s8 x6CC;
    u8 x6CD;
    u8 pad6CE[0x19822];
    u8* x19EF0[2];
          u8 pad19EF8[0x10];
      u8 x19F08;
      u8 pad19F09[0x7];
      u8* x19F10;
    s16* x19F14;
    u8 pad19F18[0x38];
    BaseRunner x19F50[3];
    u8 x19F98;
    u8 pad19F99[0x7];
    u8* x19FA0;
    u8 pad19FA4[0x8];
    s32 x19FAC;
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

extern void (*gCpuPitchSteps[])(void);
extern void (*gCpuEasyPitchSteps[])(void);
#pragma dont_inline on

#pragma dont_inline reset


void CpuPitch_RunStep(void) {
    gCpuPitchSteps[((AtBatState *)gAtBat[0])->cpuPitchState]();
}
void CpuPitch_RunEasyStep(void) {
    gCpuEasyPitchSteps[((AtBatState *)gAtBat[0])->cpuPitchState]();
}
#pragma dont_inline on
void CpuPitch_Run(void) {
    if (Match_IsHomeRunMode() != 0) {
        CpuPitch_RunEasyStep();
    } else {
        CpuPitch_RunStep();
    }
}

void (*gCpuPitchSteps[6])(void) = {
    (void (*)(void))CpuPitch_Prepare, (void (*)(void))CpuPitch_WaitToThrow,
    (void (*)(void))CpuPitch_PressButtons, (void (*)(void))CpuPitch_ChoosePitch, (void (*)(void))CpuPitch_UpdateAim,
    (void (*)(void))fn_1_72EFB4
};
void (*gCpuEasyPitchSteps[6])(void) = {
    (void (*)(void))CpuPitch_PrepareEasy, (void (*)(void))CpuPitch_WaitToThrow,
    (void (*)(void))CpuPitch_PressButtons, (void (*)(void))CpuPitch_ChooseEasyPitch,
    (void (*)(void))CpuPitch_UpdateAim, (void (*)(void))fn_1_72EFB4
};
