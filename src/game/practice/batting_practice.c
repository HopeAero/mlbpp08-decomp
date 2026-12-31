/* Functions from 0x00714A14 to 0x00775634 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "FCE6CWidget.h"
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
extern void Umpire_PlaceBeforePitch(void);
extern void *AtBatScene_Get(void);
extern void AtBatScene_RefreshBatterPanel(void *);
extern void AtBatScene_RefreshPitcherPanel(void *);
extern void Pitcher_ResetOnMound(void);
extern s32 fn_1_18A72C(void);
extern s32 Match_IsPracticeMode(void);
extern void Input_ReadAtBat(void);
extern void *Pitch_RollDelivery(void);
extern void Pitch_InitFlight(void *);
extern void Pitch_ShowMistakeMark(void);
extern void AtBatScene_HidePitchList(void *);
extern void AtBatScene_HidePitchName(void *);
extern void AtBatScene_ClearPitchHint(void *);
extern s32 SuccessMatch_IsChallenge(void);
extern s32 SuccessMatch_IsSpecialNow(void);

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
extern void *AtBatScene_HidePitchSpeed(void *);
extern u8 *gMatch;
extern const u8 lbl_1_rodata_4739C[4]; /* percent chance by level (0x1B) */
extern const u8 lbl_1_rodata_473A0[156];
extern u8 *gGameState;
extern void *gAtBat[];
extern u8 lbl_1_bss_BA58[];
extern void Screen_StartFadeOut(s32);
extern void BattingPractice_InitScore(void);
extern void BattingPractice_InitPitchCount(void);
extern void AtBat_SetState(s32);
extern void AtBat_NextState(void);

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

#pragma dont_inline on

extern void Bat_HideCursor();
extern void Bat_RefreshCursor(void *);
s32 Match_IsHomeRunMode(void);
extern void Sound_PlayForBatter(s32);
extern void *Batter_Update(void);
void Bat_StartRunAfterBunt(void);
s32 Bat_CheckFoulTip(void);
s32 Bat_ResolveContact(void);
extern s8 Pitch_IsTakenStrike(void);
void AtBat_NotifyBatter(void *arg0);
extern void AtBat_ResetPitcherSide(void);
void AtBatScene_HideBuntMark(u8 *);
s32 Pitch_GetInsideOutside(void);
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

extern void AtBat_RefreshForPitch(void);

static inline s32 batterRecordOffset(const u8 *batters, s32 side) {
    return batters[side] * (s32)sizeof(Rec71F0FC);
}
#pragma push
#pragma ppc_iro_level 0

#pragma pop

extern void Batter_CalcPowerAndContact(void);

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

extern void (*gBattingPracticeStates[])(void);
extern void AtBatScene_UpdateBatterPanel(void *);

/* Runs one frame of batting practice. */
void BattingPractice_Update(void) {
    Input_ReadAtBat();
    gBattingPracticeStates[*((u8 *)gAtBat[0] + 0x37568)]();
    if (AtBatScene_Get()) {
        AtBatScene_UpdateBatterPanel(AtBatScene_Get());
    }
}
#pragma use_lmw_stmw on
#define G725448 (*(u8 **)gAtBat + 0x30000)
/* bits of the abilities that each position trains (index 1 to 12) */
const u8 abilityBits725448[13] = { 0, 0x0A, 0x1B, 0x33, 0x63, 0xA3, 0xBB, 0x12 };
void AtBat_CenterCursors();
s32 AtBat_ResetCamera();
/* Gets batting practice ready, with a practice pitcher of 148 km/h who has every pitch. */
void BattingPractice_Start(void) {
    void BattingPractice_ClearResults(void);
    s32 AtBat_ResetPitch();
    s32 Defense_ResetFormation();
    void AtBat_CenterCursors();
    void AtBat_ResetCounters(void);
    s32 Player_GetBattingSide();
    s32 Player_GetThrowingHand();
    s32 Player_SetPitcherRole();
    s32 Player_SetOwnPitchType();
    s32 Player_SetPitchSlot();
    s32 Player_SetStamina();
    s32 Player_SetControl();
    s32 Player_SetPitchSpeed();
    s32 Player_SetPitchingForm();
    s32 Player_SetThrowingHand();
    s32 Player_SetGloveColor();
    s32 Player_SetSkinColor();
    s32 Player_SetUniformNumber();
    s32 AtBat_ResetCamera();
    ((void (*)(void))AtBat_ResetCamera)();
    if (((s32 (*)(void))Match_IsPracticeMode)() != 0 && *(s8 *)(gGameState + 0x13A) != 1) {
        void *team = *(void **)(gMatch + 0x19FA0);
        u8 value;
        const u8 *p;
        const u8 *q;
        s32 i;
        ((void (*)(void *, s32))Player_SetUniformNumber)(team, 0x801);
        ((void (*)(void *, s32))Player_SetSkinColor)(team, 0);
        ((void (*)(void *, s32))Player_SetGloveColor)(team, 0);
        ((void (*)(void *, s32))Player_SetThrowingHand)(team, ((s32 (*)(s32))Rand_Range)(3) == 0);
        ((void (*)(void *, s32))Player_SetPitchingForm)(team, 0);
        *(f32 *)(G725448 + 0x76F0) = 148.0f;
        ((void (*)(void *, s32))Player_SetPitchSpeed)(team, 0x94);
        ((void (*)(void *, s32))Player_SetControl)(team, 0xC8);
        ((void (*)(void *, s32))Player_SetStamina)(team, 0xFF);
        **(u16 **)(gMatch + 0x19FA4) = 0x3E8;
        q = p = abilityBits725448 + 1;
        for (i = 1; i <= 12; i++, p++, q++) {
            (*(u8 **)gAtBat)[i + 0x376E0] = *p & 7;
            value = *q;
            ((void (*)(void *, u8, u8 *))Player_SetPitchSlot)(team, i, &value);
        }
        ((void (*)(void *, s32))Player_SetOwnPitchType)(team, 0);
        ((void (*)(void *, s32))Player_SetPitcherRole)(team, 0);
        gMatch[0x19] = ((u8 (*)(void *))Player_GetThrowingHand)(team);
        gMatch[0x18] = ((u8 (*)(void *))Player_GetBattingSide)(*(void **)(gMatch + 0x19F10));
        if (gMatch[0x18] >= 2) {
            gMatch[0x18] = gMatch[0x19] ^ 1;
        }
    }
    if (((s32 (*)(void))Match_IsPracticeMode)() != 0 || ((s32 (*)(void))Match_IsHomeRunMode)() != 0) {
        ((void (*)(void))Batter_CalcPowerAndContact)();
    }
    G725448[0x7999] = 0;
    ((void (*)(void))AtBat_ResetCounters)();
    ((void (*)(void))AtBat_CenterCursors)();
    ((void (*)(void))AtBat_ResetPitcherSide)();
    ((void (*)(void))Defense_ResetFormation)();
    ((void (*)(void))Umpire_PlaceBeforePitch)();
    if (((void *(*)(void))AtBatScene_Get)() != 0) {
        ((void (*)(void *))AtBatScene_RefreshPitcherPanel)(((void *(*)(void))AtBatScene_Get)());
    }
    ((void (*)(void))AtBat_ResetPitch)();
    ((void (*)(void))BattingPractice_ClearResults)();
    ((void (*)(void))Pitcher_ResetOnMound)();
    ((void (*)(void))AtBat_NextState)();
}
#pragma use_lmw_stmw reset
#define G725660 (*(u8 **)gAtBat + 0x30000)
extern void BattingPractice_PlacePlayers(void);
s32 Pitch_HideMarks();
extern void AtBatScene_HideCall(void *arg0);
extern void AtBatScene_RefreshFormation(void *arg0);
void Pitch_SelectFastball(void);
extern void Pitch_SelectHeldSlot(void);
extern u16 Player_GetPitchingForm(void *arg0);
/* Gets the next pitch of batting practice ready. */
void BattingPractice_PreparePitch(void) {
    *(f32 *)(G725660 + 0x75FC) = 0.0f;
    *(f32 *)(G725660 + 0x7C50) = 0.0f;
    *(f32 *)(G725660 + 0x7C54) = 0.0f;
    G725660[0x768A] = 0;
    *(f32 *)(G725660 + 0x76D0) = 0.0f;
    *(f32 *)(G725660 + 0x76D4) = 10.26739f;
    *(f32 *)(G725660 + 0x76D8) = -10.755092f;
    ((void (*)(void))AtBat_RefreshForPitch)();
    ((void (*)(void))AtBat_CenterCursors)();
    ((void (*)(s32))AtBat_NotifyPitcher)(1);
    ((void (*)(void))BattingPractice_PlacePlayers)();
    if (((void *(*)(void))AtBatScene_Get)() != 0) {
        ((void (*)(void *))Bat_RefreshCursor)(((void *(*)(void))AtBatScene_Get)());
        ((void (*)(void *))Pitch_HideMarks)(((void *(*)(void))AtBatScene_Get)());
        ((void (*)(void *))AtBatScene_HideCall)(((void *(*)(void))AtBatScene_Get)());
        ((void (*)(void *))AtBatScene_RefreshPitcherPanel)(((void *(*)(void))AtBatScene_Get)());
        ((void (*)(void *))AtBatScene_RefreshBatterPanel)(((void *(*)(void))AtBatScene_Get)());
        ((void (*)(void *))AtBatScene_RefreshFormation)(((void *(*)(void))AtBatScene_Get)());
    }
    ((void (*)(void))Pitch_SelectFastball)();
    if (((s32 (*)(void))Match_IsSuccessMode)() == 0) {
        s32 a = *(s8 *)(gGameState + 0x13A);
        if (a == 9 || (a == 1 && *(s8 *)(gGameState + 0x13B) == 9)) {
            gMatch[0x6C5] = 0;
            gMatch[0x6C8] = 0;
        }
    }
    if (((s32 (*)(void))Match_IsSuccessMode)() == 0) {
        gMatch[0x6C7] = 0;
    }
    ((void (*)(void))AtBat_ResetCamera)();
    G725660[0x79AB] = 0;
    ((void (*)(void))Pitch_SelectHeldSlot)();
    *(u16 *)(G725660 + 0x75BA) = 0xFD;
    *(f32 *)(G725660 + 0x75A8) = 0.0f;
    *(u16 *)(gMatch + 0x9E) = ((u16 (*)(void *))Player_GetPitchingForm)(*(void **)(gMatch + 0x19FA0));
    *(s8 *)(G725660 + 0x7687) = -1;
    G725660[0x7686] = 0;
    ((void (*)(s32))AtBat_NotifyBatter)(1);
    ((void (*)(void))AtBat_NextState)();
}

#define P725844 (*(u8 **)gAtBat + 0x30000)
/* Batting practice: waits for the pitcher to choose and start his pitch. */
void BattingPractice_UpdateReady(void) {
    extern f32 Fade_GetOpacity(void);
    extern void Screen_StartFadeIn(s32);
    extern void Pitch_UpdateSelection(void);
    extern void Pitch_SelectFastball(void);
    extern void BattingPractice_UpdatePitcher(void);
    extern void Hud_ShowPitchList(f32 a, f32 b);
    extern void Hud_ShowPitchName(f32 a, f32 b);
    extern void Hud_ShowPitchHint(void);
    extern u8 Screen_IsFadeOver(void);
    s8 side;
    u32 f;

    if (Screen_IsFadeOver() && gMatch[0x22] == 0) {
        if (1.0f == Fade_GetOpacity()) {
            Screen_StartFadeIn(5);
        } else {
            gMatch[0x21] = 0;
            if (gMatch[0x6C8] != 0) {
                BattingPractice_UpdatePitcher();
            }
            Batter_Update();
            Pitch_UpdateSelection();
            side = *(s8 *)(*(u8 **)(*(u8 **)(gMatch + 0x19EF4) + 0x890) + 0xF);
            if (side == 0) {
                Hud_ShowPitchList(0.0f, 0.0f);
            } else if (side == 1) {
                Hud_ShowPitchList(0.0f, 0.0f);
                Hud_ShowPitchName(256.0f, 91.0f);
            }
            Hud_ShowPitchHint();
            f = *(u32 *)(P725844 + 0x77FC);
            if ((f & 0x10040) != 0 || P725844[0x7733] != 0) {
                AtBat_NotifyPitcher((void *)4);
                P725844[0x7733] = 0;
                *(s32 *)(P725844 + 0x771C) = 0;
                Pitch_SelectFastball();
                AtBat_SetState(9);
            } else if (f & 0x10) {
                P725844[0x75D3] = 0;
                P725844[0x76AE] = 1;
                gMatch[0x21] = 1;
                P725844[0x7650] = 1;
                AtBat_NotifyPitcher((void *)2);
                AtBat_NextState();
            }
            P725844[0x7719] = 0;
        }
    }
}

/* Batting practice: the pitcher goes through his motion until he lets the ball go. */
void BattingPractice_UpdateWindup(void) {
    extern void BattingPractice_UpdatePitcher(void);
    extern void Pitch_UpdateWindupControls(void);
    extern void Hud_ShowPitchList(f32 a, f32 b);
    extern void Hud_ShowPitchName(f32 a, f32 b);
    extern void Hud_ShowPitchHint(void);
    extern u8 Pitcher_GetReleaseStage(void);
    extern void BattingPractice_ReleasePitch(void);
    s8 side;

    Batter_Update();
    if (gMatch[0x6C8] != 0) {
        BattingPractice_UpdatePitcher();
    }
    Pitch_UpdateWindupControls();
    side = *(s8 *)(*(u8 **)(*(u8 **)(gMatch + 0x19EF4) + 0x890) + 0xF);
    if (side == 0) {
        Hud_ShowPitchList(0.0f, 0.0f);
    } else if (side == 1) {
        Hud_ShowPitchList(0.0f, 0.0f);
        Hud_ShowPitchName(256.0f, 91.0f);
    }
    Hud_ShowPitchHint();
    if (Pitcher_GetReleaseStage()) {
        *((u8 *)gAtBat[0] + 0x37650) = 2;
        BattingPractice_ReleasePitch();
    }
    *((u8 *)gAtBat[0] + 0x37719) = 1;
}

extern void BattingPractice_InitPitchFlight(void);
extern void fn_1_736410(void);
extern int Pitcher_IsNotSteppingOff(void *);
extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);
/* Batting practice: the ball leaves the pitcher's hand. */
void BattingPractice_ReleasePitch(void) {
    BattingPractice_InitPitchFlight();
    (*(u16 *)(*(u8 **)(gMatch + 0x19FAC) + 4))++;
    *(u8 *)(((s32 *)gAtBat)[0] + 0x37714) = 0;
    *(u8 *)(((s32 *)gAtBat)[0] + 0x379B0) = 0;
    *(f32 *)(((s32 *)gAtBat)[0] + 0x376A8) = 0.0f;
    Sound_PlayEffect(Engine_GetSound(), 0x2008);
    AtBat_NextState();
}
#pragma ppc_iro_level 0
#pragma opt_common_subs off
/* Batting practice: the pitch flies to the plate and, on arrival, the swing is worked out. */
void BattingPractice_UpdateFlight(void) {
    extern void *gAtBat[];
    extern void BattingPractice_UpdatePitcher(void);
    extern void Pitch_UpdateFlight(void);
    extern void Pitch_UpdateFlightControls(void);
    extern void *Batter_Update(void);
    extern void Bat_MarkSwing(void);
    extern s32 Bat_ResolveContact(void);
    extern void AtBat_NextState(void);
    extern void AtBat_SetState(s32);
    s32 st;
    s32 n;
    ((u8 *)gAtBat[0])[0x37719] = 2;
    (*(s32 *)((u8 *)gAtBat[0] + 0x37640))--;
    if (gMatch[0x6C8] != 0) {
        BattingPractice_UpdatePitcher();
    }
    Pitch_UpdateFlight();
    Batter_Update();
    Bat_MarkSwing();
    st = *(s32 *)((u8 *)gAtBat[0] + 0x37654);
    if (st == 1 || st == 2 || st == 0xF || st == 0x10 || (((u8 *)gAtBat[0])[0x3767A] & 1) != 0) {
        ((u8 *)gAtBat[0])[0x379B0]++;
    } else {
        if (((u8 *)gAtBat[0])[0x3767C] != 0) {
            n = 7;
        } else {
            n = 8;
        }
    if (*(s32 *)((u8 *)gAtBat[0] + 0x37644) >= n * 2) {
        ((u8 *)gAtBat[0])[0x376AE] = 1;
    } else {
        ((u8 *)gAtBat[0])[0x376AE] = n * 2 - *(s32 *)((u8 *)gAtBat[0] + 0x37644) + 1;
    }
    *(f32 *)((u8 *)gAtBat[0] + 0x376A8) = (f32)(*(s32 *)((u8 *)gAtBat[0] + 0x37644) - 1 - n) / 60.0f;
    *(u16 *)((u8 *)gAtBat[0] + 0x376AC) = *(s32 *)((u8 *)gAtBat[0] + 0x37640) - (n + 1);
    }
    Pitch_UpdateFlightControls();
    if (*(s32 *)((u8 *)gAtBat[0] + 0x37644) < 0) {
        ((u8 *)gAtBat[0])[0x37650] = 3;
        *(f32 *)((u8 *)gAtBat[0] + 0x375F0) = -16.515621f;
        if ((u8)Bat_ResolveContact() != 0) {
            *(f32 *)((u8 *)gAtBat[0] + 0x37C50) = *(f32 *)((u8 *)gAtBat[0] + 0x375E8);
            *(f32 *)((u8 *)gAtBat[0] + 0x37C54) = *(f32 *)((u8 *)gAtBat[0] + 0x375EC);
            ((u8 *)gAtBat[0])[0x3768A] = 1;
            AtBat_SetState(6);
        } else {
            AtBat_NextState();
        }
    }
}
#pragma opt_common_subs reset
#pragma ppc_iro_level reset
#define P725D38 (*(u8 **)gAtBat + 0x30000)
/* In practice, follows the pitch after the plate, plays the sound of the mitt and says if it was a strike. */
void Practice_UpdatePitchPastPlate(void) {
    extern void Batter_UpdatePastPlate(void);
    extern void Bat_MarkSwingOrBunt(void);
    extern void Pitch_UpdateAfterPlate(void);
    extern s8 Pitch_IsTakenStrike(void);
    extern void AtBat_CallPitch(void);

    (*(s32 *)(P725D38 + 0x7640))--;
    *(u16 *)(P725D38 + 0x76AC) = *(s32 *)(P725D38 + 0x7640) - (P725D38[0x767C] != 0 ? 8 + 0 : 9);
    Batter_UpdatePastPlate();
    Bat_MarkSwingOrBunt();
    Pitch_UpdateAfterPlate();
    if (*(f32 *)(P725D38 + 0x75F0) > 14.090898f) {
        if (P725D38[0x767A] == 0) {
            *(f32 *)(P725D38 + 0x76A8) = -1.0f;
            *(s16 *)(P725D38 + 0x76AC) = -0x80;
        }
        if (SuccessMatch_IsChallenge() != 0) {
            AtBat_CallPitch();
        }
        if (*(s32 *)(P725D38 + 0x7654) == 2 || *(s32 *)(P725D38 + 0x7654) == 1 || *(s32 *)(P725D38 + 0x7654) == 0xF || *(s32 *)(P725D38 + 0x7654) == 0x10) {
            P725D38[0x767A] |= 1;
        }
        if (P725D38[0x767A] == 0 && Pitch_IsTakenStrike() == 0) {
            *(u16 *)(P725D38 + 0x75BA) = 0x8B;
        } else {
            *(u16 *)(P725D38 + 0x75BA) = 0x89;
        }
        if (*(f32 *)(P725D38 + 0x76F4) > 135.0f) {
            Sound_PlayEffect(Engine_GetSound(), 0x2002);
        } else {
            Sound_PlayEffect(Engine_GetSound(), 0x2001);
        }
        P725D38[0x7650] = 4;
        AtBat_SetState(8);
    }
}

/* Batting practice: the frame after the contact; a ball that hits the batter himself ends the pitch. */
void BattingPractice_BeginHit(void) {
    if (*(s32 *)((u8 *)gAtBat[0] + 0x37654) != 8) {
        fn_1_736410();
    }
    if (*((u8 *)gAtBat[0] + 0x3767B) & 1) {
        AtBat_SetState(0x11);
    } else {
        AtBat_NextState();
    }
}
#pragma push
#pragma opt_common_subs off
#define P ((u8 *)gAtBat[0] + 0x30000)
/* Batting practice: follows the hit for a moment and then gives its points. */
void BattingPractice_UpdateHit(void) {
    void AtBatScene_HideBall(void *);
    void Pitch_UpdateAfterPlate(void);
    void BattingPractice_ScoreHit(void);
    void *MatchState_GetCutIns(void);
    void CutIn_SetKind(void *, s32);
    ((s32 (*)())Pitch_UpdateAfterPlate)();
    if (P[0x756a]++ > 0x24 || *(f32 *)(P + 0x75f0) > 30.0f) {
        if (AtBatScene_Get() != 0) {
            ((s32 (*)())AtBatScene_HideBall)(AtBatScene_Get());
        }
        if ((u8)Bat_CheckFoulTip() != 0) {
            *(f32 *)(P + 0x75a8) = 0.0f;
            AtBat_SetState(8);
        } else {
            BattingPractice_ScoreHit();
            if (SuccessMatch_IsChallenge() == 0) {
                P[0x7998]--;
            }
            if ((u16)(*(u16 *)(P + 0x75ba) + 0xffe5) <= 2) {
                if (MatchState_GetCutIns() != 0) {
                    CutIn_SetKind(MatchState_GetCutIns(), 0x90);
                }
            }
            AtBat_SetState(0xb);
        }
    }
    Bat_StartRunAfterBunt();
}
#undef P
#pragma pop
#define P726050 (*(u8 **)gAtBat + 0x30000)
/* Batting practice: after a pitch that was not hit, clears the screen, counts it and sees how the challenge goes. */
void BattingPractice_UpdateAfterPitch(void) {
    s32 AtBat_NotifyPitcherOfResult();
    s32 AtBatScene_ShowPitchSpeed();
    s32 Pitch_HideMarks();
    s32 Batter_UpdateAfterCall();
    void AtBatScene_HideBall(void *);
    extern u8 lbl_1_bss_BA58[];
    extern void Hud_ShowPitchName(f32 a, f32 b);
    extern void Hud_ShowPitchHint(void);
    if (AtBatScene_Get() != 0) {
        ((void (*)(void *))AtBatScene_HideBall)(AtBatScene_Get());
    }
    ((void (*)(void))Batter_UpdateAfterCall)();
    if (P726050[0x756A]++ == 0x18) {
        if (AtBatScene_Get() != 0) {
            ((void (*)(void *))Bat_HideCursor)(AtBatScene_Get());
            ((void (*)(void *))AtBatScene_HideBuntMark)(AtBatScene_Get());
            ((void (*)(void *))Pitch_HideMarks)(AtBatScene_Get());
            ((void (*)(void *))AtBatScene_ShowPitchSpeed)(AtBatScene_Get());
        }
        Hud_ShowPitchName(256.0f, 300.0f);
        Hud_ShowPitchHint();
    } else if (P726050[0x756A] > 0x40) {
        ((void (*)(void))AtBat_NotifyPitcherOfResult)();
        if (AtBatScene_Get() != 0) {
            ((void (*)(void *))AtBatScene_HidePitchSpeed)(AtBatScene_Get());
            ((void (*)(void *))AtBatScene_HidePitchName)(AtBatScene_Get());
            ((void (*)(void *))AtBatScene_ClearPitchHint)(AtBatScene_Get());
        }
        if (SuccessMatch_IsChallenge() != 0) {
            if (gMatch[0x1A] > 2) {
                lbl_1_bss_BA58[0x2CF5] = 0x6D;
                P726050[0x7998] = 0;
            }
            if (gMatch[0x1B] > 3) {
                lbl_1_bss_BA58[0x2CF5] = 0x1F;
                P726050[0x7998] = 0;
            }
        } else if (*(u16 *)(P726050 + 0x75BA) == 0x8B) {
            if (SuccessMatch_IsSpecialNow() != 0 && gMatch[0x1A0B3] == 1) {
                *(s8 *)(P726050 + 0x79AB) = -1;
                Sound_PlayEffect(Engine_GetSound(), 0x1003);
            } else {
                P726050[0x79AB] = 1;
                Sound_PlayEffect(Engine_GetSound(), 0x2006);
            }
            *(s16 *)(P726050 + 0x79A6) += *(s8 *)(P726050 + 0x79AB);
        } else {
            P726050[0x7998]--;
        }
        AtBat_SetState(0xB);
    }
}

extern void *Batter_Update(void);
/* Batting practice: waits for the pitcher to get back in position to choose his pitch again. */
void BattingPractice_WaitPitcherReset(void) {
    if (Pitcher_IsNotSteppingOff(Batter_Update()) & 0xFF) {
        *(s32 *)((u8 *)gAtBat[0] + 0x3771C) = 0;
        AtBat_SetState(2);
    }
}

void fn_1_7262AC(void) {}

extern s32 BattingPractice_IsDecided(void);
extern s32 SuccessMatch_IsTraining(void);
extern void AtBatScene_RefreshScoreboard(void *);
#pragma dont_inline on
/* Batting practice: after a pause, throws another pitch or ends the practice and keeps the best score. */
void BattingPractice_CheckEnd(void) {
    if (SuccessMatch_IsChallenge() != 0 && gMatch[0x1A] < 3 && gMatch[0x1B] < 4 && AtBatScene_Get() != 0) {
        AtBatScene_RefreshScoreboard(AtBatScene_Get());
    }
    if ((*(u8 *)(((s32 *)gAtBat)[0] + 0x3756A))++ > 0x28) {
        if (*(u8 *)(((s32 *)gAtBat)[0] + 0x37998) == 0 || (u8)BattingPractice_IsDecided() == 1) {
            if (SuccessMatch_IsTraining() == 0) {
                u8 *p = (u8 *)gAtBat[0];
                if (p[0x379A9] < *(s16 *)(p + 0x379A6)) {
                    p[0x379A9] = *(s16 *)(p + 0x379A6);
                }
            }
            AtBat_SetState(0xD);
        } else {
            AtBat_SetState(1);
        }
    }
}
#pragma dont_inline reset

void fn_1_726390(void) {
}

/* Batting practice: shows the end for a moment, then starts again or leaves in Success. */
void BattingPractice_UpdateEnd(void) {
    (*(u8 *)(((s32 *)gAtBat)[0] + 0x379B0))++;
    if ((*(u8 *)(((s32 *)gAtBat)[0] + 0x3756A))++ >= 0x50) {
        if (Match_IsSuccessMode() != 0) {
            Screen_StartFadeOut(0xC);
            AtBat_NextState();
        } else {
            BattingPractice_InitScore();
            BattingPractice_InitPitchCount();
            *(u16 *)(((s32 *)gAtBat)[0] + 0x379A6) = 0;
            *(u8 *)(((s32 *)gAtBat)[0] + 0x37999) = 0;
            AtBat_SetState(0);
        }
    }
}

extern u8 Screen_IsFadeOver(void);
extern void AtBat_NextState(void);
extern s32 lbl_1_bss_1E138;
/* Batting practice in Success: waits for the screen to go dark. */
void BattingPractice_WaitFade(void) {
    if (Screen_IsFadeOver()) {
        ((u8 *)gAtBat[0])[0x3756D] = 0;
        lbl_1_bss_1E138 = 1;
        AtBat_NextState();
    }
}

static inline u8 Get3756D(void) { return ((u8 *)gAtBat[0])[0x3756D]; }

/* Batting practice in Success: waits five frames more before leaving. */
void BattingPractice_WaitFrames(void) {
    (*(u8 *)(((s32 *)gAtBat)[0] + 0x3756D))++;
    if (*(u8 *)(((s32 *)gAtBat)[0] + 0x3756D) <= 4) {
        return;
    }
    AtBat_NextState();
}

/* Batting practice in Success: tells the game that the practice is over. */
void BattingPractice_Leave(void) {
    if (Match_IsSuccessMode() != 0) {
        gMatch[0x1A0B4] = 1;
    }
}

extern void Pitch_UpdateAfterPlate(void);
extern void Batter_HideAtPlate(void);
extern void AtBatScene_HideBall(void *);
#pragma optimize_for_size on
/* Batting practice: the batter fouled the ball off his own body; waits and goes on with the next pitch. */
void BattingPractice_UpdateSelfHit(void) {
    u8 step;
    *((u8 *)gAtBat[0] + 0x3756A) += 1;
    Pitch_UpdateAfterPlate();
    step = *((u8 *)gAtBat[0] + 0x3756A);
    if (step < 8) {
    } else if (step < 0x30) {
        if (AtBatScene_Get()) {
            AtBatScene_HideBall(AtBatScene_Get());
        }
    } else if (step < 0x70) {
    } else if (step == 0x70) {
        Batter_HideAtPlate();
    } else if (step > 0x80) {
        if (AtBatScene_Get()) {
            AtBatScene_HidePitchSpeed(AtBatScene_Get());
            AtBatScene_HidePitchName(AtBatScene_Get());
            AtBatScene_ClearPitchHint(AtBatScene_Get());
        }
        AtBat_SetState(1);
    }
}
#pragma optimize_for_size reset
/* Empties the list with the results of the ten pitches of batting practice. */
void BattingPractice_ClearResults(void)
{
  int i;
  for (i = 0; i < 10; i++)
  {
    ((u8 *) gAtBat[0])[i + 0x3799B] = 0xFD;
    if (Match_IsSuccessMode() != 0)
    {
      lbl_1_bss_BA58[0x2CF5 + i] = 0xFD;
    }
  }

  lbl_1_bss_BA58[0x2CFF] = 0;
}
#pragma dont_inline on
extern void *gAtBat[];
extern u8 *gMatch;
extern u8 lbl_1_bss_BA58[];
#define G (*(u8 **)gAtBat + 0x30000)
/* Batting practice: notes the result of the hit and gives its points. */
void BattingPractice_ScoreHit(void) {
    s32 s;
    s32 x;
    u8 n;
    u8 *g;
    g = G;
    n = g[0x7998];
    if (n != 0 && n <= 10) {
        (g + (10 - n))[0x799b] = *(u16 *)(g + 0x75ba);
        if (Match_IsSuccessMode()) {
            if (!SuccessMatch_IsChallenge()) {
                lbl_1_bss_BA58[0x2cf4 + G[0x7998]] = *(u16 *)(G + 0x75ba);
            } else {
                u8 *t = G;
                u8 v;
                lbl_1_bss_BA58[0x2cf5] = v = *(u16 *)(t + 0x75ba);
                if (v <= 0x1e) {
                    t[0x7998] = 0;
                    G[0x7999]++;
                } else if (v <= 0x3f) {
                    t[0x7998] = 0;
                } else if (v <= 0x87) {
                    t[0x7998] = 0;
                } else if (v == 0x88) {
                    if (gMatch[0x1a] >= 2 && gMatch[0x3b] == 4) {
                        t[0x7998] = 0;
                        lbl_1_bss_BA58[0x2cf5] = 0x6d;
                        *(u16 *)(G + 0x75ba) = 0x6d;
                    }
                    if (gMatch[0x1a] < 2) gMatch[0x1a]++;
                } else if (v != 0x8b) {
                    if (gMatch[0x1a] < 2) gMatch[0x1a]++;
                }
            }
        }
    }
    s = *(u16 *)(G + 0x75ba);
    if (Match_IsSuccessMode()) {
        if (SuccessMatch_IsSpecialNow() && *(u8 *)(gMatch + 0x20000 - 0x5f4d) == 1) {
            if (s <= 8) {
                *(s8 *)(G + 0x79ab) = -4;
                G[0x7999]++;
            } else if (s <= 0x11) {
                *(s8 *)(G + 0x79ab) = -5;
                G[0x7999]++;
            } else if (s <= 0x1a) {
                *(s8 *)(G + 0x79ab) = -6;
                G[0x7999]++;
            } else if (s <= 0x1e) {
                *(s8 *)(G + 0x79ab) = -7;
                G[0x7999]++;
            } else if ((u32)(s - 0x2e) <= 8) {
                *(s8 *)(G + 0x79ab) = -1;
            }
            {
                u8 *h = G;
                
                if (*(s8 *)(h + 0x79ab) < 0) {
                    *(s16 *)(h + 0x79a6) += *(s8 *)(h + 0x79ab);
                    Sound_PlayEffect(Engine_GetSound(), 0x1003);
                }
            }
        } else {
            if (s <= 8) {
                *(s8 *)(G + 0x79ab) = 4;
                G[0x7999]++;
            } else if (s <= 0x11) {
                *(s8 *)(G + 0x79ab) = 5;
                G[0x7999]++;
            } else if (s <= 0x1a) {
                *(s8 *)(G + 0x79ab) = 6;
                G[0x7999]++;
            } else if (s <= 0x1e) {
                *(s8 *)(G + 0x79ab) = 7;
                G[0x7999]++;
            } else if ((u32)(s - 0x2e) <= 8) {
                *(s8 *)(G + 0x79ab) = 1;
            }
            {
                u8 *h = G;
                
                if (*(s8 *)(h + 0x79ab) > 0) {
                    *(s16 *)(h + 0x79a6) += *(s8 *)(h + 0x79ab);
                    Sound_PlayEffect(Engine_GetSound(), 0x2006);
                }
            }
        }
    } else {
        switch (s) {
        case 0: case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8:
            *(s8 *)(G + 0x79ab) = 3;
            G[0x7999]++;
            break;
        case 9 ... 0x11:
            *(s8 *)(G + 0x79ab) = 4;
            G[0x7999]++;
            break;
        case 0x12 ... 0x1a:
            *(s8 *)(G + 0x79ab) = 5;
            G[0x7999]++;
            break;
        case 0x1b ... 0x1e:
            *(s8 *)(G + 0x79ab) = 6;
            G[0x7999]++;
            break;
        case 0x2e ... 0x3f:
            *(s8 *)(G + 0x79ab) = 1;
            break;
        }
        g = *(u8 **)gAtBat;
        if ((g + 0x30000)[0x76ae] > 0xf) x = 0xf;
        else x = (g + 0x30000)[0x76ae] - Pitch_GetInsideOutside();
        if (x >= 3) {
            if (x < 7) (g + 0x30000)[0x79ab]++;
            else if (x < 9) (g + 0x30000)[0x79ab] += 2;
            else if (x < 0xb) (g + 0x30000)[0x79ab]++;
        }
        {
            u8 *h = G;
            
            if (*(s8 *)(h + 0x79ab) > 0) {
                *(s16 *)(h + 0x79a6) += *(s8 *)(h + 0x79ab);
                Sound_PlayEffect(Engine_GetSound(), 0x2006);
            }
        }
    }
}
#pragma dont_inline reset

/* Batting practice: sets the points to start with: none, or 20 to defend when the player pitches. */
void BattingPractice_InitScore(void) {
    if (SuccessMatch_IsSpecialNow() != 0 && gMatch[0x1A0B3] == 1) {
        *(s16 *)((u8 *)gAtBat[0] + 0x379A6) = 0x14;
    } else {
        *(s16 *)((u8 *)gAtBat[0] + 0x379A6) = 0;
    }
}

/* Batting practice: sets how many pitches there are: ten, or a single at-bat. */
void BattingPractice_InitPitchCount(void) {
    if (SuccessMatch_IsChallenge() != 0) {
        *((u8 *)gAtBat[0] + 0x37998) = 1;
    } else {
        *((u8 *)gAtBat[0] + 0x37998) = 0xA;
    }
}

/* Tells whether the challenge is over before the pitches run out. */
s32 BattingPractice_IsDecided(void) {
    if (SuccessMatch_IsChallenge() != 0 && *(u8 *)((u8 *)gAtBat[0] + 0x37998) == 0) {
        return 1;
    }
    if (SuccessMatch_IsSpecialNow() != 0 && *(u8 *)(gMatch + 0x1A0B3) == 1
        && *(s16 *)((u8 *)gAtBat[0] + 0x379A6) <= 0) {
        return 1;
    }
    return 0;
}

/* Batting practice: gets the flight of the pitch ready. */
void BattingPractice_InitPitchFlight(void) {
    Pitch_InitFlight(Pitch_RollDelivery());
    *(u32 *)(((u32 *)gAtBat)[0] + 0x37640) = *(u32 *)(((u32 *)gAtBat)[0] + 0x37644);
    if (*(u8 *)(((u32 *)gAtBat)[0] + 0x37715) & 0x22) {
        Pitch_ShowMistakeMark();
    }
    if (AtBatScene_Get() != 0) {
        AtBatScene_HidePitchList(AtBatScene_Get());
        AtBatScene_HidePitchName(AtBatScene_Get());
        AtBatScene_ClearPitchHint(AtBatScene_Get());
    }
}

void (*gBattingPracticeStates[18])(void) = {
    (void (*)(void))BattingPractice_Start, (void (*)(void))BattingPractice_PreparePitch,
    (void (*)(void))BattingPractice_UpdateReady, (void (*)(void))BattingPractice_UpdateWindup,
    (void (*)(void))BattingPractice_UpdateFlight, (void (*)(void))Practice_UpdatePitchPastPlate,
    (void (*)(void))BattingPractice_BeginHit, (void (*)(void))BattingPractice_UpdateHit,
    (void (*)(void))BattingPractice_UpdateAfterPitch, (void (*)(void))BattingPractice_WaitPitcherReset,
    (void (*)(void))fn_1_7262AC, (void (*)(void))BattingPractice_CheckEnd, (void (*)(void))fn_1_726390,
    (void (*)(void))BattingPractice_UpdateEnd, (void (*)(void))BattingPractice_WaitFade,
    (void (*)(void))BattingPractice_WaitFrames, (void (*)(void))BattingPractice_Leave,
    (void (*)(void))BattingPractice_UpdateSelfHit
};
