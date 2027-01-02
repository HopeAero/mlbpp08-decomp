/* Bat, Batter and Pitch. Code from 0x7176B8 to 0x71ED68 of ovl_main. */
#include "common.h"
#include "game/match/match_state.h"
#include "game/types.h"
#include "engine/system/engine.h"
#include "FCE6CWidget.h"
#include "game/match/at_bat/at_bat.h"
#include "game/match/at_bat/at_bat_calls.h"
#include "game/match/at_bat/at_bat_input.h"
#include "game/match/at_bat/at_bat_scene.h"
#include "game/match/at_bat/bat.h"
#include "game/match/at_bat/batter_ability.h"
#include "game/match/at_bat/before_pitch.h"
#include "game/match/at_bat/cpu_bat.h"
#include "game/match/at_bat/cpu_pitch.h"
#include "game/match/at_bat/pitch.h"
#include "game/match/at_bat/pitch_controls.h"
#include "game/match/at_bat/pitch_delivery.h"
#include "game/match/at_bat/pitch_flight.h"
#include "game/match/celebration_cast.h"
#include "game/match/field/fielder_speed_and_look.h"
#include "game/match/match_heroes_and_sides.h"
#include "game/match/match_plate_appearance.h"
#include "game/match/match_queries.h"
#include "game/match/match_setup.h"
#include "game/match/recorded_camera.h"
#include "game/match/remote_shake.h"
#include "game/match/state/exhibition_match_state.h"
#include "game/arrange/strength_chart.h"
#include "game/quick_play/mini_match.h"
#include "game/roster/player_card.h"
#include "game/roster/player_code.h"
#include "game/roster/player_sheet.h"
#include "game/season/ui/travel_map.h"
#include "game/sound/commentary.h"
#include "game/ui/points_screen.h"
#include "game/arrange/uniform_editor.h"
#include "game/success/success_ability_learn.h"
#include "game/match/at_bat/at_bat_state.h"
#include "game/match/game_state.h"
#include "game/match/celebration_data.h"
typedef struct PitchRecord0 { u8 x0, x1, x2, x3, x4, x5; u16 x6; f32 x8, xC; } PitchRecord0;
typedef struct PitchLog0 { PitchRecord0 rec[300]; s32 count; } PitchLog0;
typedef struct PitchView { u8 pad[0x4FE0]; PitchLog0 log[2]; } PitchView;
#define batterSlots ((BatterSlots *)((u8 *)gAtBat[0] + 0x30000))
#define pitchView ((PitchView *)((u8 *)gAtBat[0] + 0x30000))
extern u8 Player_GetOwnPitchType(void *);
extern void Stats_AddOne(void *);
extern s32 Match_IsPracticeMode(void);
extern s32 SuccessMatch_IsSpecialNow(void);
extern u8 Player_GetPower(void *);

extern void (*gBatterStatesAfterCall[])(void);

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
extern u8 *gMatch;
extern const u8 lbl_1_rodata_4739C[4]; /* percent chance by level (0x1B) */
extern const u8 lbl_1_rodata_473A0[156];
extern s32 Pitch_GetZoneRow(f32);
extern s32 Pitch_GetZoneColumn(s32, f32);
extern u8 *gGameState;
extern void Batter_PickSwingFinish(void);
extern void *gAtBat[];

static inline void Copy_774C8C(V3_774C8C *dst, V3_774C8C *src) { *dst = *src; }

#pragma cplusplus on
static inline void CallVfFC_7585D0(void *o) { ((ObjV7585D0 *)o)->vfFC(); }
#pragma cplusplus reset
extern s32 Rand_Range(s32);
extern s32 Match_IsSuccessMode(void);

extern void *PadManager_GetMergedPad(void *, s32);

#pragma dont_inline on

extern u8 fn_1_17C268(void);
extern s32 Match_GetBattingPlayer(void);
extern s32 Match_GetFieldingLead(void);
s32 Match_IsHomeRunMode(void);
extern s32 Match_IsBattingDrill(void);
extern void Sound_PlayForBatter(s32);
void Bat_EaseCursorSize(void);
void Bat_ScaleCursorStep(f32 *dx, f32 *dy);
int Input_GetCrossBits(int arg0);
s32 Bat_AimAutomatically(s32 follow);
void Batter_UpdateReady(void);
void Batter_ReturnToReady(void);
s32 Bat_IsSqueeze(void);
void Batter_UpdateBunt(void);
s32 Math_ClampInteger(s32 arg0, s32 arg1, s32 arg2);
void Batter_UpdateRecenter(void);
void Batter_RecenterNow(void);
s32 Batter_CanBluffBunt(void);
void Batter_UpdateBluffBunt(void);
extern void Bat_RollPowerSwingAngle(f32 *, f32 *, f32);
f32 Bat_RollQuickSwingAngle(f32 angle, f32 offset);
extern f32 Bat_AddPitchPull(f32);
extern void Bat_SteerToFielders(f32 *, f32 *, f32 *, f32);
extern void Bat_SteerToGaps(f32 *, f32 *, f32 *);
extern s32 Bat_RollCatchUpHelp(void);
extern s32 Pitch_GetZonePart(void);
s32 Bat_ResolveSwing(void);
extern s32 Bat_ResolveBunt(void);
void Bat_UpdateCalm(void);
extern void Bat_TogglePowerSwing(void);
extern s32 Bat_RollBreak(f32);
extern void Pad_GetAcceleration(void *, void *, s32);
extern u32 Random_GetBelow_8005F600(s32);
extern void Vec_ScaleSelf(void *, f32);
extern void Vec_AddSelf(void *, void *);
extern f32 Vec_GetLength(void *);
extern void *(*gBatterStates[])(void);
extern s8 Player_GetBuntTrait(void *);
extern f32 Pitch_GetHitSpeedBonus(u8, u8);
extern void Bat_SetCursorColor(void *, s32);
extern f32 Rand_AroundZero(f32);
extern u8 Player_GetMainPosition(void *);
s32 Bat_IsZoneMemoryKept(void);
extern void Math_CountDown(u8 *);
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
#define gameState (*(MatchView0 **)&gMatch)

/* Cursor steps for the eight directions of the stick: normal swing and full swing. */
const f32 cursorStep_46548[16][2] = {
    { 0.0f, 0.0f }, { 0.0f, 0.48933002f }, { 0.0f, -0.48933002f }, { 0.0f, 0.0f },
    { -0.435f, 0.0f }, { -0.435f, 0.48933002f }, { -0.435f, -0.48933002f }, { -0.435f, 0.0f },
    { 0.435f, 0.0f }, { 0.435f, 0.48933002f }, { 0.435f, -0.48933002f }, { 0.435f, 0.0f },
    { 0.0f, 0.0f }, { 0.0f, 0.48933002f }, { 0.0f, -0.48933002f }, { 0.0f, 0.0f }
};
const f32 fullCursorStep_465C8[16][2] = {
    { 0.0f, 0.0f }, { 0.0f, 0.46633002f }, { 0.0f, -0.46633002f }, { 0.0f, 0.0f },
    { -0.41500002f, 0.0f }, { -0.41500002f, 0.46633002f }, { -0.41500002f, -0.46633002f }, { -0.41500002f, 0.0f },
    { 0.41500002f, 0.0f }, { 0.41500002f, 0.46633002f }, { 0.41500002f, -0.46633002f }, { 0.41500002f, 0.0f },
    { 0.0f, 0.0f }, { 0.0f, 0.46633002f }, { 0.0f, -0.46633002f }, { 0.0f, 0.0f }
};

/* The cursor of a normal swing grows or shrinks little by little to the size it should have. */
void Bat_EaseCursorSize(void) {
    if (((AtBatState *)playState)->reachShown != ((AtBatState *)playState)->reachNormal && ((AtBatState *)playState)->powerSwing == 0) {
        if (((AtBatState *)playState)->reachNormal > ((AtBatState *)playState)->reachShown) {
            ((AtBatState *)playState)->reachShown += 0.02f;
            if (((AtBatState *)playState)->reachShown > ((AtBatState *)playState)->reachNormal) {
                ((AtBatState *)playState)->reachShown = ((AtBatState *)playState)->reachNormal;
            }
        } else if (((AtBatState *)playState)->reachNormal < ((AtBatState *)playState)->reachShown) {
            ((AtBatState *)playState)->reachShown -= 0.02f;
            if (((AtBatState *)playState)->reachShown < ((AtBatState *)playState)->reachNormal) {
                ((AtBatState *)playState)->reachShown = ((AtBatState *)playState)->reachNormal;
            }
        }
        if (AtBatScene_Get()) {
            Bat_SetContactCursor(AtBatScene_Get());
        }
    }
}

/* Height of the cursor as the frame of the swing pose. */
void Bat_CalcCursorTilt(void) {
    if (12.6483755f == ((AtBatState *)playState)->cursorY) {
        ((AtBatState *)playState)->batAngle = 0;
    } else if (((AtBatState *)playState)->cursorY > 12.6483755f) {
        ((AtBatState *)playState)->batAngle = Math_AtanDegrees((((AtBatState *)playState)->cursorY - 12.6483755f) / 23.935495f);
    } else {
        ((AtBatState *)playState)->batAngle = Math_AtanDegrees((((AtBatState *)playState)->cursorY - 12.6483755f) / 22.552464f);
    }
}
#pragma dont_inline reset

#pragma dont_inline on
/* Brings the tilt of the bat and the side of the plate up to date after the cursor moves. */
void Bat_RefreshAim(void) {
    Bat_CalcCursorTilt();
    Batter_SetStandingSide();
}
#pragma dont_inline reset

/* Half a turn in degrees and in radians. */
const f32 halfTurn_46658[2] = { 180.0f, 3.1415927f };
/* The cursor speeds up while the stick is held: scale by the frames held. */
void Bat_ScaleCursorStep(f32 *dx, f32 *dy) {
    static const f32 scale[5] = { 0.09f, 0.1f, 0.4f, 0.7f, 1.0f };
    s32 i = 0;
    f32 f;
    if (((AtBatState *)playState)->batterHeld & 0xF) {
        for (; i < 4; i++) {
            if ((((AtBatState *)gAtBat[0])->batterHistory[i] & 0xF) == 0) {
                break;
            }
        }
    }
    f = scale[i];
    *dx *= f;
    *dy *= f;
}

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
/* Moves the batter's cursor with the cross, the stick or by itself, and keeps it near the strike zone. */
void Bat_MoveCursor(void) {
    f32 left = Pitch_GetZoneLeft() - 1.026739f;
    f32 right = 1.026739f + Pitch_GetZoneRight();
    s32 input;
    s32 follow = 0;
    s32 side;
    f32 dx, dy;
    ((AtBatState *)playState)->lastCursorX = ((AtBatState *)playState)->cursorX;
    ((AtBatState *)playState)->lastCursorY = ((AtBatState *)playState)->cursorY;
    if (((AtBatState *)playState)->batterState == 11 || ((AtBatState *)playState)->batterState == 13) {
        input = 0;
    } else {
        input = bat_input();
    }
    if (input > 0 && ((MatchState *)gameState)->swingHelp == 2 && ((AtBatState *)playState)->phase >= 2 && ((AtBatState *)playState)->frame < 10) {
        input = 4;
    }
    side = ((MatchState *)gameState)->bottom ^ ((MatchState *)gameState)->firstTeamHome;
    if (((MatchState *)gameState)->cpuBats == 0 && *(gGameState + side + 0x2B8) == 0) {
        input = 4;
        follow = 1;
        if (((AtBatState *)playState)->powerSwing == 0) {
            BatVec first, sum, next;
            s32 i;
            f32 length;
            Math_CopyPoint(&first, gameState->teamInput[side].stick);
            Math_CopyPoint(&sum, &first);
            for (i = 1; i < 5; i++) {
                Math_CopyPoint(&next, &gameState->teamInput[side].stick[i]);
                Vec_AddSelf(&sum, &next);
            }
            Vec_ScaleSelf(&sum, 0.5f);
            length = Vec_GetLength(&sum);
            if (length > 12.0f || (Match_IsHomeRunMode() && length > 10.0f)) {
                Bat_TogglePowerSwing();
            }
        }
    }
    if (input == 4 && Bat_AimAutomatically(follow) == 0) {
        input = bat_input();
    }
    if (input == 1) {
        if ((((AtBatState *)playState)->batterHeld & 0xE00) == 0) {
            PlayState *play;
            s32 way = Input_GetCrossBits(((AtBatState *)playState)->batterHeld);
            if (way) {
                if (((AtBatState *)playState)->powerSwing != 0) {
                    dx = fullCursorStep_465C8[way][0];
                    dy = fullCursorStep_465C8[way][1];
                } else {
                    dx = cursorStep_46548[way][0];
                    dy = cursorStep_46548[way][1];
                }
                Bat_ScaleCursorStep(&dx, &dy);
                play = playState;
                if (((AtBatState *)play)->batterHeld & 0x80) {
                    dx *= 0.25f;
                    dy *= 0.25f;
                }
                ((AtBatState *)play)->cursorX += dx;
                ((AtBatState *)playState)->cursorY += dy;
            }
        }
    } else if (input == 2) {
        s32 play = (s32)playState;
        if ((((AtBatState *)play)->batterHeld & 0xE00) == 0) {
            dx = ((AtBatState *)play)->stick[0][0];
            dy = ((AtBatState *)play)->stick[0][1];
            if (dx > 16.0f) {
                dx -= 16.0f;
            } else if (dx < -16.0f) {
                dx += 16.0f;
            } else {
                dx = 0.0f;
            }
            if (dy > 16.0f) {
                dy -= 16.0f;
            } else if (dy < -16.0f) {
                dy += 16.0f;
            } else {
                dy = 0.0f;
            }
            dx *= 0.009375f;
            dy *= 0.009375f;
            if (((AtBatState *)play)->batterHeld & 0x80) {
                dx *= 0.25f;
                dy *= 0.25f;
            }
            ((AtBatState *)play)->cursorX += dx;
            ((AtBatState *)playState)->cursorY += dy;
        }
    } else if (input == 3) {
        PlayState *play = playState;
        if ((((AtBatState *)play)->batterHeld & 0xE00) == 0) {
            dx = ((AtBatState *)play)->stick[0][0];
            dy = ((AtBatState *)play)->stick[0][1];
            if (dx < 0.0f) {
                dx *= -left / 80.0f;
            } else {
                dx *= right / 80.0f;
            }
            dy *= 0.08720924f;
            dy += 10.26739f;
            ((AtBatState *)play)->cursorX = dx;
            ((AtBatState *)playState)->cursorY = dy;
        }
    }
    ((AtBatState *)playState)->cursorX = Math_ClampFloat(left, ((AtBatState *)playState)->cursorX, right);
    ((AtBatState *)playState)->cursorY = Math_ClampFloat(3.2906513f, ((AtBatState *)playState)->cursorY, 17.24413f);
    if (((AtBatState *)playState)->cursorLocked != 0) {
        dx = ((AtBatState *)playState)->lastCursorX - ((AtBatState *)playState)->cursorX;
        dy = ((AtBatState *)playState)->lastCursorY - ((AtBatState *)playState)->cursorY;
        ((AtBatState *)playState)->cursorMoveX += dx;
        ((AtBatState *)playState)->cursorMoveY += dy;
    }
    Bat_UpdateCalm();
    if (AtBatScene_Get()) {
        Bat_RefreshCursor(AtBatScene_Get());
    }
    Bat_RefreshAim();
}

/* Takes from the buttons only the four directions of the cross. */
int Input_GetCrossBits(int arg0) {
    return arg0 & 0xF;
}

extern void (*gBatterStatesPastPlate[])(void);
/* How far the cursor may be from the pitch for the help to act, by its level. Not const: the copy is made after the registers are saved. */
__declspec(section ".rodata") static CursorReach cursorReach_466AC = { { 0.8f, 1.3f, 2.8f, 5.0f, 100.0f } };
/* Puts the batter's cursor on the pitch by itself, when the help or the Wii Remote asks for it. */
s32 Bat_AimAutomatically(s32 follow) {
    s32 ready = 0;
    CursorReach reach = cursorReach_466AC;
    f32 dx, dy, distance;
    s32 play;
    if (follow == 0) {
        if ((s8)((MatchState *)gameState)->swingHelpLevel == 4) {
            ready = 1;
        } else if (((AtBatState *)playState)->frame < 7) {
            ready = 1;
        } else if ((s8)((MatchState *)gameState)->swingHelpLevel == 3 && ((AtBatState *)playState)->frame < 8) {
            ready = 1;
        }
        if (ready == 0) {
            return 0;
        }
    }
    play = (s32)playState;
    dx = ((AtBatState *)play)->ballX - ((AtBatState *)play)->cursorX;
    dy = ((AtBatState *)play)->ballY - ((AtBatState *)play)->cursorY;
    distance = Math_Sqrt(dx * dx + dy * dy);
    if ((follow != 0 && ((AtBatState *)play)->frame < 15) || distance <= reach.v[((s8)((MatchState *)gameState)->swingHelpLevel)]) {
        s32 way;
        CpuBat_SteerCursor(((AtBatState *)play)->ballX, ((AtBatState *)play)->ballY - 0.38933003f);
        way = Input_GetCrossBits(((AtBatState *)playState)->batterHeld);
        if (way) {
            if (((AtBatState *)playState)->powerSwing != 0) {
                ((AtBatState *)playState)->cursorX += fullCursorStep_465C8[way][0];
                ((AtBatState *)playState)->cursorY += fullCursorStep_465C8[way][1];
            } else {
                ((AtBatState *)playState)->cursorX += cursorStep_46548[way][0];
                ((AtBatState *)playState)->cursorY += cursorStep_46548[way][1];
            }
        }
    } else {
        return 0;
    }
    if (((s32)(u8)((MatchState *)gameState)->swingHelpLevel == 4 || (((AtBatState *)playState)->phase != 0 && follow != 0)) && ((AtBatState *)playState)->batterState == 1) {
        if (((AtBatState *)playState)->autoAim == 0) {
            ((AtBatState *)playState)->autoAim = 1;
            if (distance < 0.8f) {
                ((AtBatState *)playState)->autoAimY = -0.15f;
            } else if (dy > 0.0f) {
                ((AtBatState *)playState)->autoAimY = -0.15f;
            } else {
                ((AtBatState *)playState)->autoAimY = 0.15f;
            }
            if (distance < 0.5f) {
                ((AtBatState *)playState)->autoAimX = 0.0f;
            } else if (dx < 0.0f) {
                ((AtBatState *)playState)->autoAimX = -0.03f;
            } else {
                ((AtBatState *)playState)->autoAimX = 0.03f;
            }
        }
        if (distance > 20.0f) {
            ((AtBatState *)playState)->cursorX += 0.4f * dx;
            ((AtBatState *)playState)->cursorY += 0.4f * dy;
        } else {
            ((AtBatState *)playState)->cursorX = ((AtBatState *)playState)->ballX + ((AtBatState *)playState)->autoAimX;
            ((AtBatState *)playState)->cursorY = ((AtBatState *)playState)->ballY + ((AtBatState *)playState)->autoAimY;
        }
    }
    return 1;
}

#pragma fp_contract reset

/* Runs one frame of the batter while he waits for the pitch and until it reaches the plate. */
void *Batter_Update(void) {
    s32 active;
    s32 replay;
    Bat_EaseCursorSize();
    active = 1;
    if (AtBatScene_IsMatchupRecordShown(AtBatScene_Get())) {
        active = 0;
    }
    if (((GameState *)gGameState)->controllers[((MatchState *)gameState)->bottom ^ ((MatchState *)gameState)->firstTeamHome] == 0) {
        active = 0;
    }
    replay = LifeMatch_IsOwnRunnerOn();
    if (((MatchState *)gameState)->cpuBats != 0 || replay) {
        CpuBat_Update();
        if (replay) {
            if (((AtBatState *)playState)->stealPlanned == 0) {
                ((AtBatState *)playState)->stealPlanned++;
            }
        } else if (active) {
            CpuRun_UpdateStealPlan();
        }
    } else if (((MatchState *)gameState)->cpuRuns != 0 && active) {
        CpuRun_UpdateStealPlan();
    }
    return gBatterStates[((AtBatState *)playState)->batterState]();
}

/* Runs one frame of the batter when the pitch has passed the plate. */
void Batter_UpdatePastPlate(void) {
    if (((MatchState *)gMatch)->cpuBats != 0) {
        CpuBat_Update();
        CpuRun_UpdateStealPlan();
    } else if (((MatchState *)gMatch)->cpuRuns != 0) {
        CpuRun_UpdateStealPlan();
    }
    gBatterStatesPastPlate[((AtBatState *)gAtBat[0])->batterState]();
}

/* Runs one frame of the batter after the pitch has been called. */
void Batter_UpdateAfterCall(void) {
    if (((MatchState *)gMatch)->cpuBats != 0) {
        CpuBat_Update();
        CpuRun_UpdateStealPlan();
    } else if (((MatchState *)gMatch)->cpuRuns != 0) {
        CpuRun_UpdateStealPlan();
    }
    gBatterStatesAfterCall[((AtBatState *)gAtBat[0])->batterState]();
}

#pragma function_align 4
/* The batter waits in his stance: moves the cursor, swings, squares to bunt, changes to a power swing or takes his
   place in the middle. */
void Batter_UpdateReady(void) {
    s32 side = ((MatchState *)gameState)->bottom ^ ((MatchState *)gameState)->firstTeamHome;
    s32 i;
    if (((MatchState *)gameState)->cpuBats == 0 && *(gGameState + side + 0x2B8) == 0) {
        ((AtBatState *)playState)->powerSwing = 0;
    }
    if (((AtBatState *)playState)->batterPressed & 0x7000) {
        for (i = 0; i < 3; i++) {
            PlayState *play = playState;
            if (play->runner[i] == 2) {
                if (((AtBatState *)play)->phase == 0) {
                    play->runner[i] = 1;
                    playState->x3777C[i] = 0;
                } else if (((AtBatState *)playState)->state == 21) {
                    play->runner[i] = 1;
                    playState->x3777C[i] = 0;
                    playState->x37776[i] = ((AtBatState *)playState)->pickoffTimer;
                }
            }
        }
    }
    if (((MatchState *)gameState)->cpuBats == 0 && (((AtBatState *)playState)->batterPressed & 0x100)) {
        if (((AtBatState *)playState)->phase != 0) {
            if (((AtBatState *)playState)->batterInput != 2) {
                ((AtBatState *)playState)->cursorX = 0.0f;
                ((AtBatState *)playState)->cursorY = 10.26739f;
                ((AtBatState *)playState)->batterState = 13;
            }
        } else if (((AtBatState *)playState)->batterInput != 2) {
            ((AtBatState *)playState)->batterState = 11;
            AtBat_NotifyBatter((void *)0x18);
        }
        return;
    }
    if (((AtBatState *)playState)->batterPressed & 0x40) {
        Bat_TogglePowerSwing();
        if (AtBatScene_Get()) {
            Bat_RefreshCursor(AtBatScene_Get());
        }
        Bat_RefreshAim();
    }
    Bat_MoveCursor();
    if (((AtBatState *)playState)->batterPressed & 0x10) {
        if (Batter_IsDodging() != 1) {
            Input_StartSwingRumble(fn_1_17C268(), 0.8f, 6.0f);
            ((AtBatState *)playState)->batterState = 1;
            if (((AtBatState *)playState)->powerSwing != 0) {
                Sound_PlayForBatter(0x200A);
                if (((AtBatState *)playState)->phase != 0) {
                    Batter_StartGameSwing();
                    ((AtBatState *)playState)->contactFrames = 7;
                } else {
                    Batter_StartPracticeSwing();
                    ((AtBatState *)playState)->contactFrames = 14;
                }
            } else {
                Sound_PlayForBatter(0x2009);
                if (((AtBatState *)playState)->phase != 0) {
                    Batter_StartGameSwing();
                    ((AtBatState *)playState)->contactFrames = 8;
                } else {
                    Batter_StartPracticeSwing();
                    ((AtBatState *)playState)->contactFrames = 22;
                }
            }
        }
    } else if (((AtBatState *)playState)->batterHeld & 0x20) {
        if (Batter_IsDodging() != 1) {
            Bat_PickBuntKind();
            ((AtBatState *)playState)->batterState = 7;
            AtBat_NotifyBatter((void *)7);
            ((AtBatState *)playState)->batAngle = 0;
            ((AtBatState *)playState)->cursorX = 0.0f;
            if (AtBatScene_Get()) {
                Bat_HideCursor(AtBatScene_Get());
                AtBatScene_HideBuntMark(AtBatScene_Get());
            }
        }
    } else if (((AtBatState *)playState)->phase <= 1) {
        Batter_UpdateSmallSteps();
    }
}

/* Counts the frames from the button to the moment the bat meets the ball, still letting the cursor move. */
void Batter_UpdateSwingToContact(void) {
    (((AtBatState *)((s32 *)gAtBat)[0])->contactFrames)--;
    if (((AtBatState *)((s32 *)gAtBat)[0])->contactFrames != 0) {
        Bat_MoveCursor();
    } else {
        ((AtBatState *)((s32 *)gAtBat)[0])->zone = 0;
        ((AtBatState *)((s32 *)gAtBat)[0])->batterState = 2;
    }
}

/* Waits for the swing to finish and picks how the batter ends it. */
void Batter_UpdateSwingEnd(void) {
    u8 v;
    ((AtBatState *)gAtBat[0])->contactFrames -= 1;
    if (Batter_IsSwingDone()) {
        Batter_PickSwingFinish();
        v = ((MatchState *)gMatch)->bottom ^ ((MatchState *)gMatch)->firstTeamHome;
        if (((GameState *)gGameState)->controllers[v] == 0) {
            if (((AtBatState *)gAtBat[0])->powerSwing != 0) {
                RemoteShake_CountStrong(RemoteShake_Get(), v, 0);
            } else {
                RemoteShake_CountWeak(RemoteShake_Get(), v, 0);
            }
        }
    }
}

void fn_1_71892C(void) {
    ((AtBatState *)gAtBat[0])->batterState = 6;
}

/* Goes on counting a swing that was still under way when the pitch was called. */
void Batter_CountSwingAfterCall(void) {
    (((AtBatState *)((s32 *)gAtBat)[0])->contactFrames)--;
    if (((AtBatState *)((s32 *)gAtBat)[0])->contactFrames == 0) {
        ((AtBatState *)((s32 *)gAtBat)[0])->zone = 0;
        ((AtBatState *)((s32 *)gAtBat)[0])->batterState = 2;
    }
}

extern void Batter_PickSwingFinish(void);
/* Picks how the batter ends his swing once the pitch has been called. */
void Batter_EndSwingAfterCall(void) {
    if (Batter_IsSwingDone()) {
        Batter_PickSwingFinish();
    }
}

#pragma function_align reset
#pragma opt_propagation off
/* Chooses the end of a swing: back to the stance, a normal finish, off balance or a miss that ends on the ground. */
void Batter_PickSwingFinish(void) {
    if (((AtBatState *)playState)->phase < 2) {
        ((AtBatState *)playState)->batterState = 4;
    } else if (((AtBatState *)playState)->powerSwing != 0) {
        ((AtBatState *)playState)->batterState = 12;
        if (Rand_Range(3) == 0) {
            ((AtBatState *)playState)->swingStep = 18;
        } else if (((MatchState *)gameState)->strikes == 3) {
            ((AtBatState *)playState)->swingStep = 19;
        } else {
            ((AtBatState *)playState)->swingStep = 20;
        }
    } else if (((AtBatState *)playState)->phase >= 3 || (u32)((AtBatState *)playState)->frame <= 19) {
        ((AtBatState *)playState)->batterState = 12;
        if (((MatchState *)gameState)->strikes == 3 || (((MatchState *)gameState)->strikes == 2 && ((AtBatState *)playState)->phase >= 3)) {
            if (((MatchState *)gameState)->strikes == 3 && Rand_Range(3) < 2) {
                ((AtBatState *)playState)->swingStep = 19;
            } else {
                ((AtBatState *)playState)->swingStep = 18;
            }
        } else {
            ((AtBatState *)playState)->swingStep = 20;
        }
    } else {
        ((AtBatState *)playState)->batterState = 4;
        ((AtBatState *)playState)->swingStep = 11;
    }
}

/* After a practice swing, waits for the button to be let go before going back to the stance. */
void Batter_WaitButtonRelease(void) {
    if (((AtBatState *)((s32 *)gAtBat)[0])->phase < 2 || ((AtBatState *)((s32 *)gAtBat)[0])->frame > 20) {
        if (!(((AtBatState *)((s32 *)gAtBat)[0])->batterHeld & 0x10)) {
            ((AtBatState *)((s32 *)gAtBat)[0])->batterState = 5;
            ((AtBatState *)((s32 *)gAtBat)[0])->swingStep = 11;
        }
    }
}

/* Waits for the batter to finish going back to his stance. */
void Batter_WaitReturnMotion(void) {
    if (Batter_IsReturnDone()) {
        ((AtBatState *)gAtBat[0])->batterState = 6;
    }
}

#pragma dont_inline on
/* Puts the batter back in his stance, ready to bat. */
void Batter_ReturnToReady(void) {
    ((AtBatState *)((s32 *)gAtBat)[0])->batterState = 0;
    if (((AtBatState *)((s32 *)gAtBat)[0])->phase == 0) {
        AtBat_NotifyBatter((void *)1);
    } else if (Pitcher_IsInDelivery()) {
        AtBat_NotifyBatter((void *)12);
    } else {
        AtBat_NotifyBatter((void *)1);
    }
}
#pragma dont_inline reset

#pragma dont_inline on
/* Tells whether a bunt now would be a squeeze: the runner on third is already running and there are fewer than two
   outs. */
s32 Bat_IsSqueeze(void) {
    s32 ret = 0;
    if ((((MatchState *)gMatch)->outs != 2 || Match_IsPracticeMode() != 0)
        && ((AtBatState *)gAtBat[0])->runner[2] >= 2
        && ((AtBatState *)gAtBat[0])->phase >= 1) {
        ret = 1;
    }
    return ret;
}
#pragma dont_inline reset

#pragma opt_propagation reset

/* Decides which kind of bunt it is: normal, drag, push or squeeze. */
void Bat_PickBuntKind(void) {
    if (((AtBatState *)playState)->powerSwing != 0) {
        ((AtBatState *)playState)->buntKind = 4;
    } else if (((AtBatState *)playState)->phase >= 2 && !Match_IsBattingDrill() && ((AtBatState *)playState)->batterState != 7) {
        if (Bat_IsSqueeze()) {
            ((AtBatState *)playState)->buntKind = 5;
        } else if (((AtBatState *)playState)->fakeBunt == 1) {
            ((AtBatState *)playState)->buntKind = 2;
        } else {
            ((AtBatState *)playState)->buntKind = 3;
        }
    } else if (((AtBatState *)playState)->buntKind != 5) {
        if (Bat_IsSqueeze()) {
            ((AtBatState *)playState)->buntKind = 5;
        } else {
            ((AtBatState *)playState)->buntKind = 1;
        }
    }
}

/* The batter who bunted by surprise and missed starts to run. */
void Bat_StartDragBuntRun(void) {
    if (((AtBatState *)gAtBat[0])->buntKind == 3 && ((AtBatState *)gAtBat[0])->dragStarted != 0) {
        if ((((AtBatState *)gAtBat[0])->runDelay)-- == 0) {
            AtBat_NotifyBatter((void *)0x10);
        }
    } else if (((AtBatState *)gAtBat[0])->buntKind == 3 && ((AtBatState *)gAtBat[0])->dragStarted == 0) {
        AtBat_NotifyBatter((void *)0x10);
        ((AtBatState *)gAtBat[0])->dragStarted = 1;
    }
}

extern void Bat_TogglePowerSwing(void);
/* The batter squares round to bunt until the bat is in place. */
void Batter_UpdateBuntRaise(void) {
    if ((((AtBatState *)gAtBat[0])->batterPressed & 0x40) && ((AtBatState *)gAtBat[0])->buntKind != 3) {
        Bat_TogglePowerSwing();
    }
    if (((AtBatState *)gAtBat[0])->buntKind != 3) {
        Bat_PickBuntKind();
    }
    if (Batter_IsBuntRaised()) {
        ((AtBatState *)gAtBat[0])->batterState = 8;
    }
}

#pragma fp_contract off
/* Aiming a bunt: the bat angle and height follow the stick; the button up ends the bunt. */
void Batter_UpdateBunt(void) {
    if (((AtBatState *)playState)->batterPressed & 0x40) {
        if (((AtBatState *)playState)->buntKind != 3) {
            Bat_TogglePowerSwing();
            if (((AtBatState *)playState)->powerSwing != 0) {
                ((AtBatState *)playState)->buntKind = 4;
            } else if (Bat_IsSqueeze()) {
                ((AtBatState *)playState)->buntKind = 5;
            } else {
                ((AtBatState *)playState)->buntKind = 1;
            }
        }
    }
    if (((AtBatState *)playState)->batterHeld & 0x20) {
        s32 input;
        s32 side;
        f32 dx, dy;
        if (((MatchState *)gameState)->cpuBats != 0) {
            input = 1;
        } else if (((AtBatState *)playState)->batterInput == 1) {
            input = 2;
        } else if (((AtBatState *)playState)->batterInput == 2) {
            input = 3;
        } else {
            input = 1;
        }
        side = ((MatchState *)gameState)->bottom ^ ((MatchState *)gameState)->firstTeamHome;
        if (((MatchState *)gameState)->cpuBats == 0 && ((GameState *)gGameState)->controllers[side] == 0) {
            input = 4;
        }
        if (input == 1) {
            if ((((AtBatState *)playState)->batterHeld & 0xE00) == 0) {
                s32 way = Input_GetCrossBits(((AtBatState *)playState)->batterHeld);
                if (way) {
                    dx = 6.8965516f * cursorStep_46548[way][0];
                    dy = cursorStep_46548[way][1];
                    if (((AtBatState *)playState)->batterHeld & 0x80) {
                        dx *= 0.4f;
                        dy *= 0.4f;
                    }
                    ((AtBatState *)playState)->buntAngle += dx;
                    ((AtBatState *)playState)->cursorY += dy;
                }
            }
        } else if (input == 2) {
            if ((((AtBatState *)playState)->batterHeld & 0xE00) == 0) {
                dx = ((AtBatState *)playState)->stick[0][0];
                dy = ((AtBatState *)playState)->stick[0][1];
                if (dx > 16.0f) {
                    dx -= 16.0f;
                } else if (dx < -16.0f) {
                    dx += 16.0f;
                } else {
                    dx = 0.0f;
                }
                if (dy > 16.0f) {
                    dy -= 16.0f;
                } else if (dy < -16.0f) {
                    dy += 16.0f;
                } else {
                    dy = 0.0f;
                }
                dx *= 0.0862069f;
                dy *= 0.0125f;
                if (((AtBatState *)playState)->batterHeld & 0x80) {
                    dx *= 0.4f;
                    dy *= 0.4f;
                }
                ((AtBatState *)playState)->buntAngle += dx;
                ((AtBatState *)playState)->cursorY += dy;
            }
        } else if (input == 3) {
            if ((((AtBatState *)playState)->batterHeld & 0xE00) == 0) {
                dx = ((AtBatState *)playState)->stick[0][0];
                dy = ((AtBatState *)playState)->stick[0][1];
                dx *= 0.5f;
                dy *= 0.074374996f;
                dy += 10.26739f;
                ((AtBatState *)playState)->buntAngle = dx;
                ((AtBatState *)playState)->cursorY = dy;
            }
        } else if (input == 4) {
            Vec16 tilt;
            if (((AtBatState *)playState)->phase >= 2) {
                ((AtBatState *)playState)->cursorY = ((AtBatState *)playState)->ballY;
            }
            Pad_GetAcceleration(&tilt, PadManager_GetMergedPad(Engine_GetPad(), side), 0);
            if (((MatchState *)gameState)->leftBatter == 0) {
                tilt.x *= -1.0f;
            }
            ((AtBatState *)playState)->buntAngle = 2.0f * (41.0f * tilt.x);
        }
        if (((AtBatState *)playState)->batterPressed & 0x100) {
            ((AtBatState *)playState)->buntAngle = 0;
            ((AtBatState *)playState)->cursorY = 10.26739f;
        }
        ((AtBatState *)playState)->buntAngle = Math_ClampInteger(-40, ((AtBatState *)playState)->buntAngle, 40);
        ((AtBatState *)playState)->cursorY = Math_ClampFloat(4.3173904f, ((AtBatState *)playState)->cursorY, 16.21739f);
        if (AtBatScene_Get()) {
            AtBatScene_ShowBuntMark(AtBatScene_Get());
            AtBatScene_TiltBuntMark(AtBatScene_Get());
        }
        if (((AtBatState *)playState)->buntKind != 3) {
            AtBat_NotifyBatter((void *)0xE);
        } else {
            AtBat_NotifyBatter((void *)0x11);
        }
    } else if ((u8)Batter_CanBluffBunt()) {
        ((AtBatState *)playState)->batterState = 14;
        ((AtBatState *)playState)->fakeBunt = 1;
        ((AtBatState *)playState)->buntKind = 0;
        AtBat_NotifyBatter((void *)0x1C);
    } else {
        if (((AtBatState *)playState)->pitchZ > -89.21079f && ((AtBatState *)playState)->phase == 2) {
            ((AtBatState *)playState)->buntKind = 6;
        }
        ((AtBatState *)playState)->batterState = 9;
        AtBat_NotifyBatter((void *)0x1B);
        if (AtBatScene_Get()) {
            Bat_HideCursor(AtBatScene_Get());
            AtBatScene_HideBuntMark(AtBatScene_Get());
        }
    }
}

/* Keeps a whole number between a lower and an upper limit. */
s32 Math_ClampInteger(s32 arg0, s32 arg1, s32 arg2) {
    if (arg0 >= arg1) {
        return arg0;
    }
    if (arg1 < arg2) {
        return arg1;
    }
    return arg2;
}

/* The batter takes the bat back from the bunt. */
void Batter_UpdateBuntPullBack(void) {
    if (Batter_IsBuntPullBackDone() != 0) {
        if (((AtBatState *)((s32 *)gAtBat)[0])->buntKind == 6) {
            ((AtBatState *)((s32 *)gAtBat)[0])->batterState = 0;
        } else {
            ((AtBatState *)((s32 *)gAtBat)[0])->batterState = 0xA;
        }
        ((AtBatState *)((s32 *)gAtBat)[0])->buntKind = 0;
    }
}

/* A few frames after touching the ball with a bunt, sends the batter running to first. */
void Bat_StartRunAfterBunt(void) {
    if ((((AtBatState *)playState)->buntKind != 4 && ((AtBatState *)playState)->runDelay-- == 0) || (((AtBatState *)playState)->buntKind == 4 && ((AtBatState *)playState)->runDelay > 0)) {
        AtBat_NotifyBatter((void *)0xF);
    }
}

/* Once the bat is back from the bunt, the batter returns to his stance. */
void Batter_EndBuntPullBack(void) {
    ((AtBatState *)((s32 *)gAtBat)[0])->batterState = 0;
    if (((AtBatState *)((s32 *)gAtBat)[0])->phase == 0) {
        AtBat_NotifyBatter((void *)1);
    } else if (Pitcher_IsInDelivery()) {
        AtBat_NotifyBatter((void *)12);
    } else {
        AtBat_NotifyBatter((void *)1);
    }
}

/* The batter walks back to the middle of the box and the cursor slides to the centre. */
void Batter_UpdateRecenter(void) {
    ((AtBatState *)playState)->cursorY = 10.26739f;
    if (!Batter_IsRecentering()) {
        Batter_ReturnToReady();
    } else {
        f32 x = ((AtBatState *)playState)->cursorX;
        if (x > 0.0f) {
            ((AtBatState *)playState)->cursorX -= 0.87f;
            if (((AtBatState *)playState)->cursorX < 0.0f) {
                ((AtBatState *)playState)->cursorX = 0.0f;
            }
        } else {
            ((AtBatState *)playState)->cursorX += 0.87f;
            if (((AtBatState *)playState)->cursorX > 0.0f) {
                ((AtBatState *)playState)->cursorX = 0.0f;
            }
        }
    }
    Bat_MoveCursor();
}

void fn_1_719670(void) {
}

/* Puts the batter's cursor in the centre at once. */
void Batter_RecenterNow(void) {
    ((AtBatState *)playState)->cursorX = 0.0f;
    ((AtBatState *)playState)->cursorY = 10.26739f;
    Batter_ReturnToReady();
    Bat_MoveCursor();
}

/* Tells whether there is still time to take the bat back from a bunt and swing. */
s32 Batter_CanBluffBunt(void) {
    s32 ret = 0;
    if (Pitcher_GetDeliveryStage() == 2) {
        s32 cond = 0;
        PlayState * play = playState;
        if (((AtBatState *)play)->pitchZ > -89.21079f && ((AtBatState *)play)->phase >= 2) {
            cond = 1;
        }
        if (cond == 0) {
            ret = 1;
        }
    }
    return ret;
}

/* Ready stance while the pitch is on its way: swing, show bunt or keep moving the cursor. */
void Batter_UpdateBluffBunt(void) {
    if (Batter_IsBuntPullBackDone()) {
        if (((AtBatState *)playState)->batterPressed & 0x10) {
            ((AtBatState *)playState)->batterState = 15;
            ((AtBatState *)playState)->fakeBunt = 2;
            ((AtBatState *)playState)->contactFrames = 8;
            AtBat_NotifyBatter((void *)0x1D);
            Input_StartSwingRumble(fn_1_17C268(), 0.8f, 6.0f);
            Sound_PlayForBatter(0x2009);
        } else if (((AtBatState *)playState)->batterHeld & 0x20) {
            Bat_PickBuntKind();
            ((AtBatState *)playState)->batterState = 7;
            AtBat_NotifyBatter((void *)7);
            ((AtBatState *)playState)->batAngle = 0;
            ((AtBatState *)playState)->cursorX = 0.0f;
            if (AtBatScene_Get()) {
                Bat_HideCursor(AtBatScene_Get());
                AtBatScene_HideBuntMark(AtBatScene_Get());
            }
            return;
        }
    }
    Bat_MoveCursor();
}

/* Counts the frames of the swing made after a false bunt until the bat meets the ball. */
void Batter_UpdateBluffSwing(void) {
    (((AtBatState *)((s32 *)gAtBat)[0])->contactFrames)--;
    if (((AtBatState *)((s32 *)gAtBat)[0])->contactFrames != 0) {
        Bat_MoveCursor();
    } else {
        ((AtBatState *)((s32 *)gAtBat)[0])->zone = 0;
        ((AtBatState *)((s32 *)gAtBat)[0])->batterState = 0x10;
    }
}

/* Goes on counting the swing made after a false bunt, past the moment of contact. */
void Batter_UpdateBluffSwingEnd(void) {
    (((AtBatState *)((s32 *)gAtBat)[0])->contactFrames)--;
}

void fn_1_7198BC(void) {
    ((AtBatState *)gAtBat[0])->stateStep = 0;
}

void fn_1_7198D4(void) {
}

void fn_1_7198D8(void) {
}

/* Notes that the batter swung or held out the bunt when the pitch passed. */
void Bat_MarkSwingOrBunt(void) {
    s32 v = ((AtBatState *)gAtBat[0])->batterState;
    if (v == 2 || v == 0x10) {
        ((AtBatState *)gAtBat[0])->swingMarks |= 1;
        ((AtBatState *)((s32 *)gAtBat)[0])->zone = 0;
        ((MatchState *)gMatch)->unk4D = 0;
    } else if (v == 8) {
        ((AtBatState *)gAtBat[0])->swingMarks = 4;
        ((AtBatState *)((s32 *)gAtBat)[0])->zone = 0;
        ((MatchState *)gMatch)->unk4D = 1;
    }
}

/* Notes that the batter has swung at the pitch in flight. */
void Bat_MarkSwing(void) {
    s32 v = ((AtBatState *)gAtBat[0])->batterState;
    if (v == 2 || v == 0x10) {
        ((AtBatState *)gAtBat[0])->swingMarks |= 1;
        ((AtBatState *)((s32 *)gAtBat)[0])->zone = 0;
        ((MatchState *)gMatch)->unk4D = 0;
    }
}

/* Notes, for the umpire's call, that the batter went for the pitch with a swing or a drag bunt. */
void Bat_MarkOffer(void) {
    u8 *p = (u8 *)gAtBat[0];
    if (((AtBatState *)p)->batterState == 1 || ((AtBatState *)p)->batterState == 2 || ((AtBatState *)p)->batterState == 0xF || ((AtBatState *)p)->batterState == 0x10) {
        ((AtBatState *)p)->swingMarks |= 1;
        ((AtBatState *)((s32 *)gAtBat)[0])->zone = 0;
        ((MatchState *)gMatch)->unk4D = 0;
        return;
    }
    if (((AtBatState *)p)->dragStarted == 0) {
        return;
    }
    ((AtBatState *)p)->swingMarks = 4;
    ((AtBatState *)((s32 *)gAtBat)[0])->zone = 0;
    ((MatchState *)gMatch)->unk4D = 1;
}

static inline s32 count_foul(void) {
    ((AtBatState *)playState)->swingMarks = 2;
    ((AtBatState *)playState)->zone = 0;
    ((AtBatState *)playState)->cursorColor = 0;
    Sound_PlayForBatter(0x2002);
    ((MatchState *)gameState)->strikes++;
    return 1;
}
/* A ball only grazed that goes straight back into the mitt counts as a strike. */
s32 Bat_CheckFoulTip(void) {
    PlayState *play;
    if (Match_IsBattingDrill()) {
        return 0;
    }
    play = playState;
    if (((AtBatState *)play)->unk3768E == 0) {
        if (((AtBatState *)play)->hitLift >= -12 && ((AtBatState *)play)->hitLift <= 12 && ((AtBatState *)play)->foulTip != 3) {
            if ((((AtBatState *)play)->hitDirection < -167 || ((AtBatState *)play)->hitDirection > 167)) {
                return count_foul();
            }
        } else if (((AtBatState *)play)->foulTip == 3) {
            return count_foul();
        }
    }
    return 0;
}

/* Counts the swing in the batter's totals; the first counter is for full swings. */
void Bat_CountSwing(void) {
    if (((MatchState *)gameState)->isReplay == 0) {
        s32 state = ((AtBatState *)playState)->batterState;
        if (state == 1 || state == 2 || state == 8 || state == 15 || state == 16) {
            playState->swingStats[Match_GetBattingPlayer()].swings++;
            if (((AtBatState *)playState)->powerSwing != 0) {
                playState->swingStats[Match_GetBattingPlayer()].fullSwings++;
            }
        }
    }
}

/* Counts the pitch: swung at or taken, by zone, by the count and first pitches. */
void Bat_CountPitchSeen(void) {
    if (((MatchState *)gameState)->isReplay == 0) {
        SwingStats0 *stats = (SwingStats0 *)&((AtBatState *)playState)->swingStats[Match_GetBattingPlayer()];
        if (Bat_HasSwung()) {
            if (((MatchState *)gameState)->strikes == 0 && ((MatchState *)gameState)->balls == 0) {
                stats->firstPitchSwings++;
            }
            if (Pitch_IsTakenStrike() == 1) {
                stats->swungInZone++;
            } else {
                stats->swungOutside++;
            }
            playState->countSwings[Match_GetBattingPlayer()][((MatchState *)gameState)->strikes][((MatchState *)gameState)->balls][0]++;
        } else {
            if (Pitch_IsTakenStrike() == 1) {
                stats->takenInZone++;
            } else {
                stats->takenOutside++;
            }
            playState->countSwings[Match_GetBattingPlayer()][((MatchState *)gameState)->strikes][((MatchState *)gameState)->balls][1]++;
        }
    }
}

/* Keeps for the next pitch whether the batter swung at this one. */
void Bat_KeepSwungMark(void) {
    if (Bat_HasSwung() != 0) {
        ((AtBatState *)gAtBat[0])->swungMark = 1;
    } else {
        ((AtBatState *)gAtBat[0])->swungMark = 0;
    }
}

/* Tells whether the batter went for this pitch, with a swing or a bunt. */
u8 Bat_HasSwung(void) {
    u8 f = ((AtBatState *)gAtBat[0])->swingMarks;
    s32 v;
    if (f & 1) {
        return 1;
    }
    if (f & 4) {
        return 1;
    }
    v = ((AtBatState *)gAtBat[0])->batterState;
    if (v == 1 || v == 2 || v == 8 || v == 0xF || v == 0x10) {
        return 1;
    }
    return 0;
}

/* Angle for a ball hit right at contact range: picked at random by the batter's rating. */
void Bat_RollPowerSwingAngle(f32 *angle, f32 *speed, f32 offset) {
    f32 value = *angle;
    if (offset / Math_Sqrt(((AtBatState *)playState)->reachPower * ((AtBatState *)playState)->reachPower / 0.7f) < 0.25f) {
        if (Trait_IsPowerHitterActive() || Trait_IsGrandSlamActive() || Trait_IsWalkOffHomeRunActive()) {
            value = Rand_GetUpTo(6) + 20;
            if (Match_IsHomeRunMode()) {
                value += 3.0f;
            }
        } else {
            u8 rank = Player_GetTrajectory(((MatchState *)gameState)->batter.who);
            s32 roll = Match_IsHomeRunMode() ? 0 : Rand_GetUpTo(100);
            if (rank == 3) {
                if (roll < 80) {
                    value = Rand_GetUpTo(6) + 20;
                } else if (roll < 90) {
                    value = Rand_GetUpTo(6) + 15;
                } else if (roll < 97) {
                    value = Rand_GetUpTo(6) + 10;
                } else {
                    value = Rand_GetUpTo(6) + 5;
                }
            } else if (rank == 2) {
                if (roll < 80) {
                    value = Rand_GetUpTo(6) + 15;
                } else if (roll < 87) {
                    value = Rand_GetUpTo(6) + 10;
                } else if (roll < 95) {
                    value = Rand_GetUpTo(6) + 20;
                } else {
                    value = Rand_GetUpTo(6) + 5;
                }
            } else if (rank == 1) {
                if (roll < 80) {
                    value = Rand_GetUpTo(6) + 10;
                } else if (roll < 87) {
                    value = Rand_GetUpTo(6) + 5;
                } else if (roll < 95) {
                    value = Rand_GetUpTo(6) + 15;
                } else {
                    value = Rand_GetUpTo(6) + 20;
                }
            } else {
                if (roll < 80) {
                    value = Rand_GetUpTo(6) + 5;
                } else if (roll < 90) {
                    value = Rand_GetUpTo(6) + 10;
                } else if (roll < 97) {
                    value = Rand_GetUpTo(6) + 15;
                } else {
                    value = Rand_GetUpTo(6) + 20;
                }
            }
            if (Match_IsHomeRunMode()) {
                value += 5.0f;
            }
        }
    }
    *angle = value;
}

/* The same roll of the angle, wider, for the hits of the simulated at-bat. */
f32 Bat_RollQuickSwingAngle(f32 angle, f32 offset) {
    f32 value = angle;
    if (offset / Math_Sqrt(((AtBatState *)playState)->reachPower * ((AtBatState *)playState)->reachPower / 0.7f) < 0.25f) {
        if (Trait_IsPowerHitterActive() || Trait_IsGrandSlamActive() || Trait_IsWalkOffHomeRunActive()) {
            value = Rand_GetUpTo(6) + 20;
        } else {
            u32 rank = (u8)Player_GetTrajectory(((MatchState *)gameState)->batter.who);
            u32 roll = Rand_GetUpTo(100);
            if (rank == 3) {
                if (roll < 80) {
                    value = Rand_GetUpTo(6) + 20;
                } else if (roll < 90) {
                    value = Rand_GetUpTo(11) + 15;
                } else if (roll < 97) {
                    value = Rand_GetUpTo(11) + 10;
                } else {
                    value = Rand_GetUpTo(11) + 5;
                }
            } else if (rank == 2) {
                if (roll < 80) {
                    value = Rand_GetUpTo(11) + 15;
                } else if (roll < 87) {
                    value = Rand_GetUpTo(11) + 10;
                } else if (roll < 95) {
                    value = Rand_GetUpTo(6) + 20;
                } else {
                    value = Rand_GetUpTo(11) + 5;
                }
            } else if (rank == 1) {
                if (roll < 80) {
                    value = Rand_GetUpTo(11) + 10;
                } else if (roll < 87) {
                    value = Rand_GetUpTo(11) + 5;
                } else if (roll < 95) {
                    value = Rand_GetUpTo(11) + 15;
                } else {
                    value = Rand_GetUpTo(6) + 20;
                }
            } else {
                if (roll < 80) {
                    value = Rand_GetUpTo(11) + 5;
                } else if (roll < 90) {
                    value = Rand_GetUpTo(11) + 10;
                } else if (roll < 97) {
                    value = Rand_GetUpTo(11) + 15;
                } else {
                    value = Rand_GetUpTo(6) + 20;
                }
            }
        }
        value += (u8)Pitch_GetArrivalStep(1);
    }
    return value;
}

/* Launch angle of a full swing, or of a pitch met just under the ball by a contact hitter. */
f32 Bat_RollQuickPlayAngle(f32 angle, f32 height, f32 gap, f32 reach) {
    f32 value = angle;
    if (value >= 0.0f) {
        if (((AtBatState *)playState)->powerSwing != 0) {
            if (Trait_IsPowerHitterActive()) {
                value = Rand_GetUpTo(21) + 27;
            } else if (Trait_IsGrandSlamActive() || Trait_IsWalkOffHomeRunActive()) {
                value = Rand_GetUpTo(26) + 20;
            } else {
                u8 rank = Player_GetTrajectory(((MatchState *)gameState)->batter.who);
                if (rank == 3) {
                    value = Rand_GetUpTo(41) + 15;
                } else if (rank == 2) {
                    value = Rand_GetUpTo(31) + 10;
                } else if (rank == 1) {
                    value = Rand_GetUpTo(31) + 5;
                } else {
                    value = Rand_GetUpTo(26) + 5;
                }
            }
        } else if (Trait_IsContactHitterActive() || Trait_IsRefinedActive()) {
            if (gap >= 0.0f && gap < reach / 20.0f && height <= 14.0f && height >= 11.0f) {
                value = 11.0f + 4.0f * (14.0f - height);
            }
        }
    }
    return value;
}

/* Pull of each pitch type on the direction of the batted ball. */
const f32 pitchPull_4673C[29] = {
    0.0f, 0.0f, 0.2f, -1.1f, -1.0f, -0.5f, -0.4f, -0.3f, -0.2f, -0.2f, -0.6f, -0.6f, 0.0f, 0.0f, 0.0f,
    -0.1f, 0.0f, 0.0f, 0.0f, 0.0f, 0.3f, 0.4f, 0.4f, 1.0f, 0.8f, 0.6f, 0.0f, 0.0f, 0.0f
};
/* Turns the direction of the hit a little by the type of pitch, more with a better pitch. */
f32 Bat_AddPitchPull(f32 direction) {
    u32 kind = ((AtBatState *)playState)->pitchKind;
    u8 level = ((AtBatState *)playState)->pitchSlot;
    if (kind == 28) {
        kind = (u8)Player_GetOwnPitchType(((MatchState *)gameState)->fielder[0].who);
    }
    if (kind != 1) {
        f32 pull = pitchPull_4673C[kind];
        pull *= Pitch_GetStrength(level);
        pull *= ((MatchState *)gameState)->leftPitcher ? -1 : 1;
        direction += pull;
    }
    return direction;
}

/* Bends a hit towards where the fielders stand, so that it is easier to catch. */
void Bat_SteerToFielders(f32 *speed, f32 *angle, f32 *direction, f32 bend) {
    f32 side = Math_GetAbsoluteFloat(*direction);
    s32 grounder = 1;
    f32 rise = *angle;
    if (side > 44.0f) {
        return;
    }
    if (((AtBatState *)playState)->contactQuality == 0 && rise > 20.0f && *speed >= 14.0f) {
        *speed -= 1.3f;
    }
    if (rise < 7.0f || *speed <= 3.0f) {
        rise = *angle;
    } else if (rise < 17.0f) {
        rise = 7.0f + 0.2f * (rise - 7.0f);
        if (*speed > 14.0f) {
            *speed = 14.0f + 0.2f * (*speed - 14.0f);
        }
    } else if (*speed > 3.0f && *speed <= 7.0f) {
        if (rise < 40.0f) {
            rise = 40.0f + 0.2f * rise;
        }
    } else if (*speed > 7.0f && *speed <= 12.0f) {
        *speed = 12.0f + 0.2f * *speed;
        if (rise < 45.0f) {
            rise = 40.0f + 0.2f * rise;
        }
        grounder = 0;
    } else {
        grounder = 0;
    }
    if (grounder) {
        if (bend > 1.0f) {
            bend = 1.0f;
        } else if (bend < 0.0f) {
            bend = 0.0f;
        }
        if (side > 39.0f) {
            side += 6.0f;
        } else if (side > 36.0f) {
            side = 36.0f + (side - 36.0f) * bend;
        } else if (side > 22.0f) {
            side = 36.0f - (36.0f - side) * bend;
        } else if (side > 12.0f) {
            side = 12.0f + (side - 12.0f) * bend;
        } else if (side > 0.0f) {
            side = 12.0f - (12.0f - side) * bend;
        }
    } else {
        f32 wide = 1.5f * bend;
        if (wide > 1.0f) {
            wide = 1.0f;
        } else if (wide < 0.0f) {
            wide = 0.0f;
        }
        if (side > 37.0f) {
            side += 6.0f;
        } else if (side > 24.0f) {
            side = 24.0f + (side - 24.0f) * wide;
        } else if (side > 12.0f) {
            side = 24.0f - (24.0f - side) * wide;
        } else {
            side = 0.3f * side * bend;
        }
    }
    if (*direction < 0.0f) {
        side = -side;
    }
    *direction = side;
    *angle = rise;
}

/* The same for hits that should find a hole. */
void Bat_SteerToGaps(f32 *speed, f32 *angle, f32 *direction) {
    f32 side = Math_GetAbsoluteFloat(*direction);
    f32 rise = *angle;
    s32 grounder = 1;
    if (rise > 20.0f && *speed >= 13.0f && *speed <= 15.0f) {
        *speed += 1.0f;
        if (side < 50.0f && side > 40.0f) {
            side = 38.0 + 0.2f * (side - 40.0f);
        }
    }
    if (rise > 70.0f && *speed > 0.0f) {
        *angle = 120.0f - (65.0f - rise);
        if (side > 100.0f) {
            *direction = 70.0f + 0.5f * (side - 100.0f);
        }
        return;
    }
    if (rise < 7.0f && *speed <= 3.0f) {
        rise = -1.0f + 0.5f * rise;
        if (side > 35.0f && side < 45.0f) {
            *direction = 44.0f + 0.5f * (side - 35.0f);
            return;
        }
    } else if (rise >= 40.0f) {
        rise = 40.0f + 0.3f * (rise - 40.0f);
        grounder = 0;
    } else if (rise < 15.0f) {
        rise = 15.0f + 0.3f * rise;
    } else if (*speed > 7.0f && *speed <= 13.0f) {
        grounder = 0;
    }
    if (grounder) {
        if (side < 12.0f) {
            side = 0.5f * side;
        }
    } else if (!(side > 50.0f)) {
        if (side > 43.0f) {
            side = 38.0f + 0.3f * (side - 37.0f);
        } else if (side < 5.0f) {
            side = 8.0f + side;
        }
    }
    if (*direction < 0.0f) {
        side = -side;
    }
    *direction = side;
    *angle = rise;
}

/* Catch-up help: the chance grows with the score difference and with runners on base. */
s32 Bat_RollCatchUpHelp(void) {
    s32 kind = 2;
    s32 chance = 0;
    s32 lead = ((MatchTeam *)((MatchState *)gameState)->teams[0])->runs - ((MatchTeam *)((MatchState *)gameState)->teams[1])->runs;
    if (lead < 0) {
        kind = 3;
        lead = -lead;
    }
    if (lead >= 8) {
        if (((MatchState *)gameState)->runner[1].player != 0xFF || ((MatchState *)gameState)->runner[2].player != 0xFF || ((MatchState *)gameState)->runner[3].player != 0xFF) {
            chance = 50;
        } else {
            chance = 40;
        }
    } else if (lead >= 5) {
        if (((MatchState *)gameState)->runner[1].player != 0xFF || ((MatchState *)gameState)->runner[2].player != 0xFF || ((MatchState *)gameState)->runner[3].player != 0xFF) {
            chance = 40;
        } else {
            chance = 30;
        }
    } else if (lead >= 3) {
        if (((MatchState *)gameState)->runner[2].player != 0xFF || ((MatchState *)gameState)->runner[3].player != 0xFF) {
            chance = 25;
        } else if (((MatchState *)gameState)->runner[1].player != 0xFF) {
            chance = 20;
        } else {
            chance = 15;
        }
        if (lead < 0) {
            kind = 1;
        }
    }
    {
        u32 roll = Random_GetBelow_8005F600(100);
        s32 result = 0;
        if (roll < (u32)chance) {
            result = kind;
        }
        return result;
    }
}

/* Stores the angles of the ball; one past straight up is turned to the other side. */
void Bat_SetHitAngles(f32 turn, f32 lift) {
    if (lift > 90.0f) {
        if (turn > 0.0f) {
            ((AtBatState *)playState)->hitDirection = halfTurn_46658[0] - turn;
        } else {
            ((AtBatState *)playState)->hitDirection = -180.0f - turn;
        }
        ((AtBatState *)playState)->hitLift = halfTurn_46658[0] - lift;
    } else if (lift < -90.0f) {
        if (turn > 0.0f) {
            ((AtBatState *)playState)->hitDirection = halfTurn_46658[0] - turn;
        } else {
            ((AtBatState *)playState)->hitDirection = -180.0f - turn;
        }
        ((AtBatState *)playState)->hitLift = -180.0f - lift;
    } else {
        ((AtBatState *)playState)->hitDirection = turn;
        ((AtBatState *)playState)->hitLift = lift;
    }
}

/* Column of the strike zone, mirrored by the side of the plate. */
s32 Pitch_GetZoneColumn(s32 side, f32 x) {
    if (side) {
        x = -x;
    }
    if (x < -4.375f) {
        return 0;
    }
    if (x < -3.5f) {
        return 1;
    }
    if (x < -2.625f) {
        return 2;
    }
    if (x < -1.75f) {
        return 3;
    }
    if (x < -0.875f) {
        return 4;
    }
    if (x < 0.875f) {
        return 5;
    }
    if (x < 1.75f) {
        return 6;
    }
    if (x < 2.625f) {
        return 7;
    }
    if (x < 3.5f) {
        return 8;
    }
    if (x < 4.375f) {
        return 9;
    }
    if (x < 5.25f) {
        return 10;
    }
    return 11;
}

/* Row of the strike zone. */
s32 Pitch_GetZoneRow(f32 y) {
    if (y < 5.309057f) {
        return 0;
    }
    if (y < 6.3007236f) {
        return 1;
    }
    if (y < 7.29239f) {
        return 2;
    }
    if (y < 8.284057f) {
        return 3;
    }
    if (y < 9.275724f) {
        return 4;
    }
    if (y < 11.259056f) {
        return 5;
    }
    if (y < 12.250724f) {
        return 6;
    }
    if (y < 13.242391f) {
        return 7;
    }
    if (y < 14.234056f) {
        return 8;
    }
    if (y < 15.225723f) {
        return 9;
    }
    return 10;
}

/* Tells the column or the row of the zone where the pitch arrives. */
s32 Pitch_GetArrivalStep(s32 arg0) {
    f32 f;
    if (arg0 != 0) {
        return Pitch_GetZoneRow(((AtBatState *)gAtBat[0])->ballY);
    }
    f = ((AtBatState *)gAtBat[0])->ballX;
    return Pitch_GetZoneColumn(((MatchState *)gMatch)->leftBatter, f);
}

/* Which of the nine parts of the strike zone the pitch crosses, 0xFF outside of it. */
s32 Pitch_GetZonePart(void) {
    f32 left = Pitch_GetZoneLeft();
    f32 right = Pitch_GetZoneRight();
    u8 column = 0xFF;
    u8 row = 0xFF;
    f32 x = ((AtBatState *)playState)->ballX;
    f32 y = ((AtBatState *)playState)->ballY;
    if (x < left) {
        column = 0xFF;
    } else if (x < -1.75f) {
        column = 0;
    } else if (x < 1.75f) {
        column = 1;
    } else if (x < right) {
        column = 2;
    }
    if (y > 16.21739f) {
        row = 0xFF;
    } else if (y > 12.250724f) {
        row = 0;
    } else if (y > 8.284058f) {
        row = 1;
    } else if (y > 4.3173904f) {
        row = 2;
    }
    if (column == 0xFF || row == 0xFF) {
        return 0xFF;
    }
    if (((MatchState *)gameState)->leftBatter != 0) {
        return (u8)(2 - column + row * 3);
    }
    return (u8)(column + row * 3);
}

/* Tells the column or the row of the zone where the pitch will end, break included. */
s32 Pitch_GetFinalStep(s32 arg0) {
    f32 f;
    if (arg0 != 0) {
        return Pitch_GetZoneRow(((AtBatState *)gAtBat[0])->targetY);
    }
    f = ((AtBatState *)gAtBat[0])->targetX;
    return Pitch_GetZoneColumn(((MatchState *)gMatch)->leftBatter, f);
}

/* Tells the catcher the column or the row of the zone where the pitch will end. */
s32 Catcher_GetPitchStep(s32 arg0) {
    f32 f;
    if (arg0 != 0) {
        return Pitch_GetZoneRow(((AtBatState *)gAtBat[0])->targetY);
    }
    f = ((AtBatState *)gAtBat[0])->targetX;
    return Pitch_GetZoneColumn(((MatchState *)gMatch)->leftBatter, f);
}

/* Tells in which of five sectors the hit goes, from the batter's pull side to the other. */
s32 Bat_GetHitSector(void) {
    s16 v;
    s16 raw;
    raw = ((AtBatState *)gAtBat[0])->hitDirection;
    if (((MatchState *)gMatch)->leftBatter != 0) {
        raw *= -1.0f;
    }
    v = raw;
    if (v < -30) return 0;
    if (v < -10) return 1;
    if (v < 10) return 2;
    return v < 30 ? 3 : 4;
}

/* Tells how inside or outside the pitch is, from -2 inside to 2 outside. */
s32 Pitch_GetInsideOutside(void) {
    f32 f = ((AtBatState *)gAtBat[0])->targetX;
    u8 v = Pitch_GetZoneColumn(((MatchState *)gMatch)->leftBatter, f);
    if (v <= 1) return -2;
    if (v <= 3) return -1;
    if (v >= 9) return 2;
    return v >= 7;
}

/* Tells whether the machine's pitcher learns from the player's swings: only in a match, from its third level up. */
s32 Bat_IsZoneMemoryKept(void) {
    extern s32 Match_IsRealMatch(void);
    s32 r = 0;
    if (Match_IsRealMatch() != 0) {
        u8 *p = gMatch;
        if (((MatchState *)p)->cpuPitches != 0 && ((MatchState *)p)->cpuBats == 0 && ((MatchState *)p)->cpuPitchLevel >= 2) {
            r = 1;
        }
    }
    return r;
}

extern s32 Pitch_GetZonePart(void);
extern s32 Bat_RollBreak(f32);
extern void Math_CountDown(u8 *);
extern f32 Bat_AddPitchPull(f32);
extern void Bat_RollPowerSwingAngle(f32 *, f32 *, f32);
extern void Bat_SteerToFielders(f32 *, f32 *, f32 *, f32);
extern s32 Bat_RollCatchUpHelp(void);
extern void Bat_SteerToGaps(f32 *, f32 *, f32 *);
#pragma inline_depth(0)
#pragma fp_contract off
/* Power by timing (columns, early to late) and place of the pitch (rows, inside to outside). */
const f32 timingTable_46884[5][19] = {
    { 0.72f, 0.89f, 0.95f, 1.0f, 1.03f, 1.05f, 1.06f, 1.04f, 1.03f, 1.0f, 0.92f, 0.85f, 0.82f, 0.79f, 0.75f, 0.7f, 0.65f, 0.63f, 0.5f },
    { 0.7f, 0.86f, 0.92f, 0.99f, 1.02f, 1.04f, 1.05f, 1.06f, 1.05f, 1.02f, 0.95f, 0.91f, 0.85f, 0.83f, 0.8f, 0.76f, 0.72f, 0.7f, 0.6f },
    { 0.69f, 0.81f, 0.85f, 0.92f, 0.98f, 1.01f, 1.02f, 1.04f, 1.05f, 1.06f, 0.99f, 0.95f, 0.91f, 0.89f, 0.85f, 0.82f, 0.8f, 0.75f, 0.7f },
    { 0.66f, 0.7f, 0.79f, 0.82f, 0.85f, 0.89f, 0.91f, 0.94f, 0.97f, 1.02f, 1.01f, 1.0f, 0.98f, 0.96f, 0.93f, 0.9f, 0.82f, 0.77f, 0.71f },
    { 0.6f, 0.68f, 0.73f, 0.76f, 0.79f, 0.81f, 0.85f, 0.88f, 0.92f, 1.0f, 1.01f, 1.0f, 0.99f, 0.98f, 0.94f, 0.92f, 0.88f, 0.8f, 0.73f },
};
const f32 battedSpin_46A00[4] = {
    -15.0f, 15.0f, 45.0f, 25.0f
};
/* The swing: timing, contact point and power decide speed, angle and direction of the ball. */
s32 Bat_ResolveSwing(void) {
    extern void Sound_PlayForBatter(s32);
    extern u8 Player_GetMainPosition(void *);
    extern f32 Rand_AroundZero(f32);
    extern s32 Match_IsHomeRunMode(void);
    f32 speed, direction, angle;
    s32 row, col, zone, side;
    s32 kind;
    u8 *history;
    s32 late, timing, adjusted, record;
    s8 offset;
    s32 extra;
    s32 window, early;
    u32 powerHit, normalHit;
    s32 centered, flag1, flag2;
    f32 distance, power, width, threshold, radius2, rx, ry;
    f32 limit, inner, impact, lift, factor, timingScale, c;
    f32 dx, dy, nx, ny, tolerance;
    f32 y, x, s, halfWidth, height;
    u8 *p;

    side = ((MatchState *)gameState)->leftBatter != 0 ? -1 : 1;
    p = (u8 *)gAtBat[0];
    if (*(s16 *)(p + 0x37682) >= 0) width = 12.30045f;
    else width = 11.58971f;
    history = p + 0x30000 + fn_1_18A72C() * 41 + 0x7864;
    timing = *(s16 *)(p + 0x37678);
    record = (u8)Bat_IsZoneMemoryKept() != 0;
    flag1 = Trait_IsFreeSwingerActive() != 0;
    flag2 = Trait_IsToughOutActive() != 0;
    row = Pitch_GetArrivalStep(1);
    col = Pitch_GetArrivalStep(0);
    zone = Pitch_GetZonePart();
    if (Player_GetOrigin(((MatchState *)gameState)->batter.who) != 8) {
        s32 cost = 3;
        if (((AtBatState *)playState)->powerSwing != 0) cost = 5;
        ((MatchState *)gameState)->batter.condition->stamina -= cost;
    }
    c = Math_CosDegrees(((AtBatState *)playState)->batAngle);
    s = Math_SinDegrees(((AtBatState *)playState)->batAngle);
    x = side * (((AtBatState *)playState)->ballX - ((AtBatState *)playState)->cursorX) + width / 0.5139f * c;
    y = ((AtBatState *)playState)->ballY - 12.6483755f;
    dx = x * c + y * s - width / 0.5139f;
    dy = y * c - x * s;
    limit = 2.51 * (((AtBatState *)playState)->reachNormal / 2.5) / 0.5138999819755554;
    if (((AtBatState *)playState)->powerSwing != 0) {
        radius2 = ((AtBatState *)playState)->reachPower * ((AtBatState *)playState)->reachPower / 0.7f;
        rx = Math_Sqrt(radius2);
        ry = Math_Sqrt(radius2);
        distance = dx * dx + dy * dy;
        window = 5;
    } else {
        radius2 = ((AtBatState *)playState)->reachNormal * ((AtBatState *)playState)->reachNormal / 1.6f;
        rx = Math_Sqrt(radius2 * width);
        ry = Math_Sqrt(radius2);
        if (dx >= 0.0f) {
            f32 dx2 = dx * dx;
            distance = dx2 / 4.0f + dy * dy;
        } else {
            f32 a, b;
            distance = dx * dx / 9.0f + dy * dy;
            a = Math_Sqrt(limit);
            b = Math_Sqrt(radius2);
            Math_Square(dy * dy * Math_Sqrt(Math_Sqrt(limit)) / b - a);
        }
        window = 6;
    }
    offset = Pitch_GetInsideOutside();
    adjusted = timing + offset;
    early = -window;
    early += offset;
    late = window + offset;
    if (offset == -2) early += 2;
    else if (offset == -1) early++;
    if (((MatchState *)gameState)->strikes == 2 && flag2) late += 2;
    else if (flag1) late--;
    extra = 0;
    if (!flag1) extra = 1;
    if (((AtBatState *)playState)->phase != 3) return 0;
    if (((AtBatState *)playState)->unk37863 > 40) ((AtBatState *)playState)->unk37863 = 0;
    if (timing < early) {
        ((AtBatState *)playState)->swingMarks |= 0x10;
        if (record) Math_AddToCounter(history + ((AtBatState *)playState)->unk37863, distance >= radius2 ? 4 : 2);
        return 0;
    }
    if (timing > late + extra) {
        ((AtBatState *)playState)->swingMarks |= 8;
        if (record) Math_AddToCounter(history + ((AtBatState *)playState)->unk37863, distance >= radius2 ? 4 : 2);
        return 0;
    }
    if (distance >= radius2 || Math_GetAbsoluteFloat(dx) >= limit) {
        if (record) Math_AddToCounter(history + ((AtBatState *)playState)->unk37863, 2);
        if (dy < -1.5f || 1.5f < dy || dx < -width || 5.0f < dx) return 0;
        kind = 3;
    } else {
        kind = 2;
        if (((AtBatState *)playState)->powerSwing) kind = 1;
    }
    if (kind == 3) {
        inner = -1.0f * limit;
        halfWidth = 1.35f * ((AtBatState *)playState)->reachNormal;
        height = 1.4f;
    } else {
        inner = -1.0f * limit;
        halfWidth = 1.35f * ((AtBatState *)playState)->reachNormal;
        height = 0.54f * ((AtBatState *)playState)->reachNormal;
    }
    if (dy > 0.75f * height) ((AtBatState *)playState)->contactBits |= 0x10;
    else if (dy < -(0.75f * height)) ((AtBatState *)playState)->contactBits |= 0x20;
    if (dx >= 0.0f) {
        if (dx > 0.8f * halfWidth) ((AtBatState *)playState)->contactBits |= 1;
        else if (dx > 0.6f * halfWidth) ((AtBatState *)playState)->contactBits |= 2;
    } else {
        if (dx < 0.8f * inner) ((AtBatState *)playState)->contactBits |= 4;
        else if (dx < 0.6f * inner) ((AtBatState *)playState)->contactBits |= 8;
    }
    if (!((AtBatState *)playState)->fakeBunt && !Match_IsBattingDrill()) {
        if (dx < inner && dy < 0.0f && !Match_IsSuccessMode()) {
            ((AtBatState *)playState)->contactBits |= 0x40;
        } else if (!extra || timing <= late) {
            ((AtBatState *)playState)->brokenBat = Bat_RollBreak(dx);
            if (Match_IsLifeMode()) OwnPlayer_NoteBrokenBat();
        }
    }
    if (((MatchState *)gameState)->swingHelp == 1 && (u32)(kind - 1) <= 1) {
        f32 scale = 2.25f;
        scale = 5.0625f;
        if (kind == 1) scale = 7.5625f;
        scale = radius2 / scale / radius2;
        dx *= scale;
        dy *= scale;
    }
    nx = dx / width;
    ny = dy / 1.5f;
    ((AtBatState *)playState)->cursorOnBall = 0;
    ((AtBatState *)playState)->contactQuality = 0;
    impact = dx * dx + dy * dy;
    powerHit = 0;
    normalHit = 0;
    centered = 0;
    if (kind == 1) {
        if (((MatchState *)gameState)->swingHelp == 1) {
            powerHit = 2;
        } else if (impact < radius2 / 7.5625f) {
            ((AtBatState *)playState)->cursorOnBall = 1;
            powerHit = 1;
            if (record) Math_CountDown(history + ((AtBatState *)playState)->unk37863);
            threshold = 0.04f;
            if (Trait_IsPowerHitterActive()) threshold += 0.01f;
            if (Trait_IsGrandSlamActive()) threshold += 0.01f;
            if (Trait_IsWalkOffHomeRunActive()) threshold += 0.01f;
            if (Trait_IsTimeOfDayActive(1)) threshold += 0.005f;
            else if (Trait_IsTimeOfDayActive(0)) threshold -= 0.005f;
            if (Trait_IsRainActive(1)) threshold += 0.005f;
            else if (Trait_IsRainActive(0)) threshold -= 0.005f;
            if (Trait_IsHotZone((u8)zone, 1)) threshold += 0.01f;
            else if (Trait_IsHotZone((u8)zone, 0)) threshold -= 0.01f;
            if (!((MatchState *)gameState)->swingHelp && impact < threshold) {
                powerHit = 2;
                if (record) Math_CountDown(history + ((AtBatState *)playState)->unk37863);
            }
        } else if (record) {
            Stats_AddOne(history + ((AtBatState *)playState)->unk37863);
        }
        ((AtBatState *)playState)->contactQuality = powerHit;
    } else if (kind == 2) {
        if (((MatchState *)gameState)->swingHelp == 1) {
            normalHit = 2;
        } else if (impact < radius2 / 5.0625f) {
            ((AtBatState *)playState)->cursorOnBall = 1;
            normalHit = 1;
            if (record) Math_CountDown(history + ((AtBatState *)playState)->unk37863);
            if (!((MatchState *)gameState)->swingHelp && impact < 0.02f) {
                normalHit = 2;
                if (record) Math_CountDown(history + ((AtBatState *)playState)->unk37863);
            }
        } else if (record) {
            Stats_AddOne(history + ((AtBatState *)playState)->unk37863);
        }
        ((AtBatState *)playState)->contactQuality = normalHit;
    }
    lift = dy / 1.5f;
    if (!((AtBatState *)playState)->powerSwing) {
        f32 ratio = Math_GetAbsoluteFloat(dx / rx);
        lift *= 0.8f + ratio / 4.0f;
    }
    lift += 0.1f * (-((AtBatState *)playState)->velY / ((AtBatState *)playState)->velZ);
    if (kind != 3) {
        if (Trait_IsHotZone((u8)zone, 1)) tolerance = 0.095f;
        else if (Trait_IsHotZone((u8)zone, 0)) tolerance = 0.065f;
        else tolerance = 0.08f;
        if (Trait_IsTimeOfDayActive(1)) tolerance += 0.05f;
        else if (Trait_IsTimeOfDayActive(0)) tolerance -= 0.05f;
        if (Trait_IsRainActive(1)) tolerance += 0.05f;
        else if (Trait_IsRainActive(0)) tolerance -= 0.05f;
        if (tolerance > 0.105f) tolerance = 0.105f;
        else if (tolerance < 0.055f) tolerance = 0.055f;
        if (kind == 2 && Math_GetAbsoluteFloat(lift) <= tolerance) centered = 1;
        if (normalHit) {
            if (Math_GetAbsoluteFloat(lift) > 0.6f) {
                ((AtBatState *)playState)->cursorOnBall = 0;
                normalHit = 0;
            } else if (centered) {
                lift = 0.28f + Rand_AroundZero(4.0f) / 100.0f;
            } else if (lift > 0.0f && (Trait_IsContactHitterActive() || Trait_IsRefinedActive())) {
                lift *= 0.85f;
            } else if (lift >= 0.0f) {
                lift *= 0.95f + 0.005f * (u8)row;
            } else if (lift < 0.0f) {
                lift *= 0.8f;
            }
        } else if (centered) {
            lift = 0.32f + Rand_AroundZero(8.0f) / 100.0f;
        }
        if (!normalHit && !centered && lift > 0.0f) {
            if (Trait_IsContactHitterActive() || Trait_IsRefinedActive()) lift *= 0.85f;
            else if (((AtBatState *)playState)->fakeBunt) lift *= 0.85f;
        }
        if (kind == 1) {
            if (lift < 0.0f) {
                lift *= 0.8f;
                lift += 0.02f * Player_GetTrajectory(((MatchState *)gameState)->batter.who);
            } else if (!powerHit) {
                lift *= 1.05f;
            }
        }
    } else {
        if (1.0f <= ny) lift = 1.0f;
        else if (0.0f <= ny) lift = Math_Sqrt(ny);
        else if (-1.0f <= ny) {
            f32 root = -Math_Sqrt(-ny);
            lift = root / 2.0f;
        } else lift = -0.5f;
    }
    angle = halfTurn_46658[0] * (lift * Math_GetAbsoluteFloat(lift));
    speed = 5.5f;
    if (Match_IsHomeRunMode()) speed += 1.5f;
    else {
        p = &((AtBatState *)gAtBat[0])->pitches[1][33].tally[1].byPlace[4][3][1];
        speed += Pitch_GetHitSpeedBonus(p[0x7711], (p + p[0x7710])[0x76E0]) / 20.0f;
    }
    p = (u8 *)gAtBat[0];
    if ((p[0x37715] & 0x20) && !p[0x37689]) speed += 1.1f;
    power = 350.0f;
    if (p[0x37689]) {
        power += 15.0f;
        power += 0.1f * *(u16 *)(p + 0x3768C);
    } else if (kind == 1) {
        power += 25.0f;
        power += *(u16 *)(p + 0x3768C);
    } else if (kind == 2) {
        power += 20.0f;
        power += 1.1f * *(u16 *)(p + 0x3768C);
    } else {
        power += 15.0f;
        power += 0.9f * *(u16 *)(p + 0x3768C);
    }
    if (((MatchState *)gameState)->swingHelp == 1) power -= 2.0f;
    else if (((MatchState *)gameState)->swingHelp == 2) power -= 1.0f + (s8)((MatchState *)gameState)->swingHelpLevel;
    power += Rand_Range(20);
    if (Player_GetHeavyBallTrait((void *)((MatchState *)gameState)->fielder[0].who) > 0) power -= 10.0f;
    else if (Player_GetHeavyBallTrait((void *)((MatchState *)gameState)->fielder[0].who) < 0 && !(((AtBatState *)playState)->pitchFlags & 0x20)) power += 10.0f;
    else if (Player_GetMainPosition(((MatchState *)gameState)->fielder[0].who) != 1) power += 10.0f;
    else if (Trait_IsBattlerActive()) power -= 3.0f;
    if (Player_GetSafePitchTrait((void *)((MatchState *)gameState)->fielder[0].who) < 0) power += 5.0f;
    if (((AtBatState *)playState)->naturalCut) power += 15.0f;
    if (Trait_IsHotZone((u8)zone, 1)) power += 5.0f;
    else if (Trait_IsHotZone((u8)zone, 0)) power += -5.0f;
    if (Trait_IsTimeOfDayActive(1)) power += 4.0f;
    else if (Trait_IsTimeOfDayActive(0)) power += -4.0f;
    if (Trait_IsRainActive(1)) power += 4.0f;
    else if (Trait_IsRainActive(0)) power += -4.0f;
    if (fn_1_762E0(((MatchState *)gameState)->batter.who) == 9) power += 30.0f;
    if (fn_1_762E0(((MatchState *)gameState)->fielder[0].who) == 2) power -= 10.0f;
    if (!((AtBatState *)playState)->fakeBunt && !Match_IsHomeRunMode() && !SuccessMatch_IsSpecialNow()) {
        f32 d = Math_Sqrt(Math_Square(((AtBatState *)playState)->cursorMoveX) + Math_Square(((AtBatState *)playState)->cursorMoveY));
        if (((AtBatState *)playState)->cursorOnBall) {
            s32 fast = ((AtBatState *)playState)->pitchKind == 1;
            s32 bonus;
            if (d < 1.0f) {
                ((AtBatState *)playState)->cursorColor = 1;
                if (AtBatScene_Get()) Bat_SetCursorColor(AtBatScene_Get(), 1);
                bonus = 10;
                if (fast) bonus = 6;
                power += bonus;
            } else if (d < 2.0f) {
                ((AtBatState *)playState)->cursorColor = 2;
                if (AtBatScene_Get()) Bat_SetCursorColor(AtBatScene_Get(), 2);
                bonus = 7;
                if (fast) bonus = 4;
                power += bonus;
            } else if (d < 3.0f) {
                ((AtBatState *)playState)->cursorColor = 3;
                if (AtBatScene_Get()) Bat_SetCursorColor(AtBatScene_Get(), 3);
                bonus = 4;
                if (fast) bonus = 2;
                power += bonus;
            }
        }
    }
    if ((u32)(((AtBatState *)playState)->cursorColor - 1) > 2) Bat_NoteCursorColor(0);
    power *= 0.0185f;
    if (Trait_IsSprayHitterActive() && timing > 0) {
        timingScale = timingTable_46884[offset + 2][timing + 9];
        if (!offset) timingScale += 0.025f;
        else if (offset < 0) timingScale += 0.015f;
        else timingScale += 0.035f;
    } else {
        timingScale = timingTable_46884[offset + 2][timing + 9];
    }
    power *= timingScale;
    p = (u8 *)gAtBat[0];
    if (!p[0x3767C] && kind != 1) {
        f32 scale = 1.0f;
        scale -= 0.25f * (1.0f - Math_GetAbsoluteFloat(lift));
        speed *= scale;
    }
    {
        f32 keep = 1.0f;
        keep -= lift * lift;
        power *= keep;
        factor = 1.0f;
    }
    speed += power;
    if (kind == 1) {
        if (p[0x37711] == 1 || p[0x37711] == 5) {
            factor -= 0.02f + 0.014f * (Math_Sqrt(distance) / Math_Sqrt(radius2));
        } else {
            factor -= 0.02f + 0.012f * (Math_Sqrt(distance) / Math_Sqrt(radius2));
        }
        if (powerHit == 2) {
            factor *= 1.06f;
            if (adjusted == -3) factor *= 1.015f;
            else if (adjusted == -2) factor *= 1.01f;
        } else if (powerHit == 1) {
            factor *= 1.04f;
        } else {
            factor -= 0.05f + 0.15f * Math_GetAbsoluteFloat(dx / rx);
        }
        if (p[0x37689]) factor -= 0.1f * Math_GetAbsoluteFloat(dx / rx);
        if (nx > 0.0f) factor *= 0.95f + 0.050000012f * (1.0f - nx);
        else factor *= 0.92f + 0.07999998f * (1.0f + nx);
        factor *= 0.95f + 0.050000012f * (1.0f - Math_GetAbsoluteFloat(ny));
    } else if (kind == 2) {
        if (normalHit == 2) factor *= 1.02f;
        else if (normalHit != 1 && !Trait_IsContactHitterActive() && !Trait_IsRefinedActive()) {
            factor -= 0.1f + 0.3f * Math_GetAbsoluteFloat(dx / rx);
        }
        if (((AtBatState *)playState)->fakeBunt) factor -= 0.1f * Math_GetAbsoluteFloat(dx / rx);
        if (nx > 0.0f) factor *= 0.95f + 0.050000012f * (1.0f - nx);
        else factor *= 0.92f + 0.07999998f * (1.0f + nx);
        factor *= 0.95f + 0.050000012f * (1.0f - Math_GetAbsoluteFloat(ny));
    } else {
        factor -= 0.1f;
        if (nx > 0.0f) factor *= 0.7f + 0.15000004f * (1.0f - nx);
        else {
            factor *= 0.55f + 0.3f * (1.0f + nx);
            if (nx < -0.4f) factor *= 1.4f + nx;
        }
        factor *= 0.8f + 0.099999964f * (1.0f - Math_GetAbsoluteFloat(ny));
    }
    if (45.0f <= angle && angle <= 135.0f) {
        factor *= 1.0f - 0.125f * Math_SinDegrees(2.0f * (angle - 45.0f));
    }
    speed *= factor;
    if (Trait_CalcRunSupport() > 0) speed *= 1.04f;
    else if (Trait_CalcRunSupport() < 0) speed *= 0.95f;
    if (Trait_IsLostWinActive()) speed *= 1.02f;
    if (!Pitch_IsTakenStrike()) {
        if (((AtBatState *)playState)->fakeBunt) speed *= 0.95f;
        else if (Trait_IsHotZone((u8)zone, 1)) speed *= 0.9f;
        else if (Trait_IsHotZone((u8)zone, 0)) speed *= 0.8f;
        else if (Trait_IsTimeOfDayActive(1)) speed *= 0.9f;
        else if (Trait_IsTimeOfDayActive(0)) speed *= 0.8f;
        else if (Trait_IsRainActive(1)) speed *= 0.9f;
        else if (Trait_IsRainActive(0)) speed *= 0.8f;
        else speed *= 0.85f;
    }
    if (!normalHit) {
        if ((Trait_IsContactHitterActive() || Trait_IsRefinedActive()) && 9.5f < speed && speed < 13.5f &&
            dy >= 0.0f && dy / ry <= 0.2f) {
            speed -= 12.0f;
            speed = 12.5f + speed / 2.0f;
        }
        if ((Trait_IsOppositeFieldActive() || Trait_IsRefinedActive()) && dx >= 0.0f && dy >= 0.0f && timing >= 2) {
            speed = 10.0f + Rand_Range(50) / 100.0f;
        }
    }
    if (timing > 0 && (Trait_IsOppositeFieldActive() || Trait_IsRefinedActive())) {
        direction = 7.5f * timing + (Rand_Range(40) - 20) / 10.0f;
    } else {
        direction = 8.333333f * timing + (Rand_Range(60) - 30) / 10.0f;
        if (direction > 45.0f) direction += Rand_Range(10);
        else if (direction < -45.0f) direction -= Rand_Range(10);
    }
    if (Trait_IsPullHitter()) {
        if (timing > 0 && Rand_Range(100) < 90) direction -= 30.0f;
        else if (direction > -35.0f) direction -= 10.0f;
    }
    direction *= side;
    direction = Bat_AddPitchPull(direction);
    if (angle >= 0.0f) {
        if (kind == 1) {
            Bat_RollPowerSwingAngle(&angle, &speed, dy);
            if ((u8)col < 5) {
                if (timing <= -3) angle += 6.0f;
                else if (timing < 0) angle += 5.0f;
            } else if ((u8)col == 5 && timing <= 0) {
                angle += 6.0f;
            }
            angle += 3.0f + (u8)row;
            if ((u8)row <= 4) {
                if (Trait_IsHotZone((u8)zone, 1)) angle += 3.0f;
                else if (Trait_IsTimeOfDayActive(1) || Trait_IsRainActive(1)) angle += 2.0f;
            }
            if (timing >= 2) angle *= 1.0f - 0.01f * timing;
        } else if (kind == 2 && !normalHit) {
            if ((Trait_IsContactHitterActive() || Trait_IsRefinedActive()) && 0.0f <= dy && dy / ry <= 0.2f &&
                11.0f <= speed && speed <= 14.0f) {
                angle = 11.0f + 4.0f * (14.0f - speed);
            } else if ((Trait_IsOppositeFieldActive() || Trait_IsRefinedActive()) && dx >= 0.0f && dy >= 0.0f && adjusted >= 2) {
                angle = 12.0f + Rand_Range(100) / 10.0f;
            }
        }
    }
    if (speed > 19.5f) speed = 19.5f;
    ((AtBatState *)playState)->hitFlags = ((AtBatState *)playState)->powerSwing ? 8 : 0;
    if (kind == 1) {
        if (powerHit == 2) {
            ((AtBatState *)playState)->brokenBat = 0;
            ((AtBatState *)playState)->hitFlags |= 1;
            Input_StartSwingRumble(fn_1_17C268(), 1.0f, 6.0f);
        } else if (powerHit == 1) {
            ((AtBatState *)playState)->hitFlags |= 2;
            Input_StartSwingRumble(fn_1_17C268(), 0.8f, 6.0f);
        } else {
            ((AtBatState *)playState)->hitFlags |= 4;
        }
    } else if (kind == 2) {
        if (normalHit == 2) {
            ((AtBatState *)playState)->brokenBat = 0;
            ((AtBatState *)playState)->hitFlags |= 1;
            Input_StartSwingRumble(fn_1_17C268(), 1.0f, 6.0f);
        } else if (normalHit == 1) {
            ((AtBatState *)playState)->hitFlags |= 2;
            Input_StartSwingRumble(fn_1_17C268(), 0.8f, 6.0f);
        } else {
            ((AtBatState *)playState)->hitFlags |= 4;
        }
    } else {
        ((AtBatState *)playState)->hitFlags |= 4;
    }
    if (((AtBatState *)playState)->brokenBat) {
        Bat_ShowBreakMark();
        Input_StartSwingRumble(fn_1_17C268(), 1.0f, 10.0f);
        speed *= 0.8f;
        if (((AtBatState *)playState)->brokenBat == 2) Sound_PlayForBatter(0x204D);
        else Sound_PlayForBatter(0x204E);
    } else if (angle >= 90.0f || angle <= -90.0f || (extra && timing > late)) {
        Sound_PlayBatHit(0);
    } else if (speed > 12.5f) {
        Sound_PlayBatHit(3);
    } else if (speed > 9.0f) {
        Sound_PlayBatHit(2);
    } else {
        Sound_PlayBatHit(1);
    }
    if (((AtBatState *)playState)->powerSwing && kind != 1) {
        Bat_SteerToFielders(&speed, &angle, &direction, 0.2f);
    } else {
        s32 mode = Bat_RollCatchUpHelp();
        if (mode == 1) Bat_SteerToFielders(&speed, &angle, &direction, 0.8f);
        else if (mode == 2) Bat_SteerToFielders(&speed, &angle, &direction, 0.5f);
        else if (mode == 3) Bat_SteerToGaps(&speed, &angle, &direction);
    }
    if (extra && timing > late) {
        f32 radius = Math_Sqrt(radius2);
        p = (u8 *)gAtBat[0];
        speed = Math_GetAbsoluteFloat(*(f32 *)(p + 0x375FC)) +
                 (Math_GetAbsoluteFloat(*(f32 *)(p + 0x375F4)) + Math_GetAbsoluteFloat(*(f32 *)(p + 0x375F8)));
        speed *= 0.7f;
        if ((kind == 1 && powerHit != 2) || (kind != 1 && normalHit != 2 && !centered)) {
            p[0x37652] = 1;
            if (dx < 0.4f * radius && dx > 0.6f * radius && !Match_IsBattingDrill()) {
                ((AtBatState *)playState)->foulTip = 3;
                angle = Rand_Range(5);
            }
        } else {
            p[0x37652] = 2;
        }
        ((AtBatState *)playState)->contactQuality = 0;
        powerHit = 0;
        normalHit = 0;
        ((AtBatState *)playState)->hitFlags &= ~1U;
        ((AtBatState *)playState)->hitFlags = ((AtBatState *)playState)->hitFlags & ~(1 << 1);
        ((AtBatState *)playState)->hitFlags |= 4;
        ((AtBatState *)playState)->cursorOnBall = 0;
        if (((AtBatState *)playState)->foulTip == 2) {
            direction = side * (Rand_Range(5) + 89);
        } else if (kind == 1) {
            direction = halfTurn_46658[0] - 30.0f * (dx / radius);
        } else {
            direction = dx > 0.0f ? halfTurn_46658[0] - 40.0f * (dx / (2.0f * radius))
                                  : halfTurn_46658[0] - 40.0f * (dx / (3.0f * radius));
        }
        if (((AtBatState *)playState)->foulTip == 3) direction = halfTurn_46658[0];
        ((AtBatState *)playState)->velY = speed * Math_SinDegrees(angle);
        speed *= Math_CosDegrees(angle);
        ((AtBatState *)playState)->velX = speed * Math_SinDegrees(direction);
        ((AtBatState *)playState)->velZ = -1.0f * speed * Math_CosDegrees(direction);
    } else if ((s8)Bat_CheckFoulOffBody()) {
        f32 target = ((MatchState *)gameState)->leftBatter == 0 ? -11.6875f : 11.6875f;
        target = target / 0.5139f - ((AtBatState *)playState)->pitchX;
        ((AtBatState *)playState)->velX = target / 4.0f;
        ((AtBatState *)playState)->velY = -1.0f * (((AtBatState *)playState)->pitchY / 4.0f);
        ((AtBatState *)playState)->velZ = 0.0f;
    } else {
        ((AtBatState *)playState)->velY = speed * Math_SinDegrees(angle);
        speed *= Math_CosDegrees(angle);
        ((AtBatState *)playState)->velX = speed * Math_SinDegrees(direction);
        ((AtBatState *)playState)->velZ = -1.0f * speed * Math_CosDegrees(direction);
    }
    if (((AtBatState *)playState)->brokenBat) {
        f32 amount = 0.6f + 0.2f * Player_GetPower(((MatchState *)gameState)->batter.who) / 255.0f;
        if (((AtBatState *)playState)->brokenBat == 1) {
            f32 spin;
            s32 strength, sign;
            if (!((MatchState *)gameState)->leftBatter) {
                if (direction > 35.0f) spin = -1.0f * (battedSpin_46A00[0] + Rand_AroundZero(5.0f));
                else if (direction > 0.0f) spin = -1.0f * (battedSpin_46A00[1] + Rand_AroundZero(5.0f));
                else if (direction < -35.0f) spin = -1.0f * (battedSpin_46A00[3] + Rand_AroundZero(5.0f));
                else spin = -1.0f * (battedSpin_46A00[2] + Rand_AroundZero(5.0f));
            } else {
                if (direction < -35.0f) spin = battedSpin_46A00[0] + Rand_AroundZero(5.0f);
                else if (direction < 0.0f) spin = battedSpin_46A00[1] + Rand_AroundZero(5.0f);
                else if (direction > -35.0f) spin = battedSpin_46A00[3] + Rand_AroundZero(5.0f);
                else spin = battedSpin_46A00[2] + Rand_AroundZero(5.0f);
            }
            strength = 20 + 50 * Player_GetPower(((MatchState *)gameState)->batter.who) / 255;
            if (((MatchState *)gameState)->leftBatter != 0) sign = -1;
            else sign = 1;
            ((AtBatState *)playState)->looseBatTurn = strength * sign;
            amount *= 10.26739f;
            ((AtBatState *)playState)->looseBatVx = amount * Math_SinDegrees(spin);
            ((AtBatState *)playState)->looseBatVy = 0.0f;
            ((AtBatState *)playState)->looseBatVz = -1.0f * amount;
            ((AtBatState *)playState)->unk37C20 = ((AtBatState *)playState)->looseBatX = ((AtBatState *)playState)->cursorX;
            ((AtBatState *)playState)->unk37C2C = ((AtBatState *)playState)->looseBatY = ((AtBatState *)playState)->cursorY;
            ((AtBatState *)playState)->unk37C38 = ((AtBatState *)playState)->looseBatZ = ((AtBatState *)playState)->cursorZ;
        }
        Batter_ReleaseBat();
    }
    ((AtBatState *)playState)->accX = 0.0f;
    ((AtBatState *)playState)->accY = -0.047229998f;
    ((AtBatState *)playState)->accZ = 0.0f;
    Bat_SetHitAngles(direction, angle);
    Ball_KeepStart();
    ((AtBatState *)playState)->hitSpeed = speed;
    HitForecast_PredictLanding();
    HitForecast_Resolve();
    if (((AtBatState *)playState)->fakeBunt == 2) {
        AtBat_NotifyBatter((void *)30);
        return 1;
    }
    if (powerHit == 2 || normalHit == 2) AtBat_NotifyBatter((void *)32);
    else if (powerHit == 1 || normalHit == 1) AtBat_NotifyBatter((void *)31);
    else AtBat_NotifyBatter((void *)33);
    return 1;
}
#pragma fp_contract reset
#pragma inline_depth(smart)
#pragma dont_inline on
/* Adds to a small counter without passing its maximum. */
void Math_AddToCounter(u8 *arg0, s32 arg1) {
    arg0[0] = Math_ClampToU8(arg0[0] + arg1);
}
#pragma dont_inline reset

/* Takes one from a small counter that stops at zero. */
void Math_CountDown(u8 *arg0) {
    if (arg0[0] != 0) {
        arg0[0] = arg0[0] - 1;
    }
}

/* At the moment the ball reaches the bat, works out the swing or the bunt and tells whether it was touched. */
s32 Bat_ResolveContact(void) {
    s32 hit = 0;
    s32 state;
    s32 side;
    ((AtBatState *)playState)->unk3768E = 0;
    ((AtBatState *)playState)->contactQuality = 0;
    state = ((AtBatState *)playState)->batterState;
    switch (state) {
    case 1:
    case 2:
    case 15:
    case 16:
        ((MatchState *)gameState)->play = 0;
        hit = Bat_ResolveSwing();
        if (AtBatScene_Get()) {
            Bat_RefreshCursor(AtBatScene_Get());
        }
        Bat_RefreshAim();
        break;
    case 8:
        ((MatchState *)gameState)->play = 4;
        hit = Bat_ResolveBunt();
        if ((u8)hit && ((AtBatState *)playState)->buntKind == 4) {
            ((AtBatState *)playState)->runDelay = 1;
        } else if ((u8)hit && ((AtBatState *)playState)->buntKind == 3) {
            ((AtBatState *)playState)->runDelay = 3;
        } else if (((AtBatState *)playState)->buntKind == 3 && ((AtBatState *)playState)->dragStarted == 0) {
            ((AtBatState *)playState)->runDelay = 5;
            ((AtBatState *)playState)->dragStarted = 1;
        }
        break;
    }
    side = ((MatchState *)gameState)->bottom ^ ((MatchState *)gameState)->firstTeamHome;
    if (*(gGameState + side + 0x2B8) == 0) {
        if (((AtBatState *)playState)->powerSwing != 0) {
            RemoteShake_CountStrong(RemoteShake_Get(), side, 0);
        } else {
            RemoteShake_CountWeak(RemoteShake_Get(), side, 0);
        }
    }
    return hit;
}

/* Contact of a bunt: where the ball meets the bat gives its angle, direction and speed. */
s32 Bat_ResolveBunt(void) {
    s8 skill = Player_GetBuntTrait(((MatchState *)gameState)->batter.who);
    f32 dx = ((AtBatState *)playState)->ballX;
    f32 dy;
    f32 turn, speed, lift, halfWidth, height, spread;
    if (((AtBatState *)playState)->cursorY > 10.26739f && ((AtBatState *)playState)->buntKind != 3) {
        dy = ((AtBatState *)playState)->ballY - (((AtBatState *)playState)->cursorY + 0.16f * (((AtBatState *)playState)->cursorY - 10.26739f));
    } else {
        dy = ((AtBatState *)playState)->ballY - ((AtBatState *)playState)->cursorY;
    }
    if (((AtBatState *)playState)->buntKind == 3) {
        if (((MatchState *)gameState)->leftBatter != 0) {
            if (((AtBatState *)playState)->buntAngle > 0) {
                dx -= ((AtBatState *)playState)->buntAngle / 10.0f;
            }
        } else if (((AtBatState *)playState)->buntAngle < 0) {
            dx -= ((AtBatState *)playState)->buntAngle / 10.0f;
        }
    }
    halfWidth = 1.4f;
    height = 3.0f;
    if (((AtBatState *)playState)->buntKind == 3) {
        halfWidth *= 0.9f;
        height *= 0.9f;
    } else if (((AtBatState *)playState)->buntKind == 4 || ((AtBatState *)playState)->buntKind == 5) {
        halfWidth *= 0.95f;
        height *= 0.95f;
    }
    if (skill == 2) {
        height += 0.8f;
    } else if (skill == 0) {
        height -= 0.5f;
    }
    if (dx < halfWidth + Pitch_GetZoneRight() && dx > Pitch_GetZoneLeft() - halfWidth && dy < height / 2.0f && dy > -1.0f * height) {
        Input_StartSwingRumble(fn_1_17C268(), 0.7f, 6.0f);
        if (dy > 0.0f) {
            if (dy > height / 8.0f) {
                lift = 150.0f * dy / height + Rand_Range(10);
            } else {
                lift = 100.0f * dy / height + Rand_Range(10);
            }
            if (skill == 0) {
                lift += 15.0f;
            }
        } else if (dy < -1.0f * height / 4.0f) {
            lift = 75.0f * dy / height - Rand_Range(10);
        } else {
            lift = 50.0f * dy / height - Rand_Range(10);
        }
        if (((AtBatState *)playState)->powerSwing != 0) {
            ((AtBatState *)playState)->hitFlags = 8;
        } else {
            ((AtBatState *)playState)->hitFlags = 0;
        }
        if (dy > 0.0f) {
            if (dy > height / 8.0f) {
                ((AtBatState *)playState)->hitFlags |= 4;
            } else {
                ((AtBatState *)playState)->hitFlags |= 2;
            }
            if (skill == 0) {
                lift += 15.0f;
            }
        } else if (dy < -1.0f * height / 4.0f) {
            ((AtBatState *)playState)->hitFlags |= 4;
        } else {
            ((AtBatState *)playState)->hitFlags |= 2;
        }
        if (skill == 2) {
            speed = 2.0f + 0.02f * playState->velZ;
        } else if (skill == 1) {
            speed = 3.0f + 0.02f * playState->velZ;
        } else {
            speed = 4.0f + 0.02f * playState->velZ;
        }
        if (playState->buntKind == 1) {
            speed *= 0.8f;
        } else if (((AtBatState *)playState)->buntKind == 4) {
            f32 push;
            if (lift < 0.0f) {
                push = 7.0f;
            } else {
                push = 6.3f;
            }
            speed = 0.02f * playState->velZ + push;
            if (skill == 2) {
                speed += 0.4f;
            } else if (skill == 1) {
                speed += 0.2f;
            }
        }
        if (playState->buntKind == 3 && skill != 2 && dy > height / 8.0f) {
            speed *= 1.0f + (dy - height / 8.0f) / 10.0f;
        }
        turn = Bat_AddPitchPull(((AtBatState *)playState)->buntAngle);
        spread = Rand_Range((s32)(30.0f - 1.5f * ((AtBatState *)playState)->reachNormal));
        if (spread > 16.0f) {
            spread = 16.0f;
        }
        if (((AtBatState *)playState)->buntKind == 1) {
            spread /= 1.5f;
        } else if (((AtBatState *)playState)->buntKind == 5 || ((AtBatState *)playState)->buntKind == 2) {
            spread /= 1.2f;
        }
        if (skill == 2) {
            spread /= 2.0f;
        } else if (skill == 1) {
            spread /= 1.5f;
        }
        if (((AtBatState *)playState)->buntAngle < 0.0f) {
            turn -= spread;
        } else {
            turn += spread;
        }
        ((AtBatState *)playState)->velX = speed * Math_SinDegrees(turn);
        speed *= Math_CosDegrees(turn);
        if (lift > 40.0f) {
            lift += Rand_Range(60);
        } else if (lift < -25.0f) {
            lift -= Rand_Range(60);
        }
        ((AtBatState *)playState)->velZ = -1.0f * speed * Math_CosDegrees(lift);
        ((AtBatState *)playState)->velY = speed * Math_SinDegrees(lift);
        ((AtBatState *)playState)->accX = 0.0f;
        ((AtBatState *)playState)->accY = -0.047229998f;
        ((AtBatState *)playState)->accZ = 0.0f;
        Bat_SetHitAngles(turn, lift);
        if ((u8)Player_GetBatType(((MatchState *)gameState)->batter.who) <= 6 || (u8)Player_GetBatType(((MatchState *)gameState)->batter.who) >= 11) {
            Sound_PlayForBatter(0x2012);
        } else {
            Sound_PlayForBatter(0x2013);
        }
        Ball_KeepStart();
        ((AtBatState *)playState)->hitSpeed = speed;
        HitForecast_PredictLanding();
        HitForecast_Resolve();
        return 1;
    }
    return 0;
}

/* Clears the marks of the plate appearance and copies who is pitching. */
void AtBat_ClearPitchList(void) {
    s32 i, j;
    ((AtBatState *)playState)->pitchCount = 0;
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 5; j++) {
            playState->history[i][j] = 0xFF;
        }
    }
    ((AtBatState *)playState)->charge[0].unearned = 0;
    ((AtBatState *)playState)->charge[0].pitcher = ((MatchState *)gameState)->fielder[0].player;
    SuccessMatch_MarkOwnCharge(playState->lastPitcherRecord, 1);
    *(s32 *)&((AtBatState *)playState)->charge[0].pitching = (s32)((MatchState *)gameState)->fielder[0].pitching;
}

/* Moving the cursor costs concentration, which recovers with the batter's rating. */
void Bat_UpdateCalm(void) {
    f32 moved = Math_GetDistance(((AtBatState *)playState)->lastCursorX, ((AtBatState *)playState)->lastCursorY, ((AtBatState *)playState)->cursorX, ((AtBatState *)playState)->cursorY);
    if (moved < 0.0f) {
        moved *= -1.0f;
    }
    ((AtBatState *)playState)->calm -= 100.0f * (moved / 8.0f);
    ((AtBatState *)playState)->calm += Player_GetContact(((MatchState *)gameState)->batter.who);
    ((AtBatState *)playState)->calm = Math_ClampFloat(0.0f, ((AtBatState *)playState)->calm, 100.0f);
}

/* Changes between a normal and a power swing. */
void Bat_TogglePowerSwing(void) {
    ((AtBatState *)gAtBat[0])->powerSwing ^= 1;
}

#pragma dont_inline on
/* Chance that the bat breaks: 0 no, 1 or 2 by the side it breaks to. */
const u8 batBreakRate_46B5C[13] = { 0, 105, 104, 103, 102, 101, 100 };
/* Rolls whether the bat breaks or cracks. */
s32 Bat_RollBreak(f32 where) {
    u8 *batter = ((MatchState *)gameState)->batter.who;
    u8 *pitcher = ((MatchState *)gameState)->fielder[0].who;
    u32 bat = (u8)Player_GetBatType(batter);
    f32 chance = 0.001f;
    chance += 2e-6f * (((AtBatState *)playState)->speed - 80.0f) * (((AtBatState *)playState)->speed - 80.0f);
    chance += 0.005f * Player_GetHeavyBallTrait((void *)pitcher);
    chance += -0.0005f * Player_GetContact(batter);
    if (Match_GetFieldingLead() < -4) {
        chance += 0.005f;
    }
    if (Match_IsSuccessMode()) {
        chance = chance * batBreakRate_46B5C[bat] / 100.0f;
    }
    if (bat >= 7 || !Bat_CanBreak(bat)) {
        chance = 0.0f;
    }
    if (Rand_TestChance(chance)) {
        return where > 0.0f ? 2 : 1;
    }
    return 0;
}

const f32 lbl_1_rodata_46B78[32] = {
    65535.0f, -1.75f, 1.75f, 16.21739f, 12.250724f, 8.284058f, 4.3173904f, 5.309057f, 6.3007236f, 7.29239f,
    8.284057f, 9.275724f, 11.259056f, 12.250724f, 13.242391f, 14.234056f, 15.225723f, -4.375f, -3.5f, -2.625f,
    -1.75f, -0.875f, 0.875f, 1.75f, 2.625f, 3.5f, 4.375f, 5.25f, 17.24413f, 3.2906513f, 0.25f, 0.0f
};
void * (*gBatterStates[17])(void) = {
    (void * (*)(void))Batter_UpdateReady, (void * (*)(void))Batter_UpdateSwingToContact,
    (void * (*)(void))Batter_UpdateSwingEnd, (void * (*)(void))fn_1_71892C,
    (void * (*)(void))Batter_WaitButtonRelease, (void * (*)(void))Batter_WaitReturnMotion,
    (void * (*)(void))Batter_ReturnToReady, (void * (*)(void))Batter_UpdateBuntRaise,
    (void * (*)(void))Batter_UpdateBunt, (void * (*)(void))Batter_UpdateBuntPullBack,
    (void * (*)(void))Batter_EndBuntPullBack, (void * (*)(void))Batter_UpdateRecenter,
    (void * (*)(void))fn_1_719670, (void * (*)(void))Batter_RecenterNow, (void * (*)(void))Batter_UpdateBluffBunt,
    (void * (*)(void))Batter_UpdateBluffSwing, (void * (*)(void))Batter_UpdateBluffSwingEnd
};
void (*gBatterStatesPastPlate[17])(void) = {
    (void (*)(void))Batter_UpdateReady, (void (*)(void))Batter_UpdateSwingToContact,
    (void (*)(void))Batter_UpdateSwingEnd, (void (*)(void))fn_1_71892C, (void (*)(void))fn_1_7198D4,
    (void (*)(void))fn_1_7198BC, (void (*)(void))fn_1_7198D4, (void (*)(void))Batter_UpdateBuntRaise,
    (void (*)(void))Batter_UpdateBunt, (void (*)(void))Batter_UpdateBuntPullBack,
    (void (*)(void))Batter_EndBuntPullBack, (void (*)(void))Batter_UpdateRecenter, (void (*)(void))fn_1_719670,
    (void (*)(void))Batter_RecenterNow, (void (*)(void))Batter_UpdateBluffBunt,
    (void (*)(void))Batter_UpdateBluffSwing, (void (*)(void))Batter_UpdateBluffSwingEnd
};
void (*gBatterStatesAfterCall[18])(void) = {
    (void (*)(void))fn_1_7198D8, (void (*)(void))Batter_CountSwingAfterCall,
    (void (*)(void))Batter_EndSwingAfterCall, (void (*)(void))fn_1_71892C, (void (*)(void))fn_1_7198D4,
    (void (*)(void))fn_1_7198D4, (void (*)(void))fn_1_7198D4, (void (*)(void))fn_1_7198D4,
    (void (*)(void))fn_1_7198D4, (void (*)(void))fn_1_7198D4, (void (*)(void))fn_1_7198D4,
    (void (*)(void))fn_1_7198D4, (void (*)(void))fn_1_719670, (void (*)(void))fn_1_7198D4,
    (void (*)(void))fn_1_7198D4, (void (*)(void))fn_1_7198D4, (void (*)(void))fn_1_7198D4, 0
};
