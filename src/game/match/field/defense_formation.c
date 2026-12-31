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
extern void Umpire_PlaceBeforePitch(void);
extern void *AtBatScene_Get(void);
extern s32 fn_1_18A72C(void);
extern void Defense_PlaceFielders(void);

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
extern f32 Math_GetAbsoluteFloat(f32);
extern void Math_CopyPoint(void *, void *);
extern void Vec_AddSelf(void *, void *);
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

extern void Fielder_SetStateBeforePitch(s32);
extern s32 Fielder_HasFormationChanged(s32);
extern void Fielder_SetStepBeforePitch(s32);
extern void Fielder_NextStepBeforePitch(void);

#pragma push
#pragma opt_common_subs off
#define P ((u8 *)gAtBat[0] + 0x30000)

#undef P
#pragma pop
/* where the defence stands: 6 in the infield (pitcher and catcher too) and 3 in the outfield */
typedef struct Fielder_736A98 {
    u8 pad0[0x79BC];
    u8 state;                  /* 0x379BC */
    u8 step;
    u8 formation;              /* 0x379BE */
    u8 pad79BF;
    u16 facing;                /* 0x379C0 */
    u16 wantedFacing;          /* 0x379C2 */
    s32 wait;                  /* 0x379C4 */
    f32 x;                     /* 0x379C8 */
    f32 z;                     /* 0x379CC */
    f32 unk79D0;
    f32 speedX;                /* 0x379D4 */
    f32 unk79D8;
    f32 speedZ;                /* 0x379DC */
} Fielder_736A98;
#define FIELD_736A98 (*(u8 **)gAtBat + 0x30000)
#define FIELDER_736A98(i) ((Fielder_736A98 *)(FIELD_736A98 + (i) * 0x24))
/* the row of each infielder in the position tables */
static const u8 s_infieldRows[6] = { 0, 0, 2, 0, 3, 1 };
/* where each one looks when he is in his place, in degrees */
const u16 s_facings[9] = { 0, 180, 320, 345, 40, 15, 25, 0, 335 };
extern f32 Defense_GetFormationPlace(s32, s32, s32);
extern u8 Defense_GetInfieldFormation(void);
extern u8 Defense_GetOutfieldFormation(void);
extern void Fielder_NextStepBeforePitch(void);
extern u8 Defense_GetCornerRunners(u8);
extern f32 Math_GetAbsoluteFloat(f32);
extern f32 Math_GetStepTowards(f32, f32, f32);
/* a fielder walks to his place in the new formation */
void Fielder_RunToShiftPlace(void) {
    f32 placeX, placeZ, distX, distZ, step, scale;
    s32 formation;
    u8 *field = FIELD_736A98;
    s32 who = field[0x75D5];
    Fielder_736A98 *fielder = (Fielder_736A98 *)(field + who * 0x24);
    if (who < 6) {
        formation = Defense_GetInfieldFormation();
        placeX = Defense_GetFormationPlace(formation, who, 0);
        placeZ = Defense_GetFormationPlace(formation, who, 1);
        distX = Math_GetAbsoluteFloat(fielder->x - placeX);
        distZ = Math_GetAbsoluteFloat(fielder->z - placeZ);
        step = 0.138f;
        if (FIELD_736A98[0x7584] == 2) {
            u8 side = gMatch[0x60];
            if ((side == 1 && who == 5) || (side != 0 && who == 3)) {
                step *= 2.5f;
            } else {
                step *= 1.5f;
            }
        }
        if (gMatch[0x55] == 2) {
            if (who == 2 || who == 4) {
                if (FIELD_736A98[0x7568] == 13 && fielder->z < -13.0f) {
                    step *= 3.0f;
                } else {
                    step *= 2.0f;
                }
            } else {
                step *= 1.5f;
            }
        }
    } else {
        formation = Defense_GetOutfieldFormation();
        placeX = Defense_GetFormationPlace(formation, who, 0);
        placeZ = Defense_GetFormationPlace(formation, who, 1);
        distX = Math_GetAbsoluteFloat(fielder->x - placeX);
        distZ = Math_GetAbsoluteFloat(fielder->z - placeZ);
        step = 0.138f;
    }
    scale = distX + distZ;
    if (0.0f != scale) scale = 1.0f / scale;
    fielder->speedX = Math_GetStepTowards(fielder->x, placeX, step * (distX * scale));
    fielder->speedZ = Math_GetStepTowards(fielder->z, placeZ, step * (distZ * scale));
    fielder->x += fielder->speedX;
    fielder->z += fielder->speedZ;
    if (!fielder->speedX && !fielder->speedZ) {
        fielder->facing = fielder->wantedFacing = s_facings[who];
        Fielder_NextStepBeforePitch();
    }
}

extern void (*gFielderShiftSteps[])(void);
extern u8 Fielder_TurnBeforePitch(void *);

f32 Defense_GetFormationPlace(s32, s32, s32);
u8 Defense_GetInfieldFormation(void);
u8 Defense_GetOutfieldFormation(void);
void Fielder_NextStepBeforePitch(void);

extern s16 Math_WrapDegrees(s16);
extern void Math_SubtractFromAngle(u16 *, s32);
extern void Math_AddToAngle(u16 *, s32);

/* A fielder who has reached his new place turns towards the plate and goes back to waiting. */
void Fielder_TurnBackInPlace(void) {
    u8 *p = (u8 *)gAtBat[0] + 0x30000;
    if (Fielder_TurnBeforePitch(p + p[0x75D5] * 0x24 + 0x79BC)) {
        Fielder_SetStateBeforePitch(1);
    }
}

void fn_1_736D98(void) {
}

/* Tells how many degrees a fielder still has to turn before the pitch. */
s16 Fielder_GetTurnLeft(u16 *arg0) {
    return (s16)((u16)Math_WrapDegrees((s16)((0xB4 - arg0[3]) + arg0[2])) - 0xB4);
}

#pragma dont_inline on
/* Turns a fielder ten degrees a frame towards where he has to face; tells when he is there. */
u8 Fielder_TurnBeforePitch(void *arg0) {
    u16 *p = (u16 *)arg0;
    s16 d = Fielder_GetTurnLeft(p);
    if (d < 0) {
        if (-d < 10) {
            p[3] = p[2];
        } else {
            Math_SubtractFromAngle(&p[3], 10);
        }
    } else {
        if (d < 10) {
            p[3] = p[2];
        } else {
            Math_AddToAngle(&p[3], 10);
        }
    }
    return p[3] == p[2];
}

/* Tells whether a fielder has to move because the formation is no longer the one he stands in. */
s32 Fielder_HasFormationChanged(s32 arg0) {
    extern u8 Defense_GetInfieldFormation(void);
    extern u8 Defense_GetOutfieldFormation(void);
    if (arg0 < 6) {
        return Defense_GetInfieldFormation() != *(u8 *)(((s32 *)gAtBat)[0] + 0x30000 + arg0 * 0x24 + 0x79BE);
    }
    return Defense_GetOutfieldFormation() != *(u8 *)(((s32 *)gAtBat)[0] + 0x30000 + arg0 * 0x24 + 0x79BE);
}

/* Puts infield and outfield back in the normal formation at once. */
void Defense_ResetFormation(void) {
    gMatch[0x55] = 0;
    gMatch[0x56] = 0;
    Defense_PlaceFielders();
}
/* puts the nine fielders in their places at once */
void Defense_PlaceFielders(void) {
    f32 x, z;
    s32 infield = Defense_GetInfieldFormation();
    s32 outfield = Defense_GetOutfieldFormation();
    s32 i;
    for (i = 0; i < 9; i++) {
        Fielder_736A98 *fielder;
        if (i == 0) {
            x = 0.0f;
            z = -18.4f;
        } else if (i == 1) {
            x = 0.0f;
            z = 2.0f;
        } else if (i < 6) {
            x = Defense_GetFormationPlace(infield, i, 0);
            z = Defense_GetFormationPlace(infield, i, 1);
        } else {
            x = Defense_GetFormationPlace(outfield, i, 0);
            z = Defense_GetFormationPlace(outfield, i, 1);
        }
        fielder = FIELDER_736A98(i);
        fielder->x = x;
        fielder->z = z;
        fielder->unk79D0 = 0.0f;
        fielder->speedX = 0.0f;
        fielder->speedZ = 0.0f;
        fielder->unk79D8 = 0.0f;
        fielder->state = 0;
        fielder->step = 0;
        fielder->wait = 0;
        fielder->facing = fielder->wantedFacing = s_facings[i];
        if (i < 6) {
            fielder->formation = infield;
        } else {
            fielder->formation = outfield;
        }
    }
}

/* the formation of each choice of the menu */
static const u8 s_infieldFormations[6] = { 0, 1, 4, 2, 7, 8 };
/* Tells the formation of the infield, which changes when the batter bunts. */
u8 Defense_GetInfieldFormation(void) {
    u8 v = s_infieldFormations[gMatch[0x55]];
    if (gMatch[0x3B] == 4 && v != 0) {
        return 4;
    }
    return v;
}

/* Tells the formation of the outfield. */
u8 Defense_GetOutfieldFormation(void) {
    u8 v = gMatch[0x56];
    return v > 5 ? 0 : v;
}

/* Tells how much to move to get closer to a value without passing it. */
f32 Math_GetStepTowards(f32 a, f32 b, f32 c) {
    if (a - c > b) {
        return -c;
    }
    if (a + c < b) {
        return c;
    }
    return b - a;
}

static inline void SetSlotState(s32 state) {
    u8 *p = (u8 *)((s32 *)gAtBat)[0] + 0x30000;
    *(u8 *)(p + p[0x75D5] * 0x24 + 0x79BC) = state;
}

static inline void SetSlotStep(s32 step) {
    u8 *p = (u8 *)((s32 *)gAtBat)[0] + 0x30000;
    *(u8 *)(p + p[0x75D5] * 0x24 + 0x79BD) = step;
}
/* the buttons that change the formation; says whether it changed */
s32 Defense_ReadFormationButtons(u32 pressed, u32 held) {
    extern void AtBatScene_RefreshFormation(void *);
    u32 infield = gMatch[0x55];
    u32 outfield = gMatch[0x56];
    u32 newInfield = infield;
    u32 newOutfield = outfield;
    if (pressed & 0x10000) {
        if (infield != 0) newInfield = 0;
        if (outfield != 0) newOutfield = 0;
    } else if (held & 0x800) {
        switch (FIELD_736A98[0x7650]) {
        case 0:
            if (pressed & 0x1000) {
                newInfield = infield + 1;
                newInfield %= 6;
            } else if (pressed & 0x2000) {
                newInfield = infield + 5;
                newInfield %= 6;
            }
            if (pressed & 0x4000) {
                newOutfield = outfield + 1;
                newOutfield %= 5;
            } else if (pressed & 0x8000) {
                newOutfield = outfield + 4;
                newOutfield %= 5;
            }
            break;
        case 1:
        case 2:
            newInfield = 2;
            break;
        }
    }
    if (newInfield != infield || newOutfield != outfield) {
        gMatch[0x55] = newInfield;
        gMatch[0x56] = newOutfield;
        if (AtBatScene_Get() != 0) {
            AtBatScene_RefreshFormation(AtBatScene_Get());
        }
        return 1;
    }
    return 0;
}

/* Reads the buttons of the formation during the at-bat. */
void Defense_UpdateFormation(void) {
    u8 *p = (u8 *)gAtBat[0] + 0x30000;
    Defense_ReadFormationButtons(*(s32 *)(p + 0x77FC), *(s32 *)(p + 0x77F8));
}

#pragma dont_inline off
/* Puts the fielder being handled in another state before the pitch, from its first step. */
void Fielder_SetStateBeforePitch(s32 arg0) {
    SetSlotState(arg0);
    SetSlotStep(0);
}
#pragma dont_inline on

/* Chooses the step of the present state of a fielder before the pitch. */
void Fielder_SetStepBeforePitch(s32 arg0) {
    u8 *b = (u8 *)gAtBat[0] + 0x30000;
    u8 *q = b + b[0x75D5] * 0x24;
    q[0x79BD] = arg0;
}

/* Goes on to the next step of the present state of a fielder before the pitch. */
void Fielder_NextStepBeforePitch(void) {
    u8 *b = (u8 *)gAtBat[0] + 0x30000;
    u8 *q = b + b[0x75D5] * 0x24;
    q[0x79BD]++;
}
/* one of the four that come after the nine fielders */
typedef struct Other_737300 {
    u8 pad0[0x7B04];
    u16 facing;                /* 0x37B04 */
    u16 wantedFacing;
    s32 wait;
    f32 x;                     /* 0x37B0C */
    f32 z;
} Other_737300;
extern f32 umpireStartA[4][2];
extern f32 umpireStartB[4][2];
extern u16 umpireAngle[4];
#pragma function_align 4
/* their places */
void Umpire_PlaceBeforePitch(void) {
    s32 i;
    for (i = 0; i < 4; i++) {
        Other_737300 *fielder = (Other_737300 *)(FIELD_736A98 + i * 0x24);
        if (gMatch[0x18] != 0) {
            fielder->x = umpireStartA[i][0];
            fielder->z = umpireStartA[i][1];
        } else {
            fielder->x = umpireStartB[i][0];
            fielder->z = umpireStartB[i][1];
        }
        fielder->facing = umpireAngle[i];
        fielder->wantedFacing = umpireAngle[i];
    }
}
#pragma function_align reset

/* Tells whether the first and third basemen have to mind runners on first or second. */
u8 Defense_GetCornerRunners(u8 formation) {
    if (formation == 1 || formation == 4) return 0;
    if (gMatch[0x19F50] != 0xFF && gMatch[0x19F68] != 0xFF) return 3;
    if (gMatch[0x19F50] != 0xFF) return 1;
    return gMatch[0x19F68] != 0xFF ? 2 : 0;
}
/* places of the defence: [formation][row][x, z]. The last two are for left-handed batters */
extern f32 gInfieldPlacesRight[9][4][2];
extern f32 gInfieldPlacesLeft[9][4][2];
extern f32 gOutfieldPlacesRight[5][3][2];
extern f32 gOutfieldPlacesLeft[5][3][2];
/* one coordinate of the place of a fielder in a formation */
f32 Defense_GetFormationPlace(s32 formation, s32 who, s32 axis) {
    s32 row = who < 6 ? s_infieldRows[who] : who - 6;
    f32 shift = axis != 0 ? -1.0f : 2.0f;
    f32 place;
    if (gMatch[0x18] != 0) {
        if (who < 6) {
            place = gInfieldPlacesLeft[formation][row][axis];
        } else {
            place = gOutfieldPlacesLeft[formation][row][axis];
        }
    } else {
        if (who < 6) {
            place = gInfieldPlacesRight[formation][row][axis];
        } else {
            place = gOutfieldPlacesRight[formation][row][axis];
        }
    }
    if (Defense_GetCornerRunners(formation) && who < 6) {
        /* the corners come closer when there are runners */
        if (who == 5) {
            if (formation == 2 || gMatch[0x1C] == 2) {
                place += shift / 3.0f;
            } else {
                place += shift;
            }
        }
        if (who == 3 && formation != 4) {
            if (formation == 2 || gMatch[0x1C] == 2) {
                place -= shift / 3.0f;
            } else {
                place -= shift;
            }
        }
    }
    return place;
}
/* a place in steps, across and towards the wall */
typedef struct Step_737638 { u8 x, z; } Step_737638;
/* two formations of our own for the attract game: steps from the usual places */
extern Step_737638 s_demoPlacesA[];
extern Step_737638 s_demoPlacesB[];
#pragma cplusplus on
#pragma fp_contract off
#pragma legacy_struct_alignment on
typedef struct Vec_737638 {
    f32 x, y, z, w;
} Vec_737638 __attribute__((aligned(16)));
extern "C" {
void *StadiumMesh_Get(void);
u8 *Defense_GetPresetFormation(void *, s32);
u8 *Defense_GetCustomFormation(void *, s32, s32);
s32 Defense_FindPresetPlace(void *, s32, u8 *);
void *Math_SetVec4(f32 *, f32, f32, f32);
void Math_ClearVec4(Vec_737638 *);
void Math_CopyVec4_F118(Vec_737638 *, Vec_737638 *);
void Math_CopyPoint(void *, void *);
s32 StadiumMesh_FindFirstSurface(void *, void *, void *, void *, u32);
Vec_737638 Vec_Scale(const Vec_737638 &, f32);
Vec_737638 Vec_Subtract(const Vec_737638 &, const Vec_737638 &);
void Vec_AddSelf(void *, void *);
void *Vec_NormalizeSelf(void *);
}
/* works out the two formations the team made itself; the outfielders do not go through the wall */
extern "C" void Defense_LoadCustomFormations(void) {
    s32 side = 0;
    if (gMatch + 0xF74 == *(u8 **)(gMatch + 0x19EF4)) side = 1;
    struct Rows { s32 row[4]; } __attribute__((aligned(8)));
    Rows rows = { { 2, 0, 3, 1 } };
    Step_737638 *usual = (Step_737638 *)Defense_GetPresetFormation(gGameState + 0x176, 0);
    Step_737638 *first = (Step_737638 *)Defense_GetCustomFormation(gGameState + 0x176, side, 0);
    Step_737638 *second = (Step_737638 *)Defense_GetCustomFormation(gGameState + 0x176, side, 1);
    if (gMatch[0x6CE] == 1 && FIELD_736A98[0x7857] == 0) {
        first = s_demoPlacesA;
        second = s_demoPlacesB;
    }
    s32 i;
    f32 stepX, stepZ, farStep;    /* how much a step is, in the infield and the outfield */
    for (i = 0; i < 7; i++) {
        s32 firstX = first[i].x - usual[i].x;
        s32 firstZ = first[i].z - usual[i].z;
        s32 secondX = second[i].x - usual[i].x;
        s32 secondZ = second[i].z - usual[i].z;
        if (i < 4) {
            stepX = 4.8f;
            stepZ = 5.2f;
            s32 row = rows.row[i];
            s32 known;
            Step_737638 place __attribute__((aligned(4)));
            u8 *step_place = (u8 *)&place;
            place = first[i];
            known = Defense_FindPresetPlace(gGameState + 0x176, i, step_place);
            if (known == -1) {
                gInfieldPlacesRight[7][row][0] = gInfieldPlacesLeft[7][row][0] = gInfieldPlacesRight[0][row][0] + firstX * stepX;
                gInfieldPlacesRight[7][row][1] = gInfieldPlacesLeft[7][row][1] = gInfieldPlacesRight[0][row][1] + firstZ * stepZ;
            } else {
                gInfieldPlacesRight[7][row][0] = gInfieldPlacesLeft[7][row][0] = gInfieldPlacesRight[known][row][0];
                gInfieldPlacesRight[7][row][1] = gInfieldPlacesLeft[7][row][1] = gInfieldPlacesRight[known][row][1];
            }
            Step_737638 place2 __attribute__((aligned(4)));
            u8 *step_place2 = (u8 *)&place2;
            place2 = second[i];
            known = Defense_FindPresetPlace(gGameState + 0x176, i, step_place2);
            if (known == -1) {
                gInfieldPlacesRight[8][row][0] = gInfieldPlacesLeft[8][row][0] = gInfieldPlacesRight[0][row][0] + secondX * stepX;
                gInfieldPlacesRight[8][row][1] = gInfieldPlacesLeft[8][row][1] = gInfieldPlacesRight[0][row][1] + secondZ * stepZ;
            } else {
                gInfieldPlacesRight[8][row][0] = gInfieldPlacesLeft[8][row][0] = gInfieldPlacesRight[known][row][0];
                gInfieldPlacesRight[8][row][1] = gInfieldPlacesLeft[8][row][1] = gInfieldPlacesRight[known][row][1];
            }
        } else {
            s32 row = i - 4;
            farStep = 6.0f;
            s32 known;
            Step_737638 place __attribute__((aligned(4)));
            u8 *step_place = (u8 *)&place;
            place = first[i];
            known = Defense_FindPresetPlace(gGameState + 0x176, i, step_place);
            if (known == -1) {
                gOutfieldPlacesRight[3][row][0] = gOutfieldPlacesLeft[3][row][0] = gOutfieldPlacesRight[0][row][0] + firstX * farStep;
                gOutfieldPlacesRight[3][row][1] = gOutfieldPlacesLeft[3][row][1] = gOutfieldPlacesRight[0][row][1] + firstZ * farStep;
            } else {
                gOutfieldPlacesRight[3][row][0] = gOutfieldPlacesLeft[3][row][0] = gOutfieldPlacesRight[known][row][0];
                gOutfieldPlacesRight[3][row][1] = gOutfieldPlacesLeft[3][row][1] = gOutfieldPlacesRight[known][row][1];
            }
            Step_737638 place2 __attribute__((aligned(4)));
            u8 *step_place2 = (u8 *)&place2;
            place2 = second[i];
            known = Defense_FindPresetPlace(gGameState + 0x176, i, step_place2);
            if (known == -1) {
                gOutfieldPlacesRight[4][row][0] = gOutfieldPlacesLeft[4][row][0] = gOutfieldPlacesRight[0][row][0] + secondX * farStep;
                gOutfieldPlacesRight[4][row][1] = gOutfieldPlacesLeft[4][row][1] = gOutfieldPlacesRight[0][row][1] + secondZ * farStep;
            } else {
                gOutfieldPlacesRight[4][row][0] = gOutfieldPlacesLeft[4][row][0] = gOutfieldPlacesRight[known][row][0];
                gOutfieldPlacesRight[4][row][1] = gOutfieldPlacesLeft[4][row][1] = gOutfieldPlacesRight[known][row][1];
            }
        }
    }
    if (!StadiumMesh_Get()) {
        side = 0;
        return;
    }
    for (s32 i = 4; i < 7; i++) {
        s32 row = i - 4;
        Vec_737638 start, toFirst, toSecond, hit, place;
        Math_SetVec4(&start.x, 10.26739f * gOutfieldPlacesRight[0][row][0], 0.5f, 10.26739f * gOutfieldPlacesRight[0][row][1]);
        Math_SetVec4(&toFirst.x, 10.26739f * gOutfieldPlacesRight[3][row][0], 0.5f, 10.26739f * gOutfieldPlacesRight[3][row][1]);
        Math_SetVec4(&toSecond.x, 10.26739f * gOutfieldPlacesRight[4][row][0], 0.5f, 10.26739f * gOutfieldPlacesRight[4][row][1]);
        Math_ClearVec4(&hit);
        Math_ClearVec4(&place);
        Vec_737638 wayFirst;
        Math_CopyPoint(&wayFirst, Vec_NormalizeSelf(&Vec_Subtract(toFirst, start)));
        Vec_737638 waySecond;
        Math_CopyPoint(&waySecond, Vec_NormalizeSelf(&Vec_Subtract(toSecond, start)));
        Vec_AddSelf(&toFirst, &Vec_Scale(wayFirst, 30.0f));
        Vec_AddSelf(&toSecond, &Vec_Scale(waySecond, 30.0f));
        u32 walls = 0x38600;
        if (StadiumMesh_FindFirstSurface(StadiumMesh_Get(), &hit, &start, &toFirst, walls)) {
            Math_CopyVec4_F118(&place, &Vec_Subtract(hit, Vec_Scale(wayFirst, 30.0f)));
            gOutfieldPlacesRight[3][row][0] = gOutfieldPlacesLeft[3][row][0] = 0.09739573f * place.x;
            gOutfieldPlacesRight[3][row][1] = gOutfieldPlacesLeft[3][row][1] = 0.09739573f * place.z;
        }
        if (StadiumMesh_FindFirstSurface(StadiumMesh_Get(), &hit, &start, &toSecond, walls)) {
            Math_CopyVec4_F118(&place, &Vec_Subtract(hit, Vec_Scale(waySecond, 30.0f)));
            gOutfieldPlacesRight[4][row][0] = gOutfieldPlacesLeft[4][row][0] = 0.09739573f * place.x;
            gOutfieldPlacesRight[4][row][1] = gOutfieldPlacesLeft[4][row][1] = 0.09739573f * place.z;
        }
    }
}
#pragma fp_contract reset
#pragma cplusplus reset

extern void Fielder_StartShiftMove(void);
extern void Fielder_StartShiftRun(void);
extern void Fielder_TurnToShiftPlace(void);
const u8 lbl_1_rodata_47AE0[16] = { 0, 0, 0, 10, 0, 0, 0, 180, 62, 13, 79, 223, 62, 13, 79, 223 };
void (*gFielderShiftSteps[5])(void) = {
    (void (*)(void))Fielder_StartShiftMove, (void (*)(void))Fielder_TurnToShiftPlace,
    (void (*)(void))Fielder_StartShiftRun, (void (*)(void))Fielder_RunToShiftPlace,
    (void (*)(void))Fielder_TurnBackInPlace
};
Step_737638 s_demoPlacesA[8] = {
    { 12, 10 },
    { 10, 8 },
    { 4, 10 },
    { 6, 8 },
    { 2, 5 },
    { 7, 2 },
    { 14, 4 },
    { 0, 0 }
};
Step_737638 s_demoPlacesB[10] = {
    { 14, 10 },
    { 12, 8 },
    { 6, 10 },
    { 8, 8 },
    { 5, 4 },
    { 11, 2 },
    { 16, 5 },
    { 0, 0 },
    { 0, 0 },
    { 0, 0 }
};
