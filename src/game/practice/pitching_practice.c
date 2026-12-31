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
void AtBat_LeaveForState(u8 arg0);
extern void *AtBatScene_Get(void);
extern void AtBatScene_RefreshPitcherPanel(void *);
extern s32 fn_1_18A72C(void);
extern s32 Match_IsPracticeMode(void);
extern void Input_ReadAtBat(void);
extern void AtBatScene_HidePitchList(void *);
extern void AtBatScene_HidePitchName(void *);
extern void AtBatScene_ClearPitchHint(void *);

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
extern void PlateGroup_PlacePitcher(void);
extern void *AtBatScene_HidePitchSpeed(void *);
extern u8 *gMatch;
extern const u8 lbl_1_rodata_4739C[4]; /* percent chance by level (0x1B) */
extern const u8 lbl_1_rodata_473A0[156];
extern void *gAtBat[];
extern u8 lbl_1_bss_BA58[];
extern void Screen_StartFadeOut(s32);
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

extern void Sound_PlayForBatter(s32);
extern s8 Pitch_IsTakenStrike(void);
extern void AtBat_ResetPitcherSide(void);
void *fn_1_73BEB4(void);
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

#pragma use_lmw_stmw on
#define G725448 (*(u8 **)gAtBat + 0x30000)

#pragma use_lmw_stmw reset

#define P725844 (*(u8 **)gAtBat + 0x30000)

extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);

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

extern u8 Screen_IsFadeOver(void);
extern void AtBat_NextState(void);

static inline u8 Get3756D(void) { return ((u8 *)gAtBat[0])[0x3756D]; }

extern void Pitch_UpdateAfterPlate(void);
extern void AtBatScene_HideBall(void *);
#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma dont_inline on
extern void *gAtBat[];
extern u8 *gMatch;
extern u8 lbl_1_bss_BA58[];
#define G (*(u8 **)gAtBat + 0x30000)

#pragma dont_inline reset

#define P726F84 (*(u8 **)gAtBat + 0x30000)
#pragma opt_optimizecontrolflow off

#pragma opt_optimizecontrolflow reset

extern void (*gPitchingPracticeStates[])(void);
extern void AtBat_RestoreCamera(void);
extern void AtBat_ResetCounters(void);
extern void AtBat_ResetPitcherSide(void);
void *fn_1_73BEB4(void);
extern void Pitch_UpdateWindupControls(void);
extern void PitchingPractice_MoveTarget(void);
u8 Pitcher_GetReleaseStage(void);
void AtBat_NotifyCatcher(void *arg0);
extern void AtBat_ReleasePitch(void);
extern int AtBat_IsStepOffDone(void);
extern void Pitch_SelectHeldSlot(void);

/* Runs one frame of pitching practice. */
void PitchingPractice_Update(void) {
    *(u8 *)((u8 *)gAtBat[0] + 0x37569) = 1;
    gMatch[0x21] = 1;
    Input_ReadAtBat();
    gPitchingPracticeStates[*(u8 *)((u8 *)gAtBat[0] + 0x37568)]();
}

/* Gets pitching practice ready and forgets the results of the last one. */
void PitchingPractice_Start(void) {
    AtBat_RestoreCamera();
    AtBat_ResetCounters();
    AtBat_ResetPitcherSide();
    fn_1_73BEB4();
    lbl_1_bss_BA58[0x2CF5] = 0;
    lbl_1_bss_BA58[0x2CF6] = 0;
    lbl_1_bss_BA58[0x2CF7] = 0;
    lbl_1_bss_BA58[0x2CF8] = 0;
    lbl_1_bss_BA58[0x2CF9] = 0;
    lbl_1_bss_BA58[0x2CFA] = 0;
    lbl_1_bss_BA58[0x2CFB] = 0;
    lbl_1_bss_BA58[0x2CFC] = 0;
    lbl_1_bss_BA58[0x2CFD] = 0;
    lbl_1_bss_BA58[0x2CFE] = 0;
    AtBat_NextState();
}
#define P727D2C (*(u8 **)gAtBat + 0x30000)
/* Pitching practice: gets the next throw ready and puts the target in a place by chance. */
void PitchingPractice_PrepareThrow(void) {
    s32 PitchingPractice_SetTargetSize(void);
    extern void AtBat_RefreshForPitch(void);
    extern void AtBatScene_GetPlateGroup(void *);
    extern void PlateGroup_PlacePitcher(void);
    extern void AtBatScene_RefreshPitcherPanel(void *);
    extern void AtBatScene_RefreshFormation(void *);
    extern void AtBatScene_HideCall(void *);
    extern void CpuPitch_PickDecoySpot(void);
    extern s32 Player_GetPitchingForm(s32);
    extern void Pitch_SelectHeldSlot(void);

    ((void (*)(void))AtBat_RestoreCamera)();
    AtBat_RefreshForPitch();
    gMatch[0x6C8] = 0;
    if (AtBatScene_Get()) {
        AtBatScene_GetPlateGroup(AtBatScene_Get());
        PlateGroup_PlacePitcher();
        ((void (*)(void *))AtBatScene_RefreshPitcherPanel)(AtBatScene_Get());
        ((void (*)(void *))AtBatScene_RefreshFormation)(AtBatScene_Get());
        AtBatScene_HideCall(AtBatScene_Get());
    }
    AtBat_NotifyPitcher((void *)1);
    *(s32 *)(P727D2C + 0x771C) = 0;
    P727D2C[0x79B0] = 0;
    P727D2C[0x79AB] = 0;
    P727D2C[0x79B8] = 0;
    *(f32 *)(P727D2C + 0x76D0) = 0.0f;
    *(f32 *)(P727D2C + 0x76D4) = 10.26739f;
    *(f32 *)(P727D2C + 0x76D8) = -10.755092f;
    CpuPitch_PickDecoySpot();
    *(f32 *)(P727D2C + 0x78B8) = *(f32 *)(P727D2C + 0x78C0);
    *(f32 *)(P727D2C + 0x78BC) = *(f32 *)(P727D2C + 0x78C4);
    CpuPitch_PickDecoySpot();
    PitchingPractice_SetTargetSize();
    P727D2C[0x79B0] = 0;
    *(f32 *)(P727D2C + 0x75FC) = 0.0f;
    *(f32 *)(P727D2C + 0x7C50) = 0.0f;
    *(f32 *)(P727D2C + 0x7C54) = 0.0f;
    *(u16 *)(gMatch + 0x9E) = Player_GetPitchingForm(*(s32 *)(gMatch + 0x19FA0));
    Pitch_SelectHeldSlot();
    AtBat_NextState();
}
#define P727EAC (*(u8 **)gAtBat + 0x30000)
/* Pitching practice: the player aims and chooses the pitch while the target moves. */
void PitchingPractice_UpdateReady(void) {
    extern f32 Fade_GetOpacity(void);
    extern void Screen_StartFadeIn(s32);
    extern u8 Screen_IsFadeOver(void);
    extern void Pitch_UpdateSelection(void);
    extern void Pitch_SelectFastball(void);
    extern void Bases_MoveRunner(s32, s32);
    extern void Bases_RemoveRunner(s32);
    extern void AtBat_LeaveForState(u8);
    extern void Hud_ShowPitchList(f32 a, f32 b);
    extern void Hud_ShowPitchName(f32 a, f32 b);
    extern void Hud_ShowPitchHint(void);
    extern void AtBatScene_HidePitchName(void *);
    extern void AtBatScene_HidePitchList(void *);
    extern void AtBatScene_ClearPitchHint(void *);
    s8 side;
    u32 f;

    if (Screen_IsFadeOver() && gMatch[0x22] == 0) {
        if (1.0f == Fade_GetOpacity()) {
            Screen_StartFadeIn(5);
        } else {
            gMatch[0x21] = 0;
            P727EAC[0x79B0]++;
            Pitch_UpdateSelection();
            side = *(s8 *)(*(u8 **)(*(u8 **)(gMatch + 0x19EF4) + 0x890) + 0xF);
            if (side == 0) {
                Hud_ShowPitchList(0.0f, 0.0f);
            } else if (side == 1) {
                Hud_ShowPitchList(0.0f, 0.0f);
                Hud_ShowPitchName(256.0f, 91.0f);
            }
            Hud_ShowPitchHint();
            PitchingPractice_MoveTarget();
            if (*(u32 *)(gMatch + 0x3E4) & 2) {
                if (P727EAC[0x7770] == 0) {
                    Bases_MoveRunner(0, 1);
                } else {
                    Bases_RemoveRunner(1);
                }
                AtBat_NotifyPitcher((void *)1);
            } else {
                f = *(u32 *)(P727EAC + 0x77FC);
                if ((f & 0x10040) != 0 || P727EAC[0x7733] != 0) {
                    AtBat_NotifyPitcher((void *)4);
                    P727EAC[0x7733] = 0;
                    *(s32 *)(P727EAC + 0x771C) = 0;
                    Pitch_SelectFastball();
                    AtBat_LeaveForState(6);
                } else if (f & 0x10) {
                    if (AtBatScene_Get()) {
                        AtBatScene_HidePitchList(AtBatScene_Get());
                        AtBatScene_HidePitchName(AtBatScene_Get());
                        AtBatScene_ClearPitchHint(AtBatScene_Get());
                    }
                    AtBat_NotifyPitcher((void *)2);
                    P727EAC[0x7650] = 1;
                    AtBat_NextState();
                }
            }
        }
    }
}

/* Pitching practice: the pitcher goes through his motion while the target keeps moving. */
void PitchingPractice_UpdateWindup(void) {
    Pitch_UpdateWindupControls();
    PitchingPractice_MoveTarget();
    if (Pitcher_GetReleaseStage()) {
        *(u8 *)((u8 *)gAtBat[0] + 0x37650) = 2;
        AtBat_NotifyCatcher((void *)3);
        AtBat_ReleasePitch();
        AtBat_SetState(4);
    }
    *(u8 *)((u8 *)gAtBat[0] + 0x37719) = 1;
}

/* Pitching practice: the ball flies to the catcher. */
void PitchingPractice_UpdateFlight(void) {
    extern void Pitch_UpdateFlightControls(void);
    extern void Pitch_UpdateFlight(void);
    extern void Pitch_UpdateAfterPlate(void);
    extern void *Engine_GetSound(void);
    extern void Sound_PlayEffect(void *, s32);
    playState->x37640--;
    Pitch_UpdateFlightControls();
    if (playState->x37644 >= 0) {
        Pitch_UpdateFlight();
    } else {
        Pitch_UpdateAfterPlate();
        if (playState->x375F0 > 14.090898f) {
            playState->x37650 = 4;
            if (AtBatScene_Get()) {
                AtBatScene_HideBall(AtBatScene_Get());
            }
            if (playState->x376F4 > 110.0f) {
                Sound_PlayEffect(Engine_GetSound(), 0x2002);
            } else {
                Sound_PlayEffect(Engine_GetSound(), 0x2001);
            }
            AtBat_NextState();
        }
    }
}
#define P7281D8 (*(u8 **)gAtBat + 0x30000)
/* After the throw: counts the hit on the target, then ends the practice after ten balls. */
void PitchingPractice_UpdateAfterThrow(void) {
    s32 AtBatScene_ShowPitchSpeed();
    s32 Pitch_HideMarks();
    s32 AtBat_NotifyPitcherOfResult();
    extern void PitchingPractice_ScoreThrow(void);
    extern void Hud_ShowPitchName(f32 a, f32 b);
    extern void Hud_ShowPitchHint(void);
    extern void AtBatScene_HidePitchName(void *);
    extern void AtBatScene_ClearPitchHint(void *);
    P7281D8[0x756A]++;
    if (P7281D8[0x756A] == 2) {
        PitchingPractice_ScoreThrow();
        if (*(s8 *)(P7281D8 + 0x79AB) > 0) {
            P7281D8[0x79B8] = 1;
        }
    } else if (P7281D8[0x756A] == 0x18) {
        ((void (*)(void))AtBat_NotifyPitcherOfResult)();
        if (AtBatScene_Get() != 0) {
            ((void (*)(void *))Pitch_HideMarks)(AtBatScene_Get());
            ((void (*)(void *))AtBatScene_ShowPitchSpeed)(AtBatScene_Get());
        }
        Hud_ShowPitchName(256.0f, 300.0f);
        Hud_ShowPitchHint();
    } else if (P7281D8[0x756A] == 0x40) {
        if (AtBatScene_Get() != 0) {
            ((void (*)(void *))AtBatScene_HidePitchSpeed)(AtBatScene_Get());
            AtBatScene_HidePitchName(AtBatScene_Get());
            AtBatScene_ClearPitchHint(AtBatScene_Get());
        }
    } else if (P7281D8[0x756A] >= 0x80) {
        P7281D8[0x7998]++;
        if (*(s8 *)(P7281D8 + 0x79AB) > 0) {
            *(s16 *)(P7281D8 + 0x79A6) += *(s8 *)(P7281D8 + 0x79AB);
            AtBat_SetState(7);
        } else if (P7281D8[0x7998] == 10) {
            if (P7281D8[0x79A8] < *(s16 *)(P7281D8 + 0x79A6)) {
                P7281D8[0x79A8] = *(s16 *)(P7281D8 + 0x79A6);
            }
            AtBat_SetState(8);
        } else {
            AtBat_SetState(1);
        }
    }
}

/* Pitching practice: waits for the pitcher to get back in position to choose his pitch again. */
void PitchingPractice_WaitPitcherReset(void) {
    if ((u8)AtBat_IsStepOffDone()) {
        *(s32 *)((u8 *)gAtBat[0] + 0x3771C) = 0;
        Pitch_SelectHeldSlot();
        AtBat_SetState(2);
    }
}

/* Pitching practice: after a good throw, goes on to the next or ends and keeps the best score. */
void PitchingPractice_CheckEnd(void) {
    if (*(u8 *)(((s32 *)gAtBat)[0] + 0x37998) == 10) {
        if (*(u8 *)(((s32 *)gAtBat)[0] + 0x379A8) < *(s16 *)(((s32 *)gAtBat)[0] + 0x379A6)) {
            *(u8 *)(((s32 *)gAtBat)[0] + 0x379A8) = *(s16 *)(((s32 *)gAtBat)[0] + 0x379A6);
        }
        AtBat_SetState(8);
    } else {
        AtBat_SetState(1);
    }
}

/* Pitching practice: shows the end for a moment, then starts again or leaves in Success. */
void PitchingPractice_UpdateEnd(void) {
    if ((*(u8 *)(((s32 *)gAtBat)[0] + 0x3756A))++ >= 0x50) {
        if (Match_IsSuccessMode() != 0) {
            Screen_StartFadeOut(0xC);
            AtBat_NextState();
        } else {
            *(u16 *)(((s32 *)gAtBat)[0] + 0x379A6) = 0;
            *(u8 *)(((s32 *)gAtBat)[0] + 0x37998) = 0;
            AtBat_SetState(0);
        }
    }
}

/* Pitching practice in Success: waits for the screen to go dark. */
void PitchingPractice_WaitFade(void) {
    if (Screen_IsFadeOver()) {
        *(u8 *)(((s32 *)gAtBat)[0] + 0x3756D) = 0;
        AtBat_NextState();
    }
}

/* Pitching practice in Success: waits five frames more before leaving. */
void PitchingPractice_WaitFrames(void) {
    (*(u8 *)(((s32 *)gAtBat)[0] + 0x3756D))++;
    if (*(u8 *)(((s32 *)gAtBat)[0] + 0x3756D) <= 4) {
        return;
    }
    AtBat_NextState();
}

/* Pitching practice in Success: tells the game that the practice is over. */
void PitchingPractice_Leave(void) {
    if (Match_IsSuccessMode() != 0) {
        gMatch[0x1A0B4] = 1;
    }
}
#pragma ppc_iro_level 0
typedef struct { u8 pad[0x2CF5]; u8 f[0x100]; } Ba7284FC;
typedef struct { f32 x0, x1, y0, y1; } Rc7284FC;
const Rc7284FC lbl_1_rodata_471E8[2] = { { -2.7f, 2.7f, -2.7f, 2.7f }, { -2.0f, 2.0f, -2.0f, 2.0f } };
#define P7284FC (*(u8 **)gAtBat + 0x30000)
/* Pitching practice: gives points for hitting the target, more for the middle, a good release or a breaking pitch. */
void PitchingPractice_ScoreThrow(void) {
    extern u8 lbl_1_bss_BA58[];
    extern s8 Pitch_IsTakenStrike(void);
    s32 PitchingPractice_SetTargetSize(void);
    f32 px, py; /* where the pitch crosses the plate */
    f32 cx, cy; /* batting cursor */
    f32 x;
    f32 y;
    s32 z;
    u8 n;
    u8 *g;

    px = *(f32 *)(P7284FC + 0x7750);
    py = *(f32 *)(P7284FC + 0x7754);
    cx = *(f32 *)(P7284FC + 0x78B8);
    cy = *(f32 *)(P7284FC + 0x78BC);
    x = px - cx;
    y = py - cy;
    P7284FC[0x79AB] = 0;
    z = PitchingPractice_SetTargetSize();
    if (Match_IsSuccessMode() != 0) {
        n = P7284FC[0x7998];
        if (n < 10) {
            if (x >= lbl_1_rodata_471E8[(u8)z].x0 && x <= lbl_1_rodata_471E8[(u8)z].x1 && y >= lbl_1_rodata_471E8[(u8)z].y0 && y <= lbl_1_rodata_471E8[(u8)z].y1) {
                ((Ba7284FC *)lbl_1_bss_BA58)->f[n] |= 1;
            }
            if (Pitch_IsTakenStrike() != 0) {
                ((Ba7284FC *)lbl_1_bss_BA58)->f[P7284FC[0x7998]] |= 2;
            }
            g = *(u8 **)gAtBat;
#define G7 (g + 0x30000)
            if (G7[0x7710] == 1 || G7[0x7710] == 7) {
                ((Ba7284FC *)lbl_1_bss_BA58)->f[G7[0x7998]] |= 4;
            }
            if (x < 1.2f && y < 1.2f && x > -1.2f && y > -1.2f) {
                ((Ba7284FC *)lbl_1_bss_BA58)->f[G7[0x7998]] |= 8;
            }
            if (*(f32 *)(G7 + 0x7700) < 0.25f) {
                ((Ba7284FC *)lbl_1_bss_BA58)->f[G7[0x7998]] |= 0x20;
            }
        }
    }
    if (x >= lbl_1_rodata_471E8[(u8)z].x0 && x <= lbl_1_rodata_471E8[(u8)z].x1 && y >= lbl_1_rodata_471E8[(u8)z].y0 && y <= lbl_1_rodata_471E8[(u8)z].y1) {
        P7284FC[0x79AB] = z + P7284FC[0x79AB] + 1;
        Sound_PlayEffect(Engine_GetSound(), 0x2006);
        if (*(f32 *)(P7284FC + 0x7700) < 0.25f) {
            P7284FC[0x79AB]++;
        }
        if (P7284FC[0x7710] != 1) {
            P7284FC[0x79AB]++;
        }
        if (x < 1.2f && y < 1.2f && x > -1.2f && y > -1.2f) {
            P7284FC[0x79AB]++;
        }
    }
}
#pragma ppc_iro_level reset

#define P7287F8 (*(u8 **)gAtBat + 0x30000)
/* Pitching practice: moves the target towards its next place, faster as the practice goes on. */
void PitchingPractice_MoveTarget(void) {
    extern s32 Match_IsPracticeMode(void);
    extern u8 Input_IsStickChosen(s32);
    extern void CpuPitch_PickDecoySpot(void);
    f32 s;

    if (Match_IsPracticeMode() != 0) {
        if (P7287F8[0x7998] >= 4) {
            s = 0.1f;
        } else {
            s = 0.0f;
        }
    } else if (Match_IsSuccessMode() != 0) {
        if (*(s16 *)(P7287F8 + 0x79A6) >= 15) {
            s = 0.2f;
        } else if (*(s16 *)(P7287F8 + 0x79A6) >= 10) {
            s = 0.15f;
        } else if (*(s16 *)(P7287F8 + 0x79A6) >= 1) {
            s = 0.1f;
        } else {
            s = 0.0f;
        }
    } else {
        if (P7287F8[0x7998] >= 8) {
            s = 0.2f;
        } else if (P7287F8[0x7998] >= 4) {
            s = 0.15f;
        } else {
            s = 0.1f;
        }
    }
    if (Input_IsStickChosen(0) == 0) {
        s *= 0.8f;
    }
#define X7 (*(f32 *)(P7287F8 + 0x78B8))
#define TX7 (*(f32 *)(P7287F8 + 0x78C0))
#define Y7 (*(f32 *)(P7287F8 + 0x78BC))
#define TY7 (*(f32 *)(P7287F8 + 0x78C4))
    if (X7 == TX7 && Y7 == TY7) {
        CpuPitch_PickDecoySpot();
    } else {
        if (X7 > TX7) { X7 -= s; if (X7 < TX7) { X7 = TX7; } }
        else if (X7 < TX7) { X7 += s; if (X7 > TX7) { X7 = TX7; } }
        if (Y7 > TY7) { Y7 -= s; if (Y7 < TY7) { Y7 = TY7; } }
        else if (Y7 < TY7) { Y7 += s; if (Y7 > TY7) { Y7 = TY7; } }
    }
}

#pragma opt_propagation off
/* FAKEMATCH: the six numbers are the original's (0.05 2.0 44.0 14.0 0.3 5.95 stand here among the constants of the file) but
   no instruction of the game reads them: they belong to a function that nothing called and the linker dropped. Its body
   here is a guess. */
static f32 luck_728A34(f32 speed) {
    f32 luck = 0.05f;
    luck *= 2.0f;
    luck += (speed - 44.0f) / 14.0f;
    luck *= 0.3f;
    return luck + 5.95f;
}
const f32 rate728A34[10] = { 1.0f, 1.0f, 0.75f, 0.75f, 1.0f, 1.0f, 1.0f, 0.75f, 0.75f, 0.75f };
#define P728A34 (*(u8 **)gAtBat + 0x30000)
/* Pitching practice: sets the size of the target for this throw and tells whether it is the small one. */
s32 PitchingPractice_SetTargetSize(void) {
    extern s32 Match_IsSuccessMode(void);
    *(f32 *)(P728A34 + 0x79B4) = rate728A34[(u8)(P728A34[0x7998] % 10)];
    if (Match_IsSuccessMode()) {
        if (*(s16 *)(P728A34 + 0x79A6) < 9) {
            *(f32 *)(P728A34 + 0x79B4) = 1.0f;
        } else {
            *(f32 *)(P728A34 + 0x79B4) = 0.75f;
        }
    }
    return *(f32 *)(P728A34 + 0x79B4) != 1.0f;
}
#pragma opt_propagation reset

void (*gPitchingPracticeStates[12])(void) = {
    (void (*)(void))PitchingPractice_Start, (void (*)(void))PitchingPractice_PrepareThrow,
    (void (*)(void))PitchingPractice_UpdateReady, (void (*)(void))PitchingPractice_UpdateWindup,
    (void (*)(void))PitchingPractice_UpdateFlight, (void (*)(void))PitchingPractice_UpdateAfterThrow,
    (void (*)(void))PitchingPractice_WaitPitcherReset, (void (*)(void))PitchingPractice_CheckEnd,
    (void (*)(void))PitchingPractice_UpdateEnd, (void (*)(void))PitchingPractice_WaitFade,
    (void (*)(void))PitchingPractice_WaitFrames, (void (*)(void))PitchingPractice_Leave
};
