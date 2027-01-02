/* CpuSub. Code from 0x237D40 to 0x23898C of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "game/match/match_state.h"
#include "game/types.h"
#include "engine/2d/pane.h"
#include "game/match/cpu_sub_fielders.h"
#include "game/match/cpu_sub_pinch_hitter.h"
#include "game/match/cpu_sub_team.h"
#include "game/match/lineup_rating.h"
#include "game/roster/player_card.h"
#include "game/system/mode_checks_and_memory.h"
#include "engine/file/file_data.h"
#include "game/match/at_bat/at_bat_state.h"

/* How well each kind of pitcher (row) does each pitching job (column). */
extern const u8 lbl_1_rodata_1EFA0[8][8];
extern const u8 lbl_1_rodata_1EF90[];
extern u32 Traits_GetPitcherRole(void *);
extern MatchState *gMatch;
extern void *lbl_1_bss_E970[12];

static inline u32 FindOrAdd23CAFC(void *arg0, s32 key) {
    u32 i;

    for (i = 0; i < M2C_FIELD(arg0, u32 *, 0x128); i++) {
        if (M2C_FIELD(arg0, void ***, 0x12C)[i] == lbl_1_bss_E970[key]) {
            return i;
        }
    }
    if (M2C_FIELD(arg0, u32 *, 0x128) >= 12) {
        return 0;
    }
    i = M2C_FIELD(arg0, u32 *, 0x128);
    M2C_FIELD(arg0, void ***, 0x12C)[i] = lbl_1_bss_E970[key];
    M2C_FIELD(arg0, u32 *, 0x128)++;
    return i;
}
/* One letter of a text sprite: corners, texture coordinates and color. */
typedef struct TextGlyph {
    u8 pad0[0x4];
    s16 x0, y0, x1, y1;
    s16 u0, v0, u1, v1;
    u8 r, g, b, a;
    u8 x18;
    u8 x19;
    u8 pad1A[0x2];
} TextGlyph;
/* Text sprite of the other font (LogoText_SetLetters): the string's copy sits at 0x178. */
typedef struct LabelSprite {
    u8 pad0[0x40];
    f32 boxWidth;
    f32 boxHeight;
    u8 pad48[0xAC];
    u32 magic; /* 'SURF': the 0x2C bytes of the surface the sprite draws */
    s32 surfaceSize;
    s32 xFC;
    s16 surfaceWidth;
    s16 surfaceHeight;
    s16 x104;
    s16 x106;
    u16 x108;
    u16 glyphCount;
    void *surfaceGlyphs;
    void *surfaceTextures;
    void *surfacePalettes;
    s32 x118;
    s32 x11C;
    u32 textureCount;
    void **textures;
    u32 paletteCount;
    void **palettes;
    TextGlyph *glyphs;
    void **textureBuffer;
    void *x138;
    s32 maxLength;
    u8 pad140[0x8];
    s16 x148;
    u8 pad14A[0x2];
    s32 spacing;
    u8 pad150[0x28];
    u16 *text;
    u16 glyphWidth;
    u16 glyphHeight;
    u16 cellWidth;
    u16 cellHeight;
    s32 x184;
    s32 paletteKey;
    s32 width;
    u8 fixedLength;
} LabelSprite;
extern const s32 lbl_1_rodata_1FF50[12];
/* Loads one of the 12 palettes the label sprites share. */
static inline void loadLabelPalette(s32 index) {
    s32 id = lbl_1_rodata_1FF50[index];

    lbl_1_bss_E970[index] = (void *)id;
    lbl_1_bss_E970[index] = FileData_LoadPalette(FILE_env_arrange_teamlogo, id);
}
/* Slot of a palette in the sprite's list of up to 12; adds it when it isn't there yet. */
static inline u32 findOrAddPalette(LabelSprite *self, u32 key) {
    u32 i;

    for (i = 0; i < self->paletteCount; i++) {
        if (self->palettes[i] == lbl_1_bss_E970[key]) {
            return i;
        }
    }
    if (self->paletteCount >= 12) {
        return 0;
    }
    i = self->paletteCount;
    self->palettes[i] = lbl_1_bss_E970[key];
    self->paletteCount++;
    return i;
}
/* Blank columns to skip after each letter, by character code, in the two fonts (-1: no such letter). */
/* Text sprite with its own copy of the string (NameText_SetText, NameText_SetBytes). */
typedef struct TextSprite {
    u8 pad0[0x10A];
    u16 glyphCount;
    u8 pad10C[0x24];
    TextGlyph *glyphs;
    u8 pad134[0x8];
    s32 maxLength;
    u8 pad140[0xC];
    s32 spacing;
    u8 pad150[0x28];
    s32 font;
    u8 pad17C[0x8];
    u16 *text;
    u16 glyphWidth;
    u16 glyphHeight;
    u16 cellWidth;
    u16 cellHeight;
    s32 x190;
    s32 x194;
    s32 width;
    s32 height;
    u8 fixedLength;
} TextSprite;



/* Tests of the substitution rules, and the helpers that read the two teams' lists. */
typedef int (*ReliefCondition)(void);
typedef s32 (*SubstituteCondition)(void);


/* What Unk2375Outer.unk38750 points to; Unk2375Outer has one of its own at 0x3864A. */

extern Unk2375Outer *gAtBat;

#pragma auto_inline off

#pragma auto_inline reset

#pragma function_align 4
#pragma dont_inline on

#pragma dont_inline reset
#pragma function_align reset

#pragma dont_inline on

#pragma dont_inline reset
#pragma auto_inline off

/* CpuSub_GetEntryAtPosition, for the functions that have it inlined. */
static inline Unk236EEntry *findEntry(s32 position) {
    Unk2375Outer *outer = gAtBat;
    Unk2375Inner *inner = (Unk2375Inner *)((AtBatState *)outer)->sub.groups;
    u32 i = inner->unk0;
    u32 end = i + inner->unkD;
    Unk236EEntry *found;
    for (; i < end; i++) {
        found = (Unk236EEntry *)&((AtBatState *)outer)->sub.rows[i];
        if (((LineupRow *)found)->position == (u32)position) {
            break;
        }
    }
    return found;
}

#pragma dont_inline off
#pragma auto_inline off

#pragma auto_inline reset
#pragma dont_inline reset

#pragma dont_inline reset
/* CpuSub_GetEntryAtPosition for the other team. */
static inline Unk236EEntry *findOtherTeamEntry(s32 position) {
    Unk2375Outer *outer = gAtBat;
    Unk2375Inner *inner = (Unk2375Inner *)((AtBatState *)outer)->sub.otherGroups;
    u32 i = inner->unk0;
    u32 end = i + inner->unkD;
    Unk236EEntry *found;
    for (; i < end; i++) {
        found = (Unk236EEntry *)&((LineupRow *)((AtBatState *)outer)->sub.otherRows)[i];
        if (found->unk2 == (u32)position) {
            break;
        }
    }
    return found;
}

#pragma function_align 4

static inline s32 fn_1_237088_find(void) {
    Unk236EEntry *p;
    Unk2375Inner *inner;
    Unk2375Outer *outer;
    u32 i;
    u32 end;
    u32 target;
    s32 ret = -1;
    outer = gAtBat;
    inner = (Unk2375Inner *)((AtBatState *)outer)->sub.groups;
    target = gMatch->batter.player;
    i = inner->unk0;
    end = i + inner->unkD;
    p = (Unk236EEntry *)&((AtBatState *)outer)->sub.rows[i];
    for (; i < end; p++, i++) {
        if (target == ((LineupRow *)p)->player) {
            ret = i;
            break;
        }
    }
    return ret;
}

/* fn_1_237088_find for the other team. */
static inline s32 findOtherTeamIndex(void) {
    Unk236EEntry *p;
    Unk2375Inner *inner;
    Unk2375Outer *outer;
    u32 i;
    u32 end;
    u32 target;
    s32 ret = -1;
    outer = gAtBat;
    inner = (Unk2375Inner *)((AtBatState *)outer)->sub.otherGroups;
    target = gMatch->batter.player;
    i = inner->unk0;
    end = i + inner->unkD;
    p = (Unk236EEntry *)&((LineupRow *)((AtBatState *)outer)->sub.otherRows)[i];
    for (; i < end; p++, i++) {
        if (target == p->unk1) {
            ret = i;
            break;
        }
    }
    return ret;
}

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
/* When the computer brings in a relief pitcher. The limits work as in PinchHitRule. */
typedef struct ReliefRule {
    u16 positions;
    u8 score;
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
} ReliefRule;

/* Either of the two pitchers waiting to come in has been chosen. */
static inline s32 hasRelieverWaiting(void) {
    u32 first = CpuSub_GetWarmingPitcher(0);
    u32 second = CpuSub_GetWarmingPitcher(1);

    if (first >= 0x28 && second >= 0x28) {
        return 0;
    }
    return 1;
}

/* Drops a waiting pitcher who is too tired. */
static inline s32 dropTiredReliever(u32 slot) {
    s32 tired = 0;
    u32 id = CpuSub_GetWarmingPitcher(slot);

    if (id >= 0x28) {
        return 0;
    }
    if (*(u16 *)(*(u8 **)((u8 *)CpuSub_GetPlayer(id) + 0x10) + 2) >= 1100) {
        tired = 1;
    }
    if (tired) {
        CpuSub_SetWarmingPitcher(slot, 0xFF);
        return 1;
    }
    return 0;
}

/* There is a free slot for a reliever, and somebody left to take it. */
static inline s32 canChooseReliever(void) {
    u32 first = CpuSub_GetWarmingPitcher(0);
    u32 second = CpuSub_GetWarmingPitcher(1);

    if (first < 0x28 && second < 0x28) {
        return 0;
    }
    return CpuSub_CountPitchersLeft() != 0;
}

#pragma dont_inline off
#pragma use_lmw_stmw on

#pragma pop

/* How good a pitcher is for a pitching job: the start of CpuSub_RateWarmUp and CpuSub_RateReliever. */
#pragma push
#pragma fp_contract off
static inline s32 pitcherRating(u8 *info, u32 job) {
    extern const f32 lbl_1_rodata_1F568;
    extern const f32 lbl_1_rodata_1F56C;
    u8 *player = (u8 *)((MatchPlayer *)info)->player;
    u32 type = (u8)Traits_GetPitcherRole((u8 *)((Player *)player)->traits);
    s32 ability = (((Player *)player)->pitchSpeed - 80) * 5 + lbl_1_rodata_1F568 * (s32)((Player *)player)->control;
    s32 rating;

    ability = ability + lbl_1_rodata_1F56C * (s32)((Player *)player)->stamina;
    rating = lbl_1_rodata_1EFA0[type][job] * 40;
    rating += lbl_1_rodata_1EF90[((MatchPlayer *)info)->form] * 20;
    rating += ability * 2000 / 1215;
    switch (job) {
    case 7:
        if (((Player *)player)->closerAptitude > 3) {
            rating += 100;
        }
        break;
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
        if (((Player *)player)->relieverAptitude > 3) {
            rating += 100;
        }
        break;
    }
    return rating;
}
#pragma pop

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma push
#pragma dont_inline off
#pragma use_lmw_stmw off
#pragma fp_contract off
#pragma opt_lifetimes off

#pragma pop

extern MatchState *gMatch;
extern s8 Traits_HasDefensiveLiability(void *);
extern const u8 lbl_1_rodata_1F578[8];
extern const u8 lbl_1_rodata_1F580[];

/* When the computer changes a fielder. The limits work as in PinchHitRule. */
typedef s32 (*FielderCondition)(u32 position, s32 misplaced);
extern const u8 lbl_1_rodata_1F58C[];
s32 CpuSub_AcceptAlways_2386DC(void);
s32 CpuSub_IsHalfInningStart_2386E4(void);
s32 CpuSub_AcceptAlways_2386FC(void);
s32 CpuSub_IsMovedFielderUnfit(u32, s32);
s32 CpuSub_LacksGoodAptitude(u32);
s32 CpuSub_LacksFairAptitude(u32);
s32 CpuSub_LacksPoorAptitude(u32);
s32 CpuSub_IsWeakFielderBattingAgain(void *);
s32 CpuSub_IsFielderSubstitute(s32);
static const FielderChangeRule *sFielderChangeRules[4] = {
    ((const FielderChangeRule *)lbl_1_rodata_1F58C), ((const FielderChangeRule *)lbl_1_rodata_1F58C), ((const FielderChangeRule *)lbl_1_rodata_1F58C), ((const FielderChangeRule *)lbl_1_rodata_1F58C)
};
SubstituteCondition sFielderChangeConditions[2] = { CpuSub_AcceptAlways_2386DC, CpuSub_IsHalfInningStart_2386E4 };
static FielderCondition sFielderConditions[7] = {
    (FielderCondition)CpuSub_AcceptAlways_2386FC, CpuSub_IsMovedFielderUnfit, (FielderCondition)CpuSub_LacksGoodAptitude, (FielderCondition)CpuSub_LacksFairAptitude,
    (FielderCondition)CpuSub_LacksPoorAptitude, (FielderCondition)CpuSub_IsWeakFielderBattingAgain, (FielderCondition)CpuSub_IsFielderSubstitute
};

/* When the computer sends in a pinch hitter: a row applies to the batting positions in its mask, between two
   innings and two score differences (0 = no limit), with the bases as in its mask. */
extern const PinchHitRule lbl_1_rodata_1F5D8[];
extern const PinchHitRule lbl_1_rodata_1F680[];
/* By the computer's level, three steps each. */

static inline s32 hasFieldersLeft(void) {
    return CpuSub_CountFieldersLeft() != 0;
}

/* When the computer changes its pitcher. The limits work as in PinchHitRule; the last three are the least the
   pitcher must have done (0 = any). */

/* Somebody who isn't a pitcher is on the mound, and the pitcher may be changed. */
static inline s32 needsRealPitcher(void) {
    if (((MatchTeam *)CpuSub_GetTeam())->newPitcher != 0) {
        return 0;
    }
    return ((Player *)(u8 *)((MatchPlayer *)CpuSub_GetPlayerAtPosition(1))->player)->mainPosition != 1;
}

/* CpuSub_HasPitchersLeft. */
static inline s32 hasPitchersLeft(void) {
    if (((MatchTeam *)CpuSub_GetTeam())->newPitcher != 0) {
        return 0;
    }
    return CpuSub_CountPitchersLeft() != 0;
}

/* How well a player fields a position (1-9; anything else takes the nearest one). */
static inline u32 positionLevel(u32 player, u8 position) {
    u32 index = position;
    if (index < 1) {
        index = 1;
    }
    if (index > 9) {
        index = 9;
    }
    return *(u8 *)(index + player + 0x62);
}

/* What the team gains when a position's rating goes from before to after. */
static inline s32 ratingGain(s32 before, s32 after) {
    return after - before;
}

/* What the team gains if two players trade places: each one rated where they are and where they would go. */
static inline s32 ratingSwapGain(s32 aa, s32 ab, s32 ba, s32 bb) {
    return (ab - aa) + (ba - bb);
}

extern s32 CpuSub_HasMovedFielder(void);
extern s32 CpuSub_RearrangeFielders(void);
extern s32 CpuSub_PickFielder(u32, u32, s32);
#pragma push
#pragma auto_inline off
#pragma dont_inline off
#pragma inline_depth(8)
#pragma use_lmw_stmw on

void CpuSub_PickFielders(void) {
    u32 position;
    s32 misplaced;
    u32 i;
    const u8 *order;
    u32 *next;
    u32 level;
    u32 candidate;
    u32 row;

    if (CpuSub_HasMovedFielder() != 0) {
        CpuSub_RearrangeFielders();
    }
    if (hasFieldersLeft()) {
        level = (u32)gMatch->innings / 3;
        misplaced = CpuSub_HasMovedFielder();
        {
            u32 positions[8] = { 0 };

            /* The players who came in during the game go first. */
            order = lbl_1_rodata_1F578;
            next = positions;
            for (row = 0; row < 8; row++, order++) {
                candidate = *order;
                if (*CpuSub_GetEntryAtPosition(candidate) & 2) {
                    *next++ = candidate;
                }
            }
            {
                u32 other;
                u32 j;
                u32 k;
                u32 slot;
                for (j = 0; j < 8; j++) {
                    other = lbl_1_rodata_1F578[j];
                    for (k = 0; k < 8; k++) {
                        if (other == positions[k]) {
                            other = 0;
                            break;
                        }
                    }
                    if (other != 0) {
                        for (slot = 0; slot < 8; slot++) {
                            if (positions[slot] == 0) {
                                positions[slot] = other;
                                break;
                            }
                        }
                    }
                }
            }
            for (i = 0; i < 8; i++) {
                s32 inning;
                s32 lead;
                const FielderChangeRule *rule;

                position = positions[i];
                CpuSub_GetEntryPlayer((Unk236EEntry *)CpuSub_GetEntryAtPosition(position));
                inning = gMatch->inning;
                lead = Match_GetBattingLead() + 100;
                for (rule = sFielderChangeRules[level]; rule->positions != 0; rule++) {
                    if ((rule->positions & (1 << position)) == 0) {
                        continue;
                    }
                    if (rule->firstInning != 0 && rule->firstInning > inning) {
                        continue;
                    }
                    if (rule->lastInning != 0 && rule->lastInning < inning) {
                        continue;
                    }
                    if (sFielderChangeConditions[rule->condition]() == 0) {
                        continue;
                    }
                    if (rule->minLead != 0 && rule->minLead > lead) {
                        continue;
                    }
                    if (rule->maxLead != 0 && rule->maxLead < lead) {
                        continue;
                    }
                    if (sFielderConditions[rule->fielderCondition](position, misplaced) == 0) {
                        continue;
                    }
                    if (CpuSub_PickFielder(position, rule->rating, rule->force != 0) != 0) {
                        break;
                    }
                }
            }
        }
    }
}
#pragma pop

#pragma push
#pragma dont_inline on
#pragma use_lmw_stmw on
extern s32 CpuSub_RateFielder(void *, u32, s32);
#pragma push
#pragma dont_inline on
#pragma use_lmw_stmw on
s32 CpuSub_PickFielder(u32 arg0, u32 arg1, s32 arg2) {
    u32 cur;
    u32 best;
    s32 bestRating;
    u32 i;
    u32 end;
    u8 *info;
    s32 rating;
    u8 *p;

    cur = CpuSub_FindIndexAtPosition(arg0);
    info = CpuSub_GetEntryPlayer((Unk236EEntry *)CpuSub_GetEntry(cur));
    p = (u8 *)((MatchPlayer *)info)->player;
    if (arg1 == 1) {
        rating = CpuSub_RateFielder(info, arg0, 1);
    } else {
        rating = Lineup_CalcPositionRating(p, arg0);
    }
    best = -1;
    bestRating = 0x80000000;
    i = CpuSub_GetBenchStart();
    end = i + CpuSub_GetBenchCount();
    for (; i < end; i++) {
        u8 *entry = CpuSub_GetEntry(i);
        if (!(((LineupRow *)entry)->flags & 1)) {
            info = CpuSub_GetEntryPlayer((Unk236EEntry *)entry);
            p = (u8 *)((MatchPlayer *)info)->player;
            if (((Player *)p)->mainPosition != 1) {
                s32 value;
                if (arg1 == 1) {
                    value = CpuSub_RateFielder(info, arg0, 0);
                } else {
                    value = Lineup_CalcPositionRating(p, arg0);
                }
                if ((((MatchPlayer *)info)->unk24 >> 10) & 7) {
                    value = 0;
                }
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

#pragma push
#pragma dont_inline off
#pragma inline_depth(8)
s32 CpuSub_RateFielder(void *__restrict arg0, u32 arg1, s32 arg2) {
    u8 *player = (u8 *)((MatchPlayer *)arg0)->player;
    s32 bonus;

    bonus = 0;
    if (arg2 != 0) {
        if (arg1 == ((Player *)player)->mainPosition && ((Player *)player)->fielding > 10) {
            bonus = 400;
        } else if (positionLevel((u32)player, arg1) > 2 && ((Player *)player)->fielding > 12) {
            bonus = 200;
        }
    } else {
        if (arg1 == ((Player *)player)->mainPosition && (s8)Traits_HasDefensiveSubRole((u32 *)((u8 *)((Player *)player)->traits)) != 0) {
            bonus = 700;
        } else if (positionLevel((u32)player, arg1) > 2 && (s8)Traits_HasDefensiveSubRole((u32 *)((u8 *)((Player *)player)->traits)) != 0) {
            bonus = 500;
        } else if (arg1 == ((Player *)player)->mainPosition && ((Player *)player)->fielding > 10) {
            bonus = 300;
        } else if (positionLevel((u32)player, arg1) > 2 && ((Player *)player)->fielding > 12) {
            bonus = 100;
        }
    }
    bonus += (s32)(positionLevel((u32)player, arg1) * 100) / 7;
    bonus += ((Player *)player)->fielding * 100 / 15;
    return bonus;
}
#pragma pop

#pragma dont_inline off
#pragma use_lmw_stmw on
s32 CpuSub_RearrangeFielders(void) {
    u8 *pa;
    u8 *pb;
    s32 best;
    s32 a;
    s32 b;
    s32 bestGain;
    s32 aa;
    s32 ab;
    s32 ba;
    s32 bb;
    s32 gain;
    s32 i;
    s32 j;
    s32 changed = 0;
    for (i = 0; i < 8; i++) {
        a = lbl_1_rodata_1F578[i];
        pa = (u8 *)((MatchPlayer *)CpuSub_GetPlayerAtPosition(a))->player;
        best = 0;
        bestGain = 0x80000000;
        for (j = i + 1; j < 8; j++) {
            b = lbl_1_rodata_1F578[j];
            pb = (u8 *)((MatchPlayer *)CpuSub_GetPlayerAtPosition(b))->player;
            aa = Lineup_CalcPositionRating(pa, a);
            ab = Lineup_CalcPositionRating(pa, b);
            ba = Lineup_CalcPositionRating(pb, a);
            bb = Lineup_CalcPositionRating(pb, b);
            gain = ratingGain(aa, ab) + ratingGain(bb, ba);
            if (gain > bestGain) {
                best = b;
                bestGain = gain;
            }
        }
        if (bestGain > 0) {
            CpuSub_SwapPositions(a, best);
            changed = 1;
        }
    }
    return changed;
}
#pragma dont_inline off
#pragma use_lmw_stmw on
s32 CpuSub_RearrangeDefence(void) {
    u8 *pa;
    u8 *pb;
    s32 best;
    s32 a;
    s32 b;
    s32 bestGain;
    s32 aa;
    s32 ab;
    s32 ba;
    s32 bb;
    s32 gain;
    s32 i;
    s32 j;
    s32 changed = 0;
    for (i = 0; i < 9; i++) {
        a = lbl_1_rodata_1F580[i];
        pa = (u8 *)((MatchPlayer *)CpuSub_GetPlayerAtPosition(a))->player;
        best = 0;
        bestGain = 0x80000000;
        for (j = i + 1; j < 9; j++) {
            b = lbl_1_rodata_1F580[j];
            pb = (u8 *)((MatchPlayer *)CpuSub_GetPlayerAtPosition(b))->player;
            aa = Lineup_CalcPositionRating(pa, a);
            ab = Lineup_CalcPositionRating(pa, b);
            ba = Lineup_CalcPositionRating(pb, a);
            bb = Lineup_CalcPositionRating(pb, b);
            gain = ratingGain(aa, ab) + ratingGain(bb, ba);
            if (gain > bestGain) {
                best = b;
                bestGain = gain;
            }
        }
        if (bestGain > 0) {
            CpuSub_SwapPositions(a, best);
            changed = 1;
        }
    }
    return changed;
}
#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset

s32 CpuSub_HasMovedFielder(void) {
    u8 *entry;
    s32 ret = 0;
    u32 end;
    u32 i;

    i = CpuSub_GetStarterStart();
    end = i + CpuSub_GetStarterCount();
    for (; i < end; i++) {
        u8 *data;
        u32 kind;

        entry = CpuSub_GetEntry(i);
        data = (u8 *)((MatchPlayer *)CpuSub_GetEntryPlayer((Unk236EEntry *)entry))->batting;
        kind = ((LineupRow *)entry)->position;

        if (kind != 0 && kind != 0xA) {
            if (!((((BattingLine *)data)->started >> 7) & 1)) {
                ret = 1;
                break;
            }
            if (((BattingLine *)data)->firstPosition != kind) {
                ret = 1;
                break;
            }
        }
    }
    return ret;
}

#pragma push
#pragma inline_depth(0)
#pragma use_lmw_stmw on
s32 CpuSub_HasBackupForPosition(u32 arg0, u32 arg1) {
    s32 ret = 0;
    u32 end;
    u32 i;

    if (arg0 == 10) {
        ret = 1;
    } else {
        i = CpuSub_GetReserveStart();
        end = i + CpuSub_GetReserveCount();
        for (; i < end; i++) {
            u8 *entry = CpuSub_GetEntry(i);
            if (!(((LineupRow *)entry)->flags & 1)) {
                u8 *p = (u8 *)((MatchPlayer *)CpuSub_GetEntryPlayer((Unk236EEntry *)entry))->player;
                if (arg0 == ((Player *)p)->mainPosition) {
                    ret = 1;
                    break;
                } else {
                    u32 idx = (u8)arg0;
                    if (idx < 1) {
                        idx = 1;
                    }
                    if (idx > 9) {
                        idx = 9;
                    }
                    if (p[0x62 + idx] >= arg1) {
                        ret = 1;
                        break;
                    }
                }
            }
        }
    }
    return ret;
}
#pragma pop

s32 CpuSub_AcceptAlways_2386DC(void) { return 1; }

s32 CpuSub_IsHalfInningStart_2386E4(void) {
    return gMatch->unk1E == 0;
}

s32 CpuSub_AcceptAlways_2386FC(void) { return 1; }

s32 CpuSub_IsMovedFielderUnfit(u32 arg0, s32 arg1) {
    u8 *entry = (u8 *)CpuSub_GetPlayerAtPosition(arg0);
    u8 *p;
    u32 i;
    if (arg1 == 0) {
        return 0;
    }
    p = (u8 *)((MatchPlayer *)entry)->player;
    if (arg0 == ((Player *)p)->mainPosition) {
        return 0;
    }
    i = (u8)arg0;
    if (i < 1) {
        i = 1;
    }
    if (i > 9) {
        i = 9;
    }
    if ((*(u8 *)(i + (u32)p + 0x62)) >= 4) {
        return 0;
    }
    return 1;
}

s32 CpuSub_LacksGoodAptitude(u32 arg0) {
    u8 *p = (u8 *)((MatchPlayer *)CpuSub_GetPlayerAtPosition(arg0))->player;
    u32 i;
    if (arg0 == ((Player *)p)->mainPosition) {
        return 0;
    }
    i = (u8)arg0;
    if (i < 1) {
        i = 1;
    }
    if (i > 9) {
        i = 9;
    }
    if ((*(u8 *)(i + (u32)p + 0x62)) >= 6) {
        return 0;
    }
    return 1;
}

s32 CpuSub_LacksFairAptitude(u32 arg0) {
    u8 *p = (u8 *)((MatchPlayer *)CpuSub_GetPlayerAtPosition(arg0))->player;
    u32 i;
    if (arg0 == ((Player *)p)->mainPosition) {
        return 0;
    }
    i = (u8)arg0;
    if (i < 1) {
        i = 1;
    }
    if (i > 9) {
        i = 9;
    }
    if ((*(u8 *)(i + (u32)p + 0x62)) >= 5) {
        return 0;
    }
    return 1;
}

s32 CpuSub_LacksPoorAptitude(u32 arg0) {
    u8 *p = (u8 *)((MatchPlayer *)CpuSub_GetPlayerAtPosition(arg0))->player;
    u32 i;
    if (arg0 == ((Player *)p)->mainPosition) {
        return 0;
    }
    i = (u8)arg0;
    if (i < 1) {
        i = 1;
    }
    if (i > 9) {
        i = 9;
    }
    if ((*(u8 *)(i + (u32)p + 0x62)) >= 4) {
        return 0;
    }
    return 1;
}

s32 CpuSub_IsWeakFielderBattingAgain(void *arg0) {
    if (Traits_HasDefensiveLiability((u8 *)((Player *)(u8 *)((MatchPlayer *)CpuSub_GetPlayerAtPosition((int)arg0))->player)->traits) == 0) {
        return 0;
    }
    return CpuSub_WillBatAgain(CpuSub_FindIndexAtPosition((u32)arg0));
}

#pragma push
#pragma inline_depth(0)
s32 CpuSub_IsFielderSubstitute(s32 arg0) {
    return (*CpuSub_GetEntryAtPosition(arg0) >> 1) & 1;
}

#pragma push
#pragma auto_inline off
#pragma dont_inline off
#pragma inline_depth(8)
#pragma use_lmw_stmw on

const u8 lbl_1_rodata_1F578[8] = { 2, 8, 6, 4, 9, 5, 7, 3 };
const u8 lbl_1_rodata_1F580[12] = { 2, 8, 6, 4, 9, 5, 7, 3, 1, 0, 0, 0 };
const u8 lbl_1_rodata_1F58C[76] = {
    3, 252, 0, 6, 1, 0, 0, 1, 0, 0, 3, 252, 7, 8, 1, 0, 0, 4, 0, 0, 3, 252, 9, 0, 1, 0, 0, 4, 0, 0, 3, 252, 7, 7, 1,
    95, 96, 5, 0, 1, 3, 252, 8, 0, 1, 97, 99, 5, 0, 1, 3, 252, 0, 0, 0, 0, 0, 6, 1, 2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0
};
const PinchHitRule lbl_1_rodata_1F5D8[14] = {
    { 2044, 4, 4, 0, 102, 105, 252, 2, 0, 1 },
    { 2044, 5, 0, 0, 101, 104, 252, 7, 0, 0 },
    { 2044, 5, 0, 0, 101, 103, 3, 3, 0, 1 },
    { 2044, 6, 0, 0, 103, 0, 255, 8, 0, 0 },
    { 2, 1, 0, 0, 106, 0, 255, 9, 0, 0 },
    { 2, 5, 0, 0, 100, 102, 252, 9, 0, 0 },
    { 2, 5, 0, 1, 101, 103, 255, 9, 0, 1 },
    { 2, 6, 0, 0, 100, 0, 255, 9, 0, 0 },
    { 2, 6, 0, 0, 0, 0, 255, 10, 0, 0 },
    { 2, 4, 0, 0, 101, 0, 255, 11, 0, 1 },
    { 2, 0, 0, 0, 0, 0, 255, 12, 0, 0 },
    { 2046, 0, 0, 0, 0, 0, 255, 14, 1, 4 },
    { 2046, 0, 0, 0, 0, 0, 255, 15, 1, 4 },
    { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 }
};
const PinchHitRule lbl_1_rodata_1F680[14] = {
    { 2044, 6, 6, 0, 102, 105, 252, 2, 0, 1 },
    { 2044, 7, 0, 0, 101, 104, 252, 7, 0, 0 },
    { 2044, 8, 0, 0, 101, 103, 3, 3, 0, 1 },
    { 2044, 9, 0, 0, 103, 0, 255, 8, 0, 0 },
    { 2, 2, 0, 0, 106, 0, 255, 9, 0, 0 },
    { 2, 7, 0, 0, 100, 103, 252, 9, 0, 0 },
    { 2, 7, 0, 1, 101, 104, 255, 9, 0, 1 },
    { 2, 9, 0, 0, 100, 0, 255, 9, 0, 0 },
    { 2, 9, 0, 0, 0, 0, 255, 10, 0, 0 },
    { 2, 6, 0, 0, 101, 0, 255, 11, 0, 1 },
    { 2, 0, 0, 0, 0, 0, 255, 12, 0, 0 },
    { 2046, 0, 0, 0, 0, 0, 255, 14, 1, 4 },
    { 2046, 0, 0, 0, 0, 0, 255, 15, 1, 4 },
    { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 }
};
