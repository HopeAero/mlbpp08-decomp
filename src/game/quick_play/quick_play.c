/* QuickPlay, Lineup and Match. Code from 0x71ED68 to 0x7253EC of ovl_main. */
#include "common.h"
#include "game/match/match_team.h"
#include "game/match/match_state.h"
#include "game/types.h"
#include "FCE6CWidget.h"
#include "game/match/at_bat/at_bat.h"
#include "game/match/at_bat/at_bat_calls.h"
#include "game/match/at_bat/at_bat_input.h"
#include "game/match/at_bat/bat.h"
#include "game/match/at_bat/batter_ability.h"
#include "game/match/at_bat/cpu_pitch.h"
#include "game/match/at_bat/pitch_delivery.h"
#include "game/match/celebration_cast.h"
#include "game/match/cpu_sub.h"
#include "game/match/decision.h"
#include "game/match/field/runner_before_pitch.h"
#include "game/match/match_heroes_and_sides.h"
#include "game/match/match_plate_appearance.h"
#include "game/match/match_queries.h"
#include "game/match/match_setup.h"
#include "game/match/recorded_camera.h"
#include "game/match/state/exhibition_match_state.h"
#include "game/menu/ability_plate.h"
#include "game/quick_play/mini_match.h"
#include "game/quick_play/quick_play.h"
#include "game/roster/player_card.h"
#include "game/season/roster_plan.h"
#include "game/sound/commentary.h"
#include "game/success/success_ability_list.h"
#include "game/quick_play/mini_match_pitch.h"
#include "game/roster/player_pack.h"
#include "game/ui/glyph_text.h"
#include "game/match/announcer.h"
#include "game/roster/player_sheet.h"
#include "game/match/at_bat/at_bat_state.h"
#include "game/quick_play/mini_match_state.h"
#include "game/match/celebration_data.h"
typedef struct PitchRecord0 { u8 x0, x1, x2, x3, x4, x5; u16 x6; f32 x8, xC; } PitchRecord0;
typedef struct PitchLog0 { PitchRecord0 rec[300]; s32 count; } PitchLog0;
typedef struct PitchView { u8 pad[0x4FE0]; PitchLog0 log[2]; } PitchView;
typedef struct BatterView71F0FC { u8 pad[0x3864A]; Batter71F0FC batter[2]; } BatterView71F0FC;
#define batterSlots ((BatterSlots *)((u8 *)gAtBat[0] + 0x30000))
#define pitchView ((PitchView *)((u8 *)gAtBat[0] + 0x30000))
extern u8 Player_GetFielding(void *);
s8 Player_HasPickoffTrait(void *arg0);
extern u8 Player_GetPitchType(void *, u8);
extern void Stats_AddOne(void *);
extern void QuickPlay_SetStep(int);
typedef u16 Arg743014;
extern void PitchLog_SetResult(Arg743014);
extern u8 Player_GetPower(void *);
extern u8 Player_GetRunSpeed(void *);
extern s8 Player_GetStealTacticTrait(void *);
extern s8 Player_GetStealingTrait(void *);

extern s32 (*gQuickPlaySteps[])(void);

#pragma cplusplus on
typedef void (SeqOwner41D334::*SeqFn41D334)();
#pragma cplusplus reset
static inline int Ready7537B4(u8 *p) {
    s32 a = RecordedCamera_Advance(((Celebration *)p)->obj1A30);
    s32 b = CelebrationCast_Update(((Celebration *)p)->obj1AB0);
    return a && b;
}
extern void (*gQuickPlayBallSwings[])(void);

#pragma cplusplus on
static inline int Call77499C(V77499C *self) { return self->v1C(); }
static inline void CallWidget_v44(Unk25DB90Sub *self, void *arg) { self->vf44(arg); }
static inline void Call17B4B0_v08(V17B4B0 *self) { self->v08(); }
static inline void Call17B4B0_v10(V17B4B0 *self, int a) { self->v10(a); }
static inline s32 CallPad74B81C_v18(VPad74B81C *self, s32 button) { return self->v18(button); }
static inline void Call17B4B4_v50(V17B4B4 *self, int a) { self->v50(a); }
#pragma cplusplus reset
extern s32 Match_IsLifeMode(void);
extern u8 *gMatch;
extern const u8 lbl_1_rodata_4739C[4]; /* percent chance by level (0x1B) */
extern const u8 lbl_1_rodata_473A0[156];
extern void Lineup_BringInFielder(u32, u32);
extern void Lineup_BringInPinchHitter(u32, u32);
extern void (*gQuickPlaySubstitutions[])(void);
extern u8 **lbl_1_bss_12068;
extern void *gAtBat[];
extern void (*gQuickPlayStrikeSwings[])(void);
extern u8 QuickPlay_RollContact(void);
extern s32 QuickPlay_IsSoftTosser();
extern void (*gQuickPlayGuessedSwings[])(void);
extern u8 *gMiniMatch;
extern u8 QuickPlay_CalcPitchQuality(void);
extern u8 Math_ClampInt(s32, s32, s32);

static inline void Copy_774C8C(V3_774C8C *dst, V3_774C8C *src) { *dst = *src; }

#pragma cplusplus on
static inline void CallVfFC_7585D0(ObjV7585D0 *self) { self->vfFC(); }
#pragma cplusplus reset
extern void QuickPlay_CalcHitPower(s32);
extern void QuickPlay_LaunchHit(void);
extern void QuickPlay_ApplyHitResult(void);
extern void QuickPlay_HitBoosted(void);
extern void QuickPlay_HitWeakest(void);
extern s32 Rand_Range(s32);
extern s32 Match_IsSuccessMode(void);

#pragma dont_inline on

extern s32 Match_GetBattingPlayer(void);
extern s8 Player_GetHeavyBallTrait(void *);
extern void Sound_PlayForBatter(s32);
void QuickPlay_StartHalfInning(void);
void QuickPlay_ResetHalfInning(void);
void QuickPlay_ApplySubstitution(void);
extern void QuickPlay_ClearView(void);
BOOL QuickPlay_IsUserFielding(void);
extern void QuickPlay_NextStep(void);
extern s8 Player_GetBuntTrait(void *);
extern s8 Player_GetSafePitchTrait(void *);
extern u8 Player_GetMainPosition(void *);
BOOL QuickPlay_IsUserFielding(void);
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
} GameState;
#define playState (*(PlayState **)gAtBat)
/* The part of the play state the pitch aim uses: cursor, frames left and spread. */
#define pitchAim (*(PitchAim **)gAtBat)
#define gameState (*(GameState **)&gMatch)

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
/* Runs the present step of a match that is played quickly without being seen. */
void QuickPlay_RunStep(void) {
    s32 (*f)(void);
    ((AtBatState *)gAtBat[0])->quick = 1;
    if (((MatchState *)gMatch)->unk84 == 0xFF) {
        return;
    }
    ((MatchState *)gMatch)->pauseBlocked = 1;
    f = gQuickPlaySteps[((AtBatState *)((s32 *)gAtBat)[0])->quickStep];
    f();
}
#pragma dont_inline reset

extern void QuickPlay_NextStep(void);
extern u32 Bases_GetMask(void);
extern void QuickPlay_MakeSubstitutions(void);

/* Quick play: gets a half inning ready, with the changes the fielding team wants to make. */
void QuickPlay_StartHalfInning(void) {
    s32 computer;
    u8 mode;
    QuickPlay_ClearView();
    ((MatchState *)gameState)->isReplay = 0;
    AtBat_ResetPitcherSide();
    QuickPlay_ResetHalfInning();
    computer = ((MatchState *)gameState)->bottom ? ((MatchState *)gameState)->unk9D == 0 : ((MatchState *)gameState)->unk9C == 0;
    mode = ((MatchState *)gameState)->inning;
    if (mode > 1) {
        Decision_CheckStarterWin();
        ((MatchTeam *)((MatchState *)gameState)->teams[0])->newPitcher = 0;
        if (!(u8)QuickPlay_IsUserFielding()) {
            u32 i;
            for (i = 0; i < 10; i++) {
                CpuSub_UpdatePitcher();
                if (((MatchState *)gameState)->cpuSubKind == 0) {
                    break;
                }
                QuickPlay_ApplySubstitution();
            }
            if (((MatchTeam *)((MatchState *)gameState)->teams[1])->newPitcher != 0) {
                AtBat_RegisterPitcher();
                fn_1_73BEB4();
            }
        }
    } else if (mode == 1 && computer) {
        AtBat_SetUpStartingPitcher();
        AtBat_RegisterPitcher();
    }
    QuickPlay_NextStep();
}

/* Quick play: brings the next batter up and lets the machine make its changes. */
void QuickPlay_PrepareBatter(void) {
    ((AtBatState *)gAtBat[0])->unk375C5 = ((MatchState *)gMatch)->batter.player;
    AtBat_ClearPlans();
    QuickPlay_MakeSubstitutions();
    QuickPlay_NextStep();
}

/* Quick play: gets the next pitch ready: runners, flight data and the copy the screen shows. */
void QuickPlay_PreparePitch(void) {
    Bases_RefreshRunnerMarks();
    AtBat_RefreshForPitch();
    QuickPlay_CopyView();
    QuickPlay_NextStep();
    ((MatchState *)gMatch)->basesAtPitch = Bases_GetMask();
}

void QuickPlay_RollPitch(void);
static inline s32 batterRecordOffset(const u8 *batters, s32 side) {
    return batters[side] * (s32)sizeof(Rec71F0FC);
}
/* play state as the quick simulation of a plate appearance sees it */
typedef struct QuickPlay71EF50 {
    u8 pad0[0x37585];
    u8 contactQuality; /* 0x37585 */
    u8 pad37586[0x3759A - 0x37586];
    u8 onDeck[2]; /* 0x3759A */
    u8 pad3759C[0x375A4 - 0x3759C];
    f32 power; /* 0x375A4 */
    u8 pad375A8[0x375BA - 0x375A8];
    u16 play; /* 0x375BA, what happened */
    u8 pad375BC[0x375D3 - 0x375BC];
    u8 hitFlags; /* 0x375D3 */
    u8 pad375D4[0x375D7 - 0x375D4];
    u8 x375D7;
    u8 pad375D8[0x375F4 - 0x375D8];
    f32 velX; /* 0x375F4 */
    f32 velY;
    f32 velZ;
    f32 accX; /* 0x37600 */
    f32 accY;
    f32 accZ;
    u8 pad3760C[0x37648 - 0x3760C];
    s32 frameTotal; /* 0x37648 */
    u8 pad3764C[0x3765C - 0x3764C];
    f32 reachNormal; /* 0x3765C */
    u8 pad37660[4];
    f32 reachPower; /* 0x37664 */
    u8 pad37668[0x3767C - 0x37668];
    u8 powerSwing; /* 0x3767C */
    u8 pad3767D;
    s16 hitLift; /* 0x3767E */
    u8 pad37680[0x3768C - 0x37680];
    u16 batPower; /* 0x3768C */
    u8 pad3768E[0x376D0 - 0x3768E];
    f32 catchX; /* 0x376D0 */
    f32 catchY;
    u8 pad376D8[0x376F0 - 0x376D8];
    f32 topSpeed; /* 0x376F0 */
    f32 speed;
    u8 pad376F8[0x37710 - 0x376F8];
    u8 pitchSlot; /* 0x37710 */
    u8 pitchKind;
    u8 pad37712[0x37715 - 0x37712];
    u8 pitchFlags; /* 0x37715 */
    u8 pad37716[0x37750 - 0x37716];
    f32 ballX; /* 0x37750 */
    f32 ballY;
    u8 pad37758[0x37770 - 0x37758];
    u8 runner[3]; /* 0x37770 */
    u8 pad37773[0x37854 - 0x37773];
    u8 wantedType; /* 0x37854 */
    u8 pad37855[2];
    u8 pitchOut;
    u8 pad37858;
    u8 course; /* 0x37859 */
    u8 pad3785A[0x378B8 - 0x3785A];
    f32 targetX; /* 0x378B8 */
    f32 targetY;
} QuickPlay71EF50;
#define quickPlay (*(QuickPlay71EF50 **)gAtBat)

/* the match as the quick simulation sees it */
typedef struct Match71EF50 {
    u8 inning;
    u8 pad1[0x18 - 1];
    u8 leftBatter; /* 0x18 */
    u8 leftPitcher;
    u8 strikes;
    u8 balls;
    u8 outs;
    u8 pad1D[0x3B - 0x1D];
    u8 x3B;
    u8 pad3C[0x5C - 0x3C];
    u8 plays; /* 0x5C */
    u8 pad5D[0x88 - 0x5D];
    u8 x88;
    u8 pad89[0x3D4 - 0x89];
    u8 x3D4;
    u8 pad3D5[0x19EF0 - 0x3D5];
    u8 *orders; /* 0x19EF0 */
    u8 *team;
    u8 pad19EF8[0x19F0B - 0x19EF8];
    u8 battingOrder; /* 0x19F0B */
    u8 pad19F0C[4];
    void *batter; /* 0x19F10 */
    u8 pad19F14[4];
    u8 *batterState; /* 0x19F18 */
    u8 pad19F1C[0x19F58 - 0x19F1C];
    void *runner1; /* 0x19F58 */
    u8 pad19F5C[4];
    u8 *runnerStats; /* 0x19F60 */
    u8 pad19F64[0x19F70 - 0x19F64];
    void *runner2; /* 0x19F70 */
    u8 pad19F74[0x19FA0 - 0x19F74];
    void *pitcher; /* 0x19FA0 */
    u8 *pitcherState;
    u8 pad19FA8[4];
    u8 *pitcherStats; /* 0x19FAC */
    u8 pad19FB0[8];
    void *catcher; /* 0x19FB8 */
    u8 pad19FBC[4];
    u8 *catcherStats; /* 0x19FC0 */
} Match71EF50;
#define quickMatch (*(Match71EF50 **)&gMatch)

extern s8 Player_GetPatienceTrait(void *);
extern s8 Player_GetThrowingTrait(void *);
extern u8 Player_HasHeadfirstSlideTrait(void *);
extern s32 Player_HasPivotManTrait(void *);
extern s8 Player_GetCatcherTrait(void *);
extern s32 fn_1_724460(void);
extern s32 QuickPlay_DecideSteal(void);
extern s32 QuickPlay_GetSwingEagerness(void);
extern s8 Player_HasAggressiveRunningTrait(void *);
extern s8 Player_GetBuntTacticTrait(void *);
extern s8 Player_GetQuickReleaseTrait(void *);
extern s8 Player_GetLuckTrait(void *);
extern s8 Player_HasGyroballTrait(void *);
extern s32 Pitch_CalcFlightFrames(f32, u8);
extern void QuickPlay_ProtectOwnPitcher(void);
extern void QuickPlay_SetPitchQuality(void);
extern void QuickPlay_NextStep(void);
extern void QuickPlay_ApplyHitResult(void);
extern s32 abs(s32);

#pragma ppc_iro_level 1
/* quick play: chooses the pitch and where it goes */
void QuickPlay_ChoosePitch(void) {
    CpuPitch_Prepare();
    ((AtBatState *)quickPlay)->pitchSlot = ((AtBatState *)quickPlay)->cpuSlot;
    ((AtBatState *)quickPlay)->pitchKind = Player_GetPitchType(((void *)((MatchState *)quickMatch)->fielder[0].who), ((AtBatState *)quickPlay)->pitchSlot);
    if (((AtBatState *)quickPlay)->course == 0xFF) {
        f32 x;

        if (((MatchState *)quickMatch)->leftBatter != 0) {
            x = -10.25f;
        } else {
            x = 10.25f;
        }
        ((AtBatState *)quickPlay)->cpuTargetX = x;
        ((AtBatState *)quickPlay)->cpuTargetY = 20.21739f;
    } else {
        CpuPitch_PickTarget();
    }
    if (((MatchState *)quickMatch)->unk88 == 1) {
        if (((MiniMatchState *)gMiniMatch)->pitchingOrder == 4) {
            if (((AtBatState *)quickPlay)->cpuTargetX > 0.0f) {
                ((AtBatState *)quickPlay)->cpuTargetX = Pitch_GetZoneRight();
            } else {
                ((AtBatState *)quickPlay)->cpuTargetX = Pitch_GetZoneLeft();
            }
        } else if (((MiniMatchState *)gMiniMatch)->pitchingOrder == 3) {
            ((AtBatState *)quickPlay)->cpuTargetX *= 0.5f;
        }
    }
    ((AtBatState *)quickPlay)->catchX = ((AtBatState *)quickPlay)->ballX = ((AtBatState *)quickPlay)->cpuTargetX;
    ((AtBatState *)quickPlay)->catchY = ((AtBatState *)quickPlay)->ballY = ((AtBatState *)quickPlay)->cpuTargetY;
    QuickPlay_SetPitchQuality();
    QuickPlay_NextStep();
}
#pragma ppc_iro_level reset

#pragma push
#pragma ppc_iro_level 0
/* Quick play: counts the pitch, adds it to the lists and decides what comes of it. */
void QuickPlay_ThrowPitch(void) {
    ((AtBatState *)gAtBat[0])->viewPitch = 1;
    Pitch_CountThrown();
    PitchLog_AddQuickPitch();
    Pitch_CountInGrid((u8 *)gAtBat[0] + fn_1_18A72C() * (s32)sizeof(Rec71F0FC[41]) + ((AtBatState *)gAtBat[0])->batterUp[fn_1_18A72C()] * (s32)sizeof(Rec71F0FC) + 1);
    if ((((MatchState *)gameState)->strikes | ((MatchState *)gameState)->balls) == 0) {
        Pitch_CountInGrid((u8 *)gAtBat[0] + fn_1_18A72C() * (s32)sizeof(Rec71F0FC[41]) + ((AtBatState *)gAtBat[0])->batterUp[fn_1_18A72C()] * (s32)sizeof(Rec71F0FC) + 0x17B);
        PitchLog_SetResult(0x8000);
    }
    QuickPlay_RollPitch();
}
#pragma pop
/* Quick play: closes the results and marks the match as finished. */
void QuickPlay_EndMatch(void) {
    Match_CloseResults();
    Match_SumErrors();
    ((MatchState *)gMatch)->unk84 = 0xFF;
    ((AtBatState *)gAtBat[0])->viewPitch = 1;
    QuickPlay_SetStep(7);
}

void fn_1_71F23C(void) {
}

/* Quick play: ends the half inning and changes sides. */
void QuickPlay_EndHalfInning(void) {
    ((MatchState *)gMatch)->unk84 = ((MatchState *)gMatch)->inning;
    ((MatchState *)gMatch)->unk85 = ((MatchState *)gMatch)->bottom;
    Decision_UpdateReliefWin();
    Match_KeepInningRuns();
    QuickPlay_ChangeSides();
    ((MiniMatchState *)gMiniMatch)->unk1A3 = 0;
    ((MatchState *)gMatch)->unk1E = 0;
    ((MatchState *)gMatch)->unk1F = 0;
    QuickPlay_SetStep(0);
}

BOOL QuickPlay_IsUserBatting(void);
/* Quick play: before each batter the machine makes its changes: pitcher, fielders, pinch hitter and pinch runners. */
void QuickPlay_MakeSubstitutions(void) {
    extern void Lineup_KeepPositions(void);

    CpuSub_SetStep(0);
    ((MatchState *)gameState)->cpuSubKind = 0;
    Batter_CalcPowerAndContact();
    if (((MatchState *)gMatch)->subOrdered == 0) {
        s32 computerBats = !(u8)QuickPlay_IsUserBatting();
        BOOL computerFields = (u8)QuickPlay_IsUserFielding() == 0;
        if (computerFields) {
            u32 i;
            for (i = 0; i < 10; i++) {
                CpuSub_UpdatePitcher();
                if (((MatchState *)gameState)->cpuSubKind == 0) {
                    break;
                }
                QuickPlay_ApplySubstitution();
            }
        }
        if (computerFields) {
            u32 i;
            for (i = 0; i < 10; i++) {
                CpuSub_UpdateFielders();
                if (((MatchState *)gameState)->cpuSubKind == 0) {
                    break;
                }
                QuickPlay_ApplySubstitution();
            }
        }
        if (((MatchTeam *)((MatchState *)gameState)->teams[1])->newPitcher != 0) {
            AtBat_RegisterPitcher();
            fn_1_73BEB4();
        }
        if (computerBats && !SuccessMatch_IsOwnPlayerBatting()) {
            u32 i;
            for (i = 0; i < 2; i++) {
                CpuSub_UpdatePinchHitter();
                if (((MatchState *)gameState)->cpuSubKind == 0) {
                    break;
                }
                QuickPlay_ApplySubstitution();
            }
        }
        if (computerBats) {
            u32 i;
            for (i = 0; i < 4; i++) {
                CpuSub_UpdatePinchRunner();
                if (((MatchState *)gameState)->cpuSubKind == 0) {
                    break;
                }
                QuickPlay_ApplySubstitution();
            }
        }
    }
    Batter_CalcPowerAndContact();
    ((AtBatState *)playState)->charge[0].unearned = 0;
    ((AtBatState *)playState)->charge[0].pitcher = ((MatchState *)gameState)->fielder[0].player;
    SuccessMatch_MarkOwnCharge(playState->x37CCC, 1);
    *(s32 *)&((AtBatState *)playState)->charge[0].pitching = (s32)((MatchState *)gameState)->fielder[0].pitching;
    Lineup_KeepPositions();
}

#pragma dont_inline on
/* Writes the runs of the half inning on the batting team's line of the scoreboard. */
void Match_KeepInningRuns(void) {
    u8 *arr = ((MatchState *)gMatch)->teams[0];
    ((MatchTeam *)arr)->inningHits[((MatchState *)gMatch)->inning] = ((MatchState *)gMatch)->inningHits;
    ((MatchState *)gMatch)->inningHits = 0;
}
#pragma dont_inline reset

/* When a match ends, works out the winner, the winning and losing pitchers, the errors and the best player. */
void Match_CloseResults(void) {
    Match_KeepInningRuns();
    if (((MatchState *)gMatch)->bottom == 0) {
        ((MatchState *)gMatch)->endKind = 2;
    } else if (((MatchState *)gMatch)->outs < 3) {
        ((MatchState *)gMatch)->endKind = 1;
    } else {
        ((MatchState *)gMatch)->endKind = 0;
    }
    Match_NoteWinner();
    Decision_Finish();
    Match_SumErrors();
    Match_PickHeroes();
    ((MatchState *)gMatch)->unk85 = ((MatchState *)gMatch)->bottom;
    QuickPlay_SetStep(5);
}

/* Quick play: after an out, sees whether the match or the half inning is over. */
void QuickPlay_CheckHalfInningEnd(void) {
    if (Match_IsOver()) {
        QuickPlay_SetStep(5);
    } else if (((MatchState *)gMatch)->outs >= 3) {
        QuickPlay_SetStep(6);
    }
}

/* Quick play: sets which team bats, empties the bases and puts balls, strikes and outs at zero. */
void QuickPlay_ResetHalfInning(void) {
    Match_AssignSides();
    Match_RefreshFielders();
    Bases_Clear();
    Match_ApplyPlaySettings();
    Match_ResetCount();
}

/* Quick play: the other team comes to bat; after the bottom half a new inning starts. */
void QuickPlay_ChangeSides(void) {
    s32 i;

    ((MatchState *)gameState)->bottom ^= 1;
    if (((MatchState *)gameState)->bottom == 0) {
        ((MatchState *)gameState)->inning++;
        if (Match_IsSuccessMode()) {
            if (((MiniMatchState *)gMiniMatch)->unkCA1 != 0) {
                if (((MiniMatchState *)gMiniMatch)->unkCA0 + 1 < ((MatchState *)gameState)->inning) {
                    ((MiniMatchState *)gMiniMatch)->unkCA1 = 0;
                    ((MiniMatchState *)gMiniMatch)->unkCA0 = 0xFF;
                }
            } else {
                ((MiniMatchState *)gMiniMatch)->unkCA1 = 0;
                ((MiniMatchState *)gMiniMatch)->unkCA0 = 0xFF;
            }
        }
    }
    ((MatchState *)gMatch)->inningReached = 0;
    Match_AssignSides();
    Match_RefreshFielders();
    Bases_Clear();
    Match_ApplyPlaySettings();
    Match_ResetCount();
    for (i = 0; i < 5; i++) {
        ((MatchState *)gMatch)->lastResults[i] = 0xFF;
        ((MatchState *)gMatch)->lastRuns[i] = 0;
        ((MatchState *)gMatch)->lastPitchers[i] = 0xFF;
    }
    if (!(u8)QuickPlay_IsUserFielding()) {
        u32 j;
        ((MatchState *)gameState)->cpuSubKind = 0;
        for (j = 0; j < 10; j++) {
            CpuSub_UpdatePitcher();
            if (((MatchState *)gameState)->cpuSubKind == 0) {
                break;
            }
            QuickPlay_ApplySubstitution();
        }
        if (((MatchTeam *)((MatchState *)gameState)->teams[1])->newPitcher != 0) {
            AtBat_RegisterPitcher();
            fn_1_73BEB4();
        }
    }
}

/* Quick play: adds an out. */
void QuickPlay_AddOut(void) {
    ((MatchState *)gMatch)->outs++;
    SuccessMatch_ChangeOwnOutCount(1, 0xFF);
    SuccessMatch_CountOwnOut();
    ((MatchState *)gMatch)->outsSoFar++;
    Pitcher_CountOut();
    if (Announcer_Get() != 0) {
        Announcer_CallOuts(Announcer_Get());
    }
}

/* Quick play: gives a fielder the putout. */
void QuickPlay_CreditPutout(u32 arg0) {
    u32 idx = arg0 - 1;
    s32 off = (arg0 >= 7) ? 6 : (s32)idx;
    Stats_AddOne(*(u8 **)&((MatchState *)gMatch)->fielder[idx].batting + off + 0x1C);
    Stats_AddOne(&((BattingLine *)*(u8 **)&((MatchState *)gMatch)->fielder[idx].batting)->unk18);
}

/* Quick play: gives a fielder the assist of an out. */
void QuickPlay_CreditAssist(u32 arg0) {
    u32 idx = arg0 - 1;
    s32 off = (arg0 >= 7) ? 6 : (s32)idx;
    Stats_AddOne(*(u8 **)&((MatchState *)gMatch)->fielder[idx].batting + off + 0x1C);
    Stats_AddOne(&((BattingLine *)*(u8 **)&((MatchState *)gMatch)->fielder[idx].batting)->unk19);
}

/* Quick play: the plate appearance is over; brings the next batter, or ends the match. */
void QuickPlay_NextBatter(void) {
    ((AtBatState *)gAtBat[0])->viewResult = ((MatchState *)gMatch)->lastResults[0];
    Match_NextBatter();
    ((MatchState *)gMatch)->balls = 0;
    ((MatchState *)gMatch)->strikes = 0;
    if (Match_IsOver() != 0) {
        QuickPlay_SetStep(5);
    } else {
        ((MatchState *)gMatch)->unk86 = 1;
        QuickPlay_SetStep(1);
    }
}

#pragma dont_inline on
/* Finds which place of the batting order a player has. */
s32 Lineup_FindSlot(u32 arg0, u8 *arg1) {
    s32 ret = -1;
    s32 i;
    u32 n = 9 + (((MatchState *)gMatch)->hasDesignatedHitter != 0);
    for (i = 0; i < n; arg1 += 6, i++) {
        if (arg0 == arg1[8]) {
            ret = i;
            break;
        }
    }
    return ret;
}

/* Quick play: carries out the change the machine has decided. */
void QuickPlay_ApplySubstitution(void) {
    gQuickPlaySubstitutions[((MatchState *)gMatch)->cpuSubKind]();
}

void fn_1_71FA00(void) {
}

/* Quick play: brings a new pitcher in. */
void QuickPlay_ChangePitcher(void) {
    Lineup_BringInFielder(((MatchState *)gMatch)->subPlace, ((MatchState *)gMatch)->subPlayer);
    ((MatchState *)gMatch)->cpuSubKind = 0;
    ((MatchState *)gMatch)->subOrdered = 0;
}

/* Quick play: a pinch hitter comes in for the batter. */
void QuickPlay_SendPinchHitter(void) {
    Lineup_BringInPinchHitter(((MatchState *)gMatch)->subPlace, ((MatchState *)gMatch)->subPlayer);
    ((AtBatState *)gAtBat[0])->unk375C5 = ((MatchState *)gMatch)->batter.player;
    ((MatchState *)gMatch)->cpuSubKind = 0;
    ((MatchState *)gMatch)->subOrdered = 0;
}

#pragma dont_inline reset
extern s32 Lineup_FindSlot(u32, u8 *);
extern void Lineup_BringInPinchRunner(u32, u32);
/* Quick play: a pinch runner comes in for a runner on base. */
void QuickPlay_SendPinchRunner(void) {
    s32 idx = ((MatchState *)gMatch)->subPlayer * 0x18;
    u8 a = ((MatchState *)gMatch)->subPlace;
    s32 r = Lineup_FindSlot(gMatch[0x19F38 + idx], ((MatchState *)gMatch)->teams[0]);
    gMatch[0x19F38 + idx] = ((MatchTeam *)((MatchState *)gMatch)->teams[0])->rows[a].player;
    Lineup_BringInPinchRunner(a, r);
    ((MatchState *)gMatch)->cpuSubKind = 0;
    ((MatchState *)gMatch)->subOrdered = 0;
}

/* Quick play: brings a new fielder in. */
void QuickPlay_ChangeFielder(void) {
    Lineup_BringInFielder(((MatchState *)gMatch)->subPlace, ((MatchState *)gMatch)->subPlayer);
    ((MatchState *)gMatch)->cpuSubKind = 0;
    ((MatchState *)gMatch)->subOrdered = 0;
}

extern void Lineup_SwapPositions(u8, u8);
/* Quick play: two fielders change places. */
void QuickPlay_SwapFielders(void) {
    Lineup_SwapPositions(((MatchState *)gMatch)->subPlace, ((MatchState *)gMatch)->subPlayer);
    ((MatchState *)gMatch)->cpuSubKind = 0;
    ((MatchState *)gMatch)->subOrdered = 0;
}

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
/* Puts a bench player in the place of a player in the field. */
void Lineup_BringInFielder(u32 arg0, u32 arg1) {
    LineupTeam *team = (LineupTeam *)((MatchState *)gMatch)->teams[1];
    LineupSlot *slots = team->slots;
    LineupPlayer *players = team->players;
    slots[arg1].flags |= 1;
    swapLineupSlots(&slots[arg1], &slots[arg0]);
    applyLineupSlot(players, &slots[arg1], arg1);
}
#pragma use_lmw_stmw reset

/* Two players of the fielding team exchange their positions. */
void Lineup_SwapPositions(u8 arg0, u8 arg1) {
    u8 *base = (u8 *)&((MatchTeam *)((MatchState *)gMatch)->teams[1])->rows[0];
    u8 *e1 = (u8 *)&((LineupRow *)base)[arg1];
    u8 *e0 = (u8 *)&((LineupRow *)base)[arg0];
    u8 *p1 = e1 + 2;
    u8 *p0 = e0 + 2;
    Memory_SwapBytes(p0, p1);
    Match_RefreshFielders();
    if (*p1 == 1 || *p0 == 1) {
        ((MatchTeam *)((MatchState *)gMatch)->teams[1])->newPitcher = 1;
    }
}

/* Puts a pinch hitter in the batting order in place of another player. */
void Lineup_BringInPinchHitter(u32 arg0, u32 arg1) {
    u8 *p1;
    u8 *p0;
    u8 *players;
    u32 off0 = arg0 * 6;
    u32 off1 = arg1 * 6;
    u8 *team = ((MatchState *)gMatch)->teams[0];
    u8 *entries = (u8 *)&((MatchTeam *)team)->rows[0];
    players = (u8 *)&((MatchTeam *)team)->players[0];
    p1 = (u8 *)&((LineupRow *)entries)[arg1];
    *p1 |= 1;
    p0 = (u8 *)&((LineupRow *)entries)[arg0];
    Memory_SwapBytes(p1, p0);
    Memory_SwapBytes(++p1, p0 + 1);
    Match_RefreshFielders();
    Lineup_AddAppearance(Match_GetBattingPlayer(), arg1, *p1);
    ((MatchPlayer *)players)[*p1].batting->firstPosition = 0xB;
    ((MatchPlayer *)players)[*p1].batting->position = 0xB;
}

/* Puts a pinch runner in the batting order in place of another player. */
void Lineup_BringInPinchRunner(u32 arg0, u32 arg1) {
    u8 *p1;
    u8 *p0;
    u8 *players;
    u32 off0 = arg0 * 6;
    u32 off1 = arg1 * 6;
    u8 *team = ((MatchState *)gMatch)->teams[0];
    u8 *entries = (u8 *)&((MatchTeam *)team)->rows[0];
    players = (u8 *)&((MatchTeam *)team)->players[0];
    p1 = (u8 *)&((LineupRow *)entries)[arg1];
    *p1 |= 1;
    p0 = (u8 *)&((LineupRow *)entries)[arg0];
    Memory_SwapBytes(p1, p0);
    Memory_SwapBytes(++p1, p0 + 1);
    Match_RefreshFielders();
    Bases_RefreshRunners();
    Lineup_AddAppearance(Match_GetBattingPlayer(), arg1, *p1);
    ((MatchPlayer *)players)[*p1].batting->firstPosition = 0xC;
    ((MatchPlayer *)players)[*p1].batting->position = 0xC;
}

/* Quick play: tells how hard to hit a breaking pitch is, by its type and how good the pitcher's one is. */
f32 QuickPlay_GetBreakingPitchValue(u8 arg0, s32 arg1) {
    static const f32 byCount[29][8] = {
        { 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f },
        { 1.0f, 2.0f, 3.0f, 4.0f, 5.0f, 6.0f, 7.0f, 8.0f },
        { 1.2f, 2.4f, 3.6f, 4.8f, 6.0f, 7.2f, 8.4f, 9.6f },
        { 1.0f, 2.0f, 3.0f, 4.0f, 5.0f, 6.0f, 7.0f, 8.0f },
        { 1.0f, 3.0f, 4.0f, 5.0f, 7.0f, 8.0f, 9.0f, 11.0f },
        { 1.0f, 3.0f, 4.0f, 5.0f, 7.0f, 8.0f, 9.0f, 11.0f },
        { 1.0f, 2.0f, 3.0f, 4.0f, 5.0f, 6.0f, 7.0f, 8.0f },
        { 1.1f, 2.2f, 3.3f, 4.4f, 5.5f, 6.6f, 7.7f, 8.8f },
        { 1.0f, 2.0f, 3.0f, 4.0f, 6.0f, 7.0f, 8.0f, 10.0f },
        { 1.3f, 2.6f, 3.9f, 5.2f, 6.5f, 7.8f, 9.1f, 10.4f },
        { 2.0f, 3.0f, 4.0f, 6.0f, 7.0f, 9.0f, 11.0f, 13.0f },
        { 1.4f, 2.8f, 4.2f, 5.6f, 7.0f, 8.4f, 9.8f, 11.2f },
        { 1.0f, 2.0f, 3.0f, 4.0f, 5.0f, 6.0f, 7.0f, 8.0f },
        { 1.0f, 2.0f, 3.0f, 4.0f, 6.0f, 7.0f, 8.0f, 10.0f },
        { 1.2f, 2.4f, 3.6f, 4.8f, 6.0f, 7.2f, 8.4f, 9.6f },
        { 1.0f, 2.0f, 4.0f, 5.0f, 7.0f, 8.0f, 9.0f, 11.0f },
        { 1.0f, 2.0f, 3.0f, 5.0f, 6.0f, 8.0f, 10.0f, 12.0f },
        { 2.0f, 3.0f, 5.0f, 7.0f, 9.0f, 11.0f, 13.0f, 15.0f },
        { 1.0f, 2.0f, 4.0f, 5.0f, 7.0f, 8.0f, 9.0f, 11.0f },
        { 1.4f, 2.8f, 4.2f, 5.6f, 7.0f, 8.4f, 9.8f, 11.2f },
        { 1.0f, 2.0f, 3.0f, 4.0f, 6.0f, 7.0f, 8.0f, 9.0f },
        { 2.0f, 3.0f, 4.0f, 6.0f, 7.0f, 9.0f, 11.0f, 13.0f },
        { 1.0f, 2.0f, 3.0f, 5.0f, 6.0f, 8.0f, 9.0f, 10.0f },
        { 1.0f, 2.0f, 3.0f, 4.0f, 6.0f, 7.0f, 8.0f, 9.0f },
        { 2.0f, 3.0f, 4.0f, 6.0f, 7.0f, 9.0f, 11.0f, 13.0f },
        { 1.2f, 2.4f, 3.6f, 4.8f, 6.0f, 7.2f, 8.4f, 9.6f },
        { 1.0f, 2.0f, 3.0f, 4.0f, 5.0f, 6.0f, 7.0f, 8.0f },
        { 1.0f, 2.0f, 3.0f, 4.0f, 5.0f, 6.0f, 7.0f, 8.0f },
        { 2.0f, 3.0f, 4.0f, 6.0f, 7.0f, 9.0f, 11.0f, 13.0f },
    };
    if (arg1 != 0) {
        return *(f32 *)((u8 *)byCount + arg0 * 0x20 + (arg1 - 1) * 4);
    }
    return 0.0f;
}

/* Tells whether the pitcher is a slow one who lives on his breaking balls. */
s32 QuickPlay_IsSoftTosser() {
    extern s32 Trait_IsBreakingPitcher(void);
    u8 *base = (u8 *)gAtBat[0];
    u8 m;
    s32 i;
    if (*(f32 *)(base + 0x376F0) > 126.0f) {
        return 0;
    }
    m = 0;
    for (i = 0; i < 13; i++) {
        u8 v = base[0x376E0];
        if (m < v) {
            m = v;
        }
        base++;
    }
    if (m >= 6 && Trait_IsBreakingPitcher() != 0) {
        return 1;
    }
    return 0;
}

/* Quick play: the straight ball of a slow breaking-ball pitcher is much harder to hit. */
f32 QuickPlay_GetSlowFastballBonus(u32 arg0) {
    f32 f = 0.0f;
    if (arg0 != 1) {
        return f;
    }
    if (QuickPlay_IsSoftTosser() != 0) {
        f += 10.0f;
    }
    return f;
}

/* Quick play: works out how hard a pitch is to hit, by type, speed, abilities and form of the pitcher. */
u8 QuickPlay_CalcPitchQuality(void) {
    extern s32 Trait_IsBreakingPitcher(void);
    extern s8 QuickPlay_GetPitcherFormBonus(void);
    u8 zone = ((AtBatState *)playState)->cpuSlot;
    u8 type = Player_GetPitchType(((MatchState *)gameState)->fielder[0].who, zone);
    f32 level;

    if (type > 1) {
        level = QuickPlay_GetBreakingPitchValue(type, batterSlots->zoneCount[zone]);
        if (Trait_IsGoodBreakActive()) {
            level += 1.0f;
        } else if (Trait_IsPoorBreakActive()) {
            level -= 1.0f;
        }
        if (Trait_IsFastballPitcher()) {
            level -= 1.0f;
        } else if (Trait_IsBreakingPitcher()) {
            level += 1.0f;
        }
    } else {
        f32 speed = ((AtBatState *)gAtBat[0])->topSpeed;
        if (speed < 135.0f) {
            level = 1.0f;
        } else {
            level = 1.0f + (speed - 131.0f) / 3.0f;
        }
        if (Trait_IsFastballPitcher()) {
            level += 1.0f;
        } else if (Trait_IsBreakingPitcher()) {
            level -= 1.0f;
        }
        if (Trait_IsGoodFastballActive()) {
            level += 1.0f;
        } else if (Trait_IsPoorFastballActive()) {
            level -= 1.0f;
        }
        if (Trait_IsGyroballActive()) {
            level += 1.0f;
        }
    }
    if (Trait_IsBattlerActive()) {
        level += 1.0f;
    }
    if (Trait_IsDrKActive() && Rand_TestPerMille(400)) {
        level += 1.0f;
    }
    if (Trait_IsIntimidatingPitcherActive()) {
        level += 2.0f;
    }
    level += QuickPlay_GetSlowFastballBonus(type);
    level += QuickPlay_GetPitcherFormBonus();
    if (level < 1.0f) {
        level = 1.0f;
    }
    return level;
}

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
/* Quick play: keeps how hard the pitch is to hit; a mistake pitch is worth nothing. */
void QuickPlay_SetPitchQuality(void) {
    u8 res;
    Pitch_RollDelivery();
    if ((((AtBatState *)gAtBat[0])->pitchFlags & 0x20) != 0) {
        res = 0;
    } else {
        s32 v = QuickPlay_CalcPitchQuality();
        if (((MatchCondition *)(s16 *)((MatchState *)gMatch)->fielder[0].condition)->stamina < -0x32) {
            v -= 2;
        }
        if (((AtBatState *)gAtBat[0])->speed < 130.0f && v == 8) {
            v = 7;
        }
        res = Math_ClampInt(1, v, 0x10);
    }
    ((AtBatState *)gAtBat[0])->quickQuality = res;
}

/* Decides the result of a pitch when the at-bat is played quickly without being seen. */
void QuickPlay_RollPitch(void) {
    extern u8 QuickPlay_TryBunt(void);
    extern s8 QuickPlay_RollSwing(void);
    extern s8 Player_GetSwingTrait(void *);
    extern s32 SuccessMatch_IsAnyNow(void);
    extern s32 QuickPlay_RollGuessEscape(void);
    extern void CpuBat_GuessPitch(void);
    extern void QuickPlay_AddBall(void);
    extern void QuickPlay_AddStrike(void);
    extern void QuickPlay_ResolveBallSwing(void);
    extern void QuickPlay_ResolveGuessedSwing(void);
    extern void QuickPlay_ResolveStrikeSwing(void);
    s32 speed;
    s32 limit;
    BOOL strike;

    if (QuickPlay_TryBunt()) {
        return;
    }
    speed = ((AtBatState *)gAtBat[0])->control;
    if (QuickPlay_IsSoftTosser()) {
        speed += 100;
    }
    strike = throwsStrike(speed);
    if (QuickPlay_RollSwing() == 0) {
        if (strike) {
            QuickPlay_AddBall();
        } else {
            QuickPlay_AddStrike();
        }
    } else if (strike) {
        s8 eye = Player_GetSwingTrait(((MatchState *)gameState)->batter.who);
        if (Rand_Range(8) < eye + 2) {
            QuickPlay_AddStrike();
        } else {
            QuickPlay_ResolveBallSwing();
        }
    } else if ((((AtBatState *)playState)->pitchFlags & 0x22) && !SuccessMatch_IsAnyNow()) {
        if ((Rand_Range(1) == 0 && Player_GetSafePitchTrait((void *)((MatchState *)gameState)->fielder[0].who) < 0) || Rand_Range(3) == 0) {
            QuickPlay_ResolveGuessedSwing();
        } else {
            QuickPlay_ResolveBallSwing();
        }
    } else {
        CpuBat_GuessPitch();
        limit = Match_IsSuccessMode() ? 170 : 105;
        if (((AtBatState *)gAtBat[0])->batPlan.guess == ((AtBatState *)gAtBat[0])->pitchSlot && !(u8)QuickPlay_RollGuessEscape()) {
            QuickPlay_ResolveGuessedSwing();
        } else if (Pitch_IsTakenStrike() == 0 || Rand_Range(600) > speed + limit) {
            QuickPlay_ResolveBallSwing();
        } else {
            QuickPlay_ResolveStrikeSwing();
        }
    }
}

extern s32 Match_IsSuccessMode(void);
extern s32 Rand_Range(s32);
/* Quick play: rolls how well the batter meets the ball, his contact against the quality of the pitch. */
u8 QuickPlay_RollContact(void) {
    s8 level;
    s8 roll;
    s32 step;
    s32 weight;

    if (Match_IsSuccessMode()) {
        step = 24;
        weight = 5;
    } else {
        step = 30;
        weight = 8;
    }
    level = (s8)((AtBatState *)gAtBat[0])->batContact / step + 4;
    roll = Rand_Range(15);
    level = level + (roll - weight * ((AtBatState *)gAtBat[0])->quickQuality / 4);
    if (level > 15) {
        level = 15;
    }
    if (level < 0) {
        level = 0;
    }
    return level;
}

/* Quick play: the batter swings at a good strike of a fresh pitcher: strike, foul or ball in play. */
void QuickPlay_ResolveStrikeSwing(void) {
    gQuickPlayStrikeSwings[QuickPlay_RollContact()]();
}

/* Quick play: the batter goes for a pitch outside the zone or a poor one: foul, strike, ball let go or ball in
   play. */
void QuickPlay_ResolveBallSwing(void) {
    gQuickPlayBallSwings[QuickPlay_RollContact()]();
}

/* Quick play: the batter guessed the pitch, so he hits it better. */
void QuickPlay_ResolveGuessedSwing(void) {
    extern s32 SuccessMatch_IsAnyNow(void);
    extern void QuickPlay_AddBall(void);
    s32 index;
    s32 level;
    s32 divisor;
    s32 step;
    s32 start;

    if (Pitch_IsTakenStrike() == 0) {
        QuickPlay_AddBall();
    } else {
        if (Match_IsSuccessMode()) {
            step = 15;
            start = 4;
            divisor = 2;
        } else {
            step = 30;
            start = 2;
            divisor = 4;
        }
        level = start + ((AtBatState *)gAtBat[0])->batContact / step;
        if (Player_HasToughOutTrait(((MatchState *)gameState)->batter.who)) {
            level++;
        }
        index = level + (Rand_Range(20) - (u8)((AtBatState *)gAtBat[0])->quickQuality / divisor);
        if (SuccessMatch_IsAnyNow()) {
            index--;
        }
        if (QuickPlay_IsSoftTosser()) {
            u8 zone = ((AtBatState *)gAtBat[0])->cpuSlot;
            if (Player_GetPitchType(((MatchState *)gameState)->fielder[0].who, zone) == 0x11 && batterSlots->zoneCount[zone] > 5) {
                index -= 4;
            }
        }
        if (index > 17) {
            index = index > 17;
        } else if (index < 0) {
            index = 0;
        }
        gQuickPlayGuessedSwings[index]();
    }
}

void QuickPlay_WalkBatter(void);
u8 QuickPlay_RollMissedPitch(void);
void QuickPlay_TrySteal(void);
/* Adds a ball to the count in a quickly played at-bat. */
void QuickPlay_AddBall(void) {
    ((AtBatState *)gAtBat[0])->viewResult = 0x8B;
    (((PitchingLine *)((MatchState *)gMatch)->fielder[0].record)->balls)++;
    ((MatchState *)gMatch)->balls++;
    if (((MatchState *)gMatch)->balls >= 4) {
        QuickPlay_WalkBatter();
    } else {
        QuickPlay_SetStep(2);
        PitchLog_SetResult(0x89);
        if (Bases_CountOccupied() > 0) {
            if (QuickPlay_RollMissedPitch() != 0) {
                u8 old = ((BattingLine *)(u8 *)((MatchState *)gMatch)->batter.batting)->runsBattedIn;
                Bases_AdvanceRunners();
                ((BattingLine *)(u8 *)((MatchState *)gMatch)->batter.batting)->runsBattedIn = old;
                if (Match_IsOver() != 0) {
                    QuickPlay_SetStep(5);
                }
            } else {
                QuickPlay_TrySteal();
            }
        }
    }
}

/* Quick play: rolls whether the pitch gets past the catcher with runners on. */
u8 QuickPlay_RollMissedPitch(void) {
    extern u8 fn_1_32BF90(void *, s32);
    s32 chance = 20;
    s32 skill;
    s32 roll;
    u8 zone = ((AtBatState *)playState)->pitchSlot;

    if (zone == 4 || zone == 10) {
        chance = Pitch_GetStrength(zone) * 3;
    }
    if (((AtBatState *)playState)->pitchFlags & 2) {
        chance += 30;
    }
    if (chance <= 0) {
        return 0;
    }
    if (Player_GetMainPosition((void *)((MatchState *)gMatch)->fielder[1].who) == 2) {
        skill = -(Player_GetFielding((void *)((MatchState *)gMatch)->fielder[1].who) * 3);
    } else if (fn_1_32BF90((void *)((MatchState *)gMatch)->fielder[1].who, 0) == 2
               || fn_1_32BF90((void *)((MatchState *)gMatch)->fielder[1].who, 1) == 2) {
        skill = -Player_GetFielding((void *)((MatchState *)gMatch)->fielder[1].who);
    } else {
        skill = 20;
    }
    roll = Rand_Range(2000);
    if (chance + skill > roll >> 1) {
        ((MatchState *)gameState)->play = 6;
        return 1;
    }
    if (chance > roll) {
        Stats_AddOne(&((PitchingLine *)((MatchState *)gMatch)->fielder[0].record)->wildPitches);
        return 1;
    }
    return 0;
}

/* Quick play: rolls whether a walk is in fact a batter hit by the pitch, by the pitcher's control. */
int QuickPlay_RollHitByPitch(void) {
    int ret = 0;
    u8 v = Player_GetControl((void *)((s32)((MatchState *)gMatch)->fielder[0].who));
    switch ((u8)Ability_GetLetter(3, v)) {
    case 0:
        if (Rand_TestPerMille(0x14) != 0) ret = 1;
        break;
    case 1:
        if (Rand_TestPerMille(0x28) != 0) ret = 1;
        break;
    case 2:
        if (Rand_TestPerMille(0x3c) != 0) ret = 1;
        break;
    case 3:
        if (Rand_TestPerMille(0x50) != 0) ret = 1;
        break;
    case 4:
        if (Rand_TestPerMille(0x64) != 0) ret = 1;
        break;
    case 5:
        if (Rand_TestPerMille(0x78) != 0) ret = 1;
        break;
    case 6:
        if (Rand_TestPerMille(0x96) != 0) ret = 1;
        break;
    }
    return ret;
}

/* Quick play: gives the batter first base, by four balls or by a hit by pitch. */
void QuickPlay_WalkBatter(void) {

    ((MatchState *)gameState)->balls = 0;
    ((MatchState *)gameState)->strikes = 0;
    ((AtBatState *)playState)->charge[0].pitcher = ((AtBatState *)playState)->pitcherPlayer;
    SuccessMatch_MarkOwnCharge(playState->x37CCC, 1);
    *(s32 *)&((AtBatState *)playState)->charge[0].pitching = (s32)((AtBatState *)playState)->pitcherRecord;
    if (QuickPlay_RollHitByPitch() != 0) {
        if (Bases_CountOccupied() == 3) {
            Match_LogResult((void *)0x20, (void *)1);
        } else {
            Match_LogResult((void *)0x20, (void *)0);
        }
        (((MatchState *)gameState)->fielder[0].pitching->balls)++;
    } else {
        if (Bases_CountOccupied() == 3) {
            Match_LogResult((void *)0x1F, (void *)1);
        } else {
            Match_LogResult((void *)0x1F, (void *)0);
        }
    }
    Bases_AdvanceForced();
    QuickPlay_NextBatter();
}

/* Quick play: rolls whether a strike was a swing and miss or a pitch looked at, by the batter's contact. */
s32 QuickPlay_RollSwingingStrike(void) {
    s32 r = 0;
    s8 v;
    ((MiniMatchState *)gMiniMatch)->unk28 = r;
    v = ((AtBatState *)gAtBat[0])->batContact;
    if (Rand_Range(0x7D) > v) {
        r = 1;
        ((MiniMatchState *)gMiniMatch)->unk28 = r;
    }
    return r;
}

/* Adds a strike to the count in a quickly played at-bat. */
void QuickPlay_AddStrike(void) {

    ((MatchState *)gameState)->strikes++;
    ((AtBatState *)gAtBat[0])->viewResult = 0x8C;
    if (((MatchState *)gameState)->strikes < 3) {
        if ((u8)QuickPlay_RollSwingingStrike()) {
            Pitch_CountInGrid((u8 *)gAtBat[0]
                        + (fn_1_18A72C() * (s32)sizeof(Rec71F0FC[41])
                           + batterRecordOffset(((AtBatState *)gAtBat[0])->batterUp, fn_1_18A72C()))
                        + 0x2F5);
            PitchLog_SetResult(0x8A);
        } else {
            PitchLog_SetResult(0x89);
        }
        QuickPlay_SetStep(2);
        if (Bases_CountOccupied() > 0) {
            QuickPlay_TrySteal();
        }
    } else {
        ((MatchState *)gameState)->balls = 0;
        ((MatchState *)gameState)->strikes = 0;
        if ((u8)QuickPlay_RollSwingingStrike()) {
            Match_LogResult((void *)0x6E, (void *)0);
            Pitch_CountInGrid((u8 *)gAtBat[0]
                        + (batterRecordOffset(((AtBatState *)gAtBat[0])->batterUp, fn_1_18A72C())
                           + fn_1_18A72C() * (s32)sizeof(Rec71F0FC[41]))
                        + 0x2F5);
        } else {
            Match_LogResult((void *)0x6D, (void *)0);
        }
        QuickPlay_AddOut();
        QuickPlay_NextBatter();
        QuickPlay_CheckHalfInningEnd();
    }
}

/* Quick play: a foul ball, a strike unless there are already two. */
void QuickPlay_AddFoul(void) {
    u8 *b;
    PitchLog_SetResult(0x88);
    b = gMatch;
    if (((MatchState *)b)->strikes < 2) {
        ((MatchState *)b)->strikes = ((MatchState *)b)->strikes + 1;
    }
    ((AtBatState *)gAtBat[0])->viewResult = 0x88;
    QuickPlay_SetStep(2);
}
#pragma fp_contract off
/* quick play: how hard the ball is hit */
void QuickPlay_CalcHitPower(s32 mayBoost) {
    f32 power;
    f32 speed;
    s32 chance;
    f32 scale;
    QuickPlay71EF50 *play;

    ((AtBatState *)quickPlay)->frameTotal = Pitch_CalcFlightFrames(((AtBatState *)quickPlay)->speed, ((AtBatState *)quickPlay)->pitchKind);
    ((AtBatState *)quickPlay)->velZ = 178.42159f / (f32)((AtBatState *)quickPlay)->frameTotal;
    play = quickPlay;
    speed = ((AtBatState *)play)->speed;
    if (speed >= 150.0f) {
        speed = 150.0f + (speed - 150.0f) / 2.0f;
    } else if (speed <= 140.0f) {
        speed = speed + (140.0f - speed) / 2.0f;
    }
    if (((AtBatState *)play)->cpuSlot == 1 || ((AtBatState *)play)->cpuSlot == 7) {
        if (Player_HasGyroballTrait(((void *)((MatchState *)quickMatch)->fielder[0].who)) != 0) {
            speed += 2.0f;
        }
        if (Player_GetFastballLifeTrait(((void *)((MatchState *)quickMatch)->fielder[0].who)) > 0) {
            speed += 5.0f;
        } else if (Player_GetFastballLifeTrait(((void *)((MatchState *)quickMatch)->fielder[0].who)) < 0) {
            speed -= 5.0f;
        }
    }
    if (Player_GetHeavyBallTrait(((void *)((MatchState *)quickMatch)->fielder[0].who)) < 0) {
        speed -= 5.0f;
    }
    QuickPlay_ApplyWeatherToPitch(&speed);
    if (speed > 170.0f) {
        speed = 170.0f;
    }
    power = 12.0f + (170.0f - speed) / 20.0f;
    if (((AtBatState *)quickPlay)->pitchFlags & 0x20) {
        power += 1.0f;
    } else if (((AtBatState *)quickPlay)->pitchKind != 0x17 && ((AtBatState *)quickPlay)->pitchKind != 1) {
        power += Match_IsSuccessMode() ? 0.5f : 0.4f;
    }
    if (((AtBatState *)quickPlay)->batPower > 110 && ((AtBatState *)quickPlay)->powerSwing == 0) {
        ((AtBatState *)quickPlay)->batPower = (((AtBatState *)quickPlay)->batPower - 110) / 2 + 110;
    }
    if (((AtBatState *)quickPlay)->batPower > 180 && ((AtBatState *)quickPlay)->powerSwing != 0) {
        ((AtBatState *)quickPlay)->batPower = (((AtBatState *)quickPlay)->batPower - 180) / 2 + 180;
    }
    chance = Match_IsSuccessMode() ? 1230 : 1330;
    power *= (950.0f + (f32)((AtBatState *)quickPlay)->batPower) / (f32)chance;
    if (Player_GetPower(((void *)((MatchState *)quickMatch)->batter.who)) >= 100 && Player_GetPower(((void *)((MatchState *)quickMatch)->batter.who)) <= 160 && Player_HasPowerHitterTrait(((void *)((MatchState *)quickMatch)->batter.who)) == 0
        && ((AtBatState *)quickPlay)->powerSwing != 0) {
        power *= 1.005f;
    }
    scale = Match_IsSuccessMode() ? 1.04f : 1.012f;
    if (((AtBatState *)quickPlay)->powerSwing == 0) {
        power *= scale;
    }
    if (quickPlay->onDeck[Match_GetBattingPlayer()] != 0xFF) {
        if (Player_GetLuckTrait(*(void **)(*(u8 **)lbl_1_bss_12068 + quickPlay->onDeck[Match_GetBattingPlayer()] * 0x2C + 0x104)) > 0) {
            power *= 1.02f;
        }
    }
    chance = 3;
    if (Trait_IsPowerHitterActive() != 0) {
        chance = 5;
    }
    if (Player_GetMainPosition(((void *)((MatchState *)quickMatch)->batter.who)) == 1) {
        chance--;
    }
    Bat_ApplyWeatherToSpeed(&power);
    Bat_ApplyHotZoneToSpeed(&power);
    if (mayBoost != 0 && Rand_Range(9) < chance) {
        power += 2.0f;
        ((AtBatState *)quickPlay)->contactQuality = 1;
    }
    play = quickPlay;
    if (((AtBatState *)play)->powerSwing != 0) {
        if (((AtBatState *)play)->contactQuality != 0) {
            power *= 1.09f;
        }
    } else if (power > 17.0f) {
        power = 17.0f + (power - 17.0f) / 2.0f;
    }
    power *= 0.98f;
    if (power > 19.0f) {
        power = 19.0f;
    }
    ((AtBatState *)play)->hitSpeed = power;
    if (((AtBatState *)quickPlay)->powerSwing != 0) {
        ((AtBatState *)quickPlay)->hitFlags = 8;
        if (((AtBatState *)quickPlay)->contactQuality == 1) {
            if (power > 17.0f) {
                ((AtBatState *)quickPlay)->hitFlags |= 1;
            } else {
                ((AtBatState *)quickPlay)->hitFlags |= 2;
            }
        } else {
            ((AtBatState *)quickPlay)->hitFlags |= 4;
        }
    } else {
        ((AtBatState *)quickPlay)->hitFlags = 0;
        if (((AtBatState *)quickPlay)->contactQuality == 1) {
            if (power > 17.0f) {
                ((AtBatState *)quickPlay)->hitFlags |= 1;
            } else {
                ((AtBatState *)quickPlay)->hitFlags |= 2;
            }
        } else {
            ((AtBatState *)quickPlay)->hitFlags |= 4;
        }
    }
}
#pragma fp_contract reset
#pragma fp_contract off
/* quick play: sends the hit ball off */
void QuickPlay_LaunchHit(void) {
    f32 power = ((AtBatState *)quickPlay)->hitSpeed;
    s16 angle;
    s16 turn;
    f32 reach;
    f32 gap;

    if (power < 6.0f) {
        power = 6.0f;
    } else if (power > 18.5f) {
        power = 18.5f;
    }
    Rand_Range(40);
    Rand_Range(60);
    if (((AtBatState *)quickPlay)->powerSwing != 0) {
        angle = Rand_Range(60) + Rand_Range(40) - 15;
    } else {
        angle = Rand_Range(60) + Rand_Range(40) - 35;
        power *= (f32)(1 - abs(angle - 10) / 500);
    }
    if (power > 10.4f && power < 11.0f && Player_HasHitForAvgTrait(((void *)((MatchState *)quickMatch)->batter.who)) != 0 && Player_HasPowerHitterTrait(((void *)((MatchState *)quickMatch)->batter.who)) == 0
        && ((MatchState *)quickMatch)->batter.form < 4 && ((AtBatState *)quickPlay)->powerSwing == 0 && (f32)angle > 12.0f) {
        power = 11.0f + (power - 11.0f) / 2.0f;
    }
    if (Player_HasOppositeFieldTrait(((void *)((MatchState *)quickMatch)->batter.who)) != 0) {
        if (((MatchState *)quickMatch)->leftBatter == 0) {
            turn = Rand_Range(50) + Rand_Range(20) - 30;
        } else {
            turn = Rand_Range(50) + Rand_Range(20) - 40;
        }
    } else {
        turn = Rand_Range(60) + Rand_Range(20) - 40;
    }
    if (Trait_IsPullHitter() != 0 && Rand_Range(100) < 90) {
        if (((MatchState *)quickMatch)->leftBatter == 0) {
            turn -= 25.0f;
        } else {
            turn += 25.0f;
        }
    }
    if (((AtBatState *)quickPlay)->powerSwing != 0) {
        reach = ((AtBatState *)quickPlay)->reachPower * ((AtBatState *)quickPlay)->reachPower / 0.7f;
    } else {
        reach = ((AtBatState *)quickPlay)->reachNormal * ((AtBatState *)quickPlay)->reachNormal / 1.6f;
    }
    if (power > 13.0f) {
        gap = (Rand_Range(50) + Rand_Range(50) - 50) / 50;
    } else {
        gap = (Rand_Range(50) + Rand_Range(50) - 50) / 25;
    }
    angle = Bat_RollQuickPlayAngle((f32)angle, power, gap, reach);
    if (((AtBatState *)quickPlay)->powerSwing != 0 && 30 <= angle && angle <= 60) {
        f32 scale = 1.0f;
        s32 a = Trait_IsPowerHitterActive();
        s32 b = Trait_IsSprayHitterActive();
        u8 skill = Player_GetTrajectory(((void *)((MatchState *)quickMatch)->batter.who));
        u8 strength = Player_GetPower(((void *)((MatchState *)quickMatch)->batter.who));

        if (a != 0 && b != 0) {
            scale += 0.03f;
        } else if (a != 0) {
            scale += 0.02f;
        } else if (b != 0) {
            scale += 0.02f;
        } else if (skill == 2) {
            scale += 0.01f;
        } else if (skill == 3) {
            scale += 0.02f;
        }
        if (strength >= 180) {
            scale += 0.03f;
        } else if (strength >= 140) {
            scale += 0.02f;
        } else if (strength >= 110) {
            scale += 0.01f;
        }
        power *= 1.05f * scale;
    }
    ((AtBatState *)quickPlay)->velY = power * Math_SinDegrees((f32)angle);
    power *= Math_CosDegrees((f32)angle);
    ((AtBatState *)quickPlay)->velX = power * Math_SinDegrees((f32)turn);
    ((AtBatState *)quickPlay)->velZ = -1.0f * power * Math_CosDegrees((f32)turn);
    ((AtBatState *)quickPlay)->accX = 0.0f;
    ((AtBatState *)quickPlay)->accY = -0.047229998f;
    ((AtBatState *)quickPlay)->accZ = 0.0f;
    Bat_SetHitAngles((f32)turn, (f32)angle);
    ((AtBatState *)quickPlay)->hitSpeed = power;
    ((MatchState *)quickMatch)->isReplay = 0;
    Ball_KeepStart();
    HitForecast_PredictLanding();
    ((MatchState *)quickMatch)->play = 0;
    HitForecast_Resolve();
    QuickPlay_ProtectOwnPitcher();
    SuccessMatch_LimitQuickScore();
}

/* nothing calls it: only its constants are in the original */
static f32 DegToRad_721538(f32 angle) {
    return angle * 3.1415927f / 180.0f;
}
#pragma fp_contract reset

/* Quick play: carries out the result of the hit: single, double, triple, home run, out, error or foul. */
void QuickPlay_ApplyHitResult(void) {
    extern void QuickPlay_CountHomeRunKind(void);
    extern void QuickPlay_ResolveGroundOut(void);
    extern void QuickPlay_ResolveFlyOut(void);
    extern void QuickPlay_ResolveSingle(s32);
    extern void QuickPlay_ResolveDouble(s32);
    extern void QuickPlay_ResolveTriple(void);
    extern void QuickPlay_ScoreFlyOnError(void);
    extern void QuickPlay_NextBatter(void);
    extern void QuickPlay_AddFoul(void);

    switch (((AtBatState *)gAtBat[0])->play) {
    case 0x88:
        QuickPlay_AddFoul();
        break;
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
        QuickPlay_ResolveSingle(0);
        break;
    case 9:
    case 10:
    case 11:
    case 12:
    case 13:
    case 14:
    case 15:
    case 16:
    case 17:
        QuickPlay_ResolveDouble(0);
        break;
    case 18:
    case 19:
    case 20:
    case 21:
    case 22:
    case 23:
    case 24:
    case 25:
    case 26:
        QuickPlay_ResolveTriple();
        break;
    case 27:
    case 28:
    case 29:
    case 30:
        Match_LogResult((void *)(u32)((AtBatState *)((s32 *)gAtBat)[0])->play, (void *)(u32)(u8)(Bases_CountOccupied() + 1));
        QuickPlay_CountHomeRunKind();
        Bases_AdvanceEverybody();
        Bases_AdvanceEverybody();
        Bases_AdvanceEverybody();
        Bases_AdvanceEverybody();
        QuickPlay_NextBatter();
        break;
    case 0x20 ... 0x48:
        QuickPlay_ResolveGroundOut();
        break;
    case 0x52 ... 0x6C:
        QuickPlay_ResolveFlyOut();
        break;
    case 0x6F ... 0x74:
        ((MatchState *)gMatch)->outsSoFar++;
        QuickPlay_ResolveSingle(0);
        break;
    case 0x75 ... 0x77:
        ((MatchState *)gMatch)->outsSoFar++;
        QuickPlay_ScoreFlyOnError();
        QuickPlay_ResolveSingle(0);
        break;
    }
}

extern void PitchLog_SetResult(Arg743014);
extern void QuickPlay_ResolveSingle(s32);
extern void QuickPlay_ResolveDouble(s32);
extern void QuickPlay_NextBatter(void);
/* Quick play: an outfielder's error on a fly lets the runner on third score as in a sacrifice fly. */
void QuickPlay_ScoreFlyOnError(void) {
    if (((AtBatState *)gAtBat[0])->runner[2] != 0 && ((MatchState *)gMatch)->outs < 2 && Rand_Range(3) != 0) {
        Match_LogResult((void *)0x82, (void *)1);
        Bases_AdvanceRunners();
    }
}
typedef struct Sac721D58 { u16 code[3]; } Sac721D58;
__declspec(section ".rodata") static Sac721D58 lbl_1_rodata_47068 = { { 0x81, 0x80, 0x7F } };
#pragma legacy_struct_alignment on
extern void QuickPlay_HitFirm(void);
extern void QuickPlay_HitFull(void);
extern void QuickPlay_HitHard(void);
extern void QuickPlay_HitHarder(void);
extern void QuickPlay_HitMedium(void);
extern void QuickPlay_HitSoft(void);
extern void QuickPlay_HitWeak(void);
extern void QuickPlay_HitWeakestOrBoosted(void);
extern void QuickPlay_HitWithFivePoints(void);
extern void QuickPlay_HitWithFourPoints(void);
extern void QuickPlay_HitWithOnePoint(void);
extern void QuickPlay_HitWithSixPoints(void);
extern void QuickPlay_HitWithThreePoints(void);
extern void QuickPlay_HitWithTwoPoints(void);
extern void QuickPlay_HitWithoutHelp(void);
s32 (*gQuickPlaySteps[8])(void) = {
    (s32 (*)(void))QuickPlay_StartHalfInning, (s32 (*)(void))QuickPlay_PrepareBatter,
    (s32 (*)(void))QuickPlay_PreparePitch, (s32 (*)(void))QuickPlay_ChoosePitch,
    (s32 (*)(void))QuickPlay_ThrowPitch, (s32 (*)(void))QuickPlay_EndMatch, (s32 (*)(void))QuickPlay_EndHalfInning,
    (s32 (*)(void))fn_1_71F23C
};
void (*gQuickPlaySubstitutions[6])(void) = {
    (void (*)(void))fn_1_71FA00, (void (*)(void))QuickPlay_ChangePitcher, (void (*)(void))QuickPlay_SendPinchHitter,
    (void (*)(void))QuickPlay_SendPinchRunner, (void (*)(void))QuickPlay_ChangeFielder,
    (void (*)(void))QuickPlay_SwapFielders
};
void (*gQuickPlayStrikeSwings[16])(void) = {
    (void (*)(void))QuickPlay_AddStrike, (void (*)(void))QuickPlay_HitWithoutHelp,
    (void (*)(void))QuickPlay_HitWithoutHelp, (void (*)(void))QuickPlay_AddFoul, (void (*)(void))QuickPlay_AddFoul,
    (void (*)(void))QuickPlay_AddFoul, (void (*)(void))QuickPlay_HitWithoutHelp,
    (void (*)(void))QuickPlay_HitWithoutHelp, (void (*)(void))QuickPlay_HitWithoutHelp,
    (void (*)(void))QuickPlay_HitWithoutHelp, (void (*)(void))QuickPlay_HitWithoutHelp,
    (void (*)(void))QuickPlay_HitWithoutHelp, (void (*)(void))QuickPlay_HitWithoutHelp,
    (void (*)(void))QuickPlay_HitWithoutHelp, (void (*)(void))QuickPlay_HitWithoutHelp,
    (void (*)(void))QuickPlay_HitWithOnePoint
};
void (*gQuickPlayBallSwings[16])(void) = {
    (void (*)(void))QuickPlay_AddStrike, (void (*)(void))QuickPlay_HitWithoutHelp,
    (void (*)(void))QuickPlay_AddFoul, (void (*)(void))QuickPlay_AddBall, (void (*)(void))QuickPlay_AddBall,
    (void (*)(void))QuickPlay_HitWithoutHelp, (void (*)(void))QuickPlay_AddFoul, (void (*)(void))QuickPlay_AddBall,
    (void (*)(void))QuickPlay_AddFoul, (void (*)(void))QuickPlay_AddBall, (void (*)(void))QuickPlay_HitWithoutHelp,
    (void (*)(void))QuickPlay_AddBall, (void (*)(void))QuickPlay_AddBall, (void (*)(void))QuickPlay_AddBall,
    (void (*)(void))QuickPlay_AddBall, (void (*)(void))QuickPlay_HitWithOnePoint
};
void (*gQuickPlayGuessedSwings[18])(void) = {
    (void (*)(void))QuickPlay_HitWithoutHelp, (void (*)(void))QuickPlay_AddStrike,
    (void (*)(void))QuickPlay_AddFoul, (void (*)(void))QuickPlay_AddFoul, (void (*)(void))QuickPlay_HitWithoutHelp,
    (void (*)(void))QuickPlay_HitWithoutHelp, (void (*)(void))QuickPlay_HitWithoutHelp,
    (void (*)(void))QuickPlay_HitWithoutHelp, (void (*)(void))QuickPlay_HitWithoutHelp,
    (void (*)(void))QuickPlay_HitWithOnePoint, (void (*)(void))QuickPlay_HitWithOnePoint,
    (void (*)(void))QuickPlay_HitWithTwoPoints, (void (*)(void))QuickPlay_HitWithTwoPoints,
    (void (*)(void))QuickPlay_HitWithThreePoints, (void (*)(void))QuickPlay_HitWithThreePoints,
    (void (*)(void))QuickPlay_HitWithFourPoints, (void (*)(void))QuickPlay_HitWithFivePoints,
    (void (*)(void))QuickPlay_HitWithSixPoints
};

/* quick play: a fly ball that is caught */
void QuickPlay_ResolveFlyOut(void) {
    Sac721D58 sacrifice = lbl_1_rodata_47068;

    if (((AtBatState *)quickPlay)->hitLift < 20) {
        switch (((AtBatState *)quickPlay)->play) {
        case 0x52:
            ((AtBatState *)quickPlay)->play = 0x64;
            break;
        case 0x53:
            ((AtBatState *)quickPlay)->play = 0x88;
            QuickPlay_AddFoul();
            return;
        case 0x54:
            ((AtBatState *)quickPlay)->play = 0x66;
            break;
        case 0x55:
            ((AtBatState *)quickPlay)->play = 0x67;
            break;
        case 0x56:
            ((AtBatState *)quickPlay)->play = 0x68;
            break;
        case 0x57:
            ((AtBatState *)quickPlay)->play = 0x69;
            break;
        case 0x58:
            ((AtBatState *)quickPlay)->play = 0x6A;
            break;
        case 0x59:
            ((AtBatState *)quickPlay)->play = 0x6B;
            break;
        case 0x5A:
            ((AtBatState *)quickPlay)->play = 0x6C;
            break;
        }
    }
    if (((AtBatState *)quickPlay)->runner[2] != 0 && ((MatchState *)quickMatch)->outs < 2
        && ((((AtBatState *)quickPlay)->play >= 0x58 && ((AtBatState *)quickPlay)->play <= 0x5A) || (((AtBatState *)quickPlay)->play >= 0x61 && ((AtBatState *)quickPlay)->play <= 0x63))
        && Rand_Range(3) != 0) {
        Match_LogResult((void *)(u32)sacrifice.code[Rand_Range(2)], (void *)1);
        QuickPlay_AddOut();
        Bases_AdvanceRunners();
        QuickPlay_NextBatter();
        QuickPlay_CheckHalfInningEnd();
    } else {
        Match_LogResult((void *)(u32)((AtBatState *)quickPlay)->play, (void *)0);
        QuickPlay_AddOut();
        QuickPlay_NextBatter();
        QuickPlay_CheckHalfInningEnd();
    }
    switch (((AtBatState *)quickPlay)->play) {
    case 0x52:
    case 0x5B:
    case 0x64:
    case 0x79:
        QuickPlay_CreditPutout(1);
        break;
    case 0x53:
    case 0x5C:
    case 0x65:
    case 0x7A:
        QuickPlay_CreditPutout(2);
        break;
    case 0x54:
    case 0x5D:
    case 0x66:
    case 0x7B:
        QuickPlay_CreditPutout(3);
        break;
    case 0x55:
    case 0x5E:
    case 0x67:
    case 0x7C:
        QuickPlay_CreditPutout(4);
        break;
    case 0x56:
    case 0x5F:
    case 0x68:
    case 0x7D:
        QuickPlay_CreditPutout(5);
        break;
    case 0x57:
    case 0x60:
    case 0x69:
    case 0x7E:
        QuickPlay_CreditPutout(6);
        break;
    case 0x58:
    case 0x61:
    case 0x6A:
    case 0x7F:
        QuickPlay_CreditPutout(7);
        break;
    case 0x59:
    case 0x62:
    case 0x6B:
    case 0x80:
        QuickPlay_CreditPutout(8);
        break;
    case 0x5A:
    case 0x63:
    case 0x6C:
    case 0x81:
        QuickPlay_CreditPutout(9);
        break;
    }
}
#pragma legacy_struct_alignment reset

/* Quick play: on a hit, a fast runner on first takes one more base. */
void QuickPlay_TryFirstToThird(void) {
    u8 *p = (u8 *)gAtBat[0];
    s32 r;
    if (((AtBatState *)p)->runner[0] != 0 && ((AtBatState *)p)->runner[1] == 0 && ((MatchState *)gMatch)->runner[1].player != ((MatchState *)gMatch)->batter.player) {
        r = Rand_Range(8) + 4;
        if (Player_GetRunSpeed((void *)((MatchState *)gMatch)->runner[1].who) > r) {
            Bases_AdvanceRunner(1, 2);
        }
    }
}

/* Quick play: rolls whether the runner on second scores on a single, by his speed. */
s32 QuickPlay_RollScoreFromSecond(void) {
    if (((AtBatState *)gAtBat[0])->runner[1] != 0 && ((MatchState *)gMatch)->runner[2].player != ((MatchState *)gMatch)->batter.player) {
        s32 r = Rand_Range(10);
        if (Player_GetRunSpeed((void *)((MatchState *)gMatch)->runner[2].who) > r) {
            return 1;
        }
    }
    return 0;
}

/* Quick play: the runners move one base with a hit, some of them two. */
void QuickPlay_ResolveSingle(s32 arg0) {
    extern u8 Match_IsPinchHitterAtBat(void);
    extern u8 Player_GetThrowingHand(void *);
    extern void Bases_ScoreRunner(s32);

    if (((AtBatState *)gAtBat[0])->runner[2] != 0) {
        if (((MatchState *)gMatch)->inning < ((MatchState *)gMatch)->innings && (u8)QuickPlay_RollScoreFromSecond()) {
            Match_LogResult((void *)(u32)((AtBatState *)gAtBat[0])->play, (void *)(u32)(u8)(arg0 + 2));
            Bases_ScoreRunner(3);
            Bases_ScoreRunner(2);
            Bases_RemoveRunner(3);
            Bases_RemoveRunner(2);
            Math_AddToCounter(&((BattingLine *)(u8 *)((MatchState *)gMatch)->batter.batting)->runsBattedIn, 2);
            if (Player_GetThrowingHand((void *)((s32)((MatchState *)gMatch)->fielder[0].who)) == 1) {
                Math_AddToCounter(&((BattingLine *)(u8 *)((MatchState *)gMatch)->batter.batting)->runsBattedInVersusLefty, 2);
            }
            if (Bases_CountScoringAtPitch() != 0) {
                Math_AddToCounter(&((BattingLine *)(u8 *)((MatchState *)gMatch)->batter.batting)->runsBattedInScoring, 2);
            }
            if (Bases_CountAtPitch() == 3) {
                Math_AddToCounter(&((BattingLine *)(u8 *)((MatchState *)gMatch)->batter.batting)->runsBattedInLoaded, 2);
            }
            if (Match_IsPinchHitterAtBat()) {
                Math_AddToCounter(&((MatchState *)gMatch)->batter.batting->unk32, 2);
            }
            QuickPlay_TryFirstToThird();
            Bases_AdvanceEverybody();
        } else {
            Match_LogResult((void *)(u32)((AtBatState *)gAtBat[0])->play, (void *)(u32)(u8)(arg0 + 1));
            QuickPlay_TryFirstToThird();
            Bases_AdvanceEverybody();
        }
    } else if ((u8)QuickPlay_RollScoreFromSecond()) {
        Match_LogResult((void *)(u32)((AtBatState *)gAtBat[0])->play, (void *)(u32)(u8)(arg0 + 1));
        Bases_AdvanceRunner(2, 3);
        QuickPlay_TryFirstToThird();
        Bases_AdvanceEverybody();
    } else {
        Match_LogResult((void *)(u32)((AtBatState *)gAtBat[0])->play, (void *)arg0);
        QuickPlay_TryFirstToThird();
        Bases_AdvanceEverybody();
    }
    QuickPlay_NextBatter();
}

/* Quick play: a double: everybody moves one base and then as in a single. */
void QuickPlay_ResolveDouble(s32 arg0) {
    if (((AtBatState *)gAtBat[0])->runner[2] != 0) {
        Bases_AdvanceEverybody();
        if (Match_IsOver()) {
            switch (((AtBatState *)gAtBat[0])->play) {
            case 0xF:
                ((AtBatState *)gAtBat[0])->play = 6;
                break;
            case 0x10:
                ((AtBatState *)gAtBat[0])->play = 7;
                break;
            case 0x11:
                ((AtBatState *)gAtBat[0])->play = 8;
                break;
            }
            Match_LogResult((void *)(u32)((AtBatState *)((s32 *)gAtBat)[0])->play, (void *)(u32)(u8)(arg0 + 1));
            QuickPlay_NextBatter();
        } else {
            QuickPlay_ResolveSingle((u8)(arg0 + 1));
        }
    } else {
        Bases_AdvanceEverybody();
        QuickPlay_ResolveSingle(arg0);
    }
}

#pragma dont_inline on
/* Quick play: a triple: everybody moves one base and then as in a double. */
void QuickPlay_ResolveTriple(void) {
    if (((AtBatState *)gAtBat[0])->runner[2] != 0) {
        Bases_AdvanceEverybody();
        if (Match_IsOver()) {
            switch (((AtBatState *)gAtBat[0])->play) {
            case 0x18:
                ((AtBatState *)gAtBat[0])->play = 6;
                break;
            case 0x19:
                ((AtBatState *)gAtBat[0])->play = 7;
                break;
            case 0x1A:
                ((AtBatState *)gAtBat[0])->play = 8;
                break;
            }
            Match_LogResult((void *)(u32)((AtBatState *)((s32 *)gAtBat)[0])->play, (void *)1);
            QuickPlay_NextBatter();
        } else {
            QuickPlay_ResolveDouble(1);
        }
    } else {
        Bases_AdvanceEverybody();
        QuickPlay_ResolveDouble(0);
    }
}
#pragma dont_inline reset
typedef struct Plays722460 {
    u16 code[5];
} Plays722460;
__declspec(section ".rodata") static Plays722460 doublePlays_722460 = { { 0x49, 0x4B, 0x4C, 0x4D, 0x4E } };
#pragma legacy_struct_alignment on
#pragma use_lmw_stmw on
/* quick play: a ground ball, perhaps a double play */
void QuickPlay_ResolveGroundOut(void) {
    Plays722460 doublePlay = doublePlays_722460;
    s32 runnerLimit = 28;
    s32 leftLimit = 28;
    s32 rightLimit = 32;
    u32 fielder = 0;
    u32 second = 0;
    u16 code;

    if (((AtBatState *)quickPlay)->play >= 0x40 && ((AtBatState *)quickPlay)->play <= 0x48) {
        fielder = (u8)(((AtBatState *)quickPlay)->play - 0x3F);
    }
    if (((MatchState *)quickMatch)->outs != 2 && ((AtBatState *)quickPlay)->runner[0] != 0) {
        code = doublePlay.code[Rand_Range(4)];
        if (fielder != 0) {
            if (fielder == 4 || (fielder != 6 && Rand_Range(1) != 0)) {
                second = 6;
            } else {
                second = 4;
            }
        }
        if (Player_HasPivotManTrait(*(void **)((u8 *)quickMatch + 0x19FA0 + (second - 1) * 0x18)) != 0) {
            runnerLimit = 30;
            leftLimit = 30;
            rightLimit = 34;
        }
    }
    if (((MatchState *)quickMatch)->outs == 2) {
        Match_LogResult((void *)(u32)((AtBatState *)quickPlay)->play, (void *)0);
        QuickPlay_AddOut();
        if (fielder != 0) {
            QuickPlay_CreditAssist(fielder);
            QuickPlay_CreditPutout(3);
        }
        QuickPlay_NextBatter();
        QuickPlay_CheckHalfInningEnd();
    } else if (((AtBatState *)quickPlay)->runner[2] != 0 && Rand_Range(1) != 0) {
        Match_LogResult((void *)(u32)((AtBatState *)quickPlay)->play, (void *)0);
        QuickPlay_AddOut();
        Bases_RemoveRunner(3);
        if (fielder != 0) {
            QuickPlay_CreditAssist(fielder);
            QuickPlay_CreditPutout(2);
        }
        Bases_AdvanceEverybody();
        QuickPlay_NextBatter();
        QuickPlay_CheckHalfInningEnd();
    } else if (((AtBatState *)quickPlay)->runner[0] != 0 && Player_GetRunSpeed(((void *)((MatchState *)quickMatch)->runner[1].who)) < Rand_Range(runnerLimit)
        && ((((MatchState *)quickMatch)->leftBatter != 0 && Player_GetRunSpeed(((void *)((MatchState *)quickMatch)->batter.who)) < Rand_Range(leftLimit))
            || (((MatchState *)quickMatch)->leftBatter == 0 && Player_GetRunSpeed(((void *)((MatchState *)quickMatch)->batter.who)) < Rand_Range(rightLimit)))) {
        if (((AtBatState *)quickPlay)->runner[2] != 0 && ((MatchState *)quickMatch)->outs == 0) {
            Match_LogResult((void *)(u32)code, (void *)1);
        } else {
            Match_LogResult((void *)(u32)code, (void *)0);
        }
        QuickPlay_AddOut();
        QuickPlay_AddOut();
        if (fielder != 0) {
            QuickPlay_CreditAssist(fielder);
            QuickPlay_CreditPutout(second);
            QuickPlay_CreditAssist(second);
            QuickPlay_CreditPutout(3);
        }
        Bases_RemoveRunner(1);
        Bases_AdvanceRunners();
        QuickPlay_NextBatter();
        QuickPlay_CheckHalfInningEnd();
    } else {
        if (((AtBatState *)quickPlay)->runner[2] != 0) {
            Match_LogResult((void *)(u32)((AtBatState *)quickPlay)->play, (void *)1);
        } else {
            Match_LogResult((void *)(u32)((AtBatState *)quickPlay)->play, (void *)0);
        }
        QuickPlay_AddOut();
        Bases_AdvanceRunners();
        if (fielder != 0) {
            QuickPlay_CreditAssist(fielder);
            QuickPlay_CreditPutout(3);
        }
        QuickPlay_NextBatter();
        QuickPlay_CheckHalfInningEnd();
    }
}
#pragma use_lmw_stmw reset
#pragma legacy_struct_alignment reset

/* Quick play: the ball goes out with 70 per cent of its force. */
void QuickPlay_HitWeakest(void) {
    QuickPlay_CalcHitPower(0);
    ((AtBatState *)gAtBat[0])->hitSpeed *= 0.7f;
    QuickPlay_LaunchHit();
    QuickPlay_ApplyHitResult();
}

extern void QuickPlay_HitWeak(void);
/* Quick play: the ball goes out with 75 per cent of its force. */
void QuickPlay_HitWeak(void) {
    QuickPlay_CalcHitPower(0);
    ((AtBatState *)gAtBat[0])->hitSpeed *= 0.75f;
    QuickPlay_LaunchHit();
    QuickPlay_ApplyHitResult();
}

extern void QuickPlay_HitSoft(void);
/* Quick play: the ball goes out with 80 per cent of its force. */
void QuickPlay_HitSoft(void) {
    QuickPlay_CalcHitPower(0);
    ((AtBatState *)gAtBat[0])->hitSpeed *= 0.8f;
    QuickPlay_LaunchHit();
    QuickPlay_ApplyHitResult();
}

extern void QuickPlay_HitMedium(void);
/* Quick play: the ball goes out with 84 per cent of its force. */
void QuickPlay_HitMedium(void) {
    QuickPlay_CalcHitPower(0);
    ((AtBatState *)gAtBat[0])->hitSpeed *= 0.84f;
    QuickPlay_LaunchHit();
    QuickPlay_ApplyHitResult();
}

extern void QuickPlay_HitFirm(void);
/* Quick play: the ball goes out with 88 per cent of its force. */
void QuickPlay_HitFirm(void) {
    QuickPlay_CalcHitPower(0);
    ((AtBatState *)gAtBat[0])->hitSpeed *= 0.88f;
    QuickPlay_LaunchHit();
    QuickPlay_ApplyHitResult();
}

/* Quick play: the ball goes out with 94 per cent of its force, or more with luck. */
void QuickPlay_HitHard(void) {
    QuickPlay_CalcHitPower(1);
    ((AtBatState *)gAtBat[0])->hitSpeed *= 0.94f;
    QuickPlay_LaunchHit();
    QuickPlay_ApplyHitResult();
}

/* Quick play: the ball goes out with 97 per cent of its force, or more with luck. */
void QuickPlay_HitHarder(void) {
    QuickPlay_CalcHitPower(1);
    ((AtBatState *)gAtBat[0])->hitSpeed *= 0.97f;
    QuickPlay_LaunchHit();
    QuickPlay_ApplyHitResult();
}

/* Quick play: the ball goes out with all its force, and a tenth more in a power swing. */
void QuickPlay_HitFull(void) {
    u8 *p;
    QuickPlay_CalcHitPower(1);
    p = gAtBat[0];
    if (((AtBatState *)p)->powerSwing != 0) {
        ((AtBatState *)p)->hitSpeed *= 1.1f;
    }
    QuickPlay_LaunchHit();
    QuickPlay_ApplyHitResult();
}
/* in the original but nothing uses it */
static const u8 lbl_1_rodata_47098[4] = { 0, 20, 80, 90 };

#pragma fp_contract off
/* quick play: a strong hit, better with a strong batter */
void QuickPlay_HitBoosted(void) {
    u8 power = Player_GetPower(((void *)((MatchState *)quickMatch)->batter.who));
    s32 strength = Ability_GetLetter(0, power);
    u8 hit = Player_GetContact(((void *)((MatchState *)quickMatch)->batter.who));
    s32 contact = Ability_GetLetter(2, hit);
    f32 scale;

    Player_GetTrajectory(((void *)((MatchState *)quickMatch)->batter.who));
    if (strength == 0 || contact == 0) {
        scale = 1.27f;
    } else if (strength == 1 || contact == 1) {
        scale = 1.26f;
    } else if (strength == 2 || contact == 2) {
        scale = 1.25f;
    } else if (strength == 3 || contact == 3) {
        scale = 1.24f;
    } else if (strength == 4 || contact == 4) {
        scale = 1.23f;
    } else {
        scale = 1.21f;
    }
    if (Rand_Range(2) == 0) {
        scale = 1.3f;
    }
    QuickPlay_CalcHitPower(1);
    ((AtBatState *)quickPlay)->hitSpeed *= scale;
    if (Rand_Range(((MatchState *)quickMatch)->batter.batting->homeRuns) != 0) {
        ((AtBatState *)quickPlay)->hitSpeed *= 0.5f;
    }
    QuickPlay_LaunchHit();
    QuickPlay_ApplyHitResult();
}
#pragma fp_contract reset

#pragma dont_inline on
/* Quick play: rolls between a very weak hit and a very strong one. */
void QuickPlay_HitWeakestOrBoosted(void) {
    if (Rand_Range(1) != 0 || Match_IsSuccessMode() != 0 || Match_GetBattingDeficit() < -4) {
        QuickPlay_HitWeakest();
    } else {
        QuickPlay_HitBoosted();
    }
}
#pragma dont_inline reset
extern void (*gQuickPlayNormalHits[])(void);
#define G(o) (*(u8 **)(gMatch + (o)))
/* Quick play: a normal swing that touches the ball: decides how strong the hit is. */
void QuickPlay_ResolveNormalSwing(s32 arg0) {
    s32 QuickPlay_GetOwnTeamLuck(void);
    s32 QuickPlay_GetOwnPitcherLuck(void);
    s32 QuickPlay_GetBatterFormBonus(void);
    s32 QuickPlay_CalcScoreLuck();
    s8 Player_GetClutchTrait(void *);
    s32 n;
    u8 *s;
    u16 h;
    s32 base;
    u32 m;

    ((AtBatState *)*(u8 **)gAtBat)->powerSwing = 0;
    n = arg0 + ((s32 (*)(s32))Rand_Range)(0xD);
    if (!Bases_CountOccupied() && ((MatchState *)gMatch)->inning < 7 && ((MatchTeam *)lbl_1_bss_12068[0])->runs) {
        n--;
    }
    if (Match_GetBattingDeficit() < 0) {
        n--;
    }
    if (Match_GetBattingDeficit() < -4) {
        n -= 2;
    }
    if (Match_GetBattingDeficit() < -4 && ((MatchTeam *)lbl_1_bss_12068[0])->runs > 9) {
        n -= 2;
    }
    s = (u8 *)((MatchState *)gMatch)->batter.batting;
    if (((BattingLine *)s)->hits >= 2) {
        n -= 4;
    }
    h = ((BattingLine *)s)->hitless;
    if (h == 0) {
        n--;
    }
    if (h > 2) {
        n += 3;
    }
    if (((BattingLine *)s)->strikeouts > 1) {
        n++;
    }
    base = Match_IsSuccessMode() ? 9 : 7;
    n += Player_GetContact(((MatchState *)gMatch)->batter.who) - base;
    m = Player_GetRunSpeed(((MatchState *)gMatch)->batter.who);
    if (m > 0xC) {
        n = n + m - 0xC;
    } else if (m < 8) {
        n = n + m - 7;
    }
    n += (s8)((s32 (*)(void *))Player_GetInfieldHitTrait)(((MatchState *)gMatch)->batter.who) * 3;
    if (((s32 (*)(void))Trait_IsSlugger)()) {
        n -= 2;
    }
    if (((s32 (*)(void))Trait_IsSlapHitter)()) {
        n++;
    }
    if (Player_GetPower(((MatchState *)gMatch)->batter.who) >= 0x82) {
        n -= ((s32 (*)(s32))Rand_Range)((Player_GetPower(((MatchState *)gMatch)->batter.who) - 0x82) / 10);
    }
    if (((u8 (*)(void))Bases_HasScoringPosition)()) {
        n += 5;
        n += ((s8 (*)(void *))Player_GetClutchTrait)(((MatchState *)gMatch)->batter.who);
    }
    n += (s8)QuickPlay_GetBatterFormBonus();
    n += ((s8 (*)(void))QuickPlay_CalcScoreLuck)();
    n += (s8)QuickPlay_GetOwnPitcherLuck();
    n += (s8)QuickPlay_GetOwnTeamLuck();
    if (n > 0x13) {
        n = 0x13;
    } else if (n < 0) {
        n = 0;
    }
    gQuickPlayNormalHits[n]();
}
extern s32 QuickPlay_GetOwnTeamLuck(void);
extern s32 QuickPlay_GetOwnPitcherLuck(void);
extern s32 QuickPlay_GetBatterFormBonus(void);
extern s32 QuickPlay_CalcScoreLuck();
extern void (*gQuickPlayPowerHits[])(void);
#define G(o) (*(u8 **)(gMatch + (o)))
/* Quick play: a power swing that touches the ball: decides how strong the hit is. */
void QuickPlay_ResolvePowerSwing(s32 arg0) {
    s32 n;
    u8 *s;
    u16 h;
    s32 limit;
    u32 m;

    n = arg0 + ((s32 (*)(s32))Rand_Range)(0xE);
    ((AtBatState *)*(u8 **)gAtBat)->powerSwing = 1;
    if (!Bases_CountOccupied() && ((MatchState *)gMatch)->inning < 6 && ((MatchTeam *)lbl_1_bss_12068[0])->runs) {
        n--;
    }
    if (Match_GetBattingDeficit() < 0) {
        n--;
    }
    if (Match_GetBattingDeficit() < -4) {
        n -= 2;
    }
    if (Match_GetBattingDeficit() < -4 && ((MatchTeam *)lbl_1_bss_12068[0])->runs > 7) {
        n -= 2;
    }
    s = (u8 *)((MatchState *)gMatch)->batter.batting;
    if (((BattingLine *)s)->hits >= 2) {
        n -= 4;
    }
    h = ((BattingLine *)s)->hitless;
    if (h == 0) {
        n--;
    }
    if (h > 2) {
        n += 3;
    }
    if (((s32 (*)(s32))Rand_Range)(0x14) < 1) {
        if (((s8 (*)(void *))Player_HasTwoStrikeWeaknessTrait)(((MatchState *)gMatch)->batter.who) && ((BattingLine *)(u8 *)((MatchState *)gMatch)->batter.batting)->strikeouts == 0) {
            n = 0;
        }
    }
    if (Player_GetContact(((MatchState *)gMatch)->batter.who) < 3 && ((s32 (*)(s32))Rand_Range)(2) == 0) {
        n -= 2;
    }
    if (((s32 (*)(void))Trait_IsSlapHitter)()) {
        n -= 2;
    }
    if (Match_IsSuccessMode()) {
        limit = 8;
    } else {
        limit = 7;
    }
    if (Player_GetContact(((MatchState *)gMatch)->batter.who) < limit - 1) {
        n += Player_GetContact(((MatchState *)gMatch)->batter.who) - limit;
    }
    m = Player_GetRunSpeed(((MatchState *)gMatch)->batter.who);
    if (m > 0xC) {
        n = n + m - 0xC;
    } else if (m < 8) {
        n = n + m - 7;
    }
    if (((u8 (*)(void))Bases_HasScoringPosition)()) {
        n += 3;
    }
    n += (s8)QuickPlay_GetBatterFormBonus();
    n += ((s8 (*)(void))QuickPlay_CalcScoreLuck)();
    n += (s8)QuickPlay_GetOwnPitcherLuck();
    n += (s8)QuickPlay_GetOwnTeamLuck();
    if (n > 0x13) {
        n = 0x13;
    } else if (n < 0) {
        n = 0;
    }
    gQuickPlayPowerHits[n]();
}
#undef G

#undef G

extern u8 QuickPlay_RollPowerSwing(s32);
extern void QuickPlay_ResolvePowerSwing(s32);
extern void QuickPlay_ResolveNormalSwing(s32);
#pragma dont_inline on
/* Quick play: the bat touches the ball: chooses a normal or a power swing and works out the hit. */
void QuickPlay_ResolveBallInPlay(s32 arg0) {
    if (QuickPlay_RollPowerSwing(arg0) == 1) {
        QuickPlay_ResolvePowerSwing(arg0);
    } else {
        QuickPlay_ResolveNormalSwing(arg0);
    }
}
#pragma dont_inline reset
extern s8 Player_HasSprayHitterTrait(void *);
extern s8 Player_HasIntimidatingHitterTrait(void *);
#pragma dont_inline on
/* Quick play: rolls whether the batter goes for a power swing. */
u8 QuickPlay_RollPowerSwing(s32 arg0) {
    s16 chance = 500;
    if (Trait_IsSlugger() != 0) {
        chance = 530;
    }
    if (Trait_IsSlapHitter() != 0) {
        chance -= 30;
    }
    if (Player_GetPower((void *)((MatchState *)gMatch)->batter.who) >= 110) {
        chance = Player_GetPower((void *)((MatchState *)gMatch)->batter.who) - 220 + chance;
    }
    if (Player_GetPower((void *)((MatchState *)gMatch)->batter.who) <= 79) {
        chance = chance - (79 - Player_GetPower((void *)((MatchState *)gMatch)->batter.who));
    }
    if (Player_HasPowerHitterTrait((void *)((MatchState *)gMatch)->batter.who) != 0) {
        chance += 20;
    }
    if (Player_HasSprayHitterTrait((void *)((MatchState *)gMatch)->batter.who) != 0) {
        chance += 20;
    }
    if (Player_HasHitForAvgTrait((void *)((MatchState *)gMatch)->batter.who) != 0) {
        chance -= 30;
    }
    if (Player_HasOppositeFieldTrait((void *)((MatchState *)gMatch)->batter.who) != 0) {
        chance -= 10;
    }
    switch ((s8)Player_GetInfieldHitTrait((void *)((MatchState *)gMatch)->batter.who)) {
    case 1:
        chance = (s16)(chance - 10);
        break;
    case 2:
        chance = (s16)(chance - 20);
        break;
    }
    if (Player_HasIntimidatingHitterTrait((void *)((MatchState *)gMatch)->batter.who) != 0) {
        chance += 10;
    }
    if (((MatchState *)gMatch)->strikes == 2) {
        chance -= 30;
    }
    if (((MatchState *)gMatch)->balls == 3) {
        chance += 30;
    }
    if (Rand_Range(1000) < chance) {
        return 1;
    }
    return 0;
}
#pragma dont_inline reset

/* Quick play: the ball is put in play with no points of help. */
void QuickPlay_HitWithoutHelp(void) {
    extern void QuickPlay_ResolveBallInPlay(s32);
    QuickPlay_ResolveBallInPlay(0);
}
#pragma legacy_struct_alignment on
#pragma opt_common_subs off
#pragma opt_common_subs reset
#pragma legacy_struct_alignment reset

/* Quick play: the ball is put in play with one point of help. */
void QuickPlay_HitWithOnePoint(void) { extern void QuickPlay_ResolveBallInPlay(s32); QuickPlay_ResolveBallInPlay(1); }

/* Quick play: the ball is put in play with two points of help. */
void QuickPlay_HitWithTwoPoints(void) { extern void QuickPlay_ResolveBallInPlay(s32); QuickPlay_ResolveBallInPlay(2); }

/* Quick play: the ball is put in play with three points of help. */
void QuickPlay_HitWithThreePoints(void) { extern void QuickPlay_ResolveBallInPlay(s32); QuickPlay_ResolveBallInPlay(3); }

/* Quick play: the ball is put in play with four points of help. */
void QuickPlay_HitWithFourPoints(void) { extern void QuickPlay_ResolveBallInPlay(s32); QuickPlay_ResolveBallInPlay(4); }

/* Quick play: the ball is put in play with five points of help. */
void QuickPlay_HitWithFivePoints(void) { extern void QuickPlay_ResolveBallInPlay(s32); QuickPlay_ResolveBallInPlay(5); }

/* Quick play: the ball is put in play with six points of help. */
void QuickPlay_HitWithSixPoints(void) { extern void QuickPlay_ResolveBallInPlay(s32); QuickPlay_ResolveBallInPlay(6); }

/* quick play: the runner of first base tries to steal second */
void QuickPlay_TrySteal(void) {
    if (((MatchState *)quickMatch)->runner[1].who != 0 && (u8)QuickPlay_DecideSteal() != 0 && ((AtBatState *)quickPlay)->runner[0] != 0 && ((AtBatState *)quickPlay)->runner[1] == 0) {
        s8 run;
        s8 arm;
        u8 *tries;

        ((MiniMatchState *)gMiniMatch)->unk1DE = 1;
        run = ((s8)Player_GetRunSpeed(((void *)((MatchState *)quickMatch)->runner[1].who)) - 8) * 6;
        if (run < 0) {
            run = 0;
        }
        if (Player_GetRunSpeed(((void *)((MatchState *)quickMatch)->runner[1].who)) < 6) {
            run -= 4;
        }
        if (Player_GetStealingTrait(((void *)((MatchState *)quickMatch)->runner[1].who)) > 0) {
            run += 5;
        }
        if (Player_GetStealingTrait(((void *)((MatchState *)quickMatch)->runner[1].who)) < 0) {
            run -= 9;
        }
        if (Player_HasHeadfirstSlideTrait(((void *)((MatchState *)quickMatch)->runner[1].who)) > 1) {
            run += 1;
        }
        run += (s8)((200.0f - ((AtBatState *)quickPlay)->speed) / 40.0f);
        arm = 5;
        if ((u8)Player_GetPositionFit(((void *)((MatchState *)quickMatch)->fielder[1].who), 2) == 0) {
            arm = (s8)Player_GetFielding(((void *)((MatchState *)quickMatch)->fielder[1].who)) - 8;
            if (arm < 0) {
                arm = 0;
            }
        }
        if (Player_GetArmStrength(((void *)((MatchState *)quickMatch)->fielder[1].who)) > 6) {
            arm = arm + ((s8)Player_GetArmStrength(((void *)((MatchState *)quickMatch)->fielder[1].who)) - 6);
        }
        if (Player_GetThrowingTrait(((void *)((MatchState *)quickMatch)->fielder[1].who)) > 1) {
            arm += 1;
        }
        if (Player_GetCatcherTrait(((void *)((MatchState *)quickMatch)->fielder[1].who)) == 3) {
            arm += 1;
        }
        if (Player_GetCatcherTrait(((void *)((MatchState *)quickMatch)->fielder[1].who)) == 4) {
            arm += 2;
        }
        tries = &((MatchState *)quickMatch)->runner[1].batting->unk17;
        if (*tries < 3) {
            run = (s8)(run + 2);
        } else if (*tries < 6) {
            run += 1;
        }
        if (run < 0) {
            run = 0;
        }
        if (arm < 0) {
            arm = 0;
        }
        Stats_AddOne(tries);
        if (Rand_Range(run) > Rand_Range(arm)) {
            s32 third;

            if (((MatchState *)quickMatch)->fielder[0].condition->pressure < 80) {
                ((MatchState *)quickMatch)->fielder[0].condition->pressure++;
            }
            ((MatchState *)quickMatch)->fielder[0].condition->stamina -= 5;
            if (((MatchState *)quickMatch)->fielder[0].condition->stamina < -1000) {
                ((MatchState *)quickMatch)->fielder[0].condition->stamina = -1000;
            }
            Stats_AddOne(&((MatchState *)quickMatch)->runner[1].batting->unk16);
            Stats_AddOne(&((MatchState *)quickMatch)->fielder[0].pitching->unk17);
            Stats_AddOne(((BattingLine *)(u8 *)((MatchState *)quickMatch)->fielder[1].batting)->obj24);
            third = ((AtBatState *)quickPlay)->runner[2] != 0;
            Bases_AdvanceRunner(1, 2);
            if (Rand_Range(300) < (16 - Player_GetErrorResistance(((void *)((MatchState *)quickMatch)->fielder[1].who))) * 2) {
                Stats_AddOne(&((MatchState *)quickMatch)->fielder[1].batting->unk1D);
                Stats_AddOne(&((MatchState *)quickMatch)->fielder[1].batting->errors);
                Stats_AddOne(&((MatchTeam *)((MatchState *)quickMatch)->teams[1])->errors);
                ((MatchState *)quickMatch)->outsSoFar++;
                if (third == 0) {
                    Bases_AdvanceRunner(2, 3);
                }
            }
        } else {
            if (((MatchState *)quickMatch)->fielder[0].condition->pressure != 0) {
                ((MatchState *)quickMatch)->fielder[0].condition->pressure--;
            }
            QuickPlay_SetStep(2);
            Bases_RemoveRunner(1);
            QuickPlay_AddOut();
            Stats_AddOne(&((MatchState *)quickMatch)->fielder[0].pitching->unk18);
            Stats_AddOne(((BattingLine *)(u8 *)((MatchState *)quickMatch)->fielder[1].batting)->obj23);
            QuickPlay_CreditAssist(2);
            if (Rand_Range(1) != 0) {
                QuickPlay_CreditPutout(4);
            } else {
                QuickPlay_CreditPutout(6);
            }
            QuickPlay_CheckHalfInningEnd();
        }
    }
}

extern void QuickPlay_ClearView(void);
#pragma legacy_struct_alignment on
#pragma opt_common_subs off
/* Quick play: the batter bunts to move the runners, well or badly. */
u8 QuickPlay_TryBunt(void) {

    extern u8 CpuBat_ChooseBunt(void);
    extern s8 Player_GetBuntTrait(void *);
    extern s32 Rand_Range(s32);
    extern void QuickPlay_AddOut(void);
    extern void QuickPlay_CreditPutout(u32);
    extern void QuickPlay_CreditAssist(u32);
    extern void QuickPlay_NextBatter(void);
    extern void *gAtBat[];
    if (((MatchState *)gMatch)->outs == 2) {
        return 0;
    }
    if (Bases_CountOccupied() > 0 && CpuBat_ChooseBunt() != 0) {
        s32 n;
        switch (Player_GetBuntTrait((void *)((MatchState *)gMatch)->batter.who)) {
        case 2:
            n = 0xD;
            break;
        case 1:
            n = 0xC;
            break;
        default:
            n = 9;
            break;
        }
        if (Rand_Range(0xF) < n) {
            if (((AtBatState *)gAtBat[0])->runner[2] != 0) {
                u16 a[4] = {0x37, 0x38, 0x39, 0x3B};
                ((s32 (*)())Match_LogResult)(a[Rand_Range(3)], 1);
            } else {
                u16 b[4] = {0x2E, 0x2F, 0x30, 0x32};
                ((s32 (*)())Match_LogResult)(b[Rand_Range(3)], 0);
            }
            Bases_AdvanceRunners();
            QuickPlay_AddOut();
            if (Rand_Range(2) != 0) {
                QuickPlay_CreditAssist(1);
            } else {
                QuickPlay_CreditAssist(2);
            }
            QuickPlay_CreditPutout(3);
            QuickPlay_NextBatter();
        } else {
            ((s32 (*)())Match_LogResult)(0x52, 0);
            QuickPlay_AddOut();
            QuickPlay_CreditPutout(1);
            QuickPlay_NextBatter();
        }
        return 1;
    }
    return 0;
}
#pragma legacy_struct_alignment reset
#pragma opt_common_subs reset

/* Quick play: gets a match ready to be played quickly, with all the machine's levels at the top. */
void QuickPlay_StartMatch(void) {
    ((MatchState *)gMatch)->unk88 = 1;
    if (Match_IsSuccessMode() == 0) {
        ((MatchState *)gMatch)->cpuPitchLevel = 4;
        ((MatchState *)gMatch)->batLevel = 4;
        ((MatchState *)gMatch)->fieldLevel = 4;
        ((MatchState *)gMatch)->runLevel = 4;
        ((MatchState *)gMatch)->battingSubLevel = 4;
        ((MatchState *)gMatch)->fieldingSubLevel = 4;
    }
    ((MatchState *)gMatch)->unk84 = 0;
    ((MatchState *)gMatch)->unk85 = 1;
    ((MatchState *)gMatch)->unk86 = 0;
    QuickPlay_ClearView();
}

/* Quick play: runs steps until the batter's turn, the half inning or the match ends. */
s32 QuickPlay_RunPlateAppearance(void) {
    s32 done = 0;
    s32 ret;
    ((MatchState *)gMatch)->unk84 = 0;
    ((MatchState *)gMatch)->unk86 = 0;
    do {
        QuickPlay_RunStep();
        ret = 0;
        if (((AtBatState *)gAtBat[0])->quickStep < 3) {
            done = 1;
            ret = 1;
        }
        if (((MatchState *)gMatch)->unk86 != 0) {
            done = 1;
        }
        if (((MatchState *)gMatch)->unk84 != 0) {
            done = 1;
        }
    } while (done == 0);
    return ret;
}
/* Quick play: notes in the batter's record what kind of home run it was: to open the match, with the bases full or
   to win it. */
void QuickPlay_CountHomeRunKind(void) {
    extern u8 **lbl_1_bss_12068;
    extern u8 Player_GetThrowingHand(void *);
    extern void Stats_AddOne(void *);
    typedef struct { u8 a : 2; u8 b : 1; u8 c : 5; } F723C0C;
    if (Player_GetThrowingHand((void *)((s32)((MatchState *)gMatch)->fielder[0].who)) == 1) {
        Stats_AddOne(&((BattingLine *)(u8 *)((MatchState *)gMatch)->batter.batting)->homeRunsVersusLefty);
    }
    if (Bases_CountScoringAtPitch() != 0) {
        Stats_AddOne(&((BattingLine *)(u8 *)((MatchState *)gMatch)->batter.batting)->homeRunsScoring);
    }
    if (((MatchTeam *)lbl_1_bss_12068[0])->current == 0 && ((MatchState *)gMatch)->inning == 1 && ((MatchTeam *)((MatchState *)gMatch)->teams[0])->runs == 0) {
        ((BattingLine *)(u8 *)((MatchState *)gMatch)->batter.batting)->flags33 |= 0x80;
        ((MatchState *)gMatch)->batter.batting->unk35 |= 4;
    }
    if (Bases_CountOccupied() == 3) {
        Stats_AddOne(&((BattingLine *)(u8 *)((MatchState *)gMatch)->batter.batting)->homeRunsLoaded);
        ((MatchState *)gMatch)->batter.batting->unk35 |= 2;
    }
    if (((MatchState *)gMatch)->bottom != 0 && ((MatchState *)gMatch)->inning >= ((MatchState *)gMatch)->innings) {
        if (Match_GetBattingDeficit() < Bases_CountOccupied() + 1) {
            ((F723C0C *)(&((BattingLine *)(u8 *)((MatchState *)gMatch)->batter.batting)->flags33))->b++;
            ((MatchState *)gMatch)->batter.batting->unk35 |= 1;
        }
    }
}

#pragma inline_depth(reset)
/* Empties the copy of the match that the quick play screen shows. */
void QuickPlay_ClearView(void) {
    Memory_ClearBytes((u8 *)&((AtBatState *)gAtBat[0])->viewBatterEntry, 0x6C);
}
typedef struct { u8 id; u8 p1[7]; s32 x8; u8 pC[0xC]; } E723DBC;
typedef struct {
    u8 p0[0x19EF0];
    s32 w0, w1, w2, w3;
    u8 p19F00[0x19F08 - 0x19F00];
    u8 n0[8];
    s32 v0;
    u8 p19F14[4];
    s32 v1;
    u8 p19F1C[0x19F38 - 0x19F1C];
    E723DBC e[4];
    E723DBC g[3][3];
} G723DBC;
typedef struct { E723DBC *a, *b, *c; } T723DBC;
typedef struct {
    u8 p0[0x37C60];
    s32 x60, x64;
    void *x68;
    s32 x6c;
    T723DBC t[3];
    s32 x94[4];
    E723DBC *xa4[4];
    s32 xb4, xb8, xbc, xc0;
    u8 c4, c5, c6, c7, c8, c9, ca, cb;
} B723DBC;
#define B (*(B723DBC **)gAtBat)
#define G ((G723DBC *)gMatch)
#pragma opt_unroll_loops off
#pragma function_align 4
/* Copies batter, pitcher, runners, count, outs and inning for the quick play screen. */
void QuickPlay_CopyView(void) {
    s32 i;
    ((AtBatState *)B)->viewResult = 0xFF;
    *(s32 *)&((AtBatState *)B)->viewBatterEntry = (s32)((MatchState *)G)->batter.who;
    *(s32 *)&((AtBatState *)B)->viewBatterSkills = (s32)((MatchState *)G)->batter.batting;
    *(s32 *)&((AtBatState *)B)->viewPitcher = (s32)((MatchState *)gMatch)->fielder[0].who;
    ((AtBatState *)B)->viewBatterSlot = G->n0;
    for (i = 0; i < 3; i++) {
        B->t[i].a = (E723DBC *)&((MatchState *)G)->fielder[i * 3];
        B->t[i].b = &G->g[i][1];
        B->t[i].c = &G->g[i][2];
    }
    ((AtBatState *)B)->viewSpot = ((MatchTeam *)((MatchState *)gMatch)->teams[0])->current;
    for (i = 1; i < 4; i++) {
        if (((MatchState *)G)->runner[i].player != 0xFF) {
            B->x94[i] = (s32)((MatchState *)G)->runner[i].who;
            B->xa4[i] = (E723DBC *)&((MatchState *)G)->runner[i];
        } else {
            B->x94[i] = 0;
            B->xa4[i] = 0;
        }
    }
    ((AtBatState *)B)->viewStrikes = ((MatchState *)gMatch)->strikes;
    ((AtBatState *)B)->viewBalls = ((MatchState *)gMatch)->balls;
    ((AtBatState *)B)->viewOuts = ((MatchState *)gMatch)->outs;
    *(s32 *)&((AtBatState *)B)->unk37CB4 = (s32)((MatchState *)G)->teams[0];
    *(s32 *)&((AtBatState *)B)->unk37CB8 = (s32)((MatchState *)G)->teams[1];
    *(s32 *)&((AtBatState *)B)->unk37CBC = (s32)((MatchState *)G)->away;
    *(s32 *)&((AtBatState *)B)->unk37CC0 = (s32)((MatchState *)G)->home;
    ((AtBatState *)B)->viewBottom = ((MatchState *)gMatch)->bottom;
    ((AtBatState *)B)->viewInning = ((MatchState *)gMatch)->inning;
}
#undef B
#undef G
#pragma opt_unroll_loops reset
#pragma function_align reset

extern s32 Match_IsSeasonMode(void);
extern s32 MiniMatch_IsUserSide(u8);
extern s8 Match_IsSideAutomatic(u8);
extern u8 QuickPlay_GetSpeed(void);
/* In Season's quick play, tells whether the fielding team is run by the user, so the machine must not change its
   players. */
BOOL QuickPlay_IsUserFielding(void) {
    if (((MatchState *)gMatch)->unk88 == 1 && Match_IsSeasonMode() != 0 && MiniMatch_IsUserSide(Match_GetFieldingTeamNumber()) != 0
        && Match_IsSideAutomatic(Match_GetFieldingTeamNumber()) <= 0 && QuickPlay_GetSpeed() != 1) {
        return 1;
    }
    return 0;
}

/* In Season's quick play, tells whether the batting team is run by the user, so the machine must not change its
   players. */
BOOL QuickPlay_IsUserBatting(void) {
    if (((MatchState *)gMatch)->unk88 == 1 && Match_IsSeasonMode() != 0 && MiniMatch_IsUserSide(Match_GetBattingTeamNumber()) != 0
        && Match_IsSideAutomatic(Match_GetBattingTeamNumber()) <= 0 && QuickPlay_GetSpeed() != 1) {
        return 1;
    }
    return 0;
}

/* Notes the pitcher and the next batter of both teams for the quick play. */
void QuickPlay_NotePitchersAndBatters(void) {
    struct P { u8 pad[5]; u8 sel; u8 pad2[2]; struct { u8 a; u8 b; u8 pad[4]; } e[10]; u8 rest[0x89C - 0x44]; };
    struct Q { u8 d[0x23C8]; };
    struct B { u8 pad[0x6D8]; struct P p[2]; u8 pad2[0x77A0 - 0x1810]; struct Q q[2]; };
    struct P *p;
    u8 *q;
    int i;
    int j;
    for (i = 0; i < 2; i++) {
        p = &((struct B *)gMatch)->p[i];
        q = ((struct B *)gMatch)->q[i].d;
        for (j = 0; j < 10; j++) {
            if (p->e[j].b == 1) {
                ((MiniMatchState *)gMiniMatch)->pitcher[i] = q[p->e[j].a];
                break;
            }
        }
        ((MiniMatchState *)gMiniMatch)->nextBatter[i] = q[p->e[p->sel].a];
    }
}

#pragma dont_inline on
/* Quick play: decides where to begin when a match that was being played goes on quickly. */
void QuickPlay_PickFirstStep(void) {
    if (Match_IsSuccessMode() != 0 || QuickPlay_GetSpeed() <= 1) {
        if (((MatchState *)gMatch)->inning == 1 && ((MatchState *)gMatch)->unk1E == 0) {
            ((AtBatState *)gAtBat[0])->quickStep = 0;
        } else {
            ((AtBatState *)gAtBat[0])->quickStep = 1;
        }
    } else {
        ((MiniMatchState *)gMiniMatch)->step = 1;
    }
    QuickPlay_NotePitchersAndBatters();
}
#pragma dont_inline reset

/* Quick play: starts from the beginning of a half inning. */
void QuickPlay_GoToFirstStep(void) {
    ((AtBatState *)gAtBat[0])->quickStep = 0;
}

/* Quick play: chooses the step that comes next. */
void QuickPlay_SetStep(int arg0) {
    ((AtBatState *)gAtBat[0])->quickStep = arg0;
}

/* Quick play: goes on to the following step. */
void QuickPlay_NextStep(void) {
    ((AtBatState *)gAtBat[0])->quickStep += 1;
}
/* 1 when the quick simulation has the batter swing */
s8 QuickPlay_RollSwing(void) {
    static const u8 rates[3][4] = { { 75, 65, 60, 45 }, { 75, 70, 65, 70 }, { 95, 94, 93, 93 } };
    s8 swing = 0;

    if (((AtBatState *)quickPlay)->pitchFlags & 0x22) {
        swing = 1;
    } else if (((AtBatState *)quickPlay)->pitchOut != 0) {
        swing = 0;
    } else if ((u8)fn_1_724460() > Rand_Range(1)) {
        swing = 1;
    } else {
        void *batter = ((MatchState *)quickMatch)->batter.who;
        s32 rate = rates[((MatchState *)quickMatch)->strikes][((MatchState *)quickMatch)->balls];

        if (Player_HasFirstPitchTrait(batter) != 0 && ((MatchState *)quickMatch)->strikes == 0) {
            rate += 15;
        }
        if (Player_GetPatienceTrait(batter) > 0) {
            rate += 10;
        } else if (Player_GetPatienceTrait(batter) < 0) {
            rate -= 10 - ((MatchState *)quickMatch)->strikes * 5;
        }
        rate += QuickPlay_GetSwingEagerness();
        if (Rand_Percent(((s32 (*)(s32, s32, s32))Math_ClampInt)(0, rate, 100)) != 0) {
            swing = 1;
        }
    }
    return swing;
}

/* Quick play: rolls whether a safe pitcher avoids the damage when the batter has guessed his pitch. */
s32 QuickPlay_RollGuessEscape(void) {
    s32 ret = 0;
    if ((s8)Player_GetSafePitchTrait((void *)((s32)((MatchState *)gMatch)->fielder[0].who)) > 0 && Rand_Range(4) == 0) {
        ret = 1;
    }
    return ret;
}

s32 fn_1_724460(void) { return 0; }

/* Tells whether this is a moment at which the player could take control of a quick match. */
s32 QuickPlay_CanHandOver(void) {
    if (Match_IsSeasonMode() != 0 && ((MatchState *)gMatch)->inning == 1 && ((MatchState *)gMatch)->unk1E == 0 && Season_GetPlayStyle() == 0) {
        return 0;
    }
    if (((MatchState *)gMatch)->outs > 2) {
        return 0;
    }
    if ((u8)QuickPlay_GetSpeed() <= 1 || Match_IsSuccessMode() != 0) {
        return 1;
    }
    return ((MiniMatchState *)gMiniMatch)->step == 3;
}

/* If the half inning was still to be prepared, does it before giving control to the player. */
void QuickPlay_FinishHalfInningStart(void) {
    if ((u8)QuickPlay_GetSpeed() <= 1 && ((AtBatState *)gAtBat[0])->quickStep == 0) {
        QuickPlay_StartHalfInning();
    }
}
void (*gQuickPlayNormalHits[20])(void) = {
    (void (*)(void))QuickPlay_HitWeakest, (void (*)(void))QuickPlay_AddFoul, (void (*)(void))QuickPlay_AddFoul,
    (void (*)(void))QuickPlay_HitWeakest, (void (*)(void))QuickPlay_AddFoul, (void (*)(void))QuickPlay_HitWeakest,
    (void (*)(void))QuickPlay_HitWeakest, (void (*)(void))QuickPlay_HitWeak, (void (*)(void))QuickPlay_HitWeak,
    (void (*)(void))QuickPlay_HitHard, (void (*)(void))QuickPlay_HitHarder, (void (*)(void))QuickPlay_HitSoft,
    (void (*)(void))QuickPlay_HitMedium, (void (*)(void))QuickPlay_HitMedium,
    (void (*)(void))QuickPlay_HitWeakestOrBoosted, (void (*)(void))QuickPlay_HitFirm,
    (void (*)(void))QuickPlay_HitBoosted, (void (*)(void))QuickPlay_HitWeakestOrBoosted,
    (void (*)(void))QuickPlay_HitHarder, (void (*)(void))QuickPlay_HitFull
};
void (*gQuickPlayPowerHits[20])(void) = {
    (void (*)(void))QuickPlay_HitWeakest, (void (*)(void))QuickPlay_AddFoul, (void (*)(void))QuickPlay_HitWeak,
    (void (*)(void))QuickPlay_HitWeakest, (void (*)(void))QuickPlay_HitWeakest,
    (void (*)(void))QuickPlay_HitWeakest, (void (*)(void))QuickPlay_HitWeak, (void (*)(void))QuickPlay_HitWeak,
    (void (*)(void))QuickPlay_HitSoft, (void (*)(void))QuickPlay_HitFirm, (void (*)(void))QuickPlay_HitMedium,
    (void (*)(void))QuickPlay_HitSoft, (void (*)(void))QuickPlay_HitHard, (void (*)(void))QuickPlay_HitBoosted,
    (void (*)(void))QuickPlay_HitWeakestOrBoosted, (void (*)(void))QuickPlay_HitFull,
    (void (*)(void))QuickPlay_HitBoosted, (void (*)(void))QuickPlay_HitWeakestOrBoosted,
    (void (*)(void))QuickPlay_HitFull, (void (*)(void))QuickPlay_HitFull
};
#pragma fp_contract off
#pragma legacy_struct_alignment on

/* quick play: 1 when a runner goes for a stolen base */
s32 QuickPlay_DecideSteal(void) {
    s16 lead = Match_GetBattingDeficit();
    QuickPlay71EF50 *play = quickPlay;

    if (((AtBatState *)play)->runner[0] != 0 && ((MatchState *)quickMatch)->strikes == 2 && ((MatchState *)quickMatch)->balls == 3 && ((MatchState *)quickMatch)->outs == 2) {
        if (((AtBatState *)play)->runner[0] != 2) {
            ((AtBatState *)play)->runner[0] = 2;
            Runner_OrderSteal(1);
            if (((AtBatState *)quickPlay)->runner[1] == 1) {
                ((AtBatState *)quickPlay)->runner[1] = 2;
                Runner_OrderSteal(2);
                if (((AtBatState *)quickPlay)->runner[2] == 1) {
                    ((AtBatState *)quickPlay)->runner[2] = 2;
                    Runner_OrderSteal(3);
                }
            }
            return 1;
        }
    } else if (((AtBatState *)play)->runner[0] != 0) {
        u8 speed;

        if (((AtBatState *)play)->intentionalWalk != 0 || ((AtBatState *)play)->pitchOut != 0) {
            return 0;
        }
        speed = Player_GetRunSpeed(((void *)((MatchState *)quickMatch)->runner[1].who));
        if (speed < 5) {
            return 0;
        }
        if (((MatchState *)quickMatch)->strikes == 0 && ((MatchState *)quickMatch)->balls == 3 && Rand_Range(2) != 0) {
            return 0;
        }
        {
            s8 byOrder[4] = { 0, 3, -5, 0 };
            Match71EF50 *game = quickMatch;
            s8 extra = byOrder[((MatchTeam *)((MatchState *)game)->teams[0])->unk88C & 3];
            s16 total;
            s16 odds = speed * 4;

            switch (speed) {
            case 15:
                odds = (s16)(odds + 26);
                break;
            case 14:
                odds = (s16)(odds + 20);
                break;
            case 13:
                odds = (s16)(odds + 12);
                break;
            case 12:
                odds = (s16)(odds + 8);
                break;
            case 11:
                break;
            case 10:
                odds = (s16)(odds - 10);
                break;
            case 9:
                odds = (s16)(odds - 15);
                break;
            case 8:
                odds = (s16)(odds - 20);
                break;
            case 7:
                odds = (s16)(odds - 30);
                break;
            case 6:
                odds = (s16)(odds - 35);
                break;
            case 5:
                odds = (s16)(odds - 40);
                break;
            }
            if (Player_GetStealingTrait(((void *)((MatchState *)game)->runner[1].who)) > 0) {
                odds += 3;
            }
            if (Player_GetStealingTrait(((void *)((MatchState *)quickMatch)->runner[1].who)) < 0) {
                odds -= 6;
            }
            if (Player_GetStealTacticTrait(((void *)((MatchState *)quickMatch)->runner[1].who)) > 0) {
                odds += 15;
            }
            if (Player_GetStealTacticTrait(((void *)((MatchState *)quickMatch)->runner[1].who)) < 0) {
                odds -= 35;
            }
            if (Player_GetBuntTacticTrait(((void *)((MatchState *)quickMatch)->runner[1].who)) < 0) {
                odds += 1;
            }
            if (Player_HasAggressiveRunningTrait(((void *)((MatchState *)quickMatch)->runner[1].who)) > 0) {
                odds += 1;
            }
            if (Player_GetQuickReleaseTrait(((void *)((MatchState *)quickMatch)->fielder[0].who)) > 0) {
                odds -= 3;
            }
            if (Player_GetQuickReleaseTrait(((void *)((MatchState *)quickMatch)->fielder[0].who)) < 0) {
                odds += 2;
            }
            if (Player_HasPickoffTrait(((void *)((MatchState *)quickMatch)->fielder[0].who)) != 0) {
                odds -= 3;
            }
            if (((AtBatState *)quickPlay)->topSpeed < 144.0f) {
                odds += 1;
            }
            if (((AtBatState *)quickPlay)->topSpeed > 150.0f) {
                odds -= 1;
            }
            switch (Player_GetArmStrength(((void *)((MatchState *)quickMatch)->fielder[1].who))) {
            case 14:
            case 15:
                odds = (s16)(odds - 15);
                break;
            case 13:
                odds = (s16)(odds - 12);
                break;
            case 12:
                odds = (s16)(odds - 10);
                break;
            case 11:
                odds = (s16)(odds - 8);
                break;
            case 10:
                odds = (s16)(odds - 6);
                break;
            }
            switch (Player_GetFielding(((void *)((MatchState *)quickMatch)->fielder[1].who))) {
            case 14:
            case 15:
                odds = (s16)(odds - 10);
                break;
            case 13:
                odds = (s16)(odds - 8);
                break;
            case 12:
                odds = (s16)(odds - 6);
                break;
            case 11:
                odds = (s16)(odds - 4);
                break;
            case 10:
                odds = (s16)(odds - 2);
                break;
            }
            total = odds + extra;
            if (((AtBatState *)quickPlay)->runner[2] == 1 && Match_GetBattingDeficit() > -1 && Match_GetBattingDeficit() < 2 && total < 50) {
                return 0;
            }
            if (((AtBatState *)quickPlay)->runner[0] == 1 && ((AtBatState *)quickPlay)->runner[1] == 0 && lead < 5 && Rand_Range(450) < total) {
                ((AtBatState *)quickPlay)->runner[0] = 2;
                Runner_OrderSteal(1);
                return 1;
            }
        }
    } else if (((AtBatState *)play)->runner[1] == 1 && ((AtBatState *)play)->runner[2] == 0 && lead < -2 && Player_GetRunSpeed(((void *)((MatchState *)quickMatch)->runner[2].who)) > 13
        && Rand_Range(450) == 0) {
        ((AtBatState *)quickPlay)->runner[1] = 2;
        Runner_OrderSteal(2);
        if (((AtBatState *)quickPlay)->runner[0] == 1) {
            ((AtBatState *)quickPlay)->runner[0] = 2;
            Runner_OrderSteal(1);
        }
        return 1;
    }
    return 0;
}
#pragma fp_contract reset
#pragma legacy_struct_alignment reset

/* Quick play: the batter's form of the day, from two points more to two less. */
s32 QuickPlay_GetBatterFormBonus(void) {
    switch (((MatchState *)gMatch)->batter.form) {
    case 0: return 2;
    case 1: return 1;
    case 2: return 0;
    case 3: return -1;
    case 4: return -2;
    default: return -2;
    }
}

/* Quick play: the pitcher's form of the day, doubled if he is irregular. */
s8 QuickPlay_GetPitcherFormBonus(void) {
    extern s8 Player_GetPitcherConsistencyTrait(void *);
    u8 kind = ((MatchState *)gMatch)->fielder[0].form;
    s32 neg = 0;
    s8 value;
    if (Player_GetPitcherConsistencyTrait((void *)((MatchState *)gMatch)->fielder[0].who) < 0) {
        neg = 1;
    }
    switch (kind) {
    case 0:
        value = 2;
        if (neg) value = 4;
        break;
    case 1:
        value = 1;
        if (neg) value = 2;
        break;
    case 2:
        value = 0;
        break;
    case 3:
        value = -1;
        if (neg) value = -2;
        break;
    case 4:
        value = -2;
        if (neg) value = -4;
        break;
    default:
        value = -5;
        break;
    }
    if (Player_GetPitcherConsistencyTrait((void *)((MatchState *)gMatch)->fielder[0].who) > 0 && kind < 4 && value < 0) {
        value++;
    }
    return value;
}

extern s32 Match_IsLeagueMode(void);
/* Quick play: batters swing much more when the score is very uneven or very high. */
s32 QuickPlay_GetSwingEagerness(void) {
    s32 rate = 0;
    u8 first;
    u8 second;

    if (Match_IsSeasonMode() != 0 || Match_IsLeagueMode() != 0 || Match_IsLifeMode() != 0) {
        if (Player_GetPitchType((void *)((MatchState *)gMatch)->fielder[0].who, ((AtBatState *)gAtBat[0])->cpuSlot) == 1
            && ((AtBatState *)gAtBat[0])->topSpeed < 126.0f) {
            rate = 10;
        }
        second = ((MatchTeam *)lbl_1_bss_12068[1])->runs;
        first = ((MatchTeam *)lbl_1_bss_12068[0])->runs;
        if ((u8)(first - second + 10) > 20) {
            rate = 80;
        } else if (first > 20 || second > 20) {
            rate = 100;
        } else if (first > 14 || second > 14) {
            rate = 90;
        } else if (first > 8 || second > 8) {
            rate = 70;
        }
    }
    return rate;
}
/* luck of the quick play by the state of the game */
s32 QuickPlay_CalcScoreLuck() {
    s8 bonus = 0;
    s8 lead;
    if (Match_IsSuccessMode() != 0) {
        if ((((MatchState *)gMatch)->firstTeamHome != 0 || ((MatchState *)gMatch)->bottom != 0) && (((MatchState *)gMatch)->firstTeamHome != 1 || ((MatchState *)gMatch)->bottom != 1)) {
            if (((MatchState *)gMatch)->inning >= 7) {
                bonus = -4;
            }
        } else {
            lead = ((MatchTeam *)lbl_1_bss_12068[0])->runs - ((MatchTeam *)lbl_1_bss_12068[1])->runs;
            if (lead < 2) {
                if (lead < -2) {
                    if (lead < -4) {
                        bonus = 4;
                    } else {
                        bonus = 2;
                    }
                } else {
                    bonus = 0;
                }
            }
            if (((MatchState *)gMatch)->fielder[0].player == ((MatchState *)gMatch)->ownPlayer) {
                bonus = 2;
            }
            if (((MatchState *)gMatch)->inning >= 7 && ((MatchTeam *)lbl_1_bss_12068[0])->runs == 0 && ((MatchTeam *)lbl_1_bss_12068[1])->runs == 0) {
                bonus = 3;
            }
        }
        if (((MatchTeam *)lbl_1_bss_12068[0])->runs > 5 || ((MatchTeam *)lbl_1_bss_12068[1])->runs > 5) {
            bonus = (s8)(bonus - 3);
        }
    } else {
        lead = ((MatchTeam *)lbl_1_bss_12068[0])->runs - ((MatchTeam *)lbl_1_bss_12068[1])->runs;
        if (((MatchTeam *)lbl_1_bss_12068[0])->hits != 0) {
            if ((lead < -10 || lead > 10) && ((MatchState *)gMatch)->inning >= 7) {
                bonus = -3;
            } else if (lead > 5 && Rand_Range(2) != 0) {
                bonus = -1;
            }
            if (((MatchTeam *)lbl_1_bss_12068[0])->runs > 20 || ((MatchTeam *)lbl_1_bss_12068[1])->runs > 20) {
                bonus = (s8)(bonus - 32);
            } else if (((MatchTeam *)lbl_1_bss_12068[0])->runs > 14 || ((MatchTeam *)lbl_1_bss_12068[1])->runs > 14) {
                bonus = (s8)(bonus - 6);
            } else if (((MatchTeam *)lbl_1_bss_12068[0])->runs > 8 || ((MatchTeam *)lbl_1_bss_12068[1])->runs > 8) {
                bonus = (s8)(bonus - 4);
            } else if (((MatchTeam *)lbl_1_bss_12068[0])->runs > 6 || ((MatchTeam *)lbl_1_bss_12068[1])->runs > 6) {
                bonus = (s8)(bonus - 2);
            }
        } else if (((MatchState *)gMatch)->inning >= 7) {
            bonus = 5;
        } else if (((MatchState *)gMatch)->inning >= 4) {
            bonus = 2;
        }
    }
    return bonus;
}

/* In Success, a little luck for the rival when the score is tied and the own player pitches. */
s32 QuickPlay_GetOwnPitcherLuck(void) {
    s32 r;
    u8 *a;
    u8 *b;
    if (!Match_IsSuccessMode()) {
        return 0;
    }
    if (((MiniMatchState *)gMiniMatch)->unk1E0) {
        return 0;
    }
    if (((MatchState *)gMatch)->fielder[0].player != ((MatchState *)gMatch)->ownPlayer || !Match_GetBattingPlayer()) {
        return 0;
    }
    if (((MatchState *)gMatch)->unk1A0B2 == 3) {
        return 0;
    }
    if (((MatchState *)gMatch)->inning < 4) {
        return 0;
    }
    a = ((MatchState *)gMatch)->teams[0];
    r = 0;
    b = ((MatchState *)gMatch)->teams[1];
    if (((MatchTeam *)b)->runs == ((MatchTeam *)a)->runs) {
        r = 1;
    } else if (((MatchTeam *)b)->runs == ((MatchTeam *)a)->runs) {
        r = 3;
    }
    return r;
}

/* In Success, for a few innings turns the hits against the own player into outs. */
void QuickPlay_ProtectOwnPitcher(void) {
    if (!Match_IsSuccessMode()) {
        return;
    }
    if (((MatchState *)gMatch)->fielder[0].player != ((MatchState *)gMatch)->ownPlayer || !(((MatchState *)gMatch)->firstTeamHome ^ ((MatchState *)gMatch)->bottom)) {
        return;
    }
    if (((MatchState *)gMatch)->unk1A0B2 == 3) {
        return;
    }
    if (((MiniMatchState *)gMiniMatch)->unkCA1 == 0) {
        return;
    }
    if (((MiniMatchState *)gMiniMatch)->unkCA0 + 1 < ((MatchState *)gMatch)->inning) {
        return;
    }
    if (((MatchState *)gMatch)->inning > 8) {
        return;
    }
    if (((AtBatState *)((s32 *)gAtBat)[0])->play > 0x22) {
        return;
    }
    if (Rand_Range(9) < 5) {
        ((AtBatState *)((s32 *)gAtBat)[0])->play = Rand_Range(4) + 0x41;
    } else {
        ((AtBatState *)((s32 *)gAtBat)[0])->play = Rand_Range(8) + 0x52;
    }
}
#pragma push
#pragma opt_common_subs off
/* In Success, luck for the batters of the player's team, more if the own player is doing well. */
s32 QuickPlay_GetOwnTeamLuck(void) {
    u8 *h;
    u32 inn, t;
    u8 *g;
    s32 n;
    if (Match_IsSuccessMode() == 0) {
        return 0;
    }
    g = gMatch;
    if (((MatchState *)g)->unk1A0B2 == 3) {
        return 0;
    }
    inn = ((MatchState *)g)->inning;
    if (inn < 4) {
        return 0;
    }
    t = ((MatchState *)g)->firstTeamHome;
    if (!((t == 0 && ((MatchState *)g)->bottom == 0) || (t == 1 && ((MatchState *)g)->bottom == 1))) {
        return 0;
    }
    n = 0;
    h = gMatch + 0x20000;
    if (h[-0x6068] != *(u16 *)(h - 0x5f38)) {
        if (((MatchState *)g)->own.homeRuns >= 1) {
            n = (s8)((MatchState *)g)->own.homeRuns;
        }
        if (((MatchState *)g)->own.extraBaseHits >= 1) {
            n = (s8)(n + 1);
        } else if (((MatchState *)g)->own.hits > 1) {
            n = (s8)(n + 1);
        } else if (((MatchState *)g)->own.walkRuns > 1) {
            n = (s8)(n + 1);
        }
    } else {
        s32 s = h[-0x5eec] + h[-0x5eeb];
        if (s > 1) {
            n = (s8)(s - 1);
        }
        if (((MatchState *)g)->own.hitsAllowed < 8) {
            n = (s8)(n + 2);
        }
    }
    if (inn >= 7 && ((MatchTeam *)lbl_1_bss_12068[0])->runs == 0 && ((MatchTeam *)lbl_1_bss_12068[1])->runs == 0 && n > 0) {
        n = (s8)(n + 1);
    }
    return n;
}
#pragma pop

const u8 lbl_1_rodata_470E4[28] = {
    0, 0, 0, 20, 0, 0, 0, 20, 2, 0, 0, 0, 0, 0, 0, 18, 0, 0, 0, 16, 0, 0, 0, 16, 0, 0, 0, 8
};
