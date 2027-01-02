/* HitForecast, SuccessMatch and Match. Code from 0x7412B0 to 0x747DDC of ovl_main. */
#include "common.h"
#include "game/match/match_state.h"
#include "game/match/field/field_play.h"
#include "game/types.h"
#include "game/match/types.h"
#include "engine/sound/sound.h"
#include "engine/system/engine.h"
#include "FCE6CWidget.h"
#include "game/match/at_bat/at_bat_calls.h"
#include "game/match/at_bat/at_bat_input.h"
#include "game/match/at_bat/at_bat_scene.h"
#include "game/match/at_bat/bat.h"
#include "game/match/at_bat/cpu_bat.h"
#include "game/match/celebration_cast.h"
#include "game/match/field/ball.h"
#include "game/match/field/fielder_speed_and_look.h"
#include "game/match/field/runner_before_pitch.h"
#include "game/match/match_queries.h"
#include "game/match/match_setup.h"
#include "game/match/recorded_camera.h"
#include "game/match/state/exhibition_match_state.h"
#include "game/arrange/original_team_menu.h"
#include "game/arrange/strength_chart.h"
#include "game/life/life_career.h"
#include "game/life/life_player.h"
#include "game/life/life_stats.h"
#include "game/roster/player_card.h"
#include "game/roster/player_code.h"
#include "game/roster/player_sheet.h"
#include "game/season/season_data_base.h"
#include "game/sound/commentary.h"
#include "game/sound/commentary_facts.h"
#include "game/match/field/fielder.h"
#include "game/match/side_change_scene.h"
#include "game/quick_play/mini_match.h"
#include "game/roster/player_pack.h"
#include "game/season/condition_and_rotation.h"
#include "game/success/success_ability_list.h"
#include "game/match/at_bat/at_bat_state.h"
#include "game/match/game_state.h"
#include "game/match/celebration_data.h"
typedef struct PitchRecord0 { u8 x0, x1, x2, x3, x4, x5; u16 x6; f32 x8, xC; } PitchRecord0;
typedef struct PitchLog0 { PitchRecord0 rec[300]; s32 count; } PitchLog0;
typedef struct PitchView { u8 pad[0x4FE0]; PitchLog0 log[2]; } PitchView;
#define batterSlots ((BatterSlots *)((u8 *)gAtBat[0] + 0x30000))
#define pitchView ((PitchView *)((u8 *)gAtBat[0] + 0x30000))
extern u8 Player_GetOwnPitchType(void *);
void HitForecast_ResolveByDirection(void);
/* What the pitcher's ability (0 to 15) adds to a chance, and to a distance in feet. */
static const s8 abilityBonus[16] = { 0, -5, -5, -5, -2, -2, -1, -1, 0, 1, 1, 1, 2, 2, 2, 3 };
static const f32 abilityReach[16] = { 0.0f, -5.0f, -4.0f, -3.0f, -2.0f, -1.0f, -0.6f, -0.3f, 0.0f, 0.3f, 0.6f, 0.9f, 1.2f, 1.6f, 2.0f, 2.4f };
typedef struct Rec743980 {
    u8 a; /* the player, 0xFF for nobody */
    u8 b, c, d;
    s32 e, f, g, h, i;
} Rec743980;
typedef struct Rec7439CC { s32 a; u8 b, c, d; } Rec7439CC;
extern u8 HitForecast_GetFielderSkill(s32);
extern u8 HitForecast_IsCatchable(void);
extern u8 Player_GetFielding(void *);
extern void HitForecast_SetOutfieldSingle(void);
extern void (*lbl_1_data_168408[])(void);
extern u8 Player_GetPitchType(void *, u8);
extern u8 Match_IsOver(void);
extern void Stats_AddOne(void *);
typedef u16 Arg743014;
extern void PitchLog_SetResult(Arg743014);
extern s32 Match_IsPracticeMode(void);
extern u8 Player_GetRunSpeed(void *);
extern u8 *lbl_1_bss_12060;
extern u8 *lbl_1_bss_12064;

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
extern s32 Match_IsLifeMode(void);
extern s32 Match_IsExhibitionMode(void);
extern u8 *gMatch;
extern const u8 lbl_1_rodata_4739C[4]; /* percent chance by level (0x1B) */
extern const u8 lbl_1_rodata_473A0[156];
extern u8 *gGameState;
extern u8 **lbl_1_bss_12068;
extern void *gAtBat[];
extern void HitForecast_RollError(s32);

static inline void Copy_774C8C(V3_774C8C *dst, V3_774C8C *src) { *dst = *src; }

#pragma cplusplus on
static inline void CallVfFC_7585D0(ObjV7585D0 *self) { self->vfFC(); }
#pragma cplusplus reset
extern s32 Rand_Range(s32);
extern s32 Match_IsSuccessMode(void);

#pragma dont_inline on

extern s32 Match_GetBattingPlayer(void);
extern void Sound_PlayForBatter(s32);
extern s32 Match_CountsForStats(void);
int Bat_CanBreak(s32 kind);
extern u8 Player_GetMainPosition(void *);
void OwnPlayer_NoteBrokenBat(void);
void HitForecast_Resolve(void);
extern void HitForecast_PredictLanding(void);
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

/* Height of the cursor as the frame of the swing pose. */

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

/* Half a turn in degrees and in radians. */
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

/* Bends an ordinary hit: weak and strong balls are squeezed, the direction moves toward the gaps. */

/* The same for hits that should find a hole. */

/* Catch-up help: the chance grows with the score difference and with runners on base. */

/* Stores the angles of the ball; one past straight up is turned to the other side. */

/* Column of the strike zone, mirrored by the side of the plate. */

/* Row of the strike zone. */

/* Which of the nine parts of the strike zone the pitch crosses, 0xFF outside of it. */

void OwnPlayer_NoteBrokenBat(void);
extern void HitForecast_PredictLanding(void);
void HitForecast_Resolve(void);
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

void Pitch_CountThrown(void);
void PitchLog_AddQuickPitch(void);
void Pitch_CountInGrid(void *);
static inline s32 batterRecordOffset(const u8 *batters, s32 side) {
    return batters[side] * (s32)sizeof(Rec71F0FC);
}
#pragma push
#pragma ppc_iro_level 0

#pragma pop

#pragma dont_inline on

#pragma dont_inline reset

extern void SuccessMatch_ChangeOwnOutCount(s32, s32);
extern void SuccessMatch_CountOwnOut(void);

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

extern s8 Player_HasWildTrait(void *);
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

void Bases_AdvanceRunners(void);

extern void Match_LogResult(void *, void *);
extern void Bases_AdvanceRunners(void);
extern void Bases_AdvanceRunner(u8, u8);
extern void PitchLog_SetResult(Arg743014);
extern void Bases_AdvanceEverybody(void);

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
extern u8 QuickPlay_GetSpeed(void);

#pragma dont_inline on

#pragma dont_inline reset

extern s32 Match_IsLeagueMode(void);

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

#pragma dont_inline on

#pragma dont_inline reset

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

extern u8 Player_GetMainPosition(void *);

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

#define P ((u8 *)gAtBat[0] + 0x30000)

#undef P

#pragma cplusplus on
inline void Call738174(V738174 *self) { self->vf10(0); }
#pragma cplusplus reset
#pragma dont_inline off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma dont_inline reset

#pragma opt_optimizecontrolflow off

#pragma opt_optimizecontrolflow reset

#pragma push
#pragma opt_common_subs off
#define P ((u8 *)gAtBat[0] + 0x30000)

#undef P
#pragma pop

void Bases_AdvanceForced(void);

#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern s32 Match_IsRealMatch(void);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma opt_propagation off

#pragma opt_propagation reset

#pragma dont_inline on

#pragma push
#pragma opt_common_subs off
#define A(i) (*(u8 *)((s32)gAtBat[0] + 0x38648 + (i)))
#define B(i) ((u8 *)gAtBat[0])[0x38648 + (i)]

#pragma pop
#undef A
#undef B

#pragma dont_inline reset

#pragma push
#pragma opt_propagation off

#pragma pop

#pragma inline_depth(0)

#pragma inline_depth(smart)

extern FieldPlay *gField;

#pragma opt_lifetimes reset

#pragma opt_propagation off

#pragma opt_propagation reset
#pragma function_align 4
#define G (*(u8 **)gAtBat)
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

#undef G
#undef GG
#undef MAIN
#pragma function_align reset

#pragma opt_strength_reduction off

#pragma opt_strength_reduction reset

extern s32 Practice_IsFielding(void);

#pragma push
#pragma opt_common_subs off
#define P ((P73FFD4 *)((u8 *)gAtBat[0] + 0x30000))

#undef P
#pragma pop

#define G (*(G7402B8 **)gAtBat)

#undef G

#define G (*(G740ED4 **)gAtBat)

#undef G

#define G (*(G74114C **)gAtBat)

#undef G

/* Tells whether one more out would end the match with the fielding team ahead. */
u8 Match_IsOutTheLast(void) {
    u8 ret = 0;
    if (((AtBatState *)gAtBat[0])->pitchOut == 0 && ((MatchState *)gMatch)->outs == 2) {
        if (Match_GetBattingDeficit() == 0 && Match_IsLastPossibleInning() != 0 && ((MatchState *)gMatch)->bottom == 1) {
            ret = 0;
        } else if (Match_GetBattingDeficit() > 0 && ((MatchState *)gMatch)->inning >= ((MatchState *)gMatch)->innings) {
            ret = 1;
        }
    }
    return ret;
}

u8 fn_1_741368(void) {
    s16 b;
    if (((AtBatState *)playState)->hitLift < 5 || ((AtBatState *)playState)->hitLift > 0x23 || ((AtBatState *)playState)->velZ > 0.0f) {
        return 1;
    }
    b = ((AtBatState *)playState)->hitDirection;
    if (b > 0x25) {
        return 0;
    }
    return b >= -0x25;
}

extern u8 fn_1_741368(void);
/* Hands what happened at the plate over to the play on the field, with a word of the announcer when an easy ball
   goes up. */
void Play_StartFromAtBat(void) {
    ((MatchState *)gMatch)->isStepDone = 1;
    switch (((MatchState *)gMatch)->play) {
    case 1:
        if (Match_CountsForStats() != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x209B);
        }
        break;
    case 2:
    case 4:
        break;
    default:
        if (Match_CountsForStats() != 0 && ((AtBatState *)gAtBat[0])->play > 0x1D && Match_IsOutTheLast() == 0) {
            u16 pos = ((AtBatState *)gAtBat[0])->play;
            if (0x52 <= pos && pos <= 0x57) {
                Sound_PlayEffect(Engine_GetSound(), 0x209F);
            } else if (0x5B <= pos && pos <= 0x60) {
                Sound_PlayEffect(Engine_GetSound(), 0x209F);
            } else if (((AtBatState *)gAtBat[0])->hitSpeed < 5.0f
                       && ((AtBatState *)gAtBat[0])->velZ < 0.0f) {
                Sound_PlayEffect(Engine_GetSound(), 0x209F);
            } else if (pos == 0x99) {
                Sound_PlayEffect(Engine_GetSound(), 0x209F);
            } else {
                fn_1_741368();
            }
        }
        break;
    }
}
#define G2 (gMatch + 0x20000)
/* Adds a hit to the batter, the pitcher and the team, apart by side, runners on and count. */
void Match_CountHit(void) {
    void SuccessMatch_CountOwnHitAllowed(void);
    void OwnPlayer_CountHitByZone(void);
    void SuccessMatch_CountOwnHit(void);
    void SuccessMatch_CountFirstStrikeHit(void);
    u8 Match_HasPinchHitterBatted(void);
    Stats_AddOne(&((MatchState *)gMatch)->inningHits);
    Stats_AddOne(lbl_1_bss_12068[0] + 0x804);
    Stats_AddOne(&((BattingLine *)(u8 *)((MatchState *)gMatch)->batter.batting)->hits);
    Stats_AddOne(&((PitchingLine *)((MatchState *)gMatch)->fielder[0].record)->hits);
    if (((MatchState *)gMatch)->leftBatter != 0) {
        Stats_AddOne(&((PitchingLine *)((MatchState *)gMatch)->fielder[0].record)->hitsVersusLefty);
    }
    if (((MatchState *)gMatch)->leftPitcher != 0) {
        Stats_AddOne(&((BattingLine *)(u8 *)((MatchState *)gMatch)->batter.batting)->hitsVersusLefty);
    }
    if (((s32 (*)())Bases_CountScoringAtPitch)() != 0) {
        Stats_AddOne(&((BattingLine *)(u8 *)((MatchState *)gMatch)->batter.batting)->hitsScoring);
        Stats_AddOne(&((PitchingLine *)((MatchState *)gMatch)->fielder[0].record)->hitsScoring);
    }
    if (Bases_CountAtPitch() == 3) {
        Stats_AddOne(&((BattingLine *)(u8 *)((MatchState *)gMatch)->batter.batting)->hitsLoaded);
    }
    if ((u8)((s32 (*)())Match_HasPinchHitterBatted)() != 0) {
        ((BattingLine *)(u8 *)((MatchState *)gMatch)->batter.batting)->flags33 |= 8;
    }
    if (((MatchState *)gMatch)->strikes == 0 && ((MatchState *)gMatch)->balls <= 3) {
        Stats_AddOne(&((BattingLine *)(u8 *)((MatchState *)gMatch)->batter.batting)->firstStrikeHits);
        SuccessMatch_CountFirstStrikeHit();
    }

    OwnPlayer_CountHitByZone();
    SuccessMatch_CountOwnHit();
    SuccessMatch_CountOwnHitAllowed();
}
#undef G2

/* Adds an official at-bat to the batter and the pitcher, apart by side and runners on. */
void Match_CountAtBat(void) {
    extern u8 *gMatch;
    extern void Stats_AddOne(void *);
    extern u8 Match_HasPinchHitterBatted(void);
    extern void SuccessMatch_CountOwnAtBat(void);

    if (((MatchState *)gMatch)->leftPitcher != 0) {
        Stats_AddOne(&((BattingLine *)(u8 *)((MatchState *)gMatch)->batter.batting)->atBatsVersusLefty);
    }
    if (Bases_CountScoringAtPitch() != 0) {
        Stats_AddOne(&((BattingLine *)(u8 *)((MatchState *)gMatch)->batter.batting)->atBatsScoring);
    }
    if (Bases_CountAtPitch() == 3) {
        Stats_AddOne(&((BattingLine *)(u8 *)((MatchState *)gMatch)->batter.batting)->atBatsLoaded);
    }
    if (Match_HasPinchHitterBatted()) {
        ((BattingLine *)(u8 *)((MatchState *)gMatch)->batter.batting)->flags33 |= 0x10;
    }
    Stats_AddOne(&((PitchingLine *)((MatchState *)gMatch)->fielder[0].record)->atBats);
    if (((MatchState *)gMatch)->leftBatter != 0) {
        Stats_AddOne(&((PitchingLine *)((MatchState *)gMatch)->fielder[0].record)->atBatsVersusLefty);
    }
    if (Bases_CountScoringAtPitch() != 0) {
        Stats_AddOne(&((PitchingLine *)((MatchState *)gMatch)->fielder[0].record)->atBatsScoring);
    }
    SuccessMatch_CountOwnAtBat();
}
static inline void Off_7417AC(s32 m) { u8 *p = &((BattingLine *)(u8 *)((MatchState *)gMatch)->batter.batting)->homeRunMarks; u32 v = *p; v &= ~m; *p = v; }
/* Notes in the batter's record what kind of home run he hit: pinch hitter's, grand slam, winning one and their
   mixtures. */
void Bat_MarkHomeRunKind(s32 arg0) {
    u8 Match_IsComebackHit(s32 arg0);
    s32 Match_IsWinningHit(s32 arg0);
    u8 Match_IsPinchHitterAtBat(void);
    s32 flags = 0;
    s32 a;
    s32 b;
    if ((u8)((s32 (*)())Match_IsPinchHitterAtBat)()) flags |= 1;
    if (Match_IsComebackHit(arg0)) flags |= 2;
    if ((u8)Match_IsWinningHit(arg0)) flags |= 4;
    if (Bases_CountAtPitch() == 3) flags |= 8;
    if (((MatchState *)gMatch)->leftBatter) {
        ((BattingLine *)(u8 *)((MatchState *)gMatch)->batter.batting)->homeRunMarks |= 2;
    } else {
        ((BattingLine *)(u8 *)((MatchState *)gMatch)->batter.batting)->homeRunMarks |= 1;
    }
    a = flags & 1;
    if (a) ((BattingLine *)(u8 *)((MatchState *)gMatch)->batter.batting)->homeRunMarks |= 4;
    if (a && (flags & 8)) {
        Off_7417AC(4);
        ((BattingLine *)(u8 *)((MatchState *)gMatch)->batter.batting)->homeRunMarks |= 8;
    }
    b = flags & 4;
    if (b && (flags & 8)) ((BattingLine *)(u8 *)((MatchState *)gMatch)->batter.batting)->homeRunMarks |= 0x80;
    if (a && b && (flags & 8)) {
        Off_7417AC(4);
        Off_7417AC(8);
        Off_7417AC(0x80);
        ((BattingLine *)(u8 *)((MatchState *)gMatch)->batter.batting)->homeRunMarks |= 0x10;
    }
    if (a && (flags & 2) && b) {
        Off_7417AC(4);
        ((BattingLine *)(u8 *)((MatchState *)gMatch)->batter.batting)->homeRunMarks |= 0x20;
    }
    if (a && (flags & 2) && b && (flags & 8)) {
        Off_7417AC(4);
        Off_7417AC(8);
        Off_7417AC(0x10);
        Off_7417AC(0x80);
        Off_7417AC(0x20);
        ((BattingLine *)(u8 *)((MatchState *)gMatch)->batter.batting)->homeRunMarks |= 0x40;
    }
}

extern u8 Match_IsPinchHitterAtBat(void);
/* Notes that the batter hit a home run as a pinch hitter in his first turn. */
void Bat_MarkPinchHomeRun(void) {
    if (Match_IsPinchHitterAtBat()) {
        u8 *q = (u8 *)((MatchState *)gMatch)->batter.batting;
        ((BattingLine *)q)->flags33 |= 4;
    }
}

/* Adds the result of the hit to the totals by kind of swing and how well the ball was met. */
void Bat_CountResultByContact(s32 arg0) {
    PlayState *play;
    SwingResult (*side)[3];
    SwingResult *row;
    SwingResult *res;
    u8 flags;
    if (((MatchState *)gameState)->leftBatter != 0) {
        play = playState;
        side = play->x384C4[Match_GetBattingPlayer()].results[1];
    } else {
        play = playState;
        side = play->x384C4[Match_GetBattingPlayer()].results[0];
    }
    flags = ((AtBatState *)play)->hitFlags;
    if (flags & 8) {
        row = side[0];
    } else {
        row = side[1];
    }
    if (flags & 1) {
        res = &row[0];
    } else if (flags & 2) {
        res = &row[1];
    } else if (flags & 4) {
        res = &row[2];
    } else {
        return;
    }
    switch (arg0) {
    case 1:
        Math_CountUp(&res->x0);
        break;
    case 2:
        Math_CountUp(&res->x0);
        Stats_AddOne(&res->x2);
        break;
    case 3:
        Stats_AddOne(&res->x3);
        break;
    case 4:
        Stats_AddOne(&res->x4);
        break;
    case 5:
        Stats_AddOne(&res->x5);
        break;
    }
}
#define G ((G741BF8 *)gMatch)
/* Notes which team scored first and which one turned the score, when runs come in. */
void Match_NoteLeadChange(s32 n) {
    u32 side; u16 b; u16 a; u32 who;
    if (n == 0) return;
    who = G->base != G->cur;
    if (G->first == 0xFF) {
        if (who == 0) G->first = 0;
        else G->first = 1;
    }
    if (G->side) {
        b = G->p0->rank;
        a = G->p1->rank + n;
    } else {
        b = G->p0->rank + n;
        a = G->p1->rank;
    }
    if (G->first == 0xFF) return;
    if (who != G->first) {
        if ((G->side == 0 && a < b) || (G->side != 0 && a > b)) {
            G->lead = who;
            G->other = G->lead ^ 1;
        }
    } else if (G->other == who) {
        if ((G->side == 0 && a < b) || (G->side != 0 && a > b)) {
            G->lead = who;
            G->other = G->lead ^ 1;
        }
    }
}
typedef struct { u8 pad[0x42]; u8 a[8]; u8 b[8]; u8 c[8]; } Ord741D48;
typedef struct {
    u8 x0[0x3a]; u16 x3a; u16 x3c;
} Stat741D48;
typedef struct { u8 a, b, c, d, e, f, g; } Ent741D48;
typedef struct {
    u8 pad[0x375BC];
    u8 x375BC;
    u8 mark[2];
    u8 mark2[2];
    u8 count[2];
    u8 pad2[0x37CEC - 0x375C3];
    Ent741D48 log[2][100];
} Log741D48;
typedef struct { u8 x0; struct { u8 pad[0x46E]; u8 s[4][0x17A]; u8 last; } rec[2][41]; } Rec741D48;
typedef struct { u8 pad[0x3864A]; u8 batter[2]; } Bat741D48;
typedef struct { u16 n; u8 c, d, e, f; } Cnt741D48;
typedef struct { Cnt741D48 side[2][9]; } Team741D48;
typedef struct { u8 pad[0x38570]; Team741D48 team[2]; } Teams741D48;
typedef struct {
    u8 x0;
    u8 pad1[0x17];
    u8 x18;
    u8 pad19[0x25];
    u8 hist[3][5];
    u8 pad4d[4];
    u8 x51;
    u8 pad52[9];
    u8 x5b;
    u8 pad5c[0x2E];
    u8 x8a, x8b;
    u8 pad8c[0x19EF0 - 0x8c];
    u8 *x19EF0;
    u8 *x19EF4;
    u8 pad19EF8[0x19F08 - 0x19EF8];
    u8 x19F08;
    u8 pad19F09[7];
    void *x19F10;
    s16 *x19F14;
    Ord741D48 *x19F18;
    u8 pad19F1C[0x19F98 - 0x19F1C];
    u8 x19F98;
    u8 pad19F99[7];
    u32 x19FA0;
    u8 pad19FA4[8];
    u8 *x19FAC;
    u8 pad19FB0[0x1A120 - 0x19FB0];
    u8 x1A120, x1A121;
} G741D48;
#define GAME741D48 ((G741D48 *)gMatch)
#define LOG741D48 (*(Log741D48 **)gAtBat)
#define REC741D48 (*(Rec741D48 **)gAtBat)
#define BAT741D48 (*(Bat741D48 **)gAtBat)
static inline u8 *rec741D48(s32 k, s32 n, s32 j) { return (u8 *)&((AtBatState *)REC741D48)->pitches[k][n].tally[j + 3]; }
extern u8 *lbl_1_bss_12060;
extern u8 *lbl_1_bss_12064;
extern u32 lbl_1_bss_1206C;
extern u32 lbl_1_bss_12070;
extern u8 **lbl_1_bss_12068;
void SeasonCheer_CountPlateAppearance(void *);
s32 Play_IsNotOrdinaryOut(s16);
void SuccessMatch_CountOwnWalkAllowed(void);
void SuccessMatch_CountOwnHomeRunAllowed(void);
void fn_1_74535C(void);
void SuccessMatch_CountOwnStrikeoutThrown(void);
void SuccessMatch_AddLeftOutRun(void);
void SuccessMatch_ResetLeftOutRun(void);
void SuccessMatch_CountDoublePlayByZone(void);
void OwnPlayer_CountStrikeoutByZone(void);
void OwnPlayer_CountHomeRunByZone(void);
void SuccessMatch_CountOwnWalk(void);
void SuccessMatch_CountOwnStrikeout(void);
void SuccessMatch_CountOwnSacrificeBunt(void);
void SuccessMatch_CountOwnDoublePlay(void);
void SuccessMatch_CountOwnHomeRun(void);
void SuccessMatch_CountOwnExtraBaseHit(void);
void Match_AddHomeRunRun(void);
void Match_ResetHomeRunRun(void);
void Match_ResetStrikeoutRun(void);
void Match_CountStrikeout(void);
s32 Match_IsWinningHit(s32 arg0);
static inline void MoveBack741D48(u8 *list, s32 i) { list[i] = list[i - 1]; }
#pragma use_lmw_stmw on
/* Writes the result of a plate appearance in all the records: batter, pitcher, teams, history and totals. */
void Match_RecordPlateAppearance(s32 arg0, s32 arg1) {
    s32 n;
    u32 zone;
    Cnt741D48 *cnt;
    int i;
    u8 idx;
    u8 cat;
    if (Player_GetOrigin(((void *)((MatchState *)GAME741D48)->batter.who)) != 8 && (u32)arg0 <= 0x23 && Player_GetMainPosition(((void *)((MatchState *)GAME741D48)->batter.who)) == 1) {
        ((MatchState *)GAME741D48)->batter.condition->stamina -= 10;
    }
    if (((MatchState *)GAME741D48)->teams[1] == lbl_1_bss_12060 && lbl_1_bss_1206C == 0) {
        lbl_1_bss_1206C = (u32)((MatchState *)GAME741D48)->fielder[0].who;
    }
    if (((MatchState *)GAME741D48)->teams[1] == lbl_1_bss_12064 && lbl_1_bss_12070 == 0) {
        lbl_1_bss_12070 = (u32)((MatchState *)GAME741D48)->fielder[0].who;
    }
    if (((MatchState *)GAME741D48)->teams[1] == lbl_1_bss_12060 && (u32)((MatchState *)GAME741D48)->fielder[0].who == lbl_1_bss_1206C) {
        ((MatchState *)GAME741D48)->starterInnings[0] = ((MatchState *)GAME741D48)->inning;
        if (((MatchState *)GAME741D48)->starterInnings[0] > 0x63) {
            ((MatchState *)GAME741D48)->starterInnings[0] = 0x63;
        }
    }
    if (((MatchState *)GAME741D48)->teams[1] == lbl_1_bss_12064 && (u32)((MatchState *)GAME741D48)->fielder[0].who == lbl_1_bss_12070) {
        ((MatchState *)GAME741D48)->starterInnings[1] = ((MatchState *)GAME741D48)->inning;
        if (((MatchState *)GAME741D48)->starterInnings[1] > 0x63) {
            ((MatchState *)GAME741D48)->starterInnings[1] = 0x63;
        }
    }
    ((MatchTeam *)((MatchState *)GAME741D48)->teams[1])->newPitcher = 0;
    ((MatchState *)GAME741D48)->subOrdered = 0;
    for (i = 4; i > 0; i--) {
        MoveBack741D48((u8 *)((MatchState *)GAME741D48)->lastResults, i);
        MoveBack741D48((u8 *)((MatchState *)GAME741D48)->lastRuns, i);
        MoveBack741D48((u8 *)((MatchState *)GAME741D48)->lastPitchers, i);
    }
    ((MatchState *)GAME741D48)->lastResults[0] = arg0;
    ((MatchState *)GAME741D48)->lastRuns[0] = arg1;
    ((MatchState *)GAME741D48)->lastPitchers[0] = ((MatchState *)GAME741D48)->fielder[0].player;
    if (Match_IsSeasonMode() && SeasonCheer_Get()) {
        SeasonCheer_CountPlateAppearance(SeasonCheer_Get());
    }
    for (i = 0; i < 8; i++) {
        if (((MatchState *)GAME741D48)->batter.batting->results[i] == 0xFF) {
            ((MatchState *)GAME741D48)->batter.batting->results[i] = arg0;
            ((MatchState *)GAME741D48)->batter.batting->resultRuns[i] = arg1;
            ((MatchState *)GAME741D48)->batter.batting->resultPitchers[i] = ((MatchState *)GAME741D48)->fielder[0].player;
            break;
        }
        if (i == 7) {
            for (n = 0; n < 7; n++) {
                ((MatchState *)GAME741D48)->batter.batting->results[n] = ((MatchState *)GAME741D48)->batter.batting->results[n + 1];
                ((MatchState *)GAME741D48)->batter.batting->resultRuns[n] = ((MatchState *)GAME741D48)->batter.batting->resultRuns[n + 1];
                ((MatchState *)GAME741D48)->batter.batting->resultPitchers[n] = ((MatchState *)GAME741D48)->batter.batting->resultPitchers[n + 1];
            }
            ((MatchState *)GAME741D48)->batter.batting->results[n] = arg0;
            ((MatchState *)GAME741D48)->batter.batting->resultRuns[n] = arg1;
            ((MatchState *)GAME741D48)->batter.batting->resultPitchers[n] = ((MatchState *)GAME741D48)->fielder[0].player;
        }
    }
    i = Match_GetBattingPlayer();
    if (LOG741D48->count[i] < 99) {
        LOG741D48->log[i][LOG741D48->count[i]].a = ((MatchState *)GAME741D48)->batter.player;
        LOG741D48->log[i][LOG741D48->count[i]].b = ((MatchState *)GAME741D48)->fielder[0].player;
        LOG741D48->log[i][LOG741D48->count[i]].c = ((MatchState *)GAME741D48)->leftBatter;
        LOG741D48->log[i][LOG741D48->count[i]].f = arg0;
        LOG741D48->log[i][LOG741D48->count[i]].e = ((MatchState *)GAME741D48)->inning;
        LOG741D48->log[i][LOG741D48->count[i]].d = ((MatchTeam *)((MatchState *)GAME741D48)->teams[0])->current;
        LOG741D48->log[i][LOG741D48->count[i]].g = arg1;
        LOG741D48->count[i]++;
        LOG741D48->log[i][LOG741D48->count[i]].f = 0xFF;
    }
    i = fn_1_18A72C();
    if (BAT741D48->batter[i] > 40) {
        BAT741D48->batter[i] = 0;
    }
    ((void(*)(s32))PitchLog_SetResult)(arg0);
    switch (arg0) {
    case 0 ... 0x1e:
        Pitch_CountInGrid(rec741D48(i, BAT741D48->batter[i], 2));
        if ((u32)arg0 >= 0x1b) {
            Pitch_CountInGrid(rec741D48(i, BAT741D48->batter[i], 3));
            Bat_MarkHomeRunKind(arg1);
            Bat_MarkPinchHomeRun();
            Match_AddHomeRunRun();
        } else {
            Match_ResetHomeRunRun();
        }
        ((AtBatState *)LOG741D48)->unk375BC = 1;
        ((MatchState *)GAME741D48)->batter.batting->hitless = 0;
        Stats_AddOne(&((MatchState *)GAME741D48)->batter.batting->plateAppearances);
        Stats_AddOne(&((MatchState *)GAME741D48)->fielder[0].pitching->battersFaced);
        Match_CountAtBat();
        Match_CountHit();
        if ((u32)arg0 >= 0x1b) {
            Stats_AddOne(&((MatchState *)GAME741D48)->batter.batting->homeRuns);
            Stats_AddOne(&((MatchState *)GAME741D48)->fielder[0].pitching->homeRuns);
            if (((MatchState *)GAME741D48)->leftBatter) {
                Stats_AddOne(&((MatchState *)GAME741D48)->fielder[0].pitching->homeRunsVersusLefty);
            }
            if (((s32(*)())Bases_CountScoringAtPitch)()) {
                Stats_AddOne(&((MatchState *)GAME741D48)->fielder[0].pitching->homeRunsScoring);
            }
            Stats_AddOne(*lbl_1_bss_12068 + ((MatchState *)GAME741D48)->inning + 0x85a);
            OwnPlayer_CountHomeRunByZone();
            SuccessMatch_CountOwnHomeRun();
            SuccessMatch_CountOwnHomeRunAllowed();
        } else if ((u32)arg0 >= 0x18) {
            Stats_AddOne(&((MatchState *)GAME741D48)->batter.batting->triples);
            Stats_AddOne(&((MatchState *)GAME741D48)->fielder[0].pitching->triples);
            SuccessMatch_CountOwnExtraBaseHit();
        } else if ((u32)arg0 >= 0xf) {
            Stats_AddOne(&((MatchState *)GAME741D48)->batter.batting->doubles);
            Stats_AddOne(&((MatchState *)GAME741D48)->fielder[0].pitching->doubles);
            SuccessMatch_CountOwnExtraBaseHit();
        }
        if ((u8)Match_IsWinningHit(arg1) && (u32)arg0 <= 0x1a) {
            ((MatchState *)GAME741D48)->batter.batting->flags33 |= 0x40;
        }
        LOG741D48->mark[fn_1_18A72C()] = 0;
        Match_ResetStrikeoutRun();
        SuccessMatch_ResetLeftOutRun();
        break;
    case 0x23:
        Stats_AddOne(&((MatchState *)GAME741D48)->batter.batting->intentionalWalks);
    case 0x1f:
        Stats_AddOne(&((MatchState *)GAME741D48)->batter.batting->walks);
        Stats_AddOne(&((MatchState *)GAME741D48)->batter.batting->plateAppearances);
        Stats_AddOne(&((MatchState *)GAME741D48)->fielder[0].pitching->walks);
        Stats_AddOne(&((MatchState *)GAME741D48)->fielder[0].pitching->battersFaced);
        LOG741D48->mark[fn_1_18A72C()] = 0;
        Match_ResetStrikeoutRun();
        SuccessMatch_ResetLeftOutRun();
        SuccessMatch_CountOwnWalk();
        SuccessMatch_CountOwnWalkAllowed();
        break;
    case 0x20:
        Stats_AddOne(&((MatchState *)GAME741D48)->batter.batting->hitByPitches);
        Stats_AddOne(&((MatchState *)GAME741D48)->batter.batting->plateAppearances);
        Stats_AddOne(&((MatchState *)GAME741D48)->fielder[0].pitching->hitBatters);
        Stats_AddOne(&((MatchState *)GAME741D48)->fielder[0].pitching->battersFaced);
        LOG741D48->mark[fn_1_18A72C()] = 0;
        Match_ResetStrikeoutRun();
        SuccessMatch_ResetLeftOutRun();
        SuccessMatch_CountOwnWalk();
        SuccessMatch_CountOwnWalkAllowed();
        break;
    case 0x25 ... 0x2d:
        Pitch_CountInGrid(rec741D48(i, BAT741D48->batter[i], 1));
        Stats_AddOne(&((MatchState *)GAME741D48)->batter.batting->plateAppearances);
        Math_CountUp((u8 *)&((MatchState *)GAME741D48)->batter.batting->hitless);
        Stats_AddOne(&((MatchState *)GAME741D48)->fielder[0].pitching->battersFaced);
        Match_CountAtBat();
        LOG741D48->mark[fn_1_18A72C()] = 0;
        Match_ResetStrikeoutRun();
        Match_ResetHomeRunRun();
        SuccessMatch_AddLeftOutRun();
        break;
    case 0x24:
    case 0x2e ... 0x3c:
    case 0x78:
        Stats_AddOne(&((MatchState *)GAME741D48)->batter.batting->plateAppearances);
        Stats_AddOne(&((MatchState *)GAME741D48)->batter.batting->sacrificeBunts);
        Math_CountUp((u8 *)&((MatchState *)GAME741D48)->batter.batting->hitless);
        Stats_AddOne(&((MatchState *)GAME741D48)->fielder[0].pitching->battersFaced);
        LOG741D48->mark[fn_1_18A72C()] = 0;
        Match_ResetStrikeoutRun();
        SuccessMatch_AddLeftOutRun();
        SuccessMatch_CountOwnSacrificeBunt();
        break;
    case 0x40 ... 0x6c:
        Pitch_CountInGrid(rec741D48(i, BAT741D48->batter[i], 1));
        Stats_AddOne(&((MatchState *)GAME741D48)->batter.batting->plateAppearances);
        Math_CountUp((u8 *)&((MatchState *)GAME741D48)->batter.batting->hitless);
        Stats_AddOne(&((MatchState *)GAME741D48)->fielder[0].pitching->battersFaced);
        Match_CountAtBat();
        if ((u16)(arg0 + 0xFFB7) <= 8) {
            Stats_AddOne(&((MatchState *)GAME741D48)->batter.batting->doublePlays);
            SuccessMatch_CountDoublePlayByZone();
            SuccessMatch_CountOwnDoublePlay();
        }
        LOG741D48->mark[fn_1_18A72C()] = 0;
        Match_ResetStrikeoutRun();
        Match_ResetHomeRunRun();
        SuccessMatch_AddLeftOutRun();
        break;
    case 0x21:
    case 0x22:
    case 0x6d:
    case 0x6e:
        Pitch_CountInGrid(rec741D48(i, BAT741D48->batter[i], 0));
        Math_CountUp((u8 *)&((MatchState *)GAME741D48)->batter.batting->hitless);
        Stats_AddOne(&((MatchState *)GAME741D48)->fielder[0].pitching->battersFaced);
        Match_CountStrikeout();
        Match_CountAtBat();
        Stats_AddOne(&((AtBatState *)LOG741D48)->strikeoutRun[fn_1_18A72C()]);
        Match_ResetHomeRunRun();
        SuccessMatch_CountOwnStrikeoutThrown();
        SuccessMatch_AddLeftOutRun();
        OwnPlayer_CountStrikeoutByZone();
        SuccessMatch_CountOwnStrikeout();
        break;
    case 0x6f ... 0x77:
        Stats_AddOne(&((MatchState *)GAME741D48)->batter.batting->plateAppearances);
        Math_CountUp((u8 *)&((MatchState *)GAME741D48)->batter.batting->hitless);
        Stats_AddOne(&((MatchState *)GAME741D48)->fielder[0].pitching->battersFaced);
        Match_CountAtBat();
        LOG741D48->mark[fn_1_18A72C()] = 0;
        Match_ResetStrikeoutRun();
        Match_ResetHomeRunRun();
        SuccessMatch_AddLeftOutRun();
        break;
    case 0x79 ... 0x82:
        Stats_AddOne(&((MatchState *)GAME741D48)->batter.batting->plateAppearances);
        Stats_AddOne(&((MatchState *)GAME741D48)->batter.batting->sacrificeFlies);
        Math_CountUp((u8 *)&((MatchState *)GAME741D48)->batter.batting->hitless);
        Stats_AddOne(&((MatchState *)GAME741D48)->fielder[0].pitching->battersFaced);
        LOG741D48->mark[fn_1_18A72C()] = 0;
        Match_ResetStrikeoutRun();
        SuccessMatch_AddLeftOutRun();
        break;
    default:
        LOG741D48->mark[fn_1_18A72C()] = 0;
        Match_ResetStrikeoutRun();
        Match_ResetHomeRunRun();
        SuccessMatch_AddLeftOutRun();
        break;
    }
    zone = arg0 - 0x40;
    switch (arg0) {
    case 0x40 ... 0x51:
        Stats_AddOne(&((MatchState *)GAME741D48)->batter.batting->groundOuts);
        Stats_AddOne(&((MatchState *)GAME741D48)->fielder[0].pitching->groundOuts);
        break;
    case 0x52 ... 0x63:
    case 0x79 ... 0x81:
        Stats_AddOne(&((MatchState *)GAME741D48)->batter.batting->flyOuts);
        Stats_AddOne(&((MatchState *)GAME741D48)->fielder[0].pitching->flyOuts);
        break;
    case 0x64:
        fn_1_74535C();
        break;
    }
    LOG741D48->mark2[fn_1_18A72C()] = (u8)arg0;
    {
        if (((BattingLine *)(Ord741D48 *)((MatchState *)GAME741D48)->batter.batting)->hitless > ((BattingLine *)(Ord741D48 *)((MatchState *)GAME741D48)->batter.batting)->longestHitless) {
            ((BattingLine *)(Ord741D48 *)((MatchState *)GAME741D48)->batter.batting)->longestHitless = ((BattingLine *)(Ord741D48 *)((MatchState *)GAME741D48)->batter.batting)->hitless;
        }
    }
    if ((u8)Play_IsNotOrdinaryOut(arg0) == 1) {
        ((MatchTeam *)((MatchState *)GAME741D48)->teams[0])->reachedBase = 1;
        ((MatchState *)GAME741D48)->inningReached = 1;
    }
    if (Match_IsSuccessMode()) {
        OwnPlayer_NoteBrokenBat();
    }
    Match_ApplyResultToPitcher(arg0, arg1);
    idx = 0;
    cat = 0;
    switch (arg0) {
    case 0 ... 8:
        idx = arg0;
        cat = 1;
        break;
    case 9 ... 0x11:
        idx = arg0 - 9;
        cat = 1;
        break;
    case 0x12 ... 0x1a:
        idx = arg0 - 0x1a;
        cat = 1;
        break;
    case 0x1b ... 0x1d:
        idx = arg0 - 0x15;
        cat = 2;
        break;
    case 0x1e:
        idx = ((MatchState *)GAME741D48)->unk8A - 1;
        cat = 2;
        break;
    case 0x24:
        idx = ((MatchState *)GAME741D48)->unk8A - 1;
        cat = 3;
        break;
    case 0x25 ... 0x2d:
        idx = arg0 - 0x25;
        cat = 5;
        break;
    case 0x2e ... 0x36:
        idx = arg0 - 0x2e;
        cat = 3;
        break;
    case 0x37 ... 0x3f:
        idx = arg0 - 0x37;
        cat = 3;
        break;
    case 0x40 ... 0x48:
        idx = zone;
        cat = 5;
        break;
    case 0x49 ... 0x51:
        idx = arg0 - 0x49;
        cat = 5;
        break;
    case 0x52 ... 0x5a:
        idx = arg0 - 0x52;
        cat = 4;
        break;
    case 0x5b ... 0x63:
        idx = arg0 - 0x5b;
        cat = 4;
        break;
    case 0x64 ... 0x6c:
        idx = arg0 - 0x64;
        cat = 4;
        break;
    case 0x6f ... 0x77:
        cat = ((MatchState *)GAME741D48)->unk8A + 4;
        idx = ((MatchState *)GAME741D48)->unk8B - 1;
        break;
    case 0x78:
        idx = ((MatchState *)GAME741D48)->unk8A - 1;
        cat = 3;
        break;
    case 0x79 ... 0x81:
        idx = arg0 - 0x79;
        cat = 4;
        break;
    case 0x82:
        idx = ((MatchState *)GAME741D48)->unk8A - 1;
        cat = 4;
        break;
    }
    if (idx > 8) {
        idx = 8;
    }
    cnt = ((MatchState *)GAME741D48)->leftBatter != 1 ? (Cnt741D48 *)((AtBatState *)*(Teams741D48 **)gAtBat)->resultsByPlace[Match_GetBattingPlayer()] : (Cnt741D48 *)&((AtBatState *)*(Teams741D48 **)gAtBat)->resultsByPlace[Match_GetBattingPlayer()][1][0];
    switch (cat) {
    case 1:
        Math_CountUp(&cnt[idx]);
        break;
    case 2:
        Math_CountUp(&cnt[idx]);
        Stats_AddOne(&cnt[idx].c);
        break;
    case 3:
        Stats_AddOne(&cnt[idx].d);
        break;
    case 4:
        Stats_AddOne(&cnt[idx].e);
        break;
    case 5:
        Stats_AddOne(&cnt[idx].f);
        break;
    }
    Bat_CountResultByContact(cat);
    MiniMatch_ShowHitCall(arg0);
    gField->unk272 = 0;
}
#pragma use_lmw_stmw reset

#undef G

void Match_RecordPlateAppearance(s32, s32);
/* Records the result of a plate appearance, unless it is a practice that does not keep any. */
void Match_LogResult(void *arg0, void *arg1) {
    if (Match_IsPracticeMode() != 0) {
        if ((u16)(((GameState *)gGameState)->practiceKind + 0xFFFC) <= 1) {
            Match_RecordPlateAppearance((s32)arg0, (s32)arg1);
        }
    } else {
        Match_RecordPlateAppearance((s32)arg0, (s32)arg1);
    }
}

/* The pitch logs as they lie in the whole play state. */
typedef struct { u8 pad[0x34FE0]; PitchLog0 log[2]; } PlayView743014;

/* Writes in the list of pitches how the last one ended. */
void PitchLog_SetResult(Arg743014 arg0) {
    if (((MatchState *)gMatch)->isReplay == 0) {
        u8 side = fn_1_18A72C();
        PlayView743014 *play = *(PlayView743014 **)gAtBat;
        u8 n = play->log[side].count;
        PitchRecord0 *rec = (PitchRecord0 *)&((AtBatState *)play)->log[side].rec[n];
        if (n < 300) {
            if (rec->x6 == 0x8000) {
                rec->x6 = arg0 | 0x8000;
            } else {
                rec->x6 = arg0;
            }
        }
    }
}

/* Adds a pitch to the list of the match: place, kind and speed of the swing. */
void PitchLog_AddPitch(void) {
    if (((MatchState *)gameState)->isReplay == 0) {
        s32 side = fn_1_18A72C();
        PitchRecord0 *rec = (PitchRecord0 *)&((AtBatState *)gAtBat[0])->log[side].rec[pitchView->log[side].count];
        if (pitchView->log[side].count < 299) {
            rec->x8 = ((AtBatState *)playState)->ballX;
            rec->xC = ((AtBatState *)playState)->ballY - 10.26739f;
            rec->x0 = ((MatchState *)gameState)->fielder[0].player;
            rec->x1 = ((MatchState *)gameState)->batter.player;
            rec->x2 = ((AtBatState *)playState)->pitchSlot;
            if (((AtBatState *)playState)->pitchKind == 0x1C) {
                rec->x3 = Player_GetOwnPitchType(((MatchState *)gameState)->fielder[0].who);
            } else {
                rec->x3 = ((AtBatState *)playState)->pitchKind;
            }
            rec->x4 = Pitch_GetStrength(((AtBatState *)playState)->pitchSlot);
            rec->x5 = Math_ClampInt(-0x80, ((AtBatState *)playState)->contactFrames, 0x7F);
            rec->x6 = 0;
        }
    }
}

/* Adds a pitch of the quick play or the simulated at-bat to the list of pitches. */
void PitchLog_AddQuickPitch(void) {
    if (((MatchState *)gameState)->isReplay == 0) {
        s32 side = fn_1_18A72C();
        PitchRecord0 *rec = (PitchRecord0 *)&((AtBatState *)gAtBat[0])->log[side].rec[pitchView->log[side].count];
        if (pitchView->log[side].count < 299) {
            s32 type;
            rec->x8 = ((AtBatState *)playState)->ballX;
            rec->xC = ((AtBatState *)playState)->ballY - 10.26739f;
            rec->x0 = ((MatchState *)gameState)->fielder[0].player;
            rec->x1 = ((MatchState *)gameState)->batter.player;
            rec->x2 = ((AtBatState *)playState)->cpuSlot;
            type = Player_GetPitchType(((MatchState *)gameState)->fielder[0].who, ((AtBatState *)playState)->cpuSlot);
            if (type == 0x1C) {
                rec->x3 = Player_GetOwnPitchType(((MatchState *)gameState)->fielder[0].who);
            } else {
                rec->x3 = type;
            }
            rec->x4 = Pitch_GetStrength(((AtBatState *)playState)->cpuSlot);
            rec->x5 = 0;
            rec->x6 = 0;
        }
    }
}
/* Which of the five columns and rows around the strike zone the pitch crossed. */
void Pitch_GetGridCell(s32 *column, s32 *row) {

    f32 left = Pitch_GetZoneLeft();
    f32 right = Pitch_GetZoneRight();
    PlayState *play = playState;
    s32 x;
    s32 y;
    if (((AtBatState *)play)->ballX < left) {
        x = 0;
    } else if (((AtBatState *)play)->ballX < -1.75f) {
        x = 1;
    } else if (((AtBatState *)play)->ballX < 1.75f) {
        x = 2;
    } else if (((AtBatState *)play)->ballX < right) {
        x = 3;
    } else {
        x = 4;
    }
    if (((AtBatState *)play)->ballY > 16.21739f) {
        y = 0;
    } else if (((AtBatState *)play)->ballY > 12.250724f) {
        y = 1;
    } else if (((AtBatState *)play)->ballY > 8.284057f) {
        y = 2;
    } else if (((AtBatState *)play)->ballY > 4.3173904f) {
        y = 3;
    } else {
        y = 4;
    }
    *column = x;
    *row = y;
}
/* How many pitches of each kind a pitcher threw: in all, inside the strike zone and by place. */
typedef struct PitchCount743414 {
    u8 total[14];
    u8 inZone[14];
    u8 byPlace[5][5][14];
} PitchCount743414;
/* The kind of pitch by its curve, for right and left handed pitchers. */
const u8 pitchKind_47CBC[13][2] = {
    { 0, 0 }, { 1, 1 }, { 2, 6 }, { 3, 5 }, { 4, 4 }, { 5, 3 }, { 6, 2 },
    { 7, 7 }, { 8, 12 }, { 9, 11 }, { 10, 10 }, { 11, 9 }, { 12, 8 }
};
/* Adds the pitch to a table of totals by kind and by place. */
void Pitch_CountInGrid(void *arg0) {
    PitchCount743414 *count = (PitchCount743414 *)arg0;
    s32 Match_IsRealMatch(void);
    s32 column;
    s32 row;
    s32 kind;
    if (Match_IsRealMatch() != 0) {
        Pitch_GetZoneLeft();
        Pitch_GetZoneRight();
        if (((AtBatState *)playState)->pitchFlags & 0x22) {
            kind = 13;
        } else {
            kind = pitchKind_47CBC[((AtBatState *)playState)->pitchSlot][((MatchState *)gameState)->leftPitcher];
        }
        Pitch_GetGridCell(&column, &row);
        count->total[kind]++;
        count->byPlace[column][row][kind]++;
        if (0 < column && column < 4 && 0 < row && row < 4) {
            count->inZone[kind]++;
        }
    }
}
#pragma fp_contract off
/* A runner on his way: which player he is, and the mark that shows him on the small diamond. */
typedef struct RunnerMark743514 { u8 shown, x1, x2; u8 pad3[9]; f32 x, y, z; f32 speedX, speedZ, speedY; u8 pad24[4]; } RunnerMark743514;
typedef struct Runners743514 { u8 pad0[0x19F38]; Rec743980 runner[4]; } Runners743514;
typedef struct Marks743514 {
    u8 pad0[0x37770]; u8 lead[3]; u8 pad37773[6]; u8 x37779; u8 x3777A; u8 pad3777B[0x37B90 - 0x3777B];
    RunnerMark743514 mark[3]; u8 pad37C08[0x37CCC - 0x37C08]; Rec7439CC slot[4];
} Marks743514;
extern const f32 markPlaces_47BD0[3][2];
extern const f32 markSpeeds[3][3];
#define runners743514 (*(Runners743514 **)&gMatch)
#define marks743514 (*(Marks743514 **)gAtBat)
static inline void clearRunner743514(Rec743980 *runner) {
    *(s32 *)&((MatchSlot *)runner)->who = 0;
    *(s32 *)&((MatchSlot *)runner)->batting = 0;
    *(s32 *)&((MatchSlot *)runner)->pitching = 0;
    ((MatchSlot *)runner)->player = 0xFF;
    ((MatchSlot *)runner)->team = 0;
    ((MatchSlot *)runner)->recordTeam = 0;
    ((MatchSlot *)runner)->form = 0;
}
static inline void clearSlot743514(Rec7439CC *slot) {
    *(s32 *)&((RunnerCharge *)slot)->pitching = 0;
    ((RunnerCharge *)slot)->pitcher = 0;
    SuccessMatch_MarkOwnCharge((u8 *)slot, 0);
    ((RunnerCharge *)slot)->unearned = 0;
}
/* Takes a runner off a base, or the batter off the plate, and puts the others back in their places. */
void Bases_RemoveRunner(u8 base) {
    void Hud_RefreshRunnerPanels(void);
    s32 Practice_IsFielding(void);
    s32 i;
    Rec743980 *runner;
    if (base != 0) {
        marks743514->lead[base - 1] = 0;
    }
    clearRunner743514((Rec743980 *)&((MatchState *)runners743514)->runner[base]);
    clearSlot743514((Rec7439CC *)&((AtBatState *)marks743514)->charge[base]);
    for (i = 0; i < 3; i++) {
        runner = &runners743514->runner[i];
        if (runner[1].a != 0xFF) {
            RunnerMark743514 *mark = (RunnerMark743514 *)&((AtBatState *)marks743514)->man[i];
            ((AtBatRunner *)mark)->x = markPlaces_47BD0[i][0] + 30.0f * markSpeeds[i][0];
            ((AtBatRunner *)mark)->z = markPlaces_47BD0[i][1] + 30.0f * markSpeeds[i][1];
            ((AtBatRunner *)mark)->y = 0.0f;
            ((AtBatRunner *)mark)->on = 1;
            if (Practice_IsFielding() != 0) {
                ((AtBatRunner *)mark)->vx = markSpeeds[i][0];
                ((AtBatRunner *)mark)->vy = markSpeeds[i][1];
                ((AtBatRunner *)mark)->vz = markSpeeds[i][2];
                ((AtBatRunner *)mark)->state = 0;
                ((AtBatRunner *)mark)->step = 0;
            }
            if (AtBatScene_Get() != 0) {
                AtBatScene_DressRunner(AtBatScene_Get(), i);
            }
            Runner_PlayMotionBeforePitch((u8)i, 1);
            if (((AtBatState *)marks743514)->man[0].on != 0 || ((AtBatState *)marks743514)->man[1].on != 0 || ((AtBatState *)marks743514)->man[2].on != 0) {
                ((AtBatState *)marks743514)->unk3777A = 0x78;
            }
        } else {
            Runner_ClearBeforePitch(i);
        }
    }
    ((AtBatState *)marks743514)->stealCalled = 0;
    Hud_RefreshRunnerPanels();
}
#pragma fp_contract reset
#pragma fp_contract off
void Bases_CopyRunner(Rec743980 *__restrict arg0, Rec743980 *__restrict arg1);
void Bases_CopyRunnerCharge(Rec7439CC *__restrict arg0, Rec7439CC *__restrict arg1);
/* Copies a runner to another base, with the pitcher who has to answer for him. */
void Bases_MoveRunner(u8 from, u8 to) {
    void Hud_RefreshRunnerPanels(void);
    s32 Practice_IsFielding(void);
    s32 i;
    Rec743980 *runner;
    Bases_CopyRunner((Rec743980 *)&((MatchState *)runners743514)->runner[to], (Rec743980 *)&((MatchState *)runners743514)->runner[from]);
    Bases_CopyRunnerCharge((Rec7439CC *)&((AtBatState *)marks743514)->charge[to], (Rec7439CC *)&((AtBatState *)marks743514)->charge[from]);
    if (from != 0) {
        marks743514->lead[to - 1] = marks743514->lead[from - 1];
    } else if (runners743514->runner[from].a != 0xFF) {
        marks743514->lead[to - 1] = 1;
    }
    for (i = 0; i < 3; i++) {
        runner = &runners743514->runner[i];
        if (runner[1].a != 0xFF) {
            RunnerMark743514 *mark = (RunnerMark743514 *)&((AtBatState *)marks743514)->man[i];
            ((AtBatRunner *)mark)->x = markPlaces_47BD0[i][0] + 30.0f * markSpeeds[i][0];
            ((AtBatRunner *)mark)->z = markPlaces_47BD0[i][1] + 30.0f * markSpeeds[i][1];
            ((AtBatRunner *)mark)->y = 0.0f;
            ((AtBatRunner *)mark)->on = 1;
            if (Practice_IsFielding() != 0) {
                ((AtBatRunner *)mark)->vx = markSpeeds[i][0];
                ((AtBatRunner *)mark)->vy = markSpeeds[i][1];
                ((AtBatRunner *)mark)->vz = markSpeeds[i][2];
                ((AtBatRunner *)mark)->state = 0;
                ((AtBatRunner *)mark)->step = 0;
            }
            if (AtBatScene_Get() != 0) {
                AtBatScene_DressRunner(AtBatScene_Get(), i);
            }
            Runner_PlayMotionBeforePitch((u8)i, 1);
            if (((AtBatState *)marks743514)->man[0].on != 0 || ((AtBatState *)marks743514)->man[1].on != 0 || ((AtBatState *)marks743514)->man[2].on != 0) {
                ((AtBatState *)marks743514)->unk3777A = 0x78;
            }
        } else {
            Runner_ClearBeforePitch(i);
        }
    }
    ((AtBatState *)marks743514)->stealCalled = 0;
    Hud_RefreshRunnerPanels();
}
#pragma fp_contract reset

/* Copies the data of a runner from one base to another. */
void Bases_CopyRunner(Rec743980 *__restrict arg0, Rec743980 *__restrict arg1) {
    ((MatchSlot *)arg0)->player = ((MatchSlot *)arg1)->player;
    ((MatchSlot *)arg0)->team = ((MatchSlot *)arg1)->team;
    ((MatchSlot *)arg0)->recordTeam = ((MatchSlot *)arg1)->recordTeam;
    ((MatchSlot *)arg0)->form = ((MatchSlot *)arg1)->form;
    *(s32 *)&((MatchSlot *)arg0)->entry = (s32)((MatchSlot *)arg1)->entry;
    *(s32 *)&((MatchSlot *)arg0)->who = (s32)((MatchSlot *)arg1)->who;
    *(s32 *)&((MatchSlot *)arg0)->condition = (s32)((MatchSlot *)arg1)->condition;
    *(s32 *)&((MatchSlot *)arg0)->batting = (s32)((MatchSlot *)arg1)->batting;
    *(s32 *)&((MatchSlot *)arg0)->pitching = (s32)((MatchSlot *)arg1)->pitching;
}

/* Copies from one base to another who answers for a runner if he scores. */
void Bases_CopyRunnerCharge(Rec7439CC *__restrict arg0, Rec7439CC *__restrict arg1) {
    *(s32 *)&((RunnerCharge *)arg0)->pitching = (s32)((RunnerCharge *)arg1)->pitching;
    ((RunnerCharge *)arg0)->pitcher = ((RunnerCharge *)arg1)->pitcher;
    ((RunnerCharge *)arg0)->unearned = ((RunnerCharge *)arg1)->unearned;
    ((RunnerCharge *)arg0)->byOwnPlayer = ((RunnerCharge *)arg1)->byOwnPlayer;
}

void Bases_MoveRunner(u8 arg0, u8 arg1);
void Bases_RemoveRunner(u8 arg0);
/* Moves a runner from a base to a later one and empties the first. */
void Bases_AdvanceRunner(u8 arg0, u8 arg1) {
    if (arg1 <= 3 && arg1 > arg0) {
        Bases_MoveRunner(arg0, arg1);
        Bases_RemoveRunner(arg0);
    }
}

#pragma dont_inline on
/* Moves the runner on a base to the next one. */
void Bases_AdvanceOneBase(u8 arg0) {
    Bases_AdvanceRunner(arg0, arg0 + 1);
}
#define G2 (gMatch + 0x20000)
/* With a walk or a hit by pitch, moves the batter to first and only the runners he pushes. */
void Bases_AdvanceForced(void) {
    void SuccessMatch_AddOwnWalkRuns(s32 n);
    u8 Player_GetThrowingHand(void *);
    void Bases_ScoreRunner(s32 i);
    u8 *g = G2;
    if (g[-0x60b0] == 0xff) {
        Bases_AdvanceOneBase(0);
    } else if (g[-0x6098] == 0xff) {
        Bases_AdvanceOneBase(1);
        Bases_AdvanceOneBase(0);
    } else {
        if (g[-0x6080] != 0xff) {
            Bases_ScoreRunner(3);
            Stats_AddOne(&((BattingLine *)(u8 *)((MatchState *)gMatch)->batter.batting)->runsBattedIn);
            SuccessMatch_AddOwnWalkRuns(1);
            if ((u8)((s32 (*)())Player_GetThrowingHand)(((s32)((MatchState *)gMatch)->fielder[0].who)) == 1) {
                Stats_AddOne(&((BattingLine *)(u8 *)((MatchState *)gMatch)->batter.batting)->runsBattedInVersusLefty);
            }
            if (((s32 (*)())Bases_CountScoringAtPitch)() != 0) {
                Stats_AddOne(&((BattingLine *)(u8 *)((MatchState *)gMatch)->batter.batting)->runsBattedInScoring);
            }
            if (Bases_CountAtPitch() == 3) {
                Stats_AddOne(&((BattingLine *)(u8 *)((MatchState *)gMatch)->batter.batting)->runsBattedInLoaded);
            }
            if (Match_IsPinchHitterAtBat() != 0) {
                Stats_AddOne(&((MatchState *)gMatch)->batter.batting->unk32);
            }
        }
        Bases_AdvanceOneBase(2);
        Bases_AdvanceOneBase(1);
        Bases_AdvanceOneBase(0);
    }
}
#undef G2

/* Moves the batter and all the runners one base, scoring the one on third. */
void Bases_AdvanceEverybody(void) {
    extern u8 *gMatch;
    extern void Stats_AddOne(void *);
    extern u8 Match_IsPinchHitterAtBat(void);
    extern u8 Player_GetThrowingHand(void *);
    extern void Bases_ScoreRunner(s32);
    extern void Bases_AdvanceOneBase(u8);

    if (((MatchState *)gMatch)->runner[3].player != 0xFF) {
        Bases_ScoreRunner(3);
        Stats_AddOne(&((BattingLine *)(u8 *)((MatchState *)gMatch)->batter.batting)->runsBattedIn);
        if (Player_GetThrowingHand((void *)((s32)((MatchState *)gMatch)->fielder[0].who)) == 1) {
            Stats_AddOne(&((BattingLine *)(u8 *)((MatchState *)gMatch)->batter.batting)->runsBattedInVersusLefty);
        }
        if (Bases_CountScoringAtPitch() != 0) {
            Stats_AddOne(&((BattingLine *)(u8 *)((MatchState *)gMatch)->batter.batting)->runsBattedInScoring);
        }
        if (Bases_CountAtPitch() == 3) {
            Stats_AddOne(&((BattingLine *)(u8 *)((MatchState *)gMatch)->batter.batting)->runsBattedInLoaded);
        }
        if (Match_IsPinchHitterAtBat()) {
            Stats_AddOne(&((MatchState *)gMatch)->batter.batting->unk32);
        }
    }
    Bases_AdvanceOneBase(2);
    Bases_AdvanceOneBase(1);
    Bases_AdvanceOneBase(0);
}

/* Moves all the runners one base, but not the batter, scoring the one on third. */
void Bases_AdvanceRunners(void) {
    extern u8 *gMatch;
    extern void Stats_AddOne(void *);
    extern u8 Match_IsPinchHitterAtBat(void);
    extern u8 Player_GetThrowingHand(void *);
    extern void Bases_ScoreRunner(s32);
    extern void Bases_AdvanceOneBase(u8);

    if (((MatchState *)gMatch)->runner[3].player != 0xFF) {
        Bases_ScoreRunner(3);
        Stats_AddOne(&((BattingLine *)(u8 *)((MatchState *)gMatch)->batter.batting)->runsBattedIn);
        if (Player_GetThrowingHand((void *)((s32)((MatchState *)gMatch)->fielder[0].who)) == 1) {
            Stats_AddOne(&((BattingLine *)(u8 *)((MatchState *)gMatch)->batter.batting)->runsBattedInVersusLefty);
        }
        if (Bases_CountScoringAtPitch() != 0) {
            Stats_AddOne(&((BattingLine *)(u8 *)((MatchState *)gMatch)->batter.batting)->runsBattedInScoring);
        }
        if (Bases_CountAtPitch() == 3) {
            Stats_AddOne(&((BattingLine *)(u8 *)((MatchState *)gMatch)->batter.batting)->runsBattedInLoaded);
        }
        if (Match_IsPinchHitterAtBat()) {
            Stats_AddOne(&((MatchState *)gMatch)->batter.batting->unk32);
        }
    }
    Bases_AdvanceOneBase(2);
    Bases_AdvanceOneBase(1);
}
#pragma use_lmw_stmw on
extern u8 lbl_1_data_125A98;
/* Adds runs to the score, one by one, and brings up to date who would win and lose. */
void Match_AddRuns(s32 arg0) {
    void Decision_SetLeadChange(void);
    void Match_NoteLeadChange(s32);
    s32 ids[4];
    s32 n = 0;
    s32 i;
    ids[0] = 0xff;
    ids[1] = 0xff;
    ids[2] = 0xff;
    ids[3] = 0xff;
    for (i = 3; i >= 0; i--) {
        if (((MatchState *)gMatch)->runner[i].player != 0xff) {
            ids[n] = i;
            n++;
        }
    }
    Stats_AddOne(&((MatchState *)gMatch)->unk1F);
    Match_NoteLeadChange(arg0);
    for (i = 0; i < arg0; i++) {
        lbl_1_data_125A98 = ids[i];
        Stats_AddOne(&((MatchTeam *)((MatchState *)gMatch)->teams[0])->inningRuns[((MatchState *)gMatch)->inning]);
        Stats_AddOne(&((MatchTeam *)((MatchState *)gMatch)->teams[0])->runs);
        if (Match_GetBattingDeficit() == 0) {
            Decision_ClearOnTie();
        } else if (Match_GetBattingDeficit() == -1) {
            Decision_SetLeadChange();
        }
    }
    if (gField->overFence == 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x808);
    }
}
#pragma use_lmw_stmw reset

extern u8 Match_AreRunsAdded(void);
extern void Stats_AddOne(void *);
/* Ends the match when the home team goes ahead in its last inning. */
void Match_CheckWalkOff(void) {
    if (((MatchState *)gMatch)->inning >= ((MatchState *)gMatch)->innings && ((MatchState *)gMatch)->bottom != 0 && Match_GetBattingDeficit() < 0) {
        ((MatchState *)gMatch)->walkOff = 1;
        ((MatchState *)gMatch)->endKind = 1;
    }
}

/* Tells whether the score already has the runs of the play being recorded. */
u8 Match_AreRunsAdded(void) {
    u8 r = 1;
    if ((u8)(((MatchState *)gMatch)->unk88 + 0xFF) <= 1 && QuickPlay_GetSpeed() == 1) {
        r = 0;
    }
    return r;
}
#pragma use_lmw_stmw on
/* Tells whether the runs of this hit have just won the match. */
s32 Match_IsWinningHit(s32 arg0) {
    s32 ret = 0;
    u8 *a = ((MatchState *)gMatch)->away;
    u8 *b = ((MatchState *)gMatch)->home;
    s32 x, y;
    if (Match_AreRunsAdded() != 0) {
        x = ((MatchTeam *)a)->runs;
        y = ((MatchTeam *)b)->runs;
    } else if (((MatchState *)gMatch)->bottom != 0) {
        y = ((MatchTeam *)b)->runs + arg0;
        x = ((MatchTeam *)a)->runs;
    } else {
        y = ((MatchTeam *)b)->runs;
        x = ((MatchTeam *)a)->runs + arg0;
    }
    if (((MatchState *)gMatch)->inning >= ((MatchState *)gMatch)->innings && ((MatchState *)gMatch)->bottom != 0 && x < y && x >= y - arg0) {
        ret = 1;
    } else if (((MatchState *)gMatch)->inning < ((MatchState *)gMatch)->innings && ((MatchState *)gMatch)->bottom != 0 && ((MatchState *)gMatch)->mercyRuns != 0) {
        if (y - x >= ((MatchState *)gMatch)->mercyRuns && y - arg0 - x < ((MatchState *)gMatch)->mercyRuns) {
            ret = 1;
        }
    }
    return ret;
}
#pragma use_lmw_stmw reset

/* Tells whether the runs of this hit turned a losing score into a winning one. */
u8 Match_IsComebackHit(s32 arg0) {
    u8 *a = ((MatchState *)gMatch)->teams[0];
    u8 *b = ((MatchState *)gMatch)->teams[1];
    u8 r = 0;
    s32 y, x;
    if (Match_AreRunsAdded()) {
        x = ((MatchTeam *)a)->runs;
        y = ((MatchTeam *)b)->runs;
    } else {
        x = ((MatchTeam *)a)->runs + arg0;
        y = ((MatchTeam *)b)->runs;
    }
    if (y < x && y > x - arg0) {
        r = 1;
    }
    return r;
}

#pragma dont_inline reset

typedef struct {
    u8 *x0;
    u8 x4;
    u8 x5;
    u8 x6;
    u8 x7;
} PlaySlot;
typedef struct {
    u8 pad[0x375C7];
    u8 x375C7;
    u8 pad375C8[0x37CCC - 0x375C8];
    PlaySlot slot[1];
} PlaySlotState;
/* Ends the match early when the difference of runs reaches the limit. */
void Match_CheckRunLimit(void) {
    u8 *g = gMatch;
    u8 n = ((MatchState *)g)->innings;
    u8 m = ((MatchState *)g)->inning;
    if (m < n && ((MatchState *)g)->mercyRuns != 0 && ((MatchState *)g)->bottom != 0) {
        if (((MatchState *)g)->mercyRuns + Match_GetBattingDeficit() <= 0) {
            ((MatchState *)g)->walkOff = 1;
            ((MatchState *)gMatch)->runLimit = 2;
            ((MatchState *)gMatch)->endKind = 1;
        } else {
            g = gMatch;
            if (Match_GetBattingDeficit() - ((MatchState *)g)->mercyRuns >= 0 && ((MatchState *)g)->outs == 3) {
                ((MatchState *)g)->runLimit = 1;
                ((MatchState *)gMatch)->endKind = 0;
            }
        }
    } else if (m < n && ((MatchState *)g)->mercyRuns != 0 && ((MatchState *)g)->bottom == 0) {
        if (Match_GetBattingDeficit() - ((MatchState *)g)->mercyRuns >= 0 && ((MatchState *)g)->outs == 3) {
            ((MatchState *)g)->runLimit = 2;
            ((MatchState *)gMatch)->endKind = 2;
        }
    }
}

void Match_AddRuns(s32);
void Match_CheckWalkOff(void);
void Match_CheckRunLimit(void);
/* Adds runs and looks whether they end the match. */
void Match_ScoreRuns(s32 arg0) {
    Match_AddRuns(arg0);
    Match_CheckWalkOff();
    Match_CheckRunLimit();
}

extern void SuccessMatch_CountOwnEarnedRun(void);
extern void SuccessMatch_CountEarnedRunAllowed(void);
extern void SuccessMatch_CountRunAllowed(void);
extern void SuccessMatch_CountOwnRun(s32);
/* A runner scores: adds the run to him, to the pitcher who answers for him and to the team. */
void Bases_ScoreRunner(s32 i) {
    PlaySlot *e = (PlaySlot *)&((AtBatState *)gAtBat[0])->charge[(u8)i];
    if (e->x0 != 0) {
        if (((MatchState *)gMatch)->isReplay != 0) {
            Stats_AddOne(&((MatchTeam *)((MatchState *)gMatch)->teams[0])->runs);
        } else if (((MatchState *)gMatch)->phase != 0xD || ((AtBatState *)gAtBat[0])->quick != 0) {
            if (e->x5 == 0 && ((MatchState *)gMatch)->outsSoFar < 3 && ((MatchState *)gMatch)->play != 6 && ((MatchState *)gMatch)->play != 7) {
                Stats_AddOne(e->x0 + 0xA);
                *(u16 *)(e->x0 + 0x26) = 0;
                SuccessMatch_CountEarnedRunAllowed();
                if (e->x6 != 0) {
                    SuccessMatch_CountOwnEarnedRun();
                }
            }
            Stats_AddOne(e->x0 + 0xB);
            Stats_AddOne(&((BattingLine *)*(u8 **)&((MatchState *)gMatch)->runner[i].batting)->runs);
            SuccessMatch_CountRunAllowed();
            SuccessMatch_CountOwnRun(i);
            if (Match_IsPracticeMode() != 0) {
                Match_AddRuns(1);
            } else {
                Match_ScoreRuns(1);
            }
        }
    }
}

/* Adds one to the pitches thrown by the pitcher and seen by the batter. */
void Pitch_CountThrown(void) {
    typedef struct { s32 count; u8 pad[0x12C0]; } Entry;
    typedef struct { u8 pad[0x362A0]; Entry e[2]; } State;
    Entry *p;
    Math_CountUp((u8 *)&((BattingLine *)(u8 *)((MatchState *)gMatch)->batter.batting)->pitches);
    Stats_AddOne(&((AtBatState *)gAtBat[0])->pitchCount);
    Math_CountUp((u8 *)&((PitchingLine *)((MatchState *)gMatch)->fielder[0].record)->pitches);
    p = &((State *)gAtBat[0])->e[fn_1_18A72C()];
    if (p->count < 0x12B) {
        p->count++;
    }
    Match_UpdateWarmUps();
}

extern void Match_AddStrikeoutRun(void);
/* Adds a strikeout to the pitcher and the batter, and the putout to the catcher. */
void Match_CountStrikeout(void) {
    u8 n;

    Stats_AddOne(&((PitchingLine *)((MatchState *)gMatch)->fielder[0].record)->strikeouts);
    if (((MatchState *)gMatch)->leftBatter != 0) {
        Stats_AddOne(&((PitchingLine *)((MatchState *)gMatch)->fielder[0].record)->strikeoutsVersusLefty);
    }
    if (Bases_CountScoringAtPitch() != 0) {
        Stats_AddOne(&((PitchingLine *)((MatchState *)gMatch)->fielder[0].record)->strikeoutsScoring);
    }
    Stats_AddOne(&((BattingLine *)(u8 *)((MatchState *)gMatch)->batter.batting)->plateAppearances);
    Stats_AddOne(&((BattingLine *)(u8 *)((MatchState *)gMatch)->batter.batting)->strikeouts);
    Stats_AddOne(&((MatchState *)gMatch)->fielder[1].batting->unk1D);
    Stats_AddOne(&((MatchState *)gMatch)->fielder[1].batting->unk18);
    n = ((MatchState *)gMatch)->inning;
    if (n <= 31) {
        ((PitchingLine *)((MatchState *)gMatch)->fielder[0].record)->strikeoutInnings |= 1 << n;
    }
    Match_AddStrikeoutRun();
}

void Match_KeepBestStrikeoutRun(void);
/* Ends the pitcher's run of strikeouts in a row. */
void Match_ResetStrikeoutRun(void) {
    ((PitchingLine *)((MatchState *)gMatch)->fielder[0].record)->strikeoutRun = 0;
}

/* Adds one to the pitcher's strikeouts in a row. */
void Match_AddStrikeoutRun(void) {
    Stats_AddOne(&((PitchingLine *)((MatchState *)gMatch)->fielder[0].record)->strikeoutRun);
    Match_KeepBestStrikeoutRun();
}

/* Keeps the pitcher's longest run of strikeouts. */
void Match_KeepBestStrikeoutRun(void) {
    u8 *p = ((MatchState *)gMatch)->fielder[0].record;
    if (((PitchingLine *)p)->strikeoutRun > ((PitchingLine *)p)->bestStrikeoutRun) {
        ((PitchingLine *)p)->bestStrikeoutRun = ((PitchingLine *)p)->strikeoutRun;
    }
}

/* Ends the batter's run of home runs in a row. */
void Match_ResetHomeRunRun(void) {
    ((BattingLine *)(u8 *)((MatchState *)gMatch)->batter.batting)->homeRunRun = 0;
}

void Match_KeepBestHomeRunRun(void);
/* Adds one to the batter's home runs in a row. */
void Match_AddHomeRunRun(void) {
    u8 *p = (u8 *)((MatchState *)gMatch)->batter.batting;
    if (((BattingLine *)p)->homeRunRun < 0xFF) {
        ((BattingLine *)p)->homeRunRun += 1;
    }
    Match_KeepBestHomeRunRun();
}
/* Keeps the batter's longest run of home runs. */
void Match_KeepBestHomeRunRun(void) {
    u8 *q = (u8 *)((MatchState *)gMatch)->batter.batting;
    u8 a = ((BattingLine *)q)->homeRunRun;
    if (a > ((BattingLine *)q)->bestHomeRunRun) {
        ((BattingLine *)q)->bestHomeRunRun = a;
    }
}

/* In Success, tells whether the own player is the batter or the pitcher now and the user controls him. */
s32 SuccessMatch_IsOwnPlayerActing(s32 arg0) {
    if (Match_IsSuccessMode() == 0) {
        return 0;
    }
    if ((arg0 != 0 && ((MatchState *)gMatch)->batter.player != ((MatchState *)gMatch)->ownPlayer) ||
        (arg0 == 0 && ((MatchState *)gMatch)->fielder[0].player != ((MatchState *)gMatch)->ownPlayer)) {
        return 0;
    }
    if (((MatchState *)gMatch)->unk9B != 2) {
        return 0;
    }
    if (arg0 != 0) {
        return ((MatchState *)gMatch)->cpuBatting == 0;
    }
    return ((MatchState *)gMatch)->cpuFielding == 0;
}

extern s32 SuccessMatch_IsOwnPlayerActing(s32);

#pragma dont_inline on
/* In MLB Life, tells whether the own player is the batter or the pitcher now. */
s32 LifeMatch_IsOwnPlayerActing(s32 arg0) {
    u8 *base;
    if (Match_IsLifeMode() == 0) {
        return 0;
    }
    if (arg0 != 0) {
        base = ((MatchState *)gMatch)->teams[0];
        arg0 = ((MatchState *)gMatch)->batter.player;
    } else {
        base = ((MatchState *)gMatch)->teams[1];
        arg0 = ((MatchState *)gMatch)->fielder[0].player;
    }
    if (((MatchTeam *)base)->players[arg0].id == Life_GetPlayerId()) {
        return 1;
    }
    return 0;
}
#pragma dont_inline reset

/* In Success, counts the earned runs of runners the own player put on base. */
void SuccessMatch_CountOwnEarnedRun(void) {
    if (Match_IsSuccessMode()) {
        u8 *p = &((MatchState *)gMatch)->own.ownEarnedRuns;
        if (*p < 0xFF) {
            *p = *p + 1;
        }
    }
}

/* In Success, raises or lowers a counter with the outs the own pitcher gets. */
void SuccessMatch_ChangeOwnOutCount(s32 up, s32 idx) {
    if (Match_IsSuccessMode() != 0 && ((MatchState *)gMatch)->cpuFielding != 1) {
        if ((u32)idx == 0xFF) {
            if (((MatchState *)gMatch)->fielder[1].player != ((MatchState *)gMatch)->ownPlayer) {
                return;
            }
        } else if (((u8 (*)[8])((u8 *)gAtBat[0] + 0x37CD2))[(u8)idx][0] == 0) {
            return;
        }
        if (up != 0) {
            if (((MatchState *)gMatch)->own.outCount < 0xFF) {
                ((MatchState *)gMatch)->own.outCount++;
            }
        } else if (((MatchState *)gMatch)->own.outCount != 0) {
            ((MatchState *)gMatch)->own.outCount--;
        }
    }
}

/* In Success, counts the hits the own player makes before any strike. */
void SuccessMatch_CountFirstStrikeHit(void) {
    if (SuccessMatch_IsOwnPlayerActing(1)) {
        u8 *p = (u8 *)&((MatchState *)gMatch)->own;
        if (((OwnPlayerRecord *)p)->firstStrikeHits < 0xFF) {
            ((OwnPlayerRecord *)p)->firstStrikeHits = ((OwnPlayerRecord *)p)->firstStrikeHits + 1;
        }
    }
}

extern s32 LifeMatch_IsOwnPlayerActing(s32);
extern void Pitch_GetGridCell(s32 *, s32 *);
extern u8 Pitch_GetZonePartOfCell(s32, s32);
extern void LifeMatch_AddZoneHits(u8 *, s32, s32);
extern s32 Player_HasBarehandTrait(void *);
/* In Success, counts the official at-bats of the own player. */
void SuccessMatch_CountOwnAtBat(void) {
    if (SuccessMatch_IsOwnPlayerActing(1)) {
        u8 *p = &((MatchState *)gMatch)->own.atBats;
        if (*p < 0xFF) {
            *p = *p + 1;
        }
    }
}

/* In Success, counts the hits of the own player, and apart those against left-handers. */
void SuccessMatch_CountOwnHit(void) {
    if (SuccessMatch_IsOwnPlayerActing(1)) {
        u8 *p = gMatch + 0x20000;
        if (p[-0x5F1E] < 0xFF) {
            p[-0x5F1E] = p[-0x5F1E] + 1;
        }
        if (((MatchState *)gMatch)->leftPitcher != 0) {
            p = gMatch + 0x20000;
            if (p[-0x5F1D] < 0xFF) {
                p[-0x5F1D] = p[-0x5F1D] + 1;
            }
        }
    }
}

/* In Success, counts the doubles and triples of the own player. */
void SuccessMatch_CountOwnExtraBaseHit(void) {
    if (SuccessMatch_IsOwnPlayerActing(1)) {
        u8 *p = &((MatchState *)gMatch)->own.extraBaseHits;
        if (*p < 0xFF) {
            *p = *p + 1;
        }
    }
}

/* In Success, counts the home runs of the own player. */
void SuccessMatch_CountOwnHomeRun(void) {
    if (SuccessMatch_IsOwnPlayerActing(1)) {
        u8 *p = &((MatchState *)gMatch)->own.homeRuns;
        if (*p < 0xFF) {
            *p = *p + 1;
        }
    }
}

/* In Success, counts the double plays the own player hits into. */
void SuccessMatch_CountOwnDoublePlay(void) {
    if (SuccessMatch_IsOwnPlayerActing(1)) {
        u8 *p = &((MatchState *)gMatch)->own.doublePlays;
        if (*p < 0xFF) {
            *p = *p + 1;
        }
    }
}

/* In Success, counts the sacrifice bunts of the own player. */
void SuccessMatch_CountOwnSacrificeBunt(void) {
    if (SuccessMatch_IsOwnPlayerActing(1)) {
        u8 *p = &((MatchState *)gMatch)->own.sacrificeBunts;
        if (*p < 0xFF) {
            *p = *p + 1;
        }
    }
}

/* In Success, counts the runs the own player drives in with the bases full by a walk. */
void SuccessMatch_AddOwnWalkRuns(s32 n) {
    if (SuccessMatch_IsOwnPlayerActing(1)) {
        u8 *p = &((MatchState *)gMatch)->own.walkRuns;
        if (*p < 0xFF) {
            *p = *p + n;
        }
    }
}

/* In Success, counts the runs the own player scores while he is also the batter. */
void SuccessMatch_CountOwnRun(s32 i) {
    if (SuccessMatch_IsOwnPlayerActing(1)) {
        if (((MatchState *)gMatch)->ownPlayer == *(u8 *)(gMatch + 0x19F38 + i * 0x18)) {
            u8 *p = &((MatchState *)gMatch)->own.runs;
            if (*p < 0xFF) {
                *p = *p + 1;
            }
        }
    }
}

/* In Success, counts the strikeouts of the own player at bat. */
void SuccessMatch_CountOwnStrikeout(void) {
    if (SuccessMatch_IsOwnPlayerActing(1)) {
        u8 *p = &((MatchState *)gMatch)->own.strikeouts;
        if (*p < 0xFF) {
            *p = *p + 1;
        }
    }
}

/* In Success, counts the walks and hit by pitch of the own player. */
void SuccessMatch_CountOwnWalk(void) {
    if (SuccessMatch_IsOwnPlayerActing(1)) {
        u8 *p = &((MatchState *)gMatch)->own.walks;
        if (*p < 0xFF) {
            *p = *p + 1;
        }
    }
}
#define G (*(u8 **)gAtBat)
static inline s32 A744C98(s32 y) {
    switch (y) {
    default: return 0;
    case 1: return 0;
    case 2: return 3;
    case 3: return 6;
    case 4: return 6;
    }
    return 0;
}
static inline s32 B744C98(s32 y) {
    switch (y) {
    default: return 1;
    case 1: return 1;
    case 2: return 4;
    case 3: return 7;
    case 4: return 7;
    }
    return 1;
}
static inline s32 C744C98(s32 y) {
    switch (y) {
    default: return 2;
    case 1: return 2;
    case 2: return 5;
    case 3: return 8;
    case 4: return 8;
    }
    return 2;
}
/* Turns a cell of the five by five grid into one of the nine parts of the zone, from inside to outside. */
u8 Pitch_GetZonePartOfCell(s32 x, s32 y) {

    s32 id = Match_GetBattingPlayer();
    u8 n = G[0x375C1 + id];
    u8 v;
    if (n > 99) return 0;
    v = G[id * 0x2BC + n * 7 + 0x37CEE];
    switch (x) {
    case 0:
    case 1:
        if (v == 0) return A744C98(y);
        return B744C98(y);
    case 2:
        return B744C98(y);
    case 3:
    case 4:
        if (v == 0) return C744C98(y);
        return A744C98(y);
    }
    return 0;
}
#undef G

/* Counts in which part of the zone the pitch was that the own player hit safely, in Success and MLB Life. */
void OwnPlayer_CountHitByZone(void) {
    s32 a, b;
    s32 c, d;
    u8 v;
    u8 w;
    if (SuccessMatch_IsOwnPlayerActing(1) != 0) {
        u8 *p;
        Pitch_GetGridCell(&a, &b);
        v = Pitch_GetZonePartOfCell(a, b);
        p = gMatch + 0x20000 + v;
        if (p[-0x5F13] < 0xFF) {
            p[-0x5F13]++;
        }
    } else if (LifeMatch_IsOwnPlayerActing(1) != 0) {
        Pitch_GetGridCell(&c, &d);
        w = Pitch_GetZonePartOfCell(c, d);
        LifeMatch_AddZoneHits(Life_GetDayStats() + 0x9D, w, 1);
    }
}

extern s32 LifeMatch_IsOwnPlayerActing(s32);
extern void Pitch_GetGridCell(s32 *, s32 *);
extern u8 Pitch_GetZonePartOfCell(s32, s32);
extern void LifeMatch_AddZoneHomeRuns(u8 *, s32, s32);
extern void LifeMatch_AddZoneStrikeouts(u8 *, s32, s32);
/* MLB Life: adds hits to one part of the zone. */
void LifeMatch_AddZoneHits(u8 *arg0, s32 arg1, s32 arg2) {
    arg0[arg1] = Math_GetSmallerInt(arg0[arg1] + arg2, 255);
}

/* Counts in which part of the zone the pitch was that the own player hit for a home run. */
void OwnPlayer_CountHomeRunByZone(void) {
    s32 a, b;
    s32 c, d;
    u8 v;
    u8 w;
    if (SuccessMatch_IsOwnPlayerActing(1) != 0) {
        u8 *p;
        Pitch_GetGridCell(&a, &b);
        v = Pitch_GetZonePartOfCell(a, b);
        p = gMatch + 0x20000 + v;
        if (p[-0x5F0A] < 0xFF) {
            p[-0x5F0A]++;
        }
    } else if (LifeMatch_IsOwnPlayerActing(1) != 0) {
        Pitch_GetGridCell(&c, &d);
        w = Pitch_GetZonePartOfCell(c, d);
        LifeMatch_AddZoneHomeRuns(Life_GetDayStats() + 0x9D, w, 1);
    }
}

extern s32 LifeMatch_IsOwnPlayerActing(s32);
extern void Pitch_GetGridCell(s32 *, s32 *);
extern u8 Pitch_GetZonePartOfCell(s32, s32);
extern void LifeMatch_AddZoneHomeRuns(u8 *, s32, s32);
extern void LifeMatch_AddZoneStrikeouts(u8 *, s32, s32);
/* MLB Life: adds home runs to one part of the zone. */
void LifeMatch_AddZoneHomeRuns(u8 *arg0, s32 arg1, s32 arg2) {
    u8 *p = arg0 + arg1;
    p[9] = Math_GetSmallerInt(arg2 + p[9], 0xFF);
}

/* Counts in which part of the zone the pitch was that struck the own player out. */
void OwnPlayer_CountStrikeoutByZone(void) {
    s32 a, b;
    s32 c, d;
    u8 v;
    u8 w;
    if (SuccessMatch_IsOwnPlayerActing(1) != 0) {
        u8 *p;
        Pitch_GetGridCell(&a, &b);
        v = Pitch_GetZonePartOfCell(a, b);
        p = gMatch + 0x20000 + v;
        if (p[-0x5F01] < 0xFF) {
            p[-0x5F01]++;
        }
    } else if (LifeMatch_IsOwnPlayerActing(1) != 0) {
        Pitch_GetGridCell(&c, &d);
        w = Pitch_GetZonePartOfCell(c, d);
        LifeMatch_AddZoneStrikeouts(Life_GetDayStats() + 0x9D, w, 1);
    }
}

/* MLB Life: adds strikeouts to one part of the zone. */
void LifeMatch_AddZoneStrikeouts(u8 *arg0, s32 arg1, s32 arg2) {
    u8 *p = arg0 + arg1;
    p[0x12] = Math_GetSmallerInt(arg2 + p[0x12], 0xFF);
}

extern void SuccessMatch_KeepBestLeftOutRun(void);
/* In Success, counts in which part of the zone the pitch was that the own player hit into a double play. */
void SuccessMatch_CountDoublePlayByZone(void) {
    s32 a, b;
    u8 v;
    if (SuccessMatch_IsOwnPlayerActing(1) != 0) {
        u8 *p;
        Pitch_GetGridCell(&a, &b);
        v = Pitch_GetZonePartOfCell(a, b);
        p = gMatch + 0x20000 + v;
        if (p[-0x5EF8] < 0xFF) {
            p[-0x5EF8]++;
        }
    }
}

/* In Success, a left-handed batter reaches base and ends the own pitcher's run of outs against left-handers. */
void SuccessMatch_ResetLeftOutRun(void) {
    if (SuccessMatch_IsOwnPlayerActing(0) != 0 && ((MatchState *)gMatch)->leftBatter == 1) {
        ((MatchState *)gMatch)->own.leftOutRun = 0;
    }
}

/* In Success, adds an out to the own pitcher's run against left-handed batters. */
void SuccessMatch_AddLeftOutRun(void) {
    if (SuccessMatch_IsOwnPlayerActing(0) != 0 && ((MatchState *)gMatch)->leftBatter == 1) {
        u8 *p = &((MatchState *)gMatch)->own.leftOutRun;
        if (*p < 0xFF) {
            *p = *p + 1;
        }
        SuccessMatch_KeepBestLeftOutRun();
    }
}

/* In Success, keeps the longest run of outs against left-handed batters. */
void SuccessMatch_KeepBestLeftOutRun(void) {
    u8 *p = gMatch;
    if (((MatchState *)p)->own.leftOutRun > ((MatchState *)p)->own.bestLeftOutRun) {
        ((MatchState *)p)->own.bestLeftOutRun = ((MatchState *)p)->own.leftOutRun;
    }
}

/* In Success, counts the strikeouts of the own pitcher, apart for straight and breaking pitches. */
void SuccessMatch_CountOwnStrikeoutThrown(void) {
    if (SuccessMatch_IsOwnPlayerActing(0)) {
        s32 st = ((AtBatState *)gAtBat[0])->pitchKind;
        if ((u32)(st - 1) <= 1 || st == 0x1B) {
            u8 *p = &((MatchState *)gMatch)->own.straightStrikeouts;
            if (*p < 0xFF) {
                *p = *p + 1;
            }
        } else {
            u8 *p = &((MatchState *)gMatch)->own.breakingStrikeouts;
            if (*p < 0xFF) {
                *p = *p + 1;
            }
        }
    }
}

void fn_1_74535C(void) {
    if (SuccessMatch_IsOwnPlayerActing(0)) {
        if (!(gField->hitSpeed < 0.9f)) {
            u8 *p = &((MatchState *)gMatch)->own.unk33;
            if (*p < 0xFF) {
                *p = *p + 1;
            }
        }
    }
}

/* Counts the strikes thrown right on the edge by the player of Success mode. */
void SuccessMatch_CountCornerStrike(void) {
    if (SuccessMatch_IsOwnPlayerActing(0)) {
        u8 *p = &((MatchState *)gMatch)->own.cornerStrikes;
        if (*p < 0xFF) {
            *p = *p + 1;
        }
    }
}

/* In Success, counts the outs the own pitcher gets. */
void SuccessMatch_CountOwnOut(void) {
    if (SuccessMatch_IsOwnPlayerActing(0)) {
        u8 *p = &((MatchState *)gMatch)->own.outs;
        if (*p < 0xFF) {
            *p = *p + 1;
        }
    }
}

/* In Success, counts the hits the own pitcher allows. */
void SuccessMatch_CountOwnHitAllowed(void) {
    if (SuccessMatch_IsOwnPlayerActing(0)) {
        u8 *p = &((MatchState *)gMatch)->own.hitsAllowed;
        if (*p < 0xFF) {
            *p = *p + 1;
        }
    }
}

extern void LifeMatch_AddZoneHits(u8 *, s32, s32);
/* In Success, counts the home runs the own pitcher allows. */
void SuccessMatch_CountOwnHomeRunAllowed(void) {
    if (SuccessMatch_IsOwnPlayerActing(0)) {
        u8 *p = &((MatchState *)gMatch)->own.homeRunsAllowed;
        if (*p < 0xFF) {
            *p = *p + 1;
        }
    }
}

/* In Success, counts the walks and hit batters of the own pitcher. */
void SuccessMatch_CountOwnWalkAllowed(void) {
    if (SuccessMatch_IsOwnPlayerActing(0)) {
        u8 *p = &((MatchState *)gMatch)->own.walksAllowed;
        if (*p < 0xFF) {
            *p = *p + 1;
        }
    }
}

/* In Success, counts the earned runs while the own player pitches. */
void SuccessMatch_CountEarnedRunAllowed(void) {
    if (SuccessMatch_IsOwnPlayerActing(0)) {
        u8 *p = &((MatchState *)gMatch)->own.earnedRunsAllowed;
        if (*p < 0xFF) {
            *p = *p + 1;
        }
    }
}

/* In Success, counts all the runs while the own player pitches. */
void SuccessMatch_CountRunAllowed(void) {
    if (SuccessMatch_IsOwnPlayerActing(0)) {
        u8 *p = &((MatchState *)gMatch)->own.runsAllowed;
        if (*p < 0xFF) {
            *p = *p + 1;
        }
    }
}

/* Notes that the own player has broken his bat; in MLB Life one bat less. */
void OwnPlayer_NoteBrokenBat(void) {
    if (SuccessMatch_IsOwnPlayerActing(1)) {
        if (((AtBatState *)gAtBat[0])->brokenBat != 0) {
            ((MatchState *)gMatch)->own.brokenBat = 1;
        }
    } else if (LifeMatch_IsOwnPlayerActing(1)) {
        if (((AtBatState *)gAtBat[0])->brokenBat != 0) {
            LifeEquipment_WearBat();
        }
    }
}

/* Tells whether the bat in use can break. */
int Bat_CanBreak(s32 kind) {
    if (Match_IsLifeMode() != 0 && LifeEquipment_CanBatBreak() == 0) {
        return 0;
    }
    return 1;
}
/* Tells whether the match is over with the present score, inning and outs. */
u8 Match_IsOver(void) {

    s32 r = 0;
    u8 *g = gMatch;
    s32 n;
    if (((MatchState *)g)->bottom == 0) {
        if (((MatchState *)g)->outs == 3) {
            n = ((MatchState *)g)->mercyRuns;
            if (Match_GetBattingDeficit() >= n && n != 0) {
                r = 1;
            } else if (Match_GetBattingDeficit() > 0 && ((MatchState *)gMatch)->inning >= ((MatchState *)gMatch)->innings) {
                r = 1;
            }
        }
    } else if (((MatchState *)g)->outs == 3) {
        n = ((MatchState *)g)->mercyRuns;
        if (Match_GetBattingDeficit() >= n && n != 0) {
            r = 1;
        } else if (Match_GetBattingDeficit() > 0 && ((MatchState *)gMatch)->inning >= ((MatchState *)gMatch)->innings) {
            r = 1;
        } else if (((MatchState *)gMatch)->inning >= ((MatchState *)gMatch)->lastInning) {
            r = 1;
        } else if (Match_GetBattingDeficit() < 0 && ((MatchState *)gMatch)->inning >= ((MatchState *)gMatch)->innings) {
            r = 1;
        }
    } else {
        n = ((MatchState *)g)->mercyRuns;
        if (n + Match_GetBattingDeficit() <= 0 && n != 0) {
            r = 1;
        } else if (Match_GetBattingDeficit() < 0 && ((MatchState *)gMatch)->inning >= ((MatchState *)gMatch)->innings) {
            r = 1;
        }
    }
    return r;
}

void fn_1_745828(u8 *arg0, s32 arg1) {
    if (Match_IsSeasonMode() != 0 || Match_IsLeagueMode() != 0 || Match_IsLifeMode() != 0) {
        if (((PitchingLine *)(u8 *)((MatchPlayer *)arg0)->pitching)->pitches != 0) {
            u8 *p;
            u8 r;
            ModeMatch_Get();
            r = fn_1_57D320(arg0, arg1);
            p = (u8 *)((MatchPlayer *)arg0)->pitching;
            ((PitchingLine *)p)->unk0 = ((PitchingLine *)p)->unk0 + r;
        }
    }
}

#pragma cplusplus on
/* After the match, gives a batter one or two points for a good day. */
extern "C" void Match_AddBatterMerit(u8 *arg0) {
    if (((BattingLine *)arg0)->hits >= 5 || ((BattingLine *)arg0)->runs >= 5 || ((BattingLine *)arg0)->homeRuns >= 3) {
        return Math_AddToCounter(&((BattingLine *)arg0)->merit, 2);
    }
    if (((BattingLine *)arg0)->hits >= 3 || ((BattingLine *)arg0)->runs >= 3 || ((BattingLine *)arg0)->homeRuns >= 2) {
        return Stats_AddOne(&((BattingLine *)arg0)->merit);
    }
}
#pragma cplusplus reset

/* After the match, gives a pitcher a point for a good start or a clean save. */
void Match_AddPitcherMerit(u8 *arg0) {
    u8 *p = (u8 *)((MatchPlayer *)arg0)->pitching;
    if (((PitchingLine *)p)->pitches == 0) return;
    if (((PitchingLine *)p)->unk3 == 1) {
        if (((PitchingLine *)p)->outs > 0xF && ((PitchingLine *)p)->earnedRuns < 3) {
            u8 *q = (u8 *)((MatchPlayer *)arg0)->batting;
            if (((BattingLine *)q)->merit < 0xFF) ((BattingLine *)q)->merit++;
        }
    } else if (((PitchingLine *)p)->unk3 == 3) {
        if (((PitchingLine *)p)->outs > 3 && ((PitchingLine *)p)->earnedRuns == 0) {
            u8 *q = (u8 *)((MatchPlayer *)arg0)->batting;
            if (((BattingLine *)q)->merit < 0xFF) ((BattingLine *)q)->merit++;
        }
    }
}
#pragma use_lmw_stmw on
#define T (((G745990 *)gMatch)->t)
/* After the match, goes over the players of both teams to give points for a good day. */
void Match_AddPlayersMerit(void) {
    s32 i, j;
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 40; j++) {
            Match_AddBatterMerit(T[i].s[j].p14);
            if (Player_GetMainPosition(T[i].s[j].p0c) == 1) {
                s32 m = T[i].cur == j;
                fn_1_745828((u8 *)&T[i].s[j], m);
                ((s32 (*)())Match_AddPitcherMerit)((u8 *)&T[i].s[j], m);
            }
            {
                u8 *q = T[i].s[j].p18;
                if (*(u16 *)(q + 4) != 0 || q[8] != 0) {
                    q[1] |= 0x80;
                }
            }
        }
    }
}
#pragma use_lmw_stmw reset
#undef T

extern u8 HitForecast_ResolveNearPlate(void);
extern u8 HitForecast_ResolveHomeRun(void);
extern void HitForecast_ResolveBunt(void);
extern void (*gHitForecastByDirection[])(void);

/* As soon as the ball leaves the bat, works out what it would normally become: hit, out or home run. */
void HitForecast_Resolve(void) {
    if (((MatchState *)gMatch)->play == 4) {
        HitForecast_ResolveBunt();
    } else if (!HitForecast_ResolveHomeRun()) {
        HitForecast_ResolveByDirection();
    }
}

#pragma function_align 4
/* Works out what the hit would become by its direction: eleven slices of the field and foul. */
void HitForecast_ResolveByDirection(void) {
    if (!HitForecast_ResolveNearPlate()) {
static const s16 limits[11] = { -44, -35, -26, -17, -8, 8, 17, 26, 35, 44, 181 };
        const s16 *t;
        u8 *g = &((AtBatState *)gAtBat[0])->pitches[1][33].tally[1].byPlace[4][3][1];
        s32 idx = 10;
        s32 i;
        if (g[0x7652] != 0 || (g[0x767B] & 1) != 0 || g[0x767A] == 2) {
            idx = 11;
        } else {
            t = limits;
            for (i = 0; i < 11; t++, i++) {
                if (*(s16 *)(g + 0x7680) < *t && idx == 10) idx = i;
            }
        }
        gHitForecastByDirection[idx]();
    }
}
#pragma function_align reset
extern void (*gHitForecastBunts[])(void);
/* Works out what a bunt would become, by its direction. */
void HitForecast_ResolveBunt(void) {
    static const s16 limits[7] = { -36, -20, -15, 15, 20, 36, 181 };
    s32 zone;
    s32 i;
    if (!HitForecast_ResolveNearPlate()) {
        zone = 6;
        for (i = 0; i < 7; i++) {
            if (((AtBatState *)playState)->hitDirection < limits[i] && zone == 6) {
                zone = i;
            }
        }
        gHitForecastBunts[zone]();
    }
}

#define G (*(u8 **)gAtBat)
#define E (((E745C90 *)(gMatch + 0x19FA0))[num])
typedef struct HitForecast {
    /* 0000 */ u8 pad0[0x1];
    /* 0001 */ u8 obj1[0x6E];
    /* 006F */ u8 obj6F[0x4];
} HitForecast;
/* In quick play, rolls whether the fielder of the play makes an error, and writes it down. */
void HitForecast_RollError(s32 num) {
    s32 next;
    s32 t;
    s32 kind;
    u8 v;
    if (Match_IsRealMatch() != 0 && Match_IsExhibitionMode() == 0 && ((AtBatState *)G)->quick != 0 && ((MatchState *)gMatch)->errors != 0) {
        t = 0x10 - (u8)((s32 (*)(void *))Player_GetErrorResistance)((*(void **)&((MatchState *)gMatch)->fielder[num].who));
        if ((u8)((s32 (*)(void *))Player_GetErrorResistance)((*(void **)&((MatchState *)gMatch)->fielder[num].who)) < 4) t <<= 1;
        next = (s32)((HitForecast *)num)->obj1;
        v = ((s32 (*)(void *, u8))Player_GetPositionFit)((*(void **)&((MatchState *)gMatch)->fielder[num].who), next);
        if (v == 1) t += 0xC;
        else if (v == 2) t += 0x78;
        if (Trait_IsLostWinActive() != 0) t += 0x1E;
        kind = 0x258;
        switch (next) {
        case 1:
            kind = 0x320;
            break;
        case 2:
        case 3:
        case 4:
            kind = 0x2BC;
            break;
        case 5:
        case 6:
            break;
        default:
            kind = 0x3E8;
            break;
        }
        if (Rand_Range(kind) < t) {
            ((AtBatState *)G)->play = (s32)((HitForecast *)num)->obj6F;
            Stats_AddOne(&((BattingLine *)*(u8 **)&((MatchState *)gMatch)->fielder[num].batting)->errors);
            Stats_AddOne(lbl_1_bss_12068[1] + ((MatchState *)gMatch)->inning + 0x830);
            Stats_AddOne(lbl_1_bss_12068[1] + 0x805);
            if ((u32)num > 6) Stats_AddOne(((BattingLine *)*(u8 **)&((MatchState *)gMatch)->fielder[num].batting)->obj22);
            else Stats_AddOne(*(u8 **)&((MatchState *)gMatch)->fielder[num].batting + num + 0x1C);
        }
    }
}
#pragma function_align 4
/* Works out whether the ball goes over the fence, and on which side. */
u8 HitForecast_ResolveHomeRun(void) {
    s32 StadiumMesh_ClearsWall(void *mesh, f32 *spot, f32 *range);
    static const s16 limits[9] = { -44, -33, -22, -11, 11, 22, 33, 44, 181 };
    static const u8 poses[9][2] = {
        { 0, 0 }, { 0, 0x1B }, { 1, 0x1B }, { 1, 0x1C }, { 2, 0x1C }, { 1, 0x1C }, { 1, 0x1D }, { 0, 0x1D }, { 0, 0 }
    };
    u8 result = 0;
    s32 zone;
    s32 i;
    f32 spot[4] __attribute__((aligned(16)));
    f32 range;
    if (((MatchState *)gameState)->firstHit == 0) {
        return 0;
    }
    if (Math_GetAbsoluteFloat(180.0f * Math_Atan2(((MatchState *)gameState)->hitX, -((MatchState *)gameState)->hitZ) / 3.1415927f) > 45.0f) {
        return 0;
    }
    zone = 8;
    for (i = 0; i < 9; i++) {
        if (((AtBatState *)playState)->hitDirection < limits[i] && zone == 8) {
            zone = i;
        }
    }
    if (poses[zone][1] == 0) {
        result = 0;
    } else {
        s32 found;
        f32 length = 1.0f;
        Math_SetVec4(spot, 10.26739f * ((AtBatState *)playState)->landingX, 0.0f, 10.26739f * ((AtBatState *)playState)->landingZ);
        length = 10.26739f * ((AtBatState *)playState)->hitDistance;
        range = length;
        found = StadiumMesh_ClearsWall(StadiumMesh_Get(), spot, &range);
        range /= 10.26739f;
        if (found != 0) {
            if (Match_IsSuccessMode() != 0 && (((MatchState *)gameState)->firstTeamHome ^ ((MatchState *)gameState)->bottom) != 0) {
                switch (zone) {
                case 1:
                case 2:
                    ((AtBatState *)playState)->play = 0x18;
                    break;
                case 3:
                case 4:
                case 5:
                    ((AtBatState *)playState)->play = 0x19;
                    break;
                case 6:
                case 7:
                    ((AtBatState *)playState)->play = 0x1A;
                    break;
                default:
                    result = 0;
                    break;
                }
            } else {
                result = 1;
                ((AtBatState *)playState)->play = poses[zone][1];
            }
        } else {
            result = 0;
            ((AtBatState *)playState)->hitDistance = range;
        }
    }
    return result;
}
#pragma function_align reset

#undef E
#undef G

/* A fielder with the bare hand ability reaches half a metre more. */
void HitForecast_AddBarehandReach(s32 arg0, f32 *arg1) {
    if (Player_HasBarehandTrait(*(void **)(gMatch + 0x20000 - 0x6060 + (arg0 - 1) * 0x18))) {
        *arg1 += 0.5f;
    }
}

/* Works out what a ball hit along one of the lines would become, by how far it goes. */
void HitForecast_ResolveDownTheLine(void) {
    u8 *g = &((AtBatState *)gAtBat[0])->pitches[1][33].tally[1].byPlace[4][3][1];
    s32 idx = 3;
s32 i;
    static const f32 limits[4] = { 35.0f, 40.0f, 71.4f, 1000.0f };
    for (i = 0; i < 4; i++) {
        if (*(f32 *)(g + 0x75A8) < limits[i] && idx == 3) {
            idx = i;
        }
    }
    lbl_1_data_168408[idx]();
}
#pragma fp_contract off
#pragma cplusplus on
extern "C" void (*lbl_1_data_168418[])(void);
/* Works out what a ball hit near the first or third baseman would become, by how far it goes. */
extern "C" void HitForecast_ResolveCornerSide(void) {
    f32 reach;
    s32 zone;
    s32 i;
    if (((AtBatState *)playState)->landingX > 0.0f) {
        reach = abilityReach[HitForecast_GetFielderSkill(2)];
        HitForecast_AddBarehandReach(3, &reach);
        reach *= 0.5f;
    } else {
        reach = abilityReach[HitForecast_GetFielderSkill(4)];
        HitForecast_AddBarehandReach(5, &reach);
    }
    reach *= 0.5f;
    {
        f32 limits[4] = { 30.0f + reach, 45.0f + reach / 2.0f, 86.4f, 1000.0f };
        zone = 3;
        for (i = 0; i < 4; i++) {
            if (((AtBatState *)playState)->hitDistance < limits[i] && zone == 3) {
                zone = i;
            }
        }
        lbl_1_data_168418[zone]();
    }
}
#pragma cplusplus reset
#pragma fp_contract reset
#pragma fp_contract off
#pragma cplusplus on
extern "C" void (*lbl_1_data_168428[])(void);
/* Works out what a ball hit between a corner man and a middle infielder would become. */
extern "C" void HitForecast_ResolveInfieldHole(void) {
    f32 reach;
    s32 zone;
    s32 i;
    if (((AtBatState *)playState)->landingX > 0.0f) {
        reach = abilityReach[HitForecast_GetFielderSkill(3)];
        HitForecast_AddBarehandReach(4, &reach);
    } else {
        reach = abilityReach[HitForecast_GetFielderSkill(5)];
        HitForecast_AddBarehandReach(6, &reach);
    }
    {
        f32 limits[4] = { 35.0f + reach, 40.0 + reach / 2.0f, 94.4f, 1000.0f };
        zone = 3;
        for (i = 0; i < 4; i++) {
            if (((AtBatState *)playState)->hitDistance < limits[i] && zone == 3) {
                zone = i;
            }
        }
        lbl_1_data_168428[zone]();
    }
}
#pragma cplusplus reset
#pragma fp_contract reset
#pragma fp_contract off
#pragma cplusplus on
extern "C" void (*lbl_1_data_168438[])(void);
/* Works out what a ball hit at the second baseman or the shortstop would become. */
extern "C" void HitForecast_ResolveMiddleSide(void) {
    f32 reach;
    s32 zone;
    s32 i;
    if (((AtBatState *)playState)->landingX > 0.0f) {
        reach = abilityReach[HitForecast_GetFielderSkill(3)];
        HitForecast_AddBarehandReach(4, &reach);
    } else {
        reach = abilityReach[HitForecast_GetFielderSkill(5)];
        HitForecast_AddBarehandReach(6, &reach);
    }
    {
        f32 limits[4] = { 30.0 + reach, 50.0 + reach / 2.0f, 87.0f, 1000.0f };
        zone = 3;
        for (i = 0; i < 4; i++) {
            if (((AtBatState *)playState)->hitDistance < limits[i] && zone == 3) {
                zone = i;
            }
        }
        lbl_1_data_168438[zone]();
    }
}
#pragma cplusplus reset
#pragma fp_contract reset
#pragma fp_contract off
#pragma cplusplus on
extern "C" void (*lbl_1_data_168448[])(void);
/* Works out what a ball hit up the middle would become. */
extern "C" void HitForecast_ResolveCenter(void) {
    f32 bonus;
    f32 reach;
    s32 zone;
    s32 i;
    reach = abilityReach[(HitForecast_GetFielderSkill(5) + HitForecast_GetFielderSkill(3)) / 2];
    bonus = 0.0f;
    HitForecast_AddBarehandReach(6, &bonus);
    HitForecast_AddBarehandReach(4, &bonus);
    bonus *= 0.5f;
    reach += bonus;
    {
        f32 limits[5] = { 23.4f, 35.0f + reach, 45.0 + reach / 2.0f, 97.0f, 1000.0f };
        zone = 4;
        for (i = 0; i < 5; i++) {
            if (((AtBatState *)playState)->hitDistance < limits[i] && zone == 4) {
                zone = i;
            }
        }
        lbl_1_data_168448[zone]();
    }
}
#pragma cplusplus reset
#pragma fp_contract reset

/* Works out who fields a bunt towards a line: pitcher, first or third baseman. */
void HitForecast_ResolveBuntToCorner(void) {
    PlayState *play = playState;
    s32 pose;
    if (((AtBatState *)play)->hitLift > 0x3C) {
        pose = 0x88;
    } else if (((AtBatState *)play)->hitSpeed > 4.0f) {
        if (((AtBatState *)play)->landingX > 0.0f) {
            if (((MatchState *)gameState)->secondFallX < 0.0f) {
                pose = 0x44;
            } else {
                pose = 0x42;
            }
        } else if (((MatchState *)gameState)->secondFallX > 0.0f) {
            pose = 0x42;
        } else {
            pose = 0x44;
        }
    } else if (((AtBatState *)play)->hitSpeed < 1.5f) {
        pose = 0x40;
    } else if (((AtBatState *)play)->landingX > 0.0f) {
        if (((MatchState *)gameState)->secondFallX < 0.0f) {
            pose = 0x32;
        } else {
            pose = 0x30;
        }
    } else if (((MatchState *)gameState)->secondFallX > 0.0f) {
        pose = 0x30;
    } else {
        pose = 0x32;
    }
    ((AtBatState *)play)->play = pose;
}

/* Works out who fields a bunt towards the middle infielders. */
void HitForecast_ResolveBuntToMiddle(void) {
    PlayState *play = playState;
    s32 pose;
    if (((AtBatState *)play)->hitSpeed > 4.0f) {
        if (((AtBatState *)play)->landingX > 0.0f) {
            if (((MatchState *)gameState)->secondFallX < 0.0f) {
                pose = 0x45;
            } else {
                pose = 0x43;
            }
        } else if (((MatchState *)gameState)->secondFallX > 0.0f) {
            pose = 0x43;
        } else {
            pose = 0x45;
        }
    } else if (((AtBatState *)play)->hitSpeed < 1.5f) {
        pose = 0x40;
    } else if (((AtBatState *)play)->landingX > 0.0f) {
        if (((MatchState *)gameState)->secondFallX < 0.0f) {
            pose = 0x33;
        } else {
            pose = 0x31;
        }
    } else if (((MatchState *)gameState)->secondFallX > 0.0f) {
        pose = 0x31;
    } else {
        pose = 0x33;
    }
    ((AtBatState *)play)->play = pose;
}

/* Takes the hit as a foul ball. */
void HitForecast_SetFoul(void) {
    ((AtBatState *)gAtBat[0])->play = 0x88;
}

/* Works out what a ball that falls behind or right in front of the plate would become. */
u8 HitForecast_ResolveNearPlate(void) {
    u8 result = 0;
    u8 *p = &((AtBatState *)gAtBat[0])->pitches[1][33].tally[1].byPlace[4][3][1];

    if (*(f32 *)(p + 0x75B4) > 0.0f) {
        if (*(f32 *)(p + 0x75A8) < 10.0f && HitForecast_IsCatchable()) {
            ((AtBatState *)gAtBat[0])->play = 0x5C;
        } else {
            ((AtBatState *)gAtBat[0])->play = 0x88;
        }
        result = 1;
    } else if (*(f32 *)(p + 0x75A8) < 10.0f && HitForecast_IsCatchable()) {
        ((AtBatState *)gAtBat[0])->play = 0x53;
        result = 1;
    }
    return result;
}

#pragma dont_inline on
/* Takes the hit as a fly caught by the outfielder on that side, unless he makes an error. */
void HitForecast_SetOutfieldFly(void) {
    u8 *g = &((AtBatState *)gAtBat[0])->pitches[1][33].tally[1].byPlace[4][3][1];
    s16 v = *(s16 *)(g + 0x7680);
    if (v > 0xF) {
        *(s16 *)(g + 0x75BA) = 0x5A;
        HitForecast_RollError(8);
    } else if (v < -0xF) {
        *(s16 *)(g + 0x75BA) = 0x58;
        HitForecast_RollError(6);
    } else {
        *(s16 *)(g + 0x75BA) = 0x59;
        HitForecast_RollError(7);
    }
}

/* Takes the hit as a single to the outfielder on that side. */
void HitForecast_SetOutfieldSingle(void) {
    u8 *g = &((AtBatState *)gAtBat[0])->pitches[1][33].tally[1].byPlace[4][3][1];
    s16 v = *(s16 *)(g + 0x7680);
    if (v > 0xF) {
        *(s16 *)(g + 0x75BA) = 8;
    } else if (v < -0xF) {
        *(s16 *)(g + 0x75BA) = 6;
    } else {
        *(s16 *)(g + 0x75BA) = 7;
    }
}
/* Takes a long hit as a double, or a triple with a fast batter to right field. */
void HitForecast_RollDoubleOrTriple(void) {
    s8 Player_GetThrowingTrait(void *);
    if (((AtBatState *)playState)->landingX > 0.0f) {
        s32 level = HitForecast_GetFielderSkill(8);
        s8 form = Player_GetThrowingTrait((void *)((MatchState *)gMatch)->fielder[0].who);
        u8 speed = Player_GetRunSpeed((void *)((MatchState *)gMatch)->batter.who);
        s32 bonus = abilityBonus[level];
        if (form > 0) {
            bonus++;
        }
        if (form < 0) {
            bonus--;
        }
        if (Rand_Range(16) - bonus < speed && speed > 7) {
            ((AtBatState *)playState)->play = 0x1A;
        } else {
            ((AtBatState *)playState)->play = 0x11;
        }
    } else {
        ((AtBatState *)playState)->play = 0xF;
    }
}

/* Takes the hit as a fly to the second baseman or the shortstop. */
void HitForecast_SetMiddleInfieldFly(void) {
    u8 *g = &((AtBatState *)gAtBat[0])->pitches[1][33].tally[1].byPlace[4][3][1];
    if (*(f32 *)(g + 0x75B0) > 0.0f) {
        *(s16 *)(g + 0x75BA) = 0x55;
        HitForecast_RollError(3);
    } else {
        *(s16 *)(g + 0x75BA) = 0x57;
        HitForecast_RollError(5);
    }
}

/* Takes the hit as a fly to the first or the third baseman. */
void HitForecast_SetCornerInfieldFly(void) {
    u8 *g = &((AtBatState *)gAtBat[0])->pitches[1][33].tally[1].byPlace[4][3][1];
    if (*(f32 *)(g + 0x75B0) > 0.0f) {
        *(s16 *)(g + 0x75BA) = 0x54;
        HitForecast_RollError(2);
    } else {
        *(s16 *)(g + 0x75BA) = 0x56;
        HitForecast_RollError(4);
    }
}
/* Works out a long ball between the outfielders: fly out, double or single. */
void HitForecast_ResolveGap(void) {
    s32 level;
    s32 bonus;
    s16 angle = ((AtBatState *)playState)->hitDirection;
    if (angle > 15) {
        level = HitForecast_GetFielderSkill(8);
    } else if (angle < -15) {
        level = HitForecast_GetFielderSkill(6);
    } else {
        level = HitForecast_GetFielderSkill(7);
    }
    bonus = abilityBonus[level];
    if (HitForecast_IsCatchable() && Rand_Range(10) < bonus + 10) {
        HitForecast_SetOutfieldFly();
        HitForecast_RollError(7);
    } else if (bonus / 2 + Rand_Range(37) < Player_GetRunSpeed((void *)((MatchState *)gMatch)->batter.who)) {
        ((AtBatState *)playState)->play = 0x10;
    } else {
        HitForecast_SetOutfieldSingle();
    }
}
/* Works out a very long ball between the outfielders: fly out, triple, double or single. */
void HitForecast_ResolveDeepGap(void) {
    s32 level;
    s32 bonus;
    s16 angle = ((AtBatState *)playState)->hitDirection;
    if (angle > 15) {
        level = HitForecast_GetFielderSkill(8);
    } else if (angle < -15) {
        level = HitForecast_GetFielderSkill(6);
    } else {
        level = HitForecast_GetFielderSkill(7);
    }
    bonus = abilityBonus[level];
    if (HitForecast_IsCatchable() && Rand_Range(10) < bonus + 10) {
        HitForecast_SetOutfieldFly();
        HitForecast_RollError(7);
    } else if (Rand_Range(4) < Player_GetRunSpeed((void *)((MatchState *)gMatch)->batter.who)) {
        if (bonus + Rand_Range(40) < Player_GetRunSpeed((void *)((MatchState *)gMatch)->batter.who)) {
            ((AtBatState *)playState)->play = 0x19;
        } else {
            ((AtBatState *)playState)->play = 0x10;
        }
    } else {
        HitForecast_SetOutfieldSingle();
    }
}

/* Works out a ball to the outfield: fly out or single. */
void HitForecast_ResolveShallowOutfield(void) {
    s16 v = ((AtBatState *)gAtBat[0])->hitDirection;
    s32 idx;
    s32 x;
    if (v > 0xF) {
        idx = HitForecast_GetFielderSkill(8);
    } else if (v < -0xF) {
        idx = HitForecast_GetFielderSkill(6);
    } else {
        idx = HitForecast_GetFielderSkill(7);
    }
    x = abilityBonus[idx];
    if (HitForecast_IsCatchable() && Rand_Range(10) < x + 10) {
        HitForecast_SetOutfieldFly();
    } else {
        HitForecast_SetOutfieldSingle();
    }
}
/* Works out a very long ball to one side: fly out, double or triple. */
void HitForecast_ResolveDeepSide(void) {
    void HitForecast_RollDoubleOrTriple(void);
    s32 level;
    s32 bonus;
    s16 angle = ((AtBatState *)playState)->hitDirection;
    if (angle > 15) {
        level = HitForecast_GetFielderSkill(8);
        level = (level + Player_GetArmStrength(((MatchState *)gMatch)->fielder[8].who) * 3) / 4;
    } else if (angle < -15) {
        level = HitForecast_GetFielderSkill(6);
        level = (level + Player_GetArmStrength(((MatchState *)gMatch)->fielder[6].who) * 2) / 3;
    } else {
        level = HitForecast_GetFielderSkill(7);
        level = (level + Player_GetArmStrength(((MatchState *)gMatch)->fielder[7].who)) / 2;
    }
    bonus = abilityBonus[level];
    if (HitForecast_IsCatchable() && Rand_Range(10) < bonus + 10) {
        HitForecast_SetOutfieldFly();
    } else {
        HitForecast_RollDoubleOrTriple();
    }
}
/* Works out a ball on the ground to the second baseman or the shortstop: out, or a hit with fast legs. */
void HitForecast_ResolveMiddleGrounder(void) {
    s8 Player_GetThrowingTrait(void *);
    u8 Player_GetBattingSide(void *);
    s32 speed = Player_GetRunSpeed((void *)((MatchState *)gMatch)->batter.who);
    speed -= 6;
    if (Player_GetBattingSide((void *)((MatchState *)gMatch)->batter.who)) {
        speed++;
    }
    if (((AtBatState *)playState)->landingX > 0.0f) {
        u8 *fielder = ((MatchState *)gMatch)->fielder[3].who;
        s32 bonus = abilityBonus[Player_GetArmStrength(fielder)] + 9;
        s8 form = Player_GetThrowingTrait(fielder);
        if (form > 0) {
            bonus++;
        } else if (form < 0) {
            bonus--;
        }
        if (speed > 0 && speed > bonus + Rand_Range(10)) {
            if (((MatchState *)gameState)->secondFallX < 0.0f) {
                ((AtBatState *)playState)->play = 5;
            } else {
                ((AtBatState *)playState)->play = 3;
            }
        } else {
            if (((AtBatState *)playState)->hitLift > 30) {
                ((AtBatState *)playState)->play = 0x55;
            } else if (((MatchState *)gameState)->secondFallX < 0.0f) {
                ((AtBatState *)playState)->play = 0x45;
            } else {
                ((AtBatState *)playState)->play = 0x43;
            }
            HitForecast_RollError(3);
        }
    } else {
        u8 *fielder = ((MatchState *)gMatch)->fielder[5].who;
        s32 bonus = abilityBonus[Player_GetArmStrength(fielder)] + 7;
        s8 form = Player_GetThrowingTrait(fielder);
        if (form > 0) {
            bonus++;
        } else if (form < 0) {
            bonus--;
        }
        if (speed > 0 && speed > bonus + Rand_Range(10)) {
            if (((MatchState *)gameState)->secondFallX > 0.0f) {
                ((AtBatState *)playState)->play = 3;
            } else {
                ((AtBatState *)playState)->play = 5;
            }
        } else {
            if (((AtBatState *)playState)->hitLift > 30) {
                ((AtBatState *)playState)->play = 0x57;
            } else if (((MatchState *)gameState)->secondFallX > 0.0f) {
                ((AtBatState *)playState)->play = 0x43;
            } else {
                ((AtBatState *)playState)->play = 0x45;
            }
            HitForecast_RollError(5);
        }
    }
}

/* Works out a ball on the ground to the first or the third baseman. */
void HitForecast_ResolveCornerGrounder(void) {
    if (((AtBatState *)gAtBat[0])->landingX > 0.0f) {
        if (((AtBatState *)gAtBat[0])->hitLift > 0x1E) {
            ((AtBatState *)gAtBat[0])->play = 0x54;
        } else if (((MatchState *)gMatch)->secondFallX < 0.0f) {
            ((AtBatState *)gAtBat[0])->play = 0x44;
        } else {
            ((AtBatState *)gAtBat[0])->play = 0x42;
        }
        HitForecast_RollError(2);
    } else {
        if (((AtBatState *)gAtBat[0])->hitLift > 0x1E) {
            ((AtBatState *)gAtBat[0])->play = 0x56;
        } else if (((MatchState *)gMatch)->secondFallX > 0.0f) {
            ((AtBatState *)gAtBat[0])->play = 0x42;
        } else {
            ((AtBatState *)gAtBat[0])->play = 0x44;
        }
        HitForecast_RollError(4);
    }
}
#pragma dont_inline reset

extern u8 HitForecast_IsCatchable(void);
extern u8 HitForecast_RollInfieldHit(void);
extern void HitForecast_SetMiddleInfieldFly(void);
extern void HitForecast_SetCornerInfieldFly(void);
extern void HitForecast_SetOutfieldSingle(void);
extern void HitForecast_ResolveMiddleGrounder(void);
extern void HitForecast_RollError(s32);
/* Works out a short fly between a corner man and a middle infielder: caught or single. */
void HitForecast_ResolveShortFlyInHole(void) {
    if (HitForecast_IsCatchable() != 0) {
        HitForecast_SetMiddleInfieldFly();
    } else {
        HitForecast_SetOutfieldSingle();
    }
}

/* Works out a ball in the infield between a corner man and a middle one: fly, single if very hard, or grounder. */
void HitForecast_ResolveInfieldInHole(void) {
    f32 f;
    if (HitForecast_IsCatchable() != 0) {
        HitForecast_SetMiddleInfieldFly();
    } else {
        f = ((AtBatState *)gAtBat[0])->hitSpeed;
        if (f > 14.0f) {
            HitForecast_SetOutfieldSingle();
        } else if (f > 10.5f && Rand_Range(2) == 0) {
            HitForecast_SetOutfieldSingle();
        } else if (HitForecast_RollInfieldHit() != 0) {
            ((AtBatState *)gAtBat[0])->play = 5;
        } else {
            HitForecast_ResolveMiddleGrounder();
        }
    }
}

/* Works out a short fly behind the second baseman or the shortstop: caught or single. */
void HitForecast_ResolveShortFlyToMiddle(void) {
    if (HitForecast_IsCatchable() != 0) {
        HitForecast_SetMiddleInfieldFly();
    } else {
        HitForecast_SetOutfieldSingle();
    }
}

/* Works out a ball in the infield up the middle: fly, single if very hard, or grounder. */
void HitForecast_ResolveInfieldUpMiddle(void) {
    f32 f;
    if (HitForecast_IsCatchable() != 0) {
        HitForecast_SetMiddleInfieldFly();
    } else {
        f = ((AtBatState *)gAtBat[0])->hitSpeed;
        if (f > 14.0f) {
            HitForecast_SetOutfieldSingle();
        } else if (f > 10.5f && Rand_Range(2) == 0) {
            HitForecast_SetOutfieldSingle();
        } else if (HitForecast_RollInfieldHit() != 0) {
            ((AtBatState *)gAtBat[0])->play = 5;
        } else {
            HitForecast_ResolveMiddleGrounder();
        }
    }
}

/* Works out a short fly behind the first or the third baseman: caught or single. */
void HitForecast_ResolveShortFlyToCorner(void) {
    if (HitForecast_IsCatchable() != 0) {
        HitForecast_SetCornerInfieldFly();
    } else {
        HitForecast_SetOutfieldSingle();
    }
}

/* Works out a ball in the infield near a line: fly, single if very hard, or grounder to the corner man. */
void HitForecast_ResolveInfieldAtLine(void) {
    f32 f;
    if (HitForecast_IsCatchable() != 0) {
        HitForecast_SetCornerInfieldFly();
    } else {
        f = ((AtBatState *)gAtBat[0])->hitSpeed;
        if (f > 14.0f) {
            HitForecast_SetOutfieldSingle();
        } else if (f > 10.5f && Rand_Range(2) == 0) {
            HitForecast_SetOutfieldSingle();
        } else if (HitForecast_RollInfieldHit() != 0) {
            ((AtBatState *)gAtBat[0])->play = 4;
        } else {
            HitForecast_ResolveCornerGrounder();
        }
    }
}

/* Works out a ball hit at the pitcher: caught, grounder to him, or through the middle. */
void HitForecast_ResolveToPitcher(void) {
    f32 f;
    if (HitForecast_IsCatchable() != 0) {
        ((AtBatState *)gAtBat[0])->play = 0x52;
    } else if (((AtBatState *)gAtBat[0])->hitLift > 0x32) {
        ((AtBatState *)gAtBat[0])->play = 0x40;
    } else {
        f = ((AtBatState *)gAtBat[0])->hitSpeed;
        if (f > 14.0f) {
            HitForecast_SetOutfieldSingle();
        } else if (f > 10.5f) {
            if (Rand_Range(1) == 0) {
                HitForecast_SetOutfieldSingle();
            } else {
                HitForecast_ResolveMiddleGrounder();
            }
        } else if (f > 8.0f) {
            HitForecast_ResolveMiddleGrounder();
        } else {
            ((AtBatState *)gAtBat[0])->play = 0x40;
        }
    }
}

/* Works out where the ball will fall and keeps it for the forecast. */
void HitForecast_PredictLanding(void) {
    if (((AtBatState *)playState)->quick != 0) {
        ((AtBatState *)playState)->keptY = 19.979355f;
    }
    Ball_PredictHit(0);
    ((AtBatState *)playState)->hitDistance = Math_GetDistance(((MatchState *)gameState)->path[0].x, ((MatchState *)gameState)->path[0].z, ((MatchState *)gameState)->fallX, ((MatchState *)gameState)->fallZ);
    ((AtBatState *)playState)->unk375AC = ((AtBatState *)playState)->hitDistance;
    ((AtBatState *)playState)->landingX = ((MatchState *)gameState)->fallX;
    ((AtBatState *)playState)->landingZ = ((MatchState *)gameState)->fallZ;
    ((AtBatState *)playState)->unk375B8 = ((MatchState *)gameState)->fallFrame;
}
/* Whether one of the nine fielders is close enough to where the ball comes down. */
#pragma fp_contract off
typedef struct Fielder747908 { u8 x0; u8 pad1[7]; void *player; u8 padC[0xC]; } Fielder747908;
typedef struct Fielders747908 { u8 pad0[0x19F98]; Fielder747908 fielder[9]; } Fielders747908;
/* Tells whether any fielder would get to the ball before it falls, by speed and fielding. */
u8 HitForecast_IsCatchable(void) {
    u8 Player_GetAptitude(void *, s32);
    static const f32 places[9][2] = {
        { 0.0f, -18.4f }, { 0.0f, 2.0f }, { 19.4f, -26.3f }, { 11.0f, -38.5f }, { -19.4f, -26.3f },
        { -11.0f, -38.5f }, { -42.0f, -73.0f }, { 0.0f, -89.0f }, { 42.0f, -73.0f }
    };
    u8 result = 0;
    f32 time = (f32)((AtBatState *)playState)->unk375B8 - 20.0f;
    s32 i;
    if (time < 10.0f) {
        return 0;
    }
    for (i = 0; i < 9; i++) {
        void *fielder = ((MatchState *)*(Fielders747908 **)&gMatch)->fielder[i].who;
        s16 speed = Player_GetRunSpeed(fielder);
        s16 defense = Player_GetFielding(fielder);
        f32 range;
        f32 step;
        f32 dx;
        f32 dy;
        if (Match_IsSuccessMode() != 0 || Match_IsPracticeMode() != 0) {
            step = 0.138f;
            range = step * time;
        } else if (Player_GetMainPosition(fielder) == i + 1) {
            if (speed > 3) {
                step = 0.123f + 0.0025f * (speed - 3);
            } else {
                step = 0.123f;
            }
            if (defense > 8) {
                range = step * (time + (defense - 8) * 2);
            } else {
                range = step * (time - (8 - defense) / 2);
            }
        } else if (Player_GetAptitude(fielder, (u8)(i + 1)) >= 5) {
            if (speed > 5) {
                step = 0.123f + 0.0025f * (speed - 5);
            } else {
                step = 0.123f;
            }
            if (defense > 8) {
                range = step * (time + defense - 10.0f);
            } else {
                range = step * (time - (8 - defense) / 2 - 2.0f);
            }
        } else {
            range = 0.123f * (time - 8.0f);
        }
        if (range <= 0.0f) {
            range = 0.0f;
        } else {
            range *= range;
        }
        dx = places[i][0] - ((AtBatState *)playState)->landingX;
        dy = places[i][1] - ((AtBatState *)playState)->landingZ;
        if (range > dx * dx + dy * dy) {
            result = 1;
        }
    }
    return result;
}
#pragma fp_contract reset

/* Rolls whether a batter with the infield hit ability reaches first on a grounder to the left side. */
u8 HitForecast_RollInfieldHit(void) {
    if (Match_IsSuccessMode() == 0 && Player_GetInfieldHitTrait((void *)((MatchState *)gMatch)->batter.who) != 0) {
        if (((AtBatState *)gAtBat[0])->hitDirection < -0x20 && Rand_Range(0x14) < Player_GetRunSpeed((void *)((MatchState *)gMatch)->batter.who)) {
            return 1;
        }
        if (((AtBatState *)gAtBat[0])->hitDirection < -0x1A && Rand_Range(0x18) < Player_GetRunSpeed((void *)((MatchState *)gMatch)->batter.who)) {
            return 1;
        }
        if (((AtBatState *)gAtBat[0])->hitDirection < -0xE && Rand_Range(0x1E) < Player_GetRunSpeed((void *)((MatchState *)gMatch)->batter.who)) {
            return 1;
        }
        return 0;
    }
    return 0;
}

/* Gives how good a fielder is for the forecast: three parts fielding and one speed. */
u8 HitForecast_GetFielderSkill(s32 arg0) {
    void *o = *(void **)&((MatchState *)gMatch)->fielder[arg0].who;
    s32 t = Player_GetFielding(o) * 3;
    u8 b = Player_GetRunSpeed(o);
    return (b + t) / 4;
}
#pragma push
#pragma opt_common_subs off
#define P ((P747F64 *)((u8 *)gAtBat[0] + 0x30000))
#define T ((u8 **)lbl_1_bss_12068)

void (*gHitForecastByDirection[12])(void) = {
    (void (*)(void))HitForecast_SetFoul, (void (*)(void))HitForecast_ResolveDownTheLine,
    (void (*)(void))HitForecast_ResolveCornerSide, (void (*)(void))HitForecast_ResolveInfieldHole,
    (void (*)(void))HitForecast_ResolveMiddleSide, (void (*)(void))HitForecast_ResolveCenter,
    (void (*)(void))HitForecast_ResolveMiddleSide, (void (*)(void))HitForecast_ResolveInfieldHole,
    (void (*)(void))HitForecast_ResolveCornerSide, (void (*)(void))HitForecast_ResolveDownTheLine,
    (void (*)(void))HitForecast_SetFoul, (void (*)(void))HitForecast_SetFoul
};
void (*gHitForecastBunts[8])(void) = {
    (void (*)(void))HitForecast_SetFoul, (void (*)(void))HitForecast_ResolveBuntToCorner,
    (void (*)(void))HitForecast_ResolveBuntToMiddle, (void (*)(void))HitForecast_ResolveToPitcher,
    (void (*)(void))HitForecast_ResolveBuntToMiddle, (void (*)(void))HitForecast_ResolveBuntToCorner,
    (void (*)(void))HitForecast_SetFoul, 0
};
void (*lbl_1_data_168408[4])(void) = {
    (void (*)(void))HitForecast_ResolveInfieldAtLine, (void (*)(void))HitForecast_ResolveShortFlyToCorner,
    (void (*)(void))HitForecast_ResolveShallowOutfield, (void (*)(void))HitForecast_ResolveDeepSide
};
void (*lbl_1_data_168418[4])(void) = {
    (void (*)(void))HitForecast_ResolveCornerGrounder, (void (*)(void))HitForecast_ResolveShortFlyToCorner,
    (void (*)(void))HitForecast_ResolveShallowOutfield, (void (*)(void))HitForecast_ResolveDeepSide
};
void (*lbl_1_data_168428[4])(void) = {
    (void (*)(void))HitForecast_ResolveInfieldInHole, (void (*)(void))HitForecast_ResolveShortFlyInHole,
    (void (*)(void))HitForecast_ResolveShallowOutfield, (void (*)(void))HitForecast_ResolveDeepSide
};
void (*lbl_1_data_168438[4])(void) = {
    (void (*)(void))HitForecast_ResolveMiddleGrounder, (void (*)(void))HitForecast_ResolveShortFlyToMiddle,
    (void (*)(void))HitForecast_ResolveGap, (void (*)(void))HitForecast_ResolveDeepGap
};
void (*lbl_1_data_168448[6])(void) = {
    (void (*)(void))HitForecast_ResolveToPitcher, (void (*)(void))HitForecast_ResolveInfieldUpMiddle,
    (void (*)(void))HitForecast_ResolveShortFlyToMiddle, (void (*)(void))HitForecast_ResolveGap,
    (void (*)(void))HitForecast_ResolveDeepGap, 0
};
