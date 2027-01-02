/* Decision, Pitcher and Lineup. Code from 0x73E6E8 to 0x73FB58 of ovl_main. */
#include "common.h"
#include "game/match/match_state.h"
#include "game/types.h"
#include "game/match/types.h"
#include "FCE6CWidget.h"
#include "game/match/celebration_cast.h"
#include "game/match/decision.h"
#include "game/match/field/runner_before_pitch.h"
#include "game/match/match_heroes_and_sides.h"
#include "game/match/match_plate_appearance.h"
#include "game/match/match_queries.h"
#include "game/match/match_setup.h"
#include "game/match/recorded_camera.h"
#include "game/season/season_setup_and_calendar.h"
#include "game/sound/commentary.h"
#include "game/success/success_ability_learn.h"
#include "game/match/at_bat/at_bat_state.h"
#include "game/match/celebration_data.h"
typedef struct PitchRecord0 { u8 x0, x1, x2, x3, x4, x5; u16 x6; f32 x8, xC; } PitchRecord0;
typedef struct PitchLog0 { PitchRecord0 rec[300]; s32 count; } PitchLog0;
typedef struct PitchView { u8 pad[0x4FE0]; PitchLog0 log[2]; } PitchView;
#define batterSlots ((BatterSlots *)((u8 *)(*(void **)&gAtBat) + 0x30000))
#define pitchView ((PitchView *)((u8 *)(*(void **)&gAtBat) + 0x30000))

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
extern s32 Match_IsLifeMode(void);
extern s32 Season_IsAllStarDay(void *);
typedef struct R73F324 { u8 id; u8 pad[0xA56]; } R73F324;
typedef struct T73F324 { R73F324 r[41]; } T73F324;
typedef struct G73F324 {
    T73F324 side[2];
    u8 pad0[0x3759A - 2 * 0x1A7EF];
    u8 x759A[2];
    u8 x759C, x759D, x759E, x759F, x75A0, x75A1, x75A2, x75A3;
    u8 pad1[0x38648 - 0x375A4];
    u8 x38648[2];
} G73F324;
extern u8 *gMatch;
extern const u8 lbl_1_rodata_4739C[4]; /* percent chance by level (0x1B) */
extern const u8 lbl_1_rodata_473A0[156];
extern u8 **lbl_1_bss_12068;
extern G73F324 *gAtBat;

static inline void Copy_774C8C(V3_774C8C *dst, V3_774C8C *src) { *dst = *src; }

#pragma cplusplus on
static inline void CallVfFC_7585D0(void *o) { ((ObjV7585D0 *)o)->vfFC(); }
#pragma cplusplus reset
extern s32 Rand_Range(s32);
extern s32 Match_IsSuccessMode(void);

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
#define playState (*(PlayState **)&gAtBat)
/* The part of the play state the pitch aim uses: cursor, frames left and spread. */
#define pitchAim (*(PitchAim **)&gAtBat)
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

extern s32 Match_IsSuccessMode(void);
extern s32 Rand_Range(s32);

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

#pragma push
#pragma opt_common_subs off

#pragma pop

#pragma ppc_iro_level 0
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma ppc_iro_level reset

#pragma push
#pragma opt_common_subs off
#define P ((u8 *)(*(void **)&gAtBat) + 0x30000)

#undef P
#pragma pop

#pragma dont_inline on

#pragma dont_inline reset

static inline u8 Get3756D(void) { return ((AtBatState *)*(void **)&gAtBat)->timer; }

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma opt_propagation off

#pragma opt_propagation reset

#pragma push
#pragma opt_common_subs off
#define P ((u8 *)(*(void **)&gAtBat) + 0x30000)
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
        if (((AtBatState *)((s32 *)&gAtBat)[0])->runner[0] == 1) {
            ((AtBatState *)((s32 *)&gAtBat)[0])->runner[0] = 2;
            Runner_OrderSteal(1);
            if (((AtBatState *)((s32 *)&gAtBat)[0])->runner[1] == 1) {
                ((AtBatState *)((s32 *)&gAtBat)[0])->runner[1] = 2;
                Runner_OrderSteal(2);
                if (((AtBatState *)((s32 *)&gAtBat)[0])->runner[2] == 1) {
                    ((AtBatState *)((s32 *)&gAtBat)[0])->runner[2] = 2;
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

/* The match state's input history (seen from (*(void **)&gAtBat)). */

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma push
#pragma opt_common_subs off
#define P ((u8 *)(*(void **)&gAtBat) + 0x30000)

#undef P
#pragma pop

#pragma dont_inline on

static inline void SetSlotState(s32 state) {
    u8 *p = &((AtBatState *)((s32 *)&gAtBat)[0])->pitches[1][33].tally[1].byPlace[4][3][1];
    *(u8 *)(p + p[0x75D5] * 0x24 + 0x79BC) = state;
}

static inline void SetSlotStep(s32 step) {
    u8 *p = &((AtBatState *)((s32 *)&gAtBat)[0])->pitches[1][33].tally[1].byPlace[4][3][1];
    *(u8 *)(p + p[0x75D5] * 0x24 + 0x79BD) = step;
}

#pragma dont_inline off

#pragma dont_inline on

#define P ((u8 *)(*(void **)&gAtBat) + 0x30000)

#undef P

#pragma cplusplus on
inline void Call738174(void *o) { ((V738174 *)o)->vf10(0); }
#pragma cplusplus reset
#pragma dont_inline off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma dont_inline reset

#pragma opt_optimizecontrolflow off

#pragma opt_optimizecontrolflow reset

#pragma push
#pragma opt_common_subs off
#define P ((u8 *)(*(void **)&gAtBat) + 0x30000)

#undef P
#pragma pop

#pragma dont_inline reset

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

#pragma push
#pragma opt_common_subs off
#define A(i) (*(u8 *)((s32)(*(void **)&gAtBat) + 0x38648 + (i)))
#define B(i) ((u8 *)(*(void **)&gAtBat))[0x38648 + (i)]

#pragma pop
#undef A
#undef B

#pragma dont_inline reset

#pragma push
#pragma opt_propagation off

#pragma pop

#pragma inline_depth(0)

#pragma inline_depth(smart)

#pragma opt_lifetimes reset

#pragma opt_propagation off

#pragma opt_propagation reset
#pragma function_align 4
typedef struct { S73E6E8 *info; u8 pad[0x14]; } E73E6E8;
typedef struct { u8 pad[0x19FA8]; E73E6E8 e[9]; } R73E6E8;
#define G (*(u8 **)&gAtBat)
#define GG gMatch
#define MAIN (*(S73E6E8 **)(GG + 0x19FAC))
static inline s32 Count73E6E8(void) {
    s32 n = 0;
    s32 k;
    B73E6E8 *b = (B73E6E8 *)(&((MatchState *)GG)->leftBatter);
    for (k = 0; k < 3; k++) {
        if (((B73E6E8 *)((u8 *)&b[k] + 0x19F38))->id != 0xFF) n++;
    }
    return n;
}
/* Counts the out in the records of the pitcher and of the nine fielders. */
void Pitcher_CountOut(void) {
    s32 i;
    s32 r;
    if (((MatchState *)GG)->isReplay != 0) return;
    if (((MatchState *)GG)->fielder[0].pitching->outs < 0xFF) ((MatchState *)GG)->fielder[0].pitching->outs++;
    for (i = 0; i < 9; i++) {
        S73E6E8 *p = (S73E6E8 *)((MatchState *)GG)->fielder[i].batting;
        if (((BattingLine *)p)->unk5 < 0xFF) ((BattingLine *)p)->unk5++;
    }
    if (((MatchState *)GG)->leftBatter != 0 && ((MatchState *)GG)->fielder[0].pitching->unk9 < 0xFF) ((MatchState *)GG)->fielder[0].pitching->unk9++;
    if (((MatchState *)GG)->fielder[0].pitching->unk26 < 0xFFFF) ((MatchState *)GG)->fielder[0].pitching->unk26++;
    if (((MatchState *)GG)->fielder[0].pitching->unk26 > ((S73E6E8 *)((MatchState *)GG)->fielder[0].pitching)->x28) ((S73E6E8 *)((MatchState *)GG)->fielder[0].pitching)->x28 = ((MatchState *)GG)->fielder[0].pitching->unk26;
    r = Match_GetBattingDeficit();
    if ((u8)(r >= 0 && r < Count73E6E8()) == 0) {
        G[0x375A3] = 0xFF;
    }
    if (G[0x375A1] != 0 && Match_GetBattingDeficit() > 0) G[0x375A1]--;
}
#undef G
#undef GG
#undef MAIN
#pragma function_align reset
typedef struct { u8 p0[8]; u8 x8; u8 p1[0x27]; } B73E918;
extern u8 lbl_1_data_125A98;
#define G ((G73E918 *)gMatch)
#define H (*(H73E918 **)&gAtBat)

#pragma opt_propagation off
/* When a team takes the lead, notes the pitchers who for now would win and lose the match. */
void Decision_SetLeadChange(void) {
    s32 Season_IsSpringTraining(void *);
    s32 ff;
    u8 v;

    if (G->x3d4) {
        return;
    }
    if (((AtBatState *)H)->unk375A3 == 0xff) {
        ((AtBatState *)H)->unk375A2 = ((MatchState *)G)->fielder[0].player;
    } else {
        if (lbl_1_data_125A98 == 0xff || Match_IsSuccessMode()) {
            ((AtBatState *)H)->unk375A2 = ((AtBatState *)H)->unk375A3;
        } else {
            ((AtBatState *)H)->unk375A2 = H->e[lbl_1_data_125A98].b;
        }
        ((AtBatState *)H)->unk375A3 = 0xff;
    }
    ff = 1;
    if (!Match_IsBattingSideStarterIn() || ((MatchState *)G)->innings < 6) {
        ff = 0;
    }
    if (Match_IsSeasonMode() || Match_IsLifeMode()) {
        if (((s32 (*)(void *))Season_IsSpringTraining)(Season_GetCalendar()) || Season_IsAllStarDay(Season_GetCalendar())) {
            ff = 0;
        }
    }
    v = H->tbl[((MatchState *)G)->firstTeamHome ^ ((MatchState *)G)->bottom];
    if (v != 0xff) {
        if (!ff) {
            ((AtBatState *)H)->winCandidate = v;
            ((AtBatState *)H)->loseCandidate = 0xff;
            ((AtBatState *)H)->winCandidateOuts = ((B73E918 *)G->x19f00)[v].x8;
            ((AtBatState *)H)->unk3759F = 0;
        } else if (((MatchState *)G)->inning + ((MatchState *)G)->bottom >= 6) {
            ((AtBatState *)H)->winCandidate = v;
            ((AtBatState *)H)->loseCandidate = 0xff;
            ((AtBatState *)H)->winCandidateOuts = 0x2d;
            ((AtBatState *)H)->unk3759F = 0;
        }
    }
    if (G->x19fa0[0x51] != 8) {
        G->x19fa4->x0 -= 0x14;
        G->x19fa4->x6 += 2;
    }
}
#pragma opt_propagation reset
#undef G
#undef H

/* When the match is tied, forgets who would win it, lose it or save it. */
void Decision_ClearOnTie(void) {
    if (((MatchState *)gMatch)->isReplay != 0) return;
    ((AtBatState *)((s32 *)&gAtBat)[0])->loseCandidate = 0xFF;
    ((AtBatState *)((s32 *)&gAtBat)[0])->winCandidate = 0xFF;
    ((AtBatState *)((s32 *)&gAtBat)[0])->unk3759F = 0;
    ((AtBatState *)((s32 *)&gAtBat)[0])->winCandidateOuts = 0;
    ((AtBatState *)((s32 *)&gAtBat)[0])->unk375A0 = 0xFF;
    ((AtBatState *)((s32 *)&gAtBat)[0])->unk375A1 = 0;
    ((MatchState *)gMatch)->decidingPlayer = 0xFF;
    if (((Player *)((MatchState *)gMatch)->fielder[0].who)->origin == 8) return;
    ((MatchCondition *)(s16 *)((MatchState *)gMatch)->fielder[0].condition)->stamina -= 10;
    ((MatchCondition *)((MatchState *)gMatch)->fielder[0].condition)->pressure += 2;
}

/* After five innings, gives the win for now to the starter whose team is ahead. */
void Decision_CheckStarterWin(void) {
    extern u8 *gMatch;
    extern G73F324 *gAtBat;

    if (((MatchState *)gMatch)->isReplay == 0
        && *(u8 *)(((s32 *)&gAtBat)[0] + 0x3759A + (((MatchState *)gMatch)->firstTeamHome ^ ((MatchState *)gMatch)->bottom)) != 0xFF
        && ((MatchState *)gMatch)->inning + ((MatchState *)gMatch)->bottom == 6
        && Match_GetBattingDeficit() < 0
        && Match_IsBattingSideStarterIn()) {
        ((AtBatState *)((s32 *)&gAtBat)[0])->winCandidate = *(u8 *)(((s32 *)&gAtBat)[0] + 0x3759A + (((MatchState *)gMatch)->firstTeamHome ^ ((MatchState *)gMatch)->bottom));
        ((AtBatState *)((s32 *)&gAtBat)[0])->loseCandidate = 0xFF;
        ((AtBatState *)((s32 *)&gAtBat)[0])->winCandidateOuts = 0x2D;
        ((AtBatState *)((s32 *)&gAtBat)[0])->unk3759F = 0;
    }
}
typedef struct { u8 p0[2]; u8 x2; u8 p1[5]; u8 x8; } Q73ECEC;
#define G ((G73ECEC *)gMatch)
#define H (*(H73ECEC **)&gAtBat)

#pragma dont_inline off
#pragma inline_depth(8)
static inline u8 valid73ECEC(s32 x) {
    return x >= 0 && x < Count73E6E8();
}

/* When a new pitcher comes in, brings the win and the possible save up to date. */
void Decision_AddReliever(void) {
    u8 v = H->tbl[((MatchState *)G)->firstTeamHome ^ ((MatchState *)G)->bottom ^ 1];
    s32 x;

    if (v == 0xff) {
        return;
    }
    if (valid73ECEC(Match_GetBattingDeficit())) {
        ((AtBatState *)H)->unk375A3 = v;
    }
    x = Match_GetBattingDeficit();
    if (x > 0) {
        Q73ECEC *q = (Q73ECEC *)((MatchTeam *)((MatchState *)G)->teams[1])->players[v].pitching;
        if (v == ((AtBatState *)H)->unk375A0 && ((AtBatState *)H)->unk375A1 == 0 && ((PitchingLine *)q)->outs != 0) {
            ((PitchingLine *)q)->unk2 |= 0x40;
        }
    }
    if (x > 0) {
        if (!Match_IsStarterPitching()) {
            if (((AtBatState *)H)->winCandidate == v) {
                ((AtBatState *)H)->winCandidateOuts = ((MatchState *)G)->pitchingLines[1][v].outs;
            } else if (((AtBatState *)H)->unk3759F < ((MatchState *)G)->pitchingLines[1][v].outs) {
                ((AtBatState *)H)->loseCandidate = v;
                ((AtBatState *)H)->unk3759F = ((MatchState *)G)->pitchingLines[1][v].outs;
            }
        } else if (((MatchState *)G)->inning >= 6) {
            ((AtBatState *)H)->winCandidate = v;
            ((AtBatState *)H)->loseCandidate = 0xff;
            ((AtBatState *)H)->winCandidateOuts = 0x2d;
            ((AtBatState *)H)->unk3759F = 0;
        }
    }
    if (x > 0) {
        s32 a = ((MatchState *)G)->innings;
        s32 b = ((MatchState *)G)->inning;
        s32 c = ((MatchState *)G)->outs;
        if (x <= Count73E6E8() + 2) {
            ((AtBatState *)H)->unk375A0 = ((MatchState *)G)->fielder[0].player;
            ((AtBatState *)H)->unk375A1 = 0;
            ((MatchState *)G)->fielder[0].pitching->started |= 0x20;
        } else if (x <= 3) {
            ((AtBatState *)H)->unk375A0 = ((MatchState *)G)->fielder[0].player;
            ((AtBatState *)H)->unk375A1 = 3;
            if (b < a ? 1 : !c) {
                ((MatchState *)G)->fielder[0].pitching->started |= 0x20;
            }
        } else {
            ((AtBatState *)H)->unk375A0 = ((MatchState *)G)->fielder[0].player;
            ((AtBatState *)H)->unk375A1 = 9;
            if (c + (b - 1) * 3 <= (a - 3) * 3) {
                ((MatchState *)G)->fielder[0].pitching->started |= 0x20;
            }
        }
    }
}
#pragma inline_depth(smart)
#pragma dont_inline reset
#undef G
#undef H

/* At the end of a half inning, notes the outs of the relievers who may get the win. */
void Decision_UpdateReliefWin(void) {
    if (((MatchState *)gMatch)->isReplay == 0) {
        if (Match_GetBattingDeficit() > 0 && Match_IsStarterPitching() == 0) {
            if (((AtBatState *)((u8 **)&gAtBat)[0])->winCandidate == ((MatchState *)gMatch)->fielder[0].player) {
                ((AtBatState *)((u8 **)&gAtBat)[0])->winCandidateOuts = ((PitchingLine *)((MatchState *)gMatch)->fielder[0].record)->outs;
            } else if (((AtBatState *)((u8 **)&gAtBat)[0])->unk3759F < ((PitchingLine *)((MatchState *)gMatch)->fielder[0].record)->outs) {
                ((AtBatState *)((u8 **)&gAtBat)[0])->loseCandidate = ((MatchState *)gMatch)->fielder[0].player;
                ((AtBatState *)((u8 **)&gAtBat)[0])->unk3759F = ((PitchingLine *)((MatchState *)gMatch)->fielder[0].record)->outs;
            }
        }
        ((AtBatState *)((u8 **)&gAtBat)[0])->unk375A3 = 0xFF;
    }
}
/* Writes in each fielder's record the position he plays now. */
void Lineup_KeepPositions(void) {
    if (((MatchState *)gMatch)->isReplay == 0) {
        s32 n;
        s32 off = 0;
        n = (((MatchState *)gMatch)->hasDesignatedHitter != 0) + 9;
        while (n-- > 0) {
            u8 *q = lbl_1_bss_12068[1];
            u8 *s = q + off;
            (*(u8 **)(q + s[8] * 0x2c + 0x10c))[0x37] = s[9];
            off += 6;
        }
    }
}

/* Tells which pitcher of a team would win the match now. */
u8 Decision_GetWinner(s32 arg0) {
    u8 *p = (u8 *)(*(void **)&gAtBat);
    u8 a = ((AtBatState *)p)->winCandidate;
    u8 b;
    u8 r;
    if (a == 0xFF) {
        b = ((AtBatState *)p)->loseCandidate;
        if (b == 0xFF) {
            r = p[arg0 + 0x3759A];
        } else {
            r = b;
        }
    } else {
        b = ((AtBatState *)p)->loseCandidate;
        if (b != 0xFF) {
            if (((AtBatState *)p)->winCandidateOuts + 3 <= ((AtBatState *)p)->unk3759F) {
                r = b;
            } else {
                r = a;
            }
        } else {
            r = a;
        }
    }
    return r;
}
extern void Decision_MarkCompleteGames(void);
extern s32 SuccessMatch_IsAnyNow(void);
typedef struct F73F324 { u8 f80 : 1, f40 : 1, f20 : 1, f10 : 1, f08 : 1, f04 : 1, f02 : 1, f01 : 1; } F73F324;
typedef struct P73F324 { u8 x0; F73F324 b1, b2; u8 x3; u8 pad[0x2C]; } P73F324;
extern u8 *gMatch;
static inline u32 Next73F324(s32 b) {
    if (gAtBat->x759C == 0xFF) {
        u32 next = ((AtBatState *)gAtBat)->loseCandidate;
        if (next == 0xFF) {
            return gAtBat->x759A[(u8)b];
        }
        return next;
    }
    if (((AtBatState *)gAtBat)->loseCandidate != 0xFF) {
        if (((AtBatState *)gAtBat)->winCandidateOuts + 3 <= ((AtBatState *)gAtBat)->unk3759F) {
            return ((AtBatState *)gAtBat)->loseCandidate;
        }
        return ((AtBatState *)gAtBat)->winCandidate;
    }
    return gAtBat->x759C;
}
static inline T73F324 *Side73F324(s32 b) {
    return (T73F324 *)&((AtBatState *)gAtBat)->pitches[b][0];
}
#pragma function_align 4
/* When the match ends, gives the win, the loss, the save and the finished games to the pitchers. */
void Decision_Finish(void) {
    P73F324 *p;
    u8 *base;
    s32 a;
    u32 last;
    int i;
    u8 c;
    u8 va;
    u8 vb;
    int n = ((s32(*)(void))Match_GetBattingDeficit)();
    if (n > 0) {
        a = ((MatchState *)gMatch)->firstTeamHome ^ ((MatchState *)gMatch)->bottom;
        i = a ^ 1;
    } else {
        i = ((MatchState *)gMatch)->firstTeamHome ^ ((MatchState *)gMatch)->bottom;
        a = i ^ 1;
    }
    gAtBat->x759C = Next73F324(i);
    if (((AtBatState *)gAtBat)->unk375A2 == 0xFF) {
        if (((AtBatState *)gAtBat)->unk375A3 == 0xFF) {
            ((AtBatState *)gAtBat)->unk375A2 = gAtBat->x759A[a];
        } else {
            ((AtBatState *)gAtBat)->unk375A2 = ((AtBatState *)gAtBat)->unk375A3;
        }
    }
    if (((AtBatState *)gAtBat)->winCandidate == ((AtBatState *)gAtBat)->unk375A0 || ((AtBatState *)gAtBat)->unk375A1 != 0) {
        ((AtBatState *)gAtBat)->unk375A0 = 0xFF;
    }
    if (gAtBat->x38648[((MatchState *)gMatch)->firstTeamHome ^ ((MatchState *)gMatch)->bottom] == 0xFF) {
        gAtBat->x38648[((MatchState *)gMatch)->firstTeamHome ^ ((MatchState *)gMatch)->bottom] = 0;
    }
    if (gAtBat->x38648[((MatchState *)gMatch)->firstTeamHome ^ ((MatchState *)gMatch)->bottom ^ 1] == 0xFF) {
        gAtBat->x38648[((MatchState *)gMatch)->firstTeamHome ^ ((MatchState *)gMatch)->bottom ^ 1] = 0;
    }
    for (i = 0; i <= ((AtBatState *)gAtBat)->pitcherNumber[((MatchState *)gMatch)->firstTeamHome ^ ((MatchState *)gMatch)->bottom]; i++) {
        p = (P73F324 *)&((MatchState *)gMatch)->pitchingLines[0][Side73F324(((MatchState *)gMatch)->firstTeamHome ^ ((MatchState *)gMatch)->bottom)->r[i].id];
        if (p->b2.f40) {
            p->x3 = 4;
        }
    }
    for (i = 0; i <= ((AtBatState *)gAtBat)->pitcherNumber[((MatchState *)gMatch)->firstTeamHome ^ ((MatchState *)gMatch)->bottom ^ 1]; i++) {
        p = (P73F324 *)&((MatchState *)gMatch)->pitchingLines[1][Side73F324(((MatchState *)gMatch)->firstTeamHome ^ ((MatchState *)gMatch)->bottom ^ 1)->r[i].id];
        if (p->b2.f40) {
            p->x3 = 4;
        }
    }
    for (a = 0; a < 2; ++a) {
        base = (u8 *)&((MatchState *)gMatch)->teamData[a];
        for (last = 0xFF, i = 1; i < 40; ++i) {
            if (base[0x7D8 + i] != 0xFF) {
                last = base[i + 0x7D8];
            }
        }
        if (last < 0x28) {
            ((P73F324 *)((MatchTeam *)base)->players[last].pitching)->b1.f10 = 1;
        }
    }
    va = ((AtBatState *)gAtBat)->unk375A2;
    vb = ((AtBatState *)gAtBat)->unk375A0;
    c = ((AtBatState *)gAtBat)->winCandidate;
    ((MatchState *)gMatch)->winningPitcher = c;
    ((MatchState *)gMatch)->losingPitcher = va;
    ((MatchState *)gMatch)->savingPitcher = vb;
    if (n != 0) {
        if (c < 0x28) {
            p = (P73F324 *)((MatchTeam *)((MatchState *)gMatch)->winner)->players[c].pitching;
            p->b1.f08 = p->x3 = 1;
            p->b2.f40 = 0;
            p->b1.f20 = 0;
        }
        if (va < 0x28) {
            p = (P73F324 *)((MatchTeam *)((MatchState *)gMatch)->loser)->players[va].pitching;
            p->x3 = 2;
            p->b1.f04 = 1;
            p->b2.f40 = 0;
        }
        if (vb < 0x28) {
            p = (P73F324 *)((MatchTeam *)((MatchState *)gMatch)->winner)->players[vb].pitching;
            p->x3 = 3;
            p->b2.f80 = 1;
            p->b2.f40 = 0;
        }
    }
    ((void(*)(void))Decision_MarkCompleteGames)();
    ((void(*)(void))Match_AddPlayersMerit)();
    if (((s32(*)(void))SuccessMatch_IsAnyNow)() != 0) {
        ((void(*)(void))SuccessMatch_KeepOwnStats)();
    }
}
#pragma function_align reset

#pragma function_align 4
#pragma opt_common_subs off
#define GS73F77C (*(G73F77C **)&gMatch)
#define BS73F77C ((S73F77C *)((u8 *)(*(void **)&gAtBat) + 0x30000))
/* When the match ends, marks the pitchers with a complete game and with a shutout, alone or between two. */
void Decision_MarkCompleteGames(void) {
    u8 last;
    {
        G73F77C *g;
        u8 *a;
        u8 i;
        u8 cnt;
        s32 found;

    found = 0;
    cnt = 0;
    g = GS73F77C;
    a = *(u8 **)&gAtBat;
    for (i = 0; i < 40; i++) {
        P73F77C *p = (P73F77C *)((MatchState *)g)->teamData[0].players[i].pitching;
        if (((PitchingLine *)p)->pitches != 0 || ((PitchingLine *)p)->outs != 0) {
            cnt++;
            if (i == ((AtBatState *)a)->starter[0]) { found = 1; }
            if (i != ((AtBatState *)a)->starter[0]) { last = i; }
        }
    }
    if (cnt == 1 && found) {
        ((MatchState *)g)->teamData[0].players[((AtBatState *)a)->starter[0]].pitching->started |= 2;
        if (((MatchState *)GS73F77C)->teamData[0].players[((AtBatState *)*(void **)&gAtBat)->starter[0]].pitching->runs == 0)
            ((MatchState *)GS73F77C)->teamData[0].players[((AtBatState *)*(void **)&gAtBat)->starter[0]].pitching->started |= 1;
    } else if (cnt == 2 && found) {
        Ent73F77C *e = g->t[0].e;
        P73F77C *p = e[((AtBatState *)a)->starter[0]].p;
        if (p->b8 == 0 && p->bb == 0 && e[last].p->bb == 0)
            e[last].p->b1 |= 1;
    }
    }
    {
        G73F77C *g;
        u8 *a;
        s32 found;
        u8 cnt;
        u8 i;

    found = 0;
    cnt = 0;
    a = *(u8 **)&gAtBat;
    g = GS73F77C;
    for (i = 0; i < 40; i++) {
        P73F77C *p = (P73F77C *)((MatchState *)g)->teamData[1].players[i].pitching;
        if (((PitchingLine *)p)->pitches != 0 || ((PitchingLine *)p)->outs != 0) {
            cnt++;
            if (i == ((AtBatState *)a)->starter[1]) { found = 1; }
            if (i != ((AtBatState *)a)->starter[1]) { last = i; }
        }
    }
    if (cnt == 1 && found) {
        ((MatchState *)g)->teamData[1].players[((AtBatState *)a)->starter[1]].pitching->started |= 2;
        if (((MatchState *)GS73F77C)->teamData[1].players[((AtBatState *)*(void **)&gAtBat)->starter[1]].pitching->runs == 0)
            ((MatchState *)GS73F77C)->teamData[1].players[((AtBatState *)*(void **)&gAtBat)->starter[1]].pitching->started |= 1;
    } else if (cnt == 2 && found) {
        Ent73F77C *e = g->t[1].e;
        P73F77C *p = e[((AtBatState *)a)->starter[1]].p;
        if (p->b8 == 0 && p->bb == 0 && e[last].p->bb == 0)
            e[last].p->b1 |= 1;
    }
    }
}
#pragma opt_common_subs reset
#pragma function_align reset

#pragma opt_strength_reduction off
/* Moves the runners on base for one frame while the ball is not in play. */
void Bases_UpdateBeforePitch(void) {
    s32 off;
    u32 i;
    for (i = 0, off = 0; i < 3; i++, off += 0x28) {
        if (*(u8 *)((u8 *)(*(void **)&gAtBat) + off + 0x37B90) != 0) {
            Runner_UpdateBeforePitch(i);
        }
    }
}
#pragma opt_strength_reduction reset
