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
extern s32 fn_1_18A72C(void);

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
extern u8 *gMatch;
extern const u8 lbl_1_rodata_4739C[4]; /* percent chance by level (0x1B) */
extern const u8 lbl_1_rodata_473A0[156];
extern u8 *gGameState;
extern u8 **lbl_1_bss_12068;
extern void *gAtBat[];
extern void Runner_OrderSteal(s32);
extern s8 Traits_HasPickoff(void *);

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
extern s32 Match_CountsForStats(void);
void Sound_PlayBatHit(s32);
void Ball_KeepStart(void);
#pragma auto_inline off
/* State of the at-bat and of the game, read by offset until their layouts are known. */
/* The alignment belongs to the struct: on the typedef it turns the optimizer off. */
struct BatVec { f32 x, y, z, w; } __attribute__((aligned(16)));
typedef struct BatVec BatVec;
typedef struct { f32 x, y, z, w; } Vec16 __attribute__((aligned(16)));
typedef struct { u8 pad0[0x30]; BatVec stick[5]; u8 pad80[0xF0]; } TeamInput;
typedef struct { u16 x0; u8 x2, x3, x4, x5; } SwingResult;
typedef struct { u16 fullSwings, swings; SwingResult results[2][2][3]; u16 x4C, x4E, x50, x52, x54; } SwingStats;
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
    SwingStats x384C4[2];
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
    if (gameState->x6C7 != 0) {
        r = 1;
    } else if (playState->x377AC == 1) {
        r = 2;
    } else {
        r = 1;
        if (playState->x377AC == 2) {
            r = 3;
        }
    }
    return r;
}
#pragma fp_contract off

/* How far the cursor may be from the pitch for the help to act, by its level. Not const: the copy is made after the registers are saved. */
typedef struct { f32 v[5]; } CursorReach;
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
    playState->x3767A = 2;
    playState->x37714 = 0;
    playState->x376B3 = 0;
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

void Sound_PlayBatHit(s32);
void Ball_KeepStart(void);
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

extern void Lineup_AddAppearance(u8, u8, u8);

extern s8 Player_HasWildTrait(void *);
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

static inline u8 Get3756D(void) { return ((u8 *)gAtBat[0])[0x3756D]; }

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

extern void Voice_CallStrike(void);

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

#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern void Decision_Reset(void);
extern void Match_NoteStarters(void);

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
s32 Match_IsHomeRunMode(void);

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

extern u8 Match_IsStarterPitching(void);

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
s32 CommentaryTask_Get(void);
void CommentaryTask_CallStrike(s32);
u8 Bases_HasScoringRunner(void);
void Sound_Post(s32);
extern const s32 lbl_1_rodata_47E58[];
/* Makes the umpire and the stadium call the strike by its number. */
void Voice_CallStrike(void) {
    if (Match_CountsForStats() != 0) {
        u8 *g = gMatch;
        u8 t = g[0x1A];
        if (t == 3) {
            if (g[2] == 0) {
                if (Bases_HasScoringRunner() == 0) Sound_Post(0x2093);
                else Sound_Post(0x2094);
            } else {
                if (Bases_HasScoringRunner() == 0) Sound_Post(0x20AE);
                else Sound_Post(0x20AF);
            }
        } else if (g[2] == 0) {
            if (t == 1) {
                if (Match_IsHomeRunMode() == 0) Sound_Post(0x2091);
            } else if (t == 2) {
                if (Match_IsHomeRunMode() == 0) Sound_Post(0x2092);
            }
        } else {
            if (t == 1) {
                if (Match_IsHomeRunMode() == 0) Sound_Post(0x20AC);
            } else if (t == 2) {
                if (Match_IsHomeRunMode() == 0) Sound_Post(0x20AD);
            }
        }
    }
    if ((u8)(gMatch[0x1A] + 0xFF) <= 2) {
        if (Match_IsHomeRunMode() == 0) Sound_Post(lbl_1_rodata_47E58[gMatch[0x1A] - 1]);
        else Sound_Post(0x203A);
    }
    if (CommentaryTask_Get() != 0) CommentaryTask_CallStrike(CommentaryTask_Get());
}

extern const s32 lbl_1_rodata_47E88[];

#pragma push
#pragma opt_common_subs off
typedef struct P747F64 { u8 pad[0x7598]; u8 x[2]; } P747F64;
#define P ((P747F64 *)((u8 *)gAtBat[0] + 0x30000))
#define T ((u8 **)lbl_1_bss_12068)

/* Tells whether the present pitcher has let nobody reach base in the whole match. */
s32 Match_IsPerfectGame(void) {
    s32 ret = 0;
    if (T[1][0x7d9] == 0xff
        && P->x[fn_1_18A72C()] != 0xff
        && (*(u8 **)(T[1] + P->x[fn_1_18A72C()] * 0x2c + 0x110))[0xb] == 0
        && (*(u8 **)(T[1] + P->x[fn_1_18A72C()] * 0x2c + 0x110))[0xc] == 0
        && T[0][0x886] == 0
        && T[0][0x803] == 0
        && T[0][0x804] == 0) {
        ret = 1;
    }
    return ret;
}
#undef P
#undef T
#pragma pop
#pragma push
#pragma opt_common_subs off
typedef struct P74806C { u8 pad[0x7598]; u8 x[2]; } P74806C;
#define P ((P74806C *)((u8 *)gAtBat[0] + 0x30000))
#define T ((u8 **)lbl_1_bss_12068)
/* Tells whether the present pitcher has allowed no hits, though somebody reached base. */
s32 Match_IsNoHitter(void) {
    s32 ret = 0;
    if (T[1][0x7d9] == 0xff
        && P->x[fn_1_18A72C()] != 0xff
        && (*(u8 **)(T[1] + P->x[fn_1_18A72C()] * 0x2c + 0x110))[0xb] == 0
        && (*(u8 **)(T[1] + P->x[fn_1_18A72C()] * 0x2c + 0x110))[0xc] == 0
        && T[0][0x886] != 0
        && T[0][0x803] == 0
        && T[0][0x804] == 0) {
        ret = 1;
    }
    return ret;
}
#undef P
#undef T
#pragma pop

/* Reads, while the pitch is on its way, to which base the player wants the catcher to throw at a stealing runner. */
void Catcher_ReadThrowOrder(void) {
    u8 *g = (u8 *)gAtBat[0] + 0x30000;
    u32 f;
    if ((g[0x7770] | g[0x7771] | g[0x7772]) <= 1) return;
    if (*(u32 *)(gMatch + 0xA8) != 0) return;
    f = *(u32 *)(g + 0x77FC);
    if (!(f & 0x700)) return;
    if (f & 0x100) {
        *(u32 *)(gMatch + 0xA8) |= 4;
    } else if (f & 0x200) {
        *(u32 *)(gMatch + 0xA8) |= 8;
    } else if (f & 0x400) {
        *(u32 *)(gMatch + 0xA8) |= 0x10;
    }
}

/* Decides from which side the at-bat is seen: behind the batter or behind the pitcher. */
u8 AtBat_PickView(void) {
    u8 *p23118 = gGameState;
    u8 *p12058 = gMatch;
    u8 *p259A8 = gAtBat[0];
    u8 *a = *(u8 **)(p12058 + 0x19EF0);
    u8 *b = *(u8 **)(p12058 + 0x19EF4);
    s32 r = p259A8[0x375D8];
    switch (p23118[0xD]) {
    case 0:
    case 1:
    case 2:
    case 4:
    case 0xB:
        if (a[4] != 0) {
            if (b[4] == 0) {
                if (*(s8 *)(p23118 + 0x156) == 1) {
                    r = 1;
                } else {
                    r = 0;
                }
            }
        } else {
            r = 0;
        }
        break;
    case 3: {
        s32 h = *(u16 *)(p23118 + 0x138);
        if (h == 1 || h == 5) {
            r = (*(s8 *)(p23118 + 0x156) == 1);
        }
        break;
    }
    }
    return r;
}

/* Sets from which side the at-bat is seen. */
void AtBat_SetView(void) {
    u8 v = AtBat_PickView();
    *((u8 *)gAtBat[0] + 0x375D8) = v;
}

/* Plays the sound of the bat, wood or metal. */
void Sound_PlayBatHit(s32 a) {
    s32 i = 0;
    u8 t = *(u8 *)(*(u8 **)(gMatch + 0x19F10) + 0x57);
    if ((u8)(t + 249) <= 3) {
        i = 1;
    }
    Sound_PlayForBatter(((s32 (*)[4])lbl_1_rodata_47E88)[i][a]);
}

/* Keeps where the ball starts and with what speed, for the play that follows. */
void Ball_KeepStart(void) {
    *(f32 *)(((s32 *)gAtBat)[0] + 0x3762C) = *(f32 *)(((s32 *)gAtBat)[0] + 0x375E8);
    *(f32 *)(((s32 *)gAtBat)[0] + 0x37630) = *(f32 *)(((s32 *)gAtBat)[0] + 0x375EC);
    *(f32 *)(((s32 *)gAtBat)[0] + 0x37634) = *(f32 *)(((s32 *)gAtBat)[0] + 0x375F4);
    *(f32 *)(((s32 *)gAtBat)[0] + 0x37638) = *(f32 *)(((s32 *)gAtBat)[0] + 0x375F8);
    *(f32 *)(((s32 *)gAtBat)[0] + 0x3763C) = *(f32 *)(((s32 *)gAtBat)[0] + 0x375FC);
}

/* Before the match, empties who would win, lose or save it and who has pitched. */
void Decision_Reset(void) {
    extern u8 *lbl_1_bss_259A8_p;
    if (*(u8 *)(gMatch + 0x3d4) != 0) return;
    ((u8 *)((s32 *)gAtBat)[0])[0x375A0] = 0xFF;
    ((u8 *)((s32 *)gAtBat)[0])[0x3759C] = 0xFF;
    ((u8 *)((s32 *)gAtBat)[0])[0x3759D] = 0xFF;
    ((u8 *)((s32 *)gAtBat)[0])[0x375A2] = 0xFF;
    ((u8 *)((s32 *)gAtBat)[0])[0x37598] = 0xFF;
    ((u8 *)((s32 *)gAtBat)[0])[0x37599] = 0xFF;
    ((u8 *)((s32 *)gAtBat)[0])[0x3759A] = 0xFF;
    ((u8 *)((s32 *)gAtBat)[0])[0x3759B] = 0xFF;
    ((u8 *)((s32 *)gAtBat)[0])[0x375A1] = 0;
    ((u8 *)((s32 *)gAtBat)[0])[0x375A3] = 0xFF;
    ((u8 *)((s32 *)gAtBat)[0])[0x3759E] = 0;
    ((u8 *)((s32 *)gAtBat)[0])[0x3759F] = 0;
}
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
/* At the start of a match, notes the first pitcher and the starting line-ups for the box score. */
void Match_NoteStarters(void) {
    s32 i;
    R74843C *r;
    s32 j;
    s32 t;
    u8 c;
    s32 n;
    s32 u;
    u8 v;

    t = gMatch[3] ^ gMatch[2];
    u = Other_74843C(Attack_74843C());
    B->a[u] = gMatch[0x19F98];
    B->b[u] = 0;
    B->c[u] = 0xFF;
    if (gMatch[2] == 0) {
        n = Count_74843C();
        B->cnt[0] = B->cnt[1] = 0;
        for (i = 0; i < n; i++) {
            u8 v;

            v = T(0)[i * 6 + 8];
            r = &B->rec[t][B->cnt[t]];
            r->flag = 0xFE;
            r->idx = i;
            r->id = v;
            B->cnt[t]++;
            c = T(0)[i * 6 + 9];
            *(*(u8 **)(T(0) + v * 0x2C + 0x10C) + 0x37) = c;
            *(*(u8 **)(T(0) + v * 0x2C + 0x10C) + 0x36) = c;
        }
        B->rec[t][n].flag = 0xFF;
        for (j = 0; j < n; j++) {
            u8 c;
    R74843C *r;

            v = T(1)[j * 6 + 8];
            r = &B->rec[u][B->cnt[u]];
            r->flag = 0xFE;
            r->idx = j;
            r->id = v;
            B->cnt[u]++;
            c = T(1)[j * 6 + 9];
            *(*(u8 **)(T(1) + v * 0x2C + 0x10C) + 0x37) = c;
            *(*(u8 **)(T(1) + v * 0x2C + 0x10C) + 0x36) = c;
        }
        B->rec[u][n].flag = 0xFF;
    }
}
#undef B
#undef T
#pragma function_align reset
#pragma opt_unroll_loops reset

typedef struct { u8 value; u8 pad[2]; u8 kind; u8 mode; u8 flag; u8 last; } Rec7486A4;
typedef struct { u8 pad0[0x375C3]; u8 count[0x38264 - 0x375C3]; Rec7486A4 recs[1][40]; } G7486A4;
#define G (*(G7486A4 **)gAtBat)
/* Adds a player who comes in to the list of those who have batted in each place of the order. */
void Lineup_AddAppearance(u8 n_, u8 kind, u8 value) {
    s32 n = (s32)n_;
    if (G->count[n] >= 40) return;
    G->recs[n][G->count[n]].value = value;
    G->recs[n][G->count[n]].flag = 0xFE;
    G->recs[n][G->count[n]].mode = *gMatch;
    G->recs[n][G->count[n]].kind = kind;
    G->count[n]++;
    if (G->count[n] < 40) G->recs[n][G->count[n]].flag = 0xFF;
}
#undef G

#pragma opt_propagation off
/* Tells whether the pitcher of the team at bat is still the one who started. */
u8 Match_IsBattingSideStarterIn(void) {
    int home = gMatch[2];
    int half = gMatch[3];
    int side = half ^ home;
    u8 *base = (u8 *)gAtBat[0];
    u8 *slots = base + 0x30000 + side;
    u8 next = slots[0x759A];
    if (next == 0xFF) {
        return 0;
    }
    return slots[0x7598] == next;
}
#pragma opt_propagation reset

#pragma opt_propagation off
/* Tells whether the man on the mound is the one who started the match. */
u8 Match_IsStarterPitching(void) {
    int home = gMatch[2];
    int half = gMatch[3];
    int side = half ^ home ^ 1;
    u8 *base = (u8 *)gAtBat[0];
    u8 *slots = base + 0x30000 + side;
    u8 next = slots[0x759A];
    if (next == 0xFF) {
        return 0;
    }
    return slots[0x7598] == next;
}
#pragma opt_propagation reset
/* Tells by how many runs the team at bat is losing; under zero when it is ahead. */
s32 Match_GetBattingDeficit(void) {
    return (*(u8 **)(gMatch + 0x19EF4))[0x803] - (*(u8 **)(gMatch + 0x19EF0))[0x803];
}

/* Tells how many frames the pitcher needs to throw to a base, fewer with the pickoff ability. */
s32 Pitcher_GetPickoffFrames(void) {
    s32 r;
    u8 m = *((u8 *)gAtBat[0] + 0x37584);
    if (m == 1) {
        if (gMatch[0x19] != 0) {
            r = 9;
        } else {
            r = 10;
        }
    } else if (m == 2) {
        r = 11;
    } else if (m == 3) {
        r = (gMatch[0x19] != 0) + 9;
    }
    if (Traits_HasPickoff(*(u8 **)(gMatch + 0x19FA0) + 0x7C)) {
        r = (u8)(r - 2);
    }
    return r;
}

const s32 lbl_1_rodata_47E58[12] = {
    8226, 8228, 8231, 10, 10, 10, 10, 0x3f666666, 0x4181bd37, 0x408a2810, 0x4181bd37, 0x408a2810
};
const s32 lbl_1_rodata_47E88[8] = { 8203, 8204, 8205, 8195, 8206, 8207, 8208, 8209 };
