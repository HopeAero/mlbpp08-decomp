/* Functions from 0x0007462C to 0x0007D8B0 of ovl_main. */
#include "common.h"
extern u8 *gAtBat;
extern void Player_Copy(void *, void *);

extern u8 lbl_1_data_8B50[];
extern u8 lbl_1_data_8B80[];
extern u8 lbl_1_data_8B90[];
extern u8 *gMatch;
extern u32 MatchLoad_Get(void);
extern u8 *Lineup_GetRow(u8, u16);
extern u16 *Lineup_GetPlayer(u8, s32);
extern void Screen_SetState(void *, s32);
typedef struct Unk78838Inner {
    s16 stamina;
    s16 warmUp;         /* 1000 ready, up to 1400 */
    u8 warmUpPitches;
} Unk78838Inner;
typedef struct Unk78838Obj {
    u8 pad0[3];
    u8 form;            /* 0-4, 2 neutral; 5 or more starts with no stamina */
    u8 pad4[8];
    u8 *player;
    Unk78838Inner *condition;
} Unk78838Obj;
extern u8 Player_GetRoleAptitude(u8 *, u32);

static inline s32 Unk78838_Side(Unk78838Obj *o) {
    s32 r = -4;
    if (o->form < 5) {
        r = 2 - o->form;
    }
    return r;
}
static inline s32 Unk7D614_Side(u8 *arg0) {
    s32 i;
    u8 *p = gMatch + 0x6D8;
    for (i = 0; i < 2; i++) {
        if (arg0 == p) {
            return i;
        }
        p += 0x89C;
    }
    return -1;
}
typedef struct UnkECD0Entry {
    u16 shortName;      /* first letter; 0xFFFF = empty place */
    u8 pad2[0x4F];
    u8 origin;
    u8 pad52[0x92];
} UnkECD0Entry;
static inline s32 UnkECD0Entry_IsValid(UnkECD0Entry *e) {
    if (e->shortName == 0xFFFF) {
        return 0;
    }
    return e->origin != 0;
}
#pragma cplusplus on
struct Unk79E94Cls {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18(int);
    virtual void vf1C();
    virtual s32 vf20(int);
};
#pragma cplusplus reset
#pragma cplusplus on
struct Unk797DCCls {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual int vf14(int);
    virtual void vf18();
    virtual void vf1C();
    virtual int vf20(int);
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual int vf3C(int);
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual int vf4C(int);
    virtual void vf50();
    virtual void vf54();
    virtual int vf58(int);
};
#pragma cplusplus reset
extern s32 gMenuButtonMap[18];
extern int Input_IsHeld(void *, int);
extern s32 Traits_GetAfterHit(void *);
extern u32 Input_GetControllerType();
extern s32 Engine_GetPad(void);
extern s32 PadManager_IsMotorEnabled(void);
extern u32 *lbl_1_data_8E24[5];
extern s32 FileData_GetAddress();
typedef struct Unk8003E330 {
 void* vtable;
 s32 unk4;
 u8 unk8[12];
 s32 unk14;
 u8 unk18[92];
 void* unk74;
} Unk8003E330;
extern void *lbl_1_data_8C30[];
extern void Screen_Create(void*);
extern int Input_IsRepeating(void *, int);
void **PadManager_GetMergedPad(s32, s32);
void **PadManager_GetRemote(s32, s32);
void **PadManager_GetGcPad(s32, s32);
extern s8 *gGameState;

typedef struct Unk23118Flags14C {
    u32 unk0 : 13;
    u32 unk13 : 1;
    u32 unk14 : 18;
} Unk23118Flags14C;

void* Stadium_Get(void);
extern void* gStadium[];
extern void Traits_SetPopularBatter(void *, s32);
extern void Traits_SetPinchHitterRole(void *, s32);
extern void Traits_SetSwing(void *, s8);
extern void Traits_SetBarehand(void *, s32);
extern void Traits_SetConsistency(void *, s32);
extern void Defense_ResetCustomInfield(u8 *, u8 *, s32);
extern void Defense_ResetCustomOutfield(u8 *, u8 *, s32);
extern u8 lbl_1_data_8B80[];
extern u8 lbl_1_data_8B90[];
/* Puts the four formations made by the players back to the ones the game brings. */
void Defense_ResetCustomFormations(u8 *arg0) {
    u8 *first;
    u8 *second = arg0 + 0x1C;
    s32 i;

    for (i = 0, first = arg0; i < 2; i++, first += 0xE, second += 0xE) {
        Defense_ResetCustomInfield(arg0, first, 0);
        Defense_ResetCustomOutfield(arg0, first, 0);
        Defense_ResetCustomInfield(arg0, second, 1);
        Defense_ResetCustomOutfield(arg0, second, 1);
    }
}

/* Saves where one fielder stands in a formation made by the player. */
void Defense_SetCustomFormationStep(void *arg0, u8 arg1, s32 arg2, s32 arg3, u8 *__restrict arg4) {
    u8 (*tables)[2][7][2] = arg0;
    if (arg2 == 0) {
        tables[0][arg1][arg3][0] = arg4[0];
        tables[0][arg1][arg3][1] = arg4[1];
    } else {
        tables[1][arg1][arg3][0] = arg4[0];
        tables[1][arg1][arg3][1] = arg4[1];
    }
}

/* Puts the four infielders of a custom formation back to their first places. */
void Defense_ResetCustomInfield(u8 *arg0, u8 *arg1, s32 arg2) {
    s32 i;

    if (arg2 == 0) {
        for (i = 0; i < 8; i++) {
            arg1[i] = lbl_1_data_8B80[i];
        }
    } else {
        for (i = 0; i < 8; i++) {
            arg1[i] = lbl_1_data_8B90[i];
        }
    }
}

/* Puts the three outfielders of a custom formation back to their first places. */
void Defense_ResetCustomOutfield(u8 *arg0, u8 *arg1, s32 arg2) {
    s32 i;
    if (arg2 == 0) {
        for (i = 8; i < 14; i++) {
            arg1[i] = lbl_1_data_8B80[i];
        }
    } else {
        for (i = 8; i < 14; i++) {
            arg1[i] = lbl_1_data_8B90[i];
        }
    }
}

static u8 a7483C[0x10] = { 13, 10, 11, 8, 5, 10, 7, 8, 3, 5, 9, 2, 15, 5, 0, 0 };
u8 lbl_1_data_8B60[0x10] = { 12, 11, 11, 9, 6, 11, 7, 9, 4, 6, 9, 3, 14, 6, 0, 0 };
u8 lbl_1_data_8B70[0x10] = { 14, 10, 11, 7, 4, 10, 7, 7, 2, 4, 9, 1, 16, 4, 0, 0 };
static u8 d7483C[0x10] = { 12, 10, 10, 8, 4, 10, 6, 8, 2, 6, 8, 3, 15, 6, 0, 0 };
static u8 e7483C[0x10] = { 14, 10, 12, 8, 6, 10, 8, 8, 3, 6, 10, 3, 16, 6, 0, 0 };
u8 lbl_1_data_8BA0[0x10] = { 11, 13, 12, 9, 7, 13, 6, 9, 3, 5, 9, 2, 15, 5, 0, 0 };
/* Gives one of the six formations the game brings: where the seven fielders stand. */
u8 *Defense_GetPresetFormation(void *arg0, s32 arg1) {
    switch (arg1) {
    case 1:
        return lbl_1_data_8B60;
    case 2:
        return lbl_1_data_8BA0;
    case 3:
        return lbl_1_data_8B70;
    case 4:
        return d7483C;
    case 5:
        return e7483C;
    }
    return a7483C;
}

/* Gives one of the two formations a team made itself. */
u8 *Defense_GetCustomFormation(u8 *arg0, s32 arg1, s32 arg2) {
    if (arg2 == 0) {
        return arg0 + arg1 * 0xE;
    }
    return arg0 + arg1 * 0xE + 0x1C;
}

/* Tells whether an infielder of a custom formation stands exactly as in one of the game's: in, back or to the
   side. */
s32 Defense_FindPresetPlace(void *arg0, s32 arg1, u8 *arg2) {
    u8 *tbl = lbl_1_data_8B50;
    s32 idx = arg1 * 2;
    u8 v0 = arg2[0];
    u8 *p;
    p = tbl + 0x10;
    if (v0 == p[idx] && arg2[1] == p[idx + 1]) {
        return 1;
    }
    p = tbl + 0x20;
    if (v0 == p[idx] && arg2[1] == p[idx + 1]) {
        return 2;
    }
    p = tbl + 0x50;
    if (v0 == p[idx] && arg2[1] == p[idx + 1]) {
        return 4;
    }
    return -1;
}
typedef struct {
    u32 f0_0 : 1;
    u32 f0_1 : 1;
    u32 f0_2 : 1;
    u32 f0_3 : 1;
    u32 f0_4 : 1;
    u32 f0_5 : 1;
    u32 f0_6 : 1;
    u32 f0_7 : 1;
    u32 f0_8 : 1;
    u32 f0_9 : 1;
    u32 f0_10 : 1;
    u32 f0_11 : 1;
    u32 f0_12 : 1;
    u32 f0_13 : 1;
    u32 f0_14 : 1;
    u32 f0_15 : 1;
    u32 f0_16 : 1;
    u32 f0_17 : 1;
    u32 f0_18 : 1;
    u32 f0_19 : 1;
    u32 f0_20 : 1;
    u32 f0_21 : 1;
    u32 f0_22 : 1;
    u32 f0_23 : 1;
    u32 f0_24 : 1;
    u32 f0_25 : 1;
    u32 f0_26 : 1;
    u32 f0_27 : 1;
    u32 f0_28 : 1;
    u32 f0_29 : 1;
    u32 f0_30 : 1;
    u32 f0_31 : 1;
    u32 f4_0 : 1;
    u32 f4_1 : 1;
    u32 f4_2 : 2;
    u32 f4_4 : 2;
    u32 f4_6 : 2;
    u32 f4_8 : 2;
    u32 f4_10 : 2;
    u32 f4_12 : 2;
    u32 f4_14 : 2;
    u32 f4_16 : 2;
    u32 f4_18 : 2;
    u32 f4_20 : 2;
    u32 f4_22 : 2;
    u32 f4_24 : 2;
    u32 f4_26 : 2;
    u32 f4_28 : 2;
    u32 f4_30 : 2;
    u32 f8_0 : 2;
    u32 f8_2 : 2;
    u32 f8_4 : 2;
    u32 f8_6 : 2;
    u32 f8_8 : 1;
    u32 f8_9 : 1;
    u32 f8_10 : 1;
    u32 f8_11 : 1;
    u32 f8_12 : 1;
    u32 f8_13 : 1;
    u32 f8_14 : 1;
    u32 f8_15 : 1;
    u32 f8_16 : 1;
    u32 f8_17 : 1;
    u32 f8_18 : 1;
    u32 f8_19 : 1;
    u32 f8_20 : 1;
    u32 f8_21 : 1;
    u32 f8_22 : 1;
    u32 f8_23 : 1;
    u32 f8_24 : 1;
    u32 f8_25 : 1;
    u32 f8_26 : 1;
    u32 f8_27 : 1;
    u32 f8_28 : 2;
    u32 f8_30 : 2;
    u32 fC_0 : 2;
    u32 fC_2 : 2;
    u32 fC_4 : 2;
    u32 fC_6 : 2;
    u32 fC_8 : 2;
    u32 fC_10 : 2;
    u32 fC_12 : 2;
    u32 fC_14 : 2;
    u32 fC_16 : 2;
    u32 fC_18 : 2;
    u32 fC_20 : 4;
    u32 : 8;
} Bits74960;

s32 Traits_HasPopularBatter(void *);
s32 Traits_HasPinchHitterRole(void *);
s32 Traits_HasDefensiveSubRole(void *);
s32 Traits_HasPinchRunnerRole(void *);
s32 Traits_GetSwing(void *);
s32 Traits_HasDefensiveLiability(void *);
s32 Traits_GetPatience(void *);
s32 Traits_HasHotHitter(void *);
s32 Traits_HasBackToBack(void *);
s32 Traits_HasToughOut(void *);
s32 Traits_HasGoldGlover(void *);
s32 Traits_HasRallyHitter(void *);
s32 Traits_HasOppositeField(void *);
s32 Traits_HasSprayHitter(void *);
s32 Traits_GetWalkOff(void *);
s32 Traits_HasHitForAvg(void *);
s32 Traits_HasPowerHitter(void *);
s32 Traits_GetBunt(void *);
s32 Traits_GetBasesLoaded(void *);
s32 Traits_HasPinchHitter(void *);
s32 Traits_HasTwoStrikeWeakness(void *);
s32 Traits_HasFirstPitch(void *);
s32 Traits_HasTrashTalk(void *);
s32 Traits_HasBarehand(void *);
s32 Traits_HasPullHitter(void *);
s32 Traits_GetStealing(void *);
s32 Traits_HasTackle(void *);
s32 Traits_HasAggressiveRunning(void *);
s32 Traits_GetBaseRunning(void *);
s32 Traits_GetHeadfirstSlide(void *);
s32 Traits_HasOwnManner(void *);
s32 Traits_GetThrowing(void *);
s32 Traits_HasBlocker(void *);
s32 Traits_GetStealTactic(void *);
s32 Traits_GetTeamMorale(void *);
s32 Traits_HasMoodMaker(void *);
s32 Traits_GetInjury(void *);
s32 Traits_GetConsistency(void *);
s32 Traits_GetReach(void *);
s32 Traits_HasErrorProne(void *);
s32 Traits_GetBuntTactic(void *);
s32 Traits_HasTableSetter(void *);
s32 Traits_HasBreakup(void *);
s32 Traits_HasLaserBeam(void *);
s32 Traits_HasRefined(void *);
s32 Traits_HasAggressiveFielding(void *);
s32 Traits_HasSpiderCatch(void *);
s32 Traits_HasPivotMan(void *);
s32 Traits_GetDayGame(void *);
s32 Traits_GetRain(void *);
s32 Traits_GetNightGame(void *);
s32 Traits_GetInfieldHit(void *);
s32 Traits_HasPopularPitcher(void *);
s32 Traits_GetPitchMix(void *);
s32 Traits_HasQuickTempo(void *);
s32 Traits_GetPinchPitching(void *);
s32 Traits_HasPoorSetPosition(void *);
s32 Traits_HasSlowStarter(void *);
s32 Traits_HasPoorCloser(void *);
s32 Traits_GetHeavyBall(void *);
s32 Traits_GetLuck(void *);
s32 Traits_HasGyroball(void *);
s32 Traits_GetRecovery(void *);
s32 Traits_HasStrongFinisher(void *);
s32 Traits_HasPickoff(void *);
s32 Traits_HasReflexes(void *);
s32 Traits_HasWild(void *);
s32 Traits_GetPitcherConsistency(void *);
s32 Traits_GetVersusLeftyBatter(void *);
s32 Traits_HasIntimidatingPitcher(void *);
s32 Traits_GetSafePitch(void *);
s32 Traits_HasPokerFace(void *);
s32 Traits_GetQuickRelease(void *);
s32 Traits_HasNaturalCut(void *);
s32 Traits_HasCareless(void *);
s32 Traits_GetBreakingSpin(void *);
s32 Traits_HasLowPitch(void *);
s32 Traits_GetFastballLife(void *);
s32 Traits_HasSameDelivery(void *);
s32 Traits_HasDrK(void *);
s32 Traits_HasGoodEye(void *);
s32 Traits_GetPitcherRole(void *);

/* Gathers all the special abilities of a player in one block of bits. */
void Player_PackTraits(void *self, Bits74960 *b)
{
    s32 Traits_HasIntimidatingHitter(void *);
    s32 Traits_HasBattler(void *);
    s32 Traits_HasShortTemper(void *);
    b->f0_0 = Traits_HasPopularBatter(self);
    b->f0_1 = Traits_HasPinchHitterRole(self);
    b->f0_2 = Traits_HasDefensiveSubRole(self);
    b->f0_3 = Traits_HasPinchRunnerRole(self);
    b->f4_2 = Traits_GetSwing(self);
    b->f0_4 = Traits_HasDefensiveLiability(self);
    b->f4_4 = Traits_GetPatience(self);
    b->f0_5 = Traits_HasHotHitter(self);
    b->f0_6 = Traits_HasBackToBack(self);
    b->f0_7 = Traits_HasToughOut(self);
    b->f0_8 = Traits_HasGoldGlover(self);
    b->f0_9 = Traits_HasRallyHitter(self);
    b->f0_10 = Traits_HasOppositeField(self);
    b->f0_11 = Traits_HasSprayHitter(self);
    b->f4_6 = Traits_GetWalkOff(self);
    b->f0_12 = Traits_HasHitForAvg(self);
    b->f0_13 = Traits_HasPowerHitter(self);
    b->f4_8 = Traits_GetBunt(self);
    b->f4_10 = Traits_GetBasesLoaded(self);
    b->f0_14 = Traits_HasPinchHitter(self);
    b->f0_15 = Traits_HasTwoStrikeWeakness(self);
    b->f0_16 = Traits_HasFirstPitch(self);
    b->f0_17 = Traits_HasTrashTalk(self);
    b->f0_18 = Traits_HasBarehand(self);
    b->f0_19 = Traits_HasPullHitter(self);
    b->f4_12 = Traits_GetStealing(self);
    b->f0_20 = Traits_HasTackle(self);
    b->f0_21 = Traits_HasAggressiveRunning(self);
    b->f4_14 = Traits_GetBaseRunning(self);
    b->f4_16 = Traits_GetHeadfirstSlide(self);
    b->f0_22 = Traits_HasOwnManner(self);
    b->f4_18 = Traits_GetThrowing(self);
    b->f0_23 = Traits_HasBlocker(self);
    b->f4_20 = Traits_GetStealTactic(self);
    b->f0_24 = ((s32 (*)())Traits_HasIntimidatingHitter)(self);
    b->f4_22 = Traits_GetTeamMorale(self);
    b->f0_25 = Traits_HasMoodMaker(self);
    b->f4_24 = Traits_GetInjury(self);
    b->f4_26 = Traits_GetConsistency(self);
    b->f4_28 = Traits_GetReach(self);
    b->f0_26 = Traits_HasErrorProne(self);
    b->f4_30 = Traits_GetBuntTactic(self);
    b->f0_27 = Traits_HasTableSetter(self);
    b->f0_28 = Traits_HasBreakup(self);
    b->f0_29 = Traits_HasLaserBeam(self);
    b->f0_30 = Traits_HasRefined(self);
    b->f0_31 = Traits_HasAggressiveFielding(self);
    b->f4_0 = Traits_HasSpiderCatch(self);
    b->f4_1 = Traits_HasPivotMan(self);
    b->f8_0 = Traits_GetDayGame(self);
    b->f8_2 = Traits_GetRain(self);
    b->f8_4 = Traits_GetNightGame(self);
    b->f8_6 = Traits_GetInfieldHit(self);
    b->f8_8 = Traits_HasPopularPitcher(self);
    b->f8_28 = Traits_GetPitchMix(self);
    b->f8_9 = ((s32 (*)())Traits_HasBattler)(self);
    b->f8_10 = Traits_HasQuickTempo(self);
    b->f8_30 = Traits_GetAfterHit(self);
    b->fC_0 = Traits_GetPinchPitching(self);
    b->f8_11 = Traits_HasPoorSetPosition(self);
    b->f8_12 = Traits_HasSlowStarter(self);
    b->f8_13 = Traits_HasPoorCloser(self);
    b->fC_2 = Traits_GetHeavyBall(self);
    b->fC_4 = Traits_GetLuck(self);
    b->f8_14 = Traits_HasGyroball(self);
    b->fC_6 = Traits_GetRecovery(self);
    b->f8_15 = Traits_HasStrongFinisher(self);
    b->f8_16 = Traits_HasPickoff(self);
    b->f8_17 = Traits_HasReflexes(self);
    b->f8_18 = ((s32 (*)())Traits_HasShortTemper)(self);
    b->f8_19 = Traits_HasWild(self);
    b->fC_8 = Traits_GetPitcherConsistency(self);
    b->fC_10 = Traits_GetVersusLeftyBatter(self);
    b->f8_20 = Traits_HasIntimidatingPitcher(self);
    b->fC_12 = Traits_GetSafePitch(self);
    b->f8_21 = Traits_HasPokerFace(self);
    b->fC_14 = Traits_GetQuickRelease(self);
    b->f8_22 = Traits_HasNaturalCut(self);
    b->f8_23 = Traits_HasCareless(self);
    b->fC_16 = Traits_GetBreakingSpin(self);
    b->f8_24 = Traits_HasLowPitch(self);
    b->fC_18 = Traits_GetFastballLife(self);
    b->f8_25 = Traits_HasSameDelivery(self);
    b->f8_26 = Traits_HasDrK(self);
    b->f8_27 = Traits_HasGoodEye(self);
    b->fC_20 = Traits_GetPitcherRole(self);
}
typedef struct Bits75048 {
    u32 a0:1, a1:1, a2:1, a3:1, a4:1, a5:1, a6:1, a7:1, a8:1, a9:1, a10:1, a11:1, a12:1, a13:1, a14:1, a15:1, a16:1, a17:1, a18:1, a19:1, a20:1, a21:1, a22:1, a23:1, a24:1, a25:1, a26:1, a27:1, a28:1, a29:1, a30:1, a31:1;
    u32 b0:1, b1:1;
    s32 b2:2, b4:2;
    u32 b6:2;
    u32 b8:2, b10:2;
    s32 b12:2, b14:2;
    u32 b16:2;
    s32 b18:2, b20:2, b22:2, b24:2, b26:2, b28:2, b30:2;
    s32 c0:2, c2:2, c4:2;
    u32 c6:2;
} Bits75048;
typedef struct Tmp75048 { u8 d[0x14]; } Tmp75048;
void Player_ClearAbilities(void *);
void Traits_Destroy(void *, s32);
void Player_SetPopularBatterTrait(void *arg0, s8 arg1);
void Player_SetPinchHitterRoleTrait(void *arg0, s8 arg1);
void Player_SetDefensiveSubTrait(void *arg0, s8 arg1);
void Player_SetPinchRunnerTrait(void *arg0, s8 arg1);
void Player_SetSwingTrait(void *arg0, s8 arg1);
void Player_SetDefensiveLiabilityTrait(void *arg0, s8 arg1);
void Player_SetPatienceTrait(void *arg0, s8 arg1);
void Player_SetHotHitterTrait(void *arg0, s8 arg1);
void Player_SetBackToBackTrait(void *arg0, s8 arg1);
void Player_SetToughOutTrait(void *arg0, s8 arg1);
void Player_SetGoldGloverTrait(void *arg0, s8 arg1);
void Player_SetRallyHitterTrait(void *arg0, s8 arg1);
void Player_SetOppositeFieldTrait(void *arg0, s8 arg1);
void Player_SetSprayHitterTrait(void *arg0, s8 arg1);
void Player_SetWalkOffTrait(void *arg0, void *arg1);
void Player_SetHitForAvgTrait(void *arg0, s8 arg1);
void Player_SetPowerHitterTrait(void *arg0, s8 arg1);
void Player_SetBuntTrait(void *arg0, s8 arg1);
void Player_SetBasesLoadedTrait(void *arg0, void *arg1);
void Player_SetPinchHitterTrait(void *arg0, s8 arg1);
void Player_SetTwoStrikeWeaknessTrait(void *arg0, s8 arg1);
void Player_SetFirstPitchTrait(void *arg0, s8 arg1);
void Player_SetTrashTalkTrait(void *arg0, s8 arg1);
void Player_SetBarehandTrait(void *arg0, s32 arg1);
void Player_SetPullHitterTrait_75888(void *arg0, s8 arg1);
void Player_SetStealingTrait(void *arg0, s8 arg1);
void Player_SetTackleTrait(void *arg0, s8 arg1);
void Player_SetAggressiveRunningTrait(void *arg0, s8 arg1);
void Player_SetBaseRunningTrait(void *arg0, s8 arg1);
void Player_SetHeadfirstSlideTrait(void *arg0, void *arg1);
void Player_SetOwnMannerTrait(void *arg0, s8 arg1);
void Player_SetThrowingTrait(void *arg0, s8 arg1);
void Player_SetBlockerTrait(void *arg0, s8 arg1);
void Player_SetStealTacticTrait(void *arg0, s8 arg1);
void Player_SetIntimidatingHitterTrait(void *arg0, s8 arg1);
void Player_SetTeamMoraleTrait(void *arg0, s8 arg1);
void Player_SetMoodMakerTrait(void *arg0, s8 arg1);
void Player_SetInjuryTrait(void *arg0, s8 arg1);
void Player_SetConsistencyTrait(u8 *arg0, s8 arg1);
void Player_SetReachTrait(void *arg0, s8 arg1);
void Player_SetErrorProneTrait(void *arg0, s8 arg1);
void Player_SetBuntTacticTrait(void *arg0, s8 arg1);
void Player_SetTableSetterTrait(void *arg0, s8 arg1);
void Player_SetBreakupTrait(void *arg0, s8 arg1);
void Player_SetLaserBeamTrait(void *arg0, s8 arg1);
void Player_SetRefinedTrait(void *arg0, s8 arg1);
void Player_SetAggressiveFieldingTrait(void *arg0, s8 arg1);
void Player_SetSpiderCatchTrait(void *arg0, s8 arg1);
void Player_SetPivotManTrait(void *arg0, s32 arg1);
void Player_SetDayGameTrait(u8 *arg0, s32 arg1);
void Player_SetRainTrait(void *arg0, void *arg1);
void Player_SetNightGameTrait(void *arg0, void *arg1);
void Player_SetInfieldHitTrait(u8 *arg0, s8 arg1);
/* Puts on a player the batting, running and fielding abilities that come in a password. */
void Player_ReadCodeBattingTraits(void * self, u8 * p_) {
    Bits75048 * p = (Bits75048 *)p_;
    Tmp75048 t;
    Player_ClearAbilities(&t);
    memset(&t, 0, 0x14);
    Player_SetPopularBatterTrait(self, p->a0);
    Player_SetPinchHitterRoleTrait(self, p->a1);
    Player_SetDefensiveSubTrait(self, p->a2);
    Player_SetPinchRunnerTrait(self, p->a3);
    Player_SetSwingTrait(self, p->b2 % 2);
    Player_SetDefensiveLiabilityTrait(self, p->a4);
    Player_SetPatienceTrait(self, p->b4 % 2);
    Player_SetHotHitterTrait(self, p->a5);
    Player_SetBackToBackTrait(self, p->a6);
    Player_SetToughOutTrait(self, p->a7);
    Player_SetGoldGloverTrait(self, p->a8);
    Player_SetRallyHitterTrait(self, p->a9);
    Player_SetOppositeFieldTrait(self, p->a10);
    Player_SetSprayHitterTrait(self, p->a11);
    Player_SetWalkOffTrait(self, (void *)(u8)((s32)p->b6 % 4));
    Player_SetHitForAvgTrait(self, p->a12);
    Player_SetPowerHitterTrait(self, p->a13);
    Player_SetBuntTrait(self, (s32)p->b8 % 3);
    Player_SetBasesLoadedTrait(self, (void *)p->b10);
    Player_SetPinchHitterTrait(self, p->a14);
    Player_SetTwoStrikeWeaknessTrait(self, p->a15);
    Player_SetFirstPitchTrait(self, p->a16);
    Player_SetTrashTalkTrait(self, p->a17);
    Player_SetBarehandTrait(self, p->a18);
    Player_SetPullHitterTrait_75888(self, p->a19);
    Player_SetStealingTrait(self, p->b12 % 2);
    Player_SetTackleTrait(self, p->a20);
    Player_SetAggressiveRunningTrait(self, p->a21);
    Player_SetBaseRunningTrait(self, p->b14 % 2);
    Player_SetHeadfirstSlideTrait(self, (void *)p->b16);
    Player_SetOwnMannerTrait(self, p->a22);
    Player_SetThrowingTrait(self, p->b18 % 2);
    Player_SetBlockerTrait(self, p->a23);
    Player_SetStealTacticTrait(self, p->b20 % 2);
    Player_SetIntimidatingHitterTrait(self, p->a24);
    Player_SetTeamMoraleTrait(self, p->b22 % 2);
    Player_SetMoodMakerTrait(self, p->a25);
    Player_SetInjuryTrait(self, p->b24 % 2);
    Player_SetConsistencyTrait(self, p->b26 % 2);
    Player_SetReachTrait(self, p->b28 % 2);
    Player_SetErrorProneTrait(self, p->a26);
    Player_SetBuntTacticTrait(self, p->b30 % 2);
    Player_SetTableSetterTrait(self, p->a27);
    Player_SetBreakupTrait(self, p->a28);
    Player_SetLaserBeamTrait(self, p->a29);
    Player_SetRefinedTrait(self, p->a30);
    Player_SetAggressiveFieldingTrait(self, p->a31);
    Player_SetSpiderCatchTrait(self, p->b0);
    Player_SetPivotManTrait(self, p->b1);
    Player_SetDayGameTrait(self, p->c0 % 2);
    Player_SetRainTrait(self, (void *)(p->c2 % 2));
    Player_SetNightGameTrait(self, (void *)(p->c4 % 2));
    Player_SetInfieldHitTrait(self, (s32)p->c6 % 3);
    Traits_Destroy(&t, -1);
}


/* Sets whether a player who does not pitch is a favourite of the fans. */
void Player_SetPopularBatterTrait(void *arg0, s8 arg1) {
    Traits_SetPopularBatter((u8 *)arg0 + 0x7C, arg1 != 0);
}

/* Sets whether the player is used as a pinch hitter. */
void Player_SetPinchHitterRoleTrait(void *arg0, s8 arg1) {
    if (arg1) {
        Traits_SetPinchHitterRole((u8 *)arg0 + 0x7C, 1);
    } else {
        Traits_SetPinchHitterRole((u8 *)arg0 + 0x7C, 0);
    }
}

extern void Traits_SetDefensiveSubRole(void *, s32);
/* Sets whether the player is used as a defensive replacement. */
void Player_SetDefensiveSubTrait(void *arg0, s8 arg1) {
    if (arg1) {
        Traits_SetDefensiveSubRole((u8 *)arg0 + 0x7C, 1);
    } else {
        Traits_SetDefensiveSubRole((u8 *)arg0 + 0x7C, 0);
    }
}

extern void Traits_SetPinchRunnerRole(void *, s32);
/* Sets whether the player is used as a pinch runner. */
void Player_SetPinchRunnerTrait(void *arg0, s8 arg1) {
    if (arg1) {
        Traits_SetPinchRunnerRole((u8 *)arg0 + 0x7C, 1);
    } else {
        Traits_SetPinchRunnerRole((u8 *)arg0 + 0x7C, 0);
    }
}

/* Sets whether the player often swings for power or for contact. */
void Player_SetSwingTrait(void *arg0, s8 arg1) {
    Traits_SetSwing((u8 *)arg0 + 0x7C, arg1);
}

extern void Traits_SetDefensiveLiability(void *, s32);
/* Sets whether the player is a liability on defense. */
void Player_SetDefensiveLiabilityTrait(void *arg0, s8 arg1) {
    if (arg1) {
        Traits_SetDefensiveLiability((u8 *)arg0 + 0x7C, 1);
    } else {
        Traits_SetDefensiveLiability((u8 *)arg0 + 0x7C, 0);
    }
}

extern void Traits_SetPatience(void *, s8);
/* Sets whether the player swings from the first pitch or waits for his pitch. */
void Player_SetPatienceTrait(void *arg0, s8 arg1) {
    Traits_SetPatience((u8 *)arg0 + 0x7C, arg1);
}

extern void Traits_SetHotHitter(void *, s32);
/* Sets whether the player heats up with each hit. */
void Player_SetHotHitterTrait(void *arg0, s8 arg1) {
    if (arg1) {
        Traits_SetHotHitter((u8 *)arg0 + 0x7C, 1);
    } else {
        Traits_SetHotHitter((u8 *)arg0 + 0x7C, 0);
    }
}

extern void Traits_SetBackToBack(void *, s32);
/* Sets whether the player hits well after the previous batter got a hit. */
void Player_SetBackToBackTrait(void *arg0, s8 arg1) {
    if (arg1) {
        Traits_SetBackToBack((u8 *)arg0 + 0x7C, 1);
    } else {
        Traits_SetBackToBack((u8 *)arg0 + 0x7C, 0);
    }
}

extern void Traits_SetToughOut(void *, s32);
/* Sets whether the player has excellent bat control. */
void Player_SetToughOutTrait(void *arg0, s8 arg1) {
    if (arg1) {
        Traits_SetToughOut((u8 *)arg0 + 0x7C, 1);
    } else {
        Traits_SetToughOut((u8 *)arg0 + 0x7C, 0);
    }
}

extern void Traits_SetGoldGlover(void *, s32);
/* Sets whether the player is a top class fielder. */
void Player_SetGoldGloverTrait(void *arg0, s8 arg1) {
    Traits_SetGoldGlover((u8 *)arg0 + 0x7C, arg1 != 0);
}

extern void Traits_SetRallyHitter(void *, s32);
/* Sets whether the player hits well when his team is losing. */
void Player_SetRallyHitterTrait(void *arg0, s8 arg1) {
    if (arg1) {
        Traits_SetRallyHitter((u8 *)arg0 + 0x7C, 1);
    } else {
        Traits_SetRallyHitter((u8 *)arg0 + 0x7C, 0);
    }
}

extern void Traits_SetOppositeField(void *, s32);
/* Sets whether the player is good at hitting to the opposite field. */
void Player_SetOppositeFieldTrait(void *arg0, s8 arg1) {
    if (arg1) {
        Traits_SetOppositeField((u8 *)arg0 + 0x7C, 1);
    } else {
        Traits_SetOppositeField((u8 *)arg0 + 0x7C, 0);
    }
}

extern void Traits_SetSprayHitter(void *, s32);
/* Sets whether the player hits well to all fields. */
void Player_SetSprayHitterTrait(void *arg0, s8 arg1) {
    if (arg1) {
        Traits_SetSprayHitter((u8 *)arg0 + 0x7C, 1);
    } else {
        Traits_SetSprayHitter((u8 *)arg0 + 0x7C, 0);
    }
}

void Player_SetWalkOffTrait(void *arg0, void *arg1);
void Player_SetWalkOffTrait(void *arg0, void *arg1) {
    Traits_SetWalkOff((s32)((char *)arg0 + 0x7C), arg1);
}

extern void Traits_SetHitForAvg(void *, s32);
/* Sets whether the player gets many hits. */
void Player_SetHitForAvgTrait(void *arg0, s8 arg1) {
    if (arg1) {
        Traits_SetHitForAvg((u8 *)arg0 + 0x7C, 1);
    } else {
        Traits_SetHitForAvg((u8 *)arg0 + 0x7C, 0);
    }
}

extern void Traits_SetPowerHitter(void *, s32);
/* Sets whether the player gets many home runs. */
void Player_SetPowerHitterTrait(void *arg0, s8 arg1) {
    if (arg1) {
        Traits_SetPowerHitter((u8 *)arg0 + 0x7C, 1);
    } else {
        Traits_SetPowerHitter((u8 *)arg0 + 0x7C, 0);
    }
}

extern void Traits_SetBunt(void *, s8);
/* Sets how well the player bunts: normal, good or great. */
void Player_SetBuntTrait(void *arg0, s8 arg1) {
    Traits_SetBunt((u8 *)arg0 + 0x7C, arg1);
}

void Player_SetBasesLoadedTrait(void *arg0, void *arg1);
void Player_SetBasesLoadedTrait(void *arg0, void *arg1) {
    Traits_SetBasesLoaded((s32)((char *)arg0 + 0x7C), arg1);
}

extern void Traits_SetPinchHitter(void *, s32);
/* Sets whether the player is a good pinch hitter. */
void Player_SetPinchHitterTrait(void *arg0, s8 arg1) {
    if (arg1) {
        Traits_SetPinchHitter((u8 *)arg0 + 0x7C, 1);
    } else {
        Traits_SetPinchHitter((u8 *)arg0 + 0x7C, 0);
    }
}

extern void Traits_SetTwoStrikeWeakness(void *, s32);
/* Sets whether the player bats poorly with two strikes. */
void Player_SetTwoStrikeWeaknessTrait(void *arg0, s8 arg1) {
    if (arg1) {
        Traits_SetTwoStrikeWeakness((u8 *)arg0 + 0x7C, 1);
    } else {
        Traits_SetTwoStrikeWeakness((u8 *)arg0 + 0x7C, 0);
    }
}

extern void Traits_SetFirstPitch(void *, s32);
/* Sets whether the player is good against the first pitch. */
void Player_SetFirstPitchTrait(void *arg0, s8 arg1) {
    if (arg1) {
        Traits_SetFirstPitch((u8 *)arg0 + 0x7C, 1);
    } else {
        Traits_SetFirstPitch((u8 *)arg0 + 0x7C, 0);
    }
}

extern void Traits_SetTrashTalk(void *, s32);
/* Sets whether the catcher unsettles hitters with his comments. */
void Player_SetTrashTalkTrait(void *arg0, s8 arg1) {
    Traits_SetTrashTalk((u8 *)arg0 + 0x7C, arg1 != 0);
}

/* Sets whether the player is good at catching barehanded. */
void Player_SetBarehandTrait(void *arg0, s32 arg1) {
    if (arg1) {
        Traits_SetBarehand((u8 *)arg0 + 0x7C, 1);
    } else {
        Traits_SetBarehand((u8 *)arg0 + 0x7C, 0);
    }
}

extern void Traits_SetPullHitter(void *, s32);
void Player_SetPullHitterTrait_75888(void *arg0, s8 arg1) {
    if (arg1) {
        Traits_SetPullHitter((u8 *)arg0 + 0x7C, 1);
    } else {
        Traits_SetPullHitter((u8 *)arg0 + 0x7C, 0);
    }
}

extern void Traits_SetStealing(void *, s8);
/* Sets how good the player is at stealing bases. */
void Player_SetStealingTrait(void *arg0, s8 arg1) {
    Traits_SetStealing((u8 *)arg0 + 0x7C, arg1);
}

extern void Traits_SetTackle(void *, s32);
/* Sets whether the player runs into the catcher to score. */
void Player_SetTackleTrait(void *arg0, s8 arg1) {
    Traits_SetTackle((u8 *)arg0 + 0x7C, arg1 != 0);
}

extern void Traits_SetAggressiveRunning(void *, s32);
/* Sets whether the player runs the bases aggressively. */
void Player_SetAggressiveRunningTrait(void *arg0, s8 arg1) {
    Traits_SetAggressiveRunning((u8 *)arg0 + 0x7C, arg1 != 0);
}

extern void Traits_SetBaseRunning(void *, s8);
/* Sets how good the player is at running the bases. */
void Player_SetBaseRunningTrait(void *arg0, s8 arg1) {
    Traits_SetBaseRunning((u8 *)arg0 + 0x7C, arg1);
}

void Player_SetHeadfirstSlideTrait(void *arg0, void *arg1);
void Player_SetHeadfirstSlideTrait(void *arg0, void *arg1) {
    Traits_SetHeadfirstSlide((s32)((char *)arg0 + 0x7C), arg1);
}

extern void Traits_SetOwnManner(void *, s32);
/* Sets whether the player has his own way of standing and walking off, instead of a random one. */
void Player_SetOwnMannerTrait(void *arg0, s8 arg1) {
    Traits_SetOwnManner((u8 *)arg0 + 0x7C, arg1 != 0);
}

extern void Traits_SetThrowing(void *, s8);
/* Sets how accurate the player's throws are. */
void Player_SetThrowingTrait(void *arg0, s8 arg1) {
    Traits_SetThrowing((u8 *)arg0 + 0x7C, arg1);
}

extern void Traits_SetBlocker(void *, s32);
/* Sets whether the catcher protects the plate well. */
void Player_SetBlockerTrait(void *arg0, s8 arg1) {
    Traits_SetBlocker((u8 *)arg0 + 0x7C, arg1 != 0);
}

extern void Traits_SetStealTactic(void *, s8);
/* Sets whether the player steals often or seldom. */
void Player_SetStealTacticTrait(void *arg0, s8 arg1) {
    Traits_SetStealTactic((u8 *)arg0 + 0x7C, arg1);
}

extern void Traits_SetIntimidatingHitter(void *, s32);
/* Sets whether the player makes pitchers nervous. */
void Player_SetIntimidatingHitterTrait(void *arg0, s8 arg1) {
    if (arg1) {
        Traits_SetIntimidatingHitter((u8 *)arg0 + 0x7C, 1);
    } else {
        Traits_SetIntimidatingHitter((u8 *)arg0 + 0x7C, 0);
    }
}

extern void Traits_SetTeamMorale(void *, s8);
/* Sets whether the player lifts or lowers the morale of the team. */
void Player_SetTeamMoraleTrait(void *arg0, s8 arg1) {
    Traits_SetTeamMorale((u8 *)arg0 + 0x7C, arg1);
}

extern void Traits_SetMoodMaker(void *, s32);
/* Sets whether the player's batting changes the mood of the team. */
void Player_SetMoodMakerTrait(void *arg0, s8 arg1) {
    if (arg1) {
        Traits_SetMoodMaker((u8 *)arg0 + 0x7C, 1);
    } else {
        Traits_SetMoodMaker((u8 *)arg0 + 0x7C, 0);
    }
}

extern void Traits_SetInjury(void *, s8);
/* Gives how easily the player gets hurt. */
void Player_SetInjuryTrait(void *arg0, s8 arg1) {
    Traits_SetInjury((u8 *)arg0 + 0x7C, arg1);
}

/* Sets how much the condition changes what the player does. */
void Player_SetConsistencyTrait(u8 *arg0, s8 arg1) {
    if (arg1 < -1) {
        arg1 = -1;
    }
    if (arg1 > 1) {
        arg1 = 1;
    }
    Traits_SetConsistency(arg0 + 0x7C, arg1);
}

extern void Traits_SetReach(void *, s8);
/* Sets whether the player reaches farther or less far than normal for a ball; the game never shows it. */
void Player_SetReachTrait(void *arg0, s8 arg1) {
    Traits_SetReach((u8 *)arg0 + 0x7C, arg1);
}

extern void Traits_SetErrorProne(void *, s32);
/* Sets whether the player makes errors under pressure. */
void Player_SetErrorProneTrait(void *arg0, s8 arg1) {
    Traits_SetErrorProne((u8 *)arg0 + 0x7C, arg1 != 0);
}

extern void Traits_SetBuntTactic(void *, s8);
/* Sets whether the player bunts to advance runners or never does. */
void Player_SetBuntTacticTrait(void *arg0, s8 arg1) {
    Traits_SetBuntTactic((u8 *)arg0 + 0x7C, arg1);
}

extern void Traits_SetTableSetter(void *, s32);
/* Sets whether the player is good at getting on base. */
void Player_SetTableSetterTrait(void *arg0, s8 arg1) {
    if (arg1) {
        Traits_SetTableSetter((u8 *)arg0 + 0x7C, 1);
    } else {
        Traits_SetTableSetter((u8 *)arg0 + 0x7C, 0);
    }
}

extern void Traits_SetBreakup(void *, s32);
/* Sets whether the player breaks up double plays. */
void Player_SetBreakupTrait(void *arg0, s8 arg1) {
    if (arg1) {
        Traits_SetBreakup((u8 *)arg0 + 0x7C, 1);
    } else {
        Traits_SetBreakup((u8 *)arg0 + 0x7C, 0);
    }
}

extern void Traits_SetLaserBeam(void *, s32);
/* Sets whether the player throws low and fast from the outfield. */
void Player_SetLaserBeamTrait(void *arg0, s8 arg1) {
    Traits_SetLaserBeam((u8 *)arg0 + 0x7C, arg1 != 0);
}

extern void Traits_SetRefined(void *, s32);
/* Sets whether the player is a smart hitter with a great swing. */
void Player_SetRefinedTrait(void *arg0, s8 arg1) {
    if (arg1) {
        Traits_SetRefined((u8 *)arg0 + 0x7C, 1);
    } else {
        Traits_SetRefined((u8 *)arg0 + 0x7C, 0);
    }
}

extern void Traits_SetAggressiveFielding(void *, s32);
/* Sets whether the player fields aggressively. */
void Player_SetAggressiveFieldingTrait(void *arg0, s8 arg1) {
    Traits_SetAggressiveFielding((u8 *)arg0 + 0x7C, arg1 != 0);
}

extern void Traits_SetSpiderCatch(void *, s32);
/* Sets whether the player can climb the outfield wall. */
void Player_SetSpiderCatchTrait(void *arg0, s8 arg1) {
    Traits_SetSpiderCatch((u8 *)arg0 + 0x7C, arg1 != 0);
}

extern void Traits_SetPivotMan(void *, s32);
/* Sets whether the player turns double plays easily. */
void Player_SetPivotManTrait(void *arg0, s32 arg1) {
    if (arg1) {
        Traits_SetPivotMan((u8 *)arg0 + 0x7C, 1);
    } else {
        Traits_SetPivotMan((u8 *)arg0 + 0x7C, 0);
    }
}

extern void Traits_SetDayGame(void *, s32);
/* Sets whether the player is better or worse in day games. */
void Player_SetDayGameTrait(u8 *arg0, s32 arg1) {
    if (arg1 < -1) {
        arg1 = -1;
    }
    if (arg1 > 1) {
        arg1 = 1;
    }
    Traits_SetDayGame(arg0 + 0x7C, arg1);
}

void Player_SetRainTrait(void *arg0, void *arg1);
void Player_SetRainTrait(void *arg0, void *arg1) {
    Traits_SetRain((s32)((char *)arg0 + 0x7C), arg1);
}

void Player_SetNightGameTrait(void *arg0, void *arg1);
void Player_SetNightGameTrait(void *arg0, void *arg1) {
    Traits_SetNightGame((s32)((char *)arg0 + 0x7C), arg1);
}

extern void Traits_SetInfieldHit(void *, s32);
/* Sets how fast the player leaves home plate: normal, fast or very fast. */
void Player_SetInfieldHitTrait(u8 *arg0, s8 arg1) {
    if (arg1 < 0) {
        arg1 = 0;
    }
    if (arg1 > 2) {
        arg1 = 2;
    }
    Traits_SetInfieldHit(arg0 + 0x7C, arg1);
}
typedef struct {
    u8 p0[8];
    u32 p : 8;
    u32 b8 : 1;
    u32 b9 : 1;
    u32 b10 : 1;
    u32 b11 : 1;
    u32 b12 : 1;
    u32 b13 : 1;
    u32 b14 : 1;
    u32 b15 : 1;
    u32 b16 : 1;
    u32 b17 : 1;
    u32 b18 : 1;
    u32 b19 : 1;
    u32 b20 : 1;
    u32 b21 : 1;
    u32 b22 : 1;
    u32 b23 : 1;
    u32 b24 : 1;
    u32 b25 : 1;
    u32 b26 : 1;
    u32 b27 : 1;
    s32 p28 : 2;
    s32 p30 : 2;
    s32 c0 : 2;
    s32 c2 : 2;
    s32 c4 : 2;
    s32 c6 : 2;
    s32 c8 : 2;
    s32 c10 : 2;
    s32 c12 : 2;
    s32 c14 : 2;
    s32 c16 : 2;
    s32 c18 : 2;
    u32 c20 : 4;
    u32 rest : 8;
} D75B14;
int Player_SetPitcherRole();
void Player_SetPopularPitcherTrait(void *, s8);
void Player_SetPitchMixTrait(void *, s8);
void Player_SetBattlerTrait(void *, s8);
void Player_SetQuickTempoTrait(void *, s8);
void Player_SetAfterHitTrait(void *, s8);
void Player_SetPinchPitchingTrait(void *, s8);
void Player_SetPoorSetPositionTrait(void *, s8);
void Player_SetSlowStarterTrait(void *, s8);
void Player_SetPoorCloserTrait(void *, s8);
void Player_SetHeavyBallTrait(void *, s8);
void Player_SetLuckTrait(void *, s8);
void Player_SetGyroballTrait(void *, s8);
void Player_SetRecoveryTrait(void *, s8);
void Player_SetStrongFinisherTrait(void *, s8);
void Player_SetPickoffTrait(void *, s8);
void Player_SetReflexesTrait(void *, s8);
void Player_SetShortTemperTrait(void *, s8);
void Player_SetWildTrait(void *, s8);
void Player_SetPitcherConsistencyTrait(void *, s8);
void Player_SetVersusLeftyBatterTrait(void *, s8);
void Player_SetIntimidatingPitcherTrait(void *, s8);
void Player_SetSafePitchTrait(void *, s8);
void Player_SetPokerFaceTrait(void *, s8);
void Player_SetQuickReleaseTrait(void *, s8);
void Player_SetNaturalCutTrait(void *, s8);
void Player_SetCarelessTrait(void *, s8);
void Player_SetBreakingSpinTrait(void *, s8);
void Player_SetLowPitchTrait(void *, s8);
void Player_SetFastballLifeTrait(void *, s8);
void Player_SetSameDeliveryTrait(void *, s8);
void Player_SetDrKTrait(void *, s8);
void Player_SetGoodEyeTrait(void *, s32);

/* Puts on a player the pitching abilities that come in a password. */
void Player_ReadCodePitchingTraits(void * self, u8 * d_) {
    D75B14 * d = (D75B14 *)d_;
    Player_SetPopularPitcherTrait(self, d->b8);
    Player_SetPitchMixTrait(self, d->p28 % 2);
    Player_SetBattlerTrait(self, d->b9);
    Player_SetQuickTempoTrait(self, d->b10);
    Player_SetAfterHitTrait(self, d->p30 % 2);
    Player_SetPinchPitchingTrait(self, d->c0 % 2);
    Player_SetPoorSetPositionTrait(self, d->b11);
    Player_SetSlowStarterTrait(self, d->b12);
    Player_SetPoorCloserTrait(self, d->b13);
    Player_SetHeavyBallTrait(self, d->c2 % 2);
    Player_SetLuckTrait(self, d->c4 % 2);
    Player_SetGyroballTrait(self, d->b14);
    Player_SetRecoveryTrait(self, d->c6 % 2);
    Player_SetStrongFinisherTrait(self, d->b15);
    Player_SetPickoffTrait(self, d->b16);
    Player_SetReflexesTrait(self, d->b17);
    Player_SetShortTemperTrait(self, d->b18);
    Player_SetWildTrait(self, d->b19);
    Player_SetPitcherConsistencyTrait(self, d->c8);
    Player_SetVersusLeftyBatterTrait(self, d->c10 % 2);
    Player_SetIntimidatingPitcherTrait(self, d->b20);
    Player_SetSafePitchTrait(self, d->c12 % 2);
    Player_SetPokerFaceTrait(self, d->b21);
    Player_SetQuickReleaseTrait(self, d->c14 % 2);
    Player_SetNaturalCutTrait(self, d->b22);
    Player_SetCarelessTrait(self, d->b23);
    Player_SetBreakingSpinTrait(self, d->c16 % 2);
    Player_SetLowPitchTrait(self, d->b24);
    Player_SetFastballLifeTrait(self, d->c18 % 2);
    Player_SetSameDeliveryTrait(self, d->b25);
    Player_SetDrKTrait(self, d->b26);
    Player_SetPitcherRole(self, d->c20);
    Player_SetGoodEyeTrait(self, d->b27);
}


extern void Traits_SetPopularPitcher(void *, s32);
/* Sets whether the pitcher is a favourite of the fans. */
void Player_SetPopularPitcherTrait(void *arg0, s8 arg1) {
    Traits_SetPopularPitcher((u8 *)arg0 + 0x7C, arg1 != 0);
}

extern void Traits_SetPitchMix(void *, s8);
/* Sets whether the pitcher throws mostly fastballs or mostly breaking balls. */
void Player_SetPitchMixTrait(void *arg0, s8 arg1) {
    Traits_SetPitchMix((u8 *)arg0 + 0x7C, arg1);
}

extern void Traits_SetBattler(void *, s32);
/* Sets whether the player pitches full of fighting spirit. */
void Player_SetBattlerTrait(void *arg0, s8 arg1) {
    Traits_SetBattler((u8 *)arg0 + 0x7C, arg1 != 0);
}

extern void Traits_SetQuickTempo(void *, s32);
/* Sets whether the pitcher works at a quick tempo. */
void Player_SetQuickTempoTrait(void *arg0, s8 arg1) {
    Traits_SetQuickTempo((u8 *)arg0 + 0x7C, arg1 != 0);
}

extern void Traits_SetAfterHit(void *, s8);
/* Sets how the player pitches after giving up a hit. */
void Player_SetAfterHitTrait(void *arg0, s8 arg1) {
    Traits_SetAfterHit((u8 *)arg0 + 0x7C, arg1);
}

extern void Traits_SetPinchPitching(void *, s8);
/* Sets how the pitcher does with runners in scoring position. */
void Player_SetPinchPitchingTrait(void *arg0, s8 arg1) {
    Traits_SetPinchPitching((u8 *)arg0 + 0x7C, arg1);
}

extern void Traits_SetPoorSetPosition(void *, s32);
/* Sets whether the pitcher does badly with runners on base. */
void Player_SetPoorSetPositionTrait(void *arg0, s8 arg1) {
    Traits_SetPoorSetPosition((u8 *)arg0 + 0x7C, arg1 != 0);
}

extern void Traits_SetSlowStarter(void *, s32);
/* Sets whether the pitcher is slow at getting going. */
void Player_SetSlowStarterTrait(void *arg0, s8 arg1) {
    Traits_SetSlowStarter((u8 *)arg0 + 0x7C, arg1 != 0);
}

extern void Traits_SetPoorCloser(void *, s32);
/* Sets whether the pitcher does badly when closing out a game. */
void Player_SetPoorCloserTrait(void *arg0, s8 arg1) {
    Traits_SetPoorCloser((u8 *)arg0 + 0x7C, arg1 != 0);
}

extern void Traits_SetHeavyBall(void *, s8);
/* Sets whether a pitcher throws a heavy ball, hard to hit far, or a light one. */
void Player_SetHeavyBallTrait(void *arg0, s8 arg1) {
    Traits_SetHeavyBall((u8 *)arg0 + 0x7C, arg1);
}

extern void Traits_SetLuck(void *, s8);
/* Sets whether the pitcher tends to win or to lose games by luck. */
void Player_SetLuckTrait(void *arg0, s8 arg1) {
    Traits_SetLuck((u8 *)arg0 + 0x7C, arg1);
}

extern void Traits_SetGyroball(void *, s32);
/* Sets whether the pitcher's ball spins like a gyroscope. */
void Player_SetGyroballTrait(void *arg0, s8 arg1) {
    Traits_SetGyroball((u8 *)arg0 + 0x7C, arg1 != 0);
}

extern void Traits_SetRecovery(void *, s8);
/* Sets how fast the pitcher recovers from being tired. */
void Player_SetRecoveryTrait(void *arg0, s8 arg1) {
    Traits_SetRecovery((u8 *)arg0 + 0x7C, arg1);
}

extern void Traits_SetStrongFinisher(void *, s32);
/* Sets whether the pitcher does well in the late innings. */
void Player_SetStrongFinisherTrait(void *arg0, s8 arg1) {
    Traits_SetStrongFinisher((u8 *)arg0 + 0x7C, arg1 != 0);
}

extern void Traits_SetPickoff(void *, s32);
/* Sets whether a pitcher is good at throwing to the bases. */
void Player_SetPickoffTrait(void *arg0, s8 arg1) {
    Traits_SetPickoff((u8 *)arg0 + 0x7C, arg1 != 0);
}

extern void Traits_SetReflexes(void *, s32);
/* Sets whether the pitcher fields well the balls hit back to him. */
void Player_SetReflexesTrait(void *arg0, s8 arg1) {
    Traits_SetReflexes((u8 *)arg0 + 0x7C, arg1 != 0);
}

extern void Traits_SetShortTemper(void *, s32);
/* Sets whether the player loses his cool when he is hit. */
void Player_SetShortTemperTrait(void *arg0, s8 arg1) {
    Traits_SetShortTemper((u8 *)arg0 + 0x7C, arg1 != 0);
}

extern void Traits_SetWild(void *, s32);
/* Sets whether the pitcher walks many batters. */
void Player_SetWildTrait(void *arg0, s8 arg1) {
    Traits_SetWild((u8 *)arg0 + 0x7C, arg1 != 0);
}

extern void Traits_SetPitcherConsistency(void *, s8);
/* Sets how much the condition changes what the pitcher does. */
void Player_SetPitcherConsistencyTrait(void *arg0, s8 arg1) {
    Traits_SetPitcherConsistency((u8 *)arg0 + 0x7C, arg1);
}

extern void Traits_SetVersusLeftyBatter(void *, s8);
/* Sets how the pitcher does against left-handed batters. */
void Player_SetVersusLeftyBatterTrait(void *arg0, s8 arg1) {
    Traits_SetVersusLeftyBatter((u8 *)arg0 + 0x7C, arg1);
}

extern void Traits_SetIntimidatingPitcher(void *, s32);
/* Sets whether the pitcher makes batters nervous. */
void Player_SetIntimidatingPitcherTrait(void *arg0, s8 arg1) {
    Traits_SetIntimidatingPitcher((u8 *)arg0 + 0x7C, arg1 != 0);
}

extern void Traits_SetSafePitch(void *, s8);
/* Sets whether a badly thrown pitch tends to miss the middle or go right there. */
void Player_SetSafePitchTrait(void *arg0, s8 arg1) {
    Traits_SetSafePitch((u8 *)arg0 + 0x7C, arg1);
}

extern void Traits_SetPokerFace(void *, s32);
/* Sets whether the player shows no tiredness or feelings. */
void Player_SetPokerFaceTrait(void *arg0, s8 arg1) {
    Traits_SetPokerFace((u8 *)arg0 + 0x7C, arg1 != 0);
}

extern void Traits_SetQuickRelease(void *, s8);
/* Sets how quick the pitcher delivers with runners on. */
void Player_SetQuickReleaseTrait(void *arg0, s8 arg1) {
    Traits_SetQuickRelease((u8 *)arg0 + 0x7C, arg1);
}

extern void Traits_SetNaturalCut(void *, s32);
/* Sets whether the pitcher's fastball sometimes turns inside or outside. */
void Player_SetNaturalCutTrait(void *arg0, s8 arg1) {
    Traits_SetNaturalCut((u8 *)arg0 + 0x7C, arg1 != 0);
}

extern void Traits_SetCareless(void *, s32);
/* Sets whether the pitcher relaxes too much against weak batters. */
void Player_SetCarelessTrait(void *arg0, s8 arg1) {
    Traits_SetCareless((u8 *)arg0 + 0x7C, arg1 != 0);
}

extern void Traits_SetBreakingSpin(void *, s8);
/* Sets how much spin the pitcher's breaking balls have. */
void Player_SetBreakingSpinTrait(void *arg0, s8 arg1) {
    Traits_SetBreakingSpin((u8 *)arg0 + 0x7C, arg1);
}

extern void Traits_SetLowPitch(void *, s32);
/* Sets whether the pitcher controls low pitches well. */
void Player_SetLowPitchTrait(void *arg0, s8 arg1) {
    Traits_SetLowPitch((u8 *)arg0 + 0x7C, arg1 != 0);
}

extern void Traits_SetFastballLife(void *, s8);
/* Sets how much life the pitcher's fastball has. */
void Player_SetFastballLifeTrait(void *arg0, s8 arg1) {
    Traits_SetFastballLife((u8 *)arg0 + 0x7C, arg1);
}

extern void Traits_SetSameDelivery(void *, s32);
/* Sets whether the pitcher's motion hides what he throws. */
void Player_SetSameDeliveryTrait(void *arg0, s8 arg1) {
    Traits_SetSameDelivery((u8 *)arg0 + 0x7C, arg1 != 0);
}

extern void Traits_SetDrK(void *, s32);
/* Sets whether the pitcher does well with two strikes. */
void Player_SetDrKTrait(void *arg0, s8 arg1) {
    Traits_SetDrK((u8 *)arg0 + 0x7C, arg1 != 0);
}

extern void Traits_SetGoodEye(void *, s32);
/* Sets whether the player tells balls from strikes well. */
void Player_SetGoodEyeTrait(void *arg0, s32 arg1) {
    if (arg1) {
        Traits_SetGoodEye((u8 *)arg0 + 0x7C, 1);
    } else {
        Traits_SetGoodEye((u8 *)arg0 + 0x7C, 0);
    }
}
#pragma dont_inline on
/* Tells whether a player's data has something impossible, such as a month 13 or no position. */
s32 Player_HasInvalidData(void *p) {
    u8 fn_1_762E0(u8 *arg0);
    s32 Player_GetMainPosition();
    s32 Player_GetOrigin();
    u8 fn_1_762D8(u8 *arg0);
    s32 fn_1_ECBC();
    s32 Player_GetErrorResistance();
    s32 Player_GetFielding();
    s32 Player_GetArmStrength();
    s32 Player_GetRunSpeed();
    s32 Player_GetContact();
    s32 fn_1_16EA4();
    s32 Player_GetBirthDay();
    s32 Player_GetBirthMonth();
    if ((u16)((u16 (*)(void *))Player_GetBirthMonth)(p) == 0 || (u16)((u16 (*)(void *))Player_GetBirthMonth)(p) > 0xC) return 1;
    if ((u16)((u16 (*)(void *))Player_GetBirthDay)(p) == 0 || (u16)((u16 (*)(void *))Player_GetBirthDay)(p) > 0x1F) return 1;
    if (((u8 (*)(void *))fn_1_16EA4)(p) == 0) return 1;
    if (((u8 (*)(void *))Player_GetContact)(p) == 0) return 1;
    if (((u8 (*)(void *))Player_GetRunSpeed)(p) == 0) return 1;
    if (((u8 (*)(void *))Player_GetArmStrength)(p) == 0) return 1;
    if (((u8 (*)(void *))Player_GetFielding)(p) == 0) return 1;
    if (((u8 (*)(void *))Player_GetErrorResistance)(p) == 0) return 1;
    if (((u8 (*)(void *))fn_1_ECBC)(p) == 0) return 1;
    if (((u8 (*)(void *))fn_1_762D8)(p) == 0) return 1;
    if (((u8 (*)(void *))Player_GetOrigin)(p) == 0) return 1;
    if (((u8 (*)(void *))Player_GetMainPosition)(p) == 0) return 1;
    if (((u8 (*)(void *))Player_GetArmStrength)(p) == 0) return 1;
    if (((u8 (*)(void *))Player_GetFielding)(p) == 0) return 1;
    return ((u8 (*)(void *))fn_1_762E0)(p) != 0;
}
#pragma dont_inline reset


u8 fn_1_762D8(u8 *arg0) {
    return arg0[0x4F];
}

u8 fn_1_762E0(u8 *arg0) {
    return arg0[0x93];
}
/* Tells whether the player of a password has impossible values, such as a hairstyle that does not exist. */
u32 Password_IsPlayerInvalid(u8 *p) {
    if (p[0x4E] == 0) return 1;
    if (p[0x4F] == 0) return 1;
    if (p[0x51] == 0) return 1;
    if (p[0xCF] >= 0x16) return 1;
    if (p[0xD0] >= 0xE) return 1;
    if (p[0xD1] >= 0x1D) return 1;
    if (p[0xD2] >= 0xE) return 1;
    if (p[0xD3] >= 4) return 1;
    if (p[0xD4] >= 0xA) return 1;
    if (p[0xD5] >= 0xF) return 1;
    if (p[0xD6] >= 0xF) return 1;
    return p[0x8F] != 0;
}
#pragma push
#pragma use_lmw_stmw on
#pragma dont_inline on
u16 Player_GetId();
s32 fn_1_ECC4();
u16 Player_GetUniformNumber();
s32 Player_GetRecordTeam();
s32 Player_GetSkinColor();
s32 Player_GetBatType();
s32 Player_GetGloveColor();
s32 Player_GetAccessory1();
s32 Player_GetAccessory2();
u16 Player_GetBattingForm();
u16 Player_GetPitchingForm();
s32 Player_GetAptitude();
s32 Player_GetThrowingHand();
s32 Player_GetBattingSide();
s32 Player_GetTrajectory();
s32 Player_GetPower();
s32 Player_GetPitchSpeed();
s32 Player_GetControl();
s32 Player_IsRookie();
s32 Player_GetBirthYear();
s32 Player_GetProYears();
s32 Player_GetPitchType();
s32 Player_GetPitchLevel();
s32 Player_GetHairStyle();
s32 Player_GetHairColor();
s32 Player_GetBeard();
s32 Player_GetBeardColor();
s32 Player_GetEarringSide();
s32 Player_GetEarringColor();
s32 Player_GetGlasses();
s32 Player_GetGlassesColor();
u32 Player_GetFace();
s32 Player_IsUsed();
u16 Player_GetSavedNameLetter();
void Traits_CopyFromPlayer();
void Traits_Destroy();
s32 fn_1_16EA4();
u8 Player_GetRoleAptitude(u8 *, u32);
s32 Player_GetMainPosition();
s32 Player_HasInvalidData(void *p);
u8 fn_1_762D8(u8 *arg0);
u8 fn_1_762E0(u8 *arg0);
u16 Player_GetLastNameLetter(u8 *arg0, s32 arg1);
u16 Player_GetFirstNameLetter(u8 *arg0, s32 arg1);
unsigned char fn_1_76CAC(unsigned char *arg0);
unsigned char fn_1_76CB4(unsigned char *arg0);
unsigned char fn_1_76CBC(unsigned char *arg0);
signed char Player_GetVersusLeftyTrait(unsigned char *arg0);
s8 Player_GetClutchTrait(u8 *arg0);
s8 Player_GetCatcherTrait(u8 *arg0);
u8 fn_1_76CF8(u8 *arg0);
u8 Player_GetOwnPitchNameLetter(u8 *arg0, s32 arg1);
u8 Player_GetOwnPitchType(u8 *arg0);
s8 Player_GetOwnPitchDrop(u8 *arg0);
s8 Player_GetOwnPitchSideBreak(u8 *arg0);
s8 Player_GetOwnPitchSpeedKept(u8 *arg0);
s8 Player_GetOwnPitchLateness(u8 *arg0);
s8 Player_GetOwnPitchSpeedCut(u8 *arg0);
u8 fn_1_76D68(u8 *arg0, u32 arg1);
s32 Player_GetZoneUpIn(s8 *arg0);
s32 Player_GetZoneUp(s8 *arg0);
s32 Player_GetZoneUpAway(s8 *arg0);
s32 Player_GetZoneIn(s8 *arg0);
s32 Player_GetZoneMiddle(s8 *arg0);
s32 Player_GetZoneAway(s8 *arg0);
s32 Player_GetZoneDownIn(s8 *arg0);
s32 Player_GetZoneDown(s8 *arg0);
s32 Player_GetZoneDownAway(s8 *arg0);
u8 Player_GetStamina(u8 *);
s32 Player_GetContact();
s32 Player_GetRunSpeed();
s32 Player_GetArmStrength();
s32 Player_GetFielding();
s32 Player_GetErrorResistance();
s32 Player_GetBirthMonth();
s32 Player_GetBirthDay();
s32 Player_GetOrigin();
s32 fn_1_ECBC();

void (Player_WriteCode)(u8 *self, u8 *d)
{
    s32 i;
    s32 j;
    s32 n;

    for (i = 0; i < 0xDB; i++) {
        d[i] = 0;
    }
    if (Player_IsUsed((void *)self) != 0 && (u32)Player_HasInvalidData((void *)self) != 1) {
    for (i = 0, j = 0; i < 10; i++, j += 2) {
        (d + j)[0] = Player_GetSavedNameLetter((void *)self, i) >> 8;
        (d + j)[1] = Player_GetSavedNameLetter((void *)self, i);
    }
    for (j = 0, i = 0x14; j < 14; j++, i += 2) {
        (d + i)[0] = Player_GetLastNameLetter((void *)self, j) >> 8;
        (d + i)[1] = Player_GetLastNameLetter((void *)self, j);
    }
    for (j = 0, i = 0x30; j < 14; j++, i += 2) {
        (d + i)[0] = Player_GetFirstNameLetter((void *)self, j) >> 8;
        (d + i)[1] = Player_GetFirstNameLetter((void *)self, j);
    }
    d[0x4c] = Player_GetId((void *)self) >>8;
    d[0x4d] = Player_GetId((void *)self);
    d[0x4e] = fn_1_ECBC((void *)self);
    d[0x4f] = fn_1_762D8((void *)self);
    d[0x50] = fn_1_ECC4((void *)self);
    d[0x51] = Player_GetOrigin((void *)self);
    d[0x52] = fn_1_76CAC((void *)self);
    d[0x53] = (Player_GetUniformNumber((void *)self) >> 8) & 15;
    d[0x54] = Player_GetUniformNumber((void *)self);
    d[0x55] = Player_GetRecordTeam((void *)self);
    d[0x56] = fn_1_16EA4((void *)self) -1;
    d[0x57] = Player_GetSkinColor((void *)self);
    d[0x58] = Player_GetBatType((void *)self);
    d[0x59] = Player_GetGloveColor((void *)self);
    d[0x5a] = Player_GetAccessory1((void *)self);
    d[0x5b] = Player_GetAccessory2((void *)self);
    d[0x5c] = fn_1_76CB4((void *)self);
    d[0x5d] = (Player_GetBattingForm((void *)self) >> 8) & 15;
    d[0x5e] = Player_GetBattingForm((void *)self);
    d[0x5f] = (Player_GetPitchingForm((void *)self) >> 8) & 15;
    d[0x60] = Player_GetPitchingForm((void *)self);
    d[0x61] = fn_1_76CBC((void *)self);
    d[0x62] = Player_GetMainPosition((void *)self);
    d[0x63] = Player_GetAptitude((void *)self, 1);
    d[0x64] = Player_GetAptitude((void *)self, 2);
    d[0x65] = Player_GetAptitude((void *)self, 3);
    d[0x66] = Player_GetAptitude((void *)self, 4);
    d[0x67] = Player_GetAptitude((void *)self, 5);
    d[0x68] = Player_GetAptitude((void *)self, 6);
    d[0x69] = Player_GetAptitude((void *)self, 7);
    d[0x6a] = Player_GetAptitude((void *)self, 8);
    d[0x6b] = Player_GetAptitude((void *)self, 9);
    d[0x6c] = Player_GetRoleAptitude((void *)self, 0);
    d[0x6d] = Player_GetRoleAptitude((void *)self, 1);
    d[0x6e] = Player_GetRoleAptitude((void *)self, 2);
    d[0x6f] = Player_GetThrowingHand((void *)self);
    d[0x70] = Player_GetBattingSide((void *)self);
    d[0x71] = Player_GetTrajectory((void *)self);
    d[0x72] = Player_GetContact((void *)self) -1;
    d[0x73] = Player_GetPower((void *)self);
    d[0x74] = Player_GetRunSpeed((void *)self);
    d[0x75] = Player_GetArmStrength((void *)self);
    d[0x76] = Player_GetFielding((void *)self);
    d[0x77] = Player_GetErrorResistance((void *)self);
    d[0x78] = Player_GetVersusLeftyTrait((void *)self) +2;
    d[0x79] = Player_GetClutchTrait((void *)self) +2;
    d[0x7a] = Player_GetCatcherTrait((void *)self);
    { u8 tmp[0x14];
    Traits_CopyFromPlayer(tmp, self);
    Player_PackTraits((void *)tmp, (Bits74960 *)(d + 0x7B));
    Traits_Destroy(tmp, -1); }
    d[0x8c] = Player_GetPitchSpeed((void *)self) -80;
    d[0x8d] = Player_GetControl((void *)self);
    d[0x8e] = Player_GetStamina((void *)self);
    d[0x8f] = fn_1_762E0((void *)self);
    d[0x90] = Player_IsRookie((void *)self);
    d[0x91] = Player_GetBirthYear((void *)self) -1900;
    d[0x92] = Player_GetBirthMonth((void *)self);
    d[0x93] = Player_GetBirthDay((void *)self);
    d[0x94] = fn_1_76CF8((void *)self);
    d[0x95] = Player_GetProYears((void *)self);
    d[0x96] = Player_GetPitchType((void *)self, 1);
    d[0x97] = Player_GetPitchLevel((void *)self, 1);
    d[0x98] = Player_GetPitchType((void *)self, 2);
    d[0x99] = Player_GetPitchLevel((void *)self, 2);
    d[0x9a] = Player_GetPitchType((void *)self, 3);
    d[0x9b] = Player_GetPitchLevel((void *)self, 3);
    d[0x9c] = Player_GetPitchType((void *)self, 4);
    d[0x9d] = Player_GetPitchLevel((void *)self, 4);
    d[0x9e] = Player_GetPitchType((void *)self, 5);
    d[0x9f] = Player_GetPitchLevel((void *)self, 5);
    d[0xa0] = Player_GetPitchType((void *)self, 6);
    d[0xa1] = Player_GetPitchLevel((void *)self, 6);
    d[0xa2] = Player_GetPitchType((void *)self, 7);
    d[0xa3] = Player_GetPitchLevel((void *)self, 7);
    d[0xa4] = Player_GetPitchType((void *)self, 8);
    d[0xa5] = Player_GetPitchLevel((void *)self, 8);
    d[0xa6] = Player_GetPitchType((void *)self, 9);
    d[0xa7] = Player_GetPitchLevel((void *)self, 9);
    d[0xa8] = Player_GetPitchType((void *)self, 10);
    d[0xa9] = Player_GetPitchLevel((void *)self, 10);
    d[0xaa] = Player_GetPitchType((void *)self, 11);
    d[0xab] = Player_GetPitchLevel((void *)self, 11);
    d[0xac] = Player_GetPitchType((void *)self, 12);
    d[0xad] = Player_GetPitchLevel((void *)self, 12);
    for (n = 0; n < 9; n++) {
        d[0xAE + n] = Player_GetOwnPitchNameLetter((void *)self, n);
    }
    d[0xb7] = Player_GetOwnPitchType((void *)self);
    d[0xb9] = Player_GetOwnPitchDrop((void *)self);
    d[0xb8] = Player_GetOwnPitchSideBreak((void *)self) +15;
    d[0xba] = Player_GetOwnPitchSpeedKept((void *)self) +4;
    d[0xbb] = Player_GetOwnPitchLateness((void *)self);
    d[0xbc] = Player_GetOwnPitchSpeedCut((void *)self);
    d[0xbd] = fn_1_76D68((void *)self, 0);
    d[0xbe] = fn_1_76D68((void *)self, 1);
    d[0xbf] = fn_1_76D68((void *)self, 2);
    d[0xc0] = fn_1_76D68((void *)self, 3);
    d[0xc1] = fn_1_76D68((void *)self, 4);
    d[0xc2] = fn_1_76D68((void *)self, 5);
    d[0xc3] = fn_1_76D68((void *)self, 6);
    d[0xc4] = fn_1_76D68((void *)self, 7);
    d[0xc5] = fn_1_76D68((void *)self, 8);
    d[0xc6] = Player_GetZoneUpIn((void *)self) &3;
    d[0xc7] = Player_GetZoneUp((void *)self) &3;
    d[0xc8] = Player_GetZoneUpAway((void *)self) &3;
    d[0xc9] = Player_GetZoneIn((void *)self) &3;
    d[0xca] = Player_GetZoneMiddle((void *)self) &3;
    d[0xcb] = Player_GetZoneAway((void *)self) &3;
    d[0xcc] = Player_GetZoneDownIn((void *)self) &3;
    d[0xcd] = Player_GetZoneDown((void *)self) &3;
    d[0xce] = Player_GetZoneDownAway((void *)self) &3;
    d[0xcf] = Player_GetHairStyle((void *)self);
    d[0xd0] = Player_GetHairColor((void *)self);
    d[0xd1] = Player_GetBeard((void *)self);
    d[0xd2] = Player_GetBeardColor((void *)self);
    d[0xd3] = Player_GetEarringSide((void *)self);
    d[0xd4] = Player_GetEarringColor((void *)self);
    d[0xd5] = Player_GetGlasses((void *)self);
    d[0xd6] = Player_GetGlassesColor((void *)self);
    d[0xd7] = Player_GetFace((void *)self) >>24;
    d[0xd8] = Player_GetFace((void *)self) >>16;
    d[0xd9] = Player_GetFace((void *)self) >>8;
    d[0xda] = Player_GetFace((void *)self);
    }
}
#pragma dont_inline reset

#pragma pop


/* Gives one letter of a player's last name. */
u16 Player_GetLastNameLetter(u8 *arg0, s32 arg1)
{
    if (arg1 < 0) {
        arg1 = 0;
    }
    if (arg1 > 13) {
        arg1 = 13;
    }
    return *(u16 *)(arg0 + arg1 * 2 + 0x14);
}

/* Gives one letter of a player's first name. */
u16 Player_GetFirstNameLetter(u8 *arg0, s32 arg1)
{
    if (arg1 < 0) {
        arg1 = 0;
    }
    if (arg1 > 13) {
        arg1 = 13;
    }
    return *(u16 *)(arg0 + arg1 * 2 + 0x30);
}

unsigned char fn_1_76CAC(unsigned char *arg0) {
    return arg0[0x61];
}

unsigned char fn_1_76CB4(unsigned char *arg0) {
    return arg0[0x5B];
}

unsigned char fn_1_76CBC(unsigned char *arg0) {
    return arg0[0x60];
}

/* Tells how the player does against left-handers. */
signed char Player_GetVersusLeftyTrait(unsigned char *arg0) {
    return (signed char)arg0[0x78] - 2;
}

/* Tells how the player does in the clutch. */
s8 Player_GetClutchTrait(u8 *arg0)
{
    return (s8)arg0[0x79] - 2;
}

/* Tells how good a catcher is at helping his pitcher. */
s8 Player_GetCatcherTrait(u8 *arg0)
{
    return (s8)arg0[0x7A];
}

u8 fn_1_76CF8(u8 *arg0)
{
    return arg0[0x98];
}

/* Gives one letter of the name of a pitcher's own pitch. */
u8 Player_GetOwnPitchNameLetter(u8 *arg0, s32 arg1)
{
    if (arg1 < 0) {
        arg1 = 0;
    }
    if (arg1 > 8) {
        arg1 = 8;
    }
    return arg0[arg1 + 0xB5];
}

u8 Player_GetOwnPitchType(u8 *arg0)
{
    return arg0[0xBE];
}

/* Tells how far a pitcher's own pitch drops. */
s8 Player_GetOwnPitchDrop(u8 *arg0)
{
    return (s8)arg0[0xC0];
}

/* Tells how far a pitcher's own pitch breaks to the side. */
s8 Player_GetOwnPitchSideBreak(u8 *arg0)
{
    return (s8)arg0[0xBF];
}

/* Tells how well a pitcher's own pitch keeps its speed until the plate. */
s8 Player_GetOwnPitchSpeedKept(u8 *arg0)
{
    return (s8)arg0[0xC1];
}

/* Tells how late a pitcher's own pitch breaks. */
s8 Player_GetOwnPitchLateness(u8 *arg0)
{
    return (s8)arg0[0xC2];
}

/* Tells how much slower a pitcher's own pitch is. */
s8 Player_GetOwnPitchSpeedCut(u8 *arg0)
{
    return (s8)arg0[0xC3];
}

u8 fn_1_76D68(u8 *arg0, u32 arg1)
{
    if (arg1 > 8) {
        arg1 = 8;
    }
    return (arg0 + arg1)[0xC4];
}

/* Tells how well a batter hits high and inside pitches. */
s32 Player_GetZoneUpIn(s8 *arg0)
{
    return arg0[0xCD];
}

/* Tells how well a batter hits high pitches over the middle. */
s32 Player_GetZoneUp(s8 *arg0)
{
    return arg0[0xCE];
}

/* Tells how well a batter hits high and away pitches. */
s32 Player_GetZoneUpAway(s8 *arg0)
{
    return arg0[0xCF];
}

/* Tells how well a batter hits inside pitches at middle height. */
s32 Player_GetZoneIn(s8 *arg0)
{
    return arg0[0xD0];
}

/* Tells how well a batter hits pitches down the middle. */
s32 Player_GetZoneMiddle(s8 *arg0)
{
    return arg0[0xD1];
}

/* Tells how well a batter hits outside pitches at middle height. */
s32 Player_GetZoneAway(s8 *arg0)
{
    return arg0[0xD2];
}

/* Tells how well a batter hits low and inside pitches. */
s32 Player_GetZoneDownIn(s8 *arg0)
{
    return arg0[0xD3];
}

/* Tells how well a batter hits low pitches over the middle. */
s32 Player_GetZoneDown(s8 *arg0)
{
    return arg0[0xD4];
}

/* Tells how well a batter hits low and away pitches. */
s32 Player_GetZoneDownAway(s8 *arg0)
{
    return arg0[0xD5];
}

extern void Player_WriteCode(u8 *, u8 *);
extern u16 Player_GetHomeRuns(void *);
extern u16 Player_GetBattingAverage(void *);
extern u16 Player_GetRunsBattedIn(void *);
extern u16 Player_GetEarnedRunAverage(void *);
extern u32 Player_GetVoiceKey(void *);
extern u8 fn_1_76EDC(u8 *);
/* Writes a player as a block of bytes to be saved, with last season's numbers and his recorded name. */
void Player_WriteCodeWithStats(u8 *arg0, u8 *arg1) {
    Player_WriteCode(arg0, arg1);
    arg1[0xdb] = Player_GetHomeRuns(arg0) >> 8;
    arg1[0xdc] = Player_GetHomeRuns(arg0);
    arg1[0xdd] = Player_GetBattingAverage(arg0) >> 8;
    arg1[0xde] = Player_GetBattingAverage(arg0);
    arg1[0xdf] = Player_GetRunsBattedIn(arg0) >> 8;
    arg1[0xe0] = Player_GetRunsBattedIn(arg0);
    arg1[0xe1] = Player_GetEarnedRunAverage(arg0) >> 8;
    arg1[0xe2] = Player_GetEarnedRunAverage(arg0);
    arg1[0xe3] = Player_GetVoiceKey(arg0) >> 24;
    arg1[0xe4] = Player_GetVoiceKey(arg0) >> 16;
    arg1[0xe5] = Player_GetVoiceKey(arg0) >> 8;
    arg1[0xe6] = Player_GetVoiceKey(arg0);
    arg1[0xe7] = fn_1_76EDC(arg0);
}

u8 fn_1_76EDC(u8 *arg0)
{
    return arg0[0xA8];
}

extern void Player_SetSavedNameLetter(u16 *, s32, u16);
extern u32 Password_IsPlayerInvalid(u8 *);
extern void Player_SetLastNameLetter(u8 *, s32, u16);
extern void Player_SetFirstNameLetter(u8 *, s32, u16);
extern void Player_SetId(void *, u16);
extern void fn_1_779E0(void *, u32);
extern void fn_1_773C(void *, u32);
extern void fn_1_7750(void *, u8);
extern void Player_SetOrigin(void *, u32);
extern void fn_1_779F4(void *, u8);
extern void Player_SetUniformNumber(void *, u16);
extern void Player_SetRecordTeam(void *, u32);
extern void Player_SetLevel(void *, u32);
extern void Player_SetSkinColor(void *, u32);
extern void Player_SetBatType(void *, u32);
extern void Player_SetGloveColor(void *, u32);
extern void Player_SetAccessory1(void *, u32);
extern void Player_SetAccessory2(void *, u32);
extern void fn_1_779FC(void *, u32);
extern void Player_SetBattingForm(void *, u16);
extern void Player_SetPitchingForm(void *, u16);
extern void fn_1_77A10(void *, u8);
extern void Player_SetMainPosition(void *, u32);
extern void Player_SetAptitude(void *, u32, u32);
extern void Player_SetRoleAptitude(void *, u32, u32);
extern void Player_SetThrowingHand(void *, u32);
extern void Player_SetBattingSide(void *, u32);
extern void Player_SetTrajectory(void *, u32);
extern void Player_SetContact(void *, u32);
extern void Player_SetPower(void *, u8);
extern void Player_SetRunSpeed(void *, u32);
extern void Player_SetArmStrength(void *, u32);
extern void Player_SetFielding(void *, u32);
extern void Player_SetErrorResistance(void *, u32);
extern void Player_SetVersusLeftyTrait(void *, signed char);
extern void Player_SetClutchTrait(void *, signed char);
extern void Player_SetCatcherTrait(void *, signed char);
extern void Player_ReadCodeBattingTraits(void *, u8 *);
extern void Player_SetPitchSpeed(void *, u32);
extern void Player_SetControl(void *, u8);
extern void Player_SetStamina(void *, u8);
extern void Player_ReadCodePitchingTraits(void *, u8 *);
extern void fn_1_77ACC(void *, u8);
extern void Player_SetRookie(void *, s8);
extern void Player_SetBirthYear(void *, u32);
extern void Player_SetBirthMonth(void *, u32);
extern void Player_SetBirthDay(void *, u32);
extern void fn_1_77B60(void *, u8);
extern void Player_SetProYears(void *, u32);
extern void Player_SetPitchType(void *, s32, s32);
extern void Player_SetPitchLevel(void *, u32, u32);
extern void Player_SetOwnPitchNameLetter(void *, s32, u8);
extern void Player_SetOwnPitchType(void *, u32);
extern void Player_SetOwnPitchSideBreak(void *, s8);
extern void Player_SetOwnPitchDrop(void *, s8);
extern void Player_SetOwnPitchSpeedKept(void *, s8);
extern void Player_SetOwnPitchLateness(void *, s8);
extern void Player_SetOwnPitchSpeedCut(void *, s8);
extern void fn_1_77C70(void *, u32, u32);
extern void Player_SetZoneUpIn(u8 *, s32);
extern void Player_SetZoneUp(u8 *, s32);
extern void Player_SetZoneUpAway(u8 *, s32);
extern void Player_SetZoneIn(u8 *, s32);
extern void Player_SetZoneMiddle(u8 *, s32);
extern void Player_SetZoneAway(u8 *, s32);
extern void Player_SetZoneDownIn(u8 *, s32);
extern void Player_SetZoneDown(u8 *, s32);
extern void Player_SetZoneDownAway(u8 *, s32);
extern void Player_SetHairStyle(void *, u32);
extern void Player_SetHairColor(void *, u32);
extern void Player_SetBeard(void *, u32);
extern void Player_SetBeardColor(void *, u32);
extern void Player_SetEarringSide(void *, u32);
extern void Player_SetEarringColor(void *, u32);
extern void Player_SetGlasses(void *, u32);
extern void Player_SetGlassesColor(void *, u32);
extern void Player_SetFace(void *, s32);
extern void Player_SetHomeRuns(void *, u16);
extern void Player_SetBattingAverage(void *, u32);
extern void Player_SetRunsBattedIn(void *, u16);
extern void Player_SetVoiceKey(void *, s32);
extern void fn_1_77C9C(void *, u32);
extern void Player_SetEarnedRunAverage(void *, u32);
/* Rebuilds a player from the block of bytes of a password; tells whether it was not valid. */
s32 Player_ReadCode(void *arg0, u8 *arg1)
{
    s32 i, offset, j;
    u32 value;
    u8 first = ((arg1[0] << 8) + arg1[1]);
    s8 a, b, c;
    s32 k;

    if (first == 0xFEFE || first == 0xFFFF) {
        Player_SetSavedNameLetter(arg0, 0, 0xFFFF);
        return 1;
    }
    if (arg1[0x51] == 0 || arg1[0x51] >= 10U) {
        Player_SetSavedNameLetter(arg0, 0, 0xFFFF);
        return 1;
    }
    if (arg1[0x4F] == 0 || arg1[0x4F] > 15U) {
        Player_SetSavedNameLetter(arg0, 0, 0xFFFF);
        return 1;
    }
    if (Password_IsPlayerInvalid(arg1) == 1) {
        Player_SetSavedNameLetter(arg0, 0, 0xFFFF);
        return 1;
    }

    for (j = 0, offset = 0; j < 10; j++, offset += 2) {
        value = arg1[offset] & 0x3F;
        value <<= 8;
        value += arg1[offset + 1];
        Player_SetSavedNameLetter(arg0, j, value);
    }
    for (i = 0, offset = 0x14; i < 14; i++, offset += 2) {
        value = arg1[offset] & 0x3F;
        value <<= 8;
        value += arg1[offset + 1];
        Player_SetLastNameLetter(arg0, i, value);
    }
    for (i = 0, offset = 0x30; i < 14; i++, offset += 2) {
        Player_SetFirstNameLetter(arg0, i, ((arg1[offset] & 0x3F) << 8) + arg1[offset + 1]);
    }

    Player_SetId(arg0, (arg1[0x4C] << 8) + arg1[0x4D]);
    fn_1_779E0(arg0, arg1[0x4E]);
    fn_1_773C(arg0, arg1[0x4F]);
    fn_1_7750(arg0, arg1[0x50]);
    Player_SetOrigin(arg0, arg1[0x51]);
    fn_1_779F4(arg0, arg1[0x52] & 1);
    value = arg1[0x53] & 0xF;
    value <<= 8;
    value += arg1[0x54];
    Player_SetUniformNumber(arg0, value);
    Player_SetRecordTeam(arg0, arg1[0x55]);
    Player_SetLevel(arg0, (u8)(arg1[0x56] + 1));
    Player_SetSkinColor(arg0, arg1[0x57]);
    Player_SetBatType(arg0, arg1[0x58]);
    Player_SetGloveColor(arg0, arg1[0x59]);
    Player_SetAccessory1(arg0, arg1[0x5A]);
    Player_SetAccessory2(arg0, arg1[0x5B]);
    fn_1_779FC(arg0, arg1[0x5C]);
    value = arg1[0x5D] & 3;
    value <<= 8;
    value += arg1[0x5E];
    Player_SetBattingForm(arg0, value);
    value = arg1[0x5F] & 3;
    value <<= 8;
    value += arg1[0x60];
    Player_SetPitchingForm(arg0, value);
    fn_1_77A10(arg0, arg1[0x61]);
    Player_SetMainPosition(arg0, arg1[0x62]);
    Player_SetAptitude(arg0, 1, arg1[0x63]);
    Player_SetAptitude(arg0, 2, arg1[0x64]);
    Player_SetAptitude(arg0, 3, arg1[0x65]);
    Player_SetAptitude(arg0, 4, arg1[0x66]);
    Player_SetAptitude(arg0, 5, arg1[0x67]);
    Player_SetAptitude(arg0, 6, arg1[0x68]);
    Player_SetAptitude(arg0, 7, arg1[0x69]);
    Player_SetAptitude(arg0, 8, arg1[0x6A]);
    Player_SetAptitude(arg0, 9, arg1[0x6B]);
    Player_SetRoleAptitude(arg0, 0, arg1[0x6C]);
    Player_SetRoleAptitude(arg0, 1, arg1[0x6D]);
    Player_SetRoleAptitude(arg0, 2, arg1[0x6E]);
    Player_SetThrowingHand(arg0, arg1[0x6F]);
    Player_SetBattingSide(arg0, arg1[0x70]);
    Player_SetTrajectory(arg0, arg1[0x71]);
    Player_SetContact(arg0, (u8)(arg1[0x72] + 1));
    Player_SetPower(arg0, arg1[0x73]);
    Player_SetRunSpeed(arg0, arg1[0x74]);
    Player_SetArmStrength(arg0, arg1[0x75]);
    Player_SetFielding(arg0, arg1[0x76]);
    Player_SetErrorResistance(arg0, arg1[0x77]);
    Player_SetVersusLeftyTrait(arg0, (s8)arg1[0x78] - 2);
    Player_SetClutchTrait(arg0, (s8)arg1[0x79] - 2);
    Player_SetCatcherTrait(arg0, arg1[0x7A]);
    Player_ReadCodeBattingTraits(arg0, arg1 + 0x7B);
    Player_SetPitchSpeed(arg0, (u8)(arg1[0x8C] + 80));
    Player_SetControl(arg0, arg1[0x8D]);
    Player_SetStamina(arg0, arg1[0x8E]);
    Player_ReadCodePitchingTraits(arg0, arg1 + 0x7B);
    fn_1_77ACC(arg0, arg1[0x8F]);
    if (arg1[0x90]) {
        Player_SetRookie(arg0, 1);
    }
    Player_SetBirthYear(arg0, (u16)(arg1[0x91] + 1900));
    if (!arg1[0x92]) {
        return 1;
    }
    Player_SetBirthMonth(arg0, arg1[0x92]);
    if (!arg1[0x93]) {
        return 1;
    }
    Player_SetBirthDay(arg0, arg1[0x93]);
    fn_1_77B60(arg0, arg1[0x94]);
    Player_SetProYears(arg0, arg1[0x95]);

    Player_SetPitchType(arg0, 0, 1);
    Player_SetPitchLevel(arg0, 0, 1);
    Player_SetPitchType(arg0, 1, arg1[0x96]);
    Player_SetPitchLevel(arg0, 1, arg1[0x97]);
    Player_SetPitchType(arg0, 2, arg1[0x98]);
    Player_SetPitchLevel(arg0, 2, arg1[0x99]);
    Player_SetPitchType(arg0, 3, arg1[0x9A]);
    Player_SetPitchLevel(arg0, 3, arg1[0x9B]);
    Player_SetPitchType(arg0, 4, arg1[0x9C]);
    Player_SetPitchLevel(arg0, 4, arg1[0x9D]);
    Player_SetPitchType(arg0, 5, arg1[0x9E]);
    Player_SetPitchLevel(arg0, 5, arg1[0x9F]);
    Player_SetPitchType(arg0, 6, arg1[0xA0]);
    Player_SetPitchLevel(arg0, 6, arg1[0xA1]);
    Player_SetPitchType(arg0, 7, arg1[0xA2]);
    Player_SetPitchLevel(arg0, 7, arg1[0xA3]);
    Player_SetPitchType(arg0, 8, arg1[0xA4]);
    Player_SetPitchLevel(arg0, 8, arg1[0xA5]);
    Player_SetPitchType(arg0, 9, arg1[0xA6]);
    Player_SetPitchLevel(arg0, 9, arg1[0xA7]);
    Player_SetPitchType(arg0, 10, arg1[0xA8]);
    Player_SetPitchLevel(arg0, 10, arg1[0xA9]);
    Player_SetPitchType(arg0, 11, arg1[0xAA]);
    Player_SetPitchLevel(arg0, 11, arg1[0xAB]);
    Player_SetPitchType(arg0, 12, arg1[0xAC]);
    Player_SetPitchLevel(arg0, 12, arg1[0xAD]);

    for (k = 0; k < 9; k++) {
        Player_SetOwnPitchNameLetter(arg0, k, arg1[0xAE + k]);
    }
    Player_SetOwnPitchType(arg0, arg1[0xB7]);
    a = arg1[0xB8];
    b = arg1[0xB9];
    c = arg1[0xBA];
    Player_SetOwnPitchSideBreak(arg0, (s16)(a - 15));
    Player_SetOwnPitchDrop(arg0, b);
    Player_SetOwnPitchSpeedKept(arg0, c - 4);
    a = arg1[0xBB];
    b = arg1[0xBC];
    Player_SetOwnPitchLateness(arg0, a);
    Player_SetOwnPitchSpeedCut(arg0, b);

    {
        s8 flags[9] = {0};
        fn_1_77C70(arg0, 0, arg1[0xBD] & 7);
        fn_1_77C70(arg0, 1, arg1[0xBE] & 7);
        fn_1_77C70(arg0, 2, arg1[0xBF] & 7);
        fn_1_77C70(arg0, 3, arg1[0xC0] & 7);
        fn_1_77C70(arg0, 4, arg1[0xC1] & 7);
        fn_1_77C70(arg0, 5, arg1[0xC2] & 7);
        fn_1_77C70(arg0, 6, arg1[0xC3] & 7);
        fn_1_77C70(arg0, 7, arg1[0xC4] & 7);
        fn_1_77C70(arg0, 8, arg1[0xC5] & 7);

        flags[0] = arg1[0xC6];
        flags[1] = arg1[0xC7];
        flags[2] = arg1[0xC8];
        flags[3] = arg1[0xC9];
        flags[4] = arg1[0xCA];
        flags[5] = arg1[0xCB];
        flags[6] = arg1[0xCC];
        flags[7] = arg1[0xCD];
        flags[8] = arg1[0xCE];
        if (flags[0] & 0xFE) {
            flags[0] = -1;
        }
        if (flags[1] & 0xFE) {
            flags[1] = -1;
        }
        if (flags[2] & 0xFE) {
            flags[2] = -1;
        }
        if (flags[3] & 0xFE) {
            flags[3] = -1;
        }
        if (flags[4] & 0xFE) {
            flags[4] = -1;
        }
        if (flags[5] & 0xFE) {
            flags[5] = -1;
        }
        if (flags[6] & 0xFE) {
            flags[6] = -1;
        }
        if (flags[7] & 0xFE) {
            flags[7] = -1;
        }
        if (flags[8] & 0xFE) {
            flags[8] = -1;
        }
        Player_SetZoneUpIn(arg0, flags[0]);
        Player_SetZoneUp(arg0, flags[1]);
        Player_SetZoneUpAway(arg0, flags[2]);
        Player_SetZoneIn(arg0, flags[3]);
        Player_SetZoneMiddle(arg0, flags[4]);
        Player_SetZoneAway(arg0, flags[5]);
        Player_SetZoneDownIn(arg0, flags[6]);
        Player_SetZoneDown(arg0, flags[7]);
        Player_SetZoneDownAway(arg0, flags[8]);
    }
    Player_SetHairStyle(arg0, arg1[0xCF]);
    Player_SetHairColor(arg0, arg1[0xD0]);
    Player_SetBeard(arg0, arg1[0xD1]);
    Player_SetBeardColor(arg0, arg1[0xD2]);
    Player_SetEarringSide(arg0, arg1[0xD3]);
    Player_SetEarringColor(arg0, arg1[0xD4]);
    Player_SetGlasses(arg0, arg1[0xD5]);
    Player_SetGlassesColor(arg0, arg1[0xD6]);

    value = arg1[0xD7];
    value <<= 8;
    value += arg1[0xD8];
    value <<= 8;
    value += arg1[0xD9];
    value <<= 8;
    value += arg1[0xDA];
    Player_SetFace(arg0, value);
    Player_SetHomeRuns(arg0, 0x3FF);
    Player_SetBattingAverage(arg0, 0x3FF);
    Player_SetRunsBattedIn(arg0, 0x3FF);
    Player_SetVoiceKey(arg0, 0);
    fn_1_77C9C(arg0, 0);
    Player_SetEarnedRunAverage(arg0, 0x3FFF);
    return 0;
}

/* Writes one letter of a player's last name. */
void Player_SetLastNameLetter(u8 *arg0, s32 arg1, u16 arg2)
{
    if (arg1 < 0) {
        arg1 = 0;
    }
    if (arg1 > 13) {
        arg1 = 13;
    }
    *(u16 *)(arg0 + arg1 * 2 + 0x14) = arg2;
}

/* Writes one letter of a player's first name. */
void Player_SetFirstNameLetter(u8 *arg0, s32 arg1, u16 arg2)
{
    if (arg1 < 0) {
        arg1 = 0;
    }
    if (arg1 > 13) {
        arg1 = 13;
    }
    *(u16 *)(arg0 + arg1 * 2 + 0x30) = arg2;
}

void fn_1_779E0(void *arg0, u32 arg1)
{
    if (arg1 > 6) {
        arg1 = 6;
    }
    M2C_FIELD(arg0, u8 *, 0x4E) = arg1;
}

void fn_1_779F4(void *arg0, u8 arg1) {
    M2C_FIELD(arg0, u8 *, 0x61) = arg1;
}

void fn_1_779FC(void *arg0, u32 arg1) {
    if (arg1 > 2) {
        arg1 = 2;
    }
    M2C_FIELD(arg0, u8 *, 0x5B) = arg1;
}

void fn_1_77A10(void *arg0, u8 arg1) {
    M2C_FIELD(arg0, u8 *, 0x60) = arg1;
}

/* Sets how well a pitcher does as a starter, a reliever or a closer, 0 to 7. */
void Player_SetRoleAptitude(void *arg0, u32 arg1, u32 arg2) {
    if (arg1 > 2) {
        arg1 = 2;
    }
    if (arg2 > 7) {
        arg2 = 7;
    }
    ((u8 *)arg0)[arg1 + 0x6C] = arg2;
}

/* Sets how well a batter does against left-handed pitchers. */
void Player_SetVersusLeftyTrait(void *arg0, s8 arg1)
{
    if (arg1 < -2) {
        arg1 = -2;
    }
    if (arg1 > 2) {
        arg1 = 2;
    }
    M2C_FIELD(arg0, u8 *, 0x78) = arg1 + 2;
}

/* Sets how well a batter does with runners in scoring position. */
void Player_SetClutchTrait(void *arg0, s8 arg1) {
    if (arg1 < -2) {
        arg1 = -2;
    }
    if (arg1 > 2) {
        arg1 = 2;
    }
    M2C_FIELD(arg0, u8 *, 0x79) = arg1 + 2;
}

void Player_SetCatcherTrait(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s8 *, 0x7A) = arg1;
}

/* Sets how fast a pitcher throws, between 80 and 170 km/h. */
void Player_SetPitchSpeed(void *arg0, u32 arg1) {
    if (arg1 < 80) {
        arg1 = 80;
    }
    if (arg1 > 170) {
        arg1 = 170;
    }
    M2C_FIELD(arg0, u8 *, 0x90) = arg1;
}

void Player_SetControl(void *arg0, u8 arg1) {
    M2C_FIELD(arg0, u8 *, 0x91) = arg1;
}

void Player_SetStamina(void *arg0, u8 arg1) {
    M2C_FIELD(arg0, u8 *, 0x92) = arg1;
}

void fn_1_77ACC(void *arg0, u8 arg1) {
    M2C_FIELD(arg0, u8 *, 0x93) = arg1;
}

/* Marks whether a player is a rookie. */
void Player_SetRookie(void *arg0, s8 arg1) {
    if (arg1 != 0) {
        M2C_FIELD(arg0, s8 *, 0x94) |= 8;
    } else {
        M2C_FIELD(arg0, s8 *, 0x94) &= ~8;
    }
}

/* Sets the year a player was born, from 1900 to 2047. */
void Player_SetBirthYear(void *arg0, u32 arg1) {
    if (arg1 < 0x76C) {
        arg1 = 0x76C;
    }
    if (arg1 > 0x7FF) {
        arg1 = 0x7FF;
    }
    M2C_FIELD(arg0, u8 *, 0x95) = arg1 - 0x76C;
}

/* Sets the month a player was born. */
void Player_SetBirthMonth(void *arg0, u32 arg1)
{
    if (arg1 < 1) {
        arg1 = 1;
    }
    if (arg1 > 12) {
        arg1 = 12;
    }
    M2C_FIELD(arg0, u8 *, 0x96) = arg1;
}

/* Sets the day of the month a player was born. */
void Player_SetBirthDay(void *arg0, u32 arg1) {
    if (arg1 < 1) {
        arg1 = 1;
    }
    if (arg1 > 31) {
        arg1 = 31;
    }
    M2C_FIELD(arg0, u8 *, 0x97) = arg1;
}

void fn_1_77B60(void *arg0, u8 arg1) {
    M2C_FIELD(arg0, u8 *, 0x98) = arg1;
}

/* Sets how many years a player has been a professional, up to 63. */
void Player_SetProYears(void *arg0, u32 arg1) {
    if (arg1 > 63) {
        arg1 = 63;
    }
    M2C_FIELD(arg0, u8 *, 0x99) = arg1;
}

/* Writes one letter of the name of a pitcher's own pitch. */
void Player_SetOwnPitchNameLetter(void *arg0, s32 arg1, u8 arg2) {
    if (arg1 < 0) {
        arg1 = 0;
    }
    if (arg1 > 8) {
        arg1 = 8;
    }
    ((u8 *)((u32)arg0 + arg1))[0xB5] = arg2;
}

/* Sets which pitch a pitcher's own pitch is based on. */
void Player_SetOwnPitchType(void *arg0, u32 arg1) {
    if (arg1 > 28) {
        arg1 = 28;
    }
    *(u8 *)((u8 *)arg0 + 0xBE) = arg1;
}

/* Sets how far a pitcher's own pitch breaks to the side. */
void Player_SetOwnPitchSideBreak(void *arg0, s8 arg1) {
    if (arg1 < -30) {
        arg1 = -30;
    }
    if (arg1 > 30) {
        arg1 = 30;
    }
    *(s8 *)((u8 *)arg0 + 0xBF) = arg1;
}

/* Sets how far a pitcher's own pitch drops. */
void Player_SetOwnPitchDrop(void *arg0, s8 arg1) {
    if (arg1 < 0) {
        arg1 = 0;
    }
    if (arg1 > 30) {
        arg1 = 30;
    }
    *(s8 *)((u8 *)arg0 + 0xC0) = arg1;
}

/* Sets how well a pitcher's own pitch keeps its speed until the plate. */
void Player_SetOwnPitchSpeedKept(void *arg0, s8 arg1) {
    if (arg1 < -4) {
        arg1 = -4;
    }
    if (arg1 > 2) {
        arg1 = 2;
    }
    *(s8 *)((u8 *)arg0 + 0xC1) = arg1;
}

/* Sets how late a pitcher's own pitch breaks. */
void Player_SetOwnPitchLateness(void *arg0, s8 arg1) {
    if (arg1 < 0) {
        arg1 = 0;
    }
    if (arg1 > 5) {
        arg1 = 5;
    }
    ((s8 *)arg0)[0xC2] = arg1;
}

/* Sets how much slower a pitcher's own pitch is. */
void Player_SetOwnPitchSpeedCut(void *arg0, s8 arg1) {
    if (arg1 < 0) {
        arg1 = 0;
    }
    if (arg1 > 30) {
        arg1 = 30;
    }
    ((s8 *)arg0)[0xC3] = arg1;
}

void fn_1_77C70(void *arg0, u32 arg1, u32 arg2) {
    if (arg1 > 8) {
        arg1 = 8;
    }
    if (arg2 > 7) {
        arg2 = 7;
    }
    *(u8 *)((u32)arg0 + arg1 + 0xC4) = arg2;
}

#pragma dont_inline on
void Player_SetVoiceKey(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0xA4) = arg1;
}

void fn_1_77C9C(void *arg0, u32 arg1) {
    if (arg1 > 1) {
        arg1 = 1;
    }
    M2C_FIELD(arg0, u8 *, 0xA8) = arg1;
}

/* Sets a pitcher's earned run average of last season, in hundredths. */
void Player_SetEarnedRunAverage(void *arg0, u32 arg1) {
    if (arg1 <= 0x3FFF) {
        M2C_FIELD(arg0, u16 *, 0xA0) = arg1;
    } else {
        M2C_FIELD(arg0, u16 *, 0xA0) = 0x3FFE;
    }
}

#pragma dont_inline reset
static inline u16 pack16(u16 hi, u8 lo) {
    u16 r = (u16)(hi << 8);
    r += lo;
    return r;
}

/* Rebuilds a saved player with last season's numbers and his recorded name. */
void Player_ReadCodeWithStats(void *arg0, u8 *arg1) {
    if ((u32)Player_ReadCode(arg0, arg1) != 1) {
        Player_SetHomeRuns(arg0, pack16(arg1[0xDB], arg1[0xDC]));
        Player_SetRunsBattedIn(arg0, pack16(arg1[0xDF], arg1[0xE0]));
        Player_SetBattingAverage(arg0, pack16(arg1[0xDD], arg1[0xDE]));
        Player_SetEarnedRunAverage(arg0, pack16(arg1[0xE1], arg1[0xE2]));
        Player_SetVoiceKey(arg0, pack16(pack16(pack16(arg1[0xE3], arg1[0xE4]), arg1[0xE5]), arg1[0xE6]));
        fn_1_77C9C(arg0, arg1[0xE7]);
    }
}
#pragma cplusplus on
#pragma function_align 4
/* Makes the data of a password shorter by leaving out the zeros, and tells which of its two ways it used. */
extern "C" s32 Password_Compress(u8 *src, u8 *dst, u16 *len) {
    s32 zeros = 0;
    u32 n = *len / 8 + (*len % 8 ? 1 : 0);
    for (s32 i = 0; i < *len; i++) {
        if (src[i] == 0) {
            zeros++;
        }
    }
    if ((u32)zeros > n + 1) {
        u8 flags[255];
        u8 byte = 0;
        u8 bit = 0;
        u8 pos = n + 1;
        for (s32 i = 0; i < 255; i++) {
            flags[i] = 0;
        }
        for (s32 i = 0; i < *len; i++, src++) {
            if (*src != 0) {
                dst[pos++] = *src;
            } else {
                flags[byte] |= 1 << bit;
            }
            bit++;
            if (bit == 8) {
                bit = 0;
                byte++;
            }
        }
        dst[0] = n;
        for (s32 i = 0; (u32)i < n; i++) {
            dst[i + 1] = flags[i];
        }
        *len = pos;
        return 1;
    }
    zeros = 0;
    for (s32 i = 0; i < 40; i++) {
        if (src[i] == 0) {
            zeros++;
        }
    }
    if (zeros > 5) {
        u32 rest;
        u8 pos = 5;
        u32 bits = 0;
        for (s32 i = 0; i < 32; i++) {
            bits <<= 1;
            if (src[i] != 0) {
                dst[pos++] = src[i];
            } else {
                bits |= 1;
            }
        }
        dst[0] = bits >> 24;
        dst[1] = bits >> 16;
        dst[2] = bits >> 8;
        dst[3] = bits;
        rest = 0;
        for (s32 i = 32; i < 40; i++) {
            rest <<= 1;
            if (src[i] != 0) {
                dst[pos++] = src[i];
            } else {
                rest |= 1;
            }
        }
        dst[4] = rest;
        for (s32 i = 40; i < *len; i++) {
            dst[pos++] = src[i];
        }
        *len = pos;
        return 2;
    }
    for (s32 i = 0; i < *len; i++) {
        *dst++ = *src++;
    }
    return 0;
}
#pragma function_align reset
#pragma cplusplus reset

#pragma function_align 4
/* Puts back the zeros in the names of a password's player. */
void Password_ExpandNames(u8 *src, u8 *dst) {
    u32 flags;
    u32 mask;
    u8 pos;
    s32 i;

    flags = (src[3] + (src[2] << 8)) + ((src[0] << 24) + (src[1] << 16));
    pos = 5;
    mask = 0x80000000;
    for (i = 0; i < 0x20; i++) {
        if (flags & mask) {
            dst[i] = 0;
        } else {
            dst[i] = src[pos++];
        }
        mask >>= 1;
    }
    flags = src[4];
    mask = 0x80;
    for (i = 0x20; i < 0x28; i++) {
        if (flags & mask) {
            dst[i] = 0;
        } else {
            dst[i] = src[pos++];
        }
        mask >>= 1;
    }
    for (i = 0x28; i < 0xDB; i++) {
        dst[i] = src[pos++];
    }
}
#pragma function_align reset

#pragma function_align 4
/* Puts back all the zeros that were left out of a password. */
void Password_ExpandAll(u8 *src, u8 *dst) {
    u8 n = src[0]; u16 pos = n + 1; s32 i; s32 j;
    for (i = 0; (u32)i < n; i++) {
        for (j = 0; j < 8; j++) {
            if (src[i + 1] & (1 << j)) {
                dst[i * 8 + j] = 0;
            } else {
                dst[i * 8 + j] = src[pos++];
            }
        }
    }
}
#pragma function_align reset


s32 fn_1_786CC(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x170);
}

f32 fn_1_786D4(u8 *arg0) {
    return *(f32 *)(arg0 + 0x1D8);
}

/* Gives the ballpark that is loaded, or nothing. */
void* Stadium_Get(void) { return gStadium[0]; }

/* Prepares a screen that comes in and goes out without sliding its pieces. */
Unk8003E330* PlainScreen_Create(register Unk8003E330* arg0) {
    Screen_Create(arg0);
    arg0->vtable = ((u8 *)lbl_1_data_8C30);
    return arg0;
}

extern void Screen_Destroy(void*, int);
extern void Memory_Delete(void*);
/* Puts away a screen without slides. */
void* PlainScreen_Destroy(void* arg0, int arg1) {
    if (arg0 != 0) {
        Screen_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern void Screen_SetState(void *, s32);
extern void Screen_Release(void);
extern void fn_1_2301C8(void);

void fn_1_7877C(void) {
    fn_1_2301C8();
}

void fn_1_78780(void) {
    Screen_Release();
}

void fn_1_78784(void *arg0) {
    Screen_SetState(arg0, 6);
}

#pragma cplusplus on
struct Unk7878CCls {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4C();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5C();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6C();
    virtual void vf70();
    virtual void vf74();
    virtual void vf78();
    virtual void vf7C();
    virtual void vf80();
    virtual void vf84();
    virtual void vf88();
    virtual void vf8C();
    virtual void vf90();
    virtual void vf94();
    virtual void vf98();
    virtual void vf9C();
    virtual void vfA0();
    virtual void vfA4();
    virtual void vfA8();
    virtual void vfAC();
    virtual void vfB0();
    virtual void vfB4();
    virtual void vfB8();
    virtual void vfBC();
    virtual void vfC0();
    virtual void vfC4();
    virtual void vfC8();
    virtual void vfCC();
    virtual s32 vfD0();
};
/* Leaves a screen when its virtual at D0 agrees. */
extern "C" void Screen_StartLeave(Unk7878CCls *arg0) {
    if (arg0->vfD0() != 0) {
        Screen_SetState(arg0, 7);
    }
}
#pragma cplusplus reset

#pragma cplusplus on
struct Unk787D8Cls {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4C();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5C();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6C();
    virtual void vf70();
    virtual void vf74();
    virtual void vf78();
    virtual void vf7C();
    virtual void vf80();
    virtual void vf84();
    virtual void vf88();
    virtual void vf8C();
    virtual void vf90();
    virtual void vf94();
    virtual void vf98();
    virtual void vf9C();
    virtual void vfA0();
    virtual void vfA4();
    virtual void vfA8();
    virtual void vfAC();
    virtual void vfB0();
    virtual void vfB4();
    virtual void vfB8();
    virtual void vfBC();
    virtual void vfC0();
    virtual void vfC4();
    virtual void vfC8();
    virtual void vfCC();
};
extern "C" void Screen_SetState(void *, s32);
/* Ends the leaving of a screen: asks for the next scene and stops. */
extern "C" void Screen_EndLeave(Unk787D8Cls *arg0) {
    arg0->vfC8();
    arg0->vfCC();
    Screen_SetState(arg0, 8);
}
#pragma cplusplus reset

int fn_1_78830(void) { return 1; }

/* After a pitch, moves the reserve of the starting pitcher of the team at bat towards rest. */
void Match_RestStarterInField(Unk78838Obj *arg0) {
    Unk78838Inner *p;
    s32 v;
    s32 side = Unk78838_Side(arg0);
    p = arg0->condition;
    v = (u16)p->warmUp;
    if (v >= 1000) {
        if (v < 1200) {
            v -= 30 - side * 2;
            v = v > 1000 ? v : 1000;
        } else {
            v -= 30 + side * 2;
        }
    }
    p->warmUp = v;
}

/* After a pitch, a player of the team at bat who is in another position loses some of his warm-up. */
void Match_CoolBattingTeamPlayer(Unk78838Obj *arg0) {
    Unk78838Inner *p;
    s32 v;
    s32 side = Unk78838_Side(arg0);
    p = arg0->condition;
    v = *(u16 *)&p->warmUp;
    if (v < 1000) {
        v -= 30 - side * 2;
        v = v > 0 ? v : 0;
    } else if (v < 1200) {
        v = v - (30 - side * 2);
    } else {
        v = v - (30 + side * 2);
    }
    p->warmUp = v;
}

/* After a pitch, keeps warming the pitcher on the mound. */
void Match_WarmPitcherInGame(Unk78838Obj *arg0) {
    s32 bonus;
    s32 v;
    s32 side = Unk78838_Side(arg0);
    v = (u16)arg0->condition->warmUp;
    if (Player_GetRoleAptitude(arg0->player, 2)) {
        bonus = 62;
    } else if (Player_GetRoleAptitude(arg0->player, 1)) {
        bonus = 41;
    } else {
        bonus = 31;
    }
    if (v < 1000) {
        v = v + bonus + side * 2;
    } else if (v < 1200) {
        v += 40 - side * 2;
        v = v < 1199 ? v : 1199;
    }
    arg0->condition->warmUp = v;
}

/* After a pitch, a player in the field who is not the pitcher loses some of his warm-up. */
void Match_CoolFielder(Unk78838Obj *arg0) {
    Unk78838Inner *p;
    s32 v;
    s32 side = Unk78838_Side(arg0);
    p = arg0->condition;
    v = *(u16 *)&p->warmUp;
    if (v < 1000) {
        v -= 30 - side * 2;
        v = v > 0 ? v : 0;
    } else if (v < 1200) {
        v = v - (30 - side * 2);
    } else {
        v = v - (30 + side * 2);
    }
    p->warmUp = v;
}

#pragma use_lmw_stmw on
#pragma opt_lifetimes off
/* Warms up a pitcher in the bullpen a little with each pitch; warming for too long tires him. */
void Match_WarmBullpenPitcher(void *arg0) {
    Unk78838Obj *self;
    s32 side;
    s32 v;
    s32 cnt;
    s32 val0;
    s32 bonus;
    side = Unk78838_Side((Unk78838Obj *)arg0); self = (Unk78838Obj *)arg0;
    v = *(u16 *)&self->condition->warmUp;
    cnt = self->condition->warmUpPitches;
    val0 = self->condition->stamina;
    if (Player_GetRoleAptitude(self->player, 2)) {
        bonus = 62;
    } else if (Player_GetRoleAptitude(self->player, 1)) {
        bonus = 41;
    } else {
        bonus = 31;
    }
    if (v < 1000) {
        v += bonus + side * 2;
    } else if (v < 1200) {
        v += 40 - side * 2;
    } else {
        v += 40 - side * 2;
        v = v < 1400 ? v : 1400;
    }
    self->condition->warmUp = v;
    if (cnt < 255) {
        cnt++;
        self->condition->warmUpPitches = cnt;
    }
    if (cnt > 40) {
        val0 -= 5;
        val0 = val0 > -5 ? val0 : -5;
    }
    self->condition->stamina = val0;
}
#pragma opt_lifetimes reset

/* After a pitch, a player on the bench who is not warming up loses some of his warm-up. */
void Match_CoolBenchPlayer(Unk78838Obj *arg0) {
    Unk78838Inner *p;
    s32 v;
    s32 side = Unk78838_Side(arg0);
    p = arg0->condition;
    v = *(u16 *)&p->warmUp;
    if (v < 1000) {
        v -= 30 - side * 2;
        v = v > 0 ? v : 0;
    } else if (v < 1200) {
        v = v - (30 - side * 2);
    } else {
        v = v - (30 + side * 2);
    }
    p->warmUp = v;
}

#pragma use_lmw_stmw reset
extern u8 Player_GetStamina(u8 *);
extern u16 Life_GetPlayerId(void);
extern u8 Life_GetEnergy(void);
extern void ModeMatch_Get(void);
extern u32 Injury_GetLoweredPitcherAbilities(u8);
extern s8 *gGameState;
typedef struct E78BC8 { u8 p0; u8 idx; u8 flag; u8 p3[3]; } E78BC8;
typedef struct R78BC8 { u16 id; u8 p2; u8 form; u8 p4[2]; u8 fe; u8 p7[5]; u8 *player; Unk78838Inner *condition; u8 p14[0x18]; } R78BC8;
typedef struct T78BC8 { u8 p0[7]; E78BC8 e[40]; u8 p1[0xF8 - 7 - 240]; R78BC8 rec[1]; } T78BC8;
static inline u32 Cap78BC8(R78BC8 *r) { if (r->form < 5) return r->form; return 6; }
typedef struct G78BC8 { u8 p0[0x6D8]; struct { T78BC8 t; u8 pad[0x89C - sizeof(T78BC8)]; } team[2]; } G78BC8;
/* Gives every player of both teams his stamina at the start of the match. */
void Match_InitPitcherStamina(void) {
    s32 Match_IsLifeMode(void);
    s32 Match_IsLeagueMode(void);
    s32 Match_IsSeasonMode(void);
    s32 j;
    T78BC8 *t;
    s32 k;
    for (j = 0; j < 2; j++) {
        t = &((G78BC8 *)gMatch)->team[j].t;
        for (k = 0; k < 40; k++) {
            E78BC8 *e = &t->e[k];
            R78BC8 *r = &t->rec[e->idx];
            u8 *obj = r->player;
            Unk78838Inner *in = r->condition;
            s32 v;
            if (r->form < 5) {
                if (Player_GetRoleAptitude(obj, 0) > 3) {
                    if (e->flag == 1) v = 210; else v = 30;
                } else {
                    v = 90;
                    if (e->flag == 1) v = 130;
                }
                v += (s32)(1.8f * (f32)Player_GetStamina(obj));
                v -= Cap78BC8(r) * 20;
                if (((s32 (*)())Match_IsLifeMode)() || ((s32 (*)())Match_IsSeasonMode)() || ((s32 (*)())Match_IsLeagueMode)()) {
                    ModeMatch_Get();
                    if (Injury_GetLoweredPitcherAbilities(r->fe) & 4) v -= 40;
                }
                if (((s32 (*)())Match_IsLifeMode)() && r->id == Life_GetPlayerId()) {
                    v = (s32)((f32)v * ((f32)Life_GetEnergy() / 100.0f));
                }
                if (v < 50) v = 50;
            } else {
                v = 0;
            }
            in->stamina = v;
            in->warmUpPitches = 0;
            if ((*(u32 *)(gGameState + 0x14C) >> 6) & 1) {
                if (e->flag == 1) in->warmUp = 1000; else in->warmUp = 0;
            } else {
                in->warmUp = 1000;
            }
        }
    }
}
typedef struct Order78E40 { u8 pad0; u8 player; u8 pos; u8 pad3[3]; } Order78E40;
typedef struct Team78E40 { u8 pad0[7]; Order78E40 order[40]; u8 padF7; u8 players[40][0x2C]; u8 pad7D8[0x29]; u8 sp; u8 sp2; } Team78E40;
typedef struct Flags78E40 { u32 unk0 : 25; u32 on : 1; u32 rest : 6; } Flags78E40;
typedef void (*F78E40)(Unk78838Obj *);
static inline void Update78E40(Unk78838Obj *p) {
    if (p->condition->stamina < -1000) {
        p->condition->stamina = -1000;
    }
}
#pragma use_lmw_stmw on
/* With each pitch, updates how warm every pitcher of both teams is. */
void Match_UpdateWarmUps(void) {
    if (((Flags78E40 *)(gGameState + 0x14C))->on) {
        {
        u8 *o; Unk78838Obj *p; Team78E40 *team; s32 i; u8 pos; u8 idx; team = M2C_FIELD(gMatch, Team78E40 **, 0x19EF0);
        for (i = 0, o = (u8 *)team + 7; i < 0x28; i++, o += 6) {
            idx = o[1];
            pos = o[2];
            p = (Unk78838Obj *)team->players[idx];
            if (pos == 1) {
                ((F78E40)Match_RestStarterInField)(p);
            } else if (pos != 0) {
                ((F78E40)Match_CoolBattingTeamPlayer)(p);
            } else if (idx == team->sp) {
                ((F78E40)Match_WarmBullpenPitcher)(p);
            } else if (idx == team->sp2) {
                ((F78E40)Match_WarmBullpenPitcher)(p);
            } else {
                ((F78E40)Match_CoolBenchPlayer)(p);
            }
            Update78E40(p);
        }
        }
        {
        s32 i; Unk78838Obj *p; Team78E40 *team; u8 *o; u8 pos; u8 idx; team = M2C_FIELD(gMatch, Team78E40 **, 0x19EF4);
        for (i = 0, o = (u8 *)team + 7; i < 0x28; i++, o += 6) {
            idx = o[1];
            pos = o[2];
            p = (Unk78838Obj *)team->players[idx];
            if (pos == 1) {
                ((F78E40)Match_WarmPitcherInGame)(p);
            } else if (pos != 0) {
                ((F78E40)Match_CoolFielder)(p);
            } else if (idx == team->sp) {
                ((F78E40)Match_WarmBullpenPitcher)(p);
            } else if (idx == team->sp2) {
                ((F78E40)Match_WarmBullpenPitcher)(p);
            } else {
                ((F78E40)Match_CoolBenchPlayer)(p);
            }
            Update78E40(p);
        }
        }
    }
}
#pragma use_lmw_stmw reset

#pragma push
#pragma use_lmw_stmw on
/* After a plate appearance, takes stamina from the pitcher and shakes his nerve, by the result. */
void Match_ApplyResultToPitcher(s32 kind, s32 n) {
    s32 Math_ClampInt(s32 arg0, s32 arg1, s32 arg2);
    s8 Player_HasIntimidatingHitterTrait(void *arg0);
    s8 Player_HasBattlerTrait(void *arg0);
    s8 Player_HasShortTemperTrait(void *arg0);
    s8 Player_GetAfterHitTrait(void *arg0);
    s32 Player_GetOrigin();
    u8 *p;
    void *q;
    u8 *r;
    s32 a = 0;
    s32 b = 0;
    p = *(u8 **)(gMatch + 0x19F10);
    q = *(void **)(gMatch + 0x19FA0);
    r = *(u8 **)(gMatch + 0x19FA4);
    switch (kind) {
    case 0: case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: a = 2; b = 5; break;
    case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: a = 3; b = 10; break;
    case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: a = 4; b = 10; break;
    case 27: case 28: case 29: case 30: gAtBat[0x37716] = 1; a = 5; b = 10; break;
    case 31: case 32: a = 2; break;
    case 33: case 34: a = 3; b = 10; break;
    case 46: case 47: case 48: case 49: case 50: case 51: case 52: case 53: case 54: a = 2; break;
    case 55: case 56: case 57: case 58: case 59: case 60: case 61: case 62: case 63: a = 3; break;
    case 121: case 122: case 123: case 124: case 125: case 126: case 127: case 128: case 129: a = 2; break;
    case 36: a = 1;
    case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: gAtBat[0x37716] = 1; b = 10; a += 2; break;
    case 120: case 130: a = 1;
    case 111: case 112: case 113: case 114: case 115: case 116: case 117: case 118: case 119: gAtBat[0x37716] = 1; b = 10; a += 3; break;
    case 73: case 74: case 75: case 76: case 77: case 78: case 79: case 80: case 81: a = -5; break;
    case 64: case 65: case 66: case 67: case 68: case 69: case 70: case 71: case 72:
    case 82: case 83: case 84: case 85: case 86: case 87: case 88: case 89: case 90: case 91: case 92: case 93: case 94: case 95:
    case 96: case 97: case 98: case 99: case 100: case 101: case 102: case 103: case 104: case 105: case 106: case 107: case 108: a = -2; break;
    case 109: case 110: a = -3; break;
    case 35: break;
    default: a = 0; break;
    }
    if (a > 0) {
        if (Player_GetAfterHitTrait(q) > 0) a--;
        else if (Player_GetAfterHitTrait(q) < 0) a++;
        if (Player_HasShortTemperTrait(q)) a++;
        if (!Player_HasBattlerTrait(q) && Player_HasIntimidatingHitterTrait(p)) {
            a++;
            b += 5;
        }
    }
    a += n * 2;
    b += n * 3;
    if ((u8)((s32 (*)(void *))Player_GetOrigin)(q) != 8) {
        *(s16 *)r = Math_ClampInt(-1000, *(s16 *)r - b, 1000);
        r[6] = Math_ClampInt(0, r[6] + a, 80);
    }
}
#pragma pop


/* Tells how the player pitches after giving up a hit. */
s8 Player_GetAfterHitTrait(void *arg0) {
    return Traits_GetAfterHit((u8 *)arg0 + 0x7C);
}

extern s32 Traits_HasShortTemper(void *);
/* Tells whether the player loses his cool when he is hit. */
s8 Player_HasShortTemperTrait(void *arg0) {
    return Traits_HasShortTemper((u8 *)arg0 + 0x7C);
}

extern s32 Traits_HasBattler(void *);
/* Tells whether the player pitches full of fighting spirit. */
s8 Player_HasBattlerTrait(void *arg0) {
    return Traits_HasBattler((u8 *)arg0 + 0x7C);
}

extern s32 Traits_HasIntimidatingHitter(void *);
/* Tells whether the player makes pitchers nervous. */
s8 Player_HasIntimidatingHitterTrait(void *arg0) {
    return Traits_HasIntimidatingHitter((u8 *)arg0 + 0x7C);
}

/* Keeps a whole number between a lowest and a highest value. */
s32 Math_ClampInt(s32 arg0, s32 arg1, s32 arg2) {
    if (arg0 >= arg1) {
        return arg0;
    }
    if (arg1 < arg2) {
        return arg1;
    }
    return arg2;
}

s32 Text_GetEnglishWord(s32 arg0, s32 arg1) {
    u32 *row = lbl_1_data_8E24[arg0];
    return FileData_GetAddress(0x1120, row[arg1]);
}

extern s32 gMenuButtonMap[18];
#pragma cplusplus on
struct Unk7951CCls {
    virtual void vf08();
    virtual void vf0C();
    virtual s32 vf10();
    virtual void vf14();
    virtual s32 vf18(s32);
    virtual s32 vf1C(s32);
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C();
    virtual s32 vf40(s32);
    virtual s32 vf44(s32);
    virtual void vf48();
    virtual void vf4C();
    virtual s32 vf50(s32);
    virtual s32 vf54(s32);
};
#pragma cplusplus reset

#pragma cplusplus on
struct Unk793BCCls {
    virtual void vf08();
    virtual void vf0C();
    virtual s32 vf10();
    virtual s32 vf14(s32);
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual s32 vf3C(s32);
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual s32 vf4C(s32);
};
#pragma cplusplus reset

s32 Input_IsRumbleEnabled(void) {
    s32 state = Input_GetControllerType();
    switch (state) {
    case 3:
        return 1;
    case 0:
    case 1:
        Engine_GetPad();
        return PadManager_IsMotorEnabled();
    case 2:
        return 0;
    case 5:
        return 0;
    default:
        return 0;
    }
}

#pragma cplusplus on
/* Tells whether a button is being held down. */
extern "C" int Input_IsHeld(void *arg0, int arg1) {
    Unk793BCCls *object;
    s32 value;
    switch ((s32)Input_GetControllerType()) {
    case 3:
        object = (Unk793BCCls *)PadManager_GetGcPad(Engine_GetPad(), (s32)arg0);
        break;
    case 0:
    case 1:
    case 2:
        object = (Unk793BCCls *)PadManager_GetRemote(Engine_GetPad(), (s32)arg0);
        break;
    case 5:
        object = (Unk793BCCls *)PadManager_GetMergedPad(Engine_GetPad(), (s32)arg0);
        break;
    default:
        object = (Unk793BCCls *)PadManager_GetMergedPad(Engine_GetPad(), (s32)arg0);
        break;
    }
    value = gMenuButtonMap[arg1];
    if (object->vf10()) {
        if ((s32)Input_GetControllerType(arg0) == 1) {
            if ((u32)arg1 <= 3) {
                return object->vf4C(value);
            }
            return object->vf14(value);
        }
        return object->vf3C(value);
    }
    return object->vf14(value);
}
#pragma cplusplus reset

#pragma cplusplus on
/* Tells if a button has just been pressed. */
extern "C" s32 Input_IsPressed(void *arg0, int arg1) {
    Unk7951CCls *object;
    s32 value;
    switch ((s32)Input_GetControllerType(arg0)) {
    case 3:
        object = (Unk7951CCls *)PadManager_GetGcPad(Engine_GetPad(), (s32)arg0);
        break;
    case 0:
    case 1:
    case 2:
        object = (Unk7951CCls *)PadManager_GetRemote(Engine_GetPad(), (s32)arg0);
        break;
    case 5:
        object = (Unk7951CCls *)PadManager_GetMergedPad(Engine_GetPad(), (s32)arg0);
        break;
    default:
        object = (Unk7951CCls *)PadManager_GetMergedPad(Engine_GetPad(), (s32)arg0);
        break;
    }
    value = gMenuButtonMap[arg1];
    if (object->vf10()) {
        if ((s32)Input_GetControllerType(arg0) == 1) {
            if ((u32)arg1 <= 3) {
                return object->vf50(value);
            }
            return object->vf18(value);
        }
        return object->vf40(value);
    }
    return object->vf18(value);
}

/* Tells whether a button has just been let go. */
extern "C" s32 Input_IsReleased(void *arg0, int arg1) {
    Unk7951CCls *object;
    s32 value;
    switch ((s32)Input_GetControllerType(arg0)) {
    case 3:
        object = (Unk7951CCls *)PadManager_GetGcPad(Engine_GetPad(), (s32)arg0);
        break;
    case 0:
    case 1:
    case 2:
        object = (Unk7951CCls *)PadManager_GetRemote(Engine_GetPad(), (s32)arg0);
        break;
    case 5:
        object = (Unk7951CCls *)PadManager_GetMergedPad(Engine_GetPad(), (s32)arg0);
        break;
    default:
        object = (Unk7951CCls *)PadManager_GetMergedPad(Engine_GetPad(), (s32)arg0);
        break;
    }
    value = gMenuButtonMap[arg1];
    if (object->vf10()) {
        if ((s32)Input_GetControllerType(arg0) == 1) {
            if ((u32)arg1 <= 3) {
                return object->vf54(value);
            }
            return object->vf1C(value);
        }
        return object->vf44(value);
    }
    return object->vf1C(value);
}

#pragma cplusplus reset

extern int Input_IsOppositeHeld(void *, int);
extern s32 Remote_GetDeviceKind(void *);
#pragma use_lmw_stmw on
#pragma cplusplus on
/* Tells if a button was pressed, or is held long enough to repeat. */
extern "C" int Input_IsRepeating(void *arg0, int idx) {
    int key = gMenuButtonMap[idx];
    Unk797DCCls *a;
    Unk797DCCls *b;
    int result;
    if (Input_IsOppositeHeld(arg0, key) != 0) {
        return 0;
    }
    a = (Unk797DCCls *)PadManager_GetRemote(Engine_GetPad(), (s32)arg0);
    b = (Unk797DCCls *)PadManager_GetGcPad(Engine_GetPad(), (s32)arg0);
    result = Input_GetControllerType(arg0);
    if (result == 5 && Remote_GetDeviceKind(a) == 2) {
        if ((u32)idx <= 3) {
            result = a->vf58(key);
            if (a->vf4C(key) == 0) {
                result = b->vf58(key);
                if (b->vf4C(key) == 0) {
                    result = b->vf20(key);
                }
            }
        } else {
            result = a->vf20(key);
            if (a->vf14(key) == 0) {
                result = b->vf58(key);
                if (b->vf4C(key) == 0) {
                    result = b->vf20(key);
                }
            }
        }
    } else if (result == 5) {
        result = a->vf58(key);
        if (a->vf4C(key) == 0) {
            result = a->vf20(key);
        }
        if (a->vf3C(key) == 0) {
            result = b->vf58(key);
            if (b->vf4C(key) == 0) {
                result = b->vf20(key);
            }
        }
    } else if (result == 1) {
        if ((u32)idx <= 3) {
            result = a->vf58(key);
        } else {
            result = a->vf20(key);
        }
    } else if (result == 3) {
        result = b->vf58(key);
        if (b->vf4C(key) == 0) {
            result = b->vf20(key);
        }
    } else {
        result = a->vf58(key);
        if (a->vf4C(key) == 0) {
            result = a->vf20(key);
        }
    }
    return result;
}
#pragma cplusplus reset
#pragma use_lmw_stmw reset

BOOL fn_1_79B98(s32 arg0) {
    if (arg0 == 0) {
        return gGameState[0x23] != 0;
    }
    return gGameState[0x3C] != 0;
}

#pragma cplusplus on
struct Unk79BE0Cls {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual f32 vf30(int);
};
#pragma cplusplus reset

#pragma cplusplus on
/* Tells how far a stick or trigger of the controller is pushed. */
extern "C" void Input_GetAxis(void *arg0, s32 arg1) {
    void **object;
    switch ((s32)Input_GetControllerType()) {
    case 3:
        object = PadManager_GetGcPad(Engine_GetPad(), (s32)arg0);
        break;
    case 0:
    case 1:
    case 2:
        object = PadManager_GetRemote(Engine_GetPad(), (s32)arg0);
        break;
    case 5:
        object = PadManager_GetMergedPad(Engine_GetPad(), (s32)arg0);
        break;
    default:
        object = PadManager_GetMergedPad(Engine_GetPad(), (s32)arg0);
        break;
    }
    ((Unk79BE0Cls *)object)->vf30(arg1);
}
#pragma cplusplus reset
/* Tells if up was pressed on a menu. */
void Input_IsUpPressed(void *arg0) {
    Input_IsRepeating(arg0, 0);
}

/* Tells if down was pressed on a menu. */
void Input_IsDownPressed(void *arg0) {
    Input_IsRepeating(arg0, 1);
}

extern s32 Input_IsPressed(void *, int);
/* Tells if right was pressed on a menu. */
void Input_IsRightPressed(void *arg0) {
    Input_IsRepeating(arg0, 2);
}

/* Tells if left was pressed on a menu. */
void Input_IsLeftPressed(void *arg0) {
    Input_IsRepeating(arg0, 3);
}

/* Tells if the accept button (A) was pressed. */
void Input_IsAcceptPressed(void *arg0) {
    Input_IsPressed(arg0, 4);
}

void **PadManager_GetMergedPad(s32, s32);
void **PadManager_GetRemote(s32, s32);
void **PadManager_GetGcPad(s32, s32);
extern s8 *gGameState;
/* Tells if the back button (B) was pressed. */
void Input_IsCancelPressed(void *arg0) {
    Input_IsPressed(arg0, 5);
}

#pragma cplusplus on
/* Tells whether the extra button of a menu that opens the data of what is chosen was pressed. */
extern "C" s32 Input_IsDataPressed(void *arg0) {
    s32 state = Input_GetControllerType((s32)arg0);
    if (state == 0) {
        return Input_IsRepeating(arg0, 0xB);
    } else if (state == 1) {
        return ((Unk79E94Cls *)PadManager_GetRemote(Engine_GetPad(), (s32)arg0))->vf20(0xF);
    } else if (state == 3) {
        Unk79BE0Cls *pad;
        s32 active = 0;
        pad = (Unk79BE0Cls *)PadManager_GetGcPad(Engine_GetPad(), (s32)arg0);
        if (pad->vf30(2) <= (-0.8f)) {
            active = 1;
        }
        if (pad->vf30(2) >= 0.8f) {
            active = 1;
        }
        if (pad->vf30(3) <= (-0.8f)) {
            active = 1;
        }
        if (pad->vf30(3) >= 0.8f) {
            active = 1;
        }
        return active;
    } else {
        return Input_IsPressed(arg0, 8);
    }
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void Input_IsDeletePressed(void *arg0) {
    s32 state = Input_GetControllerType();
    if (state == 0) {
        Input_IsRepeating(arg0, 12);
    } else if (state == 1) {
        ((Unk79E94Cls *)PadManager_GetRemote(Engine_GetPad(), (s32)arg0))->vf20(0x10);
    } else {
        Input_IsPressed(arg0, 9);
    }
}
extern "C" void fn_1_79E94(void *arg0) {
    s32 state = Input_GetControllerType();
    if (state == 0) {
        Input_IsRepeating(arg0, 0xb);
    } else if (state == 1) {
        ((Unk79E94Cls *)PadManager_GetRemote(Engine_GetPad(), (s32)arg0))->vf20(0xf);
    } else {
        Input_IsPressed(arg0, 0xa);
    }
}

/* Tells if the button for the next tab or page (R) was pressed. */
extern "C" void Input_IsNextTabPressed(void *arg0) {
    s32 state = Input_GetControllerType();
    if (state == 0) {
        ((Unk79E94Cls *)PadManager_GetRemote(Engine_GetPad(), (s32)arg0))->vf20(5);
    } else if (state == 1) {
        ((Unk79E94Cls *)PadManager_GetRemote(Engine_GetPad(), (s32)arg0))->vf20(3);
    } else {
        Input_IsRepeating(arg0, 6);
    }
}

/* Tells if the button for the previous tab or page (L) was pressed. */
extern "C" void Input_IsPreviousTabPressed(void *arg0) {
    s32 state = Input_GetControllerType();
    if (state == 0) {
        ((Unk79E94Cls *)PadManager_GetRemote(Engine_GetPad(), (s32)arg0))->vf20(4);
    } else if (state == 1) {
        ((Unk79E94Cls *)PadManager_GetRemote(Engine_GetPad(), (s32)arg0))->vf20(2);
    } else {
        Input_IsRepeating(arg0, 7);
    }
}

/* Tells whether the button for the next page (R) was pressed or is held long enough to repeat. */
extern "C" void Input_IsNextRepeating(void *arg0) {
    s32 state = Input_GetControllerType();
    if (state == 0) {
        ((Unk79E94Cls *)PadManager_GetRemote(Engine_GetPad(), (s32)arg0))->vf20(5);
    } else if (state == 1) {
        ((Unk79E94Cls *)PadManager_GetRemote(Engine_GetPad(), (s32)arg0))->vf20(3);
    } else {
        Input_IsRepeating(arg0, 6);
    }
}

/* Tells whether the button for the previous page (L) was pressed or is held long enough to repeat. */
extern "C" void Input_IsPreviousRepeating(void *arg0) {
    s32 state = Input_GetControllerType();
    if (state == 0) {
        ((Unk79E94Cls *)PadManager_GetRemote(Engine_GetPad(), (s32)arg0))->vf20(4);
    } else if (state == 1) {
        ((Unk79E94Cls *)PadManager_GetRemote(Engine_GetPad(), (s32)arg0))->vf20(2);
    } else {
        Input_IsRepeating(arg0, 7);
    }
}

#pragma cplusplus reset

#pragma cplusplus on
extern "C" int Input_IsGroupRightPressed_7A150(void *arg0) {
    s32 state = Input_GetControllerType();
    if (state == 0) {
        return 0;
    }
    if (state == 1) {
        ((Unk79E94Cls *)PadManager_GetRemote(Engine_GetPad(), (s32)arg0))->vf20(1);
    } else if (state == 2) {
        ((Unk79E94Cls *)PadManager_GetRemote(Engine_GetPad(), (s32)arg0))->vf20(0x11);
    } else {
        Input_IsRepeating(arg0, 0xd);
    }
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" int Input_IsGroupLeftPressed_7A1F0(void *arg0) {
    s32 state = Input_GetControllerType();
    if (state == 0) {
        return 0;
    }
    if (state == 1) {
        ((Unk79E94Cls *)PadManager_GetRemote(Engine_GetPad(), (s32)arg0))->vf20(0);
    } else if (state == 2) {
        ((Unk79E94Cls *)PadManager_GetRemote(Engine_GetPad(), (s32)arg0))->vf20(0x12);
    } else {
        Input_IsRepeating(arg0, 0xe);
    }
}
#pragma cplusplus reset
void Input_IsFinishPressed(void *arg0) {
    Input_IsPressed(arg0, 0xb);
}

/* Tells if the extra button of a screen (Z on the GameCube controller) was pressed. */
void Input_IsMinusPressed(void *arg0) {
    Input_IsPressed(arg0, 0xc);
}

#pragma cplusplus on
/* Tells whether the button that changes the team shown was pressed: the one of the right (R). */
extern "C" void Input_IsTeamRightPressed(void *arg0) {
    s32 state = Input_GetControllerType();
    if (state == 0) {
        ((Unk79E94Cls *)PadManager_GetRemote(Engine_GetPad(), (s32)arg0))->vf20(5);
    } else if (state == 1) {
        ((Unk79E94Cls *)PadManager_GetRemote(Engine_GetPad(), (s32)arg0))->vf20(3);
    } else {
        Input_IsRepeating(arg0, 6);
    }
}

/* Tells whether the button that changes the team shown was pressed: the one of the left (L). */
extern "C" void Input_IsTeamLeftPressed(void *arg0) {
    s32 state = Input_GetControllerType();
    if (state == 0) {
        ((Unk79E94Cls *)PadManager_GetRemote(Engine_GetPad(), (s32)arg0))->vf20(4);
    } else if (state == 1) {
        ((Unk79E94Cls *)PadManager_GetRemote(Engine_GetPad(), (s32)arg0))->vf20(2);
    } else {
        Input_IsRepeating(arg0, 7);
    }
}

/* Tells whether the button that jumps to another group of teams was pressed: the first of the two. */
extern "C" int Input_IsGroupRightPressed(void *arg0) {
    s32 state = Input_GetControllerType();
    if (state == 0) {
        return 0;
    }
    if (state == 1) {
        ((Unk79E94Cls *)PadManager_GetRemote(Engine_GetPad(), (s32)arg0))->vf20(1);
    } else if (state == 2) {
        ((Unk79E94Cls *)PadManager_GetRemote(Engine_GetPad(), (s32)arg0))->vf20(0x11);
    } else {
        Input_IsRepeating(arg0, 0xd);
    }
}

/* Tells whether the button that jumps to another group of teams was pressed: the second of the two. */
extern "C" int Input_IsGroupLeftPressed(void *arg0) {
    s32 state = Input_GetControllerType();
    if (state == 0) {
        return 0;
    }
    if (state == 1) {
        ((Unk79E94Cls *)PadManager_GetRemote(Engine_GetPad(), (s32)arg0))->vf20(0);
    } else if (state == 2) {
        ((Unk79E94Cls *)PadManager_GetRemote(Engine_GetPad(), (s32)arg0))->vf20(0x12);
    } else {
        Input_IsRepeating(arg0, 0xe);
    }
}

#pragma cplusplus reset

void Input_IsMinusPressed_7A500(void *arg0) {
    Input_IsPressed(arg0, 0xc);
}

void Input_IsMinusPressed_7A508(void *arg0) {
    Input_IsPressed(arg0, 0xc);
}

/* Tells whether the button to go on with a text was pressed. */
void Input_IsTextAdvancePressed(void) {
    Input_IsPressed(0, 4);
}

#pragma cplusplus on
extern "C" int fn_1_7A51C(void *arg0) {
    s32 state = Input_GetControllerType();
    if (state == 0) {
        return 0;
    }
    if (state == 1) {
        ((Unk79E94Cls *)PadManager_GetRemote(Engine_GetPad(), (s32)arg0))->vf18(1);
    } else if (state == 2) {
        ((Unk79E94Cls *)PadManager_GetRemote(Engine_GetPad(), (s32)arg0))->vf18(0x11);
    } else {
        Input_IsPressed(arg0, 0xd);
    }
}
#pragma cplusplus reset

#pragma push
#pragma cplusplus  on
class V7A5BC { public: virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(s32); };
static inline void Call7A5BC(void *o, s32 n) { ((V7A5BC *)o)->v14(n); }
#pragma cplusplus off
#pragma pop
int fn_1_7A5BC(void *arg0) {
    s32 state = Input_GetControllerType();
    if (state == 0) {
        return 0;
    }
    if (state == 1) {
        Call7A5BC(PadManager_GetRemote(Engine_GetPad(), (s32)arg0), 1);
    } else if (state == 2) {
        Call7A5BC(PadManager_GetRemote(Engine_GetPad(), (s32)arg0), 0x11);
    } else {
        Input_IsHeld(arg0, 0xd);
    }
}

#pragma cplusplus on
struct Unk7A8C4Cls {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual int vf14(int);
};
#pragma cplusplus reset

#pragma cplusplus on
struct Unk7A65CCls {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14(int);
};
#pragma cplusplus reset

#pragma cplusplus on
class Unk7A794Cls {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual int vf18(int);
};
#pragma cplusplus reset

#pragma cplusplus on
/* Tells whether the button that hurries the text of a dialogue is held. */
extern "C" int Input_IsFastTextHeld(void) {
    switch ((s32)Input_GetControllerType(0)) {
    case 1:
        ((Unk7A65CCls *)PadManager_GetRemote(Engine_GetPad(), 0))->vf14(0xf);
        break;
    case 2:
        ((Unk7A65CCls *)PadManager_GetRemote(Engine_GetPad(), 0))->vf14(0x12);
        break;
    case 3:
        ((Unk7A65CCls *)PadManager_GetGcPad(Engine_GetPad(), 0))->vf14(9);
        break;
    default:
        return 0;
    }
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" int fn_1_7A70C(void) {
    switch ((s32)Input_GetControllerType(0)) {
    case 1:
        ((Unk7A65CCls *)PadManager_GetRemote(Engine_GetPad(), 0))->vf14(0x10);
        break;
    case 2:
        Input_IsHeld(0, 0x10);
        break;
    case 3:
        Input_IsHeld(0, 0x10);
        break;
    default:
        return 0;
    }
}

#pragma cplusplus on
/* Tells whether the button that shows what was already said was pressed. */
extern "C" int Input_IsLogPressed(void) {
    s32 r;
    switch ((s32)Input_GetControllerType(0)) {
    case 0:
    case 1:
        return ((Unk7A794Cls *)PadManager_GetRemote(Engine_GetPad(), 0))->vf18(4);
    case 2:
        r = 0;
        if (((Unk7A794Cls *)PadManager_GetRemote(Engine_GetPad(), 0))->vf18(0xb) != 0 ||
            ((Unk7A794Cls *)PadManager_GetRemote(Engine_GetPad(), 0))->vf18(0xd) != 0) {
            r = 1;
        }
        return r;
    case 3:
        r = 0;
        if (((Unk7A794Cls *)PadManager_GetGcPad(Engine_GetPad(), 0))->vf18(0xb) != 0 ||
            ((Unk7A794Cls *)PadManager_GetGcPad(Engine_GetPad(), 0))->vf18(0xd) != 0) {
            r = 1;
        }
        return r;
    default:
        return 0;
    }
}
#pragma cplusplus reset
/* Tells whether the button that shows what was already said is being held. */
extern "C" int Input_IsLogHeld(void) {
    int result;
    switch ((s32)Input_GetControllerType(0)) {
    case 0:
    case 1:
        return ((Unk7A8C4Cls *)PadManager_GetRemote(Engine_GetPad(), 0))->vf14(4);
    case 2:
        result = 0;
        if (((Unk7A8C4Cls *)PadManager_GetRemote(Engine_GetPad(), 0))->vf14(0xb) != 0 ||
            ((Unk7A8C4Cls *)PadManager_GetRemote(Engine_GetPad(), 0))->vf14(0xd) != 0) {
            result = 1;
        }
        return result;
    case 3:
        result = 0;
        if (((Unk7A8C4Cls *)PadManager_GetGcPad(Engine_GetPad(), 0))->vf14(0xb) != 0 ||
            ((Unk7A8C4Cls *)PadManager_GetGcPad(Engine_GetPad(), 0))->vf14(0xd) != 0) {
            result = 1;
        }
        return result;
    default:
        return 0;
    }
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

/* Tells whether up is pressed or held, to go back in the past lines of a dialogue. */
int Input_IsLogUpHeld(void) {
    int result;
    switch (Input_GetControllerType(0)) {
    case 0:
    case 1:
        result = 0;
        if (Input_IsRepeating(0, 0) || Input_IsHeld(0, 0)) {
            result = 1;
        }
        return result;
    case 2:
    case 3:
        result = 0;
        if (Input_IsHeld(0, 0) || Input_IsRepeating(0, 0)) {
            result = 1;
        }
        return result;
    }
    return 0;
}

/* Tells whether down is pressed or held, to go forward in the past lines of a dialogue. */
int Input_IsLogDownHeld(void) {
    int result;
    switch (Input_GetControllerType(0)) {
    case 0:
    case 1:
        result = 0;
        if (Input_IsRepeating(0, 1) || Input_IsHeld(0, 1)) {
            result = 1;
        }
        return result;
    case 2:
    case 3:
        result = 0;
        if (Input_IsRepeating(0, 1) || Input_IsHeld(0, 1)) {
            result = 1;
        }
        return result;
    }
    return 0;
}

void Input_IsHelpPressed(void) {
    Input_IsPressed(0, 0xb);
}

#pragma cplusplus on
extern "C" void fn_1_7AB70(void *arg0) {
    switch ((s32)Input_GetControllerType()) {
    case 0:
        ((Unk79E94Cls *)PadManager_GetRemote(Engine_GetPad(), (s32)arg0))->vf20(5);
        break;
    case 1:
        ((Unk79E94Cls *)PadManager_GetRemote(Engine_GetPad(), (s32)arg0))->vf20(3);
        break;
    default:
        Input_IsRepeating(arg0, 0xf);
        break;
    }
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_1_7AC04(void *arg0) {
    switch ((s32)Input_GetControllerType()) {
    case 0:
        ((Unk79E94Cls *)PadManager_GetRemote(Engine_GetPad(), (s32)arg0))->vf20(4);
        break;
    case 1:
        ((Unk79E94Cls *)PadManager_GetRemote(Engine_GetPad(), (s32)arg0))->vf20(2);
        break;
    default:
        Input_IsRepeating(arg0, 0x10);
        break;
    }
}

#pragma cplusplus on
extern "C" int fn_1_7AC98(void *arg0) {
    switch ((s32)Input_GetControllerType()) {
    case 0:
        return 0;
    case 1:
        ((Unk79E94Cls *)PadManager_GetRemote(Engine_GetPad(), (s32)arg0))->vf20(1);
        break;
    case 2:
        ((Unk79E94Cls *)PadManager_GetRemote(Engine_GetPad(), (s32)arg0))->vf20(0x11);
        break;
    default:
        Input_IsRepeating(arg0, 6);
        break;
    }
}

#pragma cplusplus on
extern "C" int fn_1_7AD3C(void *arg0) {
    switch ((s32)Input_GetControllerType()) {
    case 0:
        return 0;
    case 1:
        ((Unk79E94Cls *)PadManager_GetRemote(Engine_GetPad(), (s32)arg0))->vf20(0);
        break;
    case 2:
        ((Unk79E94Cls *)PadManager_GetRemote(Engine_GetPad(), (s32)arg0))->vf20(0x12);
        break;
    default:
        Input_IsRepeating(arg0, 7);
        break;
    }
}
#pragma cplusplus reset

typedef struct Unk7ADE0A { s32 a; f32 f; } Unk7ADE0A;
typedef struct Unk7ADE0B { s32 a; Unk7ADE0A *p; } Unk7ADE0B;
Unk7ADE0A lbl_1_bss_7400[2];
Unk7ADE0B lbl_1_bss_7410[2];
#pragma cplusplus on
struct Unk7ADE0Cls {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(void *);
};
extern "C" void fn_80010CB8(void *, s32);
static inline void Send7ADE0(s32 arg0) {
    Unk7ADE0B *q = lbl_1_bss_7410;
    q[arg0].a = 0;
    q[arg0].p = &lbl_1_bss_7400[arg0];
    if ((s32)Input_GetControllerType(arg0) == 3) {
        fn_80010CB8(PadManager_GetGcPad(Engine_GetPad(), arg0), 1);
        ((Unk7ADE0Cls *)PadManager_GetGcPad(Engine_GetPad(), arg0))->vf60(&q[arg0]);
    } else {
        fn_80010CB8(PadManager_GetRemote(Engine_GetPad(), arg0), 1);
        ((Unk7ADE0Cls *)PadManager_GetRemote(Engine_GetPad(), arg0))->vf60(&q[arg0]);
    }
}
#pragma cplusplus on
extern "C" void MenuScreen_Refresh(void);
extern "C" void Screen_AreFilesReady(void);
extern "C" void Screen_Build(void);
extern "C" void Screen_EndSheet(void);
extern "C" void Screen_ForgetChild(void);
extern "C" void Screen_GoBack(void);
extern "C" void Screen_GoToNextScene(void);
extern "C" void Screen_HideSheetLayer(void);
extern "C" void Screen_IsEnterOver(void);
extern "C" void Screen_IsLeaveOver(void);
extern "C" void Screen_OpenSheet(void);
extern "C" void Screen_Resume(void);
extern "C" void Screen_RunState(void);
extern "C" void Screen_SetNextScene(void);
extern "C" void Screen_ShowMainLayers(void);
extern "C" void Screen_ShowSheetLayer(void);
extern "C" void Screen_StartBuild(void);
extern "C" void Screen_StartSlideIn(void);
extern "C" void Screen_StartSlideOut(void);
extern "C" void Screen_Suspend(void);
extern "C" void Screen_UpdateHide(void);
extern "C" void Screen_UpdateReturn(void);
extern "C" void Screen_UpdateSheet(void);
extern "C" void Screen_WaitFiles(void);
extern "C" void fn_1_1431C(void);
extern "C" void fn_1_14320(void);
extern "C" void fn_1_14328(void);
extern "C" void fn_1_14330(void);
extern "C" void fn_1_14334(void);
extern "C" void fn_1_14338(void);
extern "C" void fn_1_1433C(void);
extern "C" void fn_1_14340(void);
extern "C" void fn_1_14344(void);
extern "C" void fn_1_14348(void);
extern "C" void fn_1_17308(void);
extern "C" void fn_1_230268(void);
extern "C" void fn_1_2304A0(void);
extern "C" void fn_1_230DD0(void);
extern "C" void ScreenBase_UpdateDone(void);
extern "C" void ScreenBase_UpdateHelpOverlay(void);
extern "C" void ScreenBase_UpdateExtraState(void);
extern "C" void ScreenBase_OnSuspend(void);
extern "C" void ScreenBase_OnResume(void);
extern "C" void UpdateTask_TryCast(void);
extern u8 lbl_1_rodata_4560[];
extern u8 lbl_1_rodata_464C[];
extern u8 lbl_1_rodata_4728[];
extern const u16 lbl_1_rodata_4828[1];
extern const u8 lbl_1_rodata_482C[4];
extern const u8 lbl_1_rodata_4830[4];
extern const u8 lbl_1_rodata_4834[4];
extern const u8 lbl_1_rodata_4838[4];
extern const u8 lbl_1_rodata_483C[4];
extern const u8 lbl_1_rodata_4840[4];
extern const u8 lbl_1_rodata_4844[4];
extern const u8 lbl_1_rodata_4848[4];
extern const u8 lbl_1_rodata_484C[4];
extern const u8 lbl_1_rodata_4850[4];
extern const u8 lbl_1_rodata_4854[4];
extern const u8 lbl_1_rodata_4858[4];
extern const u8 lbl_1_rodata_485C[4];
extern const u8 lbl_1_rodata_4860[4];
extern const u8 lbl_1_rodata_4864[4];
extern const u8 lbl_1_rodata_4868[4];
extern const u8 lbl_1_rodata_486C[4];
extern const u8 lbl_1_rodata_4870[4];
extern const u8 lbl_1_rodata_4874[4];
extern const u8 lbl_1_rodata_4878[4];
extern const u8 lbl_1_rodata_487C[4];
extern const u8 lbl_1_rodata_4880[4];
extern const u8 lbl_1_rodata_4884[4];
extern const u8 lbl_1_rodata_4888[4];
extern const u8 lbl_1_rodata_488C[4];
extern const u8 lbl_1_rodata_4890[4];
extern const u8 lbl_1_rodata_4894[4];
extern const u8 lbl_1_rodata_4898[4];
extern const u8 lbl_1_rodata_489C[4];
extern const u8 lbl_1_rodata_48A0[4];
extern const u8 lbl_1_rodata_48A4[4];
extern const u8 lbl_1_rodata_48A8[4];
extern const u8 lbl_1_rodata_48AC[4];
extern const u8 lbl_1_rodata_48B0[4];
extern const u8 lbl_1_rodata_48B4[4];
extern const u8 lbl_1_rodata_48B8[4];
extern const u8 lbl_1_rodata_48BC[4];
extern const u8 lbl_1_rodata_48C0[4];
extern const u8 lbl_1_rodata_48C4[4];
extern const u8 lbl_1_rodata_48C8[4];
extern const u8 lbl_1_rodata_48CC[4];
extern const u8 lbl_1_rodata_48D0[4];
extern const u8 lbl_1_rodata_48D4[4];
extern const u8 lbl_1_rodata_48D8[4];
extern const u8 lbl_1_rodata_48DC[4];
extern const u8 lbl_1_rodata_48E0[4];
extern const u8 lbl_1_rodata_48E4[4];
extern const u8 lbl_1_rodata_48E8[4];
extern const u8 lbl_1_rodata_48EC[4];
extern const u8 lbl_1_rodata_48F0[4];
extern const u8 lbl_1_rodata_48F4[4];
extern const u8 lbl_1_rodata_48F8[4];
extern const u8 lbl_1_rodata_48FC[4];
extern const u8 lbl_1_rodata_4900[4];
extern const u8 lbl_1_rodata_4904[4];
extern const u8 lbl_1_rodata_4908[4];
extern const u8 lbl_1_rodata_490C[4];
extern const u8 lbl_1_rodata_4910[4];
extern const u8 lbl_1_rodata_4914[4];
extern const u8 lbl_1_rodata_4918[4];
extern const u8 lbl_1_rodata_491C[4];
extern const u8 lbl_1_rodata_4920[24];
extern const u8 lbl_1_rodata_4938[32];
extern const u8 lbl_1_rodata_4958[24];
extern const u8 lbl_1_rodata_4970[24];
extern const u8 lbl_1_rodata_4988[32];
extern const u8 lbl_1_rodata_49A8[24];
extern const u8 lbl_1_rodata_49C0[24];
extern const u8 lbl_1_rodata_49D8[32];
extern const u8 lbl_1_rodata_49F8[24];
extern const u8 lbl_1_rodata_4A10[24];
extern const u8 lbl_1_rodata_4A28[24];
extern const u8 lbl_1_rodata_4A40[32];
extern const u8 lbl_1_rodata_4A60[24];
extern const u8 lbl_1_rodata_4A78[32];
extern const u8 lbl_1_rodata_4A98[24];
extern const u8 lbl_1_rodata_4AB0[24];
extern const u8 lbl_1_rodata_4AC8[24];
extern const u8 lbl_1_rodata_4AE0[32];
extern const u8 lbl_1_rodata_4B00[24];
extern const u8 lbl_1_rodata_4B18[24];
extern const u8 lbl_1_rodata_4B30[24];
extern const u8 lbl_1_rodata_4B48[24];
extern const u8 lbl_1_rodata_4B60[24];
extern const u8 lbl_1_rodata_4B78[24];
extern const u8 lbl_1_rodata_4B90[24];
extern const u8 lbl_1_rodata_4BA8[32];
extern const u8 lbl_1_rodata_4BC8[24];
extern const u8 lbl_1_rodata_4BE0[28];
extern const u8 lbl_1_rodata_4BFC[28];
extern const u8 lbl_1_rodata_4C18[24];
extern const u8 lbl_1_rodata_4C30[24];
extern const u8 lbl_1_rodata_4C48[24];
extern const u8 lbl_1_rodata_4C60[24];
extern const u8 lbl_1_rodata_4C78[24];
extern const u8 lbl_1_rodata_4C90[24];
extern const u8 lbl_1_rodata_4CA8[24];
extern const u8 lbl_1_rodata_4CC0[24];
extern const u8 lbl_1_rodata_4CD8[32];
extern const u8 lbl_1_rodata_4CF8[24];
extern const u8 lbl_1_rodata_4D10[24];
extern const u8 lbl_1_rodata_4D28[24];
extern const u8 lbl_1_rodata_4D40[24];
extern const u8 lbl_1_rodata_4D58[24];
extern const u8 lbl_1_rodata_4D70[24];
extern const u8 lbl_1_rodata_4D88[24];
extern const u8 lbl_1_rodata_4DA0[32];
extern const u8 lbl_1_rodata_4DC0[24];
extern const u8 lbl_1_rodata_4DD8[32];
extern const u8 lbl_1_rodata_4DF8[24];
extern const u8 lbl_1_rodata_4E10[24];
extern const u8 lbl_1_rodata_4E28[24];
extern const u8 lbl_1_rodata_4E40[24];
extern const u8 lbl_1_rodata_4E58[32];
extern const u8 lbl_1_rodata_4E78[24];
extern const u8 lbl_1_rodata_4E90[24];
extern const u8 lbl_1_rodata_4EA8[24];
extern const u8 lbl_1_rodata_4EC0[32];
extern const u8 lbl_1_rodata_4EE0[24];
extern const u8 lbl_1_rodata_4EF8[24];
extern const u8 lbl_1_rodata_4F10[24];
extern const u8 lbl_1_rodata_4F28[24];
extern const u8 lbl_1_rodata_4F40[24];
extern u32 lbl_1_data_8D08[4];
extern u32 lbl_1_data_8D18[26];
extern u32 lbl_1_data_8D80[26];
extern u32 lbl_1_data_8DE8[12];
extern u32 lbl_1_data_8E18[3];

extern "C" const f32 lbl_1_rodata_47D8[1] = { 1.0f };
/* Makes a controller shake for some frames with a given strength. */
extern "C" void Input_StartRumbleWithStrength(s32 arg0, s32 arg1, f32 arg2) {
    f32 v;
    lbl_1_bss_7400[arg0].a = arg1;
    v = 255.0f * arg2 / 255.0f;
    lbl_1_bss_7400[arg0].f = v > lbl_1_rodata_47D8[0] ? lbl_1_rodata_47D8[0] : v;
    Send7ADE0(arg0);
}
#pragma cplusplus reset

static inline void fn_1_7AEF8_send(s32 arg0) {
    Unk7ADE0B *q = lbl_1_bss_7410;
    q[arg0].a = 0;
    q[arg0].p = &lbl_1_bss_7400[arg0];
    if ((s32)Input_GetControllerType(arg0) == 3) {
        fn_80010CB8(PadManager_GetGcPad(Engine_GetPad(), arg0), 1);
        ((Unk7ADE0Cls *)PadManager_GetGcPad(Engine_GetPad(), arg0))->vf60(&q[arg0]);
    } else {
        fn_80010CB8(PadManager_GetRemote(Engine_GetPad(), arg0), 1);
        ((Unk7ADE0Cls *)PadManager_GetRemote(Engine_GetPad(), arg0))->vf60(&q[arg0]);
    }
}

#pragma cplusplus on
/* Shakes a controller for an instant, to show that the vibration is on. */
extern "C" void Input_TestRumble(s32 arg0) {
    lbl_1_bss_7400[arg0].a = 5;
    lbl_1_bss_7400[arg0].f = 0.1f;
    fn_1_7AEF8_send(arg0);
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset
#pragma push
#pragma inline_depth(8)
#pragma use_lmw_stmw on
#pragma opt_optimizecontrolflow off
#pragma cplusplus on
class V7AFE4 { public: virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual s32 v3C(s32); virtual void v40(); virtual void v44(); virtual void v48(); virtual s32 v4C(s32); };
static inline s32 A7AFE4(void *o, s32 i) { return ((V7AFE4 *)o)->v3C(i); }
static inline s32 B7AFE4(void *o, s32 i) { return ((V7AFE4 *)o)->v4C(i); }
#pragma cplusplus reset
/* Tells whether the direction opposite to the one asked is being held. */
int Input_IsOppositeHeld(void * arg0_, int arg1_) {
    s32 arg0 = (s32)arg0_;
    s32 arg1 = (s32)arg1_;
    s32 r = 0;
    void *a = PadManager_GetRemote(Engine_GetPad(), arg0);
    void *b = PadManager_GetGcPad(Engine_GetPad(), arg0);
    s32 t = Input_GetControllerType(arg0);
    if (arg1 == 0) goto c0;
    if (arg1 == 1) goto c1;
    if (arg1 == 3) goto c3;
    if (arg1 == 2) goto c2;
    goto end;
c0:
    if (t != 3) {
        r = Remote_GetDeviceKind(a) == 2 ? B7AFE4(a, 1) : A7AFE4(a, 1);
    }
    if ((t == 5 || t == 3) && r == 0) r = A7AFE4(b, 1);
    goto end;
c1:
    if (t != 3) {
        r = Remote_GetDeviceKind(a) == 2 ? B7AFE4(a, 0) : A7AFE4(a, 0);
    }
    if ((t == 5 || t == 3) && r == 0) r = A7AFE4(b, 0);
    goto end;
c3:
    if (t != 3) {
        r = Remote_GetDeviceKind(a) == 2 ? B7AFE4(a, 2) : A7AFE4(a, 2);
    }
    if ((t == 5 || t == 3) && r == 0) r = A7AFE4(b, 2);
    goto end;
c2:
    if (t != 3) {
        r = Remote_GetDeviceKind(a) == 2 ? B7AFE4(a, 3) : A7AFE4(a, 3);
    }
    if ((t == 5 || t == 3) && r == 0) r = A7AFE4(b, 3);
    goto end;
end:
    return r;
}
#pragma pop


/* Sets the mode being played: Exhibition, Success, Arrange, Season and so on. */
void Match_SetGameMode(s8 arg0) {
    gGameState[0xD] = arg0;
}

/* Tells which mode of the game is being played. */
u8 Match_GetGameMode(void) {
    return ((u8 *)gGameState)[0xD];
}

/* Sets who plays the match: one person against the machine, two persons, or the machine alone. */
void Match_SetControlMode(s8 arg0) {
    gGameState[0xE] = arg0;
}

/* Tells who plays the match: one person against the machine, two persons, or the machine alone. */
u8 Match_GetControlMode(void) {
    return gGameState[0xE];
}

/* Sets whether the first of the two teams plays at home. */
void Match_SetFirstTeamHome(s16 arg0) {
    *(s16 *)(gGameState + 4) = arg0;
}

/* Tells whether the first of the two teams plays at home. */
u16 Match_IsFirstTeamHome(void) {
    return *(u16 *)(gGameState + 4);
}

/* Sets the ballpark where the match is played. */
void Match_SetStadium(s8 arg0) {
    gGameState[0x1F] = arg0;
    gMatch[4] = arg0;
}

/* Tells the ballpark where the match is played. */
s32 Match_GetStadium(void) {
    return gGameState[0x1F];
}

/* Sets whether the match is played at night. */
void Match_SetNight(s8 arg0) {
    gGameState[0x12] = arg0;
}

/* Tells whether the match is played at night. */
u8 Match_IsNight(void) {
    return ((u8 *)gGameState)[0x12];
}

/* Keeps the choice of form for a whole team made in the Exhibition options. */
void Match_SetConditionChoice(s32 arg0, s8 arg1) {
    if (arg0 == 0) {
        gGameState[0x1D] = arg1;
    } else {
        gGameState[0x1E] = arg1;
    }
}

/* Tells the choice of form for a whole team made in the Exhibition options. */
u8 Match_GetConditionChoice(s32 arg0) {
    if (arg0 == 0) {
        return ((u8 *)gGameState)[0x1D];
    }
    return ((u8 *)gGameState)[0x1E];
}

/* Sets which set of play options a side uses: one of the ready made or the player's own. */
void Match_SetOptionPreset(s32 arg0, s8 arg1) {
    gGameState[arg0 + 0x1A] = arg1;
}

/* Tells which set of play options a side uses. */
u8 Match_GetOptionPreset(s32 arg0) {
    return gGameState[arg0 + 0x1A];
}

/* Sets which of the two sides a menu is working on. */
void Match_SetMenuSide(s16 arg0) {
    *(s16 *)(gGameState + 6) = arg0;
}

/* Tells which of the two sides a menu is working on. */
u16 Match_GetMenuSide(void) {
    return *(u16 *)(gGameState + 6);
}

/* Makes a menu work on the other side. */
void Match_SwitchMenuSide(void) {
    if (*(u16 *)(gGameState + 6) == 0) {
        *(u16 *)(gGameState + 6) = 1;
    } else {
        *(u16 *)(gGameState + 6) = 0;
    }
}

/* Notes which controller runs the pause menu. */
void Match_SetPausePad(s8 arg0) {
    gGameState[9] = arg0;
}

/* Tells which controller runs the pause menu. */
u8 Match_GetPausePad(void) {
    return ((u8 *)gGameState)[9];
}

/* Sets which uniform a side wears: home, road or another one of its team. */
void Match_SetUniformKind(s32 arg0, s8 arg1) {
    gGameState[arg0 + 0x18] = arg1;
}

/* Tells which uniform a side wears. */
u8 Match_GetUniformKind(s32 arg0) {
    return gGameState[arg0 + 0x18];
}

/* Gives the block of bits with the rules of the match: tiredness, injuries, eye black and others. */
void *Match_GetRules(void) {
    return gGameState + 0x14C;
}

void fn_1_7B450(s32 arg0) {
    ((Unk23118Flags14C *)(gGameState + 0x14C))->unk13 = arg0;
}

/* Gives the setting with the language of the game's pictures. */
void *Text_GetLanguage(void) {
    return gGameState + 0x154;
}

/* Gives the block with the state of the players' change menu in a match. */
s8 *Match_GetChangeState(void) {
    return gGameState + 0x1E8;
}

/* Gives the settings of the practice: its kind, the player and his position. */
s8 *Match_GetPracticeSettings(void) {
    return gGameState + 0x132;
}

u8 fn_1_7B498(void) {
    return ((u8 *)gGameState)[0xA];
}

/* Gives the 25 play options of a side: controls, aids and level. */
s8 *Match_GetOptions(s32 arg0) {
    if (arg0 == 0) {
        return gGameState + 0x22;
    }
    return gGameState + 0x3B;
}
/* Copies the 25 play options of a side. */
void Match_SetOptions(s32 side, const u8 * __restrict s) {
    s8 *d;
    if (side == 0) {
        d = gGameState;
        d[34] = s[0];
        d[35] = s[1];
        d[36] = s[2];
        d[37] = s[3];
        d[38] = s[4];
        d[39] = s[5];
        d[40] = s[6];
        d[41] = s[7];
        d[42] = s[8];
        d[43] = s[9];
        d[44] = s[10];
        d[45] = s[11];
        d[46] = s[12];
        d[47] = s[13];
        d[48] = s[14];
        d[49] = s[15];
        d[50] = s[16];
        d[51] = s[17];
        d[52] = s[18];
        d[53] = s[19];
        d[54] = s[20];
        d[55] = s[21];
        d[56] = s[22];
        d[57] = s[23];
        d[58] = s[24];
    } else {
        d = gGameState;
        d[59] = s[0];
        d[60] = s[1];
        d[61] = s[2];
        d[62] = s[3];
        d[63] = s[4];
        d[64] = s[5];
        d[65] = s[6];
        d[66] = s[7];
        d[67] = s[8];
        d[68] = s[9];
        d[69] = s[10];
        d[70] = s[11];
        d[71] = s[12];
        d[72] = s[13];
        d[73] = s[14];
        d[74] = s[15];
        d[75] = s[16];
        d[76] = s[17];
        d[77] = s[18];
        d[78] = s[19];
        d[79] = s[20];
        d[80] = s[21];
        d[81] = s[22];
        d[82] = s[23];
        d[83] = s[24];
    }
}


/* Gives the play options a player made for himself. */
s8 *Match_GetCustomOptions(s32 arg0) {
    if (arg0 == 0) {
        return gGameState + 0x54;
    }
    return gGameState + 0x6D;
}

s8 *Match_GetPracticeOptions(s32 arg0) {
    if (arg0 == 0) {
        return gGameState + 0x86;
    }
    return gGameState + 0x9F;
}

s8 *Match_GetCpuCustomOptions(void) {
    return gGameState + 0xB8;
}

/* Gives a second copy of the play options of a side, kept for the pause. */
s8 *Match_GetOptionsAtStart(s32 arg0) {
    if (arg0 == 0) {
        return gGameState + 0xD1;
    }
    return gGameState + 0xEA;
}
/* Writes the second copy of the play options of a side. */
void Match_SetOptionsAtStart(s32 side, const u8 * __restrict s) {
    s8 *d;
    if (side == 0) {
        d = gGameState;
        d[209] = s[0];
        d[210] = s[1];
        d[211] = s[2];
        d[212] = s[3];
        d[213] = s[4];
        d[214] = s[5];
        d[215] = s[6];
        d[216] = s[7];
        d[217] = s[8];
        d[218] = s[9];
        d[219] = s[10];
        d[220] = s[11];
        d[221] = s[12];
        d[222] = s[13];
        d[223] = s[14];
        d[224] = s[15];
        d[225] = s[16];
        d[226] = s[17];
        d[227] = s[18];
        d[228] = s[19];
        d[229] = s[20];
        d[230] = s[21];
        d[231] = s[22];
        d[232] = s[23];
        d[233] = s[24];
    } else {
        d = gGameState;
        d[234] = s[0];
        d[235] = s[1];
        d[236] = s[2];
        d[237] = s[3];
        d[238] = s[4];
        d[239] = s[5];
        d[240] = s[6];
        d[241] = s[7];
        d[242] = s[8];
        d[243] = s[9];
        d[244] = s[10];
        d[245] = s[11];
        d[246] = s[12];
        d[247] = s[13];
        d[248] = s[14];
        d[249] = s[15];
        d[250] = s[16];
        d[251] = s[17];
        d[252] = s[18];
        d[253] = s[19];
        d[254] = s[20];
        d[255] = s[21];
        d[256] = s[22];
        d[257] = s[23];
        d[258] = s[24];
    }
}


/* Sets if the match uses the designated hitter. */
void Match_SetDhUsed(s8 arg0) {
    gGameState[0x10] = arg0;
}

/* Tells if the match uses the designated hitter. */
s32 Match_IsDhUsed(void) {
    return ((u8 *)gGameState)[0x10] != 0;
}

/* Tells which team was chosen for a side. */
u8 Match_GetTeam(s32 arg0) {
    if (arg0 == 0) {
        return ((u8 *)gGameState)[0x13];
    }
    if (arg0 == 1) {
        return ((u8 *)gGameState)[0x14];
    }
    return 0;
}

/* Sets which team plays on a side. */
void Match_SetTeam(s32 arg0, u8 arg1) {
    if (arg0 == 0) {
        gGameState[0x13] = arg1;
    } else if (arg0 == 1) {
        gGameState[0x14] = arg1;
    }
}

/* Gives the data of one of the two teams of the match. */
u8 *Match_GetSide(s32 arg0) {
    return gMatch + arg0 * 0x89C + 0x6D8;
}

/* Tells which side a team of the match is, 0 or 1. */
s32 Match_GetSideOf(u8 *arg0) {
    return Unk7D614_Side(arg0);
}

/* Gives the data of the team at bat. */
void *Match_GetBattingTeam(void) {
    return *(void **)(gMatch + 0x19EF0);
}

/* Gives the data of the team in the field. */
void *Match_GetFieldingTeam(void) {
    return *(void **)(gMatch + 0x19EF4);
}

/* Gives the data of the visiting team. */
void *Match_GetAwayTeam(void) {
    return *(void **)(gMatch + 0x19EF8);
}

/* Gives the data of the home team. */
void *Match_GetHomeTeam(void) {
    return *(void **)(gMatch + 0x19EFC);
}

/* Gives how a team's lineup is split: starters, bench, pitchers and minor leaguers. */
s8 *Match_GetLineupGroups(s32 arg0) {
    return gGameState + arg0 * 0x17 + 0x103;
}

/* Gives the groups of a team's lineup: where starters, bench and pitchers begin and how many there are. */
s8 *Match_GetTeamGroups(u8 *arg0) {
    s32 i;
    u8 *p = gMatch + 0x6D8;
    for (i = 0; i < 2; i++) {
        if (arg0 == p) {
            return gGameState + i * 0x17 + 0x103;
        }
        p += 0x89C;
    }
    return 0;
}

/* Sets a team's order of starters, bench and pitchers. */
void Lineup_SetGroups(s32 arg0, u8 *__restrict arg1) {
    u8 *dst = (u8 *)gGameState + arg0 * 0x17 + 0x103;
    dst[0] = arg1[0];
    dst[1] = arg1[1];
    dst[2] = arg1[2];
    dst[3] = arg1[3];
    dst[4] = arg1[4];
    dst[5] = arg1[5];
    dst[6] = arg1[6];
    dst[7] = arg1[7];
    dst[8] = arg1[8];
    dst[9] = arg1[9];
    dst[10] = arg1[10];
    dst[11] = arg1[11];
    dst[12] = arg1[12];
    dst[13] = arg1[13];
    dst[14] = arg1[14];
    dst[15] = arg1[15];
    dst[16] = arg1[16];
    dst[17] = arg1[17];
    dst[18] = arg1[18];
    dst[19] = arg1[19];
    dst[20] = arg1[20];
    dst[21] = arg1[21];
    dst[22] = arg1[22];
}

extern u8 *Lineup_FindRowByPosition(s32, s32);
/* Tells how many batters the order of a side has. */
u8 Match_GetStarterCount(s32 arg0) {
    return ((u8 *)gGameState)[arg0 * 0x17 + 0x110];
}

/* Tells how many players are in the batting order of a team. */
u8 Lineup_CountStarters(u8 *arg0) {
    return ((u8 *)gGameState)[Unk7D614_Side(arg0) * 0x17 + 0x110];
}

/* Tells how many fielders a side has on the bench. */
u8 Match_GetBenchCount(s32 arg0) {
    return ((u8 *)gGameState)[arg0 * 0x17 + 0x111];
}

/* Tells how many fielders a team has on the bench. */
u8 Match_CountTeamBench(u8 *arg0) {
    return ((u8 *)gGameState)[Unk7D614_Side(arg0) * 0x17 + 0x111];
}

/* Tells how many relievers a side has. */
u8 Match_GetRelieverCount(s32 arg0) {
    return ((u8 *)gGameState)[arg0 * 0x17 + 0x113];
}

/* Tells how many relievers a team has. */
u8 Match_CountTeamRelievers(u8 *arg0) {
    return ((u8 *)gGameState)[Unk7D614_Side(arg0) * 0x17 + 0x113];
}

extern s32 Lineup_GetMinorFielderCount(u8 arg0);
void Match_GetMinorFielderCount(s32 arg0) {
    Lineup_GetMinorFielderCount(arg0);
}

/* Tells how many fielders a team has in the minors. */
void Match_CountTeamMinorFielders(u8 *arg0) {
    Lineup_GetMinorFielderCount(Unk7D614_Side(arg0));
}

extern s32 Lineup_GetMinorPitcherCount(u8 arg0);
extern s32 Lineup_GetActiveCount(u8 arg0);
/* Tells how many pitchers a team has in the minors. */
void Match_CountTeamMinorPitchers(u8 *arg0) {
    Lineup_GetMinorPitcherCount(Unk7D614_Side(arg0));
}

/* Tells which player of a side is in the lineup as pitcher. */
u8 Match_GetPitcherIndex(s32 arg0) {
    return Lineup_FindRowByPosition((u8)arg0, 1)[1];
}

/* Tells which player is in a row of a team's lineup, in a match or before it. */
u8 Match_GetRowPlayerIndex(u8 *arg0, u16 arg1) {
    u8 *p;
    s32 c = MatchLoad_Get() != 0;
    if (c) {
        if (arg1 >= 0x28) {
            p = NULL;
        } else {
            p = arg0 + arg1 * 6 + 7;
        }
    } else {
        p = Lineup_GetRow(Unk7D614_Side(arg0), arg1);
    }
    return p[1];
}

/* Tells which player is in a row of a side's lineup. */
u8 Match_GetSideRowPlayerIndex(s32 side, u16 slot) {
    struct TeamStorage {
        u8 pad[0x6D8];
        u8 teams[2][0x89C];
    };
    u8 *team;
    u8 *p;
    s32 active;

    team = ((struct TeamStorage *)gMatch)->teams[side];
    active = MatchLoad_Get() != 0;

    if (active) {
        if (slot >= 0x28) {
            p = NULL;
        } else {
            p = team + slot * 6 + 7;
        }
    } else {
        p = Lineup_GetRow(Unk7D614_Side(team), slot);
    }
    return p[1];
}

/* Tells in which row of a team's lineup a player is. */
u32 Match_FindRowOfPlayer(u8 *team, u8 id) {
    u32 slot;

    for (slot = 0; slot < 0x28; slot++) {
        u8 *entry;
        s32 active = MatchLoad_Get() != 0;

        if (active) {
            if ((u8)slot >= 0x28) {
                entry = NULL;
            } else {
                entry = team + (u8)slot * 6 + 7;
            }
        } else {
            entry = Lineup_GetRow(Unk7D614_Side(team), (u8)slot);
        }
        if (id == entry[1]) {
            return slot;
        }
    }
    return 0;
}

/* Tells which player is in a place of a side's bench. */
u8 Match_GetSideBenchPlayerIndex(s32 side, s32 slot) {
    struct TeamStorage {
        u8 pad[0x6D8];
        u8 teams[2][0x89C];
    };
    u8 *team;
    s32 index;
    u8 offset = ((u8 *)gGameState)[side * 0x17 + 0x105];
    u8 *p;
    s32 active;

    index = slot + offset;
    team = ((struct TeamStorage *)gMatch)->teams[side];
    active = MatchLoad_Get() != 0;

    if (active) {
        if ((u8)index >= 0x28) {
            p = NULL;
        } else {
            p = team + (u8)index * 6 + 7;
        }
    } else {
        p = Lineup_GetRow(Unk7D614_Side(team), (u8)index);
    }
    return p[1];
}

/* Tells which player is in a place of a team's bench. */
u8 Match_GetBenchPlayerIndex(u8 *arg0, u8 arg1) {
    s32 side = Unk7D614_Side(arg0);
    u8 offset = ((u8 *)gGameState)[side * 0x17 + 0x105];
    s32 index = arg1 + offset;
    u8 *team = gMatch + 0x6D8 + side * 0x89C;
    u8 *p;
    s32 active = MatchLoad_Get() != 0;

    if (active) {
        if ((u8)index >= 0x28) {
            p = NULL;
        } else {
            p = team + (u8)index * 6 + 7;
        }
    } else {
        p = Lineup_GetRow(Unk7D614_Side(team), (u8)index);
    }
    return p[1];
}

/* Tells which row of the lineup a place of a side's bench is. */
u8 Match_GetSideBenchRow(s32 arg0, u8 arg1) {
    return arg1 + ((u8 *)gGameState)[arg0 * 0x17 + 0x105];
}

/* Tells which player is in a place of a side's relievers. */
u8 Match_GetSideRelieverIndex(s32 side, s32 slot) {
    struct TeamStorage {
        u8 pad[0x6D8];
        u8 teams[2][0x89C];
    };
    u8 *team;
    s32 index;
    u8 offset = ((u8 *)gGameState)[side * 0x17 + 0x107];
    u8 *p;
    s32 active;

    index = slot + offset;
    team = ((struct TeamStorage *)gMatch)->teams[side];
    active = MatchLoad_Get() != 0;

    if (active) {
        if ((u8)index >= 0x28) {
            p = NULL;
        } else {
            p = team + (u8)index * 6 + 7;
        }
    } else {
        p = Lineup_GetRow(Unk7D614_Side(team), (u8)index);
    }
    return p[1];
}

/* Tells which player is in a place of a team's relievers. */
u8 Match_GetRelieverIndex(u8 *arg0, u8 arg1) {
    s32 side = Unk7D614_Side(arg0);
    u8 offset = ((u8 *)gGameState)[side * 0x17 + 0x107];
    s32 index = arg1 + offset;
    u8 *team = gMatch + 0x6D8 + side * 0x89C;
    u8 *p;
    s32 active = MatchLoad_Get() != 0;

    if (active) {
        if ((u8)index >= 0x28) {
            p = NULL;
        } else {
            p = team + (u8)index * 6 + 7;
        }
    } else {
        p = Lineup_GetRow(Unk7D614_Side(team), (u8)index);
    }
    return p[1];
}

extern u8 Lineup_GetFirstMinorFielder(u8 arg0);
extern u8 Lineup_GetPlayerIndex(s32 i, s32 j);
/* Tells which row of the lineup a place of a side's relievers is. */
u8 Match_GetSideRelieverRow(s32 arg0, u8 arg1) {
    return arg1 + ((u8 *)gGameState)[arg0 * 0x17 + 0x107];
}

/* Tells which row of the lineup a place of a team's relievers is. */
u8 Match_GetRelieverRow(u8 *arg0, u8 arg1) {
    return arg1 + ((u8 *)gGameState)[Unk7D614_Side(arg0) * 0x17 + 0x107];
}

/* Tells which player is in a place of the fielders a side has in the minors. */
u8 Match_GetSideMinorFielderIndex(s32 arg0, s32 arg1) {
    return (u8)Lineup_GetPlayerIndex((u8)arg0, (s16)(arg1 + Lineup_GetFirstMinorFielder(arg0)));
}

/* Tells which player is in a place of the fielders a team has in the minors. */
u8 Match_GetMinorFielderIndex(u8 *arg0, s32 arg1) {
    s32 side = Unk7D614_Side(arg0);
    return (u8)Lineup_GetPlayerIndex((u8)side, (s16)(arg1 + Lineup_GetFirstMinorFielder(side)));
}

extern u8 Lineup_GetFirstMinorPitcher(u8 arg0);
/* Tells which player is in a place of the pitchers a team has in the minors. */
u8 Match_GetMinorPitcherIndex(u8 *arg0, s32 arg1) {
    s32 side = Unk7D614_Side(arg0);
    return (u8)Lineup_GetPlayerIndex((u8)side, (s16)(arg1 + Lineup_GetFirstMinorPitcher(side)));
}

/* Gives the record, with his abilities, of the player in a row of a team's lineup. */
s32 Match_GetRowPlayerRecord(u8 *arg0, u16 arg1) {
    u16 slot = arg1;
    u8 *team = arg0;
    u8 *entry;
    s32 active = MatchLoad_Get() != 0;
    u8 *p;
    if (active) {
        if (slot >= 0x28) {
            entry = NULL;
        } else {
            entry = team + slot * 6 + 7;
        }
    } else {
        entry = Lineup_GetRow(Unk7D614_Side(team), slot);
    }

    slot = entry[1];
    active = MatchLoad_Get() != 0;
    if (active) {
        if (slot >= 0x28) {
            p = NULL;
        } else {
            p = team + slot * 0x2C + 0xF8;
        }
    } else {
        p = (u8 *)Lineup_GetPlayer(Unk7D614_Side(team), slot);
    }
    return *(s32 *)(p + 0xC);
}

/* Gives the record, with his abilities, of a player of a team of the match. */
void *Match_GetPlayerRecord(u8 *arg0, u16 arg1) {
    u8 *p;
    s32 c = MatchLoad_Get() != 0;
    if (c) {
        if (arg1 >= 0x28) {
            p = NULL;
        } else {
            p = arg0 + arg1 * 0x2C + 0xF8;
        }
    } else {
        p = (u8 *)Lineup_GetPlayer(Unk7D614_Side(arg0), arg1);
    }
    return *(void **)(p + 0xC);
}

/* Gives the data in the match of the player in a row of a team's lineup. */
u8 *Match_GetRowPlayer(u8 *arg0, u16 arg1) {
    u16 slot = arg1;
    u8 *team = arg0;
    u8 *entry;
    s32 active = MatchLoad_Get() != 0;
    if (active) {
        if (slot >= 0x28) {
            entry = NULL;
        } else {
            entry = team + slot * 6 + 7;
        }
    } else {
        entry = Lineup_GetRow(Unk7D614_Side(team), slot);
    }

    slot = entry[1];
    active = MatchLoad_Get() != 0;
    if (active) {
        if (slot >= 0x28) {
            return NULL;
        }
        return team + slot * 0x2C + 0xF8;
    }
    return (u8 *)Lineup_GetPlayer(Unk7D614_Side(team), slot);
}

/* Gives the data in the match of a player of a team. */
u8 *Match_GetPlayer(u8 *arg0, u16 arg1) {
    u8 *p;
    s32 c = MatchLoad_Get() != 0;
    if (c) {
        if (arg1 >= 0x28) {
            p = NULL;
        } else {
            p = arg0 + arg1 * 0x2C + 0xF8;
        }
    } else {
        p = (u8 *)Lineup_GetPlayer(Unk7D614_Side(arg0), arg1);
    }
    return p;
}

/* Tells the form today of the player in a row of a team's lineup. */
u8 Match_GetRowForm(u8 *arg0, u16 arg1) {
    u16 slot = arg1;
    u8 *team = arg0;
    u8 *entry;
    u8 *p;
    s32 active = MatchLoad_Get() != 0;
    if (active) {
        if (slot >= 0x28) {
            entry = NULL;
        } else {
            entry = team + slot * 6 + 7;
        }
    } else {
        entry = Lineup_GetRow(Unk7D614_Side(team), slot);
    }

    slot = entry[1];
    active = MatchLoad_Get() != 0;
    if (active) {
        if (slot >= 0x28) {
            p = NULL;
        } else {
            p = team + slot * 0x2C + 0xF8;
        }
    } else {
        p = (u8 *)Lineup_GetPlayer(Unk7D614_Side(team), slot);
    }
    return p[3];
}

/* Tells the form today of a player of a team of the match. */
u8 Match_GetPlayerForm(u8 *arg0, u16 arg1) {
    u8 *p;
    s32 c = MatchLoad_Get() != 0;
    if (c) {
        if (arg1 >= 0x28) {
            p = NULL;
        } else {
            p = arg0 + arg1 * 0x2C + 0xF8;
        }
    } else {
        p = (u8 *)Lineup_GetPlayer(Unk7D614_Side(arg0), arg1);
    }
    return p[3];
}

/* Tells the position played by the man in a row of a team's lineup. */
u8 Match_GetRowPosition(u8 *arg0, u16 arg1) {
    u8 *p;
    s32 c = MatchLoad_Get() != 0;
    if (c) {
        if (arg1 >= 0x28) {
            p = NULL;
        } else {
            p = arg0 + arg1 * 6 + 7;
        }
    } else {
        p = Lineup_GetRow(Unk7D614_Side(arg0), arg1);
    }
    return p[2];
}

/* Tells the marks of a row of a team's lineup: already out of the match, injured and others. */
u8 Match_GetRowMark(u8 *arg0, u16 arg1) {
    u8 *p;
    s32 c = MatchLoad_Get() != 0;
    if (c) {
        if (arg1 >= 0x28) {
            p = NULL;
        } else {
            p = arg0 + arg1 * 6 + 7;
        }
    } else {
        p = Lineup_GetRow(Unk7D614_Side(arg0), arg1);
    }
    return p[0];
}

/* Gives what the batter in a row of the lineup has done in the match. */
s32 Match_GetRowBattingRecord(u8 *arg0, u16 arg1) {
    u16 slot = arg1;
    u8 *team = arg0;
    u8 *entry;
    s32 active = MatchLoad_Get() != 0;
    u8 *p;
    if (active) {
        if (slot >= 0x28) {
            entry = NULL;
        } else {
            entry = team + slot * 6 + 7;
        }
    } else {
        entry = Lineup_GetRow(Unk7D614_Side(team), slot);
    }

    slot = entry[1];
    active = MatchLoad_Get() != 0;
    if (active) {
        if (slot >= 0x28) {
            p = NULL;
        } else {
            p = team + slot * 0x2C + 0xF8;
        }
    } else {
        p = (u8 *)Lineup_GetPlayer(Unk7D614_Side(team), slot);
    }
    return *(s32 *)(p + 0x14);
}

/* Gives a player's batting numbers from before this match. */
u16 *Match_GetPlayerSeasonBatting(u8 *arg0, u16 arg1) {
    u8 *p;
    s32 c = MatchLoad_Get() != 0;
    if (c) {
        if (arg1 >= 0x28) {
            p = NULL;
        } else {
            p = arg0 + arg1 * 0x2C + 0xF8;
        }
    } else {
        p = (u8 *)Lineup_GetPlayer(Unk7D614_Side(arg0), arg1);
    }
    return *(u16 **)(p + 0x1C);
}

/* Gives what the pitcher in a row of the lineup has done in the match. */
s32 Match_GetRowPitchingRecord(u8 *arg0, u16 arg1) {
    u16 slot = arg1;
    u8 *team = arg0;
    u8 *entry;
    s32 active = MatchLoad_Get() != 0;
    u8 *p;
    if (active) {
        if (slot >= 0x28) {
            entry = NULL;
        } else {
            entry = team + slot * 6 + 7;
        }
    } else {
        entry = Lineup_GetRow(Unk7D614_Side(team), slot);
    }

    slot = entry[1];
    active = MatchLoad_Get() != 0;
    if (active) {
        if (slot >= 0x28) {
            p = NULL;
        } else {
            p = team + slot * 0x2C + 0xF8;
        }
    } else {
        p = (u8 *)Lineup_GetPlayer(Unk7D614_Side(team), slot);
    }
    return *(s32 *)(p + 0x18);
}

/* Gives what a pitcher of a team has done in the match. */
u32 Match_GetPitchingRecord(u8 *arg0, u16 arg1) {
    u8 *p;
    s32 c = MatchLoad_Get() != 0;
    if (c) {
        if (arg1 >= 0x28) {
            p = NULL;
        } else {
            p = arg0 + arg1 * 0x2C + 0xF8;
        }
    } else {
        p = (u8 *)Lineup_GetPlayer(Unk7D614_Side(arg0), arg1);
    }
    return *(u32 *)(p + 0x18);
}

/* Gives the pitching numbers from before this match of the man in a row of the lineup. */
s32 Match_GetRowSeasonPitching(u8 *arg0, u16 arg1) {
    u16 slot = arg1;
    u8 *team = arg0;
    u8 *entry;
    s32 active = MatchLoad_Get() != 0;
    u8 *p;
    if (active) {
        if (slot >= 0x28) {
            entry = NULL;
        } else {
            entry = team + slot * 6 + 7;
        }
    } else {
        entry = Lineup_GetRow(Unk7D614_Side(team), slot);
    }

    slot = entry[1];
    active = MatchLoad_Get() != 0;
    if (active) {
        if (slot >= 0x28) {
            p = NULL;
        } else {
            p = team + slot * 0x2C + 0xF8;
        }
    } else {
        p = (u8 *)Lineup_GetPlayer(Unk7D614_Side(team), slot);
    }
    return *(s32 *)(p + 0x20);
}

/* Gives a pitcher's numbers from before this match. */
u32 Match_GetPlayerSeasonPitching(u8 *arg0, u16 arg1) {
    u8 *p;
    s32 c = MatchLoad_Get() != 0;
    if (c) {
        if (arg1 >= 0x28) {
            p = NULL;
        } else {
            p = arg0 + arg1 * 0x2C + 0xF8;
        }
    } else {
        p = (u8 *)Lineup_GetPlayer(Unk7D614_Side(arg0), arg1);
    }
    return *(u32 *)(p + 0x20);
}

/* Tells how many plate appearances of a side have been written in the log of the match. */
s32 Match_CountPlateAppearances(s32 arg0) {
    u8 *p = gAtBat + 0x37CEC + arg0 * 0x2BC;
    s32 i = 0;
    while (p[5] != 0xFF && i < 100) {
        p += 7;
        i++;
    }
    return i;
}

#pragma push
#pragma ppc_iro_level 0
/* Gives one plate appearance from the log of the match: batter, pitcher, runs, inning and result. */
u8 *Match_GetPlateAppearance(s32 arg0, s32 arg1) {
    u8 *p;
    if (arg1 < 0 || arg1 >= 100) {
        return NULL;
    }
    p = gAtBat + 0x37CEC + arg0 * 0x2BC + arg1 * 7;
    if (p[5] == 0xFF) {
        return NULL;
    }
    return p;
}
#pragma pop
extern s32 Match_IsSeasonMode(void);
extern s32 Match_IsLeagueMode(void);
extern s32 Match_IsSuccessMode(void);
extern s32 Match_IsLifeMode(void);
extern u16 Match_GetPlayerAverage(u8 *, u8);
extern u16 Match_GetPlayerRunsBattedIn(u8 *, u8);
extern u16 Match_GetPlayerHomeRuns(u8 *, u8);
extern u16 Match_GetPlayerEra(u8 *, u8);
static inline u8 *Get7D1A0(u8 *team, u8 i) {
    s32 active = MatchLoad_Get() != 0;
    if (active) {
        if (i >= 0x28) {
            return 0;
        }
            return team + i * 0x2C + 0xF8;
    }
    return (u8 *)Lineup_GetPlayer((u8)Unk7D614_Side(team), i);
}
#pragma use_lmw_stmw on
/* Puts on every player's record his average, home runs, runs batted in and ERA with this match added. */
void Match_AddResultsToPlayers(void) {
    s32 side;

    if (Match_IsSeasonMode() || Match_IsLeagueMode() || Match_IsSuccessMode() || Match_IsLifeMode()) {
        for (side = 0; side < 2; side++) {
            u8 *team = gMatch + 0x6D8 + side * 0x89C;
            u8 i;
            for (i = 0; i < 0x28; i++) {
                u8 *e = M2C_FIELD(Get7D1A0(team, i), u8 **, 0xC);
                if (UnkECD0Entry_IsValid((UnkECD0Entry *)e)) {
                    u16 v;
                    v = Match_GetPlayerAverage(team, i);
                    if (v == 0x3FF) {
                        M2C_FIELD(e, u16 *, 0x9E) = 0x3FF;
                    } else if (v <= 0x3E8) {
                        M2C_FIELD(e, u16 *, 0x9E) = v;
                    } else {
                        M2C_FIELD(e, u16 *, 0x9E) = 0x3E8;
                    }
                    v = Match_GetPlayerRunsBattedIn(team, i);
                    if (v == 0x3FF) {
                        M2C_FIELD(e, u16 *, 0x9A) = 0x3FF;
                    } else if (v <= 0x3E7) {
                        M2C_FIELD(e, u16 *, 0x9A) = v;
                    } else {
                        M2C_FIELD(e, u16 *, 0x9A) = 0x3E7;
                    }
                    v = Match_GetPlayerHomeRuns(team, i);
                    if (v == 0x3FF) {
                        M2C_FIELD(e, u16 *, 0x9C) = 0x3FF;
                    } else if (v <= 0x3E7) {
                        M2C_FIELD(e, u16 *, 0x9C) = v;
                    } else {
                        M2C_FIELD(e, u16 *, 0x9C) = 0x3E7;
                    }
                    v = Match_GetPlayerEra(team, i);
                    if (v <= 0x3FFF) {
                        M2C_FIELD(e, u16 *, 0xA0) = v;
                    } else {
                        M2C_FIELD(e, u16 *, 0xA0) = 0x3FFE;
                    }
                }
            }
        }
    }
}
#pragma use_lmw_stmw reset

void Match_RefreshForms(s32);
/* Gives the same form to all the players of a side. */
void Match_SetTeamForm(s32 side, u8 val) {
    struct TeamStorage {
        u8 pad[0x6D8];
        u8 teams[2][0x89C];
    };
    s32 active = MatchLoad_Get() != 0;
    if (active) {
        s32 i;
        u8 *team = ((struct TeamStorage *)gMatch)->teams[side];
        for (i = 0; i < 0x28; i++) {
            team[i * 0x2C + 0xF8 + 3] = val;
        }
        Match_RefreshForms(side);
    } else {
        s32 a = Lineup_GetMinorPitcherCount(side);
        s32 b = Lineup_GetActiveCount(side);
        s32 c = Lineup_GetMinorFielderCount(side);
        u8 count = c + (a + b);
        s32 i;
        for (i = 0; i < count; i++) {
            ((u8 *)Lineup_GetPlayer(side, (s16)i))[3] = val;
        }
    }
}

/* Gives back to all the players of a side the form they had at the start. */
void Match_RestoreTeamForm(s32 side) {
    struct TeamStorage {
        u8 pad[0x6D8];
        u8 teams[2][0x89C];
    };
    s32 active = MatchLoad_Get() != 0;
    if (active) {
        s32 i;
        u8 *entries = ((struct TeamStorage *)gMatch)->teams[side] + 0xF8;
        for (i = 0; i < 0x28; i++) {
            u8 *p = entries + i * 0x2C;
            p[3] = p[4];
        }
        Match_RefreshForms(side);
    } else {
        s32 a = Lineup_GetMinorPitcherCount(side);
        s32 b = Lineup_GetActiveCount(side);
        s32 c = Lineup_GetMinorFielderCount(side);
        u8 count = c + (a + b);
        s32 i;
        for (i = 0; i < count; i++) {
            u8 *p = (u8 *)Lineup_GetPlayer(side, (s16)i);
            p[3] = p[4];
        }
    }
}

/* Tells the identity number of a player of a team of the match. */
u16 Match_GetPlayerId(u8 *arg0, u16 arg1) {
    u16 *p;
    s32 c = MatchLoad_Get() != 0;
    if (c) {
        if (arg1 >= 0x28) {
            p = NULL;
        } else {
            p = (u16 *)(arg0 + arg1 * 0x2C + 0xF8);
        }
    } else {
        p = Lineup_GetPlayer(Unk7D614_Side(arg0), arg1);
    }
    return *p;
}

/* Tells the identity number of the player in a row of a team's lineup. */
u16 Match_GetRowPlayerId(u8 *arg0, u16 arg1) {
    u16 slot = arg1;
    u8 *team = arg0;
    u8 *entry;
    u16 *res;
    s32 active = MatchLoad_Get() != 0;
    if (active) {
        if (slot >= 0x28) {
            entry = NULL;
        } else {
            entry = team + slot * 6 + 7;
        }
    } else {
        entry = Lineup_GetRow(Unk7D614_Side(team), slot);
    }

    slot = entry[1];
    active = MatchLoad_Get() != 0;
    if (active) {
        if (slot >= 0x28) {
            res = NULL;
        } else {
            res = (u16 *)(team + slot * 0x2C + 0xF8);
        }
    } else {
        res = Lineup_GetPlayer(Unk7D614_Side(team), slot);
    }
    return *res;
}

/* Tells which controller port gives the orders of a side; the first one when only one person plays. */
s32 Input_GetSidePort(s32 arg0) {
    s32 res;
    s32 v0 = Match_GetGameMode();
    if (v0 == 0) {
        s32 v1 = Match_GetControlMode();
        if (v1 == 1) {
            res = arg0;
        } else if (v1 == 2) {
            s32 c = MatchLoad_Get() != 0;
            if (c) {
                res = arg0;
            } else {
                res = 0;
            }
        } else {
            res = 0;
        }
    } else if (v0 == 2) {
        s32 v1 = Match_GetControlMode();
        if (v1 == 1) {
            res = arg0;
        } else if (v1 == 2) {
            s32 c = MatchLoad_Get() != 0;
            if (c) {
                res = arg0;
            } else {
                res = 0;
            }
        } else {
            res = 0;
        }
    } else {
        res = 0;
    }
    return res;
}
#pragma fp_contract off
#pragma function_align 4
#pragma opt_strength_reduction off
#pragma opt_lifetimes off
#pragma opt_lifetimes reset
#pragma opt_strength_reduction reset
#pragma function_align reset
#pragma fp_contract reset


#pragma opt_propagation off
#pragma opt_propagation reset

#pragma legacy_struct_alignment on
#pragma use_lmw_stmw on
typedef struct { u16 v[9]; } H9_7DDD8;
typedef struct { u16 v[13]; } H13_7DDD8;
typedef struct { u8 v[9]; } B9_7DDD8;
#pragma cplusplus on
struct State7DDD8 { u32 a, b, c, d, e; State7DDD8 &operator=(const State7DDD8 &o) { u32 *t = &a; const u32 *s = &o.a; for (s32 i = 0; i < 5; i++) *t++ = *s++; return *this; } };
typedef struct Rec7DDD8 {
    H9_7DDD8 name; u16 h12; H13_7DDD8 b; u16 h2E; H13_7DDD8 c; u16 h4A, h4C;
    u8 b4E, b4F, b50, b51; u16 h52; u8 b54, b55, b56, b57, b58, b59, b5A, b5B; u16 h5C, h5E;
    u8 b60, b61, b62; B9_7DDD8 a63; u8 b6C, b6D, b6E, b6F, b70, b71, b72, b73, b74, b75, b76, b77, b78, b79, b7A;
    State7DDD8 state;
    u8 b90, b91, b92, b93, b94, b95, b96, b97, b98, b99; u16 h9A, h9C, h9E, hA0; u32 wA4;
    u8 bA8; B9_7DDD8 aA9; u8 bB2, bB3, bB4; B9_7DDD8 aB5; u8 bBE, bBF, bC0, bC1, bC2, bC3;
    B9_7DDD8 aC4; B9_7DDD8 aCD; u8 bD6, bD7, bD8, bD9, bDA, bDB, bDC, bDD; u32 wE0;
    Rec7DDD8 &operator=(const Rec7DDD8 &o) { name = o.name; h12 = o.h12; b = o.b; h2E = o.h2E; c = o.c; h4A = o.h4A; h4C = o.h4C; b4E = o.b4E; b4F = o.b4F; b50 = o.b50; b51 = o.b51; h52 = o.h52; b54 = o.b54; b55 = o.b55; b56 = o.b56; b57 = o.b57; b58 = o.b58; b59 = o.b59; b5A = o.b5A; b5B = o.b5B; h5C = o.h5C; h5E = o.h5E; b60 = o.b60; b61 = o.b61; b62 = o.b62; a63 = o.a63; b6C = o.b6C; b6D = o.b6D; b6E = o.b6E; b6F = o.b6F; b70 = o.b70; b71 = o.b71; b72 = o.b72; b73 = o.b73; b74 = o.b74; b75 = o.b75; b76 = o.b76; b77 = o.b77; b78 = o.b78; b79 = o.b79; b7A = o.b7A; state = o.state; b90 = o.b90; b91 = o.b91; b92 = o.b92; b93 = o.b93; b94 = o.b94; b95 = o.b95; b96 = o.b96; b97 = o.b97; b98 = o.b98; b99 = o.b99; h9A = o.h9A; h9C = o.h9C; h9E = o.h9E; hA0 = o.hA0; wA4 = o.wA4; bA8 = o.bA8; aA9 = o.aA9; bB2 = o.bB2; bB3 = o.bB3; bB4 = o.bB4; aB5 = o.aB5; bBE = o.bBE; bBF = o.bBF; bC0 = o.bC0; bC1 = o.bC1; bC2 = o.bC2; bC3 = o.bC3; aC4 = o.aC4; aCD = o.aCD; bD6 = o.bD6; bD7 = o.bD7; bD8 = o.bD8; bD9 = o.bD9; bDA = o.bDA; bDB = o.bDB; bDC = o.bDC; bDD = o.bDD; wE0 = o.wE0; return *this; }
} Rec7DDD8;
#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma legacy_struct_alignment reset


#pragma opt_common_subs off
#pragma opt_common_subs reset


#pragma function_align 4
#pragma function_align reset


extern u8 *gAtBat;


/* Copies the form of the batter or the pitcher to where the at-bat reads it. */
void Match_RefreshForms(s32 side);
#pragma function_align 4
#pragma dont_inline off
#pragma inline_depth(8)
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma function_align reset


/* Tells what kind of controller a player is using. */
u32 Input_GetControllerType(s32 arg0);


#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma optimize_for_size on
#pragma optimize_for_size reset

extern void Player_Copy(void *, void *);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma optimize_for_size reset
#pragma use_lmw_stmw reset
#pragma dont_inline on
#pragma dont_inline reset
#pragma dont_inline on
#pragma dont_inline reset
#pragma dont_inline on
#pragma dont_inline reset
#pragma dont_inline on
#pragma dont_inline reset
#pragma dont_inline on
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma dont_inline reset


#pragma dont_inline on


void *lbl_1_data_8BB0[16] = {
    (void *)&lbl_1_rodata_464C, 0, (void *)&lbl_1_rodata_464C, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
void *lbl_1_data_8BF0[16] = {
    (void *)&lbl_1_rodata_4560, 0, (void *)&lbl_1_rodata_4560, 0, 0, 0, 0, 0, (void *)&lbl_1_rodata_4728, 0, 0, 0,
    0, 0, 0, 0
};
void *lbl_1_data_8C30[54] = {
    0, 0, (void *)PlainScreen_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)fn_1_78780, (void *)fn_1_7877C, (void *)Screen_AreFilesReady, (void *)fn_1_230268,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)Screen_Build, (void *)fn_1_78784,
    (void *)Screen_StartLeave, (void *)Screen_EndLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)fn_1_2304A0, (void *)Screen_OpenSheet,
    (void *)Screen_ShowSheetLayer, (void *)Screen_HideSheetLayer, (void *)Screen_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348,
    (void *)fn_1_14344, (void *)MenuScreen_Refresh, (void *)Screen_StartSlideIn, (void *)fn_1_14340,
    (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328,
    (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)fn_1_1431C, (void *)fn_1_78830, 0
};
u32 lbl_1_data_8D08[4] = { 0x40000020, 0x40000026, 0x4000002C, 0x40000032 };
u32 lbl_1_data_8D18[26] = {
    0x4000007C, 0x4000008A, 0x40000038, 0x40000040, 0x4000009E, 0x40000048, 0x400000A8, 0x400000B2,
    0x400000C0, 0x400000CC, 0x400000DC, 0x400000F8, 0x40000104, 0x40000118, 0x40000122, 0x40000050,
    0x40000058, 0x4000012C, 0x4000013A, 0x40000060, 0x40000148, 0x40000156, 0x40000160, 0x4000016A,
    0x40000174, 0x4000017E
};
u32 lbl_1_data_8D80[26] = {
    0x4000018E, 0x4000019E, 0x400001B4, 0x40000068, 0x400001BE, 0x400001CA, 0x400001D4, 0x400001E0,
    0x400001F0, 0x400001FE, 0x40000210, 0x4000022E, 0x4000023C, 0x40000252, 0x4000025E, 0x4000026A,
    0x40000274, 0x40000280, 0x40000290, 0x400002A0, 0x400002AA, 0x400002BA, 0x400002C6, 0x400002D2,
    0x400002DE, 0x400002EA
};
u32 lbl_1_data_8DE8[12] = {
    0x400002FE, 0x4000030E, 0x40000320, 0x4000032C, 0x40000070, 0x40000338, 0x40000342, 0x4000034C,
    0x4000035A, 0x4000036E, 0x4000037E, 0x40000390
};
u32 lbl_1_data_8E18[3] = { 0x400003A2, 0x40000078, 0x400003B2 };
u32 * lbl_1_data_8E24[5] = {
    (u32 *)&lbl_1_data_8D08, (u32 *)&lbl_1_data_8D18, (u32 *)&lbl_1_data_8D80, (u32 *)&lbl_1_data_8DE8,
    (u32 *)&lbl_1_data_8E18
};
s32 gMenuButtonMap[18] = { 0, 1, 3, 2, 6, 7, 13, 12, 4, 5, 4, 8, 9, 4, 5, 11, 10, 0 };


#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_propagation off
#pragma dont_inline off
#pragma inline_depth(8)
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma use_lmw_stmw reset
#pragma opt_propagation reset
#pragma cplusplus reset


#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_propagation off
#pragma dont_inline off
#pragma inline_depth(8)
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma use_lmw_stmw reset
#pragma opt_propagation reset
#pragma cplusplus reset
#pragma use_lmw_stmw on
#pragma opt_lifetimes off
#pragma dont_inline off
/* copies one group of players to the work table and back; the numbers may be missing */
#define TAKE_80D58(players, ids, items, tmp, base, count) { \
        s32 k; \
        for (k = 0; k < (u8)(count); k++) { \
            u32 at = k; \
            tmp[k] = ids != NULL ? ids[base + k] : -1; \
            Player_Copy(&items[k], &players[(base) + at]); \
        } \
    }
#define PUT_BACK_80D58(players, ids, items, tmp, base, count) { \
        s32 k; \
        for (k = 0; k < (u8)(count); k++) { \
            u32 at = k; \
            if (ids != NULL) { \
                ids[base + k] = tmp[k]; \
            } \
            Player_Copy(&players[(base) + at], &items[k]); \
        } \
    }
#undef TAKE_80D58
#undef PUT_BACK_80D58
#pragma dont_inline reset
#pragma opt_lifetimes reset
#pragma use_lmw_stmw reset


#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset


#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset


#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset


#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset


#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset


#pragma dont_inline on
#pragma dont_inline reset


#pragma dont_inline on


#pragma dont_inline reset


/* Tells whether an entry of a list cannot be chosen. */
int ListCursor_IsEntryDisabled(s32 arg0, s16 arg1);


#pragma dont_inline on


#pragma dont_inline reset


#define CHK(n) ((int (*)(void *, u16))ListCursor_IsEntryDisabled)(self, n)

#pragma use_lmw_stmw on
#pragma opt_dead_assignments off
#pragma use_lmw_stmw reset
#undef CHK
#pragma opt_dead_assignments reset

#pragma use_lmw_stmw on
#pragma opt_lifetimes off
#define F(o) (*(s32 *)((u8 *)arg0 + o))
#define B(p) (((s32 (*)(void *, u16))ListCursor_IsEntryDisabled)(arg0, p))
#undef F
#undef B
#pragma use_lmw_stmw reset
#pragma opt_lifetimes reset
#define CHK(n) ((int (*)(void *, u16))ListCursor_IsEntryDisabled)(self, n)

#pragma use_lmw_stmw on
#pragma opt_dead_assignments off
#pragma use_lmw_stmw reset
#undef CHK
#pragma opt_dead_assignments reset

#pragma use_lmw_stmw on
#pragma opt_lifetimes off
#pragma use_lmw_stmw reset
#pragma opt_lifetimes reset


#pragma dont_inline on


#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset

#pragma scheduling on


#pragma dont_inline on

#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset


#pragma scheduling reset


#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus on

#pragma cplusplus reset


#pragma scheduling 750
#pragma scheduling reset


#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset


extern void *const lbl_1_rodata_4F58[];

#pragma function_align 4
#pragma function_align reset

#pragma scheduling reset

extern const u16 lbl_1_rodata_4828[1];
extern const u8 lbl_1_rodata_482C[4];
extern const u8 lbl_1_rodata_4830[4];
extern const u8 lbl_1_rodata_4834[4];
extern const u8 lbl_1_rodata_4838[4];
extern const u8 lbl_1_rodata_483C[4];
extern const u8 lbl_1_rodata_4840[4];
extern const u8 lbl_1_rodata_4844[4];
extern const u8 lbl_1_rodata_4848[4];
extern const u8 lbl_1_rodata_484C[4];
extern const u8 lbl_1_rodata_4850[4];
extern const u8 lbl_1_rodata_4854[4];
extern const u8 lbl_1_rodata_4858[4];
extern const u8 lbl_1_rodata_485C[4];
extern const u8 lbl_1_rodata_4860[4];
extern const u8 lbl_1_rodata_4864[4];
extern const u8 lbl_1_rodata_4868[4];
extern const u8 lbl_1_rodata_486C[4];
extern const u8 lbl_1_rodata_4870[4];
extern const u8 lbl_1_rodata_4874[4];
extern const u8 lbl_1_rodata_4878[4];
extern const u8 lbl_1_rodata_487C[4];
extern const u8 lbl_1_rodata_4880[4];
extern const u8 lbl_1_rodata_4884[4];
extern const u8 lbl_1_rodata_4888[4];
extern const u8 lbl_1_rodata_488C[4];
extern const u8 lbl_1_rodata_4890[4];
extern const u8 lbl_1_rodata_4894[4];
extern const u8 lbl_1_rodata_4898[4];
extern const u8 lbl_1_rodata_489C[4];
extern const u8 lbl_1_rodata_48A0[4];
extern const u8 lbl_1_rodata_48A4[4];
extern const u8 lbl_1_rodata_48A8[4];
extern const u8 lbl_1_rodata_48AC[4];
extern const u8 lbl_1_rodata_48B0[4];
extern const u8 lbl_1_rodata_48B4[4];
extern const u8 lbl_1_rodata_48B8[4];
extern const u8 lbl_1_rodata_48BC[4];
extern const u8 lbl_1_rodata_48C0[4];
extern const u8 lbl_1_rodata_48C4[4];
extern const u8 lbl_1_rodata_48C8[4];
extern const u8 lbl_1_rodata_48CC[4];
extern const u8 lbl_1_rodata_48D0[4];
extern const u8 lbl_1_rodata_48D4[4];
extern const u8 lbl_1_rodata_48D8[4];
extern const u8 lbl_1_rodata_48DC[4];
extern const u8 lbl_1_rodata_48E0[4];
extern const u8 lbl_1_rodata_48E4[4];
extern const u8 lbl_1_rodata_48E8[4];
extern const u8 lbl_1_rodata_48EC[4];
extern const u8 lbl_1_rodata_48F0[4];
extern const u8 lbl_1_rodata_48F4[4];
extern const u8 lbl_1_rodata_48F8[4];
extern const u8 lbl_1_rodata_48FC[4];
extern const u8 lbl_1_rodata_4900[4];
extern const u8 lbl_1_rodata_4904[4];
extern const u8 lbl_1_rodata_4908[4];
extern const u8 lbl_1_rodata_490C[4];
extern const u8 lbl_1_rodata_4910[4];
extern const u8 lbl_1_rodata_4914[4];
extern const u8 lbl_1_rodata_4918[4];
extern const u8 lbl_1_rodata_491C[4];
extern const u8 lbl_1_rodata_4920[24];
extern const u8 lbl_1_rodata_4938[32];
extern const u8 lbl_1_rodata_4958[24];
extern const u8 lbl_1_rodata_4970[24];
extern const u8 lbl_1_rodata_4988[32];
extern const u8 lbl_1_rodata_49A8[24];
extern const u8 lbl_1_rodata_49C0[24];
extern const u8 lbl_1_rodata_49D8[32];
extern const u8 lbl_1_rodata_49F8[24];
extern const u8 lbl_1_rodata_4A10[24];
extern const u8 lbl_1_rodata_4A28[24];
extern const u8 lbl_1_rodata_4A40[32];
extern const u8 lbl_1_rodata_4A60[24];
extern const u8 lbl_1_rodata_4A78[32];
extern const u8 lbl_1_rodata_4A98[24];
extern const u8 lbl_1_rodata_4AB0[24];
extern const u8 lbl_1_rodata_4AC8[24];
extern const u8 lbl_1_rodata_4AE0[32];
extern const u8 lbl_1_rodata_4B00[24];
extern const u8 lbl_1_rodata_4B18[24];
extern const u8 lbl_1_rodata_4B30[24];
extern const u8 lbl_1_rodata_4B48[24];
extern const u8 lbl_1_rodata_4B60[24];
extern const u8 lbl_1_rodata_4B78[24];
extern const u8 lbl_1_rodata_4B90[24];
extern const u8 lbl_1_rodata_4BA8[32];
extern const u8 lbl_1_rodata_4BC8[24];
extern const u8 lbl_1_rodata_4BE0[28];
extern const u8 lbl_1_rodata_4BFC[28];
extern const u8 lbl_1_rodata_4C18[24];
extern const u8 lbl_1_rodata_4C30[24];
extern const u8 lbl_1_rodata_4C48[24];
extern const u8 lbl_1_rodata_4C60[24];
extern const u8 lbl_1_rodata_4C78[24];
extern const u8 lbl_1_rodata_4C90[24];
extern const u8 lbl_1_rodata_4CA8[24];
extern const u8 lbl_1_rodata_4CC0[24];
extern const u8 lbl_1_rodata_4CD8[32];
extern const u8 lbl_1_rodata_4CF8[24];
extern const u8 lbl_1_rodata_4D10[24];
extern const u8 lbl_1_rodata_4D28[24];
extern const u8 lbl_1_rodata_4D40[24];
extern const u8 lbl_1_rodata_4D58[24];
extern const u8 lbl_1_rodata_4D70[24];
extern const u8 lbl_1_rodata_4D88[24];
extern const u8 lbl_1_rodata_4DA0[32];
extern const u8 lbl_1_rodata_4DC0[24];
extern const u8 lbl_1_rodata_4DD8[32];
extern const u8 lbl_1_rodata_4DF8[24];
extern const u8 lbl_1_rodata_4E10[24];
extern const u8 lbl_1_rodata_4E28[24];
extern const u8 lbl_1_rodata_4E40[24];
extern const u8 lbl_1_rodata_4E58[32];
extern const u8 lbl_1_rodata_4E78[24];
extern const u8 lbl_1_rodata_4E90[24];
extern const u8 lbl_1_rodata_4EA8[24];
extern const u8 lbl_1_rodata_4EC0[32];
extern const u8 lbl_1_rodata_4EE0[24];
extern const u8 lbl_1_rodata_4EF8[24];
extern const u8 lbl_1_rodata_4F10[24];
extern const u8 lbl_1_rodata_4F28[24];
extern const u8 lbl_1_rodata_4F40[24];
