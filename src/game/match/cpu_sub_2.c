/* Functions from 0x0023A6FC to 0x0023BFB4 of ovl_main. */
#include "common.h"

extern u32 Traits_HasPinchHitterRole(u32 *);
extern u32 Traits_HasDefensiveSubRole(u32 *);
extern u32 Traits_HasPinchRunnerRole(u32 *);
extern u32 Bases_GetMask(void);
extern const u8 lbl_1_rodata_1EF90[];
extern s32 CpuSub_HasRelieversLeft(void);
extern s32 CpuSub_HasBackupForPosition(u32, u32);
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

void *CpuSub_GetTeam(void);
u8 *CpuSub_GetEntry(s32 arg0);
void *CpuSub_GetEntryPlayer(Unk236EEntry *arg0);
s32 CpuSub_FindRunnerIndex(s32 arg0);
Unk236EEntry *CpuSub_GetRunnerEntry(s32 arg0);
void *CpuSub_GetRunner(s32 arg0);
void CpuSub_ReplacePlayer(s32 arg0, s32 arg1, s32 arg2);
s32 CpuSub_CountFieldersLeft(void);
u32 CpuSub_GetBenchCount(void);
u32 CpuSub_GetBenchStart(void);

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

/* What Unk2375Outer.unk38750 points to; Unk2375Outer has one of its own at 0x3864A. */
typedef struct Unk23B248Side {
    u8 pad0[4];
    u8 unk4;
    u8 pad5[2];
    Unk236EEntry entries[40];
} Unk23B248Side;

extern Unk2375Outer *gAtBat;
extern u8 *CpuSub_GetEntry(s32);
extern void CpuSub_SetUpTeam(s32);
extern void CpuSub_ConsiderPinchHitter(void);
extern s32 CpuSub_OrderPinchHitter(void);
extern void CpuSub_PickPinchRunners(void);
extern s32 CpuSub_OrderPinchRunner(void);
typedef struct Unk23BF58 {
    u16 unk0;
    u16 unk2;
    u16 unk4;
    u16 unk6;
} Unk23BF58;
extern Unk23BF58 gClubRanks[];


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


/* How good a pitcher is for a pitching job: the start of CpuSub_RateWarmUp and CpuSub_RateReliever. */

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset


extern u8 *gMatch;


/* By the computer's level, three steps each. */
extern s32 Match_GetFieldingLead(void);

static inline s32 hasFieldersLeft(void) {
    return CpuSub_CountFieldersLeft() != 0;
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


/* A player of the match: their data and their turn in the pitching order. */
typedef struct MatchPlayerInfo {
    u8 unk0[0xC];
    u8 *player; /* +0x62: level at each position */
    u8 unk10[0x14];
    u32 state; /* bits 10-12: kind, bits 5-9: turn */
} MatchPlayerInfo;


#pragma pop


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma push
#pragma auto_inline off
#pragma dont_inline off
#pragma inline_depth(8)
#pragma use_lmw_stmw on

/* Goes through the rules of the machine to decide whether to change the pitcher, and who comes in. */
void CpuSub_PickPitcher(void);
#pragma pop

#pragma push
#pragma use_lmw_stmw on
#pragma inline_depth(0)

#pragma push
#pragma dont_inline off
#pragma inline_depth(8)
#pragma fp_contract off
#pragma use_lmw_stmw off
#pragma opt_lifetimes off
#include "common.h"
extern const u8 lbl_1_rodata_1EF90[]; extern u8 *gMatch;
#pragma fp_contract off
#pragma opt_lifetimes off
#pragma pop

#pragma pop

#pragma dont_inline reset
s32 CpuSub_HasPitchersLeft(void);
#pragma dont_inline on
/* Tells whether the team can still change its pitcher. */
s32 CpuSub_HasPitchersLeft(void);

#pragma push
#pragma inline_depth(0)
#pragma dont_inline on
/* Tells whether a real reliever is left in the bullpen. */
s32 CpuSub_HasRelieversLeft(void);
#pragma pop

#pragma dont_inline reset


#pragma dont_inline on

#pragma push
s32 CpuSub_PickPinchRunner(u32 arg0, u32 arg1, s32 arg2);
/* When the computer sends in a pinch runner: a row applies to the bases and batting order places in its
   masks, between two innings and two score differences (0 = no limit). */
typedef struct PinchRunRule {
    u8 bases;
    u16 orders;
    u8 firstInning;
    u8 lastInning;
    u8 unk6;
    u8 minLead;
    u8 maxLead;
    u8 playerCondition;
    u8 force;
    u8 rating;
} PinchRunRule;
extern const PinchRunRule *lbl_1_data_614E8[4];
extern s32 (*lbl_1_data_614F8[8])(u32);
extern const u8 lbl_1_rodata_1FE88[];

/* The runner on a base (slots 1-3; 0xFF when it is empty). */
static inline u8 runnerIn(s32 base) {
    s32 slot = base + 1;
    return gMatch[0x19F38 + slot * 0x18];
}

/* CpuSub_IsRunnerSubstitute, for the functions that have it inlined. */
static inline u32 isSubstitute(u32 position) {
    u32 index = CpuSub_FindRunnerIndex(position);
    if (index >= 0x28) {
        return 0;
    }
    return (*CpuSub_GetEntry(index) >> 1) & 1;
}

#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma opt_propagation off
extern s32 CpuSub_CanRunForPitcher(s32 arg0);
extern s32 CpuSub_HasFairReplacement(s32 arg0);
extern s32 CpuSub_HasGoodReplacement(s32 arg0);
extern s32 CpuSub_HasPoorReplacement(s32 arg0);
extern s32 CpuSub_IsExhaustedPitcherOnBase(s32 arg0);
extern u32 CpuSub_IsRunnerSubstitute(s32 arg0);
extern s32 CpuSub_IsTiredPitcherOnBase(s32 arg0);
extern int fn_1_23AC68(void);
extern s32 lbl_1_data_617A0[4];
extern s32 lbl_1_data_617B0[4];
extern s32 lbl_1_data_617C0[4];
const u8 lbl_1_rodata_1FE88[2] = { 2, 1 };
const PinchRunRule lbl_1_rodata_1FE8C[11] = {
    { 4, 0x7fc, 7, 8, 3, 98, 102, 1, 0, 0 },
    { 2, 0x7fc, 7, 8, 7, 98, 102, 1, 0, 1 },
    { 1, 0x7fc, 7, 8, 3, 100, 102, 2, 0, 2 },
    { 4, 0x7fc, 9, 0, 3, 98, 102, 2, 0, 0 },
    { 2, 0x7fc, 9, 0, 7, 98, 102, 3, 0, 1 },
    { 1, 0x7fc, 9, 0, 3, 100, 102, 3, 0, 2 },
    { 4, 0x2, 8, 0, 3, 98, 102, 6, 0, 0 },
    { 2, 0x2, 8, 0, 7, 98, 102, 5, 0, 1 },
    { 1, 0x2, 8, 0, 3, 100, 102, 5, 0, 2 },
    { 7, 0x7fe, 0, 0, 7, 0, 0, 7, 1, 3 },
    { 0, 0x0, 0, 0, 0, 0, 0, 0, 0, 0 }
};

/* Goes through the rules of the machine to decide whether a runner on base is changed for a faster one. */
void CpuSub_PickPinchRunners(void) {
    u32 *runner;
    u32 bit;
    u32 base;
    u32 i;
    const u8 *order;
    u32 *next;
    u32 level;
    u32 candidate;
    u32 row;

    if (hasFieldersLeft()) {
        level = (u32)gMatch[1] / 3;
        {
            u32 bases[3] = { 3, 3, 3 };

            /* The runners who came in during the game go first. */
            order = lbl_1_rodata_1FE88;
            next = bases;
            for (row = 0; row < 3; row++, order++) {
                candidate = *order;
                if (isSubstitute(candidate)) {
                    *next++ = candidate;
                }
            }
            {
                u32 other;
                u32 j;
                u32 k;
                u32 slot;
                for (j = 0; j < 3; j++) {
                    other = lbl_1_rodata_1FE88[j];
                    for (k = 0; k < 3; k++) {
                        if (other == bases[k]) {
                            other = 3;
                            break;
                        }
                    }
                    if (other != 3) {
                        for (slot = 0; slot < 3; slot++) {
                            if (bases[slot] == 3) {
                                bases[slot] = other;
                                break;
                            }
                        }
                    }
                }
            }
            runner = bases;
            for (i = 0; i < 3; i++, runner++) {
                base = *runner;
                if (runnerIn(base) != 0xFF) {
                    Unk236EEntry *entry = CpuSub_GetRunnerEntry(base);
                    s32 inning;
                    s32 lead;
                    const PinchRunRule *rule;

                    CpuSub_GetEntryPlayer(entry);
                    inning = gMatch[0];
                    lead = Match_GetFieldingLead() + 100;
                    Bases_GetMask();
                    rule = lbl_1_data_614E8[level];
                    bit = 1 << base;
                    for (; rule->bases != 0; rule++) {
                        if ((rule->bases & bit) == 0) {
                            continue;
                        }
                        if ((rule->orders & (1 << entry->unk2)) == 0) {
                            continue;
                        }
                        if (rule->firstInning != 0 && rule->firstInning > inning) {
                            continue;
                        }
                        if (rule->lastInning != 0 && rule->lastInning < inning) {
                            continue;
                        }
                        if (rule->minLead != 0 && rule->minLead > lead) {
                            continue;
                        }
                        if (rule->maxLead != 0 && rule->maxLead < lead) {
                            continue;
                        }
                        if (lbl_1_data_614F8[rule->playerCondition](base) == 0) {
                            continue;
                        }
                        if (CpuSub_PickPinchRunner(base, rule->rating, rule->force != 0) != 0) {
                            break;
                        }
                    }
                }
            }
        }
    }
}
#pragma pop

s32 CpuSub_RatePinchRunner(void *arg0, u32 arg1, s32 arg2);
/* Chooses the best runner of the bench and puts him in if he is better than the one on base. */
s32 CpuSub_PickPinchRunner(u32 arg0, u32 arg1, s32 arg2) {
    u32 cur;
    u32 best;
    s32 bestRating;
    u32 i;
    u32 end;
    u8 *info;
    s32 rating;
    u8 *p;

    cur = CpuSub_FindRunnerIndex(arg0);
    info = CpuSub_GetEntryPlayer((Unk236EEntry *)CpuSub_GetEntry(cur));
    rating = CpuSub_RatePinchRunner(info, arg1, 1);
    best = -1;
    bestRating = 0x80000000;
    i = CpuSub_GetBenchStart();
    end = i + CpuSub_GetBenchCount();
    for (; i < end; i++) {
        u8 *entry = CpuSub_GetEntry(i);
        if (!(*entry & 1)) {
            info = CpuSub_GetEntryPlayer((Unk236EEntry *)entry);
            p = *(u8 **)(info + 0xC);
            if (p[0x62] != 1) {
                s32 value = CpuSub_RatePinchRunner(info, arg1, 0);
                if (bestRating < value) {
                    best = i;
                    bestRating = value;
                }
            }
        }
    }
    if (arg2 == 0 && bestRating < rating) {
        best = cur;
    }
    if (best < 0x28 && best != cur) {
        CpuSub_ReplacePlayer(cur, best, 1);
        return 1;
    }
    return 0;
}

#pragma dont_inline reset

#pragma push
#pragma dont_inline on
#pragma cplusplus on
extern "C" u32 Traits_GetStealing(void *);
extern "C" u32 Traits_GetBaseRunning(void *);
extern "C" u32 Traits_GetHeadfirstSlide(void *);
extern "C" u32 Traits_HasTackle(void *);
#pragma cplusplus reset
/* Gives points to a player as a pinch runner: speed, condition and how he runs or steals. */
s32 CpuSub_RatePinchRunner(void *arg0, u32 arg1, s32 arg2) {
    MatchPlayerInfo *info = (MatchPlayerInfo *)arg0;
    u8 *player = info->player;
    s32 rating = 0;

    if ((s8)Traits_HasPinchRunnerRole((u32 *)(player + 0x7C)) != 0) {
        if ((s8)Traits_HasPinchHitterRole((u32 *)(player + 0x7C)) != 0) {
            rating = 15;
        } else {
            rating = (s8)Traits_HasDefensiveSubRole((u32 *)(player + 0x7C)) != 0 ? 15 : 20;
        }
    }
    rating += (f32)(2.5f * lbl_1_rodata_1EF90[info->unk0[3]]);
    rating += player[0x74] * 10;
    switch (arg1) {
    case 0:
        if ((s8)Traits_HasTackle(player + 0x7C) != 0) {
            rating += 5;
        }
        if ((u8)Traits_GetHeadfirstSlide(player + 0x7C) > 1) {
            rating += 5;
        }
        break;
    case 1:
        if ((s8)Traits_GetBaseRunning(player + 0x7C) > 0) {
            rating += 15;
        } else if ((s8)Traits_GetBaseRunning(player + 0x7C) >= 0) {
            rating += 5;
        }
        break;
    case 2:
        if ((s8)Traits_GetStealing(player + 0x7C) > 0) {
            rating += 15;
        } else if ((s8)Traits_GetStealing(player + 0x7C) >= 0) {
            rating += 5;
        }
        break;
    }
    if (arg2 != 0) {
        rating += 10;
        rating += (s8)player[0x7A] * 8;
    } else if (((info->state >> 10) & 7) != 0) {
        rating = 0;
    }
    return rating;
}
#pragma pop

int fn_1_23AC68(void) { return 1; }

#pragma dont_inline on
/* Tells whether the bench has somebody who plays the position of a runner very well. */
s32 CpuSub_HasGoodReplacement(s32 arg0) {
    Unk236EEntry *entry = CpuSub_GetRunnerEntry(arg0);
    if ((*(u8 **)((u8 *)CpuSub_GetEntryPlayer(entry) + 0x14))[0x36] == 0xC) {
        return 0;
    }
    return CpuSub_HasBackupForPosition(entry->unk2, 6);
}

#pragma dont_inline on
/* Tells whether the bench has somebody who plays the position of a runner well. */
s32 CpuSub_HasFairReplacement(s32 arg0) {
    Unk236EEntry *entry = CpuSub_GetRunnerEntry(arg0);
    if ((*(u8 **)((u8 *)CpuSub_GetEntryPlayer(entry) + 0x14))[0x36] == 0xC) {
        return 0;
    }
    return CpuSub_HasBackupForPosition(entry->unk2, 5);
}

#pragma dont_inline on
/* Tells whether the bench has somebody who can play the position of a runner. */
s32 CpuSub_HasPoorReplacement(s32 arg0) {
    Unk236EEntry *entry = CpuSub_GetRunnerEntry(arg0);
    if ((*(u8 **)((u8 *)CpuSub_GetEntryPlayer(entry) + 0x14))[0x36] == 0xC) {
        return 0;
    }
    return CpuSub_HasBackupForPosition(entry->unk2, 4);
}

#pragma dont_inline on
/* Tells whether the pitcher on base can be changed for a runner: a reliever is left and, if he started, he has
   allowed runs. */
s32 CpuSub_CanRunForPitcher(s32 arg0) {
    u8 *p = (u8 *)CpuSub_GetRunner(arg0);
    if ((*(u8 **)(p + 0x14))[0x36] == 0xC) {
        return 0;
    }
    if (CpuSub_HasRelieversLeft() == 0) {
        return 0;
    }
    {
        u8 *g = (u8 *)CpuSub_GetTeam();
        u8 *q = *(u8 **)(p + 0x18);
        if (g[0x887] == 0 && q[0xB] < 1) {
            return 0;
        }
    }
    return 1;
}

extern void CpuSub_PickPitcher(void);
extern s32 CpuSub_OrderPitcher(void);
extern void CpuSub_PickFielders(void);
extern s32 CpuSub_OrderFielders(void);
#pragma dont_inline on
/* Tells whether a runner is a pitcher with no strength left and there is another one to pitch. */
s32 CpuSub_IsTiredPitcherOnBase(s32 arg0) {
    u8 *p = (u8 *)CpuSub_GetRunner(arg0);
    if ((*(u8 **)(p + 0x14))[0x36] == 0xC) {
        return 0;
    }
    if ((*(u8 **)(p + 0xC))[0x62] != 1) {
        return 0;
    }
    if (**(s16 **)(p + 0x10) > 0) {
        return 0;
    }
    return CpuSub_HasPitchersLeft();
}

/* Tells whether a runner is a pitcher far beyond his strength and there is another one to pitch. */
s32 CpuSub_IsExhaustedPitcherOnBase(s32 arg0) {
    u8 *p = (u8 *)CpuSub_GetRunner(arg0);
    if ((*(u8 **)(p + 0x14))[0x36] == 0xC) {
        return 0;
    }
    if ((*(u8 **)(p + 0xC))[0x62] != 1) {
        return 0;
    }
    if (**(s16 **)(p + 0x10) >= -50) {
        return 0;
    }
    return CpuSub_HasPitchersLeft();
}
#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline reset

/* Tells whether a runner came in during the match. */
u32 CpuSub_IsRunnerSubstitute(s32 arg0) {
    u32 idx = CpuSub_FindRunnerIndex(arg0);
    if (idx >= 0x28) {
        return 0;
    }
    return (*CpuSub_GetEntry(idx) >> 1) & 1;
}

/* Notes which kind of change the machine is looking at, or none. */
void CpuSub_SetStep(u8 arg0) {
    gAtBat->unk3864C = arg0;
}

/* Makes the machine decide on a pinch hitter and orders the changes one by one. */
void CpuSub_UpdatePinchHitter(void) {
    s32 ret = 0;
    if (gAtBat->unk3864C == 0) {
        gAtBat->unk3864C = 1;
        CpuSub_SetUpTeam(0);
        CpuSub_ConsiderPinchHitter();
    }
    if (gAtBat->unk3864C == 1) {
        ret = CpuSub_OrderPinchHitter();
    }
    if (ret == 0) {
        gAtBat->unk3864C = 0;
    }
}

/* Makes the machine decide on pinch runners and orders the changes one by one. */
void CpuSub_UpdatePinchRunner(void) {
    s32 ret = 0;
    if (gAtBat->unk3864C == 0) {
        gAtBat->unk3864C = 2;
        CpuSub_SetUpTeam(0);
        CpuSub_PickPinchRunners();
    }
    if (gAtBat->unk3864C == 2) {
        ret = CpuSub_OrderPinchRunner();
    }
    if (ret == 0) {
        gAtBat->unk3864C = 0;
    }
}

/* Makes the machine decide on a change of pitcher and orders the changes one by one. */
void CpuSub_UpdatePitcher(void) {
    s32 ret = 0;
    if (gAtBat->unk3864C == 0) {
        gAtBat->unk3864C = 3;
        CpuSub_SetUpTeam(1);
        CpuSub_PickPitcher();
    }
    if (gAtBat->unk3864C == 3) {
        ret = CpuSub_OrderPitcher();
    }
    if (ret == 0) {
        gAtBat->unk3864C = 0;
    }
}

/* Makes the machine decide on changes of fielders and orders them one by one. */
void CpuSub_UpdateFielders(void) {
    s32 ret = 0;
    if (gAtBat->unk3864C == 0) {
        gAtBat->unk3864C = 4;
        CpuSub_SetUpTeam(1);
        CpuSub_PickFielders();
    }
    if (gAtBat->unk3864C == 4) {
        ret = CpuSub_OrderFielders();
    }
    if (ret == 0) {
        gAtBat->unk3864C = 0;
    }
}

extern void CpuSub_PickWarmUps(void);
#pragma opt_propagation off
void CpuSub_UpdateWarmUps(s32 arg0) {
    s32 ret = 0;
    u8 *outer;
    u8 *p;
    u8 *game;
    if (gAtBat->unk3864C == 0) {
        gAtBat->unk3864C = 5;
        CpuSub_SetUpTeam(arg0);
        CpuSub_PickWarmUps();
    }
    outer = (u8 *)gAtBat + 0x40000;
    if ((u32)*(outer - 0x79B4) == 5) {
        if (*(outer - 0x79B3) == 0) {
            game = gMatch;
            p = *(u8 **)(game + 0x19EF0);
        } else {
            game = gMatch;
            p = *(u8 **)(game + 0x19EF4);
        }
        while (game[0x4E] == 0) {
            p[0x801] = *(outer - 0x79B1);
            p[0x802] = *(outer - 0x79B0);
            break;
        }
        ret = gMatch[0x4E] != 0;
    }
    if (ret == 0) {
        gAtBat->unk3864C = 0;
    }
}

/* Orders the change of the batter if the plan of the machine has another one in his place. */
s32 CpuSub_OrderPinchHitter(void) {
    u32 i;
    u32 wanted;
    Unk236EEntry *p;
    u8 *game;
    Unk2375Outer *outer = gAtBat;
    Unk236EEntry *theirs;
    Unk236EEntry *own;
    u32 index;
    u32 target;
    u32 swap;
    theirs = ((Unk23B248Side *)outer->unk38750)->entries;
    own = outer->unk38651;

    while ((game = gMatch)[0x4E] == 0) {
        target = game[0x19F08];
        p = theirs;
        swap = 0x28;
        index = 0x28;
        for (i = 0; i < 40; p++, i++) {
            if (target == p->unk1) {
                index = i;
            }
        }
        wanted = own[index].unk1;
        if (target == wanted) {
            break;
        }
        for (i = 0; i < 40; theirs++, i++) {
            if (wanted == theirs->unk1) {
                swap = i;
                break;
            }
        }
        game[0x4F] = swap;
        gMatch[0x50] = index;
        gMatch[0x4E] = 2;
        gMatch[0x51] = 1;
        break;
    }
    return gMatch[0x4E] != 0;
}

#pragma ppc_iro_level 1
/* Orders the change of a runner if the plan of the machine has another one in his place. */
s32 CpuSub_OrderPinchRunner(void) {
    u32 offset;
    Unk236EEntry *p;
    u8 *game;
    u32 index;
    u32 j;
    Unk2375Outer *outer = gAtBat;
    Unk236EEntry *theirs;
    Unk236EEntry *own;
    u32 target;
    u32 swap;
    u32 wanted;
    u32 i;
    u32 at;
    u32 n;
    theirs = ((Unk23B248Side *)outer->unk38750)->entries;
    own = outer->unk38651;

    for (n = 1, offset = 0x18; n <= 3; n++, offset += 0x18) {
        while ((game = gMatch)[0x4E] == 0) {
            at = offset + 0x19F38;
            swap = 0x28;
            index = 0x28;
            target = game[at];
            if (target >= 40) {
                break;
            }
            p = theirs;
            for (i = 0; i < 40; i++, p++) {
                if (target == p->unk1) {
                    index = i;
                }
            }
            wanted = own[index].unk1;
            if (target == wanted) {
                break;
            }
            p = theirs;
            for (j = 0; j < 40; j++, p++) {
                if (wanted == p->unk1) {
                    swap = j;
                    break;
                }
            }
            game[0x4F] = swap;
            gMatch[0x50] = n;
            gMatch[0x4E] = 3;
            gMatch[0x51] = 1;
            break;
        }
    }
    return gMatch[0x4E] != 0;
}

/* Orders the changes of position and of pitcher that the plan of the machine has. */
s32 CpuSub_OrderPitcher(void) {
    Unk236EEntry *p;
    Unk236EEntry *q;
    u8 *game;
    Unk236EEntry *own;
    u32 index;
    u32 swap;
    u32 n;
    u32 i;
    Unk2375Outer *outer = gAtBat;
    Unk23B248Side *side = (Unk23B248Side *)&outer->pad0[0x3864A];
    Unk236EEntry *theirs;
    theirs = ((Unk23B248Side *)outer->unk38750)->entries;
    own = side->entries;

    for (n = 1; n <= 9; n++) {
        while ((game = gMatch)[0x4E] == 0) {
            p = theirs;
            q = own;
            swap = 0x28;
            index = 0x28;
            for (i = 0; i < 40; q++, i++, p++) {
                if (n == p->unk2) {
                    index = i;
                }
                if (n == q->unk2) {
                    swap = i;
                }
            }
            if (index == swap) {
                break;
            }
            game[0x4F] = swap;
            gMatch[0x50] = index;
            gMatch[0x4E] = 5;
            gMatch[0x51] = 1;
            break;
        }
    }
    {
        u32 k;
        Unk236EEntry *entry;
        u32 j;
        u32 wanted;
        u32 current;
        u8 *match;
        u32 to;
        u32 from;

        while ((match = gMatch)[0x4E] == 0) {
            entry = own;
            to = 0x28;
            from = 0x28;
            for (j = 0; j < 40; j++, entry++) {
                if (entry->unk2 == 1) {
                    from = j;
                }
            }
            wanted = own[from].unk1;
            current = theirs[from].unk1;
            if (current == wanted) {
                break;
            }
            for (k = 0; k < 40; k++, theirs++) {
                if (wanted == theirs->unk1) {
                    to = k;
                    break;
                }
            }
            (*(u8 **)(match + 0x19EF4))[0x887] = side->unk4;
            gMatch[0x4F] = to;
            gMatch[0x50] = from;
            gMatch[0x4E] = 1;
            gMatch[0x51] = 1;
            break;
        }
    }
    return gMatch[0x4E] != 0;
}

/* Orders the changes of position and of fielders that the plan of the machine has. */
s32 CpuSub_OrderFielders(void) {
    Unk236EEntry *entry;
    u8 *match;
    u32 place;
    u32 to;
    u32 from;
    u32 j;
    u32 wanted;
    u32 current;
    Unk236EEntry *p;
    Unk236EEntry *q;
    u8 *game;
    u32 index;
    u32 n;
    u32 swap;
    u32 i;
    Unk2375Outer *outer = gAtBat;
    Unk23B248Side *side = (Unk23B248Side *)&outer->pad0[0x3864A];
    Unk236EEntry *theirs;
    Unk236EEntry *own;
    theirs = ((Unk23B248Side *)outer->unk38750)->entries;
    own = side->entries;

    for (n = 2; n <= 9; n++) {
        while ((game = gMatch)[0x4E] == 0) {
            p = theirs;
            q = own;
            swap = 0x28;
            index = 0x28;
            for (i = 0; i < 40; q++, i++, p++) {
                if (n == p->unk2) {
                    index = i;
                }
                if (n == q->unk2) {
                    swap = i;
                }
            }
            if (index == swap) {
                break;
            }
            game[0x4F] = swap;
            gMatch[0x50] = index;
            gMatch[0x4E] = 5;
            gMatch[0x51] = 1;
            break;
        }
    }
    for (place = 2; place <= 9; place++) {
        while ((match = gMatch)[0x4E] == 0) {
            entry = own;
            to = 0x28;
            from = 0x28;
            for (j = 0; j < 40; j++, entry++) {
                if (place == entry->unk2) {
                    from = j;
                }
            }
            wanted = own[from].unk1;
            current = theirs[from].unk1;
            if (current == wanted) {
                break;
            }
            entry = theirs;
            for (j = 0; j < 40; j++, entry++) {
                if (wanted == entry->unk1) {
                    to = j;
                }
            }
            match[0x4F] = to;
            gMatch[0x50] = from;
            gMatch[0x4E] = 4;
            gMatch[0x51] = 1;
            break;
        }
    }
    return gMatch[0x4E] != 0;
}

#pragma ppc_iro_level reset
/* Tells whether a screen has finished coming in and takes the buttons. */
s32 Screen_IsInUse(void) {
    s32 fn_1_1310C(void);
    return fn_1_1310C() == 6;
}

/* Tells the place of a club among the thirty by its whole strength. */
u16 Team_GetOverallRank(s32 arg0) {
    return gClubRanks[arg0].unk0;
}

/* Tells the place of a club among the thirty by its batting. */
u16 Team_GetBattingRank(s32 arg0) {
    return gClubRanks[arg0].unk2;
}

/* Tells the place of a club among the thirty by its pitching. */
u16 Team_GetPitchingRank(s32 arg0) {
    return gClubRanks[arg0].unk4;
}


/* Tells the place of a club among the thirty by its fielding. */
u16 Team_GetFieldingRank(s32 arg0) {
    return gClubRanks[arg0].unk6;
}


#pragma push
#pragma dont_inline on
#pragma cplusplus on

#pragma cplusplus reset
#pragma pop


#pragma dont_inline off
#pragma dont_inline reset
#pragma opt_propagation off
#pragma opt_propagation reset

#pragma dont_inline off


#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset

const PinchRunRule * lbl_1_data_614E8[4] = {
    (PinchRunRule *)lbl_1_rodata_1FE8C, (PinchRunRule *)lbl_1_rodata_1FE8C, (PinchRunRule *)lbl_1_rodata_1FE8C,
    (PinchRunRule *)lbl_1_rodata_1FE8C
};
s32 (*lbl_1_data_614F8[8])(u32) = {
    (s32 (*)(u32))fn_1_23AC68, (s32 (*)(u32))CpuSub_HasGoodReplacement, (s32 (*)(u32))CpuSub_HasFairReplacement,
    (s32 (*)(u32))CpuSub_HasPoorReplacement, (s32 (*)(u32))CpuSub_CanRunForPitcher,
    (s32 (*)(u32))CpuSub_IsTiredPitcherOnBase, (s32 (*)(u32))CpuSub_IsExhaustedPitcherOnBase,
    (s32 (*)(u32))CpuSub_IsRunnerSubstitute
};
Unk23BF58 gClubRanks[81] = {
    { 0, 0, 0, 0 },
    { 17, 17, 28, 2 },
    { 1, 3, 2, 3 },
    { 4, 1, 17, 7 },
    { 28, 12, 30, 27 },
    { 7, 18, 3, 12 },
    { 30, 26, 24, 22 },
    { 3, 11, 5, 8 },
    { 10, 4, 18, 13 },
    { 25, 29, 16, 23 },
    { 18, 27, 8, 14 },
    { 13, 13, 11, 17 },
    { 12, 19, 13, 9 },
    { 15, 14, 22, 10 },
    { 29, 15, 29, 28 },
    { 8, 9, 6, 18 },
    { 24, 7, 26, 30 },
    { 11, 8, 12, 19 },
    { 5, 2, 23, 4 },
    { 27, 28, 19, 24 },
    { 6, 16, 4, 15 },
    { 19, 10, 27, 16 },
    { 23, 22, 21, 20 },
    { 16, 6, 15, 25 },
    { 21, 23, 25, 5 },
    { 26, 21, 20, 29 },
    { 20, 24, 7, 21 },
    { 2, 5, 14, 1 },
    { 22, 20, 10, 26 },
    { 9, 25, 1, 11 },
    { 14, 30, 9, 6 },
    { 99, 99, 99, 99 },
    { 99, 99, 99, 99 },
    { 99, 99, 99, 99 },
    { 99, 99, 99, 99 },
    { 99, 99, 99, 99 },
    { 99, 99, 99, 99 },
    { 99, 99, 99, 99 },
    { 99, 99, 99, 99 },
    { 99, 99, 99, 99 },
    { 99, 99, 99, 99 },
    { 99, 99, 99, 99 },
    { 99, 99, 99, 99 },
    { 99, 99, 99, 99 },
    { 99, 99, 99, 99 },
    { 99, 99, 99, 99 },
    { 99, 99, 99, 99 },
    { 99, 99, 99, 99 },
    { 99, 99, 99, 99 },
    { 99, 99, 99, 99 },
    { 99, 99, 99, 99 },
    { 99, 99, 99, 99 },
    { 99, 99, 99, 99 },
    { 99, 99, 99, 99 },
    { 99, 99, 99, 99 },
    { 99, 99, 99, 99 },
    { 99, 99, 99, 99 },
    { 99, 99, 99, 99 },
    { 99, 99, 99, 99 },
    { 99, 99, 99, 99 },
    { 99, 99, 99, 99 },
    { 99, 99, 99, 99 },
    { 99, 99, 99, 99 },
    { 99, 99, 99, 99 },
    { 99, 99, 99, 99 },
    { 99, 99, 99, 99 },
    { 99, 99, 99, 99 },
    { 99, 99, 99, 99 },
    { 99, 99, 99, 99 },
    { 99, 99, 99, 99 },
    { 99, 99, 99, 99 },
    { 99, 99, 99, 99 },
    { 99, 99, 99, 99 },
    { 99, 99, 99, 99 },
    { 99, 99, 99, 99 },
    { 99, 99, 99, 99 },
    { 99, 99, 99, 99 },
    { 99, 99, 99, 99 },
    { 99, 99, 99, 99 },
    { 99, 99, 99, 99 },
    { 99, 99, 99, 99 }
};
s32 lbl_1_data_617A0[4] = { 0x40008d2c, 0x40008ce4, 0x40008d74, 0x40000270 };
s32 lbl_1_data_617B0[4] = { 0x400046b8, 0x40004700, 0x40004748, 0x40004790 };
s32 lbl_1_data_617C0[4] = { 0x40000198, 0x400001e0, 0x40000228, 0x40000270 };

