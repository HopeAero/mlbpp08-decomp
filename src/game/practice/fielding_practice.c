/* FieldingPractice. Code from 0x726DB8 to 0x727C5C of ovl_main. */
#include "common.h"
#include "game/match/match_state.h"
#include "game/types.h"
#include "engine/sound/sound.h"
#include "engine/system/engine.h"
#include "FCE6CWidget.h"
#include "game/match/at_bat/at_bat_calls.h"
#include "game/match/at_bat/at_bat_input.h"
#include "game/match/at_bat/at_bat_scene.h"
#include "game/match/at_bat/bat.h"
#include "game/match/at_bat/pitch.h"
#include "game/match/celebration_cast.h"
#include "game/match/decision.h"
#include "game/match/field/defense_formation.h"
#include "game/match/field/runner_before_pitch.h"
#include "game/match/match_heroes_and_sides.h"
#include "game/match/match_plate_appearance.h"
#include "game/match/match_queries.h"
#include "game/match/match_setup.h"
#include "game/match/recorded_camera.h"
#include "game/quick_play/mini_match.h"
#include "game/sound/commentary.h"
#include "game/success/success_ability_learn.h"
#include "game/system/mode_checks_and_memory.h"
#include "game/match/at_bat/at_bat.h"
#include "game/match/at_bat/at_bat_state.h"
#include "game/match/celebration_data.h"
void AtBat_NotifyPitcher(void *arg0);
typedef struct PitchRecord0 { u8 x0, x1, x2, x3, x4, x5; u16 x6; f32 x8, xC; } PitchRecord0;
typedef struct PitchLog0 { PitchRecord0 rec[300]; s32 count; } PitchLog0;
typedef struct PitchView { u8 pad[0x4FE0]; PitchLog0 log[2]; } PitchView;
#define batterSlots ((BatterSlots *)((u8 *)gAtBat[0] + 0x30000))
#define pitchView ((PitchView *)((u8 *)gAtBat[0] + 0x30000))
extern void FieldingPractice_InitHit(void);
extern void Defense_UpdateBeforePitch(void);
extern void (*gFieldingPracticeStates[])(void);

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
extern void *gAtBat[];

static inline void Copy_774C8C(V3_774C8C *dst, V3_774C8C *src) { *dst = *src; }

#pragma cplusplus on
static inline void CallVfFC_7585D0(ObjV7585D0 *self) { self->vfFC(); }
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
} GameState;
#define playState (*(PlayState **)gAtBat)
/* The part of the play state the pitch aim uses: cursor, frames left and spread. */
#define pitchAim (*(PitchAim **)gAtBat)
#define gameState (*(GameState **)&((u8 *)gMatch))

/* Cursor steps for the eight directions of the stick: normal swing and full swing. */

/* Height of the cursor as the frame of the swing pose. */

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

/* Half a turn in degrees and in radians. */
/* The cursor speeds up while the stick is held: scale by the frames held. */

static inline s32 bat_input(void) {
    s32 r;
    if (gameState->x6C7 != 0) {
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
    gameState->x1A++;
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
    return gameState->x1B == 3 && Player_HasWildTrait(gameState->x19FA0);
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

#pragma use_lmw_stmw on
#define G725448 (*(u8 **)gAtBat + 0x30000)

#pragma use_lmw_stmw reset

#define P725844 (*(u8 **)gAtBat + 0x30000)

#pragma ppc_iro_level 0
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma ppc_iro_level reset
#define P725D38 (*(u8 **)gAtBat + 0x30000)

#pragma push
#pragma opt_common_subs off
#define P ((u8 *)gAtBat[0] + 0x30000)

#undef P
#pragma pop
#define P726050 (*(u8 **)gAtBat + 0x30000)
/* The ball is on its way: warns the players, then counts the result of the throw. */

#pragma dont_inline on

#pragma dont_inline reset

static inline u8 Get3756D(void) { return ((AtBatState *)gAtBat[0])->timer; }

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma dont_inline on
extern void *gAtBat[];
extern MatchState *gMatch;
#define G (*(u8 **)gAtBat + 0x30000)

#pragma dont_inline reset

/* Runs one frame of fielding practice. */
void FieldingPractice_Update(void) {
    ((AtBatState *)gAtBat[0])->stateStep = 1;
    Input_ReadAtBat();
    Bases_UpdateBeforePitch();
    Defense_UpdateBeforePitch();
    gFieldingPracticeStates[((AtBatState *)gAtBat[0])->state]();
}

/* Gets fielding practice ready. */
void FieldingPractice_Start(void) {
    FieldingPractice_InitHit();
    if (AtBatScene_Get() != 0) {
        AtBatScene_RefreshPitcherPanel(AtBatScene_Get());
    }
    AtBat_NextState();
}

/* Gets the next ball of fielding practice ready, with the count, the outs and the batter as new. */
void FieldingPractice_PrepareHit(void) {
    extern void Defense_LoadCustomFormations();
    extern void AtBat_NotifyPitcher();
    extern s32 Player_GetPitchingForm();
    Defense_LoadCustomFormations();
    Match_RefreshFielders();
    gMatch->leftBatter = 0;
    AtBat_RestoreCamera();
    AtBat_CenterCursors();
    Batter_PlaceInBox();
    if (AtBatScene_Get()) {
        AtBatScene_DressFielders(AtBatScene_Get());
    }
    Pitcher_ResetOnMound();
    Defense_PlaceFielders();
    Bases_RefreshRunnerMarks();
    ((AtBatState *)((s32 *)gAtBat)[0])->stealCalled = 0;
    AtBat_NotifyPitcher(1);
    AtBat_NotifyBatter((void *)0x23);
    ((AtBatState *)((s32 *)gAtBat)[0])->swingStep = 0x23;
    if (AtBatScene_Get()) {
        AtBatScene_RefreshPitcherPanel(AtBatScene_Get());
        AtBatScene_RefreshFormation(AtBatScene_Get());
    }
    ((AtBatState *)((s32 *)gAtBat)[0])->phase = 0;
    ((AtBatState *)((s32 *)gAtBat)[0])->pitchCount = 0;
    gMatch->strikes = 0;
    gMatch->balls = 0;
    gMatch->outs = 0;
    gMatch->unk9E = Player_GetPitchingForm(((s32)gMatch->fielder[0].who));
    ((AtBatState *)((s32 *)gAtBat)[0])->unk379B9 = 0;
    AtBat_NextState();
}
#define P726F84 (*(u8 **)gAtBat + 0x30000)
#pragma opt_optimizecontrolflow off
/* Fielding practice: the user puts runners on the bases, sets the hit and has it hit or bunted. */
void FieldingPractice_UpdateReady(void) {
    extern f32 Fade_GetOpacity(void);
    extern void FieldingPractice_AdjustHit(void);
    extern void Bases_MoveRunner(s32, s32);
    s32 mode;
    u32 mask;
    u32 f;
    u32 g;
    s32 i;

    if (Screen_IsFadeOver() && gMatch->menuTeam == 0) {
    if (1.0f == Fade_GetOpacity()) {
        Screen_StartFadeIn(5);
        return;
    }
    if (((AtBatState *)*(u8 **)gAtBat)->unk379B9 < 0x20) {
        ((AtBatState *)*(u8 **)gAtBat)->unk379B9++;
    }
    gMatch->pauseBlocked = 0;
    FieldingPractice_AdjustHit();
    mode = gGameState[0x2B8];
    mask = 0x20;
    if (mode == 3) goto m3;
    if (mode == 1) goto m1;
    if (mode == 2) goto m2;
    goto done;
m3:
    mask = 0x10;
    goto done;
m1:
    mask = 0x10;
    goto done;
m2:
    mask = 0x20;
done:
    f = gMatch->pads[0].held;
    if (f & mask) {
        g = gMatch->pads[0].pressed;
        if (g & 0x100) {
            if (((AtBatState *)*(u8 **)gAtBat)->runner[0] == 0) {
                Bases_MoveRunner(0, 1);
                AtBat_SetState(5);
            } else {
                Bases_RemoveRunner(1);
            }
        } else if (g & 0x40) {
            if (((AtBatState *)*(u8 **)gAtBat)->runner[1] == 0) {
                Bases_MoveRunner(0, 2);
                AtBat_SetState(5);
            } else {
                Bases_RemoveRunner(2);
            }
        } else if (g & 0x200) {
            if (((AtBatState *)*(u8 **)gAtBat)->runner[2] == 0) {
                Bases_MoveRunner(0, 3);
                AtBat_SetState(5);
            } else {
                Bases_RemoveRunner(3);
            }
        }
    } else if ((f & 0x3C) == 0 && ((((AtBatState *)*(u8 **)gAtBat)->batterPressed & 0x30) != 0 || (gMatch->cpuBats != 0 && ((AtBatState *)*(u8 **)gAtBat)->unk379B9 >= 0x20))) {
        gMatch->pauseBlocked = 1;
        if (((AtBatState *)*(u8 **)gAtBat)->batterPressed & 0x20) {
            gMatch->play = 4;
            Bat_PickBuntKind();
            AtBat_NotifyBatter((void *)7);
            ((AtBatState *)*(u8 **)gAtBat)->pitchX = -14.0f;
            ((AtBatState *)*(u8 **)gAtBat)->pitchY = 10.66739f;
            ((AtBatState *)*(u8 **)gAtBat)->pitchZ = -10.709103f;
        } else {
            gMatch->play = 0;
            ((AtBatState *)*(u8 **)gAtBat)->swingStep = 9;
            ((AtBatState *)*(u8 **)gAtBat)->pitchX = -14.0f;
            ((AtBatState *)*(u8 **)gAtBat)->pitchY = 11.867391f;
            ((AtBatState *)*(u8 **)gAtBat)->pitchZ = -13.509102f;
        }
        ((AtBatState *)*(u8 **)gAtBat)->velX = -1.0f * ((AtBatState *)*(u8 **)gAtBat)->pitchX / 18.0f;
        ((AtBatState *)*(u8 **)gAtBat)->accY = -0.08f;
        { f32 v = 18.0f * (((AtBatState *)*(u8 **)gAtBat)->accY * -1.0f); ((AtBatState *)*(u8 **)gAtBat)->velY = v / 2.0f; }
        ((AtBatState *)*(u8 **)gAtBat)->phase = 2;
        for (i = 0; i < 3; i++) {
            if ((*(u8 **)gAtBat)[i + 0x37770] != 0) {
                (*(u8 **)gAtBat)[i + 0x37770] = 1;
            }
        }
        AtBat_NextState();
    }
}
}
#pragma opt_optimizecontrolflow reset
#define P727310 (*(u8 **)gAtBat + 0x30000)
/* Fielding practice: the ball is tossed up and hit with the force and angles that were set. */
void FieldingPractice_UpdateToss(void) {
    f32 v;

    if (((AtBatState *)*(u8 **)gAtBat)->step < 0xB) {
        ((AtBatState *)*(u8 **)gAtBat)->step++;
    } else if (((AtBatState *)*(u8 **)gAtBat)->step < 0x20) {
        ((AtBatState *)*(u8 **)gAtBat)->pitchX += ((AtBatState *)*(u8 **)gAtBat)->velX;
        ((AtBatState *)*(u8 **)gAtBat)->pitchY += ((AtBatState *)*(u8 **)gAtBat)->velY;
        ((AtBatState *)*(u8 **)gAtBat)->velY += ((AtBatState *)*(u8 **)gAtBat)->accY;
        ((AtBatState *)*(u8 **)gAtBat)->step++;
    } else {
        v = 12.0f * (3.0f + (3.0f + (s8)((AtBatState *)*(u8 **)gAtBat)->unk379AF)) / 13.0f;
        if (gMatch->play == 4) {
            v *= 0.25f;
        }
        ((AtBatState *)*(u8 **)gAtBat)->velY = v * Math_SinDegrees(((AtBatState *)*(u8 **)gAtBat)->hitLift);
        v *= Math_CosDegrees(((AtBatState *)*(u8 **)gAtBat)->hitLift);
        ((AtBatState *)*(u8 **)gAtBat)->velX = v * Math_SinDegrees(((AtBatState *)*(u8 **)gAtBat)->hitDirection);
        ((AtBatState *)*(u8 **)gAtBat)->velZ = -1.0f * v * Math_CosDegrees(((AtBatState *)*(u8 **)gAtBat)->hitDirection);
        ((AtBatState *)*(u8 **)gAtBat)->accX = 0.0f;
        ((AtBatState *)*(u8 **)gAtBat)->accY = -0.047229998f;
        ((AtBatState *)*(u8 **)gAtBat)->accZ = 0.0f;
        Ball_KeepStart();
        if (gMatch->play == 4) {
            Sound_PlayBatHit(0);
        } else if (v > 12.5f) {
            Sound_PlayBatHit(3);
        } else if (v > 9.0f) {
            Sound_PlayBatHit(2);
        } else {
            Sound_PlayBatHit(1);
        }
        HitForecast_PredictLanding();
        HitForecast_Resolve();
        AtBat_NextState();
    }
}
extern void FieldingPractice_FinishRunner(void);
extern void FieldingPractice_UpdateHit(void);
const f32 lbl_1_rodata_471A8[2] = { 3.1415927f, 180.0f };

/* Fielding practice: follows the ball off the bat for a moment and hands it to the play. */
void FieldingPractice_UpdateHit(void) {
    extern void AtBatScene_FollowHit(void *);
    Pitch_UpdateAfterPlate();
    if (((AtBatState *)playState)->pitchZ < -0.97395736f) {
        ((AtBatState *)((s32 *)gAtBat)[0])->ballInField = 1;
        if (AtBatScene_Get() != 0) {
            AtBatScene_FollowHit(AtBatScene_Get());
        }
    }
    if ((((AtBatState *)((s32 *)gAtBat)[0])->step)++ > 0x18 || ((AtBatState *)playState)->pitchZ > 40.0f) {
        gMatch->isStepDone = 1;
        ((AtBatState *)((s32 *)gAtBat)[0])->ballInField = 0;
        AtBat_SetState(1);
    }
}

/* Fielding practice: after a runner is put on base, goes back to getting the ball ready. */
void FieldingPractice_FinishRunner(void) {
    ((AtBatState *)gAtBat[0])->unk3777A = 0;
    AtBat_SetState(1);
}

/* Sets the hit of fielding practice to its first values. */
void FieldingPractice_InitHit(void) {
    ((AtBatState *)((s32 *)gAtBat)[0])->hitDirection = 0;
    ((AtBatState *)((s32 *)gAtBat)[0])->hitLift = 0;
    ((AtBatState *)((s32 *)gAtBat)[0])->unk379AF = 6;
    gMatch->cpuBats = 0;
    gMatch->infieldFormation = 0;
    gMatch->outfieldFormation = 0;
}
#pragma dont_inline on
#pragma opt_loop_invariants off
extern u8 *gGameState;
#define P ((u8 *)gMatch)
#define G (*(u8 **)gAtBat + 0x30000)
#define S16(o) (*(s16 *)(G + (o)))
#define U8(o) (*(u8 *)(G + (o)))
#define W(o) (*(u32 *)(P + (o)))
#pragma dont_inline on
#pragma opt_loop_invariants off
#define P ((u8 *)gMatch)
#define G (*(u8 **)gAtBat + 0x30000)
#define S16(o) (*(s16 *)(G + (o)))
#define U8(o) (*(u8 *)(G + (o)))
#define W(o) (*(u32 *)(P + (o)))
/* Fielding practice: changes height, direction and force of the hit with the controls, or by chance if it is
   automatic. */
void FieldingPractice_AdjustHit(void) {
    u16 held;
    u16 trig;
    u16 t;
    u32 mask;
    s32 alt;
    mask = 0x20;
    alt = 0;
    switch (gGameState[0x2b8]) {
    case 3:
        mask = 0x10;
        break;
    case 1:
        mask = 0x10;
        alt = 1;
        break;
    case 2:
        mask = 0x20;
        break;
    }
    if ((u8)Input_IsStickChosen(0) || alt) {
        held = W(0x3f0) | W(0x3e0) & 0x3c0;
        trig = W(0x3f4) | W(0x3e4) & 0x3c0;
    } else {
        held = W(0x3e0);
        trig = W(0x3e4);
    }
    if (W(0x3e0) & mask) {
        {
            u32 pad = W(0x3e4);
            pad |= W(0x3f4);
            t = pad | W(0x3e4) & 0x3c0;
            if (alt) {
                t = W(0x3f4) | W(0x3e4) & 0x3c0;
            }
        }
        if (t & 0x400 && ((MatchState *)P)->cpuBats == 1) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            ((MatchState *)P)->cpuBats = 0;
        } else if (t & 0x800 && !((MatchState *)P)->cpuBats) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            ((MatchState *)P)->cpuBats = 1;
        }
    } else {
        Defense_ReadFormationButtons(((AtBatState *)*(u8 **)gAtBat)->pitcherPressed, ((AtBatState *)*(u8 **)gAtBat)->pitcherHeld);
    }
    if (!(W(0x3e0) & (mask | 0x28))) {
        if (trig & 0x400) {
            ((AtBatState *)*(u8 **)gAtBat)->hitLift++;
            ((AtBatState *)*(u8 **)gAtBat)->unk379AC = 0;
        } else if (held & 0x400) {
            if (((AtBatState *)*(u8 **)gAtBat)->unk379AC < 8) {
                ((AtBatState *)*(u8 **)gAtBat)->unk379AC++;
            } else {
                ((AtBatState *)*(u8 **)gAtBat)->hitLift++;
            }
        }
        if (((AtBatState *)*(u8 **)gAtBat)->hitLift > 0xb4) {
            ((AtBatState *)*(u8 **)gAtBat)->hitLift = 0xb4;
        }
        if (trig & 0x800) {
            ((AtBatState *)*(u8 **)gAtBat)->hitLift--;
            ((AtBatState *)*(u8 **)gAtBat)->unk379AC = 0;
        } else if (held & 0x800) {
            if (((AtBatState *)*(u8 **)gAtBat)->unk379AC < 8) {
                ((AtBatState *)*(u8 **)gAtBat)->unk379AC++;
            } else {
                ((AtBatState *)*(u8 **)gAtBat)->hitLift--;
            }
        }
        if (((AtBatState *)*(u8 **)gAtBat)->hitLift < -0xb4) {
            ((AtBatState *)*(u8 **)gAtBat)->hitLift = -0xb4;
        }
        if (trig & 0x1000) {
            ((AtBatState *)*(u8 **)gAtBat)->hitDirection += 2;
            ((AtBatState *)*(u8 **)gAtBat)->unk379AD = 0;
        } else if (held & 0x1000) {
            if (((AtBatState *)*(u8 **)gAtBat)->unk379AD < 8) {
                ((AtBatState *)*(u8 **)gAtBat)->unk379AD++;
            } else {
                ((AtBatState *)*(u8 **)gAtBat)->hitDirection += 2;
            }
        }
        if (trig & 0x2000) {
            ((AtBatState *)*(u8 **)gAtBat)->hitDirection -= 2;
            ((AtBatState *)*(u8 **)gAtBat)->unk379AD = 0;
        } else if (held & 0x2000) {
            if (((AtBatState *)*(u8 **)gAtBat)->unk379AD < 8) {
                ((AtBatState *)*(u8 **)gAtBat)->unk379AD++;
            } else {
                ((AtBatState *)*(u8 **)gAtBat)->hitDirection -= 2;
            }
        }
        if (trig & 0x40) {
            ((AtBatState *)*(u8 **)gAtBat)->unk379AF++;
            ((AtBatState *)*(u8 **)gAtBat)->unk379AE = 0;
        } else if (held & 0x40) {
            if (((AtBatState *)*(u8 **)gAtBat)->unk379AE < 8) {
                ((AtBatState *)*(u8 **)gAtBat)->unk379AE++;
            } else {
                ((AtBatState *)*(u8 **)gAtBat)->unk379AF++;
            }
        }
        if (trig & 0x200) {
            ((AtBatState *)*(u8 **)gAtBat)->unk379AF--;
            ((AtBatState *)*(u8 **)gAtBat)->unk379AE = 0;
        } else if (held & 0x200) {
            if (((AtBatState *)*(u8 **)gAtBat)->unk379AE < 8) {
                ((AtBatState *)*(u8 **)gAtBat)->unk379AE++;
            } else {
                ((AtBatState *)*(u8 **)gAtBat)->unk379AF--;
            }
        }
        if (((MatchState *)P)->cpuBats && ((AtBatState *)*(u8 **)gAtBat)->unk379B9 == 0x1b) {
            ((AtBatState *)*(u8 **)gAtBat)->hitLift = (s16)Rand_Range(0x6c) - 0x28;
            ((AtBatState *)*(u8 **)gAtBat)->hitDirection = (s16)Rand_Range(0x54) - 0x2a;
            ((AtBatState *)*(u8 **)gAtBat)->unk379AF = Rand_Range(0xd);
        }
        if (((AtBatState *)*(u8 **)gAtBat)->hitLift > 0x46) {
            ((AtBatState *)*(u8 **)gAtBat)->hitLift = 0x46;
        } else if (((AtBatState *)*(u8 **)gAtBat)->hitLift < -0x28) {
            ((AtBatState *)*(u8 **)gAtBat)->hitLift = -0x28;
        }
        if (((AtBatState *)*(u8 **)gAtBat)->hitDirection > 0x2c) {
            ((AtBatState *)*(u8 **)gAtBat)->hitDirection = 0x2c;
        } else if (((AtBatState *)*(u8 **)gAtBat)->hitDirection < -0x2c) {
            ((AtBatState *)*(u8 **)gAtBat)->hitDirection = -0x2c;
        }
        if ((s8)((AtBatState *)*(u8 **)gAtBat)->unk379AF > 0xd) {
            ((AtBatState *)*(u8 **)gAtBat)->unk379AF = 0xd;
        } else if ((s8)((AtBatState *)*(u8 **)gAtBat)->unk379AF < 0) {
            ((AtBatState *)*(u8 **)gAtBat)->unk379AF = 0;
        }
    }
}
#pragma dont_inline reset
#pragma dont_inline reset

const u8 lbl_1_rodata_471B8[8] = { 2, 0, 0, 0, 0, 0, 0, 0 };
void (*gFieldingPracticeStates[6])(void) = {
    (void (*)(void))FieldingPractice_Start, (void (*)(void))FieldingPractice_PrepareHit,
    (void (*)(void))FieldingPractice_UpdateReady, (void (*)(void))FieldingPractice_UpdateToss,
    (void (*)(void))FieldingPractice_UpdateHit, (void (*)(void))FieldingPractice_FinishRunner
};
