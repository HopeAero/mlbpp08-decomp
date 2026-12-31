/* Functions from 0x00239B10 to 0x0023A6FC of ovl_main. */
#include "common.h"

extern u32 Bases_GetMask(void);
/* How well each kind of pitcher (row) does each pitching job (column). */
extern const u8 lbl_1_rodata_1EFA0[8][8];
extern const u8 lbl_1_rodata_1EF90[];
extern u8 *gGameState;
extern u32 Traits_GetPitcherRole(void *);
extern s32 CpuSub_IsPitcherOverworked(void *);
extern s32 CpuSub_HasRelieversLeft(void);
s32 CpuSub_HasPitchersLeft(void);
extern u8 *gMatch;


typedef struct Unk2375Inner {
    u8 unk0;
    u8 pad1;
    u8 unk2;
    u8 pad3;
    u8 unk4;
    u8 pad5[8];
    u8 unkD;
    u8 unkE;
    u8 padF;
    u8 unk10;
} Unk2375Inner;

typedef struct Unk236EEntry {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
    u8 unk4;
    u8 unk5;
} Unk236EEntry;

typedef s32 (*SubstituteCondition)(void);
void *CpuSub_GetTeam(void);
s32 CpuSub_FindIndexAtPosition(u32 arg0);
u8 *CpuSub_GetEntry(s32 arg0);
u8 *CpuSub_GetEntryAtPosition(s32 arg0);
void *CpuSub_GetPlayerAtPosition(int arg0);
void *CpuSub_GetEntryPlayer(Unk236EEntry *arg0);
void CpuSub_ReplacePlayer(s32 arg0, s32 arg1, s32 arg2);
void *CpuSub_GetOpposingBatter(void);
s32 CpuSub_CountPitchersLeft(void);
u32 CpuSub_GetBullpenCount(void);
u32 CpuSub_GetBullpenStart(void);

typedef struct Unk2375Outer {
    u8 pad0[0x3864C];
    u8 unk3864C;
    u8 pad3864D[2];
    u8 unk3864F[2];
    Unk236EEntry unk38651[40];
    u8 pad38741[3];
    u8 *unk38744;
    Unk236EEntry *unk38748;
    u8 *unk3874C;
    void *unk38750;
    u8 pad38754[4];
    Unk2375Inner *unk38758;
    Unk2375Inner *unk3875C;
} Unk2375Outer;


extern Unk2375Outer *gAtBat;
extern u8 *CpuSub_GetEntry(s32);


#pragma auto_inline off

#pragma auto_inline reset

#pragma function_align 4
#pragma dont_inline on

#pragma dont_inline reset
#pragma function_align reset

#pragma dont_inline on

#pragma dont_inline reset
#pragma auto_inline off


#pragma dont_inline off
#pragma auto_inline off

#pragma auto_inline reset
#pragma dont_inline reset

#pragma dont_inline reset

#pragma function_align 4


#pragma dont_inline off
#pragma auto_inline off

#pragma auto_inline reset
#pragma dont_inline reset

#pragma dont_inline on

#pragma function_align reset

#pragma function_align 4

#pragma dont_inline reset
#pragma auto_inline off

#pragma dont_inline off
#pragma auto_inline off

#pragma dont_inline off
#pragma auto_inline off
#pragma function_align 4

#pragma auto_inline reset
#pragma dont_inline on

#pragma function_align 4

#pragma function_align reset

#pragma dont_inline reset

#pragma push
s32 Match_GetBattingLead(void);


#pragma dont_inline off
#pragma use_lmw_stmw on

#pragma pop


/* How good a pitcher is for a pitching job: the start of CpuSub_RateWarmUp and CpuSub_RateReliever. */

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset


extern u8 *gMatch;
void *CpuSub_GetPlayerAtPosition(int arg0);
extern s32 CpuSub_FindIndexAtPosition(u32);


extern s32 Match_GetBattingLead(void);


/* When the computer changes its pitcher. The limits work as in PinchHitRule; the last three are the least the
   pitcher must have done (0 = any). */
typedef struct PitcherChangeRule {
    u16 positions;
    u8 firstInning;
    u8 lastInning;
    u8 condition;
    u8 minLead;
    u8 maxLead;
    u8 minStat0B;
    u8 minStat1F;
    u8 minStat04;
    u8 pitcherCondition;
    u8 force;
    u8 rating;
} PitcherChangeRule;
static const PitcherChangeRule pitcherChangeRules[130] = {
    { 0x1, 0, 5, 0, 0, 0, 0, 6, 0, 0, 0, 2 },
    { 0x1, 0, 5, 0, 0, 0, 8, 0, 0, 0, 0, 2 },
    { 0x1, 2, 5, 1, 106, 0, 6, 0, 0, 0, 0, 2 },
    { 0x1, 6, 6, 0, 96, 101, 3, 2, 0, 1, 0, 4 },
    { 0x1, 6, 6, 1, 97, 101, 5, 0, 0, 0, 0, 6 },
    { 0x1, 7, 8, 0, 96, 101, 2, 2, 0, 1, 0, 4 },
    { 0x1, 7, 8, 1, 97, 101, 4, 0, 0, 0, 0, 6 },
    { 0x1, 6, 8, 0, 97, 100, 0, 3, 0, 0, 0, 6 },
    { 0x1, 6, 8, 1, 0, 100, 4, 0, 0, 4, 0, 6 },
    { 0x1, 6, 8, 1, 103, 0, 4, 0, 0, 0, 0, 3 },
    { 0x1, 6, 8, 0, 102, 0, 0, 2, 0, 0, 0, 3 },
    { 0x1, 9, 0, 1, 96, 99, 3, 0, 0, 0, 0, 7 },
    { 0x1, 9, 0, 0, 0, 99, 0, 3, 0, 0, 0, 7 },
    { 0x1, 9, 0, 1, 0, 99, 4, 0, 0, 4, 0, 7 },
    { 0x1, 9, 0, 0, 102, 0, 1, 0, 0, 0, 0, 3 },
    { 0x1, 7, 0, 1, 108, 0, 1, 0, 0, 0, 0, 5 },
    { 0x4, 0, 5, 0, 0, 0, 0, 3, 0, 0, 0, 2 },
    { 0x4, 0, 5, 0, 0, 0, 5, 0, 0, 0, 0, 2 },
    { 0x4, 2, 5, 1, 103, 0, 3, 0, 0, 0, 0, 2 },
    { 0x4, 6, 8, 0, 97, 101, 1, 0, 0, 1, 0, 4 },
    { 0x4, 6, 8, 1, 98, 101, 3, 0, 0, 0, 0, 6 },
    { 0x4, 6, 8, 0, 98, 100, 0, 2, 0, 0, 0, 6 },
    { 0x4, 6, 8, 1, 102, 0, 2, 0, 0, 0, 0, 3 },
    { 0x4, 6, 8, 0, 102, 0, 0, 2, 0, 0, 0, 3 },
    { 0x4, 9, 0, 1, 95, 99, 0, 0, 0, 0, 0, 7 },
    { 0x4, 9, 0, 0, 0, 99, 0, 1, 0, 0, 0, 7 },
    { 0x4, 9, 0, 0, 99, 102, 0, 1, 0, 0, 0, 6 },
    { 0x4, 9, 0, 0, 102, 0, 0, 1, 0, 0, 0, 3 },
    { 0x4, 7, 0, 1, 108, 0, 0, 0, 0, 0, 0, 5 },
    { 0x40, 6, 8, 0, 97, 101, 0, 1, 0, 1, 0, 4 },
    { 0x40, 0, 7, 0, 0, 101, 2, 0, 0, 0, 0, 6 },
    { 0x40, 8, 8, 0, 0, 99, 2, 0, 0, 0, 0, 7 },
    { 0x40, 8, 8, 0, 99, 101, 2, 0, 0, 0, 0, 6 },
    { 0x40, 8, 8, 0, 101, 0, 2, 0, 0, 0, 0, 3 },
    { 0x40, 9, 0, 1, 0, 99, 0, 0, 0, 0, 0, 7 },
    { 0x40, 9, 0, 0, 0, 99, 0, 1, 0, 0, 0, 7 },
    { 0x40, 9, 0, 0, 99, 103, 2, 0, 0, 0, 0, 6 },
    { 0x40, 9, 0, 0, 103, 0, 3, 0, 0, 0, 0, 5 },
    { 0x40, 9, 0, 0, 103, 0, 0, 2, 0, 0, 0, 5 },
    { 0x80, 0, 0, 0, 97, 103, 2, 2, 0, 1, 0, 4 },
    { 0x80, 0, 0, 0, 0, 99, 0, 2, 0, 0, 0, 7 },
    { 0x80, 0, 0, 0, 99, 103, 3, 0, 0, 0, 0, 6 },
    { 0x80, 0, 0, 0, 99, 103, 0, 2, 0, 0, 0, 6 },
    { 0x80, 0, 0, 0, 103, 0, 3, 0, 0, 0, 0, 5 },
    { 0x80, 0, 0, 0, 103, 0, 0, 2, 0, 0, 0, 5 },
    { 0x8, 6, 8, 0, 97, 101, 0, 1, 0, 1, 0, 4 },
    { 0x8, 0, 8, 0, 0, 101, 1, 0, 0, 0, 0, 6 },
    { 0x8, 0, 8, 0, 101, 0, 3, 0, 0, 0, 0, 3 },
    { 0x8, 0, 8, 0, 101, 0, 0, 2, 0, 0, 0, 3 },
    { 0x8, 9, 0, 1, 96, 99, 0, 0, 0, 0, 0, 7 },
    { 0x8, 9, 0, 0, 0, 99, 0, 1, 0, 0, 0, 7 },
    { 0x8, 9, 0, 0, 99, 102, 0, 1, 0, 0, 0, 6 },
    { 0x8, 9, 0, 0, 102, 0, 4, 0, 0, 0, 0, 5 },
    { 0x8, 9, 0, 0, 102, 0, 0, 3, 0, 0, 0, 5 },
    { 0x10, 0, 8, 1, 0, 102, 0, 0, 0, 0, 0, 6 },
    { 0x10, 0, 8, 0, 0, 102, 0, 0, 0, 2, 0, 6 },
    { 0x10, 0, 8, 1, 102, 0, 0, 0, 0, 0, 0, 3 },
    { 0x10, 0, 8, 0, 102, 0, 0, 0, 0, 2, 0, 3 },
    { 0x10, 9, 0, 1, 0, 99, 0, 0, 0, 0, 0, 7 },
    { 0x10, 9, 0, 0, 0, 99, 0, 0, 0, 2, 0, 7 },
    { 0x10, 9, 0, 1, 99, 102, 0, 0, 0, 0, 0, 6 },
    { 0x10, 9, 0, 0, 99, 102, 0, 0, 0, 2, 0, 6 },
    { 0x10, 9, 0, 1, 102, 0, 0, 0, 0, 0, 0, 5 },
    { 0x10, 9, 0, 0, 102, 0, 0, 0, 0, 2, 0, 5 },
    { 0x20, 0, 8, 1, 0, 102, 0, 0, 0, 0, 0, 6 },
    { 0x20, 0, 8, 1, 102, 0, 0, 0, 0, 0, 0, 3 },
    { 0x20, 9, 0, 1, 0, 99, 0, 0, 0, 0, 0, 7 },
    { 0x20, 9, 0, 1, 99, 102, 0, 0, 0, 0, 0, 6 },
    { 0x20, 9, 0, 0, 0, 0, 3, 0, 0, 6, 0, 5 },
    { 0x1, 0, 5, 1, 0, 0, 1, 0, 90, 0, 0, 2 },
    { 0x1, 6, 8, 1, 0, 102, 1, 0, 90, 0, 0, 6 },
    { 0x1, 6, 8, 1, 102, 0, 1, 0, 90, 0, 0, 3 },
    { 0x1, 9, 0, 1, 0, 99, 1, 0, 110, 0, 0, 7 },
    { 0x1, 9, 0, 1, 99, 102, 1, 0, 110, 0, 0, 6 },
    { 0x1, 9, 0, 1, 102, 0, 1, 0, 110, 0, 0, 3 },
    { 0xFC, 0, 5, 1, 0, 0, 0, 0, 90, 0, 0, 2 },
    { 0xFC, 6, 8, 1, 0, 102, 0, 0, 90, 0, 0, 6 },
    { 0xFC, 6, 8, 1, 102, 0, 0, 0, 90, 0, 0, 3 },
    { 0xFC, 9, 0, 1, 0, 99, 0, 0, 110, 0, 0, 7 },
    { 0xFC, 9, 0, 1, 99, 102, 0, 0, 110, 0, 0, 6 },
    { 0xFC, 9, 0, 1, 102, 0, 0, 0, 110, 0, 0, 3 },
    { 0x1, 0, 5, 0, 0, 0, 5, 0, 0, 6, 1, 2 },
    { 0x1, 6, 8, 0, 0, 102, 5, 0, 0, 6, 1, 6 },
    { 0x1, 6, 8, 0, 102, 0, 5, 0, 0, 6, 1, 3 },
    { 0x1, 9, 0, 0, 0, 99, 5, 0, 0, 6, 1, 7 },
    { 0x1, 9, 0, 0, 99, 102, 5, 0, 0, 6, 1, 6 },
    { 0x1, 9, 0, 0, 102, 0, 5, 0, 0, 6, 1, 3 },
    { 0xFC, 0, 5, 0, 0, 0, 3, 0, 0, 6, 1, 2 },
    { 0xFC, 6, 8, 0, 0, 102, 3, 0, 0, 6, 1, 6 },
    { 0xFC, 6, 8, 0, 102, 0, 3, 0, 0, 6, 1, 3 },
    { 0xFC, 9, 0, 0, 0, 99, 3, 0, 0, 6, 1, 7 },
    { 0xFC, 9, 0, 0, 99, 102, 3, 0, 0, 6, 1, 6 },
    { 0xFC, 9, 0, 0, 102, 0, 3, 0, 0, 6, 1, 3 },
    { 0xFF, 0, 5, 0, 0, 0, 0, 0, 0, 5, 1, 2 },
    { 0xFF, 6, 8, 0, 0, 102, 0, 0, 0, 5, 1, 6 },
    { 0xFF, 6, 8, 0, 102, 0, 0, 0, 0, 5, 1, 3 },
    { 0xFF, 9, 0, 0, 0, 99, 0, 0, 0, 5, 1, 7 },
    { 0xFF, 9, 0, 0, 99, 102, 0, 0, 0, 5, 1, 6 },
    { 0xFF, 9, 0, 0, 102, 0, 0, 0, 0, 5, 1, 3 },
    { 0xFF, 0, 5, 0, 0, 0, 0, 0, 130, 0, 1, 2 },
    { 0xFF, 6, 8, 0, 0, 102, 0, 0, 130, 0, 1, 6 },
    { 0xFF, 6, 8, 0, 102, 0, 0, 0, 130, 0, 1, 3 },
    { 0xFF, 9, 0, 0, 0, 99, 0, 0, 130, 0, 1, 7 },
    { 0xFF, 9, 0, 0, 99, 102, 0, 0, 130, 0, 1, 6 },
    { 0xFF, 9, 0, 0, 102, 0, 0, 0, 130, 0, 1, 3 },
    { 0xFF, 0, 5, 0, 0, 0, 0, 0, 0, 3, 1, 2 },
    { 0xFF, 6, 8, 0, 0, 102, 0, 0, 0, 3, 1, 6 },
    { 0xFF, 6, 8, 0, 102, 0, 0, 0, 0, 3, 1, 3 },
    { 0xFF, 9, 0, 0, 0, 99, 0, 0, 0, 3, 1, 7 },
    { 0xFF, 9, 0, 0, 99, 102, 0, 0, 0, 3, 1, 6 },
    { 0xFF, 9, 0, 0, 102, 0, 0, 0, 0, 3, 1, 3 },
    { 0xFF, 0, 5, 0, 0, 0, 0, 0, 0, 8, 1, 2 },
    { 0xFF, 6, 8, 0, 0, 102, 0, 0, 0, 8, 1, 6 },
    { 0xFF, 6, 8, 0, 102, 0, 0, 0, 0, 8, 1, 3 },
    { 0xFF, 9, 0, 0, 0, 99, 0, 0, 0, 8, 1, 7 },
    { 0xFF, 9, 0, 0, 99, 102, 0, 0, 0, 8, 1, 6 },
    { 0xFF, 9, 0, 0, 102, 0, 0, 0, 0, 8, 1, 3 },
    { 0xFF, 0, 5, 1, 0, 0, 0, 0, 0, 7, 1, 2 },
    { 0xFF, 6, 8, 1, 0, 102, 0, 0, 0, 7, 1, 6 },
    { 0xFF, 6, 8, 1, 102, 0, 0, 0, 0, 7, 1, 3 },
    { 0xFF, 9, 0, 1, 0, 99, 0, 0, 0, 7, 1, 7 },
    { 0xFF, 9, 0, 1, 99, 102, 0, 0, 0, 7, 1, 6 },
    { 0xFF, 9, 0, 1, 102, 0, 0, 0, 0, 7, 1, 3 },
    { 0xFF, 0, 5, 0, 0, 0, 0, 0, 0, 9, 1, 2 },
    { 0xFF, 6, 8, 0, 0, 102, 0, 0, 0, 9, 1, 6 },
    { 0xFF, 6, 8, 0, 102, 0, 0, 0, 0, 9, 1, 3 },
    { 0xFF, 9, 0, 0, 0, 99, 0, 0, 0, 9, 1, 7 },
    { 0xFF, 9, 0, 0, 99, 102, 0, 0, 0, 9, 1, 6 },
    { 0xFF, 9, 0, 0, 102, 0, 0, 0, 0, 9, 1, 3 },
    { 0x0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
};
extern s32 Match_GetBattingLead(void);
s32 CpuSub_AcceptAlways_23A328(void);
s32 CpuSub_IsHalfInningStart_23A330(void);
s32 CpuSub_AcceptAlways_23A348(void);
s32 CpuSub_NeedsLeftySpecialist(void);
s32 CpuSub_HasFacedTwoBatters(void);
s32 CpuSub_IsFielderPitching(void);
s32 CpuSub_IsPitcherTired(void);
s32 CpuSub_IsPitcherExhausted(void);
s32 fn_1_23A590(void);
s32 fn_1_23A5C8(void);
s32 CpuSub_IsPitcherSubstitute(void);
s32 fn_1_23A64C(void);
static const PitcherChangeRule *sPitcherChangeRules[4] = {
    pitcherChangeRules, pitcherChangeRules, pitcherChangeRules, pitcherChangeRules
};
static SubstituteCondition sPitcherChangeConditions[2] = { CpuSub_AcceptAlways_23A328, CpuSub_IsHalfInningStart_23A330 };
static SubstituteCondition sPitcherConditions[10] = {
    CpuSub_AcceptAlways_23A348, CpuSub_NeedsLeftySpecialist, CpuSub_HasFacedTwoBatters, CpuSub_IsFielderPitching, CpuSub_IsPitcherTired,
    CpuSub_IsPitcherExhausted, fn_1_23A590, fn_1_23A5C8, CpuSub_IsPitcherSubstitute, fn_1_23A64C
};

/* Somebody who isn't a pitcher is on the mound, and the pitcher may be changed. */
static inline s32 needsRealPitcher(void) {
    if (((u8 *)CpuSub_GetTeam())[0x885] != 0) {
        return 0;
    }
    return (*(u8 **)((u8 *)CpuSub_GetPlayerAtPosition(1) + 0xC))[0x62] != 1;
}


/* CpuSub_HasPitchersLeft. */
s32 CpuSub_CountPitchersLeft(void);
static inline s32 hasPitchersLeft(void) {
    if (((u8 *)CpuSub_GetTeam())[0x885] != 0) {
        return 0;
    }
    return CpuSub_CountPitchersLeft() != 0;
}


#pragma push
#pragma dont_inline on
#pragma use_lmw_stmw on
#pragma push
#pragma dont_inline on
#pragma use_lmw_stmw on


#pragma dont_inline off
#pragma use_lmw_stmw on

#pragma dont_inline off
#pragma use_lmw_stmw on

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset


#pragma push
#pragma inline_depth(0)
extern u8 *CpuSub_GetEntryAtPosition(s32);


#pragma pop


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

extern s32 CpuSub_PickReliever(u32, s32);
extern s32 CpuSub_RearrangeDefence(void);
#pragma push
#pragma auto_inline off
#pragma dont_inline off
#pragma inline_depth(8)
#pragma use_lmw_stmw on

/* Goes through the rules of the machine to decide whether to change the pitcher, and who comes in. */
void CpuSub_PickPitcher(void) {
    if (needsRealPitcher()) {
        CpuSub_RearrangeDefence();
    }
    if (hasPitchersLeft()) {
        u32 level = (u32)gMatch[1] / 3;
        u8 *team = (u8 *)CpuSub_GetTeam();
        u8 *info = (u8 *)CpuSub_GetEntryPlayer((Unk236EEntry *)CpuSub_GetEntryAtPosition(1));
        s32 inning = gMatch[0];
        s32 lead = Match_GetBattingLead() + 100;
        s32 stat0B;
        s32 stat1F;
        s32 stat04;
        const PitcherChangeRule *rule;

        Bases_GetMask();
        stat0B = (*(u8 **)(info + 0x18))[0xB];
        stat1F = gMatch[0x1F];
        stat04 = *(u16 *)(*(u8 **)(info + 0x18) + 4);
        for (rule = sPitcherChangeRules[level]; rule->positions != 0; rule++) {
            if ((rule->positions & (1 << team[0x887])) == 0) {
                continue;
            }
            if (rule->firstInning != 0 && rule->firstInning > inning) {
                continue;
            }
            if (rule->lastInning != 0 && rule->lastInning < inning) {
                continue;
            }
            if (sPitcherChangeConditions[rule->condition]() == 0) {
                continue;
            }
            if (rule->minLead != 0 && rule->minLead > lead) {
                continue;
            }
            if (rule->maxLead != 0 && rule->maxLead < lead) {
                continue;
            }
            if (rule->minStat0B != 0 && rule->minStat0B > stat0B) {
                continue;
            }
            if (rule->minStat1F != 0 && rule->minStat1F > stat1F) {
                continue;
            }
            if (rule->minStat04 != 0 && rule->minStat04 > stat04) {
                continue;
            }
            if (sPitcherConditions[rule->pitcherCondition]() == 0) {
                continue;
            }
            if (CpuSub_PickReliever(rule->rating, rule->force != 0) != 0) {
                break;
            }
        }
    }
}
#pragma pop

s32 CpuSub_RateReliever(void *info, u32 arg1, s32 arg2);
#pragma push
#pragma use_lmw_stmw on
#pragma inline_depth(0)
/* Chooses the best pitcher of the bullpen for a job and puts him in if he is better than the one on the mound. */
s32 CpuSub_PickReliever(u32 arg0, s32 arg1) {
    u32 cur;
    s32 rating;
    u32 best;
    s32 bestRating;
    u32 end;
    u32 i;
    u8 *info;
    u8 *p;

    cur = CpuSub_FindIndexAtPosition(1);
    info = CpuSub_GetEntryPlayer((Unk236EEntry *)CpuSub_GetEntry(cur));
    rating = CpuSub_RateReliever(info, arg0, 1);
    best = -1;
    bestRating = 0x80000000;
    i = CpuSub_GetBullpenStart();
    end = i + CpuSub_GetBullpenCount();
    for (; i < end; i++) {
        u8 *entry = CpuSub_GetEntry(i);
        if (!(*entry & 1)) {
            info = CpuSub_GetEntryPlayer((Unk236EEntry *)entry);
            p = *(u8 **)(info + 0xC);
            if (p[0x62] == 1) {
                s32 value = CpuSub_RateReliever(info, arg0, 0);
                if (bestRating < value) {
                    best = i;
                    bestRating = value;
                }
            }
        }
    }
    if (arg1 == 0 && bestRating < rating) {
        best = cur;
    }
    if (best < 0x28 && best != cur) {
        gAtBat->pad3864D[1] = arg0;
        CpuSub_ReplacePlayer(cur, best, 1);
        return 1;
    }
    return 0;
}

#pragma push
#pragma dont_inline off
#pragma inline_depth(8)
#pragma fp_contract off
#pragma use_lmw_stmw off
#pragma opt_lifetimes off
#include "common.h"
//PRAGMA
extern u32 Traits_GetPitcherRole(void *); extern const u8 lbl_1_rodata_1EFA0[][8]; extern const u8 lbl_1_rodata_1EF90[]; extern s32 CpuSub_IsPitcherOverworked(void *); extern u8 *gGameState; extern u8 *gMatch;
static inline s32 Apt239(u8 t, u32 j) { return lbl_1_rodata_1EFA0[t][j]; }
static inline s32 Cond239(void *i) { return lbl_1_rodata_1EF90[((u8 *)i)[3]]; }
#pragma fp_contract off
#pragma opt_lifetimes off
/* Gives points to a pitcher for a job: role, condition, speed, control, stamina and how tired he is. */
s32 CpuSub_RateReliever(void *info, u32 job, s32 current) {
    u8 *player = *(u8 **)((u8 *)info + 0xC);
    u8 *stats = *(u8 **)((u8 *)info + 0x10);
    s16 type = Traits_GetPitcherRole(player + 0x7C);
    int b = player[0x91];
    int a = (player[0x90] - 80) * 5;
    s32 ability = a + 1.8f * b;
    s32 rating = Apt239(type, job) * 40 + 20 * Cond239(info);
    b = player[0x92];
    ability += 1.2f * b;
    rating += 2000 * ability / 1215;
    switch (job) {
    case 7:
        if (player[0x6E] > 3) {
            rating += 100;
        }
        break;
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
        if (player[0x6D] > 3) {
            rating += 100;
        }
        break;
    }
    if ((*(u8 **)((u8 *)info + 0xC))[0x62] == 1) {
        rating += 1000;
    }
    if (!CpuSub_IsPitcherOverworked(info)) {
        rating += 1000;
    }
    if ((*(u32 *)(gGameState + 0x14C) >> 6) & 1) {
        if (current != 0) {
            rating += 500;
        } else if (*(u16 *)(stats + 2) < 1000) {
            rating += *(u16 *)(stats + 2) * 1000 / 1000;
        } else {
            rating += 1000;
        }
    }
    if (current != 0) {
        if (*(s16 *)stats <= -50) {
            rating -= 1000;
        } else if (*(s16 *)stats <= 30) {
            rating -= (30 - *(s16 *)stats) * 1000 / 80;
        }
    } else {
        u32 state = *(u32 *)((u8 *)info + 0x24);
        if (((state >> 10) & 7) == 2 && ((state >> 5) & 0x1F) <= gMatch[0]) {
            rating = 0xFFFF;
        }
    }
    return rating;
}
#pragma pop

#pragma pop

#pragma dont_inline reset
s32 CpuSub_HasPitchersLeft(void);
#pragma dont_inline on
/* Tells whether the team can still change its pitcher. */
s32 CpuSub_HasPitchersLeft(void) {
    if (((u8 *)CpuSub_GetTeam())[0x885] != 0) {
        return 0;
    }
    return CpuSub_CountPitchersLeft() != 0;
}

extern u32 Traits_GetPitcherRole(void *);
#pragma push
#pragma inline_depth(0)
#pragma dont_inline on
/* Tells whether a real reliever is left in the bullpen. */
s32 CpuSub_HasRelieversLeft(void) {
    s32 found;
    u32 end;
    u32 i;

    if (((u8 *)CpuSub_GetTeam())[0x885] != 0) {
        return 0;
    }

    found = 0;
    i = CpuSub_GetBullpenStart();
    end = i + CpuSub_GetBullpenCount();
    for (; i < end; i++) {
        u8 *entry = CpuSub_GetEntry(i);
        if (!(*entry & 1)) {
            u8 *p = *(u8 **)((u8 *)CpuSub_GetEntryPlayer((Unk236EEntry *)entry) + 0xC);
            if (p[0x62] == 1 && ((1u << (u8)Traits_GetPitcherRole(p + 0x7C)) & 0xFC)) {
                found = 1;
                break;
            }
        }
    }
    return found;
}
#pragma pop

#pragma dont_inline reset
extern s32 Match_IsSeasonMode();
extern s32 Match_IsLifeMode();
extern s32 Match_IsLeagueMode();
extern s8 Traits_GetRecovery(void *);
extern void *Season_GetCalendar();
extern s32 Season_IsRegularSeason(void *);
extern s32 Season_IsAllStarDay(void *);
extern u32 TeamRecord_GetGamesPlayed(s32);
extern u32 LeagueTeam_GetGamesPlayed(s32);
/* Tells whether a pitcher has already appeared in too many of the team's matches this season. */
s32 CpuSub_IsPitcherOverworked(void *arg) {
    u8 *self = (u8 *)arg;
    u8 *p = (u8 *)CpuSub_GetTeam();
    u32 n = 0;
    f32 r;
    u8 *obj;
    if (Match_IsSeasonMode() != 0 || Match_IsLifeMode() != 0) {
        if (Season_IsRegularSeason(Season_GetCalendar()) != 0 && Season_IsAllStarDay(Season_GetCalendar()) == 0) {
            n = TeamRecord_GetGamesPlayed(p[3]);
        }
    } else if (Match_IsLeagueMode() != 0) {
        n = LeagueTeam_GetGamesPlayed(p[3]);
    } else {
        return 0;
    }
    if (n < 0x28) {
        return 0;
    }
    r = (f32)*(u16 *)(*(u8 **)(self + 0x20) + 0x12) / (f32)n;
    obj = *(u8 **)(self + 0xC);
    if (Traits_GetRecovery(obj + 0x7C) > 0) {
        return r > 0.5f;
    }
    if (Traits_GetRecovery(obj + 0x7C) < 0) {
        return r > 0.4f;
    }
    return r > 0.45f;
}

s32 CpuSub_AcceptAlways_23A328(void) { return 1; }

s32 CpuSub_IsHalfInningStart_23A330(void) {
    return gMatch[0x1E] == 0;
}

s32 CpuSub_AcceptAlways_23A348(void) { return 1; }

/* Tells whether it is time for the pitcher who specialises in left-handed batters. */
s32 CpuSub_NeedsLeftySpecialist(void) {
    {
        s32 found;
        u32 end;
        u32 i;

        found = 0;
        i = CpuSub_GetBullpenStart();
        end = i + CpuSub_GetBullpenCount();
        for (; i < end; i++) {
            u8 *entry = CpuSub_GetEntry(i);
            if (!(*entry & 1)) {
                u8 *p = *(u8 **)((u8 *)CpuSub_GetEntryPlayer((Unk236EEntry *)entry) + 0xC);
                if ((1u << (u8)Traits_GetPitcherRole(p + 0x7C)) & 0x10) {
                    found = 1;
                    break;
                }
            }
        }
        if (found == 0) {
            return 0;
        }
    }
    {
        u32 i;
        u32 end;
        s32 found;

        found = 0;
        i = CpuSub_GetBullpenStart();
        end = i + CpuSub_GetBullpenCount();
        for (; i < end; i++) {
            u8 *entry = CpuSub_GetEntry(i);
            if (!(*entry & 1)) {
                u8 *p = *(u8 **)((u8 *)CpuSub_GetEntryPlayer((Unk236EEntry *)entry) + 0xC);
                if (p[0x62] == 1 && ((1u << (u8)Traits_GetPitcherRole(p + 0x7C)) & 0xC0)) {
                    found = 1;
                    break;
                }
            }
        }
        if (found == 0) {
            return 0;
        }
    }
    return (*(u8 **)((u8 *)CpuSub_GetOpposingBatter() + 0xC))[0x70] == 1;
}

/* Tells whether the pitcher has already faced two batters. */
s32 CpuSub_HasFacedTwoBatters(void) {
    return (*(u8 **)((u8 *)CpuSub_GetPlayerAtPosition(1) + 0x18))[0x19] >= 2;
}

/* Tells whether the one on the mound is not a pitcher. */
s32 CpuSub_IsFielderPitching(void) {
    return (*(u8 **)((u8 *)CpuSub_GetPlayerAtPosition(1) + 0xC))[0x62] != 1;
}

/* Tells whether the pitcher has no strength left. */
s32 CpuSub_IsPitcherTired(void) {
    return **(s16 **)((u8 *)CpuSub_GetPlayerAtPosition(1) + 0x10) <= 0;
}

/* Tells whether the pitcher is far beyond his strength. */
s32 CpuSub_IsPitcherExhausted(void) {
    return **(s16 **)((u8 *)CpuSub_GetPlayerAtPosition(1) + 0x10) <= -50;
}

s32 fn_1_23A590(void) {
    return (*(u8 **)((u8 *)CpuSub_GetPlayerAtPosition(1) + 0x10))[5] != 0;
}

s32 fn_1_23A5C8(void) {
    u8 *p = (u8 *)CpuSub_GetPlayerAtPosition(1);
    return ((*(u32 *)(p + 0x24) >> 3) & 1) == 0
        ? 0
        : (*(u8 **)(p + 0x18))[8] >= 9;
}

#pragma push
#pragma inline_depth(0)
/* Tells whether the pitcher came in during the match. */
s32 CpuSub_IsPitcherSubstitute(void) {
    return (*CpuSub_GetEntryAtPosition(1) >> 1) & 1;
}
#pragma pop

#pragma dont_inline on
s32 fn_1_23A64C(void) {
    s32 ret = 0;
    u32 end;
    u32 i;
    i = CpuSub_GetBullpenStart();
    end = i + CpuSub_GetBullpenCount();
    for (; i < end; i++) {
        u8 *entry = CpuSub_GetEntry(i);
        if (!(*entry & 1)) {
            u32 val = *(u32 *)((u8 *)CpuSub_GetEntryPlayer((Unk236EEntry *)entry) + 0x24);
            if (((val >> 10) & 7) == 2) {
                if (((val >> 5) & 0x1F) + 2 <= gMatch[0]) {
                    ret = 1;
                    break;
                }
            }
        }
    }
    return ret;
}

#pragma push


#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma opt_propagation off
extern f32 lbl_1_data_617A0[4];
extern f32 lbl_1_data_617B0[4];
extern f32 lbl_1_data_617C0[4];

#pragma pop


#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on

extern void CpuSub_PickPitcher(void);
#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline reset


#pragma opt_propagation off


#pragma ppc_iro_level 1


#pragma ppc_iro_level reset


#pragma push
#pragma dont_inline on
#pragma cplusplus on

#pragma cplusplus reset
#pragma pop


extern s32 Match_IsSeasonMode(void);


#pragma dont_inline off
#pragma dont_inline reset
#pragma opt_propagation off
#pragma opt_propagation reset

#pragma dont_inline off


#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset

extern f32 lbl_1_data_617A0[4];
extern f32 lbl_1_data_617B0[4];
extern f32 lbl_1_data_617C0[4];

