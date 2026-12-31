/* Functions from 0x00714A14 to 0x00775634 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "FCE6CWidget.h"
typedef struct PitchRecord { u8 x0, x1, x2, x3, x4, x5; u16 x6; f32 x8, xC; } PitchRecord;
typedef struct PitchLog { PitchRecord rec[300]; s32 count; } PitchLog;
typedef struct PitchView { u8 pad[0x4FE0]; PitchLog log[2]; } PitchView;
typedef struct Rec71F0FC { u8 x0[0x17A]; u8 x17A[0x17A]; u8 x2F4[0x763]; } Rec71F0FC;
typedef struct LineupSlot { u8 flags; u8 player; u8 position; u8 pad3[3]; } LineupSlot;
typedef struct LineupPlayer { u8 pad0[0x14]; u8 *info; u8 pad18[0x14]; } LineupPlayer;
typedef struct BatterSlots { u8 pad[0x7598]; u8 current[2]; u8 next[2]; u8 pad759C[0x144]; u8 zoneCount[13]; u8 pad76ED[0xF5D]; u8 atBat[2]; } BatterSlots;
#define batterSlots ((BatterSlots *)((u8 *)gAtBat[0] + 0x30000))
#define pitchView ((PitchView *)((u8 *)gAtBat[0] + 0x30000))
void AtBat_LeaveForState(u8 arg0);
extern void Memory_ClearBytes(void *, s32);
extern s32 fn_1_18A72C(void);
extern void Input_ReadAtBat(void);

#pragma cplusplus on
struct SeqOwner41D334 { u8 pad0; };
typedef void (SeqOwner41D334::*SeqFn41D334)();
#pragma cplusplus reset
extern s32 RecordedCamera_Advance(void *);
#pragma cplusplus on
extern "C" s32 CelebrationCast_Update(void *);
#pragma cplusplus reset
static inline int Ready7537B4(u8 *p) {
    s32 a = RecordedCamera_Advance(p + 0x1a30);
    s32 b = CelebrationCast_Update(p + 0x1ab0);
    return a && b;
}

#pragma cplusplus on
class V77499C {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual int v1C();
};
static inline int Call77499C(void *p) { return ((V77499C *)p)->v1C(); }
class V17B4B0 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(int);
};
static inline void CallWidget_v44(void *p, void *arg) { ((Unk25DB90Sub *)p)->vf44(arg); }
static inline void Call17B4B0_v08(void *p) { ((V17B4B0 *)p)->v08(); }
static inline void Call17B4B0_v10(void *p, int a) { ((V17B4B0 *)p)->v10(a); }
struct VPad74B81C {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual s32 v18(s32);
};
struct V17B4B4 : V17B4B0 {
    virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20();
    virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30();
    virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40();
    virtual void v44(); virtual void v48(); virtual void v4C(); virtual void v50(int);
};
static inline s32 CallPad74B81C_v18(void *p, s32 button) { return ((VPad74B81C *)p)->v18(button); }
static inline void Call17B4B4_v50(void *p, int a) { ((V17B4B4 *)p)->v50(a); }
#pragma cplusplus reset
extern void Memory_Free(void *);
extern u8 *gMatch;
extern const u8 lbl_1_rodata_4739C[4]; /* percent chance by level (0x1B) */
extern const u8 lbl_1_rodata_473A0[156];
extern u8 *gGameState;
extern u8 **lbl_1_bss_12068;
extern void *gAtBat[];
extern void Runner_OrderSteal(s32);
extern void AtBat_SetState(s32);
extern void AtBat_NextState(void);
extern u8 gMem1Heap[];
extern void *Heap_Alloc(void *, s32, s32);
extern void AtBat_ClearMemory(void);

typedef struct V3_774C8C { s32 x, y, z; } V3_774C8C;
static inline void Copy_774C8C(V3_774C8C *dst, V3_774C8C *src) { *dst = *src; }

#pragma cplusplus on
class ObjV7585D0 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74();
    virtual void vf78(); virtual void vf7C(); virtual void vf80(); virtual void vf84();
    virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94();
    virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4();
    virtual void vfA8(); virtual void vfAC(); virtual void vfB0(); virtual void vfB4();
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(); virtual void vfC4();
    virtual void vfC8(); virtual void vfCC(); virtual void vfD0(); virtual void vfD4();
    virtual void vfD8(); virtual void vfDC(); virtual void vfE0(); virtual void vfE4();
    virtual void vfE8(); virtual void vfEC(); virtual void vfF0(); virtual void vfF4();
    virtual void vfF8(); virtual void vfFC();
};
static inline void CallVfFC_7585D0(void *o) { ((ObjV7585D0 *)o)->vfFC(); }
#pragma cplusplus reset
extern s32 Rand_Range(s32);
extern s32 Match_IsSuccessMode(void);

extern void *Engine_GetPad(void);
extern void ***PadManager_GetGcPad(void *, s32);
extern void *PadManager_GetRemote(void *, s32);

#pragma dont_inline on

extern void Sound_PlayForBatter(s32);
extern f32 Pitch_GetZoneLeft(void);
extern f32 Pitch_GetZoneRight(void);
void SuccessMatch_MarkOwnCharge(u8 *arg0, s32 arg1);
extern void Vec_ScaleSelf(void *, f32);
extern void Vec_AddSelf(void *, void *);
#pragma auto_inline off
/* State of the at-bat and of the game, read by offset until their layouts are known. */
/* The alignment belongs to the struct: on the typedef it turns the optimizer off. */
struct BatVec { f32 x, y, z, w; } __attribute__((aligned(16)));
typedef struct BatVec BatVec;
typedef struct { f32 x, y, z, w; } Vec16 __attribute__((aligned(16)));
typedef struct { u8 pad0[0x30]; BatVec stick[5]; u8 pad80[0xF0]; } TeamInput;
typedef struct { u16 x0; u8 x2, x3, x4, x5; } SwingResult;
typedef struct { u16 fullSwings, swings; SwingResult results[2][2][3]; u16 swungInZone, takenInZone, swungOutside, takenOutside, firstPitchSwings; } SwingStats;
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
    SwingStats swingStats[2];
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
} GameState;
#define playState (*(PlayState **)gAtBat)
/* The part of the play state the pitch aim uses: cursor, frames left and spread. */
typedef struct PitchAim {
    u8 pad0[0x37750];
    f32 x37750;
    f32 x37754;
    u8 pad37758[0x84];
    u32 x377DC;
    u8 pad377E0[0x170];
    u8 x37950;
    u8 pad37951[0x7];
    s8 x37958;
    u8 pad37959[0x13];
    f32 x3796C;
    f32 x37970;
    f32 x37974;
    f32 x37978;
} PitchAim;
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
    if (gameState->cpuBats != 0) {
        r = 1;
    } else if (playState->cursorMode == 1) {
        r = 2;
    } else {
        r = 1;
        if (playState->cursorMode == 2) {
            r = 3;
        }
    }
    return r;
}
#pragma fp_contract off

/* How far the cursor may be from the pitch for the help to act, by its level. Not const: the copy is made after the registers are saved. */
typedef struct { f32 v[5]; } CursorReach;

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
    playState->swingMarks = 2;
    playState->zone = 0;
    playState->cursorColor = 0;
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

extern void Match_RefreshFielders(void);

#pragma dont_inline on

#pragma dont_inline reset
extern void Lineup_AddAppearance(u8, u8, u8);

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
        (*(u8 **)(gMatch + 0x19EF4))[0x885] = 1;
    }
}

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

extern s8 Player_HasWildTrait(void *);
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

extern s32 Match_IsSuccessMode();
extern s32 Rand_Range();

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

extern void AtBat_NextState(void);

static inline u8 Get3756D(void) { return ((u8 *)gAtBat[0])[0x3756D]; }

#pragma optimize_for_size on

#pragma optimize_for_size reset

extern void AtBat_RestoreCamera(void);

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

extern f32 Pitch_GetZoneLeft(void);
extern f32 Pitch_GetZoneRight(void);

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

#pragma push
#pragma dont_inline off
/* Two outs and a full count: the runners forced from first base on go with the pitch. */
static inline s32 startForcedRunners(void) {
    if (gMatch[0x1A] == 2 && gMatch[0x1B] == 3 && gMatch[0x1C] == 2) {
        if (*(u8 *)(((s32 *)gAtBat)[0] + 0x37770) == 1) {
            *(u8 *)(((s32 *)gAtBat)[0] + 0x37770) = 2;
            Runner_OrderSteal(1);
            if (*(u8 *)(((s32 *)gAtBat)[0] + 0x37771) == 1) {
                *(u8 *)(((s32 *)gAtBat)[0] + 0x37771) = 2;
                Runner_OrderSteal(2);
                if (*(u8 *)(((s32 *)gAtBat)[0] + 0x37772) == 1) {
                    *(u8 *)(((s32 *)gAtBat)[0] + 0x37772) = 2;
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
typedef struct Hist735098 {
    u8 pad0[0x37587];
    u8 last;
    u8 log[15];
    u8 count; /* 0x37597 */
} Hist735098;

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
    u8 *p = (u8 *)((s32 *)gAtBat)[0] + 0x30000;
    *(u8 *)(p + p[0x75D5] * 0x24 + 0x79BC) = state;
}

static inline void SetSlotStep(s32 step) {
    u8 *p = (u8 *)((s32 *)gAtBat)[0] + 0x30000;
    *(u8 *)(p + p[0x75D5] * 0x24 + 0x79BD) = step;
}

#pragma dont_inline off

#pragma dont_inline on

#define P ((u8 *)gAtBat[0] + 0x30000)

#undef P

#pragma cplusplus on
struct V738174 { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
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
#define P ((u8 *)gAtBat[0] + 0x30000)

#undef P
#pragma pop

void AtBat_LeaveForNext(void);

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

#pragma opt_lifetimes reset

#pragma opt_propagation off

#pragma opt_propagation reset
#pragma function_align 4
typedef struct { u8 pad0[5]; u8 x5; u8 pad1[2]; u8 x8; u8 x9; u8 pad2[0x1C]; u16 x26; u16 x28; } S73E6E8;
typedef struct { u8 id; u8 pad[0x17]; } B73E6E8;
#define G (*(u8 **)gAtBat)
#define GG gMatch
#define MAIN (*(S73E6E8 **)(GG + 0x19FAC))
static inline s32 Count73E6E8(void) {
    s32 n = 0;
    s32 k;
    B73E6E8 *b = (B73E6E8 *)(GG + 0x18);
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

#pragma push
#pragma opt_common_subs off
typedef struct E73FFD4 { u8 x0, x1, x2, x3, x4; u8 pad5[0x23]; } E73FFD4;
typedef struct P73FFD4 { u8 pad0[0x7650]; u8 x7650; u8 pad1[0x11F]; u8 x7770[3]; u8 x7773[3]; u8 pad2[0xC]; s8 x7782[3]; u8 pad3[0x40B]; E73FFD4 e[4]; } P73FFD4;
#define P ((P73FFD4 *)((u8 *)gAtBat[0] + 0x30000))

#undef P
#pragma pop

typedef struct {
    u8 pad0[0x37568]; u8 mode; u8 pad1[0x37650 - 0x37569]; u8 level; u8 pad2[0x37770 - 0x37651];
    u8 state[9]; u8 seen; u8 pad3[0x37782 - 0x3777A]; s8 count[1];
} G7402B8;
#define G (*(G7402B8 **)gAtBat)

#undef G

typedef struct {
    u8 pad0[0x37584]; u8 mode; u8 pad1[0x37770 - 0x37585]; u8 state[9]; u8 seen; u8 pad2[0x37782 - 0x3777A]; s8 count[1];
} G740ED4;
#define G (*(G740ED4 **)gAtBat)

#undef G

typedef struct { u8 pad[6]; u16 h6; u16 h8; u8 rest[0x1E]; } Row74114C;
typedef struct { u8 pad0[0x37B90]; Row74114C rows[1]; } G74114C;
#define G (*(G74114C **)gAtBat)

#undef G

#define G2 (gMatch + 0x20000)

#undef G2

typedef struct { u8 pad[0x803]; u8 rank; } P741BF8;
typedef struct {
    u8 pad0[2]; u8 side; u8 pad1[0x6D8 - 3]; u8 base[0x19EF0 - 0x6D8];
    u8 *cur; u8 pad2[4]; P741BF8 *p0; P741BF8 *p1; u8 pad3[0x1A122 - 0x19F00];
    u8 first; u8 lead; u8 other;
} G741BF8;
#define G ((G741BF8 *)gMatch)

#undef G

#pragma dont_inline on

#define G2 (gMatch + 0x20000)

#undef G2

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

extern s32 fn_1_18A72C(void);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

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

#undef G

#pragma use_lmw_stmw on
typedef struct S745990 { u8 pad0[0xc]; u8 *p0c; u8 pad10[4]; u8 *p14; u8 *p18; u8 pad1c[0x10]; } S745990;
typedef struct T745990 { S745990 s[40]; u8 cur; u8 pad1[0x89c - 0x6e1]; } T745990;
typedef struct G745990 { u8 pad[0x7d0]; T745990 t[2]; } G745990;
#define T (((G745990 *)gMatch)->t)

#pragma use_lmw_stmw reset
#undef T

#pragma function_align 4

#pragma function_align reset
typedef struct { void *player; s32 unk4; u8 *name; u8 pad[0xC]; } E745C90;
#define G (*(u8 **)gAtBat)
#define E (((E745C90 *)(gMatch + 0x19FA0))[num])

#undef E
#undef G

#pragma dont_inline on

#pragma dont_inline reset

#pragma push
#pragma opt_common_subs off
typedef struct P747F64 { u8 pad[0x7598]; u8 x[2]; } P747F64;
#define P ((P747F64 *)((u8 *)gAtBat[0] + 0x30000))
#define T ((u8 **)lbl_1_bss_12068)

#undef P
#undef T
#pragma pop
#pragma push
#pragma opt_common_subs off
typedef struct P74806C { u8 pad[0x7598]; u8 x[2]; } P74806C;
#define P ((P74806C *)((u8 *)gAtBat[0] + 0x30000))
#define T ((u8 **)lbl_1_bss_12068)

#undef P
#undef T
#pragma pop

typedef struct { u8 id; u8 x1; u8 x2; u8 idx; u8 x4; u8 flag; u8 x6; } R74843C;
typedef struct {
    u8 p0[0x37598]; u8 a[2]; u8 p1[0x375BD - 0x3759A]; u8 b[2]; u8 c[2]; u8 p2[2]; u8 cnt[2];
    u8 p3[0x38264 - 0x375C5]; R74843C rec[2][40];
} B74843C;
#define B (*(B74843C **)gAtBat)
#define T(k) (lbl_1_bss_12068[k])
#pragma opt_unroll_loops off
#pragma function_align 4
static inline s32 Count_74843C(void) { return (gMatch[0x29] != 0) + 9; }
static inline s32 Attack_74843C(void) { return gMatch[3] ^ gMatch[2]; }
static inline s32 Other_74843C(s32 side) { return side ^ 1; }

#undef B
#undef T
#pragma function_align reset
#pragma opt_unroll_loops reset

typedef struct { u8 value; u8 pad[2]; u8 kind; u8 mode; u8 flag; u8 last; } Rec7486A4;
typedef struct { u8 pad0[0x375C3]; u8 count[0x38264 - 0x375C3]; Rec7486A4 recs[1][40]; } G7486A4;
#define G (*(G7486A4 **)gAtBat)

#undef G

#pragma opt_propagation off

#pragma opt_propagation reset

#pragma opt_propagation off

#pragma opt_propagation reset
#pragma ppc_iro_level 1
#pragma opt_optimizecontrolflow off
#pragma cplusplus on
#pragma fp_contract off
struct Vec748934 {
    f32 x, y, z, w;
    Vec748934() {}
    Vec748934(const Vec748934 &o) { x = o.x; y = o.y; z = o.z; w = o.w; }
} __attribute__((aligned(16)));
typedef struct {
    u8 pad0[0x37654];
    s32 mode;
    u8 pad1[0x37740 - 0x37658];
    f32 roll;
    u8 pad2[0x377AC - 0x37744];
    u8 kind0;
    u8 kind1;
    u8 pad3[2];
    f32 stick[2][2];
    u32 hist0[6];
    u32 cur0;
    u32 trg0;
    u32 hist1[6];
    u32 cur1;
    u32 trg1;
} Pad748934;
/* One of the controllers: is a button held, and where a stick is. */
struct Dev748934 {
    virtual void d8(); virtual void dC(); virtual void d10();
    virtual s32 held(s32 button);
    virtual void d18(); virtual void d1C(); virtual void d20(); virtual void d24(); virtual void d28(); virtual void d2C(); virtual void d30();
    virtual f32 axis(s32 which);
};
#define PAD748934 (*(Pad748934 **)gAtBat)
extern "C" {
    extern u8 *gMatch;
    extern u8 *gGameState;
    void Input_KeepPads(void);
    void Memory_ClearBytes(void *, s32);
    u32 Input_ReadHeldButtons(s32);
    s32 Practice_IsPitching(void);
    double atan2(double, double);
    void Vec_ScaleSelf(void *, f32);
    void Vec_AddSelf(void *, void *);
}
/* Reads the controllers of the two players for this frame: which one bats and which one pitches, the sticks, and the buttons
   turned into the actions of the match. */
#pragma opt_unroll_loops off
#pragma opt_loop_invariants off
/* Reads the orders to the pitcher and the batter from the controllers. */
extern "C" void Input_ReadAtBat(void) {
    f32 lx;
    s8 *team1;
    s32 p0;
    s32 p1;
    s32 kindB;
    s32 kindA;
    s32 extra;
    u32 pad1;
    u32 pad0;
    u32 out0;
    u8 *g;
    f32 ly;
    f32 rx;
    u32 out1;
    s8 *team0;
    f32 ry;
    Input_KeepPads();
    g = gMatch;
    if (g[0x3D5]) {
        Memory_ClearBytes(&PAD748934->kind0, 0x54);
        return;
    }
    team0 = *(s8 **)(*(u8 **)(g + 0x19EF0) + 0x890);
    team1 = *(s8 **)(*(u8 **)(g + 0x19EF4) + 0x890);
    switch (gGameState[0xD]) {
    case 3:
        switch (*(u16 *)(gGameState + 0x138)) {
        case 0:
        case 3:
        case 4:
            p0 = 0;
            p1 = 1;
            break;
        case 1:
        case 5:
            p0 = 1;
            p1 = 0;
            break;
        case 2:
            p0 = 0;
            p1 = 0;
            break;
        default:
            extra = 0;
            break;
        }
        break;
    default:
        if ((g[3] || g[2]) && (!(*(u8 **)&gMatch)[3] || !(*(u8 **)&gMatch)[2])) {
            p0 = 1;
            p1 = 0;
        } else {
            p0 = 0;
            p1 = 1;
        }
    }
    if (team0[1]) {
        if (team0[0x11]) {
            kindA = 1;
        } else {
            kindA = 2;
        }
    } else {
        kindA = 0;
    }
    if (team1[1]) {
        if (team1[0x11]) {
            kindB = 1;
        } else {
            kindB = 2;
        }
    } else {
        kindB = 0;
    }
    if ((gGameState + p1)[0x2B8] == 0) {
        kindB = 0;
    }
    if ((gGameState + p0)[0x2B8] == 1) {
        switch (team0[0x11]) {
        default:
            kindA = 1;
            break;
        case 0:
            kindA = 2;
            break;
        }
    }
    if ((gGameState + p1)[0x2B8] == 1) {
        switch (team1[0x11]) {
        default:
            kindB = 1;
            break;
        case 0:
            kindB = 2;
            break;
        }
    }
    PAD748934->kind0 = kindA;
    PAD748934->kind1 = kindB;
    if ((gGameState + p0)[0x2B8] == 3) {
        Dev748934 *d;
        d = (Dev748934 *)PadManager_GetGcPad(Engine_GetPad(), p0);
        PAD748934->stick[0][0] = 128.0f * d->axis(0);
        d = (Dev748934 *)PadManager_GetGcPad(Engine_GetPad(), p0);
        PAD748934->stick[0][1] = -128.0f * d->axis(1);
    } else if ((gGameState + p0)[0x2B8] != 0) {
        Dev748934 *d;
        d = (Dev748934 *)PadManager_GetRemote(Engine_GetPad(), p0);
        PAD748934->stick[0][0] = 128.0f * d->axis(0);
        d = (Dev748934 *)PadManager_GetRemote(Engine_GetPad(), p0);
        PAD748934->stick[0][1] = -128.0f * d->axis(1);
    }
    if ((gGameState + p1)[0x2B8] == 3) {
        Dev748934 *d;
        d = (Dev748934 *)PadManager_GetGcPad(Engine_GetPad(), p1);
        PAD748934->stick[1][0] = 128.0f * d->axis(0);
        d = (Dev748934 *)PadManager_GetGcPad(Engine_GetPad(), p1);
        PAD748934->stick[1][1] = -128.0f * d->axis(1);
    } else if ((gGameState + p1)[0x2B8] != 0) {
        Dev748934 *d;
        d = (Dev748934 *)PadManager_GetRemote(Engine_GetPad(), p1);
        PAD748934->stick[1][0] = 128.0f * d->axis(0);
        d = (Dev748934 *)PadManager_GetRemote(Engine_GetPad(), p1);
        PAD748934->stick[1][1] = -128.0f * d->axis(1);
    }
    lx = PAD748934->stick[0][0];
    ly = PAD748934->stick[0][1];
    rx = PAD748934->stick[1][0];
    ry = PAD748934->stick[1][1];
    pad0 = Input_ReadHeldButtons(p0);
    pad1 = Input_ReadHeldButtons(p1);
    extra = 0;
    out0 = 0;
    out1 = 0;
    if (kindA) {
        if (4900.0f < lx * lx + ly * ly) {
            f32 a = atan2(ly, lx);
            if (2.7488935f > a && a > 0.392699f) {
                out0 |= 1;
            }
            if (-0.392699f > a && a > -2.7488937f) {
                out0 |= 2;
            }
            if (-1.9634955f > a || a > 1.9634955f) {
                out0 |= 4;
            }
            if (1.1780975f > a && a > -1.1780972f) {
                out0 |= 8;
            }
        }
    } else {
        if (pad0 & 0x400) out0 |= 1;
        if (pad0 & 0x800) out0 |= 2;
        if (pad0 & 0x2000) out0 |= 4;
        if (pad0 & 0x1000) out0 |= 8;
    }
    if (kindB) {
        if (4900.0f < rx * rx + ry * ry) {
            f32 a = atan2(ry, rx);
            if (2.7488935f > a && a > 0.392699f) {
                out1 |= 1;
            }
            if (-0.392699f > a && a > -2.7488937f) {
                out1 |= 2;
            }
            if (-1.9634955f > a || a > 1.9634955f) {
                out1 |= 4;
            }
            if (1.1780975f > a && a > -1.1780972f) {
                out1 |= 8;
            }
        }
    } else {
        if (pad1 & 0x400) out1 |= 1;
        if (pad1 & 0x800) out1 |= 2;
        if (pad1 & 0x2000) out1 |= 4;
        if (pad1 & 0x1000) out1 |= 8;
    }
    if ((gGameState + p0)[0x2B8] == 0) {
        Vec748934 first(*(Vec748934 *)(gMatch + p0 * 0x170 + 0x410));
        Vec748934 sum(first);
        s32 k;
        f32 lim_x;
        f32 lim_y;
        f32 lim_z;
        for (k = 1; k < 10; k++) {
            Vec748934 v(*(Vec748934 *)&(gMatch + p0 * 0x170)[k * 0x10 + 0x410] );
            Vec_AddSelf(&sum, &v);
        }
        Vec_ScaleSelf(&sum, 0.1f);
        lim_x = 0.5f;
        lim_y = -0.85f;
        lim_z = 0.1f;
        if (PAD748934->mode == 8) {
            lim_y = -0.3f;
            lim_x = 0.7f;
            lim_z = 0.9f;
        }
        if (first.z > 2.0f) {
            out0 |= 0x10;
        }
        if ((f32)__fabs(sum.x) < lim_x && sum.y < lim_y && (f32)__fabs(sum.x) < 1.0f && (f32)__fabs(sum.z) < lim_z) {
            out0 |= 0x20;
        }
        if (pad0 & 2) {
            extra = 1; k = 1;
        }
    } else {
        if (pad0 & 0x80) out0 |= 0x10;
        if (pad0 & 0x100) out0 |= 0x20;
        if (pad0 & 0x2) out0 |= 0x100;
        if (pad0 & 0x14) out0 |= 0x40;
        if (extra) out0 |= 0x100;
        if (pad0 & 0x40) out0 |= 0x80;
        if (pad0 & 0x40) out0 |= 0xE00;
        if (pad0 & 0x100) out0 |= 0x7000;
        if (out0 & 0x140) out0 |= 0x8000;
        if ((out0 & 8) || (pad0 & 0x1000)) {
            if (pad0 & 0x80) out0 |= 0x1000;
        }
        if ((out0 & 1) || (pad0 & 0x400)) {
            if (pad0 & 0x200) out0 |= 0x200;
            if (pad0 & 0x80) out0 |= 0x2000;
        }
        if ((out0 & 4) || (pad0 & 0x2000)) {
            if (pad0 & 0x200) out0 |= 0x400;
            if (pad0 & 0x80) out0 |= 0x4000;
        }
        if ((out0 & 2) || (pad0 & 0x800)) {
            if (pad0 & 0x200) out0 |= 0x800;
        }
    }
    if ((gGameState + p1)[0x2B8] == 0) {
        Dev748934 *d;
        if (pad1 & 0x28) {
            PAD748934->roll = 0.0f;
            out1 |= 0x80000;
        }
        if (pad1 & 0x4) out1 |= 0x20;
        if (pad1 & 0x10) out1 |= 0x80;
        Vec748934 v(*(Vec748934 *)(gMatch + p1 * 0x170 + 0x410));
        if (v.z > 2.0f) {
            out1 |= 0x10;
        }
        d = (Dev748934 *)PadManager_GetRemote(Engine_GetPad(), p1);
        if (d->held(8)) {
            PAD748934->roll = 4.2f;
        } else if (d->held(9)) {
            PAD748934->roll = -4.2f;
        }
    } else {
        if (pad1 & 0x80) out1 |= 0x10;
        if (pad1 & 0x28) out1 |= 0x80000;
        if (pad1 & 0x4) out1 |= 0x20;
        if (pad1 & 0x10) out1 |= 0x80;
        if (pad1 & 0x20) {
            out1 |= 0x40;
            out1 |= 0x30000;
        }
        if (pad1 & 0x2) {
            out1 |= 0x40;
            out1 |= 0x50000;
        }
        if (pad1 & 0x8) {
            out1 |= 0x800;
            if (pad1 & 0x80) out1 |= 0x1000;
            if (pad1 & 0x200) out1 |= 0x2000;
            if (pad1 & 0x100) out1 |= 0x4000;
            if (pad1 & 0x40) out1 |= 0x8000;
        }
        if (pad1 & 0x340) out1 |= 0x80000;
        if (team1[0] == 0) {
            if (pad1 & 0x100) out1 |= 0x100;
            if (pad1 & 0x40) out1 |= 0x200;
            if (pad1 & 0x200) out1 |= 0x400;
        } else if (pad1 & 0x200) {
            if (out1 & 8) out1 |= 0x100;
            if (out1 & 1) out1 |= 0x200;
            if (out1 & 4) out1 |= 0x400;
        }
        if ((gGameState + p1)[0x2B8] == 3) {
            if (pad1 & 0x10) out1 |= 0x100000;
        } else {
            if (pad1 & 0x2) out1 |= 0x100000;
        }
    }
    {
        bool part0;
        bool high0;
        bool all1;
        bool all0;
        bool part1;
        bool high1;
        part0 = gMatch[0x6C7] == 1;
        high0 = gMatch[0x6CD] == 1;
        all1 = gMatch[0x6C5] != 0;
        all0 = gMatch[0x6C4] != 0;
        part1 = gMatch[0x6C8] == 1;
        high1 = gMatch[0x6CE] == 1;
        s32 i;
        if (all0) {
            PAD748934->stick[0][0] = 0.0f;
            PAD748934->stick[0][1] = 0.0f;
            out0 = 0;
        } else {
            if (part0) {
                PAD748934->stick[0][0] = 0.0f;
                PAD748934->stick[0][1] = 0.0f;
                out0 &= ~0x1FF;
            }
            if (high0) {
                out0 &= ~0xFE00;
            }
        }
        if (all1) {
            PAD748934->stick[1][0] = 0.0f;
            PAD748934->stick[1][1] = 0.0f;
            out1 = 0;
        } else {
            if (part1) {
                PAD748934->stick[1][0] = 0.0f;
                PAD748934->stick[1][1] = 0.0f;
                out1 &= ~0x7FF;
            }
            if (high1) {
                out1 &= ~0xF800;
            }
        }
        if (Practice_IsPitching()) {
            out1 &= ~0x80;
        }
        for (i = 5; i >= 1; i--) {
            s32 last = i - 1;
            PAD748934->hist0[i] = PAD748934->hist0[last];
            PAD748934->hist1[i] = PAD748934->hist1[last];
        }
        PAD748934->hist0[0] = PAD748934->cur0;
        PAD748934->hist1[0] = PAD748934->cur1;
        PAD748934->trg0 = out0 & ~PAD748934->cur0;
        PAD748934->trg1 = out1 & ~PAD748934->cur1;
        PAD748934->cur0 = out0;
        PAD748934->cur1 = out1;
    }
}
#pragma fp_contract reset
#pragma cplusplus reset
#pragma opt_optimizecontrolflow reset
#pragma ppc_iro_level reset
#pragma opt_unroll_loops reset
#pragma opt_loop_invariants reset

/* Tells whether the player uses the stick, to pitch and field or to run the bases. */
s32 Input_IsStickChosen(u32 arg0) {
    s32 r = 0;
    if (arg0 == 0) {
        if (gMatch[0x6C3] != 0) {
            r = 1;
        }
    } else if (arg0 == 1) {
        if (gMatch[0x6C2] != 0) {
            r = 1;
        }
    }
    return r;
}

/* Moves the at-bat on to its next stage. */
void AtBat_NextState(void) {
    *(u8 *)(((s32 *)gAtBat)[0] + 0x37568) += 1;
    *(u8 *)(((s32 *)gAtBat)[0] + 0x37569) = 0;
    *(u8 *)(((s32 *)gAtBat)[0] + 0x3756A) = 0;
}

/* Goes on to the next stage of the at-bat if the present one has already begun. */
void AtBat_LeaveForNext(void) {
    if (*(u8 *)(((s32 *)gAtBat)[0] + 0x37569) != 0) {
        *(u8 *)(((s32 *)gAtBat)[0] + 0x37568) += 1;
        *(u8 *)(((s32 *)gAtBat)[0] + 0x37569) = 0;
        *(u8 *)(((s32 *)gAtBat)[0] + 0x3756A) = 0;
    }
}

/* Puts the at-bat in a given stage. */
void AtBat_SetState(s32 arg0) {
    *(u8 *)(((s32 *)gAtBat)[0] + 0x37568) = arg0;
    *(u8 *)(((s32 *)gAtBat)[0] + 0x37569) = 0;
    *(u8 *)(((s32 *)gAtBat)[0] + 0x3756A) = 0;
}

/* Puts the at-bat in another stage if the present one has already begun. */
void AtBat_LeaveForState(u8 arg0) {
    if (*(u8 *)(((s32 *)gAtBat)[0] + 0x37569) != 0) {
        *(u8 *)(((s32 *)gAtBat)[0] + 0x37568) = arg0;
        *(u8 *)(((s32 *)gAtBat)[0] + 0x37569) = 0;
        *(u8 *)(((s32 *)gAtBat)[0] + 0x3756A) = 0;
    }
}

void AtBat_ResetCamera();
/* If the camera had moved for the batter who came up, puts it back. */
void AtBat_RestoreCamera(void) {
    u8 *p = gAtBat[0];
    if (p[0x375CE] != 0) {
        AtBat_ResetCamera();
    }
}

/* Gives the left edge of the strike zone for the batter at the plate. */
f32 Pitch_GetZoneLeft(void) {
    if (gMatch[0x18] != 0) {
        return -6.276739f;
    }
    return -5.25f;
}

/* Gives the right edge of the strike zone for the batter at the plate. */
f32 Pitch_GetZoneRight(void) {
    if (gMatch[0x18] != 0) {
        return 5.25f;
    }
    return 6.276739f;
}

/* In Success, marks a runner as the own player's responsibility when he is the one pitching. */
void SuccessMatch_MarkOwnCharge(u8 *arg0, s32 arg1) {
    if (Match_IsSuccessMode() != 0) {
        if (arg1 == 0) {
            arg0[6] = 0;
        } else if (gMatch[0x19FB0] == *(u16 *)(gMatch + 0x1A0C8)) {
            arg0[6] = arg1;
        }
    }
}

/* Takes the memory of the at-bat and leaves it clean. */
s32 AtBat_Allocate(void) {
    if (gAtBat[0] != 0) {
        Memory_Free(gAtBat[0]);
        gAtBat[0] = 0;
    }
    if (gAtBat[0] == 0) {
        gAtBat[0] = Heap_Alloc(gMem1Heap, 0x38760, 0x20);
    }
    AtBat_ClearMemory();
    return 1;
}

/* Gives back the memory of the at-bat. */
void AtBat_Free(void) {
    extern void Memory_Free(void*);
    if (gAtBat[0] != 0) {
        Memory_Free(gAtBat[0]);
        gAtBat[0] = 0;
    }
}

typedef struct { f32 x, y, z, w; } V7498D8;
extern V7498D8 gColorBlack;
#define B (*(u8 **)gAtBat)
/* Empties all the data of the at-bat. */
void AtBat_ClearMemory(void) {
    memset(B + 0x37568, 0, 0x80);
    memset(B + 0x375E8, 0, 0x6C);
    memset(B + 0x37654, 0, 0x74);
    memset(B + 0x376D0, 0, 0x80);
    memset(B + 0x37750, 0, 0x20);
    memset(B + 0x37770, 0, 0x3C);
    memset(B + 0x377AC, 0, 0x54);
    memset(B + 0x37800, 0, 0x100);
    memset(B + 0x37900, 0, 0x94);
    memset(B + 0x37994, 0, 3);
    memset(B + 0x37998, 0, 0x24);
    memset(B + 0x379BC, 0, 0x144);
    memset(B + 0x37B00, 0, 0x90);
    memset(B + 0x37B90, 0, 0x78);
    memset(B + 0x37C08, 0, 0xE);
    memset(B + 0x37C18, 0, 0x28);
    {
        V7498D8 *p = (V7498D8 *)(B + 0x37C40);
        p->x = gColorBlack.x;
        p->y = gColorBlack.y;
        p->z = gColorBlack.z;
        p->w = gColorBlack.w;
    }
    {
        V7498D8 *p = (V7498D8 *)(B + 0x37C50);
        p->x = gColorBlack.x;
        p->y = gColorBlack.y;
        p->z = gColorBlack.z;
        p->w = gColorBlack.w;
    }
    memset(B + 0x37C60, 0, 0x6C);
    memset(B + 0x37CCC, 0, 0x20);
    memset(B, 0, 0x34FDE);
    memset(B + 0x34FE0, 0, 0x2588);
    memset(B + 0x37CEC, 0, 0x578);
    memset(B + 0x38264, 0, 0x230);
    memset(B + 0x38648, 0, 2);
    memset(B + 0x3864A, 0, 2);
    memset(B + 0x38494, 0, 0x30);
    memset(B + 0x384C4, 0, 0xAC);
    memset(B + 0x38570, 0, 0xD8);
}
#undef B

#pragma dont_inline on

const f32 lbl_1_rodata_47F10[2] = { 70.0f, 0.0f };
