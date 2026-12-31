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
#define batterSlots ((BatterSlots *)((u8 *)(*(void **)&gAtBat) + 0x30000))
#define pitchView ((PitchView *)((u8 *)(*(void **)&gAtBat) + 0x30000))
extern void Decision_Finish(void);
extern s32 fn_1_18A72C(void);
extern void Bases_UpdateBeforePitch(void);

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
extern s32 Match_IsLifeMode(void);
extern void *Season_GetCalendar(void);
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

extern void Sound_PlayForBatter(s32);
extern void Decision_CheckStarterWin(void);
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
#define playState (*(PlayState **)&gAtBat)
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
#define pitchAim (*(PitchAim **)&gAtBat)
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

extern void Decision_UpdateReliefWin(void);

#pragma dont_inline on

#pragma dont_inline reset

extern void Match_RefreshFielders(void);
extern void Decision_Finish(void);

extern void Pitcher_CountOut(void);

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

static inline u8 Get3756D(void) { return ((u8 *)(*(void **)&gAtBat))[0x3756D]; }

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
    if (gMatch[0x1A] == 2 && gMatch[0x1B] == 3 && gMatch[0x1C] == 2) {
        if (*(u8 *)(((s32 *)&gAtBat)[0] + 0x37770) == 1) {
            *(u8 *)(((s32 *)&gAtBat)[0] + 0x37770) = 2;
            Runner_OrderSteal(1);
            if (*(u8 *)(((s32 *)&gAtBat)[0] + 0x37771) == 1) {
                *(u8 *)(((s32 *)&gAtBat)[0] + 0x37771) = 2;
                Runner_OrderSteal(2);
                if (*(u8 *)(((s32 *)&gAtBat)[0] + 0x37772) == 1) {
                    *(u8 *)(((s32 *)&gAtBat)[0] + 0x37772) = 2;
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
#define P ((u8 *)(*(void **)&gAtBat) + 0x30000)

#undef P
#pragma pop

#pragma dont_inline on

static inline void SetSlotState(s32 state) {
    u8 *p = (u8 *)((s32 *)&gAtBat)[0] + 0x30000;
    *(u8 *)(p + p[0x75D5] * 0x24 + 0x79BC) = state;
}

static inline void SetSlotStep(s32 step) {
    u8 *p = (u8 *)((s32 *)&gAtBat)[0] + 0x30000;
    *(u8 *)(p + p[0x75D5] * 0x24 + 0x79BD) = step;
}

#pragma dont_inline off

#pragma dont_inline on

#define P ((u8 *)(*(void **)&gAtBat) + 0x30000)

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
typedef struct { u8 pad0[5]; u8 x5; u8 pad1[2]; u8 x8; u8 x9; u8 pad2[0x1C]; u16 x26; u16 x28; } S73E6E8;
typedef struct { S73E6E8 *info; u8 pad[0x14]; } E73E6E8;
typedef struct { u8 id; u8 pad[0x17]; } B73E6E8;
typedef struct { u8 pad[0x19FA8]; E73E6E8 e[9]; } R73E6E8;
#define G (*(u8 **)&gAtBat)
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
/* Counts the out in the records of the pitcher and of the nine fielders. */
void Pitcher_CountOut(void) {
    s32 i;
    s32 r;
    if (GG[0x3D4] != 0) return;
    if (MAIN->x8 < 0xFF) MAIN->x8++;
    for (i = 0; i < 9; i++) {
        S73E6E8 *p = ((R73E6E8 *)GG)->e[i].info;
        if (p->x5 < 0xFF) p->x5++;
    }
    if (GG[0x18] != 0 && MAIN->x9 < 0xFF) MAIN->x9++;
    if (MAIN->x26 < 0xFFFF) MAIN->x26++;
    if (MAIN->x26 > MAIN->x28) MAIN->x28 = MAIN->x26;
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
typedef struct { s16 x0; u8 p[4]; u8 x6; } T73E918;
typedef struct { u8 x0, x1, x2, x3; u8 p0[0x3d4 - 4]; u8 x3d4; u8 p1[0x19f00 - 0x3d5]; u8 *x19f00; u8 p2[0x19f98 - 0x19f04]; u8 x19f98; u8 p3[7]; u8 *x19fa0; T73E918 *x19fa4; } G73E918;
typedef struct { u8 b; u8 p[7]; } E73E918;
typedef struct { u8 p0[8]; u8 x8; u8 p1[0x27]; } B73E918;
typedef struct { u8 p0[0x3759a]; u8 tbl[2]; u8 c0, c1, c2, c3, p4[2], x375a2, x375a3; u8 p1[0x37cd0 - 0x375a4]; E73E918 e[2]; } H73E918;
extern u8 lbl_1_data_125A98;
u8 Match_IsBattingSideStarterIn(void);
#define G ((G73E918 *)gMatch)
#define H (*(H73E918 **)&gAtBat)

#pragma opt_propagation off
/* When a team takes the lead, notes the pitchers who for now would win and lose the match. */
void Decision_SetLeadChange(void) {
    s32 Season_IsSpringTraining();
    s32 ff;
    u8 v;

    if (G->x3d4) {
        return;
    }
    if (H->x375a3 == 0xff) {
        H->x375a2 = G->x19f98;
    } else {
        if (lbl_1_data_125A98 == 0xff || Match_IsSuccessMode()) {
            H->x375a2 = H->x375a3;
        } else {
            H->x375a2 = H->e[lbl_1_data_125A98].b;
        }
        H->x375a3 = 0xff;
    }
    ff = 1;
    if (!Match_IsBattingSideStarterIn() || G->x1 < 6) {
        ff = 0;
    }
    if (Match_IsSeasonMode() || Match_IsLifeMode()) {
        if (((s32 (*)(void *))Season_IsSpringTraining)(Season_GetCalendar()) || Season_IsAllStarDay(Season_GetCalendar())) {
            ff = 0;
        }
    }
    v = H->tbl[G->x3 ^ G->x2];
    if (v != 0xff) {
        if (!ff) {
            H->c0 = v;
            H->c1 = 0xff;
            H->c2 = ((B73E918 *)G->x19f00)[v].x8;
            H->c3 = 0;
        } else if (G->x0 + G->x2 >= 6) {
            H->c0 = v;
            H->c1 = 0xff;
            H->c2 = 0x2d;
            H->c3 = 0;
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
    if (gMatch[0x3D4] != 0) return;
    *(u8 *)(((s32 *)&gAtBat)[0] + 0x3759D) = 0xFF;
    *(u8 *)(((s32 *)&gAtBat)[0] + 0x3759C) = 0xFF;
    *(u8 *)(((s32 *)&gAtBat)[0] + 0x3759F) = 0;
    *(u8 *)(((s32 *)&gAtBat)[0] + 0x3759E) = 0;
    *(u8 *)(((s32 *)&gAtBat)[0] + 0x375A0) = 0xFF;
    *(u8 *)(((s32 *)&gAtBat)[0] + 0x375A1) = 0;
    gMatch[0x64] = 0xFF;
    if ((*(u8 **)(gMatch + 0x19FA0))[0x51] == 8) return;
    **(s16 **)(gMatch + 0x19FA4) -= 10;
    (*(u8 **)(gMatch + 0x19FA4))[6] += 2;
}

/* After five innings, gives the win for now to the starter whose team is ahead. */
void Decision_CheckStarterWin(void) {
    extern u8 *gMatch;
    extern G73F324 *gAtBat;
    extern u8 Match_IsBattingSideStarterIn(void);

    if (gMatch[0x3D4] == 0
        && *(u8 *)(((s32 *)&gAtBat)[0] + 0x3759A + (gMatch[3] ^ gMatch[2])) != 0xFF
        && gMatch[0] + gMatch[2] == 6
        && Match_GetBattingDeficit() < 0
        && Match_IsBattingSideStarterIn()) {
        *(u8 *)(((s32 *)&gAtBat)[0] + 0x3759C) = *(u8 *)(((s32 *)&gAtBat)[0] + 0x3759A + (gMatch[3] ^ gMatch[2]));
        *(u8 *)(((s32 *)&gAtBat)[0] + 0x3759D) = 0xFF;
        *(u8 *)(((s32 *)&gAtBat)[0] + 0x3759E) = 0x2D;
        *(u8 *)(((s32 *)&gAtBat)[0] + 0x3759F) = 0;
    }
}
typedef struct { u8 p0[8]; u8 x8; u8 p1[0x27]; } B73ECEC;
typedef struct { u8 p0[2]; u8 x2; u8 p1[5]; u8 x8; } Q73ECEC;
typedef struct { u8 x0, x1, x2, x3; u8 p0[0x1c - 4]; u8 x1c; u8 p1[0x19ef4 - 0x1d]; u8 *x19ef4; u8 p2[0x19f04 - 0x19ef8]; B73ECEC *x19f04; u8 p3[0x19f98 - 0x19f08]; u8 x19f98; u8 p4[0x19fac - 0x19f99]; u8 *x19fac; } G73ECEC;
typedef struct { u8 p0[0x3759a]; u8 tbl[2]; u8 c0, c1, c2, c3, x375a0, x375a1, x375a2, x375a3; } H73ECEC;
#define G ((G73ECEC *)gMatch)
#define H (*(H73ECEC **)&gAtBat)

u8 Match_IsStarterPitching(void);
#pragma dont_inline off
#pragma inline_depth(8)
static inline u8 valid73ECEC(s32 x) {
    return x >= 0 && x < Count73E6E8();
}

/* When a new pitcher comes in, brings the win and the possible save up to date. */
void Decision_AddReliever(void) {
    u8 v = H->tbl[G->x3 ^ G->x2 ^ 1];
    s32 x;

    if (v == 0xff) {
        return;
    }
    if (valid73ECEC(Match_GetBattingDeficit())) {
        H->x375a3 = v;
    }
    x = Match_GetBattingDeficit();
    if (x > 0) {
        Q73ECEC *q = *(Q73ECEC **)(G->x19ef4 + v * 0x2c + 0x110);
        if (v == H->x375a0 && H->x375a1 == 0 && q->x8 != 0) {
            q->x2 |= 0x40;
        }
    }
    if (x > 0) {
        if (!Match_IsStarterPitching()) {
            if (H->c0 == v) {
                H->c2 = G->x19f04[v].x8;
            } else if (H->c3 < G->x19f04[v].x8) {
                H->c1 = v;
                H->c3 = G->x19f04[v].x8;
            }
        } else if (G->x0 >= 6) {
            H->c0 = v;
            H->c1 = 0xff;
            H->c2 = 0x2d;
            H->c3 = 0;
        }
    }
    if (x > 0) {
        s32 a = G->x1;
        s32 b = G->x0;
        s32 c = G->x1c;
        if (x <= Count73E6E8() + 2) {
            H->x375a0 = G->x19f98;
            H->x375a1 = 0;
            G->x19fac[1] |= 0x20;
        } else if (x <= 3) {
            H->x375a0 = G->x19f98;
            H->x375a1 = 3;
            if (b < a ? 1 : !c) {
                G->x19fac[1] |= 0x20;
            }
        } else {
            H->x375a0 = G->x19f98;
            H->x375a1 = 9;
            if (c + (b - 1) * 3 <= (a - 3) * 3) {
                G->x19fac[1] |= 0x20;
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
    if (gMatch[0x3D4] == 0) {
        if (Match_GetBattingDeficit() > 0 && Match_IsStarterPitching() == 0) {
            if (*(((u8 **)&gAtBat)[0] + 0x3759C) == gMatch[0x19F98]) {
                *(((u8 **)&gAtBat)[0] + 0x3759E) = (*(u8 **)(gMatch + 0x19FAC))[8];
            } else if (*(((u8 **)&gAtBat)[0] + 0x3759F) < (*(u8 **)(gMatch + 0x19FAC))[8]) {
                *(((u8 **)&gAtBat)[0] + 0x3759D) = gMatch[0x19F98];
                *(((u8 **)&gAtBat)[0] + 0x3759F) = (*(u8 **)(gMatch + 0x19FAC))[8];
            }
        }
        *(((u8 **)&gAtBat)[0] + 0x375A3) = 0xFF;
    }
}
/* Writes in each fielder's record the position he plays now. */
void Lineup_KeepPositions(void) {
    if (gMatch[0x3d4] == 0) {
        s32 n;
        s32 off = 0;
        n = (gMatch[0x29] != 0) + 9;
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
    u8 a = p[0x3759C];
    u8 b;
    u8 r;
    if (a == 0xFF) {
        b = p[0x3759D];
        if (b == 0xFF) {
            r = p[arg0 + 0x3759A];
        } else {
            r = b;
        }
    } else {
        b = p[0x3759D];
        if (b != 0xFF) {
            if (p[0x3759E] + 3 <= p[0x3759F]) {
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
extern void Match_AddPlayersMerit(void);
extern s32 SuccessMatch_IsAnyNow(void);
extern int SuccessMatch_KeepOwnStats(...);
typedef struct F73F324 { u8 f80 : 1, f40 : 1, f20 : 1, f10 : 1, f08 : 1, f04 : 1, f02 : 1, f01 : 1; } F73F324;
typedef struct P73F324 { u8 x0; F73F324 b1, b2; u8 x3; u8 pad[0x2C]; } P73F324;
extern u8 *gMatch;
static inline u32 Next73F324(s32 b) {
    if (gAtBat->x759C == 0xFF) {
        u32 next = gAtBat->x759D;
        if (next == 0xFF) {
            return gAtBat->x759A[(u8)b];
        }
        return next;
    }
    if (gAtBat->x759D != 0xFF) {
        if (gAtBat->x759E + 3 <= gAtBat->x759F) {
            return gAtBat->x759D;
        }
        return gAtBat->x759C;
    }
    return gAtBat->x759C;
}
static inline T73F324 *Side73F324(s32 b) {
    return &gAtBat->side[b];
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
        a = gMatch[3] ^ gMatch[2];
        i = a ^ 1;
    } else {
        i = gMatch[3] ^ gMatch[2];
        a = i ^ 1;
    }
    gAtBat->x759C = Next73F324(i);
    if (gAtBat->x75A2 == 0xFF) {
        if (gAtBat->x75A3 == 0xFF) {
            gAtBat->x75A2 = gAtBat->x759A[a];
        } else {
            gAtBat->x75A2 = gAtBat->x75A3;
        }
    }
    if (gAtBat->x759C == gAtBat->x75A0 || gAtBat->x75A1 != 0) {
        gAtBat->x75A0 = 0xFF;
    }
    if (gAtBat->x38648[gMatch[3] ^ gMatch[2]] == 0xFF) {
        gAtBat->x38648[gMatch[3] ^ gMatch[2]] = 0;
    }
    if (gAtBat->x38648[gMatch[3] ^ gMatch[2] ^ 1] == 0xFF) {
        gAtBat->x38648[gMatch[3] ^ gMatch[2] ^ 1] = 0;
    }
    for (i = 0; i <= gAtBat->x38648[gMatch[3] ^ gMatch[2]]; i++) {
        p = &(*(P73F324 **)(gMatch + 0x19F00))[Side73F324(gMatch[3] ^ gMatch[2])->r[i].id];
        if (p->b2.f40) {
            p->x3 = 4;
        }
    }
    for (i = 0; i <= gAtBat->x38648[gMatch[3] ^ gMatch[2] ^ 1]; i++) {
        p = &(*(P73F324 **)(gMatch + 0x19F04))[Side73F324(gMatch[3] ^ gMatch[2] ^ 1)->r[i].id];
        if (p->b2.f40) {
            p->x3 = 4;
        }
    }
    for (a = 0; a < 2; ++a) {
        base = a * 0x89C + (gMatch + 0x6D8);
        for (last = 0xFF, i = 1; i < 40; ++i) {
            if (base[0x7D8 + i] != 0xFF) {
                last = base[i + 0x7D8];
            }
        }
        if (last < 0x28) {
            (*(P73F324 **)(0x110 + base + last * 0x2C))->b1.f10 = 1;
        }
    }
    va = gAtBat->x75A2;
    vb = gAtBat->x75A0;
    c = gAtBat->x759C;
    gMatch[0x52] = c;
    gMatch[0x53] = va;
    gMatch[0x54] = vb;
    if (n != 0) {
        if (c < 0x28) {
            p = *(P73F324 **)(*(u8 **)(gMatch + 0x78) + c * 0x2C + 0x110);
            p->b1.f08 = p->x3 = 1;
            p->b2.f40 = 0;
            p->b1.f20 = 0;
        }
        if (va < 0x28) {
            p = *(P73F324 **)(0x2C * va + *(u8 **)(gMatch + 0x7C) + 0x110);
            p->x3 = 2;
            p->b1.f04 = 1;
            p->b2.f40 = 0;
        }
        if (vb < 0x28) {
            p = *(P73F324 **)(*(u8 **)(gMatch + 0x78) + vb * 0x2C + 0x110);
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
typedef struct { u8 b0; u8 b1; u8 pad2[2]; u16 h4; u8 pad6[2]; u8 b8; u8 pad9[2]; u8 bb; } P73F77C;
typedef struct { P73F77C *p; u8 pad[0x28]; } Ent73F77C;
typedef struct { Ent73F77C e[50]; s32 n; } Team73F77C;
typedef struct { u8 pad[0x7e8]; Team73F77C t[2]; } G73F77C;
typedef struct { u8 pad[0x7598]; u8 sel[2]; } S73F77C;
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
        P73F77C *p = g->t[0].e[i].p;
        if (p->h4 != 0 || p->b8 != 0) {
            cnt++;
            if (i == ((S73F77C *)(a + 0x30000))->sel[0]) { found = 1; }
            if (i != ((S73F77C *)(a + 0x30000))->sel[0]) { last = i; }
        }
    }
    if (cnt == 1 && found) {
        g->t[0].e[((S73F77C *)(a + 0x30000))->sel[0]].p->b1 |= 2;
        if (GS73F77C->t[0].e[BS73F77C->sel[0]].p->bb == 0)
            GS73F77C->t[0].e[BS73F77C->sel[0]].p->b1 |= 1;
    } else if (cnt == 2 && found) {
        Ent73F77C *e = g->t[0].e;
        P73F77C *p = e[((S73F77C *)(a + 0x30000))->sel[0]].p;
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
        P73F77C *p = g->t[1].e[i].p;
        if (p->h4 != 0 || p->b8 != 0) {
            cnt++;
            if (i == ((S73F77C *)(a + 0x30000))->sel[1]) { found = 1; }
            if (i != ((S73F77C *)(a + 0x30000))->sel[1]) { last = i; }
        }
    }
    if (cnt == 1 && found) {
        g->t[1].e[((S73F77C *)(a + 0x30000))->sel[1]].p->b1 |= 2;
        if (GS73F77C->t[1].e[BS73F77C->sel[1]].p->bb == 0)
            GS73F77C->t[1].e[BS73F77C->sel[1]].p->b1 |= 1;
    } else if (cnt == 2 && found) {
        Ent73F77C *e = g->t[1].e;
        P73F77C *p = e[((S73F77C *)(a + 0x30000))->sel[1]].p;
        if (p->b8 == 0 && p->bb == 0 && e[last].p->bb == 0)
            e[last].p->b1 |= 1;
    }
    }
}
#pragma opt_common_subs reset
#pragma function_align reset

void Runner_UpdateBeforePitch(u32 arg0);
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
