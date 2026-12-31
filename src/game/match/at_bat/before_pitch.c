/* Functions from 0x00714A14 to 0x00775634 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "FCE6CWidget.h"
u8 fn_1_73594C(void);
void AtBat_NotifyPitcher(void *arg0);
typedef struct PitchRecord { u8 x0, x1, x2, x3, x4, x5; u16 x6; f32 x8, xC; } PitchRecord;
typedef struct PitchLog { PitchRecord rec[300]; s32 count; } PitchLog;
typedef struct PitchView { u8 pad[0x4FE0]; PitchLog log[2]; } PitchView;
typedef struct Rec71F0FC { u8 x0[0x17A]; u8 x17A[0x17A]; u8 x2F4[0x763]; } Rec71F0FC;
typedef struct LineupSlot { u8 flags; u8 player; u8 position; u8 pad3[3]; } LineupSlot;
typedef struct LineupPlayer { u8 pad0[0x14]; u8 *info; u8 pad18[0x14]; } LineupPlayer;
typedef struct BatterSlots { u8 pad[0x7598]; u8 current[2]; u8 next[2]; u8 pad759C[0x144]; u8 zoneCount[13]; u8 pad76ED[0xF5D]; u8 atBat[2]; } BatterSlots;
#define batterSlots ((BatterSlots *)((u8 *)gAtBat[0] + 0x30000))
#define pitchView ((PitchView *)((u8 *)gAtBat[0] + 0x30000))
extern u8 Batter_IsRecentering(void);
extern s32 Math_GetDirTo(f32, f32, f32, f32);
extern void *AtBatScene_Get(void);
extern s32 fn_1_18A72C(void);
extern void Fielder_UpdateBeforePitch(s32);
extern void Defense_UpdateBeforePitch(void);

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
extern void *PlateGroup_GetPitcher(void *);
extern void *PlateGroup_GetBatter();
extern u8 *gMatch;
extern const u8 lbl_1_rodata_4739C[4]; /* percent chance by level (0x1B) */
extern const u8 lbl_1_rodata_473A0[156];
extern void *gAtBat[];
extern void Runner_OrderSteal(s32);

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
extern s32 Match_GetBattingDeficit(void);

#pragma dont_inline on

s32 Match_IsHomeRunMode(void);
extern void Sound_PlayForBatter(s32);
extern u8 Pitcher_GetDeliveryStage(void);
extern u32 Random_GetBelow_8005F600(s32);
void Batter_ReleaseBat(void);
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

u8 Pitcher_IsInDelivery(void);
#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma opt_propagation reset

#pragma fp_contract off
/* Aiming a bunt: the bat angle and height follow the stick; the button up ends the bunt. */

extern u8 Pitcher_GetDeliveryStage(void);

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

void Batter_ReleaseBat(void);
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

#pragma dont_inline on

#pragma dont_inline reset

static inline u8 Get3756D(void) { return ((u8 *)gAtBat[0])[0x3756D]; }

#pragma optimize_for_size on

#pragma optimize_for_size reset

u8 Pitcher_GetReleaseStage(void);
void AtBat_NotifyCatcher(void *arg0);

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

extern void AtBat_NotifyUmpire(void *arg0);

/* The match state's input history (seen from gAtBat[0]). */
typedef struct Hist735098 {
    u8 pad0[0x37587];
    u8 last;
    u8 log[15];
    u8 count; /* 0x37597 */
} Hist735098;

#pragma dont_inline reset

M2C_UNK AtBatScene_GetPlateGroup();
/* Turns the head of the batter to follow the ball he has hit. */
void Batter_TurnHead(f32 arg0, f32 arg1) {
    void *Math_SetVec4(f32 *, f32, f32, f32);
    void *AtBatScene_Get(void);
    M2C_UNK AtBatScene_GetPlateGroup();
    void *PlateGroup_GetBatter();
    void *fn_1_B9BD0(void *);
    void Anim_SetHeadTurn(void *, void *);
    static const f32 lbl_1_rodata_47A30[3] = {0.0f, 3.1415927f, 180.0f};
    f32 v[4] __attribute__((aligned(16)));
    const f32 *k = lbl_1_rodata_47A30;
    void *r = Math_SetVec4(v, k[0], k[1] * arg0 / k[2], k[1] * arg1 / k[2]);
    Anim_SetHeadTurn(fn_1_B9BD0(PlateGroup_GetBatter(AtBatScene_GetPlateGroup(AtBatScene_Get()))), r);
}

u8 fn_1_73594C(void) {
    void *AtBatScene_Get(void);
    M2C_UNK AtBatScene_GetPlateGroup();
    M2C_UNK PlateGroup_GetBatterAnim();
    M2C_UNK BatterAnim_GetMotion();
    if (AtBatScene_Get() == 0) {
        return 0;
    }
    return BatterAnim_GetMotion(PlateGroup_GetBatterAnim(AtBatScene_GetPlateGroup(AtBatScene_Get()))) == 0;
}

u8 fn_1_735994(void) {
    void *AtBatScene_Get(void);
    M2C_UNK AtBatScene_GetPlateGroup();
    M2C_UNK PlateGroup_GetBatterAnim();
    M2C_UNK BatterAnim_GetMotion();
    if (AtBatScene_Get() == 0) {
        return 0;
    }
    if (BatterAnim_GetMotion(PlateGroup_GetBatterAnim(AtBatScene_GetPlateGroup(AtBatScene_Get()))) == 1) {
        return 1;
    }
    return BatterAnim_GetMotion(PlateGroup_GetBatterAnim(AtBatScene_GetPlateGroup(AtBatScene_Get()))) == 2;
}

u8 fn_1_735A00(void) {
    void *AtBatScene_Get(void);
    M2C_UNK AtBatScene_GetPlateGroup();
    M2C_UNK PlateGroup_GetBatterAnim();
    M2C_UNK BatterAnim_GetMotion();
    if (AtBatScene_Get() == 0) {
        return 0;
    }
    return BatterAnim_GetMotion(PlateGroup_GetBatterAnim(AtBatScene_GetPlateGroup(AtBatScene_Get()))) == 0x1A;
}

u8 fn_1_735A4C(void) {
    void *AtBatScene_Get(void);
    M2C_UNK AtBatScene_GetPlateGroup();
    M2C_UNK PlateGroup_GetBatterAnim();
    M2C_UNK BatterAnim_GetMotion();
    if (AtBatScene_Get() == 0) {
        return 0;
    }
    if (BatterAnim_GetMotion(PlateGroup_GetBatterAnim(AtBatScene_GetPlateGroup(AtBatScene_Get()))) == 3) {
        return 1;
    }
    return BatterAnim_GetMotion(PlateGroup_GetBatterAnim(AtBatScene_GetPlateGroup(AtBatScene_Get()))) == 4;
}

/* Tells whether the batter is stepping back to the middle of the box. */
u8 Batter_IsRecentering(void) {
    void *AtBatScene_Get(void);
    M2C_UNK AtBatScene_GetPlateGroup();
    M2C_UNK PlateGroup_GetBatterAnim();
    M2C_UNK BatterAnim_GetMotion();
    if (AtBatScene_Get() == 0) {
        return 0;
    }
    return BatterAnim_GetMotion(PlateGroup_GetBatterAnim(AtBatScene_GetPlateGroup(AtBatScene_Get()))) == 0x1B;
}

u8 fn_1_735B04(void) {
    void *AtBatScene_Get(void);
    M2C_UNK AtBatScene_GetPlateGroup();
    M2C_UNK PlateGroup_GetBatterAnim();
    M2C_UNK BatterAnim_IsMotionOver();
    if (AtBatScene_Get() == 0) {
        return 0;
    }
    return BatterAnim_IsMotionOver(PlateGroup_GetBatterAnim(AtBatScene_GetPlateGroup(AtBatScene_Get())), 0x2F);
}

s32 fn_1_735B4C(void) {
    void *AtBatScene_Get(void);
    AtBatScene_Get();
    return 0;
}

/* Tells whether the batter has been hurt by the pitch that hit him. */
u8 Batter_IsHurtByPitch(void) {
    void *AtBatScene_Get(void);
    M2C_UNK AtBatScene_GetPlateGroup();
    M2C_UNK PlateGroup_IsBatterHurt();
    if (AtBatScene_Get() == 0) {
        return 0;
    }
    return PlateGroup_IsBatterHurt(AtBatScene_GetPlateGroup(AtBatScene_Get()));
}

/* Gives what the motion of the batter at the plate is doing. */
void Batter_GetMotionState(void) {
    M2C_UNK AtBatScene_GetPlateGroup();
    M2C_UNK PlateGroup_GetBatterAnim();
    M2C_UNK BatterAnim_GetMotion();
    void *AtBatScene_Get(void);
    AtBatScene_Get();
    AtBatScene_GetPlateGroup();
    PlateGroup_GetBatterAnim();
    BatterAnim_GetMotion();
}

void fn_1_735BDC(void) {
    M2C_UNK AtBatScene_GetPlateGroup();
    M2C_UNK PlateGroup_GetBatterAnim();
    M2C_UNK BatterAnim_GetMotion();
    void *AtBatScene_Get(void);
    AtBatScene_Get();
    AtBatScene_GetPlateGroup();
    PlateGroup_GetBatterAnim();
    BatterAnim_GetMotion();
}

/* Makes the batter let go of the bat. */
void Batter_ReleaseBat(void) {
    void *AtBatScene_Get(void);
    M2C_UNK AtBatScene_GetPlateGroup();
    M2C_UNK PlateGroup_ReleaseBat();
    AtBatScene_Get();
    AtBatScene_GetPlateGroup();
    PlateGroup_ReleaseBat();
}

/* Tells whether the pitcher is in his motion and has not let the ball go yet. */
u8 Pitcher_IsInDelivery(void) {
    void *AtBatScene_Get(void);
    M2C_UNK AtBatScene_GetPlateGroup();
    M2C_UNK PlateGroup_IsPitchStarted();
    return PlateGroup_IsPitchStarted(AtBatScene_GetPlateGroup(AtBatScene_Get()));
}

/* Tells whether the pitcher is waiting, throwing or doing something else. */
u8 Pitcher_GetDeliveryStage(void) {
    void *AtBatScene_Get(void);
    M2C_UNK AtBatScene_GetPlateGroup();
    M2C_UNK PlateGroup_GetDeliveryStage();
    return PlateGroup_GetDeliveryStage(AtBatScene_GetPlateGroup(AtBatScene_Get()));
}

M2C_UNK PlateGroup_GetPitcherAnim();
/* Gives what the motion of the pitcher is doing. */
s32 Pitcher_GetMotionState(void) {
    void *AtBatScene_Get(void);
    M2C_UNK AtBatScene_GetPlateGroup();
    M2C_UNK PlateGroup_GetPitcherAnim();
    M2C_UNK PitcherAnim_GetMotion();
    if (AtBatScene_GetPlateGroup(AtBatScene_Get()) != 0) {
        return PitcherAnim_GetMotion(PlateGroup_GetPitcherAnim(AtBatScene_GetPlateGroup(AtBatScene_Get())));
    }
    return -1;
}

int fn_1_735CCC(void) {
    void *AtBatScene_Get(void);
    M2C_UNK AtBatScene_GetPlateGroup();
    M2C_UNK PlateGroup_GetPitcherAnim();
    M2C_UNK PitcherAnim_GetMotion();
    return (u32)(PitcherAnim_GetMotion(PlateGroup_GetPitcherAnim(AtBatScene_GetPlateGroup(AtBatScene_Get()))) - 0x1B) <= 2;
}

/* Makes the pitch start from the pitcher's hand. */
void Pitch_SetStartAtHand(void) {
    void *AtBatScene_Get(void);
    M2C_UNK AtBatScene_GetPlateGroup();
    extern void Math_ClearVec4(BatVec *);
    extern void Math_CopyVec4_F118(BatVec *, BatVec *);
    M2C_UNK PlateGroup_GetPitcherAnim();
    M2C_UNK PitcherAnim_GetForm();
    extern void *PlateGroup_GetPitcher(void *);
    void Pitcher_GetBallHandPos(BatVec *, void *);
    extern void Model_GetBonePosition(BatVec *, void *, s32);
    extern f32 *Math_GetVectorItem(BatVec *, s32);
    extern const f32 lbl_1_rodata_47A40[];
    extern void *gAtBat[];
    BatVec v;
    void *obj;

    obj = (void *)AtBatScene_GetPlateGroup(AtBatScene_Get());
    Math_ClearVec4(&v);
    if ((s32)PitcherAnim_GetForm(PlateGroup_GetPitcherAnim(obj)) < 0x7f) {
        BatVec a;
        Pitcher_GetBallHandPos(&a, PlateGroup_GetPitcher(obj));
        Math_CopyVec4_F118(&v, &a);
    } else {
        BatVec b;
        Model_GetBonePosition(&b, PlateGroup_GetPitcher(obj), 0x12);
        Math_CopyVec4_F118(&v, &b);
    }
    *(f32 *)((u8 *)gAtBat[0] + 0x375E8) = *Math_GetVectorItem(&v, 0) / lbl_1_rodata_47A40[0];
    *(f32 *)((u8 *)gAtBat[0] + 0x375EC) = *Math_GetVectorItem(&v, 1) / lbl_1_rodata_47A40[0];
    *(f32 *)((u8 *)gAtBat[0] + 0x375F0) = *Math_GetVectorItem(&v, 2) / lbl_1_rodata_47A40[0];
}
const f32 lbl_1_rodata_47A3C[1] = { 1.0f };
const f32 lbl_1_rodata_47A40[1] = { 0.5139f };

/* Gives where the ball is in the pitcher's hand, a little beyond the wrist. */
void Pitcher_GetBallHandPos(BatVec *out, void *obj) {
    struct Mtx735E34 { f32 m[3][4]; } __attribute__((aligned(16)));
    extern void fn_1_2BDF98(struct Mtx735E34 *);
    extern void Math_ClearVec4(BatVec *);
    extern void Math_CopyVec4_F118(BatVec *, BatVec *);
    extern void Model_GetBonePosition(BatVec *, void *, s32);
    extern void *fn_1_B9BD0(void *);
    extern s32 Anim_IsMirrored(void *);
    extern void Model_GetRightHandTransform(struct Mtx735E34 *, void *);
    extern void Model_GetLeftHandTransform(struct Mtx735E34 *, void *);
    extern void Math_CopyMatrix_33BAD8(struct Mtx735E34 *, struct Mtx735E34 *);
    extern void Vec4_Set(BatVec *, f32, f32, f32, f32);
    extern void Vec_Subtract(BatVec *, BatVec *, BatVec *);
    extern void Vec_SetLength(BatVec *, f32);
    extern void Vec_Add(BatVec *, BatVec *, BatVec *);
    struct Mtx735E34 m;
    struct Mtx735E34 t1;
    struct Mtx735E34 t2;
    BatVec a;
    BatVec b;
    BatVec c;
    BatVec d;
    BatVec s;

    fn_1_2BDF98(&m);
    Math_ClearVec4(&a);
    Math_ClearVec4(&b);
    Math_ClearVec4(out);
    Model_GetBonePosition(&c, obj, 0x12);
    Math_CopyVec4_F118(out, &c);
    if (Anim_IsMirrored(fn_1_B9BD0(obj)) == 0) {
        Model_GetRightHandTransform(&t1, obj);
        Math_CopyMatrix_33BAD8(&m, &t1);
    } else {
        Model_GetLeftHandTransform(&t2, obj);
        Math_CopyMatrix_33BAD8(&m, &t2);
    }
    Vec4_Set(&a, m.m[0][3], m.m[1][3], m.m[2][3], lbl_1_rodata_47A3C[0]);
    Vec_Subtract(&d, out, &a);
    Math_CopyVec4_F118(&b, &d);
    Vec_SetLength(&b, 2.5f);
    Vec_Add(&s, &a, &b);
    Math_CopyVec4_F118(out, &s);
}

/* Tells whether the pitcher is at the frame of letting the ball go, or past it. */
u8 Pitcher_GetReleaseStage(void) {
    void *AtBatScene_Get(void);
    M2C_UNK AtBatScene_GetPlateGroup();
    M2C_UNK PlateGroup_GetReleaseStage();
    return PlateGroup_GetReleaseStage(AtBatScene_GetPlateGroup(AtBatScene_Get()));
}
void *AtBatScene_Get(void);
extern f32 Anim_GetControllerFrame(void *arg0);
/* Tells whether the pitcher's throw to a base has got to the moment the ball leaves. */
u8 Pitcher_HasReachedPickoffFrame(void) {
    f32 v;
    u8 t;
    if (AtBatScene_Get() == 0) {
        return 0;
    }
    v = ((f32 (*)(s32))Anim_GetControllerFrame)(((s32 (*)(s32))PlateGroup_GetPitcherAnim)(((s32 (*)(void *))AtBatScene_GetPlateGroup)(AtBatScene_Get())));
    t = *(u8 *)((u8 *)gAtBat[0] + 0x37584);
    if (t == 1) {
        if (gMatch[0x19] != 0) {
            return v >= 8.0f;
        }
        return v >= 9.5f;
    }
    if (t == 2) {
        return v >= 24.0f;
    }
    if (t == 3) {
        if (gMatch[0x19] != 0) {
            return v >= 9.5f;
        }
        return v >= 8.0f;
    }
    return 0;
}

#pragma dont_inline on
int fn_1_7360A8(void *arg0) {
    void *AtBatScene_Get(void);
    M2C_UNK AtBatScene_GetPlateGroup();
    M2C_UNK PlateGroup_GetPitcherAnim();
    M2C_UNK PitcherAnim_GetMotion();
    if (AtBatScene_Get() == 0) {
        return 1;
    }
    return PitcherAnim_GetMotion(PlateGroup_GetPitcherAnim(AtBatScene_GetPlateGroup(AtBatScene_Get()))) != 8;
}

/* Tells whether the pitcher is not, or no longer, stepping off. */
int Pitcher_IsNotSteppingOff(void *arg0) {
    void *AtBatScene_Get(void);
    M2C_UNK AtBatScene_GetPlateGroup();
    M2C_UNK PlateGroup_GetPitcherAnim();
    M2C_UNK PitcherAnim_GetMotion();
    if (AtBatScene_Get() == 0) {
        return 1;
    }
    return PitcherAnim_GetMotion(PlateGroup_GetPitcherAnim(AtBatScene_GetPlateGroup(AtBatScene_Get()))) != 7;
}
#pragma dont_inline reset

#pragma dont_inline on
/* Tells the pitcher and catcher on screen what has happened so that they move for it. */
void AtBat_NotifyPitcher(void *arg0) {
    void *AtBatScene_Get(void);
    M2C_UNK AtBatScene_GetPlateGroup();
    M2C_UNK PlateGroup_NotifyPitcher();
    if (AtBatScene_Get() != 0) {
        PlateGroup_NotifyPitcher(AtBatScene_GetPlateGroup(AtBatScene_Get()), arg0);
    }
}
#pragma dont_inline reset
/* Tells the pitcher how the at-bat ended, so that he celebrates, is annoyed or goes on. */
void AtBat_NotifyPitcherOfResult(void) {
    if (AtBatScene_Get() != 0) {
        if (gMatch[0x1a] > 2 && gMatch[0x1c] == 2) {
            if (Match_GetBattingDeficit() >= 0) {
                u8 *g = gMatch;
                u8 *h = g + 0x20000;
                if ((*(u8 **)(h - 0x6110) + g[0])[0x806] == 0 || (*(u8 **)(h - 0x60fc))[0xb] == 0) {
                    if (Match_GetBattingDeficit() > 0 && gMatch[0] >= gMatch[1]) {
                        AtBat_NotifyPitcher((void *)0x16);
                    } else {
                        AtBat_NotifyPitcher((void *)0xa);
                    }
                    return;
                }
                return;
            }
        } else if (gMatch[0x1b] == 4
                   && ((u8 *)gAtBat[0])[0x37857] == 0
                   && ((u8 *)gAtBat[0])[0x375d7] == 0
                   && ((u8 *)gAtBat[0])[0x37713] != 3) {
            AtBat_NotifyPitcher((void *)0xb);
        } else {
            AtBat_NotifyPitcher((void *)0x17);
        }
    }
}

/* Tells the pitcher on screen to start his throwing motion. */
void AtBat_StartDelivery(void) {
    void *AtBatScene_Get(void);
    M2C_UNK AtBatScene_GetPlateGroup();
    M2C_UNK PlateGroup_NotifyPitcher();
    if (AtBatScene_Get() != 0) {
        PlateGroup_NotifyPitcher(AtBatScene_GetPlateGroup(AtBatScene_Get()), 2);
    }
}

u8 fn_1_7362E0(void) {
    void *AtBatScene_Get(void);
    M2C_UNK AtBatScene_GetPlateGroup();
    M2C_UNK PlateGroup_GetPitcherAnim();
    M2C_UNK PitcherAnim_GetMotion();
    if (AtBatScene_Get() == 0) {
        return 0;
    }
    return PitcherAnim_GetMotion(PlateGroup_GetPitcherAnim(AtBatScene_GetPlateGroup(AtBatScene_Get()))) == 0xB;
}

u8 fn_1_73632C(void) {
    void *AtBatScene_Get(void);
    M2C_UNK AtBatScene_GetPlateGroup();
    M2C_UNK PlateGroup_GetPitcherAnim();
    M2C_UNK PitcherAnim_GetMotion();
    if (AtBatScene_Get() == 0) {
        return 0;
    }
    return PitcherAnim_GetMotion(PlateGroup_GetPitcherAnim(AtBatScene_GetPlateGroup(AtBatScene_Get()))) == 3;
}

u8 fn_1_736378(void) {
    void *AtBatScene_Get(void);
    M2C_UNK AtBatScene_GetPlateGroup();
    M2C_UNK PlateGroup_GetPitcherAnim();
    M2C_UNK PitcherAnim_GetMotion();
    if (AtBatScene_Get() == 0) {
        return 0;
    }
    return PitcherAnim_GetMotion(PlateGroup_GetPitcherAnim(AtBatScene_GetPlateGroup(AtBatScene_Get()))) == 0xA;
}

u8 fn_1_7363C4(void) {
    M2C_UNK AtBatScene_GetPlateGroup();
    M2C_UNK PlateGroup_GetPitcherAnim();
    M2C_UNK PitcherAnim_GetMotion();
    if (AtBatScene_Get() == 0) {
        return 0;
    }
    return PitcherAnim_GetMotion(PlateGroup_GetPitcherAnim(AtBatScene_GetPlateGroup(AtBatScene_Get()))) == 9;
}

void fn_1_736410(void) {
    M2C_UNK AtBatScene_GetPlateGroup();
    M2C_UNK PlateGroup_GetCatcher();
    M2C_UNK PlateCatcherModel_CloseMitt();
    void *AtBatScene_Get(void);
    AtBatScene_Get();
    AtBatScene_GetPlateGroup();
    PlateGroup_GetCatcher();
    PlateCatcherModel_CloseMitt();
}

/* Tells the catcher on screen what to do. */
void AtBat_NotifyCatcher(void *arg0) {
    void *AtBatScene_Get(void);
    M2C_UNK AtBatScene_GetPlateGroup();
    M2C_UNK PlateGroup_NotifyCatcher();
    if (AtBatScene_Get() != 0) {
        PlateGroup_NotifyCatcher(AtBatScene_GetPlateGroup(AtBatScene_Get()), arg0);
    }
}

/* Tells the umpire on screen which call to make. */
void AtBat_NotifyUmpire(void *arg0) {
    void *AtBatScene_Get(void);
    M2C_UNK AtBatScene_GetPlateGroup();
    M2C_UNK PlateGroup_NotifyUmpire();
    if (AtBatScene_Get() != 0) {
        PlateGroup_NotifyUmpire(AtBatScene_GetPlateGroup(AtBatScene_Get()), arg0);
    }
}

extern void (*gFielderPrePitchStates[])(void);
extern void (*gFielderIdleSteps[])(void);
extern M2C_UNK PitcherAnim_GetMotion();
/* Moves the fielders for one frame while the ball is not in play. */
void Defense_UpdateBeforePitch(void) {
    s32 i;
    for (i = 1; i < 9; i++) {
        Fielder_UpdateBeforePitch(i);
    }
}

/* Moves one fielder for one frame while the ball is not in play. */
void Fielder_UpdateBeforePitch(s32 arg0) {
    *(u8 *)(((s32 *)gAtBat)[0] + 0x375D5) = arg0;
    gFielderPrePitchStates[*(u8 *)(((s32 *)gAtBat)[0] + 0x30000 + arg0 * 0x24 + 0x79BC)]();
}

extern void Fielder_SetStateBeforePitch(s32);
extern s32 Fielder_HasFormationChanged(s32);
extern u8 Fielder_IsMotionDoneBeforePitch(s32);
extern void Fielder_SetStepBeforePitch(s32);
extern void Fielder_NextStepBeforePitch(void);
void Fielder_StartBeforePitch(void *arg0);
/* A fielder starts to wait for the pitch. */
void Fielder_StartBeforePitch(void *arg0) {
    Fielder_SetStateBeforePitch(1);
}

/* A fielder waits between pitches, until the pitcher starts or he has to change his place. */
void Fielder_UpdateIdleBeforePitch(void) {
    u8 *p = (u8 *)gAtBat[0] + 0x30000;
    u8 *q = p + p[0x75D5] * 0x24;
    gFielderIdleSteps[q[0x79BD]]();
    if (Fielder_HasFormationChanged(*((u8 *)gAtBat[0] + 0x375D5))) {
        Fielder_SetStateBeforePitch(3);
    } else if (*((u8 *)gAtBat[0] + 0x37719) == 1) {
        Fielder_SetStateBeforePitch(2);
    }
}

/* A fielder takes his waiting pose and sets how long until he makes some gesture. */
void Fielder_StartIdleBeforePitch(void) {
    extern void Fielder_PlayMotionBeforePitch(s32, s32);
    extern void Fielder_SetStepBeforePitch(s32);
    extern void Fielder_NextStepBeforePitch(void);
    extern s32 Rand_RangeFromMatch(s32);
    u8 *p = (u8 *)gAtBat[0];
    u32 idx = p[0x375D5];
    if (idx < 6 && (p[0x379BE + idx * 0x24] == 1 || p[0x379BE + idx * 0x24] == 6)) {
        Fielder_PlayMotionBeforePitch(idx, 0x14);
        Fielder_SetStepBeforePitch(3);
    } else {
        s32 r = Rand_RangeFromMatch(0x96);
        *(s32 *)((u32)p + p[0x375D5] * (int)0x24 + 0x379C4) = r;
        Fielder_PlayMotionBeforePitch(*((u8 *)gAtBat[0] + 0x375D5), 0x1AD);
        Fielder_NextStepBeforePitch();
    }
}
#pragma push
#pragma opt_common_subs off
#define P ((u8 *)gAtBat[0] + 0x30000)
/* After a while, the waiting fielder makes some gesture. */
void Fielder_PlayIdleGesture(void) {
    void Fielder_PlayMotionBeforePitch(s32, s32);
    (*(s32 *)(P + P[0x75d5] * 0x24 + 0x79c4))--;
    if (*(s32 *)(P + P[0x75d5] * 0x24 + 0x79c4) == 0) {
        s32 x = Random_GetBelow_8005F600(5);
        if (gMatch[0x16] != 0) {
            if (x < 2) {
                ((s32 (*)())Fielder_PlayMotionBeforePitch)(P[0x75d5], 0x1ac);
            } else if (x == 2) {
                ((s32 (*)())Fielder_PlayMotionBeforePitch)(P[0x75d5], 0x1ae);
            } else if (x == 3) {
                ((s32 (*)())Fielder_PlayMotionBeforePitch)(P[0x75d5], 0x1b0);
            }
        } else {
            if (x < 3) {
                ((s32 (*)())Fielder_PlayMotionBeforePitch)(P[0x75d5], 0x1ac);
            } else if (x < 4) {
                ((s32 (*)())Fielder_PlayMotionBeforePitch)(P[0x75d5], 0x1ae);
            }
        }
        Fielder_NextStepBeforePitch();
    }
}
#undef P
#pragma pop

/* Waits for the gesture of a fielder to end and starts again. */
void Fielder_WaitIdleGesture(void) {
    if (Fielder_IsMotionDoneBeforePitch(*((u8 *)gAtBat[0] + 0x375D5))) {
        Fielder_SetStepBeforePitch(0);
    }
}

void fn_1_7367E0(void) {
}

extern void (*lbl_1_data_168258[])(void);
/* A fielder crouches ready while the pitcher throws. */
void Fielder_UpdateReadyBeforePitch(void) {
    u8 *p = (u8 *)gAtBat[0] + 0x30000;
    u8 *q = p + p[0x75D5] * 0x24;
    lbl_1_data_168258[q[0x79BD]]();
    if (Fielder_HasFormationChanged(*((u8 *)gAtBat[0] + 0x375D5))) {
        Fielder_SetStateBeforePitch(3);
    }
}

extern void Fielder_PlayMotionBeforePitch(s32, s32);
/* Puts a fielder in his ready crouch. */
void Fielder_SetReadyBeforePitch(void) {
    Fielder_PlayMotionBeforePitch(*((u8 *)gAtBat[0] + 0x375D5), 0x14);
    Fielder_NextStepBeforePitch();
}

void fn_1_736894(void) {
}

extern void (*gFielderShiftSteps[])(void);
extern u8 Fielder_TurnBeforePitch(void *);
/* A fielder walks to his new place when the formation changes. */
void Fielder_UpdateShiftMove(void) {
    u8 *p = (u8 *)gAtBat[0] + 0x30000;
    u8 *q = p + p[0x75D5] * 0x24;
    gFielderShiftSteps[q[0x79BD]]();
    if (Fielder_HasFormationChanged(*((u8 *)gAtBat[0] + 0x375D5))) {
        Fielder_SetStateBeforePitch(3);
    }
}

f32 Defense_GetFormationPlace(u8, s32, s32);
u8 Defense_GetInfieldFormation(void);
u8 Defense_GetOutfieldFormation(void);
void Fielder_NextStepBeforePitch(void);
/* A fielder turns to where the new formation wants him. */
void Fielder_StartShiftMove(void) {
    u8 *p;
    u8 *q;
    s32 idx;
    u8 team;
    f32 x;
    f32 y;
    s16 angle;

    if (!Practice_IsBattingOrPitching() && !Match_IsHomeRunMode()) {
        p = (u8 *)gAtBat[0] + 0x30000;
        idx = p[0x75D5];
        q = p + idx * 0x24;
        if (idx < 6) {
            team = Defense_GetInfieldFormation();
            x = Defense_GetFormationPlace(team, idx, 0);
            y = Defense_GetFormationPlace(team, idx, 1);
        } else {
            team = Defense_GetOutfieldFormation();
            x = Defense_GetFormationPlace(team, idx, 0);
            y = Defense_GetFormationPlace(team, idx, 1);
        }
        q[0x79BE] = team;
        angle = Math_GetDirTo(*(f32 *)(q + 0x79C8), *(f32 *)(q + 0x79CC), x, y);
        *(s16 *)(q + 0x79C0) = angle;
        *(s16 *)(q + 0x79C2) = angle;
        Fielder_PlayMotionBeforePitch(idx, 0x13);
        Fielder_NextStepBeforePitch();
    }
}

/* Turns a fielder little by little towards his new place. */
void Fielder_TurnToShiftPlace(void) {
    u8 *p = (u8 *)gAtBat[0] + 0x30000;
    if (Fielder_TurnBeforePitch(p + p[0x75D5] * 0x24 + 0x79BC)) {
        Fielder_NextStepBeforePitch();
    }
}

/* A fielder starts to run to his new place. */
void Fielder_StartShiftRun(void) {
    Fielder_PlayMotionBeforePitch(*((u8 *)gAtBat[0] + 0x375D5), 0x177);
    Fielder_NextStepBeforePitch();
}

extern void fn_1_736D98(void);
void (*gFielderPrePitchStates[6])(void) = {
    (void (*)(void))Fielder_StartBeforePitch, (void (*)(void))Fielder_UpdateIdleBeforePitch,
    (void (*)(void))Fielder_UpdateReadyBeforePitch, (void (*)(void))Fielder_UpdateShiftMove,
    (void (*)(void))fn_1_736D98, 0
};
void (*gFielderIdleSteps[4])(void) = {
    (void (*)(void))Fielder_StartIdleBeforePitch, (void (*)(void))Fielder_PlayIdleGesture,
    (void (*)(void))Fielder_WaitIdleGesture, (void (*)(void))fn_1_7367E0
};
void (*lbl_1_data_168258[2])(void) = { (void (*)(void))Fielder_SetReadyBeforePitch, (void (*)(void))fn_1_736894 };
