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
extern void *AtBatScene_Get(void);
extern void AtBatScene_RefreshPitcherPanel(void *);
extern void Pitcher_ResetOnMound(void);
extern s32 fn_1_18A72C(void);
extern void Defense_PlaceFielders(void);
extern void FieldingPractice_InitHit(void);
extern void Input_ReadAtBat(void);
extern void Bases_UpdateBeforePitch(void);
extern void Defense_UpdateBeforePitch(void);
extern void (*gFieldingPracticeStates[])(void);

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
extern void *gAtBat[];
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
extern void Bat_PickBuntKind(void);
void AtBat_NotifyBatter(void *arg0);
extern f32 Math_CosDegrees(f32);
extern f32 Math_SinDegrees(f32);
void HitForecast_Resolve(void);
extern void HitForecast_PredictLanding(void);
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

extern void Bases_RefreshRunnerMarks(void);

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
#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma dont_inline on
extern void *gAtBat[];
extern u8 *gMatch;
#define G (*(u8 **)gAtBat + 0x30000)

#pragma dont_inline reset

/* Runs one frame of fielding practice. */
void FieldingPractice_Update(void) {
    *(u8 *)((u8 *)gAtBat[0] + 0x37569) = 1;
    Input_ReadAtBat();
    Bases_UpdateBeforePitch();
    Defense_UpdateBeforePitch();
    gFieldingPracticeStates[*(u8 *)((u8 *)gAtBat[0] + 0x37568)]();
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
    extern void Match_RefreshFielders();
    extern void AtBat_RestoreCamera();
    extern void AtBat_CenterCursors();
    extern void Batter_PlaceInBox();
    extern void AtBatScene_DressFielders();
    extern void Pitcher_ResetOnMound();
    extern void Defense_PlaceFielders();
    extern void Bases_RefreshRunnerMarks();
    extern void AtBat_NotifyPitcher();
    extern void AtBatScene_RefreshPitcherPanel();
    extern void AtBatScene_RefreshFormation();
    extern s32 Player_GetPitchingForm();
    Defense_LoadCustomFormations();
    Match_RefreshFielders();
    gMatch[0x18] = 0;
    AtBat_RestoreCamera();
    AtBat_CenterCursors();
    Batter_PlaceInBox();
    if (AtBatScene_Get()) {
        AtBatScene_DressFielders(AtBatScene_Get());
    }
    Pitcher_ResetOnMound();
    Defense_PlaceFielders();
    Bases_RefreshRunnerMarks();
    *((u8 *)((s32 *)gAtBat)[0] + 0x37779) = 0;
    AtBat_NotifyPitcher(1);
    AtBat_NotifyBatter((void *)0x23);
    *((u8 *)((s32 *)gAtBat)[0] + 0x375D4) = 0x23;
    if (AtBatScene_Get()) {
        AtBatScene_RefreshPitcherPanel(AtBatScene_Get());
        AtBatScene_RefreshFormation(AtBatScene_Get());
    }
    *((u8 *)((s32 *)gAtBat)[0] + 0x37650) = 0;
    *((u8 *)((s32 *)gAtBat)[0] + 0x37597) = 0;
    gMatch[0x1A] = 0;
    gMatch[0x1B] = 0;
    gMatch[0x1C] = 0;
    *(u16 *)(gMatch + 0x9E) = Player_GetPitchingForm(*(s32 *)(gMatch + 0x19FA0));
    *((u8 *)((s32 *)gAtBat)[0] + 0x379B9) = 0;
    AtBat_NextState();
}
#define P726F84 (*(u8 **)gAtBat + 0x30000)
#pragma opt_optimizecontrolflow off
/* Fielding practice: the user puts runners on the bases, sets the hit and has it hit or bunted. */
void FieldingPractice_UpdateReady(void) {
    extern f32 Fade_GetOpacity(void);
    extern void Screen_StartFadeIn(s32);
    extern u8 Screen_IsFadeOver(void);
    extern void FieldingPractice_AdjustHit(void);
    extern void Bases_MoveRunner(s32, s32);
    extern void Bases_RemoveRunner(s32);
    s32 mode;
    u32 mask;
    u32 f;
    u32 g;
    s32 i;

    if (Screen_IsFadeOver() && gMatch[0x22] == 0) {
    if (1.0f == Fade_GetOpacity()) {
        Screen_StartFadeIn(5);
        return;
    }
    if (P726F84[0x79B9] < 0x20) {
        P726F84[0x79B9]++;
    }
    gMatch[0x21] = 0;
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
    f = *(u32 *)(gMatch + 0x3E0);
    if (f & mask) {
        g = *(u32 *)(gMatch + 0x3E4);
        if (g & 0x100) {
            if (P726F84[0x7770] == 0) {
                Bases_MoveRunner(0, 1);
                AtBat_SetState(5);
            } else {
                Bases_RemoveRunner(1);
            }
        } else if (g & 0x40) {
            if (P726F84[0x7771] == 0) {
                Bases_MoveRunner(0, 2);
                AtBat_SetState(5);
            } else {
                Bases_RemoveRunner(2);
            }
        } else if (g & 0x200) {
            if (P726F84[0x7772] == 0) {
                Bases_MoveRunner(0, 3);
                AtBat_SetState(5);
            } else {
                Bases_RemoveRunner(3);
            }
        }
    } else if ((f & 0x3C) == 0 && ((*(u32 *)(P726F84 + 0x77DC) & 0x30) != 0 || (gMatch[0x6C7] != 0 && P726F84[0x79B9] >= 0x20))) {
        gMatch[0x21] = 1;
        if (*(u32 *)(P726F84 + 0x77DC) & 0x20) {
            gMatch[0x3B] = 4;
            Bat_PickBuntKind();
            AtBat_NotifyBatter((void *)7);
            *(f32 *)(P726F84 + 0x75E8) = -14.0f;
            *(f32 *)(P726F84 + 0x75EC) = 10.66739f;
            *(f32 *)(P726F84 + 0x75F0) = -10.709103f;
        } else {
            gMatch[0x3B] = 0;
            P726F84[0x75D4] = 9;
            *(f32 *)(P726F84 + 0x75E8) = -14.0f;
            *(f32 *)(P726F84 + 0x75EC) = 11.867391f;
            *(f32 *)(P726F84 + 0x75F0) = -13.509102f;
        }
        *(f32 *)(P726F84 + 0x75F4) = -1.0f * *(f32 *)(P726F84 + 0x75E8) / 18.0f;
        *(f32 *)(P726F84 + 0x7604) = -0.08f;
        { f32 v = 18.0f * (*(f32 *)(P726F84 + 0x7604) * -1.0f); *(f32 *)(P726F84 + 0x75F8) = v / 2.0f; }
        P726F84[0x7650] = 2;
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
    extern f32 Math_CosDegrees(f32);
    extern f32 Math_SinDegrees(f32);
    extern void Ball_KeepStart(void);
    extern void Sound_PlayBatHit(s32);
    extern void HitForecast_PredictLanding(void);
    extern void HitForecast_Resolve(void);
    f32 v;

    if (P727310[0x756A] < 0xB) {
        P727310[0x756A]++;
    } else if (P727310[0x756A] < 0x20) {
        *(f32 *)(P727310 + 0x75E8) += *(f32 *)(P727310 + 0x75F4);
        *(f32 *)(P727310 + 0x75EC) += *(f32 *)(P727310 + 0x75F8);
        *(f32 *)(P727310 + 0x75F8) += *(f32 *)(P727310 + 0x7604);
        P727310[0x756A]++;
    } else {
        v = 12.0f * (3.0f + (3.0f + (s8)P727310[0x79AF])) / 13.0f;
        if (gMatch[0x3B] == 4) {
            v *= 0.25f;
        }
        *(f32 *)(P727310 + 0x75F8) = v * Math_SinDegrees(*(s16 *)(P727310 + 0x767E));
        v *= Math_CosDegrees(*(s16 *)(P727310 + 0x767E));
        *(f32 *)(P727310 + 0x75F4) = v * Math_SinDegrees(*(s16 *)(P727310 + 0x7680));
        *(f32 *)(P727310 + 0x75FC) = -1.0f * v * Math_CosDegrees(*(s16 *)(P727310 + 0x7680));
        *(f32 *)(P727310 + 0x7600) = 0.0f;
        *(f32 *)(P727310 + 0x7604) = -0.047229998f;
        *(f32 *)(P727310 + 0x7608) = 0.0f;
        Ball_KeepStart();
        if (gMatch[0x3B] == 4) {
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
    extern void Pitch_UpdateAfterPlate(void);
    extern void AtBatScene_FollowHit(void *);
    Pitch_UpdateAfterPlate();
    if (playState->x375F0 < -0.97395736f) {
        *(u8 *)(((s32 *)gAtBat)[0] + 0x375DA) = 1;
        if (AtBatScene_Get() != 0) {
            AtBatScene_FollowHit(AtBatScene_Get());
        }
    }
    if ((*(u8 *)(((s32 *)gAtBat)[0] + 0x3756A))++ > 0x18 || playState->x375F0 > 40.0f) {
        gMatch[0x2C] = 1;
        *(u8 *)(((s32 *)gAtBat)[0] + 0x375DA) = 0;
        AtBat_SetState(1);
    }
}

/* Fielding practice: after a runner is put on base, goes back to getting the ball ready. */
void FieldingPractice_FinishRunner(void) {
    *((u8 *)gAtBat[0] + 0x3777A) = 0;
    AtBat_SetState(1);
}

/* Sets the hit of fielding practice to its first values. */
void FieldingPractice_InitHit(void) {
    *(s16 *)(((s32 *)gAtBat)[0] + 0x37680) = 0;
    *(s16 *)(((s32 *)gAtBat)[0] + 0x3767E) = 0;
    *(u8 *)(((s32 *)gAtBat)[0] + 0x379AF) = 6;
    gMatch[0x6C7] = 0;
    gMatch[0x55] = 0;
    gMatch[0x56] = 0;
}
#pragma dont_inline on
#pragma opt_loop_invariants off
extern u8 *gGameState;
int Input_IsStickChosen();
int Defense_ReadFormationButtons();
s32 Rand_Range(s32);
#define P gMatch
#define G (*(u8 **)gAtBat + 0x30000)
#define S16(o) (*(s16 *)(G + (o)))
#define U8(o) (*(u8 *)(G + (o)))
#define W(o) (*(u32 *)(P + (o)))
#pragma dont_inline on
#pragma opt_loop_invariants off
s32 Rand_Range(s32);
#define P gMatch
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
        if (t & 0x400 && P[0x6c7] == 1) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            P[0x6c7] = 0;
        } else if (t & 0x800 && !P[0x6c7]) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            P[0x6c7] = 1;
        }
    } else {
        Defense_ReadFormationButtons(*(u32 *)(G + 0x77fc), *(u32 *)(G + 0x77f8));
    }
    if (!(W(0x3e0) & (mask | 0x28))) {
        if (trig & 0x400) {
            S16(0x767e)++;
            U8(0x79ac) = 0;
        } else if (held & 0x400) {
            if (U8(0x79ac) < 8) {
                U8(0x79ac)++;
            } else {
                S16(0x767e)++;
            }
        }
        if (S16(0x767e) > 0xb4) {
            S16(0x767e) = 0xb4;
        }
        if (trig & 0x800) {
            S16(0x767e)--;
            U8(0x79ac) = 0;
        } else if (held & 0x800) {
            if (U8(0x79ac) < 8) {
                U8(0x79ac)++;
            } else {
                S16(0x767e)--;
            }
        }
        if (S16(0x767e) < -0xb4) {
            S16(0x767e) = -0xb4;
        }
        if (trig & 0x1000) {
            S16(0x7680) += 2;
            U8(0x79ad) = 0;
        } else if (held & 0x1000) {
            if (U8(0x79ad) < 8) {
                U8(0x79ad)++;
            } else {
                S16(0x7680) += 2;
            }
        }
        if (trig & 0x2000) {
            S16(0x7680) -= 2;
            U8(0x79ad) = 0;
        } else if (held & 0x2000) {
            if (U8(0x79ad) < 8) {
                U8(0x79ad)++;
            } else {
                S16(0x7680) -= 2;
            }
        }
        if (trig & 0x40) {
            U8(0x79af)++;
            U8(0x79ae) = 0;
        } else if (held & 0x40) {
            if (U8(0x79ae) < 8) {
                U8(0x79ae)++;
            } else {
                U8(0x79af)++;
            }
        }
        if (trig & 0x200) {
            U8(0x79af)--;
            U8(0x79ae) = 0;
        } else if (held & 0x200) {
            if (U8(0x79ae) < 8) {
                U8(0x79ae)++;
            } else {
                U8(0x79af)--;
            }
        }
        if (P[0x6c7] && U8(0x79b9) == 0x1b) {
            S16(0x767e) = (s16)Rand_Range(0x6c) - 0x28;
            S16(0x7680) = (s16)Rand_Range(0x54) - 0x2a;
            U8(0x79af) = Rand_Range(0xd);
        }
        if (S16(0x767e) > 0x46) {
            S16(0x767e) = 0x46;
        } else if (S16(0x767e) < -0x28) {
            S16(0x767e) = -0x28;
        }
        if (S16(0x7680) > 0x2c) {
            S16(0x7680) = 0x2c;
        } else if (S16(0x7680) < -0x2c) {
            S16(0x7680) = -0x2c;
        }
        if (*(s8 *)(G + 0x79af) > 0xd) {
            U8(0x79af) = 0xd;
        } else if (*(s8 *)(G + 0x79af) < 0) {
            U8(0x79af) = 0;
        }
    }
}
#pragma dont_inline reset
#pragma dont_inline reset

extern void AtBat_RestoreCamera(void);

const u8 lbl_1_rodata_471B8[8] = { 2, 0, 0, 0, 0, 0, 0, 0 };
void (*gFieldingPracticeStates[6])(void) = {
    (void (*)(void))FieldingPractice_Start, (void (*)(void))FieldingPractice_PrepareHit,
    (void (*)(void))FieldingPractice_UpdateReady, (void (*)(void))FieldingPractice_UpdateToss,
    (void (*)(void))FieldingPractice_UpdateHit, (void (*)(void))FieldingPractice_FinishRunner
};
