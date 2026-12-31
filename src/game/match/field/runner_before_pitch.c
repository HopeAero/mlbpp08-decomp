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
extern void Bases_PlaceRunnersBeforePitch(void);
extern const f32 lbl_1_rodata_47C18[][3];
int Runner_IsInReadyPose(u32 arg0);
extern s32 Math_GetDirTo(f32, f32, f32, f32);
extern f32 gBasePositions[];
extern void (*lbl_1_data_1683AC[])(void);
typedef struct Pt131EE0 { f32 x, y; } Pt131EE0;
extern u8 gRunnerBeforePitch;
extern void Runner_NextStepBeforePitch(void);
void Runner_PlayMotionBeforePitch(s32 arg0, s32 arg1);
typedef struct S740630 { u8 pad[0x18]; u8 f18; } S740630;
extern void *AtBatScene_Get(void);
extern s32 fn_1_18A72C(void);
extern s8 Player_GetStealingTrait(void *);

#pragma cplusplus on
struct SeqOwner41D334 { u8 pad0; };
typedef void (SeqOwner41D334::*SeqFn41D334)();
#pragma cplusplus reset
extern s32 RecordedCamera_Advance(void *);
#pragma cplusplus on
extern "C" s32 CelebrationCast_Update(void *);
#pragma cplusplus reset
extern void Runner_CountReaction(void);
extern void Runner_EndLeadOff(void);
extern void Runner_FaceNextBeforePitch(void);
extern void Runner_FaceOwnBase(void);
extern void Runner_RunWithPitch(void);
extern void Runner_SetLeadOffTime(void);
extern void Runner_StartLeadOff(void);
extern void Runner_StartRunWithPitch(void);
extern void Runner_StopFacingHome(void);
extern void Runner_TurnFacingHome(void);
extern void Runner_TurnToNextBeforePitch(void);
extern void Runner_TurnToOwnBase(void);
extern void Runner_UpdateBackToBase(void);
extern void Runner_UpdateLeadOff(void);
extern void Runner_UpdateRunWithPitch(void);
extern void Runner_WaitLeadOff(void);
extern void Runner_WaitToRun(void);
extern void fn_1_73FDF4(void);
extern void fn_1_73FDF8(void);
extern void fn_1_740528(void);
extern void fn_1_74062C(void);
extern void fn_1_7412AC(void);
u8 gRunnerBeforePitch;
u8 lbl_1_bss_259A1[7];
void * gAtBat[2];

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
extern void AtBatScene_DressRunner(void *, int);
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

#pragma dont_inline on

extern void Sound_PlayForBatter(s32);
extern s32 Match_CountsForStats(void);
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

extern s32 lbl_1_bss_1E138;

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

extern s16 Math_WrapDegrees(s16);
extern void Math_SubtractFromAngle(u16 *, s32);
extern void Math_AddToAngle(u16 *, s32);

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
void Bases_RefreshRunnerMarks(void);
void Bases_ReadStealOrders(void);
void* AtBatScene_Get(void);

#pragma inline_depth(0)

#pragma inline_depth(smart)

void Bases_ReadStealOrders(void);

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
typedef struct { s16 x0; u8 p[4]; u8 x6; } T73E918;
typedef struct { u8 x0, x1, x2, x3; u8 p0[0x3d4 - 4]; u8 x3d4; u8 p1[0x19f00 - 0x3d5]; u8 *x19f00; u8 p2[0x19f98 - 0x19f04]; u8 x19f98; u8 p3[7]; u8 *x19fa0; T73E918 *x19fa4; } G73E918;
typedef struct { u8 b; u8 p[7]; } E73E918;
typedef struct { u8 p0[0x3759a]; u8 tbl[2]; u8 c0, c1, c2, c3, p4[2], x375a2, x375a3; u8 p1[0x37cd0 - 0x375a4]; E73E918 e[2]; } H73E918;
#define G ((G73E918 *)gMatch)
#define H (*(H73E918 **)gAtBat)

#pragma opt_propagation off

#pragma opt_propagation reset
#undef G
#undef H

typedef struct { u8 p0[8]; u8 x8; u8 p1[0x27]; } B73ECEC;
typedef struct { u8 x0, x1, x2, x3; u8 p0[0x1c - 4]; u8 x1c; u8 p1[0x19ef4 - 0x1d]; u8 *x19ef4; u8 p2[0x19f04 - 0x19ef8]; B73ECEC *x19f04; u8 p3[0x19f98 - 0x19f08]; u8 x19f98; u8 p4[0x19fac - 0x19f99]; u8 *x19fac; } G73ECEC;
typedef struct { u8 p0[0x3759a]; u8 tbl[2]; u8 c0, c1, c2, c3, x375a0, x375a1, x375a2, x375a3; } H73ECEC;
#define G ((G73ECEC *)gMatch)
#define H (*(H73ECEC **)gAtBat)

#pragma dont_inline off
#pragma inline_depth(8)
static inline u8 valid73ECEC(s32 x) {
    return x >= 0 && x < Count73E6E8();
}

#pragma inline_depth(smart)
#pragma dont_inline reset
#undef G
#undef H

#pragma function_align 4
#pragma opt_common_subs off
typedef struct { u8 b0; u8 b1; u8 pad2[2]; u16 h4; u8 pad6[2]; u8 b8; u8 pad9[2]; u8 bb; } P73F77C;
typedef struct { P73F77C *p; u8 pad[0x28]; } Ent73F77C;
typedef struct { Ent73F77C e[50]; s32 n; } Team73F77C;
typedef struct { u8 pad[0x7e8]; Team73F77C t[2]; } G73F77C;
typedef struct { u8 pad[0x7598]; u8 sel[2]; } S73F77C;
#define GS73F77C (*(G73F77C **)&gMatch)
#define BS73F77C ((S73F77C *)((u8 *)(*(void **)&gAtBat) + 0x30000))

#pragma opt_common_subs reset
#pragma function_align reset

extern void (*gRunnerBeforePitchStates[])(void);
extern void (*lbl_1_data_168374[])(void);
/* Time left of each of the three marks. */
static const u16 markTimes[3] = { 0x13B, 0, 0x87 };
extern u16 Runner_GetMotionBeforePitch(int);
extern void Runner_MoveBeforePitch(u8);
extern void Runner_MoveSlowBeforePitch(u8);
void Runner_UpdateBeforePitch(u32 arg0);
#pragma opt_strength_reduction off

#pragma opt_strength_reduction reset

/* Moves one runner on base for one frame while the ball is not in play. */
void Runner_UpdateBeforePitch(u32 arg0) {
    gRunnerBeforePitch = arg0;
    gRunnerBeforePitchStates[*(u8 *)((u8 *)gAtBat[0] + 0x30000 + arg0 * 0x28 + 0x7B91)]();
}

extern void Runner_NextStepBeforePitch();
/* The runner takes his lead from the base step by step. */
void Runner_UpdateLeadOff(void) {
    u32 v = (u16)Runner_GetMotionBeforePitch(gRunnerBeforePitch);
    switch (v) {
    case 0x28F:
    case 0x292:
    case 0x293:
    case 0x294:
        Runner_MoveBeforePitch(gRunnerBeforePitch);
        break;
    case 0x290:
    case 0x291:
        Runner_MoveSlowBeforePitch(gRunnerBeforePitch);
        break;
    }
    lbl_1_data_168374[*(u8 *)((u8 *)gAtBat[0] + 0x30000 + gRunnerBeforePitch * 0x28 + 0x7B92)]();
}

/* The runner begins to take his lead. */
void Runner_StartLeadOff(void) {
    if (*(u8 *)((u8 *)gAtBat[0] + 0x30000 + gRunnerBeforePitch * 0x28 + 0x7B90) != 0) {
        Runner_PlayMotionBeforePitch(gRunnerBeforePitch, 4);
        *(u16 *)((u8 *)gAtBat[0] + 0x30000 + gRunnerBeforePitch * 0x28 + 0x7B98) = markTimes[gRunnerBeforePitch];
        Runner_NextStepBeforePitch();
    }
}

extern s32 Practice_IsFielding(void);
extern s32 Runner_IsLeadOffMotionDone(u32);
/* The runner waits on the base until the at-bat has got far enough to take his lead. */
void Runner_WaitLeadOff(void) {
    if (lbl_1_bss_1E138 != 0) {
        return;
    }
    if ((Practice_IsFielding() == 0 && *(u8 *)((u8 *)gAtBat[0] + 0x37568) < 6)
        || (Practice_IsFielding() != 0 && *(u8 *)((u8 *)gAtBat[0] + 0x37568) < 2)) {
        return;
    }
    if (*(u8 *)((u8 *)gAtBat[0] + 0x375D6) != 0) {
        Runner_NextStepBeforePitch();
    }
}

/* Sets again how long the runner's lead takes. */
void Runner_SetLeadOffTime(void) {
    if (*(u8 *)((u8 *)gAtBat[0] + 0x30000 + gRunnerBeforePitch * 0x28 + 0x7B90) != 0) {
        *(u16 *)((u8 *)gAtBat[0] + 0x30000 + gRunnerBeforePitch * 0x28 + 0x7B98) = markTimes[gRunnerBeforePitch];
    }
}

/* Notes that the runner has finished taking his lead. */
void Runner_EndLeadOff(void) {
    if (Runner_IsLeadOffMotionDone(gRunnerBeforePitch) != 0) {
        if (gRunnerBeforePitch == 1) {
            *(u16 *)((u8 *)gAtBat[0] + 0x30000 + gRunnerBeforePitch * 0x28 + 0x7B98) = 0;
        }
        Runner_NextStepBeforePitch();
    }
}

void fn_1_73FDF4(void) {}

void fn_1_73FDF8(void) {}

extern void (*lbl_1_data_168388[])(void);
/* A runner who has been sent goes for the next base as the pitcher throws. */
void Runner_UpdateRunWithPitch(void) {
    u32 v = (u16)Runner_GetMotionBeforePitch(gRunnerBeforePitch);
    switch (v) {
    case 0x28F:
    case 0x290:
    case 0x291:
    case 0x292:
    case 0x293:
    case 0x294:
        if (*(u8 *)((u8 *)gAtBat[0] + 0x30000 + 0x7719) == 0) {
            Runner_MoveBeforePitch(gRunnerBeforePitch);
        } else {
            Runner_PlayMotionBeforePitch(gRunnerBeforePitch, 6);
        }
        break;
    }
    lbl_1_data_168388[*(u8 *)((u8 *)gAtBat[0] + 0x30000 + gRunnerBeforePitch * 0x28 + 0x7B92)]();
}
#pragma opt_propagation off
typedef struct W73FEA4 { u16 v; u8 pad[0x26]; } W73FEA4;
typedef struct G73FEA4 {
    u8 pad0[0x37568];
    u8 x37568;
    u8 pad1[0x375D6 - 0x37569];
    u8 x375D6;
    u8 pad2[0x37719 - 0x375D7];
    u8 x37719;
    u8 pad3[0x37770 - 0x3771A];
    struct { u8 a[10]; u8 n; } s;
    u8 pad4[0x37B98 - 0x3777B];
    W73FEA4 w[2];
} G73FEA4;
extern s32 lbl_1_bss_1E138;
extern u8 gRunnerBeforePitch;
#define G73FEA4P (*(G73FEA4 **)gAtBat)
/* The runner who has been sent waits for the pitcher to begin. */
void Runner_WaitToRun(void) {
    void Runner_SetStepBeforePitch(u8 arg0);
    void Runner_SetRunSpeed(s32 arg0);
    if (G73FEA4P->x37719 == 0) {
        if (lbl_1_bss_1E138 == 0 && G73FEA4P->x37568 >= 6 && G73FEA4P->x375D6 != 0) {
            if (G73FEA4P->s.n < 10) {
                G73FEA4P->s.n++;
                G73FEA4P->w[gRunnerBeforePitch].v = markTimes[gRunnerBeforePitch];
            } else if (Runner_IsLeadOffMotionDone(gRunnerBeforePitch) != 0) {
                if (gRunnerBeforePitch == 1) {
                    G73FEA4P->w[gRunnerBeforePitch].v = 0;
                }
            }
        }
    } else {
        Runner_SetRunSpeed(gRunnerBeforePitch);
        {
        u8 *a = (u8 *)G73FEA4P + 0x37770;
        switch (a[gRunnerBeforePitch]) {
        case 2:
            Runner_NextStepBeforePitch();
            break;
        case 3:
        case 4:
            Runner_SetStepBeforePitch(2);
            break;
        }
        }
    }
}
#pragma opt_propagation reset

#pragma push
#pragma opt_common_subs off
typedef struct E73FFD4 { u8 x0, x1, x2, x3, x4; u8 pad5[0x23]; } E73FFD4;
typedef struct P73FFD4 { u8 pad0[0x7650]; u8 x7650; u8 pad1[0x11F]; u8 x7770[3]; u8 x7773[3]; u8 pad2[0xC]; s8 x7782[3]; u8 pad3[0x40B]; E73FFD4 e[4]; } P73FFD4;
#define P ((P73FFD4 *)((u8 *)gAtBat[0] + 0x30000))
/* Counts the frames the runner takes to react to the pitcher: fewer for a good base stealer. */
void Runner_CountReaction(void) {
    if (*((u8 *)gAtBat[0] + 0x37584) == 0) {
        s8 v = Player_GetStealingTrait(*(void **)(gMatch + 0x20000 + (gRunnerBeforePitch + 1) * 0x18 - 0x60c0));
        s32 lim;
        if (v > 0) {
            lim = 8;
        } else if (v < 0) {
            lim = 0x12;
        } else {
            lim = 0xd;
        }
        P->x7782[gRunnerBeforePitch]++;
        if (P->x7782[gRunnerBeforePitch] > lim) {
            P->x7782[gRunnerBeforePitch] = 0;
            P->x7770[gRunnerBeforePitch] = 4;
            Runner_NextStepBeforePitch();
        }
    }
}
#undef P
#pragma pop

/* The runner sets his direction towards the next base. */
void Runner_FaceNextBeforePitch(void) {
    if (gMatch[0x1C] <= 2) {
        f32 x = ((Pt131EE0 *)gBasePositions)[gRunnerBeforePitch + 2].x;
        f32 y = ((Pt131EE0 *)gBasePositions)[gRunnerBeforePitch + 2].y;
        *(s16 *)((u8 *)gAtBat[0] + 0x30000 + gRunnerBeforePitch * 0x28 + 0x7B96) = Math_GetDirTo(
            *(f32 *)((u8 *)gAtBat[0] + 0x30000 + gRunnerBeforePitch * 0x28 + 0x7B9C),
            *(f32 *)((u8 *)gAtBat[0] + 0x30000 + gRunnerBeforePitch * 0x28 + 0x7BA0),
            x,
            y
        );
        Runner_NextStepBeforePitch();
    }
}

/* The runner turns towards the next base; the crowd and the announcer notice that he goes. */
void Runner_TurnToNextBeforePitch(void) {
    extern s32 CommentaryTask_Get();
    extern void CommentaryTask_CallRunnerGoing(s32);
    extern s32 Match_CountsForStats(void);
    extern u8 *gMatch;
    extern void Sound_Post(s32);
    extern u8 Runner_TurnBeforePitch(void);

    (*(u8 *)(((s32 *)gAtBat)[0] + 0x37782 + gRunnerBeforePitch))++;
    if (*(u8 *)(((s32 *)gAtBat)[0] + 0x37779) == 0) {
        *(u8 *)(((s32 *)gAtBat)[0] + 0x37779) = 1;
    }
    if (*(u8 *)(((s32 *)gAtBat)[0] + 0x37650) >= 1) {
        if (CommentaryTask_Get() != 0 && *(u8 *)(((s32 *)gAtBat)[0] + 0x37779) == 1) {
            CommentaryTask_CallRunnerGoing(CommentaryTask_Get());
        }
        if (*(u8 *)(((s32 *)gAtBat)[0] + 0x37779) == 1) {
            if (Match_CountsForStats() != 0) {
                if (gMatch[2] != 0) {
                    Sound_Post(0x20BD);
                } else {
                    Sound_Post(0x20A2);
                }
            }
            *(u8 *)(((s32 *)gAtBat)[0] + 0x37779) = 2;
        }
    }
    if (Runner_TurnBeforePitch()) {
        Runner_NextStepBeforePitch();
    }
}

/* The runner starts to run with the pitch. */
void Runner_StartRunWithPitch(void) {
    (*(u8 *)(((s32 *)gAtBat)[0] + 0x37782 + gRunnerBeforePitch))++;
    Runner_PlayMotionBeforePitch(gRunnerBeforePitch, 3);
    Runner_NextStepBeforePitch();
}

typedef struct Runner740484 {
    u8 pad0[0x16];
    u16 angle;
    u8 pad18[4];
    f32 x;
    f32 z;
    u8 pad24[4];
} Runner740484;
typedef struct Work740484 {
    u8 pad0[0x37B80];
    Runner740484 runners[4];
} Work740484;
typedef struct {
    u8 pad0[0x37568]; u8 mode; u8 pad1[0x37650 - 0x37569]; u8 level; u8 pad2[0x37770 - 0x37651];
    u8 state[9]; u8 seen; u8 pad3[0x37782 - 0x3777A]; s8 count[1];
} G7402B8;
typedef struct { u8 a; u8 state; u8 pad[0x26]; } Row7402B8;
#define G (*(G7402B8 **)gAtBat)
/* The runner runs towards the next base while the pitch goes; stops with ball four or three outs. */
void Runner_RunWithPitch(void) {
    void Sound_Post(s32);
    void CommentaryTask_CallRunnerGoing(s32);
    s32 CommentaryTask_Get();
    if ((G->mode == 0x17 && (gRunnerBeforePitch != 1 || G->state[0] != 0)) || G->mode == 0x29) {
        ((Row7402B8 *)((u8 *)G + 0x37B92 - 1))[gRunnerBeforePitch].state = 8;
        Runner_PlayMotionBeforePitch(gRunnerBeforePitch, 1);
    } else {
        G->count[gRunnerBeforePitch]++;
        if (G->count[gRunnerBeforePitch] > 0x5F) G->count[gRunnerBeforePitch] = 0x5F;
        Runner_MoveBeforePitch(gRunnerBeforePitch);
        if (G->level >= 1) {
            if (((s32 (*)())CommentaryTask_Get)() != 0 && G->seen == 1) {
                ((s32 (*)())CommentaryTask_CallRunnerGoing)(((s32 (*)())CommentaryTask_Get)());
            }
            if (G->seen == 1) {
                if (Match_CountsForStats() != 0) {
                    if (gMatch[2] == 0) ((s32 (*)())Sound_Post)(0x20A2);
                    else ((s32 (*)())Sound_Post)(0x20BD);
                }
                G->seen = 2;
            }
        }
        if ((gMatch[0x1B] >= 4 && (gRunnerBeforePitch != 1 || G->state[0] != 0)) || gMatch[0x1C] >= 3) {
            Runner_NextStepBeforePitch();
        }
    }
}
#undef G

/* The runner who no longer has to run stops and looks for home plate. */
void Runner_StopFacingHome(void) {
    Work740484 *work = (Work740484 *)gAtBat[0];
    Runner740484 *runner = &work->runners[gRunnerBeforePitch];
    f32 y = ((Pt131EE0 *)gBasePositions)[0].y;
    f32 x = ((Pt131EE0 *)gBasePositions)[0].x;
    runner->angle = Math_GetDirTo(runner->x, runner->z, x, y);
    Runner_PlayMotionBeforePitch(gRunnerBeforePitch, 1);
    Runner_NextStepBeforePitch();
}

extern u8 Runner_TurnBeforePitch(void);
extern void Runner_NextStepBeforePitch(void);
/* The runner who has stopped turns towards home plate. */
void Runner_TurnFacingHome(void) {
    if (Runner_TurnBeforePitch()) {
        Runner_NextStepBeforePitch();
    }
}

extern s32 Math_GetDirTo(f32, f32, f32, f32);
extern f32 gBasePositions[];
extern void (*lbl_1_data_1683AC[])(void);
void fn_1_740528(void) {
}

/* A runner goes back to his base before the pitch. */
void Runner_UpdateBackToBase(void) {
    lbl_1_data_1683AC[*(u8 *)(((s32 *)gAtBat)[0] + 0x37B91 + gRunnerBeforePitch * 0x28)]();
}

void Runner_PlayMotionBeforePitch(s32 arg0, s32 arg1);
/* The runner sets his direction towards the base he comes from. */
void Runner_FaceOwnBase(void) {
    f32 x = ((Pt131EE0 *)gBasePositions)[gRunnerBeforePitch + 1].x;
    f32 y = *(f32 *)((u8 *)gBasePositions + (gRunnerBeforePitch + 1) * 8 + 4);
    s32 r = Math_GetDirTo(*(f32 *)((u8 *)gAtBat[0] + 0x30000 + gRunnerBeforePitch * 0x28 + 0x7B9C), *(f32 *)((u8 *)gAtBat[0] + 0x30000 + gRunnerBeforePitch * 0x28 + 0x7BA0), x, y);
    *(u16 *)((u8 *)gAtBat[0] + 0x30000 + gRunnerBeforePitch * 0x28 + 0x7B96) = r;
    Runner_NextStepBeforePitch();
}

extern void Runner_PlayMotionBeforePitch(s32, s32);
extern void Runner_PlaceBeforePitch(s32);
extern void Runner_ClearBeforePitch(s32);
extern void AtBatScene_RefreshSecondRunner(void *);
/* The runner turns towards his base and starts to go back. */
void Runner_TurnToOwnBase(void) {
    if (Runner_TurnBeforePitch()) {
        Runner_PlayMotionBeforePitch(gRunnerBeforePitch, 5);
        Runner_NextStepBeforePitch();
    }
}

void fn_1_74062C(void) {
}

/* Puts the runners on their bases before the pitch and clears the empty ones. */
void Bases_PlaceRunnersBeforePitch(void) {
    s32 i;
    for (i = 0; i < 3; i++) {
        S740630 *p = (S740630 *)(gMatch + i * 0x18 + 0x19F38);
        if (p->f18 != 0xFF) {
            Runner_PlaceBeforePitch(i);
        } else {
            Runner_ClearBeforePitch(i);
        }
    }
    *(u8 *)((u8 *)gAtBat[0] + 0x37779) = 0;
    if (AtBatScene_Get() != 0) {
        AtBatScene_RefreshSecondRunner(AtBatScene_Get());
    }
}
#pragma fp_contract off
typedef struct E7406D8 {
    u8 active, x1, x2;
    u8 pad3[5];
    u16 x8;
    u8 padA[2];
    f32 x, y, z, vx, vz, vy;
    u8 pad24[4];
} E7406D8;
typedef struct G7406D8 {
    u8 pad0[0x37770];
    u8 x37770[10];
    u8 x3777A;
    u8 pad1[0x37782 - 0x3777B];
    u8 x37782[10];
    u8 pad2[0x37B90 - 0x3778C];
    E7406D8 e[3];
} G7406D8;
const f32 markPlaces_47BD0[3][2] = { { 19.4f, -19.4f }, { 0.0f, -38.8f }, { -19.4f, -19.4f } };
static const f32 markSpeeds[3][3] = { { -0.018f, -0.018f, 0.0f }, { -0.018f, 0.018f, 0.0f }, { 0.018f, 0.018f, 0.0f } };
#define G7406D8P (*(G7406D8 **)gAtBat)
/* Puts a runner beside his base, ready to take his lead. */
void Runner_PlaceBeforePitch(s32 i) {
    G7406D8P->e[i].x = markPlaces_47BD0[i][0];
    G7406D8P->e[i].y = markPlaces_47BD0[i][1];
    G7406D8P->e[i].z = 0.0f;
    G7406D8P->e[i].active = 1;
    G7406D8P->e[i].x8 = markTimes[i];
    G7406D8P->e[i].vx = markSpeeds[i][0];
    G7406D8P->e[i].vy = markSpeeds[i][1];
    G7406D8P->e[i].vz = markSpeeds[i][2];
    G7406D8P->e[i].x += 30.0f * G7406D8P->e[i].vx;
    G7406D8P->e[i].y += 30.0f * G7406D8P->e[i].vy;
    G7406D8P->e[i].z += 30.0f * G7406D8P->e[i].vz;
    if (AtBatScene_Get() != 0) {
        AtBatScene_DressRunner(AtBatScene_Get(), i);
    }
    Runner_PlayMotionBeforePitch((u8)i, 1);
    if (G7406D8P->e[0].active != 0 || G7406D8P->e[1].active != 0 || G7406D8P->e[2].active != 0) {
        G7406D8P->x3777A = 0x78;
    }
    G7406D8P->e[i].x1 = 0;
    G7406D8P->e[i].x2 = 0;
    G7406D8P->x37782[i] = 0;
    G7406D8P->x37770[i] = 1;
}
#pragma fp_contract reset

/* Clears the place and the speed of a base with no runner. */
void Runner_ClearBeforePitch(s32 arg0) {
    *(f32 *)((u8 *)(((s32 *)gAtBat)[0] + 0x37B9C) + arg0 * 0x28) = 0.0f;
    *(f32 *)((u8 *)(((s32 *)gAtBat)[0] + 0x37BA0) + arg0 * 0x28) = 0.0f;
    *(f32 *)((u8 *)(((s32 *)gAtBat)[0] + 0x37BA4) + arg0 * 0x28) = 0.0f;
    *(f32 *)((u8 *)(((s32 *)gAtBat)[0] + 0x37BA8) + arg0 * 0x28) = 0.0f;
    *(f32 *)((u8 *)(((s32 *)gAtBat)[0] + 0x37BB0) + arg0 * 0x28) = 0.0f;
    *(f32 *)((u8 *)(((s32 *)gAtBat)[0] + 0x37BAC) + arg0 * 0x28) = 0.0f;
    *(u8 *)((u8 *)(((s32 *)gAtBat)[0] + 0x37B90) + arg0 * 0x28) = 0;
}

/* Moves a runner one step before the pitch. */
void Runner_MoveBeforePitch(u8 arg0) {
    *(f32 *)((u8 *)((s32 *)gAtBat)[0] + 0x30000 + arg0 * 0x28 + 0x7B9C) += *(f32 *)((u8 *)((s32 *)gAtBat)[0] + 0x30000 + arg0 * 0x28 + 0x7BA8);
    *(f32 *)((u8 *)((s32 *)gAtBat)[0] + 0x30000 + arg0 * 0x28 + 0x7BA0) += *(f32 *)((u8 *)((s32 *)gAtBat)[0] + 0x30000 + arg0 * 0x28 + 0x7BB0);
    *(f32 *)((u8 *)((s32 *)gAtBat)[0] + 0x30000 + arg0 * 0x28 + 0x7BA4) += *(f32 *)((u8 *)((s32 *)gAtBat)[0] + 0x30000 + arg0 * 0x28 + 0x7BAC);
}

/* Moves a runner before the pitch at two thirds of his step. */
void Runner_MoveSlowBeforePitch(u8 arg0) {
    *(f32 *)((u8 *)((s32 *)gAtBat)[0] + 0x30000 + arg0 * 0x28 + 0x7B9C) += *(f32 *)((u8 *)((s32 *)gAtBat)[0] + 0x30000 + arg0 * 0x28 + 0x7BA8) / 1.5f;
    *(f32 *)((u8 *)((s32 *)gAtBat)[0] + 0x30000 + arg0 * 0x28 + 0x7BA0) += *(f32 *)((u8 *)((s32 *)gAtBat)[0] + 0x30000 + arg0 * 0x28 + 0x7BB0) / 1.5f;
    *(f32 *)((u8 *)((s32 *)gAtBat)[0] + 0x30000 + arg0 * 0x28 + 0x7BA4) += *(f32 *)((u8 *)((s32 *)gAtBat)[0] + 0x30000 + arg0 * 0x28 + 0x7BAC) / 1.5f;
}

/* Tells whether a runner on base has finished his movement. */
s32 Runner_IsLeadOffMotionDone(u32 arg0) {
    if (*(u8 *)((u8 *)gAtBat[0] + 0x37B90 + arg0 * 0x28) == 0) {
        return 0;
    }
    return (u8)Runner_IsInReadyPose((u8)arg0) != 0;
}
typedef struct { u8 on; u8 pad[0x27]; } E740AA0;
typedef struct {
    u8 p0[0x37650]; u8 x37650;
    u8 p1[0x3777c - 0x37651];
    u8 a[3]; u8 cnt[3];
    u8 p2[0x377d8 - 0x37782];
    u32 x377d8; u32 x377dc;
    u8 p3[0x37b90 - 0x377e0];
    E740AA0 e[3];
} H740AA0;
#define H (*(H740AA0 **)gAtBat)
/* Reads the buttons with which the batting side sends its runners. */
void Bases_ReadStealOrders(void) {
    u32 x = H->x377d8;
    u32 y = H->x377dc;
    if (AtBatScene_Get() && AtBatScene_IsBatterIntroOn(AtBatScene_Get())) {
        return;
    }
    {
    u8 *p;
    s32 i;
    s32 found;
    s8 f[3] = { 0, 0, 0 };

    found = 0;
    if (gMatch[0x6cd] == 2) {
        for (i = 2, p = (u8 *)H + 0x50; i >= 0; i--, p -= 0x28) {
            if (p[0x37b90] && !found) {
                f[i] = 0;
                found = 1;
            } else {
                f[i] = 1;
            }
        }
    }
    if (!H->x37650) {
        if (!f[2] && H->cnt[2]) {
            if (y & 0x800) {
                H->a[2] = 1;
            }
            if (++H->cnt[2] > 0x14) {
                H->cnt[2] = 0;
            }
        }
        if (!f[1] && H->cnt[1]) {
            if (y & 0x400) {
                H->a[1] = 1;
            }
            if (++H->cnt[1] > 0x14) {
                H->cnt[1] = 0;
            }
        }
        if (!f[0] && H->cnt[0]) {
            if (y & 0x200) {
                H->a[0] = 1;
            }
            if (++H->cnt[0] > 0x14) {
                H->cnt[0] = 0;
            }
        }
    }
    if (x & 0xe00) {
        if (!f[2] && (x & 0x800)) {
            Runner_OrderSteal(3);
            H->cnt[2] = 1;
        }
        if (!f[1] && (x & 0x400)) {
            Runner_OrderSteal(2);
            H->cnt[1] = 1;
        }
        if (!f[0] && (x & 0x200)) {
            Runner_OrderSteal(1);
            H->cnt[0] = 1;
        }
    }
    }
}
#undef H

/* Gives a runner before the pitch the speed towards the next base. */
void Runner_SetRunSpeed(s32 arg0) {
    *(f32 *)((u8 *)((s32 *)gAtBat)[0] + 0x30000 + arg0 * 0x28 + 0x7BA8) = lbl_1_rodata_47C18[arg0][0];
    *(f32 *)((u8 *)((s32 *)gAtBat)[0] + 0x30000 + arg0 * 0x28 + 0x7BB0) = lbl_1_rodata_47C18[arg0][1];
    *(f32 *)((u8 *)((s32 *)gAtBat)[0] + 0x30000 + arg0 * 0x28 + 0x7BAC) = lbl_1_rodata_47C18[arg0][2];
}
typedef struct {
    u8 pad0[0x37584]; u8 mode; u8 pad1[0x37770 - 0x37585]; u8 state[9]; u8 seen; u8 pad2[0x37782 - 0x3777A]; s8 count[1];
} G740ED4;
typedef struct { u8 a; u8 state; u8 b; u8 c; u8 d; u8 pad[0x23]; } Row740DE0;
typedef struct {
    u8 pad0[0x375CC]; s16 year; u8 pad1[0x37650 - 0x375CE]; u8 level; u8 pad2[0x37770 - 0x37651];
    u8 state[3]; u8 made[0x37782 - 0x37773]; u8 flag[0x37B90 - 0x37782]; Row740DE0 rows[1];
} G740DE0;
#define G740 (*(G740DE0 **)gAtBat)
#pragma ppc_iro_level 0
#pragma opt_common_subs off
static inline u8 State740DE0(s32 i) {
    return G740->state[i];
}
/* Tells a runner to go for the next base with the pitch. */
void Runner_OrderSteal(s32 num) {
    G740DE0 *g;
    u8 *p;
    s32 i = num - 1;
    if ((u8)(State740DE0(i) + 0xFF) <= 1) {
        if (G740->level >= 1) {
            if (State740DE0(i) != 2) {
                G740->state[i] = 3;
                G740->flag[i] = 0;
            }
        } else {
            G740->state[i] = 2;
            G740->flag[i] = 0;
        }
        G740->made[i] = G740->year;
    }
    g = G740;
    p = &g->rows[0].state;
    if (p[i * 0x28] != 2) {
        p[i * 0x28] = 2;
        G740->rows[i].b = 0;
    }
    G740->rows[gRunnerBeforePitch].d = gRunnerBeforePitch + 2;
}
#undef G740
#pragma opt_common_subs reset
#pragma ppc_iro_level reset

typedef struct { void *player; u8 pad[0x14]; } E740ED4;
#define G (*(G740ED4 **)gAtBat)
/* During a throw to a base, goes on counting the steps of a runner who was leaving. */
void Runner_CountStealDuringPickoff(u32 num_) {
    s32 num = (s32)num_;
    s32 i = num - 1;
    s32 limit;
    if (G->state[i] > 2) {
        if (G->seen == 0) G->seen = 1;
        G->count[i]++;
        if (G->count[i] > 0x5F) G->count[i] = 0x5F;
    } else if (G->state[i] == 2) {
        if (G->mode == 0) {
            if ((s8)Player_GetStealingTrait(((E740ED4 *)(gMatch + 0x19F40))[num].player) > 0) {
                limit = 8;
            } else if ((s8)Player_GetStealingTrait(((E740ED4 *)(gMatch + 0x19F40))[num].player) < 0) {
                limit = 0x12;
            } else {
                limit = 0xD;
            }
            G->count[i]++;
            if (G->count[i] > limit) {
                G->count[i] = 0;
                G->state[i] = 4;
            }
        }
    }
}
#undef G

extern u8 gRunnerBeforePitch;
extern void Runner_CountStealDuringPickoff(u32);
/* During a throw to a base, counts the steps of the runners who were leaving. */
void Bases_CountStealsDuringPickoff(void) {
    u32 i;
    for (i = 1; i <= 3; i++) {
        Runner_CountStealDuringPickoff(i);
    }
}

/* Notes for the at-bat which bases have a runner. */
void Bases_RefreshRunnerMarks(void) {
    *(u8 *)(((s32 *)gAtBat)[0] + 0x37770) = gMatch[0x19F50] != 0xFF;
    *(u8 *)(((s32 *)gAtBat)[0] + 0x37771) = gMatch[0x19F68] != 0xFF;
    *(u8 *)(((s32 *)gAtBat)[0] + 0x37772) = gMatch[0x19F80] != 0xFF;
}

typedef struct { u8 pad0[6]; u16 h6, h8; u8 padA[0x1E]; } Row7410F4;
typedef struct { u8 pad[0x37B90]; Row7410F4 rows[3]; } G7410F4;
#define G74 (*(G7410F4 **)gAtBat)
/* Tells how many degrees a runner still has to turn before the pitch. */
s32 Runner_GetTurnLeft(void) {
    return (u16)Math_WrapDegrees((s16)(0xB4 - G74->rows[gRunnerBeforePitch].h8 + G74->rows[gRunnerBeforePitch].h6)) - 0xB4;
}
#undef G74
typedef struct { u8 pad[6]; u16 h6; u16 h8; u8 rest[0x1E]; } Row74114C;
typedef struct { u8 pad0[0x37B90]; Row74114C rows[1]; } G74114C;
#define G (*(G74114C **)gAtBat)
/* Turns a runner ten degrees a frame towards where he goes; tells when he is there. */
u8 Runner_TurnBeforePitch(void) {
    s32 x = Runner_GetTurnLeft();
    if (x < 0) {
        if (-x < 10) {
            G->rows[gRunnerBeforePitch].h8 = G->rows[gRunnerBeforePitch].h6;
        } else {
            Math_SubtractFromAngle(&G->rows[gRunnerBeforePitch].h8, 10);
        }
    } else {
        if (x < 10) {
            G->rows[gRunnerBeforePitch].h8 = G->rows[gRunnerBeforePitch].h6;
        } else {
            Math_AddToAngle(&G->rows[gRunnerBeforePitch].h8, 10);
        }
    }
    return G->rows[gRunnerBeforePitch].h8 == G->rows[gRunnerBeforePitch].h6;
}
#undef G

/* Chooses the step of the present state of a runner before the pitch. */
void Runner_SetStepBeforePitch(u8 arg0) {
    *(u8 *)(((s32 *)gAtBat)[0] + 0x37B92 + gRunnerBeforePitch * 0x28) = arg0;
}

/* Goes on to the next step of the present state of a runner before the pitch. */
void Runner_NextStepBeforePitch(void) {
    *(u8 *)(((s32 *)gAtBat)[0] + 0x37B92 + gRunnerBeforePitch * 0x28) += 1;
}

void fn_1_7412AC(void) {
}

const f32 lbl_1_rodata_47C18[4][3] = {
    { -0.05f, -0.05f, 0.0f },
    { -0.05f, 0.05f, 0.0f },
    { 0.05f, 0.05f, 0.0f },
    { 1.4e-44f, 2.52e-43f, 0.05f }
};
void (*gRunnerBeforePitchStates[5])(void) = {
    (void (*)(void))Runner_UpdateLeadOff, (void (*)(void))fn_1_73FDF8, (void (*)(void))Runner_UpdateRunWithPitch,
    (void (*)(void))Runner_UpdateBackToBase, (void (*)(void))fn_1_7412AC
};
void (*lbl_1_data_168374[5])(void) = {
    (void (*)(void))Runner_StartLeadOff, (void (*)(void))Runner_WaitLeadOff, (void (*)(void))Runner_SetLeadOffTime,
    (void (*)(void))Runner_EndLeadOff, (void (*)(void))fn_1_73FDF4
};
void (*lbl_1_data_168388[9])(void) = {
    (void (*)(void))Runner_WaitToRun, (void (*)(void))Runner_CountReaction,
    (void (*)(void))Runner_FaceNextBeforePitch, (void (*)(void))Runner_TurnToNextBeforePitch,
    (void (*)(void))Runner_StartRunWithPitch, (void (*)(void))Runner_RunWithPitch,
    (void (*)(void))Runner_StopFacingHome, (void (*)(void))Runner_TurnFacingHome, (void (*)(void))fn_1_740528
};
void (*lbl_1_data_1683AC[3])(void) = {
    (void (*)(void))Runner_FaceOwnBase, (void (*)(void))Runner_TurnToOwnBase, (void (*)(void))fn_1_74062C
};
